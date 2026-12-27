// C / non-method helpers around 0x100a10000 (7 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100a136f4..0x100a13b44 (276 insns) ----
uint64_t sub_100a136f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_3724;
    uint64_t v10_3a50;
    uint64_t v14_39b8;
    uint64_t v14_3ab4;
    uint64_t v15_39c4;
L_100a136f4:;
    *(uint64_t *)(frame + 0x100) = 0x4676;  /* 0x100a13720 */
    uint64_t t_3724 = sub_100b93e68(a0, a1, a2, a3, a4, a5);  /* 0x100a13724 */
    _objc_retainAutoreleasedReturnValue(t_3724);  /* 0x100a1372c */
    *(uint64_t *)(frame + 0xf4) = 0x101d06a28;  /* 0x100a13738 */
    *(uint64_t *)(frame + 0xe4) = 0x101d06a38;  /* 0x100a13744 */
    *(uint64_t *)(frame + 0xd0) = 0x4679;  /* 0x100a13750 */
    *(uint64_t *)(frame + 0xc4) = 0x101d06a48;  /* 0x100a1375c */
    *(uint64_t *)(frame + 0xb4) = 0x101d06a58;  /* 0x100a13768 */
    *(uint64_t *)(frame + 0xa4) = 0x101d06a68;  /* 0x100a13774 */
    *(uint64_t *)(frame + 0x94) = 0x101d06a78;  /* 0x100a13780 */
    *(uint64_t *)(frame + 0x84) = 0x101d06a88;  /* 0x100a1378c */
    *(uint64_t *)(frame + 0x70) = 0x467f;  /* 0x100a13798 */
    *(uint64_t *)(frame + 0x60) = 0x4681;  /* 0x100a137a4 */
    *(uint64_t *)(frame + 0x54) = 0x101d06a98;  /* 0x100a137b0 */
    *(uint64_t *)(frame + 0x44) = 0x101d06aa8;  /* 0x100a137bc */
    *(uint64_t *)(frame + 0x30) = 0x4677;  /* 0x100a137c8 */
    *(uint64_t *)(frame + 0x20) = 0x467a;  /* 0x100a137d4 */
    *(uint64_t *)(frame + 0x10) = 0x467d;  /* 0x100a137e0 */
    *(uint64_t *)(frame + 0x0) = 0x4682;  /* 0x100a137ec */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100a13848 */
    goto L_100a138b8;  /* dispatch[0] */  /* 0x100a13860 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100a138a4 */
    goto L_100a1390c;  /* dispatch[0] */  /* 0x100a138b4 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100a138f8 */
    goto L_100a1390c;  /* dispatch[0] */  /* 0x100a13908 */
    /* 0x100a13934: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100a13960 */
    uint64_t v14_39b8 = (0x6f01774d | ~ (0xe92b9a25 & ~ 0x99d9ebee) | ~ 0xf9fbfbef) madd (0x6f01774d & ~ (0xe92b9a25 & ~ 0x99d9ebee) | ~ 0xf9fbfbef);  /* 0x100a139b8 */
    /* 0x100a139c0: umull x15, w14, w12 */
    uint64_t v15_39c4 = (0xe92b9a25 & ~ 0x99d9ebee) | ~ 0xf9fbfbef | ~ 0x6f01774d * (0xe92b9a25 & ~ 0x99d9ebee) | ~ 0xf9fbfbef & ~ 0x6f01774d >> 0x20;  /* 0x100a139c4 */
    *(uint64_t *)(frame + 0xb0) = (0xbe7fefa4 < (v15_39c4 + (v14_39b8 ^ 0xedbfd531) - v15_39c4) ? 1 : 0);  /* 0x100a139d8 */
    if ((0xbe7fefa4 < (v15_39c4 + (v14_39b8 ^ 0xedbfd531) - v15_39c4) ) goto L_100a13984;  /* 0x100a139e8 */
    goto L_100a139ec;  /* 0x100a139e8 */
    *(uint64_t *)(frame + 0xa0) = (0 == 0x0 ? 1 : 0);  /* 0x100a139f4 */
    if ((0 == 0x0 ) goto L_100a13ae8;  /* 0x100a13a04 */
    goto L_100a13a08;  /* 0x100a13a04 */
    _objc_autoreleaseReturnValue(0);  /* 0x100a13a08 */
    uint64_t v10_3a50 = (0x76c66675 / 0xb02ab402) + (0x76c66675 / 0xb02ab402) ^ 0xeb9ccf0e - (0x76c66675 / 0xb02ab402) & ~ 0xeb9ccf0e * 0xd0d41779;  /* 0x100a13a50 */
    *(uint64_t *)(frame + 0x50) = ((v10_3a50 ^ 0xcf27a2f1) < 0x2f3842e ? 1 : 0);  /* 0x100a13a70 */
    uint64_t v14_3ab4 = (0x59571189 & ~ 0xcc4207e - 0xaeea4380) + 0x998c6d88 & 0x551be29 & 0xc7816a31 + (0x59571189 & ~ 0xcc4207e - 0xaeea4380) + 0x998c6d88 & 0x551be29 | 0xc7816a31;  /* 0x100a13ab4 */
    *(uint64_t *)(frame + 0x40) = (v14_3ab4 != 0x87ec2e1 ? 1 : 0);  /* 0x100a13ac0 */
    if ((v14_3ab4 != 0x87ec2e1 ) goto L_100a13ad4;  /* 0x100a13ad0 */
    goto L_100a13a8c;  /* 0x100a13ad0 */
    return 0;  /* 0x100a13ae4 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x100a13b2c */
    goto L_100a13b40;  /* dispatch[1] */  /* 0x100a13b3c */
    _abort(0, a1, a2);  /* 0x100a13b40 */
}

// ---- 0x100a13b44..0x100a189ec (5034 insns) ----
uint64_t sub_100a13b44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7b0];
    uint64_t r_5158;
    uint64_t r_52e8;
    uint64_t r_5814;
    uint64_t r_5e38;
    uint64_t r_608c;
    uint64_t r_6e90;
    uint64_t r_7330;
    uint64_t r_78e0;
    uint64_t r_7bd0;
    uint64_t r_7e94;
    uint64_t r_8388;
    uint64_t t_4a68;
    uint64_t t_4a70;
    uint64_t t_4af4;
    uint64_t t_4afc;
    uint64_t t_4bac;
    uint64_t t_4d90;
    uint64_t t_5160;
    uint64_t t_52f0;
    uint64_t t_7338;
    uint64_t t_78e8;
    uint64_t t_7e9c;
    uint64_t t_81e8;
    uint64_t t_81f0;
    uint64_t t_8208;
    uint64_t t_8210;
    uint64_t t_8378;
    uint64_t t_8390;
    uint64_t v10_5880;
    uint64_t v10_62fc;
    uint64_t v10_6748;
    uint64_t v10_67bc;
    uint64_t v10_6928;
    uint64_t v10_6dc0;
    uint64_t v10_6fb0;
    uint64_t v10_786c;
    uint64_t v10_8274;
    uint64_t v10_87e4;
    uint64_t v11_673c;
    uint64_t v11_68ac;
    uint64_t v11_6fb4;
    uint64_t v11_6fc0;
    uint64_t v11_7220;
    uint64_t v11_7254;
    uint64_t v11_75a8;
    uint64_t v11_7794;
    uint64_t v11_8494;
    uint64_t v11_84c8;
    uint64_t v11_89c0;
    uint64_t v12_7860;
    uint64_t v12_7b74;
    uint64_t v12_7b8c;
    uint64_t v12_8178;
    uint64_t v12_8268;
    uint64_t v12_86c8;
    uint64_t v13_7b60;
    uint64_t v13_7b90;
    uint64_t v14_5c28;
    uint64_t v14_6b88;
    uint64_t v14_74fc;
    uint64_t v14_7b64;
    uint64_t v14_7b70;
    uint64_t v14_82d0;
    uint64_t v14_844c;
    uint64_t v14_8734;
    uint64_t v15_71a0;
    uint64_t v15_71c4;
    uint64_t v15_77ec;
    uint64_t v16_7194;
    uint64_t v21_8340;
    uint64_t v23_79b4;
    uint64_t v23_8024;
    uint64_t v8_4b94;
    uint64_t v8_4fb0;
    uint64_t v8_50b4;
    uint64_t v8_5278;
    uint64_t v8_5288;
    uint64_t v8_5434;
    uint64_t v8_5498;
    uint64_t v8_55bc;
    uint64_t v8_56e0;
    uint64_t v8_5b4c;
    uint64_t v8_6428;
    uint64_t v8_64a0;
    uint64_t v8_6608;
    uint64_t v8_6668;
    uint64_t v8_67c8;
    uint64_t v8_6934;
    uint64_t v8_6c1c;
    uint64_t v8_6fc4;
    uint64_t v8_7004;
    uint64_t v8_73a8;
    uint64_t v8_7b04;
    uint64_t v8_7efc;
    uint64_t v8_7fc4;
    uint64_t v9_3be4;
    uint64_t v9_4c10;
    uint64_t v9_4f18;
    uint64_t v9_4fa4;
    uint64_t v9_50a8;
    uint64_t v9_7a30;
    uint64_t v9_7d30;
    uint64_t v9_7e70;
    uint64_t v9_87e8;
L_100a13b44:;
    *(uint64_t *)(frame + 0x398) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100a13b84 */
    *(uint64_t *)(frame + 0x1390) = 0x101d06ab8;  /* 0x100a13b94 */
    uint64_t v9_3be4 = (0xf05b6504 & ~ 0xf27321b - 0x1efd7bc23) - 0xbc12cd65 + 0x18d684b01 + 0xafeca91f - (0xf05b6504 & ~ 0xf27321b - 0x1efd7bc23) - 0xbc12cd65 + 0x18d684b01 & 0xafeca91f;  /* 0x100a13be4 */
    *(uint64_t *)(frame + 0x38c) = ((v9_3be4 | 0x57a00adc) madd (v9_3be4 & 0x57a00adc) < 0xe00c1de ? 1 : 0);  /* 0x100a13c1c */
    *(uint64_t *)(frame + 0x1380) = 0x101d06ac8;  /* 0x100a13c28 */
    *(uint64_t *)(frame + 0x1370) = 0x101c73840;  /* 0x100a13c34 */
    *(uint64_t *)(frame + 0x36c) = 0x468a;  /* 0x100a13c3c */
    *(uint64_t *)(frame + 0x1360) = 0x101c73840;  /* 0x100a13c40 */
    *(uint64_t *)(frame + 0x35c) = 0x468b;  /* 0x100a13c48 */
    *(uint64_t *)(frame + 0x1350) = 0x101d06ad8;  /* 0x100a13c54 */
    *(uint64_t *)(frame + 0x1340) = 0x101d06ae8;  /* 0x100a13c60 */
    *(uint64_t *)(frame + 0x1330) = 0x101d06af8;  /* 0x100a13c6c */
    *(uint64_t *)(frame + 0x1320) = 0x101c73840;  /* 0x100a13c70 */
    *(uint64_t *)(frame + 0x31c) = 0x468f;  /* 0x100a13c78 */
    *(uint64_t *)(frame + 0x1310) = 0x101d06b08;  /* 0x100a13c84 */
    *(uint64_t *)(frame + 0x1300) = 0x101d06b18;  /* 0x100a13c90 */
    *(uint64_t *)(frame + 0x12f0) = 0x101c73840;  /* 0x100a13c94 */
    *(uint64_t *)(frame + 0x12ec) = 0x4696;  /* 0x100a13c9c */
    *(uint64_t *)(frame + 0x12e0) = 0x101c73840;  /* 0x100a13ca0 */
    *(uint64_t *)(frame + 0x12dc) = 0x4693;  /* 0x100a13ca8 */
    *(uint64_t *)(frame + 0x12d0) = 0x101d06b28;  /* 0x100a13cb4 */
    *(uint64_t *)(frame + 0x12c0) = 0x101d06b38;  /* 0x100a13cc0 */
    *(uint64_t *)(frame + 0x12b0) = 0x101c73840;  /* 0x100a13cc4 */
    *(uint64_t *)(frame + 0x12ac) = 0x4696;  /* 0x100a13cc8 */
    *(uint64_t *)(frame + 0x12a0) = 0x101c73840;  /* 0x100a13ccc */
    *(uint64_t *)(frame + 0x129c) = 0x4697;  /* 0x100a13cdc */
    *(uint64_t *)(frame + 0x1290) = 0x101d06b48;  /* 0x100a13ce0 */
    *(uint64_t *)(frame + 0x1280) = 0x101d06b58;  /* 0x100a13cec */
    *(uint64_t *)(frame + 0x1270) = 0x101c73840;  /* 0x100a13cf8 */
    *(uint64_t *)(frame + 0x126c) = 0x469a;  /* 0x100a13d08 */
    *(uint64_t *)(frame + 0x1260) = 0x101c73840;  /* 0x100a13d0c */
    *(uint64_t *)(frame + 0x125c) = 0x469c;  /* 0x100a13d14 */
    *(uint64_t *)(frame + 0x1250) = 0x101d06b68;  /* 0x100a13d20 */
    *(uint64_t *)(frame + 0x1240) = 0x101d06b78;  /* 0x100a13d2c */
    *(uint64_t *)(frame + 0x1230) = 0x101c73840;  /* 0x100a13d30 */
    *(uint64_t *)(frame + 0x122c) = 0x469f;  /* 0x100a13d38 */
    *(uint64_t *)(frame + 0x1220) = 0x101d06b88;  /* 0x100a13d44 */
    *(uint64_t *)(frame + 0x1210) = 0x101d06b98;  /* 0x100a13d50 */
    *(uint64_t *)(frame + 0x1200) = 0x101c73840;  /* 0x100a13d54 */
    *(uint64_t *)(frame + 0x11fc) = 0x4784;  /* 0x100a13d5c */
    *(uint64_t *)(frame + 0x11f0) = 0x101d06ba8;  /* 0x100a13d68 */
    *(uint64_t *)(frame + 0x11e0) = 0x101d06bb8;  /* 0x100a13d74 */
    *(uint64_t *)(frame + 0x11d0) = 0x101c73840;  /* 0x100a13d78 */
    *(uint64_t *)(frame + 0x11cc) = 0x46a5;  /* 0x100a13d80 */
    *(uint64_t *)(frame + 0x11c0) = 0x101d06bc8;  /* 0x100a13d8c */
    *(uint64_t *)(frame + 0x11b0) = 0x101d06bd8;  /* 0x100a13d98 */
    *(uint64_t *)(frame + 0x11a0) = 0x101d06be8;  /* 0x100a13da4 */
    *(uint64_t *)(frame + 0x1190) = 0x101d06bf8;  /* 0x100a13db0 */
    *(uint64_t *)(frame + 0x1180) = 0x101d06c08;  /* 0x100a13dbc */
    *(uint64_t *)(frame + 0x1170) = 0x101c73840;  /* 0x100a13dc0 */
    *(uint64_t *)(frame + 0x116c) = 0x46ab;  /* 0x100a13dc8 */
    *(uint64_t *)(frame + 0x1160) = 0x101d06c18;  /* 0x100a13dd4 */
    *(uint64_t *)(frame + 0x1150) = 0x101d06c28;  /* 0x100a13de0 */
    *(uint64_t *)(frame + 0x1140) = 0x101c73840;  /* 0x100a13de4 */
    *(uint64_t *)(frame + 0x113c) = 0x46ae;  /* 0x100a13dec */
    *(uint64_t *)(frame + 0x1130) = 0x101d06c38;  /* 0x100a13df8 */
    *(uint64_t *)(frame + 0x1120) = 0x101d06c48;  /* 0x100a13e04 */
    *(uint64_t *)(frame + 0x1110) = 0x101c73840;  /* 0x100a13e08 */
    *(uint64_t *)(frame + 0x110c) = 0x46b2;  /* 0x100a13e10 */
    *(uint64_t *)(frame + 0x1100) = 0x101d06c58;  /* 0x100a13e1c */
    *(uint64_t *)(frame + 0x10f0) = 0x101d06c68;  /* 0x100a13e28 */
    *(uint64_t *)(frame + 0x10e0) = 0x101c73840;  /* 0x100a13e2c */
    *(uint64_t *)(frame + 0x10dc) = 0x46b6;  /* 0x100a13e34 */
    *(uint64_t *)(frame + 0x10d0) = 0x101d06c78;  /* 0x100a13e40 */
    *(uint64_t *)(frame + 0x10c0) = 0x101d06c88;  /* 0x100a13e4c */
    *(uint64_t *)(frame + 0x10b0) = 0x101c73840;  /* 0x100a13e50 */
    *(uint64_t *)(frame + 0x10ac) = 0x46b9;  /* 0x100a13e58 */
    *(uint64_t *)(frame + 0x10a0) = 0x101d06c98;  /* 0x100a13e64 */
    *(uint64_t *)(frame + 0x1090) = 0x101d06ca8;  /* 0x100a13e70 */
    *(uint64_t *)(frame + 0x1080) = 0x101c73840;  /* 0x100a13e74 */
    *(uint64_t *)(frame + 0x107c) = 0x46bd;  /* 0x100a13e7c */
    *(uint64_t *)(frame + 0x1070) = 0x101c73840;  /* 0x100a13e80 */
    *(uint64_t *)(frame + 0x106c) = 0x46be;  /* 0x100a13e88 */
    *(uint64_t *)(frame + 0x1060) = 0x101d06cb8;  /* 0x100a13e94 */
    *(uint64_t *)(frame + 0x1050) = 0x101d06cc8;  /* 0x100a13ea0 */
    *(uint64_t *)(frame + 0x1040) = 0x101c73840;  /* 0x100a13ea4 */
    *(uint64_t *)(frame + 0x103c) = 0x46c2;  /* 0x100a13eac */
    *(uint64_t *)(frame + 0x1030) = 0x101d06cd8;  /* 0x100a13eb8 */
    *(uint64_t *)(frame + 0x1020) = 0x101d06ce8;  /* 0x100a13ec4 */
    *(uint64_t *)(frame + 0x1010) = 0x101c73840;  /* 0x100a13ec8 */
    *(uint64_t *)(frame + 0x100c) = 0x46c5;  /* 0x100a13ed0 */
    *(uint64_t *)(frame + 0x1000) = 0x101d06cf8;  /* 0x100a13edc */
    *(uint64_t *)(frame + 0xff0) = 0x101d06d08;  /* 0x100a13ee8 */
    *(uint64_t *)(frame + 0xfe0) = 0x101c73840;  /* 0x100a13eec */
    *(uint64_t *)(frame + 0xfdc) = 0x46c9;  /* 0x100a13ef4 */
    *(uint64_t *)(frame + 0xfd0) = 0x101d06d18;  /* 0x100a13f00 */
    *(uint64_t *)(frame + 0xfc0) = 0x101d06d28;  /* 0x100a13f0c */
    *(uint64_t *)(frame + 0xfb0) = 0x101c73840;  /* 0x100a13f10 */
    *(uint64_t *)(frame + 0xfac) = 0x46cc;  /* 0x100a13f18 */
    *(uint64_t *)(frame + 0xfa0) = 0x101d06d38;  /* 0x100a13f24 */
    *(uint64_t *)(frame + 0xf90) = 0x101d06d48;  /* 0x100a13f30 */
    *(uint64_t *)(frame + 0xf80) = 0x101d06d58;  /* 0x100a13f3c */
    *(uint64_t *)(frame + 0xf70) = 0x101d06d68;  /* 0x100a13f48 */
    *(uint64_t *)(frame + 0xf60) = 0x101c73840;  /* 0x100a13f4c */
    *(uint64_t *)(frame + 0xf5c) = 0x46d2;  /* 0x100a13f54 */
    *(uint64_t *)(frame + 0xf50) = 0x101d06d78;  /* 0x100a13f60 */
    *(uint64_t *)(frame + 0xf40) = 0x101d06d88;  /* 0x100a13f6c */
    *(uint64_t *)(frame + 0xf30) = 0x101c73840;  /* 0x100a13f70 */
    *(uint64_t *)(frame + 0xf2c) = 0x46d5;  /* 0x100a13f78 */
    *(uint64_t *)(frame + 0xf20) = 0x101d06d98;  /* 0x100a13f84 */
    *(uint64_t *)(frame + 0xf10) = 0x101d06da8;  /* 0x100a13f90 */
    *(uint64_t *)(frame + 0xf00) = 0x101c73840;  /* 0x100a13f94 */
    *(uint64_t *)(frame + 0xefc) = 0x46d9;  /* 0x100a13f9c */
    *(uint64_t *)(frame + 0xef0) = 0x101d06db8;  /* 0x100a13fa8 */
    *(uint64_t *)(frame + 0xee0) = 0x101d06dc8;  /* 0x100a13fb4 */
    *(uint64_t *)(frame + 0xed0) = 0x101d06dd8;  /* 0x100a13fc0 */
    *(uint64_t *)(frame + 0xec0) = 0x101d06de8;  /* 0x100a13fcc */
    *(uint64_t *)(frame + 0xeb0) = 0x101c73840;  /* 0x100a13fd0 */
    *(uint64_t *)(frame + 0xeac) = 0x46df;  /* 0x100a13fd8 */
    *(uint64_t *)(frame + 0xea0) = 0x101d06df8;  /* 0x100a13fe4 */
    *(uint64_t *)(frame + 0xe90) = 0x101d06e08;  /* 0x100a13ff0 */
    *(uint64_t *)(frame + 0xe80) = 0x101c73840;  /* 0x100a13ff4 */
    *(uint64_t *)(frame + 0xe7c) = 0x46e2;  /* 0x100a13ffc */
    *(uint64_t *)(frame + 0xe70) = 0x101d06e18;  /* 0x100a14008 */
    *(uint64_t *)(frame + 0xe60) = 0x101d06e28;  /* 0x100a14014 */
    *(uint64_t *)(frame + 0xe50) = 0x101c73840;  /* 0x100a14018 */
    *(uint64_t *)(frame + 0xe4c) = 0x46e6;  /* 0x100a14020 */
    *(uint64_t *)(frame + 0xe40) = 0x101d06e38;  /* 0x100a1402c */
    *(uint64_t *)(frame + 0xe30) = 0x101d06e48;  /* 0x100a14038 */
    *(uint64_t *)(frame + 0xe20) = 0x101d06e58;  /* 0x100a14044 */
    *(uint64_t *)(frame + 0xe10) = 0x101d06e68;  /* 0x100a14050 */
    *(uint64_t *)(frame + 0xe00) = 0x101d06e78;  /* 0x100a1405c */
    *(uint64_t *)(frame + 0xdf0) = 0x101c73840;  /* 0x100a14060 */
    *(uint64_t *)(frame + 0xdec) = 0x46ec;  /* 0x100a14068 */
    *(uint64_t *)(frame + 0xde0) = 0x101c73840;  /* 0x100a1406c */
    *(uint64_t *)(frame + 0xddc) = 0x46ed;  /* 0x100a14074 */
    *(uint64_t *)(frame + 0xdd0) = 0x101d06e88;  /* 0x100a14080 */
    *(uint64_t *)(frame + 0xdc0) = 0x101d06e98;  /* 0x100a1408c */
    *(uint64_t *)(frame + 0xdb0) = 0x101c73840;  /* 0x100a14090 */
    *(uint64_t *)(frame + 0xdac) = 0x46f0;  /* 0x100a14098 */
    *(uint64_t *)(frame + 0xda0) = 0x101c73840;  /* 0x100a1409c */
    *(uint64_t *)(frame + 0xd9c) = 0x46f1;  /* 0x100a140a4 */
    *(uint64_t *)(frame + 0xd90) = 0x101d06ea8;  /* 0x100a140b0 */
    *(uint64_t *)(frame + 0xd80) = 0x101d06eb8;  /* 0x100a140bc */
    *(uint64_t *)(frame + 0xd70) = 0x101d06ec8;  /* 0x100a140c8 */
    *(uint64_t *)(frame + 0xd60) = 0x101d06ed8;  /* 0x100a140d4 */
    *(uint64_t *)(frame + 0xd50) = 0x101d06ee8;  /* 0x100a140e0 */
    *(uint64_t *)(frame + 0xd40) = 0x101c73840;  /* 0x100a140e4 */
    *(uint64_t *)(frame + 0xd3c) = 0x46f8;  /* 0x100a140ec */
    *(uint64_t *)(frame + 0xd30) = 0x101c73840;  /* 0x100a140f0 */
    *(uint64_t *)(frame + 0xd2c) = 0x46f9;  /* 0x100a140f8 */
    *(uint64_t *)(frame + 0xd20) = 0x101d06ef8;  /* 0x100a14104 */
    *(uint64_t *)(frame + 0xd10) = 0x101d06f08;  /* 0x100a14110 */
    *(uint64_t *)(frame + 0xd00) = 0x101d06f18;  /* 0x100a1411c */
    *(uint64_t *)(frame + 0xcf0) = 0x101d06f28;  /* 0x100a14128 */
    *(uint64_t *)(frame + 0xce0) = 0x101c73840;  /* 0x100a1412c */
    *(uint64_t *)(frame + 0xcdc) = 0x46ff;  /* 0x100a14134 */
    *(uint64_t *)(frame + 0xcd0) = 0x101d06f38;  /* 0x100a14140 */
    *(uint64_t *)(frame + 0xcc0) = 0x101d06f48;  /* 0x100a1414c */
    *(uint64_t *)(frame + 0xcb0) = 0x101d06f58;  /* 0x100a14158 */
    *(uint64_t *)(frame + 0xca0) = 0x101d06f68;  /* 0x100a14164 */
    *(uint64_t *)(frame + 0xc90) = 0x101c73840;  /* 0x100a14168 */
    *(uint64_t *)(frame + 0xc8c) = 0x4705;  /* 0x100a14170 */
    *(uint64_t *)(frame + 0xc80) = 0x101d06f78;  /* 0x100a1417c */
    *(uint64_t *)(frame + 0xc70) = 0x101d06f88;  /* 0x100a14188 */
    *(uint64_t *)(frame + 0xc60) = 0x101d06f98;  /* 0x100a14194 */
    *(uint64_t *)(frame + 0xc50) = 0x101d06fa8;  /* 0x100a141a0 */
    *(uint64_t *)(frame + 0xc40) = 0x101c73840;  /* 0x100a141a4 */
    *(uint64_t *)(frame + 0xc3c) = 0x470b;  /* 0x100a141ac */
    *(uint64_t *)(frame + 0xc30) = 0x101d06fb8;  /* 0x100a141b8 */
    *(uint64_t *)(frame + 0xc20) = 0x101d06fc8;  /* 0x100a141c4 */
    *(uint64_t *)(frame + 0xc10) = 0x101c73840;  /* 0x100a141c8 */
    *(uint64_t *)(frame + 0xc0c) = 0x470e;  /* 0x100a141d0 */
    *(uint64_t *)(frame + 0xc00) = 0x101d06fd8;  /* 0x100a141dc */
    *(uint64_t *)(frame + 0xbf0) = 0x101d06fe8;  /* 0x100a141e8 */
    *(uint64_t *)(frame + 0xbe0) = 0x101d06ff8;  /* 0x100a141f4 */
    *(uint64_t *)(frame + 0xbd0) = 0x101d07008;  /* 0x100a14200 */
    *(uint64_t *)(frame + 0xbc0) = 0x101d07018;  /* 0x100a1420c */
    *(uint64_t *)(frame + 0xbb0) = 0x101d07028;  /* 0x100a14218 */
    *(uint64_t *)(frame + 0xba0) = 0x101d07038;  /* 0x100a14224 */
    *(uint64_t *)(frame + 0xb90) = 0x101c73840;  /* 0x100a14228 */
    *(uint64_t *)(frame + 0xb8c) = 0x4717;  /* 0x100a14230 */
    *(uint64_t *)(frame + 0xb80) = 0x101d07048;  /* 0x100a1423c */
    *(uint64_t *)(frame + 0xb70) = 0x101d07058;  /* 0x100a14248 */
    *(uint64_t *)(frame + 0xb60) = 0x101d07068;  /* 0x100a14254 */
    *(uint64_t *)(frame + 0xb50) = 0x101d07078;  /* 0x100a14260 */
    *(uint64_t *)(frame + 0xb40) = 0x101d07088;  /* 0x100a1426c */
    *(uint64_t *)(frame + 0xb30) = 0x101c73840;  /* 0x100a14270 */
    *(uint64_t *)(frame + 0xb2c) = 0x471d;  /* 0x100a14278 */
    *(uint64_t *)(frame + 0xb20) = 0x101c73840;  /* 0x100a1427c */
    *(uint64_t *)(frame + 0xb1c) = 0x471f;  /* 0x100a14284 */
    *(uint64_t *)(frame + 0xb10) = 0x101d07098;  /* 0x100a14290 */
    *(uint64_t *)(frame + 0xb00) = 0x101d070a8;  /* 0x100a1429c */
    *(uint64_t *)(frame + 0xaf0) = 0x101d070b8;  /* 0x100a142a8 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100a142ac */
    *(uint64_t *)(frame + 0xadc) = 0x4723;  /* 0x100a142b4 */
    *(uint64_t *)(frame + 0xad0) = 0x101d070c8;  /* 0x100a142c0 */
    *(uint64_t *)(frame + 0xac0) = 0x101d070d8;  /* 0x100a142cc */
    *(uint64_t *)(frame + 0xab0) = 0x101c73840;  /* 0x100a142d0 */
    *(uint64_t *)(frame + 0xaac) = 0x4727;  /* 0x100a142d8 */
    *(uint64_t *)(frame + 0xaa0) = 0x101d070e8;  /* 0x100a142e4 */
    *(uint64_t *)(frame + 0xa90) = 0x101d070f8;  /* 0x100a142f0 */
    *(uint64_t *)(frame + 0xa80) = 0x101c73840;  /* 0x100a142f4 */
    *(uint64_t *)(frame + 0xa7c) = 0x4784;  /* 0x100a142f8 */
    *(uint64_t *)(frame + 0xa70) = 0x101c73840;  /* 0x100a142fc */
    *(uint64_t *)(frame + 0xa6c) = 0x472b;  /* 0x100a14304 */
    *(uint64_t *)(frame + 0xa60) = 0x101d07108;  /* 0x100a14310 */
    *(uint64_t *)(frame + 0xa50) = 0x101d07118;  /* 0x100a1431c */
    *(uint64_t *)(frame + 0xa40) = 0x101c73840;  /* 0x100a14320 */
    *(uint64_t *)(frame + 0xa3c) = 0x473a;  /* 0x100a14328 */
    *(uint64_t *)(frame + 0xa30) = 0x101c73840;  /* 0x100a1432c */
    *(uint64_t *)(frame + 0xa2c) = 0x472f;  /* 0x100a14334 */
    *(uint64_t *)(frame + 0xa20) = 0x101d07128;  /* 0x100a14340 */
    *(uint64_t *)(frame + 0xa10) = 0x101d07138;  /* 0x100a1434c */
    *(uint64_t *)(frame + 0xa00) = 0x101c73840;  /* 0x100a14350 */
    *(uint64_t *)(frame + 0x9fc) = 0x4737;  /* 0x100a14358 */
    *(uint64_t *)(frame + 0x9f0) = 0x101c73840;  /* 0x100a1435c */
    *(uint64_t *)(frame + 0x9ec) = 0x4733;  /* 0x100a14364 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c73840;  /* 0x100a14368 */
    *(uint64_t *)(frame + 0x9dc) = 0x4734;  /* 0x100a14370 */
    *(uint64_t *)(frame + 0x9d0) = 0x101d07148;  /* 0x100a1437c */
    *(uint64_t *)(frame + 0x9c0) = 0x101d07158;  /* 0x100a14388 */
    *(uint64_t *)(frame + 0x9b0) = 0x101c73840;  /* 0x100a1438c */
    *(uint64_t *)(frame + 0x9ac) = 0x4737;  /* 0x100a14390 */
    *(uint64_t *)(frame + 0x9a0) = 0x101d07168;  /* 0x100a143a4 */
    *(uint64_t *)(frame + 0x990) = 0x101d07178;  /* 0x100a143a8 */
    *(uint64_t *)(frame + 0x980) = 0x101c73840;  /* 0x100a143ac */
    *(uint64_t *)(frame + 0x97c) = 0x473a;  /* 0x100a143b0 */
    *(uint64_t *)(frame + 0x970) = 0x101d07188;  /* 0x100a143bc */
    *(uint64_t *)(frame + 0x960) = 0x101d07198;  /* 0x100a143c8 */
    *(uint64_t *)(frame + 0x950) = 0x101c73840;  /* 0x100a143cc */
    *(uint64_t *)(frame + 0x94c) = 0x4784;  /* 0x100a143d0 */
    *(uint64_t *)(frame + 0x940) = 0x101c73840;  /* 0x100a143d4 */
    *(uint64_t *)(frame + 0x93c) = 0x473e;  /* 0x100a143dc */
    *(uint64_t *)(frame + 0x930) = 0x101d071a8;  /* 0x100a143e8 */
    *(uint64_t *)(frame + 0x920) = 0x101d071b8;  /* 0x100a143f4 */
    *(uint64_t *)(frame + 0x910) = 0x101c73840;  /* 0x100a143f8 */
    *(uint64_t *)(frame + 0x90c) = 0x477e;  /* 0x100a14400 */
    *(uint64_t *)(frame + 0x900) = 0x101c73840;  /* 0x100a14404 */
    *(uint64_t *)(frame + 0x8fc) = 0x4742;  /* 0x100a1440c */
    *(uint64_t *)(frame + 0x8f0) = 0x101d071c8;  /* 0x100a14418 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d071d8;  /* 0x100a14424 */
    *(uint64_t *)(frame + 0x8d0) = 0x101c73840;  /* 0x100a14428 */
    *(uint64_t *)(frame + 0x8cc) = 0x4745;  /* 0x100a14430 */
    *(uint64_t *)(frame + 0x8c0) = 0x101d071e8;  /* 0x100a1443c */
    *(uint64_t *)(frame + 0x8b0) = 0x101d071f8;  /* 0x100a14448 */
    *(uint64_t *)(frame + 0x8a0) = 0x101c73840;  /* 0x100a1444c */
    *(uint64_t *)(frame + 0x89c) = 0x477e;  /* 0x100a14450 */
    *(uint64_t *)(frame + 0x890) = 0x101c73840;  /* 0x100a14454 */
    *(uint64_t *)(frame + 0x88c) = 0x4749;  /* 0x100a14464 */
    *(uint64_t *)(frame + 0x880) = 0x101d07208;  /* 0x100a14468 */
    *(uint64_t *)(frame + 0x870) = 0x101d07218;  /* 0x100a14474 */
    *(uint64_t *)(frame + 0x860) = 0x101c73840;  /* 0x100a14478 */
    *(uint64_t *)(frame + 0x85c) = 0x477b;  /* 0x100a14480 */
    *(uint64_t *)(frame + 0x850) = 0x101c73840;  /* 0x100a14484 */
    *(uint64_t *)(frame + 0x84c) = 0x474d;  /* 0x100a14494 */
    *(uint64_t *)(frame + 0x840) = 0x101d07228;  /* 0x100a14498 */
    *(uint64_t *)(frame + 0x830) = 0x101d07238;  /* 0x100a144a4 */
    *(uint64_t *)(frame + 0x820) = 0x101c73840;  /* 0x100a144a8 */
    *(uint64_t *)(frame + 0x81c) = 0x4764;  /* 0x100a144b0 */
    *(uint64_t *)(frame + 0x810) = 0x101c73840;  /* 0x100a144b4 */
    *(uint64_t *)(frame + 0x80c) = 0x4751;  /* 0x100a144bc */
    *(uint64_t *)(frame + 0x800) = 0x101c73840;  /* 0x100a144c0 */
    *(uint64_t *)(frame + 0x7fc) = 0x4764;  /* 0x100a144c4 */
    *(uint64_t *)(frame + 0x7f0) = 0x101c73840;  /* 0x100a144c8 */
    *(uint64_t *)(frame + 0x7ec) = 0x4753;  /* 0x100a144d0 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d07248;  /* 0x100a144dc */
    *(uint64_t *)(frame + 0x7d0) = 0x101d07258;  /* 0x100a144e8 */
    *(uint64_t *)(frame + 0x7c0) = 0x101c73840;  /* 0x100a144ec */
    *(uint64_t *)(frame + 0x7bc) = 0x4764;  /* 0x100a144f0 */
    *(uint64_t *)(frame + 0x7b0) = 0x101c73840;  /* 0x100a144f4 */
    *(uint64_t *)(frame + 0x7ac) = 0x4757;  /* 0x100a144fc */
    *(uint64_t *)(frame + 0x7a0) = 0x101d07268;  /* 0x100a14508 */
    *(uint64_t *)(frame + 0x790) = 0x101d07278;  /* 0x100a14514 */
    *(uint64_t *)(frame + 0x780) = 0x101c73840;  /* 0x100a14518 */
    *(uint64_t *)(frame + 0x77c) = 0x4761;  /* 0x100a14520 */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100a14524 */
    *(uint64_t *)(frame + 0x76c) = 0x475b;  /* 0x100a1452c */
    *(uint64_t *)(frame + 0x760) = 0x101d07288;  /* 0x100a14538 */
    *(uint64_t *)(frame + 0x750) = 0x101d07298;  /* 0x100a14544 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100a14548 */
    *(uint64_t *)(frame + 0x73c) = 0x475e;  /* 0x100a14550 */
    *(uint64_t *)(frame + 0x730) = 0x101d072a8;  /* 0x100a1455c */
    *(uint64_t *)(frame + 0x720) = 0x101d072b8;  /* 0x100a14568 */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100a1456c */
    *(uint64_t *)(frame + 0x70c) = 0x4761;  /* 0x100a14570 */
    *(uint64_t *)(frame + 0x700) = 0x101d072c8;  /* 0x100a14584 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d072d8;  /* 0x100a14588 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100a1458c */
    *(uint64_t *)(frame + 0x6dc) = 0x4764;  /* 0x100a14590 */
    *(uint64_t *)(frame + 0x6d0) = 0x101c73840;  /* 0x100a14594 */
    *(uint64_t *)(frame + 0x6cc) = 0x4778;  /* 0x100a1459c */
    *(uint64_t *)(frame + 0x6c0) = 0x101c73840;  /* 0x100a145a0 */
    *(uint64_t *)(frame + 0x6bc) = 0x4766;  /* 0x100a145a8 */
    *(uint64_t *)(frame + 0x6b0) = 0x101d072e8;  /* 0x100a145b4 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d072f8;  /* 0x100a145c0 */
    *(uint64_t *)(frame + 0x690) = 0x101c73840;  /* 0x100a145c4 */
    *(uint64_t *)(frame + 0x68c) = 0x4778;  /* 0x100a145c8 */
    *(uint64_t *)(frame + 0x680) = 0x101d07308;  /* 0x100a145d4 */
    *(uint64_t *)(frame + 0x670) = 0x101d07318;  /* 0x100a145e0 */
    *(uint64_t *)(frame + 0x660) = 0x101c73840;  /* 0x100a145e4 */
    *(uint64_t *)(frame + 0x65c) = 0x476c;  /* 0x100a145ec */
    *(uint64_t *)(frame + 0x650) = 0x101d07328;  /* 0x100a145f8 */
    *(uint64_t *)(frame + 0x640) = 0x101d07338;  /* 0x100a14604 */
    *(uint64_t *)(frame + 0x630) = 0x101d07348;  /* 0x100a14610 */
    *(uint64_t *)(frame + 0x620) = 0x101d07358;  /* 0x100a1461c */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100a14620 */
    *(uint64_t *)(frame + 0x60c) = 0x4772;  /* 0x100a14628 */
    *(uint64_t *)(frame + 0x600) = 0x101d07368;  /* 0x100a14634 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d07378;  /* 0x100a14640 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c73840;  /* 0x100a14644 */
    *(uint64_t *)(frame + 0x5dc) = 0x4775;  /* 0x100a1464c */
    *(uint64_t *)(frame + 0x5d0) = 0x101d07388;  /* 0x100a14658 */
    *(uint64_t *)(frame + 0x5c0) = 0x101d07398;  /* 0x100a14664 */
    *(uint64_t *)(frame + 0x5b0) = 0x101c73840;  /* 0x100a14668 */
    *(uint64_t *)(frame + 0x5ac) = 0x4781;  /* 0x100a14670 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d073a8;  /* 0x100a1467c */
    *(uint64_t *)(frame + 0x590) = 0x101d073b8;  /* 0x100a14688 */
    *(uint64_t *)(frame + 0x580) = 0x101c73840;  /* 0x100a1468c */
    *(uint64_t *)(frame + 0x57c) = 0x477b;  /* 0x100a14690 */
    *(uint64_t *)(frame + 0x570) = 0x101d073c8;  /* 0x100a146a4 */
    *(uint64_t *)(frame + 0x560) = 0x101d073d8;  /* 0x100a146a8 */
    *(uint64_t *)(frame + 0x550) = 0x101c73840;  /* 0x100a146ac */
    *(uint64_t *)(frame + 0x54c) = 0x477e;  /* 0x100a146b0 */
    *(uint64_t *)(frame + 0x540) = 0x101d073e8;  /* 0x100a146bc */
    *(uint64_t *)(frame + 0x530) = 0x101d073f8;  /* 0x100a146c8 */
    *(uint64_t *)(frame + 0x520) = 0x101c73840;  /* 0x100a146cc */
    *(uint64_t *)(frame + 0x51c) = 0x4784;  /* 0x100a146d0 */
    *(uint64_t *)(frame + 0x510) = 0x101d07408;  /* 0x100a146dc */
    *(uint64_t *)(frame + 0x500) = 0x101d07418;  /* 0x100a146e8 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c73840;  /* 0x100a146ec */
    *(uint64_t *)(frame + 0x4ec) = 0x4688;  /* 0x100a146f4 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c73840;  /* 0x100a146f8 */
    *(uint64_t *)(frame + 0x4dc) = 0x468d;  /* 0x100a14700 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c73840;  /* 0x100a14704 */
    *(uint64_t *)(frame + 0x4cc) = 0x4690;  /* 0x100a1470c */
    *(uint64_t *)(frame + 0x4c0) = 0x101c73840;  /* 0x100a14710 */
    *(uint64_t *)(frame + 0x4bc) = 0x4694;  /* 0x100a14718 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c73840;  /* 0x100a1471c */
    *(uint64_t *)(frame + 0x4ac) = 0x4698;  /* 0x100a14724 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100a14728 */
    *(uint64_t *)(frame + 0x49c) = 0x469d;  /* 0x100a14730 */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100a14734 */
    *(uint64_t *)(frame + 0x48c) = 0x46a0;  /* 0x100a1473c */
    *(uint64_t *)(frame + 0x480) = 0x101c73840;  /* 0x100a14740 */
    *(uint64_t *)(frame + 0x47c) = 0x46a3;  /* 0x100a14748 */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100a1474c */
    *(uint64_t *)(frame + 0x46c) = 0x46a6;  /* 0x100a14754 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100a14758 */
    *(uint64_t *)(frame + 0x45c) = 0x46a9;  /* 0x100a14760 */
    *(uint64_t *)(frame + 0x450) = 0x101c73840;  /* 0x100a14764 */
    *(uint64_t *)(frame + 0x44c) = 0x46ac;  /* 0x100a1476c */
    *(uint64_t *)(frame + 0x440) = 0x101c73840;  /* 0x100a14770 */
    *(uint64_t *)(frame + 0x43c) = 0x46af;  /* 0x100a14778 */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100a1477c */
    *(uint64_t *)(frame + 0x42c) = 0x46b4;  /* 0x100a14784 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100a14788 */
    *(uint64_t *)(frame + 0x41c) = 0x46b7;  /* 0x100a14790 */
    *(uint64_t *)(frame + 0x410) = 0x101c73840;  /* 0x100a14794 */
    *(uint64_t *)(frame + 0x40c) = 0x46ba;  /* 0x100a1479c */
    *(uint64_t *)(frame + 0x400) = 0x101c73840;  /* 0x100a147a0 */
    *(uint64_t *)(frame + 0x3fc) = 0x46c0;  /* 0x100a147a8 */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100a147ac */
    *(uint64_t *)(frame + 0x3ec) = 0x46c3;  /* 0x100a147b4 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c73840;  /* 0x100a147b8 */
    *(uint64_t *)(frame + 0x3dc) = 0x46c7;  /* 0x100a147c0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c73840;  /* 0x100a147c4 */
    *(uint64_t *)(frame + 0x3cc) = 0x46ca;  /* 0x100a147cc */
    *(uint64_t *)(frame + 0x3c0) = 0x101c73840;  /* 0x100a147d0 */
    *(uint64_t *)(frame + 0x3bc) = 0x46cd;  /* 0x100a147d8 */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100a147dc */
    *(uint64_t *)(frame + 0x3ac) = 0x46d0;  /* 0x100a147e4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c73840;  /* 0x100a147e8 */
    *(uint64_t *)(frame + 0x39c) = 0x46d3;  /* 0x100a147f0 */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100a147f4 */
    *(uint64_t *)(frame + 0x38c) = 0x46d7;  /* 0x100a147fc */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100a14800 */
    *(uint64_t *)(frame + 0x37c) = 0x46da;  /* 0x100a14808 */
    *(uint64_t *)(frame + 0x370) = 0x101c73840;  /* 0x100a1480c */
    *(uint64_t *)(frame + 0x36c) = 0x46dd;  /* 0x100a14814 */
    *(uint64_t *)(frame + 0x360) = 0x101c73840;  /* 0x100a14818 */
    *(uint64_t *)(frame + 0x35c) = 0x46e0;  /* 0x100a14820 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100a14824 */
    *(uint64_t *)(frame + 0x34c) = 0x46e3;  /* 0x100a1482c */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100a14830 */
    *(uint64_t *)(frame + 0x33c) = 0x46e7;  /* 0x100a14838 */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100a1483c */
    *(uint64_t *)(frame + 0x32c) = 0x46ea;  /* 0x100a14844 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100a14848 */
    *(uint64_t *)(frame + 0x31c) = 0x46ee;  /* 0x100a14850 */
    *(uint64_t *)(frame + 0x310) = 0x101c73840;  /* 0x100a14854 */
    *(uint64_t *)(frame + 0x30c) = 0x46f2;  /* 0x100a1485c */
    *(uint64_t *)(frame + 0x300) = 0x101c73840;  /* 0x100a14860 */
    *(uint64_t *)(frame + 0x2fc) = 0x46f6;  /* 0x100a14868 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100a1486c */
    *(uint64_t *)(frame + 0x2ec) = 0x46fa;  /* 0x100a14874 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100a14878 */
    *(uint64_t *)(frame + 0x2dc) = 0x46fd;  /* 0x100a14880 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100a14884 */
    *(uint64_t *)(frame + 0x2cc) = 0x4700;  /* 0x100a1488c */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100a14890 */
    *(uint64_t *)(frame + 0x2bc) = 0x4703;  /* 0x100a14898 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100a1489c */
    *(uint64_t *)(frame + 0x2ac) = 0x4706;  /* 0x100a148a4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c73840;  /* 0x100a148a8 */
    *(uint64_t *)(frame + 0x29c) = 0x4709;  /* 0x100a148b0 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100a148b4 */
    *(uint64_t *)(frame + 0x28c) = 0x470c;  /* 0x100a148bc */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100a148c0 */
    *(uint64_t *)(frame + 0x27c) = 0x470f;  /* 0x100a148c8 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100a148cc */
    *(uint64_t *)(frame + 0x26c) = 0x4712;  /* 0x100a148d4 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100a148d8 */
    *(uint64_t *)(frame + 0x25c) = 0x4715;  /* 0x100a148e0 */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100a148e4 */
    *(uint64_t *)(frame + 0x24c) = 0x4718;  /* 0x100a148ec */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100a148f0 */
    *(uint64_t *)(frame + 0x23c) = 0x471b;  /* 0x100a148f8 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100a148fc */
    *(uint64_t *)(frame + 0x22c) = 0x4721;  /* 0x100a14904 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100a14908 */
    *(uint64_t *)(frame + 0x21c) = 0x4724;  /* 0x100a14910 */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100a14914 */
    *(uint64_t *)(frame + 0x20c) = 0x4728;  /* 0x100a1491c */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100a14920 */
    *(uint64_t *)(frame + 0x1fc) = 0x472c;  /* 0x100a14928 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100a1492c */
    *(uint64_t *)(frame + 0x1ec) = 0x4730;  /* 0x100a14934 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100a14938 */
    *(uint64_t *)(frame + 0x1dc) = 0x4735;  /* 0x100a14940 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100a14944 */
    *(uint64_t *)(frame + 0x1cc) = 0x4738;  /* 0x100a1494c */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100a14950 */
    *(uint64_t *)(frame + 0x1bc) = 0x473b;  /* 0x100a14958 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100a1495c */
    *(uint64_t *)(frame + 0x1ac) = 0x473f;  /* 0x100a14964 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100a14968 */
    *(uint64_t *)(frame + 0x19c) = 0x4743;  /* 0x100a14970 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100a14974 */
    *(uint64_t *)(frame + 0x18c) = 0x4746;  /* 0x100a1497c */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100a14980 */
    *(uint64_t *)(frame + 0x17c) = 0x474a;  /* 0x100a14988 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100a1498c */
    *(uint64_t *)(frame + 0x16c) = 0x474e;  /* 0x100a14994 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100a14998 */
    *(uint64_t *)(frame + 0x15c) = 0x4754;  /* 0x100a149a0 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100a149a4 */
    *(uint64_t *)(frame + 0x14c) = 0x4758;  /* 0x100a149ac */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100a149b0 */
    *(uint64_t *)(frame + 0x13c) = 0x475c;  /* 0x100a149b8 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100a149bc */
    *(uint64_t *)(frame + 0x12c) = 0x475f;  /* 0x100a149c4 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100a149c8 */
    *(uint64_t *)(frame + 0x11c) = 0x4762;  /* 0x100a149d0 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100a149d4 */
    *(uint64_t *)(frame + 0x10c) = 0x4767;  /* 0x100a149dc */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100a149e0 */
    *(uint64_t *)(frame + 0xfc) = 0x476a;  /* 0x100a149e8 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100a149ec */
    *(uint64_t *)(frame + 0xec) = 0x476d;  /* 0x100a149f4 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100a149f8 */
    *(uint64_t *)(frame + 0xdc) = 0x4770;  /* 0x100a14a00 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100a14a04 */
    *(uint64_t *)(frame + 0xcc) = 0x4773;  /* 0x100a14a0c */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100a14a10 */
    *(uint64_t *)(frame + 0xbc) = 0x4776;  /* 0x100a14a18 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100a14a1c */
    *(uint64_t *)(frame + 0xac) = 0x4779;  /* 0x100a14a24 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100a14a28 */
    *(uint64_t *)(frame + 0x9c) = 0x477c;  /* 0x100a14a30 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100a14a34 */
    *(uint64_t *)(frame + 0x8c) = 0x477f;  /* 0x100a14a3c */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100a14a40 */
    *(uint64_t *)(frame + 0x7c) = 0x4782;  /* 0x100a14a48 */
    if (((v9_3be4 | 0x57a00adc) madd (v9_3be4 & 0x57a00adc) < 0xe00c1de ) goto L_100a14a54;  /* 0x100a14a50 */
    goto L_100a14a7c;  /* 0x100a14a50 */
    uint64_t t_4a68 = (uint64_t)_objc_retain(a0);  /* 0x100a14a68 */
    uint64_t t_4a70 = (uint64_t)_objc_retain(a1);  /* 0x100a14a70 */
    _objc_retain(a0);  /* 0x100a14a78 */
    uint64_t t_4af4 = (uint64_t)_objc_retain(a0);  /* 0x100a14af4 */
    uint64_t t_4afc = (uint64_t)_objc_retain(a1);  /* 0x100a14afc */
    _objc_retain(a0);  /* 0x100a14b04 */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x100a14b10 */
    goto L_100a14b24;  /* dispatch[1] */  /* 0x100a14b20 */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x100a14b34 */
    goto L_100a14b48;  /* dispatch[0] */  /* 0x100a14b44 */
    /* 0x100a14b58: eon w8, w8, w9 */
    uint64_t v8_4b94 = ((0xb9cc24b | ~ 0xa3c2cf06) | ~ 0x26808082 & (0x26808082 | ~ (0xb9cc24b | ~ 0xa3c2cf06)) * 0x2d1b7335 == 0xa9afd98e ? 1 : 0);  /* 0x100a14b94 */
    *(uint64_t *)(frame + 0x33c) = v8_4b94;  /* 0x100a14b98 */
    goto *(dispatch_101d06ae8[v8_4b94]);  /* table 101d06ae8, 64 entries; first: 0x100a14bac, 0x100a14d90, 0x100a14bc4, 0x100a14bac, 0x100a14c4c, 0x100a14c4c ... */  /* 0x100a14ba8 */
L_100a14bac:;
    uint64_t t_4bac = sub_10171ba80(0, a1, a2, a3, a4, a5);  /* 0x100a14bac */
    *(uint64_t *)(frame + 0x32c) = 0;  /* 0x100a14bb0 */
    goto *(0x8008f47200a14bc4);  /* unresolved indirect jump */  /* 0x100a14bc0 */
    uint64_t v9_4c10 = (0x2ab08e08 / 0xe961645b) + 0xc78698c8 - 0xb3417778 - 0xc78698c8 & ~ 0x22c7cdcb << 0x1 - (0x2ab08e08 / 0xe961645b) + 0xc78698c8 - 0xb3417778 - 0xc78698c8 ^ 0x22c7cdcb;  /* 0x100a14c10 */
    *(uint64_t *)(frame + 0x30c) = ((v9_4c10 + 0x1d6967b5) < 0xf4f778e9 ? 1 : 0);  /* 0x100a14c30 */
    /* 0x100a14c58: bfi w13, w11, #1, #0x1e */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x100a14c68 */
    goto L_100a14cf8;  /* dispatch[1] */  /* 0x100a14c78 */
    *(uint64_t *)(frame + 0x12cc) = 0x1;  /* 0x100a14ca0 */
    *(uint64_t *)(frame + 0x12bc) = ((0x4c3f517d / 0x6fc8d462) | 0x40ca0b & 0xa04acf4b == 0x5b8bbb45 ? 1 : 0);  /* 0x100a14ce4 */
    if (((0x4c3f517d / 0x6fc8d462) | 0x40ca0b & 0xa04acf4b == 0x5b8bbb45 ) goto L_100a14cc8;  /* 0x100a14cf4 */
    goto L_100a14cf8;  /* 0x100a14cf4 */
    *(uint64_t *)(frame + 0x128c) = 0x0;  /* 0x100a14d7c */
    goto L_100a17b34;  /* dispatch[0] */  /* 0x100a14d8c */
    uint64_t t_4d90 = sub_10171ba80(t_4bac, a1, a2, a3, a4, a5);  /* 0x100a14d90 */
    goto L_100a14bac;  /* 0x100a14d94 */
L_100a14d98:;
    /* 0x100a14e00: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xdcc) = 0x1;  /* 0x100a14e18 */
    *(uint64_t *)(frame + 0xdbc) = 0x0;  /* 0x100a14e6c */
    goto L_100a14e80;  /* dispatch[0] */  /* 0x100a14e7c */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x100a14e80 */
    *(uint64_t *)(frame + 0x48) = @selector(queryItemWithName:value:);  /* 0x100a14e94 */
    *(uint64_t *)(frame + 0x50) = @selector(objectForKeyedSubscript:);  /* 0x100a14e94 */
    *(uint64_t *)(frame + 0x40) = @selector(addObject:);  /* 0x100a14ea0 */
    *(uint64_t *)(frame + 0xd8c) = 0x1;  /* 0x100a14ea8 */
    goto *(0x8008f47200a14ebc);  /* unresolved indirect jump */  /* 0x100a14eb8 */
    /* 0x100a14ed8: umull x8, w8, w9 */
    uint64_t v9_4f18 = ((0x5cd36b2d / 0x2aa4e3e5) >> 0x37 | 0x64e1857f madd (0x5cd36b2d / 0x2aa4e3e5) >> 0x37 & 0x64e1857f + 0xf8d93547 < 0xbf27fa5e ? 1 : 0);  /* 0x100a14f18 */
    *(uint64_t *)(frame + 0xd7c) = v9_4f18;  /* 0x100a14f28 */
    goto *(dispatch_101d06eb8[v9_4f18]);  /* table 101d06eb8, 64 entries; first: 0x100a14f3c, 0x100a14ebc, 0x100a14f64, 0x100a14f6c, 0x100a14ff4, 0x100a14ff4 ... */  /* 0x100a14f38 */
    *(uint64_t *)(frame + 0xd6c) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x10))) == 0xa642031 ? 1 : 0);  /* 0x100a14f44 */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x10))) == 0xa642031 ) goto L_100a14f6c;  /* 0x100a14f60 */
    goto L_100a14f64;  /* 0x100a14f60 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x28), a1, a2);  /* 0x100a14f68 */
    uint64_t v9_4fa4 = (0xe5dc468a & ~ 0xd427f9f7) - (0xd427f9f7 & ~ 0xe5dc468a) | 0xe6bc966a & ~ 0xff2dbb3 * (0xff2dbb3 & ~ (0xe5dc468a & ~ 0xd427f9f7) - (0xd427f9f7 & ~ 0xe5dc468a) | 0xe6bc966a);  /* 0x100a14fa4 */
    uint64_t v8_4fb0 = (0xe5dc468a & ~ 0xd427f9f7) - (0xd427f9f7 & ~ 0xe5dc468a) | 0xe6bc966a | 0xff2dbb3 madd (0xe5dc468a & ~ 0xd427f9f7) - (0xd427f9f7 & ~ 0xe5dc468a) | 0xe6bc966a & 0xff2dbb3;  /* 0x100a14fb0 */
    *(uint64_t *)(frame + 0xd5c) = ((v8_4fb0 | ~ 0x96f4cc6) > 0x7ba3f06b ? 1 : 0);  /* 0x100a14fd4 */
    if (((v8_4fb0 | ~ 0x96f4cc6) > 0x7ba3f06b ) goto L_100a14ff4;  /* 0x100a14ff0 */
    goto L_100a14ff4;  /* 0x100a14ff0 */
    /* 0x100a15018: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd4c) = ((0x74fe3773 & ~ 0x70691454) >> 0x3d | 0x9c9cc194 != 0x43820844 ? 1 : 0);  /* 0x100a15040 */
    if (((0x74fe3773 & ~ 0x70691454) >> 0x3d | 0x9c9cc194 != 0x43820844 ) goto L_100a15054;  /* 0x100a15050 */
    goto L_100a14ff4;  /* 0x100a15050 */
    uint64_t v9_50a8 = (0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6 - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad | ~ 0xe0815929 * (0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6 - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad & ~ 0xe0815929;  /* 0x100a150a8 */
    uint64_t v8_50b4 = (0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6 - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad | 0xe0815929 madd (0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6 - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad & 0xe0815929;  /* 0x100a150b4 */
    *(uint64_t *)(frame + 0xd1c) = (v8_50b4 < 0xca1d3866 ? 1 : 0);  /* 0x100a150c8 */
    if ((v8_50b4 < 0xca1d3866 ) goto L_100a150e0;  /* 0x100a150dc */
    goto L_100a150e0;  /* 0x100a150dc */
    *(uint64_t *)(frame + 0xd0c) = ((0xf4bcf87d & ~ 0xc42877b4) - (0xc42877b4 & ~ 0xf4bcf87d) != 0xc360ef7b ? 1 : 0);  /* 0x100a1513c */
    if (((0xf4bcf87d & ~ 0xc42877b4) - (0xc42877b4 & ~ 0xf4bcf87d) != 0xc360ef7b ) goto L_100a15150;  /* 0x100a1514c */
    goto L_100a150e0;  /* 0x100a1514c */
    id r_5158 = [*(uint64_t *)(frame + 0x38) objectForKeyedSubscript:*(uint64_t *)((*(uint64_t *)(0xa642031 + 0x8)) + 0)];  /* 0x100a15158 */
    uint64_t t_5160 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5158);  /* 0x100a15160 */
    *(uint64_t *)(frame + 0xcfc) = 0;  /* 0x100a15168 */
    /* 0x100a1518c: umull x8, w8, w9 */
    /* 0x100a151b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcec) = 0x1;  /* 0x100a151cc */
    goto L_100a151e0;  /* dispatch[1] */  /* 0x100a151dc */
    /* 0x100a15208: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xccc) = 0x1;  /* 0x100a15240 */
    uint64_t v8_5278 = (0xe1ad5534 & ~ (0x1dbbdf52 & ~ 0x42f3eace) - (0x42f3eace & ~ 0x1dbbdf52)) | (0x1dbbdf52 & ~ 0x42f3eace) - (0x42f3eace & ~ 0x1dbbdf52) & ~ 0xe1ad5534;  /* 0x100a15278 */
    uint64_t v8_5288 = (v8_5278 ^ (0xe1ad5534 & ~ 0xba7ca9bf) | (0xba7ca9bf & ~ 0xe1ad5534)) | ~ (0x1dbbdf52 & ~ 0x42f3eace) - (0x42f3eace & ~ 0x1dbbdf52) | ~ 0xba7ca9bf;  /* 0x100a15288 */
    /* 0x100a152b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcbc) = ((v8_5288 | 0xc524b005) madd (v8_5288 & 0xc524b005) >> 0x3f != 0x7cea077e ? 1 : 0);  /* 0x100a152c8 */
    if (((v8_5288 | 0xc524b005) madd (v8_5288 & 0xc524b005) >> 0x3f != 0x7cea077e ) goto L_100a152dc;  /* 0x100a152d8 */
    goto L_100a15248;  /* 0x100a152d8 */
    id r_52e8 = [(sp - 0x1) - 0x40 - 0x80 - 0x40 queryItemWithName:*(uint64_t *)((*(uint64_t *)(0xa642031 + 0x8)) + 0) value:t_5160];  /* 0x100a152e8 */
    uint64_t t_52f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_52e8);  /* 0x100a152f0 */
    /* 0x100a15320: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcac) = 0x1;  /* 0x100a1534c */
    /* 0x100a15384: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc9c) = ((0x6988d0af & ~ 0x6988d0af) > 0xd532b07b ? 1 : 0);  /* 0x100a153a8 */
    if (((0x6988d0af & ~ 0x6988d0af) > 0xd532b07b ) goto L_100a1535c;  /* 0x100a153b8 */
    goto L_100a153bc;  /* 0x100a153b8 */
    *(uint64_t *)(frame + 0xc7c) = ((0x3ae8889d / 0x581e657f) != 0x79f5459c ? 1 : 0);  /* 0x100a153e0 */
    uint64_t v8_5434 = ((0x8eb0ff54 | ~ (0x9f2f397a & ~ 0x3e2af670) - (0x3e2af670 & ~ 0x9f2f397a) & ~ 0x262427bc) + 0xed25736 < 0x189d6745 ? 1 : 0);  /* 0x100a15434 */
    *(uint64_t *)(frame + 0xc6c) = v8_5434;  /* 0x100a15438 */
    goto *(dispatch_101d06f88[v8_5434]);  /* table 101d06f88, 64 entries; first: 0x100a1544c, 0x100a153ec, 0x100a154a4, 0x100a154ac, 0x100a154f8, 0x100a154a4 ... */  /* 0x100a15448 */
    [*(uint64_t *)(frame + 0x30) addObject:t_52f0];  /* 0x100a15458 */
    *(uint64_t *)(frame + 0xc5c) = ((0x90e42b9c ^ (0x90e42b9c & ~ 0x570631a3) | (0x570631a3 & ~ 0x90e42b9c)) < 0xda5b7bba ? 1 : 0);  /* 0x100a1548c */
    uint64_t v8_5498 = dispatch_table_101d06f98[((0x90e42b9c ^ (0x90e42b9c & ~ 0x570631a3) | (0x570631a3 & ~ 0x90e42b9c)) < 0xda5b7bba ? 1 : 0)];  /* 0x100a15498 */
    goto *(v8_5498);  /* unresolved indirect jump */  /* 0x100a154a0 */
    _objc_release(t_52f0);  /* 0x100a154a8 */
    _objc_release(t_52f0);  /* 0x100a154e0 */
    *(uint64_t *)(frame + 0xc4c) = 0x0;  /* 0x100a154e4 */
    goto L_100a154f8;  /* dispatch[0] */  /* 0x100a154f4 */
    /* 0x100a15528: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2c) = 0x0;  /* 0x100a15560 */
    goto L_100a1558c;  /* dispatch[0] */  /* 0x100a15580 */
    _objc_release(t_5160);  /* 0x100a15588 */
    uint64_t v8_55bc = (0xdfff1d9d & ~ (0xddca1c9d & ~ 0x6f70900)) & ~ 0xe3289b43 << 0x1 - (0xdfff1d9d & ~ (0xddca1c9d & ~ 0x6f70900)) ^ 0xe3289b43;  /* 0x100a155bc */
    _objc_release(t_5160);  /* 0x100a155f0 */
    *(uint64_t *)(frame + 0xc1c) = ((v8_55bc | 0x71a15460) madd (v8_55bc & 0x71a15460) < 0x6cde4311 ? 1 : 0);  /* 0x100a155f4 */
    if (((v8_55bc | 0x71a15460) madd (v8_55bc & 0x71a15460) < 0x6cde4311 ) goto L_100a1558c;  /* 0x100a15604 */
    goto L_100a15608;  /* 0x100a15604 */
    *(uint64_t *)(frame + 0xbfc) = 0x0;  /* 0x100a15674 */
    goto L_100a15690;  /* dispatch[0] */  /* 0x100a1568c */
    *(uint64_t *)(frame + 0xbec) = ((0xe58bbf9c | ~ (0xd9facbca | ~ 0xbee2ff73) & ~ (0xd9facbca & ~ 0xbee2ff73)) ^ 0x9092b49c < 0xce50e986 ? 1 : 0);  /* 0x100a156d8 */
    uint64_t v8_56e0 = dispatch_table_101d06fe8[((0xe58bbf9c | ~ (0xd9facbca | ~ 0xbee2ff73) & ~ (0xd9facbca & ~ 0xbee2ff73)) ^ 0x9092b49c < 0xce50e986 ? 1 : 0)];  /* 0x100a156e0 */
    goto *(v8_56e0);  /* unresolved indirect jump */  /* 0x100a156e8 */
    *(uint64_t *)(frame + 0x68) = 0x101d06fe9;  /* 0x100a156f4 */
    *(uint64_t *)(frame + 0xbdc) = (0x101d06fe9 == (*(uint64_t *)(frame + 0x60)) ? 1 : 0);  /* 0x100a15700 */
    if ((0x101d06fe9 == (*(uint64_t *)(frame + 0x60)) ) goto L_100a15740;  /* 0x100a15724 */
    goto L_100a15728;  /* 0x100a15724 */
    *(uint64_t *)(frame + 0xd8c) = 0x1;  /* 0x100a1572c */
    goto *(0x8008f47200a14ebc);  /* unresolved indirect jump */  /* 0x100a1573c */
    *(uint64_t *)(frame + 0xbcc) = 0x0;  /* 0x100a15798 */
    *(uint64_t *)(frame + 0xbbc) = 0x1;  /* 0x100a157f0 */
    goto L_100a15804;  /* dispatch[1] */  /* 0x100a15800 */
    id r_5814 = objc_msgSend(0, *(uint64_t *)(frame + 0x20));  /* 0x100a15814 */
    *(uint64_t *)(frame + 0x60) = r_5814;  /* 0x100a15818 */
    /* 0x100a15850: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbac) = ((0x5a766e9b & ~ 0xbde6f6e3 - 0x5a766e9b + 0xe7909878) * 0xbdd04635 >> 0x3f * 0x20e7c46a > 0xb8236d14 ? 1 : 0);  /* 0x100a15874 */
    uint64_t v10_5880 = dispatch_table_101d07028[((0x5a766e9b & ~ 0xbde6f6e3 - 0x5a766e9b + 0xe7909878) * 0xbdd04635 >> 0x3f * 0x20e7c46a > 0xb8236d14 ? 1 : 0)];  /* 0x100a15880 */
    goto *(v10_5880);  /* unresolved indirect jump */  /* 0x100a15890 */
    *(uint64_t *)(frame + 0xb9c) = ((0x6eb27dd9 | ~ 0x1f3b5b3a0 + 0x1f3b5b3a0) - 0x5cf86bd8 + 0x190fdea > 0x2ec52ab8 ? 1 : 0);  /* 0x100a158d8 */
    if (((0x6eb27dd9 | ~ 0x1f3b5b3a0 + 0x1f3b5b3a0) - 0x5cf86bd8 + 0x190fdea > 0x2ec52ab8 ) goto L_100a158ec;  /* 0x100a158e8 */
    goto L_100a15944;  /* 0x100a158e8 */
    *(uint64_t *)(frame + 0xb9c) = ((0x6eb27dd9 | ~ 0x1f3b5b3a0 + 0x1f3b5b3a0) - 0x5cf86bd8 + 0x190fdea > 0x2ec52ab8 ? 1 : 0);  /* 0x100a15930 */
    if (((0x6eb27dd9 | ~ 0x1f3b5b3a0 + 0x1f3b5b3a0) - 0x5cf86bd8 + 0x190fdea > 0x2ec52ab8 ) goto L_100a158ec;  /* 0x100a15940 */
    goto L_100a15944;  /* 0x100a15940 */
    *(uint64_t *)(frame + 0xb7c) = ((0x7058e9d1 | ~ 0xac63f7c1) | 0x20220210 & ~ 0x4749d178 & 0x34226b9c == 0xd413fd0e ? 1 : 0);  /* 0x100a15990 */
    *(uint64_t *)(frame + 0xb6c) = 0;  /* 0x100a15994 */
    goto *(0x8008f47200a159a8);  /* unresolved indirect jump */  /* 0x100a159a4 */
    *(uint64_t *)(frame + 0xb5c) = (r_5814 == 0x0 ? 1 : 0);  /* 0x100a159b4 */
    if ((r_5814 == 0x0 ) goto L_100a15da8;  /* 0x100a159c4 */
    goto L_100a14e80;  /* 0x100a159c4 */
    goto L_100a17b10;  /* 0x100a159d0 */
L_100a159d4:;
    /* 0x100a15a1c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x79c) = 0x1;  /* 0x100a15a34 */
    /* 0x100a15a74: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x100a15a84 */
    goto L_100a15c68;  /* dispatch[0] */  /* 0x100a15a94 */
    *(uint64_t *)(frame + 0x75c) = ((0xf874acd / 0x528ae50c) | 0xf4368782 + 0x55936f8b < 0x9ee4f147 ? 1 : 0);  /* 0x100a15ae8 */
    if (((0xf874acd / 0x528ae50c) | 0xf4368782 + 0x55936f8b < 0x9ee4f147 ) goto L_100a15b08;  /* 0x100a15afc */
    goto L_100a15b00;  /* 0x100a15afc */
    _objc_release(0xba7ca9bf);  /* 0x100a15b04 */
    uint64_t v8_5b4c = (0xbff169b7 & ~ 0xceffa084c1b0396) | (0xceffa084c1b0396 & ~ 0xbff169b7) ^ (0xbff169b7 & ~ 0x655e0223) | (0x655e0223 & ~ 0xbff169b7);  /* 0x100a15b4c */
    _objc_release(0xba7ca9bf);  /* 0x100a15b6c */
    *(uint64_t *)(frame + 0x74c) = ((v8_5b4c | ~ (0xceffa084c1b0396 | ~ 0x655e0223)) > 0x38369f9b ? 1 : 0);  /* 0x100a15b70 */
    if (((v8_5b4c | ~ (0xceffa084c1b0396 | ~ 0x655e0223)) > 0x38369f9b ) goto L_100a15b84;  /* 0x100a15b80 */
    goto L_100a15b08;  /* 0x100a15b80 */
    *(uint64_t *)(frame + 0x72c) = ((0x629976c6673dd844 & ~ 0xc4dadd48 - 0xc532ed8d0b24dd50) != 0xaba62de5 ? 1 : 0);  /* 0x100a15bf0 */
    uint64_t v14_5c28 = (0x390b686 & ~ 0xa419eec5) | ~ (0x390b686 | ~ 0xa419eec5) + 0xe207a737 + (0x5704cab5 | ~ (0x390b686 & ~ 0xa419eec5) | ~ (0x390b686 | ~ 0xa419eec5) + 0xe207a737);  /* 0x100a15c28 */
    *(uint64_t *)(frame + 0x71c) = ((v14_5c28 + 0x1) | 0xc547d1d7 madd (v14_5c28 + 0x1) & 0xc547d1d7 != 0xa78ddc8c ? 1 : 0);  /* 0x100a15c54 */
    if (((v14_5c28 + 0x1) | 0xc547d1d7 madd (v14_5c28 + 0x1) & 0xc547d1d7 != 0xa78ddc8c ) goto L_100a15c68;  /* 0x100a15c64 */
    goto L_100a15c0c;  /* 0x100a15c64 */
    *(uint64_t *)(frame + 0x6fc) = ((0xffffffffedfffdf5 & ~ 0xffffffff0d251020) == 0x9f178b66 ? 1 : 0);  /* 0x100a15cd0 */
    if (((0xffffffffedfffdf5 & ~ 0xffffffff0d251020) == 0x9f178b66 ) goto L_100a17aa8;  /* 0x100a15ce4 */
    goto L_100a17ab0;  /* 0x100a15ce4 */
    *(uint64_t *)(frame + 0x83c) = ((0xffffffff945d73ef & ~ 0x8c1fa70c) << 0x1 - 0xffffffff1842d4e3 != 0x59fc35fb ? 1 : 0);  /* 0x100a15d3c */
    /* 0x100a15d80: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x82c) = ((0x633091b452cc571b & ~ 0x887998d2) >> 0x3e < 0x5eb1654c ? 1 : 0);  /* 0x100a15d90 */
    if (((0x633091b452cc571b & ~ 0x887998d2) >> 0x3e < 0x5eb1654c ) goto L_100a17b10;  /* 0x100a15da4 */
    goto L_100a15d64;  /* 0x100a15da4 */
    *(uint64_t *)(frame + 0xb4c) = 0;  /* 0x100a15da8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0 + 0xa50)));  /* unresolved indirect jump */  /* 0x100a15dbc */
    _objc_release(frame + 0x100);  /* 0x100a15dc4 */
    _objc_release(frame + 0x100);  /* 0x100a15e10 */
    *(uint64_t *)(frame + 0xb3c) = 0x1;  /* 0x100a15e14 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xa40)) + 0x1));  /* unresolved indirect jump */  /* 0x100a15e24 */
    id r_5e38 = objc_msgSend(((v8_55bc | 0x71a15460) madd (v8_55bc & 0x71a15460) < 0x6cde4311 ? 1 : 0), *(uint64_t *)(frame + 0x0));  /* 0x100a15e38 */
    *(uint64_t *)(frame + 0xb0c) = (r_5e38 == 0x0 ? 1 : 0);  /* 0x100a15e44 */
    if ((r_5e38 == 0x0 ) goto L_100a1684c;  /* 0x100a15e58 */
    goto L_100a15e5c;  /* 0x100a15e58 */
    *(uint64_t *)(frame + 0xafc) = ((0x1701990bc & ~ 0xf3ce4bbb) == 0x5d21b0f5 ? 1 : 0);  /* 0x100a15eac */
    if (((0x1701990bc & ~ 0xf3ce4bbb) == 0x5d21b0f5 ) goto L_100a16710;  /* 0x100a15ec0 */
    goto L_100a16710;  /* 0x100a15ec0 */
    *(uint64_t *)(frame + 0x102c) = 0x1;  /* 0x100a15f10 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xf30)) + 0x1));  /* unresolved indirect jump */  /* 0x100a15f20 */
    *(uint64_t *)(frame + 0xe9c) = 0x0;  /* 0x100a15f84 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xda0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a15f94 */
    /* 0x100a15f98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xfc284335 + 0x20) = q0;  /* 0x100a15f9c */
    *(uint64_t *)(0xfc284335 + 0x28) = q0;  /* 0x100a15f9c */
    *(uint64_t *)(0xfc284335) = q0;  /* 0x100a15fa0 */
    *(uint64_t *)(0xfc284335 + 0x8) = q0;  /* 0x100a15fa0 */
    _objc_retain(frame + 0x100);  /* 0x100a15fa8 */
    /* 0x100a15fac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xfc284335) = q0;  /* 0x100a15fb0 */
    *(uint64_t *)(0xfc284335 + 0x8) = q0;  /* 0x100a15fb0 */
    *(uint64_t *)(0xfc284335 + 0x20) = q0;  /* 0x100a15fb4 */
    *(uint64_t *)(0xfc284335 + 0x28) = q0;  /* 0x100a15fb4 */
    _objc_retain(frame + 0x100);  /* 0x100a15fbc */
    *(uint64_t *)(frame + 0xe8c) = 0;  /* 0x100a15fc0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0xd90)));  /* unresolved indirect jump */  /* 0x100a15fd0 */
    /* 0x100a15ff4: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x20) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100a16020 */
    *(uint64_t *)(frame + 0xe6c) = ((0xef9eef8 / 0xd819e7ae) >> 0x38 * 0xa742f5ce == 0xb8722d58 ? 1 : 0);  /* 0x100a16024 */
    /* 0x100a16054: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xe5c) = 0x0;  /* 0x100a16064 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xd60)) + 0x0));  /* unresolved indirect jump */  /* 0x100a16074 */
    id r_608c = [frame + 0x100 countByEnumeratingWithState:0xfc284335 objects:0xba7ca9bf count:0x10];  /* 0x100a1608c */
    *(uint64_t *)(frame + 0x60) = r_608c;  /* 0x100a16090 */
    *(uint64_t *)(frame + 0xe3c) = 0x1;  /* 0x100a160f0 */
    /* 0x100a16124: umull x14, w14, w11 */
    /* 0x100a16130: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xe2c) = ((0xd908e410 / 0x5e5033d6) >> 0x37 | 0x9181308d >> 0x3d != 0x9543e6cf ? 1 : 0);  /* 0x100a16140 */
    if (((0xd908e410 / 0x5e5033d6) >> 0x37 | 0x9181308d >> 0x3d != 0x9543e6cf ) goto L_100a16154;  /* 0x100a16150 */
    goto L_100a16118;  /* 0x100a16150 */
    *(uint64_t *)(frame + 0xe1c) = (r_608c == 0x0 ? 1 : 0);  /* 0x100a16160 */
    if ((r_608c == 0x0 ) goto L_100a15da8;  /* 0x100a16170 */
    goto L_100a16174;  /* 0x100a16170 */
    /* 0x100a161a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe0c) = 0x0;  /* 0x100a161c4 */
    goto L_100a161dc;  /* dispatch[0] */  /* 0x100a161d8 */
    /* 0x100a16214: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xdfc) = 0x0;  /* 0x100a1623c */
    goto L_100a14d98;  /* dispatch[0] */  /* 0x100a16250 */
    /* 0x100a16284: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7dc) = 0x1;  /* 0x100a162a8 */
    *(uint64_t *)(frame + 0x7cc) = 0x1;  /* 0x100a162b0 */
    goto *(0x8008f47200a17b10);  /* unresolved indirect jump */  /* 0x100a162c4 */
    uint64_t v10_62fc = (0x8008f47200a17b10 & ~ 0xfaf9ca66965585cb) | ~ (0x8008f47200a17b10 | ~ 0xfaf9ca66965585cb) + 0x1 - (0x1 & (0x8008f47200a17b10 & ~ 0xfaf9ca66965585cb) | ~ (0x8008f47200a17b10 | ~ 0xfaf9ca66965585cb));  /* 0x100a162fc */
    *(uint64_t *)(frame + 0x117c) = (v10_62fc == 0xf4f07205 ? 1 : 0);  /* 0x100a16320 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x1080)) + (v10_62fc == 0xf4f07205 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a16330 */
    *(uint64_t *)(frame + 0x115c) = 0x1;  /* 0x100a16394 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x1060)) + 0x1));  /* unresolved indirect jump */  /* 0x100a163a8 */
    uint64_t v8_6428 = (0x1ca019e | ~ (0xb0c17d43 / 0xd6649178)) & ~ (0xb0c17d43 / 0xd6649178) & ~ 0xfe35fe61 - 0x25a46a36 - 0x97eabc1c + 0x105d878d8;  /* 0x100a16428 */
    *(uint64_t *)(frame + 0x50c) = (v8_6428 < 0x992298f2 ? 1 : 0);  /* 0x100a1643c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x410)) + (v8_6428 < 0x992298f2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a16450 */
    _objc_release(0xba7ca9bf);  /* 0x100a16458 */
    _objc_release(((v8_5b4c | ~ (0xceffa084c1b0396 | ~ 0x655e0223)) > 0x38369f9b ? 1 : 0));  /* 0x100a16460 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x100a16468 */
    uint64_t v8_64a0 = (0xca0be113 & ~ 0xecd80d1a) - (0xecd80d1a & ~ 0xca0be113) | 0x18585687 ^ 0x9a557757 + (0xca0be113 & ~ 0xecd80d1a) - (0xecd80d1a & ~ 0xca0be113) | 0x18585687 & 0x9a557757;  /* 0x100a164a0 */
    _objc_release(0xba7ca9bf);  /* 0x100a164b8 */
    _objc_release(((v8_5b4c | ~ (0xceffa084c1b0396 | ~ 0x655e0223)) > 0x38369f9b ? 1 : 0));  /* 0x100a164c0 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x100a164c8 */
    *(uint64_t *)(frame + 0x4fc) = (v8_64a0 != 0x588def9f ? 1 : 0);  /* 0x100a164cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x400)) + (v8_64a0 != 0x588def9f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a164dc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100a1651c;  /* 0x100a164f4 */
L_100a164f8:;
    return 0x1;  /* 0x100a16518 */
L_100a1651c:;
    ___stack_chk_fail(0x1, @selector(countByEnumeratingWithState:objects:count:), 0xfc284335);  /* 0x100a1651c */
    /* 0x100a1654c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5fc) = 0x0;  /* 0x100a1657c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x500)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1658c */
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a16594 */
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a165fc */
    *(uint64_t *)(frame + 0x5ec) = ((0x5bbfc075ea0ca6f4 & ~ 0xa0225b2a) - (0xa0225b2a & ~ 0x5bbfc075ea0ca6f4) > 0x35cef931 ? 1 : 0);  /* 0x100a16600 */
    uint64_t v8_6608 = *(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4f0)) + ((0x5bbfc075ea0ca6f4 & ~ 0xa0225b2a) - (0xa0225b2a & ~ 0x5bbfc075ea0ca6f4) > 0x35cef931 ? 1 : 0));  /* 0x100a16608 */
    goto *(v8_6608);  /* unresolved indirect jump */  /* 0x100a16610 */
    uint64_t v8_6668 = (0xeff1eff5 & ~ 0xfc64d776) << 0x1 - 0x13953883 & ~ (0xeff1eff5 & ~ 0xfc64d776) << 0x1 - 0x13953883 ^ 0xd246a968 + 0x625481af;  /* 0x100a16668 */
    *(uint64_t *)(frame + 0x5cc) = (v8_6668 < 0xb86ca16a ? 1 : 0);  /* 0x100a1667c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4d0)) + (v8_6668 < 0xb86ca16a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a16690 */
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a16698 */
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a166f8 */
    *(uint64_t *)(frame + 0x5bc) = 0x0;  /* 0x100a166fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1670c */
    uint64_t v11_673c = (0xd364baf2b7dc2c6 | ~ (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + 0x0))) * (0xd364baf2b7dc2c6 & ~ (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + 0x0)));  /* 0x100a1673c */
    uint64_t v10_6748 = (0xd364baf2b7dc2c6 | (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + 0x0))) madd (0xd364baf2b7dc2c6 & (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + 0x0)));  /* 0x100a16748 */
    *(uint64_t *)(frame + 0xaec) = (v10_6748 == 0x8a156888 ? 1 : 0);  /* 0x100a1675c */
    if ((v10_6748 == 0x8a156888 ) goto L_100a16710;  /* 0x100a16770 */
    goto L_100a16774;  /* 0x100a16770 */
    uint64_t v10_67bc = (0xe6e7cd2 | ~ (0xfb535497 | ~ 0xb3b1b6b2) | ~ 0xfbf3f6b7) & ~ 0xaace6f90 * (0xaace6f90 & ~ (0xe6e7cd2 | ~ (0xfb535497 | ~ 0xb3b1b6b2) | ~ 0xfbf3f6b7));  /* 0x100a167bc */
    uint64_t v8_67c8 = (0xe6e7cd2 | ~ (0xfb535497 | ~ 0xb3b1b6b2) | ~ 0xfbf3f6b7) | 0xaace6f90 madd (0xe6e7cd2 | ~ (0xfb535497 | ~ 0xb3b1b6b2) | ~ 0xfbf3f6b7) & 0xaace6f90;  /* 0x100a167c8 */
    *(uint64_t *)(frame + 0xacc) = ((v8_67c8 * 0x922a3ffa) > 0xde200ac3 ? 1 : 0);  /* 0x100a167e8 */
    *(uint64_t *)(frame + 0xabc) = ((0x8c87b743 / 0xcc9a36d9) & 0xee7bc9f6 ^ 0xc555ae72 < 0xbae1afab ? 1 : 0);  /* 0x100a1682c */
    if (((0x8c87b743 / 0xcc9a36d9) & 0xee7bc9f6 ^ 0xc555ae72 < 0xbae1afab ) goto L_100a16810;  /* 0x100a1683c */
    goto L_100a16840;  /* 0x100a1683c */
    [0x1 setQueryItems:((v8_5b4c | ~ (0xceffa084c1b0396 | ~ 0x655e0223)) > 0x38369f9b ? 1 : 0)];  /* 0x100a16848 */
    uint64_t v11_68ac = (0x717d6a56 / 0x8704798c) & 0x7c6a5cfc | 0xcfa3da1e madd (0x717d6a56 / 0x8704798c) & 0x7c6a5cfc & 0xcfa3da1e - 0xf9787774;  /* 0x100a168ac */
    *(uint64_t *)(frame + 0x67c) = (v11_68ac != 0xc7dce05f ? 1 : 0);  /* 0x100a168c0 */
    if ((v11_68ac != 0xc7dce05f ) goto L_100a18458;  /* 0x100a168d4 */
    goto L_100a18458;  /* 0x100a168d4 */
    uint64_t v10_6928 = (0xb6e9e1cf & ~ 0xc0b80aad) | (0xc0b80aad & ~ 0xb6e9e1cf) + 0x3b0609b ^ 0xe2ae3138 | ~ 0xee661b87 * (0xb6e9e1cf & ~ 0xc0b80aad) | (0xc0b80aad & ~ 0xb6e9e1cf) + 0x3b0609b ^ 0xe2ae3138 & ~ 0xee661b87;  /* 0x100a16928 */
    uint64_t v8_6934 = (0xb6e9e1cf & ~ 0xc0b80aad) | (0xc0b80aad & ~ 0xb6e9e1cf) + 0x3b0609b ^ 0xe2ae3138 | 0xee661b87 madd (0xb6e9e1cf & ~ 0xc0b80aad) | (0xc0b80aad & ~ 0xb6e9e1cf) + 0x3b0609b ^ 0xe2ae3138 & 0xee661b87;  /* 0x100a16934 */
    *(uint64_t *)(frame + 0x99c) = (v8_6934 < 0x48d8e7eb ? 1 : 0);  /* 0x100a16948 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18585687 + 0x8a0)) + (v8_6934 < 0x48d8e7eb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a16958 */
    _objc_release(0x1);  /* 0x100a16960 */
    /* 0x100a169ac: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x100a169c8 */
    *(uint64_t *)(frame + 0x98c) = 0x0;  /* 0x100a169cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18585687 + 0x890)) + 0x0));  /* unresolved indirect jump */  /* 0x100a169dc */
    *(uint64_t *)(frame + 0x118c) = 0x1;  /* 0x100a16a40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x1090)) + 0x1));  /* unresolved indirect jump */  /* 0x100a16a50 */
L_100a16a58:;
    /* 0x100a16aac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x59c) = 0x1;  /* 0x100a16ac4 */
    goto L_100a16f14;  /* dispatch[1] */  /* 0x100a16adc */
    /* 0x100a16b14: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa5c) = 0x0;  /* 0x100a16b38 */
    /* 0x100a16b78: umull x14, w14, w12 */
    uint64_t v14_6b88 = (0x1d2c2a5c & ~ (0x377eee7f & ~ 0x275c8a32) * 0xd27e0072 >> 0x3d) | (0x377eee7f & ~ 0x275c8a32) * 0xd27e0072 >> 0x3d & ~ 0x1d2c2a5c;  /* 0x100a16b88 */
    *(uint64_t *)(frame + 0xa4c) = (v14_6b88 < 0xd0d6de63 ? 1 : 0);  /* 0x100a16b94 */
    if ((v14_6b88 < 0xd0d6de63 ) goto L_100a16ba8;  /* 0x100a16ba4 */
    goto L_100a16b60;  /* 0x100a16ba4 */
    /* 0x100a16bf8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x96c) = ((0x111ea1c0 & ~ 0x3fa5dcb - 0x24039dcb) * 0x9bd82aa3 & 0xf636f5f0 >> 0x3d > 0x9f8ea290 ? 1 : 0);  /* 0x100a16c10 */
    uint64_t v8_6c1c = dispatch_table_101d07188[((0x111ea1c0 & ~ 0x3fa5dcb - 0x24039dcb) * 0x9bd82aa3 & 0xf636f5f0 >> 0x3d > 0x9f8ea290 ? 1 : 0)];  /* 0x100a16c1c */
    goto *(v8_6c1c);  /* unresolved indirect jump */  /* 0x100a16c28 */
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a16c30 */
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a16c88 */
    *(uint64_t *)(frame + 0x95c) = 0x0;  /* 0x100a16c8c */
    goto L_100a18364;  /* dispatch[0] */  /* 0x100a16c9c */
L_100a16ca0:;
    /* 0x100a16cec: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x9cc) = 0x0;  /* 0x100a16d04 */
    *(uint64_t *)(frame + 0x9bc) = ((0xb5d40c32 & ~ 0x29025850) | (0x29025850 & ~ 0xb5d40c32) | 0x14b6a5d7 < 0x260b6846 ? 1 : 0);  /* 0x100a16d60 */
    if (((0xb5d40c32 & ~ 0x29025850) | (0x29025850 & ~ 0xb5d40c32) | 0x14b6a5d7 < 0x260b6846 ) goto L_100a16d24;  /* 0x100a16d70 */
    goto L_100a168d8;  /* 0x100a16d70 */
    uint64_t v10_6dc0 = (0xe569603c & ~ 0x9338e7c2 - 0xe569603c + 0x88da445b) | 0xc36d5b13 & ~ (0xe569603c & ~ 0x9338e7c2 - 0xe569603c + 0x88da445b) ^ 0xc36d5b13;  /* 0x100a16dc0 */
    *(uint64_t *)(frame + 0xf4c) = ((v10_6dc0 | 0x95cdd399) madd (v10_6dc0 & 0x95cdd399) > 0x90e3193b ? 1 : 0);  /* 0x100a16df8 */
    if (((v10_6dc0 | 0x95cdd399) madd (v10_6dc0 & 0x95cdd399) > 0x90e3193b ) goto L_100a16e10;  /* 0x100a16e0c */
    goto L_100a16e10;  /* 0x100a16e0c */
    *(uint64_t *)(frame + 0xf3c) = 0x0;  /* 0x100a16e6c */
    goto L_100a16e10;  /* dispatch[0] */  /* 0x100a16e7c */
    id r_6e90 = objc_msgSend((v8_64a0 != 0x588def9f ? 1 : 0), 0);  /* 0x100a16e90 */
    /* 0x100a16ec0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf1c) = ((0x57f904fb & ~ (0x75bea116 / 0x8e25d2f8) >> 0x3c) ^ 0xfdbdd64c < 0x15f86e8e ? 1 : 0);  /* 0x100a16ef4 */
    if (((0x57f904fb & ~ (0x75bea116 / 0x8e25d2f8) >> 0x3c) ^ 0xfdbdd64c < 0x15f86e8e ) goto L_100a187c0;  /* 0x100a16f08 */
    goto L_100a187c0;  /* 0x100a16f08 */
    _objc_release(frame + 0x100);  /* 0x100a16f10 */
    _objc_release(frame + 0x100);  /* 0x100a16f58 */
    *(uint64_t *)(frame + 0x58c) = 0x1;  /* 0x100a16f5c */
    goto L_100a16f74;  /* dispatch[1] */  /* 0x100a16f70 */
    uint64_t v10_6fb0 = (0x4069861f & ~ 0x8b4282d8) | (0x8b4282d8 & ~ 0x4069861f) ^ (0x4069861f & ~ 0x606508f3) | (0x606508f3 & ~ 0x4069861f) & ~ 0xd8b49bae;  /* 0x100a16fb0 */
    uint64_t v11_6fb4 = (0x4069861f & ~ 0x8b4282d8) | (0x8b4282d8 & ~ 0x4069861f) ^ (0x4069861f & ~ 0x606508f3) | (0x606508f3 & ~ 0x4069861f) | ~ 0xd8b49bae;  /* 0x100a16fb4 */
    uint64_t v11_6fc0 = (0x4069861f & ~ 0x8b4282d8) | (0x8b4282d8 & ~ 0x4069861f) ^ (0x4069861f & ~ 0x606508f3) | (0x606508f3 & ~ 0x4069861f) & 0xd8b49bae;  /* 0x100a16fc0 */
    uint64_t v8_6fc4 = (0x4069861f & ~ 0x8b4282d8) | (0x8b4282d8 & ~ 0x4069861f) ^ (0x4069861f & ~ 0x606508f3) | (0x606508f3 & ~ 0x4069861f) | 0xd8b49bae;  /* 0x100a16fc4 */
    uint64_t v8_7004 = ((0x6a8d8943 & ~ (v8_6fc4 madd v11_6fc0) + 0x305652ee) | (v8_6fc4 madd v11_6fc0) + 0x305652ee & ~ 0x6a8d8943 ^ 0xb1987df < 0x90dc07fe ? 1 : 0);  /* 0x100a17004 */
    *(uint64_t *)(frame + 0x56c) = v8_7004;  /* 0x100a17008 */
    goto *(dispatch_101d073c8[v8_7004]);  /* table 101d073c8, 64 entries; first: 0x100a18914, 0x100a1891c, 0x100a18750, 0x100a18914, 0x100a182e8, 0x100a182f0 ... */  /* 0x100a1701c */
    *(uint64_t *)(frame + 0x92c) = ((0x2ece47b6 | ~ (0x4fd65846 | ~ 0xab547ede) & ~ 0xb545846) + 0x500a2698 | 0xf4b43b85 > 0x4bb1ea7f ? 1 : 0);  /* 0x100a17080 */
    /* 0x100a170c0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x91c) = 0x1;  /* 0x100a170d0 */
    goto L_100a18750;  /* dispatch[1] */  /* 0x100a170e4 */
    *(uint64_t *)(frame + 0x11bc) = 0x1;  /* 0x100a17154 */
    uint64_t v16_7194 = (0x83e781ba & ~ 0xa774e57f - 0xa87ae67f) * 0x20aee2e & ~ 0x482f14e9 * (0x482f14e9 & ~ (0x83e781ba & ~ 0xa774e57f - 0xa87ae67f) * 0x20aee2e);  /* 0x100a17194 */
    uint64_t v15_71a0 = (0x83e781ba & ~ 0xa774e57f - 0xa87ae67f) * 0x20aee2e | 0x482f14e9 madd (0x83e781ba & ~ 0xa774e57f - 0xa87ae67f) * 0x20aee2e & 0x482f14e9;  /* 0x100a171a0 */
    uint64_t v15_71c4 = ((0x8acb6c18 & ~ v15_71a0) | (v15_71a0 & ~ 0x8acb6c18) ^ (0x8acb6c18 & ~ 0xfd2c7594) | (0xfd2c7594 & ~ 0x8acb6c18) == 0x75ab5d2f ? 1 : 0);  /* 0x100a171c4 */
    *(uint64_t *)(frame + 0x11ac) = v15_71c4;  /* 0x100a171c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10b0)) + v15_71c4));  /* unresolved indirect jump */  /* 0x100a171d8 */
    *(uint64_t *)(frame + 0x119c) = 0xb73fa86;  /* 0x100a171e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10a0)) + 0xb73fa86));  /* unresolved indirect jump */  /* 0x100a171f0 */
    uint64_t v11_7220 = (0xffffffffed57ff28 & ~ 0x482f14e9) << 0x1 - 0xffffffffa578ebc1 - 0x8acb6c18 + (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10a0)) + 0xb73fa86)) + 0x8acb6c18;  /* 0x100a17220 */
    /* 0x100a1722c: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x10bc) = (0xd6b39a2d > (v11_7220 - 0x0 + 0x0) ? 1 : 0);  /* 0x100a1724c */
    uint64_t v11_7254 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10b0)) + 0xfc0)) + (0xd6b39a2d > (v11_7220 - 0x0 + 0x0) ? 1 : 0));  /* 0x100a17254 */
    goto *(v11_7254);  /* unresolved indirect jump */  /* 0x100a1725c */
    /* 0x100a17284: umull x8, w8, w9 */
    /* 0x100a172a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x109c) = 0x0;  /* 0x100a172b8 */
    *(uint64_t *)(frame + 0x108c) = 0x0;  /* 0x100a172ec */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10b0)) + 0xf90)) + 0x0));  /* unresolved indirect jump */  /* 0x100a172fc */
    [0x0 stringWithFormat:(v8_64a0 != 0x588def9f ? 1 : 0)];  /* 0x100a1730c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a17314 */
    id r_7330 = [0xb73fa86 componentsWithString:0];  /* 0x100a17330 */
    uint64_t t_7338 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7330);  /* 0x100a17338 */
    *(uint64_t *)(frame + 0x20) = t_7338;  /* 0x100a1733c */
    uint64_t v8_73a8 = ((0xffffffff7e82c88c & ~ 0xafb1d6f) << 0x1 - 0xffffffff7479d5e3 | 0x5716a78a - 0x881002f9 - 0xab09f0ab + 0x881002f9 > 0x46a68aff ? 1 : 0);  /* 0x100a173a8 */
    *(uint64_t *)(frame + 0x106c) = v8_73a8;  /* 0x100a173ac */
    goto *(dispatch_101c73840[v8_73a8]);  /* table 101c73840, 64 entries; first: 0x100916dd4, 0x100916e34, 0x100916e34, 0x100916ef8, 0x100916f7c, 0x100916f7c ... */  /* 0x100a173c0 */
    _objc_release(0);  /* 0x100a173c8 */
    /* 0x100a17414: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100a17430 */
    *(uint64_t *)(frame + 0x105c) = 0x0;  /* 0x100a17434 */
    goto L_100a173c4;  /* dispatch[0] */  /* 0x100a17444 */
    _objc_release(0);  /* 0x100a17450 */
    goto L_100a16ca0;  /* 0x100a17454 */
L_100a17458:;
    /* 0x100a17488: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa2c) = 0x0;  /* 0x100a174ac */
    uint64_t v14_74fc = (0x45fcc1a0 & ~ 0xc0e6b99d) << 0x1 - 0x851a783d * 0xf3e84c93 & ~ 0xac16c9a7 << 0x1 - (0x45fcc1a0 & ~ 0xc0e6b99d) << 0x1 - 0x851a783d * 0xf3e84c93 ^ 0xac16c9a7;  /* 0x100a174fc */
    *(uint64_t *)(frame + 0xa1c) = ((v14_74fc ^ 0x43fc9220) < 0x3985cba0 ? 1 : 0);  /* 0x100a1750c */
    if (((v14_74fc ^ 0x43fc9220) < 0x3985cba0 ) goto L_100a174d4;  /* 0x100a1751c */
    goto L_100a174d4;  /* 0x100a1751c */
    uint64_t v11_75a8 = ((0xa5617405 | ~ (0x43dd38647ba63a40 & ~ 0x3efd29f3) | ~ 0xb2b49a22 & (0x43dd38647ba63a40 & ~ 0x3efd29f3) | 0x12948a22) > 0x80125467 ? 1 : 0);  /* 0x100a175a8 */
    *(uint64_t *)(frame + 0x10dc) = v11_75a8;  /* 0x100a175ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x851a783d + 0xfd0)) + v11_75a8));  /* unresolved indirect jump */  /* 0x100a175bc */
    _objc_release(0x0);  /* 0x100a175c4 */
    /* 0x100a175f0: umull x9, w8, w9 */
    _objc_release(0x0);  /* 0x100a17638 */
    *(uint64_t *)(frame + 0x8ec) = 0x1;  /* 0x100a1763c */
    goto L_100a175c8;  /* dispatch[1] */  /* 0x100a17650 */
    *(uint64_t *)(frame + 0x8cc) = 0x0;  /* 0x100a176a4 */
    *(uint64_t *)(frame + 0x8bc) = 0x1;  /* 0x100a176e8 */
    goto L_100a176c8;  /* dispatch[1] */  /* 0x100a176fc */
    _objc_release(frame + 0x110);  /* 0x100a17704 */
    _objc_release(frame + 0x110);  /* 0x100a1770c */
    *(uint64_t *)(frame + 0x124c) = 0;  /* 0x100a17710 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x0 + 0x1140)));  /* unresolved indirect jump */  /* 0x100a17720 */
    /* 0x100a1776c: eon w11, w11, w13 */
    uint64_t v11_7794 = ((0xd2078eb12f1476e & ~ 0xb022b7fd) & ~ 0xfe2710c0 << 0x1 - (0xd2078eb12f1476e & ~ 0xb022b7fd) & 0xdcefdf7d == 0xd9edb9df ? 1 : 0);  /* 0x100a17794 */
    *(uint64_t *)(frame + 0x122c) = v11_7794;  /* 0x100a17798 */
    *(uint64_t *)(frame + 0x121c) = ((0x164912ae83981f3 & ~ 0xea0ca8ee) - (0xea0ca8ee & ~ 0x164912ae83981f3) + 0xe4b52b84 > 0xfa10a1d5 ? 1 : 0);  /* 0x100a177e4 */
    uint64_t v15_77ec = *(uint64_t *)((*(uint64_t *)(0x0 + 0x1110)) + ((0x164912ae83981f3 & ~ 0xea0ca8ee) - (0xea0ca8ee & ~ 0x164912ae83981f3) + 0xe4b52b84 > 0xfa10a1d5 ? 1 : 0));  /* 0x100a177ec */
    goto *(v15_77ec);  /* unresolved indirect jump */  /* 0x100a177f4 */
    /* 0x100a17838: umull x10, w10, w11 */
    uint64_t v12_7860 = (0x475ab615 & ~ 0x9d683b10) << 0x1 - 0xda328d05 >> 0x38 + 0xf9c08f70 | ~ 0x47c0fddf * (0x475ab615 & ~ 0x9d683b10) << 0x1 - 0xda328d05 >> 0x38 + 0xf9c08f70 & ~ 0x47c0fddf;  /* 0x100a17860 */
    uint64_t v10_786c = (0x475ab615 & ~ 0x9d683b10) << 0x1 - 0xda328d05 >> 0x38 + 0xf9c08f70 | 0x47c0fddf madd (0x475ab615 & ~ 0x9d683b10) << 0x1 - 0xda328d05 >> 0x38 + 0xf9c08f70 & 0x47c0fddf;  /* 0x100a1786c */
    *(uint64_t *)(frame + 0x65c) = (v10_786c > 0xec32f3a4 ? 1 : 0);  /* 0x100a17880 */
    *(uint64_t *)(frame + 0x64c) = 0x1;  /* 0x100a178c8 */
    goto L_100a178a0;  /* dispatch[1] */  /* 0x100a178d8 */
    id r_78e0 = [0x0 URL:0];  /* 0x100a178e0 */
    uint64_t t_78e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_78e0);  /* 0x100a178e8 */
    *(uint64_t *)(frame + 0x63c) = 0x1;  /* 0x100a17950 */
    goto L_100a178dc;  /* dispatch[1] */  /* 0x100a17964 */
    _objc_release(frame + 0x100);  /* 0x100a1796c */
    /* 0x100a17990: umull x8, w8, w9 */
    uint64_t v23_79b4 = ((0xd96701e1 & ~ 0x261283f9) >> 0x3c + (0x17d2697d | ~ (0xd96701e1 & ~ 0x261283f9) >> 0x3c) + 0x1 | 0xc6c850e5 > 0xc267881 ? 1 : 0);  /* 0x100a179b4 */
    _objc_release(frame + 0x100);  /* 0x100a179bc */
    *(uint64_t *)(frame + 0x62c) = v23_79b4;  /* 0x100a179c0 */
    goto *(dispatch_101d07348[v23_79b4]);  /* table 101d07348, 64 entries; first: 0x100a17968, 0x100a17970, 0x100a17970, 0x100a16520, 0x100a16598, 0x100a16590 ... */  /* 0x100a179d0 */
    uint64_t v9_7a30 = ((0xc6498642 / 0xec97564) * 0xf0cfe012 | 0x594b6d4a madd (0xc6498642 / 0xec97564) * 0xf0cfe012 & 0x594b6d4a * 0xe9f7c680 < 0xfd11d092 ? 1 : 0);  /* 0x100a17a30 */
    *(uint64_t *)(frame + 0x6bc) = v9_7a30;  /* 0x100a17a38 */
    /* 0x100a17a7c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x6ac) = 0x0;  /* 0x100a17a90 */
    goto L_100a17a58;  /* dispatch[0] */  /* 0x100a17aa4 */
    _objc_release(0xc6c850e5);  /* 0x100a17aac */
    _objc_release(0xc6c850e5);  /* 0x100a17af4 */
    *(uint64_t *)(frame + 0x6fc) = ((0xef57bffe & ~ 0x17d2697d) - (0x17d2697d & ~ 0xef57bffe) - t_78e8 ^ 0x2d309136 > 0x2bc9e00 ? 1 : 0);  /* 0x100a17af8 */
    uint64_t v8_7b04 = dispatch_table_101d072c8[((0xef57bffe & ~ 0x17d2697d) - (0x17d2697d & ~ 0xef57bffe) - t_78e8 ^ 0x2d309136 > 0x2bc9e00 ? 1 : 0)];  /* 0x100a17b04 */
    goto *(v8_7b04);  /* unresolved indirect jump */  /* 0x100a17b0c */
L_100a17b10:;
    _objc_release((v8_64a0 != 0x588def9f ? 1 : 0));  /* 0x100a17b14 */
    goto L_100a16a58;  /* 0x100a17b18 */
L_100a17b1c:;
    *(uint64_t *)(frame + 0x125c) = 0;  /* 0x100a17b20 */
    goto *(*(uint64_t *)(*(uint64_t *)(t_78e8 + 0x1150)));  /* unresolved indirect jump */  /* 0x100a17b30 */
    uint64_t v13_7b60 = (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef & ~ 0x2bc9e00 - (0x2bc9e00 & ~ (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef) & ~ 0x406c9f23;  /* 0x100a17b60 */
    uint64_t v14_7b64 = (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef & ~ 0x2bc9e00 - (0x2bc9e00 & ~ (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef) | ~ 0x406c9f23;  /* 0x100a17b64 */
    uint64_t v14_7b70 = (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef & ~ 0x2bc9e00 - (0x2bc9e00 & ~ (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef) & 0x406c9f23;  /* 0x100a17b70 */
    uint64_t v12_7b74 = (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef & ~ 0x2bc9e00 - (0x2bc9e00 & ~ (0xa2f955e7 | ~ 0xa29b31ae) & 0xa2fb75ef) | 0x406c9f23;  /* 0x100a17b74 */
    uint64_t v12_7b8c = (*(uint64_t *)(*(uint64_t *)(t_78e8 + 0x1150))) & ~ (v12_7b74 madd v14_7b70) | (v12_7b74 madd v14_7b70) & ~ (*(uint64_t *)(*(uint64_t *)(t_78e8 + 0x1150)));  /* 0x100a17b8c */
    uint64_t v13_7b90 = (*(uint64_t *)(*(uint64_t *)(t_78e8 + 0x1150))) & ~ 0x23037fe7 | (0x23037fe7 & ~ (*(uint64_t *)(*(uint64_t *)(t_78e8 + 0x1150))));  /* 0x100a17b90 */
    *(uint64_t *)(frame + 0x128c) = ((v12_7b8c ^ v13_7b90) == 0xb77a0dca ? 1 : 0);  /* 0x100a17bb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_78e8 + 0x1180)) + ((v12_7b8c ^ v13_7b90) == 0xb77a0dca ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a17bc0 */
    id r_7bd0 = [*(uint64_t *)(0x10207b000 + 0x350) containsObject:((0xef57bffe & ~ 0x17d2697d) - (0x17d2697d & ~ 0xef57bffe) - t_78e8 ^ 0x2d309136 > 0x2bc9e00 ? 1 : 0)];  /* 0x100a17bd0 */
    *(uint64_t *)(frame + 0x11fc) = 0x1;  /* 0x100a17c1c */
    goto L_100916e34;  /* dispatch[1] */  /* 0x100a17c30 */
    _objc_release(((0xef57bffe & ~ 0x17d2697d) - (0x17d2697d & ~ 0xef57bffe) - t_78e8 ^ 0x2d309136 > 0x2bc9e00 ? 1 : 0));  /* 0x100a17c38 */
    _objc_release(((0xef57bffe & ~ 0x17d2697d) - (0x17d2697d & ~ 0xef57bffe) - t_78e8 ^ 0x2d309136 > 0x2bc9e00 ? 1 : 0));  /* 0x100a17ca0 */
    *(uint64_t *)(frame + 0x11ec) = 0x1;  /* 0x100a17ca4 */
    goto L_100a17c3c;  /* dispatch[1] */  /* 0x100a17cb4 */
    *(uint64_t *)(frame + 0xfdc) = ((0x767a74e0128bbe00 | ~ 0x1aa3e06f) & ~ (0x767a74e0128bbe00 & ~ 0x1aa3e06f) != 0x68514892 ? 1 : 0);  /* 0x100a17d28 */
    uint64_t v9_7d30 = *(uint64_t *)((*(uint64_t *)(0 + 0xed0)) + ((0x767a74e0128bbe00 | ~ 0x1aa3e06f) & ~ (0x767a74e0128bbe00 & ~ 0x1aa3e06f) != 0x68514892 ? 1 : 0));  /* 0x100a17d30 */
    goto *(v9_7d30);  /* unresolved indirect jump */  /* 0x100a17d38 */
    *(uint64_t *)(frame + 0xfcc) = 0x0;  /* 0x100a17d88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xec0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a17d98 */
    /* 0x100a17de8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfac) = 0x0;  /* 0x100a17e0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xea0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a17e1c */
    uint64_t v9_7e70 = ((0x89653865 / 0xb57c2693) madd 0xa77d334a | 0xa922fe31 madd (0x89653865 / 0xb57c2693) madd 0xa77d334a & 0xa922fe31 != 0xcc01bead ? 1 : 0);  /* 0x100a17e70 */
    *(uint64_t *)(frame + 0xf9c) = v9_7e70;  /* 0x100a17e74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xe90)) + v9_7e70));  /* unresolved indirect jump */  /* 0x100a17e84 */
    id r_7e94 = [0x6ab719d5 sortedArrayUsingSelector:@selector(compare:)];  /* 0x100a17e94 */
    uint64_t t_7e9c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7e94);  /* 0x100a17e9c */
    uint64_t v8_7efc = (0x7b57317c | ~ 0xffffffffd5565ca6 + 0xffffffffd5565ca6) + 0x1 + 0x2aff473 - (0x7b57317c | ~ 0xffffffffd5565ca6 + 0xffffffffd5565ca6) + 0x1 & 0x2aff473;  /* 0x100a17efc */
    *(uint64_t *)(frame + 0xf8c) = ((v8_7efc | 0xe43b6b97) madd (v8_7efc & 0xe43b6b97) < 0xb86b41df ? 1 : 0);  /* 0x100a17f34 */
    if (((v8_7efc | 0xe43b6b97) madd (v8_7efc & 0xe43b6b97) < 0xb86b41df ) goto L_100a17e88;  /* 0x100a17f48 */
    goto L_100a17e20;  /* 0x100a17f48 */
    /* 0x100a17f7c: umull x8, w8, w9 */
    /* 0x100a17fb0: umull x8, w8, w9 */
    uint64_t v8_7fc4 = ((0xbffd7f0c & ~ 0x2eec1f0c) >> 0x3b | 0x85a03d34 madd (0xbffd7f0c & ~ 0x2eec1f0c) >> 0x3b & 0x85a03d34 >> 0x3e != 0x3a8fc314 ? 1 : 0);  /* 0x100a17fc4 */
    *(uint64_t *)(frame + 0x8fc) = v8_7fc4;  /* 0x100a17fc8 */
    goto *(dispatch_101c73840[v8_7fc4]);  /* table 101c73840, 64 entries; first: 0x100916dd4, 0x100916e34, 0x100916e34, 0x100916ef8, 0x100916f7c, 0x100916f7c ... */  /* 0x100a17fdc */
    _objc_release(0x6ab719d5);  /* 0x100a17fe4 */
    uint64_t v23_8024 = ((0xcc0f12b6 & ~ 0xf17c7d59) | (0xf17c7d59 & ~ 0xcc0f12b6) ^ (0xcc0f12b6 & ~ 0x692c8d7e) | (0x692c8d7e & ~ 0xcc0f12b6) != 0xd16981e2 ? 1 : 0);  /* 0x100a18024 */
    _objc_release(0x6ab719d5);  /* 0x100a1802c */
    *(uint64_t *)(frame + 0xf7c) = v23_8024;  /* 0x100a18030 */
    goto *(dispatch_101d06d58[v23_8024]);  /* table 101d06d58, 64 entries; first: 0x100a17fe0, 0x100a17fe8, 0x100a17fe0, 0x100a16d74, 0x100a16e10, 0x100a16e10 ... */  /* 0x100a18044 */
    *(uint64_t *)(frame + 0xaac) = ((0x9693df46 & ~ 0x1683df46) * 0x1cccc906 == 0xa4bfdfe4 ? 1 : 0);  /* 0x100a18098 */
    /* 0x100a180d0: umull x14, w14, w11 */
    /* 0x100a180dc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa9c) = 0x1;  /* 0x100a180ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6ab719d5 + 0x990)) + 0x1));  /* unresolved indirect jump */  /* 0x100a180fc */
    uint64_t v12_8178 = ((0xababfa7f & ~ 0xababd26f) | 0x26aaed5e & ~ (0xababfa7f & ~ 0xababd26f) & ~ 0x26aaed5e * 0xe9fbe263 | ~ 0x3f252a3b == 0x6c6bd888 ? 1 : 0);  /* 0x100a18178 */
    *(uint64_t *)(frame + 0x113c) = v12_8178;  /* 0x100a1817c */
    *(uint64_t *)(frame + 0x112c) = ((0xfd4b4c25 & ~ 0xd831d0f8 - 0xfd4b4c25 + 0x257a9cdd) > 0x978fba90 ? 1 : 0);  /* 0x100a181c8 */
    if (((0xfd4b4c25 & ~ 0xd831d0f8 - 0xfd4b4c25 + 0x257a9cdd) > 0x978fba90 ) goto L_100a1819c;  /* 0x100a181d8 */
    goto L_100a1819c;  /* 0x100a181d8 */
    uint64_t t_81e8 = sub_100a136f4(0x1018e6653, 0x81, @selector(compare:), 0xba7ca9bf, 0x10, a5);  /* 0x100a181e8 */
    uint64_t t_81f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_81e8);  /* 0x100a181f0 */
    uint64_t t_8208 = sub_100a136f4(0x1018eb830, 0x91, @selector(compare:), 0xba7ca9bf, 0x10, a5);  /* 0x100a18208 */
    uint64_t t_8210 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8208);  /* 0x100a18210 */
    uint64_t v12_8268 = (0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c - 0x9b120036 | ~ 0xf85379c9 * (0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c - 0x9b120036 & ~ 0xf85379c9;  /* 0x100a18268 */
    uint64_t v10_8274 = (0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c - 0x9b120036 | 0xf85379c9 madd (0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c - 0x9b120036 & 0xf85379c9;  /* 0x100a18274 */
    *(uint64_t *)(frame + 0x110c) = (v10_8274 > 0x24c27c9b ? 1 : 0);  /* 0x100a18288 */
    uint64_t v14_82d0 = ((0xe240be8c | ~ 0xa282b5a4 + 0xf85a918a) + 0x3cd09aef - (0x3cd09aef & (0xe240be8c | ~ 0xa282b5a4 + 0xf85a918a)) < 0x2ab47454 ? 1 : 0);  /* 0x100a182d0 */
    *(uint64_t *)(frame + 0x10fc) = v14_82d0;  /* 0x100a182d4 */
    goto *(dispatch_101d06c58[v14_82d0]);  /* table 101d06c58, 64 entries; first: 0x100a182a8, 0x100a182a8, 0x100a17520, 0x100a182a8, 0x100a171f4, 0x100a171f4 ... */  /* 0x100a182e4 */
    _objc_release(0x692c8d7e);  /* 0x100a182ec */
    uint64_t v21_8340 = ((0x6f5caff1 / 0x2dd0e122) | t_8210 madd (0x6f5caff1 / 0x2dd0e122) & t_8210 ^ 0x9455f267 + 0xf32db820 > 0xcf2d1b6e ? 1 : 0);  /* 0x100a18340 */
    _objc_release(0x692c8d7e);  /* 0x100a18348 */
    *(uint64_t *)(frame + 0x53c) = v21_8340;  /* 0x100a1834c */
    goto *(dispatch_101d073e8[v21_8340]);  /* table 101d073e8, 64 entries; first: 0x100a182e8, 0x100a182f0, 0x100a182e8, 0x100a18364, 0x100a16454, 0x100a1646c ... */  /* 0x100a18360 */
    _objc_release(@selector(queryItemWithName:value:));  /* 0x100a18368 */
    _objc_release(((0xef57bffe & ~ 0x17d2697d) - (0x17d2697d & ~ 0xef57bffe) - t_78e8 ^ 0x2d309136 > 0x2bc9e00 ? 1 : 0));  /* 0x100a18370 */
    uint64_t t_8378 = (uint64_t)__Unwind_Resume(0, 0x91, @selector(compare:));  /* 0x100a18378 */
    id r_8388 = [@selector(queryItemWithName:value:) allKeys:@selector(compare:)];  /* 0x100a18388 */
    uint64_t t_8390 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8388);  /* 0x100a18390 */
    /* 0x100a183d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x100c) = 0x0;  /* 0x100a183ec */
    *(uint64_t *)(frame + 0xffc) = ((0xaef02b49 & ~ 0x5540dba1) | (0x5540dba1 & ~ 0xaef02b49) + 0xa3d7cd79 | 0xcd295165 & 0xddadf1ff > 0xcd364000 ? 1 : 0);  /* 0x100a18444 */
    uint64_t v14_844c = dispatch_table_101d06cf8[((0xaef02b49 & ~ 0x5540dba1) | (0x5540dba1 & ~ 0xaef02b49) + 0xa3d7cd79 | 0xcd295165 & 0xddadf1ff > 0xcd364000 ? 1 : 0)];  /* 0x100a1844c */
    goto *(v14_844c);  /* unresolved indirect jump */  /* 0x100a18454 */
    uint64_t v11_8494 = (0x101c56000 & ~ (0x1b3f7fd7d & ~ 0x132b47414)) | (0x1b3f7fd7d & ~ 0x132b47414) & ~ 0x101c56000 ^ (0x101c56000 & ~ 0x101c56000) | (0x101c56000 & ~ 0x101c56000);  /* 0x100a18494 */
    *(uint64_t *)(frame + 0x67c) = ((v11_8494 | ~ (0x1b3f7fd7d & ~ 0x132b47414) | ~ 0x101c56000) & 0xd617f059 < 0x1dc3b36d ? 1 : 0);  /* 0x100a184bc */
    uint64_t v11_84c8 = dispatch_table_101d07308[((v11_8494 | ~ (0x1b3f7fd7d & ~ 0x132b47414) | ~ 0x101c56000) & 0xd617f059 < 0x1dc3b36d ? 1 : 0)];  /* 0x100a184c8 */
    goto *(v11_84c8);  /* unresolved indirect jump */  /* 0x100a184d0 */
    _objc_release(t_8390);  /* 0x100a184d8 */
    _objc_release(t_81f0);  /* 0x100a184e0 */
    _objc_release(t_8390);  /* 0x100a18524 */
    _objc_release(t_81f0);  /* 0x100a1852c */
    *(uint64_t *)(frame + 0x102c) = ((0xbdf7f7ed & v21_8340) + (0xbdf7f7ed | v21_8340) | 0x7d04bfe2 != 0x8967b179 ? 1 : 0);  /* 0x100a18530 */
    if (((0xbdf7f7ed & v21_8340) + (0xbdf7f7ed | v21_8340) | 0x7d04bfe2 != 0x8967b179 ) goto L_100a184e4;  /* 0x100a18544 */
    goto L_100a184d4;  /* 0x100a18544 */
    [t_8390 allKeys:@selector(compare:)];  /* 0x100a1854c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a18554 */
    *(uint64_t *)(frame + 0xedc) = 0x1;  /* 0x100a185fc */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x100a18614 */
    *(uint64_t *)(frame + 0xecc) = ((0xb34d1aeaba3e5000 & ~ 0x544166be + 0xa0bba3fe) < 0x90d53651 ? 1 : 0);  /* 0x100a18654 */
    if (((0xb34d1aeaba3e5000 & ~ 0x544166be + 0xa0bba3fe) < 0x90d53651 ) goto L_100a18618;  /* 0x100a18664 */
    goto L_100a18618;  /* 0x100a18664 */
    uint64_t v12_86c8 = (0x22af8094 / 0x3bc8bfdd) | ~ 0xa7b19177 & 0x7bbd0571 | (0x22af8094 / 0x3bc8bfdd) | ~ 0xa7b19177 & ~ 0x7bbd0571 ^ 0x44012020;  /* 0x100a186c8 */
    *(uint64_t *)(frame + 0x88c) = ((v12_86c8 | ~ (0x22af8094 / 0x3bc8bfdd) | ~ 0xa7b19177 | ~ 0x17fc315d) | 0xa8f6dfce > 0x558d8831 ? 1 : 0);  /* 0x100a186f8 */
    uint64_t v14_8734 = ((0xf7feffff & ~ 0xa53f5728) + 0xf0e5612d | 0x7b8b7177 & ~ (0xf7feffff & ~ 0xa53f5728) + 0xf0e5612d ^ 0x7b8b7177 > 0x36644793 ? 1 : 0);  /* 0x100a18734 */
    *(uint64_t *)(frame + 0x87c) = v14_8734;  /* 0x100a18738 */
    goto *(dispatch_101d07208[v14_8734]);  /* table 101d07208, 64 entries; first: 0x100a1870c, 0x100a1870c, 0x100a1870c, 0x100a16f74, 0x100a15d64, 0x100a15d64 ... */  /* 0x100a1874c */
    *(uint64_t *)(frame + 0x54c) = ((0xeefbbdfb & ~ 0x4a882119) | ~ 0xbe7a94b9 * 0xf7260615 != 0x8b8436e3 ? 1 : 0);  /* 0x100a187a4 */
    if (((0xeefbbdfb & ~ 0x4a882119) | ~ 0xbe7a94b9 * 0xf7260615 != 0x8b8436e3 ) goto L_100916e34;  /* 0x100a187bc */
    goto L_100916dd4;  /* 0x100a187bc */
    uint64_t v10_87e4 = 0xffffffffffcf7f75 | ~ (dispatch_table_101c73840[((0xeefbbdfb & ~ 0x4a882119) | ~ 0xbe7a94b9 * 0xf7260615 != 0x8b8436e3 ? 1 : 0)]);  /* 0x100a187e4 */
    uint64_t v9_87e8 = 0xffffffffffcf7f75 & (dispatch_table_101c73840[((0xeefbbdfb & ~ 0x4a882119) | ~ 0xbe7a94b9 * 0xf7260615 != 0x8b8436e3 ? 1 : 0)]);  /* 0x100a187e8 */
    /* 0x100a187f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf1c) = ((v9_87e8 | ~ v10_87e4) >> 0x3b < 0x373af5d7 ? 1 : 0);  /* 0x100a18810 */
    if (((v9_87e8 | ~ v10_87e4) >> 0x3b < 0x373af5d7 ) goto L_100a187c0;  /* 0x100a18824 */
    goto L_100a187c0;  /* 0x100a18824 */
    *(uint64_t *)(frame + 0xefc) = 0x0;  /* 0x100a18898 */
    *(uint64_t *)(frame + 0xeec) = ((0xd3593388c5214ec2 & ~ 0x17686029 - 0xa6b26711976a7dad) < 0x639a2727 ? 1 : 0);  /* 0x100a18900 */
    if (((0xd3593388c5214ec2 & ~ 0x17686029 - 0xa6b26711976a7dad) < 0x639a2727 ) goto L_100a188c0;  /* 0x100a18910 */
    goto L_100a188c0;  /* 0x100a18910 */
    _objc_release(t_81f0);  /* 0x100a18918 */
    _objc_release(t_81f0);  /* 0x100a1896c */
    *(uint64_t *)(frame + 0x56c) = ((0x3d541560 & ~ (0x5f05171b | ~ 0xa175d5c5)) + 0xe2fda208 | 0x9f5479d3 < 0xdc7ec05a ? 1 : 0);  /* 0x100a18970 */
    if (((0x3d541560 & ~ (0x5f05171b | ~ 0xa175d5c5)) + 0xe2fda208 | 0x9f5479d3 < 0xdc7ec05a ) goto L_100a1891c;  /* 0x100a18984 */
    goto L_100a18914;  /* 0x100a18984 */
    uint64_t v11_89c0 = (dispatch_table_101d073c8[((0x3d541560 & ~ (0x5f05171b | ~ 0xa175d5c5)) + 0xe2fda208 | 0x9f5479d3 < 0xdc7ec05a ? 1 : 0)]) + 0x2e92f00;  /* 0x100a189c0 */
    *(uint64_t *)(frame + 0x115c) = ((v11_89c0 + 0xe8914edf2a6f3a74) < 0xa88d4e14 ? 1 : 0);  /* 0x100a189d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x639a2727 + 0x1050)) + ((v11_89c0 + 0xe8914edf2a6f3a74) < 0xa88d4e14 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a189e8 */
}

// ---- 0x100a189ec..0x100a19124 (462 insns) ----
uint64_t sub_100a189ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2c0];
    uint64_t t_8bac;
    uint64_t t_8c14;
    uint64_t t_8c38;
    uint64_t t_8c4c;
    uint64_t t_8c54;
    uint64_t t_8de0;
    uint64_t v8_8c28;
    uint64_t v8_8cd4;
    uint64_t v8_8d48;
    uint64_t v8_8ebc;
    uint64_t v8_8f88;
    uint64_t v8_90e0;
L_100a189ec:;
    *(uint64_t *)(frame + 0x174) = 0x101d07428;  /* 0x100a18a2c */
    /* 0x100a18a58: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100a18a80 */
    *(uint64_t *)(frame + 0x164) = 0x101d07438;  /* 0x100a18a8c */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100a18a98 */
    *(uint64_t *)(frame + 0x150) = 0x47cf;  /* 0x100a18aa0 */
    *(uint64_t *)(frame + 0x144) = 0x101d07448;  /* 0x100a18aac */
    *(uint64_t *)(frame + 0x134) = 0x101d07458;  /* 0x100a18ab8 */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100a18abc */
    *(uint64_t *)(frame + 0x120) = 0x47d2;  /* 0x100a18ac4 */
    *(uint64_t *)(frame + 0x114) = 0x101d07468;  /* 0x100a18ad0 */
    *(uint64_t *)(frame + 0x104) = 0x101d07478;  /* 0x100a18adc */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100a18ae0 */
    *(uint64_t *)(frame + 0xf0) = 0x47d7;  /* 0x100a18ae8 */
    *(uint64_t *)(frame + 0xe4) = 0x101d07488;  /* 0x100a18af4 */
    *(uint64_t *)(frame + 0xd4) = 0x101d07498;  /* 0x100a18b00 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100a18b04 */
    *(uint64_t *)(frame + 0xc0) = 0x47da;  /* 0x100a18b0c */
    *(uint64_t *)(frame + 0xb4) = 0x101d074a8;  /* 0x100a18b18 */
    *(uint64_t *)(frame + 0xa4) = 0x101d074b8;  /* 0x100a18b24 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100a18b28 */
    *(uint64_t *)(frame + 0x90) = 0x47de;  /* 0x100a18b30 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100a18b34 */
    *(uint64_t *)(frame + 0x80) = 0x47df;  /* 0x100a18b3c */
    *(uint64_t *)(frame + 0x74) = 0x101d074c8;  /* 0x100a18b48 */
    *(uint64_t *)(frame + 0x64) = 0x101d074d8;  /* 0x100a18b54 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a18b58 */
    *(uint64_t *)(frame + 0x50) = 0x47cd;  /* 0x100a18b60 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a18b64 */
    *(uint64_t *)(frame + 0x40) = 0x47d0;  /* 0x100a18b6c */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100a18b70 */
    *(uint64_t *)(frame + 0x30) = 0x47d3;  /* 0x100a18b78 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a18b7c */
    *(uint64_t *)(frame + 0x20) = 0x47d8;  /* 0x100a18b84 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a18b88 */
    *(uint64_t *)(frame + 0x10) = 0x47db;  /* 0x100a18b90 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a18b94 */
    *(uint64_t *)(frame + 0x0) = 0x47e0;  /* 0x100a18b9c */
    goto L_100a19010;  /* dispatch[0] */  /* 0x100a18ba4 */
    uint64_t t_8bac = (uint64_t)_objc_retain(a2);  /* 0x100a18bac */
    _objc_retain(a3);  /* 0x100a18bb4 */
    uint64_t t_8c14 = (uint64_t)_objc_retain(a2);  /* 0x100a18c14 */
    _objc_retain(a3);  /* 0x100a18c1c */
    *(uint64_t *)(frame + 0x100) = ((w23 & ~ 0x233d04d43) | (0x233d04d43 & ~ w23) ^ (w23 & ~ w25) | (w25 & ~ w23) + 0x84e21da2 < 0x1718c826 ? 1 : 0);  /* 0x100a18c20 */
    uint64_t v8_8c28 = dispatch_table_101d07478[((w23 & ~ 0x233d04d43) | (0x233d04d43 & ~ w23) ^ (w23 & ~ w25) | (w25 & ~ w23) + 0x84e21da2 < 0x1718c826 ? 1 : 0)];  /* 0x100a18c28 */
    goto *(v8_8c28);  /* unresolved indirect jump */  /* 0x100a18c30 */
    uint64_t t_8c38 = sub_100925198(0x21, a1, a2, a3, a4, a5);  /* 0x100a18c38 */
    uint64_t t_8c4c = sub_100b6294c(a0, a1, a2, a3, a4, a5);  /* 0x100a18c4c */
    uint64_t t_8c54 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8c4c);  /* 0x100a18c54 */
    *(uint64_t *)(frame + 0xe0) = ((0x192d50fb19e2c340 | ~ 0x1473efd3) & (0x1473efd3 | ~ 0x192d50fb19e2c340) * 0xbe342b16 < 0x5da2cf53 ? 1 : 0);  /* 0x100a18ccc */
    uint64_t v8_8cd4 = dispatch_table_101d07488[((0x192d50fb19e2c340 | ~ 0x1473efd3) & (0x1473efd3 | ~ 0x192d50fb19e2c340) * 0xbe342b16 < 0x5da2cf53 ? 1 : 0)];  /* 0x100a18cd4 */
    goto *(v8_8cd4);  /* unresolved indirect jump */  /* 0x100a18cdc */
    _objc_release(a3);  /* 0x100a18ce8 */
    _objc_release(a2);  /* 0x100a18cf0 */
    /* 0x100a18d18: umull x8, w8, w9 */
    uint64_t v8_8d48 = ((0xef38765b / 0xb63c5303) >> 0x3f - 0x2d625eb8 + (0x4116d1c0 | ~ (0xef38765b / 0xb63c5303) >> 0x3f - 0x2d625eb8) != 0xa5326e3b ? 1 : 0);  /* 0x100a18d48 */
    *(uint64_t *)(frame + 0x70) = v8_8d48;  /* 0x100a18d4c */
    goto *(dispatch_101d074c8[v8_8d48]);  /* table 101d074c8, 64 entries; first: 0x100a18d60, 0x100a18d70, 0x100a18d70, 0x100a18ddc, 0x100a193d0, 0x100a193d8 ... */  /* 0x100a18d5c */
    _objc_release(a1);  /* 0x100a18d64 */
    _objc_release(a0);  /* 0x100a18d6c */
    _objc_release(a1);  /* 0x100a18dbc */
    _objc_release(a0);  /* 0x100a18dc4 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100a18dc8 */
    goto L_100a18ddc;  /* dispatch[1] */  /* 0x100a18dd8 */
    uint64_t t_8de0 = (uint64_t)__Unwind_Resume(t_8c54, a1, a2);  /* 0x100a18de0 */
    _objc_retain(a1);  /* 0x100a18de8 */
    /* 0x100a18e24: umull x8, w8, w9 */
    _objc_retain(a1);  /* 0x100a18e48 */
    *(uint64_t *)(frame + 0x130) = ((0xaf8ae3e4 | w25) madd (0xaf8ae3e4 & w25) >> 0x3c | ~ t_8c54 != 0x938b00bc ? 1 : 0);  /* 0x100a18e4c */
    if (((0xaf8ae3e4 | w25) madd (0xaf8ae3e4 & w25) >> 0x3c | ~ t_8c54 != 0x938b00bc ) goto L_100a18e60;  /* 0x100a18e5c */
    goto L_100a18dec;  /* 0x100a18e5c */
    /* 0x100a18e98: umull x8, w8, w9 */
    uint64_t v8_8ebc = ((0x98494669 & ~ 0x2dcc92c5) | (0x2dcc92c5 & ~ 0x98494669) >> 0x2 >> 0x3a | 0x950bc000 & 0xfffffffd > 0xc247cf7f ? 1 : 0);  /* 0x100a18ebc */
    *(uint64_t *)(frame + 0x110) = v8_8ebc;  /* 0x100a18ec0 */
    goto *(dispatch_101d07468[v8_8ebc]);  /* table 101d07468, 64 entries; first: 0x100a18bb8, 0x100a18ba8, 0x100a18c34, 0x100a18ba8, 0x100a190fc, 0x100a190ec ... */  /* 0x100a18ed0 */
    *(uint64_t *)(frame + 0x140) = ((0xf5fc33c9 & ~ 0xbde02108) > 0xe952d2dd ? 1 : 0);  /* 0x100a18f34 */
    if (((0xf5fc33c9 & ~ 0xbde02108) > 0xe952d2dd ) goto L_100a18de4;  /* 0x100a18f44 */
    goto L_100a18dec;  /* 0x100a18f44 */
    _objc_release(a1);  /* 0x100a18f4c */
    _objc_release(a0);  /* 0x100a18f54 */
    _objc_autoreleaseReturnValue(0x8366393e);  /* 0x100a18f5c */
    uint64_t v8_8f88 = (0xe87569c7 & ~ (0xf9dc1a8f & ~ 0x97b6c536 - 0xf9dc1a8f + 0x6e6adfb9)) | (0xf9dc1a8f & ~ 0x97b6c536 - 0xf9dc1a8f + 0x6e6adfb9) & ~ 0xe87569c7;  /* 0x100a18f88 */
    /* 0x100a18fa0: umull x8, w8, w9 */
    _objc_release(a1);  /* 0x100a18fbc */
    _objc_release(a0);  /* 0x100a18fc4 */
    _objc_autoreleaseReturnValue(0x8366393e);  /* 0x100a18fcc */
    *(uint64_t *)(frame + 0xa0) = ((v8_8f88 | 0x8b273a30) >> 0x3e > 0x7c1d2529 ? 1 : 0);  /* 0x100a18fd0 */
    if (((v8_8f88 | 0x8b273a30) >> 0x3e > 0x7c1d2529 ) goto L_100a18f48;  /* 0x100a18fe0 */
    goto L_100a18fe4;  /* 0x100a18fe0 */
    return 0x8366393e;  /* 0x100a19004 */
    _objc_retain(a0);  /* 0x100a1900c */
    /* 0x100a1904c: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100a19068 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100a1906c */
    goto L_100a18ed4;  /* dispatch[0] */  /* 0x100a1907c */
    /* 0x100a190b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x290) = ((0x8ff2c280 & ~ 0xcacdfa70) << 0x1 - 0x453f38f0 >> 0x3b | 0x21001124 & 0xfffffffc < 0xe73b6e20 ? 1 : 0);  /* 0x100a190d8 */
    uint64_t v8_90e0 = dispatch_table_101d074a8[((0x8ff2c280 & ~ 0xcacdfa70) << 0x1 - 0x453f38f0 >> 0x3b | 0x21001124 & 0xfffffffc < 0xe73b6e20 ? 1 : 0)];  /* 0x100a190e0 */
    goto *(v8_90e0);  /* unresolved indirect jump */  /* 0x100a190e8 */
    _objc_release(((v8_8f88 | 0x8b273a30) >> 0x3e > 0x7c1d2529 ? 1 : 0));  /* 0x100a190f0 */
    _objc_release(0xaa65c461);  /* 0x100a190f8 */
    _objc_release(((v8_8f88 | 0x8b273a30) >> 0x3e > 0x7c1d2529 ? 1 : 0));  /* 0x100a19100 */
    _objc_release(0xaa65c461);  /* 0x100a19108 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x100a19110 */
    goto *(0x8008736e00a19080);  /* unresolved indirect jump */  /* 0x100a19120 */
}

// ---- 0x100a19124..0x100a19d04 (760 insns) ----
uint64_t sub_100a19124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4a0];
    uint64_t r_9b44;
    uint64_t t_9814;
    uint64_t v10_9628;
    uint64_t v10_9bac;
    uint64_t v10_9cdc;
    uint64_t v11_9ba0;
    uint64_t v11_9cd0;
    uint64_t v14_9a54;
    uint64_t v15_97c8;
    uint64_t v8_9504;
    uint64_t v8_9634;
    uint64_t v8_9704;
    uint64_t v8_9c84;
L_100a19124:;
    *(uint64_t *)(frame + 0x2a4) = 0x101d074e8;  /* 0x100a19154 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x100a191d0 */
    *(uint64_t *)(frame + 0x294) = 0x101d074f8;  /* 0x100a191d4 */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100a191e0 */
    *(uint64_t *)(frame + 0x280) = 0x47ea;  /* 0x100a191e8 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100a191ec */
    *(uint64_t *)(frame + 0x270) = 0x47eb;  /* 0x100a191f4 */
    *(uint64_t *)(frame + 0x264) = 0x101d07508;  /* 0x100a19200 */
    *(uint64_t *)(frame + 0x254) = 0x101d07518;  /* 0x100a1920c */
    *(uint64_t *)(frame + 0x244) = 0x101d07528;  /* 0x100a19218 */
    *(uint64_t *)(frame + 0x234) = 0x101d07538;  /* 0x100a19224 */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100a19228 */
    *(uint64_t *)(frame + 0x220) = 0x47f1;  /* 0x100a19230 */
    *(uint64_t *)(frame + 0x214) = 0x101d07548;  /* 0x100a1923c */
    *(uint64_t *)(frame + 0x204) = 0x101d07558;  /* 0x100a19248 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d07568;  /* 0x100a19254 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d07578;  /* 0x100a19260 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100a19264 */
    *(uint64_t *)(frame + 0x1d0) = 0x47f7;  /* 0x100a1926c */
    *(uint64_t *)(frame + 0x1c4) = 0x101d07588;  /* 0x100a19278 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d07598;  /* 0x100a19284 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100a19288 */
    *(uint64_t *)(frame + 0x1a0) = 0x47fa;  /* 0x100a19290 */
    *(uint64_t *)(frame + 0x194) = 0x101d075a8;  /* 0x100a1929c */
    *(uint64_t *)(frame + 0x184) = 0x101d075b8;  /* 0x100a192a8 */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100a192ac */
    *(uint64_t *)(frame + 0x170) = 0x47fe;  /* 0x100a192b4 */
    *(uint64_t *)(frame + 0x164) = 0x101d075c8;  /* 0x100a192c0 */
    *(uint64_t *)(frame + 0x154) = 0x101d075d8;  /* 0x100a192cc */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100a192d0 */
    *(uint64_t *)(frame + 0x140) = 0x4808;  /* 0x100a192d8 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100a192dc */
    *(uint64_t *)(frame + 0x130) = 0x4802;  /* 0x100a192e4 */
    *(uint64_t *)(frame + 0x124) = 0x101d075e8;  /* 0x100a192f0 */
    *(uint64_t *)(frame + 0x114) = 0x101d075f8;  /* 0x100a192fc */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100a19300 */
    *(uint64_t *)(frame + 0x100) = 0x4805;  /* 0x100a19308 */
    *(uint64_t *)(frame + 0xf4) = 0x101d07608;  /* 0x100a19314 */
    *(uint64_t *)(frame + 0xe4) = 0x101d07618;  /* 0x100a19320 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100a19324 */
    *(uint64_t *)(frame + 0xd0) = 0x4808;  /* 0x100a19328 */
    *(uint64_t *)(frame + 0xc4) = 0x101d07628;  /* 0x100a19334 */
    *(uint64_t *)(frame + 0xb4) = 0x101d07638;  /* 0x100a19340 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100a19344 */
    *(uint64_t *)(frame + 0xa0) = 0x47e8;  /* 0x100a1934c */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100a19350 */
    *(uint64_t *)(frame + 0x90) = 0x47ec;  /* 0x100a19358 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100a1935c */
    *(uint64_t *)(frame + 0x80) = 0x47ef;  /* 0x100a19364 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100a19368 */
    *(uint64_t *)(frame + 0x70) = 0x47f2;  /* 0x100a19370 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100a19374 */
    *(uint64_t *)(frame + 0x60) = 0x47f5;  /* 0x100a1937c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a19380 */
    *(uint64_t *)(frame + 0x50) = 0x47f8;  /* 0x100a19388 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a1938c */
    *(uint64_t *)(frame + 0x40) = 0x47fb;  /* 0x100a19394 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100a19398 */
    *(uint64_t *)(frame + 0x30) = 0x47ff;  /* 0x100a193a0 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a193a4 */
    *(uint64_t *)(frame + 0x20) = 0x4803;  /* 0x100a193ac */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a193b0 */
    *(uint64_t *)(frame + 0x10) = 0x4806;  /* 0x100a193b8 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a193bc */
    *(uint64_t *)(frame + 0x0) = 0x4809;  /* 0x100a193c4 */
    goto L_100a193d8;  /* dispatch[1] */  /* 0x100a193cc */
    _objc_retain(a0);  /* 0x100a193d4 */
    /* 0x100a193f4: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100a1941c */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x100a19420 */
    goto L_100a19434;  /* dispatch[0] */  /* 0x100a19430 */
    *(uint64_t *)(frame + 0x260) = ((0x40001121 | ~ 0x32a5868d) & ~ (0x40001121 & ~ 0x32a5868d) >= 0x6432454f ? 1 : 0);  /* 0x100a19490 */
    if (((0x40001121 | ~ 0x32a5868d) & ~ (0x40001121 & ~ 0x32a5868d) >= 0x6432454f ) goto L_100a19c90;  /* 0x100a194a0 */
    goto L_100a19c90;  /* 0x100a194a0 */
    *(uint64_t *)(frame + 0xc0) = ((0x17f224def | ~ 0xed828528) & ~ 0x3c7582b2 - (0x17f224def | ~ 0xed828528) & 0x3c7582b2 == 0xd8b76778 ? 1 : 0);  /* 0x100a194fc */
    uint64_t v8_9504 = dispatch_table_101d07628[((0x17f224def | ~ 0xed828528) & ~ 0x3c7582b2 - (0x17f224def | ~ 0xed828528) & 0x3c7582b2 == 0xd8b76778 ? 1 : 0)];  /* 0x100a19504 */
    goto *(v8_9504);  /* unresolved indirect jump */  /* 0x100a1950c */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x100a1959c */
    *(uint64_t *)(frame + 0x150) = ((0x52004003 & ~ 0x5f6da885) - (0x5f6da885 & ~ 0x52004003) | 0xf7dfbfbf > 0x2f74ff3 ? 1 : 0);  /* 0x100a195e0 */
    if (((0x52004003 & ~ 0x5f6da885) - (0x5f6da885 & ~ 0x52004003) | 0xf7dfbfbf > 0x2f74ff3 ) goto L_100a194a4;  /* 0x100a195f0 */
    goto L_100a195bc;  /* 0x100a195f0 */
    uint64_t v10_9628 = (0x71769fce | ~ 0xc66ac7bc + 0xc66ac7bc) + 0x1 & ~ 0x3853188c * (0x3853188c & ~ (0x71769fce | ~ 0xc66ac7bc + 0xc66ac7bc) + 0x1);  /* 0x100a19628 */
    uint64_t v8_9634 = (0x71769fce | ~ 0xc66ac7bc + 0xc66ac7bc) + 0x1 | 0x3853188c madd (0x71769fce | ~ 0xc66ac7bc + 0xc66ac7bc) + 0x1 & 0x3853188c;  /* 0x100a19634 */
    /* 0x100a19644: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_9634 >> 0x1) >> 0x3d | 0xd48e13f0 < 0x3c959d2f ? 1 : 0);  /* 0x100a19668 */
    if (((v8_9634 >> 0x1) >> 0x3d | 0xd48e13f0 < 0x3c959d2f ) goto L_100a1967c;  /* 0x100a19678 */
    goto L_100a19694;  /* 0x100a19678 */
    _objc_release([Zp7qLm4vNc8tWs class]);  /* 0x100a19680 */
    _objc_release(a0);  /* 0x100a19688 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100a19690 */
    /* 0x100a196cc: umull x8, w8, w9 */
    _objc_release([Zp7qLm4vNc8tWs class]);  /* 0x100a196e8 */
    _objc_release(a0);  /* 0x100a196f0 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100a196f8 */
    *(uint64_t *)(frame + 0x1b0) = ((0x1a208 | ~ 0x7cedf35d) | ~ 0xd217d037 | ~ (0x1a208 | ~ 0x7cedf35d) | 0xd217d037 >> 0x3c == 0x4c98dc80 ? 1 : 0);  /* 0x100a196fc */
    uint64_t v8_9704 = dispatch_table_101d07598[((0x1a208 | ~ 0x7cedf35d) | ~ 0xd217d037 | ~ (0x1a208 | ~ 0x7cedf35d) | 0xd217d037 >> 0x3c == 0x4c98dc80 ? 1 : 0)];  /* 0x100a19704 */
    goto *(v8_9704);  /* unresolved indirect jump */  /* 0x100a1970c */
    *(uint64_t *)(frame + 0x190) = ((0x838fe5ea & ~ 0x41c9d992) - (0x41c9d992 & ~ 0x838fe5ea) + 0xae424d19 | 0xe81be4d & 0xee9bffd > 0x548ca087 ? 1 : 0);  /* 0x100a19780 */
    uint64_t v15_97c8 = (0x999db337 & ~ (0xfbfff6d & ~ 0xb3fbb4c) - 0xcd49bd3f + 0x1c1bd045 - (0xfbfff6d & ~ 0xb3fbb4c) - 0xcd49bd3f & 0x1c1bd045) | (0xfbfff6d & ~ 0xb3fbb4c) - 0xcd49bd3f + 0x1c1bd045 - (0xfbfff6d & ~ 0xb3fbb4c) - 0xcd49bd3f & 0x1c1bd045 & ~ 0x999db337;  /* 0x100a197c8 */
    *(uint64_t *)(frame + 0x180) = ((v15_97c8 ^ (0x999db337 & ~ 0xcf5b5aad) | (0xcf5b5aad & ~ 0x999db337)) > 0x1ec469d1 ? 1 : 0);  /* 0x100a197dc */
    if (((v15_97c8 ^ (0x999db337 & ~ 0xcf5b5aad) | (0xcf5b5aad & ~ 0x999db337)) > 0x1ec469d1 ) goto L_100a197f0;  /* 0x100a197ec */
    goto L_100a19794;  /* 0x100a197ec */
    return 0x0;  /* 0x100a1980c */
    uint64_t t_9814 = (uint64_t)__Unwind_Resume([Zp7qLm4vNc8tWs class], a1, a2);  /* 0x100a19814 */
    *(uint64_t *)(0x0 + 0x8) = t_9814;  /* 0x100a1981c */
    *(uint64_t *)(frame + 0x490) = 0;  /* 0x100a19820 */
    goto *(0x8008621100a195f4);  /* unresolved indirect jump */  /* 0x100a19830 */
    *(uint64_t *)(0x0 + 0x8) = t_9814;  /* 0x100a19834 */
    *(uint64_t *)(0x0 + 0x8) = t_9814;  /* 0x100a1983c */
    *(uint64_t *)(frame + 0x490) = 0;  /* 0x100a19840 */
    goto *(0x8008621100a195f4);  /* unresolved indirect jump */  /* 0x100a19850 */
    _objc_release(0x0);  /* 0x100a19858 */
    /* 0x100a19878: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100a198a0 */
    *(uint64_t *)(frame + 0x3c0) = 0x1;  /* 0x100a198a4 */
    goto L_100a198b8;  /* dispatch[1] */  /* 0x100a198b4 */
    *(uint64_t *)(frame + 0x3a0) = 0x0;  /* 0x100a19908 */
    /* 0x100a1993c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x390) = ((0x0 | ~ 0xbfbedff4) & ~ (0x0 & ~ 0xbfbedff4) != 0xab22f6fb ? 1 : 0);  /* 0x100a19958 */
    if (((0x0 | ~ 0xbfbedff4) & ~ (0x0 & ~ 0xbfbedff4) != 0xab22f6fb ) goto L_100a194a4;  /* 0x100a19968 */
    goto L_100a1992c;  /* 0x100a19968 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x100a19a00 */
    /* 0x100a19a38: eon w14, w14, w8 */
    uint64_t v14_9a54 = ((0xdf9d5cea | ~ 0x5eb4b227) & ~ 0x7908615a << 0x1 - (0xdf9d5cea | ~ 0x5eb4b227) ^ 0xa1c7073e + 0xcf5fa06e < 0x9e94541f ? 1 : 0);  /* 0x100a19a54 */
    *(uint64_t *)(frame + 0x200) = v14_9a54;  /* 0x100a19a58 */
    goto *(dispatch_101d07558[v14_9a54]);  /* table 101d07558, 64 entries; first: 0x100a19a24, 0x100a19a6c, 0x100a19818, 0x100a19834, 0x100a195f4, 0x100a19834 ... */  /* 0x100a19a68 */
    [a0 copy:a2];  /* 0x100a19a70 */
    *(uint64_t *)(frame + 0x1f0) = ((0x191d29dbf & ~ 0x1f9e9824) << 0x1 - 0x18e4c059b | 0x267ceec0 == 0xe24dc56b ? 1 : 0);  /* 0x100a19ac8 */
    if (((0x191d29dbf & ~ 0x1f9e9824) << 0x1 - 0x18e4c059b | 0x267ceec0 == 0xe24dc56b ) goto L_100a19834;  /* 0x100a19ad8 */
    goto L_100a19818;  /* 0x100a19ad8 */
    /* 0x100a19b10: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3d0) = ((0x8606f96b & ~ 0x4a9b56f0) + 0xd416ff4d >> 0x3f > 0xe377ba3f ? 1 : 0);  /* 0x100a19b28 */
    if (((0x8606f96b & ~ 0x4a9b56f0) + 0xd416ff4d >> 0x3f > 0xe377ba3f ) goto L_100a19854;  /* 0x100a19b38 */
    goto L_100a1985c;  /* 0x100a19b38 */
    id r_9b44 = [0 new:a2];  /* 0x100a19b44 */
    /* 0x100a19b78: umull x10, w10, w11 */
    uint64_t v11_9ba0 = (0xb4a5a92d / 0x38a3fd5a) >> 0x3b | ~ 0x7ec0cf8d & ~ 0xc2ac185b * (0xb4a5a92d / 0x38a3fd5a) >> 0x3b | ~ 0x7ec0cf8d & 0xc2ac185b;  /* 0x100a19ba0 */
    uint64_t v10_9bac = (0xc2ac185b | ~ (0xb4a5a92d / 0x38a3fd5a) >> 0x3b | ~ 0x7ec0cf8d) madd (0xc2ac185b & ~ (0xb4a5a92d / 0x38a3fd5a) >> 0x3b | ~ 0x7ec0cf8d);  /* 0x100a19bac */
    *(uint64_t *)(frame + 0x240) = (v10_9bac < 0xef9543f3 ? 1 : 0);  /* 0x100a19bc0 */
    if ((v10_9bac < 0xef9543f3 ) goto L_100a19bd4;  /* 0x100a19bd0 */
    goto L_100a19bd4;  /* 0x100a19bd0 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x100a19c04 */
    goto L_100a1996c;  /* dispatch[0] */  /* 0x100a19c14 */
    _objc_release(a0);  /* 0x100a19c1c */
    /* 0x100a19c5c: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100a19c78 */
    *(uint64_t *)(frame + 0x360) = ((0x3e4eda67 & ~ 0xd64e4308) | (0xd64e4308 & ~ 0x3e4eda67) | 0x860090 & 0x4096d892 >> 0x35 < 0xab475f4 ? 1 : 0);  /* 0x100a19c7c */
    uint64_t v8_9c84 = dispatch_table_101d07638[((0x3e4eda67 & ~ 0xd64e4308) | (0xd64e4308 & ~ 0x3e4eda67) | 0x860090 & 0x4096d892 >> 0x35 < 0xab475f4 ? 1 : 0)];  /* 0x100a19c84 */
    goto *(v8_9c84);  /* unresolved indirect jump */  /* 0x100a19c8c */
    /* 0x100a19cbc: umull x10, w10, w11 */
    uint64_t v11_9cd0 = (0x6c417d3a & ~ 0x9a151ba5) | ~ 0xfe557fbf >> 0x3f + 0xab475f4 & ~ v8_9c84 * (v8_9c84 & ~ (0x6c417d3a & ~ 0x9a151ba5) | ~ 0xfe557fbf >> 0x3f + 0xab475f4);  /* 0x100a19cd0 */
    uint64_t v10_9cdc = (0x6c417d3a & ~ 0x9a151ba5) | ~ 0xfe557fbf >> 0x3f + 0xab475f4 | v8_9c84 madd (0x6c417d3a & ~ 0x9a151ba5) | ~ 0xfe557fbf >> 0x3f + 0xab475f4 & v8_9c84;  /* 0x100a19cdc */
    *(uint64_t *)(frame + 0x250) = (v10_9cdc > 0x795bccab ? 1 : 0);  /* 0x100a19cf0 */
    if ((v10_9cdc > 0x795bccab ) goto L_100a19b3c;  /* 0x100a19d00 */
    goto L_100a19c90;  /* 0x100a19d00 */
}

// ---- 0x100a19d04..0x100a1a434 (460 insns) ----
uint64_t sub_100a19d04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2e0];
    uint64_t t_a0d4;
    uint64_t t_a1c8;
    uint64_t v10_a220;
    uint64_t v10_a3a4;
    uint64_t v12_a3d8;
    uint64_t v12_a400;
    uint64_t v13_a424;
    uint64_t v15_a144;
    uint64_t v15_a3dc;
    uint64_t v16_a154;
    uint64_t v16_a32c;
    uint64_t v8_9f84;
    uint64_t v8_9fe8;
    uint64_t v8_a0dc;
    uint64_t v9_a018;
    uint64_t v9_a088;
    uint64_t v9_a1b8;
    uint64_t v9_a284;
L_100a19d04:;
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100a19d2c */
    *(uint64_t *)(frame + 0x1d0) = 0x4816;  /* 0x100a19d34 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d07648;  /* 0x100a19d48 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d07658;  /* 0x100a19d54 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100a19d58 */
    *(uint64_t *)(frame + 0x1a0) = 0x4819;  /* 0x100a19d60 */
    *(uint64_t *)(frame + 0x194) = 0x101d07668;  /* 0x100a19d6c */
    *(uint64_t *)(frame + 0x184) = 0x101d07678;  /* 0x100a19d78 */
    *(uint64_t *)(frame + 0x174) = 0x101d07688;  /* 0x100a19d84 */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100a19d88 */
    *(uint64_t *)(frame + 0x160) = 0x481d;  /* 0x100a19d90 */
    *(uint64_t *)(frame + 0x154) = 0x101d07698;  /* 0x100a19d9c */
    *(uint64_t *)(frame + 0x144) = 0x101d076a8;  /* 0x100a19da8 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100a19dac */
    *(uint64_t *)(frame + 0x130) = 0x4826;  /* 0x100a19db4 */
    *(uint64_t *)(frame + 0x124) = 0x101d076b8;  /* 0x100a19dc0 */
    *(uint64_t *)(frame + 0x114) = 0x101d076c8;  /* 0x100a19dcc */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100a19dd0 */
    *(uint64_t *)(frame + 0x100) = 0x4823;  /* 0x100a19dd8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d076d8;  /* 0x100a19de4 */
    *(uint64_t *)(frame + 0xe4) = 0x101d076e8;  /* 0x100a19df0 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100a19df4 */
    *(uint64_t *)(frame + 0xd0) = 0x4826;  /* 0x100a19df8 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100a19dfc */
    *(uint64_t *)(frame + 0xc0) = 0x4827;  /* 0x100a19e04 */
    *(uint64_t *)(frame + 0xb4) = 0x101d076f8;  /* 0x100a19e10 */
    *(uint64_t *)(frame + 0xa4) = 0x101d07708;  /* 0x100a19e1c */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100a19e20 */
    *(uint64_t *)(frame + 0x90) = 0x482a;  /* 0x100a19e28 */
    *(uint64_t *)(frame + 0x84) = 0x101d07718;  /* 0x100a19e34 */
    *(uint64_t *)(frame + 0x74) = 0x101d07728;  /* 0x100a19e40 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100a19e44 */
    *(uint64_t *)(frame + 0x60) = 0x4817;  /* 0x100a19e4c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a19e50 */
    *(uint64_t *)(frame + 0x50) = 0x481b;  /* 0x100a19e58 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a19e5c */
    *(uint64_t *)(frame + 0x40) = 0x481e;  /* 0x100a19e64 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100a19e68 */
    *(uint64_t *)(frame + 0x30) = 0x4821;  /* 0x100a19e70 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a19e74 */
    *(uint64_t *)(frame + 0x20) = 0x4824;  /* 0x100a19e7c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a19e80 */
    *(uint64_t *)(frame + 0x10) = 0x4828;  /* 0x100a19e88 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a19e8c */
    *(uint64_t *)(frame + 0x0) = 0x482b;  /* 0x100a19e94 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x100a19f0c */
    goto L_100a1a3b4;  /* dispatch[0] */  /* 0x100a19f1c */
    /* 0x100a19f64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((0xe9746a19 & ~ 0x6cabbf9e) | (0x6cabbf9e & ~ 0xe9746a19) madd 0x17667082 >> 0x1 >> 0x3c > 0xc9aeb179 ? 1 : 0);  /* 0x100a19f7c */
    uint64_t v8_9f84 = dispatch_table_101d07718[((0xe9746a19 & ~ 0x6cabbf9e) | (0x6cabbf9e & ~ 0xe9746a19) madd 0x17667082 >> 0x1 >> 0x3c > 0xc9aeb179 ? 1 : 0)];  /* 0x100a19f84 */
    goto *(v8_9f84);  /* unresolved indirect jump */  /* 0x100a19f8c */
    _objc_retainAutoreleaseReturnValue(a0, a1, a2);  /* 0x100a19f90 */
    /* 0x100a19fb0: eon w8, w8, w20 */
    _objc_retainAutoreleaseReturnValue(0, a1, a2);  /* 0x100a19fdc */
    *(uint64_t *)(frame + 0x70) = ((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0);  /* 0x100a19fe0 */
    uint64_t v8_9fe8 = dispatch_table_101d07728[((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0)];  /* 0x100a19fe8 */
    goto *(v8_9fe8);  /* unresolved indirect jump */  /* 0x100a19ff0 */
    return 0;  /* 0x100a1a008 */
    *(uint64_t *)(frame + 0x190) = (v8_9fe8 == 0x1 ? 1 : 0);  /* 0x100a1a014 */
    uint64_t v9_a018 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x110);  /* 0x100a1a018 */
    goto *(*(uint64_t *)(v9_a018 + (v8_9fe8 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a024 */
    *(uint64_t *)(frame + 0x180) = ((0x9c153d91 & ~ 0x9ce924af) | 0x3c7ea8a * 0x4d3feea8 ^ 0x548e601c < 0x1167d2f2 ? 1 : 0);  /* 0x100a1a084 */
    uint64_t v9_a088 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x100);  /* 0x100a1a088 */
    goto *(*(uint64_t *)(v9_a088 + ((0x9c153d91 & ~ 0x9ce924af) | 0x3c7ea8a * 0x4d3feea8 ^ 0x548e601c < 0x1167d2f2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a094 */
L_100a1a098:;
    uint64_t t_a0d4 = sub_10171bca8(0, a1, a2, a3, a4, a5);  /* 0x100a1a0d4 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100a1a0d8 */
    uint64_t v8_a0dc = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0xf0);  /* 0x100a1a0dc */
    goto *(*(uint64_t *)(v8_a0dc + 0x0));  /* unresolved indirect jump */  /* 0x100a1a0e8 */
    *(uint64_t *)(frame + 0x150) = 0;  /* 0x100a1a104 */
    uint64_t v15_a144 = (0xaad66c50 / 0x9ef20f8e) + (0x346f55e1 | ~ (0xaad66c50 / 0x9ef20f8e)) + 0x1 & 0x2597389c + 0x54b3a265 - 0x6ba559d6 - 0x54b3a265;  /* 0x100a1a144 */
    *(uint64_t *)(frame + 0x140) = (v15_a144 == 0xeb91b9e8 ? 1 : 0);  /* 0x100a1a150 */
    uint64_t v16_a154 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0xc0);  /* 0x100a1a154 */
    goto *(*(uint64_t *)(v16_a154 + (v15_a144 == 0xeb91b9e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a160 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x100a1a1b4 */
    uint64_t v9_a1b8 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0xa0);  /* 0x100a1a1b8 */
    goto *(*(uint64_t *)(v9_a1b8 + 0x1));  /* unresolved indirect jump */  /* 0x100a1a1c4 */
    uint64_t t_a1c8 = sub_10171bca8(t_a0d4, a1, a2, a3, a4, a5);  /* 0x100a1a1c8 */
    goto L_100a1a098;  /* 0x100a1a1cc */
L_100a1a1d0:;
    /* 0x100a1a1ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)(v9_a1b8 + 0x1) - 0x0) + 0x21378ead < 0x43204ed0 ? 1 : 0);  /* 0x100a1a21c */
    uint64_t v10_a220 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x20);  /* 0x100a1a220 */
    goto *(*(uint64_t *)(v10_a220 + ((*(uint64_t *)(v9_a1b8 + 0x1) - 0x0) + 0x21378ead < 0x43204ed0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a22c */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x100a1a280 */
    uint64_t v9_a284 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x90);  /* 0x100a1a284 */
    goto *(*(uint64_t *)(v9_a284 + 0x0));  /* unresolved indirect jump */  /* 0x100a1a290 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x100a1a2e4 */
    *(uint64_t *)(frame + 0x2c0) = ((0xcfa82494 & ~ 0xa0ae3e44 + 0xa3a7ba8a) < 0x6362337a ? 1 : 0);  /* 0x100a1a328 */
    uint64_t v16_a32c = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x60);  /* 0x100a1a32c */
    goto *(*(uint64_t *)(v16_a32c + ((0xcfa82494 & ~ 0xa0ae3e44 + 0xa3a7ba8a) < 0x6362337a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a338 */
    *(uint64_t *)(frame + 0x290) = ((0x8a4d30a0174a528b & ~ 0xe6c069cd) < 0x3a2408bd ? 1 : 0);  /* 0x100a1a3a0 */
    uint64_t v10_a3a4 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x30);  /* 0x100a1a3a4 */
    goto *(*(uint64_t *)(v10_a3a4 + ((0x8a4d30a0174a528b & ~ 0xe6c069cd) < 0x3a2408bd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a3b0 */
    uint64_t v12_a3d8 = (*(uint64_t *)(v10_a3a4 + ((0x8a4d30a0174a528b & ~ 0xe6c069cd) < 0x3a2408bd ? 1 : 0))) & ~ 0x21fceec3 | (0x21fceec3 & ~ (*(uint64_t *)(v10_a3a4 + ((0x8a4d30a0174a528b & ~ 0xe6c069cd) < 0x3a2408bd ? 1 : 0))));  /* 0x100a1a3d8 */
    uint64_t v15_a3dc = (*(uint64_t *)(v10_a3a4 + ((0x8a4d30a0174a528b & ~ 0xe6c069cd) < 0x3a2408bd ? 1 : 0))) & ~ 0xe84469ed | (0xe84469ed & ~ (*(uint64_t *)(v10_a3a4 + ((0x8a4d30a0174a528b & ~ 0xe6c069cd) < 0x3a2408bd ? 1 : 0))));  /* 0x100a1a3dc */
    uint64_t v12_a400 = (v12_a3d8 ^ v15_a3dc) | ~ (0x21fceec3 | ~ 0xe84469ed) | ~ 0xd08d9a69 + v10_a3a4 - (v10_a3a4 & ~ (v12_a3d8 ^ v15_a3dc) | ~ (0x21fceec3 | ~ 0xe84469ed) | ~ 0xd08d9a69);  /* 0x100a1a400 */
    *(uint64_t *)(frame + 0x1b0) = ((v12_a400 & 0x93bb9f9c) == 0xcfbe82b ? 1 : 0);  /* 0x100a1a420 */
    uint64_t v13_a424 = *(uint64_t *)(((0x7c8c291b | ~ 0xdf4ea670) & ~ 0x3fd0b7c4 << 0x1 - (0x7c8c291b | ~ 0xdf4ea670) | 0xaffd6fbe > 0x751785bf ? 1 : 0) + 0x130);  /* 0x100a1a424 */
    goto *(*(uint64_t *)(v13_a424 + ((v12_a400 & 0x93bb9f9c) == 0xcfbe82b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1a430 */
}

// ---- 0x100a1a434..0x100a1aacc (422 insns) ----
uint64_t sub_100a1a434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_a744;
    uint64_t t_a96c;
    uint64_t t_a97c;
    uint64_t t_a98c;
    uint64_t t_a998;
    uint64_t t_a9a0;
    uint64_t t_a9a8;
    uint64_t t_a9b4;
    uint64_t t_aa24;
    uint64_t t_aa2c;
    uint64_t t_aa34;
    uint64_t v14_a8fc;
    uint64_t v15_a8f0;
    uint64_t v8_a4d0;
    uint64_t v8_a644;
    uint64_t v8_aa9c;
L_100a1a434:;
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101d07738;  /* 0x100a1a478 */
    *(uint64_t *)(frame + 0xc1ffff9c) = ((0xc0a90413 & ~ 0x48266444) | (0x48266444 & ~ 0xc0a90413) + 0x15bfd8193 & 0xf639f2dc != 0x10acf31c ? 1 : 0);  /* 0x100a1a4cc */
    uint64_t v8_a4d0 = dispatch_table_101d07738[((0xc0a90413 & ~ 0x48266444) | (0x48266444 & ~ 0xc0a90413) + 0x15bfd8193 & 0xf639f2dc != 0x10acf31c ? 1 : 0)];  /* 0x100a1a4d0 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0x101d07748;  /* 0x100a1a4dc */
    *(uint64_t *)(frame + 0xc1ffff80) = 0x101c73840;  /* 0x100a1a4e8 */
    *(uint64_t *)(frame + 0xc1ffff7c) = 0x4836;  /* 0x100a1a4f0 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101d07758;  /* 0x100a1a504 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101d07768;  /* 0x100a1a508 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x101c73840;  /* 0x100a1a50c */
    *(uint64_t *)(frame + 0xc1ffff4c) = 0x4839;  /* 0x100a1a51c */
    *(uint64_t *)(frame + 0xc1ffff40) = 0x101d07778;  /* 0x100a1a520 */
    *(uint64_t *)(frame + 0xc1ffff30) = 0x101d07788;  /* 0x100a1a534 */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x101d07798;  /* 0x100a1a538 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x101c73840;  /* 0x100a1a53c */
    *(uint64_t *)(frame + 0xc1ffff0c) = 0x483d;  /* 0x100a1a54c */
    *(uint64_t *)(frame + 0xc1ffff00) = 0x101d077a8;  /* 0x100a1a550 */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x101d077b8;  /* 0x100a1a55c */
    *(uint64_t *)(frame + 0xc1fffee0) = 0x101c73840;  /* 0x100a1a560 */
    *(uint64_t *)(frame + 0xc1fffedc) = 0x4842;  /* 0x100a1a568 */
    *(uint64_t *)(frame + 0xc1fffed0) = 0x101c73840;  /* 0x100a1a56c */
    *(uint64_t *)(frame + 0xc1fffecc) = 0x4841;  /* 0x100a1a574 */
    *(uint64_t *)(frame + 0xc1fffec0) = 0x101c73840;  /* 0x100a1a588 */
    *(uint64_t *)(frame + 0xc1fffebc) = 0x4842;  /* 0x100a1a58c */
    *(uint64_t *)(frame + 0xc1fffeb0) = 0x101d077c8;  /* 0x100a1a598 */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x101d077d8;  /* 0x100a1a5a4 */
    *(uint64_t *)(frame + 0xc1fffe90) = 0x101c73840;  /* 0x100a1a5a8 */
    *(uint64_t *)(frame + 0xc1fffe8c) = 0x4845;  /* 0x100a1a5b0 */
    *(uint64_t *)(frame + 0xc1fffe80) = 0x101c73840;  /* 0x100a1a5b4 */
    *(uint64_t *)(frame + 0xc1fffe7c) = 0x4846;  /* 0x100a1a5bc */
    *(uint64_t *)(frame + 0xc1fffe70) = 0x101c73840;  /* 0x100a1a5c0 */
    *(uint64_t *)(frame + 0xc1fffe6c) = 0x4834;  /* 0x100a1a5c8 */
    *(uint64_t *)(frame + 0xc1fffe60) = 0x101c73840;  /* 0x100a1a5cc */
    *(uint64_t *)(frame + 0xc1fffe5c) = 0x4837;  /* 0x100a1a5d4 */
    *(uint64_t *)(frame + 0xc1fffe50) = 0x101c73840;  /* 0x100a1a5d8 */
    *(uint64_t *)(frame + 0xc1fffe4c) = 0x483a;  /* 0x100a1a5e0 */
    *(uint64_t *)(frame + 0xc1fffe40) = 0x101c73840;  /* 0x100a1a5e4 */
    *(uint64_t *)(frame + 0xc1fffe3c) = 0x483e;  /* 0x100a1a5ec */
    *(uint64_t *)(frame + 0xc1fffe30) = 0x101c73840;  /* 0x100a1a5f0 */
    *(uint64_t *)(frame + 0xc1fffe2c) = 0x4843;  /* 0x100a1a5f8 */
    goto *(v8_a4d0);  /* unresolved indirect jump */  /* 0x100a1a600 */
    uint64_t v8_a644 = (0x10ba04fc & ~ 0xe743c113 - 0x10ba04fc + 0xf7f9c5ef) & ~ 0xf75a251 - (0xf75a251 & ~ (0x10ba04fc & ~ 0xe743c113 - 0x10ba04fc + 0xf7f9c5ef));  /* 0x100a1a644 */
    *(uint64_t *)(frame + 0xc1ffff6c) = ((v8_a644 | 0x446f6bdf) + 0x66bdc5da < 0xbe4ad30b ? 1 : 0);  /* 0x100a1a670 */
    if (((v8_a644 | 0x446f6bdf) + 0x66bdc5da < 0xbe4ad30b ) goto L_100a1a68c;  /* 0x100a1a680 */
    goto L_100a1a684;  /* 0x100a1a680 */
    _objc_retain(a1);  /* 0x100a1a688 */
    _objc_retain(a1);  /* 0x100a1a6d0 */
    *(uint64_t *)(frame + 0xc1ffff5c) = 0x0;  /* 0x100a1a6d4 */
    goto L_100a1a6e8;  /* dispatch[0] */  /* 0x100a1a6e4 */
    *(uint64_t *)(frame + 0xc1ffff3c) = 0x1;  /* 0x100a1a730 */
    goto L_100a1aa30;  /* dispatch[1] */  /* 0x100a1a740 */
    uint64_t t_a744 = sub_10171c0c8(0, a1, a2, a3, a4, a5);  /* 0x100a1a744 */
    *(uint64_t *)(frame + 0xc1fffefc) = ((0x8c3428f2 / 0x98c39074) + 0x9e912757 & 0xf732fba * 0x996396b0 != 0x529fdee1 ? 1 : 0);  /* 0x100a1a794 */
    *(uint64_t *)(frame + 0xc1fffeec) = 0x0;  /* 0x100a1a7e4 */
    goto L_100a1a814;  /* dispatch[0] */  /* 0x100a1a7f4 */
    *(uint64_t *)(frame + 0xc1ffff1c) = 0x0;  /* 0x100a1a800 */
    goto L_100a1a744;  /* dispatch[0] */  /* 0x100a1a810 */
    *(uint64_t *)(frame + 0xc1fffeac) = 0x0;  /* 0x100a1a880 */
    goto L_100a1a8b4;  /* dispatch[0] */  /* 0x100a1a89c */
    /* 0x100a1a8a4: pacda x14, x11 */
    /* [x24 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x100a1a8a8 */
    /* [x24 + 0x8] = 0xc2000000; (untracked base) */  /* 0x100a1a8b0 */
    uint64_t v15_a8f0 = (0xea201a28 / 0x7a3f0053) | 0x239be721 madd (0xea201a28 / 0x7a3f0053) & 0x239be721 | ~ 0x2993d58c * (0xea201a28 / 0x7a3f0053) | 0x239be721 madd (0xea201a28 / 0x7a3f0053) & 0x239be721 & ~ 0x2993d58c;  /* 0x100a1a8f0 */
    uint64_t v14_a8fc = (0xea201a28 / 0x7a3f0053) | 0x239be721 madd (0xea201a28 / 0x7a3f0053) & 0x239be721 | 0x2993d58c madd (0xea201a28 / 0x7a3f0053) | 0x239be721 madd (0xea201a28 / 0x7a3f0053) & 0x239be721 & 0x2993d58c;  /* 0x100a1a8fc */
    /* 0x100a1a928: pacda x15, x11 */
    /* [x24 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x100a1a92c */
    /* [x24 + 0x8] = 0xc2000000; (untracked base) */  /* 0x100a1a934 */
    *(uint64_t *)(frame + 0xc1fffe9c) = ((v14_a8fc | 0x7d649f6e) & ~ (v14_a8fc ^ 0x7d649f6e) != 0x929a0000 ? 1 : 0);  /* 0x100a1a938 */
    if (((v14_a8fc | 0x7d649f6e) & ~ (v14_a8fc ^ 0x7d649f6e) != 0x929a0000 ) goto L_100a1a94c;  /* 0x100a1a948 */
    goto L_100a1a8a0;  /* 0x100a1a948 */
    /* [x24 + 0x10] = 0x1c2a1a000; (untracked base) */  /* 0x100a1a964 */
    /* [x24 + 0x18] = 0x1c3931000; (untracked base) */  /* 0x100a1a964 */
    uint64_t t_a96c = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x100a1a96c */
    /* [x24 + 0x20] = t_a96c; (untracked base) */  /* 0x100a1a970 */
    /* [x24 + 0x28] = a2; (untracked base) */  /* 0x100a1a970 */
    uint64_t t_a97c = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x30));  /* 0x100a1a97c */
    /* [x24 + 0x48] = t_a97c; (untracked base) */  /* 0x100a1a980 */
    uint64_t t_a98c = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x28));  /* 0x100a1a98c */
    /* [x24 + 0x40] = t_a98c; (untracked base) */  /* 0x100a1a990 */
    uint64_t t_a998 = (uint64_t)_objc_retain(a1);  /* 0x100a1a998 */
    uint64_t t_a9a0 = (uint64_t)_objc_retain(a3);  /* 0x100a1a9a0 */
    uint64_t t_a9a8 = (uint64_t)_objc_retain(a2);  /* 0x100a1a9a8 */
    uint64_t t_a9b4 = (uint64_t)_dispatch_async(frame + 0xc1fffeb0, x24, a2);  /* 0x100a1a9b4 */
    /* ldr x0, [x24 + 0x40] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9bc */
    /* ldr x0, [x24 + 0x38] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9c4 */
    /* ldr x0, [x24 + 0x48] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9cc */
    /* ldr x0, [x24 + 0x30] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9d4 */
    /* ldr x0, [x24 + 0x28] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9dc */
    /* ldr x0, [x24 + 0x20] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9e4 */
    _objc_release(a1);  /* 0x100a1a9ec */
    _objc_release(a3);  /* 0x100a1a9f4 */
    _objc_release(a2);  /* 0x100a1a9fc */
    return 0;  /* 0x100a1aa1c */
    uint64_t t_aa24 = (uint64_t)_objc_retain(a2);  /* 0x100a1aa24 */
    uint64_t t_aa2c = (uint64_t)_objc_retain(a3);  /* 0x100a1aa2c */
    uint64_t t_aa34 = (uint64_t)_objc_retain(a2);  /* 0x100a1aa34 */
    _objc_retain(a3);  /* 0x100a1aa3c */
    *(uint64_t *)(frame + 0xc1ffff2c) = 0;  /* 0x100a1aa48 */
    goto *(0x8008921200a1a7f8);  /* unresolved indirect jump */  /* 0x100a1aa58 */
    /* 0x100a1aa80: umull x8, w8, w11 */
    uint64_t v8_aa9c = (0xcbc2c771 >> 0xc2000000) & ~ 0x239be721 | ~ 0x8008921200a1a7f8 & (0xcbc2c771 >> 0xc2000000) & ~ 0x239be721 | 0x8008921200a1a7f8;  /* 0x100a1aa9c */
    *(uint64_t *)(frame + 0xc1ffff8c) = (v8_aa9c >= 0x6cdd0000 ? 1 : 0);  /* 0x100a1aab8 */
    if ((v8_aa9c >= 0x6cdd0000 ) goto L_100a1aa5c;  /* 0x100a1aac8 */
    goto L_100a1a604;  /* 0x100a1aac8 */
}

// ---- 0x100a1aacc..0x100a203e4 (5702 insns) ----
uint64_t sub_100a1aacc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x660];
    uint64_t r_cd00;
    uint64_t r_e388;
    uint64_t r_efd0;
    uint64_t r_f064;
    uint64_t r_f0b8;
    uint64_t r_f79c;
    uint64_t r_fcb8;
    uint64_t t_144;
    uint64_t t_19c;
    uint64_t t_bcd4;
    uint64_t t_bd1c;
    uint64_t t_bfb4;
    uint64_t t_bfbc;
    uint64_t t_c36c;
    uint64_t t_c480;
    uint64_t t_c488;
    uint64_t t_c748;
    uint64_t t_c8ec;
    uint64_t t_c8f4;
    uint64_t t_c9e0;
    uint64_t t_cacc;
    uint64_t t_cce4;
    uint64_t t_ccec;
    uint64_t t_cd08;
    uint64_t t_ce54;
    uint64_t t_cea8;
    uint64_t t_d0d4;
    uint64_t t_d13c;
    uint64_t t_d234;
    uint64_t t_d4c0;
    uint64_t t_d524;
    uint64_t t_d72c;
    uint64_t t_d778;
    uint64_t t_d890;
    uint64_t t_de58;
    uint64_t t_dea4;
    uint64_t t_e390;
    uint64_t t_e928;
    uint64_t t_ef48;
    uint64_t t_efa4;
    uint64_t t_f390;
    uint64_t t_f5b4;
    uint64_t t_f5bc;
    uint64_t t_f7a4;
    uint64_t t_fa1c;
    uint64_t t_fa94;
    uint64_t v10_3ac;
    uint64_t v10_3d8;
    uint64_t v10_98;
    uint64_t v10_be74;
    uint64_t v10_bec8;
    uint64_t v10_c190;
    uint64_t v10_c890;
    uint64_t v10_c960;
    uint64_t v10_ca38;
    uint64_t v10_cc00;
    uint64_t v10_cf1c;
    uint64_t v10_d38c;
    uint64_t v10_d594;
    uint64_t v10_da38;
    uint64_t v10_df08;
    uint64_t v10_e4f4;
    uint64_t v10_ead0;
    uint64_t v10_ebc0;
    uint64_t v10_ee78;
    uint64_t v10_f160;
    uint64_t v10_f1d8;
    uint64_t v10_f2e4;
    uint64_t v10_f4ac;
    uint64_t v10_f4c0;
    uint64_t v10_fba8;
    uint64_t v10_fbac;
    uint64_t v10_fd38;
    uint64_t v10_fd78;
    uint64_t v11_3a0;
    uint64_t v11_bd84;
    uint64_t v11_bdcc;
    uint64_t v11_beb8;
    uint64_t v11_d810;
    uint64_t v11_d954;
    uint64_t v11_d9a8;
    uint64_t v11_d9f4;
    uint64_t v11_da40;
    uint64_t v11_dd5c;
    uint64_t v11_ddd0;
    uint64_t v11_e284;
    uint64_t v11_f1cc;
    uint64_t v11_f458;
    uint64_t v11_f474;
    uint64_t v11_f6cc;
    uint64_t v11_f8f4;
    uint64_t v11_fe54;
    uint64_t v11_fe64;
    uint64_t v11_ff90;
    uint64_t v12_bebc;
    uint64_t v12_bec4;
    uint64_t v12_cd5c;
    uint64_t v12_da44;
    uint64_t v12_ebb0;
    uint64_t v12_f44c;
    uint64_t v12_f6e8;
    uint64_t v12_fe60;
    uint64_t v13_bd78;
    uint64_t v13_bfa0;
    uint64_t v13_c064;
    uint64_t v13_ebb4;
    uint64_t v13_ebbc;
    uint64_t v13_f664;
    uint64_t v14_c250;
    uint64_t v14_c550;
    uint64_t v14_caa8;
    uint64_t v14_cf70;
    uint64_t v14_d214;
    uint64_t v14_d40c;
    uint64_t v14_d5e0;
    uint64_t v14_dcb8;
    uint64_t v14_dce0;
    uint64_t v14_df68;
    uint64_t v14_e35c;
    uint64_t v14_e810;
    uint64_t v14_e9f8;
    uint64_t v14_eb20;
    uint64_t v14_eec4;
    uint64_t v14_eee4;
    uint64_t v14_f380;
    uint64_t v14_f6c8;
    uint64_t v14_f760;
    uint64_t v14_f784;
    uint64_t v14_fc28;
    uint64_t v15_cf64;
    uint64_t v15_d858;
    uint64_t v15_d864;
    uint64_t v15_df64;
    uint64_t v15_e15c;
    uint64_t v15_e168;
    uint64_t v15_eb14;
    uint64_t v15_eeb8;
    uint64_t v15_f848;
    uint64_t v15_f85c;
    uint64_t v15_f948;
    uint64_t v22_dc18;
    uint64_t v8_124;
    uint64_t v8_1a8;
    uint64_t v8_244;
    uint64_t v8_26c;
    uint64_t v8_2c8;
    uint64_t v8_8;
    uint64_t v8_bc20;
    uint64_t v8_bcc4;
    uint64_t v8_c810;
    uint64_t v8_c8a8;
    uint64_t v8_cc4c;
    uint64_t v8_cccc;
    uint64_t v8_d150;
    uint64_t v8_d29c;
    uint64_t v8_d2dc;
    uint64_t v8_d4a0;
    uint64_t v8_d530;
    uint64_t v8_d78c;
    uint64_t v8_da30;
    uint64_t v8_da3c;
    uint64_t v8_da94;
    uint64_t v8_dff8;
    uint64_t v8_e050;
    uint64_t v8_e1fc;
    uint64_t v8_e738;
    uint64_t v8_e8ac;
    uint64_t v8_ea4c;
    uint64_t v8_eb44;
    uint64_t v8_ef8c;
    uint64_t v8_f040;
    uint64_t v8_f098;
    uint64_t v8_f298;
    uint64_t v8_f2f0;
    uint64_t v8_fb20;
    uint64_t v9_200;
    uint64_t v9_c3c8;
    uint64_t v9_c3f8;
    uint64_t v9_cd68;
    uint64_t v9_e0f8;
    uint64_t v9_e3e8;
    uint64_t v9_e414;
    uint64_t v9_e908;
L_100a1aacc:;
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1590) = 0x101d077e8;  /* 0x100a1ab04 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x100a1ab68 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1580) = 0x101d077f8;  /* 0x100a1ab80 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1570) = 0x101c73840;  /* 0x100a1ab84 */
    *(uint64_t *)(frame + 0x70) = 0x484e;  /* 0x100a1ab8c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1560) = 0x101d07808;  /* 0x100a1ab98 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1550) = 0x101d07818;  /* 0x100a1aba4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1540) = 0x101c73840;  /* 0x100a1aba8 */
    *(uint64_t *)(frame + 0x40) = 0x4851;  /* 0x100a1abb0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1530) = 0x101d07828;  /* 0x100a1abbc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1520) = 0x101d07838;  /* 0x100a1abc8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1510) = 0x101d07848;  /* 0x100a1abd4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1500) = 0x101d07858;  /* 0x100a1abe0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x14f0) = 0x101d07868;  /* 0x100a1abec */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x14e0) = 0x101c73840;  /* 0x100a1abf0 */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x4857;  /* 0x100a1abf8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x14d0) = 0x101d07878;  /* 0x100a1ac04 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x14c0) = 0x101d07888;  /* 0x100a1ac10 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x14b0) = 0x101c73840;  /* 0x100a1ac14 */
    *(uint64_t *)((sp - 0x1) + 0x156c) = 0x4936;  /* 0x100a1ac1c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x14a0) = 0x101d07898;  /* 0x100a1ac28 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1490) = 0x101d078a8;  /* 0x100a1ac34 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1480) = 0x101c73840;  /* 0x100a1ac38 */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x485d;  /* 0x100a1ac40 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1470) = 0x101c73840;  /* 0x100a1ac4c */
    *(uint64_t *)((sp - 0x1) + 0x152c) = 0x485e;  /* 0x100a1ac5c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1460) = 0x101d078b8;  /* 0x100a1ac68 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1450) = 0x101d078c8;  /* 0x100a1ac74 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1440) = 0x101d078d8;  /* 0x100a1ac80 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1430) = 0x101c73840;  /* 0x100a1ac8c */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x4862;  /* 0x100a1ac94 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1420) = 0x101d078e8;  /* 0x100a1aca0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1410) = 0x101d078f8;  /* 0x100a1acb4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1400) = 0x101c73840;  /* 0x100a1acb8 */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x4865;  /* 0x100a1acc8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x13f0) = 0x101d07908;  /* 0x100a1accc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x13e0) = 0x101d07918;  /* 0x100a1acd8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x13d0) = 0x101c73840;  /* 0x100a1acdc */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x4869;  /* 0x100a1ace4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x13c0) = 0x101d07928;  /* 0x100a1acf8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x13b0) = 0x101d07938;  /* 0x100a1acfc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x13a0) = 0x101c73840;  /* 0x100a1ad00 */
    *(uint64_t *)((sp - 0x1) + 0x145c) = 0x4936;  /* 0x100a1ad04 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1390) = 0x101c73840;  /* 0x100a1ad08 */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x486d;  /* 0x100a1ad10 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1380) = 0x101c73840;  /* 0x100a1ad14 */
    *(uint64_t *)((sp - 0x1) + 0x143c) = 0x4967;  /* 0x100a1ad1c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1370) = 0x101d07948;  /* 0x100a1ad28 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1360) = 0x101d07958;  /* 0x100a1ad34 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1350) = 0x101d07968;  /* 0x100a1ad40 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1340) = 0x101d07978;  /* 0x100a1ad4c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1330) = 0x101d07988;  /* 0x100a1ad58 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1320) = 0x101c73840;  /* 0x100a1ad5c */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = 0x4874;  /* 0x100a1ad64 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1310) = 0x101d07998;  /* 0x100a1ad70 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1300) = 0x101d079a8;  /* 0x100a1ad7c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x12f0) = 0x101d079b8;  /* 0x100a1ad88 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x12e0) = 0x101d079c8;  /* 0x100a1ad94 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x12d0) = 0x101d079d8;  /* 0x100a1ada0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x12c0) = 0x101c73840;  /* 0x100a1ada4 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x487a;  /* 0x100a1adac */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x12b0) = 0x101d079e8;  /* 0x100a1adb8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x12a0) = 0x101d079f8;  /* 0x100a1adc4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1290) = 0x101c73840;  /* 0x100a1adc8 */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x4936;  /* 0x100a1adcc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1280) = 0x101d07a08;  /* 0x100a1add8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1270) = 0x101d07a18;  /* 0x100a1ade4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1260) = 0x101c73840;  /* 0x100a1ade8 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x4880;  /* 0x100a1adf0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1250) = 0x101d07a28;  /* 0x100a1adfc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1240) = 0x101d07a38;  /* 0x100a1ae08 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1230) = 0x101c73840;  /* 0x100a1ae0c */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x4883;  /* 0x100a1ae14 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1220) = 0x101d07a48;  /* 0x100a1ae20 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1210) = 0x101d07a58;  /* 0x100a1ae2c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1200) = 0x101d07a68;  /* 0x100a1ae38 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x11f0) = 0x101d07a78;  /* 0x100a1ae44 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x11e0) = 0x101c73840;  /* 0x100a1ae48 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0x4889;  /* 0x100a1ae50 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x11d0) = 0x101d07a88;  /* 0x100a1ae5c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x11c0) = 0x101d07a98;  /* 0x100a1ae68 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x11b0) = 0x101c73840;  /* 0x100a1ae6c */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x4936;  /* 0x100a1ae70 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x11a0) = 0x101c73840;  /* 0x100a1ae74 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0x488d;  /* 0x100a1ae7c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1190) = 0x101d07aa8;  /* 0x100a1ae90 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1180) = 0x101d07ab8;  /* 0x100a1ae94 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1170) = 0x101c73840;  /* 0x100a1ae98 */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0x4967;  /* 0x100a1ae9c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1160) = 0x101d07ac8;  /* 0x100a1aea8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1150) = 0x101d07ad8;  /* 0x100a1aeb4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1140) = 0x101c73840;  /* 0x100a1aeb8 */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x4893;  /* 0x100a1aec0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1130) = 0x101c73840;  /* 0x100a1aec4 */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x4894;  /* 0x100a1aecc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1120) = 0x101d07ae8;  /* 0x100a1aed8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1110) = 0x101d07af8;  /* 0x100a1aee4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1100) = 0x101d07b08;  /* 0x100a1aef0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10f0) = 0x101d07b18;  /* 0x100a1aefc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10e0) = 0x101d07b28;  /* 0x100a1af08 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10d0) = 0x101c73840;  /* 0x100a1af0c */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0x489a;  /* 0x100a1af14 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10c0) = 0x101d07b38;  /* 0x100a1af20 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10b0) = 0x101d07b48;  /* 0x100a1af2c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10a0) = 0x101c73840;  /* 0x100a1af30 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x489d;  /* 0x100a1af38 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1090) = 0x101d07b58;  /* 0x100a1af44 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1080) = 0x101d07b68;  /* 0x100a1af50 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1070) = 0x101d07b78;  /* 0x100a1af5c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1060) = 0x101d07b88;  /* 0x100a1af68 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1050) = 0x101c73840;  /* 0x100a1af6c */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0x48a3;  /* 0x100a1af74 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1040) = 0x101d07b98;  /* 0x100a1af80 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1030) = 0x101d07ba8;  /* 0x100a1af8c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1020) = 0x101d07bb8;  /* 0x100a1af98 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1010) = 0x101c73840;  /* 0x100a1af9c */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x48a7;  /* 0x100a1afa4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1000) = 0x101c73840;  /* 0x100a1afa8 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0x48a8;  /* 0x100a1afb0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xff0) = 0x101d07bc8;  /* 0x100a1afbc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xfe0) = 0x101d07bd8;  /* 0x100a1afc8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xfd0) = 0x101c73840;  /* 0x100a1afcc */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x4936;  /* 0x100a1afd0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xfc0) = 0x101c73840;  /* 0x100a1afd4 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = 0x48ac;  /* 0x100a1afdc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xfb0) = 0x101c73840;  /* 0x100a1afe0 */
    *(uint64_t *)((sp - 0x1) + 0x106c) = 0x4967;  /* 0x100a1afe4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xfa0) = 0x101d07be8;  /* 0x100a1aff8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf90) = 0x101d07bf8;  /* 0x100a1affc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf80) = 0x101c73840;  /* 0x100a1b000 */
    *(uint64_t *)((sp - 0x1) + 0x103c) = 0x48b0;  /* 0x100a1b010 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf70) = 0x101d07c08;  /* 0x100a1b014 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf60) = 0x101d07c18;  /* 0x100a1b020 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf50) = 0x101c73840;  /* 0x100a1b024 */
    *(uint64_t *)((sp - 0x1) + 0x100c) = 0x48b3;  /* 0x100a1b02c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf40) = 0x101d07c28;  /* 0x100a1b040 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf30) = 0x101d07c38;  /* 0x100a1b044 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf20) = 0x101d07c48;  /* 0x100a1b058 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf10) = 0x101d07c58;  /* 0x100a1b05c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf00) = 0x101d07c68;  /* 0x100a1b068 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xef0) = 0x101c73840;  /* 0x100a1b06c */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x48b9;  /* 0x100a1b074 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xee0) = 0x101c73840;  /* 0x100a1b078 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x48ba;  /* 0x100a1b088 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xed0) = 0x101d07c78;  /* 0x100a1b08c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xec0) = 0x101d07c88;  /* 0x100a1b0a0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xeb0) = 0x101d07c98;  /* 0x100a1b0a4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xea0) = 0x101d07ca8;  /* 0x100a1b0b0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe90) = 0x101c73840;  /* 0x100a1b0b4 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = 0x48c0;  /* 0x100a1b0bc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe80) = 0x101d07cb8;  /* 0x100a1b0d0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe70) = 0x101d07cc8;  /* 0x100a1b0d4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe60) = 0x101c73840;  /* 0x100a1b0d8 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x4936;  /* 0x100a1b0dc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe50) = 0x101c73840;  /* 0x100a1b0e0 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0x48c4;  /* 0x100a1b0e8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe40) = 0x101c73840;  /* 0x100a1b0ec */
    *(uint64_t *)((sp - 0x1) + 0xefc) = 0x4967;  /* 0x100a1b0f0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe30) = 0x101d07cd8;  /* 0x100a1b0fc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe20) = 0x101d07ce8;  /* 0x100a1b108 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe10) = 0x101c73840;  /* 0x100a1b10c */
    *(uint64_t *)((sp - 0x1) + 0xecc) = 0x48c8;  /* 0x100a1b114 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe00) = 0x101c73840;  /* 0x100a1b118 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x48c9;  /* 0x100a1b120 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xdf0) = 0x101d07cf8;  /* 0x100a1b12c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xde0) = 0x101d07d08;  /* 0x100a1b138 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xdd0) = 0x101d07d18;  /* 0x100a1b144 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xdc0) = 0x101d07d28;  /* 0x100a1b150 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xdb0) = 0x101c73840;  /* 0x100a1b154 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0x48cf;  /* 0x100a1b15c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xda0) = 0x101c73840;  /* 0x100a1b160 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x48d0;  /* 0x100a1b168 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd90) = 0x101d07d38;  /* 0x100a1b174 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd80) = 0x101d07d48;  /* 0x100a1b180 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd70) = 0x101d07d58;  /* 0x100a1b18c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd60) = 0x101d07d68;  /* 0x100a1b198 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd50) = 0x101d07d78;  /* 0x100a1b1a4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd40) = 0x101c73840;  /* 0x100a1b1a8 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x48d7;  /* 0x100a1b1b0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd30) = 0x101d07d88;  /* 0x100a1b1bc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd20) = 0x101d07d98;  /* 0x100a1b1c8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd10) = 0x101c73840;  /* 0x100a1b1cc */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x4967;  /* 0x100a1b1d8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd00) = 0x101d07da8;  /* 0x100a1b1dc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xcf0) = 0x101d07db8;  /* 0x100a1b1e8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xce0) = 0x101c73840;  /* 0x100a1b1ec */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x48dd;  /* 0x100a1b1f4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xcd0) = 0x101d07dc8;  /* 0x100a1b208 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xcc0) = 0x101d07dd8;  /* 0x100a1b20c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xcb0) = 0x101c73840;  /* 0x100a1b210 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x48e1;  /* 0x100a1b220 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xca0) = 0x101d07de8;  /* 0x100a1b224 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc90) = 0x101d07df8;  /* 0x100a1b230 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc80) = 0x101c73840;  /* 0x100a1b234 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x48e4;  /* 0x100a1b23c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc70) = 0x101d07e08;  /* 0x100a1b250 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc60) = 0x101d07e18;  /* 0x100a1b254 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc50) = 0x101d07e28;  /* 0x100a1b268 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc40) = 0x101d07e38;  /* 0x100a1b26c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc30) = 0x101c73840;  /* 0x100a1b270 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x48ea;  /* 0x100a1b280 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc20) = 0x101d07e48;  /* 0x100a1b284 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc10) = 0x101d07e58;  /* 0x100a1b290 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc00) = 0x101c73840;  /* 0x100a1b294 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x48ed;  /* 0x100a1b29c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xbf0) = 0x101d07e68;  /* 0x100a1b2b0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xbe0) = 0x101d07e78;  /* 0x100a1b2b4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xbd0) = 0x101d07e88;  /* 0x100a1b2c8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xbc0) = 0x101d07e98;  /* 0x100a1b2cc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xbb0) = 0x101c73840;  /* 0x100a1b2d0 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x48f3;  /* 0x100a1b2e0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xba0) = 0x101d07ea8;  /* 0x100a1b2e4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb90) = 0x101d07eb8;  /* 0x100a1b2f8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb80) = 0x101d07ec8;  /* 0x100a1b2fc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb70) = 0x101d07ed8;  /* 0x100a1b308 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb60) = 0x101c73840;  /* 0x100a1b30c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x48f9;  /* 0x100a1b314 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb50) = 0x101d07ee8;  /* 0x100a1b328 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb40) = 0x101d07ef8;  /* 0x100a1b32c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb30) = 0x101d07f08;  /* 0x100a1b340 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb20) = 0x101d07f18;  /* 0x100a1b344 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb10) = 0x101c73840;  /* 0x100a1b348 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = 0x48ff;  /* 0x100a1b358 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb00) = 0x101d07f28;  /* 0x100a1b35c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xaf0) = 0x101d07f38;  /* 0x100a1b368 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xae0) = 0x101c73840;  /* 0x100a1b36c */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x4902;  /* 0x100a1b374 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xad0) = 0x101d07f48;  /* 0x100a1b388 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xac0) = 0x101d07f58;  /* 0x100a1b38c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xab0) = 0x101d07f68;  /* 0x100a1b3a0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xaa0) = 0x101d07f78;  /* 0x100a1b3a4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa90) = 0x101d07f88;  /* 0x100a1b3b0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa80) = 0x101c73840;  /* 0x100a1b3b4 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x4908;  /* 0x100a1b3bc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa70) = 0x101d07f98;  /* 0x100a1b3d0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa60) = 0x101d07fa8;  /* 0x100a1b3d4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa50) = 0x101d07fb8;  /* 0x100a1b3e8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa40) = 0x101d07fc8;  /* 0x100a1b3ec */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa30) = 0x101c73840;  /* 0x100a1b3f0 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x490e;  /* 0x100a1b400 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa20) = 0x101d07fd8;  /* 0x100a1b404 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa10) = 0x101d07fe8;  /* 0x100a1b410 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa00) = 0x101c73840;  /* 0x100a1b414 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x4911;  /* 0x100a1b41c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x9f0) = 0x101d07ff8;  /* 0x100a1b430 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x9e0) = 0x101d08008;  /* 0x100a1b434 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x9d0) = 0x101c73840;  /* 0x100a1b438 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x8c0) = 0x101d080c8;  /* 0x100a1b444 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x8b0) = 0x101d080d8;  /* 0x100a1b450 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x8a0) = 0x101c73840;  /* 0x100a1b454 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x492a;  /* 0x100a1b45c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x940) = 0x101c73840;  /* 0x100a1b460 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x4924;  /* 0x100a1b468 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x8d0) = 0x101c73840;  /* 0x100a1b46c */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x4927;  /* 0x100a1b474 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x8f0) = 0x101d080a8;  /* 0x100a1b480 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x8e0) = 0x101d080b8;  /* 0x100a1b48c */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x4920;  /* 0x100a1b494 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x910) = 0x101d08098;  /* 0x100a1b4a0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x900) = 0x101c73840;  /* 0x100a1b4a4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x930) = 0x101d08078;  /* 0x100a1b4b0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x920) = 0x101d08088;  /* 0x100a1b4bc */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x4919;  /* 0x100a1b4c8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x950) = 0x101c73840;  /* 0x100a1b4cc */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = 0x491f;  /* 0x100a1b4d4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x970) = 0x101d08058;  /* 0x100a1b4e0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x960) = 0x101d08068;  /* 0x100a1b4ec */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x990) = 0x101d08038;  /* 0x100a1b4f8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x980) = 0x101d08048;  /* 0x100a1b504 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x9b0) = 0x101d08028;  /* 0x100a1b518 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x9a0) = 0x101c73840;  /* 0x100a1b51c */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x4915;  /* 0x100a1b520 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x9c0) = 0x101d08018;  /* 0x100a1b524 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x890) = 0x101d080e8;  /* 0x100a1b538 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x880) = 0x101d080f8;  /* 0x100a1b53c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x870) = 0x101c73840;  /* 0x100a1b540 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x492d;  /* 0x100a1b550 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x860) = 0x101d08108;  /* 0x100a1b554 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x850) = 0x101d08118;  /* 0x100a1b560 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x840) = 0x101c73840;  /* 0x100a1b564 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x4930;  /* 0x100a1b56c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x830) = 0x101d08128;  /* 0x100a1b580 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x820) = 0x101d08138;  /* 0x100a1b584 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x810) = 0x101c73840;  /* 0x100a1b588 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x4933;  /* 0x100a1b598 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x800) = 0x101d08148;  /* 0x100a1b59c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x7f0) = 0x101d08158;  /* 0x100a1b5a8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x7e0) = 0x101c73840;  /* 0x100a1b5ac */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x4936;  /* 0x100a1b5b0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x7d0) = 0x101c73840;  /* 0x100a1b5b4 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x4937;  /* 0x100a1b5bc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x7c0) = 0x101c73840;  /* 0x100a1b5c0 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x4939;  /* 0x100a1b5c8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x7b0) = 0x101d08168;  /* 0x100a1b5d4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x7a0) = 0x101d08178;  /* 0x100a1b5e0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x790) = 0x101c73840;  /* 0x100a1b5e4 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x4964;  /* 0x100a1b5ec */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x780) = 0x101c73840;  /* 0x100a1b5f0 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x493d;  /* 0x100a1b5f8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x770) = 0x101d08188;  /* 0x100a1b604 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x760) = 0x101d08198;  /* 0x100a1b610 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x750) = 0x101c73840;  /* 0x100a1b614 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0x4961;  /* 0x100a1b61c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x740) = 0x101c73840;  /* 0x100a1b620 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x4941;  /* 0x100a1b628 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x730) = 0x101d081a8;  /* 0x100a1b634 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x720) = 0x101d081b8;  /* 0x100a1b640 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x710) = 0x101c73840;  /* 0x100a1b644 */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x4960;  /* 0x100a1b64c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x700) = 0x101c73840;  /* 0x100a1b650 */
    *(uint64_t *)((sp - 0x1) + 0x7bc) = 0x4945;  /* 0x100a1b658 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x6f0) = 0x101c73840;  /* 0x100a1b65c */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x495d;  /* 0x100a1b664 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x6e0) = 0x101c73840;  /* 0x100a1b668 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0x4947;  /* 0x100a1b670 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x6d0) = 0x101c73840;  /* 0x100a1b674 */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0x4954;  /* 0x100a1b67c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x6c0) = 0x101c73840;  /* 0x100a1b680 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x4949;  /* 0x100a1b688 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x6b0) = 0x101d081c8;  /* 0x100a1b694 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x6a0) = 0x101d081d8;  /* 0x100a1b6a0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x690) = 0x101c73840;  /* 0x100a1b6a4 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x4951;  /* 0x100a1b6ac */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x680) = 0x101c73840;  /* 0x100a1b6b0 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x494d;  /* 0x100a1b6b8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x670) = 0x101d081e8;  /* 0x100a1b6c4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x660) = 0x101d081f8;  /* 0x100a1b6d0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x650) = 0x101c73840;  /* 0x100a1b6d4 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x4950;  /* 0x100a1b6dc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x640) = 0x101c73840;  /* 0x100a1b6e0 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0x4951;  /* 0x100a1b6e4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x630) = 0x101d08208;  /* 0x100a1b6f0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x620) = 0x101d08218;  /* 0x100a1b6fc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x610) = 0x101c73840;  /* 0x100a1b700 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x4954;  /* 0x100a1b704 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x600) = 0x101d08228;  /* 0x100a1b718 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x5f0) = 0x101d08238;  /* 0x100a1b71c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x5e0) = 0x101d08248;  /* 0x100a1b730 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x5d0) = 0x101d08258;  /* 0x100a1b734 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x5c0) = 0x101d08268;  /* 0x100a1b740 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x5b0) = 0x101c73840;  /* 0x100a1b744 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x495a;  /* 0x100a1b74c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x5a0) = 0x101d08278;  /* 0x100a1b760 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x590) = 0x101d08288;  /* 0x100a1b764 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x580) = 0x101c73840;  /* 0x100a1b768 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x495d;  /* 0x100a1b76c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x570) = 0x101d08298;  /* 0x100a1b778 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x560) = 0x101d082a8;  /* 0x100a1b784 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x550) = 0x101c73840;  /* 0x100a1b788 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x4960;  /* 0x100a1b78c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x540) = 0x101c73840;  /* 0x100a1b790 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x4961;  /* 0x100a1b794 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x530) = 0x101d082b8;  /* 0x100a1b7a8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x520) = 0x101d082c8;  /* 0x100a1b7ac */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x510) = 0x101c73840;  /* 0x100a1b7b0 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x4964;  /* 0x100a1b7b4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x500) = 0x101d082d8;  /* 0x100a1b7c0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x4f0) = 0x101d082e8;  /* 0x100a1b7cc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x4e0) = 0x101c73840;  /* 0x100a1b7d0 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x4967;  /* 0x100a1b7d4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0) = 0x101d082f8;  /* 0x100a1b7e0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x4c0) = 0x101d08308;  /* 0x100a1b7ec */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x4b0) = 0x101c73840;  /* 0x100a1b7f0 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x484c;  /* 0x100a1b7f8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x4a0) = 0x101c73840;  /* 0x100a1b7fc */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x484f;  /* 0x100a1b804 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x490) = 0x101c73840;  /* 0x100a1b808 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x4852;  /* 0x100a1b810 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x480) = 0x101c73840;  /* 0x100a1b814 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x4855;  /* 0x100a1b81c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x470) = 0x101c73840;  /* 0x100a1b820 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x4858;  /* 0x100a1b828 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x460) = 0x101c73840;  /* 0x100a1b82c */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x485b;  /* 0x100a1b834 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x450) = 0x101c73840;  /* 0x100a1b838 */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x4860;  /* 0x100a1b840 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x440) = 0x101c73840;  /* 0x100a1b844 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x4863;  /* 0x100a1b84c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x430) = 0x101c73840;  /* 0x100a1b850 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x4866;  /* 0x100a1b858 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x420) = 0x101c73840;  /* 0x100a1b85c */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x486a;  /* 0x100a1b864 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x410) = 0x101c73840;  /* 0x100a1b868 */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x486f;  /* 0x100a1b870 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x400) = 0x101c73840;  /* 0x100a1b874 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x4872;  /* 0x100a1b87c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x3f0) = 0x101c73840;  /* 0x100a1b880 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x4875;  /* 0x100a1b888 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x3e0) = 0x101c73840;  /* 0x100a1b88c */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x4878;  /* 0x100a1b894 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x3d0) = 0x101c73840;  /* 0x100a1b898 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x487b;  /* 0x100a1b8a0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x3c0) = 0x101c73840;  /* 0x100a1b8a4 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x487e;  /* 0x100a1b8ac */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x3b0) = 0x101c73840;  /* 0x100a1b8b0 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x4881;  /* 0x100a1b8b8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x3a0) = 0x101c73840;  /* 0x100a1b8bc */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x4884;  /* 0x100a1b8c4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x390) = 0x101c73840;  /* 0x100a1b8c8 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x4887;  /* 0x100a1b8d0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x380) = 0x101c73840;  /* 0x100a1b8d4 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x488a;  /* 0x100a1b8dc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x370) = 0x101c73840;  /* 0x100a1b8e0 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x488e;  /* 0x100a1b8e8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x360) = 0x101c73840;  /* 0x100a1b8ec */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x4891;  /* 0x100a1b8f4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x350) = 0x101c73840;  /* 0x100a1b8f8 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x4895;  /* 0x100a1b900 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x340) = 0x101c73840;  /* 0x100a1b904 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x4898;  /* 0x100a1b90c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x330) = 0x101c73840;  /* 0x100a1b910 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x489b;  /* 0x100a1b918 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x320) = 0x101c73840;  /* 0x100a1b91c */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x489e;  /* 0x100a1b924 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x310) = 0x101c73840;  /* 0x100a1b928 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x48a1;  /* 0x100a1b930 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x300) = 0x101c73840;  /* 0x100a1b934 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x48a5;  /* 0x100a1b93c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x2f0) = 0x101c73840;  /* 0x100a1b940 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x48a9;  /* 0x100a1b948 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x2e0) = 0x101c73840;  /* 0x100a1b94c */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x48ae;  /* 0x100a1b954 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x2d0) = 0x101c73840;  /* 0x100a1b958 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x48b1;  /* 0x100a1b960 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x2c0) = 0x101c73840;  /* 0x100a1b964 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x48b4;  /* 0x100a1b96c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x2b0) = 0x101c73840;  /* 0x100a1b970 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x48b7;  /* 0x100a1b978 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x2a0) = 0x101c73840;  /* 0x100a1b97c */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x48bb;  /* 0x100a1b984 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x290) = 0x101c73840;  /* 0x100a1b988 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x48be;  /* 0x100a1b990 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x280) = 0x101c73840;  /* 0x100a1b994 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x48c1;  /* 0x100a1b99c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x270) = 0x101c73840;  /* 0x100a1b9a0 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x48c6;  /* 0x100a1b9a8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x260) = 0x101c73840;  /* 0x100a1b9ac */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x48ca;  /* 0x100a1b9b4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x250) = 0x101c73840;  /* 0x100a1b9b8 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x48cd;  /* 0x100a1b9c0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x240) = 0x101c73840;  /* 0x100a1b9c4 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x48d1;  /* 0x100a1b9cc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x230) = 0x101c73840;  /* 0x100a1b9d0 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x48d4;  /* 0x100a1b9d8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x220) = 0x101c73840;  /* 0x100a1b9dc */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x48d8;  /* 0x100a1b9e4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x210) = 0x101c73840;  /* 0x100a1b9e8 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x48db;  /* 0x100a1b9f0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x200) = 0x101c73840;  /* 0x100a1b9f4 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x48df;  /* 0x100a1b9fc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1f0) = 0x101c73840;  /* 0x100a1ba00 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x48e2;  /* 0x100a1ba08 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1e0) = 0x101c73840;  /* 0x100a1ba0c */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x48e5;  /* 0x100a1ba14 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1d0) = 0x101c73840;  /* 0x100a1ba18 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x48e8;  /* 0x100a1ba20 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1c0) = 0x101c73840;  /* 0x100a1ba24 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x48eb;  /* 0x100a1ba2c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1b0) = 0x101c73840;  /* 0x100a1ba30 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x48ee;  /* 0x100a1ba38 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x1a0) = 0x101c73840;  /* 0x100a1ba3c */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x48f1;  /* 0x100a1ba44 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x190) = 0x101c73840;  /* 0x100a1ba48 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x48f4;  /* 0x100a1ba50 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x180) = 0x101c73840;  /* 0x100a1ba54 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x48f7;  /* 0x100a1ba5c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x170) = 0x101c73840;  /* 0x100a1ba60 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x48fa;  /* 0x100a1ba68 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x160) = 0x101c73840;  /* 0x100a1ba6c */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x48fd;  /* 0x100a1ba74 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x150) = 0x101c73840;  /* 0x100a1ba78 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x4900;  /* 0x100a1ba80 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x140) = 0x101c73840;  /* 0x100a1ba84 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x4903;  /* 0x100a1ba8c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x130) = 0x101c73840;  /* 0x100a1ba90 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x4906;  /* 0x100a1ba98 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x120) = 0x101c73840;  /* 0x100a1ba9c */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x4909;  /* 0x100a1baa4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x110) = 0x101c73840;  /* 0x100a1baa8 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x490c;  /* 0x100a1bab0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x100) = 0x101c73840;  /* 0x100a1bab4 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x490f;  /* 0x100a1babc */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xf0) = 0x101c73840;  /* 0x100a1bac0 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x4912;  /* 0x100a1bac8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xe0) = 0x101c73840;  /* 0x100a1bacc */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x4917;  /* 0x100a1bad4 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xd0) = 0x101c73840;  /* 0x100a1bad8 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x491a;  /* 0x100a1bae0 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xc0) = 0x101c73840;  /* 0x100a1bae4 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x491d;  /* 0x100a1baec */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xb0) = 0x101c73840;  /* 0x100a1baf0 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x4921;  /* 0x100a1baf8 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0xa0) = 0x101c73840;  /* 0x100a1bafc */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x4925;  /* 0x100a1bb04 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x90) = 0x101c73840;  /* 0x100a1bb08 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x4928;  /* 0x100a1bb10 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x80) = 0x101c73840;  /* 0x100a1bb14 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x492b;  /* 0x100a1bb1c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x70) = 0x101c73840;  /* 0x100a1bb20 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x492e;  /* 0x100a1bb28 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x60) = 0x101c73840;  /* 0x100a1bb2c */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x4931;  /* 0x100a1bb34 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x50) = 0x101c73840;  /* 0x100a1bb38 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x4934;  /* 0x100a1bb40 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x40) = 0x101c73840;  /* 0x100a1bb44 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x493a;  /* 0x100a1bb4c */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x30) = 0x101c73840;  /* 0x100a1bb50 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x493e;  /* 0x100a1bb58 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x20) = 0x101c73840;  /* 0x100a1bb5c */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x4942;  /* 0x100a1bb64 */
    *(uint64_t *)((sp - 0x1) + 0xc0 + 0x10) = 0x101c73840;  /* 0x100a1bb68 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x494a;  /* 0x100a1bb70 */
    *(uint64_t *)((sp - 0x1) + 0xc0) = 0x101c73840;  /* 0x100a1bb74 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x494e;  /* 0x100a1bb7c */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101c73840;  /* 0x100a1bb80 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x4952;  /* 0x100a1bb88 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101c73840;  /* 0x100a1bb8c */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x4955;  /* 0x100a1bb94 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101c73840;  /* 0x100a1bb98 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x4958;  /* 0x100a1bba0 */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101c73840;  /* 0x100a1bba4 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x495b;  /* 0x100a1bbac */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101c73840;  /* 0x100a1bbb0 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x495e;  /* 0x100a1bbb8 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101c73840;  /* 0x100a1bbbc */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x4962;  /* 0x100a1bbc4 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101c73840;  /* 0x100a1bbc8 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x4965;  /* 0x100a1bbd0 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101c73840;  /* 0x100a1bbd4 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0x4968;  /* 0x100a1bbdc */
    goto L_100a1bbec;  /* dispatch[1] */  /* 0x100a1bbe4 */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100a1bbe8 */
    uint64_t v8_bc20 = (0x4456349c | ~ 0x9b351701) & ~ (0x4456349c & ~ 0x9b351701) | 0x9cb5b0d7 & ~ (0x4456349c | ~ 0x9b351701) & ~ (0x4456349c & ~ 0x9b351701) ^ 0x9cb5b0d7;  /* 0x100a1bc20 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100a1bc38 */
    *(uint64_t *)(frame + 0x80) = ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0);  /* 0x100a1bc3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1580)) + ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1bc4c */
    /* 0x100a1bc78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = ((0x4afd248a & ~ 0x0) | (0x0 & ~ 0x4afd248a) ^ 0x1faa246e + 0x9ae28a8c > 0xcafe4dfa ? 1 : 0);  /* 0x100a1bcbc */
    uint64_t v8_bcc4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1560)) + ((0x4afd248a & ~ 0x0) | (0x0 & ~ 0x4afd248a) ^ 0x1faa246e + 0x9ae28a8c > 0xcafe4dfa ? 1 : 0));  /* 0x100a1bcc4 */
    goto *(v8_bcc4);  /* unresolved indirect jump */  /* 0x100a1bccc */
    uint64_t t_bcd4 = sub_100a203e4(*(uint64_t *)(a0 + 0x20), a1, a2, a3, a4, a5);  /* 0x100a1bcd4 */
    uint64_t t_bd1c = sub_100a203e4(*(uint64_t *)(a0 + 0x20), a1, a2, a3, a4, a5);  /* 0x100a1bd1c */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100a1bd20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1550)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1bd30 */
    uint64_t v13_bd78 = (0x91628972 & ~ 0x79e60af0) - (0x79e60af0 & ~ 0x91628972) & ~ 0x3011ac79 * (0x3011ac79 & ~ (0x91628972 & ~ 0x79e60af0) - (0x79e60af0 & ~ 0x91628972));  /* 0x100a1bd78 */
    uint64_t v11_bd84 = (0x91628972 & ~ 0x79e60af0) - (0x79e60af0 & ~ 0x91628972) | 0x3011ac79 madd (0x91628972 & ~ 0x79e60af0) - (0x79e60af0 & ~ 0x91628972) & 0x3011ac79;  /* 0x100a1bd84 */
    uint64_t v11_bdcc = ((v11_bd84 - 0x5e0c4696) + 0x5f813e5c & 0x355c358e | ~ (v11_bd84 - 0x5e0c4696) + 0x5f813e5c | ~ 0xcaa3ca71 < 0x959054a5 ? 1 : 0);  /* 0x100a1bdcc */
    *(uint64_t *)(frame + 0x30) = v11_bdcc;  /* 0x100a1bdd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1530)) + v11_bdcc));  /* unresolved indirect jump */  /* 0x100a1bde0 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x100a1bde8 */
    goto L_100a1e658;  /* 0x100a1bdec */
L_100a1bdf0:;
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x1;  /* 0x100a1bdf4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xaf0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a1be04 */
    /* 0x100a1be48: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = ((0x4574b5e0 & ~ 0xd555f235) | (0xd555f235 & ~ 0x4574b5e0) ^ 0x5c1aa84a >> 0x3b | 0x4d51e888 > 0x5eac7f91 ? 1 : 0);  /* 0x100a1be6c */
    uint64_t v10_be74 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xaa0)) + ((0x4574b5e0 & ~ 0xd555f235) | (0xd555f235 & ~ 0x4574b5e0) ^ 0x5c1aa84a >> 0x3b | 0x4d51e888 > 0x5eac7f91 ? 1 : 0));  /* 0x100a1be74 */
    goto *(v10_be74);  /* unresolved indirect jump */  /* 0x100a1be7c */
    uint64_t v11_beb8 = 0xbdef29e7 & ~ (0x72139769 / 0xeacfbb46) + 0xe6c99abb | 0x469be514 madd (0x72139769 / 0xeacfbb46) + 0xe6c99abb & 0x469be514;  /* 0x100a1beb8 */
    uint64_t v12_bebc = (0x72139769 / 0xeacfbb46) + 0xe6c99abb | 0x469be514 madd (0x72139769 / 0xeacfbb46) + 0xe6c99abb & 0x469be514 & ~ 0xbdef29e7;  /* 0x100a1bebc */
    uint64_t v12_bec4 = (0x72139769 / 0xeacfbb46) + 0xe6c99abb | 0x469be514 madd (0x72139769 / 0xeacfbb46) + 0xe6c99abb & 0x469be514 & 0xbdef29e7;  /* 0x100a1bec4 */
    uint64_t v10_bec8 = (0x72139769 / 0xeacfbb46) + 0xe6c99abb | 0x469be514 madd (0x72139769 / 0xeacfbb46) + 0xe6c99abb & 0x469be514 | 0xbdef29e7;  /* 0x100a1bec8 */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = ((v10_bec8 madd v12_bec4) > 0x1ec347f1 ? 1 : 0);  /* 0x100a1bee0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xa90)) + ((v10_bec8 madd v12_bec4) > 0x1ec347f1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1bef0 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x0;  /* 0x100a1bf54 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = ((0xd1f7dc6f | ~ 0x9d418319 + 0x132459340) < 0xe6c2772a ? 1 : 0);  /* 0x100a1bf98 */
    uint64_t v13_bfa0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xa60)) + ((0xd1f7dc6f | ~ 0x9d418319 + 0x132459340) < 0xe6c2772a ? 1 : 0));  /* 0x100a1bfa0 */
    goto *(v13_bfa0);  /* unresolved indirect jump */  /* 0x100a1bfa8 */
    uint64_t t_bfb4 = sub_100a136f4(0x9b3521c5, 0x81, a2, a3, a4, a5);  /* 0x100a1bfb4 */
    uint64_t t_bfbc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bfb4);  /* 0x100a1bfbc */
    /* 0x100a1bff0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x1;  /* 0x100a1c014 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = ((0xff7abaff & ~ 0x67429af7) + 0x77665140 & 0xc1a4466a < 0x3728c9fb ? 1 : 0);  /* 0x100a1c05c */
    uint64_t v13_c064 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xa40)) + ((0xff7abaff & ~ 0x67429af7) + 0x77665140 & 0xc1a4466a < 0x3728c9fb ? 1 : 0));  /* 0x100a1c064 */
    goto *(v13_c064);  /* unresolved indirect jump */  /* 0x100a1c06c */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x0;  /* 0x100a1c0e4 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x1;  /* 0x100a1c128 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xa10)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1c138 */
    goto L_100a1fdac;  /* 0x100a1c140 */
L_100a1c144:;
    *(uint64_t *)((sp - 0x1) + 0xe7c) = ((0x97a2556c & ~ 0xbfa69a9e) << 0x1 - 0x2804cff2 | 0xf4c922e1 & 0x9ad4b886 < 0xd6a4ff6c ? 1 : 0);  /* 0x100a1c188 */
    uint64_t v10_c190 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xdc0)) + ((0x97a2556c & ~ 0xbfa69a9e) << 0x1 - 0x2804cff2 | 0xf4c922e1 & 0x9ad4b886 < 0xd6a4ff6c ? 1 : 0));  /* 0x100a1c190 */
    goto *(v10_c190);  /* unresolved indirect jump */  /* 0x100a1c198 */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = ((0xb6abf6c6 | ~ 0x11b3829d + 0x1ec61fac) ^ 0x12c58261 > 0x6731b9e9 ? 1 : 0);  /* 0x100a1c204 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = ((0x5ddc8503 | ~ (0x20214ad0 & ~ 0x61802c75d0bc6fe5) | ~ 0xe84019f1) > 0xef2d4c9 ? 1 : 0);  /* 0x100a1c248 */
    uint64_t v14_c250 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xd80)) + ((0x5ddc8503 | ~ (0x20214ad0 & ~ 0x61802c75d0bc6fe5) | ~ 0xe84019f1) > 0xef2d4c9 ? 1 : 0));  /* 0x100a1c250 */
    goto *(v14_c250);  /* unresolved indirect jump */  /* 0x100a1c258 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = t_bfbc;  /* 0x100a1c25c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xd70)) + t_bfbc));  /* unresolved indirect jump */  /* 0x100a1c26c */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = ((0x16187b4f6f3a665b & ~ 0x73097b7b) - (0x73097b7b & ~ 0x16187b4f6f3a665b) == 0xcee0e083 ? 1 : 0);  /* 0x100a1c2e4 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x0;  /* 0x100a1c344 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xd50)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1c354 */
    uint64_t t_c36c = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1c36c */
    goto L_100a1db68;  /* 0x100a1c370 */
L_100a1c374:;
    uint64_t v9_c3c8 = (0x43cba357 & ~ 0x6611f6128b266d00) | (0x6611f6128b266d00 & ~ 0x43cba357) ^ 0xb7605ace + (0x43cba357 & ~ 0x6611f6128b266d00) | (0x6611f6128b266d00 & ~ 0x43cba357) & 0xb7605ace;  /* 0x100a1c3c8 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = ((v9_c3c8 ^ 0xafdb111c) + (v9_c3c8 & 0xafdb111c) > 0x37d731e4 ? 1 : 0);  /* 0x100a1c3f0 */
    uint64_t v9_c3f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xd00)) + ((v9_c3c8 ^ 0xafdb111c) + (v9_c3c8 & 0xafdb111c) > 0x37d731e4 ? 1 : 0));  /* 0x100a1c3f8 */
    goto *(v9_c3f8);  /* unresolved indirect jump */  /* 0x100a1c400 */
    /* 0x100a1c434: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1;  /* 0x100a1c460 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xcf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1c470 */
    uint64_t t_c480 = sub_100a136f4(t_bfbc + 0x6f2e, 0x81, 0x0, 0x0, a4, a5);  /* 0x100a1c480 */
    uint64_t t_c488 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c480);  /* 0x100a1c488 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = ((0xfb42f94f | ~ 0x25eadc81) + 0xa7e88541 & 0x27c1e140 < 0xf4284584 ? 1 : 0);  /* 0x100a1c4f0 */
    uint64_t v14_c550 = ((0x2f43c286 | ~ (0xec53f3dd | ~ 0xe6fb7ae1)) madd (0x2f43c286 & ~ (0xec53f3dd | ~ 0xe6fb7ae1)) | 0x7afec562 < 0xbb70239e ? 1 : 0);  /* 0x100a1c550 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = v14_c550;  /* 0x100a1c554 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xcc0)) + v14_c550));  /* unresolved indirect jump */  /* 0x100a1c564 */
    /* 0x100a1c59c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = ((0x65e8f7a3 & ~ 0x0) != 0xa4eada49 ? 1 : 0);  /* 0x100a1c5c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xca0)) + ((0x65e8f7a3 & ~ 0x0) != 0xa4eada49 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1c5d0 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = t_c488;  /* 0x100a1c5d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x12f0)) + t_c488));  /* unresolved indirect jump */  /* 0x100a1c5e4 */
    *(uint64_t *)((sp - 0x1) + 0x133c) = 0x1;  /* 0x100a1c670 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1280)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1c680 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0x0;  /* 0x100a1c6a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x12e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1c6b8 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0;  /* 0x100a1c6d4 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x0;  /* 0x100a1c728 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x980)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1c738 */
    uint64_t t_c748 = sub_100990ae0(t_c488, *(uint64_t *)((sp - 0x1) + 0x10), t_bfbc, ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0), a4, a5);  /* 0x100a1c748 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x0;  /* 0x100a1c7a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x970)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1c7b4 */
    uint64_t v8_c810 = (0x208b040 | ~ 0xbecc6b80) | 0x96c00980 & ~ (0x208b040 | ~ 0xbecc6b80) & ~ 0x681ce234 & ~ 0x758f81ae << 0x1 - (0x208b040 | ~ 0xbecc6b80) | 0x96c00980 & ~ (0x208b040 | ~ 0xbecc6b80) & ~ 0x681ce234 ^ 0x758f81ae;  /* 0x100a1c810 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = (v8_c810 != 0x9196dfe1 ? 1 : 0);  /* 0x100a1c824 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x670)) + (v8_c810 != 0x9196dfe1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1c834 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100a1c844 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x5e0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1c854 */
    uint64_t v10_c890 = (0x5a249819 & ~ (0xda24da5d & ~ 0x5f64bd3b)) | ~ 0x1209e825 * (0x5a249819 & ~ (0xda24da5d & ~ 0x5f64bd3b)) & ~ 0x1209e825;  /* 0x100a1c890 */
    uint64_t v8_c8a8 = (0x5a249819 & ~ (0xda24da5d & ~ 0x5f64bd3b)) | 0x1209e825 madd (0x5a249819 & ~ (0xda24da5d & ~ 0x5f64bd3b)) & 0x1209e825 * 0xef4a4444;  /* 0x100a1c8a8 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = ((v8_c8a8 & ~ (v8_c8a8 ^ 0xaf9e862f)) > 0xd64ec56c ? 1 : 0);  /* 0x100a1c8cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x5d0)) + ((v8_c8a8 & ~ (v8_c8a8 ^ 0xaf9e862f)) > 0xd64ec56c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1c8dc */
    uint64_t t_c8ec = sub_100a29d0c(*(uint64_t *)(t_c488 + 0x38), *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x0, a4, a5);  /* 0x100a1c8ec */
    uint64_t t_c8f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c8ec);  /* 0x100a1c8f4 */
    uint64_t v10_c960 = (0x51a53b96 & ~ (0xfbadfaee & ~ 0xd8ad386c) & 0x4752a9d + (0xfbadfaee & ~ 0xd8ad386c) | 0x4752a9d) | ~ 0xf7855693 & ~ (0x51a53b96 & ~ (0xfbadfaee & ~ 0xd8ad386c) & 0x4752a9d + (0xfbadfaee & ~ 0xd8ad386c) | 0x4752a9d) & ~ 0xf7855693;  /* 0x100a1c960 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = (v10_c960 != 0xbe2c0b86 ? 1 : 0);  /* 0x100a1c974 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x0;  /* 0x100a1c9c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xde0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1c9d8 */
    uint64_t t_c9e0 = sub_100a3103c(t_c8f4, *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x0, a4, a5);  /* 0x100a1c9e0 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = ((0x5d10ff3d / 0x47e55c63) + 0x505de5ea & 0x1c01a86b > 0x453efb25 ? 1 : 0);  /* 0x100a1ca30 */
    uint64_t v10_ca38 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xdd0)) + ((0x5d10ff3d / 0x47e55c63) + 0x505de5ea & 0x1c01a86b > 0x453efb25 ? 1 : 0));  /* 0x100a1ca38 */
    goto *(v10_ca38);  /* unresolved indirect jump */  /* 0x100a1ca40 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = 0;  /* 0x100a1ca58 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = ((0x5785fb2d & ~ 0xf91eb33f - 0x10621433f + 0x5317cf4e) == 0xe26b74db ? 1 : 0);  /* 0x100a1caa0 */
    uint64_t v14_caa8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xd20)) + ((0x5785fb2d & ~ 0xf91eb33f - 0x10621433f + 0x5317cf4e) == 0xe26b74db ? 1 : 0));  /* 0x100a1caa8 */
    goto *(v14_caa8);  /* unresolved indirect jump */  /* 0x100a1cab0 */
    uint64_t t_cacc = sub_100990ae0(0x0, -0x11559, t_c9e0, 0x0, a4, a5);  /* 0x100a1cacc */
    _objc_release(t_c9e0);  /* 0x100a1cad4 */
    /* 0x100a1cb1c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x147c) = ((0xeb25684d / 0x26008762) + 0x95d3c2f0 ^ 0x47bc9541 >> 0x3f < 0x1ee5a4b6 ? 1 : 0);  /* 0x100a1cb34 */
    *(uint64_t *)((sp - 0x1) + 0x146c) = 0x0;  /* 0x100a1cb6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x13b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1cb7c */
    goto L_100a1f3ac;  /* 0x100a1cb80 */
