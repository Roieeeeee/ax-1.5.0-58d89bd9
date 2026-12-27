// C / non-method helpers around 0x100980000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10098b578..0x100990ae0 (5466 insns) ----
uint64_t sub_10098b578(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x970];
    uint64_t r_188;
    uint64_t r_dd68;
    uint64_t r_dd78;
    uint64_t r_dfc8;
    uint64_t r_e0b8;
    uint64_t r_e7fc;
    uint64_t r_e914;
    uint64_t r_eff4;
    uint64_t t_c5c0;
    uint64_t t_c9b4;
    uint64_t t_cb6c;
    uint64_t t_cbc8;
    uint64_t t_d530;
    uint64_t t_d87c;
    uint64_t t_d94c;
    uint64_t t_d954;
    uint64_t t_dfd0;
    uint64_t t_e0c0;
    uint64_t t_e3ac;
    uint64_t t_e3b4;
    uint64_t t_e558;
    uint64_t t_e560;
    uint64_t t_e6e0;
    uint64_t t_e804;
    uint64_t t_f8;
    uint64_t v10_1e8;
    uint64_t v10_3c0;
    uint64_t v10_53c;
    uint64_t v10_988;
    uint64_t v10_a14;
    uint64_t v10_c918;
    uint64_t v10_cd44;
    uint64_t v10_d700;
    uint64_t v10_d74c;
    uint64_t v10_d7ac;
    uint64_t v10_e8a4;
    uint64_t v10_f158;
    uint64_t v10_fcbc;
    uint64_t v10_fccc;
    uint64_t v10_fdc4;
    uint64_t v11_98c;
    uint64_t v11_a08;
    uint64_t v11_a44;
    uint64_t v11_cc80;
    uint64_t v11_cce0;
    uint64_t v13_f898;
    uint64_t v14_58c;
    uint64_t v14_cda4;
    uint64_t v14_f5c0;
    uint64_t v14_fd20;
    uint64_t v15_f1bc;
    uint64_t v15_f1dc;
    uint64_t v15_f4f0;
    uint64_t v15_f9c0;
    uint64_t v15_f9e4;
    uint64_t v26_9bc;
    uint64_t v8_30c;
    uint64_t v8_4a4;
    uint64_t v8_6d0;
    uint64_t v8_7b0;
    uint64_t v8_8c4;
    uint64_t v8_a0;
    uint64_t v8_c774;
    uint64_t v8_c91c;
    uint64_t v8_cb30;
    uint64_t v8_d04c;
    uint64_t v8_d09c;
    uint64_t v8_d124;
    uint64_t v8_d1d8;
    uint64_t v8_d220;
    uint64_t v8_d4dc;
    uint64_t v8_d574;
    uint64_t v8_d67c;
    uint64_t v8_d908;
    uint64_t v8_d9b4;
    uint64_t v8_d9f4;
    uint64_t v8_da78;
    uint64_t v8_dad0;
    uint64_t v8_db38;
    uint64_t v8_dd54;
    uint64_t v8_de44;
    uint64_t v8_dfb0;
    uint64_t v8_e038;
    uint64_t v8_e360;
    uint64_t v8_e37c;
    uint64_t v8_e4ec;
    uint64_t v8_e61c;
    uint64_t v8_e740;
    uint64_t v8_e7bc;
    uint64_t v8_e8a8;
    uint64_t v8_e8e0;
    uint64_t v8_ea4c;
    uint64_t v8_ebfc;
    uint64_t v8_ec74;
    uint64_t v8_ecec;
    uint64_t v8_ed40;
    uint64_t v8_ef90;
    uint64_t v8_f080;
    uint64_t v8_f418;
    uint64_t v8_f6e0;
    uint64_t v9_a8c;
    uint64_t v9_ad4;
    uint64_t v9_c580;
    uint64_t v9_cb24;
    uint64_t v9_d344;
    uint64_t v9_d8fc;
    uint64_t v9_e618;
    uint64_t v9_e8c0;
    uint64_t v9_ebf0;
    uint64_t v9_ec68;
    uint64_t v9_ef8c;
    uint64_t v9_ffdc;