L_100a1cb84:;
    __Unwind_Resume(t_c9e0, -0x11559, t_c9e0);  /* 0x100a1cb88 */
    uint64_t v10_cc00 = ((0xfffceefd & ~ 0x8c006480) | 0x221246b7 madd (0xfffceefd & ~ 0x8c006480) & 0x221246b7 & 0x4e8fd2b3 + 0xc9eb7430 < 0x17828680 ? 1 : 0);  /* 0x100a1cc00 */
    *(uint64_t *)((sp - 0x1) + 0x14dc) = v10_cc00;  /* 0x100a1cc04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1420)) + v10_cc00));  /* unresolved indirect jump */  /* 0x100a1cc14 */
    uint64_t v8_cc4c = (0xf1d78493 & ~ 0x32e858275753fab) | (0x32e858275753fab & ~ 0xf1d78493) ^ (0xf1d78493 & ~ 0x7855d680) | (0x7855d680 & ~ 0xf1d78493);  /* 0x100a1cc4c */
    *(uint64_t *)((sp - 0x1) + 0xaac) = ((v8_cc4c | 0xdb801f3a) & 0xfbc63fbb > 0x3bc2c313 ? 1 : 0);  /* 0x100a1cc78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x9f0)) + ((v8_cc4c | 0xdb801f3a) & 0xfbc63fbb > 0x3bc2c313 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1cc88 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = ((0xd32a1ccb / 0x4d6aab6e) madd 0x7b4b6b06 > 0x7d604f7b ? 1 : 0);  /* 0x100a1ccc4 */
    uint64_t v8_cccc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x9e0)) + ((0xd32a1ccb / 0x4d6aab6e) madd 0x7b4b6b06 > 0x7d604f7b ? 1 : 0));  /* 0x100a1cccc */
    goto *(v8_cccc);  /* unresolved indirect jump */  /* 0x100a1ccd4 */
    uint64_t t_cce4 = sub_100a136f4(0xc037daba, 0x81, t_c9e0, 0x0, a4, a5);  /* 0x100a1cce4 */
    uint64_t t_ccec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cce4);  /* 0x100a1ccec */
    *(uint64_t *)((sp - 0x1) + 0x28) = t_ccec;  /* 0x100a1ccfc */
    id r_cd00 = objc_msgSend(t_c9e0, ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0));  /* 0x100a1cd00 */
    uint64_t t_cd08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cd00);  /* 0x100a1cd08 */
    uint64_t v12_cd5c = (0x898fdecf | ~ (0xe8c83095 | ~ 0x54a0b79) & ~ (0xe8c83095 & ~ 0x54a0b79)) | ~ 0x93204a8e * (0x898fdecf | ~ (0xe8c83095 | ~ 0x54a0b79) & ~ (0xe8c83095 & ~ 0x54a0b79)) & ~ 0x93204a8e;  /* 0x100a1cd5c */
    uint64_t v9_cd68 = (0x898fdecf | ~ (0xe8c83095 | ~ 0x54a0b79) & ~ (0xe8c83095 & ~ 0x54a0b79)) | 0x93204a8e madd (0x898fdecf | ~ (0xe8c83095 | ~ 0x54a0b79) & ~ (0xe8c83095 & ~ 0x54a0b79)) & 0x93204a8e;  /* 0x100a1cd68 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = (v9_cd68 == 0xa50153fe ? 1 : 0);  /* 0x100a1cd7c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x1;  /* 0x100a1cdc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x9b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1cdd8 */
    /* 0x100a1ce18: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x1;  /* 0x100a1ce30 */
    *(uint64_t *)((sp - 0x1) + 0x75c) = 0;  /* 0x100a1ce34 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xc0 + 0x6a0)));  /* unresolved indirect jump */  /* 0x100a1ce44 */
    goto L_100a1ee10;  /* 0x100a1ce4c */
L_100a1ce50:;
    uint64_t t_ce54 = sub_100a21334(t_c9e0, ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0), t_ccec, 0x0, a4, a5);  /* 0x100a1ce54 */
    /* 0x100a1ce74: umull x8, w8, w9 */
    uint64_t t_cea8 = sub_100a21334(t_c9e0, ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0), t_ccec, 0x0, a4, a5);  /* 0x100a1cea8 */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = 0x1;  /* 0x100a1ceac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1330)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1cebc */
    uint64_t v10_cf1c = ((0x43af1a20 / 0xf3c9e10b) | 0x140086ee | 0x6abbba44 & ~ (0x43af1a20 / 0xf3c9e10b) | 0x140086ee ^ 0x6abbba44 + 0xd51f92df > 0x343be3ad ? 1 : 0);  /* 0x100a1cf1c */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = v10_cf1c;  /* 0x100a1cf20 */
    uint64_t v15_cf64 = (0x98d85c9c & (0x7e6dc07e | ~ 0x7f09d234)) | (0x7e6dc07e | ~ 0x7f09d234) & ~ 0x98d85c9c & ~ 0x45593403 * (0x45593403 & ~ (0x98d85c9c & (0x7e6dc07e | ~ 0x7f09d234)) | (0x7e6dc07e | ~ 0x7f09d234) & ~ 0x98d85c9c);  /* 0x100a1cf64 */
    uint64_t v14_cf70 = (0x98d85c9c & (0x7e6dc07e | ~ 0x7f09d234)) | (0x7e6dc07e | ~ 0x7f09d234) & ~ 0x98d85c9c | 0x45593403 madd (0x98d85c9c & (0x7e6dc07e | ~ 0x7f09d234)) | (0x7e6dc07e | ~ 0x7f09d234) & ~ 0x98d85c9c & 0x45593403;  /* 0x100a1cf70 */
    /* 0x100a1cf74: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = ((v14_cf70 >> 0x3a) < 0x1c294793 ? 1 : 0);  /* 0x100a1cf84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1300)) + ((v14_cf70 >> 0x3a) < 0x1c294793 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1cf94 */
    /* 0x100a1cfb4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0x0;  /* 0x100a1cff4 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0x1;  /* 0x100a1d034 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x12a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1d044 */
    /* 0x100a1d074: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100a1d0bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1250)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1d0cc */
    uint64_t t_d0d4 = sub_100a21ec8(*(uint64_t *)(t_c488 + 0x30), ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0), t_ccec, 0x0, a4, a5);  /* 0x100a1d0d4 */
    _objc_retainAutoreleasedReturnValue(t_d0d4);  /* 0x100a1d0dc */
    /* 0x100a1d110: umull x8, w8, w9 */
    uint64_t t_d13c = sub_100a21ec8(*(uint64_t *)(t_c488 + 0x30), ((v8_bc20 - 0xe46e9d01) == 0x83d12ee1 ? 1 : 0), t_ccec, 0x0, a4, a5);  /* 0x100a1d13c */
    _objc_retainAutoreleasedReturnValue(t_d13c);  /* 0x100a1d144 */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0);  /* 0x100a1d148 */
    uint64_t v8_d150 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1240)) + ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0));  /* 0x100a1d150 */
    goto *(v8_d150);  /* unresolved indirect jump */  /* 0x100a1d158 */
    *(uint64_t *)((sp - 0x1) + 0x12dc) = ((0xbbd7dcbf & ~ (0x9955d0a5 & ~ 0xa3971cbf)) + 0x996b2a1a | 0x12800002 & 0x32800143 > 0xa4abf176 ? 1 : 0);  /* 0x100a1d1b4 */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = ((0x4567966e & ~ 0xd8d8fd6f) << 0x1 - 0x9dbf6b01 * 0x39b89d39 ^ 0x1650426a + 0xd3b01940 < 0x148e8086 ? 1 : 0);  /* 0x100a1d20c */
    uint64_t v14_d214 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1210)) + ((0x4567966e & ~ 0xd8d8fd6f) << 0x1 - 0x9dbf6b01 * 0x39b89d39 ^ 0x1650426a + 0xd3b01940 < 0x148e8086 ? 1 : 0));  /* 0x100a1d214 */
    goto *(v14_d214);  /* unresolved indirect jump */  /* 0x100a1d21c */
    uint64_t t_d234 = sub_100990ae0(0x1, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1d234 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = ((0xdc45afba & ~ 0x70e62f19 - 0x188e9305d) - 0xe29dc601 | ~ 0x7fd0ca76 != 0x8e6984a9 ? 1 : 0);  /* 0x100a1d294 */
    uint64_t v8_d29c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1200)) + ((0xdc45afba & ~ 0x70e62f19 - 0x188e9305d) - 0xe29dc601 | ~ 0x7fd0ca76 != 0x8e6984a9 ? 1 : 0));  /* 0x100a1d29c */
    goto *(v8_d29c);  /* unresolved indirect jump */  /* 0x100a1d2a4 */
    _objc_release(0);  /* 0x100a1d2ac */
    uint64_t v8_d2dc = (0xdbf5702b & ~ (0x4db73e3a / 0xd6b18093)) | (0x4db73e3a / 0xd6b18093) & ~ 0xdbf5702b ^ (0xdbf5702b & ~ 0xe0c6d1ef) | (0xe0c6d1ef & ~ 0xdbf5702b);  /* 0x100a1d2dc */
    _objc_release(0);  /* 0x100a1d30c */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = ((v8_d2dc + 0x98d07819) | 0xceb67320 > 0xcd2f23b2 ? 1 : 0);  /* 0x100a1d310 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x11f0)) + ((v8_d2dc + 0x98d07819) | 0xceb67320 > 0xcd2f23b2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1d320 */
    *(uint64_t *)((sp - 0x1) + 0x128c) = 0;  /* 0x100a1d324 */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0;  /* 0x100a1d328 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xc0 + 0x11c0)));  /* unresolved indirect jump */  /* 0x100a1d338 */
    uint64_t v10_d38c = (0x6dcc6b16 & ~ 0xbee37f0e) | (0xbee37f0e & ~ 0x6dcc6b16) ^ (0x6dcc6b16 & ~ 0x6ab906b5) | (0x6ab906b5 & ~ 0x6dcc6b16) | ~ (0xbee37f0e | ~ 0x6ab906b5);  /* 0x100a1d38c */
    *(uint64_t *)((sp - 0x1) + 0x124c) = ((v10_d38c + (v10_d38c ^ 0x4f97fa84)) - (v10_d38c & ~ 0x4f97fa84) ^ 0x9449c05b | 0x2a820b20 > 0xede06f92 ? 1 : 0);  /* 0x100a1d3d0 */
    uint64_t v14_d40c = (0xf850b70a | ~ 0x44c83037 + 0x44c83037) + 0x1 + (0x7710efc2 & ~ (0xf850b70a | ~ 0x44c83037 + 0x44c83037) + 0x1 ^ 0x7710efc2 - 0x7710efc2);  /* 0x100a1d40c */
    *(uint64_t *)((sp - 0x1) + 0x123c) = ((v14_d40c & 0xe09b3c85 + 0x3430f574) < 0x15848815 ? 1 : 0);  /* 0x100a1d420 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1180)) + ((v14_d40c & 0xe09b3c85 + 0x3430f574) < 0x15848815 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1d430 */
    *(uint64_t *)(frame + 0x0) = ((0x405b546009b439ca | ~ 0xcad609b8) & ~ (0x405b546009b439ca & ~ 0xcad609b8) * 0xbf182eb > 0x2fc99881 ? 1 : 0);  /* 0x100a1d498 */
    uint64_t v8_d4a0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1500)) + ((0x405b546009b439ca | ~ 0xcad609b8) & ~ (0x405b546009b439ca & ~ 0xcad609b8) * 0xbf182eb > 0x2fc99881 ? 1 : 0));  /* 0x100a1d4a0 */
    goto *(v8_d4a0);  /* unresolved indirect jump */  /* 0x100a1d4a8 */
    uint64_t t_d4c0 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1d4c0 */
    /* 0x100a1d4e0: umull x8, w8, w9 */
    uint64_t t_d524 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1d524 */
    *(uint64_t *)((sp - 0x1) + 0x15ac) = ((0x0 & ~ 0x155af4d7) & ~ 0xeea57906 - (0x0 & ~ 0x155af4d7) & 0xeea57906 != 0xbb57c3a3 ? 1 : 0);  /* 0x100a1d528 */
    uint64_t v8_d530 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x14f0)) + ((0x0 & ~ 0x155af4d7) & ~ 0xeea57906 - (0x0 & ~ 0x155af4d7) & 0xeea57906 != 0xbb57c3a3 ? 1 : 0));  /* 0x100a1d530 */
    goto *(v8_d530);  /* unresolved indirect jump */  /* 0x100a1d538 */
    /* 0x100a1d574: umull x9, w9, w10 */
    uint64_t v10_d594 = ((0xc9aec46f / 0xa5509bc2) & 0x9b2c0ed5 + (0xc9aec46f / 0xa5509bc2) | 0x9b2c0ed5 >> 0x3e + 0xdc30c3bd < 0x5c62a565 ? 1 : 0);  /* 0x100a1d594 */
    *(uint64_t *)((sp - 0x1) + 0x158c) = v10_d594;  /* 0x100a1d59c */
    uint64_t v14_d5e0 = ((0xe2be6842 & ~ (0x61420fc9 / 0xf21b770b)) | (0x61420fc9 / 0xf21b770b) & ~ 0xe2be6842 ^ 0xc336b5fb + 0x33e567e3 > 0xd10dede5 ? 1 : 0);  /* 0x100a1d5e0 */
    *(uint64_t *)((sp - 0x1) + 0x157c) = v14_d5e0;  /* 0x100a1d5e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x14c0)) + v14_d5e0));  /* unresolved indirect jump */  /* 0x100a1d5f4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100a1d62c;  /* 0x100a1d624 */