L_10098b578:;
    *(uint64_t *)(frame + 0x558) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10098b5b0 */
    *(uint64_t *)(frame + 0x1540) = 0x101c73840;  /* 0x10098b5c0 */
    *(uint64_t *)(frame + 0x53c) = 0x20c7;  /* 0x10098b5c8 */
    *(uint64_t *)(frame + 0x1528) = 0x101cf3a28;  /* 0x10098b5dc */
    *(uint64_t *)(frame + 0x1518) = 0x101cf3a38;  /* 0x10098b5e0 */
    *(uint64_t *)(frame + 0x1508) = 0x101c73840;  /* 0x10098b5e4 */
    *(uint64_t *)(frame + 0x504) = 0x20ca;  /* 0x10098b5f4 */
    *(uint64_t *)(frame + 0x14f8) = 0x101cf3a48;  /* 0x10098b5f8 */
    *(uint64_t *)(frame + 0x14e8) = 0x101cf3a58;  /* 0x10098b60c */
    *(uint64_t *)(frame + 0x14d8) = 0x101cf3a68;  /* 0x10098b610 */
    *(uint64_t *)(frame + 0x14c8) = 0x101c73840;  /* 0x10098b614 */
    *(uint64_t *)(frame + 0x4c4) = 0x20ce;  /* 0x10098b61c */
    *(uint64_t *)(frame + 0x14b8) = 0x101c73840;  /* 0x10098b620 */
    *(uint64_t *)(frame + 0x14b4) = 0x20cf;  /* 0x10098b628 */
    *(uint64_t *)(frame + 0x14a8) = 0x101cf3a78;  /* 0x10098b63c */
    *(uint64_t *)(frame + 0x1498) = 0x101cf3a88;  /* 0x10098b640 */
    *(uint64_t *)(frame + 0x1488) = 0x101cf3a98;  /* 0x10098b654 */
    *(uint64_t *)(frame + 0x1478) = 0x101cf3aa8;  /* 0x10098b658 */
    *(uint64_t *)(frame + 0x1468) = 0x101cf3ab8;  /* 0x10098b664 */
    *(uint64_t *)(frame + 0x1458) = 0x101c73840;  /* 0x10098b668 */
    *(uint64_t *)(frame + 0x1454) = 0x20d5;  /* 0x10098b670 */
    *(uint64_t *)(frame + 0x1448) = 0x101cf3ac8;  /* 0x10098b684 */
    *(uint64_t *)(frame + 0x1438) = 0x101cf3ad8;  /* 0x10098b688 */
    *(uint64_t *)(frame + 0x1428) = 0x101c73840;  /* 0x10098b68c */
    *(uint64_t *)(frame + 0x1424) = 0x20d8;  /* 0x10098b69c */
    *(uint64_t *)(frame + 0x1418) = 0x101cf3ae8;  /* 0x10098b6a0 */
    *(uint64_t *)(frame + 0x1408) = 0x101cf3af8;  /* 0x10098b6b4 */
    *(uint64_t *)(frame + 0x13f8) = 0x101cf3b08;  /* 0x10098b6b8 */
    *(uint64_t *)(frame + 0x13e8) = 0x101c73840;  /* 0x10098b6bc */
    *(uint64_t *)(frame + 0x13e4) = 0x20dc;  /* 0x10098b6cc */
    *(uint64_t *)(frame + 0x13d8) = 0x101cf3b18;  /* 0x10098b6d0 */
    *(uint64_t *)(frame + 0x13c8) = 0x101cf3b28;  /* 0x10098b6dc */
    *(uint64_t *)(frame + 0x13b8) = 0x101c73840;  /* 0x10098b6e0 */
    *(uint64_t *)(frame + 0x13b4) = 0x20df;  /* 0x10098b6e8 */
    *(uint64_t *)(frame + 0x13a8) = 0x101cf3b38;  /* 0x10098b6fc */
    *(uint64_t *)(frame + 0x1398) = 0x101cf3b48;  /* 0x10098b700 */
    *(uint64_t *)(frame + 0x1388) = 0x101cf3b58;  /* 0x10098b714 */
    *(uint64_t *)(frame + 0x1378) = 0x101cf3b68;  /* 0x10098b718 */
    *(uint64_t *)(frame + 0x1368) = 0x101c73840;  /* 0x10098b71c */
    *(uint64_t *)(frame + 0x1364) = 0x20e5;  /* 0x10098b72c */
    *(uint64_t *)(frame + 0x1358) = 0x101cf3b78;  /* 0x10098b730 */
    *(uint64_t *)(frame + 0x1348) = 0x101cf3b88;  /* 0x10098b744 */
    *(uint64_t *)(frame + 0x1338) = 0x101cf3b98;  /* 0x10098b748 */
    *(uint64_t *)(frame + 0x1328) = 0x101c73840;  /* 0x10098b74c */
    *(uint64_t *)(frame + 0x1324) = 0x20e9;  /* 0x10098b75c */
    *(uint64_t *)(frame + 0x1318) = 0x101cf3ba8;  /* 0x10098b760 */
    *(uint64_t *)(frame + 0x1308) = 0x101cf3bb8;  /* 0x10098b76c */
    *(uint64_t *)(frame + 0x12f8) = 0x101c73840;  /* 0x10098b770 */
    *(uint64_t *)(frame + 0x12f4) = 0x21d4;  /* 0x10098b778 */
    *(uint64_t *)(frame + 0x12e8) = 0x101cf3bc8;  /* 0x10098b78c */
    *(uint64_t *)(frame + 0x12d8) = 0x101cf3bd8;  /* 0x10098b790 */
    *(uint64_t *)(frame + 0x12c8) = 0x101c73840;  /* 0x10098b794 */
    *(uint64_t *)(frame + 0x12c4) = 0x20ef;  /* 0x10098b7a4 */
    *(uint64_t *)(frame + 0x12b8) = 0x101cf3be8;  /* 0x10098b7a8 */
    *(uint64_t *)(frame + 0x12a8) = 0x101cf3bf8;  /* 0x10098b7b4 */
    *(uint64_t *)(frame + 0x1298) = 0x101c73840;  /* 0x10098b7b8 */
    *(uint64_t *)(frame + 0x1294) = 0x20f2;  /* 0x10098b7c0 */
    *(uint64_t *)(frame + 0x1288) = 0x101cf3c08;  /* 0x10098b7d4 */
    *(uint64_t *)(frame + 0x1278) = 0x101cf3c18;  /* 0x10098b7d8 */
    *(uint64_t *)(frame + 0x1268) = 0x101c73840;  /* 0x10098b7dc */
    *(uint64_t *)(frame + 0x1264) = 0x20f6;  /* 0x10098b7ec */
    *(uint64_t *)(frame + 0x1258) = 0x101cf3c28;  /* 0x10098b7f0 */
    *(uint64_t *)(frame + 0x1248) = 0x101cf3c38;  /* 0x10098b804 */
    *(uint64_t *)(frame + 0x1238) = 0x101cf3c48;  /* 0x10098b808 */
    *(uint64_t *)(frame + 0x1228) = 0x101cf3c58;  /* 0x10098b81c */
    *(uint64_t *)(frame + 0x1218) = 0x101cf3c68;  /* 0x10098b820 */
    *(uint64_t *)(frame + 0x1208) = 0x101c73840;  /* 0x10098b824 */
    *(uint64_t *)(frame + 0x1204) = 0x20fc;  /* 0x10098b834 */
    *(uint64_t *)(frame + 0x11f8) = 0x101cf3c78;  /* 0x10098b838 */
    *(uint64_t *)(frame + 0x11e8) = 0x101cf3c88;  /* 0x10098b844 */
    *(uint64_t *)(frame + 0x11d8) = 0x101c73840;  /* 0x10098b848 */
    *(uint64_t *)(frame + 0x11d4) = 0x20ff;  /* 0x10098b850 */
    *(uint64_t *)(frame + 0x11c8) = 0x101cf3c98;  /* 0x10098b864 */
    *(uint64_t *)(frame + 0x11b8) = 0x101cf3ca8;  /* 0x10098b868 */
    *(uint64_t *)(frame + 0x11a8) = 0x101c73840;  /* 0x10098b86c */
    *(uint64_t *)(frame + 0x11a4) = 0x2102;  /* 0x10098b87c */
    *(uint64_t *)(frame + 0x1198) = 0x101cf3cb8;  /* 0x10098b880 */
    *(uint64_t *)(frame + 0x1188) = 0x101cf3cc8;  /* 0x10098b88c */
    *(uint64_t *)(frame + 0x1178) = 0x101c73840;  /* 0x10098b890 */
    *(uint64_t *)(frame + 0x1174) = 0x2105;  /* 0x10098b898 */
    *(uint64_t *)(frame + 0x1168) = 0x101cf3cd8;  /* 0x10098b8ac */
    *(uint64_t *)(frame + 0x1158) = 0x101cf3ce8;  /* 0x10098b8b0 */
    *(uint64_t *)(frame + 0x1148) = 0x101cf3cf8;  /* 0x10098b8c4 */
    *(uint64_t *)(frame + 0x1138) = 0x101cf3d08;  /* 0x10098b8c8 */
    *(uint64_t *)(frame + 0x1128) = 0x101cf3d18;  /* 0x10098b8d4 */
    *(uint64_t *)(frame + 0x1118) = 0x101c73840;  /* 0x10098b8d8 */
    *(uint64_t *)(frame + 0x1114) = 0x210c;  /* 0x10098b8e0 */
    *(uint64_t *)(frame + 0x1108) = 0x101cf3d28;  /* 0x10098b8f4 */
    *(uint64_t *)(frame + 0x10f8) = 0x101cf3d38;  /* 0x10098b8f8 */
    *(uint64_t *)(frame + 0x10e8) = 0x101c73840;  /* 0x10098b8fc */
    *(uint64_t *)(frame + 0x10e4) = 0x210f;  /* 0x10098b90c */
    *(uint64_t *)(frame + 0x10d8) = 0x101cf3d48;  /* 0x10098b910 */
    *(uint64_t *)(frame + 0x10c8) = 0x101cf3d58;  /* 0x10098b924 */
    *(uint64_t *)(frame + 0x10b8) = 0x101cf3d68;  /* 0x10098b928 */
    *(uint64_t *)(frame + 0x10a8) = 0x101c73840;  /* 0x10098b92c */
    *(uint64_t *)(frame + 0x10a4) = 0x2114;  /* 0x10098b93c */
    *(uint64_t *)(frame + 0x1098) = 0x101cf3d78;  /* 0x10098b940 */
    *(uint64_t *)(frame + 0x1088) = 0x101cf3d88;  /* 0x10098b954 */
    *(uint64_t *)(frame + 0x1078) = 0x101cf3d98;  /* 0x10098b958 */
    *(uint64_t *)(frame + 0x1068) = 0x101c73840;  /* 0x10098b95c */
    *(uint64_t *)(frame + 0x1064) = 0x2118;  /* 0x10098b96c */
    *(uint64_t *)(frame + 0x1058) = 0x101cf3da8;  /* 0x10098b970 */
    *(uint64_t *)(frame + 0x1048) = 0x101cf3db8;  /* 0x10098b97c */
    *(uint64_t *)(frame + 0x1038) = 0x101c73840;  /* 0x10098b980 */
    *(uint64_t *)(frame + 0x1034) = 0x21d0;  /* 0x10098b988 */
    *(uint64_t *)(frame + 0x1028) = 0x101c73840;  /* 0x10098b98c */
    *(uint64_t *)(frame + 0x1024) = 0x211c;  /* 0x10098b994 */
    *(uint64_t *)(frame + 0x1018) = 0x101c73840;  /* 0x10098b998 */
    *(uint64_t *)(frame + 0x1014) = 0x21d0;  /* 0x10098b99c */
    *(uint64_t *)(frame + 0x1008) = 0x101c73840;  /* 0x10098b9a0 */
    *(uint64_t *)(frame + 0x1004) = 0x211e;  /* 0x10098b9a8 */
    *(uint64_t *)(frame + 0xff8) = 0x101cf3dc8;  /* 0x10098b9b4 */
    *(uint64_t *)(frame + 0xfe8) = 0x101cf3dd8;  /* 0x10098b9c0 */
    *(uint64_t *)(frame + 0xfd8) = 0x101c73840;  /* 0x10098b9c4 */
    *(uint64_t *)(frame + 0xfd4) = 0x21d0;  /* 0x10098b9c8 */
    *(uint64_t *)(frame + 0xfc8) = 0x101c73840;  /* 0x10098b9cc */
    *(uint64_t *)(frame + 0xfc4) = 0x2122;  /* 0x10098b9d4 */
    *(uint64_t *)(frame + 0xfb8) = 0x101cf3de8;  /* 0x10098b9e0 */
    *(uint64_t *)(frame + 0xfa8) = 0x101cf3df8;  /* 0x10098b9ec */
    *(uint64_t *)(frame + 0xf98) = 0x101c73840;  /* 0x10098b9f0 */
    *(uint64_t *)(frame + 0xf94) = 0x21d0;  /* 0x10098b9fc */
    *(uint64_t *)(frame + 0xf88) = 0x101cf3e08;  /* 0x10098ba00 */
    *(uint64_t *)(frame + 0xf78) = 0x101cf3e18;  /* 0x10098ba0c */
    *(uint64_t *)(frame + 0xf68) = 0x101c73840;  /* 0x10098ba10 */
    *(uint64_t *)(frame + 0xf64) = 0x2128;  /* 0x10098ba18 */
    *(uint64_t *)(frame + 0xf58) = 0x101cf3e28;  /* 0x10098ba2c */
    *(uint64_t *)(frame + 0xf48) = 0x101cf3e38;  /* 0x10098ba30 */
    *(uint64_t *)(frame + 0xf38) = 0x101c73840;  /* 0x10098ba34 */
    *(uint64_t *)(frame + 0xf34) = 0x212b;  /* 0x10098ba44 */
    *(uint64_t *)(frame + 0xf28) = 0x101cf3e48;  /* 0x10098ba48 */
    *(uint64_t *)(frame + 0xf18) = 0x101cf3e58;  /* 0x10098ba54 */
    *(uint64_t *)(frame + 0xf08) = 0x101c73840;  /* 0x10098ba58 */
    *(uint64_t *)(frame + 0xf04) = 0x212f;  /* 0x10098ba60 */
    *(uint64_t *)(frame + 0xef8) = 0x101c73840;  /* 0x10098ba64 */
    *(uint64_t *)(frame + 0xef4) = 0x2130;  /* 0x10098ba74 */
    *(uint64_t *)(frame + 0xee8) = 0x101cf3e68;  /* 0x10098ba78 */
    *(uint64_t *)(frame + 0xed8) = 0x101cf3e78;  /* 0x10098ba8c */
    *(uint64_t *)(frame + 0xec8) = 0x101cf3e88;  /* 0x10098ba90 */
    *(uint64_t *)(frame + 0xeb8) = 0x101c73840;  /* 0x10098ba94 */
    *(uint64_t *)(frame + 0xeb4) = 0x2135;  /* 0x10098baa4 */
    *(uint64_t *)(frame + 0xea8) = 0x101cf3e98;  /* 0x10098baa8 */
    *(uint64_t *)(frame + 0xe98) = 0x101cf3ea8;  /* 0x10098bab4 */
    *(uint64_t *)(frame + 0xe88) = 0x101c73840;  /* 0x10098bab8 */
    *(uint64_t *)(frame + 0xe84) = 0x21cf;  /* 0x10098bac0 */
    *(uint64_t *)(frame + 0xe78) = 0x101c73840;  /* 0x10098bac4 */
    *(uint64_t *)(frame + 0xe74) = 0x2139;  /* 0x10098bad4 */
    *(uint64_t *)(frame + 0xe68) = 0x101cf3eb8;  /* 0x10098bad8 */
    *(uint64_t *)(frame + 0xe58) = 0x101cf3ec8;  /* 0x10098bae4 */
    *(uint64_t *)(frame + 0xe48) = 0x101c73840;  /* 0x10098bae8 */
    *(uint64_t *)(frame + 0xe44) = 0x21cc;  /* 0x10098baf0 */
    *(uint64_t *)(frame + 0xe38) = 0x101cf3ed8;  /* 0x10098bb04 */
    *(uint64_t *)(frame + 0xe28) = 0x101cf3ee8;  /* 0x10098bb08 */
    *(uint64_t *)(frame + 0xe18) = 0x101c73840;  /* 0x10098bb0c */
    *(uint64_t *)(frame + 0xe14) = 0x2141;  /* 0x10098bb1c */
    *(uint64_t *)(frame + 0xe08) = 0x101cf3ef8;  /* 0x10098bb20 */
    *(uint64_t *)(frame + 0xdf8) = 0x101cf3f08;  /* 0x10098bb34 */
    *(uint64_t *)(frame + 0xde8) = 0x101cf3f18;  /* 0x10098bb38 */
    *(uint64_t *)(frame + 0xdd8) = 0x101cf3f28;  /* 0x10098bb4c */
    *(uint64_t *)(frame + 0xdc8) = 0x101cf3f38;  /* 0x10098bb50 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c73840;  /* 0x10098bb54 */
    *(uint64_t *)(frame + 0xdb4) = 0x2147;  /* 0x10098bb5c */
    *(uint64_t *)(frame + 0xda8) = 0x101c73840;  /* 0x10098bb60 */
    *(uint64_t *)(frame + 0xda4) = 0x2148;  /* 0x10098bb68 */
    *(uint64_t *)(frame + 0xd98) = 0x101cf3f48;  /* 0x10098bb7c */
    *(uint64_t *)(frame + 0xd88) = 0x101cf3f58;  /* 0x10098bb80 */
    *(uint64_t *)(frame + 0xd78) = 0x101cf3f68;  /* 0x10098bb94 */
    *(uint64_t *)(frame + 0xd68) = 0x101cf3f78;  /* 0x10098bb98 */
    *(uint64_t *)(frame + 0xd58) = 0x101c73840;  /* 0x10098bb9c */
    *(uint64_t *)(frame + 0xd54) = 0x214f;  /* 0x10098bbac */
    *(uint64_t *)(frame + 0xd48) = 0x101cf3f88;  /* 0x10098bbb0 */
    *(uint64_t *)(frame + 0xd38) = 0x101cf3f98;  /* 0x10098bbc4 */
    *(uint64_t *)(frame + 0xd28) = 0x101cf3fa8;  /* 0x10098bbc8 */
    *(uint64_t *)(frame + 0xd18) = 0x101cf3fb8;  /* 0x10098bbd4 */
    *(uint64_t *)(frame + 0xd08) = 0x101c73840;  /* 0x10098bbd8 */
    *(uint64_t *)(frame + 0xd04) = 0x2155;  /* 0x10098bbe0 */
    *(uint64_t *)(frame + 0xcf8) = 0x101cf3fc8;  /* 0x10098bbf4 */
    *(uint64_t *)(frame + 0xce8) = 0x101cf3fd8;  /* 0x10098bbf8 */
    *(uint64_t *)(frame + 0xcd8) = 0x101c73840;  /* 0x10098bbfc */
    *(uint64_t *)(frame + 0xcd4) = 0x2159;  /* 0x10098bc0c */
    *(uint64_t *)(frame + 0xcc8) = 0x101cf3fe8;  /* 0x10098bc10 */
    *(uint64_t *)(frame + 0xcb8) = 0x101cf3ff8;  /* 0x10098bc24 */
    *(uint64_t *)(frame + 0xca8) = 0x101cf4008;  /* 0x10098bc28 */
    *(uint64_t *)(frame + 0xc98) = 0x101cf4018;  /* 0x10098bc34 */
    *(uint64_t *)(frame + 0xc88) = 0x101c73840;  /* 0x10098bc38 */
    *(uint64_t *)(frame + 0xc84) = 0x215f;  /* 0x10098bc40 */
    *(uint64_t *)(frame + 0xc78) = 0x101cf4028;  /* 0x10098bc54 */
    *(uint64_t *)(frame + 0xc68) = 0x101cf4038;  /* 0x10098bc58 */
    *(uint64_t *)(frame + 0xc58) = 0x101c73840;  /* 0x10098bc5c */
    *(uint64_t *)(frame + 0xc54) = 0x2162;  /* 0x10098bc6c */
    *(uint64_t *)(frame + 0xc48) = 0x101cf4048;  /* 0x10098bc70 */
    *(uint64_t *)(frame + 0xc38) = 0x101cf4058;  /* 0x10098bc84 */
    *(uint64_t *)(frame + 0xc28) = 0x101cf4068;  /* 0x10098bc88 */
    *(uint64_t *)(frame + 0xc18) = 0x101cf4078;  /* 0x10098bc94 */
    *(uint64_t *)(frame + 0xc08) = 0x101c73840;  /* 0x10098bc98 */
    *(uint64_t *)(frame + 0xc04) = 0x2168;  /* 0x10098bca0 */
    *(uint64_t *)(frame + 0xbf8) = 0x101c73840;  /* 0x10098bca4 */
    *(uint64_t *)(frame + 0xbf4) = 0x2169;  /* 0x10098bcb4 */
    *(uint64_t *)(frame + 0xbe8) = 0x101cf4088;  /* 0x10098bcb8 */
    *(uint64_t *)(frame + 0xbd8) = 0x101cf4098;  /* 0x10098bccc */
    *(uint64_t *)(frame + 0xbc8) = 0x101cf40a8;  /* 0x10098bcd0 */
    *(uint64_t *)(frame + 0xbb8) = 0x101cf40b8;  /* 0x10098bcdc */
    *(uint64_t *)(frame + 0xba8) = 0x101c73840;  /* 0x10098bce0 */
    *(uint64_t *)(frame + 0xba4) = 0x216f;  /* 0x10098bce8 */
    *(uint64_t *)(frame + 0xb98) = 0x101c73840;  /* 0x10098bcec */
    *(uint64_t *)(frame + 0xb94) = 0x2170;  /* 0x10098bcfc */
    *(uint64_t *)(frame + 0xb88) = 0x101cf40c8;  /* 0x10098bd00 */
    *(uint64_t *)(frame + 0xb78) = 0x101cf40d8;  /* 0x10098bd14 */
    *(uint64_t *)(frame + 0xb68) = 0x101cf40e8;  /* 0x10098bd18 */
    *(uint64_t *)(frame + 0xb58) = 0x101cf40f8;  /* 0x10098bd24 */
    *(uint64_t *)(frame + 0xb48) = 0x101c73840;  /* 0x10098bd28 */
    *(uint64_t *)(frame + 0xb44) = 0x2176;  /* 0x10098bd30 */
    *(uint64_t *)(frame + 0xb38) = 0x101c73840;  /* 0x10098bd34 */
    *(uint64_t *)(frame + 0xb34) = 0x2177;  /* 0x10098bd3c */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x10098bd40 */
    *(uint64_t *)(frame + 0xb24) = 0x2179;  /* 0x10098bd48 */
    *(uint64_t *)(frame + 0xb18) = 0x101cf4108;  /* 0x10098bd5c */
    *(uint64_t *)(frame + 0xb08) = 0x101cf4118;  /* 0x10098bd60 */
    *(uint64_t *)(frame + 0xaf8) = 0x101c73840;  /* 0x10098bd64 */
    *(uint64_t *)(frame + 0xaf4) = 0x2186;  /* 0x10098bd6c */
    *(uint64_t *)(frame + 0xae8) = 0x101c73840;  /* 0x10098bd70 */
    *(uint64_t *)(frame + 0xae4) = 0x217d;  /* 0x10098bd78 */
    *(uint64_t *)(frame + 0xad8) = 0x101cf4128;  /* 0x10098bd8c */
    *(uint64_t *)(frame + 0xac8) = 0x101cf4138;  /* 0x10098bd90 */
    *(uint64_t *)(frame + 0xab8) = 0x101c73840;  /* 0x10098bd94 */
    *(uint64_t *)(frame + 0xab4) = 0x2183;  /* 0x10098bd9c */
    *(uint64_t *)(frame + 0xaa8) = 0x101c73840;  /* 0x10098bda0 */
    *(uint64_t *)(frame + 0xaa4) = 0x2181;  /* 0x10098bda8 */
    *(uint64_t *)(frame + 0xa98) = 0x101c73840;  /* 0x10098bdac */
    *(uint64_t *)(frame + 0xa94) = 0x2182;  /* 0x10098bdb4 */
    *(uint64_t *)(frame + 0xa88) = 0x101c73840;  /* 0x10098bdb8 */
    *(uint64_t *)(frame + 0xa84) = 0x2183;  /* 0x10098bdbc */
    *(uint64_t *)(frame + 0xa78) = 0x101cf4148;  /* 0x10098bdc8 */
    *(uint64_t *)(frame + 0xa68) = 0x101cf4158;  /* 0x10098bdd4 */
    *(uint64_t *)(frame + 0xa58) = 0x101c73840;  /* 0x10098bdd8 */
    *(uint64_t *)(frame + 0xa54) = 0x2186;  /* 0x10098bddc */
    *(uint64_t *)(frame + 0xa48) = 0x101c73840;  /* 0x10098bde0 */
    *(uint64_t *)(frame + 0xa44) = 0x21c8;  /* 0x10098bde8 */
    *(uint64_t *)(frame + 0xa38) = 0x101cf4168;  /* 0x10098bdf4 */
    *(uint64_t *)(frame + 0xa28) = 0x101cf4178;  /* 0x10098be00 */
    *(uint64_t *)(frame + 0xa18) = 0x101c73840;  /* 0x10098be04 */
    *(uint64_t *)(frame + 0xa14) = 0x218a;  /* 0x10098be0c */
    *(uint64_t *)(frame + 0xa08) = 0x101c73840;  /* 0x10098be10 */
    *(uint64_t *)(frame + 0xa04) = 0x218b;  /* 0x10098be18 */
    *(uint64_t *)(frame + 0x9f8) = 0x101cf4188;  /* 0x10098be24 */
    *(uint64_t *)(frame + 0x9e8) = 0x101cf4198;  /* 0x10098be30 */
    *(uint64_t *)(frame + 0x9d8) = 0x101c73840;  /* 0x10098be34 */
    *(uint64_t *)(frame + 0x9d4) = 0x218f;  /* 0x10098be3c */
    *(uint64_t *)(frame + 0x9c8) = 0x101cf41a8;  /* 0x10098be48 */
    *(uint64_t *)(frame + 0x9b8) = 0x101cf41b8;  /* 0x10098be54 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c73840;  /* 0x10098be58 */
    *(uint64_t *)(frame + 0x9a4) = 0x2192;  /* 0x10098be60 */
    *(uint64_t *)(frame + 0x998) = 0x101cf41c8;  /* 0x10098be6c */
    *(uint64_t *)(frame + 0x988) = 0x101c73840;  /* 0x10098be70 */
    *(uint64_t *)(frame + 0x984) = 0x2194;  /* 0x10098be78 */
    *(uint64_t *)(frame + 0x978) = 0x101cf41d8;  /* 0x10098be84 */
    *(uint64_t *)(frame + 0x968) = 0x101cf41e8;  /* 0x10098be90 */
    *(uint64_t *)(frame + 0x958) = 0x101c73840;  /* 0x10098be94 */
    *(uint64_t *)(frame + 0x954) = 0x21cb;  /* 0x10098be9c */
    *(uint64_t *)(frame + 0x948) = 0x101c73840;  /* 0x10098bea0 */
    *(uint64_t *)(frame + 0x944) = 0x2198;  /* 0x10098bea8 */
    *(uint64_t *)(frame + 0x938) = 0x101cf41f8;  /* 0x10098beb4 */
    *(uint64_t *)(frame + 0x928) = 0x101cf4208;  /* 0x10098bec0 */
    *(uint64_t *)(frame + 0x918) = 0x101c73840;  /* 0x10098bec4 */
    *(uint64_t *)(frame + 0x914) = 0x21cb;  /* 0x10098bec8 */
    *(uint64_t *)(frame + 0x904) = 0x219c;  /* 0x10098bed0 */
    *(uint64_t *)(frame + 0x908) = 0x101c73840;  /* 0x10098bedc */
    *(uint64_t *)(frame + 0x8f8) = 0x101cf4218;  /* 0x10098bee0 */
    *(uint64_t *)(frame + 0x8e8) = 0x101cf4228;  /* 0x10098beec */
    *(uint64_t *)(frame + 0x8d4) = 0x219f;  /* 0x10098bef4 */
    *(uint64_t *)(frame + 0x8c8) = 0x101cf4238;  /* 0x10098bf00 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c73840;  /* 0x10098bf0c */
    *(uint64_t *)(frame + 0x8b8) = 0x101cf4248;  /* 0x10098bf10 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c73840;  /* 0x10098bf14 */
    *(uint64_t *)(frame + 0x8a4) = 0x21cb;  /* 0x10098bf18 */
    *(uint64_t *)(frame + 0x898) = 0x101c73840;  /* 0x10098bf1c */
    *(uint64_t *)(frame + 0x894) = 0x21a3;  /* 0x10098bf24 */
    *(uint64_t *)(frame + 0x888) = 0x101cf4258;  /* 0x10098bf30 */
    *(uint64_t *)(frame + 0x878) = 0x101cf4268;  /* 0x10098bf3c */
    *(uint64_t *)(frame + 0x868) = 0x101c73840;  /* 0x10098bf40 */
    *(uint64_t *)(frame + 0x864) = 0x21c8;  /* 0x10098bf44 */
    *(uint64_t *)(frame + 0x858) = 0x101c73840;  /* 0x10098bf48 */
    *(uint64_t *)(frame + 0x854) = 0x21a7;  /* 0x10098bf50 */
    *(uint64_t *)(frame + 0x848) = 0x101cf4278;  /* 0x10098bf5c */
    *(uint64_t *)(frame + 0x838) = 0x101cf4288;  /* 0x10098bf68 */
    *(uint64_t *)(frame + 0x828) = 0x101c73840;  /* 0x10098bf6c */
    *(uint64_t *)(frame + 0x824) = 0x21aa;  /* 0x10098bf74 */
    *(uint64_t *)(frame + 0x818) = 0x101c73840;  /* 0x10098bf78 */
    *(uint64_t *)(frame + 0x814) = 0x21c8;  /* 0x10098bf84 */
    *(uint64_t *)(frame + 0x808) = 0x101cf4298;  /* 0x10098bf88 */
    *(uint64_t *)(frame + 0x7f8) = 0x101cf42a8;  /* 0x10098bf94 */
    *(uint64_t *)(frame + 0x7e8) = 0x101c73840;  /* 0x10098bf98 */
    *(uint64_t *)(frame + 0x7e4) = 0x21ae;  /* 0x10098bfa0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101cf42b8;  /* 0x10098bfb4 */
    *(uint64_t *)(frame + 0x7c8) = 0x101cf42c8;  /* 0x10098bfb8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c73840;  /* 0x10098bfbc */
    *(uint64_t *)(frame + 0x7b4) = 0x21b1;  /* 0x10098bfcc */
    *(uint64_t *)(frame + 0x7a8) = 0x101cf42d8;  /* 0x10098bfd0 */
    *(uint64_t *)(frame + 0x798) = 0x101cf42e8;  /* 0x10098bfdc */
    *(uint64_t *)(frame + 0x788) = 0x101c73840;  /* 0x10098bfe0 */
    *(uint64_t *)(frame + 0x784) = 0x21bb;  /* 0x10098bfe8 */
    *(uint64_t *)(frame + 0x778) = 0x101cf42f8;  /* 0x10098bffc */
    *(uint64_t *)(frame + 0x768) = 0x101cf4308;  /* 0x10098c000 */
    *(uint64_t *)(frame + 0x758) = 0x101c73840;  /* 0x10098c004 */
    *(uint64_t *)(frame + 0x754) = 0x21b7;  /* 0x10098c014 */
    *(uint64_t *)(frame + 0x748) = 0x101cf4318;  /* 0x10098c018 */
    *(uint64_t *)(frame + 0x738) = 0x101cf4328;  /* 0x10098c024 */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x10098c028 */
    *(uint64_t *)(frame + 0x724) = 0x21ba;  /* 0x10098c030 */
    *(uint64_t *)(frame + 0x718) = 0x101c73840;  /* 0x10098c034 */
    *(uint64_t *)(frame + 0x714) = 0x21c5;  /* 0x10098c044 */
    *(uint64_t *)(frame + 0x708) = 0x101cf4338;  /* 0x10098c048 */
    *(uint64_t *)(frame + 0x6f8) = 0x101cf4348;  /* 0x10098c054 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c73840;  /* 0x10098c058 */
    *(uint64_t *)(frame + 0x6e4) = 0x21be;  /* 0x10098c060 */
    *(uint64_t *)(frame + 0x6d8) = 0x101cf4358;  /* 0x10098c074 */
    *(uint64_t *)(frame + 0x6c8) = 0x101cf4368;  /* 0x10098c078 */
    *(uint64_t *)(frame + 0x6b8) = 0x101c73840;  /* 0x10098c07c */
    *(uint64_t *)(frame + 0x6b4) = 0x21c1;  /* 0x10098c08c */
    *(uint64_t *)(frame + 0x6a8) = 0x101cf4378;  /* 0x10098c090 */
    *(uint64_t *)(frame + 0x698) = 0x101c73840;  /* 0x10098c094 */
    *(uint64_t *)(frame + 0x694) = 0x21c4;  /* 0x10098c0a4 */
    *(uint64_t *)(frame + 0x688) = 0x101cf4388;  /* 0x10098c0a8 */
    *(uint64_t *)(frame + 0x678) = 0x101cf4398;  /* 0x10098c0bc */
    *(uint64_t *)(frame + 0x668) = 0x101cf43a8;  /* 0x10098c0c0 */
    *(uint64_t *)(frame + 0x658) = 0x101c73840;  /* 0x10098c0c4 */
    *(uint64_t *)(frame + 0x654) = 0x21d3;  /* 0x10098c0d4 */
    *(uint64_t *)(frame + 0x648) = 0x101cf43b8;  /* 0x10098c0d8 */
    *(uint64_t *)(frame + 0x638) = 0x101cf43c8;  /* 0x10098c0e4 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x10098c0e8 */
    *(uint64_t *)(frame + 0x624) = 0x21cb;  /* 0x10098c0ec */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x10098c0f0 */
    *(uint64_t *)(frame + 0x614) = 0x21cc;  /* 0x10098c0f4 */
    *(uint64_t *)(frame + 0x608) = 0x101cf43d8;  /* 0x10098c100 */
    *(uint64_t *)(frame + 0x5f8) = 0x101cf43e8;  /* 0x10098c10c */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x10098c110 */
    *(uint64_t *)(frame + 0x5e4) = 0x21cf;  /* 0x10098c114 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c73840;  /* 0x10098c118 */
    *(uint64_t *)(frame + 0x5d4) = 0x21d0;  /* 0x10098c11c */
    *(uint64_t *)(frame + 0x5c8) = 0x101cf43f8;  /* 0x10098c128 */
    *(uint64_t *)(frame + 0x5b8) = 0x101cf4408;  /* 0x10098c134 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c73840;  /* 0x10098c138 */
    *(uint64_t *)(frame + 0x5a4) = 0x21d4;  /* 0x10098c13c */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x10098c140 */
    *(uint64_t *)(frame + 0x594) = 0x21d7;  /* 0x10098c148 */
    *(uint64_t *)(frame + 0x588) = 0x101cf4418;  /* 0x10098c154 */
    *(uint64_t *)(frame + 0x578) = 0x101cf4428;  /* 0x10098c160 */
    *(uint64_t *)(frame + 0x568) = 0x101cf4438;  /* 0x10098c16c */
    *(uint64_t *)(frame + 0x558) = 0x101cf4448;  /* 0x10098c178 */
    *(uint64_t *)(frame + 0x548) = 0x101c73840;  /* 0x10098c17c */
    *(uint64_t *)(frame + 0x544) = 0x21da;  /* 0x10098c184 */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x10098c188 */
    *(uint64_t *)(frame + 0x534) = 0x20c8;  /* 0x10098c190 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x10098c194 */
    *(uint64_t *)(frame + 0x524) = 0x20cb;  /* 0x10098c19c */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x10098c1a0 */
    *(uint64_t *)(frame + 0x514) = 0x20d0;  /* 0x10098c1a8 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x10098c1ac */
    *(uint64_t *)(frame + 0x504) = 0x20d3;  /* 0x10098c1b4 */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x10098c1b8 */
    *(uint64_t *)(frame + 0x4f4) = 0x20d6;  /* 0x10098c1c0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x10098c1c4 */
    *(uint64_t *)(frame + 0x4e4) = 0x20d9;  /* 0x10098c1cc */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x10098c1d0 */
    *(uint64_t *)(frame + 0x4d4) = 0x20dd;  /* 0x10098c1d8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c73840;  /* 0x10098c1dc */
    *(uint64_t *)(frame + 0x4c4) = 0x20e0;  /* 0x10098c1e4 */
    *(uint64_t *)(frame + 0x4b8) = 0x101c73840;  /* 0x10098c1e8 */
    *(uint64_t *)(frame + 0x4b4) = 0x20e3;  /* 0x10098c1f0 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x10098c1f4 */
    *(uint64_t *)(frame + 0x4a4) = 0x20e6;  /* 0x10098c1fc */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x10098c200 */
    *(uint64_t *)(frame + 0x494) = 0x20ea;  /* 0x10098c208 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x10098c20c */
    *(uint64_t *)(frame + 0x484) = 0x20ed;  /* 0x10098c214 */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x10098c218 */
    *(uint64_t *)(frame + 0x474) = 0x20f0;  /* 0x10098c220 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x10098c224 */
    *(uint64_t *)(frame + 0x464) = 0x20f4;  /* 0x10098c22c */
    *(uint64_t *)(frame + 0x458) = 0x101c73840;  /* 0x10098c230 */
    *(uint64_t *)(frame + 0x454) = 0x20f7;  /* 0x10098c238 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x10098c23c */
    *(uint64_t *)(frame + 0x444) = 0x20fa;  /* 0x10098c244 */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x10098c248 */
    *(uint64_t *)(frame + 0x434) = 0x20fd;  /* 0x10098c250 */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x10098c254 */
    *(uint64_t *)(frame + 0x424) = 0x2100;  /* 0x10098c25c */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x10098c260 */
    *(uint64_t *)(frame + 0x414) = 0x2103;  /* 0x10098c268 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x10098c26c */
    *(uint64_t *)(frame + 0x404) = 0x2106;  /* 0x10098c274 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x10098c278 */
    *(uint64_t *)(frame + 0x3f4) = 0x2109;  /* 0x10098c280 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x10098c284 */
    *(uint64_t *)(frame + 0x3e4) = 0x210d;  /* 0x10098c28c */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x10098c290 */
    *(uint64_t *)(frame + 0x3d4) = 0x2110;  /* 0x10098c298 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x10098c29c */
    *(uint64_t *)(frame + 0x3c4) = 0x2115;  /* 0x10098c2a4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x10098c2a8 */
    *(uint64_t *)(frame + 0x3b4) = 0x2119;  /* 0x10098c2b0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x10098c2b4 */
    *(uint64_t *)(frame + 0x3a4) = 0x211f;  /* 0x10098c2bc */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x10098c2c0 */
    *(uint64_t *)(frame + 0x394) = 0x2123;  /* 0x10098c2c8 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x10098c2cc */
    *(uint64_t *)(frame + 0x384) = 0x2126;  /* 0x10098c2d4 */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x10098c2d8 */
    *(uint64_t *)(frame + 0x374) = 0x2129;  /* 0x10098c2e0 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x10098c2e4 */
    *(uint64_t *)(frame + 0x364) = 0x212c;  /* 0x10098c2ec */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x10098c2f0 */
    *(uint64_t *)(frame + 0x354) = 0x2131;  /* 0x10098c2f8 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x10098c2fc */
    *(uint64_t *)(frame + 0x344) = 0x2136;  /* 0x10098c304 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x10098c308 */
    *(uint64_t *)(frame + 0x334) = 0x213a;  /* 0x10098c310 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x10098c314 */
    *(uint64_t *)(frame + 0x324) = 0x213f;  /* 0x10098c31c */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x10098c320 */
    *(uint64_t *)(frame + 0x314) = 0x2142;  /* 0x10098c328 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x10098c32c */
    *(uint64_t *)(frame + 0x304) = 0x2145;  /* 0x10098c334 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x10098c338 */
    *(uint64_t *)(frame + 0x2f4) = 0x2149;  /* 0x10098c340 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x10098c344 */
    *(uint64_t *)(frame + 0x2e4) = 0x214d;  /* 0x10098c34c */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x10098c350 */
    *(uint64_t *)(frame + 0x2d4) = 0x2150;  /* 0x10098c358 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x10098c35c */
    *(uint64_t *)(frame + 0x2c4) = 0x2153;  /* 0x10098c364 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x10098c368 */
    *(uint64_t *)(frame + 0x2b4) = 0x2157;  /* 0x10098c370 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x10098c374 */
    *(uint64_t *)(frame + 0x2a4) = 0x215a;  /* 0x10098c37c */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x10098c380 */
    *(uint64_t *)(frame + 0x294) = 0x215d;  /* 0x10098c388 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x10098c38c */
    *(uint64_t *)(frame + 0x284) = 0x2160;  /* 0x10098c394 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x10098c398 */
    *(uint64_t *)(frame + 0x274) = 0x2163;  /* 0x10098c3a0 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x10098c3a4 */
    *(uint64_t *)(frame + 0x264) = 0x2166;  /* 0x10098c3ac */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x10098c3b0 */
    *(uint64_t *)(frame + 0x254) = 0x216a;  /* 0x10098c3b8 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x10098c3bc */
    *(uint64_t *)(frame + 0x244) = 0x216d;  /* 0x10098c3c4 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x10098c3c8 */
    *(uint64_t *)(frame + 0x234) = 0x2171;  /* 0x10098c3d0 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x10098c3d4 */
    *(uint64_t *)(frame + 0x224) = 0x2174;  /* 0x10098c3dc */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x10098c3e0 */
    *(uint64_t *)(frame + 0x214) = 0x217a;  /* 0x10098c3e8 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x10098c3ec */
    *(uint64_t *)(frame + 0x204) = 0x217e;  /* 0x10098c3f4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x10098c3f8 */
    *(uint64_t *)(frame + 0x1f4) = 0x2184;  /* 0x10098c400 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x10098c404 */
    *(uint64_t *)(frame + 0x1e4) = 0x2188;  /* 0x10098c40c */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x10098c410 */
    *(uint64_t *)(frame + 0x1d4) = 0x218d;  /* 0x10098c418 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x10098c41c */
    *(uint64_t *)(frame + 0x1c4) = 0x2190;  /* 0x10098c424 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x10098c428 */
    *(uint64_t *)(frame + 0x1b4) = 0x2195;  /* 0x10098c430 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x10098c434 */
    *(uint64_t *)(frame + 0x1a4) = 0x2199;  /* 0x10098c43c */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x10098c440 */
    *(uint64_t *)(frame + 0x194) = 0x219d;  /* 0x10098c448 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x10098c44c */
    *(uint64_t *)(frame + 0x184) = 0x21a0;  /* 0x10098c454 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x10098c458 */
    *(uint64_t *)(frame + 0x174) = 0x21a4;  /* 0x10098c460 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x10098c464 */
    *(uint64_t *)(frame + 0x164) = 0x21a8;  /* 0x10098c46c */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x10098c470 */
    *(uint64_t *)(frame + 0x154) = 0x21ac;  /* 0x10098c478 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x10098c47c */
    *(uint64_t *)(frame + 0x144) = 0x21af;  /* 0x10098c484 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x10098c488 */
    *(uint64_t *)(frame + 0x134) = 0x21b2;  /* 0x10098c490 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x10098c494 */
    *(uint64_t *)(frame + 0x124) = 0x21b5;  /* 0x10098c49c */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x10098c4a0 */
    *(uint64_t *)(frame + 0x114) = 0x21b8;  /* 0x10098c4a8 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x10098c4ac */
    *(uint64_t *)(frame + 0x104) = 0x21bc;  /* 0x10098c4b4 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x10098c4b8 */
    *(uint64_t *)(frame + 0xf4) = 0x21bf;  /* 0x10098c4c0 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x10098c4c4 */
    *(uint64_t *)(frame + 0xe4) = 0x21c6;  /* 0x10098c4cc */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x10098c4d0 */
    *(uint64_t *)(frame + 0xd4) = 0x21c9;  /* 0x10098c4d8 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x10098c4dc */
    *(uint64_t *)(frame + 0xc4) = 0x21cd;  /* 0x10098c4e4 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x10098c4e8 */
    *(uint64_t *)(frame + 0xb4) = 0x21d1;  /* 0x10098c4f0 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x10098c4f4 */
    *(uint64_t *)(frame + 0xa4) = 0x21d5;  /* 0x10098c4fc */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x10098c500 */
    *(uint64_t *)(frame + 0x94) = 0x21d8;  /* 0x10098c508 */
    *(uint64_t *)(frame + 0x524) = ((0x78c220a1 & ~ 0x8186b387) - (0x8186b387 & ~ 0x78c220a1) + 0xd73832e0 - 0xebb13d34 - 0xd73832e0 < 0x554a1dd4 ? 1 : 0);  /* 0x10098c578 */
    uint64_t v9_c580 = dispatch_table_101cf3a28[((0x78c220a1 & ~ 0x8186b387) - (0x8186b387 & ~ 0x78c220a1) + 0xd73832e0 - 0xebb13d34 - 0xd73832e0 < 0x554a1dd4 ? 1 : 0)];  /* 0x10098c580 */
    goto *(v9_c580);  /* unresolved indirect jump */  /* 0x10098c588 */
    *(uint64_t *)(frame + 0x4d4) = (a0 == 0x0 ? 1 : 0);  /* 0x10098c598 */
    if ((a0 == 0x0 ) goto L_1009900bc;  /* 0x10098c5a8 */
    goto L_10098c5ac;  /* 0x10098c5a8 */
    *(uint64_t *)(frame + 0x48) = a0;  /* 0x10098c5ac */
    *(uint64_t *)(frame + 0x60) = x16;  /* 0x10098c5b0 */
    *(uint64_t *)(frame + 0x1530) = 0;  /* 0x10098c5b4 */
    uint64_t t_c5c0 = (uint64_t)_SecTrustEvaluateWithError(a0, frame + 0x530, a2);  /* 0x10098c5c0 */
    /* 0x10098c5fc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x14a4) = ((0xefff9eee & ~ 0xec131ece) >> 0x3c + 0xc0e4dc23 & ~ 0x192b1259 < 0x51f1a9fb ? 1 : 0);  /* 0x10098c630 */
    if (((0xefff9eee & ~ 0xec131ece) >> 0x3c + 0xc0e4dc23 & ~ 0x192b1259 < 0x51f1a9fb ) goto L_10098c64c;  /* 0x10098c648 */
    goto L_10098c698;  /* 0x10098c648 */
    *(uint64_t *)(frame + 0x1494) = ((0xaccf7b45 | ~ (0x5040808a | ~ 0x3ce2e1ec7ed7feff)) < 0x3ff6c041 ? 1 : 0);  /* 0x10098c684 */
    if (((0xaccf7b45 | ~ (0x5040808a | ~ 0x3ce2e1ec7ed7feff)) < 0x3ff6c041 ) goto L_10098c698;  /* 0x10098c694 */
    goto L_10098c6e4;  /* 0x10098c694 */
    *(uint64_t *)(frame + 0x1494) = ((0xaccf7b45 | ~ (0x5040808a | ~ 0x3ce2e1ec7ed7feff)) < 0x3ff6c041 ? 1 : 0);  /* 0x10098c6d0 */
    if (((0xaccf7b45 | ~ (0x5040808a | ~ 0x3ce2e1ec7ed7feff)) < 0x3ff6c041 ) goto L_10098c698;  /* 0x10098c6e0 */
    goto L_10098c6e4;  /* 0x10098c6e0 */
    *(uint64_t *)(frame + 0x1484) = (x22 == 0x0 ? 1 : 0);  /* 0x10098c6ec */
    if ((x22 == 0x0 ) goto L_10098c8c4;  /* 0x10098c6fc */
    goto L_10098c700;  /* 0x10098c6fc */
    uint64_t v8_c774 = ((0x612e7d61 & ~ 0xb4f150c7) | (0xb4f150c7 & ~ 0x612e7d61) ^ 0x7013af62 | ~ (0xb4f150c7 | ~ 0x113dd203) > 0xca604e8b ? 1 : 0);  /* 0x10098c774 */
    *(uint64_t *)(frame + 0x1474) = v8_c774;  /* 0x10098c778 */
    goto *(dispatch_101cf3aa8[v8_c774]);  /* table 101cf3aa8, 64 entries; first: 0x10098c794, 0x10098c78c, 0x10098c794, 0x10098c7fc, 0x10098c864, 0x10098c864 ... */  /* 0x10098c788 */
    _CFRelease(x22, frame + 0x530, a2);  /* 0x10098c790 */
    /* 0x10098c7bc: umull x8, w8, w9 */
    _CFRelease(x22, frame + 0x530, a2);  /* 0x10098c7e4 */
    *(uint64_t *)(frame + 0x1464) = ((0x307f6159cffbcecf & ~ 0x307f61598fe24e45) >> 0x3e + 0x713abaef < 0x8e80d7c3 ? 1 : 0);  /* 0x10098c7e8 */
    if (((0x307f6159cffbcecf & ~ 0x307f61598fe24e45) >> 0x3e + 0x713abaef < 0x8e80d7c3 ) goto L_10098c7fc;  /* 0x10098c7f8 */
    goto L_10098c794;  /* 0x10098c7f8 */
    *(uint64_t *)(frame + 0x1444) = 0x0;  /* 0x10098c848 */
    *(uint64_t *)(frame + 0x1434) = 0x1;  /* 0x10098c8b0 */
    goto L_10098c864;  /* dispatch[1] */  /* 0x10098c8c0 */
    uint64_t v10_c918 = 0x9c814e03 & ~ (0xa7f77863 / 0xe486dd89) ^ 0xc1863ef8 | 0x1ed33598 madd (0xa7f77863 / 0xe486dd89) ^ 0xc1863ef8 & 0x1ed33598;  /* 0x10098c918 */
    uint64_t v8_c91c = (0xa7f77863 / 0xe486dd89) ^ 0xc1863ef8 | 0x1ed33598 madd (0xa7f77863 / 0xe486dd89) ^ 0xc1863ef8 & 0x1ed33598 & ~ 0x9c814e03;  /* 0x10098c91c */
    *(uint64_t *)(frame + 0x1414) = ((v10_c918 | v8_c91c) != 0xc2078aa1 ? 1 : 0);  /* 0x10098c93c */
    *(uint64_t *)(frame + 0x1404) = 0x1;  /* 0x10098c980 */
    goto L_10098c994;  /* dispatch[1] */  /* 0x10098c990 */
    *(uint64_t *)(frame + 0x13f4) = t_c5c0;  /* 0x10098c994 */
    goto *(dispatch_101cf3b08[t_c5c0]);  /* table 101cf3b08, 64 entries; first: 0x10098c9a8, 0x10098c9b0, 0x10098ca2c, 0x10098ca80, 0x10098cad4, 0x10098ca80 ... */  /* 0x10098c9a4 */
    goto L_1009904e8;  /* 0x10098c9ac */
L_10098c9b0:;
    uint64_t t_c9b4 = (uint64_t)_SecTrustCopyCertificateChain(a0, frame + 0x530, a2);  /* 0x10098c9b4 */
    /* 0x10098c9d8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13d4) = 0x0;  /* 0x10098ca10 */
    goto L_10098ca2c;  /* dispatch[0] */  /* 0x10098ca28 */
    *(uint64_t *)(frame + 0x13c4) = 0x0;  /* 0x10098ca6c */
    goto L_10098cad4;  /* dispatch[0] */  /* 0x10098ca7c */
    *(uint64_t *)(frame + 0x13c4) = 0x0;  /* 0x10098cac0 */
    goto L_10098cad4;  /* dispatch[0] */  /* 0x10098cad0 */
    uint64_t v9_cb24 = (0x14d298316 | ~ 0xaa32fdb3) & (0xaa32fdb3 | ~ 0x14d298316) & ~ 0xca65cef0 * (0x14d298316 | ~ 0xaa32fdb3) & (0xaa32fdb3 | ~ 0x14d298316) & 0xca65cef0;  /* 0x10098cb24 */
    uint64_t v8_cb30 = (0xca65cef0 | ~ (0x14d298316 | ~ 0xaa32fdb3) & (0xaa32fdb3 | ~ 0x14d298316)) madd (0xca65cef0 & ~ (0x14d298316 | ~ 0xaa32fdb3) & (0xaa32fdb3 | ~ 0x14d298316));  /* 0x10098cb30 */
    *(uint64_t *)(frame + 0x13a4) = (v8_cb30 < 0x94239b83 ? 1 : 0);  /* 0x10098cb44 */
    if ((v8_cb30 < 0x94239b83 ) goto L_10098cb60;  /* 0x10098cb5c */
    goto L_10098cb78;  /* 0x10098cb5c */
    uint64_t t_cb6c = (uint64_t)_objc_retain((t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4));  /* 0x10098cb6c */
    _objc_release(t_c9b4);  /* 0x10098cb74 */
    uint64_t t_cbc8 = (uint64_t)_objc_retain((t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4));  /* 0x10098cbc8 */
    _objc_release(t_c9b4);  /* 0x10098cbd0 */
    *(uint64_t *)(frame + 0x1394) = 0x0;  /* 0x10098cbd4 */
    goto L_10098cb78;  /* dispatch[0] */  /* 0x10098cbe4 */
    [(t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4) count:a2];  /* 0x10098cbf4 */
    *(uint64_t *)(frame + 0x1384) = ((0xe69b1462 & ~ 0xfff77cba7f5e763b) | (0xfff77cba7f5e763b & ~ 0xe69b1462) > 0x59c68a4d ? 1 : 0);  /* 0x10098cc78 */
    uint64_t v11_cc80 = dispatch_table_101cf3b58[((0xe69b1462 & ~ 0xfff77cba7f5e763b) | (0xfff77cba7f5e763b & ~ 0xe69b1462) > 0x59c68a4d ? 1 : 0)];  /* 0x10098cc80 */
    goto *(v11_cc80);  /* unresolved indirect jump */  /* 0x10098cc88 */
    *(uint64_t *)(frame + 0x1374) = ((0x6fa3f1b364f5a6e8 | ~ 0x9ceb327c) | 0xc27f7abe - (0x6fa3f1b364f5a6e8 | ~ 0x9ceb327c) < 0x15157e36 ? 1 : 0);  /* 0x10098ccd8 */
    uint64_t v11_cce0 = dispatch_table_101cf3b68[((0x6fa3f1b364f5a6e8 | ~ 0x9ceb327c) | 0xc27f7abe - (0x6fa3f1b364f5a6e8 | ~ 0x9ceb327c) < 0x15157e36 ? 1 : 0)];  /* 0x10098cce0 */
    goto *(v11_cce0);  /* unresolved indirect jump */  /* 0x10098cce8 */
    uint64_t v10_cd44 = (0x36f81f085e118743 & ~ 0x36f81f08967fafe5) | ~ 0x848ba450 + (0x36f81f085e118743 & ~ 0x36f81f08967fafe5) | ~ 0x848ba450 & 0x7fff0 - 0x4847b5f2;  /* 0x10098cd44 */
    *(uint64_t *)(frame + 0x1354) = (v10_cd44 == 0x1d9dd071 ? 1 : 0);  /* 0x10098cd58 */
    uint64_t v14_cda4 = (0x55c3727 / 0x9b582459) & 0x798e363 | 0x4c7d8e71 madd (0x55c3727 / 0x9b582459) & 0x798e363 & 0x4c7d8e71 & ~ 0x537ecf88 - (0x537ecf88 & ~ (0x55c3727 / 0x9b582459) & 0x798e363 | 0x4c7d8e71 madd (0x55c3727 / 0x9b582459) & 0x798e363 & 0x4c7d8e71);  /* 0x10098cda4 */
    *(uint64_t *)(frame + 0x1344) = (v14_cda4 == 0xb96365b7 ? 1 : 0);  /* 0x10098cdb0 */
    if ((v14_cda4 == 0xb96365b7 ) goto L_10098cd74;  /* 0x10098cdc0 */
    goto L_10098cdc4;  /* 0x10098cdc0 */
    *(uint64_t *)(frame + 0x1334) = (0 == 0x0 ? 1 : 0);  /* 0x10098cdd0 */
    if ((0 == 0x0 ) goto L_1009904e0;  /* 0x10098cde0 */
    goto L_10098cde4;  /* 0x10098cde0 */
    *(uint64_t *)(frame + 0x12e4) = ((0x27678edc | ~ 0x4828dc8b) & 0x2001011 != 0x12694fc9 ? 1 : 0);  /* 0x10098ce28 */
    if (((0x27678edc | ~ 0x4828dc8b) & 0x2001011 != 0x12694fc9 ) goto L_10098ce48;  /* 0x10098ce38 */
    goto L_10098ce3c;  /* 0x10098ce38 */
    /* 0x10098ce3c: movi v0.2d, #0000000000000000 */
    /* [x26 + 0x20] = q0; (untracked base) */  /* 0x10098ce40 */
    /* [x26 + 0x28] = q0; (untracked base) */  /* 0x10098ce40 */
    /* [x26 + 0x0] = q0; (untracked base) */  /* 0x10098ce44 */
    /* [x26 + 0x8] = q0; (untracked base) */  /* 0x10098ce44 */
    /* 0x10098ce88: umull x9, w9, w10 */
    /* 0x10098cea0: movi v0.2d, #0000000000000000 */
    /* [x26 + 0x0] = q0; (untracked base) */  /* 0x10098cea4 */
    /* [x26 + 0x8] = q0; (untracked base) */  /* 0x10098cea4 */
    /* [x26 + 0x20] = q0; (untracked base) */  /* 0x10098cea8 */
    /* [x26 + 0x28] = q0; (untracked base) */  /* 0x10098cea8 */
    *(uint64_t *)(frame + 0x12d4) = 0x1;  /* 0x10098ceac */
    goto L_10098cec0;  /* dispatch[1] */  /* 0x10098cebc */
    *(uint64_t *)(frame + 0x12b4) = 0x1;  /* 0x10098cf14 */
    goto L_100990104;  /* dispatch[1] */  /* 0x10098cf24 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10098cf28 */
    *(uint64_t *)(frame + 0x1314) = ((0x3a948fc3ed0e3b & ~ 0x2789c9a7) << 0x1 - 0x3a948fe464c79c < 0x82e0ce85 ? 1 : 0);  /* 0x10098cf8c */
    *(uint64_t *)(frame + 0x1304) = 0x0;  /* 0x10098cfd8 */
    goto L_100990684;  /* dispatch[0] */  /* 0x10098cfe8 */
    *(uint64_t *)(frame + 0x1194) = ((0xeaa67eb5 / 0x3e6805e6) * 0x80bfed23 & 0x25042c79 - 0xa4b2f960 - 0x9a8ca4d8 + 0xa4b2f960 > 0xae451e2b ? 1 : 0);  /* 0x10098d044 */
    uint64_t v8_d04c = dispatch_table_101cf3cb8[((0xeaa67eb5 / 0x3e6805e6) * 0x80bfed23 & 0x25042c79 - 0xa4b2f960 - 0x9a8ca4d8 + 0xa4b2f960 > 0xae451e2b ? 1 : 0)];  /* 0x10098d04c */
    goto *(v8_d04c);  /* unresolved indirect jump */  /* 0x10098d054 */
L_10098d058:;
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10098d058 */
    uint64_t v8_d09c = (0x3183777c & ~ 0x18d3cba0510e63e4) | (0x18d3cba0510e63e4 & ~ 0x3183777c) ^ (0x3183777c & ~ 0x20e16eff) | (0x20e16eff & ~ 0x3183777c);  /* 0x10098d09c */
    *(uint64_t *)(frame + 0x50) = @selector(length);  /* 0x10098d0e8 */
    *(uint64_t *)(frame + 0x30) = @selector(dataWithBytes:length:);  /* 0x10098d0fc */
    *(uint64_t *)(frame + 0x38) = @selector(bytes);  /* 0x10098d0fc */
    *(uint64_t *)(frame + 0x20) = @selector(arrayWithObjects:count:);  /* 0x10098d110 */
    *(uint64_t *)(frame + 0x28) = @selector(base64EncodedStringWithOptions:);  /* 0x10098d110 */
    *(uint64_t *)(frame + 0x1184) = ((v8_d09c | ~ (0x18d3cba0510e63e4 | ~ 0x20e16eff)) - 0x97106b64 + 0x1907cbc92 > 0x815ba27a ? 1 : 0);  /* 0x10098d11c */
    uint64_t v8_d124 = dispatch_table_101cf3cc8[((v8_d09c | ~ (0x18d3cba0510e63e4 | ~ 0x20e16eff)) - 0x97106b64 + 0x1907cbc92 > 0x815ba27a ? 1 : 0)];  /* 0x10098d124 */
    *(uint64_t *)(frame + 0x10) = @selector(containsObject:);  /* 0x10098d130 */
    *(uint64_t *)(frame + 0x18) = @selector(setWithArray:);  /* 0x10098d130 */
    goto *(v8_d124);  /* unresolved indirect jump */  /* 0x10098d138 */
    *(uint64_t *)(frame + 0x1164) = 0x1;  /* 0x10098d178 */
    goto L_10098d18c;  /* dispatch[1] */  /* 0x10098d188 */
    uint64_t v8_d1d8 = (0x8881a524 | (0x34e932afdc1e734 & ~ 0x88bfb5e5)) * 0x749af086 + 0xdda9d2d1 - (0x8881a524 | (0x34e932afdc1e734 & ~ 0x88bfb5e5)) * 0x749af086 & 0xdda9d2d1;  /* 0x10098d1d8 */
    *(uint64_t *)(frame + 0x1154) = (v8_d1d8 > 0x92826a23 ? 1 : 0);  /* 0x10098d1f8 */
    if ((v8_d1d8 > 0x92826a23 ) goto L_10098d20c;  /* 0x10098d208 */
    goto L_10098d18c;  /* 0x10098d208 */
    *(uint64_t *)(frame + 0x1144) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x10098d218 */
    uint64_t v8_d220 = dispatch_table_101cf3cf8[((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0)];  /* 0x10098d220 */
    goto *(v8_d220);  /* unresolved indirect jump */  /* 0x10098d228 */
    *(uint64_t *)(frame + 0x1134) = 0x0;  /* 0x10098d284 */
    *(uint64_t *)(frame + 0x1124) = 0x1;  /* 0x10098d2e4 */
    goto L_10098d2f8;  /* dispatch[1] */  /* 0x10098d2f4 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x58), @selector(count), a2);  /* 0x10098d2fc */
    uint64_t v9_d344 = (0x9c8aeee3 & ~ 0xfb2cef3e - 0x9c8aeee3 + 0x67a601dd) & ~ 0xae5722e8 - (0xae5722e8 & ~ (0x9c8aeee3 & ~ 0xfb2cef3e - 0x9c8aeee3 + 0x67a601dd));  /* 0x10098d344 */
    /* 0x10098d350: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1104) = ((v9_d344 >> 0x37) != 0xbe2b67c8 ? 1 : 0);  /* 0x10098d368 */
    if (((v9_d344 >> 0x37) != 0xbe2b67c8 ) goto L_10098d384;  /* 0x10098d380 */
    goto L_10098d3e4;  /* 0x10098d380 */
    *(uint64_t *)(frame + 0x10f4) = 0x0;  /* 0x10098d3d0 */
    goto L_10098d444;  /* dispatch[0] */  /* 0x10098d3e0 */
    *(uint64_t *)(frame + 0x10f4) = 0x0;  /* 0x10098d430 */
    goto L_10098d444;  /* dispatch[0] */  /* 0x10098d440 */
    /* 0x10098d464: eon w9, w8, w10 */
    /* 0x10098d478: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10d4) = ((0x102acffe | ~ (0xf549565d & ~ 0xc2365edb)) & ~ 0xc2365edb >> 0x3e == 0x324576bf ? 1 : 0);  /* 0x10098d490 */
    /* 0x10098d4d0: eon w8, w8, w23 */
    uint64_t v8_d4dc = (0xac6d8d1ac5ff000 & ~ 0x0) | ~ 0xac6d8d1ac5ff000 & ~ (t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4) << 0x1 - (0xac6d8d1ac5ff000 & ~ 0x0) | ~ 0xac6d8d1ac5ff000;  /* 0x10098d4dc */
    /* 0x10098d4e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10c4) = ((v8_d4dc >> 0x3e) == 0x10c231d0 ? 1 : 0);  /* 0x10098d500 */
    if (((v8_d4dc >> 0x3e) == 0x10c231d0 ) goto L_10098d494;  /* 0x10098d510 */
    goto L_10098d514;  /* 0x10098d510 */
    *(uint64_t *)(frame + 0x10b4) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x8)) + 0)) == 0x0 ? 1 : 0);  /* 0x10098d51c */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x8)) + 0)) == 0x0 ) goto L_10098edd8;  /* 0x10098d52c */
    goto L_10098d530;  /* 0x10098d52c */
    uint64_t t_d530 = (uint64_t)_SecCertificateCopyKey(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x8)) + 0), @selector(count), a2);  /* 0x10098d530 */
    *(uint64_t *)(frame + 0x1094) = 0;  /* 0x10098d538 */
    /* 0x10098d550: eon w8, w8, w9 */
    uint64_t v8_d574 = (w26 & ~ 0xd3324f9a) | (0xd3324f9a & ~ w26) ^ (w26 & ~ 0x101930000) | (0x101930000 & ~ w26) | ~ (0xf3ddf660 | ~ 0x101930000);  /* 0x10098d574 */
    /* 0x10098d58c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1084) = ((v8_d574 ^ 0x113cf21a) >> 0x3f > 0xe4966d90 ? 1 : 0);  /* 0x10098d5a4 */
    if (((v8_d574 ^ 0x113cf21a) >> 0x3f > 0xe4966d90 ) goto L_10098d53c;  /* 0x10098d5b4 */
    goto L_10098d5b8;  /* 0x10098d5b4 */
    *(uint64_t *)(frame + 0x1074) = (t_d530 == 0x0 ? 1 : 0);  /* 0x10098d5c0 */
    if ((t_d530 == 0x0 ) goto L_10098edd8;  /* 0x10098d5d0 */
    goto L_10098d5d4;  /* 0x10098d5d0 */
    /* 0x10098d60c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xf84) = (0xb8b2a375 > (0xa0916c91 & ~ (0x7cb9801497a57b4a & ~ 0xa3c2e028)) - 0x0 + 0x0 ? 1 : 0);  /* 0x10098d62c */
    uint64_t v8_d67c = (0x34119500 | ~ (0xf5d19f66 | ~ 0x3e3ff588)) | ~ 0xa17db86a & ~ (0x34119500 | ~ (0xf5d19f66 | ~ 0x3e3ff588)) & 0xa17db86a;  /* 0x10098d67c */
    *(uint64_t *)(frame + 0xf74) = (v8_d67c < 0xa8d2be9b ? 1 : 0);  /* 0x10098d690 */
    if ((v8_d67c < 0xa8d2be9b ) goto L_10098d648;  /* 0x10098d6a0 */
    goto L_10098d6a4;  /* 0x10098d6a0 */
    *(uint64_t *)(frame + 0xf54) = ((0xe7dfa46 | ~ (0xa45642b7 & ~ 0x26928a3d) | ~ 0xa6d6cabf) + 0xe2763fe6 ^ 0xe3829b85 < 0x148af5ad ? 1 : 0);  /* 0x10098d6f8 */
    uint64_t v10_d700 = dispatch_table_101cf3e28[((0xe7dfa46 | ~ (0xa45642b7 & ~ 0x26928a3d) | ~ 0xa6d6cabf) + 0xe2763fe6 ^ 0xe3829b85 < 0x148af5ad ? 1 : 0)];  /* 0x10098d700 */
    goto *(v10_d700);  /* unresolved indirect jump */  /* 0x10098d710 */
    uint64_t v10_d74c = ((0x3880b440 / 0x559d4bb5) + 0xfb9e0569 & ~ 0x5fa7121d - (0x5fa7121d & ~ (0x3880b440 / 0x559d4bb5) + 0xfb9e0569) < 0x2d3d1971 ? 1 : 0);  /* 0x10098d74c */
    *(uint64_t *)(x16) = 0;  /* 0x10098d754 */
    *(uint64_t *)(frame + 0xf44) = v10_d74c;  /* 0x10098d758 */
    goto *(dispatch_101cf3e38[v10_d74c]);  /* table 101cf3e38, 64 entries; first: 0x10098d7c8, 0x10098d76c, 0x10098d81c, 0x10098d81c, 0x10098d81c, 0x10098d870 ... */  /* 0x10098d768 */
    *(uint64_t *)(x16) = 0;  /* 0x10098d770 */
    uint64_t v10_d7ac = ((0x3880b440 / 0x559d4bb5) + 0xfb9e0569 & ~ 0x5fa7121d - (0x5fa7121d & ~ (0x3880b440 / 0x559d4bb5) + 0xfb9e0569) < 0x2d3d1971 ? 1 : 0);  /* 0x10098d7ac */
    *(uint64_t *)(x16) = 0;  /* 0x10098d7b0 */
    *(uint64_t *)(frame + 0xf44) = v10_d7ac;  /* 0x10098d7b4 */
    goto *(dispatch_101cf3e38[v10_d7ac]);  /* table 101cf3e38, 64 entries; first: 0x10098d7c8, 0x10098d76c, 0x10098d81c, 0x10098d81c, 0x10098d81c, 0x10098d870 ... */  /* 0x10098d7c4 */
    /* 0x10098d7f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf24) = 0x0;  /* 0x10098d810 */
    *(uint64_t *)(frame + 0xf14) = 0x1;  /* 0x10098d85c */
    goto L_10098d870;  /* dispatch[1] */  /* 0x10098d86c */
    uint64_t t_d87c = (uint64_t)_SecKeyCopyExternalRepresentation(t_d530, x28, a2);  /* 0x10098d87c */
    *(uint64_t *)(frame + 0x78) = t_d87c;  /* 0x10098d880 */
    /* ldr x0, [x280] (untracked base) */
    /* 0x10098d8b8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xee4) = ((0x17f5fff7a & ~ 0x1735eed5a) >> 0x3f | 0x1c4fb9b4 == 0x151ca0e8 ? 1 : 0);  /* 0x10098d8dc */
    uint64_t v9_d8fc = (0xffffffff972982cb & ~ (t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4)) * (t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4) & ~ 0xffffffff972982cb;  /* 0x10098d8fc */
    uint64_t v8_d908 = (0xffffffff972982cb | (t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4)) madd (0xffffffff972982cb & (t_c9b4 == 0x0 ? *(uint64_t *)(0x101930000) : t_c9b4));  /* 0x10098d908 */
    *(uint64_t *)(frame + 0xed4) = (v8_d908 != 0x44bec15c ? 1 : 0);  /* 0x10098d91c */
    if ((v8_d908 != 0x44bec15c ) goto L_10098d930;  /* 0x10098d92c */
    goto L_10098d8e0;  /* 0x10098d92c */
    *(uint64_t *)(frame + 0xec4) = (x0 == 0x0 ? 1 : 0);  /* 0x10098d938 */
    if ((x0 == 0x0 ) goto L_10098d950;  /* 0x10098d948 */
    goto L_10098d94c;  /* 0x10098d948 */
    uint64_t t_d94c = (uint64_t)_CFRelease(x0, x28, a2);  /* 0x10098d94c */
    uint64_t t_d954 = (uint64_t)_CFRelease(t_d530, x28, a2);  /* 0x10098d954 */
    [t_d87c length:a2];  /* 0x10098d960 */
    uint64_t v8_d9b4 = (0xcf1a6ddb & ~ 0xa4f6054914b27d4) | (0xa4f6054914b27d4 & ~ 0xcf1a6ddb) ^ (0xcf1a6ddb & ~ 0x8eca49db) | (0x8eca49db & ~ 0xcf1a6ddb);  /* 0x10098d9b4 */
    /* 0x10098d9c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe34) = ((0x48c8b2cf | ~ (v8_d9b4 >> 0x3e)) & ~ (0x48c8b2cf & ~ (v8_d9b4 >> 0x3e)) < 0x2b53e0bd ? 1 : 0);  /* 0x10098d9ec */
    uint64_t v8_d9f4 = dispatch_table_101cf3ed8[((0x48c8b2cf | ~ (v8_d9b4 >> 0x3e)) & ~ (0x48c8b2cf & ~ (v8_d9b4 >> 0x3e)) < 0x2b53e0bd ? 1 : 0)];  /* 0x10098d9f4 */
    goto *(v8_d9f4);  /* unresolved indirect jump */  /* 0x10098da04 */
L_10098da08:;
    *(uint64_t *)(frame + 0xe24) = ((0x951da2b6 | ~ 0x2fde7903e5f7f60 + 0x2fde7903e5f7f60) + 0x1 & 0x27275fdc | 0x474d28fb != 0x9f8401f9 ? 1 : 0);  /* 0x10098da70 */
    uint64_t v8_da78 = dispatch_table_101cf3ee8[((0x951da2b6 | ~ 0x2fde7903e5f7f60 + 0x2fde7903e5f7f60) + 0x1 & 0x27275fdc | 0x474d28fb != 0x9f8401f9 ? 1 : 0)];  /* 0x10098da78 */
    goto *(v8_da78);  /* unresolved indirect jump */  /* 0x10098da80 */
    goto L_10098da08;  /* 0x10098da84 */
L_10098da88:;
    uint64_t v8_dad0 = (0xfa52a471 / 0xaaf92665) | 0xd5c5f410 madd (0xfa52a471 / 0xaaf92665) & 0xd5c5f410 | ~ 0x70aebb0d & ~ (0xfa52a471 / 0xaaf92665) | 0xd5c5f410 madd (0xfa52a471 / 0xaaf92665) & 0xd5c5f410 & ~ 0x70aebb0d;  /* 0x10098dad0 */
    *(uint64_t *)(frame + 0xe04) = ((v8_dad0 & ~ 0x18b2b923) | ~ (v8_dad0 | ~ 0x18b2b923) > 0x7906bdb7 ? 1 : 0);  /* 0x10098dafc */
    uint64_t v8_db38 = (0x20495208 & ~ 0xff86afcd) - (0xff86afcd & ~ 0x20495208) + 0x73c7ff86 - (0x20495208 & ~ 0xff86afcd) - (0xff86afcd & ~ 0x20495208) & 0x73c7ff86;  /* 0x10098db38 */
    *(uint64_t *)(frame + 0xdf4) = ((v8_db38 * 0x2832bf08) < 0x7c5de3bf ? 1 : 0);  /* 0x10098db58 */
    if (((v8_db38 * 0x2832bf08) < 0x7c5de3bf ) goto L_10098db6c;  /* 0x10098db68 */
    goto L_10098db10;  /* 0x10098db68 */
    *(uint64_t *)(frame + 0xde4) = (0 == 0x0 ? 1 : 0);  /* 0x10098db74 */
    if ((0 == 0x0 ) goto L_10098eb24;  /* 0x10098db84 */
    goto L_10098db88;  /* 0x10098db84 */
    *(uint64_t *)(frame + 0xdd4) = ((0x2ba360cba6a93 | ~ 0xe7f29c8a) & ~ 0x4b20882 ^ 0x6772d4e1 & 0x467a876e < 0x88814d90 ? 1 : 0);  /* 0x10098dbf4 */
    *(uint64_t *)(frame + 0xdc4) = ((0x2703bc10 / 0x92388da7) madd 0x9aeaa881 | 0x9f927e83 > 0x6bb38af7 ? 1 : 0);  /* 0x10098dc3c */
    if (((0x2703bc10 / 0x92388da7) madd 0x9aeaa881 | 0x9f927e83 > 0x6bb38af7 ) goto L_10098dc50;  /* 0x10098dc4c */
    goto L_10098dbf8;  /* 0x10098dc4c */
    _objc_retainAutorelease(t_d87c, @selector(length), a2);  /* 0x10098dc54 */
    *(uint64_t *)(frame + 0xd94) = 0x1;  /* 0x10098dce8 */
    /* 0x10098dd18: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xd84) = ((0x2fd52aec | ~ (0xb4a4f3a7 | ~ 0xfaafb246)) & ~ (0xb4a4f3a7 | ~ 0xfaafb246) & ~ 0x2fd52aec < 0x502ba7e4 ? 1 : 0);  /* 0x10098dd4c */
    uint64_t v8_dd54 = dispatch_table_101cf3f58[((0x2fd52aec | ~ (0xb4a4f3a7 | ~ 0xfaafb246)) & ~ (0xb4a4f3a7 | ~ 0xfaafb246) & ~ 0x2fd52aec < 0x502ba7e4 ? 1 : 0)];  /* 0x10098dd54 */
    goto *(v8_dd54);  /* unresolved indirect jump */  /* 0x10098dd5c */
    id r_dd68 = [t_d87c bytes:a2];  /* 0x10098dd68 */
    id r_dd78 = [t_d87c length:a2];  /* 0x10098dd78 */
    *(uint64_t *)(frame + 0xd74) = ((0x2caef321 | ~ (0x77fff6ff | ~ 0xdc7f7cdf)) > 0xd4b7856b ? 1 : 0);  /* 0x10098ddd4 */
    if (((0x2caef321 | ~ (0x77fff6ff | ~ 0xdc7f7cdf)) > 0xd4b7856b ) goto L_10098de6c;  /* 0x10098dde4 */
    goto L_10098dde8;  /* 0x10098dde4 */
L_10098dde8:;
    /* 0x10098de10: umull x8, w8, w9 */
    uint64_t v8_de44 = (0xcd194096 & ~ 0x78a490a4 - 0x182d710c8) >> 0x3b + 0x5b294b1b - 0xcba1a4d1 - 0x5b294b1b & 0x308d9e69 | ~ (0xcd194096 & ~ 0x78a490a4 - 0x182d710c8) >> 0x3b + 0x5b294b1b - 0xcba1a4d1 - 0x5b294b1b | 0x308d9e69;  /* 0x10098de44 */
    *(uint64_t *)(frame + 0xd64) = (v8_de44 >= 0xa2ae9710 ? 1 : 0);  /* 0x10098de58 */
    if ((v8_de44 >= 0xa2ae9710 ) goto L_10098de70;  /* 0x10098de68 */
    goto L_10098de6c;  /* 0x10098de68 */
    goto L_10098dde8;  /* 0x10098de6c */
L_10098de70:;
    *(uint64_t *)(frame + 0xd44) = 0x1;  /* 0x10098de88 */
    *(uint64_t *)(frame + 0xd34) = 0x1;  /* 0x10098dec4 */
    goto L_10098de8c;  /* dispatch[1] */  /* 0x10098ded4 */
    _CC_SHA256(r_dd68, r_dd78, a0);  /* 0x10098dee0 */
    /* 0x10098df0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd24) = 0x1;  /* 0x10098df24 */
    goto L_10098df40;  /* dispatch[1] */  /* 0x10098df3c */
    *(uint64_t *)(frame + 0xd14) = ((0xeb77f94c & ~ 0x2de88047e0255600) & ~ (0x2de88047e0255600 & ~ 0xeb77f94c) > 0x1a92d0af ? 1 : 0);  /* 0x10098dfa8 */
    uint64_t v8_dfb0 = dispatch_table_101cf3fb8[((0xeb77f94c & ~ 0x2de88047e0255600) & ~ (0x2de88047e0255600 & ~ 0xeb77f94c) > 0x1a92d0af ? 1 : 0)];  /* 0x10098dfb0 */
    goto *(v8_dfb0);  /* unresolved indirect jump */  /* 0x10098dfb8 */
    id r_dfc8 = [0x4008000000000211 dataWithBytes:a0 length:0x20];  /* 0x10098dfc8 */
    uint64_t t_dfd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dfc8);  /* 0x10098dfd0 */
    *(uint64_t *)(frame + 0xcf4) = 0x1;  /* 0x10098dfdc */
    *(uint64_t *)(frame + 0xce4) = 0;  /* 0x10098dfe0 */
    goto *(0x8008879f0098dff4);  /* unresolved indirect jump */  /* 0x10098dff0 */
    uint64_t v8_e038 = ((0xc1385d09 / 0xd5682cdd) & ~ 0x9aa90c10 - (0x9aa90c10 & ~ (0xc1385d09 / 0xd5682cdd)) & ~ 0x87a2d686 == 0xa6b8c701 ? 1 : 0);  /* 0x10098e038 */
    *(uint64_t *)(frame + 0xcc4) = v8_e038;  /* 0x10098e03c */
    *(uint64_t *)(frame + 0xcb4) = 0x0;  /* 0x10098e098 */
    goto L_10098e050;  /* dispatch[0] */  /* 0x10098e0a8 */
    id r_e0b8 = [t_dfd0 base64EncodedStringWithOptions:0x0];  /* 0x10098e0b8 */
    uint64_t t_e0c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e0b8);  /* 0x10098e0c0 */
    *(uint64_t *)(frame + 0x40) = t_e0c0;  /* 0x10098e0c4 */
    *(uint64_t *)(frame + 0xca4) = 0x0;  /* 0x10098e130 */
    *(uint64_t *)(frame + 0xc94) = ((0xfc525ab8 | ~ 0x43372f28d2717583 + 0x43372f28d2717583) + 0x1 < 0xf5be77f0 ? 1 : 0);  /* 0x10098e1ac */
    if (((0xfc525ab8 | ~ 0x43372f28d2717583 + 0x43372f28d2717583) + 0x1 < 0xf5be77f0 ) goto L_10098e1c0;  /* 0x10098e1bc */
    goto L_10098e14c;  /* 0x10098e1bc */
    *(uint64_t *)(frame + 0xc74) = ((0x6942cac9 / 0x12993140) ^ 0x22c4dec7 + 0x1eb2e26f | ~ 0x87c19d07 >= 0xd3d46be2 ? 1 : 0);  /* 0x10098e20c */
    if (((0x6942cac9 / 0x12993140) ^ 0x22c4dec7 + 0x1eb2e26f | ~ 0x87c19d07 >= 0xd3d46be2 ) goto L_10098e228;  /* 0x10098e21c */
    goto L_10098e220;  /* 0x10098e21c */
    _objc_release(t_dfd0);  /* 0x10098e224 */
    _objc_release(t_dfd0);  /* 0x10098e28c */
    *(uint64_t *)(frame + 0xc64) = 0x1;  /* 0x10098e298 */
    goto L_10098e2ac;  /* dispatch[1] */  /* 0x10098e2a8 */
    *(uint64_t *)(frame + 0xc44) = ((0xac5f9124 & ~ 0x5ac286d1e58781e - 0xac5f9124 + 0x5ac286db207e93a) | 0x66ed8853 < 0x2ac1f7fd ? 1 : 0);  /* 0x10098e324 */
    uint64_t v8_e360 = (0xa41c1515 & ~ 0x9801465e - 0xa41c1515 + 0x3c1d534b) | 0x2e5e4c80 & ~ (0xa41c1515 & ~ 0x9801465e - 0xa41c1515 + 0x3c1d534b) ^ 0x2e5e4c80;  /* 0x10098e360 */
    uint64_t v8_e37c = (v8_e360 & 0xbe10cfa6) + (v8_e360 | 0xbe10cfa6) & ~ 0xf8dd1d7f | ~ (v8_e360 & 0xbe10cfa6) + (v8_e360 | 0xbe10cfa6) | ~ 0xf8dd1d7f;  /* 0x10098e37c */
    *(uint64_t *)(frame + 0xc34) = (v8_e37c == 0x78bcacd0 ? 1 : 0);  /* 0x10098e390 */
    if ((v8_e37c == 0x78bcacd0 ) goto L_10098e338;  /* 0x10098e3a0 */
    goto L_10098e3a4;  /* 0x10098e3a0 */
    uint64_t t_e3ac = sub_100a136f4(0x1018ebc04, 0xa1, 0x0, 0x20, a4, a5);  /* 0x10098e3ac */
    uint64_t t_e3b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e3ac);  /* 0x10098e3b4 */
    *(uint64_t *)(frame + 0xc24) = 0x0;  /* 0x10098e41c */
    goto L_10098e440;  /* dispatch[0] */  /* 0x10098e43c */
    *(uint64_t *)(frame + 0xc14) = ((0x51dc306b / 0x5f499e0 + 0xe41e334a) * 0x1a0ff440 < 0x43822a4a ? 1 : 0);  /* 0x10098e47c */
    if (((0x51dc306b / 0x5f499e0 + 0xe41e334a) * 0x1a0ff440 < 0x43822a4a ) goto L_10098e444;  /* 0x10098e48c */
    goto L_10098e490;  /* 0x10098e48c */
    uint64_t v8_e4ec = ((0xe19924e3 / 0x7abd57d6) | 0xd0cbedb1 madd (0xe19924e3 / 0x7abd57d6) & 0xd0cbedb1 * 0x85903665 | 0xf460ec45 > 0x9edc8fd6 ? 1 : 0);  /* 0x10098e4ec */
    *(uint64_t *)(frame + 0xbe4) = v8_e4ec;  /* 0x10098e4f0 */
    /* 0x10098e524: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbd4) = ((0x26b1ac5fbfa4bfb2 & ~ 0x73dc6f82) >> 0x3b == 0x350144ed ? 1 : 0);  /* 0x10098e53c */
    if (((0x26b1ac5fbfa4bfb2 & ~ 0x73dc6f82) >> 0x3b == 0x350144ed ) goto L_10098e4fc;  /* 0x10098e54c */
    goto L_10098e550;  /* 0x10098e54c */
    uint64_t t_e558 = sub_100a136f4(0x1018ebca5, 0xa1, 0x0, 0x20, a4, a5);  /* 0x10098e558 */
    uint64_t t_e560 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e558);  /* 0x10098e560 */
    *(uint64_t *)(frame + 0xbc4) = 0x0;  /* 0x10098e5d0 */
    uint64_t v9_e618 = 0xc1216464 & ~ (0x3ece0612 & ~ 0x5bc5019b) | ~ (0x3ece0612 | ~ 0x5bc5019b) + 0xd68f982 - 0xabc67ea6 - 0xd68f982 | 0x97e354e6;  /* 0x10098e618 */
    uint64_t v8_e61c = (0x3ece0612 & ~ 0x5bc5019b) | ~ (0x3ece0612 | ~ 0x5bc5019b) + 0xd68f982 - 0xabc67ea6 - 0xd68f982 | 0x97e354e6 & ~ 0xc1216464;  /* 0x10098e61c */
    *(uint64_t *)(frame + 0xbb4) = ((v8_e61c - v9_e618) > 0xbb29bf43 ? 1 : 0);  /* 0x10098e634 */
    if (((v8_e61c - v9_e618) > 0xbb29bf43 ) goto L_10098e648;  /* 0x10098e644 */
    goto L_10098e5e4;  /* 0x10098e644 */
    *(uint64_t *)(frame + 0xb84) = 0x1;  /* 0x10098e654 */
    goto *(0x8008879f0098e670);  /* unresolved indirect jump */  /* 0x10098e66c */
    *(uint64_t *)(frame + 0xb74) = 0x0;  /* 0x10098e6b8 */
    goto L_10098e6cc;  /* dispatch[0] */  /* 0x10098e6c8 */
    [0x4008000000000216 arrayWithObjects:frame + 0x548 count:0x2];  /* 0x10098e6d8 */
    uint64_t t_e6e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10098e6e0 */
    /* 0x10098e724: umull x8, w8, w9 */
    uint64_t v8_e740 = (0x838138b9 | ~ 0xbff7feff) | 0xfafe5d55 - (0x838138b9 | ~ 0xbff7feff) >> 0x3e + (0x4575271c & ~ (0x838138b9 | ~ 0xbff7feff) | 0xfafe5d55 - (0x838138b9 | ~ 0xbff7feff) >> 0x3e ^ 0x4575271c - 0x4575271c);  /* 0x10098e740 */
    *(uint64_t *)(frame + 0xb64) = (v8_e740 > 0x963d77a ? 1 : 0);  /* 0x10098e754 */
    uint64_t v8_e7bc = (0x819db9e & ~ 0xfacb1b23f2a4e67d) | (0xfacb1b23f2a4e67d & ~ 0x819db9e) ^ (0x819db9e & ~ 0xa2d97bc2) | (0xa2d97bc2 & ~ 0x819db9e);  /* 0x10098e7bc */
    *(uint64_t *)(frame + 0xb54) = ((v8_e7bc - 0x61e2b173) - 0x3d5ce63e + 0x61e2b173 > 0x41417de ? 1 : 0);  /* 0x10098e7dc */
    if (((v8_e7bc - 0x61e2b173) - 0x3d5ce63e + 0x61e2b173 > 0x41417de ) goto L_10098e7f0;  /* 0x10098e7ec */
    goto L_10098e778;  /* 0x10098e7ec */
    id r_e7fc = [0x400800000000022d setWithArray:t_e6e0];  /* 0x10098e7fc */
    uint64_t t_e804 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e7fc);  /* 0x10098e804 */
    *(uint64_t *)(frame + 0xa34) = 0x1;  /* 0x10098e850 */
    /* 0x10098e898: umull x8, w8, w9 */
    uint64_t v10_e8a4 = 0xa30ba3d3 & ~ (0x10e9561f / 0x3e6d4a13) + (0x10e9561f / 0x3e6d4a13) ^ 0x8daff0c7 - (0x10e9561f / 0x3e6d4a13) & ~ 0x8daff0c7 >> 0x3e;  /* 0x10098e8a4 */
    uint64_t v8_e8a8 = (0x10e9561f / 0x3e6d4a13) + (0x10e9561f / 0x3e6d4a13) ^ 0x8daff0c7 - (0x10e9561f / 0x3e6d4a13) & ~ 0x8daff0c7 >> 0x3e & ~ 0xa30ba3d3;  /* 0x10098e8a8 */
    uint64_t v9_e8c0 = (0x10e9561f / 0x3e6d4a13) + (0x10e9561f / 0x3e6d4a13) ^ 0x8daff0c7 - (0x10e9561f / 0x3e6d4a13) & ~ 0x8daff0c7 >> 0x3e | ~ 0x9a8c20f9;  /* 0x10098e8c0 */
    *(uint64_t *)(frame + 0xa24) = ((v10_e8a4 | v8_e8a8) ^ (0xa30ba3d3 & ~ 0x9a8c20f9) | (0x9a8c20f9 & ~ 0xa30ba3d3) | ~ v9_e8c0 == 0x2b423539 ? 1 : 0);  /* 0x10098e8d8 */
    uint64_t v8_e8e0 = dispatch_table_101cf4178[((v10_e8a4 | v8_e8a8) ^ (0xa30ba3d3 & ~ 0x9a8c20f9) | (0x9a8c20f9 & ~ 0xa30ba3d3) | ~ v9_e8c0 == 0x2b423539 ? 1 : 0)];  /* 0x10098e8e0 */
    goto *(v8_e8e0);  /* unresolved indirect jump */  /* 0x10098e8e8 */
    _objc_release(t_e6e0);  /* 0x10098e8f0 */
    _objc_release(t_e560);  /* 0x10098e8f8 */
    _objc_release(t_e3b4);  /* 0x10098e900 */
    id r_e914 = [t_e804 containsObject:t_e560];  /* 0x10098e914 */
    *(uint64_t *)(frame + 0x9f4) = ((0x15fe351b6 | ~ 0x392501cf) | ~ 0x17fe751ff ^ 0x8008b3fa > 0xea58a603 ? 1 : 0);  /* 0x10098e974 */
    if (((0x15fe351b6 | ~ 0x392501cf) | ~ 0x17fe751ff ^ 0x8008b3fa > 0xea58a603 ) goto L_10098ea74;  /* 0x10098e984 */
    goto L_10098e988;  /* 0x10098e984 */
L_10098e988:;
    /* 0x10098e9dc: umull x8, w8, w9 */
    _objc_release(t_e804);  /* 0x10098e9f8 */
    *(uint64_t *)(frame + 0x9e4) = ((0x119f2ce15 | ~ 0xa51f8f4e) & ~ 0x1128e04 >> 0x3f > 0x89f6f95c ? 1 : 0);  /* 0x10098e9fc */
    if (((0x119f2ce15 | ~ 0xa51f8f4e) & ~ 0x1128e04 >> 0x3f > 0x89f6f95c ) goto L_10098ea74;  /* 0x10098ea0c */
    goto L_10098ea10;  /* 0x10098ea0c */
    uint64_t v8_ea4c = (0xf45d5d9a / 0xc2d64f6a) madd 0x549efab7 + (0x7e5690c0 & ~ (0xf45d5d9a / 0xc2d64f6a) madd 0x549efab7 ^ 0x7e5690c0 - 0x7e5690c0);  /* 0x10098ea4c */
    *(uint64_t *)(frame + 0x9c4) = (v8_ea4c < 0x66c3441d ? 1 : 0);  /* 0x10098ea60 */
    if ((v8_ea4c < 0x66c3441d ) goto L_10098eb04;  /* 0x10098ea70 */
    goto L_10098ea80;  /* 0x10098ea70 */
    _objc_release(t_e804);  /* 0x10098ea78 */
    goto L_10098e988;  /* 0x10098ea7c */
L_10098ea80:;
    /* 0x10098eac8: umull x9, w8, w9 */
    _objc_release(t_e560);  /* 0x10098eaec */
    *(uint64_t *)(frame + 0x9b4) = 0x1;  /* 0x10098eaf0 */
    goto L_10098eb10;  /* dispatch[1] */  /* 0x10098eb00 */
    _objc_release(t_e560);  /* 0x10098eb08 */
    goto L_10098ea80;  /* 0x10098eb0c */
L_10098eb10:;
    *(uint64_t *)(frame + 0x994) = r_e914;  /* 0x10098eb10 */
    goto *(dispatch_101cf41c8[r_e914]);  /* table 101cf41c8, 64 entries; first: 0x10098eb24, 0x10098f020, 0x10098fa84, 0x10098fa84, 0x10098fa84, 0x1009908d0 ... */  /* 0x10098eb20 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x10098eb80 */
    goto L_10098ebb0;  /* dispatch[1] */  /* 0x10098ebac */
    _objc_release(t_e560);  /* 0x10098ebb4 */
    uint64_t v9_ebf0 = (0x77b3f57f & ~ 0x77b3f555) & ~ 0xf9e9623 | ~ 0x42573362 | ~ 0x4f74dab * (0x77b3f57f & ~ 0x77b3f555) & ~ 0xf9e9623 | ~ 0x42573362 & ~ 0x4f74dab;  /* 0x10098ebf0 */
    uint64_t v8_ebfc = (0x4f74dab | ~ (0x77b3f57f & ~ 0x77b3f555) & ~ 0xf9e9623 | ~ 0x42573362) madd (0x4f74dab & ~ (0x77b3f57f & ~ 0x77b3f555) & ~ 0xf9e9623 | ~ 0x42573362);  /* 0x10098ebfc */
    _objc_release(t_e560);  /* 0x10098ec14 */
    *(uint64_t *)(frame + 0x7f4) = (v8_ebfc > 0xc0e3c4f2 ? 1 : 0);  /* 0x10098ec18 */
    if ((v8_ebfc > 0xc0e3c4f2 ) goto L_10098ebb8;  /* 0x10098ec28 */
    goto L_10098ec2c;  /* 0x10098ec28 */
    uint64_t v9_ec68 = (0x3458e2ee & ~ 0x7da28e9 - 0x3458e2ee + 0x3382ca07) & ~ 0x9dc7d4f7 * (0x9dc7d4f7 & ~ (0x3458e2ee & ~ 0x7da28e9 - 0x3458e2ee + 0x3382ca07));  /* 0x10098ec68 */
    uint64_t v8_ec74 = (0x3458e2ee & ~ 0x7da28e9 - 0x3458e2ee + 0x3382ca07) | 0x9dc7d4f7 madd (0x3458e2ee & ~ 0x7da28e9 - 0x3458e2ee + 0x3382ca07) & 0x9dc7d4f7;  /* 0x10098ec74 */
    *(uint64_t *)(frame + 0x7d4) = ((v8_ec74 + 0xcc47582e) < 0xf6c468a3 ? 1 : 0);  /* 0x10098ec94 */
    /* 0x10098ecd8: umull x8, w8, w9 */
    uint64_t v8_ecec = ((0xbee81d40 & ~ 0x949a35d1) | (0x949a35d1 & ~ 0xbee81d40) | 0x2d7ea12b * 0x1569b8bc >> 0x2 >> 0x3a != 0x7e5747b5 ? 1 : 0);  /* 0x10098ecec */
    *(uint64_t *)(frame + 0x7c4) = v8_ecec;  /* 0x10098ecf0 */
    goto *(dispatch_101cf42c8[v8_ecec]);  /* table 101cf42c8, 64 entries; first: 0x10098ec98, 0x10098ed04, 0x10098ed78, 0x10098ed78, 0x10098ed78, 0x10098edd8 ... */  /* 0x10098ed00 */
    uint64_t v8_ed40 = (0x8c0aabae / 0x3157bb13) | 0x5fc0a972 * 0xdc10a4da | 0x24c6a4c4 & ~ (0x8c0aabae / 0x3157bb13) | 0x5fc0a972 * 0xdc10a4da ^ 0x24c6a4c4;  /* 0x10098ed40 */
    *(uint64_t *)(frame + 0x7a4) = (v8_ed40 > 0xd04096f4 ? 1 : 0);  /* 0x10098ed54 */
    *(uint64_t *)(frame + 0x794) = ((0xdf6fe2ac & ~ 0x40918c73 - 0xdf6fe2ac + 0x9ffe6edf) * 0x4d03a38 < 0xb2f5b391 ? 1 : 0);  /* 0x10098edc4 */
    if (((0xdf6fe2ac & ~ 0x40918c73 - 0xdf6fe2ac + 0x9ffe6edf) * 0x4d03a38 < 0xb2f5b391 ) goto L_10098edd8;  /* 0x10098edd4 */
    goto L_10098ed78;  /* 0x10098edd4 */
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x10098ee2c */
    goto L_10098ee40;  /* dispatch[1] */  /* 0x10098ee3c */
    /* 0x10098ee88: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6f4) = 0x0;  /* 0x10098eea0 */
    goto L_10098eeb4;  /* dispatch[0] */  /* 0x10098eeb0 */
    *(uint64_t *)(frame + 0x88) = 0x1;  /* 0x10098eebc */
    *(uint64_t *)(frame + 0x6d4) = ((0x88222180 | ~ 0x109907bee2b3ef) + 0x3a53af09 < 0xb3f655d0 ? 1 : 0);  /* 0x10098ef28 */
    if (((0x88222180 | ~ 0x109907bee2b3ef) + 0x3a53af09 < 0xb3f655d0 ) goto L_10098efdc;  /* 0x10098ef38 */
    goto L_10098ef3c;  /* 0x10098ef38 */
L_10098ef3c:;
    uint64_t v9_ef8c = 0xf59820f6 ^ (0xda0ac4a9 & (0x48086016 | ~ 0x56d16b4c) | ~ 0x5ed96b5e) | (0x48086016 | ~ 0x56d16b4c) | ~ 0x5ed96b5e & ~ 0xda0ac4a9;  /* 0x10098ef8c */
    uint64_t v8_ef90 = (0xda0ac4a9 & (0x48086016 | ~ 0x56d16b4c) | ~ 0x5ed96b5e) | (0x48086016 | ~ 0x56d16b4c) | ~ 0x5ed96b5e & ~ 0xda0ac4a9 & ~ v9_ef8c;  /* 0x10098ef90 */
    *(uint64_t *)(frame + 0x6c4) = (v8_ef90 == 0xf92d4011 ? 1 : 0);  /* 0x10098efa4 */
    if ((v8_ef90 == 0xf92d4011 ) goto L_10098efdc;  /* 0x10098efb4 */
    goto L_10098efb8;  /* 0x10098efb4 */
    *(uint64_t *)(frame + 0x6a4) = (0x1 == (*(uint64_t *)(frame + 0x70)) ? 1 : 0);  /* 0x10098efc8 */
    if ((0x1 == (*(uint64_t *)(frame + 0x70)) ) goto L_10098efe4;  /* 0x10098efd8 */
    goto L_10098d13c;  /* 0x10098efd8 */
    goto L_10098ef3c;  /* 0x10098efdc */
L_10098efe0:;
    goto L_10098d058;  /* 0x10098efe0 */
L_10098efe4:;
    id r_eff4 = [*(uint64_t *)(frame + 0x58) containsObject:*(uint64_t *)(frame + 0x80)];  /* 0x10098eff4 */
    *(uint64_t *)(frame + 0x70) = r_eff4;  /* 0x10098eff8 */
    *(uint64_t *)(frame + 0x684) = (r_eff4 == 0x0 ? 1 : 0);  /* 0x10098f00c */
    if ((r_eff4 == 0x0 ) goto L_1009903ec;  /* 0x10098f01c */
    goto L_10098cfec;  /* 0x10098f01c */
    *(uint64_t *)(frame + 0x774) = ((0x382c1011 & ~ (0x97fffaf6 & ~ 0x97533244)) | ~ 0xbe7d775b | ~ 0xfa2c9811 == 0x999b8085 ? 1 : 0);  /* 0x10098f078 */
    uint64_t v8_f080 = dispatch_table_101cf42f8[((0x382c1011 & ~ (0x97fffaf6 & ~ 0x97533244)) | ~ 0xbe7d775b | ~ 0xfa2c9811 == 0x999b8085 ? 1 : 0)];  /* 0x10098f080 */
    goto *(v8_f080);  /* unresolved indirect jump */  /* 0x10098f08c */
    _objc_release(0x0);  /* 0x10098f094 */
    /* 0x10098f0c0: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10098f0e8 */
    *(uint64_t *)(frame + 0x764) = ((0x1104c7d03 | ~ 0x9111d55d) >> 0x37 + 0xc365296c > 0xe75090ef ? 1 : 0);  /* 0x10098f0ec */
    if (((0x1104c7d03 | ~ 0x9111d55d) >> 0x37 + 0xc365296c > 0xe75090ef ) goto L_10098f098;  /* 0x10098f0fc */
    goto L_10098f100;  /* 0x10098f0fc */
    uint64_t v10_f158 = (0x6ccdee19 & ~ 0xa4125830 - 0x135ada442) & 0x17f344fa | ~ (0x6ccdee19 & ~ 0xa4125830 - 0x135ada442) | ~ 0x17f344fa + 0xe50bb0f9;  /* 0x10098f158 */
    *(uint64_t *)(frame + 0x744) = (v10_f158 < 0xce9a7ed8 ? 1 : 0);  /* 0x10098f16c */
    uint64_t v15_f1bc = (0x4f399a6e & ~ (0x7bafa135 / 0xa484fd0) + 0x4ad55984) | (0x7bafa135 / 0xa484fd0) + 0x4ad55984 & ~ 0x4f399a6e ^ (0x4f399a6e & ~ 0xc4831c90) | (0xc4831c90 & ~ 0x4f399a6e);  /* 0x10098f1bc */
    *(uint64_t *)(frame + 0x734) = ((v15_f1bc | ~ (0x7bafa135 / 0xa484fd0) + 0x4ad55984 | ~ 0xc4831c90) + 0x99674dc8 == 0x44e4734 ? 1 : 0);  /* 0x10098f1d4 */
    uint64_t v15_f1dc = dispatch_table_101cf4328[((v15_f1bc | ~ (0x7bafa135 / 0xa484fd0) + 0x4ad55984 | ~ 0xc4831c90) + 0x99674dc8 == 0x44e4734 ? 1 : 0)];  /* 0x10098f1dc */
    goto *(v15_f1dc);  /* unresolved indirect jump */  /* 0x10098f1e4 */
    *(uint64_t *)(frame + 0x88) = 0x4f399a6e & ~ 0xc4831c90;  /* 0x10098f1e8 */
    goto L_100990024;  /* 0x10098f1ec */
L_10098f1f0:;
    *(uint64_t *)(frame + 0x88) = 0x4f399a6e & ~ 0xc4831c90;  /* 0x10098f1f0 */
    *(uint64_t *)(frame + 0x844) = ((0x2935bdc65 & ~ 0x283595c41) > 0xc8207b76 ? 1 : 0);  /* 0x10098f26c */
    if (((0x2935bdc65 & ~ 0x283595c41) > 0xc8207b76 ) goto L_10099094c;  /* 0x10098f27c */
    goto L_100990954;  /* 0x10098f27c */
    *(uint64_t *)(frame + 0x88) = 0x4f399a6e & ~ 0xc4831c90;  /* 0x10098f280 */
    *(uint64_t *)(frame + 0x884) = ((0x11a499ba88a603c | ~ 0xcfb36833) != 0x974f1dd3 ? 1 : 0);  /* 0x10098f2b8 */
    *(uint64_t *)(frame + 0x874) = 0x0;  /* 0x10098f2f8 */
    goto L_1009908f4;  /* dispatch[0] */  /* 0x10098f308 */
    *(uint64_t *)(frame + 0x88) = 0x4f399a6e & ~ 0xc4831c90;  /* 0x10098f30c */
    _objc_release(0x15c1211a);  /* 0x10098f314 */
    goto L_10098f5e0;  /* 0x10098f318 */
L_10098f31c:;
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10098f31c */
    *(uint64_t *)(frame + 0x8f4) = 0x1;  /* 0x10098f398 */
    goto L_10098f3b4;  /* dispatch[1] */  /* 0x10098f3a8 */
    _objc_release(0x42573362);  /* 0x10098f3b0 */
    _objc_release(0x42573362);  /* 0x10098f40c */
    *(uint64_t *)(frame + 0x8e4) = ((0x8a563e52 & ~ 0xeda28736 - 0xf24af7b6) + 0x9a517d43 & ~ 0x73e0d350 * 0x3f206c27 > 0x9afa0e4b ? 1 : 0);  /* 0x10098f410 */
    uint64_t v8_f418 = dispatch_table_101cf4228[((0x8a563e52 & ~ 0xeda28736 - 0xf24af7b6) + 0x9a517d43 & ~ 0x73e0d350 * 0x3f206c27 > 0x9afa0e4b ? 1 : 0)];  /* 0x10098f418 */
    goto *(v8_f418);  /* unresolved indirect jump */  /* 0x10098f420 */
    *(uint64_t *)(frame + 0x8c4) = ((0x9f750141 | ~ 0x642424d1) & ~ 0x64fc7042 + 0x813e6d06 > 0x5247c9d7 ? 1 : 0);  /* 0x10098f480 */
    /* 0x10098f4c4: umull x15, w15, w13 */
    uint64_t v15_f4f0 = (0x13ed6495 & ~ 0x4) | (0x4 & ~ 0x13ed6495) ^ (0x13ed6495 & ~ 0x466dc196) | (0x466dc196 & ~ 0x13ed6495) | ~ (0x4 | ~ 0x466dc196);  /* 0x10098f4f0 */
    *(uint64_t *)(frame + 0x8b4) = (v15_f4f0 < 0x73842795 ? 1 : 0);  /* 0x10098f4fc */
    if ((v15_f4f0 < 0x73842795 ) goto L_1009908d0;  /* 0x10098f50c */
    goto L_10098f49c;  /* 0x10098f50c */
    *(uint64_t *)(frame + 0x88) = 0x13ed6495 & ~ 0x466dc196;  /* 0x10098f510 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x10098f578 */
    /* 0x10098f5b0: umull x14, w14, w12 */
    uint64_t v14_f5c0 = (0xc44863fd & ~ (0xe34d3855 & ~ 0xc8d793f8)) >> 0x3e ^ 0x5507e719 + (0xc44863fd & ~ (0xe34d3855 & ~ 0xc8d793f8)) >> 0x3e & 0x5507e719;  /* 0x10098f5c0 */
    *(uint64_t *)(frame + 0xac4) = (v14_f5c0 > 0x2da77da6 ? 1 : 0);  /* 0x10098f5cc */
    if ((v14_f5c0 > 0x2da77da6 ) goto L_10098f5e0;  /* 0x10098f5dc */
    goto L_10098f59c;  /* 0x10098f5dc */
L_10098f5e0:;
    *(uint64_t *)(frame + 0xa74) = 0x1;  /* 0x10098f650 */
    goto L_10098f66c;  /* dispatch[1] */  /* 0x10098f660 */
    _objc_release(((0x1104c7d03 | ~ 0x9111d55d) >> 0x37 + 0xc365296c > 0xe75090ef ? 1 : 0));  /* 0x10098f668 */
    _objc_release(((0x1104c7d03 | ~ 0x9111d55d) >> 0x37 + 0xc365296c > 0xe75090ef ? 1 : 0));  /* 0x10098f6d4 */
    *(uint64_t *)(frame + 0xa64) = ((0x209cf5aadff33e20 & ~ 0x769b2291) | ~ 0x209cf5aafffb3eb1 * 0x460d18a2 | 0x276ac93 < 0x5a16c2fa ? 1 : 0);  /* 0x10098f6d8 */
    uint64_t v8_f6e0 = dispatch_table_101cf4158[((0x209cf5aadff33e20 & ~ 0x769b2291) | ~ 0x209cf5aafffb3eb1 * 0x460d18a2 | 0x276ac93 < 0x5a16c2fa ? 1 : 0)];  /* 0x10098f6e0 */
    goto *(v8_f6e0);  /* unresolved indirect jump */  /* 0x10098f6e8 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10098f6ec */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x10098f74c */
    *(uint64_t *)(frame + 0x924) = 0x1;  /* 0x10098f7a0 */
    goto L_1009908d0;  /* dispatch[1] */  /* 0x10098f7b0 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10098f7b4 */
    /* 0x10098f834: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb14) = 0x1;  /* 0x10098f84c */
    *(uint64_t *)(frame + 0xb04) = ((0xffffffff8b044ed6 & ~ 0x9aee6340) - (0x9aee6340 & ~ 0xffffffff8b044ed6) + 0xfffffffff1fd2a54 < 0x17751a0f ? 1 : 0);  /* 0x10098f890 */
    uint64_t v13_f898 = dispatch_table_101cf4118[((0xffffffff8b044ed6 & ~ 0x9aee6340) - (0x9aee6340 & ~ 0xffffffff8b044ed6) + 0xfffffffff1fd2a54 < 0x17751a0f ? 1 : 0)];  /* 0x10098f898 */
    goto *(v13_f898);  /* unresolved indirect jump */  /* 0x10098f8a0 */
    _objc_release(0x42573362);  /* 0x10098f8a8 */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x10098f8ec */
    goto L_100990868;  /* dispatch[1] */  /* 0x10098f900 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10098f904 */
    /* 0x10098f934: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xea4) = ((0x39c46bc7 / 0x63e60d27) >> 0x3e * 0xf120c09f | 0x530e5702 < 0x16224204 ? 1 : 0);  /* 0x10098f968 */
    /* 0x10098f99c: umull x15, w15, w12 */
    uint64_t v15_f9c0 = (0x1dbd6d6e & ~ (0xbf9fcc56 | ~ 0xa8221237) >> 0x3e) | (0xbf9fcc56 | ~ 0xa8221237) >> 0x3e & ~ 0x1dbd6d6e ^ (0x1dbd6d6e & ~ 0x24c2835) | (0x24c2835 & ~ 0x1dbd6d6e);  /* 0x10098f9c0 */
    /* 0x10098f9cc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xe94) = ((v15_f9c0 | ~ (0xbf9fcc56 | ~ 0xa8221237) >> 0x3e | ~ 0x24c2835) >> 0x38 > 0x141a24f6 ? 1 : 0);  /* 0x10098f9dc */
    uint64_t v15_f9e4 = dispatch_table_101cf3ea8[((v15_f9c0 | ~ (0xbf9fcc56 | ~ 0xa8221237) >> 0x3e | ~ 0x24c2835) >> 0x38 > 0x141a24f6 ? 1 : 0)];  /* 0x10098f9e4 */
    goto *(v15_f9e4);  /* unresolved indirect jump */  /* 0x10098f9ec */
    *(uint64_t *)(frame + 0x88) = 0x1dbd6d6e & ~ 0x24c2835;  /* 0x10098f9f0 */
    *(uint64_t *)(frame + 0x974) = 0x0;  /* 0x10098fa5c */
    /* 0x10098fa9c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x964) = ((0xedc8ff1f & ~ 0x1c8a70e) | 0xb7ff7ffd >> 0x3b < 0x9fa76e03 ? 1 : 0);  /* 0x10098faac */
    if (((0xedc8ff1f & ~ 0x1c8a70e) | 0xb7ff7ffd >> 0x3b < 0x9fa76e03 ) goto L_1009908d0;  /* 0x10098fabc */
    goto L_10098fa84;  /* 0x10098fabc */
    *(uint64_t *)(frame + 0x88) = 0x1dbd6d6e & ~ 0x24c2835;  /* 0x10098fac0 */
    /* 0x10098fb08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1054) = ((0x33c3164d | ~ 0x16e6cfa6) ^ 0x2a909056 | ~ 0x6bf2d876 >> 0x3c > 0x25480f6a ? 1 : 0);  /* 0x10098fb20 */
    *(uint64_t *)(frame + 0x1044) = ((0x8be3506c & ~ 0x2e474a29) | 0xb0b94538 + 0x4a07192 | 0x67fbac64 != 0x821124cd ? 1 : 0);  /* 0x10098fb68 */
    if (((0x8be3506c & ~ 0x2e474a29) | 0xb0b94538 + 0x4a07192 | 0x67fbac64 != 0x821124cd ) goto L_100990024;  /* 0x10098fb78 */
    goto L_10098fb44;  /* 0x10098fb78 */
    *(uint64_t *)(frame + 0x88) = 0x1dbd6d6e & ~ 0x24c2835;  /* 0x10098fb7c */
    *(uint64_t *)(frame + 0xfb4) = 0x1;  /* 0x10098fbf4 */
    *(uint64_t *)(frame + 0xfa4) = 0x0;  /* 0x10098fc50 */
    goto L_100990024;  /* dispatch[0] */  /* 0x10098fc60 */
    *(uint64_t *)(frame + 0x88) = 0x1dbd6d6e & ~ 0x24c2835;  /* 0x10098fc64 */
    uint64_t v10_fcbc = (0xe92ca7dd / 0xc3c6187) | 0x6a5d39e4 madd (0xe92ca7dd / 0xc3c6187) & 0x6a5d39e4 + (0xe92ca7dd / 0xc3c6187) | 0x6a5d39e4 madd (0xe92ca7dd / 0xc3c6187) & 0x6a5d39e4 ^ 0x9a918a91;  /* 0x10098fcbc */
    uint64_t v10_fccc = (v10_fcbc - (0xe92ca7dd / 0xc3c6187) | 0x6a5d39e4 madd (0xe92ca7dd / 0xc3c6187) & 0x6a5d39e4 & ~ 0x9a918a91) & 0x56583014;  /* 0x10098fccc */
    *(uint64_t *)(frame + 0xe64) = (v10_fccc < 0x2627570d ? 1 : 0);  /* 0x10098fce0 */
    uint64_t v14_fd20 = (0x1758a7d38 | ~ 0x5049a0e0) ^ 0xb211b067 + (0x1758a7d38 | ~ 0x5049a0e0) ^ 0xb211b067 ^ 0xe8be6dbf - (0x1758a7d38 | ~ 0x5049a0e0) ^ 0xb211b067 & ~ 0xe8be6dbf;  /* 0x10098fd20 */
    *(uint64_t *)(frame + 0xe54) = (v14_fd20 < 0xccbbdd59 ? 1 : 0);  /* 0x10098fd2c */
    if ((v14_fd20 < 0xccbbdd59 ) goto L_10098fcfc;  /* 0x10098fd3c */
    goto L_10098fd40;  /* 0x10098fd3c */
    *(uint64_t *)(frame + 0x604) = 0x1;  /* 0x10098fd4c */
    goto *(0x8008879f009907f0);  /* unresolved indirect jump */  /* 0x10098fd60 */
    uint64_t v10_fdc4 = (0x8c3206c4 & ~ 0x334b7bbf - 0x14bab843f) | 0x2b227348 madd (0x8c3206c4 & ~ 0x334b7bbf - 0x14bab843f) & 0x2b227348 madd 0x86a838d9;  /* 0x10098fdc4 */
    *(uint64_t *)(frame + 0x4f4) = (v10_fdc4 > 0x892f2cff ? 1 : 0);  /* 0x10098fdd8 */
    /* 0x10098fdfc: eon w14, w14, w15 */
    *(uint64_t *)(frame + 0x4e4) = ((0xd35e74ed & ~ (0x86821685 | ~ 0x5a5875bc)) | 0x7d08ffea != 0xe3ef81ad ? 1 : 0);  /* 0x10098fe14 */
    if (((0xd35e74ed & ~ (0x86821685 | ~ 0x5a5875bc)) | 0x7d08ffea != 0xe3ef81ad ) goto L_10098c58c;  /* 0x10098fe24 */
    goto L_10098fdf4;  /* 0x10098fe24 */
    *(uint64_t *)(frame + 0x11f4) = 0x1;  /* 0x10098fe78 */
    goto L_10098fe8c;  /* dispatch[1] */  /* 0x10098fe88 */
    *(uint64_t *)(frame + 0x11e4) = ((0x9a1fa1cf / 0xc2f302e8) ^ 0xf28c74c5 + 0xad66be3b < 0xdc1a9409 ? 1 : 0);  /* 0x10098fecc */
    if (((0x9a1fa1cf / 0xc2f302e8) ^ 0xf28c74c5 + 0xad66be3b < 0xdc1a9409 ) goto L_10098fee0;  /* 0x10098fedc */
    goto L_10098fe8c;  /* 0x10098fedc */
    *(uint64_t *)(frame + 0x68) = 0x8d0b45b22e5102ca;  /* 0x10098fee0 */
    /* 0x10098ff08: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11c4) = ((0x503584 & ~ (0x9f7f8cc0 / 0x7afe5044) >> 0x37) < 0x681fdc6b ? 1 : 0);  /* 0x10098ff2c */
    if (((0x503584 & ~ (0x9f7f8cc0 / 0x7afe5044) >> 0x37) < 0x681fdc6b ) goto L_100990a60;  /* 0x10098ff74 */
    goto L_100990a60;  /* 0x10098ff74 */
    /* 0x10098ffc4: umull x9, w9, w10 */
    uint64_t v9_ffdc = (0xdca2a3d / 0xacd92ec5) + 0x4fc3c0c0 >> 0x4 >> 0x36 | ~ 0xab8a1d8d | ~ (0xdca2a3d / 0xacd92ec5) + 0x4fc3c0c0 >> 0x4 >> 0x36 | 0xab8a1d8d;  /* 0x10098ffdc */
    *(uint64_t *)(frame + 0x514) = (v9_ffdc == 0xf4584661 ? 1 : 0);  /* 0x100990010 */
    if ((v9_ffdc == 0xf4584661 ) goto L_10098ff78;  /* 0x100990020 */
    goto L_10098fd64;  /* 0x100990020 */
L_100990024:;
    /* 0x10099008c: umull x8, w8, w9 */
    uint64_t v8_a0 = ((0xcb70b6f7 / 0x93c02c0f) | 0x5f882614 madd (0xcb70b6f7 / 0x93c02c0f) & 0x5f882614 - 0x2e473048 >> 0x3f > 0xde9e62f6 ? 1 : 0);  /* 0x1009900a0 */
    *(uint64_t *)(frame + 0x5c4) = v8_a0;  /* 0x1009900a4 */
    goto *(dispatch_101cf43f8[v8_a0]);  /* table 101cf43f8, 64 entries; first: 0x100990774, 0x10099076c, 0x100990684, 0x10099076c, 0x1009906f8, 0x100990700 ... */  /* 0x1009900b8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != 0x101cf4448) goto L_1009900f8;  /* 0x1009900d0 */
L_1009900d4:;
    return 0x19f510cc;  /* 0x1009900f4 */
L_1009900f8:;
    uint64_t t_f8 = (uint64_t)___stack_chk_fail(0x19f510cc, 0x24c2835 & ~ 0x1dbd6d6e, *(uint64_t *)(frame + 0x80));  /* 0x1009900f8 */
    _objc_retain(0x308d742d);  /* 0x100990100 */
    /* 0x100990120: umull x8, w8, w9 */
    _objc_retain(0x308d742d);  /* 0x100990150 */
    *(uint64_t *)(frame + 0x12a4) = 0x0;  /* 0x100990154 */
    goto L_1009900fc;  /* dispatch[0] */  /* 0x100990164 */
    *(uint64_t *)(frame + 0x8) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100990174 */
    id r_188 = [0x308d742d countByEnumeratingWithState:(sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40 objects:(sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40 - 0x80 count:0x10];  /* 0x100990188 */
    *(uint64_t *)(frame + 0x70) = r_188;  /* 0x10099018c */
    uint64_t v10_1e8 = (0x7daf9b65 / 0xb6db5ad1) + 0x6fae6f0c | 0xabc3b138 madd (0x7daf9b65 / 0xb6db5ad1) + 0x6fae6f0c & 0xabc3b138 & 0x87b8b020;  /* 0x1009901e8 */
    *(uint64_t *)(frame + 0x1284) = (v10_1e8 < 0xf4aa1238 ? 1 : 0);  /* 0x1009901fc */
    if ((v10_1e8 < 0xf4aa1238 ) goto L_100990218;  /* 0x100990214 */
    goto L_10099025c;  /* 0x100990214 */
    *(uint64_t *)(frame + 0x1274) = 0x1;  /* 0x100990248 */
    goto L_1009902a0;  /* dispatch[1] */  /* 0x100990258 */
    *(uint64_t *)(frame + 0x1274) = 0x1;  /* 0x10099028c */
    goto L_1009902a0;  /* dispatch[1] */  /* 0x10099029c */
    uint64_t v8_30c = (0xffffffff6cfdd8ad & ~ 0x7f94e7d2 - 0xfffffffe8067182c) + 0xe9aaa0bc + 0x81b + 0x3a7 - 0xe9aaa0bc + 0xd77e843b - (0xffffffff6cfdd8ad & ~ 0x7f94e7d2 - 0xfffffffe8067182c) + 0xe9aaa0bc + 0x81b + 0x3a7 - 0xe9aaa0bc & 0xd77e843b;  /* 0x10099030c */
    *(uint64_t *)(frame + 0x1254) = (v8_30c > 0xa278beb ? 1 : 0);  /* 0x100990320 */
    *(uint64_t *)(frame + 0x1244) = 0x1;  /* 0x100990328 */
    goto *(0x8008879f0099033c);  /* unresolved indirect jump */  /* 0x100990338 */
    *(uint64_t *)(frame + 0x1234) = (r_188 == 0x0 ? 1 : 0);  /* 0x10099034c */
    if ((r_188 == 0x0 ) goto L_1009903ec;  /* 0x10099035c */
    goto L_100990360;  /* 0x10099035c */
    /* 0x100990394: umull x10, w10, w11 */
    uint64_t v10_3c0 = (0xd5dfb7fb & ~ 0x41d633c9) >> 0x3e & ~ 0xc8fe14a8 + 0x4a73f97e - (0x4a73f97e & ~ (0xd5dfb7fb & ~ 0x41d633c9) >> 0x3e & ~ 0xc8fe14a8);  /* 0x1009903c0 */
    *(uint64_t *)(frame + 0x1224) = (v10_3c0 < 0x8ac5511f ? 1 : 0);  /* 0x1009903d4 */
    if ((v10_3c0 < 0x8ac5511f ) goto L_1009909dc;  /* 0x1009903e8 */
    goto L_1009909dc;  /* 0x1009903e8 */
    *(uint64_t *)(frame + 0x674) = 0x1;  /* 0x100990454 */
    goto L_100990474;  /* dispatch[1] */  /* 0x100990468 */
    _objc_release(0x308d742d);  /* 0x100990470 */
    uint64_t v8_4a4 = (0xe0a37249 & ~ 0x897e45ac - 0x14a80aa2e) + 0x8c14505f & ~ (0x849b6d15 ^ (0xe0a37249 & ~ 0x897e45ac - 0x14a80aa2e) + 0x8c14505f);  /* 0x1009904a4 */
    _objc_release(0x308d742d);  /* 0x1009904c8 */
    *(uint64_t *)(frame + 0x664) = ((v8_4a4 & 0x63d2d8a9) < 0x9cda57ea ? 1 : 0);  /* 0x1009904cc */
    if (((v8_4a4 & 0x63d2d8a9) < 0x9cda57ea ) goto L_1009904e0;  /* 0x1009904dc */
    goto L_100990474;  /* 0x1009904dc */
    _objc_release(0x308d742d);  /* 0x1009904e4 */
L_1009904e8:;
    uint64_t v10_53c = (0x14048 & ~ 0x5b727313) - (0x5b727313 & ~ 0x14048) & ~ 0x9e7b984b - (0x9e7b984b & ~ (0x14048 & ~ 0x5b727313) - (0x5b727313 & ~ 0x14048));  /* 0x10099053c */
    *(uint64_t *)(frame + 0x564) = (v10_53c < 0xcc94d3bd ? 1 : 0);  /* 0x100990550 */
    uint64_t v14_58c = (0x11761ad56 & ~ 0x75131b0e) - (0x75131b0e & ~ 0x11761ad56) + 0x6ced56da - (0x11761ad56 & ~ 0x75131b0e) - (0x75131b0e & ~ 0x11761ad56) & 0x6ced56da;  /* 0x10099058c */
    *(uint64_t *)(frame + 0x554) = ((v14_58c ^ 0x4015f2eb) < 0xf66e0dab ? 1 : 0);  /* 0x10099059c */
    if (((v14_58c ^ 0x4015f2eb) < 0xf66e0dab ) goto L_1009900bc;  /* 0x1009905ac */
    goto L_10099056c;  /* 0x1009905ac */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1009905b0 */
    /* 0x1009905d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xff4) = 0x1;  /* 0x100990618 */
    *(uint64_t *)(frame + 0xfe4) = ((0x4b100034933ed94c & ~ 0x2dced6a2) | ~ 0x4b100034bffedfee < 0x6b6d9e84 ? 1 : 0);  /* 0x100990668 */
    if (((0x4b100034933ed94c & ~ 0x2dced6a2) | ~ 0x4b100034bffedfee < 0x6b6d9e84 ) goto L_100990024;  /* 0x100990678 */
    goto L_10099063c;  /* 0x100990678 */
    __Unwind_Resume(0, @selector(countByEnumeratingWithState:objects:count:), (sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40);  /* 0x100990680 */
    /* 0x1009906a0: umull x8, w8, w9 */
    uint64_t v8_6d0 = (0xf2873872 / 0xc6583b88) >> 0x3b + (0x17353d32 | ~ (0xf2873872 / 0xc6583b88) >> 0x3b) + 0x1 | 0xe4b39037 & ~ (0xf2873872 / 0xc6583b88) >> 0x3b + (0x17353d32 | ~ (0xf2873872 / 0xc6583b88) >> 0x3b) + 0x1 & ~ 0xe4b39037;  /* 0x1009906d0 */
    *(uint64_t *)(frame + 0x584) = (v8_6d0 != 0x739956dd ? 1 : 0);  /* 0x1009906e4 */
    if ((v8_6d0 != 0x739956dd ) goto L_100990700;  /* 0x1009906f4 */
    goto L_1009906f8;  /* 0x1009906f4 */
    _objc_release((sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40 - 0x80);  /* 0x1009906fc */
    /* 0x100990738: umull x8, w8, w9 */
    _objc_release((sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40 - 0x80);  /* 0x100990754 */
    *(uint64_t *)(frame + 0x574) = 0x0;  /* 0x100990758 */
    goto L_10099067c;  /* dispatch[0] */  /* 0x100990768 */
    _objc_release((sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40 - 0x80);  /* 0x100990770 */
    uint64_t v8_7b0 = (0x0 & ~ (0x2039edb7 / 0x71a604dc) - 0x0 + 0x40c34d55 & 0x81bb0246) | (0x2039edb7 / 0x71a604dc) - 0x0 + 0x40c34d55 & 0x81bb0246 & ~ 0x0;  /* 0x1009907b0 */
    _objc_release((sp - 0x1) - 0x40 - 0x80 - 0x10 - 0x20 - 0x40 - 0x80);  /* 0x1009907d0 */
    *(uint64_t *)(frame + 0x5b4) = ((v8_7b0 ^ (0x0 & ~ 0x308d742d) | (0x308d742d & ~ 0x0)) > 0xcd4ba6d0 ? 1 : 0);  /* 0x1009907d4 */
    if (((v8_7b0 ^ (0x0 & ~ 0x308d742d) | (0x308d742d & ~ 0x0)) > 0xcd4ba6d0 ) goto L_10099076c;  /* 0x1009907e4 */
    goto L_100990684;  /* 0x1009907e4 */
    _objc_release(0x308d742d);  /* 0x1009907ec */
    _objc_release(0x308d742d);  /* 0x100990848 */
    *(uint64_t *)(frame + 0x5f4) = 0x0;  /* 0x10099084c */
    goto L_1009907e8;  /* dispatch[0] */  /* 0x10099085c */
    _objc_release(((v8_4a4 & 0x63d2d8a9) < 0x9cda57ea ? 1 : 0));  /* 0x100990864 */
    /* 0x100990884: umull x8, w8, w9 */
    _objc_release(((v8_4a4 & 0x63d2d8a9) < 0x9cda57ea ? 1 : 0));  /* 0x1009908b8 */
    *(uint64_t *)(frame + 0x634) = ((0x2c647ec4 / 0xcb6df54b) >> 0x3e | 0x0 & ~ (0x2c647ec4 / 0xcb6df54b) >> 0x3e & 0x0 | 0x8c8015ea > 0xf200ea0d ? 1 : 0);  /* 0x1009908bc */
    uint64_t v8_8c4 = dispatch_table_101cf43c8[((0x2c647ec4 / 0xcb6df54b) >> 0x3e | 0x0 & ~ (0x2c647ec4 / 0xcb6df54b) >> 0x3e & 0x0 | 0x8c8015ea > 0xf200ea0d ? 1 : 0)];  /* 0x1009908c4 */
    goto *(v8_8c4);  /* unresolved indirect jump */  /* 0x1009908cc */
    *(uint64_t *)(frame + 0x604) = 0x1;  /* 0x1009908dc */
    goto *(0x8008879f009907f0);  /* unresolved indirect jump */  /* 0x1009908f0 */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x100990934 */
    goto L_100990868;  /* dispatch[1] */  /* 0x100990948 */
    _objc_release(0x0);  /* 0x100990950 */
    uint64_t v10_988 = 0x96e00eb1 & ~ ((0x2c647ec4 / 0xcb6df54b) >> 0x3e | 0x0 & ~ (0x2c647ec4 / 0xcb6df54b) >> 0x3e & 0x0 | 0x8c8015ea > 0xf200ea0d ? 1 : 0);  /* 0x100990988 */
    uint64_t v11_98c = ((0x2c647ec4 / 0xcb6df54b) >> 0x3e | 0x0 & ~ (0x2c647ec4 / 0xcb6df54b) >> 0x3e & 0x0 | 0x8c8015ea > 0xf200ea0d ? 1 : 0) & ~ 0x96e00eb1;  /* 0x10099098c */
    /* 0x1009909a4: umull x8, w8, w9 */
    uint64_t v26_9bc = ((0x96e00eb1 & ~ 0xd0ff89d8863f080) | (0xd0ff89d8863f080 & ~ 0x96e00eb1) ^ (v10_988 | v11_98c) >> 0x3e | 0x308d742d < 0x66f1efd3 ? 1 : 0);  /* 0x1009909bc */
    _objc_release(0x0);  /* 0x1009909c4 */
    *(uint64_t *)(frame + 0x834) = v26_9bc;  /* 0x1009909c8 */
    goto *(dispatch_101cf4288[v26_9bc]);  /* table 101cf4288, 64 entries; first: 0x10099094c, 0x1009908f4, 0x10098ebb8, 0x10098ebb0, 0x10098ec2c, 0x10098ebb8 ... */  /* 0x1009909d8 */
    uint64_t v11_a08 = (0xf57df73 | ~ 0xae46e099) & ~ (0xf57df73 & ~ 0xae46e099) | ~ 0x66f1efd3 * (0xf57df73 | ~ 0xae46e099) & ~ (0xf57df73 & ~ 0xae46e099) & ~ 0x66f1efd3;  /* 0x100990a08 */
    uint64_t v10_a14 = (0x66f1efd3 | ~ (0xf57df73 | ~ 0xae46e099) & ~ (0xf57df73 & ~ 0xae46e099)) madd (0x66f1efd3 & ~ (0xf57df73 | ~ 0xae46e099) & ~ (0xf57df73 & ~ 0xae46e099));  /* 0x100990a14 */
    /* 0x100990a30: umull x10, w10, w11 */
    uint64_t v11_a44 = ((v10_a14 | ~ dispatch_table_101cf4288[v26_9bc]) & ~ (v10_a14 & ~ dispatch_table_101cf4288[v26_9bc]) >> 0x3f > 0xda2414b9 ? 1 : 0);  /* 0x100990a44 */
    *(uint64_t *)(frame + 0x1214) = v11_a44;  /* 0x100990a4c */
    goto *(dispatch_101cf3c68[v11_a44]);  /* table 101cf3c68, 64 entries; first: 0x10098fe28, 0x1009909dc, 0x10098fe8c, 0x10098fe8c, 0x10098fe8c, 0x10098fee0 ... */  /* 0x100990a5c */
    uint64_t v9_a8c = (dispatch_table_101cf4288[v26_9bc] & ~ 0x79e28a6a) | (0x79e28a6a & ~ dispatch_table_101cf4288[v26_9bc]) ^ (dispatch_table_101cf4288[v26_9bc] & ~ 0x4bed3154) | (0x4bed3154 & ~ dispatch_table_101cf4288[v26_9bc]);  /* 0x100990a8c */
    /* 0x100990aa0: umull x9, w9, w11 */
    /* 0x100990ab4: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x11b4) = ((*(uint64_t *)(0x6b6d9e84 + 0x10)) + (v9_a8c | ~ (0x79e28a6a | ~ 0x4bed3154)) >> 0x3e >> 0x3a != 0xa32b1aaf ? 1 : 0);  /* 0x100990acc */
    uint64_t v9_ad4 = dispatch_table_101cf3ca8[((*(uint64_t *)(0x6b6d9e84 + 0x10)) + (v9_a8c | ~ (0x79e28a6a | ~ 0x4bed3154)) >> 0x3e >> 0x3a != 0xa32b1aaf ? 1 : 0)];  /* 0x100990ad4 */
    goto *(v9_ad4);  /* unresolved indirect jump */  /* 0x100990adc */
}