L_100a1d628:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100a1d628 */
L_100a1d62c:;
    goto L_1018dad64;  /* 0x100a1d62c */
L_100a1d630:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x13fc) = 0x1;  /* 0x100a1d69c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1340)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1d6ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfdc) = 0;  /* 0x100a1d6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf20)) + 0));  /* unresolved indirect jump */  /* 0x100a1d6c8 */
    /* 0x100a1d6f4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfcc) = 0x1;  /* 0x100a1d70c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf10)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1d71c */
    uint64_t t_d72c = sub_100a136f4(0x1018e6867, 0x91, 0x0, 0x0, a4, a5);  /* 0x100a1d72c */
    _objc_retainAutoreleasedReturnValue(t_d72c);  /* 0x100a1d734 */
    uint64_t t_d778 = sub_100a136f4(0x1018e6867, 0x91, 0x0, 0x0, a4, a5);  /* 0x100a1d778 */
    _objc_retainAutoreleasedReturnValue(t_d778);  /* 0x100a1d780 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfbc) = ((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd != 0x5d01cbe6 ? 1 : 0);  /* 0x100a1d784 */
    uint64_t v8_d78c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf00)) + ((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd != 0x5d01cbe6 ? 1 : 0));  /* 0x100a1d78c */
    goto *(v8_d78c);  /* unresolved indirect jump */  /* 0x100a1d794 */
    uint64_t v11_d810 = ((0x99ae23d / 0x1532308f) + 0xceb9dc2c + 0xa2afdb2e + (0x99ae23d / 0x1532308f) + 0xceb9dc2c & 0xa2afdb2e + 0x310d1dde < 0xb45cc75f ? 1 : 0);  /* 0x100a1d810 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf8c) = v11_d810;  /* 0x100a1d814 */
    uint64_t v15_d858 = (0x4035f849 & ~ 0x62b7b849 - 0x4035f849 + 0x22824000) - 0x1b13b9b + 0x55d8468d + (0x4035f849 & ~ 0x62b7b849 - 0x4035f849 + 0x22824000) - 0x1b13b9b + 0x55d8468d ^ 0x46be8f88;  /* 0x100a1d858 */
    uint64_t v15_d864 = ((v15_d858 - (0x4035f849 & ~ 0x62b7b849 - 0x4035f849 + 0x22824000) - 0x1b13b9b + 0x55d8468d & ~ 0x46be8f88) == 0x6fe5a13b ? 1 : 0);  /* 0x100a1d864 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf7c) = v15_d864;  /* 0x100a1d868 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xec0)) + v15_d864));  /* unresolved indirect jump */  /* 0x100a1d878 */
    uint64_t t_d890 = sub_100990ae0(((0x0 & ~ 0x155af4d7) & ~ 0xeea57906 - (0x0 & ~ 0x155af4d7) & 0xeea57906 != 0xbb57c3a3 ? 1 : 0), -0x11559, 0, 0x0, a4, a5);  /* 0x100a1d890 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf6c) = 0x1;  /* 0x100a1d8ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xeb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1d8fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xeec) = ((0x9d80c491 / 0xb191304b) madd 0xf28b90d8 & 0x66d34e70 == 0x9106e6a0 ? 1 : 0);  /* 0x100a1d94c */
    uint64_t v11_d954 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xe30)) + ((0x9d80c491 / 0xb191304b) madd 0xf28b90d8 & 0x66d34e70 == 0x9106e6a0 ? 1 : 0));  /* 0x100a1d954 */
    goto *(v11_d954);  /* unresolved indirect jump */  /* 0x100a1d964 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xedc) = ((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7 * 0x315af758 > 0x9182b58b ? 1 : 0);  /* 0x100a1d9a0 */
    uint64_t v11_d9a8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xe20)) + ((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7 * 0x315af758 > 0x9182b58b ? 1 : 0));  /* 0x100a1d9a8 */
    goto *(v11_d9a8);  /* unresolved indirect jump */  /* 0x100a1d9b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xedc) = ((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7 * 0x315af758 > 0x9182b58b ? 1 : 0);  /* 0x100a1d9ec */
    uint64_t v11_d9f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xe20)) + ((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7 * 0x315af758 > 0x9182b58b ? 1 : 0));  /* 0x100a1d9f4 */
    goto *(v11_d9f4);  /* unresolved indirect jump */  /* 0x100a1d9fc */
    goto L_100a1f3ac;  /* 0x100a1da00 */
L_100a1da04:;
    _objc_release(0x5fc8cb6b);  /* 0x100a1da08 */
    _objc_release(0xf4299d90);  /* 0x100a1da10 */
    uint64_t v8_da30 = (0xbb9f6e7f ^ ((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd != 0x5d01cbe6 ? 1 : 0)) + (0xbb9f6e7f & ((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd != 0x5d01cbe6 ? 1 : 0));  /* 0x100a1da30 */
    uint64_t v10_da38 = ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0) & ~ v8_da30;  /* 0x100a1da38 */
    uint64_t v8_da3c = v8_da30 & ~ ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0);  /* 0x100a1da3c */
    uint64_t v11_da40 = ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0) & ~ 0x1018dda70;  /* 0x100a1da40 */
    uint64_t v12_da44 = 0x1018dda70 & ~ ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0);  /* 0x100a1da44 */
    /* 0x100a1da64: umull x8, w8, w9 */
    _objc_release(0x5fc8cb6b);  /* 0x100a1da80 */
    _objc_release(0xf4299d90);  /* 0x100a1da88 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x93c) = ((v10_da38 | v8_da3c) ^ (v11_da40 | v12_da44) | ~ (v8_da30 | ~ 0x1018dda70) >> 0x3e != 0x4152af37 ? 1 : 0);  /* 0x100a1da8c */
    uint64_t v8_da94 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x880)) + ((v10_da38 | v8_da3c) ^ (v11_da40 | v12_da44) | ~ (v8_da30 | ~ 0x1018dda70) >> 0x3e != 0x4152af37 ? 1 : 0));  /* 0x100a1da94 */
    goto *(v8_da94);  /* unresolved indirect jump */  /* 0x100a1da9c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x91c) = 0x0;  /* 0x100a1db10 */
    /* 0x100a1db44: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x90c) = 0x1;  /* 0x100a1db54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x850)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1db64 */
L_100a1db68:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8ec) = 0x1;  /* 0x100a1dbb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x830)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1dbc4 */
    _objc_release(0);  /* 0x100a1dbcc */
    uint64_t v22_dc18 = ((0xf6056571 / 0xb6e23c8d) + 0x2430e607 | 0xa745dde2 madd (0xf6056571 / 0xb6e23c8d) + 0x2430e607 & 0xa745dde2 < 0xf2310d4a ? 1 : 0);  /* 0x100a1dc18 */
    _objc_release(0);  /* 0x100a1dc20 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8dc) = v22_dc18;  /* 0x100a1dc24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x820)) + v22_dc18));  /* unresolved indirect jump */  /* 0x100a1dc34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8bc) = ((0x30000800 & ~ (0xc88e38b9 / 0x3f3072de)) < 0xcbcdda48 ? 1 : 0);  /* 0x100a1dc78 */
    uint64_t v14_dcb8 = (0x7ccabb4c & ~ 0xb6306c93 - 0x7ccabb4c + 0x1c6ab27b0) & 0xf450b217 | ~ (0x7ccabb4c & ~ 0xb6306c93 - 0x7ccabb4c + 0x1c6ab27b0) | 0xf450b217;  /* 0x100a1dcb8 */
    /* 0x100a1dcc0: eon w14, w14, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8ac) = ((v14_dcb8 & ~ 0x2867f682) << 0x1 - v14_dcb8 == 0xcd306476 ? 1 : 0);  /* 0x100a1dcd8 */
    uint64_t v14_dce0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x7f0)) + ((v14_dcb8 & ~ 0x2867f682) << 0x1 - v14_dcb8 == 0xcd306476 ? 1 : 0));  /* 0x100a1dce0 */
    goto *(v14_dce0);  /* unresolved indirect jump */  /* 0x100a1dce8 */
    uint64_t v11_dd5c = ((0xec4d25a4 & ~ 0xffffffff64ebb7ff) | (0xffffffff64ebb7ff & ~ 0xec4d25a4) ^ 0x200a04e0 & 0x6b3f4cf8 + 0x674cb5f4 > 0xb6e8fac4 ? 1 : 0);  /* 0x100a1dd5c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x105c) = v11_dd5c;  /* 0x100a1dd60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xfa0)) + v11_dd5c));  /* unresolved indirect jump */  /* 0x100a1dd70 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x104c) = ((0xc548d281 | ~ (0x9a90c434 | ~ 0x9fe2d668)) madd (0xc548d281 & ~ (0x9a90c434 | ~ 0x9fe2d668)) < 0x2750faec ? 1 : 0);  /* 0x100a1ddc8 */
    uint64_t v11_ddd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf90)) + ((0xc548d281 | ~ (0x9a90c434 | ~ 0x9fe2d668)) madd (0xc548d281 & ~ (0x9a90c434 | ~ 0x9fe2d668)) < 0x2750faec ? 1 : 0));  /* 0x100a1ddd0 */
    goto *(v11_ddd0);  /* unresolved indirect jump */  /* 0x100a1ddd8 */
    /* 0x100a1de28: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x102c) = ((0xf6ffdfff & ~ 0xb4d79777) >> 0x3b == 0xa139378f ? 1 : 0);  /* 0x100a1de40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf70)) + ((0xf6ffdfff & ~ 0xb4d79777) >> 0x3b == 0xa139378f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1de50 */
    uint64_t t_de58 = sub_100a28c28(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1de58 */
    uint64_t t_dea4 = sub_100a28c28(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1dea4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x101c) = ((0x9661f96d & ~ 0x40a024) != 0x258c048e ? 1 : 0);  /* 0x100a1dea8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf60)) + ((0x9661f96d & ~ 0x40a024) != 0x258c048e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1deb8 */
    uint64_t v10_df08 = (0xf73bfad5 & ~ 0xf1b53d30) | (0xf1b53d30 & ~ 0xf73bfad5) ^ (0xf73bfad5 & ~ 0x3c8a493) | (0x3c8a493 & ~ 0xf73bfad5) * 0xfdda22e8;  /* 0x100a1df08 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xffc) = ((v10_df08 | ~ 0xe2f142d7) != 0x88d6a712 ? 1 : 0);  /* 0x100a1df2c */
    uint64_t v15_df64 = (0xe8e7ca95 / 0x506139e8) + (0xe8e7ca95 / 0x506139e8) ^ 0xa3f35f39 - (0xe8e7ca95 / 0x506139e8) & ~ 0xa3f35f39 & 0x65d98a3e;  /* 0x100a1df64 */
    uint64_t v14_df68 = (0xe8e7ca95 / 0x506139e8) + (0xe8e7ca95 / 0x506139e8) ^ 0xa3f35f39 - (0xe8e7ca95 / 0x506139e8) & ~ 0xa3f35f39 | 0x65d98a3e;  /* 0x100a1df68 */
    /* 0x100a1df70: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfec) = ((v15_df64 + v14_df68) >> 0x3e < 0x71e04c42 ? 1 : 0);  /* 0x100a1df80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xf30)) + ((v15_df64 + v14_df68) >> 0x3e < 0x71e04c42 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1df90 */
    /* 0x100a1dfc0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14ac) = ((0x1d8787eb & ~ 0x5027114d - 0x6b281e91) >> 0x3d madd 0x61df57d2 != 0x9903da10 ? 1 : 0);  /* 0x100a1dff0 */
    uint64_t v8_dff8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x13f0)) + ((0x1d8787eb & ~ 0x5027114d - 0x6b281e91) >> 0x3d madd 0x61df57d2 != 0x9903da10 ? 1 : 0));  /* 0x100a1dff8 */
    goto *(v8_dff8);  /* unresolved indirect jump */  /* 0x100a1e000 */
    _objc_release(0);  /* 0x100a1e008 */
    uint64_t v8_e050 = (0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2 | 0x87fd madd (0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2 & 0x87fd | ~ 0x338b3280 & (0x338b3280 | ~ (0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2 | 0x87fd madd (0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2 & 0x87fd);  /* 0x100a1e050 */
    _objc_release(0);  /* 0x100a1e068 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x57c) = (v8_e050 >= 0x33d1690c ? 1 : 0);  /* 0x100a1e06c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4c0)) + (v8_e050 >= 0x33d1690c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1e07c */
    /* 0x100a1e084: ccmp x20, #0, #0, ne */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x151c) = (0 != 0x1 ? 1 : 0) ^ 0x1;  /* 0x100a1e090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1460)) + (0 != 0x1 ? 1 : 0) ^ 0x1));  /* unresolved indirect jump */  /* 0x100a1e0a8 */
    uint64_t v9_e0f8 = (0x38ffcee9 & ~ 0x38f4c8e9) + 0x72b1e51b & 0x3b389549 + (0x38ffcee9 & ~ 0x38f4c8e9) + 0x72b1e51b | 0x3b389549 & 0xa0b5bffc;  /* 0x100a1e0f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x142c) = (v9_e0f8 < 0x3625949b ? 1 : 0);  /* 0x100a1e10c */
    uint64_t v15_e15c = (0x1e8d047f & ~ 0x3b01430d) | 0xfe3b60ef ^ 0xb84a7c59 & ~ 0xc5884c25 * (0xc5884c25 & (0x1e8d047f & ~ 0x3b01430d) | 0xfe3b60ef ^ 0x47b583a6);  /* 0x100a1e15c */
    uint64_t v15_e168 = (0x1e8d047f & ~ 0x3b01430d) | 0xfe3b60ef ^ 0xb84a7c59 | 0xc5884c25 madd (0x1e8d047f & ~ 0x3b01430d) | 0xfe3b60ef ^ 0xb84a7c59 & 0xc5884c25;  /* 0x100a1e168 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x141c) = (v15_e168 > 0x63b57383 ? 1 : 0);  /* 0x100a1e174 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1360)) + (v15_e168 > 0x63b57383 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1e184 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x140c) = (0 == 0x0 ? 1 : 0);  /* 0x100a1e190 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1350)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1e1a0 */
    /* 0x100a1e1dc: eon w8, w8, w9 */
    uint64_t v8_e1fc = ((0x3d6be141e2330e88 & ~ 0xc6f443dd) + (0x95480742 & ~ (0x3d6be141e2330e88 & ~ 0xc6f443dd)) * 0x29febe02 != 0xd2bc130c ? 1 : 0);  /* 0x100a1e1fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x121c) = v8_e1fc;  /* 0x100a1e200 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1160)) + v8_e1fc));  /* unresolved indirect jump */  /* 0x100a1e210 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x150c) = ((0xa4faf469 & ~ 0xff11bcfc) - (0xff11bcfc & ~ 0xa4faf469) | 0x1ab91e8e + 0xdbb1e079 & 0x5b5d5361 != 0x3c15378b ? 1 : 0);  /* 0x100a1e27c */
    uint64_t v11_e284 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1450)) + ((0xa4faf469 & ~ 0xff11bcfc) - (0xff11bcfc & ~ 0xa4faf469) | 0x1ab91e8e + 0xdbb1e079 & 0x5b5d5361 != 0x3c15378b ? 1 : 0));  /* 0x100a1e284 */
    goto *(v11_e284);  /* unresolved indirect jump */  /* 0x100a1e28c */
    /* 0x100a1e2f0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd2c) = 0x1;  /* 0x100a1e314 */
    uint64_t v14_e35c = (0x698eee1a & ~ 0xab03ecbd) | (0xab03ecbd & ~ 0x698eee1a) * 0x81e6ab5f ^ 0x9faf8570 + 0x32b3599b - (0x698eee1a & ~ 0xab03ecbd) | (0xab03ecbd & ~ 0x698eee1a) * 0x81e6ab5f ^ 0x9faf8570 & 0x32b3599b;  /* 0x100a1e35c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd1c) = (v14_e35c < 0x270ac09a ? 1 : 0);  /* 0x100a1e368 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xc60)) + (v14_e35c < 0x270ac09a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1e378 */
    id r_e388 = objc_msgSend(0, ((0xa21c57b5 | ~ 0x68a6dd11) - 0x845cb588 - 0xd48da7f6 + 0x845cb588 >> 0x3d * 0x535ff86a > 0xaf3138c5 ? 1 : 0));  /* 0x100a1e388 */
    uint64_t t_e390 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e388);  /* 0x100a1e390 */
    uint64_t v9_e3e8 = (0xfff5cff & ~ (0x5fc38479 | ~ 0x1c8a6bde898310c) & ~ (0x1c8a6bde898310c & ~ 0xa03c7b86)) | (0x5fc38479 | ~ 0x1c8a6bde898310c) & ~ (0x1c8a6bde898310c & ~ 0xa03c7b86) & ~ 0xfff5cff;  /* 0x100a1e3e8 */
    /* 0x100a1e410: umull x9, w9, w10 */
    uint64_t v9_e414 = (v9_e3e8 ^ 0x501a0330) | ~ (0x5fc38479 | ~ 0x1c8a6bde898310c) & ~ (0x1c8a6bde898310c & ~ 0xa03c7b86) | ~ 0x5fe55fcf >> 0x3c;  /* 0x100a1e414 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd0c) = (v9_e414 < 0xfc3492a8 ? 1 : 0);  /* 0x100a1e428 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcfc) = 0x1;  /* 0x100a1e474 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xc40)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1e484 */
    /* 0x100a1e4d4: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcdc) = ((0xffae1ab9 & ~ 0x1191327c) & 0x30010800 | ~ 0xf5617898 >> 0x3c == 0xc9a0debc ? 1 : 0);  /* 0x100a1e4ec */
    uint64_t v10_e4f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xc20)) + ((0xffae1ab9 & ~ 0x1191327c) & 0x30010800 | ~ 0xf5617898 >> 0x3c == 0xc9a0debc ? 1 : 0));  /* 0x100a1e4f4 */
    goto *(v10_e4f4);  /* unresolved indirect jump */  /* 0x100a1e4fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x86c) = 0x1;  /* 0x100a1e560 */
    /* 0x100a1e59c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x85c) = 0x0;  /* 0x100a1e5b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x7a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1e5c0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x82c) = 0x1;  /* 0x100a1e5f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x81c) = 0x1;  /* 0x100a1e644 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x760)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1e654 */
L_100a1e658:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ec) = 0x1;  /* 0x100a1e6c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x530)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1e6d0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbbc) = ((0x95896b93 & ~ 0xd2fdeb01) << 0x1 - 0x47748092 & 0xae0ea3fa > 0xd7fa9c8d ? 1 : 0);  /* 0x100a1e730 */
    uint64_t v8_e738 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xb00)) + ((0x95896b93 & ~ 0xd2fdeb01) << 0x1 - 0x47748092 & 0xae0ea3fa > 0xd7fa9c8d ? 1 : 0));  /* 0x100a1e738 */
    goto *(v8_e738);  /* unresolved indirect jump */  /* 0x100a1e740 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbac) = 0x1;  /* 0x100a1e748 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xaf0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a1e758 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb8c) = 0x1;  /* 0x100a1e7c4 */
    /* 0x100a1e804: umull x14, w14, w12 */
    uint64_t v14_e810 = ((0x2cfa8d62 | ~ 0xd96028e6) + 0xf460a243 - (0xf460a243 & ~ (0x2cfa8d62 | ~ 0xd96028e6)) & 0x7f5c891c >> 0x3d == 0x52bba921 ? 1 : 0);  /* 0x100a1e810 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb7c) = v14_e810;  /* 0x100a1e814 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xac0)) + v14_e810));  /* unresolved indirect jump */  /* 0x100a1e824 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb6c) = 0x0;  /* 0x100a1e834 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xab0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1e844 */
    /* 0x100a1e888: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x94c) = ((0x4e903bc / 0xa8fb030c) + 0x83ddba33 >> 0x3d & 0x2 > 0xcc446824 ? 1 : 0);  /* 0x100a1e8a4 */
    uint64_t v8_e8ac = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x890)) + ((0x4e903bc / 0xa8fb030c) + 0x83ddba33 >> 0x3d & 0x2 > 0xcc446824 ? 1 : 0));  /* 0x100a1e8ac */
    goto *(v8_e8ac);  /* unresolved indirect jump */  /* 0x100a1e8b4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10dc) = ((0x1100d820 | v8_e8ac) & ~ (0x1100d820 ^ v8_e8ac) | 0xfb96e15b < 0x10fbb9de ? 1 : 0);  /* 0x100a1e900 */
    uint64_t v9_e908 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1020)) + ((0x1100d820 | v8_e8ac) & ~ (0x1100d820 ^ v8_e8ac) | 0xfb96e15b < 0x10fbb9de ? 1 : 0));  /* 0x100a1e908 */
    goto *(v9_e908);  /* unresolved indirect jump */  /* 0x100a1e910 */
    uint64_t t_e928 = sub_100990ae0(*(uint64_t *)(0x87fd + 0x48), -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1e928 */
    /* 0x100a1e97c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10ac) = ((0x131f1b0e7c9e832c & ~ 0x131f1b0e91c1e40c) >> 0x3c * 0x21d7139f != 0xef6c621 ? 1 : 0);  /* 0x100a1e9a0 */
    /* 0x100a1e9ec: umull x14, w14, w12 */
    uint64_t v14_e9f8 = ((0xdfffff9b & ~ 0x8db8bc9b) & ~ 0xb5a61196 << 0x1 - (0xdfffff9b & ~ 0x8db8bc9b) ^ 0xb5a61196 >> 0x3f > 0xa5e8d68 ? 1 : 0);  /* 0x100a1e9f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x109c) = v14_e9f8;  /* 0x100a1e9fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xfe0)) + v14_e9f8));  /* unresolved indirect jump */  /* 0x100a1ea0c */
    _objc_release(0);  /* 0x100a1ea14 */
    uint64_t v8_ea4c = (0x815b11b7 & ~ (0xa812804 | ~ 0x6bbd7fef) | ~ 0x87fd) ^ t_e390 + (0x815b11b7 & ~ (0xa812804 | ~ 0x6bbd7fef) | ~ 0x87fd) & t_e390;  /* 0x100a1ea4c */
    _objc_release(0);  /* 0x100a1ea64 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf5c) = (v8_ea4c != 0xdcdcef98 ? 1 : 0);  /* 0x100a1ea68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xea0)) + (v8_ea4c != 0xdcdcef98 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1ea78 */
    uint64_t v10_ead0 = ((0x7d3f28cb / 0x3cd33ac9) & 0x98cbbab5 & 0x6dcaff5b + (0x7d3f28cb / 0x3cd33ac9) & 0x98cbbab5 | 0x6dcaff5b + 0x1192305e < 0x7a9ecbd1 ? 1 : 0);  /* 0x100a1ead0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf3c) = v10_ead0;  /* 0x100a1ead8 */
    uint64_t v15_eb14 = (0xe128a2f2 / 0xa0223178) & 0x67db3c0b * 0x70ce7949 & ~ 0x7a989364 * (0x7a989364 & ~ (0xe128a2f2 / 0xa0223178) & 0x67db3c0b * 0x70ce7949);  /* 0x100a1eb14 */
    uint64_t v14_eb20 = (0xe128a2f2 / 0xa0223178) & 0x67db3c0b * 0x70ce7949 | 0x7a989364 madd (0xe128a2f2 / 0xa0223178) & 0x67db3c0b * 0x70ce7949 & 0x7a989364;  /* 0x100a1eb20 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf2c) = (v14_eb20 < 0xf2950184 ? 1 : 0);  /* 0x100a1eb2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xe70)) + (v14_eb20 < 0xf2950184 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1eb3c */
    uint64_t v8_eb44 = (((v10_da38 | v8_da3c) ^ (v11_da40 | v12_da44) | ~ (v8_da30 | ~ 0x1018dda70) >> 0x3e != 0x4152af37 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100a1eb44 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9cc) = v8_eb44;  /* 0x100a1eb48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x910)) + v8_eb44));  /* unresolved indirect jump */  /* 0x100a1eb58 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x100a1eb60 */
    uint64_t v12_ebb0 = 0x9d3ab16 & ~ (0x62f9f275 & ~ 0x28947f32) | (0x28947f32 & ~ 0x62f9f275) ^ (0x62f9f275 & ~ 0xcce999a) | (0xcce999a & ~ 0x62f9f275);  /* 0x100a1ebb0 */
    uint64_t v13_ebb4 = (0x62f9f275 & ~ 0x28947f32) | (0x28947f32 & ~ 0x62f9f275) ^ (0x62f9f275 & ~ 0xcce999a) | (0xcce999a & ~ 0x62f9f275) & ~ 0x9d3ab16;  /* 0x100a1ebb4 */
    uint64_t v13_ebbc = (0x62f9f275 & ~ 0x28947f32) | (0x28947f32 & ~ 0x62f9f275) ^ (0x62f9f275 & ~ 0xcce999a) | (0xcce999a & ~ 0x62f9f275) & 0x9d3ab16;  /* 0x100a1ebbc */
    uint64_t v10_ebc0 = (0x62f9f275 & ~ 0x28947f32) | (0x28947f32 & ~ 0x62f9f275) ^ (0x62f9f275 & ~ 0xcce999a) | (0xcce999a & ~ 0x62f9f275) | 0x9d3ab16;  /* 0x100a1ebc0 */
    /* 0x100a1ebdc: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9ac) = ((v10_ebc0 madd v13_ebbc) + 0xf3161fe2 >> 0x3f == 0x7055d5f0 ? 1 : 0);  /* 0x100a1ebf4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x99c) = 0x0;  /* 0x100a1ec48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x8e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1ec58 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x97c) = 0x0;  /* 0x100a1ecd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x8c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1ece0 */
    _objc_release(((v10_da38 | v8_da3c) ^ (v11_da40 | v12_da44) | ~ (v8_da30 | ~ 0x1018dda70) >> 0x3e != 0x4152af37 ? 1 : 0));  /* 0x100a1ece8 */
    _objc_release(0x1befaf1c);  /* 0x100a1ecf0 */
    _objc_release(((v10_da38 | v8_da3c) ^ (v11_da40 | v12_da44) | ~ (v8_da30 | ~ 0x1018dda70) >> 0x3e != 0x4152af37 ? 1 : 0));  /* 0x100a1ed40 */
    _objc_release(0x1befaf1c);  /* 0x100a1ed48 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x96c) = 0x1;  /* 0x100a1ed4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x8b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1ed5c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ec) = 0x1;  /* 0x100a1ed74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x630)) + 0x8));  /* unresolved indirect jump */  /* 0x100a1ed84 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28));  /* 0x100a1ed8c */
    /* 0x100a1eddc: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28));  /* 0x100a1edf8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6dc) = 0x0;  /* 0x100a1edfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x620)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1ee0c */
L_100a1ee10:;
    uint64_t v10_ee78 = ((0x7e6fbfaf | ~ 0x8c80ab06) | ~ 0xef742dd5 & ~ (0x7e6fbfaf | ~ 0x8c80ab06) & ~ 0xef742dd5 ^ 0x9177ad49 > 0x52f0ba04 ? 1 : 0);  /* 0x100a1ee78 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6bc) = v10_ee78;  /* 0x100a1ee7c */
    uint64_t v15_eeb8 = (0x9d54e601 & ~ 0xa5de6e98) | (0xa5de6e98 & ~ 0x9d54e601) | ~ 0x5091e011 * (0x9d54e601 & ~ 0xa5de6e98) | (0xa5de6e98 & ~ 0x9d54e601) & ~ 0x5091e011;  /* 0x100a1eeb8 */
    uint64_t v14_eec4 = (0x9d54e601 & ~ 0xa5de6e98) | (0xa5de6e98 & ~ 0x9d54e601) | 0x5091e011 madd (0x9d54e601 & ~ 0xa5de6e98) | (0xa5de6e98 & ~ 0x9d54e601) & 0x5091e011;  /* 0x100a1eec4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ac) = ((v14_eec4 & ~ (0xa812b234 ^ v14_eec4)) * 0xa6a7d015 != 0x13374d42 ? 1 : 0);  /* 0x100a1eedc */
    uint64_t v14_eee4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x5f0)) + ((v14_eec4 & ~ (0xa812b234 ^ v14_eec4)) * 0xa6a7d015 != 0x13374d42 ? 1 : 0));  /* 0x100a1eee4 */
    goto *(v14_eee4);  /* unresolved indirect jump */  /* 0x100a1eeec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x155c) = 0x0;  /* 0x100a1ef30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x14a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1ef40 */
    uint64_t t_ef48 = sub_100925198(0x54, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1ef48 */
    uint64_t v8_ef8c = (0x418edba5 & ~ 0x7421deeb) | (0x7421deeb & ~ 0x418edba5) & 0xe222993f + 0x776fc9f6 & ~ t_e390 | ~ (0x418edba5 & ~ 0x7421deeb) | (0x7421deeb & ~ 0x418edba5) & 0xe222993f + 0x776fc9f6 | t_e390;  /* 0x100a1ef8c */
    uint64_t t_efa4 = sub_100925198(0x54, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1efa4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x120c) = (v8_ef8c < 0xbf15988d ? 1 : 0);  /* 0x100a1efb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1150)) + (v8_ef8c < 0xbf15988d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1efc4 */
    id r_efd0 = [0x4008000000000229 class:0x0];  /* 0x100a1efd0 */
    uint64_t v8_f040 = ((0xce170283 / 0xf9a92bda) + 0x10048f8f & ~ (0xce170283 / 0xf9a92bda) + 0x10048f8f ^ 0x2a02669d ^ 0xa1782a72 > 0x52c1bef8 ? 1 : 0);  /* 0x100a1f040 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11dc) = v8_f040;  /* 0x100a1f044 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1120)) + v8_f040));  /* unresolved indirect jump */  /* 0x100a1f054 */
    id r_f064 = objc_msgSend(0, (v8_ef8c < 0xbf15988d ? 1 : 0));  /* 0x100a1f064 */
    uint64_t v8_f098 = (0xdf56f700 & ~ 0xec7fef5e) | (0xec7fef5e & ~ 0xdf56f700) - 0xe48cf4b4 & ~ 0x7a5eca49 << 0x1 - (0xdf56f700 & ~ 0xec7fef5e) | (0xec7fef5e & ~ 0xdf56f700) - 0xe48cf4b4 ^ 0x7a5eca49;  /* 0x100a1f098 */
    id r_f0b8 = objc_msgSend(0, (v8_ef8c < 0xbf15988d ? 1 : 0));  /* 0x100a1f0b8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11cc) = (v8_f098 < 0x1d8c298 ? 1 : 0);  /* 0x100a1f0bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1110)) + (v8_f098 < 0x1d8c298 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1f0cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11bc) = r_f0b8;  /* 0x100a1f0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1100)) + r_f0b8));  /* unresolved indirect jump */  /* 0x100a1f0e0 */
    uint64_t v10_f160 = (0x55c9a966 & ~ 0xbf6fffff) | (0xbf6fffff & ~ 0x55c9a966) ^ 0xce2e6b58 | ~ (0xbf6fffff | ~ 0x9be7c23e) & ~ 0x5f54131 - (0x5f54131 & ~ (0x55c9a966 & ~ 0xbf6fffff) | (0xbf6fffff & ~ 0x55c9a966) ^ 0xce2e6b58 | ~ (0xbf6fffff | ~ 0x9be7c23e));  /* 0x100a1f160 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11ac) = (v10_f160 < 0xc0013cd ? 1 : 0);  /* 0x100a1f174 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x10f0)) + (v10_f160 < 0xc0013cd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1f184 */
    /* 0x100a1f1b8: umull x10, w10, w11 */
    uint64_t v11_f1cc = (0x7eae574c & ~ 0x1cac5748) & 0x6cc142cd + (0x7eae574c & ~ 0x1cac5748) | 0x6cc142cd >> 0x3c | ~ 0x5f7f2700 * (0x7eae574c & ~ 0x1cac5748) & 0x6cc142cd + (0x7eae574c & ~ 0x1cac5748) | 0x6cc142cd >> 0x3c & ~ 0x5f7f2700;  /* 0x100a1f1cc */
    uint64_t v10_f1d8 = (0x7eae574c & ~ 0x1cac5748) & 0x6cc142cd + (0x7eae574c & ~ 0x1cac5748) | 0x6cc142cd >> 0x3c | 0x5f7f2700 madd (0x7eae574c & ~ 0x1cac5748) & 0x6cc142cd + (0x7eae574c & ~ 0x1cac5748) | 0x6cc142cd >> 0x3c & 0x5f7f2700;  /* 0x100a1f1d8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x119c) = (v10_f1d8 < 0x2ccc56bd ? 1 : 0);  /* 0x100a1f1f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x10e0)) + (v10_f1d8 < 0x2ccc56bd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1f200 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x117c) = 0;  /* 0x100a1f204 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xc0 + 0x10c0)));  /* unresolved indirect jump */  /* 0x100a1f218 */
    [r_efd0 URL:r_efd0];  /* 0x100a1f224 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a1f22c */
    /* 0x100a1f258: umull x8, w8, w9 */
    [r_efd0 URL:r_efd0];  /* 0x100a1f284 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a1f28c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x116c) = ((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0);  /* 0x100a1f290 */
    uint64_t v8_f298 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x10b0)) + ((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0));  /* 0x100a1f298 */
    goto *(v8_f298);  /* unresolved indirect jump */  /* 0x100a1f2a0 */
    uint64_t v10_f2e4 = (0x6487cb57 & ~ 0xaa91c14b) << 0x1 - 0xce160a1c & ~ 0x7ace80bd * (0x7ace80bd & ~ (0x6487cb57 & ~ 0xaa91c14b) << 0x1 - 0xce160a1c);  /* 0x100a1f2e4 */
    uint64_t v8_f2f0 = (0x6487cb57 & ~ 0xaa91c14b) << 0x1 - 0xce160a1c | 0x7ace80bd madd (0x6487cb57 & ~ 0xaa91c14b) << 0x1 - 0xce160a1c & 0x7ace80bd;  /* 0x100a1f2f0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x114c) = ((v8_f2f0 | 0x6b5d363b) madd (v8_f2f0 & 0x6b5d363b) < 0x1af49264 ? 1 : 0);  /* 0x100a1f328 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x113c) = ((0xf01f2bdb | ~ 0x95a001ed + 0x10519266a) | 0x80122c0 & 0x1b493ac1 < 0x9b9b3e14 ? 1 : 0);  /* 0x100a1f378 */
    uint64_t v14_f380 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1080)) + ((0xf01f2bdb | ~ 0x95a001ed + 0x10519266a) | 0x80122c0 & 0x1b493ac1 < 0x9b9b3e14 ? 1 : 0));  /* 0x100a1f380 */
    goto *(v14_f380);  /* unresolved indirect jump */  /* 0x100a1f388 */
    uint64_t t_f390 = sub_100a24cf8(0, @selector(URL), r_efd0, 0x0, a4, a5);  /* 0x100a1f390 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x112c) = 0;  /* 0x100a1f398 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1070)));  /* unresolved indirect jump */  /* 0x100a1f3a8 */
L_100a1f3ac:;
    /* 0x100a1f3e8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x58c) = 0x1;  /* 0x100a1f410 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1f420 */
    uint64_t v12_f44c = (0x28910018 & ~ 0x47e82465) | ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1)) * (0x28910018 & ~ 0x47e82465) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1));  /* 0x100a1f44c */
    uint64_t v11_f458 = (0x28910018 & ~ 0x47e82465) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1)) madd (0x28910018 & ~ 0x47e82465) & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1));  /* 0x100a1f458 */
    uint64_t v11_f474 = ((v11_f458 ^ (*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0))) + (v11_f458 & (*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0))) != 0x3472f920 ? 1 : 0);  /* 0x100a1f474 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x132c) = v11_f474;  /* 0x100a1f478 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1270)) + v11_f474));  /* unresolved indirect jump */  /* 0x100a1f488 */
    uint64_t v10_f4ac = (0x35c79448 ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1)) + 0x35c79448) - (0x35c79448 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) + 0x1)));  /* 0x100a1f4ac */
    uint64_t v10_f4c0 = (v10_f4ac | 0x7a5ebc68) | (*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0)) & ~ (v10_f4ac | 0x7a5ebc68) & (*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4d0));  /* 0x100a1f4c0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc7c) = (v10_f4c0 > 0x876c5bf4 ? 1 : 0);  /* 0x100a1f4d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xbc0)) + (v10_f4c0 > 0x876c5bf4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1f4e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc5c) = ((0xa1f129c0 / 0x99599e22) | 0x58a2fc9a madd 0xa25d3cb2 < 0xb61de247 ? 1 : 0);  /* 0x100a1f548 */
    /* 0x100a1f57c: umull x16, w16, w13 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc4c) = 0x1;  /* 0x100a1f590 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xb90)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1f5a0 */
    uint64_t t_f5b4 = sub_100a136f4(0x1018e66d4, 0x81, r_efd0, 0x0, a4, a5);  /* 0x100a1f5b4 */
    uint64_t t_f5bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f5b4);  /* 0x100a1f5bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc3c) = ((0x15d885ca3ea730b4 & ~ 0x59e499ca) << 0x1 - 0x15d885ca6743a97e == 0x536e600c ? 1 : 0);  /* 0x100a1f61c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc2c) = ((0xa4682202 & ~ 0x85315e32) - (0x85315e32 & ~ 0xa4682202) + 0x5f61031c > 0x82f2b9fb ? 1 : 0);  /* 0x100a1f65c */
    uint64_t v13_f664 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xb70)) + ((0xa4682202 & ~ 0x85315e32) - (0x85315e32 & ~ 0xa4682202) + 0x5f61031c > 0x82f2b9fb ? 1 : 0));  /* 0x100a1f664 */
    goto *(v13_f664);  /* unresolved indirect jump */  /* 0x100a1f66c */
    uint64_t v14_f6c8 = 0x39d1f369 & ~ (0x25a4aa03ab6263fd | ((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0) - 0x56);  /* 0x100a1f6c8 */
    uint64_t v11_f6cc = (0x25a4aa03ab6263fd | ((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0) - 0x56) & ~ 0x39d1f369;  /* 0x100a1f6cc */
    uint64_t v12_f6e8 = (0x25a4aa03ab6263fd | ((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0) - 0x56) | ~ 0x3d0af433;  /* 0x100a1f6e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc0c) = ((v14_f6c8 | v11_f6cc) ^ 0x4db075a | ~ v12_f6e8 ^ 0x24724dcb > 0x6e402305 ? 1 : 0);  /* 0x100a1f70c */
    uint64_t v14_f760 = (0xe9f26cbd | ~ (0x7be4fa19 & ~ 0x8faba8b6)) madd (0xe9f26cbd & ~ (0x7be4fa19 & ~ 0x8faba8b6)) | ~ 0x7705ed8f | ~ (0x7705ed8f | ~ (0xe9f26cbd | ~ (0x7be4fa19 & ~ 0x8faba8b6)) madd (0xe9f26cbd & ~ (0x7be4fa19 & ~ 0x8faba8b6)));  /* 0x100a1f760 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbfc) = ((v14_f760 + (v14_f760 ^ 0x4d68618a)) - (v14_f760 & ~ 0x4d68618a) != 0xdcf73b6f ? 1 : 0);  /* 0x100a1f77c */
    uint64_t v14_f784 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xb40)) + ((v14_f760 + (v14_f760 ^ 0x4d68618a)) - (v14_f760 & ~ 0x4d68618a) != 0xdcf73b6f ? 1 : 0));  /* 0x100a1f784 */
    goto *(v14_f784);  /* unresolved indirect jump */  /* 0x100a1f78c */
    id r_f79c = objc_msgSend(0, 0xdf56f700);  /* 0x100a1f79c */
    uint64_t t_f7a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f79c);  /* 0x100a1f7a4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x30) = t_f7a4;  /* 0x100a1f7a8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbec) = ((0x50dd345e / 0xb6895d1b) madd 0x9449f342 > 0x158037d3 ? 1 : 0);  /* 0x100a1f80c */
    uint64_t v15_f848 = (0x5eb0439a & ~ 0x48d41cdcc9cd91c5) | (0x48d41cdcc9cd91c5 & ~ 0x5eb0439a) ^ (0x5eb0439a & ~ 0x1394636a) | (0x1394636a & ~ 0x5eb0439a);  /* 0x100a1f848 */
    uint64_t v15_f85c = (0x6b83559b & ~ (v15_f848 | ~ (0x48d41cdcc9cd91c5 | ~ 0x1394636a))) | (v15_f848 | ~ (0x48d41cdcc9cd91c5 | ~ 0x1394636a)) & ~ 0x6b83559b;  /* 0x100a1f85c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbdc) = ((v15_f85c & ~ 0xcd9c2c94) < 0x9d99d89e ? 1 : 0);  /* 0x100a1f870 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xb20)) + ((v15_f85c & ~ 0xcd9c2c94) < 0x9d99d89e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1f880 */
    uint64_t v11_f8f4 = ((0x6a293242 | ~ (0x837043ad / 0xcf7c02f3)) & ~ (0x837043ad / 0xcf7c02f3) & ~ 0x95d6cdbd madd 0xf7d95721 < 0x394c06e2 ? 1 : 0);  /* 0x100a1f8f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ec) = v11_f8f4;  /* 0x100a1f8f8 */
    uint64_t v15_f948 = (0x83979a4c & ~ 0x1bd85079e) | (0x1bd85079e & ~ 0x83979a4c) ^ (0x83979a4c & ~ 0xd9158a60) | (0xd9158a60 & ~ 0x83979a4c) | 0xe4e2d35c;  /* 0x100a1f948 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7dc) = (v15_f948 > 0xec9dccb3 ? 1 : 0);  /* 0x100a1f954 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x720)) + (v15_f948 > 0xec9dccb3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1f964 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10fc) = 0x2e8c5782;  /* 0x100a1f968 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1040)) + 0x2e8c5782));  /* unresolved indirect jump */  /* 0x100a1f978 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10ec) = 0x0;  /* 0x100a1f9e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1030)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1f9f4 */
    *(uint64_t *)(frame + 0x10) = ((0xd9158a60 & ~ 0x83979a4c) == 0x2 ? 1 : 0);  /* 0x100a1fa00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1510)) + ((0xd9158a60 & ~ 0x83979a4c) == 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1fa10 */
    uint64_t t_fa1c = sub_100a136f4(((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0) + 0x835c0412, 0x91, t_f5bc, 0x0, a4, a5);  /* 0x100a1fa1c */
    _objc_retainAutoreleasedReturnValue(t_fa1c);  /* 0x100a1fa24 */
    /* 0x100a1fa68: umull x8, w8, w9 */
    uint64_t t_fa94 = sub_100a136f4(((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9 >> 0x3f * 0xa23b7b09 < 0xeaf4c672 ? 1 : 0) + 0x835c0412, 0x91, t_f5bc, 0x0, a4, a5);  /* 0x100a1fa94 */
    _objc_retainAutoreleasedReturnValue(t_fa94);  /* 0x100a1fa9c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x149c) = 0x1;  /* 0x100a1faa0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x13e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1fab0 */
    _objc_release(0xdf56f700);  /* 0x100a1fab8 */
    /* 0x100a1fae4: eon w8, w8, w9 */
    _objc_release(0xdf56f700);  /* 0x100a1fb14 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa1c) = ((t_f5bc & ~ 0xf784bc41) | (0xf784bc41 & ~ t_f5bc) | ~ 0x7a5eca49 + 0x1 | 0x527ec209 > 0xe2c53fa2 ? 1 : 0);  /* 0x100a1fb18 */
    uint64_t v8_fb20 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x960)) + ((t_f5bc & ~ 0xf784bc41) | (0xf784bc41 & ~ t_f5bc) | ~ 0x7a5eca49 + 0x1 | 0x527ec209 > 0xe2c53fa2 ? 1 : 0));  /* 0x100a1fb20 */
    goto *(v8_fb20);  /* unresolved indirect jump */  /* 0x100a1fb28 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28));  /* 0x100a1fb30 */
    uint64_t v10_fba8 = (0xf0b209fb & ~ 0x82000110) | (0x82000110 & ~ 0xf0b209fb) ^ 0x1c9fc85 | ~ (0x82000110 | ~ 0xf17bf57e) + (0xf0b209fb & ~ 0x82000110) | (0x82000110 & ~ 0xf0b209fb) ^ 0x1c9fc85 | ~ (0x82000110 | ~ 0xf17bf57e) ^ 0x498fbcf5;  /* 0x100a1fba8 */
    uint64_t v10_fbac = v10_fba8 - (0xf0b209fb & ~ 0x82000110) | (0x82000110 & ~ 0xf0b209fb) ^ 0x1c9fc85 | ~ (0x82000110 | ~ 0xf17bf57e) & ~ 0x498fbcf5;  /* 0x100a1fbac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9ec) = (v10_fbac == 0x7684c030 ? 1 : 0);  /* 0x100a1fbc0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9dc) = ((0xb65b9b3d & ~ 0x8fe0b1181acbf46c) | ~ (0xb65b9b3d | ~ 0x8fe0b1181acbf46c) < 0x3ae00502 ? 1 : 0);  /* 0x100a1fc20 */
    uint64_t v14_fc28 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x920)) + ((0xb65b9b3d & ~ 0x8fe0b1181acbf46c) | ~ (0xb65b9b3d | ~ 0x8fe0b1181acbf46c) < 0x3ae00502 ? 1 : 0));  /* 0x100a1fc28 */
    goto *(v14_fc28);  /* unresolved indirect jump */  /* 0x100a1fc30 */
    /* 0x100a1fc7c: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcac) = 0x1;  /* 0x100a1fc9c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc9c) = 0;  /* 0x100a1fca0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xc0 + 0xbe0)));  /* unresolved indirect jump */  /* 0x100a1fcb0 */
    id r_fcb8 = [0x2e8c5782 integerValue:t_f5bc];  /* 0x100a1fcb8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = r_fcb8;  /* 0x100a1fcbc */
    /* 0x100a1fd18: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc8c) = ((0x26e280a0 & ~ 0xb02c041a) << 0x1 - 0x96ce84ba + 0x4c098e0a >> 0x3e == 0xdd8656f8 ? 1 : 0);  /* 0x100a1fd30 */
    uint64_t v10_fd38 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xbd0)) + ((0x26e280a0 & ~ 0xb02c041a) << 0x1 - 0x96ce84ba + 0x4c098e0a >> 0x3e == 0xdd8656f8 ? 1 : 0));  /* 0x100a1fd38 */
    goto *(v10_fd38);  /* unresolved indirect jump */  /* 0x100a1fd40 */
    uint64_t v10_fd78 = (0x4b11f61b / 0x55eb99ba) | 0xf06ca672 madd (0x4b11f61b / 0x55eb99ba) & 0xf06ca672 | ~ 0xd9f50d30 & ~ (0x4b11f61b / 0x55eb99ba) | 0xf06ca672 madd (0x4b11f61b / 0x55eb99ba) & 0xf06ca672 & ~ 0xd9f50d30;  /* 0x100a1fd78 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xccc) = ((v10_fd78 ^ 0x14bc9593) > 0x1ea702b9 ? 1 : 0);  /* 0x100a1fd98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xc10)) + ((v10_fd78 ^ 0x14bc9593) > 0x1ea702b9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1fda8 */
L_100a1fdac:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x62c) = 0x0;  /* 0x100a1fe20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x570)) + 0x0));  /* unresolved indirect jump */  /* 0x100a1fe30 */
    uint64_t v11_fe54 = (0x8514f126 / 0x1fff499) & ~ (*(uint64_t *)((sp - 0x1) + 0xc0 + 0x570)) | ~ (0x8514f126 / 0x1fff499) | (*(uint64_t *)((sp - 0x1) + 0xc0 + 0x570));  /* 0x100a1fe54 */
    uint64_t v12_fe60 = (0x1ab0e4a424f898cd & ~ 0xc8af2533) * (0xc8af2533 & ~ 0x1ab0e4a424f898cd) + v11_fe54 ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x570)) + 0x0));  /* 0x100a1fe60 */
    uint64_t v11_fe64 = (0x1ab0e4a424f898cd & ~ 0xc8af2533) * (0xc8af2533 & ~ 0x1ab0e4a424f898cd) + v11_fe54 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x570)) + 0x0));  /* 0x100a1fe64 */
    *(uint64_t *)(frame + 0x20) = ((v11_fe64 << 0x1) - v12_fe60 != 0xb6d61fe0 ? 1 : 0);  /* 0x100a1fe80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1520)) + ((v11_fe64 << 0x1) - v12_fe60 != 0xb6d61fe0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a1fe90 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x65c) = 0x1;  /* 0x100a1fef4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x64c) = 0x1;  /* 0x100a1ff34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x590)) + 0x1));  /* unresolved indirect jump */  /* 0x100a1ff44 */
    uint64_t v11_ff90 = ((0x11a43224d | ~ 0x101c57000) ^ 0x57dd58f1 ^ 0x101c57000 + (0x11a43224d | ~ 0x101c57000) ^ 0x57dd58f1 & 0x101c57000 != 0x942b3a13 ? 1 : 0);  /* 0x100a1ff90 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14fc) = v11_ff90;  /* 0x100a1ff94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1440)) + v11_ff90));  /* unresolved indirect jump */  /* 0x100a1ffa4 */
    _objc_release(0);  /* 0x100a1ffac */
    /* 0x100a1ffd4: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100a1fffc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x111c) = ((0x329173a4 & ~ 0xb0c5287c) >> 0x3e | 0xf3bffd5e != 0x107f6570 ? 1 : 0);  /* 0x100a20000 */
    uint64_t v8_8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1060)) + ((0x329173a4 & ~ 0xb0c5287c) >> 0x3e | 0xf3bffd5e != 0x107f6570 ? 1 : 0));  /* 0x100a20008 */
    goto *(v8_8);  /* unresolved indirect jump */  /* 0x100a20010 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x100a20018 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x100a20044 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x67c) = 0x0;  /* 0x100a20048 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x5c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a20058 */
    /* 0x100a20080: umull x10, w10, w11 */
    uint64_t v10_98 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x5c0)) + 0x0)) & ~ (0xdff78b7f & ~ 0x15448226) >> 0x3d | ~ 0x5853f109 + (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x5c0)) + 0x0)) | ~ (0xdff78b7f & ~ 0x15448226) >> 0x3d | ~ 0x5853f109;  /* 0x100a20098 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x154c) = (v10_98 > 0x49db7c43 ? 1 : 0);  /* 0x100a200b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1490)) + (v10_98 > 0x49db7c43 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a200c0 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x30));  /* 0x100a200c8 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x30));  /* 0x100a20118 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x61c) = ((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd ^ 0x10008842 & 0x70c9edc2 < 0x48997950 ? 1 : 0);  /* 0x100a2011c */
    uint64_t v8_124 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x560)) + ((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd ^ 0x10008842 & 0x70c9edc2 < 0x48997950 ? 1 : 0));  /* 0x100a20124 */
    goto *(v8_124);  /* unresolved indirect jump */  /* 0x100a2012c */
    uint64_t t_144 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a20144 */
    uint64_t t_19c = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a2019c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x138c) = ((0x92a58820 | ~ 0xef73feff) & ~ 0 & 0x97a5a8e2 < 0x30716e7c ? 1 : 0);  /* 0x100a201a0 */
    uint64_t v8_1a8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x12d0)) + ((0x92a58820 | ~ 0xef73feff) & ~ 0 & 0x97a5a8e2 < 0x30716e7c ? 1 : 0));  /* 0x100a201a8 */
    goto *(v8_1a8);  /* unresolved indirect jump */  /* 0x100a201b0 */
    /* 0x100a201e0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd4c) = ((0x9d4f1828 / 0xe0f946e6) + (v8_1a8 - (v8_1a8 & ~ (0x9d4f1828 / 0xe0f946e6) ^ v8_1a8)) >> 0x3d > 0xaea9fa67 ? 1 : 0);  /* 0x100a201f8 */
    uint64_t v9_200 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0xc90)) + ((0x9d4f1828 / 0xe0f946e6) + (v8_1a8 - (v8_1a8 & ~ (0x9d4f1828 / 0xe0f946e6) ^ v8_1a8)) >> 0x3d > 0xaea9fa67 ? 1 : 0));  /* 0x100a20200 */
    goto *(v9_200);  /* unresolved indirect jump */  /* 0x100a20208 */
    _objc_release(0xdf56f700);  /* 0x100a20210 */
    _objc_release(0xdf56f700);  /* 0x100a20218 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x71c) = 0x1;  /* 0x100a20220 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x660)) + 0x8));  /* unresolved indirect jump */  /* 0x100a20230 */
    _objc_release(0x2e8c5782);  /* 0x100a20238 */
    uint64_t v8_244 = ((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd ^ 0x10008842 & 0x70c9edc2 < 0x48997950 ? 1 : 0) & ~ 0xa0525b8a | (0xa0525b8a & ~ ((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd ^ 0x10008842 & 0x70c9edc2 < 0x48997950 ? 1 : 0));  /* 0x100a20244 */
    _objc_release(0x2e8c5782);  /* 0x100a20260 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5dc) = (((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd ^ 0x10008842 & 0x70c9edc2 < 0x48997950 ? 1 : 0) ^ v8_244 == 0x96677744 ? 1 : 0);  /* 0x100a20264 */
    uint64_t v8_26c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x520)) + (((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd ^ 0x10008842 & 0x70c9edc2 < 0x48997950 ? 1 : 0) ^ v8_244 == 0x96677744 ? 1 : 0));  /* 0x100a2026c */
    goto *(v8_26c);  /* unresolved indirect jump */  /* 0x100a20274 */
    /* 0x100a202b0: umull x8, w8, w9 */
    uint64_t v8_2c8 = (0xd760e636 & ~ (0xe791039f & ~ 0xd6700a23 - 0x119720d5b) | 0xe6f870fa >> 0x1 >> 0x38) | (0xe791039f & ~ 0xd6700a23 - 0x119720d5b) | 0xe6f870fa >> 0x1 >> 0x38 & ~ 0xd760e636;  /* 0x100a202c8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5bc) = ((v8_2c8 ^ 0x529971e0) > 0x4711fca5 ? 1 : 0);  /* 0x100a202e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x500)) + ((v8_2c8 ^ 0x529971e0) > 0x4711fca5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a202f8 */
    _objc_release(((0x92a58820 | ~ 0xef73feff) & ~ 0 & 0x97a5a8e2 < 0x30716e7c ? 1 : 0));  /* 0x100a20300 */
    /* 0x100a20320: umull x8, w8, w9 */
    /* 0x100a2033c: umull x9, w8, w9 */
    _objc_release(((0x92a58820 | ~ 0xef73feff) & ~ 0 & 0x97a5a8e2 < 0x30716e7c ? 1 : 0));  /* 0x100a20360 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ac) = 0x0;  /* 0x100a20364 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a20374 */
    uint64_t v11_3a0 = (0x941a6c60 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4f0)) + 0x0))) * (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4f0)) + 0x0)) & ~ 0x941a6c60;  /* 0x100a203a0 */
    uint64_t v10_3ac = (0x941a6c60 | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4f0)) + 0x0))) madd (0x941a6c60 & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x4f0)) + 0x0)));  /* 0x100a203ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14cc) = ((v10_3ac & 0x9866777e) + (v10_3ac | 0x9866777e) < 0x92a8da66 ? 1 : 0);  /* 0x100a203d0 */
    uint64_t v10_3d8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xc0 + 0x1410)) + ((v10_3ac & 0x9866777e) + (v10_3ac | 0x9866777e) < 0x92a8da66 ? 1 : 0));  /* 0x100a203d8 */
    goto *(v10_3d8);  /* unresolved indirect jump */  /* 0x100a203e0 */
}
