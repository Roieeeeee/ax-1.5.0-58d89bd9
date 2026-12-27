// C / non-method helpers around 0x101600000 (24 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101600930..0x101600bc0 (164 insns) ----
uint64_t sub_101600930(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_a60;
    uint64_t t_a6c;
    uint64_t v11_b84;
L_101600930:;
    *(uint64_t *)(frame + 0x74) = 0x10203a268;  /* 0x101600954 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1016009b8 */
    *(uint64_t *)(frame + 0x64) = 0x10203a278;  /* 0x1016009c8 */
    *(uint64_t *)(frame + 0x54) = 0x10203a288;  /* 0x1016009d4 */
    *(uint64_t *)(frame + 0x44) = 0x10203a298;  /* 0x1016009e0 */
    *(uint64_t *)(frame + 0x34) = 0x10203a2a8;  /* 0x1016009ec */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016009f8 */
    *(uint64_t *)(frame + 0x20) = 0x19ee;  /* 0x101600a00 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101600a1c */
    *(uint64_t *)(frame + 0x10) = 0x19ec;  /* 0x101600a24 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101600a28 */
    *(uint64_t *)(frame + 0x0) = 0x19ef;  /* 0x101600a30 */
    goto L_101600b4c;  /* dispatch[0] */  /* 0x101600a38 */
    *(uint64_t *)(frame + 0x50) = (a1 == 0x0 ? 1 : 0);  /* 0x101600a44 */
    if ((a1 == 0x0 ) goto L_101600a7c;  /* 0x101600a54 */
    goto L_101600a58;  /* 0x101600a54 */
    uint64_t t_a60 = sub_101600930(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x101600a60 */
    uint64_t t_a6c = sub_101600930(a0, *(uint64_t *)(a1 + 0x8), a2, a3, a4, a5);  /* 0x101600a6c */
    __ZdlPvm(a1, 0x28, a2);  /* 0x101600a78 */
    /* 0x101600ac8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40) = ((0xa50cf0ed9977ac0 | ~ 0x6b3111b8) & 0xa50cf0efbb77bf8 >> 0x4 >> 0x37 > 0x9bc5f8a5 ? 1 : 0);  /* 0x101600ae0 */
    *(uint64_t *)(frame + 0x30) = ((0x1a8cbeaa & ~ 0xedf84163) + 0x858cd04a | 0xa87069fc > 0x8b4b4e71 ? 1 : 0);  /* 0x101600b28 */
    if (((0x1a8cbeaa & ~ 0xedf84163) + 0x858cd04a | 0xa87069fc > 0x8b4b4e71 ) goto L_101600b3c;  /* 0x101600b38 */
    goto L_101600b04;  /* 0x101600b38 */
    return 0;  /* 0x101600b48 */
    /* 0x101600b60: eon w11, w11, w12 */
    uint64_t v11_b84 = (0xf774ffc9 & ~ 0x9938f4c8) | (0x9938f4c8 & ~ 0xf774ffc9) ^ (0xf774ffc9 & ~ 0x102019000) | (0x102019000 & ~ 0xf774ffc9) | ~ (0x45b7dd34 | ~ 0x102019000);  /* 0x101600b84 */
    *(uint64_t *)(frame + 0x60) = ((v11_b84 ^ 0x8184e969) & ~ (0x102019000 ^ (v11_b84 ^ 0x8184e969)) < 0x3abda766 ? 1 : 0);  /* 0x101600bac */
    if (((v11_b84 ^ 0x8184e969) & ~ (0x102019000 ^ (v11_b84 ^ 0x8184e969)) < 0x3abda766 ) goto L_101600a3c;  /* 0x101600bbc */
    goto L_101600b4c;  /* 0x101600bbc */
}

// ---- 0x101600bc0..0x101603e84 (3249 insns) ----
uint64_t sub_101600bc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xea0];
    uint64_t t_16e4;
    uint64_t t_19ec;
    uint64_t t_1a7c;
    uint64_t t_1ae0;
    uint64_t t_1ce8;
    uint64_t t_1e74;
    uint64_t t_1f30;
    uint64_t t_20f4;
    uint64_t t_21c8;
    uint64_t t_2f5c;
    uint64_t t_3008;
    uint64_t t_33f0;
    uint64_t t_35e4;
    uint64_t t_3668;
    uint64_t t_3898;
    uint64_t t_38d4;
    uint64_t t_3de8;
    uint64_t t_3df0;
    uint64_t v0_3a2c;
    uint64_t v10_1600;
    uint64_t v10_1f48;
    uint64_t v10_272c;
    uint64_t v10_2b1c;
    uint64_t v10_30ec;
    uint64_t v10_3130;
    uint64_t v10_3180;
    uint64_t v10_330c;
    uint64_t v10_3ab8;
    uint64_t v11_2720;
    uint64_t v11_2a00;
    uint64_t v11_3708;
    uint64_t v11_3730;
    uint64_t v11_3c70;
    uint64_t v12_29f4;
    uint64_t v12_3b94;
    uint64_t v12_3ba4;
    uint64_t v12_3bb8;
    uint64_t v13_3b9c;
    uint64_t v14_37a4;
    uint64_t v15_247c;
    uint64_t v15_2598;
    uint64_t v15_25a4;
    uint64_t v1_38d0;
    uint64_t v25_1f2c;
    uint64_t v8_1734;
    uint64_t v8_1790;
    uint64_t v8_17f8;
    uint64_t v8_1984;
    uint64_t v8_1db8;
    uint64_t v8_1ec8;
    uint64_t v8_1fdc;
    uint64_t v8_2410;
    uint64_t v8_24f4;
    uint64_t v8_2884;
    uint64_t v8_2d28;
    uint64_t v8_2fc4;
    uint64_t v8_340c;
    uint64_t v8_3594;
    uint64_t v8_38b0;
    uint64_t v8_39a0;
    uint64_t v8_3d94;
    uint64_t v9_1604;
    uint64_t v9_1624;
    uint64_t v9_1650;
    uint64_t v9_2ca8;
    uint64_t v9_32a8;
    uint64_t v9_33d8;
    uint64_t v9_352c;
    uint64_t v9_3698;
    uint64_t v9_3948;
    uint64_t v9_3d90;
    uint64_t v9_3da4;
L_101600bc0:;
    *(uint64_t *)(frame + 0xcccccd25) = a0;  /* 0x101600bf0 */
    *(uint64_t *)(frame + 0xccccd75d) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101600c00 */
    *(uint64_t *)(frame + 0xccccd755) = 0x10203a2b8;  /* 0x101600c10 */
    *(uint64_t *)(frame + 0xccccd751) = 0x1;  /* 0x101600c50 */
    *(uint64_t *)(frame + 0xccccd745) = 0x10203a2c8;  /* 0x101600c54 */
    *(uint64_t *)(frame + 0xccccd735) = 0x10201ad10;  /* 0x101600c60 */
    *(uint64_t *)(frame + 0xccccd731) = 0x19f6;  /* 0x101600c68 */
    *(uint64_t *)(frame + 0xccccd725) = 0x10203a2d8;  /* 0x101600c74 */
    *(uint64_t *)(frame + 0xccccd715) = 0x10203a2e8;  /* 0x101600c80 */
    *(uint64_t *)(frame + 0xccccd705) = 0x10203a2f8;  /* 0x101600c8c */
    *(uint64_t *)(frame + 0xccccd6f5) = 0x10203a308;  /* 0x101600c98 */
    *(uint64_t *)(frame + 0xccccd6e5) = 0x10203a318;  /* 0x101600ca4 */
    *(uint64_t *)(frame + 0xccccd6d5) = 0x10201ad10;  /* 0x101600cac */
    *(uint64_t *)(frame + 0xccccd6d1) = 0x19fc;  /* 0x101600cb4 */
    *(uint64_t *)(frame + 0xccccd6c5) = 0x10203a328;  /* 0x101600cc0 */
    *(uint64_t *)(frame + 0xccccd6b5) = 0x10203a338;  /* 0x101600ccc */
    *(uint64_t *)(frame + 0xccccd6a5) = 0x10203a348;  /* 0x101600cd8 */
    *(uint64_t *)(frame + 0xccccd695) = 0x10201ad10;  /* 0x101600cdc */
    *(uint64_t *)(frame + 0xccccd691) = 0x1a00;  /* 0x101600ce4 */
    *(uint64_t *)(frame + 0xccccd685) = 0x10203a358;  /* 0x101600cf0 */
    *(uint64_t *)(frame + 0xccccd675) = 0x10203a368;  /* 0x101600cfc */
    *(uint64_t *)(frame + 0xccccd665) = 0x10203a378;  /* 0x101600d08 */
    *(uint64_t *)(frame + 0xccccd655) = 0x10203a388;  /* 0x101600d14 */
    *(uint64_t *)(frame + 0xccccd645) = 0x10203a398;  /* 0x101600d20 */
    *(uint64_t *)(frame + 0xccccd635) = 0x10203a3a8;  /* 0x101600d2c */
    *(uint64_t *)(frame + 0xccccd625) = 0x10201ad10;  /* 0x101600d38 */
    *(uint64_t *)(frame + 0xccccd621) = 0x1a27;  /* 0x101600d40 */
    *(uint64_t *)(frame + 0xccccd615) = 0x10203a3b8;  /* 0x101600d4c */
    *(uint64_t *)(frame + 0xccccd605) = 0x10203a3c8;  /* 0x101600d58 */
    *(uint64_t *)(frame + 0xccccd5f5) = 0x10203a3d8;  /* 0x101600d64 */
    *(uint64_t *)(frame + 0xccccd5e5) = 0x10203a3e8;  /* 0x101600d70 */
    *(uint64_t *)(frame + 0xccccd5d5) = 0x10203a3f8;  /* 0x101600d7c */
    *(uint64_t *)(frame + 0xccccd5c5) = 0x10203a408;  /* 0x101600d88 */
    *(uint64_t *)(frame + 0xccccd5b5) = 0x10201ad10;  /* 0x101600d9c */
    *(uint64_t *)(frame + 0xccccd5b1) = 0x1a11;  /* 0x101600dac */
    *(uint64_t *)(frame + 0xccccd5a5) = 0x10201ad10;  /* 0x101600db0 */
    *(uint64_t *)(frame + 0xccccd5a1) = 0x1a27;  /* 0x101600db4 */
    *(uint64_t *)(frame + 0xccccd595) = 0x10203a418;  /* 0x101600dc0 */
    *(uint64_t *)(frame + 0xccccd585) = 0x10203a428;  /* 0x101600dcc */
    *(uint64_t *)(frame + 0xccccd575) = 0x10203a438;  /* 0x101600dd8 */
    *(uint64_t *)(frame + 0xccccd565) = 0x10201ad10;  /* 0x101600ddc */
    *(uint64_t *)(frame + 0xccccd561) = 0x1a16;  /* 0x101600de4 */
    *(uint64_t *)(frame + 0xccccd555) = 0x10203a448;  /* 0x101600df0 */
    *(uint64_t *)(frame + 0xccccd545) = 0x10203a458;  /* 0x101600dfc */
    *(uint64_t *)(frame + 0xccccd535) = 0x10203a468;  /* 0x101600e08 */
    *(uint64_t *)(frame + 0xccccd525) = 0x10203a478;  /* 0x101600e14 */
    *(uint64_t *)(frame + 0xccccd515) = 0x10203a488;  /* 0x101600e20 */
    *(uint64_t *)(frame + 0xccccd505) = 0x10203a498;  /* 0x101600e2c */
    *(uint64_t *)(frame + 0xccccd4f5) = 0x10203a4a8;  /* 0x101600e38 */
    *(uint64_t *)(frame + 0xccccd4e5) = 0x10203a4b8;  /* 0x101600e44 */
    *(uint64_t *)(frame + 0xccccd4d5) = 0x10203a4c8;  /* 0x101600e50 */
    *(uint64_t *)(frame + 0xccccd4c5) = 0x10201ad10;  /* 0x101600e54 */
    *(uint64_t *)(frame + 0xccccd4c1) = 0x1a22;  /* 0x101600e5c */
    *(uint64_t *)(frame + 0xccccd4b5) = 0x10201ad10;  /* 0x101600e60 */
    *(uint64_t *)(frame + 0xccccd4b1) = 0x1a27;  /* 0x101600e64 */
    *(uint64_t *)(frame + 0xccccd4a5) = 0x10203a4d8;  /* 0x101600e70 */
    *(uint64_t *)(frame + 0xccccd495) = 0x10203a4e8;  /* 0x101600e7c */
    *(uint64_t *)(frame + 0xccccd485) = 0x10203a4f8;  /* 0x101600e88 */
    *(uint64_t *)(frame + 0xccccd475) = 0x10201ad10;  /* 0x101600e8c */
    *(uint64_t *)(frame + 0xccccd471) = 0x1a26;  /* 0x101600e94 */
    *(uint64_t *)(frame + 0xccccd465) = 0x10203a508;  /* 0x101600ea0 */
    *(uint64_t *)(frame + 0xccccd455) = 0x10203a518;  /* 0x101600eac */
    *(uint64_t *)(frame + 0xccccd445) = 0x10203a528;  /* 0x101600eb8 */
    *(uint64_t *)(frame + 0xccccd435) = 0x10203a538;  /* 0x101600ec4 */
    *(uint64_t *)(frame + 0xccccd425) = 0x10201ad10;  /* 0x101600ec8 */
    *(uint64_t *)(frame + 0xccccd421) = 0x1a2b;  /* 0x101600ed0 */
    *(uint64_t *)(frame + 0xccccd415) = 0x10203a548;  /* 0x101600edc */
    *(uint64_t *)(frame + 0xccccd405) = 0x10203a558;  /* 0x101600ee8 */
    *(uint64_t *)(frame + 0xccccd3f5) = 0x10201ad10;  /* 0x101600eec */
    *(uint64_t *)(frame + 0xccccd3f1) = 0x1a78;  /* 0x101600ef4 */
    *(uint64_t *)(frame + 0xccccd3e5) = 0x10203a568;  /* 0x101600f00 */
    *(uint64_t *)(frame + 0xccccd3d5) = 0x10201ad10;  /* 0x101600f04 */
    *(uint64_t *)(frame + 0xccccd3d1) = 0x1a78;  /* 0x101600f10 */
    *(uint64_t *)(frame + 0xccccd3c5) = 0x10203a578;  /* 0x101600f14 */
    *(uint64_t *)(frame + 0xccccd3b5) = 0x10203a588;  /* 0x101600f28 */
    *(uint64_t *)(frame + 0xccccd3a5) = 0x10203a598;  /* 0x101600f2c */
    *(uint64_t *)(frame + 0xccccd395) = 0x10203a5a8;  /* 0x101600f40 */
    *(uint64_t *)(frame + 0xccccd385) = 0x10203a5b8;  /* 0x101600f44 */
    *(uint64_t *)(frame + 0xccccd375) = 0x10203a5c8;  /* 0x101600f58 */
    *(uint64_t *)(frame + 0xccccd365) = 0x10203a5d8;  /* 0x101600f5c */
    *(uint64_t *)(frame + 0xccccd355) = 0x10201ad10;  /* 0x101600f60 */
    *(uint64_t *)(frame + 0xccccd351) = 0x1a3b;  /* 0x101600f68 */
    *(uint64_t *)(frame + 0xccccd345) = 0x10201ad10;  /* 0x101600f6c */
    *(uint64_t *)(frame + 0xccccd341) = 0x1a77;  /* 0x101600f74 */
    *(uint64_t *)(frame + 0xccccd335) = 0x10203a5e8;  /* 0x101600f88 */
    *(uint64_t *)(frame + 0xccccd325) = 0x10203a5f8;  /* 0x101600f8c */
    *(uint64_t *)(frame + 0xccccd315) = 0x10203a608;  /* 0x101600fa0 */
    *(uint64_t *)(frame + 0xccccd305) = 0x10203a618;  /* 0x101600fa4 */
    *(uint64_t *)(frame + 0xccccd2f5) = 0x10203a628;  /* 0x101600fb8 */
    *(uint64_t *)(frame + 0xccccd2e5) = 0x10203a638;  /* 0x101600fbc */
    *(uint64_t *)(frame + 0xccccd2d5) = 0x10203a648;  /* 0x101600fd0 */
    *(uint64_t *)(frame + 0xccccd2c5) = 0x10203a658;  /* 0x101600fd4 */
    *(uint64_t *)(frame + 0xccccd2b5) = 0x10203a668;  /* 0x101600fe8 */
    *(uint64_t *)(frame + 0xccccd2a5) = 0x10203a678;  /* 0x101600fec */
    *(uint64_t *)(frame + 0xccccd295) = 0x10203a688;  /* 0x101601000 */
    *(uint64_t *)(frame + 0xccccd285) = 0x10203a698;  /* 0x101601004 */
    *(uint64_t *)(frame + 0xccccd275) = 0x10203a6a8;  /* 0x101601018 */
    *(uint64_t *)(frame + 0xccccd265) = 0x10203a6b8;  /* 0x10160101c */
    *(uint64_t *)(frame + 0xccccd255) = 0x10201ad10;  /* 0x101601020 */
    *(uint64_t *)(frame + 0xccccd251) = 0x1a4d;  /* 0x101601030 */
    *(uint64_t *)(frame + 0xccccd245) = 0x10203a6c8;  /* 0x101601034 */
    *(uint64_t *)(frame + 0xccccd235) = 0x10203a6d8;  /* 0x101601048 */
    *(uint64_t *)(frame + 0xccccd225) = 0x10203a6e8;  /* 0x10160104c */
    *(uint64_t *)(frame + 0xccccd215) = 0x10203a6f8;  /* 0x101601060 */
    *(uint64_t *)(frame + 0xccccd205) = 0x10203a708;  /* 0x101601064 */
    *(uint64_t *)(frame + 0xccccd1f5) = 0x10201ad10;  /* 0x101601068 */
    *(uint64_t *)(frame + 0xccccd1f1) = 0x1a51;  /* 0x101601078 */
    *(uint64_t *)(frame + 0xccccd1e5) = 0x10203a718;  /* 0x10160107c */
    *(uint64_t *)(frame + 0xccccd1d5) = 0x10203a728;  /* 0x101601088 */
    *(uint64_t *)(frame + 0xccccd1c5) = 0x10201ad10;  /* 0x10160108c */
    *(uint64_t *)(frame + 0xccccd1c1) = 0x1a68;  /* 0x101601094 */
    *(uint64_t *)(frame + 0xccccd1b5) = 0x10201ad10;  /* 0x101601098 */
    *(uint64_t *)(frame + 0xccccd1b1) = 0x1a77;  /* 0x10160109c */
    *(uint64_t *)(frame + 0xccccd1a5) = 0x10203a738;  /* 0x1016010a8 */
    *(uint64_t *)(frame + 0xccccd195) = 0x10203a748;  /* 0x1016010b4 */
    *(uint64_t *)(frame + 0xccccd185) = 0x10203a758;  /* 0x1016010c0 */
    *(uint64_t *)(frame + 0xccccd175) = 0x10203a768;  /* 0x1016010cc */
    *(uint64_t *)(frame + 0xccccd165) = 0x10203a778;  /* 0x1016010d8 */
    *(uint64_t *)(frame + 0xccccd155) = 0x10203a788;  /* 0x1016010e4 */
    *(uint64_t *)(frame + 0xccccd145) = 0x10203a798;  /* 0x1016010f0 */
    *(uint64_t *)(frame + 0xccccd135) = 0x10201ad10;  /* 0x1016010f4 */
    *(uint64_t *)(frame + 0xccccd131) = 0x1a68;  /* 0x1016010f8 */
    *(uint64_t *)(frame + 0xccccd125) = 0x10203a7a8;  /* 0x101601104 */
    *(uint64_t *)(frame + 0xccccd115) = 0x10203a7b8;  /* 0x101601110 */
    *(uint64_t *)(frame + 0xccccd105) = 0x10203a7c8;  /* 0x10160111c */
    *(uint64_t *)(frame + 0xccccd0f5) = 0x10203a7d8;  /* 0x101601128 */
    *(uint64_t *)(frame + 0xccccd0e5) = 0x10203a7e8;  /* 0x101601134 */
    *(uint64_t *)(frame + 0xccccd0d5) = 0x10203a7f8;  /* 0x101601140 */
    *(uint64_t *)(frame + 0xccccd0c5) = 0x10203a808;  /* 0x10160114c */
    *(uint64_t *)(frame + 0xccccd0b5) = 0x10203a818;  /* 0x101601158 */
    *(uint64_t *)(frame + 0xccccd0a5) = 0x10203a828;  /* 0x101601164 */
    *(uint64_t *)(frame + 0xccccd095) = 0x10201ad10;  /* 0x101601168 */
    *(uint64_t *)(frame + 0xccccd091) = 0x1a68;  /* 0x10160116c */
    *(uint64_t *)(frame + 0xccccd085) = 0x10203a838;  /* 0x101601180 */
    *(uint64_t *)(frame + 0xccccd075) = 0x10203a848;  /* 0x101601184 */
    *(uint64_t *)(frame + 0xccccd065) = 0x10203a858;  /* 0x101601198 */
    *(uint64_t *)(frame + 0xccccd055) = 0x10203a868;  /* 0x10160119c */
    *(uint64_t *)(frame + 0xccccd045) = 0x10203a878;  /* 0x1016011b0 */
    *(uint64_t *)(frame + 0xccccd035) = 0x10203a888;  /* 0x1016011b4 */
    *(uint64_t *)(frame + 0xccccd025) = 0x10203a898;  /* 0x1016011c8 */
    *(uint64_t *)(frame + 0xccccd015) = 0x10203a8a8;  /* 0x1016011cc */
    *(uint64_t *)(frame + 0xccccd005) = 0x10203a8b8;  /* 0x1016011d8 */
    *(uint64_t *)(frame + 0xcccccff5) = 0x10201ad10;  /* 0x1016011dc */
    *(uint64_t *)(frame + 0xcccccff1) = 0x1a74;  /* 0x1016011e4 */
    *(uint64_t *)(frame + 0xcccccfe5) = 0x10201ad10;  /* 0x1016011e8 */
    *(uint64_t *)(frame + 0xcccccfe1) = 0x1a77;  /* 0x1016011ec */
    *(uint64_t *)(frame + 0xcccccfd5) = 0x10203a8c8;  /* 0x1016011f8 */
    *(uint64_t *)(frame + 0xcccccfc5) = 0x10201ad10;  /* 0x1016011fc */
    *(uint64_t *)(frame + 0xcccccfc1) = 0x1a76;  /* 0x101601204 */
    *(uint64_t *)(frame + 0xcccccfb5) = 0x10201ad10;  /* 0x101601208 */
    *(uint64_t *)(frame + 0xcccccfb1) = 0x1a78;  /* 0x10160120c */
    *(uint64_t *)(frame + 0xcccccfa5) = 0x10203a8d8;  /* 0x101601218 */
    *(uint64_t *)(frame + 0xcccccf95) = 0x10201ad10;  /* 0x10160121c */
    *(uint64_t *)(frame + 0xcccccf91) = 0x1a7a;  /* 0x101601224 */
    *(uint64_t *)(frame + 0xcccccf85) = 0x10203a8e8;  /* 0x101601230 */
    *(uint64_t *)(frame + 0xcccccf75) = 0x10203a8f8;  /* 0x10160123c */
    *(uint64_t *)(frame + 0xcccccf65) = 0x10201ad10;  /* 0x101601240 */
    *(uint64_t *)(frame + 0xcccccf61) = 0x19f4;  /* 0x101601248 */
    *(uint64_t *)(frame + 0xcccccf55) = 0x10201ad10;  /* 0x10160124c */
    *(uint64_t *)(frame + 0xcccccf51) = 0x19f7;  /* 0x101601254 */
    *(uint64_t *)(frame + 0xcccccf45) = 0x10201ad10;  /* 0x101601258 */
    *(uint64_t *)(frame + 0xcccccf41) = 0x19fa;  /* 0x101601260 */
    *(uint64_t *)(frame + 0xcccccf35) = 0x10201ad10;  /* 0x101601264 */
    *(uint64_t *)(frame + 0xcccccf31) = 0x19fe;  /* 0x10160126c */
    *(uint64_t *)(frame + 0xcccccf25) = 0x10201ad10;  /* 0x101601270 */
    *(uint64_t *)(frame + 0xcccccf21) = 0x1a01;  /* 0x101601278 */
    *(uint64_t *)(frame + 0xcccccf15) = 0x10201ad10;  /* 0x10160127c */
    *(uint64_t *)(frame + 0xcccccf11) = 0x1a05;  /* 0x101601284 */
    *(uint64_t *)(frame + 0xcccccf05) = 0x10201ad10;  /* 0x101601288 */
    *(uint64_t *)(frame + 0xcccccf01) = 0x1a09;  /* 0x101601290 */
    *(uint64_t *)(frame + 0xcccccef5) = 0x10201ad10;  /* 0x101601294 */
    *(uint64_t *)(frame + 0xcccccef1) = 0x1a0e;  /* 0x10160129c */
    *(uint64_t *)(frame + 0xcccccee5) = 0x10201ad10;  /* 0x1016012a0 */
    *(uint64_t *)(frame + 0xcccccee1) = 0x1a14;  /* 0x1016012a8 */
    *(uint64_t *)(frame + 0xccccced5) = 0x10201ad10;  /* 0x1016012ac */
    *(uint64_t *)(frame + 0xccccced1) = 0x1a19;  /* 0x1016012b4 */
    *(uint64_t *)(frame + 0xcccccec5) = 0x10201ad10;  /* 0x1016012b8 */
    *(uint64_t *)(frame + 0xcccccec1) = 0x1a1c;  /* 0x1016012c0 */
    *(uint64_t *)(frame + 0xccccceb5) = 0x10201ad10;  /* 0x1016012c4 */
    *(uint64_t *)(frame + 0xccccceb1) = 0x1a1f;  /* 0x1016012cc */
    *(uint64_t *)(frame + 0xcccccea5) = 0x10201ad10;  /* 0x1016012d0 */
    *(uint64_t *)(frame + 0xcccccea1) = 0x1a24;  /* 0x1016012d8 */
    *(uint64_t *)(frame + 0xccccce95) = 0x10201ad10;  /* 0x1016012dc */
    *(uint64_t *)(frame + 0xccccce91) = 0x1a29;  /* 0x1016012e4 */
    *(uint64_t *)(frame + 0xccccce85) = 0x10201ad10;  /* 0x1016012e8 */
    *(uint64_t *)(frame + 0xccccce81) = 0x1a2c;  /* 0x1016012f0 */
    *(uint64_t *)(frame + 0xccccce75) = 0x10201ad10;  /* 0x1016012f4 */
    *(uint64_t *)(frame + 0xccccce71) = 0x1a32;  /* 0x1016012fc */
    *(uint64_t *)(frame + 0xccccce65) = 0x10201ad10;  /* 0x101601300 */
    *(uint64_t *)(frame + 0xccccce61) = 0x1a35;  /* 0x101601308 */
    *(uint64_t *)(frame + 0xccccce55) = 0x10201ad10;  /* 0x10160130c */
    *(uint64_t *)(frame + 0xccccce51) = 0x1a38;  /* 0x101601314 */
    *(uint64_t *)(frame + 0xccccce45) = 0x10201ad10;  /* 0x101601318 */
    *(uint64_t *)(frame + 0xccccce41) = 0x1a3c;  /* 0x101601320 */
    *(uint64_t *)(frame + 0xccccce35) = 0x10201ad10;  /* 0x101601324 */
    *(uint64_t *)(frame + 0xccccce31) = 0x1a3f;  /* 0x10160132c */
    *(uint64_t *)(frame + 0xccccce25) = 0x10201ad10;  /* 0x101601330 */
    *(uint64_t *)(frame + 0xccccce21) = 0x1a42;  /* 0x101601338 */
    *(uint64_t *)(frame + 0xccccce15) = 0x10201ad10;  /* 0x10160133c */
    *(uint64_t *)(frame + 0xccccce11) = 0x1a45;  /* 0x101601344 */
    *(uint64_t *)(frame + 0xccccce05) = 0x10201ad10;  /* 0x101601348 */
    *(uint64_t *)(frame + 0xccccce01) = 0x1a48;  /* 0x101601350 */
    *(uint64_t *)(frame + 0xcccccdf5) = 0x10201ad10;  /* 0x101601354 */
    *(uint64_t *)(frame + 0xcccccdf1) = 0x1a4b;  /* 0x10160135c */
    *(uint64_t *)(frame + 0xcccccde5) = 0x10201ad10;  /* 0x101601360 */
    *(uint64_t *)(frame + 0xcccccde1) = 0x1a4e;  /* 0x101601368 */
    *(uint64_t *)(frame + 0xcccccdd5) = 0x10201ad10;  /* 0x10160136c */
    *(uint64_t *)(frame + 0xcccccdd1) = 0x1a52;  /* 0x101601374 */
    *(uint64_t *)(frame + 0xcccccdc5) = 0x10201ad10;  /* 0x101601378 */
    *(uint64_t *)(frame + 0xcccccdc1) = 0x1a56;  /* 0x101601380 */
    *(uint64_t *)(frame + 0xcccccdb5) = 0x10201ad10;  /* 0x101601384 */
    *(uint64_t *)(frame + 0xcccccdb1) = 0x1a59;  /* 0x10160138c */
    *(uint64_t *)(frame + 0xcccccda5) = 0x10201ad10;  /* 0x101601390 */
    *(uint64_t *)(frame + 0xcccccda1) = 0x1a5c;  /* 0x101601398 */
    *(uint64_t *)(frame + 0xcccccd95) = 0x10201ad10;  /* 0x10160139c */
    *(uint64_t *)(frame + 0xcccccd91) = 0x1a60;  /* 0x1016013a4 */
    *(uint64_t *)(frame + 0xcccccd85) = 0x10201ad10;  /* 0x1016013a8 */
    *(uint64_t *)(frame + 0xcccccd81) = 0x1a63;  /* 0x1016013b0 */
    *(uint64_t *)(frame + 0xcccccd75) = 0x10201ad10;  /* 0x1016013b4 */
    *(uint64_t *)(frame + 0xcccccd71) = 0x1a66;  /* 0x1016013bc */
    *(uint64_t *)(frame + 0xcccccd65) = 0x10201ad10;  /* 0x1016013c0 */
    *(uint64_t *)(frame + 0xcccccd61) = 0x1a6b;  /* 0x1016013c8 */
    *(uint64_t *)(frame + 0xcccccd55) = 0x10201ad10;  /* 0x1016013cc */
    *(uint64_t *)(frame + 0xcccccd51) = 0x1a6e;  /* 0x1016013d4 */
    *(uint64_t *)(frame + 0xcccccd45) = 0x10201ad10;  /* 0x1016013d8 */
    *(uint64_t *)(frame + 0xcccccd41) = 0x1a71;  /* 0x1016013e0 */
    *(uint64_t *)(frame + 0xcccccd35) = 0x10201ad10;  /* 0x1016013e4 */
    *(uint64_t *)(frame + 0xcccccd31) = 0x1a7b;  /* 0x1016013ec */
    goto L_101603d5c;  /* dispatch[1] */  /* 0x1016013f4 */
    /* 0x101601428: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xccccd6b1) = 0x0;  /* 0x10160144c */
    goto L_101601488;  /* dispatch[0] */  /* 0x101601484 */
L_101601488:;
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x101601498 */
    /* 0x10160149c: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = q0; (untracked base) */  /* 0x1016014a0 */
    /* [x27 + 0x8] = q0; (untracked base) */  /* 0x1016014a0 */
    /* [x27 + 0x20] = q0; (untracked base) */  /* 0x1016014a8 */
    /* [x27 + 0x28] = q0; (untracked base) */  /* 0x1016014a8 */
    /* [x27 + 0x40] = q0; (untracked base) */  /* 0x1016014b8 */
    /* [x27 + 0x48] = q0; (untracked base) */  /* 0x1016014b8 */
    /* [x27 + 0x60] = q0; (untracked base) */  /* 0x1016014c4 */
    /* [x27 + 0x68] = q0; (untracked base) */  /* 0x1016014c4 */
    /* [x27 + 0x80] = q0; (untracked base) */  /* 0x1016014e0 */
    /* [x27 + 0x88] = q0; (untracked base) */  /* 0x1016014e0 */
    /* [x27 + 0xa0] = q0; (untracked base) */  /* 0x1016014e4 */
    /* [x27 + 0xa8] = q0; (untracked base) */  /* 0x1016014e4 */
    /* [x27 + 0xc0] = q0; (untracked base) */  /* 0x1016014e8 */
    /* [x27 + 0xc8] = q0; (untracked base) */  /* 0x1016014e8 */
    /* [x27 + 0xe0] = q0; (untracked base) */  /* 0x1016014ec */
    /* [x27 + 0xe8] = q0; (untracked base) */  /* 0x1016014ec */
    /* [x27 + 0x100] = q0; (untracked base) */  /* 0x1016014f0 */
    /* [x27 + 0x108] = q0; (untracked base) */  /* 0x1016014f0 */
    /* [x27 + 0x120] = q0; (untracked base) */  /* 0x1016014f4 */
    /* [x27 + 0x128] = q0; (untracked base) */  /* 0x1016014f4 */
    /* [x27 + 0x140] = q0; (untracked base) */  /* 0x1016014f8 */
    /* [x27 + 0x148] = q0; (untracked base) */  /* 0x1016014f8 */
    /* [x27 + 0x160] = q0; (untracked base) */  /* 0x1016014fc */
    /* [x27 + 0x170] = 0; (untracked base) */  /* 0x101601500 */
    *(uint64_t *)(frame + 0xccccd6a1) = ((0x4522ae32 / 0xa9a3d29d) + 0xa2429957 ^ 0x8f386a25 - 0x22a14d2a < 0x1b8012a1 ? 1 : 0);  /* 0x101601504 */
    if (((0x4522ae32 / 0xa9a3d29d) + 0xa2429957 ^ 0x8f386a25 - 0x22a14d2a < 0x1b8012a1 ) goto L_10160155c;  /* 0x101601518 */
    goto L_10160151c;  /* 0x101601518 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x10160151c */
    /* 0x101601520: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = q0; (untracked base) */  /* 0x101601524 */
    /* [x27 + 0x8] = q0; (untracked base) */  /* 0x101601524 */
    /* [x27 + 0x20] = q0; (untracked base) */  /* 0x101601528 */
    /* [x27 + 0x28] = q0; (untracked base) */  /* 0x101601528 */
    /* [x27 + 0x40] = q0; (untracked base) */  /* 0x10160152c */
    /* [x27 + 0x48] = q0; (untracked base) */  /* 0x10160152c */
    /* [x27 + 0x60] = q0; (untracked base) */  /* 0x101601530 */
    /* [x27 + 0x68] = q0; (untracked base) */  /* 0x101601530 */
    /* [x27 + 0x80] = q0; (untracked base) */  /* 0x101601534 */
    /* [x27 + 0x88] = q0; (untracked base) */  /* 0x101601534 */
    /* [x27 + 0xa0] = q0; (untracked base) */  /* 0x101601538 */
    /* [x27 + 0xa8] = q0; (untracked base) */  /* 0x101601538 */
    /* [x27 + 0xc0] = q0; (untracked base) */  /* 0x10160153c */
    /* [x27 + 0xc8] = q0; (untracked base) */  /* 0x10160153c */
    /* [x27 + 0xe0] = q0; (untracked base) */  /* 0x101601540 */
    /* [x27 + 0xe8] = q0; (untracked base) */  /* 0x101601540 */
    /* [x27 + 0x100] = q0; (untracked base) */  /* 0x101601544 */
    /* [x27 + 0x108] = q0; (untracked base) */  /* 0x101601544 */
    /* [x27 + 0x120] = q0; (untracked base) */  /* 0x101601548 */
    /* [x27 + 0x128] = q0; (untracked base) */  /* 0x101601548 */
    /* [x27 + 0x140] = q0; (untracked base) */  /* 0x10160154c */
    /* [x27 + 0x148] = q0; (untracked base) */  /* 0x10160154c */
    /* [x27 + 0x160] = q0; (untracked base) */  /* 0x101601550 */
    /* [x27 + 0x170] = 0; (untracked base) */  /* 0x101601554 */
    goto L_101601488;  /* 0x101601558 */
L_10160155c:;
    *(uint64_t *)(frame + 0xccccd681) = 0x0;  /* 0x1016015c0 */
    goto L_1016015d4;  /* dispatch[0] */  /* 0x1016015d0 */
L_1016015d4:;
    uint64_t v10_1600 = w22 & ~ (0xc00036b0 & ~ 0xf48164de) | (0xf48164de & ~ 0xc00036b0) ^ (0xc00036b0 & ~ 0xbe747266) | (0xbe747266 & ~ 0xc00036b0);  /* 0x101601600 */
    uint64_t v9_1604 = (0xc00036b0 & ~ 0xf48164de) | (0xf48164de & ~ 0xc00036b0) ^ (0xc00036b0 & ~ 0xbe747266) | (0xbe747266 & ~ 0xc00036b0) & ~ w22;  /* 0x101601604 */
    uint64_t v9_1624 = (v10_1600 | v9_1604) ^ (w22 & ~ 0x9bea1c06) | (0x9bea1c06 & ~ w22) & w26 + (v10_1600 | v9_1604) ^ (w22 & ~ 0x9bea1c06) | (0x9bea1c06 & ~ w22) | w26;  /* 0x101601624 */
    uint64_t v9_1650 = ((0x59c7e66d & ~ v9_1624) | (v9_1624 & ~ 0x59c7e66d) ^ (0x59c7e66d & ~ 0xc7794dbb) | (0xc7794dbb & ~ 0x59c7e66d) != 0x97486019 ? 1 : 0);  /* 0x101601650 */
    /* 0x101601658: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x23 + 0x18) = q0;  /* 0x10160165c */
    *(uint64_t *)((x23 + 0x18) + 0x8) = q0;  /* 0x10160165c */
    *(uint64_t *)((x23 + 0x18) + 0x1f) = 0;  /* 0x101601660 */
    *(uint64_t *)((x23 + 0x18) + 0x24) = q0;  /* 0x101601664 */
    *(uint64_t *)((x23 + 0x18) + 0x34) = q0;  /* 0x101601668 */
    *(uint64_t *)(frame + 0xccccd671) = v9_1650;  /* 0x10160166c */
    goto *(dispatch_10203a368[v9_1650]);  /* table 10203a368, 64 entries; first: 0x101601680, 0x10160169c, 0x10160155c, 0x1016016bc, 0x10160179c, 0x10160179c ... */  /* 0x10160167c */
    *(uint64_t *)((x23 + 0x18) + 0x1f) = 0;  /* 0x101601684 */
    /* 0x101601688: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x23 + 0x18) = q0;  /* 0x10160168c */
    *(uint64_t *)((x23 + 0x18) + 0x8) = q0;  /* 0x10160168c */
    *(uint64_t *)((x23 + 0x18) + 0x24) = q0;  /* 0x101601690 */
    *(uint64_t *)((x23 + 0x18) + 0x34) = q0;  /* 0x101601694 */
    goto L_1016015d4;  /* 0x101601698 */
L_10160169c:;
    *(uint64_t *)(frame + 0xccccd661) = 0x0;  /* 0x1016016a8 */
    goto L_10160155c;  /* dispatch[0] */  /* 0x1016016b8 */
    _bzero(x23 + 0x180, 0x86c);  /* 0x1016016c4 */
    /* 0x1016016c8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xccccccfd)) = q0;  /* 0x1016016d0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xccccccfd)) + 0x8) = q0;  /* 0x1016016d0 */
    uint64_t t_16e4 = sub_1015f4cbc(a0 + 0x28, 0x86c, x23, 0x1, a4, a5);  /* 0x1016016e4 */
    *(uint64_t *)(frame + 0xcccccce1) = (*(uint32_t *)(frame + 0xcccccd0d)) + 0x1;  /* 0x1016016f4 */
    uint64_t v8_1734 = (0x42b9a83f & ~ 0x9c927554) | (0x9c927554 & ~ 0x42b9a83f) ^ (0x42b9a83f & ~ 0xb99a17c1) | (0xb99a17c1 & ~ 0x42b9a83f) | ~ (0x9c927554 | ~ 0xb99a17c1);  /* 0x101601734 */
    *(uint64_t *)(frame + 0xccccd651) = ((v8_1734 ^ 0xa053534b) | 0xca6ac5b7 madd (v8_1734 ^ 0xa053534b) & 0xca6ac5b7 ^ 0x8cc83efe < 0x6a48fd91 ? 1 : 0);  /* 0x101601784 */
    uint64_t v8_1790 = dispatch_table_10203a388[((v8_1734 ^ 0xa053534b) | 0xca6ac5b7 madd (v8_1734 ^ 0xa053534b) & 0xca6ac5b7 ^ 0x8cc83efe < 0x6a48fd91 ? 1 : 0)];  /* 0x101601790 */
    goto *(v8_1790);  /* unresolved indirect jump */  /* 0x101601798 */
    uint64_t v8_17f8 = (0x78e320a8 & ~ 0xffffffff8cb190a5) | (0xffffffff8cb190a5 & ~ 0x78e320a8) - 0x20c071b6 - 0xc2eab1d1 + 0x20c071b6 * 0xe1ef7cec;  /* 0x1016017f8 */
    *(uint64_t *)(frame + 0xccccd641) = (v8_17f8 == 0x82069431 ? 1 : 0);  /* 0x10160180c */
    if ((v8_17f8 == 0x82069431 ) goto L_10160179c;  /* 0x10160181c */
    goto L_101601820;  /* 0x10160181c */
    *(uint64_t *)(frame + 0xccccd631) = (t_16e4 == 0x2 ? 1 : 0);  /* 0x10160182c */
    if ((t_16e4 == 0x2 ) goto L_101601f6c;  /* 0x101601840 */
    goto L_101601844;  /* 0x101601840 */
    /* 0x101601860: umull x8, w8, w9 */
    /* 0x101601884: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xccccd611) = ((0xd42c513a & ~ 0x11) | (0x11 & ~ 0xd42c513a) >> 0x3e < 0x4754596a ? 1 : 0);  /* 0x10160189c */
    *(uint64_t *)(frame + 0xccccd601) = ((0x3bcd5842 / 0x59762685) & 0xdd1b82b madd 0xda9a74fc != 0xf20ff1c3 ? 1 : 0);  /* 0x1016018e4 */
    if (((0x3bcd5842 / 0x59762685) & 0xdd1b82b madd 0xda9a74fc != 0xf20ff1c3 ) goto L_1016018f8;  /* 0x1016018f4 */
    goto L_1016018a8;  /* 0x1016018f4 */
    _CFAbsoluteTimeGetCurrent(t_16e4, 0x86c, x23);  /* 0x1016018f8 */
    /* 0x1016018fc: fmov d8, d0 */
    *(uint64_t *)(frame + 0xccccd5f1) = (t_16e4 == 0x0 ? 1 : 0);  /* 0x101601908 */
    if ((t_16e4 == 0x0 ) goto L_101601920;  /* 0x10160191c */
    goto L_101601be8;  /* 0x10160191c */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0xccccd5e1) = x0;  /* 0x101601924 */
    goto *(dispatch_10203a3e8[x0]);  /* table 10203a3e8, 64 entries; first: 0x101601aac, 0x10160193c, 0x1016019c0, 0x101601a00, 0x1016019c0, 0x101601aac ... */  /* 0x101601938 */
    uint64_t v8_1984 = (0xa4561c41 & ~ (0xff7e5d67 & ~ 0xa4d7be59)) + 0xc7e50658 + (0xf28c8c5a | ~ (0xa4561c41 & ~ (0xff7e5d67 & ~ 0xa4d7be59)));  /* 0x101601984 */
    *(uint64_t *)(frame + 0xccccd5d1) = ((v8_1984 - 0x9411a6ca) - 0xc7e50658 + 0x1 > 0xb029b467 ? 1 : 0);  /* 0x1016019ac */
    if (((v8_1984 - 0x9411a6ca) - 0xc7e50658 + 0x1 > 0xb029b467 ) goto L_101601a00;  /* 0x1016019bc */
    goto L_1016019c0;  /* 0x1016019bc */
    _memcpy(0xe3c20362, x23 + 0x18, 0x168);  /* 0x1016019d0 */
    *(uint8_t *)(0xe3c2034a) = 0x1;  /* 0x1016019d8 */
    uint64_t t_19ec = (uint64_t)_memcpy(0xe3c204e2, x23 + 0x198, 0x588);  /* 0x1016019ec */
    _memcpy(0xe3c20a6a, x23 + 0x720, 0x2cc);  /* 0x1016019fc */
    _memcpy(0xe3c20362, x23 + 0x18, 0x168);  /* 0x101601a60 */
    *(uint8_t *)(0xe3c2034a) = 0x1;  /* 0x101601a68 */
    uint64_t t_1a7c = (uint64_t)_memcpy(0xe3c204e2, x23 + 0x198, 0x588);  /* 0x101601a7c */
    _memcpy(0xe3c20a6a, x23 + 0x720, 0x2cc);  /* 0x101601a8c */
    *(uint64_t *)(frame + 0xccccd5c1) = 0x1;  /* 0x101601a90 */
    goto L_101601aac;  /* dispatch[1] */  /* 0x101601aa8 */
    /* ldrb w8, [x23 + 0x1] (untracked base) */
    *(uint64_t *)(frame + 0xccccd591) = x0;  /* 0x101601ab0 */
    goto *(dispatch_10203a418[x0]);  /* table 10203a418, 64 entries; first: 0x101601ba0, 0x101601ac8, 0x101601b58, 0x101601b78, 0x101601ba0, 0x101601b78 ... */  /* 0x101601ac4 */
    /* ldp x1, [x23 + 0x180] (untracked base) */
    uint64_t t_1ae0 = sub_10157c058((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180, x0, 0x2cc, (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x101601ae0 */
    *(uint64_t *)(frame + 0xccccd581) = 0x0;  /* 0x101601b3c */
    goto L_101601b58;  /* dispatch[0] */  /* 0x101601b54 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x1) = 0x1;  /* 0x101601b5c */
    *(uint64_t *)(frame + 0xccccd571) = 0;  /* 0x101601b64 */
    goto *(0x8008f20c01601ba0);  /* unresolved indirect jump */  /* 0x101601b74 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x1) = 0x1;  /* 0x101601b7c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x1) = 0x1;  /* 0x101601b84 */
    *(uint64_t *)(frame + 0xccccd571) = 0;  /* 0x101601b8c */
    goto *(0x8008f20c01601ba0);  /* unresolved indirect jump */  /* 0x101601b9c */
    *(uint64_t *)(frame + 0xccccd551) = *(uint8_t *)(*(uint64_t *)(frame + 0xcccccd1d));  /* 0x101601ba4 */
    goto *(dispatch_10203a448[*(uint8_t *)(*(uint64_t *)(frame + 0xcccccd1d))]);  /* table 10203a448, 64 entries; first: 0x101601be8, 0x101601bbc, 0x101601be8, 0x101601f6c, 0x101601c54, 0x101601c58 ... */  /* 0x101601bb8 */
    *(uint64_t *)(frame + 0xccccd541) = *(uint8_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x1);  /* 0x101601bc8 */
    *(uint64_t *)(frame + 0xcccccd15) = 0x1;  /* 0x101601bd8 */
    goto *(dispatch_10203a458[*(uint8_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x1)]);  /* table 10203a458, 64 entries; first: 0x101601be8, 0x101601f6c, 0x101601c54, 0x101601c58, 0x101601d24, 0x101601c54 ... */  /* 0x101601be4 */
    *(uint64_t *)(frame + 0xccccd531) = 0x1;  /* 0x101601c3c */
    goto L_101601c58;  /* dispatch[1] */  /* 0x101601c50 */
    __ZNSt3__16chrono12steady_clock3nowEv(t_1ae0, x0, 0x2cc);  /* 0x101601c54 */
    /* 0x101601c8c: umull x8, w8, w9 */
    uint64_t t_1ce8 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(0, x0, 0x2cc);  /* 0x101601ce8 */
    /* 0x101601cec: scvtf d0, x0 */
    /* 0x101601cf0: fdiv d0, d0, d10 */
    /* 0x101601cf4: fsub d0, d0, d9 */
    /* 0x101601d00: fcmp d0, d8 */
    /* 0x101601d08: ccmp w8, #0, #0, mi */
    *(uint64_t *)(frame + 0xccccd521) = 0x0;  /* 0x101601d10 */
    goto L_101601d24;  /* dispatch[0] */  /* 0x101601d20 */
    *(uint64_t *)(frame + 0xccccd511) = 0x0;  /* 0x101601d28 */
    *(uint64_t *)(frame + 0xcccccd15) = 0x1;  /* 0x101601d38 */
    goto L_101601f6c;  /* dispatch[0] */  /* 0x101601d4c */
    /* 0x101601d6c: umull x8, w8, w9 */
    uint64_t v8_1db8 = ((0x0 & ~ 0x415e3216) - (0x415e3216 & ~ 0x0) | 0x47bfc307 madd (0x0 & ~ 0x415e3216) - (0x415e3216 & ~ 0x0) & 0x47bfc307 > 0x7a62dbb ? 1 : 0);  /* 0x101601db8 */
    *(uint64_t *)(frame + 0xccccd501) = v8_1db8;  /* 0x101601dbc */
    goto *(dispatch_10203a498[v8_1db8]);  /* table 10203a498, 64 entries; first: 0x101601e24, 0x101601ddc, 0x101601e24, 0x101601e74, 0x101601ed4, 0x101601ed8 ... */  /* 0x101601dd8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xccccccf5)) = 0x2;  /* 0x101601e0c */
    *(uint64_t *)(frame + 0xccccd4f1) = ((0x694af8da & ~ 0x580878ce) != 0xdd286a3b ? 1 : 0);  /* 0x101601e10 */
    if (((0x694af8da & ~ 0x580878ce) != 0xdd286a3b ) goto L_101601e74;  /* 0x101601e20 */
    goto L_101601e24;  /* 0x101601e20 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xccccccf5)) = 0x2;  /* 0x101601e28 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xccccccf5)) = 0x2;  /* 0x101601e5c */
    *(uint64_t *)(frame + 0xccccd4f1) = ((0x694af8da & ~ 0x580878ce) != 0xdd286a3b ? 1 : 0);  /* 0x101601e60 */
    if (((0x694af8da & ~ 0x580878ce) != 0xdd286a3b ) goto L_101601e74;  /* 0x101601e70 */
    goto L_101601e24;  /* 0x101601e70 */
    uint64_t t_1e74 = sub_101603e84(*(uint64_t *)(frame + 0xccccccf5), x0, 0x2cc, (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x101601e74 */
    /* 0x101601ea8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xccccd4e1) = ((0x3caf2ae4 & ~ (0x13acff72 / 0xbce632b3)) | (0x13acff72 / 0xbce632b3) & ~ 0x3caf2ae4 >> 0x3c != 0x468a621e ? 1 : 0);  /* 0x101601ec0 */
    uint64_t v8_1ec8 = dispatch_table_10203a4b8[((0x3caf2ae4 & ~ (0x13acff72 / 0xbce632b3)) | (0x13acff72 / 0xbce632b3) & ~ 0x3caf2ae4 >> 0x3c != 0x468a621e ? 1 : 0)];  /* 0x101601ec8 */
    goto *(v8_1ec8);  /* unresolved indirect jump */  /* 0x101601ed0 */
    __ZNSt3__16chrono12steady_clock3nowEv(t_1e74, x0, 0x2cc);  /* 0x101601ed4 */
    /* 0x101601f18: umull x8, w8, w9 */
    uint64_t v25_1f2c = ((0x9a642f09 / 0xa1510806) | 0x507d4ca2 & ~ (0x9a642f09 / 0xa1510806) ^ 0x507d4ca2 - 0xbb332e58 >> 0x7 >> 0x2f > 0x7d5d87a ? 1 : 0);  /* 0x101601f2c */
    uint64_t t_1f30 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(0, x0, 0x2cc);  /* 0x101601f30 */
    /* 0x101601f38: scvtf d0, x0 */
    /* 0x101601f3c: fdiv d0, d0, d10 */
    /* 0x101601f40: fsub d0, d0, d9 */
    /* 0x101601f44: fcmp d0, d8 */
    uint64_t v10_1f48 = ((0x9a642f09 / 0xa1510806) | 0x507d4ca2 & ~ (0x9a642f09 / 0xa1510806) ^ 0x507d4ca2 - 0xbb332e58 >> 0x7 >> 0x2f < 0 ? 1 : 0);  /* 0x101601f48 */
    *(uint64_t *)(frame + 0xccccd4d1) = v25_1f2c;  /* 0x101601f4c */
    *(uint64_t *)(frame + 0xcccccd15) = 0x1;  /* 0x101601f5c */
    goto *(dispatch_10203a4c8[v25_1f2c]);  /* table 10203a4c8, 64 entries; first: 0x101601f6c, 0x101601ed4, 0x101601f94, 0x101602094, 0x101602010, 0x10160207c ... */  /* 0x101601f68 */
    *(uint64_t *)(frame + 0xccccccf1) = v10_1f48;  /* 0x101601f6c */
    *(uint64_t *)(frame + 0xcccccd0d) = *(uint32_t *)(frame + 0xccccccf1);  /* 0x101601f70 */
    *(uint64_t *)(frame + 0xccccd4a1) = (v25_1f2c == 0x0 ? 1 : 0);  /* 0x101601f80 */
    if ((v25_1f2c == 0x0 ) goto L_101602094;  /* 0x101601f90 */
    goto L_101601f94;  /* 0x101601f90 */
    uint64_t v8_1fdc = (0xc073f357 & ~ 0x9159dc0d) | (0x9159dc0d & ~ 0xc073f357) ^ (0xc073f357 & ~ 0x9a4fb156) | (0x9a4fb156 & ~ 0xc073f357) | ~ (0x9159dc0d | ~ 0x9a4fb156);  /* 0x101601fdc */
    *(uint64_t *)(frame + 0xccccd491) = ((v8_1fdc + 0xde2cbc31) > 0x894c6f6b ? 1 : 0);  /* 0x101601ffc */
    if (((v8_1fdc + 0xde2cbc31) > 0x894c6f6b ) goto L_10160207c;  /* 0x10160200c */
    goto L_101602010;  /* 0x10160200c */
L_101602010:;
    /* 0x101602038: umull x8, w8, w9 */
    /* ldr x8, [x23 + 0x190] (untracked base) */
    __ZdlPvm(v25_1f2c, x0 - v25_1f2c, 0x2cc);  /* 0x101602060 */
    *(uint64_t *)(frame + 0xccccd481) = ((0x4eb7540a / 0xba04dcd8) + 0x2ec1dbfc >> 0x3e < 0xf5dd45d4 ? 1 : 0);  /* 0x101602068 */
    if (((0x4eb7540a / 0xba04dcd8) + 0x2ec1dbfc >> 0x3e < 0xf5dd45d4 ) goto L_101602094;  /* 0x101602078 */
    goto L_10160207c;  /* 0x101602078 */
    /* ldr x8, [x23 + 0x190] (untracked base) */
    __ZdlPvm(v25_1f2c, x0 - v25_1f2c, 0x2cc);  /* 0x10160208c */
    goto L_101602010;  /* 0x101602090 */
L_101602094:;
    *(uint64_t *)(frame + 0xccccd461) = v10_1f48;  /* 0x101602098 */
    goto *(dispatch_10203a508[v10_1f48]);  /* table 10203a508, 64 entries; first: 0x1016020f0, 0x1016020b8, 0x101602304, 0x10160241c, 0x1016023a4, 0x101602378 ... */  /* 0x1016020b4 */
    *(uint64_t *)(frame + 0xcccccd0d) = (*(uint32_t *)(frame + 0xcccccd0d)) + 0x1;  /* 0x1016020b8 */
    *(uint64_t *)(frame + 0xccccccf1) = *(uint32_t *)(frame + 0xccccccf1);  /* 0x1016020bc */
    *(uint64_t *)(frame + 0xccccd6c1) = (0x1 == (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1016020dc */
    if ((0x1 == (*(uint64_t *)(a0 + 0x20)) ) goto L_1016013f8;  /* 0x1016020ec */
    goto L_1016020f0;  /* 0x1016020ec */
    *(uint64_t *)(frame + 0xcccccd0d) = *(uint32_t *)(frame + 0xccccccf1);  /* 0x1016020f0 */
    uint64_t t_20f4 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(0, x0 - v25_1f2c, 0x2cc);  /* 0x1016020f4 */
    __ZNSt3__15mutex4lockEv(0x102013360, x0 - v25_1f2c, 0x2cc);  /* 0x101602104 */
    *(uint8_t *)(0x1020f6000 + 0xb69) = 0;  /* 0x10160210c */
    *(uint64_t *)(frame + 0xccccd3e1) = (0x1 == (*(uint64_t *)(0xc7794dbb + 0x20)) ? 1 : 0);  /* 0x10160212c */
    if ((0x1 == (*(uint64_t *)(0xc7794dbb + 0x20)) ) goto L_101602144;  /* 0x101602140 */
    goto L_101603890;  /* 0x101602140 */
    /* 0x101602144: scvtf d0, x23 */
    /* 0x101602148: fdiv d0, d0, d10 */
    /* 0x101602158: fsub d8, d0, d9 */
    *(uint64_t *)(frame + 0xccccd3c1) = 0x1;  /* 0x10160215c */
    /* 0x10160219c: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0xccccd3b1) = (0x5864ca42 > (0xbbe98189 | ~ (0x4284acd6 | ~ 0xbbc4410a)) + 0x8e732581 - 0x0 + 0x0 ? 1 : 0);  /* 0x1016021b4 */
    if ((0x5864ca42 > (0xbbe98189 | ~ (0x4284acd6 | ~ 0xbbc4410a)) + 0x8e732581 - 0x0 + 0x0 ) goto L_1016021c8;  /* 0x1016021c4 */
    goto L_101602184;  /* 0x1016021c4 */
    uint64_t t_21c8 = (uint64_t)_CFAbsoluteTimeGetCurrent(0, x0 - v25_1f2c, 0x2cc);  /* 0x1016021c8 */
    /* 0x101602218: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xccccd3a1) = (0x81994df8 < (0x607fa4ae | ~ 0x1a23e877) ^ 0xb18c5d7 + 0x2f4118c8 - 0x0 + 0x0 ? 1 : 0);  /* 0x101602240 */
    if ((0x81994df8 < (0x607fa4ae | ~ 0x1a23e877) ^ 0xb18c5d7 + 0x2f4118c8 - 0x0 + 0x0 ) goto L_10160373c;  /* 0x10160225c */
    goto L_101603778;  /* 0x10160225c */
    goto L_1016033e4;  /* 0x101602264 */
L_101602268:;
    *(uint64_t *)(frame + 0xcccccfa1) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) == 0x0 ? 1 : 0);  /* 0x10160227c */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) == 0x0 ) goto L_101602500;  /* 0x10160228c */
    goto L_1016024d4;  /* 0x10160228c */
    *(uint64_t *)(frame + 0xccccd451) = ((frame + 0xcccccdb5) == 0x0 ? 1 : 0);  /* 0x1016022a0 */
    if (((frame + 0xcccccdb5) == 0x0 ) goto L_10160241c;  /* 0x1016022b0 */
    goto L_101602304;  /* 0x1016022b0 */
    *(uint64_t *)(frame + 0xccccd451) = ((frame + 0xcccccdb5) == 0x0 ? 1 : 0);  /* 0x1016022c4 */
    if (((frame + 0xcccccdb5) == 0x0 ) goto L_10160241c;  /* 0x1016022d8 */
    goto L_101602304;  /* 0x1016022d8 */
    *(uint64_t *)(frame + 0xccccd451) = ((frame + 0xcccccdb5) == 0x0 ? 1 : 0);  /* 0x1016022ec */
    if (((frame + 0xcccccdb5) == 0x0 ) goto L_10160241c;  /* 0x101602300 */
    goto L_101602304;  /* 0x101602300 */
    /* 0x101602328: umull x8, w8, w9 */
    /* 0x101602344: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xccccd441) = (0x4ecfa8ad < (0x721fac29 / 0x8ee47) >> 0x3e * 0x56d4f6b2 - 0x0 + 0x0 ? 1 : 0);  /* 0x101602364 */
    if ((0x4ecfa8ad < (0x721fac29 / 0x8ee47) >> 0x3e * 0x56d4f6b2 - 0x0 + 0x0 ) goto L_101602378;  /* 0x101602374 */
    goto L_1016023a4;  /* 0x101602374 */
    __ZdlPvm(frame + 0xcccccdb5, (*(uint64_t *)(t_20f4 + 0x190)) + 0x74be293a870d511f - (frame + 0xcccccdb5) - 0x74be293a870d511f, 0x2cc);  /* 0x1016023a0 */
    /* 0x1016023cc: umull x8, w8, w9 */
    __ZdlPvm(frame + 0xcccccdb5, (*(uint64_t *)(t_20f4 + 0x190)) - (frame + 0xcccccdb5), 0x2cc);  /* 0x101602404 */
    *(uint64_t *)(frame + 0xccccd431) = ((0x5edff7d ubfx 0x39) & ~ 0xf96cf3b5 << 0x1 - (0x5edff7d ubfx 0x39) ^ 0xf96cf3b5 > 0xcb6d64dd ? 1 : 0);  /* 0x101602408 */
    uint64_t v8_2410 = dispatch_table_10203a538[((0x5edff7d ubfx 0x39) & ~ 0xf96cf3b5 << 0x1 - (0x5edff7d ubfx 0x39) ^ 0xf96cf3b5 > 0xcb6d64dd ? 1 : 0)];  /* 0x101602410 */
    goto *(v8_2410);  /* unresolved indirect jump */  /* 0x101602418 */
    *(uint64_t *)(frame + 0xccccd411) = 0;  /* 0x101602434 */
    uint64_t v15_247c = (0x9eef69c9 & ~ 0x700d770f) | (0x700d770f & ~ 0x9eef69c9) ^ (0x9eef69c9 & ~ 0x760a5c7f) | (0x760a5c7f & ~ 0x9eef69c9) | ~ (0x700d770f | ~ 0x760a5c7f);  /* 0x10160247c */
    /* 0x101602480: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xccccd401) = ((v15_247c >> 0x3d) & ~ 0xe4c45718 | ~ 0x9d84713b != 0xef4fdfa ? 1 : 0);  /* 0x10160249c */
    if (((v15_247c >> 0x3d) & ~ 0xe4c45718 | ~ 0x9d84713b != 0xef4fdfa ) goto L_1016024b0;  /* 0x1016024ac */
    goto L_101602450;  /* 0x1016024ac */
    *(uint64_t *)(frame + 0xcccccfa1) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) == 0x0 ? 1 : 0);  /* 0x1016024c0 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) == 0x0 ) goto L_101602500;  /* 0x1016024d0 */
    goto L_1016024d4;  /* 0x1016024d0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x188) = *(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180);  /* 0x1016024d8 */
    uint64_t v8_24f4 = (*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x190)) - 0x46f94f190a0d5fa4 - (*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180));  /* 0x1016024f4 */
    __ZdlPvm(*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180), v8_24f4 + 0x46f94f190a0d5fa4, 0x760a5c7f & ~ 0x9eef69c9);  /* 0x1016024fc */
    *(uint64_t *)(frame + 0xcccccf81) = 0x1;  /* 0x101602548 */
    uint64_t v15_2598 = (0x8553048a | ~ (0xed7f168b | ~ 0x8553ed8e)) ^ 0x248318ad & ~ 0x5eb4fb52 * (0x5eb4fb52 & (0x8553048a | ~ (0xed7f168b | ~ 0x8553ed8e)) ^ 0xdb7ce752);  /* 0x101602598 */
    uint64_t v15_25a4 = (0x8553048a | ~ (0xed7f168b | ~ 0x8553ed8e)) ^ 0x248318ad | 0x5eb4fb52 madd (0x8553048a | ~ (0xed7f168b | ~ 0x8553ed8e)) ^ 0x248318ad & 0x5eb4fb52;  /* 0x1016025a4 */
    *(uint64_t *)(frame + 0xcccccf71) = ((v15_25a4 & ~ 0x3bd18dc8) << 0x1 - (v15_25a4 ^ 0x3bd18dc8) < 0x79b97239 ? 1 : 0);  /* 0x1016025c0 */
    if (((v15_25a4 & ~ 0x3bd18dc8) << 0x1 - (v15_25a4 ^ 0x3bd18dc8) < 0x79b97239 ) goto L_101602570;  /* 0x1016025d0 */
    goto L_1016025d4;  /* 0x1016025d0 */
    __Unwind_Resume(*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180), v8_24f4 + 0x46f94f190a0d5fa4, 0x760a5c7f & ~ 0x9eef69c9);  /* 0x1016025d8 */
    *(uint64_t *)(frame + 0xccccd221) = 0x3bd18dc8;  /* 0x1016025dc */
    switch (0x3bd18dc8) {  /* table 0x80081c2801606a28 */  /* 0x1016025ec */
    }
    /* 0x1016025f0: movi d0, #0000000000000000 */
    /* 0x101602624: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xccccd1e1) = 0x1;  /* 0x10160263c */
    switch (0x1) {  /* table 0x80081c28016066e0 */  /* 0x101602650 */
    }
    *(uint64_t *)(frame + 0xccccd121) = (*(uint32_t *)(frame + 0xccccccf1)) & 0x1;  /* 0x10160265c */
    switch ((*(uint32_t *)(frame + 0xccccccf1)) & 0x1) {  /* table 0x80081c2801606348 */  /* 0x101602674 */
    }
    *(uint64_t *)(frame + 0xccccd111) = 0x0;  /* 0x1016026d4 */
    goto L_1016026ec;  /* dispatch[0] */  /* 0x1016026e8 */
    uint64_t v11_2720 = (0x297dde18 / 0x5da1aa7) | 0x63bc3d39 madd (0x297dde18 / 0x5da1aa7) & 0x63bc3d39 & ~ 0xd08baf95 * (0xd08baf95 & ~ (0x297dde18 / 0x5da1aa7) | 0x63bc3d39 madd (0x297dde18 / 0x5da1aa7) & 0x63bc3d39);  /* 0x101602720 */
    uint64_t v10_272c = (0x297dde18 / 0x5da1aa7) | 0x63bc3d39 madd (0x297dde18 / 0x5da1aa7) & 0x63bc3d39 | 0xd08baf95 madd (0x297dde18 / 0x5da1aa7) | 0x63bc3d39 madd (0x297dde18 / 0x5da1aa7) & 0x63bc3d39 & 0xd08baf95;  /* 0x10160272c */
    /* 0x101602738: umull x10, w10, w11 */
    /* ldr x10, [x26 + 0xb50] (untracked base) */
    *(uint64_t *)(frame + 0xccccd101) = ((v10_272c >> 0x3b) == 0xf70a895c ? 1 : 0);  /* 0x101602758 */
    if (((v10_272c >> 0x3b) == 0xf70a895c ) goto L_1016026ec;  /* 0x101602768 */
    goto L_10160276c;  /* 0x101602768 */
    *(uint64_t *)(frame + 0xccccd0f1) = (x0 == (*(uint64_t *)(frame + 0xccccce1d)) ? 1 : 0);  /* 0x101602774 */
    if ((x0 == (*(uint64_t *)(frame + 0xccccce1d)) ) goto L_10160278c;  /* 0x101602788 */
    goto L_101603984;  /* 0x101602788 */
    *(uint64_t *)(frame + 0xccccd0e1) = 0x0;  /* 0x1016027e4 */
    goto L_101602818;  /* dispatch[0] */  /* 0x1016027f8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) + 0xb00) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) + 0xb00)) - 0xdeb86f50 + 0x1 + 0xdeb86f50;  /* 0x101602814 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) + 0xb00) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) + 0xb00)) + 0x1;  /* 0x101602858 */
    *(uint64_t *)(frame + 0xccccd0d1) = 0x1;  /* 0x10160285c */
    goto L_101602870;  /* dispatch[1] */  /* 0x10160286c */
    *(uint64_t *)(frame + 0xccccd0c1) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) + 0xb00)) > 0x0 ? 1 : 0);  /* 0x101602878 */
    uint64_t v8_2884 = dispatch_table_10203a808[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) + 0xb00)) > 0x0 ? 1 : 0)];  /* 0x101602884 */
    goto *(v8_2884);  /* unresolved indirect jump */  /* 0x10160288c */
    *(uint64_t *)(frame + 0xccccd0b1) = ((0xd05a0a54 / 0x23f0ced1) + 0x7ac04aed & 0xaa0834a6 < 0x8b94bf80 ? 1 : 0);  /* 0x1016028ec */
    if (((0xd05a0a54 / 0x23f0ced1) + 0x7ac04aed & 0xaa0834a6 < 0x8b94bf80 ) goto L_101603b64;  /* 0x1016028fc */
    goto L_101603b38;  /* 0x1016028fc */
    *(uint64_t *)(frame + 0xccccd311) = 0x87936c42;  /* 0x101602908 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1acb6132 + 0x560)) + 0x87936c42));  /* unresolved indirect jump */  /* 0x101602924 */
    *(uint64_t *)(frame + 0xccccd2d1) = ((0xbadb0819 / 0xb264f734) | 0x2d1715b + 0x96d88115 | ~ 0x6de3f8dc == 0x792762e7 ? 1 : 0);  /* 0x101602984 */
    if (((0xbadb0819 / 0xb264f734) | 0x2d1715b + 0x96d88115 | ~ 0x6de3f8dc == 0x792762e7 ) goto L_1016029a4;  /* 0x1016029a0 */
    goto L_1016029b4;  /* 0x1016029a0 */
    *(uint64_t *)(0x1020f6ab8 + 0x18) = *(uint64_t *)(frame + 0xcccccddd);  /* 0x1016029a8 */
    *(uint64_t *)(0x1020f6ab8) = *(uint64_t *)(frame + 0xcccccded);  /* 0x1016029b0 */
    uint64_t v12_29f4 = (0xa2647ee8 / 0x763bdfba) | 0xabea8ba2 madd (0xa2647ee8 / 0x763bdfba) & 0xabea8ba2 | 0x535f626f & ~ 0x4357b6d * (0x4357b6d & ~ (0xa2647ee8 / 0x763bdfba) | 0xabea8ba2 madd (0xa2647ee8 / 0x763bdfba) & 0xabea8ba2 | 0x535f626f);  /* 0x1016029f4 */
    uint64_t v11_2a00 = (0xa2647ee8 / 0x763bdfba) | 0xabea8ba2 madd (0xa2647ee8 / 0x763bdfba) & 0xabea8ba2 | 0x535f626f | 0x4357b6d madd (0xa2647ee8 / 0x763bdfba) | 0xabea8ba2 madd (0xa2647ee8 / 0x763bdfba) & 0xabea8ba2 | 0x535f626f & 0x4357b6d;  /* 0x101602a00 */
    *(uint64_t *)(0x1020f6ab8 + 0x18) = *(uint64_t *)(frame + 0xcccccddd);  /* 0x101602a18 */
    *(uint64_t *)(0x1020f6ab8) = *(uint64_t *)(frame + 0xcccccded);  /* 0x101602a20 */
    *(uint64_t *)(frame + 0xccccd2c1) = (v11_2a00 != 0xd36f5951 ? 1 : 0);  /* 0x101602a24 */
    if ((v11_2a00 != 0xd36f5951 ) goto L_101602a38;  /* 0x101602a34 */
    goto L_1016029b4;  /* 0x101602a34 */
    *(uint64_t *)(frame + 0xccccd2b1) = frame + 0xcccccdb5;  /* 0x101602a38 */
    goto *(dispatch_10203a668[frame + 0xcccccdb5]);  /* table 10203a668, 64 entries; first: 0x10160348c, 0x101602a4c, 0x1016034f8, 0x1016034f8, 0x1016034f8, 0x101603568 ... */  /* 0x101602a48 */
    /* 0x101602a70: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xccccd241) = 0x1;  /* 0x101602a94 */
    goto L_101602aac;  /* dispatch[1] */  /* 0x101602aa4 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x101602aa8 */
    /* 0x101602ae0: umull x10, w9, w10 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x101602b0c */
    *(uint64_t *)(frame + 0xccccd231) = ((0x2a286119 & ~ 0x857012b9) << 0x1 - 0xaf5873a0 | ~ 0xd075687b - 0x0 + 0x0 + 0x351ae13b < 0xefb08336 ? 1 : 0);  /* 0x101602b14 */
    uint64_t v10_2b1c = dispatch_table_10203a6d8[((0x2a286119 & ~ 0x857012b9) << 0x1 - 0xaf5873a0 | ~ 0xd075687b - 0x0 + 0x0 + 0x351ae13b < 0xefb08336 ? 1 : 0)];  /* 0x101602b1c */
    goto *(v10_2b1c);  /* unresolved indirect jump */  /* 0x101602b24 */
    *(uint64_t *)(frame + 0xccccd301) = ((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0);  /* 0x101602b7c */
    if (((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ) goto L_1016035d0;  /* 0x101602b9c */
    goto L_101603608;  /* 0x101602b9c */
    goto L_1016033e4;  /* 0x101602ba0 */
L_101602ba4:;
    *(uint64_t *)(frame + 0xccccd721) = 0x0;  /* 0x101602bec */
    goto L_101602c04;  /* dispatch[0] */  /* 0x101602c00 */
L_101602c04:;
    /* 0x101602c5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) = q0;  /* 0x101602c60 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x8) = q0;  /* 0x101602c60 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x1f) = 0;  /* 0x101602c64 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x24) = q0;  /* 0x101602c68 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x34) = q0;  /* 0x101602c6c */
    *(uint64_t *)(frame + 0xccccd711) = ((0x85846c95be491368 | ~ (frame + 0xcccccdb5) + 0x34777b) ^ 0x6d35ce65 < 0xeb8f6a16 ? 1 : 0);  /* 0x101602c70 */
    if (((0x85846c95be491368 | ~ (frame + 0xcccccdb5) + 0x34777b) ^ 0x6d35ce65 < 0xeb8f6a16 ) goto L_101602ca0;  /* 0x101602c80 */
    goto L_101602c84;  /* 0x101602c80 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x1f) = 0;  /* 0x101602c88 */
    /* 0x101602c8c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) = q0;  /* 0x101602c90 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x8) = q0;  /* 0x101602c90 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x24) = q0;  /* 0x101602c94 */
    *(uint64_t *)((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)] + 0xf96cf3b5) + 0x34) = q0;  /* 0x101602c98 */
    goto L_101602c04;  /* 0x101602c9c */
L_101602ca0:;
    uint64_t v9_2ca8 = ((dispatch_table_10203a618[((0x800360a & ~ 0x167f2d5fe462ca49) | 0xe462c841 == 0x1391c65e ? 1 : 0)]) + 0x48 == 0x180 ? 1 : 0);  /* 0x101602ca8 */
    *(uint64_t *)(frame + 0xccccd701) = v9_2ca8;  /* 0x101602cac */
    goto *(dispatch_10203a2f8[v9_2ca8]);  /* table 10203a2f8, 64 entries; first: 0x101602ba4, 0x101602cc4, 0x1016039cc, 0x1016039b0, 0x1016020b8, 0x1016039b0 ... */  /* 0x101602cc0 */
    *(uint64_t *)(frame + 0xccccccd5) = dispatch_table_10203a8f8[((v15_25a4 & ~ 0x3bd18dc8) << 0x1 - (v15_25a4 ^ 0x3bd18dc8) < 0x79b97239 ? 1 : 0)];  /* 0x101602cc4 */
    uint64_t v8_2d28 = (0xf30aed3c & ~ (0x5fdf4c59 & ~ 0x1dfdf59 - 0xbddfdf59)) | (0x5fdf4c59 & ~ 0x1dfdf59 - 0xbddfdf59) & ~ 0xf30aed3c + 0x5f85e55b;  /* 0x101602d28 */
    *(uint64_t *)(frame + 0xccccd6f1) = (v8_2d28 > 0xbf17a2f9 ? 1 : 0);  /* 0x101602d3c */
    if ((v8_2d28 > 0xbf17a2f9 ) goto L_1016039b0;  /* 0x101602d54 */
    goto L_1016039cc;  /* 0x101602d54 */
    *(uint64_t *)(frame + 0xccccd041) = 0x0;  /* 0x101602db0 */
    goto L_101602dc8;  /* dispatch[0] */  /* 0x101602dc4 */
    *(uint64_t *)(frame + 0xccccd031) = 0;  /* 0x101602dcc */
    goto *(0x8008f20c01602de0);  /* unresolved indirect jump */  /* 0x101602ddc */
    /* 0x101602de0: fsub d0, d0, d1 */
    /* 0x101602de4: fmov d1, #1.00000000 */
    /* 0x101602de8: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xccccd021) = 0x0;  /* 0x101602df0 */
    goto L_101603418;  /* dispatch[0] */  /* 0x101602e04 */
    *(uint64_t *)(frame + 0xccccd171) = 0x0;  /* 0x101602e78 */
    goto L_101603a78;  /* dispatch[0] */  /* 0x101602e8c */
    *(uint64_t *)(frame + 0xccccd381) = sp + (*(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602e90 */
    goto *(dispatch_10203a5b8[sp + (*(uint32_t *)(0x330dfc67 + 0xae0))]);  /* table 10203a5b8, 64 entries; first: 0x101603044, 0x101602eb4, 0x101602f80, 0x101602f2c, 0x101602f80, 0x101603044 ... */  /* 0x101602eb0 */
    *(uint64_t *)(frame + 0xccccd371) = 0x1;  /* 0x101602f10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x330dfc67 + 0xae0))) + 0x5c0)) + 0x1));  /* unresolved indirect jump */  /* 0x101602f28 */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x330dfc67 + 0xae0)), *(uint32_t *)(0x330dfc67 + 0xae0) + 0x9ecd2a26, *(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602f40 */
    *(uint8_t *)(*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) = *(uint32_t *)(0x330dfc67 + 0xae0);  /* 0x101602f48 */
    uint64_t t_2f5c = (uint64_t)_memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x330dfc67 + 0xae0)), *(uint32_t *)(0x330dfc67 + 0xae0) + 0x9ecd2a26, *(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602f5c */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x330dfc67 + 0xae0)), *(uint32_t *)(0x330dfc67 + 0xae0) + 0x9ecd2a26, *(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602f6c */
    /* 0x101602f74: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60))) = *(uint32_t *)(0x559fae67 + 0x60);  /* 0x101602f7c */
    /* 0x101602fc0: umull x8, w8, w9 */
    uint64_t v8_2fc4 = (0x170c2889 & ~ 0x36229669 - 0x170c2889 + 0x212ebee0) madd 0x895c0000 + 0x1141e0000 >> (*(uint32_t *)(0x559fae67 + 0x60));  /* 0x101602fc4 */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)), *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101602fec */
    *(uint8_t *)(*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) = *(uint32_t *)(0x559fae67 + 0x60);  /* 0x101602ff4 */
    uint64_t t_3008 = (uint64_t)_memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)), *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603008 */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)), *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603018 */
    /* 0x101603024: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60))) = *(uint32_t *)(0x559fae67 + 0x60);  /* 0x10160302c */
    *(uint64_t *)(frame + 0xccccd361) = (v8_2fc4 < 0xce840000 ? 1 : 0);  /* 0x101603030 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x5b0)) + (v8_2fc4 < 0xce840000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603040 */
    *(uint64_t *)(frame + 0xccccd331) = 0x1;  /* 0x101603088 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x580)) + 0x1));  /* unresolved indirect jump */  /* 0x10160309c */
    uint64_t v10_30ec = (0x56ce0000 & ~ 0x81b6782a) | (0x81b6782a & ~ 0x56ce0000) ^ (0x56ce0000 & ~ 0x335b92b9) | (0x335b92b9 & ~ 0x56ce0000) | ~ (0x81b6782a | ~ 0x335b92b9);  /* 0x1016030ec */
    /* 0x101603110: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xccccd271) = ((v10_30ec & 0x130b0000) * 0x9e7d0000 >> (*(uint32_t *)(0x559fae67 + 0x60)) != 0x9a310000 ? 1 : 0);  /* 0x101603128 */
    uint64_t v10_3130 = dispatch_table_10203a6a8[((v10_30ec & 0x130b0000) * 0x9e7d0000 >> (*(uint32_t *)(0x559fae67 + 0x60)) != 0x9a310000 ? 1 : 0)];  /* 0x101603130 */
    goto *(v10_3130);  /* unresolved indirect jump */  /* 0x101603138 */
    *(uint64_t *)(0xc1020000 + 0xb00) = 0;  /* 0x10160313c */
    /* 0x101603160: umull x10, w10, w11 */
    uint64_t v10_3180 = ((0xdc2329b5 >> (*(uint32_t *)(0x559fae67 + 0x60))) >> (*(uint32_t *)(0x559fae67 + 0x60)) | ~ 0x10e0000 | ~ 0x36200000 == 0x8a130000 ? 1 : 0);  /* 0x101603180 */
    *(uint64_t *)(0xc1020000 + 0xb00) = 0;  /* 0x101603184 */
    *(uint64_t *)(frame + 0xccccd261) = v10_3180;  /* 0x101603188 */
    goto *(dispatch_10203a6b8[v10_3180]);  /* table 10203a6b8, 64 entries; first: 0x10160319c, 0x101603140, 0x101602aa8, 0x101602aac, 0x101602aac, 0x1016025dc ... */  /* 0x101603198 */
    *(uint64_t *)(frame + 0xccccd211) = ((0x56d3e349 / 0xd0a54f2) + 0x7fae0000 | 0x75d90000 < 0xc8650000 ? 1 : 0);  /* 0x1016031f0 */
    *(uint64_t *)(frame + 0xccccd201) = ((0xe4bbe235 | ~ 0x297a0000) | ~ (0x297a0000 | ~ 0xe4bbe235) < 0x3c030000 ? 1 : 0);  /* 0x101603230 */
    if (((0xe4bbe235 | ~ 0x297a0000) | ~ (0x297a0000 | ~ 0xe4bbe235) < 0x3c030000 ) goto L_101603204;  /* 0x101603240 */
    goto L_101603244;  /* 0x101603240 */
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603248 */
    /* 0x101603254: fadd d0, d0, d1 */
    /* 0x101603288: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xccccd1e1) = ((0x79dffddd >> 0xcccccccd) < 0xceb8cccd ? 1 : 0);  /* 0x1016032a0 */
    uint64_t v9_32a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x430)) + ((0x79dffddd >> 0xcccccccd) < 0xceb8cccd ? 1 : 0));  /* 0x1016032a8 */
    goto *(v9_32a8);  /* unresolved indirect jump */  /* 0x1016032b0 */
    /* 0x101603308: umull x10, w10, w11 */
    uint64_t v10_330c = (0xb57bcccd | ~ (0xf8785484 / 0xb73dd167) + 0x6e84cccd) & (0xf8785484 / 0xb73dd167) + 0x6e84cccd | 0x4a84cccd >> 0xcccccccd;  /* 0x10160330c */
    *(uint64_t *)(frame + 0xccccd1a1) = (v10_330c != 0xc6cacccd ? 1 : 0);  /* 0x101603320 */
    *(uint64_t *)(frame + 0xccccd191) = 0x1;  /* 0x101603350 */
    goto L_101603364;  /* dispatch[1] */  /* 0x101603360 */
    *(uint64_t *)(frame + 0xccccd181) = 0x1;  /* 0x10160336c */
    goto L_101602e08;  /* dispatch[1] */  /* 0x101603380 */
    /* 0x1016033a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xccccd321) = ((0xb69cc071 & ~ 0xeb82789) | (0xeb82789 & ~ 0xb69cc071) >> 0xcccccccd | 0xf60bcccd > 0x8d0bcccd ? 1 : 0);  /* 0x1016033d0 */
    uint64_t v9_33d8 = dispatch_table_49a48826a3dffe86[((0xb69cc071 & ~ 0xeb82789) | (0xeb82789 & ~ 0xb69cc071) >> 0xcccccccd | 0xf60bcccd > 0x8d0bcccd ? 1 : 0)];  /* 0x1016033d8 */
    goto *(v9_33d8);  /* unresolved indirect jump */  /* 0x1016033e0 */
L_1016033e4:;
    uint64_t t_33f0 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1cecdfccd, *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x1016033f0 */
    *(uint64_t *)(frame + 0xcccccfa1) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) == 0xcccccccd ? 1 : 0);  /* 0x101603404 */
    uint64_t v8_340c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x1f0)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xcccccd1d)) + 0x180)) == 0xcccccccd ? 1 : 0));  /* 0x10160340c */
    goto *(v8_340c);  /* unresolved indirect jump */  /* 0x101603414 */
    *(uint64_t *)(frame + 0xccccd011) = 0x1;  /* 0x10160346c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x260)) + 0x1));  /* unresolved indirect jump */  /* 0x101603488 */
    /* 0x1016034bc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xccccd2a1) = ((0x26412d57 / 0x273b0391) * 0xacd8cccd >> 0xcccccccd | 0xa0a5cccd > 0xb6b7cccd ? 1 : 0);  /* 0x1016034e0 */
    if (((0x26412d57 / 0x273b0391) * 0xacd8cccd >> 0xcccccccd | 0xa0a5cccd > 0xb6b7cccd ) goto L_1016034f8;  /* 0x1016034f4 */
    goto L_1016034f8;  /* 0x1016034f4 */
    uint64_t v9_352c = (0x4d14cccd & ~ (0x9cee5653 & ~ 0x44b18afa - 0x1754e32fc) + 0xc650cccd) | (0x9cee5653 & ~ 0x44b18afa - 0x1754e32fc) + 0xc650cccd & ~ 0x4d14cccd;  /* 0x10160352c */
    /* 0x101603538: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xccccd291) = ((v9_352c >> 0xcccccccd) != 0x7d12cccd ? 1 : 0);  /* 0x101603554 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x199999e7a)) + ((v9_352c >> 0xcccccccd) != 0x7d12cccd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603564 */
    *(uint64_t *)(frame + 0xccccd281) = *(uint8_t *)(0x9ecd2a26 + 0x1);  /* 0x101603568 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x199999e6a)) + *(uint8_t *)(0x9ecd2a26 + 0x1)));  /* unresolved indirect jump */  /* 0x10160357c */
    *(uint64_t *)(frame + 0xccccd2e1) = (*(uint64_t *)((*(uint64_t *)(frame + 0x199999e6a)) + *(uint8_t *)(0x9ecd2a26 + 0x1))) & 0xcccccccd;  /* 0x101603584 */
    uint64_t v8_3594 = *(uint64_t *)((*(uint64_t *)(frame + 0x199999eca)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x199999e6a)) + *(uint8_t *)(0x9ecd2a26 + 0x1))) & 0xcccccccd);  /* 0x101603594 */
    goto *(v8_3594);  /* unresolved indirect jump */  /* 0x1016035a4 */
    /* 0x1016035a8: fsub d1, d0, d1 */
    /* 0x1016035ac: fmov d2, #1.00000000 */
    /* 0x1016035b0: fcmp d1, d2 */
    *(uint64_t *)(frame + 0xccccd051) = ((v9_352c >> 0xcccccccd) < 0x7d12cccd ? 1 : 0);  /* 0x1016035b8 */
    switch (((v9_352c >> 0xcccccccd) < 0x7d12cccd ? 1 : 0)) {  /* table 0x80081723016045e4 */  /* 0x1016035cc */
    }
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x1016035d4 */
    uint64_t t_35e4 = sub_10154915c(*(uint32_t *)(0x9ecd2a26 + 0x10) + 0x1020f6000, *(uint32_t *)(0x9ecd2a26 + 0x10) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60), (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x1016035e4 */
    *(uint8_t *)(0x1020f6000) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x1016035ec */
    *(uint64_t *)(0x1020f6000 + 0xf) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x1016035f4 */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0xa08) = *(uint64_t *)((v8_2fc4 < 0xce840000 ? 1 : 0) + 0x28);  /* 0x1016035fc */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0x9f0) = *(uint64_t *)((v8_2fc4 < 0xce840000 ? 1 : 0) + 0x38);  /* 0x101603604 */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x101603658 */
    uint64_t t_3668 = sub_10154915c(*(uint32_t *)(0x9ecd2a26 + 0x10) + 0x1020f6000, *(uint32_t *)(0x9ecd2a26 + 0x10) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60), (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x101603668 */
    *(uint8_t *)(0x1020f6000) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x101603670 */
    *(uint64_t *)(0x1020f6000 + 0xf) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x101603678 */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0xa08) = *(uint64_t *)((v8_2fc4 < 0xce840000 ? 1 : 0) + 0x28);  /* 0x101603684 */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0x9f0) = *(uint64_t *)((v8_2fc4 < 0xce840000 ? 1 : 0) + 0x38);  /* 0x10160368c */
    *(uint64_t *)(frame + 0xccccd2f1) = ((0x484f99c6 & ~ 0x3af1ef8c - 0x484f99c6 + 0x15329764a) & (frame + 0x19999999a) | 0xc8350000 != 0xcec90000 ? 1 : 0);  /* 0x101603690 */
    uint64_t v9_3698 = dispatch_table_0[((0x484f99c6 & ~ 0x3af1ef8c - 0x484f99c6 + 0x15329764a) & (frame + 0x19999999a) | 0xc8350000 != 0xcec90000 ? 1 : 0)];  /* 0x101603698 */
    goto *(v9_3698);  /* unresolved indirect jump */  /* 0x1016036a0 */
    *(uint64_t *)(frame + 0xccccd071) = 0;  /* 0x1016036bc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2c0)));  /* unresolved indirect jump */  /* 0x1016036d0 */
    uint64_t v11_3708 = (0x11eec219 / 0xa06c0e02) | 0xf2780000 madd (0x11eec219 / 0xa06c0e02) & 0xf2780000 & ~ (0xb7a10000 ^ (0x11eec219 / 0xa06c0e02) | 0xf2780000 madd (0x11eec219 / 0xa06c0e02) & 0xf2780000);  /* 0x101603708 */
    *(uint64_t *)(frame + 0xccccd061) = ((v11_3708 | ~ 0xa8d30000) != 0x8c730000 ? 1 : 0);  /* 0x101603728 */
    uint64_t v11_3730 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + ((v11_3708 | ~ 0xa8d30000) != 0x8c730000 ? 1 : 0));  /* 0x101603730 */
    goto *(v11_3730);  /* unresolved indirect jump */  /* 0x101603738 */
    /* 0x10160373c: fmov d1, #0.50000000 */
    /* 0x101603740: fmul d1, d8, d1 */
    /* 0x101603748: fminnm d1, d1, d2 */
    /* 0x101603750: fmaxnm d1, d1, d2 */
    /* 0x101603754: fadd d1, d1, d0 */
    /* 0x10160375c: fcmp d2, d1 */
    /* 0x101603760: fcsel d1, d1, d2, mi */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8);  /* 0x101603764 */
    *(uint16_t *)((0x11eec219 / 0xa06c0e02) & 0xf2780000) = *(uint16_t *)(t_3668);  /* 0x10160376c */
    *(uint8_t *)((0x11eec219 / 0xa06c0e02) & 0xf2780000 + 0x2) = *(uint8_t *)(t_3668 + 0x2);  /* 0x101603774 */
    /* 0x1016037a0: umull x14, w14, w15 */
    uint64_t v14_37a4 = (0xf5234ca0 | ~ 0xf90a7941) & ~ (0xf5234ca0 & ~ 0xf90a7941) >> (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8));  /* 0x1016037a4 */
    /* 0x1016037c4: fmov d1, #0.50000000 */
    /* 0x1016037c8: fmul d1, d8, d1 */
    /* 0x1016037d0: fminnm d1, d1, d2 */
    /* 0x1016037d8: fmaxnm d1, d1, d2 */
    /* 0x1016037dc: fadd d1, d1, d0 */
    /* 0x1016037e4: fcmp d2, d1 */
    /* 0x1016037e8: fcsel d1, d1, d2, mi */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8);  /* 0x1016037ec */
    *(uint16_t *)((0x11eec219 / 0xa06c0e02) & 0xf2780000) = *(uint16_t *)(t_3668);  /* 0x1016037f4 */
    *(uint8_t *)((0x11eec219 / 0xa06c0e02) & 0xf2780000 + 0x2) = *(uint8_t *)(t_3668 + 0x2);  /* 0x1016037fc */
    *(uint64_t *)(frame + 0xccccd391) = ((v14_37a4 - 0xb7a10000) & ~ 0xf2780000 == 0x27c50000 ? 1 : 0);  /* 0x101603804 */
    switch (((v14_37a4 - 0xb7a10000) & ~ 0xf2780000 == 0x27c50000 ? 1 : 0)) {  /* table 0x0 */  /* 0x101603814 */
    }
    /* 0x101603820: fadd d1, d0, d1 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x101603824 */
    /* 0x101603874: fadd d1, d0, d1 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x101603878 */
    *(uint64_t *)(frame + 0xccccd141) = 0x1;  /* 0x10160387c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x390)) + 0x1));  /* unresolved indirect jump */  /* 0x10160388c */
    uint64_t t_3898 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1cecdfccd, *(uint32_t *)(0x9ecd2a26 + 0x10) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603898 */
    *(uint64_t *)(frame + 0xcccccfd1) = ((*(uint64_t *)(0x9ecd2a26 + 0x180)) == 0xcccccccd ? 1 : 0);  /* 0x1016038a8 */
    uint64_t v8_38b0 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x220)) + ((*(uint64_t *)(0x9ecd2a26 + 0x180)) == 0xcccccccd ? 1 : 0));  /* 0x1016038b0 */
    goto *(v8_38b0);  /* unresolved indirect jump */  /* 0x1016038b8 */
    *(uint64_t *)(0x9ecd2a26 + 0x188) = *(uint64_t *)(0x9ecd2a26 + 0x180);  /* 0x1016038bc */
    uint64_t v1_38d0 = (*(uint64_t *)(0x9ecd2a26 + 0x190)) & ~ (*(uint64_t *)(0x9ecd2a26 + 0x180)) << 0xcccccccd - (*(uint64_t *)(0x9ecd2a26 + 0x190)) ^ (*(uint64_t *)(0x9ecd2a26 + 0x180));  /* 0x1016038d0 */
    uint64_t t_38d4 = (uint64_t)__ZdlPvm(*(uint64_t *)(0x9ecd2a26 + 0x180), v1_38d0, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x1016038d4 */
    _objc_autoreleasePoolPop(*(uint64_t *)(frame + 0xcccccce5), v1_38d0, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x1016038dc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101603920;  /* 0x1016038f4 */
L_1016038f8:;
    return 0;  /* 0x10160391c */
L_101603920:;
    ___stack_chk_fail(0, v1_38d0, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603920 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x101603924 */
    uint64_t v9_3948 = (0x907b5486 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) | ~ (0x907b5486 | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x101603948 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x10160396c */
    *(uint64_t *)(frame + 0xccccd1d1) = ((v9_3948 * 0xc7a2cccd) != 0x4472cccd ? 1 : 0);  /* 0x101603970 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x420)) + ((v9_3948 * 0xc7a2cccd) != 0x4472cccd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603980 */
    _CFAbsoluteTimeGetCurrent(0, v1_38d0, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603984 */
    *(uint64_t *)(frame + 0xccccd081) = (0 == (*(uint64_t *)((v8_2fc4 < 0xce840000 ? 1 : 0) + 0x68)) ? 1 : 0);  /* 0x101603998 */
    uint64_t v8_39a0 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x2d0)) + (0 == (*(uint64_t *)((v8_2fc4 < 0xce840000 ? 1 : 0) + 0x68)) ? 1 : 0));  /* 0x1016039a0 */
    goto *(v8_39a0);  /* unresolved indirect jump */  /* 0x1016039ac */
    _bzero(0x1cedc2ccd, 0xcccccccd);  /* 0x1016039bc */
    /* 0x1016039c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f6000 + 0xa00) = 0xcccccccd;  /* 0x1016039c4 */
    *(uint64_t *)(0x1020f6000 + 0x9f0) = 0xcccccccd;  /* 0x1016039c8 */
    /* 0x101603a24: fdiv d9, d8, d10 */
    uint64_t v0_3a2c = ((0x484f99c6 & ~ 0x3af1ef8c - 0x484f99c6 + 0x15329764a) & (frame + 0x19999999a) | 0xc8350000 != 0xcec90000 ? 1 : 0) + 0xcccccccd;  /* 0x101603a2c */
    _bzero(v0_3a2c, 0xcccccccd);  /* 0x101603a34 */
    *(uint64_t *)(frame + 0xcccccd15) = 0;  /* 0x101603a3c */
    /* 0x101603a44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((0x484f99c6 & ~ 0x3af1ef8c - 0x484f99c6 + 0x15329764a) & (frame + 0x19999999a) | 0xc8350000 != 0xcec90000 ? 1 : 0) + 0xa00) = 0xcccccccd;  /* 0x101603a48 */
    *(uint64_t *)(((0x484f99c6 & ~ 0x3af1ef8c - 0x484f99c6 + 0x15329764a) & (frame + 0x19999999a) | 0xc8350000 != 0xcec90000 ? 1 : 0) + 0x9f0) = 0xcccccccd;  /* 0x101603a4c */
    *(uint64_t *)(frame + 0xccccccfd) = 0x11fe8cccd;  /* 0x101603a58 */
    *(uint64_t *)(frame + 0xccccd6e1) = ((0xb2fadcff | ~ 0xd5dfcccd) == 0x9ed2cccd ? 1 : 0);  /* 0x101603a5c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x19999a2ca)) + ((0xb2fadcff | ~ 0xd5dfcccd) == 0x9ed2cccd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603a70 */
    goto L_1016033e4;  /* 0x101603a74 */
L_101603a78:;
    *(uint64_t *)((frame + 0x19999999a) + 0xb00) = 0;  /* 0x101603a78 */
    uint64_t v10_3ab8 = (*(uint64_t *)((*(uint64_t *)(frame + 0x19999a2ca)) + ((0xb2fadcff | ~ 0xd5dfcccd) == 0x9ed2cccd ? 1 : 0))) + 0x2804000 | ~ 0xcccccccd;  /* 0x101603ab8 */
    *(uint64_t *)((frame + 0x19999999a) + 0xb00) = 0;  /* 0x101603acc */
    *(uint64_t *)(frame + 0xccccd161) = (v10_3ab8 < 0x78f2cccd ? 1 : 0);  /* 0x101603ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0)) + (v10_3ab8 < 0x78f2cccd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603ae0 */
    _CFAbsoluteTimeGetCurrent(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603ae4 */
    *(uint64_t *)(frame + 0xccccd151) = 0x0;  /* 0x101603b24 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x0));  /* unresolved indirect jump */  /* 0x101603b34 */
    *(uint64_t *)(0x1cedc2ccd + 0x50) = 0;  /* 0x101603b40 */
    /* 0x101603b44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1cedc2ccd) = 0xcccccccd;  /* 0x101603b48 */
    *(uint64_t *)(0x1cedc2ccd + 0x8) = 0xcccccccd;  /* 0x101603b48 */
    *(uint64_t *)(0x1cedc2ccd + 0x20) = 0xcccccccd;  /* 0x101603b4c */
    *(uint64_t *)(0x1cedc2ccd + 0x28) = 0xcccccccd;  /* 0x101603b4c */
    *(uint64_t *)(0x1cedc2ccd + 0x3f) = 0xcccccccd;  /* 0x101603b50 */
    *(uint64_t *)((frame + 0x19999999a) + 0xb00) = 0;  /* 0x101603b54 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603b58 */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x101603b60 */
    /* 0x101603b8c: umull x12, w12, w13 */
    uint64_t v12_3b94 = (0x469f3536 & ~ 0xead7f53e - 0x469f3536 + 0xac48c008) >> 0xcccccccd - (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x0));  /* 0x101603b94 */
    uint64_t v13_3b9c = (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x0)) + (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0)) + (v10_3ab8 < 0x78f2cccd ? 1 : 0)));  /* 0x101603b9c */
    uint64_t v12_3ba4 = (v12_3b94 - (*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0))) + v13_3b9c - (*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0));  /* 0x101603ba4 */
    uint64_t v12_3bb8 = ((v12_3ba4 - (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0)) + (v10_3ab8 < 0x78f2cccd ? 1 : 0)))) < 0xecadcccd ? 1 : 0);  /* 0x101603bb8 */
    *(uint64_t *)(0x1cedc2ccd + 0x50) = 0;  /* 0x101603bc4 */
    /* 0x101603bc8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1cedc2ccd + 0x3f) = 0xcccccccd;  /* 0x101603bcc */
    *(uint64_t *)(0x1cedc2ccd + 0x20) = 0xcccccccd;  /* 0x101603bd0 */
    *(uint64_t *)(0x1cedc2ccd + 0x28) = 0xcccccccd;  /* 0x101603bd0 */
    *(uint64_t *)(0x1cedc2ccd) = 0xcccccccd;  /* 0x101603bd4 */
    *(uint64_t *)(0x1cedc2ccd + 0x8) = 0xcccccccd;  /* 0x101603bd4 */
    *(uint64_t *)((frame + 0x19999999a) + 0xb00) = 0;  /* 0x101603bd8 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603bdc */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x101603be4 */
    *(uint64_t *)(frame + 0xccccd0a1) = v12_3bb8;  /* 0x101603be8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x2f0)) + v12_3bb8));  /* unresolved indirect jump */  /* 0x101603bf8 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x50) = 0;  /* 0x101603bfc */
    /* 0x101603c00: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) = 0xcccccccd;  /* 0x101603c04 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x8) = 0xcccccccd;  /* 0x101603c04 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x20) = 0xcccccccd;  /* 0x101603c08 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x28) = 0xcccccccd;  /* 0x101603c08 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x3f) = 0xcccccccd;  /* 0x101603c0c */
    *(uint64_t *)((frame + 0x19999999a) + 0xb00) = 0;  /* 0x101603c10 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603c14 */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = 0;  /* 0x101603c18 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x101603c1c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0)) + (v10_3ab8 < 0x78f2cccd ? 1 : 0))) + 0xaf0) = 0;  /* 0x101603c20 */
    uint64_t v11_3c70 = (0x4bf24f034dd2c880 & ~ (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x0))) + 0x4aaccccd & 0xac90cccd;  /* 0x101603c70 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x50) = 0;  /* 0x101603c84 */
    /* 0x101603c88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x3f) = 0xcccccccd;  /* 0x101603c8c */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x20) = 0xcccccccd;  /* 0x101603c90 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x28) = 0xcccccccd;  /* 0x101603c90 */
    *(uint64_t *)(*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) = 0xcccccccd;  /* 0x101603c94 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x8) = 0xcccccccd;  /* 0x101603c94 */
    *(uint64_t *)((frame + 0x19999999a) + 0xb00) = 0;  /* 0x101603c98 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603c9c */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = 0;  /* 0x101603ca0 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x101603ca4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0)) + (v10_3ab8 < 0x78f2cccd ? 1 : 0))) + 0xaf0) = 0;  /* 0x101603ca8 */
    *(uint64_t *)(frame + 0xccccd001) = (v11_3c70 == 0x312cccd ? 1 : 0);  /* 0x101603cac */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x250)) + (v11_3c70 == 0x312cccd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603cbc */
    _objc_autoreleasePoolPush(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603ce4 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603ce8 */
    *(uint64_t *)(frame + 0xccccccbd) = *(uint16_t *)(a0 + 0x80);  /* 0x101603cf4 */
    *(uint64_t *)(frame + 0xccccccbf) = *(uint8_t *)(a0 + 0x82);  /* 0x101603cfc */
    *(uint16_t *)((frame + 0x0) - 0xcccccccd) = 0;  /* 0x101603d00 */
    /* 0x101603d04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x18) = 0xcccccccd;  /* 0x101603d08 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x28) = 0xcccccccd;  /* 0x101603d0c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x38) = 0xcccccccd;  /* 0x101603d10 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x48) = 0xcccccccd;  /* 0x101603d14 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x58) = 0xcccccccd;  /* 0x101603d18 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x68) = 0xcccccccd;  /* 0x101603d1c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x78) = 0xcccccccd;  /* 0x101603d20 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x88) = 0xcccccccd;  /* 0x101603d24 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x98) = 0xcccccccd;  /* 0x101603d28 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xa8) = 0xcccccccd;  /* 0x101603d2c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xb8) = 0xcccccccd;  /* 0x101603d30 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xc8) = 0xcccccccd;  /* 0x101603d34 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xd8) = 0xcccccccd;  /* 0x101603d38 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xe8) = 0xcccccccd;  /* 0x101603d3c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xf8) = 0xcccccccd;  /* 0x101603d40 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x178) = 0;  /* 0x101603d44 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x8) = 0xcccccccd;  /* 0x101603d48 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x100) = 0xcccccccd;  /* 0x101603d4c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x108) = 0xcccccccd;  /* 0x101603d4c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x120) = 0xcccccccd;  /* 0x101603d50 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x128) = 0xcccccccd;  /* 0x101603d50 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x140) = 0xcccccccd;  /* 0x101603d54 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x148) = 0xcccccccd;  /* 0x101603d54 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x160) = 0xcccccccd;  /* 0x101603d58 */
    uint64_t v9_3d90 = (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) & ~ (0xce7dcccd & ~ 0x14e49d3affdfeecf) | (0x14e49d3affdfeecf & ~ 0xce7dcccd);  /* 0x101603d90 */
    uint64_t v8_3d94 = (0xce7dcccd & ~ 0x14e49d3affdfeecf) | (0x14e49d3affdfeecf & ~ 0xce7dcccd) & ~ (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000);  /* 0x101603d94 */
    uint64_t v9_3da4 = (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) & ~ (*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) | (*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) & ~ (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000);  /* 0x101603da4 */
    *(uint64_t *)(frame + 0xcccccd05) = frame + 0x0;  /* 0x101603dc4 */
    *(uint64_t *)(frame + 0xccccccf5) = (frame + 0x0) - 0xcccccccd - 0xcccccccd - 0xcccccccd;  /* 0x101603de0 */
    uint64_t t_3de8 = (uint64_t)_objc_autoreleasePoolPush(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603de8 */
    *(uint64_t *)(frame + 0xcccccce5) = t_3de8;  /* 0x101603dec */
    uint64_t t_3df0 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_3de8, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603df0 */
    /* 0x101603df4: scvtf d8, x0 */
    *(uint64_t *)(frame + 0xccccccbd) = *(uint16_t *)(a0 + 0x80);  /* 0x101603e00 */
    *(uint64_t *)(frame + 0xccccccbf) = *(uint8_t *)(a0 + 0x82);  /* 0x101603e08 */
    *(uint16_t *)((frame + 0x0) - 0xcccccccd) = 0;  /* 0x101603e0c */
    /* 0x101603e10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x8) = 0xcccccccd;  /* 0x101603e18 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x18) = 0xcccccccd;  /* 0x101603e1c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x28) = 0xcccccccd;  /* 0x101603e20 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x38) = 0xcccccccd;  /* 0x101603e24 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x48) = 0xcccccccd;  /* 0x101603e28 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x58) = 0xcccccccd;  /* 0x101603e2c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x68) = 0xcccccccd;  /* 0x101603e30 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x78) = 0xcccccccd;  /* 0x101603e34 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x88) = 0xcccccccd;  /* 0x101603e38 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x98) = 0xcccccccd;  /* 0x101603e3c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xa8) = 0xcccccccd;  /* 0x101603e40 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xb8) = 0xcccccccd;  /* 0x101603e44 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xc8) = 0xcccccccd;  /* 0x101603e48 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xd8) = 0xcccccccd;  /* 0x101603e4c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xe8) = 0xcccccccd;  /* 0x101603e50 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0xf8) = 0xcccccccd;  /* 0x101603e54 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x178) = 0;  /* 0x101603e58 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x100) = 0xcccccccd;  /* 0x101603e5c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x108) = 0xcccccccd;  /* 0x101603e5c */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x120) = 0xcccccccd;  /* 0x101603e60 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x128) = 0xcccccccd;  /* 0x101603e60 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x140) = 0xcccccccd;  /* 0x101603e64 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x148) = 0xcccccccd;  /* 0x101603e64 */
    *(uint64_t *)((frame + 0x0) - 0xcccccccd + 0x160) = 0xcccccccd;  /* 0x101603e68 */
    *(uint64_t *)(frame + 0xccccd741) = ((v9_3d90 | v8_3d94) ^ v9_3da4 < 0x70a5cccd ? 1 : 0);  /* 0x101603e6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x19999a32a)) + ((v9_3d90 | v8_3d94) ^ v9_3da4 < 0x70a5cccd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101603e80 */
}

// ---- 0x101603e84..0x1016041d8 (213 insns) ----
uint64_t sub_101603e84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v15_4188;
    uint64_t v15_4198;
L_101603e84:;
    *(uint64_t *)(frame + 0x7c) = 0x10203a908;  /* 0x101603ea8 */
    *(uint64_t *)(frame + 0x78) = (x19 > 0x0 ? 1 : 0);  /* 0x101603ebc */
    *(uint64_t *)(frame + 0x64) = 0x10203a918;  /* 0x101603ec8 */
    *(uint64_t *)(frame + 0x54) = 0x10203a928;  /* 0x101603ed4 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101603ee0 */
    *(uint64_t *)(frame + 0x40) = 0x1aa4;  /* 0x101603ee8 */
    *(uint64_t *)(frame + 0x34) = 0x10203a938;  /* 0x101603ef4 */
    *(uint64_t *)(frame + 0x24) = 0x10203a948;  /* 0x101603f00 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101603f04 */
    *(uint64_t *)(frame + 0x10) = 0x1aa2;  /* 0x101603f0c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101603f10 */
    *(uint64_t *)(frame + 0x0) = 0x1aa5;  /* 0x101603f18 */
    if ((x19 > 0x0 ) goto L_101603f24;  /* 0x101603f20 */
    goto L_1016040c4;  /* 0x101603f20 */
    *(uint64_t *)(frame + 0x60) = ((0xfd916143d4d856e0 & ~ 0xd7d0b2af - 0xfb22c286d7e13b2f) > 0x2ae00838 ? 1 : 0);  /* 0x101603fbc */
    if (((0xfd916143d4d856e0 & ~ 0xd7d0b2af - 0xfb22c286d7e13b2f) > 0x2ae00838 ) goto L_10160401c;  /* 0x101603fcc */
    goto L_101603fd0;  /* 0x101603fcc */
    /* 0x101603fe8: ccmp w9, w8, #4, le */
    *(uint64_t *)(frame + 0x6c) = ((x19 == 0x8637bd057a0 ? 0 : -127) csinc 0 csinv 0 == 0x1 ? 0x7fffffffffffffff : (x19 | 0xf4240) madd (x19 & 0xf4240));  /* 0x101604010 */
    __ZNSt3__111this_thread9sleep_forERKNS_6chrono8durationIxNS_5ratioILl1ELl1000000000EEEEE(frame + 0x6c, a1, a2);  /* 0x101604018 */
    /* 0x101604064: umull x8, w8, w9 */
    /* 0x101604094: ccmp w9, w8, #4, lt */
    *(uint64_t *)(frame + 0x6c) = ((x19 == 0x8637bd057a0 ? 0 : -127) csinc 0 csinv 0 != 0x0 ? x19 * 0xf4240 : 0x7fffffffffffffff);  /* 0x1016040a4 */
    __ZNSt3__111this_thread9sleep_forERKNS_6chrono8durationIxNS_5ratioILl1ELl1000000000EEEEE(frame + 0x6c, a1, a2);  /* 0x1016040ac */
    *(uint64_t *)(frame + 0x50) = ((0x775f3367bca2a48a | ~ 0x120de9a0) >> 0x3a > 0xa72efe7d ? 1 : 0);  /* 0x1016040b0 */
    if (((0x775f3367bca2a48a | ~ 0x120de9a0) >> 0x3a > 0xa72efe7d ) goto L_101603fd0;  /* 0x1016040c0 */
    goto L_1016040c4;  /* 0x1016040c0 */
    *(uint64_t *)(frame + 0x30) = ((0x2040a4953 & ~ 0x938baa4 - 0x4113d3d4a) > 0xe35538a8 ? 1 : 0);  /* 0x101604138 */
    uint64_t v15_4188 = (0x3687d2a7 & ~ (0x22b91fb3 & ~ 0xe958817c - 0x22b91fb3 + 0xcbe19ecf)) | (0x22b91fb3 & ~ 0xe958817c - 0x22b91fb3 + 0xcbe19ecf) & ~ 0x3687d2a7;  /* 0x101604188 */
    uint64_t v15_4198 = (v15_4188 ^ (0x3687d2a7 & ~ 0x9cdd8f6a) | (0x9cdd8f6a & ~ 0x3687d2a7)) | ~ (0x22b91fb3 & ~ 0xe958817c - 0x22b91fb3 + 0xcbe19ecf) | ~ 0x9cdd8f6a;  /* 0x101604198 */
    *(uint64_t *)(frame + 0x20) = ((v15_4198 + 0x723cef34) & 0xc6fa4b81 > 0x73d877eb ? 1 : 0);  /* 0x1016041ac */
    if (((v15_4198 + 0x723cef34) & 0xc6fa4b81 > 0x73d877eb ) goto L_10160415c;  /* 0x1016041bc */
    goto L_1016041c0;  /* 0x1016041bc */
    return 0x3687d2a7 & ~ 0x9cdd8f6a;  /* 0x1016041d4 */
}

// ---- 0x1016041d8..0x101604410 (142 insns) ----
uint64_t sub_1016041d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v11_433c;
L_1016041d8:;
    *(uint64_t *)(frame + 0x74) = 0x10203a958;  /* 0x1016041f8 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101604244 */
    *(uint64_t *)(frame + 0x64) = 0x10203a968;  /* 0x101604248 */
    *(uint64_t *)(frame + 0x54) = 0x10203a978;  /* 0x10160425c */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101604260 */
    *(uint64_t *)(frame + 0x40) = 0x1af2;  /* 0x101604268 */
    *(uint64_t *)(frame + 0x34) = 0x10203a988;  /* 0x101604274 */
    *(uint64_t *)(frame + 0x24) = 0x10203a998;  /* 0x101604280 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101604294 */
    *(uint64_t *)(frame + 0x10) = 0x1aef;  /* 0x10160429c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1016042a0 */
    *(uint64_t *)(frame + 0x0) = 0x1af3;  /* 0x1016042a8 */
    goto L_1016042d0;  /* dispatch[1] */  /* 0x1016042b0 */
    return a0;  /* 0x1016042c0 */
    /* 0x1016042cc: ldaddal x11, x10, [x10] */
    /* 0x101604330: ldaddal x12, x10, [x10] */
    *(uint64_t *)(frame + 0x60) = ((0xe39db0c2 | ~ 0x925efc04f67fef7c) & ~ (0xe39db0c2 & ~ 0x925efc04f67fef7c) * 0xb044cf39 > 0x3b718807 ? 1 : 0);  /* 0x101604334 */
    uint64_t v11_433c = dispatch_table_10203a968[((0xe39db0c2 | ~ 0x925efc04f67fef7c) & ~ (0xe39db0c2 & ~ 0x925efc04f67fef7c) * 0xb044cf39 > 0x3b718807 ? 1 : 0)];  /* 0x10160433c */
    goto *(v11_433c);  /* unresolved indirect jump */  /* 0x101604344 */
    *(uint64_t *)(frame + 0x50) = ((a0 + 0x8) == 0x0 ? 1 : 0);  /* 0x101604350 */
    if (((a0 + 0x8) == 0x0 ) goto L_101604364;  /* 0x101604360 */
    goto L_101604394;  /* 0x101604360 */
    /* 0x101604370: autda x16, x17 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0)) + 0x10) */  /* 0x101604388 */
    __ZNSt3__119__shared_weak_count14__release_weakEv(a0, a1, a2);  /* 0x101604390 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x1016043f8 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x1016043fc */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xc4)));  /* unresolved indirect jump */  /* 0x10160440c */
}

// ---- 0x101604410..0x101604754 (209 insns) ----
uint64_t sub_101604410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_45e8;
    uint64_t t_4640;
    uint64_t v10_456c;
L_101604410:;
    *(uint64_t *)(frame + 0xa4) = 0x10203a9a8;  /* 0x101604438 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x101604484 */
    *(uint64_t *)(frame + 0x94) = 0x10203a9b8;  /* 0x101604494 */
    *(uint64_t *)(frame + 0x84) = 0x10203a9c8;  /* 0x1016044a0 */
    *(uint64_t *)(frame + 0x74) = 0x10203a9d8;  /* 0x1016044ac */
    *(uint64_t *)(frame + 0x64) = 0x10203a9e8;  /* 0x1016044b8 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016044c4 */
    *(uint64_t *)(frame + 0x50) = 0x1afc;  /* 0x1016044cc */
    *(uint64_t *)(frame + 0x44) = 0x10203a9f8;  /* 0x1016044e0 */
    *(uint64_t *)(frame + 0x34) = 0x10203aa08;  /* 0x1016044e4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016044e8 */
    *(uint64_t *)(frame + 0x20) = 0x1af7;  /* 0x1016044f0 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1016044fc */
    *(uint64_t *)(frame + 0x10) = 0x1afa;  /* 0x101604504 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101604508 */
    *(uint64_t *)(frame + 0x0) = 0x1afd;  /* 0x101604510 */
    goto L_101604520;  /* dispatch[1] */  /* 0x101604518 */
    *(uint64_t *)(a0) = a1;  /* 0x10160451c */
    uint64_t v10_456c = (0xcca62ea6 / 0xc5ac7dd4) ^ 0x4c0bd9b2 | 0x44e16604 madd (0xcca62ea6 / 0xc5ac7dd4) ^ 0x4c0bd9b2 & 0x44e16604 * 0x7f650442;  /* 0x10160456c */
    *(uint64_t *)(a0) = a1;  /* 0x101604584 */
    *(uint64_t *)(frame + 0x90) = (v10_456c > 0x2542587e ? 1 : 0);  /* 0x101604588 */
    if ((v10_456c > 0x2542587e ) goto L_10160459c;  /* 0x101604598 */
    goto L_101604520;  /* 0x101604598 */
    *(uint64_t *)(frame + 0x80) = (x19 == 0x0 ? 1 : 0);  /* 0x1016045a4 */
    if ((x19 == 0x0 ) goto L_101604660;  /* 0x1016045b4 */
    goto L_1016045b8;  /* 0x1016045b4 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1016045d0 */
    goto *(0x80081723016045f4);  /* unresolved indirect jump */  /* 0x1016045e0 */
    uint64_t t_45e8 = sub_101604754(x19, a1, a2, a3, a4, a5);  /* 0x1016045e8 */
    __ZdlPvm(t_45e8, 0x28, a2);  /* 0x1016045f0 */
    uint64_t t_4640 = sub_101604754(x19, 0x28, a2, a3, a4, a5);  /* 0x101604640 */
    __ZdlPvm(t_4640, 0x28, a2);  /* 0x101604648 */
    *(uint64_t *)(frame + 0x60) = ((0x4719988 & ~ 0xc4a687a5) | ~ (0x4719988 | ~ 0xc4a687a5) < 0xd31c3b78 ? 1 : 0);  /* 0x10160464c */
    if (((0x4719988 & ~ 0xc4a687a5) | ~ (0x4719988 | ~ 0xc4a687a5) < 0xd31c3b78 ) goto L_101604660;  /* 0x10160465c */
    goto L_1016045e4;  /* 0x10160465c */
    *(uint64_t *)(frame + 0x40) = ((0xb08f15383ddf8f95 & ~ 0xb08f153824c58b91) == 0xbb035abf ? 1 : 0);  /* 0x1016046c8 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x101604728 */
    goto L_10160473c;  /* dispatch[0] */  /* 0x101604738 */
    return 0;  /* 0x101604750 */
}

// ---- 0x101604754..0x101604c54 (320 insns) ----
uint64_t sub_101604754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t v10_4b6c;
    uint64_t v11_49b4;
    uint64_t v11_4c24;
    uint64_t v14_4bc8;
    uint64_t v14_4bd8;
    uint64_t v8_4a2c;
L_101604754:;
    *(uint64_t *)(frame + 0xf4) = 0x10203aa18;  /* 0x101604784 */
    *(uint64_t *)(frame + 0xf0) = (x20 == 0x0 ? 1 : 0);  /* 0x1016047a0 */
    *(uint64_t *)(frame + 0xe4) = 0x10203aa28;  /* 0x1016047a4 */
    *(uint64_t *)(frame + 0xd4) = 0x10203aa38;  /* 0x1016047b8 */
    *(uint64_t *)(frame + 0xc4) = 0x10203aa48;  /* 0x1016047bc */
    *(uint64_t *)(frame + 0xb4) = 0x10203aa58;  /* 0x1016047d0 */
    *(uint64_t *)(frame + 0xa4) = 0x10203aa68;  /* 0x1016047d4 */
    *(uint64_t *)(frame + 0x94) = 0x10203aa78;  /* 0x1016047e8 */
    *(uint64_t *)(frame + 0x84) = 0x10203aa88;  /* 0x1016047ec */
    *(uint64_t *)(frame + 0x74) = 0x10203aa98;  /* 0x101604800 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x101604804 */
    *(uint64_t *)(frame + 0x60) = 0x1b0b;  /* 0x10160480c */
    *(uint64_t *)(frame + 0x54) = 0x10203aaa8;  /* 0x101604820 */
    *(uint64_t *)(frame + 0x44) = 0x10203aab8;  /* 0x10160482c */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101604838 */
    *(uint64_t *)(frame + 0x30) = 0x1b03;  /* 0x101604840 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101604844 */
    *(uint64_t *)(frame + 0x20) = 0x1b06;  /* 0x10160484c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101604850 */
    *(uint64_t *)(frame + 0x10) = 0x1b09;  /* 0x101604858 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160485c */
    *(uint64_t *)(frame + 0x0) = 0x1b0c;  /* 0x101604864 */
    if ((x20 == 0x0 ) goto L_10160495c;  /* 0x10160486c */
    goto L_101604870;  /* 0x10160486c */
    *(uint64_t *)(frame + 0xe0) = ((0x3d958ee1 / 0x53490793) & 0xa72ccbc5 - 0x9eb7d988 * 0xff785e51 != 0x82232258 ? 1 : 0);  /* 0x1016048b0 */
    if (((0x3d958ee1 / 0x53490793) & 0xa72ccbc5 - 0x9eb7d988 * 0xff785e51 != 0x82232258 ) goto L_1016048d0;  /* 0x1016048c0 */
    goto L_1016048c4;  /* 0x1016048c0 */
    __ZdlPvm(x20, 0x28, a2);  /* 0x1016048cc */
    /* 0x101604900: umull x8, w8, w9 */
    __ZdlPvm(x20, 0x28, a2);  /* 0x101604924 */
    *(uint64_t *)(frame + 0xd0) = ((0x52ebb732 & ~ (0xe75aa2c5 & ~ 0xf8e82044)) >> 0x3a < 0x18c69cc8 ? 1 : 0);  /* 0x101604928 */
    if (((0x52ebb732 & ~ (0xe75aa2c5 & ~ 0xf8e82044)) >> 0x3a < 0x18c69cc8 ) goto L_10160493c;  /* 0x101604938 */
    goto L_1016048c4;  /* 0x101604938 */
    *(uint64_t *)(frame + 0xc0) = (x24 == 0x0 ? 1 : 0);  /* 0x101604944 */
    if ((x24 == 0x0 ) goto L_10160495c;  /* 0x101604958 */
    goto L_101604870;  /* 0x101604958 */
    uint64_t v11_49b4 = (0x13a0f9ee | ~ (0x223e7bec / 0x705a4653) | ~ 0x803b750) + 0xb1ad2815 - (0x13a0f9ee | ~ (0x223e7bec / 0x705a4653) | ~ 0x803b750) & 0xb1ad2815;  /* 0x1016049b4 */
    *(uint64_t *)(frame + 0xb0) = (v11_49b4 > 0xe6f9cc89 ? 1 : 0);  /* 0x1016049c8 */
    if ((v11_49b4 > 0xe6f9cc89 ) goto L_101604bf0;  /* 0x1016049d8 */
    goto L_101604bf4;  /* 0x1016049d8 */
    return a0;  /* 0x1016049f8 */
    __ZdlPvm(x24, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101604a08 */
    uint64_t v8_4a2c = ((0x52ebb732 & ~ (0xe75aa2c5 & ~ 0xf8e82044)) >> 0x3a < 0x18c69cc8 ? 1 : 0) + 0x9eb7d988 + 0xf3010dad - 0xf8e82044 - ((0x52ebb732 & ~ (0xe75aa2c5 & ~ 0xf8e82044)) >> 0x3a < 0x18c69cc8 ? 1 : 0);  /* 0x101604a2c */
    __ZdlPvm(x24, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101604a50 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_4a2c - w24) == 0xd9012c93 ? 1 : 0);  /* 0x101604a54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((v8_4a2c - w24) == 0xd9012c93 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101604a64 */
    *(uint64_t *)(frame + 0x1e0) = (x24 == 0x0 ? 1 : 0);  /* 0x101604a70 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_4a2c - w24) == 0xd9012c93 ? 1 : 0) + 0x10)) + (x24 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101604a80 */
    /* 0x101604ac0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x101604afc */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_4a2c - w24) == 0xd9012c93 ? 1 : 0))) + 0x0));  /* unresolved indirect jump */  /* 0x101604b0c */
    /* 0x101604b5c: umull x10, w10, w11 */
    uint64_t v10_4b6c = (0x385bc0bf | ~ 0xae00689e) & 0xbe5be8bf + 0x114e643e - (0x385bc0bf | ~ 0xae00689e) & 0xbe5be8bf & 0x114e643e >> 0x3f | 0x7427f30;  /* 0x101604b6c */
    *(uint64_t *)(frame + 0x1a0) = (v10_4b6c == 0xfd1c828c ? 1 : 0);  /* 0x101604b80 */
    /* 0x101604bc4: eon w14, w14, w9 */
    uint64_t v14_4bc8 = (0x1ae23f37 / 0x31a49229) | ~ 0x36d25ad | ~ (0x1ae23f37 / 0x31a49229) | 0x36d25ad + (0x1ae23f37 / 0x31a49229) | ~ 0x36d25ad | ~ (0x1ae23f37 / 0x31a49229) | 0x36d25ad;  /* 0x101604bc8 */
    uint64_t v14_4bd8 = ((v14_4bc8 - (0x1ae23f37 / 0x31a49229) | ~ 0x36d25ad | ~ (0x1ae23f37 / 0x31a49229) | 0x36d25ad & ~ 0x1206b) + 0x7fbf2deb > 0x4891a383 ? 1 : 0);  /* 0x101604bd8 */
    *(uint64_t *)(frame + 0x190) = v14_4bd8;  /* 0x101604bdc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + v14_4bd8));  /* unresolved indirect jump */  /* 0x101604bec */
    *(uint64_t *)(a0) = 0;  /* 0x101604bf0 */
    uint64_t v11_4c24 = (0xffffffff5da50ac3 & ~ 0x1206b - 0xfffffffebb49356b) & 0x102019000 + (0xffffffff5da50ac3 & ~ 0x1206b - 0xfffffffebb49356b) | 0x102019000;  /* 0x101604c24 */
    *(uint64_t *)(a0) = 0;  /* 0x101604c3c */
    *(uint64_t *)(frame + 0xa0) = (v11_4c24 < 0x4f82dde7 ? 1 : 0);  /* 0x101604c40 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_4a2c - w24) == 0xd9012c93 ? 1 : 0) + 0x20)) + (v11_4c24 < 0x4f82dde7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101604c50 */
}

// ---- 0x101604c54..0x101605384 (460 insns) ----
uint64_t sub_101604c54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t v11_5180;
L_101604c54:;
    *(uint64_t *)(frame + 0x174) = 0x10203aac8;  /* 0x101604c84 */
    /* 0x101604cb0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = ((0xffffffff3cd5ede7 & ~ 0xffffffff24d0cce5) < 0x109ec488 ? 1 : 0);  /* 0x101604cf8 */
    *(uint64_t *)(frame + 0x164) = 0x10203aad8;  /* 0x101604d08 */
    *(uint64_t *)(frame + 0x154) = 0x10203aae8;  /* 0x101604d14 */
    *(uint64_t *)(frame + 0x144) = 0x10203aaf8;  /* 0x101604d20 */
    *(uint64_t *)(frame + 0x134) = 0x10203ab08;  /* 0x101604d2c */
    *(uint64_t *)(frame + 0x124) = 0x10203ab18;  /* 0x101604d38 */
    *(uint64_t *)(frame + 0x114) = 0x10203ab28;  /* 0x101604d44 */
    *(uint64_t *)(frame + 0x104) = 0x10203ab38;  /* 0x101604d50 */
    *(uint64_t *)(frame + 0xf4) = 0x10203ab48;  /* 0x101604d5c */
    *(uint64_t *)(frame + 0xe4) = 0x10203ab58;  /* 0x101604d68 */
    *(uint64_t *)(frame + 0xd4) = 0x10203ab68;  /* 0x101604d74 */
    *(uint64_t *)(frame + 0xc4) = 0x10203ab78;  /* 0x101604d80 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x101604d8c */
    *(uint64_t *)(frame + 0xb0) = 0x1b21;  /* 0x101604d94 */
    *(uint64_t *)(frame + 0xa4) = 0x10203ab88;  /* 0x101604da8 */
    *(uint64_t *)(frame + 0x94) = 0x10203ab98;  /* 0x101604dac */
    *(uint64_t *)(frame + 0x84) = 0x10203aba8;  /* 0x101604dc0 */
    *(uint64_t *)(frame + 0x74) = 0x10203abb8;  /* 0x101604dc4 */
    *(uint64_t *)(frame + 0x64) = 0x10203abc8;  /* 0x101604dd0 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x101604dd4 */
    *(uint64_t *)(frame + 0x50) = 0x1b12;  /* 0x101604ddc */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101604de0 */
    *(uint64_t *)(frame + 0x40) = 0x1b15;  /* 0x101604de8 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101604dec */
    *(uint64_t *)(frame + 0x30) = 0x1b18;  /* 0x101604df4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101604df8 */
    *(uint64_t *)(frame + 0x20) = 0x1b1c;  /* 0x101604e00 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101604e0c */
    *(uint64_t *)(frame + 0x10) = 0x1b1f;  /* 0x101604e14 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101604e18 */
    *(uint64_t *)(frame + 0x0) = 0x1b22;  /* 0x101604e20 */
    if (((0xffffffff3cd5ede7 & ~ 0xffffffff24d0cce5) < 0x109ec488 ) goto L_101604e2c;  /* 0x101604e28 */
    goto L_101604e2c;  /* 0x101604e28 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x101604e70 */
    goto L_101604e84;  /* dispatch[0] */  /* 0x101604e80 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x101604e8c */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_10160524c;  /* 0x101604e9c */
    goto L_101604ea0;  /* 0x101604e9c */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x101604f04 */
    goto L_101604f18;  /* dispatch[1] */  /* 0x101604f14 */
    *(uint64_t *)(frame + 0x130) = ((0x400020c0 | ~ 0xde233aff) < 0x58d72609 ? 1 : 0);  /* 0x101604f64 */
    if (((0x400020c0 | ~ 0xde233aff) < 0x58d72609 ) goto L_101604f18;  /* 0x101604f74 */
    goto L_101604f78;  /* 0x101604f74 */
    *(uint64_t *)(frame + 0x120) = (x20 == 0x0 ? 1 : 0);  /* 0x101604f88 */
    if ((x20 == 0x0 ) goto L_101605090;  /* 0x101604f98 */
    goto L_101604f9c;  /* 0x101604f98 */
    *(uint64_t *)(frame + 0x110) = ((0x4ef435af / 0xcdb33007) | 0xe675b31 * 0x33ce4d30 < 0xb6e5953a ? 1 : 0);  /* 0x101604fd8 */
    if (((0x4ef435af / 0xcdb33007) | 0xe675b31 * 0x33ce4d30 < 0xb6e5953a ) goto L_101605080;  /* 0x101604fe8 */
    goto L_101604fec;  /* 0x101604fe8 */
L_101604fec:;
    /* 0x101605008: umull x8, w8, w9 */
    __ZdlPvm(x20, 0x28, a2);  /* 0x101605048 */
    *(uint64_t *)(frame + 0x100) = ((0x3424d8d7 & ~ (0x0 & ~ 0x3424d8d7)) > 0xdc0b4dfb ? 1 : 0);  /* 0x10160504c */
    if (((0x3424d8d7 & ~ (0x0 & ~ 0x3424d8d7)) > 0xdc0b4dfb ) goto L_101605080;  /* 0x10160505c */
    goto L_101605060;  /* 0x10160505c */
    *(uint64_t *)(frame + 0xf0) = (x23 == 0x0 ? 1 : 0);  /* 0x101605068 */
    if ((x23 == 0x0 ) goto L_101605090;  /* 0x10160507c */
    goto L_101604f9c;  /* 0x10160507c */
    __ZdlPvm(x23, 0x28, a2);  /* 0x101605088 */
    goto L_101604fec;  /* 0x10160508c */
L_101605090:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160509c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x1016050ac */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_1016051ac;  /* 0x1016050bc */
    goto L_1016050c0;  /* 0x1016050bc */
    /* 0x1016050e8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xa0) = ((0x527b472e / 0xfe6fae16) ^ 0x58abf0a8 >> 0x3e | 0x45b50f46 > 0x411bfa28 ? 1 : 0);  /* 0x10160510c */
    if (((0x527b472e / 0xfe6fae16) ^ 0x58abf0a8 >> 0x3e | 0x45b50f46 > 0x411bfa28 ) goto L_101605128;  /* 0x10160511c */
    goto L_101605120;  /* 0x10160511c */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x101605124 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x101605174 */
    *(uint64_t *)(frame + 0x90) = ((0x113d372227724bd0 & ~ 0xb769d81e) - (0xb769d81e & ~ 0x113d372227724bd0) & 0x71d01a86 == 0xbc1a93f2 ? 1 : 0);  /* 0x101605178 */
    uint64_t v11_5180 = dispatch_table_10203ab98[((0x113d372227724bd0 & ~ 0xb769d81e) - (0xb769d81e & ~ 0x113d372227724bd0) & 0x71d01a86 == 0xbc1a93f2 ? 1 : 0)];  /* 0x101605180 */
    goto *(v11_5180);  /* unresolved indirect jump */  /* 0x101605188 */
    *(uint64_t *)(frame + 0x80) = (0x1 == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x101605198 */
    if ((0x1 == (*(uint64_t *)(a0 + 0x8)) ) goto L_1016051ac;  /* 0x1016051a8 */
    goto L_1016050c0;  /* 0x1016051a8 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x10160521c */
    goto L_101605320;  /* dispatch[1] */  /* 0x10160522c */
    return 0;  /* 0x101605248 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x1016052b4 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x101605308 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + 0x0));  /* unresolved indirect jump */  /* 0x101605318 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160531c */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160536c */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x101605370 */
    goto L_10160531c;  /* dispatch[0] */  /* 0x101605380 */
}

// ---- 0x101605384..0x10160736c (2042 insns) ----
uint64_t sub_101605384(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb00];
    uint64_t t_6eb0;
    uint64_t t_70ec;
    uint64_t t_70f4;
    uint64_t t_70fc;
    uint64_t t_7178;
    uint64_t v10_5f6c;
    uint64_t v10_6310;
    uint64_t v10_6f74;
    uint64_t v10_733c;
    uint64_t v11_6070;
    uint64_t v11_6e04;
    uint64_t v11_7274;
    uint64_t v12_5a30;
    uint64_t v12_6aac;
    uint64_t v12_6ac4;
    uint64_t v13_5a24;
    uint64_t v13_6ab8;
    uint64_t v1_6998;
    uint64_t v8_5414;
    uint64_t v8_5c78;
    uint64_t v8_5d18;
    uint64_t v8_6bcc;
    uint64_t v8_6e98;
    uint64_t v8_7154;
    uint64_t v9_6180;
    uint64_t v9_6f80;
    uint64_t v9_7208;
    uint64_t v9_72c4;
    uint64_t v9_72d0;
L_101605384:;
    *(uint64_t *)(frame + 0x6e4) = 0x10203abd8;  /* 0x1016053bc */
    uint64_t v8_5414 = (0x748a81d1 | ~ (0x502cf8bb & ~ 0xd31b7df1) | ~ (0x502cf8bb | ~ 0xd31b7df1)) - 0x5ede498f & 0x12807a7a | (0x748a81d1 | ~ (0x502cf8bb & ~ 0xd31b7df1) | ~ (0x502cf8bb | ~ 0xd31b7df1)) - 0x5ede498f & ~ 0x12827afa;  /* 0x101605414 */
    *(uint64_t *)(frame + 0x6e0) = (v8_5414 >= 0x1d5d2d49 ? 1 : 0);  /* 0x101605428 */
    *(uint64_t *)(frame + 0x6d4) = 0x10203abe8;  /* 0x101605434 */
    *(uint64_t *)(frame + 0x6c4) = 0x10203abf8;  /* 0x101605440 */
    *(uint64_t *)(frame + 0x6b4) = 0x10203ac08;  /* 0x10160544c */
    *(uint64_t *)(frame + 0x6a4) = 0x10203ac18;  /* 0x101605458 */
    *(uint64_t *)(frame + 0x694) = 0x10203ac28;  /* 0x101605464 */
    *(uint64_t *)(frame + 0x684) = 0x10201ad10;  /* 0x101605470 */
    *(uint64_t *)(frame + 0x674) = 0x10203ac38;  /* 0x10160547c */
    *(uint64_t *)(frame + 0x680) = 0x1b34;  /* 0x10160548c */
    *(uint64_t *)(frame + 0x664) = 0x10203ac48;  /* 0x101605490 */
    *(uint64_t *)(frame + 0x654) = 0x10203ac58;  /* 0x10160549c */
    *(uint64_t *)(frame + 0x644) = 0x10201ad10;  /* 0x1016054a0 */
    *(uint64_t *)(frame + 0x640) = 0x1b34;  /* 0x1016054a4 */
    *(uint64_t *)(frame + 0x634) = 0x10203ac68;  /* 0x1016054b0 */
    *(uint64_t *)(frame + 0x624) = 0x10203ac78;  /* 0x1016054bc */
    *(uint64_t *)(frame + 0x614) = 0x10203ac88;  /* 0x1016054c8 */
    *(uint64_t *)(frame + 0x604) = 0x10203ac98;  /* 0x1016054d4 */
    *(uint64_t *)(frame + 0x5f4) = 0x10201ad10;  /* 0x1016054d8 */
    *(uint64_t *)(frame + 0x5f0) = 0x1b39;  /* 0x1016054e0 */
    *(uint64_t *)(frame + 0x5e4) = 0x10203aca8;  /* 0x1016054ec */
    *(uint64_t *)(frame + 0x5d4) = 0x10203acb8;  /* 0x1016054f8 */
    *(uint64_t *)(frame + 0x5c4) = 0x10203acc8;  /* 0x101605504 */
    *(uint64_t *)(frame + 0x5b4) = 0x10203acd8;  /* 0x101605510 */
    *(uint64_t *)(frame + 0x5a4) = 0x10203ace8;  /* 0x10160551c */
    *(uint64_t *)(frame + 0x594) = 0x10203acf8;  /* 0x101605528 */
    *(uint64_t *)(frame + 0x584) = 0x10203ad08;  /* 0x101605534 */
    *(uint64_t *)(frame + 0x574) = 0x10203ad18;  /* 0x101605540 */
    *(uint64_t *)(frame + 0x564) = 0x10201ad10;  /* 0x101605544 */
    *(uint64_t *)(frame + 0x560) = 0x1b48;  /* 0x10160554c */
    *(uint64_t *)(frame + 0x554) = 0x10203ad28;  /* 0x101605558 */
    *(uint64_t *)(frame + 0x544) = 0x10203ad38;  /* 0x101605564 */
    *(uint64_t *)(frame + 0x534) = 0x10203ad48;  /* 0x101605570 */
    *(uint64_t *)(frame + 0x524) = 0x10203ad58;  /* 0x10160557c */
    *(uint64_t *)(frame + 0x514) = 0x10203ad68;  /* 0x101605588 */
    *(uint64_t *)(frame + 0x504) = 0x10201ad10;  /* 0x10160558c */
    *(uint64_t *)(frame + 0x500) = 0x1b48;  /* 0x101605590 */
    *(uint64_t *)(frame + 0x4f4) = 0x10203ad78;  /* 0x10160559c */
    *(uint64_t *)(frame + 0x4e4) = 0x10203ad88;  /* 0x1016055a8 */
    *(uint64_t *)(frame + 0x4d4) = 0x10203ad98;  /* 0x1016055b4 */
    *(uint64_t *)(frame + 0x4c4) = 0x10203ada8;  /* 0x1016055c0 */
    *(uint64_t *)(frame + 0x4b4) = 0x10203adb8;  /* 0x1016055cc */
    *(uint64_t *)(frame + 0x4a4) = 0x10203adc8;  /* 0x1016055d8 */
    *(uint64_t *)(frame + 0x494) = 0x10203add8;  /* 0x1016055e4 */
    *(uint64_t *)(frame + 0x484) = 0x10203ade8;  /* 0x1016055f0 */
    *(uint64_t *)(frame + 0x474) = 0x10203adf8;  /* 0x1016055fc */
    *(uint64_t *)(frame + 0x464) = 0x10203ae08;  /* 0x101605608 */
    *(uint64_t *)(frame + 0x454) = 0x10203ae18;  /* 0x101605614 */
    *(uint64_t *)(frame + 0x444) = 0x10201ad10;  /* 0x10160561c */
    *(uint64_t *)(frame + 0x440) = 0x1b54;  /* 0x10160562c */
    *(uint64_t *)(frame + 0x434) = 0x10203ae28;  /* 0x101605638 */
    *(uint64_t *)(frame + 0x424) = 0x10203ae38;  /* 0x101605644 */
    *(uint64_t *)(frame + 0x414) = 0x10203ae48;  /* 0x101605650 */
    *(uint64_t *)(frame + 0x404) = 0x10203ae58;  /* 0x10160565c */
    *(uint64_t *)(frame + 0x3f4) = 0x10203ae68;  /* 0x101605668 */
    *(uint64_t *)(frame + 0x3e4) = 0x10201ad10;  /* 0x10160566c */
    *(uint64_t *)(frame + 0x3e0) = 0x1b62;  /* 0x101605674 */
    *(uint64_t *)(frame + 0x3d4) = 0x10203ae78;  /* 0x101605680 */
    *(uint64_t *)(frame + 0x3c4) = 0x10203ae88;  /* 0x10160568c */
    *(uint64_t *)(frame + 0x3b4) = 0x10203ae98;  /* 0x101605698 */
    *(uint64_t *)(frame + 0x3a4) = 0x10203aea8;  /* 0x1016056a4 */
    *(uint64_t *)(frame + 0x394) = 0x10203aeb8;  /* 0x1016056b0 */
    *(uint64_t *)(frame + 0x384) = 0x10201ad10;  /* 0x1016056b4 */
    *(uint64_t *)(frame + 0x380) = 0x1b62;  /* 0x1016056b8 */
    *(uint64_t *)(frame + 0x374) = 0x10203aec8;  /* 0x1016056cc */
    *(uint64_t *)(frame + 0x364) = 0x10203aed8;  /* 0x1016056d0 */
    *(uint64_t *)(frame + 0x354) = 0x10203aee8;  /* 0x1016056e4 */
    *(uint64_t *)(frame + 0x344) = 0x10203aef8;  /* 0x1016056e8 */
    *(uint64_t *)(frame + 0x334) = 0x10203af08;  /* 0x1016056fc */
    *(uint64_t *)(frame + 0x324) = 0x10203af18;  /* 0x101605700 */
    *(uint64_t *)(frame + 0x314) = 0x10203af28;  /* 0x101605714 */
    *(uint64_t *)(frame + 0x304) = 0x10203af38;  /* 0x101605718 */
    *(uint64_t *)(frame + 0x2f4) = 0x10203af48;  /* 0x10160572c */
    *(uint64_t *)(frame + 0x2e4) = 0x10203af58;  /* 0x101605730 */
    *(uint64_t *)(frame + 0x2d4) = 0x10203af68;  /* 0x10160573c */
    *(uint64_t *)(frame + 0x2c4) = 0x10201ad10;  /* 0x101605740 */
    *(uint64_t *)(frame + 0x2b4) = 0x10203af78;  /* 0x101605750 */
    *(uint64_t *)(frame + 0x2a4) = 0x10203af88;  /* 0x10160575c */
    *(uint64_t *)(frame + 0x294) = 0x10203af98;  /* 0x101605768 */
    *(uint64_t *)(frame + 0x2c0) = 0x1b74;  /* 0x101605774 */
    *(uint64_t *)(frame + 0x284) = 0x10203afa8;  /* 0x101605778 */
    *(uint64_t *)(frame + 0x274) = 0x10203afb8;  /* 0x101605784 */
    *(uint64_t *)(frame + 0x264) = 0x10201ad10;  /* 0x101605788 */
    *(uint64_t *)(frame + 0x260) = 0x1b74;  /* 0x10160578c */
    *(uint64_t *)(frame + 0x254) = 0x10203afc8;  /* 0x101605798 */
    *(uint64_t *)(frame + 0x244) = 0x10203afd8;  /* 0x1016057a4 */
    *(uint64_t *)(frame + 0x234) = 0x10201ad10;  /* 0x1016057a8 */
    *(uint64_t *)(frame + 0x230) = 0x1b7a;  /* 0x1016057b0 */
    *(uint64_t *)(frame + 0x224) = 0x10203afe8;  /* 0x1016057bc */
    *(uint64_t *)(frame + 0x214) = 0x10203aff8;  /* 0x1016057c8 */
    *(uint64_t *)(frame + 0x204) = 0x10201ad10;  /* 0x1016057cc */
    *(uint64_t *)(frame + 0x200) = 0x1b7a;  /* 0x1016057d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x10203b008;  /* 0x1016057dc */
    *(uint64_t *)(frame + 0x1e4) = 0x10203b018;  /* 0x1016057e8 */
    *(uint64_t *)(frame + 0x1d4) = 0x10201ad10;  /* 0x1016057ec */
    *(uint64_t *)(frame + 0x1d0) = 0x1b7d;  /* 0x1016057f4 */
    *(uint64_t *)(frame + 0x1c4) = 0x10201ad10;  /* 0x1016057f8 */
    *(uint64_t *)(frame + 0x1c0) = 0x1b7e;  /* 0x101605800 */
    *(uint64_t *)(frame + 0x1b4) = 0x10203b028;  /* 0x10160580c */
    *(uint64_t *)(frame + 0x1a4) = 0x10203b038;  /* 0x101605818 */
    *(uint64_t *)(frame + 0x194) = 0x10201ad10;  /* 0x10160581c */
    *(uint64_t *)(frame + 0x190) = 0x1b2a;  /* 0x101605824 */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x101605828 */
    *(uint64_t *)(frame + 0x180) = 0x1b2e;  /* 0x101605830 */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x101605834 */
    *(uint64_t *)(frame + 0x170) = 0x1b32;  /* 0x10160583c */
    *(uint64_t *)(frame + 0x164) = 0x10201ad10;  /* 0x101605840 */
    *(uint64_t *)(frame + 0x160) = 0x1b35;  /* 0x101605848 */
    *(uint64_t *)(frame + 0x154) = 0x10201ad10;  /* 0x10160584c */
    *(uint64_t *)(frame + 0x150) = 0x1b3a;  /* 0x101605854 */
    *(uint64_t *)(frame + 0x144) = 0x10201ad10;  /* 0x101605858 */
    *(uint64_t *)(frame + 0x140) = 0x1b3d;  /* 0x101605860 */
    *(uint64_t *)(frame + 0x134) = 0x10201ad10;  /* 0x101605864 */
    *(uint64_t *)(frame + 0x130) = 0x1b40;  /* 0x10160586c */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x101605870 */
    *(uint64_t *)(frame + 0x120) = 0x1b43;  /* 0x101605878 */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x10160587c */
    *(uint64_t *)(frame + 0x110) = 0x1b46;  /* 0x101605884 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x101605888 */
    *(uint64_t *)(frame + 0x100) = 0x1b4a;  /* 0x101605890 */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x101605894 */
    *(uint64_t *)(frame + 0xf0) = 0x1b4e;  /* 0x10160589c */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1016058a0 */
    *(uint64_t *)(frame + 0xe0) = 0x1b52;  /* 0x1016058a8 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1016058ac */
    *(uint64_t *)(frame + 0xd0) = 0x1b56;  /* 0x1016058b4 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x1016058b8 */
    *(uint64_t *)(frame + 0xc0) = 0x1b59;  /* 0x1016058c0 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x1016058c4 */
    *(uint64_t *)(frame + 0xb0) = 0x1b5c;  /* 0x1016058cc */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1016058d0 */
    *(uint64_t *)(frame + 0xa0) = 0x1b5f;  /* 0x1016058d8 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1016058dc */
    *(uint64_t *)(frame + 0x90) = 0x1b63;  /* 0x1016058e4 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1016058e8 */
    *(uint64_t *)(frame + 0x80) = 0x1b66;  /* 0x1016058f0 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1016058f4 */
    *(uint64_t *)(frame + 0x70) = 0x1b69;  /* 0x1016058fc */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x101605900 */
    *(uint64_t *)(frame + 0x60) = 0x1b6c;  /* 0x101605908 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x10160590c */
    *(uint64_t *)(frame + 0x50) = 0x1b6f;  /* 0x101605914 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101605918 */
    *(uint64_t *)(frame + 0x40) = 0x1b72;  /* 0x101605920 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101605924 */
    *(uint64_t *)(frame + 0x30) = 0x1b75;  /* 0x10160592c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101605930 */
    *(uint64_t *)(frame + 0x20) = 0x1b78;  /* 0x101605938 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160593c */
    *(uint64_t *)(frame + 0x10) = 0x1b7b;  /* 0x101605944 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101605948 */
    *(uint64_t *)(frame + 0x0) = 0x1b7f;  /* 0x101605950 */
    if ((v8_5414 >= 0x1d5d2d49 ) goto L_101606ba0;  /* 0x101605958 */
    goto L_101606ba0;  /* 0x101605958 */
    /* 0x10160595c: fmov d0, x23 */
    /* 0x101605960: cnt v0.8b, v0.8b */
    /* 0x101605964: uaddlv h0, v0.8b */
    /* 0x101605968: fmov w9, s0 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x101605974 */
    goto L_101605988;  /* dispatch[0] */  /* 0x101605984 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x1016059ec */
    goto L_101605a00;  /* dispatch[1] */  /* 0x1016059fc */
    uint64_t v13_5a24 = (0xbd3400cf | ~ 0x280a0485 + 0x280a0485) + 0x1 & ~ 0xdf2d99a * (0xdf2d99a & ~ (0xbd3400cf | ~ 0x280a0485 + 0x280a0485) + 0x1);  /* 0x101605a24 */
    uint64_t v12_5a30 = (0xbd3400cf | ~ 0x280a0485 + 0x280a0485) + 0x1 | 0xdf2d99a madd (0xbd3400cf | ~ 0x280a0485 + 0x280a0485) + 0x1 & 0xdf2d99a;  /* 0x101605a30 */
    *(uint64_t *)(frame + 0x2a0) = ((0xfecdebf & ~ (v12_5a30 | ~ 0xf02b79f)) > 0xf20eb629 ? 1 : 0);  /* 0x101605a58 */
    if (((0xfecdebf & ~ (v12_5a30 | ~ 0xf02b79f)) > 0xf20eb629 ) goto L_101605a00;  /* 0x101605a68 */
    goto L_101605a6c;  /* 0x101605a68 */
    *(uint64_t *)(frame + 0x290) = (0x1b7f < x23 ? 1 : 0);  /* 0x101605a74 */
    if ((0x1b7f < x23 ) goto L_101605be0;  /* 0x101605a84 */
    goto L_101605a88;  /* 0x101605a84 */
    /* 0x101605aac: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x101605adc */
    goto L_101605af0;  /* dispatch[0] */  /* 0x101605aec */
    *(uint64_t *)(frame + 0x270) = ((0x1c2e4d08018f54e9 | ~ 0x51e55517) + 0xe070ac99 < 0xe983ac45 ? 1 : 0);  /* 0x101605b54 */
    if (((0x1c2e4d08018f54e9 | ~ 0x51e55517) + 0xe070ac99 < 0xe983ac45 ) goto L_101605be0;  /* 0x101605b64 */
    goto L_101605af0;  /* 0x101605b64 */
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x101605bb0 */
    goto L_101605bc4;  /* dispatch[0] */  /* 0x101605bc0 */
    *(uint64_t *)(frame + 0x2d0) = 0;  /* 0x101605bcc */
    goto *(0x80081c2801605be0);  /* unresolved indirect jump */  /* 0x101605bdc */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x101605c3c */
    goto L_101605c50;  /* dispatch[1] */  /* 0x101605c4c */
    uint64_t v8_5c78 = (0x563f8791 | ~ 0x13b410ee + 0x13b410ee) + 0x1 & ~ 0x29c0fe90 << 0x1 - (0x563f8791 | ~ 0x13b410ee + 0x13b410ee) + 0x1 ^ 0x29c0fe90;  /* 0x101605c78 */
    /* 0x101605c84: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x240) = ((v8_5c78 >> 0x3f) > 0x669666a5 ? 1 : 0);  /* 0x101605ca4 */
    if (((v8_5c78 >> 0x3f) > 0x669666a5 ) goto L_101605c50;  /* 0x101605cb4 */
    goto L_101605eb0;  /* 0x101605cb4 */
    uint64_t v8_5d18 = (0xe8edf7d9 & ~ 0xf4763e94) | (0xf4763e94 & ~ 0xe8edf7d9) ^ 0x40518109 | 0x3f0c74b4 & (0xe8edf7d9 & ~ 0xf4763e94) | (0xf4763e94 & ~ 0xe8edf7d9) ^ 0x1f080480 | 0xc0f38b4b;  /* 0x101605d18 */
    *(uint64_t *)(frame + 0x370) = (v8_5d18 != 0x96caaf2e ? 1 : 0);  /* 0x101605d2c */
    if ((v8_5d18 != 0x96caaf2e ) goto L_101605d40;  /* 0x101605d3c */
    goto L_101605d40;  /* 0x101605d3c */
    *(uint64_t *)(frame + 0x360) = ((0xb5f3cafe | ~ 0x842298 + 0x842298) + 0x1 < 0x82faddc0 ? 1 : 0);  /* 0x101605d90 */
    if (((0xb5f3cafe | ~ 0x842298 + 0x842298) + 0x1 < 0x82faddc0 ) goto L_101605da4;  /* 0x101605da0 */
    goto L_101605d40;  /* 0x101605da0 */
    *(uint64_t *)(frame + 0x350) = ((*(uint64_t *)((*(uint64_t *)(a0)) + x25)) == 0x0 ? 1 : 0);  /* 0x101605dac */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + x25)) == 0x0 ) goto L_101605f78;  /* 0x101605dbc */
    goto L_101605dc0;  /* 0x101605dbc */
    /* 0x101605e00: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x101605e30 */
    goto L_101605e44;  /* dispatch[0] */  /* 0x101605e40 */
    /* [x20 + 0x0] = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + x25)); (untracked base) */  /* 0x101605e48 */
    /* 0x101605e7c: umull x11, w11, w12 */
    /* [x20 + 0x0] = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + x25)); (untracked base) */  /* 0x101605e98 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x101605e9c */
    goto L_101605eb0;  /* dispatch[0] */  /* 0x101605eac */
    *(uint64_t *)(frame + 0x1f0) = ((0xad0cd6e / 0x79e0bc67) + 0xdee41f01 ^ 0x4a08d | ~ 0xa106e4ed < 0x86e214f1 ? 1 : 0);  /* 0x101605f00 */
    if (((0xad0cd6e / 0x79e0bc67) + 0xdee41f01 ^ 0x4a08d | ~ 0xa106e4ed < 0x86e214f1 ) goto L_101605f14;  /* 0x101605f10 */
    goto L_101605f18;  /* 0x101605f10 */
    *(uint64_t *)(frame + 0x1e0) = ((0x196d49c2 & ~ 0xb46bcaec) - (0xb46bcaec & ~ 0x196d49c2) & 0x21e5b3e6 * 0x25f63403 != 0xd693286c ? 1 : 0);  /* 0x101605f64 */
    uint64_t v10_5f6c = dispatch_table_10203b018[((0x196d49c2 & ~ 0xb46bcaec) - (0xb46bcaec & ~ 0x196d49c2) & 0x21e5b3e6 * 0x25f63403 != 0xd693286c ? 1 : 0)];  /* 0x101605f6c */
    goto *(v10_5f6c);  /* unresolved indirect jump */  /* 0x101605f74 */
    /* 0x101605fbc: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x340) = (0xaa566eef > (0xbde9a447 & ~ 0x6de04467 - 0x18df38467) madd 0xc0dbad24 - 0x0 + 0x0 ? 1 : 0);  /* 0x101605fdc */
    if ((0xaa566eef > (0xbde9a447 & ~ 0x6de04467 - 0x18df38467) madd 0xc0dbad24 - 0x0 + 0x0 ) goto L_101606004;  /* 0x101605fec */
    goto L_101605ff0;  /* 0x101605fec */
    /* [x20 + 0x0] = *(uint64_t *)(a0 + 0x10); (untracked base) */  /* 0x101605ff8 */
    *(uint64_t *)(0xb46bcaec + x25) = a0;  /* 0x101606000 */
    /* [x20 + 0x0] = *(uint64_t *)(a0 + 0x10); (untracked base) */  /* 0x101606054 */
    *(uint64_t *)(0xb46bcaec + x25) = a0;  /* 0x10160605c */
    /* ldr x10, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x330) = ((0x16181c91e86b8fe0 & ~ 0xf084b10b) << 0x1 - 0x16181c9118ef3eeb & 0xb15e4782 > 0x86dae795 ? 1 : 0);  /* 0x101606068 */
    uint64_t v11_6070 = dispatch_table_10203af08[((0x16181c91e86b8fe0 & ~ 0xf084b10b) << 0x1 - 0x16181c9118ef3eeb & 0xb15e4782 > 0x86dae795 ? 1 : 0)];  /* 0x101606070 */
    goto *(v11_6070);  /* unresolved indirect jump */  /* 0x101606078 */
    *(uint64_t *)(frame + 0x320) = (x0 == 0x0 ? 1 : 0);  /* 0x101606084 */
    if ((x0 == 0x0 ) goto L_101606104;  /* 0x101606094 */
    goto L_101606098;  /* 0x101606094 */
    *(uint64_t *)(frame + 0x310) = 0x0;  /* 0x1016060f0 */
    goto L_101607228;  /* dispatch[0] */  /* 0x101606100 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + 0x1;  /* 0x10160610c */
L_101606114:;
    /* 0x101606164: umull x10, w9, w10 */
    uint64_t v9_6180 = (0xc1bbe05 < (0x5edeacc4 / 0xf74f7c29) ^ 0x4220042 & 0x84236d4b | (0x5edeacc4 / 0xf74f7c29) ^ 0x5a1490b4 & ~ 0x84236d4b - 0x0 + 0x0 ? 1 : 0);  /* 0x101606180 */
    *(uint64_t *)(frame + 0x1b0) = v9_6180;  /* 0x101606184 */
    goto *(dispatch_10203b028[v9_6180]);  /* table 10203b028, 50 entries; first: 0x101607280, 0x101607280, 0x101607280, 0x101606198, 0x101607504, 0x101607504 ... */  /* 0x101606194 */
    return x20;  /* 0x1016061b8 */
    *(uint64_t *)(frame + 0xaa0) = ((0xc99bd759 & ~ 0x1efeefbdd) | (0x1efeefbdd & ~ 0xc99bd759) != 0x1103515d ? 1 : 0);  /* 0x101606220 */
    if (((0xc99bd759 & ~ 0x1efeefbdd) | (0x1efeefbdd & ~ 0xc99bd759) != 0x1103515d ) goto L_101606234;  /* 0x101606230 */
    goto L_101606234;  /* 0x101606230 */
    /* 0x10160625c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa90) = 0x1;  /* 0x101606298 */
    goto L_101605cb8;  /* dispatch[1] */  /* 0x1016062a8 */
    uint64_t v10_6310 = (0x48238f0a & ~ 0xb21bb6ef) & 0x6a2af0cf | (0x48238f0a & ~ 0xb21bb6ef) & ~ 0x6a2af0cf ^ 0x2684e1c5 | ~ (0x48238f0a & ~ 0xb21bb6ef) | ~ 0x4cbe130a;  /* 0x101606310 */
    /* 0x10160631c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd30) = ((v10_6310 >> 0x3e) < 0xf26cd2b ? 1 : 0);  /* 0x101606334 */
    if (((v10_6310 >> 0x3e) < 0xf26cd2b ) goto L_101606348;  /* 0x101606344 */
    goto L_101606348;  /* 0x101606344 */
    *(uint64_t *)(frame + 0xd20) = 0x0;  /* 0x1016063c8 */
    goto L_101606348;  /* dispatch[0] */  /* 0x1016063d8 */
    *(uint64_t *)(frame + 0xd10) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 / x23) msub x23)) == 0x0 ? 1 : 0);  /* 0x1016063e4 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 / x23) msub x23)) == 0x0 ) goto L_101606cdc;  /* 0x1016063f4 */
    goto L_1016063f8;  /* 0x1016063f4 */
    *(uint64_t *)(frame + 0xd00) = (x20 == 0x0 ? 1 : 0);  /* 0x101606404 */
    if ((x20 == 0x0 ) goto L_101606cdc;  /* 0x101606414 */
    goto L_101606418;  /* 0x101606414 */
L_101606490:;
    *(uint64_t *)(frame + 0xce0) = 0x1;  /* 0x1016064fc */
    goto L_101606510;  /* dispatch[1] */  /* 0x10160650c */
    /* ldr x1, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0xcd0) = 0x1;  /* 0x10160657c */
    goto L_101606590;  /* dispatch[1] */  /* 0x10160658c */
    *(uint64_t *)(frame + 0xcc0) = (x0 == x24 ? 1 : 0);  /* 0x101606598 */
    if ((x0 == x24 ) goto L_1016067c4;  /* 0x1016065a8 */
    goto L_1016065ac;  /* 0x1016065a8 */
    *(uint64_t *)(frame + 0xcb0) = 0x0;  /* 0x1016065ec */
    *(uint64_t *)(frame + 0xca0) = 0x0;  /* 0x101606618 */
    goto *(0x290aa);  /* unresolved indirect jump */  /* 0x101606628 */
    *(uint64_t *)(frame + 0xc90) = ((*(uint64_t *)(frame + 0x6f4)) < 0x2 ? 1 : 0);  /* 0x101606638 */
    goto *(0x290aa);  /* unresolved indirect jump */  /* 0x101606648 */
    *(uint64_t *)(frame + 0xc50) = ((0x5431a01fde776fe & ~ 0x1122cd - 0xa863403fbddcb31) != 0xe1505f72 ? 1 : 0);  /* 0x1016066cc */
    goto *(0xe1505f72);  /* unresolved indirect jump */  /* 0x1016066dc */
    /* 0x101606708: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0xc40) = 0x0;  /* 0x101606718 */
    goto *((0x807e115d & ~ 0x3be62211) * (0x3be62211 & ~ 0x807e115d));  /* unresolved indirect jump */  /* 0x101606728 */
    *(uint64_t *)(frame + 0xc30) = (x0 < x23 ? 1 : 0);  /* 0x101606734 */
    goto *((0x807e115d & ~ 0x3be62211) * (0x3be62211 & ~ 0x807e115d));  /* unresolved indirect jump */  /* 0x101606754 */
    *(uint64_t *)(frame + 0xc20) = 0x0;  /* 0x1016067b0 */
    goto L_1016069c0;  /* dispatch[0] */  /* 0x1016067c0 */
    *(uint64_t *)(frame + 0xbe0) = 0x1;  /* 0x101606808 */
    goto L_101606940;  /* dispatch[1] */  /* 0x10160681c */
    /* 0x101606848: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0xc80) = 0x1;  /* 0x10160686c */
    goto L_101606880;  /* dispatch[1] */  /* 0x10160687c */
    *(uint64_t *)(frame + 0xc70) = ((0x60818a5f / 0x6de6881b) * 0x72e37ee5 | 0x59627220 & 0x59fe7625 == 0xe6c151c7 ? 1 : 0);  /* 0x1016068cc */
    goto *(0x102019000);  /* unresolved indirect jump */  /* 0x1016068dc */
    *(uint64_t *)(frame + 0xc70) = ((0x60818a5f / 0x6de6881b) * 0x72e37ee5 | 0x59627220 & 0x59fe7625 == 0xe6c151c7 ? 1 : 0);  /* 0x10160692c */
    goto *(0x102019000);  /* unresolved indirect jump */  /* 0x10160693c */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xbd0) = ((0x80294999 | ~ 0xe8a78cf1 + 0xe8a78cf1) + 0x1 ^ 0xf77b1083 * 0xa19ead51 ^ 0x8759ee3e < 0xe7e38f64 ? 1 : 0);  /* 0x101606990 */
    uint64_t v1_6998 = dispatch_table_10203ad98[((0x80294999 | ~ 0xe8a78cf1 + 0xe8a78cf1) + 0x1 ^ 0xf77b1083 * 0xa19ead51 ^ 0x8759ee3e < 0xe7e38f64 ? 1 : 0)];  /* 0x101606998 */
    goto *(v1_6998);  /* unresolved indirect jump */  /* 0x1016069a0 */
    *(uint64_t *)(frame + 0xbc0) = (x0 == x24 ? 1 : 0);  /* 0x1016069ac */
    if ((x0 == x24 ) goto L_101606a74;  /* 0x1016069bc */
    goto L_101606a4c;  /* 0x1016069bc */
L_1016069c0:;
    /* 0x1016069e8: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0xc10) = ((0xbc0759ba / 0x2d945a38) & 0x67948231 >> 0x3c - 0x2d5a83e < 0xb02add22 ? 1 : 0);  /* 0x101606a14 */
    goto *(0x102019000);  /* unresolved indirect jump */  /* 0x101606a24 */
    *(uint64_t *)(frame + 0xbf0) = ((v1_6998 / x23) msub x23 == (x24 / x23) msub x23 ? 1 : 0);  /* 0x101606a30 */
    if (((v1_6998 / x23) msub x23 == (x24 / x23) msub x23 ) goto L_101606a4c;  /* 0x101606a48 */
    goto L_101606cdc;  /* 0x101606a48 */
    *(uint64_t *)(frame + 0xbb0) = (x20 == 0x0 ? 1 : 0);  /* 0x101606a58 */
    if ((x20 == 0x0 ) goto L_101606cdc;  /* 0x101606a68 */
    goto L_101606a6c;  /* 0x101606a68 */
    goto L_101606490;  /* 0x101606a6c */
L_101606a70:;
    goto L_1016069c0;  /* 0x101606a70 */
L_101606a74:;
    goto L_101606114;  /* 0x101606a78 */
L_101606a7c:;
    uint64_t v12_6aac = (0x7dfd6d27 & ~ 0x7bbfffff) | (0x7bbfffff & ~ 0x7dfd6d27) ^ (0x7dfd6d27 & ~ 0x8042d0ea) | (0x8042d0ea & ~ 0x7dfd6d27) + 0x1559b9e3;  /* 0x101606aac */
    uint64_t v13_6ab8 = (v12_6aac & ~ (dispatch_table_10203adb8[(x20 == 0x0 ? 1 : 0)])) * (dispatch_table_10203adb8[(x20 == 0x0 ? 1 : 0)]) & ~ v12_6aac;  /* 0x101606ab8 */
    uint64_t v12_6ac4 = (v12_6aac | (dispatch_table_10203adb8[(x20 == 0x0 ? 1 : 0)])) madd (v12_6aac & (dispatch_table_10203adb8[(x20 == 0x0 ? 1 : 0)]));  /* 0x101606ac4 */
    *(uint64_t *)(frame + 0xac0) = (v12_6ac4 > 0x6f52c87c ? 1 : 0);  /* 0x101606ad8 */
    if ((v12_6ac4 > 0x6f52c87c ) goto L_101606a7c;  /* 0x101606ae8 */
    goto L_101606aec;  /* 0x101606ae8 */
    *(uint64_t *)(frame + 0xab0) = (x24 < x23 ? 1 : 0);  /* 0x101606af4 */
    if ((x24 < x23 ) goto L_101605cb8;  /* 0x101606b08 */
    goto L_1016061bc;  /* 0x101606b08 */
    *(uint64_t *)(frame + 0x670) = (x24 < x23 ? 1 : 0);  /* 0x101606b14 */
    if ((x24 < x23 ) goto L_1016062ac;  /* 0x101606b28 */
    goto L_101606b2c;  /* 0x101606b28 */
    *(uint64_t *)(frame + 0x660) = 0x1;  /* 0x101606b8c */
    goto L_1016071c8;  /* dispatch[1] */  /* 0x101606b9c */
    /* 0x101606bbc: umull x8, w8, w10 */
    uint64_t v8_6bcc = (0xdc627a16 / 0x1140f89d) >> 0x3c + dispatch_table_10203ac48[0x1] - (0xdc627a16 / 0x1140f89d) >> 0x3c & dispatch_table_10203ac48[0x1];  /* 0x101606bcc */
    *(uint64_t *)(frame + 0x6d0) = ((v8_6bcc & 0xb943675c) == 0x27bd6d84 ? 1 : 0);  /* 0x101606bf4 */
    if (((v8_6bcc & 0xb943675c) == 0x27bd6d84 ) goto L_101606ba0;  /* 0x101606c04 */
    goto L_101606c08;  /* 0x101606c04 */
    *(uint64_t *)(frame + 0x6c0) = (x23 == 0x0 ? 1 : 0);  /* 0x101606c10 */
    if ((x23 == 0x0 ) goto L_101606cdc;  /* 0x101606c20 */
    goto L_101606c24;  /* 0x101606c20 */
    /* 0x101606c24: fmov d0, x23 */
    /* 0x101606c28: cnt v0.8b, v0.8b */
    /* 0x101606c2c: uaddlv h0, v0.8b */
    /* 0x101606c30: fmov w8, s0 */
    *(uint64_t *)(frame + 0x6f4) = dispatch_table_10203abf8[(x23 == 0x0 ? 1 : 0)];  /* 0x101606c34 */
    *(uint64_t *)(frame + 0x6b0) = ((dispatch_table_10203abf8[(x23 == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x101606c40 */
    if (((dispatch_table_10203abf8[(x23 == 0x0 ? 1 : 0)]) < 0x2 ) goto L_101606c54;  /* 0x101606c50 */
    goto L_101606b0c;  /* 0x101606c50 */
    *(uint64_t *)(frame + 0x6a0) = 0;  /* 0x101606c6c */
    goto *(0x80081c2801606c80);  /* unresolved indirect jump */  /* 0x101606c7c */
    *(uint64_t *)(frame + 0x690) = ((0x9e8dc219 | ~ 0x2075c2c07ff9effd + 0x2075c2c07ff9effd) + 0x1 > 0x89ad0c0a ? 1 : 0);  /* 0x101606cc8 */
    if (((0x9e8dc219 | ~ 0x2075c2c07ff9effd + 0x2075c2c07ff9effd) + 0x1 > 0x89ad0c0a ) goto L_1016062ac;  /* 0x101606cd8 */
    goto L_101606c80;  /* 0x101606cd8 */
    /* 0x101606d28: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xba0) = 0x1;  /* 0x101606d40 */
    goto L_101607114;  /* dispatch[1] */  /* 0x101606d50 */
    *(uint64_t *)(frame + 0xb80) = dispatch_table_10203adc8[0x1];  /* 0x101606d58 */
    goto *(dispatch_10203ade8[dispatch_table_10203adc8[0x1]]);  /* table 10203ade8, 64 entries; first: 0x101605cb8, 0x101606d6c, 0x101606e8c, 0x101606d90, 0x101606e1c, 0x101606e1c ... */  /* 0x101606d68 */
    *(uint64_t *)(frame + 0xb70) = (x23 > 0x2 ? 1 : 0);  /* 0x101606d78 */
    if ((x23 > 0x2 ) goto L_101606d90;  /* 0x101606d8c */
    goto L_101606e8c;  /* 0x101606d8c */
    /* 0x101606df0: umull x11, w11, w12 */
    uint64_t v11_6e04 = ((0xdc33fdc4 & ~ 0x33daa8f8) | 0x3e326896 madd (0xdc33fdc4 & ~ 0x33daa8f8) & 0x3e326896 | 0x48ecab5b >> 0x3e != 0x9947c045 ? 1 : 0);  /* 0x101606e04 */
    *(uint64_t *)(frame + 0xb60) = v11_6e04;  /* 0x101606e08 */
    goto *(dispatch_10203ae08[v11_6e04]);  /* table 10203ae08, 64 entries; first: 0x101606e1c, 0x101606e1c, 0x101606e8c, 0x101606e1c, 0x101606f28, 0x101606f28 ... */  /* 0x101606e18 */
    /* 0x101606e50: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xb50) = 0x0;  /* 0x101606e78 */
    goto L_101606e8c;  /* dispatch[0] */  /* 0x101606e88 */
    uint64_t v8_6e98 = (x23 != (x23 - 0x1) ? 1 : 0) + (x23 != (x23 - 0x1) ? 1 : 0) ^ (x23 << 0x1) - (x23 != (x23 - 0x1) ? 1 : 0) & ~ (x23 << 0x1);  /* 0x101606e98 */
    /* 0x101606e9c: fdiv s0, s0, s1 */
    /* 0x101606ea0: fcvtpu x9, s0 */
    uint64_t t_6eb0 = sub_10160736c(a0, (v8_6e98 > (x23 != (x23 - 0x1) ? 1 : 0) & ~ (x23 << 0x1) ? v8_6e98 : (x23 != (x23 - 0x1) ? 1 : 0) & ~ (x23 << 0x1)), 0xa7517372, 0x102019000, 0x102019000, 0x5fced691);  /* 0x101606eb0 */
    *(uint64_t *)(frame + 0xb30) = ((0xffc636d2 | (0xffefbefe & ~ 0xffd677d3)) + 0x4ae7831a < 0x2b10fbc0 ? 1 : 0);  /* 0x101606f14 */
    if (((0xffc636d2 | (0xffefbefe & ~ 0xffd677d3)) + 0x4ae7831a < 0x2b10fbc0 ) goto L_101606f28;  /* 0x101606f24 */
    goto L_101606f28;  /* 0x101606f24 */
    /* 0x101606f4c: umull x10, w9, w10 */
    uint64_t v10_6f74 = (0x5cbbe728 & ~ 0xe0174c18) - (0xe0174c18 & ~ 0x5cbbe728) - 0x0 + 0x0 >> 0x1f * 0x8a8248fc & ~ 0x517ea365 * (0x517ea365 & ~ (0x5cbbe728 & ~ 0xe0174c18) - (0xe0174c18 & ~ 0x5cbbe728) - 0x0 + 0x0 >> 0x1f * 0x8a8248fc);  /* 0x101606f74 */
    uint64_t v9_6f80 = (0x5cbbe728 & ~ 0xe0174c18) - (0xe0174c18 & ~ 0x5cbbe728) - 0x0 + 0x0 >> 0x1f * 0x8a8248fc | 0x517ea365 madd (0x5cbbe728 & ~ 0xe0174c18) - (0xe0174c18 & ~ 0x5cbbe728) - 0x0 + 0x0 >> 0x1f * 0x8a8248fc & 0x517ea365;  /* 0x101606f80 */
    *(uint64_t *)(frame + 0xb20) = (v9_6f80 > 0x1c4cd040 ? 1 : 0);  /* 0x101606f98 */
    if ((v9_6f80 > 0x1c4cd040 ) goto L_101606f28;  /* 0x101606fa8 */
    goto L_101606fac;  /* 0x101606fa8 */
    /* 0x101606fac: fmov d0, x23 */
    /* 0x101606fb0: cnt v0.8b, v0.8b */
    /* 0x101606fb4: uaddlv h0, v0.8b */
    /* 0x101606fb8: fmov w8, s0 */
    *(uint64_t *)(frame + 0xb10) = 0x0;  /* 0x101606fc4 */
    goto L_101606fd8;  /* dispatch[0] */  /* 0x101606fd4 */
    *(uint64_t *)(frame + 0xad0) = ((0xaddba29f | ~ 0x4240b511) > 0x986a9e1e ? 1 : 0);  /* 0x101607048 */
    if (((0xaddba29f | ~ 0x4240b511) > 0x986a9e1e ) goto L_101606a7c;  /* 0x101607058 */
    goto L_101606a7c;  /* 0x101607058 */
    /* 0x101607088: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xb00) = 0x0;  /* 0x1016070cc */
    goto L_1016072f8;  /* dispatch[0] */  /* 0x1016070dc */
    uint64_t t_70ec = (uint64_t)__ZdlPvm(0x102019000, 0x28, 0xa7517372);  /* 0x1016070ec */
    uint64_t t_70f4 = (uint64_t)__Unwind_Resume(t_6eb0, 0x28, 0xa7517372);  /* 0x1016070f4 */
    uint64_t t_70fc = (uint64_t)__Znwm(0x28, 0x28, 0xa7517372);  /* 0x1016070fc */
    *(uint64_t *)(t_70fc) = 0;  /* 0x101607100 */
    *(uint64_t *)(t_70fc + 0x8) = x24;  /* 0x101607100 */
    *(uint64_t *)(t_70fc + 0x18) = 0;  /* 0x10160710c */
    *(uint64_t *)(t_70fc + 0x20) = 0;  /* 0x10160710c */
    *(uint64_t *)(t_70fc + 0x10) = *(uint64_t *)(*(uint64_t *)(a3));  /* 0x101607110 */
    uint64_t v8_7154 = (0x2e281b88 & ~ 0x2c36cf0e - 0x3046f00e) | 0x2b458004 madd (0x2e281b88 & ~ 0x2c36cf0e - 0x3046f00e) & 0x2b458004 | ~ 0xf9617a89;  /* 0x101607154 */
    uint64_t t_7178 = (uint64_t)__Znwm(0x28, 0x28, 0xa7517372);  /* 0x101607178 */
    *(uint64_t *)(t_7178) = 0;  /* 0x10160717c */
    *(uint64_t *)(t_7178 + 0x8) = x24;  /* 0x10160717c */
    *(uint64_t *)(t_7178 + 0x18) = 0;  /* 0x101607188 */
    *(uint64_t *)(t_7178 + 0x20) = 0;  /* 0x101607188 */
    /* 0x101607194: ucvtf s0, x9 */
    *(uint64_t *)(t_7178 + 0x10) = *(uint64_t *)(*(uint64_t *)(a3));  /* 0x101607198 */
    /* 0x10160719c: ucvtf s2, x23 */
    /* 0x1016071a4: fmul s2, s1, s2 */
    /* 0x1016071a8: fcmp s2, s0 */
    /* 0x1016071ac: ccmp x23, #0, #4, pl */
    *(uint64_t *)(frame + 0xb90) = ((v8_7154 | 0xf9ced922) > 0x83cf7d6b ? 1 : 0);  /* 0x1016071b4 */
    if (((v8_7154 | 0xf9ced922) > 0x83cf7d6b ) goto L_101606d54;  /* 0x1016071c4 */
    goto L_1016070f8;  /* 0x1016071c4 */
    uint64_t v9_7208 = ((0x5de5938000ac0000 & ~ ((v8_7154 | 0xf9ced922) == 0x83cf7d6b ? 1 : 0) ^ 0x5de5938000ac0000) | 0x5c860000 != 0x937a0000 ? 1 : 0);  /* 0x101607208 */
    *(uint64_t *)(frame + 0x650) = v9_7208;  /* 0x101607214 */
    goto *(dispatch_10203ac58[v9_7208]);  /* table 10203ac58, 64 entries; first: 0x1016071c8, 0x1016062ac, 0x101606348, 0x101606348, 0x101606348, 0x1016063dc ... */  /* 0x101607224 */
    *(uint64_t *)(frame + 0xa00) = ((0xdaeafd0 / 0x4118e087) | 0xc15c0000 - dispatch_table_10203ac58[v9_7208] | 0x5b980000 > 0xe84e0000 ? 1 : 0);  /* 0x10160726c */
    uint64_t v11_7274 = dispatch_table_10203af38[((0xdaeafd0 / 0x4118e087) | 0xc15c0000 - dispatch_table_10203ac58[v9_7208] | 0x5b980000 > 0xe84e0000 ? 1 : 0)];  /* 0x101607274 */
    goto *(v11_7274);  /* unresolved indirect jump */  /* 0x10160727c */
    /* 0x10160729c: umull x9, w9, w10 */
    uint64_t v9_72c4 = (0x1200100 >> (*(uint32_t *)(t_6eb0 + 0x20))) ^ 0x6ee20000 & ~ 0x80081c28016062ac * (0x80081c28016062ac & (0x1200100 >> (*(uint32_t *)(t_6eb0 + 0x20))) | 0x911d0000);  /* 0x1016072c4 */
    uint64_t v9_72d0 = (0x1200100 >> (*(uint32_t *)(t_6eb0 + 0x20))) ^ 0x6ee20000 | 0x80081c28016062ac madd (0x1200100 >> (*(uint32_t *)(t_6eb0 + 0x20))) ^ 0x6ee20000 & 0x80081c28016062ac;  /* 0x1016072d0 */
    *(uint64_t *)(frame + 0x8a0) = (v9_72d0 > 0x34790000 ? 1 : 0);  /* 0x1016072e4 */
    if ((v9_72d0 > 0x34790000 ) goto L_101606198;  /* 0x1016072f4 */
    goto L_101607280;  /* 0x1016072f4 */
    uint64_t v10_733c = (0x3f1fba4cf3cc2df0 & ~ 0xbf17a664f2ac4f5c) & ~ (dispatch_table_10203b038[(v9_72d0 > 0x34790000 ? 1 : 0)]) - (dispatch_table_10203b038[(v9_72d0 > 0x34790000 ? 1 : 0)]) & ~ (0x3f1fba4cf3cc2df0 & ~ 0xbf17a664f2ac4f5c);  /* 0x10160733c */
    *(uint64_t *)(frame + 0xaf0) = (v10_733c < 0x5f690000 ? 1 : 0);  /* 0x101607358 */
    if ((v10_733c < 0x5f690000 ) goto L_1016072f8;  /* 0x101607368 */
    goto L_101605cb8;  /* 0x101607368 */
}

// ---- 0x10160736c..0x101607af4 (482 insns) ----
uint64_t sub_10160736c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t t_75a0;
    uint64_t t_7a0c;
    uint64_t t_7a64;
    uint64_t v10_7908;
    uint64_t v10_7944;
    uint64_t v20_7970;
    uint64_t v8_7638;
    uint64_t v8_7a48;
    uint64_t v9_762c;
    uint64_t v9_78ac;
    uint64_t v9_790c;
L_10160736c:;
    *(uint64_t *)(frame + 0x1b4) = 0x10203b048;  /* 0x10160739c */
    *(uint64_t *)(frame + 0x1b0) = 0;  /* 0x1016073a0 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203b058;  /* 0x1016073b4 */
    *(uint64_t *)(frame + 0x194) = 0x10203b068;  /* 0x1016073c0 */
    *(uint64_t *)(frame + 0x184) = 0x10203b078;  /* 0x1016073cc */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x1016073d8 */
    *(uint64_t *)(frame + 0x170) = 0x1b9f;  /* 0x1016073e0 */
    *(uint64_t *)(frame + 0x164) = 0x10203b088;  /* 0x1016073ec */
    *(uint64_t *)(frame + 0x154) = 0x10203b098;  /* 0x1016073f8 */
    *(uint64_t *)(frame + 0x144) = 0x10203b0a8;  /* 0x101607404 */
    *(uint64_t *)(frame + 0x134) = 0x10203b0b8;  /* 0x101607410 */
    *(uint64_t *)(frame + 0x124) = 0x10203b0c8;  /* 0x10160741c */
    *(uint64_t *)(frame + 0x114) = 0x10203b0d8;  /* 0x101607428 */
    *(uint64_t *)(frame + 0x104) = 0x10203b0e8;  /* 0x101607434 */
    *(uint64_t *)(frame + 0xf4) = 0x10203b0f8;  /* 0x101607440 */
    *(uint64_t *)(frame + 0xe4) = 0x10203b108;  /* 0x10160744c */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x101607458 */
    *(uint64_t *)(frame + 0xd0) = 0x1bac;  /* 0x101607460 */
    *(uint64_t *)(frame + 0xc4) = 0x10203b118;  /* 0x10160746c */
    *(uint64_t *)(frame + 0xb4) = 0x10203b128;  /* 0x101607478 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x10160747c */
    *(uint64_t *)(frame + 0xa0) = 0x1bac;  /* 0x101607480 */
    *(uint64_t *)(frame + 0x94) = 0x10203b138;  /* 0x10160748c */
    *(uint64_t *)(frame + 0x84) = 0x10203b148;  /* 0x101607498 */
    *(uint64_t *)(frame + 0x74) = 0x10203b158;  /* 0x1016074a4 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1016074a8 */
    *(uint64_t *)(frame + 0x60) = 0x1bb0;  /* 0x1016074b0 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016074b4 */
    *(uint64_t *)(frame + 0x50) = 0x1b9b;  /* 0x1016074bc */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1016074c0 */
    *(uint64_t *)(frame + 0x40) = 0x1ba1;  /* 0x1016074c8 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1016074cc */
    *(uint64_t *)(frame + 0x30) = 0x1ba4;  /* 0x1016074d4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016074d8 */
    *(uint64_t *)(frame + 0x20) = 0x1ba7;  /* 0x1016074e0 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1016074e4 */
    *(uint64_t *)(frame + 0x10) = 0x1baa;  /* 0x1016074ec */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1016074f0 */
    *(uint64_t *)(frame + 0x0) = 0x1bae;  /* 0x1016074f8 */
    goto *(0x80086b3401607504);  /* unresolved indirect jump */  /* 0x101607500 */
    /* 0x10160752c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x101607548 */
    goto L_10160755c;  /* dispatch[0] */  /* 0x101607558 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x101607564 */
    goto L_10160757c;  /* dispatch[0] */  /* 0x101607578 */
    *(uint64_t *)(frame + 0x180) = (a1 == (a1 subs 0x1) ? 1 : 0);  /* 0x101607584 */
    if ((a1 == (a1 subs 0x1) ) goto L_1016075c8;  /* 0x101607598 */
    goto L_10160759c;  /* 0x101607598 */
    uint64_t t_75a0 = (uint64_t)__ZNSt3__112__next_primeEm(a1, a1, a2);  /* 0x1016075a0 */
    *(uint64_t *)(frame + 0x160) = (t_75a0 > x23 ? 1 : 0);  /* 0x1016075b4 */
    if ((t_75a0 > x23 ) goto L_101607990;  /* 0x1016075c4 */
    goto L_1016075e8;  /* 0x1016075c4 */
    *(uint64_t *)(frame + 0x160) = (t_75a0 > x23 ? 1 : 0);  /* 0x1016075d4 */
    if ((t_75a0 > x23 ) goto L_101607990;  /* 0x1016075e4 */
    goto L_1016075e8;  /* 0x1016075e4 */
    uint64_t v9_762c = (0x3a51045c & ~ 0x5e436ade) | ~ (0x3a51045c | ~ 0x5e436ade) | ~ 0x3d7f5bb6 * (0x3a51045c & ~ 0x5e436ade) | ~ (0x3a51045c | ~ 0x5e436ade) & ~ 0x3d7f5bb6;  /* 0x10160762c */
    uint64_t v8_7638 = (0x3d7f5bb6 | ~ (0x3a51045c & ~ 0x5e436ade) | ~ (0x3a51045c | ~ 0x5e436ade)) madd (0x3d7f5bb6 & ~ (0x3a51045c & ~ 0x5e436ade) | ~ (0x3a51045c | ~ 0x5e436ade));  /* 0x101607638 */
    *(uint64_t *)(frame + 0x150) = ((v8_7638 & 0x2845e316) < 0xc0943d5c ? 1 : 0);  /* 0x101607658 */
    if (((v8_7638 & 0x2845e316) < 0xc0943d5c ) goto L_10160766c;  /* 0x101607668 */
    goto L_10160766c;  /* 0x101607668 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1016076a8 */
    goto L_1016076bc;  /* dispatch[1] */  /* 0x1016076b8 */
    *(uint64_t *)(frame + 0x130) = (t_75a0 < x23 ? 1 : 0);  /* 0x1016076c4 */
    if ((t_75a0 < x23 ) goto L_1016076d8;  /* 0x1016076d4 */
    goto L_101607a7c;  /* 0x1016076d4 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10160772c */
    goto L_101607740;  /* dispatch[1] */  /* 0x10160773c */
    /* 0x101607788: ccmp x23, #2, #0, eq */
    *(uint64_t *)(frame + 0x110) = ((0x75ef8702f67faeaa | ~ 0x6562413) & ~ 0x6562402 >= 0x5a76689a ? 1 : 0);  /* 0x101607798 */
    if (((0x75ef8702f67faeaa | ~ 0x6562413) & ~ 0x6562402 >= 0x5a76689a ) goto L_1016077ac;  /* 0x1016077a8 */
    goto L_101607740;  /* 0x1016077a8 */
    /* 0x1016077ac: ucvtf s1, x10 */
    /* 0x1016077b0: fdiv s0, s1, s0 */
    /* 0x1016077b4: fcvtpu x21, s0 */
    *(uint64_t *)(frame + 0x100) = (x23 > (x23 - 0x1) ? 1 : 0);  /* 0x1016077b8 */
    if ((x23 > (x23 - 0x1) ) goto L_101607850;  /* 0x1016077c8 */
    goto L_1016077cc;  /* 0x1016077c8 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x10160783c */
    goto L_101607a98;  /* dispatch[0] */  /* 0x10160784c */
    /* 0x10160788c: umull x9, w9, w10 */
    uint64_t v9_78ac = (0x10028e138bfc000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) & 0x58d70000 + (0x3e80000 | ~ (0x10028e138bfc000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) & 0x58d70000);  /* 0x1016078ac */
    *(uint64_t *)(frame + 0xf0) = (v9_78ac == 0xc9990000 ? 1 : 0);  /* 0x1016078c0 */
    if ((v9_78ac == 0xc9990000 ) goto L_1016078d4;  /* 0x1016078d0 */
    goto L_1016078d4;  /* 0x1016078d0 */
    /* 0x1016078f8: umull x10, w9, w10 */
    uint64_t v10_7908 = 0x56a0000 | ~ (0x12180000 >> (*(uint32_t *)(a0 + 0x20))) + (0x33cb3d11 | ~ 0xe3252c89) - (0x12180000 >> (*(uint32_t *)(a0 + 0x20)));  /* 0x101607908 */
    uint64_t v9_790c = v10_7908 + (0x12180000 >> (*(uint32_t *)(a0 + 0x20))) + (0x33cb3d11 | ~ 0xe3252c89) - (0x12180000 >> (*(uint32_t *)(a0 + 0x20)));  /* 0x10160790c */
    uint64_t v10_7944 = (x21 - (*(uint32_t *)(a0 + 0x20))) & (*(uint32_t *)(a0 + 0x20)) - (x21 - (*(uint32_t *)(a0 + 0x20))) & (*(uint32_t *)(a0 + 0x20));  /* 0x101607944 */
    *(uint64_t *)(frame + 0xe0) = ((v9_790c + (*(uint32_t *)(a0 + 0x20))) & 0x7c660000 < 0x2f8c0000 ? 1 : 0);  /* 0x101607958 */
    if (((v9_790c + (*(uint32_t *)(a0 + 0x20))) & 0x7c660000 < 0x2f8c0000 ) goto L_10160796c;  /* 0x101607968 */
    goto L_1016078d4;  /* 0x101607968 */
    uint64_t v20_7970 = (t_75a0 > (x21 < (*(uint32_t *)(a0 + 0x20)) ? x21 : (*(uint32_t *)(a0 + 0x20)) << v10_7944) ? t_75a0 : (x21 < (*(uint32_t *)(a0 + 0x20)) ? x21 : (*(uint32_t *)(a0 + 0x20)) << v10_7944));  /* 0x101607970 */
    *(uint64_t *)(frame + 0x90) = (v20_7970 < x23 ? 1 : 0);  /* 0x10160797c */
    if ((v20_7970 < x23 ) goto L_101607990;  /* 0x10160798c */
    goto L_101607a7c;  /* 0x10160798c */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1016079f0 */
    goto L_101607a10;  /* dispatch[0] */  /* 0x101607a00 */
    uint64_t t_7a0c = sub_101607af4(a0, v20_7970, a2, a3, a4, a5);  /* 0x101607a0c */
    /* 0x101607a44: umull x8, w8, w9 */
    uint64_t v8_7a48 = (0x77dc0000 & (0x5bb8a5f | ~ 0x35c7df57)) | (0x5bb8a5f | ~ 0x35c7df57) & ~ 0x77dc0000 + 0x4e030000 >> (*(uint32_t *)(a0 + 0x20));  /* 0x101607a48 */
    uint64_t t_7a64 = sub_101607af4(a0, v20_7970, a2, a3, a4, a5);  /* 0x101607a64 */
    *(uint64_t *)(frame + 0x70) = (v8_7a48 > 0xced0000 ? 1 : 0);  /* 0x101607a68 */
    if ((v8_7a48 > 0xced0000 ) goto L_101607a10;  /* 0x101607a78 */
    goto L_101607a7c;  /* 0x101607a78 */
    return t_7a64;  /* 0x101607a94 */
    __ZNSt3__112__next_primeEm(0x77dc0000, v20_7970, a2);  /* 0x101607a9c */
    __ZNSt3__112__next_primeEm(0x77dc0000, v20_7970, a2);  /* 0x101607adc */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x101607ae0 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_7a48 > 0xced0000 ? 1 : 0) + 0x30)) + 0x1));  /* unresolved indirect jump */  /* 0x101607af0 */
}

// ---- 0x101607af4..0x101609234 (1488 insns) ----
uint64_t sub_101607af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x910];
    uint64_t t_81d8;
    uint64_t t_87a8;
    uint64_t t_8b00;
    uint64_t t_8b7c;
    uint64_t v10_7b7c;
    uint64_t v10_8084;
    uint64_t v10_84c4;
    uint64_t v10_8548;
    uint64_t v10_88c4;
    uint64_t v10_8af0;
    uint64_t v10_8c68;
    uint64_t v10_8ee0;
    uint64_t v10_8f44;
    uint64_t v11_89e8;
    uint64_t v12_89dc;
    uint64_t v13_7fac;
    uint64_t v13_88b8;
    uint64_t v14_7fb0;
    uint64_t v14_8cfc;
    uint64_t v15_8cf0;
    uint64_t v17_8254;
    uint64_t v17_8384;
    uint64_t v17_853c;
    uint64_t v17_85f0;
    uint64_t v8_7fcc;
    uint64_t v8_809c;
    uint64_t v8_8830;
    uint64_t v8_8b5c;
    uint64_t v9_8b60;
L_101607af4:;
    *(uint64_t *)(frame + 0x514) = 0x10203b168;  /* 0x101607b2c */
    uint64_t v10_7b7c = ((0xc252da4a | ~ 0xfce16c08) & ~ (0xc252da4a & ~ 0xfce16c08) + 0x284 + 0xeaf ^ 0xcae7f37c + 0x67aaf048 > 0x5deefbd5 ? 1 : 0);  /* 0x101607b7c */
    *(uint64_t *)(frame + 0x510) = v10_7b7c;  /* 0x101607b80 */
    *(uint64_t *)(frame + 0x504) = 0x10203b178;  /* 0x101607b8c */
    *(uint64_t *)(frame + 0x4f4) = 0x10203b188;  /* 0x101607b98 */
    *(uint64_t *)(frame + 0x4e4) = 0x10203b198;  /* 0x101607ba4 */
    *(uint64_t *)(frame + 0x4d4) = 0x10203b1a8;  /* 0x101607bb0 */
    *(uint64_t *)(frame + 0x4c4) = 0x10203b1b8;  /* 0x101607bbc */
    *(uint64_t *)(frame + 0x4b4) = 0x10203b1c8;  /* 0x101607bc8 */
    *(uint64_t *)(frame + 0x4a4) = 0x10203b1d8;  /* 0x101607bd4 */
    *(uint64_t *)(frame + 0x494) = 0x10203b1e8;  /* 0x101607be0 */
    *(uint64_t *)(frame + 0x484) = 0x10203b1f8;  /* 0x101607bec */
    *(uint64_t *)(frame + 0x474) = 0x10203b208;  /* 0x101607bf8 */
    *(uint64_t *)(frame + 0x464) = 0x10201ad10;  /* 0x101607c04 */
    *(uint64_t *)(frame + 0x460) = 0x1bc3;  /* 0x101607c0c */
    *(uint64_t *)(frame + 0x454) = 0x10203b218;  /* 0x101607c18 */
    *(uint64_t *)(frame + 0x444) = 0x10203b228;  /* 0x101607c24 */
    *(uint64_t *)(frame + 0x434) = 0x10201ad10;  /* 0x101607c28 */
    *(uint64_t *)(frame + 0x430) = 0x1bc7;  /* 0x101607c30 */
    *(uint64_t *)(frame + 0x424) = 0x10203b238;  /* 0x101607c3c */
    *(uint64_t *)(frame + 0x414) = 0x10203b248;  /* 0x101607c48 */
    *(uint64_t *)(frame + 0x404) = 0x10203b258;  /* 0x101607c54 */
    *(uint64_t *)(frame + 0x3f4) = 0x10203b268;  /* 0x101607c60 */
    *(uint64_t *)(frame + 0x3e4) = 0x10203b278;  /* 0x101607c6c */
    *(uint64_t *)(frame + 0x3d4) = 0x10203b288;  /* 0x101607c78 */
    *(uint64_t *)(frame + 0x3c4) = 0x10203b298;  /* 0x101607c84 */
    *(uint64_t *)(frame + 0x3b4) = 0x10203b2a8;  /* 0x101607c90 */
    *(uint64_t *)(frame + 0x3a4) = 0x10203b2b8;  /* 0x101607c9c */
    *(uint64_t *)(frame + 0x394) = 0x10201ad10;  /* 0x101607ca0 */
    *(uint64_t *)(frame + 0x390) = 0x1bd6;  /* 0x101607ca8 */
    *(uint64_t *)(frame + 0x384) = 0x10203b2c8;  /* 0x101607cb4 */
    *(uint64_t *)(frame + 0x374) = 0x10203b2d8;  /* 0x101607cc0 */
    *(uint64_t *)(frame + 0x364) = 0x10203b2e8;  /* 0x101607ccc */
    *(uint64_t *)(frame + 0x354) = 0x10203b2f8;  /* 0x101607cd8 */
    *(uint64_t *)(frame + 0x344) = 0x10203b308;  /* 0x101607ce4 */
    *(uint64_t *)(frame + 0x334) = 0x10201ad10;  /* 0x101607ce8 */
    *(uint64_t *)(frame + 0x330) = 0x1bd6;  /* 0x101607cf0 */
    *(uint64_t *)(frame + 0x324) = 0x10203b318;  /* 0x101607cfc */
    *(uint64_t *)(frame + 0x314) = 0x10203b328;  /* 0x101607d08 */
    *(uint64_t *)(frame + 0x304) = 0x10203b338;  /* 0x101607d14 */
    *(uint64_t *)(frame + 0x2f4) = 0x10203b348;  /* 0x101607d20 */
    *(uint64_t *)(frame + 0x2e4) = 0x10203b358;  /* 0x101607d2c */
    *(uint64_t *)(frame + 0x2d4) = 0x10201ad10;  /* 0x101607d38 */
    *(uint64_t *)(frame + 0x2d0) = 0x1bdc;  /* 0x101607d48 */
    *(uint64_t *)(frame + 0x2c4) = 0x10203b368;  /* 0x101607d54 */
    *(uint64_t *)(frame + 0x2b4) = 0x10203b378;  /* 0x101607d60 */
    *(uint64_t *)(frame + 0x2a4) = 0x10203b388;  /* 0x101607d6c */
    *(uint64_t *)(frame + 0x294) = 0x10201ad10;  /* 0x101607d78 */
    *(uint64_t *)(frame + 0x290) = 0x1be4;  /* 0x101607d80 */
    *(uint64_t *)(frame + 0x284) = 0x10203b398;  /* 0x101607d8c */
    *(uint64_t *)(frame + 0x274) = 0x10203b3a8;  /* 0x101607d98 */
    *(uint64_t *)(frame + 0x264) = 0x10203b3b8;  /* 0x101607dac */
    *(uint64_t *)(frame + 0x254) = 0x10201ad10;  /* 0x101607db0 */
    *(uint64_t *)(frame + 0x250) = 0x1be4;  /* 0x101607db4 */
    *(uint64_t *)(frame + 0x244) = 0x10203b3c8;  /* 0x101607dc0 */
    *(uint64_t *)(frame + 0x234) = 0x10203b3d8;  /* 0x101607dcc */
    *(uint64_t *)(frame + 0x224) = 0x10203b3e8;  /* 0x101607dd8 */
    *(uint64_t *)(frame + 0x214) = 0x10203b3f8;  /* 0x101607de4 */
    *(uint64_t *)(frame + 0x204) = 0x10203b408;  /* 0x101607df0 */
    *(uint64_t *)(frame + 0x1f4) = 0x10203b418;  /* 0x101607dfc */
    *(uint64_t *)(frame + 0x1e4) = 0x10201ad10;  /* 0x101607e00 */
    *(uint64_t *)(frame + 0x1e0) = 0x1bee;  /* 0x101607e08 */
    *(uint64_t *)(frame + 0x1d4) = 0x10203b428;  /* 0x101607e14 */
    *(uint64_t *)(frame + 0x1c4) = 0x10203b438;  /* 0x101607e20 */
    *(uint64_t *)(frame + 0x1b4) = 0x10201ad10;  /* 0x101607e24 */
    *(uint64_t *)(frame + 0x1b0) = 0x1bee;  /* 0x101607e28 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203b448;  /* 0x101607e34 */
    *(uint64_t *)(frame + 0x194) = 0x10203b458;  /* 0x101607e40 */
    *(uint64_t *)(frame + 0x184) = 0x10203b468;  /* 0x101607e4c */
    *(uint64_t *)(frame + 0x174) = 0x10203b478;  /* 0x101607e58 */
    *(uint64_t *)(frame + 0x164) = 0x10201ad10;  /* 0x101607e5c */
    *(uint64_t *)(frame + 0x160) = 0x1bf3;  /* 0x101607e64 */
    *(uint64_t *)(frame + 0x154) = 0x10201ad10;  /* 0x101607e68 */
    *(uint64_t *)(frame + 0x150) = 0x1bf4;  /* 0x101607e70 */
    *(uint64_t *)(frame + 0x144) = 0x10203b488;  /* 0x101607e7c */
    *(uint64_t *)(frame + 0x134) = 0x10203b498;  /* 0x101607e88 */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x101607e8c */
    *(uint64_t *)(frame + 0x120) = 0x1bb7;  /* 0x101607e94 */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x101607e98 */
    *(uint64_t *)(frame + 0x110) = 0x1bbb;  /* 0x101607ea0 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x101607ea4 */
    *(uint64_t *)(frame + 0x100) = 0x1bbe;  /* 0x101607eac */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x101607eb0 */
    *(uint64_t *)(frame + 0xf0) = 0x1bc1;  /* 0x101607eb8 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x101607ebc */
    *(uint64_t *)(frame + 0xe0) = 0x1bc4;  /* 0x101607ec4 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x101607ec8 */
    *(uint64_t *)(frame + 0xd0) = 0x1bc8;  /* 0x101607ed0 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x101607ed4 */
    *(uint64_t *)(frame + 0xc0) = 0x1bcb;  /* 0x101607edc */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x101607ee0 */
    *(uint64_t *)(frame + 0xb0) = 0x1bce;  /* 0x101607ee8 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x101607eec */
    *(uint64_t *)(frame + 0xa0) = 0x1bd1;  /* 0x101607ef4 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x101607ef8 */
    *(uint64_t *)(frame + 0x90) = 0x1bd4;  /* 0x101607f00 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x101607f04 */
    *(uint64_t *)(frame + 0x80) = 0x1bd7;  /* 0x101607f0c */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x101607f10 */
    *(uint64_t *)(frame + 0x70) = 0x1bda;  /* 0x101607f18 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x101607f1c */
    *(uint64_t *)(frame + 0x60) = 0x1bde;  /* 0x101607f24 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x101607f28 */
    *(uint64_t *)(frame + 0x50) = 0x1be2;  /* 0x101607f30 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101607f34 */
    *(uint64_t *)(frame + 0x40) = 0x1be6;  /* 0x101607f3c */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101607f40 */
    *(uint64_t *)(frame + 0x30) = 0x1be9;  /* 0x101607f48 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101607f4c */
    *(uint64_t *)(frame + 0x20) = 0x1bec;  /* 0x101607f54 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101607f58 */
    *(uint64_t *)(frame + 0x10) = 0x1bf1;  /* 0x101607f60 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101607f64 */
    *(uint64_t *)(frame + 0x0) = 0x1bf5;  /* 0x101607f6c */
    goto *(dispatch_10203b168[v10_7b7c]);  /* table 10203b168, 10 entries; first: 0x101607f78, 0x101607f78, 0x101607f78, 0x101608000, 0x10160801c, 0x1016080d8 ... */  /* 0x101607f74 */
    /* 0x101607fa8: eon w8, w8, w13 */
    uint64_t v13_7fac = 0xb31b3968 & ~ (0x37fcfbb0 & ~ 0x7a5f1fa1) | (0x7a5f1fa1 & ~ 0x37fcfbb0) ^ (0x37fcfbb0 & ~ 0x1b3b568b) | (0x1b3b568b & ~ 0x37fcfbb0);  /* 0x101607fac */
    uint64_t v14_7fb0 = (0x37fcfbb0 & ~ 0x7a5f1fa1) | (0x7a5f1fa1 & ~ 0x37fcfbb0) ^ (0x37fcfbb0 & ~ 0x1b3b568b) | (0x1b3b568b & ~ 0x37fcfbb0) & ~ 0xb31b3968;  /* 0x101607fb0 */
    uint64_t v8_7fcc = (v13_7fac | v14_7fb0) ^ (0xb31b3968 & ~ 0x958f250) | (0x958f250 & ~ 0xb31b3968) | ~ (0x37fcfbb0 & ~ 0x7a5f1fa1) | (0x7a5f1fa1 & ~ 0x37fcfbb0) | ~ 0x958f250;  /* 0x101607fcc */
    *(uint64_t *)(frame + 0x500) = ((v8_7fcc * 0xbfff8377) != 0xf2d1c2c9 ? 1 : 0);  /* 0x101607fec */
    if (((v8_7fcc * 0xbfff8377) != 0xf2d1c2c9 ) goto L_101608000;  /* 0x101607ffc */
    goto L_101607f78;  /* 0x101607ffc */
    *(uint64_t *)(frame + 0x4f0) = (a1 == 0x0 ? 1 : 0);  /* 0x101608008 */
    if ((a1 == 0x0 ) goto L_1016080d8;  /* 0x101608018 */
    goto L_10160801c;  /* 0x101608018 */
    *(uint64_t *)(frame + 0x4e0) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x101608028 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_101608168;  /* 0x101608038 */
    goto L_10160803c;  /* 0x101608038 */
    uint64_t v10_8084 = (0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & ~ 0xc43d04de * (0xc43d04de & ~ (0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)));  /* 0x101608084 */
    uint64_t v8_809c = (0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) | 0xc43d04de madd (0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de | 0x523ecd3c;  /* 0x10160809c */
    /* 0x1016080a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4b0) = ((v8_809c >> 0x3b) > 0x9805f1db ? 1 : 0);  /* 0x1016080c0 */
    if (((v8_809c >> 0x3b) > 0x9805f1db ) goto L_101608afc;  /* 0x1016080d4 */
    goto L_101608b08;  /* 0x1016080d4 */
    *(uint64_t *)(a0) = 0;  /* 0x1016080dc */
    *(uint64_t *)(frame + 0x190) = (a1 == 0x0 ? 1 : 0);  /* 0x1016080e8 */
    if ((a1 == 0x0 ) goto L_101608c20;  /* 0x1016080f8 */
    goto L_1016080fc;  /* 0x1016080f8 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x101608154 */
    goto L_101608b9c;  /* dispatch[1] */  /* 0x101608164 */
    /* 0x1016081ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4d0) = 0x1;  /* 0x1016081c4 */
    goto L_1016081d8;  /* dispatch[1] */  /* 0x1016081d4 */
    uint64_t t_81d8 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x1016081d8 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x1016081e8 */
    goto *(0x865d6d40);  /* unresolved indirect jump */  /* 0x1016081f8 */
    *(uint64_t *)(frame + 0x280) = (0x80fc083a < a1 ? 1 : 0);  /* 0x101608204 */
    goto *(x);  /* unresolved indirect jump */  /* 0x101608218 */
    uint64_t v17_8254 = (0x80164825 | ~ (0x81176a75 | ~ 0x987e4c27)) ^ 0x9e117005 & ~ (0x958f250 & ~ 0xb31b3968) << 0x1 - (0x80164825 | ~ (0x81176a75 | ~ 0x987e4c27)) ^ 0x9e117005 ^ (0x958f250 & ~ 0xb31b3968);  /* 0x101608254 */
    *(uint64_t *)(frame + 0x270) = ((v17_8254 * 0xcc586b1c) < 0x13cab03e ? 1 : 0);  /* 0x101608274 */
    goto *(0x13cab03e);  /* unresolved indirect jump */  /* 0x101608284 */
    *(uint64_t *)(frame + 0x260) = ((t_81d8 + 0x40000800) - (0x40000800 & t_81d8) > 0xdd9274e ? 1 : 0);  /* 0x1016082cc */
    goto *(0x81176a75 | ~ 0x987e4c27);  /* unresolved indirect jump */  /* 0x1016082dc */
    *(uint64_t *)(frame + 0x2b0) = ((0x1ff7ef679 & ~ a7) << 0x1 - (0x1ff7ef679 ^ a7) > 0x2942047f ? 1 : 0);  /* 0x10160832c */
    goto *(0x2942047f);  /* unresolved indirect jump */  /* 0x10160833c */
    uint64_t v17_8384 = ((a1 | ~ 0x105f77cf + 0xf789b375) + (a1 | ~ 0x105f77cf + 0xf789b375) ^ a4 - (a1 | ~ 0x105f77cf + 0xf789b375) & ~ a4 == 0xf06f9f8b ? 1 : 0);  /* 0x101608384 */
    *(uint64_t *)(frame + 0x2a0) = v17_8384;  /* 0x10160838c */
    goto *((a1 | ~ 0x105f77cf + 0xf789b375) ^ a4);  /* unresolved indirect jump */  /* 0x10160839c */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x1016083a8 */
    goto *(0x80fc083a);  /* unresolved indirect jump */  /* 0x1016083bc */
    *(uint64_t *)(frame + 0x230) = ((0x4140c8e2 / 0xc0c7e881) | 0x3a3e0bd6 + 0x958f250 | 0xd0d939db > 0x245c2696 ? 1 : 0);  /* 0x1016083f8 */
    goto *(0x245c2696);  /* unresolved indirect jump */  /* 0x101608408 */
    /* 0x101608434: umull x17, w17, w26 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x101608460 */
    goto *(x);  /* unresolved indirect jump */  /* 0x101608470 */
    *(uint64_t *)(frame + 0x210) = ((0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de == 0x0 ? 1 : 0);  /* 0x10160847c */
    goto *((0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de);  /* unresolved indirect jump */  /* 0x10160848c */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x101608494 */
    goto *(0xa41f5959);  /* unresolved indirect jump */  /* 0x1016084a4 */
    uint64_t v10_84c4 = (0xc437d3a0 & ~ (0xb31b3968 & ~ 0x958f250) | (0x958f250 & ~ 0xb31b3968)) - (0xb31b3968 & ~ 0x958f250) | (0x958f250 & ~ 0xb31b3968) & ~ 0xc437d3a0;  /* 0x1016084c4 */
    *(uint64_t *)(frame + 0x200) = ((0xdb16c170 & ~ (v10_84c4 & ~ a5)) > 0xf6acfe01 ? 1 : 0);  /* 0x1016084ec */
    if (((0xdb16c170 & ~ (v10_84c4 & ~ a5)) > 0xf6acfe01 ) goto L_10160857c;  /* 0x1016084fc */
    goto L_101608500;  /* 0x1016084fc */
L_101608500:;
    uint64_t v17_853c = (0xd8f4136b / 0x93b17cba) & 0xa9927c28 | ~ a3 & ~ (0xd8f4136b / 0x93b17cba) & 0xa9927c28 & a3 & ~ 0x44faa415 * (0x44faa415 & (0xd8f4136b / 0x93b17cba) & 0xa9927c28 | ~ a3 & ~ (0xd8f4136b / 0x93b17cba) & 0xa9927c28 & a3);  /* 0x10160853c */
    uint64_t v10_8548 = (0x44faa415 | ~ (0xd8f4136b / 0x93b17cba) & 0xa9927c28 | ~ a3 & ~ (0xd8f4136b / 0x93b17cba) & 0xa9927c28 & a3) madd (0x44faa415 & ~ (0xd8f4136b / 0x93b17cba) & 0xa9927c28 | ~ a3 & ~ (0xd8f4136b / 0x93b17cba) & 0xa9927c28 & a3);  /* 0x101608548 */
    *(uint64_t *)(0xa41f5959 + 0x8078083a) = dispatch_table_10203b1a8[0x1];  /* 0x10160855c */
    *(uint64_t *)(frame + 0x1f0) = (v10_8548 < 0x8ddcae02 ? 1 : 0);  /* 0x101608560 */
    goto *(x);  /* unresolved indirect jump */  /* 0x101608578 */
    *(uint64_t *)(0xa41f5959 + 0x8078083a) = dispatch_table_10203b1a8[0x1];  /* 0x10160857c */
    goto L_101608500;  /* 0x101608580 */
L_101608584:;
    *(uint64_t *)(dispatch_table_10203b1a8[0x1]) = *(uint64_t *)((0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de);  /* 0x101608588 */
    *(uint64_t *)((0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0x8078083a));  /* 0x101608598 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0x8078083a)) = (0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de;  /* 0x1016085a4 */
    uint64_t v17_85f0 = (a6 & ~ (0x240062 | (0xb31b3968 & ~ 0x958f250)) madd (0x240062 & (0xb31b3968 & ~ 0x958f250))) | (0x240062 | (0xb31b3968 & ~ 0x958f250)) madd (0x240062 & (0xb31b3968 & ~ 0x958f250)) & ~ a6;  /* 0x1016085f0 */
    *(uint64_t *)(dispatch_table_10203b1a8[0x1]) = *(uint64_t *)((0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de);  /* 0x10160860c */
    *(uint64_t *)((0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0x8078083a));  /* 0x101608620 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0x8078083a)) = (0xc421a2b0 | ~ (0xd679a7b4 | ~ 0xc421aab2)) & 0xc43d04de;  /* 0x10160862c */
    *(uint64_t *)(frame + 0x1c0) = ((v17_85f0 ^ (a6 & ~ a2) | (a2 & ~ a6)) < 0x8d566baf ? 1 : 0);  /* 0x101608630 */
    goto *(((v17_85f0 ^ (a6 & ~ a2) | (a2 & ~ a6)) < 0x8d566baf ? 1 : 0));  /* unresolved indirect jump */  /* 0x101608644 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(dispatch_table_10203b1a8[0x1])) == 0x0 ? 1 : 0);  /* 0x101608654 */
    goto *(0x8078083a);  /* unresolved indirect jump */  /* 0x101608668 */
    *(uint64_t *)(frame + 0x370) = ((*(uint32_t *)(0x8078083a + 0x74)) - 0x1608858 * 0x2f629f14 != 0x697e4cdc ? 1 : 0);  /* 0x101608694 */
    if (((*(uint32_t *)(0x8078083a + 0x74)) - 0x1608858 * 0x2f629f14 != 0x697e4cdc ) goto L_1016086a8;  /* 0x1016086a4 */
    goto L_10160866c;  /* 0x1016086a4 */
    *(uint64_t *)(frame + 0x360) = ((*(uint64_t *)(dispatch_table_10203b1a8[0x1])) < a1 ? 1 : 0);  /* 0x1016086b0 */
    if (((*(uint64_t *)(dispatch_table_10203b1a8[0x1])) < a1 ) goto L_101608f98;  /* 0x1016086c4 */
    goto L_1016086c8;  /* 0x1016086c4 */
    /* 0x101608700: umull x10, w10, w15 */
    *(uint64_t *)(frame + 0x350) = ((0x2 | (0x7 & ~ 0x7bee0492)) != 0x1e8b0606 ? 1 : 0);  /* 0x101608730 */
    if (((0x2 | (0x7 & ~ 0x7bee0492)) != 0x1e8b0606 ) goto L_101608744;  /* 0x101608740 */
    goto L_101608744;  /* 0x101608740 */
    *(uint64_t *)(frame + 0x340) = 0x1;  /* 0x101608788 */
    goto L_101608744;  /* dispatch[1] */  /* 0x101608798 */
    uint64_t t_87a8 = (uint64_t)__ZdlPvm(0xd0d939db, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016087a8 */
    __ZdlPvm(0xd0d939db, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016087b8 */
    *(uint64_t *)(frame + 0x470) = 0;  /* 0x1016087bc */
    goto *(0x80081d5a01608858);  /* unresolved indirect jump */  /* 0x1016087cc */
    *(uint64_t *)(frame + 0x490) = 0x0;  /* 0x1016087d8 */
    goto L_1016087ec;  /* dispatch[0] */  /* 0x1016087e8 */
    uint64_t v8_8830 = (0x70f92fd9 / 0x3fa0de67) | 0xf64d268e + 0x1a77d0de - (0x70f92fd9 / 0x3fa0de67) | 0xf64d268e & 0x1a77d0de + 0x266216bd - (0x70f92fd9 / 0x3fa0de67) | 0xf64d268e + 0x1a77d0de - (0x70f92fd9 / 0x3fa0de67) | 0xf64d268e & 0x1a77d0de & 0x266216bd;  /* 0x101608830 */
    *(uint64_t *)(frame + 0x480) = (v8_8830 > 0x6771bac7 ? 1 : 0);  /* 0x101608844 */
    if ((v8_8830 > 0x6771bac7 ) goto L_1016087ac;  /* 0x101608854 */
    goto L_10160879c;  /* 0x101608854 */
    uint64_t v13_88b8 = (0x1ed0f2d4 & ~ 0x5958b98e) - (0x5958b98e & ~ 0x1ed0f2d4) + 0x8d4ef2a7 | ~ 0x89d3a506 * (0x1ed0f2d4 & ~ 0x5958b98e) - (0x5958b98e & ~ 0x1ed0f2d4) + 0x8d4ef2a7 & ~ 0x89d3a506;  /* 0x1016088b8 */
    uint64_t v10_88c4 = (0x1ed0f2d4 & ~ 0x5958b98e) - (0x5958b98e & ~ 0x1ed0f2d4) + 0x8d4ef2a7 | 0x89d3a506 madd (0x1ed0f2d4 & ~ 0x5958b98e) - (0x5958b98e & ~ 0x1ed0f2d4) + 0x8d4ef2a7 & 0x89d3a506;  /* 0x1016088c4 */
    *(uint64_t *)(frame + 0x450) = (v10_88c4 == 0x39d331f4 ? 1 : 0);  /* 0x1016088d8 */
    if ((v10_88c4 == 0x39d331f4 ) goto L_1016088ec;  /* 0x1016088e8 */
    goto L_1016088f0;  /* 0x1016088e8 */
    *(uint64_t *)(frame + 0x440) = 0x0;  /* 0x101608940 */
    goto L_101608954;  /* dispatch[0] */  /* 0x101608950 */
    /* 0x10160897c: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x10160899c */
    goto L_101608a40;  /* dispatch[1] */  /* 0x1016089ac */
L_1016089b0:;
    uint64_t v12_89dc = (0x183f2c29 | ~ 0x5ea692d) | ~ (0x5ea692d | ~ 0x183f2c29) | ~ 0x17f77617 * (0x183f2c29 | ~ 0x5ea692d) | ~ (0x5ea692d | ~ 0x183f2c29) & ~ 0x17f77617;  /* 0x1016089dc */
    uint64_t v11_89e8 = (0x183f2c29 | ~ 0x5ea692d) | ~ (0x5ea692d | ~ 0x183f2c29) | 0x17f77617 madd (0x183f2c29 | ~ 0x5ea692d) | ~ (0x5ea692d | ~ 0x183f2c29) & 0x17f77617;  /* 0x1016089e8 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x101608a28 */
    *(uint64_t *)(frame + 0x400) = ((v11_89e8 | 0x78351818) madd (v11_89e8 & 0x78351818) | 0x62c3983e > 0x5a3d45bd ? 1 : 0);  /* 0x101608a2c */
    if (((v11_89e8 | 0x78351818) madd (v11_89e8 & 0x78351818) | 0x62c3983e > 0x5a3d45bd ) goto L_101608a4c;  /* 0x101608a3c */
    goto L_101608a40;  /* 0x101608a3c */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x101608a44 */
    goto L_1016089b0;  /* 0x101608a48 */
L_101608a4c:;
    *(uint64_t *)(frame + 0x3f0) = (0x1 == a1 ? 1 : 0);  /* 0x101608a58 */
    if ((0x1 == a1 ) goto L_101608a6c;  /* 0x101608a68 */
    goto L_101608954;  /* 0x101608a68 */
    *(uint64_t *)(frame + 0x420) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x101608a7c */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_101608c24;  /* 0x101608a8c */
    goto L_101608a90;  /* 0x101608a8c */
    *(uint64_t *)(frame + 0x3e0) = ((0xfa60c44 & ~ 0x60410d25) | (0x60410d25 & ~ 0xfa60c44) ^ 0x40c1025 | 0xd972ecd0 != 0x64bc1240 ? 1 : 0);  /* 0x101608ae8 */
    uint64_t v10_8af0 = dispatch_table_10203b278[((0xfa60c44 & ~ 0x60410d25) | (0x60410d25 & ~ 0xfa60c44) ^ 0x40c1025 | 0xd972ecd0 != 0x64bc1240 ? 1 : 0)];  /* 0x101608af0 */
    goto *(v10_8af0);  /* unresolved indirect jump */  /* 0x101608af8 */
    uint64_t t_8b00 = (uint64_t)__Znwm(0x44faa415, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608b00 */
    *(uint64_t *)(a0) = t_8b00;  /* 0x101608b04 */
    uint64_t v8_8b5c = ((v17_85f0 ^ (a6 & ~ a2) | (a2 & ~ a6)) < 0x8d566baf ? 1 : 0) & 0x35b1ac0816c3a7c3 | (0x35b1ac08e93c583c & ~ ((v17_85f0 ^ (a6 & ~ a2) | (a2 & ~ a6)) < 0x8d566baf ? 1 : 0));  /* 0x101608b5c */
    uint64_t v9_8b60 = ((v17_85f0 ^ (a6 & ~ a2) | (a2 & ~ a6)) < 0x8d566baf ? 1 : 0) & ~ 0x8078083a | (0x8078083a & ~ ((v17_85f0 ^ (a6 & ~ a2) | (a2 & ~ a6)) < 0x8d566baf ? 1 : 0));  /* 0x101608b60 */
    uint64_t t_8b7c = (uint64_t)__Znwm(0x44faa415, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608b7c */
    *(uint64_t *)(a0) = t_8b7c;  /* 0x101608b84 */
    *(uint64_t *)(frame + 0x4a0) = ((v8_8b5c ^ v9_8b60) > 0xffd8f4fc ? 1 : 0);  /* 0x101608b88 */
    if (((v8_8b5c ^ v9_8b60) > 0xffd8f4fc ) goto L_101608afc;  /* 0x101608b98 */
    goto L_1016087d0;  /* 0x101608b98 */
    __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608ba8 */
    __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608c08 */
    *(uint64_t *)(frame + 0x170) = ((0xfcddfddb & ~ 0xac54ccc1) | 0x897ee7b5 < 0xb8529bc6 ? 1 : 0);  /* 0x101608c0c */
    if (((0xfcddfddb & ~ 0xac54ccc1) | 0x897ee7b5 < 0xb8529bc6 ) goto L_101608b9c;  /* 0x101608c1c */
    goto L_101608c20;  /* 0x101608c1c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x101608c20 */
    uint64_t v10_8c68 = (0x97366bdc & ~ 0xe7e72d6f - 0x10807b28f) + (0x97366bdc & ~ 0xe7e72d6f - 0x10807b28f) ^ 0xed192f59 - (0x97366bdc & ~ 0xe7e72d6f - 0x10807b28f) & ~ 0xed192f59;  /* 0x101608c68 */
    /* 0x101608c74: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x140) = ((v10_8c68 >> 0x3d) - 0x323e7424 == 0x71f8fa61 ? 1 : 0);  /* 0x101608c98 */
    uint64_t v15_8cf0 = (0x45002810 & ~ 0x63eacac2) << 0x1 - 0x26eae2d2 & ~ 0xb102e3ef * (0xb102e3ef & ~ (0x45002810 & ~ 0x63eacac2) << 0x1 - 0x26eae2d2);  /* 0x101608cf0 */
    uint64_t v14_8cfc = (0x45002810 & ~ 0x63eacac2) << 0x1 - 0x26eae2d2 | 0xb102e3ef madd (0x45002810 & ~ 0x63eacac2) << 0x1 - 0x26eae2d2 & 0xb102e3ef;  /* 0x101608cfc */
    *(uint64_t *)(frame + 0x130) = (v14_8cfc != 0x6a5f9cc5 ? 1 : 0);  /* 0x101608d08 */
    if ((v14_8cfc != 0x6a5f9cc5 ) goto L_101608d1c;  /* 0x101608d18 */
    goto L_101608cb4;  /* 0x101608d18 */
    return 0;  /* 0x101608d38 */
    *(uint64_t *)(frame + 0x830) = 0x0;  /* 0x101608d44 */
    goto L_101608d58;  /* dispatch[0] */  /* 0x101608d54 */
    *(uint64_t *)(frame + 0x820) = ((0x9136ff79c1b79570 & ~ 0x9c66b985) << 0x1 - 0x9136ff795dd12cf5 + 0x155e31e6c > 0xb6d67b37 ? 1 : 0);  /* 0x101608e48 */
    goto *(0xb6d67b37);  /* unresolved indirect jump */  /* 0x101608e58 */
    uint64_t v10_8ee0 = (0x5b38bf13 & ~ 0x4b9d777c32327e20) | (0x4b9d777c32327e20 & ~ 0x5b38bf13) ^ 0xbb753750 | ~ (0x4b9d777c32327e20 | ~ 0xe04d8843);  /* 0x101608ee0 */
    *(uint64_t *)(frame + 0x8e0) = (v10_8ee0 < 0x6814d8d1 ? 1 : 0);  /* 0x101608ef4 */
    if ((v10_8ee0 < 0x6814d8d1 ) goto L_101608f08;  /* 0x101608f04 */
    goto L_101608f08;  /* 0x101608f04 */
    uint64_t v10_8f44 = (0x43616365 & ~ 0xdeef7521) - (0xdeef7521 & ~ 0x43616365) ^ 0x1fdd5602 | ~ 0x749d09df & ~ (0x43616365 & ~ 0xdeef7521) - (0xdeef7521 & ~ 0x43616365) ^ 0x6022a9fd & 0x749d09df;  /* 0x101608f44 */
    *(uint64_t *)(frame + 0x8d0) = ((0x94a00845 | ~ v10_8f44) madd (0x94a00845 & ~ v10_8f44) > 0xe8daa525 ? 1 : 0);  /* 0x101608f84 */
    if (((0x94a00845 | ~ v10_8f44) madd (0x94a00845 & ~ v10_8f44) > 0xe8daa525 ) goto L_101608f08;  /* 0x101608f94 */
    goto L_101608f98;  /* 0x101608f94 */
    /* 0x101609004: umull x11, w11, w14 */
    *(uint64_t *)(frame + 0x850) = 0x0;  /* 0x10160901c */
    goto L_1016091d4;  /* dispatch[0] */  /* 0x10160902c */
    /* 0x101609064: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x900) = 0x1;  /* 0x10160908c */
    goto L_1016090a0;  /* dispatch[1] */  /* 0x10160909c */
    /* 0x1016090a0: fmov d0, x20 */
    /* 0x1016090a4: cnt v0.8b, v0.8b */
    /* 0x1016090a8: uaddlv h0, v0.8b */
    /* 0x1016090ac: fmov w9, s0 */
    *(uint64_t *)(frame + 0x8f0) = 0x0;  /* 0x1016090b8 */
    goto L_1016090cc;  /* dispatch[0] */  /* 0x1016090c8 */
    *(uint64_t *)(frame + 0x8b0) = 0x1;  /* 0x101609114 */
    goto L_101609130;  /* dispatch[1] */  /* 0x10160912c */
    *(uint64_t *)(frame + 0x8a0) = 0x1;  /* 0x101609158 */
    goto L_1016086a8;  /* dispatch[1] */  /* 0x101609168 */
    /* 0x101609188: umull x17, w17, w24 */
    *(uint64_t *)(frame + 0x810) = ((0xef439f9f & ~ 0xd35ab02b) == 0x3d5e8462 ? 1 : 0);  /* 0x1016091b8 */
    goto *(0x70e81e92);  /* unresolved indirect jump */  /* 0x1016091c8 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x10201a000) = 0xff9af615;  /* 0x1016091d0 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x10201a000) = 0xff9af615;  /* 0x101609214 */
    *(uint64_t *)(frame + 0x840) = 0x1;  /* 0x101609220 */
    goto L_1016091cc;  /* dispatch[1] */  /* 0x101609230 */
}

// ---- 0x101609234..0x1016095d4 (232 insns) ----
uint64_t sub_101609234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_9434;
    uint64_t t_94a0;
    uint64_t v10_92b4;
    uint64_t v10_93f0;
    uint64_t v12_95a4;
    uint64_t v8_93fc;
    uint64_t v8_94fc;
L_101609234:;
    *(uint64_t *)(frame + 0xa4) = 0x10203b4a8;  /* 0x101609258 */
    uint64_t v10_92b4 = ((0x373005d0 & ~ 0xfdfffefe) | (0xfdfffefe & ~ 0x373005d0) ^ 0xa5000040 | 0xa2e8004 & ~ 0x50503da9 != 0xe877b073 ? 1 : 0);  /* 0x1016092b4 */
    *(uint64_t *)(frame + 0xa0) = v10_92b4;  /* 0x1016092bc */
    *(uint64_t *)(frame + 0x94) = 0x10203b4b8;  /* 0x1016092c8 */
    *(uint64_t *)(frame + 0x84) = 0x10203b4c8;  /* 0x1016092d4 */
    *(uint64_t *)(frame + 0x74) = 0x10203b4d8;  /* 0x1016092e0 */
    *(uint64_t *)(frame + 0x64) = 0x10203b4e8;  /* 0x1016092ec */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016092f8 */
    *(uint64_t *)(frame + 0x50) = 0x1c0f;  /* 0x101609300 */
    *(uint64_t *)(frame + 0x44) = 0x10203b4f8;  /* 0x10160930c */
    *(uint64_t *)(frame + 0x34) = 0x10203b508;  /* 0x101609318 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x10160931c */
    *(uint64_t *)(frame + 0x20) = 0x1c0a;  /* 0x101609324 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101609340 */
    *(uint64_t *)(frame + 0x10) = 0x1c0d;  /* 0x101609348 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160934c */
    *(uint64_t *)(frame + 0x0) = 0x1c10;  /* 0x101609354 */
    goto *(dispatch_10203b4a8[v10_92b4]);  /* table 10203b4a8, 64 entries; first: 0x101609570, 0x101609574, 0x101609570, 0x101609374, 0x101609390, 0x1016094c0 ... */  /* 0x10160935c */
    return a0;  /* 0x101609370 */
    *(uint64_t *)(frame + 0x80) = (x19 == 0x0 ? 1 : 0);  /* 0x10160937c */
    if ((x19 == 0x0 ) goto L_1016094c0;  /* 0x10160938c */
    goto L_101609390;  /* 0x10160938c */
    uint64_t v10_93f0 = (0x64ff0236554211c0 & ~ 0x8328d8b5 - 0xc9fe046d2bacdb35) | ~ 0xd24a1a4b * (0x64ff0236554211c0 & ~ 0x8328d8b5 - 0xc9fe046d2bacdb35) & ~ 0xd24a1a4b;  /* 0x1016093f0 */
    uint64_t v8_93fc = (0x64ff0236554211c0 & ~ 0x8328d8b5 - 0xc9fe046d2bacdb35) | 0xd24a1a4b madd (0x64ff0236554211c0 & ~ 0x8328d8b5 - 0xc9fe046d2bacdb35) & 0xd24a1a4b;  /* 0x1016093fc */
    *(uint64_t *)(frame + 0x70) = ((v8_93fc + 0x7520b115) < 0x644d6f6 ? 1 : 0);  /* 0x10160941c */
    if (((v8_93fc + 0x7520b115) < 0x644d6f6 ) goto L_101609430;  /* 0x10160942c */
    goto L_101609440;  /* 0x10160942c */
    uint64_t t_9434 = sub_1016095d4(x19, a1, a2, a3, a4, a5);  /* 0x101609434 */
    __ZdlPvm(t_9434, 0x28, a2);  /* 0x10160943c */
    /* 0x101609478: umull x8, w8, w9 */
    uint64_t t_94a0 = sub_1016095d4(x19, 0x28, a2, a3, a4, a5);  /* 0x1016094a0 */
    __ZdlPvm(t_94a0, 0x28, a2);  /* 0x1016094a8 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x1016094ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + 0x0));  /* unresolved indirect jump */  /* 0x1016094bc */
    uint64_t v8_94fc = (0xd6e68408 / 0x68050913) + 0xe5e52c8f | 0x2eb28fa3 ^ 0x2779dbec + (0xd6e68408 / 0x68050913) + 0xe5e52c8f | 0x2eb28fa3 & 0x2779dbec;  /* 0x1016094fc */
    *(uint64_t *)(frame + 0x120) = (v8_94fc == 0xa23b053 ? 1 : 0);  /* 0x101609514 */
    /* 0x10160954c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x10160955c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x10160956c */
    *(uint64_t *)(0) = 0x28;  /* 0x101609570 */
    uint64_t v12_95a4 = (0xe76ea0ce | ~ (0xd69fc00b & ~ (0x9fc924af / 0x1c590829)) & ~ (0x9fc924af / 0x1c590829) & ~ 0xd69fc00b | ~ 0x10201a000) & ~ (0xd69fc00b & ~ (0x9fc924af / 0x1c590829)) & ~ (0x9fc924af / 0x1c590829) & ~ 0xd69fc00b | ~ 0x10201a000 & ~ 0xe76ea0ce;  /* 0x1016095a4 */
    *(uint64_t *)(0) = 0x28;  /* 0x1016095bc */
    *(uint64_t *)(frame + 0x90) = (v12_95a4 > 0x954bca3 ? 1 : 0);  /* 0x1016095c0 */
    switch ((v12_95a4 > 0x954bca3 ? 1 : 0)) {  /* table 0xef420aa3c421aab2 */  /* 0x1016095d0 */
    }
}

// ---- 0x1016095d4..0x101609ab0 (311 insns) ----
uint64_t sub_1016095d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t v10_9818;
    uint64_t v10_9884;
    uint64_t v21_9990;
    uint64_t v9_9730;
L_1016095d4:;
    *(uint64_t *)(frame + 0xf4) = 0x10203b518;  /* 0x101609604 */
    *(uint64_t *)(frame + 0xf0) = ((0xeb1e269c / 0x4a2f0c7e) | 0x345eedd == 0x44836930 ? 1 : 0);  /* 0x101609638 */
    *(uint64_t *)(frame + 0xe4) = 0x10203b528;  /* 0x101609648 */
    *(uint64_t *)(frame + 0xd4) = 0x10203b538;  /* 0x101609654 */
    *(uint64_t *)(frame + 0xc4) = 0x10203b548;  /* 0x101609660 */
    *(uint64_t *)(frame + 0xb4) = 0x10203b558;  /* 0x10160966c */
    *(uint64_t *)(frame + 0xa4) = 0x10203b568;  /* 0x101609678 */
    *(uint64_t *)(frame + 0x94) = 0x10203b578;  /* 0x101609684 */
    *(uint64_t *)(frame + 0x84) = 0x10203b588;  /* 0x101609690 */
    *(uint64_t *)(frame + 0x74) = 0x10203b598;  /* 0x10160969c */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1016096a8 */
    *(uint64_t *)(frame + 0x60) = 0x1c1e;  /* 0x1016096b8 */
    *(uint64_t *)(frame + 0x54) = 0x10203b5a8;  /* 0x1016096bc */
    *(uint64_t *)(frame + 0x44) = 0x10203b5b8;  /* 0x1016096c8 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1016096cc */
    *(uint64_t *)(frame + 0x30) = 0x1c15;  /* 0x1016096d4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016096d8 */
    *(uint64_t *)(frame + 0x20) = 0x1c19;  /* 0x1016096e8 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1016096ec */
    *(uint64_t *)(frame + 0x10) = 0x1c1c;  /* 0x1016096f4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1016096f8 */
    *(uint64_t *)(frame + 0x0) = 0x1c1f;  /* 0x101609700 */
    if (((0xeb1e269c / 0x4a2f0c7e) | 0x345eedd == 0x44836930 ) goto L_10160970c;  /* 0x101609708 */
    goto L_10160970c;  /* 0x101609708 */
    uint64_t v9_9730 = (0x52aa834b & ~ (0xa242e98b | ~ 0x1ec773f6) & ~ (0xa242e98b & ~ 0x1ec773f6)) | ~ (0xa242e98b | ~ 0x1ec773f6) & ~ (0xa242e98b & ~ 0x1ec773f6) | ~ 0x52aa834b;  /* 0x101609730 */
    *(uint64_t *)(frame + 0xe0) = ((v9_9730 ^ 0x9084380) & 0x39cacf80 > 0x3b5e6b2d ? 1 : 0);  /* 0x101609760 */
    if (((v9_9730 ^ 0x9084380) & 0x39cacf80 > 0x3b5e6b2d ) goto L_10160970c;  /* 0x101609770 */
    goto L_101609774;  /* 0x101609770 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x10160977c */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_1016097bc;  /* 0x10160978c */
    goto L_101609790;  /* 0x10160978c */
    __ZdlPvm(*(uint64_t *)(a0 + 0x10), 0x20, a2);  /* 0x101609798 */
    *(uint64_t *)(frame + 0xc0) = (x20 == 0x0 ? 1 : 0);  /* 0x1016097a4 */
    if ((x20 == 0x0 ) goto L_1016097bc;  /* 0x1016097b8 */
    goto L_101609790;  /* 0x1016097b8 */
    uint64_t v10_9818 = (0x7c229f30 / 0x3ebb464) - 0x262a848b + 0x1e09abcff | 0x1a1bc255 & ~ (0x7c229f30 / 0x3ebb464) - 0x262a848b + 0x1e09abcff ^ 0x1a1bc255;  /* 0x101609818 */
    *(uint64_t *)(frame + 0xb0) = (v10_9818 == 0x1adbd5e ? 1 : 0);  /* 0x10160982c */
    if ((v10_9818 == 0x1adbd5e ) goto L_101609840;  /* 0x10160983c */
    goto L_101609844;  /* 0x10160983c */
    *(uint64_t *)(a0) = 0;  /* 0x101609840 */
    uint64_t v10_9884 = ((0x13bf09bb / 0xde7cec5d) | 0xffffb9f7 & ~ 0x41e47dc3 << 0x1 - (0x13bf09bb / 0xde7cec5d) | 0xffffb9f7 ^ 0x41e47dc3 < 0x736fedc9 ? 1 : 0);  /* 0x101609884 */
    *(uint64_t *)(a0) = 0;  /* 0x10160988c */
    *(uint64_t *)(frame + 0xa0) = v10_9884;  /* 0x101609890 */
    goto *(dispatch_10203b568[v10_9884]);  /* table 10203b568, 64 entries; first: 0x1016098a4, 0x101609844, 0x1016098c0, 0x1016099b8, 0x101609934, 0x101609944 ... */  /* 0x1016098a0 */
    *(uint64_t *)(frame + 0x90) = (x20 == 0x0 ? 1 : 0);  /* 0x1016098ac */
    if ((x20 == 0x0 ) goto L_1016099b8;  /* 0x1016098bc */
    goto L_1016098c0;  /* 0x1016098bc */
    *(uint64_t *)(frame + 0x80) = ((0x8251000c | ~ 0xa607a588) & ~ 0x2526aeb2 != 0xa0919ba4 ? 1 : 0);  /* 0x101609920 */
    if (((0x8251000c | ~ 0xa607a588) & ~ 0x2526aeb2 != 0xa0919ba4 ) goto L_101609944;  /* 0x101609930 */
    goto L_101609934;  /* 0x101609930 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101609940 */
    /* 0x10160996c: eon w8, w8, w9 */
    uint64_t v21_9990 = ((0xe92cf3c5 | ~ (0xd4c98771 & ~ 0xfd3bbc44) | (0xfd3bbc44 & ~ 0xd4c98771) & ~ 0xf93a0c38) - 0x79c05cf6 < 0x180fb166 ? 1 : 0);  /* 0x101609990 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016099a0 */
    *(uint64_t *)(frame + 0x70) = v21_9990;  /* 0x1016099a4 */
    goto *(dispatch_10203b598[v21_9990]);  /* table 10203b598, 64 entries; first: 0x1016099b8, 0x101609944, 0x101609a44, 0x101609a44, 0x101609a44, 0x101609a90 ... */  /* 0x1016099b4 */
    *(uint64_t *)(frame + 0x50) = ((0xafdef35f & ~ 0xa946c154) & 0x891fd06f + (0xafdef35f & ~ 0xa946c154) | 0x891fd06f > 0x5c48c32f ? 1 : 0);  /* 0x101609a18 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101609a7c */
    goto L_101609a90;  /* dispatch[1] */  /* 0x101609a8c */
    return a0;  /* 0x101609aac */
}

// ---- 0x101609ab0..0x10160a100 (404 insns) ----
uint64_t sub_101609ab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t v11_9c74;
    uint64_t v11_a070;
    uint64_t v14_a00c;
    uint64_t v15_9cbc;
    uint64_t v15_9cc0;
L_101609ab0:;
    *(uint64_t *)(frame + 0x144) = 0x10203b5c8;  /* 0x101609ae0 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x101609af0 */
    *(uint64_t *)(frame + 0x134) = 0x10203b5d8;  /* 0x101609b00 */
    *(uint64_t *)(frame + 0x124) = 0x10203b5e8;  /* 0x101609b0c */
    *(uint64_t *)(frame + 0x114) = 0x10203b5f8;  /* 0x101609b18 */
    *(uint64_t *)(frame + 0x104) = 0x10203b608;  /* 0x101609b24 */
    *(uint64_t *)(frame + 0xf4) = 0x10203b618;  /* 0x101609b30 */
    *(uint64_t *)(frame + 0xe4) = 0x10203b628;  /* 0x101609b3c */
    *(uint64_t *)(frame + 0xd4) = 0x10203b638;  /* 0x101609b48 */
    *(uint64_t *)(frame + 0xc4) = 0x10203b648;  /* 0x101609b54 */
    *(uint64_t *)(frame + 0xb4) = 0x10203b658;  /* 0x101609b60 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x101609b6c */
    *(uint64_t *)(frame + 0xa0) = 0x1c32;  /* 0x101609b74 */
    *(uint64_t *)(frame + 0x94) = 0x10203b668;  /* 0x101609b80 */
    *(uint64_t *)(frame + 0x84) = 0x10203b678;  /* 0x101609b8c */
    *(uint64_t *)(frame + 0x74) = 0x10203b688;  /* 0x101609b98 */
    *(uint64_t *)(frame + 0x64) = 0x10203b698;  /* 0x101609ba4 */
    *(uint64_t *)(frame + 0x54) = 0x10203b6a8;  /* 0x101609bb0 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101609bb4 */
    *(uint64_t *)(frame + 0x40) = 0x1c26;  /* 0x101609bbc */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101609bc0 */
    *(uint64_t *)(frame + 0x30) = 0x1c29;  /* 0x101609bc8 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101609bcc */
    *(uint64_t *)(frame + 0x20) = 0x1c2d;  /* 0x101609bd4 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101609bd8 */
    *(uint64_t *)(frame + 0x10) = 0x1c30;  /* 0x101609be0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101609be4 */
    *(uint64_t *)(frame + 0x0) = 0x1c33;  /* 0x101609bec */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_101609f54;  /* 0x101609bf4 */
    goto L_101609bf8;  /* 0x101609bf4 */
    uint64_t v11_9c74 = ((0x5ce9d4ed & ~ 0x5d1a1648b3dbf2fc) | (0x5d1a1648b3dbf2fc & ~ 0x5ce9d4ed) ^ 0x7218c504 + 0x15905fed > 0xbcec66a1 ? 1 : 0);  /* 0x101609c74 */
    *(uint64_t *)(frame + 0x130) = v11_9c74;  /* 0x101609c78 */
    goto *(dispatch_10203b5d8[v11_9c74]);  /* table 10203b5d8, 64 entries; first: 0x10160a018, 0x10160a018, 0x10160a018, 0x10160a07c, 0x101609d98, 0x10160a0b0 ... */  /* 0x101609c88 */
    uint64_t v15_9cbc = (dispatch_table_10203b5d8[v11_9c74] - 0xa913f2cc4c59c303) - 0x1f4f968e + (dispatch_table_10203b5d8[v11_9c74] - 0xa913f2cc4c59c303) - 0x1f4f968e ^ (0x5ce9d4ed & ~ 0x5d1a1648b3dbf2fc);  /* 0x101609cbc */
    uint64_t v15_9cc0 = v15_9cbc - (dispatch_table_10203b5d8[v11_9c74] - 0xa913f2cc4c59c303) - 0x1f4f968e & ~ (0x5ce9d4ed & ~ 0x5d1a1648b3dbf2fc);  /* 0x101609cc0 */
    *(uint64_t *)(frame + 0x90) = (v15_9cc0 < 0x7cf2569f ? 1 : 0);  /* 0x101609cd4 */
    if ((v15_9cc0 < 0x7cf2569f ) goto L_101609d6c;  /* 0x101609ce4 */
    goto L_101609ce8;  /* 0x101609ce4 */
L_101609ce8:;
    /* 0x101609d20: umull x15, w15, w16 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0xa5466b1d) = 0;  /* 0x101609d54 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x101609d58 */
    goto L_101609d78;  /* dispatch[1] */  /* 0x101609d68 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0xa5466b1d) = 0;  /* 0x101609d70 */
    goto L_101609ce8;  /* 0x101609d74 */
L_101609d78:;
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x101609d84 */
    goto L_101609c8c;  /* dispatch[0] */  /* 0x101609d94 */
    /* 0x101609dc0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x100) = ((w22 - 0x1) < 0x90e88f5d ? 1 : 0);  /* 0x101609ddc */
    if (((w22 - 0x1) < 0x90e88f5d ) goto L_101609dfc;  /* 0x101609dec */
    goto L_101609df0;  /* 0x101609dec */
    __ZdlPvm(x20, 0x20, a2);  /* 0x101609df8 */
    __ZdlPvm(x20, 0x20, a2);  /* 0x101609e50 */
    *(uint64_t *)(frame + 0xf0) = ((w24 + w23 + 0xfdb21c64fa580324) * 0xad484ae3 > 0x55f7ce00 ? 1 : 0);  /* 0x101609e54 */
    if (((w24 + w23 + 0xfdb21c64fa580324) * 0xad484ae3 > 0x55f7ce00 ) goto L_101609e68;  /* 0x101609e64 */
    goto L_101609df0;  /* 0x101609e64 */
    *(uint64_t *)(frame + 0xe0) = (x25 == 0x0 ? 1 : 0);  /* 0x101609e70 */
    if ((x25 == 0x0 ) goto L_10160a0b0;  /* 0x101609e84 */
    goto L_101609d98;  /* 0x101609e84 */
    return 0;  /* 0x101609ea4 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x101609f20 */
    goto L_101609f34;  /* dispatch[1] */  /* 0x101609f30 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x101609f34 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x101609f38 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x101609f40 */
    goto *(0x8008fcc501609f54);  /* unresolved indirect jump */  /* 0x101609f50 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x101609fa0 */
    /* 0x101609ff4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x200) = ((0x2102027a9714eb14 & ~ 0xc297be47 - 0x420404f4ec984067) >> 0x3b > 0xa25a9b63 ? 1 : 0);  /* 0x10160a004 */
    uint64_t v14_a00c = *(uint64_t *)((*(uint64_t *)(frame + 0x204)) + ((0x2102027a9714eb14 & ~ 0xc297be47 - 0x420404f4ec984067) >> 0x3b > 0xa25a9b63 ? 1 : 0));  /* 0x10160a00c */
    goto *(v14_a00c);  /* unresolved indirect jump */  /* 0x10160a014 */
    *(uint64_t *)(frame + 0x120) = ((0xc297be47 & ~ 0xe309e44c) | ~ (0xc297be47 | ~ 0xe309e44c) + 0x594dcd30 | ~ 0x10201a000 > 0x99624b3b ? 1 : 0);  /* 0x10160a068 */
    uint64_t v11_a070 = dispatch_table_10203b5e8[((0xc297be47 & ~ 0xe309e44c) | ~ (0xc297be47 | ~ 0xe309e44c) + 0x594dcd30 | ~ 0x10201a000 > 0x99624b3b ? 1 : 0)];  /* 0x10160a070 */
    goto *(v11_a070);  /* unresolved indirect jump */  /* 0x10160a078 */
    *(uint64_t *)(frame + 0x110) = (x25 == 0x0 ? 1 : 0);  /* 0x10160a09c */
    if ((x25 == 0x0 ) goto L_10160a0b0;  /* 0x10160a0ac */
    goto L_101609d98;  /* 0x10160a0ac */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160a0dc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x10160a0ec */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_101609ea8;  /* 0x10160a0fc */
    goto L_101609c8c;  /* 0x10160a0fc */
}

// ---- 0x10160a100..0x10160b224 (1097 insns) ----
uint64_t sub_10160a100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x730];
    uint64_t v10_a1a0;
    uint64_t v12_a194;
    uint64_t v12_af28;
    uint64_t v12_b1c4;
    uint64_t v12_b1d4;
    uint64_t v13_acf4;
    uint64_t v13_aeb8;
    uint64_t v14_ab40;
    uint64_t v15_af1c;
    uint64_t v16_ab34;
    uint64_t v17_a62c;
    uint64_t v17_a6a4;
    uint64_t v17_a930;
    uint64_t v17_a980;
    uint64_t v1_a9c4;
L_10160a100:;
    *(uint64_t *)(frame + 0x3a4) = 0x10203b6b8;  /* 0x10160a12c */
    uint64_t v12_a194 = (0xcc083dc0 & ~ 0x78028a04) | (0x78028a04 & ~ 0xcc083dc0) ^ 0xba8cbace | ~ (0x78028a04 | ~ 0x7684870e) & ~ 0xc21b2ef7 * (0xc21b2ef7 & ~ (0xcc083dc0 & ~ 0x78028a04) | (0x78028a04 & ~ 0xcc083dc0) ^ 0xba8cbace | ~ (0x78028a04 | ~ 0x7684870e));  /* 0x10160a194 */
    uint64_t v10_a1a0 = (0xcc083dc0 & ~ 0x78028a04) | (0x78028a04 & ~ 0xcc083dc0) ^ 0xba8cbace | ~ (0x78028a04 | ~ 0x7684870e) | 0xc21b2ef7 madd (0xcc083dc0 & ~ 0x78028a04) | (0x78028a04 & ~ 0xcc083dc0) ^ 0xba8cbace | ~ (0x78028a04 | ~ 0x7684870e) & 0xc21b2ef7;  /* 0x10160a1a0 */
    *(uint64_t *)(frame + 0x3a0) = (v10_a1a0 == 0x19d4b9e6 ? 1 : 0);  /* 0x10160a1b4 */
    *(uint64_t *)(frame + 0x394) = 0x10203b6c8;  /* 0x10160a1c0 */
    *(uint64_t *)(frame + 0x384) = 0x10203b6d8;  /* 0x10160a1cc */
    *(uint64_t *)(frame + 0x374) = 0x10203b6e8;  /* 0x10160a1d8 */
    *(uint64_t *)(frame + 0x364) = 0x10203b6f8;  /* 0x10160a1e4 */
    *(uint64_t *)(frame + 0x354) = 0x10203b708;  /* 0x10160a1f0 */
    *(uint64_t *)(frame + 0x344) = 0x10203b718;  /* 0x10160a1fc */
    *(uint64_t *)(frame + 0x334) = 0x10203b728;  /* 0x10160a208 */
    *(uint64_t *)(frame + 0x324) = 0x10201ad10;  /* 0x10160a214 */
    *(uint64_t *)(frame + 0x320) = 0x1c48;  /* 0x10160a21c */
    *(uint64_t *)(frame + 0x314) = 0x10203b738;  /* 0x10160a228 */
    *(uint64_t *)(frame + 0x304) = 0x10203b748;  /* 0x10160a234 */
    *(uint64_t *)(frame + 0x2f4) = 0x10203b758;  /* 0x10160a240 */
    *(uint64_t *)(frame + 0x2e4) = 0x10203b768;  /* 0x10160a24c */
    *(uint64_t *)(frame + 0x2d4) = 0x10203b778;  /* 0x10160a258 */
    *(uint64_t *)(frame + 0x2c4) = 0x10201ad10;  /* 0x10160a25c */
    *(uint64_t *)(frame + 0x2c0) = 0x1c48;  /* 0x10160a260 */
    *(uint64_t *)(frame + 0x2b4) = 0x10203b788;  /* 0x10160a274 */
    *(uint64_t *)(frame + 0x2a4) = 0x10203b798;  /* 0x10160a278 */
    *(uint64_t *)(frame + 0x294) = 0x10203b7a8;  /* 0x10160a28c */
    *(uint64_t *)(frame + 0x284) = 0x10203b7b8;  /* 0x10160a290 */
    *(uint64_t *)(frame + 0x274) = 0x10203b7c8;  /* 0x10160a2a4 */
    *(uint64_t *)(frame + 0x264) = 0x10203b7d8;  /* 0x10160a2a8 */
    *(uint64_t *)(frame + 0x254) = 0x10203b7e8;  /* 0x10160a2bc */
    *(uint64_t *)(frame + 0x244) = 0x10203b7f8;  /* 0x10160a2c0 */
    *(uint64_t *)(frame + 0x234) = 0x10201ad10;  /* 0x10160a2c4 */
    *(uint64_t *)(frame + 0x230) = 0x1c51;  /* 0x10160a2d4 */
    *(uint64_t *)(frame + 0x224) = 0x10203b808;  /* 0x10160a2d8 */
    *(uint64_t *)(frame + 0x214) = 0x10203b818;  /* 0x10160a2ec */
    *(uint64_t *)(frame + 0x204) = 0x10203b828;  /* 0x10160a2f0 */
    *(uint64_t *)(frame + 0x1f4) = 0x10203b838;  /* 0x10160a2fc */
    *(uint64_t *)(frame + 0x1e4) = 0x10201ad10;  /* 0x10160a300 */
    *(uint64_t *)(frame + 0x1e0) = 0x1c5a;  /* 0x10160a308 */
    *(uint64_t *)(frame + 0x1d4) = 0x10203b848;  /* 0x10160a31c */
    *(uint64_t *)(frame + 0x1c4) = 0x10203b858;  /* 0x10160a320 */
    *(uint64_t *)(frame + 0x1b4) = 0x10203b868;  /* 0x10160a32c */
    *(uint64_t *)(frame + 0x1a4) = 0x10201ad10;  /* 0x10160a330 */
    *(uint64_t *)(frame + 0x1a0) = 0x1c5a;  /* 0x10160a334 */
    *(uint64_t *)(frame + 0x194) = 0x10203b878;  /* 0x10160a340 */
    *(uint64_t *)(frame + 0x184) = 0x10203b888;  /* 0x10160a34c */
    *(uint64_t *)(frame + 0x174) = 0x10203b898;  /* 0x10160a358 */
    *(uint64_t *)(frame + 0x164) = 0x10203b8a8;  /* 0x10160a364 */
    *(uint64_t *)(frame + 0x154) = 0x10203b8b8;  /* 0x10160a370 */
    *(uint64_t *)(frame + 0x144) = 0x10203b8c8;  /* 0x10160a37c */
    *(uint64_t *)(frame + 0x134) = 0x10203b8d8;  /* 0x10160a388 */
    *(uint64_t *)(frame + 0x124) = 0x10203b8e8;  /* 0x10160a394 */
    *(uint64_t *)(frame + 0x114) = 0x10203b8f8;  /* 0x10160a3a0 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x10160a3a4 */
    *(uint64_t *)(frame + 0x100) = 0x1c64;  /* 0x10160a3ac */
    *(uint64_t *)(frame + 0xf4) = 0x10203b908;  /* 0x10160a3b8 */
    *(uint64_t *)(frame + 0xe4) = 0x10203b918;  /* 0x10160a3c4 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x10160a3c8 */
    *(uint64_t *)(frame + 0xd0) = 0x1c3a;  /* 0x10160a3d4 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x10160a3e0 */
    *(uint64_t *)(frame + 0xc0) = 0x1c3d;  /* 0x10160a3f0 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x10160a3fc */
    *(uint64_t *)(frame + 0xb0) = 0x1c40;  /* 0x10160a404 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x10160a408 */
    *(uint64_t *)(frame + 0xa0) = 0x1c43;  /* 0x10160a410 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x10160a414 */
    *(uint64_t *)(frame + 0x90) = 0x1c46;  /* 0x10160a41c */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x10160a420 */
    *(uint64_t *)(frame + 0x80) = 0x1c49;  /* 0x10160a428 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x10160a42c */
    *(uint64_t *)(frame + 0x70) = 0x1c4c;  /* 0x10160a434 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x10160a438 */
    *(uint64_t *)(frame + 0x60) = 0x1c4f;  /* 0x10160a440 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x10160a444 */
    *(uint64_t *)(frame + 0x50) = 0x1c53;  /* 0x10160a44c */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x10160a450 */
    *(uint64_t *)(frame + 0x40) = 0x1c57;  /* 0x10160a458 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x10160a45c */
    *(uint64_t *)(frame + 0x30) = 0x1c5b;  /* 0x10160a464 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x10160a468 */
    *(uint64_t *)(frame + 0x20) = 0x1c5f;  /* 0x10160a470 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160a474 */
    *(uint64_t *)(frame + 0x10) = 0x1c62;  /* 0x10160a47c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160a480 */
    *(uint64_t *)(frame + 0x0) = 0x1c65;  /* 0x10160a488 */
    if ((v10_a1a0 == 0x19d4b9e6 ) goto L_10160a494;  /* 0x10160a490 */
    goto L_10160a494;  /* 0x10160a490 */
    *(uint64_t *)(frame + 0x390) = ((0xdaf4b1d0 & ~ 0xc7373fda + 0x1762597f) & ~ 0xdbee20f6 != 0xb2967d57 ? 1 : 0);  /* 0x10160a4d8 */
    if (((0xdaf4b1d0 & ~ 0xc7373fda + 0x1762597f) & ~ 0xdbee20f6 != 0xb2967d57 ) goto L_10160a4ec;  /* 0x10160a4e8 */
    goto L_10160a494;  /* 0x10160a4e8 */
    *(uint64_t *)(frame + 0x380) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x10160a4f8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_10160b000;  /* 0x10160a508 */
    goto L_10160a50c;  /* 0x10160a508 */
    *(uint64_t *)(frame + 0x370) = 0x0;  /* 0x10160a564 */
    goto L_10160b0e8;  /* dispatch[0] */  /* 0x10160a574 */
    *(uint64_t *)(frame + 0x220) = (x27 == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x10160a584 */
    if ((x27 == (*(uint64_t *)(a1)) ) goto L_10160a7ac;  /* 0x10160a594 */
    goto L_10160a598;  /* 0x10160a594 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x10160a5dc */
    uint64_t v17_a62c = ((w21 + 0x6ffe227d) - (0x6ffe227d & w21) | w24 madd (w21 + 0x6ffe227d) - (0x6ffe227d & w21) & w24 + w25 < 0xc5ef15c7 ? 1 : 0);  /* 0x10160a62c */
    *(uint64_t *)(frame + 0x200) = v17_a62c;  /* 0x10160a630 */
    goto *(dispatch_10203b828[v17_a62c]);  /* table 10203b828, 34 entries; first: 0x10160a5e0, 0x10160a644, 0x10160a660, 0x10160a7d0, 0x10160a6d4, 0x10160a6d4 ... */  /* 0x10160a640 */
    *(uint64_t *)(frame + 0x1f0) = 0x0;  /* 0x10160a64c */
    goto L_10160a660;  /* dispatch[0] */  /* 0x10160a65c */
    uint64_t v17_a6a4 = (a4 & ~ (w22 - 0xcf698132) + (w22 + 0x765b29f3) + a3 - (w22 - 0xcf698132) + (w22 + 0x765b29f3) & a3 + 0x9ce54ccc) | (w22 - 0xcf698132) + (w22 + 0x765b29f3) + a3 - (w22 - 0xcf698132) + (w22 + 0x765b29f3) & a3 + 0x9ce54ccc & ~ a4;  /* 0x10160a6a4 */
    *(uint64_t *)(frame + 0x1d0) = ((v17_a6a4 ^ (a4 & ~ a0) | (a0 & ~ a4)) > 0xfade5a9c ? 1 : 0);  /* 0x10160a6c0 */
    if (((v17_a6a4 ^ (a4 & ~ a0) | (a0 & ~ a4)) > 0xfade5a9c ) goto L_10160a6d4;  /* 0x10160a6d0 */
    goto L_10160a6d4;  /* 0x10160a6d0 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x10160a71c */
    goto L_10160a730;  /* dispatch[0] */  /* 0x10160a72c */
    *(uint64_t *)(frame + 0x1b0) = (x27 < (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x10160a738 */
    if ((x27 < (*(uint64_t *)(a0 + 0x8)) ) goto L_10160a82c;  /* 0x10160a748 */
    goto L_10160a74c;  /* 0x10160a748 */
    *(uint64_t *)(frame + 0x190) = ((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d ^ 0x412d5418 > 0xdf1dd66f ? 1 : 0);  /* 0x10160a798 */
    if (((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d ^ 0x412d5418 > 0xdf1dd66f ) goto L_10160a884;  /* 0x10160a7a8 */
    goto L_10160a884;  /* 0x10160a7a8 */
    *(uint64_t *)(frame + 0x160) = (0x8008562c0160aabc == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x10160a7b8 */
    goto *((x27 / (*(uint64_t *)(a0 + 0x8))) msub (*(uint64_t *)(a0 + 0x8)));  /* unresolved indirect jump */  /* 0x10160a7cc */
    *(uint64_t *)(frame + 0x190) = ((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d ^ 0x412d5418 > 0xdf1dd66f ? 1 : 0);  /* 0x10160a818 */
    if (((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d ^ 0x412d5418 > 0xdf1dd66f ) goto L_10160a884;  /* 0x10160a828 */
    goto L_10160a884;  /* 0x10160a828 */
    *(uint64_t *)(frame + 0x190) = ((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d ^ 0x412d5418 > 0xdf1dd66f ? 1 : 0);  /* 0x10160a870 */
    if (((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d ^ 0x412d5418 > 0xdf1dd66f ) goto L_10160a884;  /* 0x10160a880 */
    goto L_10160a884;  /* 0x10160a880 */
    *(uint64_t *)(frame + 0x180) = ((0x73903761 & ~ 0xb10d0236) | ~ 0xf39d3777 + w16 & a5 * 0x526007a4 != 0x1e3d5bc7 ? 1 : 0);  /* 0x10160a8cc */
    if (((0x73903761 & ~ 0xb10d0236) | ~ 0xf39d3777 + w16 & a5 * 0x526007a4 != 0x1e3d5bc7 ) goto L_10160a8e0;  /* 0x10160a8dc */
    goto L_10160a884;  /* 0x10160a8dc */
    *(uint64_t *)(frame + 0x170) = ((x27 / (*(uint64_t *)(a0 + 0x8))) msub (*(uint64_t *)(a0 + 0x8)) & x26 == dispatch_table_10203b6e8[0x0] ? 1 : 0);  /* 0x10160a8ec */
    goto *((x27 / (*(uint64_t *)(a0 + 0x8))) msub (*(uint64_t *)(a0 + 0x8)) & x26);  /* unresolved indirect jump */  /* 0x10160a8fc */
    uint64_t v17_a930 = (0x808b088 & ~ 0x23b9ef49) | (0x23b9ef49 & ~ 0x808b088) + 0xd1161f2 & ~ (a6 ^ (0x808b088 & ~ 0x23b9ef49) | (0x23b9ef49 & ~ 0x808b088) + 0xd1161f2);  /* 0x10160a930 */
    *(uint64_t *)(frame + 0x150) = (v17_a930 > 0x20137737 ? 1 : 0);  /* 0x10160a944 */
    if ((v17_a930 > 0x20137737 ) goto L_10160a958;  /* 0x10160a954 */
    goto L_10160a958;  /* 0x10160a954 */
    uint64_t v17_a980 = (w20 + 0x5fec914a) - 0xaeeb5ea7 - w20 + (w20 + 0x5fec914a) - 0xaeeb5ea7 - w20 ^ w19 - (w20 + 0x5fec914a) - 0xaeeb5ea7 - w20 & ~ w19;  /* 0x10160a980 */
    /* 0x10160a998: eon w17, w17, w7 */
    *(uint64_t *)(frame + 0x140) = ((v17_a980 & w23) | (v17_a980 & ~ w23) + (a7 - (a7 & ~ (v17_a980 & w23) | (v17_a980 & ~ w23))) < 0x49d2e5cd ? 1 : 0);  /* 0x10160a9bc */
    uint64_t v1_a9c4 = dispatch_table_10203b8c8[((v17_a980 & w23) | (v17_a980 & ~ w23) + (a7 - (a7 & ~ (v17_a980 & w23) | (v17_a980 & ~ w23))) < 0x49d2e5cd ? 1 : 0)];  /* 0x10160a9c4 */
    goto *(v1_a9c4);  /* unresolved indirect jump */  /* 0x10160a9cc */
    *(uint64_t *)(frame + 0x130) = ((w20 + 0x5fec914a) - 0xaeeb5ea7 - w20 ^ w19 == 0x0 ? 1 : 0);  /* 0x10160a9dc */
    goto *(0x73903761 & ~ 0xb10d0236);  /* unresolved indirect jump */  /* 0x10160a9f0 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10160aa00 */
    goto *(0x8008562c0160aa1c);  /* unresolved indirect jump */  /* 0x10160aa18 */
    *(uint64_t *)(frame + 0x110) = ((0x25bd8313 | ~ 0x536d2a02 + 0x536d2a02) madd 0x40053977 < 0x4839d811 ? 1 : 0);  /* 0x10160aa58 */
    if (((0x25bd8313 | ~ 0x536d2a02 + 0x536d2a02) madd 0x40053977 < 0x4839d811 ) goto L_10160b000;  /* 0x10160aa68 */
    goto L_10160aa6c;  /* 0x10160aa68 */
    *(uint64_t *)(frame + 0x110) = ((0x25bd8313 | ~ 0x536d2a02 + 0x536d2a02) madd 0x40053977 < 0x4839d811 ? 1 : 0);  /* 0x10160aaa8 */
    if (((0x25bd8313 | ~ 0x536d2a02 + 0x536d2a02) madd 0x40053977 < 0x4839d811 ) goto L_10160b000;  /* 0x10160aab8 */
    goto L_10160aa6c;  /* 0x10160aab8 */
    /* 0x10160aabc: fmov d0, x10 */
    /* 0x10160aac0: cnt v0.8b, v0.8b */
    /* 0x10160aac4: uaddlv h0, v0.8b */
    /* 0x10160aac8: fmov w11, s0 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x10160aad4 */
    goto L_10160aae8;  /* dispatch[0] */  /* 0x10160aae4 */
    uint64_t v16_ab34 = (0xf3774575 | ~ 0x41200582 + 0x41200582) + 0x1 | ~ 0xbbedbcdf * (0xf3774575 | ~ 0x41200582 + 0x41200582) + 0x1 & ~ 0xbbedbcdf;  /* 0x10160ab34 */
    uint64_t v14_ab40 = (0xf3774575 | ~ 0x41200582 + 0x41200582) + 0x1 | 0xbbedbcdf madd (0xf3774575 | ~ 0x41200582 + 0x41200582) + 0x1 & 0xbbedbcdf;  /* 0x10160ab40 */
    *(uint64_t *)(frame + 0x310) = ((v14_ab40 ^ 0x95e2b941) > 0xb910ccf2 ? 1 : 0);  /* 0x10160ab60 */
    if (((v14_ab40 ^ 0x95e2b941) > 0xb910ccf2 ) goto L_10160ab74;  /* 0x10160ab70 */
    goto L_10160ab74;  /* 0x10160ab70 */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x10160abbc */
    goto L_10160abd0;  /* dispatch[0] */  /* 0x10160abcc */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x10160abd8 */
    goto L_10160b204;  /* dispatch[1] */  /* 0x10160abec */
    *(uint64_t *)(frame + 0x2e0) = ((0x35dabf25 & ~ 0x1448b224) * 0x8013058d ^ 0x36932479 < 0xe975cea5 ? 1 : 0);  /* 0x10160ac44 */
    if (((0x35dabf25 & ~ 0x1448b224) * 0x8013058d ^ 0x36932479 < 0xe975cea5 ) goto L_10160aee4;  /* 0x10160ac54 */
    goto L_10160aee4;  /* 0x10160ac54 */
    *(uint64_t *)(frame + 0x340) = ((0x40b51868 & ~ (0xffffffff87bbf9fa & ~ 0x7b231050)) == 0xd3942863 ? 1 : 0);  /* 0x10160acc0 */
    if (((0x40b51868 & ~ (0xffffffff87bbf9fa & ~ 0x7b231050)) == 0xd3942863 ) goto L_10160b1a4;  /* 0x10160acd0 */
    goto L_10160b1a4;  /* 0x10160acd0 */
    uint64_t v13_acf4 = (0x8008f3a9 / (*(uint32_t *)(a0 + 0x248))) + 0x8e4c2b07 & ~ 0x23a111b9 - (0x23a111b9 & ~ (0x8008f3a9 / (*(uint32_t *)(a0 + 0x248))) + 0x8e4c2b07);  /* 0x10160acf4 */
    *(uint64_t *)(frame + 0x270) = (v13_acf4 == 0xaf3c3e29 ? 1 : 0);  /* 0x10160ad0c */
    if ((v13_acf4 == 0xaf3c3e29 ) goto L_10160acd4;  /* 0x10160ad1c */
    goto L_10160ad20;  /* 0x10160ad1c */
    *(uint64_t *)(frame + 0x260) = ((*(uint64_t *)(0x5ee05874)) == 0x0 ? 1 : 0);  /* 0x10160ad2c */
    if (((*(uint64_t *)(0x5ee05874)) == 0x0 ) goto L_10160b000;  /* 0x10160ad3c */
    goto L_10160ad40;  /* 0x10160ad3c */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x10160ae20 */
    goto L_10160ae34;  /* dispatch[1] */  /* 0x10160ae30 */
    /* 0x10160ae68: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x10160ae84 */
    goto L_10160a578;  /* dispatch[1] */  /* 0x10160ae94 */
    uint64_t v13_aeb8 = (*(uint32_t *)(0xf1b7bd96 + 0x244)) / (*(uint32_t *)(0xdb711ba6 + 0x248)) + 0x8e4c2b07 & ~ 0xf833525b - (0xf833525b & ~ (*(uint32_t *)(0xf1b7bd96 + 0x244)) / (*(uint32_t *)(0xdb711ba6 + 0x248)) + 0x8e4c2b07);  /* 0x10160aeb8 */
    *(uint64_t *)(frame + 0x270) = (v13_aeb8 == 0xaf3c3e29 ? 1 : 0);  /* 0x10160aed0 */
    if ((v13_aeb8 == 0xaf3c3e29 ) goto L_10160acd4;  /* 0x10160aee0 */
    goto L_10160ad20;  /* 0x10160aee0 */
    uint64_t v15_af1c = (0xeab30f2c / 0xa26f7494) | 0xf911bb64 madd (0xeab30f2c / 0xa26f7494) & 0xf911bb64 | ~ (*(uint64_t *)(0xf911bb64)) * (0xeab30f2c / 0xa26f7494) | 0xf911bb64 madd (0xeab30f2c / 0xa26f7494) & 0xf911bb64 & ~ (*(uint64_t *)(0xf911bb64));  /* 0x10160af1c */
    uint64_t v12_af28 = (0xeab30f2c / 0xa26f7494) | 0xf911bb64 madd (0xeab30f2c / 0xa26f7494) & 0xf911bb64 | (*(uint64_t *)(0xf911bb64)) madd (0xeab30f2c / 0xa26f7494) | 0xf911bb64 madd (0xeab30f2c / 0xa26f7494) & 0xf911bb64 & (*(uint64_t *)(0xf911bb64));  /* 0x10160af28 */
    *(uint64_t *)(frame + 0x2d0) = ((v12_af28 + 0x4b850ed8) < 0x84d1cd9a ? 1 : 0);  /* 0x10160af50 */
    if (((v12_af28 + 0x4b850ed8) < 0x84d1cd9a ) goto L_10160b204;  /* 0x10160af60 */
    goto L_10160aee4;  /* 0x10160af60 */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x10160af70 */
    goto L_10160af84;  /* dispatch[0] */  /* 0x10160af80 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x10160afe4 */
    goto L_10160ae98;  /* dispatch[0] */  /* 0x10160affc */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x10160b064 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x10160b0b0 */
    goto L_10160b0c4;  /* dispatch[1] */  /* 0x10160b0c0 */
    return 0x0;  /* 0x10160b0e4 */
    *(uint64_t *)(frame + 0x720) = 0x0;  /* 0x10160b130 */
    goto L_10160aabc;  /* dispatch[0] */  /* 0x10160b140 */
    /* 0x10160b160: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x660) = 0x0;  /* 0x10160b190 */
    goto L_10160b144;  /* dispatch[0] */  /* 0x10160b1a0 */
    uint64_t v12_b1c4 = dispatch_table_10203b798[0x0] - (dispatch_table_10203b798[0x0] & ~ (0xae66526d ^ dispatch_table_10203b798[0x0])) + 0xae66526d;  /* 0x10160b1c4 */
    uint64_t v12_b1d4 = (v12_b1c4 ^ 0x10203b6f8) + (v12_b1c4 & 0x10203b6f8) | (*(uint64_t *)((*(uint64_t *)(0x0)) + dispatch_table_10203b6f8[0x0]));  /* 0x10160b1d4 */
    *(uint64_t *)(frame + 0x6f0) = (v12_b1d4 < 0xf7b47940 ? 1 : 0);  /* 0x10160b1f0 */
    if ((v12_b1d4 < 0xf7b47940 ) goto L_10160b204;  /* 0x10160b200 */
    goto L_10160b1a4;  /* 0x10160b200 */
    *(uint64_t *)(frame + 0x670) = 0x1;  /* 0x10160b210 */
    goto *(0x8008562c0160b144);  /* unresolved indirect jump */  /* 0x10160b220 */
}

// ---- 0x10160b224..0x10160b314 (60 insns) ----
uint64_t sub_10160b224(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_b2d8;
L_10160b224:;
    *(uint64_t *)(frame + 0x24) = 0x10203b928;  /* 0x10160b23c */
    *(uint64_t *)(frame + 0x20) = ((0x19fc8fb6f & ~ 0x1a06d41a5) == 0x1d7a4082 ? 1 : 0);  /* 0x10160b2a4 */
    *(uint64_t *)(frame + 0x14) = 0x10203b938;  /* 0x10160b2b4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160b2c0 */
    *(uint64_t *)(frame + 0x0) = 0x1c75;  /* 0x10160b2c8 */
    if (((0x19fc8fb6f & ~ 0x1a06d41a5) == 0x1d7a4082 ) goto L_10160b2d4;  /* 0x10160b2d0 */
    goto L_10160b2d4;  /* 0x10160b2d0 */
    uint64_t t_b2d8 = (uint64_t)___cxa_allocate_exception(0x8, a1, a2);  /* 0x10160b2d8 */
    /* 0x10160b2f0: pacda x9, x8 */
    *(uint64_t *)(t_b2d8) = 0x101934fb8;  /* 0x10160b2f4 */
    ___cxa_throw(t_b2d8, 0x101934f90, 0x10160b314);  /* 0x10160b310 */
}

// ---- 0x10160b314..0x10160b420 (67 insns) ----
uint64_t sub_10160b314(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
L_10160b314:;
    *(uint64_t *)(frame + 0x24) = 0x10203b948;  /* 0x10160b330 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10160b370 */
    *(uint64_t *)(frame + 0x14) = 0x10203b958;  /* 0x10160b380 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160b38c */
    *(uint64_t *)(frame + 0x0) = 0x1c78;  /* 0x10160b394 */
    goto L_10160b3a0;  /* dispatch[0] */  /* 0x10160b39c */
    __ZNSt9exceptionD2Ev(a0, a1, a2);  /* 0x10160b3a0 */
    /* 0x10160b3d8: umull x9, w8, w9 */
    __ZNSt9exceptionD2Ev(0, a1, a2);  /* 0x10160b3f8 */
    *(uint64_t *)(frame + 0x10) = (0x87989209 < (0xa131e4b7 / 0x68e0828f) & 0x11219662 * 0x18c2700e - 0x0 + 0x0 ? 1 : 0);  /* 0x10160b3fc */
    if ((0x87989209 < (0xa131e4b7 / 0x68e0828f) & 0x11219662 * 0x18c2700e - 0x0 + 0x0 ) goto L_10160b3a0;  /* 0x10160b40c */
    goto L_10160b410;  /* 0x10160b40c */
    return 0;  /* 0x10160b41c */
}

// ---- 0x10160b420..0x10160b58c (91 insns) ----
uint64_t sub_10160b420(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v8_b554;
L_10160b420:;
    *(uint64_t *)(frame + 0x24) = 0x10203b968;  /* 0x10160b460 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10160b4c0 */
    *(uint64_t *)(frame + 0x14) = 0x10203b978;  /* 0x10160b4d0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160b4dc */
    *(uint64_t *)(frame + 0x0) = 0x1c7b;  /* 0x10160b4e4 */
    goto L_10160b508;  /* dispatch[1] */  /* 0x10160b4ec */
    return a0;  /* 0x10160b504 */
    __ZNSt9exceptionD2Ev(a0, a1, a2);  /* 0x10160b50c */
    __ZdlPvm(0, 0x8, a2);  /* 0x10160b514 */
    uint64_t v8_b554 = (0x64b930cd & ~ 0x1255bf0a3) | (0x1255bf0a3 & ~ 0x64b930cd) ^ (0x64b930cd & ~ 0x11b16825) | (0x11b16825 & ~ 0x64b930cd) * 0x31f0c0f1;  /* 0x10160b554 */
    __ZNSt9exceptionD2Ev(a0, 0x8, a2);  /* 0x10160b56c */
    __ZdlPvm(0, 0x8, a2);  /* 0x10160b574 */
    *(uint64_t *)(frame + 0x80) = (v8_b554 < 0x5d746a4e ? 1 : 0);  /* 0x10160b578 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + (v8_b554 < 0x5d746a4e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160b588 */
}

// ---- 0x10160b58c..0x10160d754 (2162 insns) ----
uint64_t sub_10160b58c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb10];
    uint64_t t_cba0;
    uint64_t t_cef8;
    uint64_t t_cf00;
    uint64_t t_d394;
    uint64_t t_d410;
    uint64_t v10_be24;
    uint64_t v10_c010;
    uint64_t v10_c0a4;
    uint64_t v10_c9b4;
    uint64_t v10_c9e4;
    uint64_t v10_cc78;
    uint64_t v10_cda0;
    uint64_t v10_cdec;
    uint64_t v10_ce48;
    uint64_t v10_d03c;
    uint64_t v10_d460;
    uint64_t v10_d5e8;
    uint64_t v10_d660;
    uint64_t v10_d6fc;
    uint64_t v10_d748;
    uint64_t v11_bd10;
    uint64_t v11_bd88;
    uint64_t v11_ca64;
    uint64_t v11_cadc;
    uint64_t v11_cb10;
    uint64_t v11_cb90;
    uint64_t v11_d6c8;
    uint64_t v12_bd7c;
    uint64_t v12_cb74;
    uint64_t v15_c198;
    uint64_t v15_c468;
    uint64_t v15_c5d4;
    uint64_t v15_c828;
    uint64_t v15_c854;
    uint64_t v15_c894;
    uint64_t v15_d370;
    uint64_t v15_d498;
    uint64_t v15_d4d8;
    uint64_t v16_c29c;
    uint64_t v16_c364;
    uint64_t v16_c400;
    uint64_t v16_c558;
    uint64_t v16_c5c0;
    uint64_t v16_c66c;
    uint64_t v16_c6fc;
    uint64_t v17_c288;
    uint64_t v17_c54c;
    uint64_t v17_c5c4;
    uint64_t v17_c5d0;
    uint64_t v1_c28c;
    uint64_t v1_c298;
    uint64_t v1_cb84;
    uint64_t v5_c93c;
    uint64_t v8_cd30;
    uint64_t v8_cf20;
    uint64_t v8_d048;
    uint64_t v8_d4a4;
    uint64_t v8_d558;
    uint64_t v8_d58c;
    uint64_t v9_bf40;
    uint64_t v9_c240;
    uint64_t v9_ce54;
    uint64_t v9_cec8;
    uint64_t v9_d1b8;
L_10160b58c:;
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x10160b5b0 */
    *(uint64_t *)(frame + 0x6f8) = 0x10203b988;  /* 0x10160b5c0 */
    *(uint64_t *)(frame + 0x6f4) = 0x0;  /* 0x10160b650 */
    *(uint64_t *)(frame + 0x6e8) = 0x10203b998;  /* 0x10160b654 */
    *(uint64_t *)(frame + 0x6d8) = 0x10203b9a8;  /* 0x10160b668 */
    *(uint64_t *)(frame + 0x6c8) = 0x10203b9b8;  /* 0x10160b66c */
    *(uint64_t *)(frame + 0x6b8) = 0x10203b9c8;  /* 0x10160b680 */
    *(uint64_t *)(frame + 0x6a8) = 0x10203b9d8;  /* 0x10160b684 */
    *(uint64_t *)(frame + 0x698) = 0x10201ad10;  /* 0x10160b690 */
    *(uint64_t *)(frame + 0x694) = 0x1c8a;  /* 0x10160b698 */
    *(uint64_t *)(frame + 0x688) = 0x10203b9e8;  /* 0x10160b6a4 */
    *(uint64_t *)(frame + 0x678) = 0x10203b9f8;  /* 0x10160b6b0 */
    *(uint64_t *)(frame + 0x668) = 0x10203ba08;  /* 0x10160b6bc */
    *(uint64_t *)(frame + 0x658) = 0x10203ba18;  /* 0x10160b6c8 */
    *(uint64_t *)(frame + 0x648) = 0x10203ba28;  /* 0x10160b6d4 */
    *(uint64_t *)(frame + 0x638) = 0x10201ad10;  /* 0x10160b6d8 */
    *(uint64_t *)(frame + 0x634) = 0x1c8a;  /* 0x10160b6dc */
    *(uint64_t *)(frame + 0x628) = 0x10203ba38;  /* 0x10160b6e8 */
    *(uint64_t *)(frame + 0x618) = 0x10203ba48;  /* 0x10160b6f4 */
    *(uint64_t *)(frame + 0x608) = 0x10203ba58;  /* 0x10160b700 */
    *(uint64_t *)(frame + 0x5f8) = 0x10203ba68;  /* 0x10160b70c */
    *(uint64_t *)(frame + 0x5e8) = 0x10201ad10;  /* 0x10160b710 */
    *(uint64_t *)(frame + 0x5e4) = 0x1c8f;  /* 0x10160b718 */
    *(uint64_t *)(frame + 0x5d8) = 0x10203ba78;  /* 0x10160b724 */
    *(uint64_t *)(frame + 0x5c8) = 0x10203ba88;  /* 0x10160b730 */
    *(uint64_t *)(frame + 0x5b8) = 0x10203ba98;  /* 0x10160b73c */
    *(uint64_t *)(frame + 0x5a8) = 0x10203baa8;  /* 0x10160b748 */
    *(uint64_t *)(frame + 0x598) = 0x10203bab8;  /* 0x10160b754 */
    *(uint64_t *)(frame + 0x588) = 0x10203bac8;  /* 0x10160b760 */
    *(uint64_t *)(frame + 0x578) = 0x10201ad10;  /* 0x10160b764 */
    *(uint64_t *)(frame + 0x574) = 0x1c9c;  /* 0x10160b76c */
    *(uint64_t *)(frame + 0x568) = 0x10203bad8;  /* 0x10160b778 */
    *(uint64_t *)(frame + 0x558) = 0x10203bae8;  /* 0x10160b784 */
    *(uint64_t *)(frame + 0x548) = 0x10203baf8;  /* 0x10160b790 */
    *(uint64_t *)(frame + 0x538) = 0x10203bb08;  /* 0x10160b79c */
    *(uint64_t *)(frame + 0x528) = 0x10203bb18;  /* 0x10160b7a8 */
    *(uint64_t *)(frame + 0x518) = 0x10201ad10;  /* 0x10160b7ac */
    *(uint64_t *)(frame + 0x514) = 0x1c9c;  /* 0x10160b7b8 */
    *(uint64_t *)(frame + 0x508) = 0x10203bb28;  /* 0x10160b7bc */
    *(uint64_t *)(frame + 0x4f8) = 0x10203bb38;  /* 0x10160b7d0 */
    *(uint64_t *)(frame + 0x4e8) = 0x10203bb48;  /* 0x10160b7d4 */
    *(uint64_t *)(frame + 0x4d8) = 0x10203bb58;  /* 0x10160b7e8 */
    *(uint64_t *)(frame + 0x4c8) = 0x10203bb68;  /* 0x10160b7ec */
    *(uint64_t *)(frame + 0x4b8) = 0x10203bb78;  /* 0x10160b800 */
    *(uint64_t *)(frame + 0x4a8) = 0x10203bb88;  /* 0x10160b804 */
    *(uint64_t *)(frame + 0x498) = 0x10203bb98;  /* 0x10160b818 */
    *(uint64_t *)(frame + 0x488) = 0x10203bba8;  /* 0x10160b81c */
    *(uint64_t *)(frame + 0x478) = 0x10203bbb8;  /* 0x10160b830 */
    *(uint64_t *)(frame + 0x468) = 0x10203bbc8;  /* 0x10160b834 */
    *(uint64_t *)(frame + 0x458) = 0x10203bbd8;  /* 0x10160b848 */
    *(uint64_t *)(frame + 0x448) = 0x10203bbe8;  /* 0x10160b84c */
    *(uint64_t *)(frame + 0x438) = 0x10203bbf8;  /* 0x10160b860 */
    *(uint64_t *)(frame + 0x428) = 0x10203bc08;  /* 0x10160b864 */
    *(uint64_t *)(frame + 0x418) = 0x10203bc18;  /* 0x10160b878 */
    *(uint64_t *)(frame + 0x408) = 0x10203bc28;  /* 0x10160b87c */
    *(uint64_t *)(frame + 0x3f8) = 0x10201ad10;  /* 0x10160b880 */
    *(uint64_t *)(frame + 0x3f4) = 0x1cae;  /* 0x10160b890 */
    *(uint64_t *)(frame + 0x3e8) = 0x10203bc38;  /* 0x10160b894 */
    *(uint64_t *)(frame + 0x3d8) = 0x10203bc48;  /* 0x10160b8a8 */
    *(uint64_t *)(frame + 0x3c8) = 0x10203bc58;  /* 0x10160b8ac */
    *(uint64_t *)(frame + 0x3b8) = 0x10203bc68;  /* 0x10160b8c0 */
    *(uint64_t *)(frame + 0x3a8) = 0x10203bc78;  /* 0x10160b8c4 */
    *(uint64_t *)(frame + 0x398) = 0x10203bc88;  /* 0x10160b8d8 */
    *(uint64_t *)(frame + 0x388) = 0x10203bc98;  /* 0x10160b8dc */
    *(uint64_t *)(frame + 0x378) = 0x10201ad10;  /* 0x10160b8e0 */
    *(uint64_t *)(frame + 0x374) = 0x1cbe;  /* 0x10160b8f0 */
    *(uint64_t *)(frame + 0x368) = 0x10203bca8;  /* 0x10160b8f4 */
    *(uint64_t *)(frame + 0x358) = 0x10203bcb8;  /* 0x10160b908 */
    *(uint64_t *)(frame + 0x348) = 0x10203bcc8;  /* 0x10160b90c */
    *(uint64_t *)(frame + 0x338) = 0x10203bcd8;  /* 0x10160b920 */
    *(uint64_t *)(frame + 0x328) = 0x10203bce8;  /* 0x10160b924 */
    *(uint64_t *)(frame + 0x318) = 0x10201ad10;  /* 0x10160b928 */
    *(uint64_t *)(frame + 0x314) = 0x1cbe;  /* 0x10160b930 */
    *(uint64_t *)(frame + 0x308) = 0x10203bcf8;  /* 0x10160b93c */
    *(uint64_t *)(frame + 0x2f8) = 0x10203bd08;  /* 0x10160b948 */
    *(uint64_t *)(frame + 0x2e8) = 0x10203bd18;  /* 0x10160b954 */
    *(uint64_t *)(frame + 0x2d8) = 0x10203bd28;  /* 0x10160b960 */
    *(uint64_t *)(frame + 0x2c8) = 0x10203bd38;  /* 0x10160b96c */
    *(uint64_t *)(frame + 0x2b8) = 0x10203bd48;  /* 0x10160b978 */
    *(uint64_t *)(frame + 0x2a8) = 0x10203bd58;  /* 0x10160b984 */
    *(uint64_t *)(frame + 0x298) = 0x10201ad10;  /* 0x10160b990 */
    *(uint64_t *)(frame + 0x294) = 0x1ccc;  /* 0x10160b998 */
    *(uint64_t *)(frame + 0x288) = 0x10203bd68;  /* 0x10160b9a4 */
    *(uint64_t *)(frame + 0x278) = 0x10203bd78;  /* 0x10160b9b0 */
    *(uint64_t *)(frame + 0x268) = 0x10203bd88;  /* 0x10160b9bc */
    *(uint64_t *)(frame + 0x258) = 0x10203bd98;  /* 0x10160b9d0 */
    *(uint64_t *)(frame + 0x248) = 0x10203bda8;  /* 0x10160b9dc */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x10160b9e0 */
    *(uint64_t *)(frame + 0x234) = 0x1ccc;  /* 0x10160b9e4 */
    *(uint64_t *)(frame + 0x228) = 0x10203bdb8;  /* 0x10160b9f0 */
    *(uint64_t *)(frame + 0x218) = 0x10203bdc8;  /* 0x10160b9fc */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x10160ba00 */
    *(uint64_t *)(frame + 0x204) = 0x1cd0;  /* 0x10160ba08 */
    *(uint64_t *)(frame + 0x1f8) = 0x10201ad10;  /* 0x10160ba0c */
    *(uint64_t *)(frame + 0x1f4) = 0x1cd0;  /* 0x10160ba10 */
    *(uint64_t *)(frame + 0x1e8) = 0x10203bdd8;  /* 0x10160ba1c */
    *(uint64_t *)(frame + 0x1d8) = 0x10203bde8;  /* 0x10160ba28 */
    *(uint64_t *)(frame + 0x1c8) = 0x10201ad10;  /* 0x10160ba2c */
    *(uint64_t *)(frame + 0x1c4) = 0x1cd3;  /* 0x10160ba34 */
    *(uint64_t *)(frame + 0x1b8) = 0x10201ad10;  /* 0x10160ba38 */
    *(uint64_t *)(frame + 0x1b4) = 0x1cd4;  /* 0x10160ba40 */
    *(uint64_t *)(frame + 0x1a8) = 0x10201ad10;  /* 0x10160ba44 */
    *(uint64_t *)(frame + 0x1a4) = 0x1c7e;  /* 0x10160ba4c */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x10160ba50 */
    *(uint64_t *)(frame + 0x194) = 0x1c81;  /* 0x10160ba58 */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x10160ba5c */
    *(uint64_t *)(frame + 0x184) = 0x1c85;  /* 0x10160ba64 */
    *(uint64_t *)(frame + 0x178) = 0x10201ad10;  /* 0x10160ba68 */
    *(uint64_t *)(frame + 0x174) = 0x1c88;  /* 0x10160ba70 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x10160ba74 */
    *(uint64_t *)(frame + 0x164) = 0x1c8d;  /* 0x10160ba7c */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x10160ba80 */
    *(uint64_t *)(frame + 0x154) = 0x1c90;  /* 0x10160ba88 */
    *(uint64_t *)(frame + 0x148) = 0x10201ad10;  /* 0x10160ba8c */
    *(uint64_t *)(frame + 0x144) = 0x1c94;  /* 0x10160ba94 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x10160ba98 */
    *(uint64_t *)(frame + 0x134) = 0x1c97;  /* 0x10160baa0 */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x10160baa4 */
    *(uint64_t *)(frame + 0x124) = 0x1c9a;  /* 0x10160baac */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x10160bab0 */
    *(uint64_t *)(frame + 0x114) = 0x1c9d;  /* 0x10160bab8 */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x10160babc */
    *(uint64_t *)(frame + 0x104) = 0x1ca0;  /* 0x10160bac4 */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x10160bac8 */
    *(uint64_t *)(frame + 0xf4) = 0x1ca3;  /* 0x10160bad0 */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x10160bad4 */
    *(uint64_t *)(frame + 0xe4) = 0x1ca6;  /* 0x10160badc */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x10160bae0 */
    *(uint64_t *)(frame + 0xd4) = 0x1ca9;  /* 0x10160bae8 */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x10160baec */
    *(uint64_t *)(frame + 0xc4) = 0x1cac;  /* 0x10160baf4 */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x10160baf8 */
    *(uint64_t *)(frame + 0xb4) = 0x1caf;  /* 0x10160bb00 */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x10160bb04 */
    *(uint64_t *)(frame + 0xa4) = 0x1cb2;  /* 0x10160bb0c */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x10160bb10 */
    *(uint64_t *)(frame + 0x94) = 0x1cb5;  /* 0x10160bb18 */
    *(uint64_t *)(frame + 0x88) = 0x10201ad10;  /* 0x10160bb1c */
    *(uint64_t *)(frame + 0x84) = 0x1cb8;  /* 0x10160bb24 */
    *(uint64_t *)(frame + 0x78) = 0x10201ad10;  /* 0x10160bb28 */
    *(uint64_t *)(frame + 0x74) = 0x1cbb;  /* 0x10160bb30 */
    *(uint64_t *)(frame + 0x68) = 0x10201ad10;  /* 0x10160bb34 */
    *(uint64_t *)(frame + 0x64) = 0x1cbf;  /* 0x10160bb3c */
    *(uint64_t *)(frame + 0x58) = 0x10201ad10;  /* 0x10160bb40 */
    *(uint64_t *)(frame + 0x54) = 0x1cc2;  /* 0x10160bb48 */
    *(uint64_t *)(frame + 0x48) = 0x10201ad10;  /* 0x10160bb4c */
    *(uint64_t *)(frame + 0x44) = 0x1cc7;  /* 0x10160bb54 */
    *(uint64_t *)(frame + 0x38) = 0x10201ad10;  /* 0x10160bb58 */
    *(uint64_t *)(frame + 0x34) = 0x1cca;  /* 0x10160bb60 */
    *(uint64_t *)(frame + 0x28) = 0x10201ad10;  /* 0x10160bb64 */
    *(uint64_t *)(frame + 0x24) = 0x1ccd;  /* 0x10160bb6c */
    *(uint64_t *)(frame + 0x18) = 0x10201ad10;  /* 0x10160bb70 */
    *(uint64_t *)(frame + 0x14) = 0x1cd1;  /* 0x10160bb78 */
    goto L_10160bb84;  /* dispatch[0] */  /* 0x10160bb80 */
    *(uint64_t *)(frame + 0x6e4) = 0x0;  /* 0x10160bbe4 */
    goto L_10160bbf8;  /* dispatch[0] */  /* 0x10160bbf4 */
    *(uint64_t *)(frame + 0x6d4) = (x24 == 0x0 ? 1 : 0);  /* 0x10160bc00 */
    if ((x24 == 0x0 ) goto L_10160d4f8;  /* 0x10160bc10 */
    goto L_10160bc14;  /* 0x10160bc10 */
    *(uint64_t *)(frame + 0x6c4) = 0x0;  /* 0x10160bc5c */
    goto L_10160bc70;  /* dispatch[0] */  /* 0x10160bc6c */
    *(uint64_t *)(frame + 0x6b4) = 0x1;  /* 0x10160bc74 */
    goto *(0x8008bc8a0160bc88);  /* unresolved indirect jump */  /* 0x10160bc84 */
    /* 0x10160bc88: fmov d0, x24 */
    /* 0x10160bc8c: cnt v0.8b, v0.8b */
    /* 0x10160bc90: uaddlv h0, v0.8b */
    /* 0x10160bc94: fmov w3, s0 */
    *(uint64_t *)(frame + 0x6a4) = (a3 < 0x2 ? 1 : 0);  /* 0x10160bca0 */
    if ((a3 < 0x2 ) goto L_10160be64;  /* 0x10160bcb0 */
    goto L_10160bcb4;  /* 0x10160bcb0 */
    uint64_t v11_bd10 = (0x2be697ce / 0xb4429862) & 0x13987175 | 0xaf86bc28 madd (0x2be697ce / 0xb4429862) & 0x13987175 & 0xaf86bc28 | 0xae6fef1a;  /* 0x10160bd10 */
    *(uint64_t *)(frame + 0x684) = (v11_bd10 != 0xd9180f07 ? 1 : 0);  /* 0x10160bd24 */
    if ((v11_bd10 != 0xd9180f07 ) goto L_10160bd38;  /* 0x10160bd34 */
    goto L_10160bd38;  /* 0x10160bd34 */
    /* 0x10160bd68: umull x11, w11, w12 */
    uint64_t v12_bd7c = (0x230de74b & ~ 0xe86154d5) << 0x1 - 0xcb6cb39e >> 0x1 >> 0x3d | ~ 0xc5d00ced * (0x230de74b & ~ 0xe86154d5) << 0x1 - 0xcb6cb39e >> 0x1 >> 0x3d & ~ 0xc5d00ced;  /* 0x10160bd7c */
    uint64_t v11_bd88 = (0x230de74b & ~ 0xe86154d5) << 0x1 - 0xcb6cb39e >> 0x1 >> 0x3d | 0xc5d00ced madd (0x230de74b & ~ 0xe86154d5) << 0x1 - 0xcb6cb39e >> 0x1 >> 0x3d & 0xc5d00ced;  /* 0x10160bd88 */
    *(uint64_t *)(frame + 0x674) = (v11_bd88 != 0x75b1c088 ? 1 : 0);  /* 0x10160bd9c */
    if ((v11_bd88 != 0x75b1c088 ) goto L_10160bdb0;  /* 0x10160bdac */
    goto L_10160bd38;  /* 0x10160bdac */
    *(uint64_t *)(frame + 0x664) = (x25 < x24 ? 1 : 0);  /* 0x10160bdb8 */
    if ((x25 < x24 ) goto L_10160d72c;  /* 0x10160bdcc */
    goto L_10160bdd0;  /* 0x10160bdcc */
    uint64_t v10_be24 = (0x7ec7ef59 & ~ 0xe5d15c0b61cfcabc) | (0xe5d15c0b61cfcabc & ~ 0x7ec7ef59) + (0xee07b406 | ~ (0x7ec7ef59 & ~ 0xe5d15c0b61cfcabc) | (0xe5d15c0b61cfcabc & ~ 0x7ec7ef59));  /* 0x10160be24 */
    /* 0x10160be38: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x654) = ((v10_be24 + 0x1) >> 0x4 >> 0x38 > 0x6ae2cc16 ? 1 : 0);  /* 0x10160be50 */
    if (((v10_be24 + 0x1) >> 0x4 >> 0x38 > 0x6ae2cc16 ) goto L_10160d6d4;  /* 0x10160be60 */
    goto L_10160d6d4;  /* 0x10160be60 */
    *(uint64_t *)(frame + 0x8) = (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1));  /* 0x10160be74 */
    *(uint64_t *)(frame + 0x624) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)))) == 0x0 ? 1 : 0);  /* 0x10160be84 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)))) == 0x0 ) goto L_10160d4f8;  /* 0x10160be94 */
    goto L_10160d270;  /* 0x10160be94 */
    *(uint64_t *)(frame + 0x254) = ((0x7afe7bffaf7de & ~ 0x7afe7a6e2a5cc) == 0x7e2fa91e ? 1 : 0);  /* 0x10160bf14 */
    /* ldr x15, [x21 + 0x1c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x7afe7bffaf7de & ~ 0x7afe7a6e2a5cc) == 0x7e2fa91e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160bf24 */
    uint64_t v9_bf40 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)))) + 0x470)) & ~ 0x8008c3d8 | (0x8008c3d8 & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)))) + 0x470)));  /* 0x10160bf40 */
    *(uint64_t *)(frame + 0x224) = ((v9_bf40 | 0x79bfab59) & 0x79bfff59 < 0xa5563f28 ? 1 : 0);  /* 0x10160bf6c */
    /* ldr x11, [x21 + 0x190] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v9_bf40 | 0x79bfab59) & 0x79bfff59 < 0xa5563f28 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160bf7c */
    *(uint64_t *)(frame + 0x344) = (x25 < x24 ? 1 : 0);  /* 0x10160bf88 */
    /* ldr x9, [x21 + 0x2b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x25 < x24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160bf9c */
    uint64_t v10_c010 = (0x53114fbf & ~ 0x149b72964) | (0x149b72964 & ~ 0x53114fbf) ^ 0xe4fdd | ~ (0x149b72964 | ~ 0xf31f0062) * 0x3e290508 | ~ 0xd9ef24a7;  /* 0x10160c010 */
    *(uint64_t *)(frame + 0x334) = (v10_c010 > 0x2328b508 ? 1 : 0);  /* 0x10160c024 */
    /* ldr x11, [x21 + 0x2a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v10_c010 > 0x2328b508 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160c034 */
    *(uint64_t *)(frame + 0x324) = ((0xa1e015246a70228 & ~ 0x5c717c93) - (0x5c717c93 & ~ 0xa1e015246a70228) == 0x6fb47626 ? 1 : 0);  /* 0x10160c090 */
    /* ldr x11, [x21 + 0x290] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xa1e015246a70228 & ~ 0x5c717c93) - (0x5c717c93 & ~ 0xa1e015246a70228) == 0x6fb47626 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160c0a0 */
    uint64_t v10_c0a4 = *(uint64_t *)((*(uint64_t *)(x0 + ((0xa1e015246a70228 & ~ 0x5c717c93) - (0x5c717c93 & ~ 0xa1e015246a70228) == 0x6fb47626 ? 1 : 0))) + 0x8);  /* 0x10160c0a4 */
    *(uint64_t *)(frame + 0x2a4) = (x24 == (x24 - 0x1) ? 1 : 0);  /* 0x10160c0b4 */
    /* ldr x9, [x21 + 0x210] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x24 == (x24 - 0x1) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160c0cc */
    /* 0x10160c114: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x10160c148 */
    /* ldr x16, [x21 + 0x1f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x10160c158 */
    uint64_t v15_c198 = (0x62f6db12 & ~ 0xbfffffbf) | (0xbfffffbf & ~ 0x62f6db12) ^ (0x62f6db12 & ~ 0x51bd4500) | (0x51bd4500 & ~ 0x62f6db12) | ~ (0xbfffffbf | ~ 0x51bd4500);  /* 0x10160c198 */
    *(uint64_t *)(frame + 0x274) = ((v15_c198 * 0xacda3cc3) == 0x8d4bb8a6 ? 1 : 0);  /* 0x10160c1b8 */
    /* ldr x16, [x21 + 0x1e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v15_c198 * 0xacda3cc3) == 0x8d4bb8a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160c1c8 */
    *(uint64_t *)(frame + 0x264) = (v10_c0a4 < x24 ? 1 : 0);  /* 0x10160c1d4 */
    /* ldr x13, [x21 + 0x1d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v10_c0a4 < x24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160c1e4 */
    *(uint64_t *)(frame + 0x224) = ((0xcf900659 & ~ 0xe1a6f232) | (0xe1a6f232 & ~ 0xcf900659) | 0x79bfab59 & 0x79bfff59 < 0xa5563f28 ? 1 : 0);  /* 0x10160c238 */
    /* ldr x11, [x21 + 0x190] (untracked base) */
    uint64_t v9_c240 = *(uint64_t *)(x0 + ((0xcf900659 & ~ 0xe1a6f232) | (0xe1a6f232 & ~ 0xcf900659) | 0x79bfab59 & 0x79bfff59 < 0xa5563f28 ? 1 : 0));  /* 0x10160c240 */
    goto *(v9_c240);  /* unresolved indirect jump */  /* 0x10160c248 */
    /* [x20 + 0x0] = *(uint64_t *)(v9_c240); (untracked base) */  /* 0x10160c250 */
    goto L_10160d5a0;  /* 0x10160c254 */
L_10160c258:;
    uint64_t v17_c288 = (0xd57ce6e6 & ~ 0xfee13291) ^ 0x26800c6c | 0x8872b293 & ~ (*(uint64_t *)(x0 + ((v15_c198 * 0xacda3cc3) == 0x8d4bb8a6 ? 1 : 0)));  /* 0x10160c288 */
    uint64_t v1_c28c = (0xd57ce6e6 & ~ 0xfee13291) ^ 0x26800c6c | 0x8872b293 | ~ (*(uint64_t *)(x0 + ((v15_c198 * 0xacda3cc3) == 0x8d4bb8a6 ? 1 : 0)));  /* 0x10160c28c */
    uint64_t v1_c298 = (0xd57ce6e6 & ~ 0xfee13291) ^ 0x26800c6c | 0x8872b293 & (*(uint64_t *)(x0 + ((v15_c198 * 0xacda3cc3) == 0x8d4bb8a6 ? 1 : 0)));  /* 0x10160c298 */
    uint64_t v16_c29c = (0xd57ce6e6 & ~ 0xfee13291) ^ 0x26800c6c | 0x8872b293 | (*(uint64_t *)(x0 + ((v15_c198 * 0xacda3cc3) == 0x8d4bb8a6 ? 1 : 0)));  /* 0x10160c29c */
    *(uint64_t *)(frame + 0x5f4) = ((v16_c29c madd v1_c298) > 0x7459a49c ? 1 : 0);  /* 0x10160c2b8 */
    goto *(x);  /* unresolved indirect jump */  /* 0x10160c2c8 */
    /* 0x10160c2e8: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x5d4) = ((0x0 & ~ x0) - (x0 & ~ 0x0) ^ 0x4cecaa3a < 0x2286e7f9 ? 1 : 0);  /* 0x10160c318 */
    if (((0x0 & ~ x0) - (x0 & ~ 0x0) ^ 0x4cecaa3a < 0x2286e7f9 ) goto L_10160c32c;  /* 0x10160c328 */
    goto L_10160c32c;  /* 0x10160c328 */
    uint64_t v16_c364 = ((0xade3f77c & ~ (0xcf900659 & ~ 0xe1a6f232)) - (0xcf900659 & ~ 0xe1a6f232) & ~ 0xade3f77c + 0x71d67cb6 < 0xbaa980e4 ? 1 : 0);  /* 0x10160c364 */
    /* ldr x15, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x5c4) = v16_c364;  /* 0x10160c36c */
    goto *(dispatch_10203ba88[v16_c364]);  /* table 10203ba88, 64 entries; first: 0x10160c32c, 0x10160c380, 0x10160c39c, 0x10160c438, 0x10160c3b8, 0x10160c4a4 ... */  /* 0x10160c37c */
    *(uint64_t *)(frame + 0x5b4) = (x0 == x25 ? 1 : 0);  /* 0x10160c388 */
    if ((x0 == x25 ) goto L_10160c438;  /* 0x10160c398 */
    goto L_10160c39c;  /* 0x10160c398 */
    *(uint64_t *)(frame + 0x5a4) = (a3 < 0x2 ? 1 : 0);  /* 0x10160c3a4 */
    if ((a3 < 0x2 ) goto L_10160c4a4;  /* 0x10160c3b4 */
    goto L_10160c3b8;  /* 0x10160c3b4 */
    uint64_t v16_c400 = (0xb625b1e7 & ~ 0xdb403be7) | (0xdb403be7 & ~ 0xb625b1e7) | 0x2fcf163f & ~ (0xb625b1e7 & ~ 0xdb403be7) | (0xdb403be7 & ~ 0xb625b1e7) & ~ 0x2fcf163f;  /* 0x10160c400 */
    *(uint64_t *)(frame + 0x564) = (v16_c400 > 0x29680e9f ? 1 : 0);  /* 0x10160c414 */
    if ((v16_c400 > 0x29680e9f ) goto L_10160c630;  /* 0x10160c434 */
    goto L_10160c630;  /* 0x10160c434 */
    uint64_t v15_c468 = (0x7d82e7ae & ~ 0xee43b86) << 0x1 - 0x7366dc28 + 0xc56a5458 - (0x7d82e7ae & ~ 0xee43b86) << 0x1 - 0x7366dc28 & 0xc56a5458;  /* 0x10160c468 */
    *(uint64_t *)(frame + 0x4d4) = ((v15_c468 + 0xb679c40d) - (v15_c468 & 0xb679c40d) != 0x373349b4 ? 1 : 0);  /* 0x10160c490 */
    if (((v15_c468 + 0xb679c40d) - (v15_c468 & 0xb679c40d) != 0x373349b4 ) goto L_10160c584;  /* 0x10160c4a0 */
    goto L_10160c584;  /* 0x10160c4a0 */
    /* 0x10160c4dc: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x10160c4f4 */
    goto L_10160c508;  /* dispatch[0] */  /* 0x10160c504 */
    uint64_t v17_c54c = (w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26) & ~ 0x493d8abe * (0x493d8abe & ~ (w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26));  /* 0x10160c54c */
    uint64_t v16_c558 = (w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26) | 0x493d8abe madd (w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26) & 0x493d8abe;  /* 0x10160c558 */
    *(uint64_t *)(frame + 0x584) = (v16_c558 == 0xd657b9e1 ? 1 : 0);  /* 0x10160c570 */
    if ((v16_c558 == 0xd657b9e1 ) goto L_10160c508;  /* 0x10160c580 */
    goto L_10160c78c;  /* 0x10160c580 */
    /* 0x10160c598: eon w15, w15, w16 */
    uint64_t v16_c5c0 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) & ~ (*(uint64_t *)(v9_c240));  /* 0x10160c5c0 */
    uint64_t v17_c5c4 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) | ~ (*(uint64_t *)(v9_c240));  /* 0x10160c5c4 */
    uint64_t v17_c5d0 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) & (*(uint64_t *)(v9_c240));  /* 0x10160c5d0 */
    uint64_t v15_c5d4 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) | (*(uint64_t *)(v9_c240));  /* 0x10160c5d4 */
    /* 0x10160c5e4: umull x15, w15, w16 */
    /* ldr x15, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x4c4) = ((v15_c5d4 madd v17_c5d0) >> 0x3f > 0x35ee7f02 ? 1 : 0);  /* 0x10160c600 */
    if (((v15_c5d4 madd v17_c5d0) >> 0x3f > 0x35ee7f02 ) goto L_10160c584;  /* 0x10160c610 */
    goto L_10160c614;  /* 0x10160c610 */
    *(uint64_t *)(frame + 0x4b4) = (x0 == x25 ? 1 : 0);  /* 0x10160c61c */
    if ((x0 == x25 ) goto L_10160c968;  /* 0x10160c62c */
    goto L_10160c868;  /* 0x10160c62c */
    uint64_t v16_c66c = (w22 & ~ a7 - 0x6c2ebeb3) - 0xba196ffb + (w22 & ~ a7) + 0x9d1e26dc ^ 0x3f0e2d30 ^ (x0 & ~ w26) + (w22 & ~ a7 - 0x6c2ebeb3) - 0xba196ffb + (w22 & ~ a7) + 0x9d1e26dc ^ 0x3f0e2d30 & (x0 & ~ w26);  /* 0x10160c66c */
    *(uint64_t *)(frame + 0x554) = (v16_c66c > 0xaeb840ad ? 1 : 0);  /* 0x10160c680 */
    if ((v16_c66c > 0xaeb840ad ) goto L_10160c630;  /* 0x10160c690 */
    goto L_10160c694;  /* 0x10160c690 */
    *(uint64_t *)(frame + 0x544) = ((dispatch_table_10203bb78[(x0 == x25 ? 1 : 0)]) < x24 ? 1 : 0);  /* 0x10160c69c */
    if (((dispatch_table_10203bb78[(x0 == x25 ? 1 : 0)]) < x24 ) goto L_10160c78c;  /* 0x10160c6b0 */
    goto L_10160c6b4;  /* 0x10160c6b0 */
    uint64_t v16_c6fc = (0xcc6ef39e & ~ 0x1386b9ba) - (0x1386b9ba & ~ 0xcc6ef39e) + 0x9cf888f + (0xd24625fd & ~ (0xcc6ef39e & ~ 0x1386b9ba) - (0x1386b9ba & ~ 0xcc6ef39e) + 0x9cf888f ^ 0xd24625fd - 0xd24625fd);  /* 0x10160c6fc */
    *(uint64_t *)(frame + 0x534) = (v16_c6fc != 0x8d055ff ? 1 : 0);  /* 0x10160c710 */
    goto *(w22 & ~ a7);  /* unresolved indirect jump */  /* 0x10160c720 */
    /* 0x10160c74c: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x524) = 0x1;  /* 0x10160c778 */
    goto L_10160c78c;  /* dispatch[1] */  /* 0x10160c788 */
    *(uint64_t *)(frame + 0x504) = ((0x69cc71f4 / 0x9988abe0) + 0x2f1d4d11 < 0x51626bb6 ? 1 : 0);  /* 0x10160c7bc */
    if (((0x69cc71f4 / 0x9988abe0) + 0x2f1d4d11 < 0x51626bb6 ) goto L_10160c7d8;  /* 0x10160c7d4 */
    goto L_10160c7d8;  /* 0x10160c7d4 */
    /* 0x10160c814: umull x15, w15, w17 */
    uint64_t v15_c828 = ((a6 + 0x26e31e90) - 0x7b0f3a8d - a6 + a4 - (a6 + 0x26e31e90) - 0x7b0f3a8d - a6 & a4 | ~ 0x47f133c8 >> 0x3e > 0x22272326 ? 1 : 0);  /* 0x10160c828 */
    *(uint64_t *)(frame + 0x4f4) = v15_c828;  /* 0x10160c82c */
    goto *(dispatch_10203bb38[v15_c828]);  /* table 10203bb38, 64 entries; first: 0x10160c840, 0x10160c7d8, 0x10160d4f8, 0x10160c868, 0x10160c584, 0x10160c584 ... */  /* 0x10160c83c */
    *(uint64_t *)(frame + 0x4e4) = ((dispatch_table_10203bb78[(x0 == x25 ? 1 : 0)]) / x24 msub x24 == (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)) ? 1 : 0);  /* 0x10160c84c */
    uint64_t v15_c854 = dispatch_table_10203bb48[((dispatch_table_10203bb78[(x0 == x25 ? 1 : 0)]) / x24 msub x24 == (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)) ? 1 : 0)];  /* 0x10160c854 */
    goto *(v15_c854);  /* unresolved indirect jump */  /* 0x10160c864 */
    uint64_t v15_c894 = (w27 & ~ (0x770a526 & ~ 0xf2cc53d - 0xfcd0541) + 0x2a89e2e6) | (0x770a526 & ~ 0xf2cc53d - 0xfcd0541) + 0x2a89e2e6 & ~ w27;  /* 0x10160c894 */
    *(uint64_t *)(frame + 0x4a4) = ((v15_c894 | 0x51bd4500) madd (v15_c894 & 0x51bd4500) != 0x5eaf5444 ? 1 : 0);  /* 0x10160c8c0 */
    if (((v15_c894 | 0x51bd4500) madd (v15_c894 & 0x51bd4500) != 0x5eaf5444 ) goto L_10160c8d4;  /* 0x10160c8d0 */
    goto L_10160c8d4;  /* 0x10160c8d0 */
    /* 0x10160c8f8: umull x16, w15, w16 */
    /* ldr x15, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x494) = ((w30 + (w28 + 0xd8acdfdc) - 0xcf369e37 - w28 - 0x0 + 0x0) - v9_c240 - w30 & 0x457d4108 > 0xd7597662 ? 1 : 0);  /* 0x10160c934 */
    uint64_t v5_c93c = dispatch_table_10203bb98[((w30 + (w28 + 0xd8acdfdc) - 0xcf369e37 - w28 - 0x0 + 0x0) - v9_c240 - w30 & 0x457d4108 > 0xd7597662 ? 1 : 0)];  /* 0x10160c93c */
    goto *(v5_c93c);  /* unresolved indirect jump */  /* 0x10160c944 */
    *(uint64_t *)(frame + 0x484) = (x0 == 0x0 ? 1 : 0);  /* 0x10160c950 */
    if ((x0 == 0x0 ) goto L_10160d4f8;  /* 0x10160c964 */
    goto L_10160c2cc;  /* 0x10160c964 */
    goto L_10160d24c;  /* 0x10160c96c */
L_10160c970:;
    uint64_t v10_c9b4 = (0x6339ebdb & ~ 0x3cde052d) | (0x3cde052d & ~ 0x6339ebdb) + 0x4f28562d | 0xdc720b8b & ~ (0x6339ebdb & ~ 0x3cde052d) | (0x3cde052d & ~ 0x6339ebdb) + 0x4f28562d & ~ 0xdc720b8b;  /* 0x10160c9b4 */
    *(uint64_t *)(frame + 0x2d4) = ((v10_c9b4 + 0x527c7ca3) - (v10_c9b4 & 0x527c7ca3) > 0x98229b4e ? 1 : 0);  /* 0x10160c9dc */
    uint64_t v10_c9e4 = *(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x240)) + ((v10_c9b4 + 0x527c7ca3) - (v10_c9b4 & 0x527c7ca3) > 0x98229b4e ? 1 : 0));  /* 0x10160c9e4 */
    goto *(v10_c9e4);  /* unresolved indirect jump */  /* 0x10160c9ec */
    *(uint64_t *)(x0) = *(uint64_t *)(x26 + 0x10);  /* 0x10160c9f8 */
    *(uint64_t *)(*(uint64_t *)(v9_c240) + x0) = x26;  /* 0x10160ca00 */
    *(uint64_t *)(x0) = *(uint64_t *)(x26 + 0x10);  /* 0x10160ca48 */
    *(uint64_t *)(*(uint64_t *)(v9_c240) + x0) = x26;  /* 0x10160ca50 */
    *(uint64_t *)(frame + 0x2c4) = ((0x74cc33d1 / 0xb0a3dca1) | 0xaf6fffdb * 0xf0fa549 < 0xc821d955 ? 1 : 0);  /* 0x10160ca5c */
    uint64_t v11_ca64 = *(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x230)) + ((0x74cc33d1 / 0xb0a3dca1) | 0xaf6fffdb * 0xf0fa549 < 0xc821d955 ? 1 : 0));  /* 0x10160ca64 */
    goto *(v11_ca64);  /* unresolved indirect jump */  /* 0x10160ca6c */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint64_t *)(x0)) == 0x0 ? 1 : 0);  /* 0x10160ca78 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x220)) + ((*(uint64_t *)(x0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160ca88 */
    uint64_t v11_cadc = (0x7700550b & ~ 0x286d8465) | (0x286d8465 & ~ 0x7700550b) ^ (0x7700550b & ~ 0x304eaeee) | (0x304eaeee & ~ 0x7700550b) madd 0x37208c1b;  /* 0x10160cadc */
    uint64_t v11_cb10 = ((v11_cadc - 0x1e8ad827) + 0xac44a287 + (v11_cadc - 0x1e8ad827) + 0xac44a287 & 0xed92bcee - 0xed92bcee > 0xbf393fcb ? 1 : 0);  /* 0x10160cb10 */
    *(uint64_t *)(frame + 0x3e4) = v11_cb10;  /* 0x10160cb14 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x350)) + v11_cb10));  /* unresolved indirect jump */  /* 0x10160cb24 */
    /* 0x10160cb5c: umull x11, w11, w12 */
    uint64_t v12_cb74 = (*(uint64_t *)((w22 & ~ a7) + 0x220)) | (*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x220)) + ((*(uint64_t *)(x0)) == 0x0 ? 1 : 0)));  /* 0x10160cb74 */
    /* 0x10160cb78: fdiv s2, s0, s1 */
    /* 0x10160cb7c: fcvtpu x13, s2 */
    uint64_t v1_cb84 = (v12_cb74 > (v11_cadc - 0x1e8ad827) + 0xac44a287 & 0xed92bcee ? v12_cb74 : (v11_cadc - 0x1e8ad827) + 0xac44a287 & 0xed92bcee);  /* 0x10160cb84 */
    *(uint64_t *)(frame + 0x3d4) = ((0x4664c37360145280 & ~ 0x83098be6) - (0x83098be6 & ~ 0x4664c37360145280) >> 0x3f != 0xb9a7f517 ? 1 : 0);  /* 0x10160cb88 */
    uint64_t v11_cb90 = *(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x340)) + ((0x4664c37360145280 & ~ 0x83098be6) - (0x83098be6 & ~ 0x4664c37360145280) >> 0x3f != 0xb9a7f517 ? 1 : 0));  /* 0x10160cb90 */
    goto *(v11_cb90);  /* unresolved indirect jump */  /* 0x10160cb98 */
    uint64_t t_cba0 = sub_10160d754(x26, v1_cb84, a2, a3, a4, dispatch_table_10203bba8[(x0 == 0x0 ? 1 : 0)]);  /* 0x10160cba0 */
    /* 0x10160cbf4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x10160cc28 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x330)) + 0x1));  /* unresolved indirect jump */  /* 0x10160cc38 */
    /* 0x10160cc60: umull x10, w10, w11 */
    uint64_t v10_cc78 = (0x45427409 | ~ 0xde8a343b) >> 0x3d & 0x60b2f74f + (0x45427409 | ~ 0xde8a343b) >> 0x3d | 0x60b2f74f + (0x1a156cc4 | ~ (0x45427409 | ~ 0xde8a343b) >> 0x3d & 0x60b2f74f + (0x45427409 | ~ 0xde8a343b) >> 0x3d | 0x60b2f74f);  /* 0x10160cc78 */
    *(uint64_t *)(frame + 0x3b4) = (v10_cc78 == 0x48601fdd ? 1 : 0);  /* 0x10160cc90 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x320)) + (v10_cc78 == 0x48601fdd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160cca0 */
    /* 0x10160cca4: fmov d0, x24 */
    /* 0x10160cca8: cnt v0.8b, v0.8b */
    /* 0x10160ccac: uaddlv h0, v0.8b */
    /* 0x10160ccb0: fmov w8, s0 */
    *(uint64_t *)(frame + 0x3a4) = 0x0;  /* 0x10160ccbc */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x310)) + 0x0));  /* unresolved indirect jump */  /* 0x10160cccc */
    /* 0x10160cce0: eon w8, w8, w9 */
    uint64_t v8_cd30 = (0x46f14e72 & ~ (0x5505e1c | ~ (0x996096fe | ~ 0x70e49f07)) madd (0x5505e1c & ~ (0x996096fe | ~ 0x70e49f07))) | (0x5505e1c | ~ (0x996096fe | ~ 0x70e49f07)) madd (0x5505e1c & ~ (0x996096fe | ~ 0x70e49f07)) & 0xb90eb18c;  /* 0x10160cd30 */
    *(uint64_t *)(frame + 0x364) = (v8_cd30 == 0x6909aca3 ? 1 : 0);  /* 0x10160cd44 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2d0)) + (v8_cd30 == 0x6909aca3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160cd5c */
    *(uint64_t *)(frame + 0x354) = ((0x453a6d46 & ~ 0xb410e72) * 0x10ae3927 ^ 0xe7a493a4 > 0x9d0304dd ? 1 : 0);  /* 0x10160cd98 */
    uint64_t v10_cda0 = *(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2c0)) + ((0x453a6d46 & ~ 0xb410e72) * 0x10ae3927 ^ 0xe7a493a4 > 0x9d0304dd ? 1 : 0));  /* 0x10160cda0 */
    goto *(v10_cda0);  /* unresolved indirect jump */  /* 0x10160cda8 */
    *(uint64_t *)(frame + 0x354) = ((0x453a6d46 & ~ 0xb410e72) * 0x10ae3927 ^ 0xe7a493a4 > 0x9d0304dd ? 1 : 0);  /* 0x10160cde4 */
    uint64_t v10_cdec = *(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2c0)) + ((0x453a6d46 & ~ 0xb410e72) * 0x10ae3927 ^ 0xe7a493a4 > 0x9d0304dd ? 1 : 0));  /* 0x10160cdec */
    goto *(v10_cdec);  /* unresolved indirect jump */  /* 0x10160cdf4 */
    uint64_t v10_ce48 = (0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07 & ~ 0xf3a682d6 | ~ 0xd3d3822c * (0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07 & ~ 0xf3a682d6 & ~ 0xd3d3822c;  /* 0x10160ce48 */
    uint64_t v9_ce54 = (0xd3d3822c | ~ (0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07 & ~ 0xf3a682d6) madd (0xd3d3822c & ~ (0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07 & ~ 0xf3a682d6);  /* 0x10160ce54 */
    *(uint64_t *)(frame + 0x394) = (v9_ce54 < 0xa19aa1bf ? 1 : 0);  /* 0x10160ce68 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x300)) + (v9_ce54 < 0xa19aa1bf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160ce78 */
    uint64_t v9_cec8 = ((0xb073390f / 0xef0464e8) | 0xae84651a madd (0xb073390f / 0xef0464e8) & 0xae84651a madd 0x61c50511 < 0xaadf828d ? 1 : 0);  /* 0x10160cec8 */
    *(uint64_t *)(frame + 0x384) = v9_cec8;  /* 0x10160ced8 */
    goto *(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2f0)) + v9_cec8));  /* unresolved indirect jump */  /* 0x10160cee8 */
    uint64_t t_cef8 = (uint64_t)__ZdlPvm(x0, 0x20, a2);  /* 0x10160cef8 */
    uint64_t t_cf00 = (uint64_t)__Unwind_Resume(t_cba0, 0x20, a2);  /* 0x10160cf00 */
    *(uint64_t *)(frame + 0x454) = (w22 & ~ a7) ^ 0xae84651a | (*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2f0)) + v9_cec8)) ^ 0x1;  /* 0x10160cf14 */
    uint64_t v8_cf20 = dispatch_table_10203bbd8[(w22 & ~ a7) ^ 0xae84651a | (*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2f0)) + v9_cec8)) ^ 0x1];  /* 0x10160cf20 */
    goto *(v8_cf20);  /* unresolved indirect jump */  /* 0x10160cf2c */
    *(uint64_t *)(frame + 0x304) = 0;  /* 0x10160cf48 */
    goto *(0x8008bc8a0160cf5c);  /* unresolved indirect jump */  /* 0x10160cf58 */
    /* ldr x8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x2f4) = ((0x1006bb3ba & ~ 0xcccaaed2) << 0x1 - 0x1cca11d68 > 0x3241ddb2 ? 1 : 0);  /* 0x10160cfb0 */
    if (((0x1006bb3ba & ~ 0xcccaaed2) << 0x1 - 0x1cca11d68 > 0x3241ddb2 ) goto L_10160cfc4;  /* 0x10160cfc0 */
    goto L_10160cf5c;  /* 0x10160cfc0 */
    *(uint64_t *)(frame + 0x2e4) = ((*(uint64_t *)(x0 + (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)))) == 0x0 ? 1 : 0);  /* 0x10160cfcc */
    if (((*(uint64_t *)(x0 + (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)))) == 0x0 ) goto L_10160c970;  /* 0x10160cfdc */
    goto L_10160c24c;  /* 0x10160cfdc */
    uint64_t v10_d03c = (0x3f570b06 & ~ 0x6d644bfe) | (0x6d644bfe & ~ 0x3f570b06) ^ 0x435ebea9 | ~ (0x6d644bfe | ~ 0x7c09b5af) | ~ 0xf552a29e * (0x3f570b06 & ~ 0x6d644bfe) | (0x6d644bfe & ~ 0x3f570b06) ^ 0x435ebea9 | ~ (0x6d644bfe | ~ 0x7c09b5af) & ~ 0xf552a29e;  /* 0x10160d03c */
    uint64_t v8_d048 = (0x3f570b06 & ~ 0x6d644bfe) | (0x6d644bfe & ~ 0x3f570b06) ^ 0x435ebea9 | ~ (0x6d644bfe | ~ 0x7c09b5af) | 0xf552a29e madd (0x3f570b06 & ~ 0x6d644bfe) | (0x6d644bfe & ~ 0x3f570b06) ^ 0x435ebea9 | ~ (0x6d644bfe | ~ 0x7c09b5af) & 0xf552a29e;  /* 0x10160d048 */
    *(uint64_t *)(frame + 0x444) = ((v8_d048 | 0xd8c4ebee) madd (v8_d048 & 0xd8c4ebee) < 0xccb649c5 ? 1 : 0);  /* 0x10160d07c */
    if (((v8_d048 | 0xd8c4ebee) madd (v8_d048 & 0xd8c4ebee) < 0xccb649c5 ) goto L_10160d09c;  /* 0x10160d098 */
    goto L_10160d0e8;  /* 0x10160d098 */
    /* 0x10160d0bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x10160d0d4 */
    goto L_10160d134;  /* dispatch[0] */  /* 0x10160d0e4 */
    /* 0x10160d108: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x10160d120 */
    goto L_10160d134;  /* dispatch[0] */  /* 0x10160d130 */
    *(uint64_t *)(frame + 0x424) = (x24 > 0x2 ? 1 : 0);  /* 0x10160d13c */
    if ((x24 > 0x2 ) goto L_10160d154;  /* 0x10160d150 */
    goto L_10160ca8c;  /* 0x10160d150 */
    uint64_t v9_d1b8 = ((0x785d4ecb & ~ 0xe0bb498f) | ~ 0x54a35e4 & ~ (0x785d4ecb & ~ 0xe0bb498f) & ~ 0x54a35e4 * 0xcc4c89e7 ^ 0xa68f9f08 > 0x99c20570 ? 1 : 0);  /* 0x10160d1b8 */
    *(uint64_t *)(frame + 0x414) = v9_d1b8;  /* 0x10160d1bc */
    goto *(dispatch_10203bc18[v9_d1b8]);  /* table 10203bc18, 64 entries; first: 0x10160d1d0, 0x10160d1d0, 0x10160ca8c, 0x10160d1d0, 0x10160cb28, 0x10160cb28 ... */  /* 0x10160d1cc */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x10160d238 */
    goto L_10160ca8c;  /* dispatch[0] */  /* 0x10160d248 */
L_10160d24c:;
    return t_cf00;  /* 0x10160d26c */
    *(uint64_t *)(frame + 0xd24) = (t_cf00 == 0x0 ? 1 : 0);  /* 0x10160d27c */
    if ((t_cf00 == 0x0 ) goto L_10160d4f8;  /* 0x10160d28c */
    goto L_10160d290;  /* 0x10160d28c */
    uint64_t v15_d370 = ((0x6f3fefff | ~ 0x5996ba2d) & ~ (0x6f3fefff & ~ 0x5996ba2d) + 0x3238e754 - 0xd4e5249f - 0x3238e754 < 0x42c03995 ? 1 : 0);  /* 0x10160d370 */
    *(uint64_t *)(frame + 0xd14) = v15_d370;  /* 0x10160d374 */
    goto *(dispatch_10203ba58[v15_d370]);  /* table 10203ba58, 64 entries; first: 0x10160c258, 0x10160c258, 0x10160c258, 0x10160c2cc, 0x10160c32c, 0x10160c32c ... */  /* 0x10160d38c */
    uint64_t t_d394 = (uint64_t)__Znwm(0x20, dispatch_table_10203ba58[v15_d370], a2);  /* 0x10160d394 */
    *(uint64_t *)(t_d394) = 0;  /* 0x10160d398 */
    *(uint64_t *)(t_d394 + 0x8) = x25;  /* 0x10160d398 */
    *(uint64_t *)(t_d394 + 0x10) = 0x10201ad10;  /* 0x10160d3a0 */
    *(uint64_t *)(t_d394 + 0x18) = *(uint32_t *)(0x4d0154f9);  /* 0x10160d3a8 */
    /* 0x10160d3f4: umull x8, w8, w9 */
    uint64_t t_d410 = (uint64_t)__Znwm(0x20, dispatch_table_10203ba58[v15_d370], a2);  /* 0x10160d410 */
    *(uint64_t *)(t_d410) = 0;  /* 0x10160d414 */
    *(uint64_t *)(t_d410 + 0x8) = x25;  /* 0x10160d414 */
    *(uint64_t *)(t_d410 + 0x10) = 0x10201ad10;  /* 0x10160d41c */
    /* 0x10160d434: ucvtf s0, x8 */
    *(uint64_t *)(t_d410 + 0x18) = *(uint32_t *)(0x4d0154f9);  /* 0x10160d438 */
    /* 0x10160d43c: ucvtf s2, x24 */
    /* 0x10160d444: fmul s2, s1, s2 */
    /* 0x10160d448: fcmp s2, s0 */
    *(uint64_t *)(frame + 0xb74) = ((0xbc7741f5c230cdff | ~ 0x91e974d2) >> 0x3e < 0x27f49675 ? 1 : 0);  /* 0x10160d454 */
    uint64_t v10_d460 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x87afc600 + 0x20))) + 0x3d0)) + ((0xbc7741f5c230cdff | ~ 0x91e974d2) >> 0x3e < 0x27f49675 ? 1 : 0));  /* 0x10160d460 */
    goto *(v10_d460);  /* unresolved indirect jump */  /* 0x10160d468 */
    uint64_t v15_d498 = (0xcf1aa215 / 0x1a545e37) + 0x1efbb113 - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) | ~ 0x2a574d7e * (0xcf1aa215 / 0x1a545e37) + 0x1efbb113 - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) & ~ 0x2a574d7e;  /* 0x10160d498 */
    uint64_t v8_d4a4 = (0xcf1aa215 / 0x1a545e37) + 0x1efbb113 - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) | 0x2a574d7e madd (0xcf1aa215 / 0x1a545e37) + 0x1efbb113 - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) & 0x2a574d7e;  /* 0x10160d4a4 */
    *(uint64_t *)(frame + 0x954) = ((v8_d4a4 & ~ 0xdc32fae1) << (*(uint32_t *)(0x87afc600 + 0x20)) - (v8_d4a4 ^ 0xdc32fae1) < 0x12130000 ? 1 : 0);  /* 0x10160d4d0 */
    uint64_t v15_d4d8 = *(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x1b0)) + ((v8_d4a4 & ~ 0xdc32fae1) << (*(uint32_t *)(0x87afc600 + 0x20)) - (v8_d4a4 ^ 0xdc32fae1) < 0x12130000 ? 1 : 0));  /* 0x10160d4d8 */
    goto *(v15_d4d8);  /* unresolved indirect jump */  /* 0x10160d4e0 */
    *(uint64_t *)(0x87afc600 + 0x18) = (*(uint64_t *)(0x87afc600 + 0x18)) + (*(uint32_t *)(0x87afc600 + 0x20));  /* 0x10160d4ec */
    goto L_10160d24c;  /* 0x10160d4f4 */
L_10160d4f8:;
    /* 0x10160d554: umull x8, w8, w9 */
    uint64_t v8_d558 = (0xd4d347f2 & ~ 0x968136d9 - 0x11725b91d) | 0x3b170000 madd (0xd4d347f2 & ~ 0x968136d9 - 0x11725b91d) & 0x3b170000 >> (*(uint32_t *)(0x87afc600 + 0x20));  /* 0x10160d558 */
    *(uint64_t *)(frame + 0xb84) = ((v8_d558 & ~ 0xcd820000) << (*(uint32_t *)(0x87afc600 + 0x20)) - (v8_d558 ^ 0xcd820000) != 0xefea0000 ? 1 : 0);  /* 0x10160d584 */
    uint64_t v8_d58c = dispatch_table_10203bbb8[((v8_d558 & ~ 0xcd820000) << (*(uint32_t *)(0x87afc600 + 0x20)) - (v8_d558 ^ 0xcd820000) != 0xefea0000 ? 1 : 0)];  /* 0x10160d58c */
    goto *(v8_d58c);  /* unresolved indirect jump */  /* 0x10160d598 */
L_10160d5a0:;
    /* 0x10160d5d8: umull x10, w10, w11 */
    uint64_t v10_d5e8 = (0xad90b5bb / 0xfea6786d) + (0xad90b5bb / 0xfea6786d) & 0x5b200000 - 0x5b200000 >> (*(uint32_t *)(0x87afc600 + 0x20)) + 0xecd00000;  /* 0x10160d5e8 */
    *(uint64_t *)(frame + 0x8f4) = (v10_d5e8 < 0x94700000 ? 1 : 0);  /* 0x10160d5fc */
    goto *(*(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x150)) + (v10_d5e8 < 0x94700000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160d60c */
    *(uint64_t *)(frame + 0x8e4) = ((0x34f20000 & ~ 0xfc6cbf7f) | ~ 0x58a50000 < 0xa0a30000 ? 1 : 0);  /* 0x10160d658 */
    uint64_t v10_d660 = *(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x140)) + ((0x34f20000 & ~ 0xfc6cbf7f) | ~ 0x58a50000 < 0xa0a30000 ? 1 : 0));  /* 0x10160d660 */
    goto *(v10_d660);  /* unresolved indirect jump */  /* 0x10160d668 */
    *(uint64_t *)(frame + 0x924) = ((v10_d660 - 0xc72e1bd6) + (v10_d660 + 0xf9b68dea) ^ 0x5c270000 * 0x3a8e0000 & 0xc1420000 < 0x5bf80000 ? 1 : 0);  /* 0x10160d6c0 */
    uint64_t v11_d6c8 = *(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x180)) + ((v10_d660 - 0xc72e1bd6) + (v10_d660 + 0xf9b68dea) ^ 0x5c270000 * 0x3a8e0000 & 0xc1420000 < 0x5bf80000 ? 1 : 0));  /* 0x10160d6c8 */
    goto *(v11_d6c8);  /* unresolved indirect jump */  /* 0x10160d6d0 */
    uint64_t v10_d6fc = (0x28dbcdf2 / 0xa34e3019) + (*(uint64_t *)(t_d410)) | ~ (0x28dbcdf2 / 0xa34e3019) + (*(uint32_t *)(0x87afc600 + 0x20)) | 0x2260000;  /* 0x10160d6fc */
    *(uint64_t *)(frame + 0xd54) = (v10_d6fc != 0xcd550000 ? 1 : 0);  /* 0x10160d718 */
    goto *(*(uint64_t *)((*(uint64_t *)(a2 + 0x5b0)) + (v10_d6fc != 0xcd550000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10160d728 */
    *(uint64_t *)(frame + 0x718) = (x25 / x24) msub x24;  /* 0x10160d730 */
    *(uint64_t *)(frame + 0xd34) = ((*(uint64_t *)((*(uint64_t *)(t_d410)) + (x25 / x24) msub x24)) == (*(uint32_t *)(0x87afc600 + 0x20)) ? 1 : 0);  /* 0x10160d740 */
    uint64_t v10_d748 = *(uint64_t *)((*(uint64_t *)(a2 + 0x590)) + ((*(uint64_t *)((*(uint64_t *)(t_d410)) + (x25 / x24) msub x24)) == (*(uint32_t *)(0x87afc600 + 0x20)) ? 1 : 0));  /* 0x10160d748 */
    goto *(v10_d748);  /* unresolved indirect jump */  /* 0x10160d750 */
}

// ---- 0x10160d754..0x10160df94 (528 insns) ----
uint64_t sub_10160d754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_dbd8;
    uint64_t v10_de6c;
    uint64_t v21_dd34;
    uint64_t v8_db70;
    uint64_t v8_dbc0;
    uint64_t v8_dee4;
L_10160d754:;
    *(uint64_t *)(frame + 0x1b4) = 0x10203bdf8;  /* 0x10160d78c */
    *(uint64_t *)(frame + 0x1b0) = ((0x17a7267fa & ~ 0x138326178) & 0x3ca7dc23 ^ 0x3130c7b4 > 0xff83b087 ? 1 : 0);  /* 0x10160d7e8 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203be08;  /* 0x10160d7ec */
    *(uint64_t *)(frame + 0x194) = 0x10203be18;  /* 0x10160d800 */
    *(uint64_t *)(frame + 0x184) = 0x10203be28;  /* 0x10160d804 */
    *(uint64_t *)(frame + 0x174) = 0x10203be38;  /* 0x10160d818 */
    *(uint64_t *)(frame + 0x164) = 0x10203be48;  /* 0x10160d81c */
    *(uint64_t *)(frame + 0x154) = 0x10203be58;  /* 0x10160d830 */
    *(uint64_t *)(frame + 0x144) = 0x10203be68;  /* 0x10160d834 */
    *(uint64_t *)(frame + 0x134) = 0x10201ad10;  /* 0x10160d840 */
    *(uint64_t *)(frame + 0x130) = 0x1cf7;  /* 0x10160d848 */
    *(uint64_t *)(frame + 0x124) = 0x10203be78;  /* 0x10160d854 */
    *(uint64_t *)(frame + 0x114) = 0x10203be88;  /* 0x10160d860 */
    *(uint64_t *)(frame + 0x104) = 0x10203be98;  /* 0x10160d86c */
    *(uint64_t *)(frame + 0xf4) = 0x10203bea8;  /* 0x10160d878 */
    *(uint64_t *)(frame + 0xe4) = 0x10203beb8;  /* 0x10160d884 */
    *(uint64_t *)(frame + 0xd4) = 0x10203bec8;  /* 0x10160d890 */
    *(uint64_t *)(frame + 0xc4) = 0x10203bed8;  /* 0x10160d89c */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x10160d8a0 */
    *(uint64_t *)(frame + 0xb0) = 0x1d02;  /* 0x10160d8a8 */
    *(uint64_t *)(frame + 0xa4) = 0x10203bee8;  /* 0x10160d8b4 */
    *(uint64_t *)(frame + 0x94) = 0x10203bef8;  /* 0x10160d8c0 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x10160d8c4 */
    *(uint64_t *)(frame + 0x80) = 0x1d02;  /* 0x10160d8c8 */
    *(uint64_t *)(frame + 0x74) = 0x10203bf08;  /* 0x10160d8d4 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x10160d8dc */
    *(uint64_t *)(frame + 0x60) = 0x1d04;  /* 0x10160d8e4 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x10160d8f0 */
    *(uint64_t *)(frame + 0x50) = 0x1cef;  /* 0x10160d8f8 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x10160d8fc */
    *(uint64_t *)(frame + 0x40) = 0x1cf2;  /* 0x10160d904 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x10160d908 */
    *(uint64_t *)(frame + 0x30) = 0x1cf5;  /* 0x10160d910 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x10160d914 */
    *(uint64_t *)(frame + 0x20) = 0x1cf8;  /* 0x10160d91c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160d920 */
    *(uint64_t *)(frame + 0x10) = 0x1cfc;  /* 0x10160d928 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160d92c */
    *(uint64_t *)(frame + 0x0) = 0x1d00;  /* 0x10160d934 */
    if (((0x17a7267fa & ~ 0x138326178) & 0x3ca7dc23 ^ 0x3130c7b4 > 0xff83b087 ) goto L_10160d940;  /* 0x10160d93c */
    goto L_10160d940;  /* 0x10160d93c */
    /* 0x10160d978: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x1a0) = (0xab935882 > (0x4ccb267290e5777b & ~ 0xfac264b8 - 0x99964ce4fb0c8b3e) - 0x0 + 0x0 ? 1 : 0);  /* 0x10160d998 */
    if ((0xab935882 > (0x4ccb267290e5777b & ~ 0xfac264b8 - 0x99964ce4fb0c8b3e) - 0x0 + 0x0 ) goto L_10160d9ac;  /* 0x10160d9a8 */
    goto L_10160d940;  /* 0x10160d9a8 */
    *(uint64_t *)(frame + 0x190) = (a1 == 0x1 ? 1 : 0);  /* 0x10160d9b4 */
    if ((a1 == 0x1 ) goto L_10160dbf4;  /* 0x10160d9c8 */
    goto L_10160d9cc;  /* 0x10160d9c8 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x10160da4c */
    goto L_10160da60;  /* dispatch[1] */  /* 0x10160da5c */
    *(uint64_t *)(frame + 0x170) = ((0x1d3f1c54 & ~ 0xeb5caed5637c62a4 - 0x1d3f1c54 + 0xeb5caed60ab0c77b) < 0x8567058 ? 1 : 0);  /* 0x10160dac0 */
    if (((0x1d3f1c54 & ~ 0xeb5caed5637c62a4 - 0x1d3f1c54 + 0xeb5caed60ab0c77b) < 0x8567058 ) goto L_10160da60;  /* 0x10160dad0 */
    goto L_10160dad4;  /* 0x10160dad0 */
    /* 0x10160dad4: fmov d0, x20 */
    /* 0x10160dad8: cnt v0.8b, v0.8b */
    /* 0x10160dadc: uaddlv h0, v0.8b */
    /* 0x10160dae0: fmov w8, s0 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x10160daec */
    goto L_10160db04;  /* dispatch[0] */  /* 0x10160db00 */
    *(uint64_t *)(frame + 0x150) = ((0xf726e2fb & ~ 0x1d191083) | (0x1d191083 & ~ 0xf726e2fb) ^ 0xa030142a & 0xb3f0f6ba ^ 0x367ab986 > 0x97ead70e ? 1 : 0);  /* 0x10160db68 */
    uint64_t v8_db70 = dispatch_table_10203be58[((0xf726e2fb & ~ 0x1d191083) | (0x1d191083 & ~ 0xf726e2fb) ^ 0xa030142a & 0xb3f0f6ba ^ 0x367ab986 > 0x97ead70e ? 1 : 0)];  /* 0x10160db70 */
    goto *(v8_db70);  /* unresolved indirect jump */  /* 0x10160db78 */
    __ZNSt3__112__next_primeEm(a1, a1, a2);  /* 0x10160db80 */
    uint64_t v8_dbc0 = (0x3f052b2 | ~ (0x5800 | (0x51b3fb94 & ~ 0x80c5c68))) * 0xf0438a70 & ~ (0x7dd43c57 ^ (0x3f052b2 | ~ (0x5800 | (0x51b3fb94 & ~ 0x80c5c68))) * 0xf0438a70);  /* 0x10160dbc0 */
    uint64_t t_dbd8 = (uint64_t)__ZNSt3__112__next_primeEm(a1, a1, a2);  /* 0x10160dbd8 */
    *(uint64_t *)(frame + 0x140) = (v8_dbc0 < 0x77a24bea ? 1 : 0);  /* 0x10160dbe0 */
    if ((v8_dbc0 < 0x77a24bea ) goto L_10160dbf4;  /* 0x10160dbf0 */
    goto L_10160db84;  /* 0x10160dbf0 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x10160dc48 */
    goto L_10160de30;  /* dispatch[0] */  /* 0x10160dc58 */
    *(uint64_t *)(frame + 0x70) = ((t_dbd8 > t_dbd8 ? t_dbd8 : t_dbd8) < 0x7dd43c57 ? 1 : 0);  /* 0x10160dc6c */
    if (((t_dbd8 > t_dbd8 ? t_dbd8 : t_dbd8) < 0x7dd43c57 ) goto L_10160ddac;  /* 0x10160dc7c */
    goto L_10160dd8c;  /* 0x10160dc7c */
    /* 0x10160dc80: ucvtf s1, x9 */
    /* 0x10160dc84: fdiv s0, s1, s0 */
    /* 0x10160dc88: fcvtpu x20, s0 */
    *(uint64_t *)(frame + 0xc0) = dispatch_table_10203bf08[((t_dbd8 > t_dbd8 ? t_dbd8 : t_dbd8) < 0x7dd43c57 ? 1 : 0)];  /* 0x10160dc8c */
    goto *(dispatch_10203bed8[dispatch_table_10203bf08[((t_dbd8 > t_dbd8 ? t_dbd8 : t_dbd8) < 0x7dd43c57 ? 1 : 0)]]);  /* table 10203bed8, 22 entries; first: 0x10160dca0, 0x10160dd10, 0x10160debc, 0x10160deb4, 0x10160deb4, 0x10160dc5c ... */  /* 0x10160dc9c */
    /* 0x10160dce4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x10160dcfc */
    goto L_10160debc;  /* dispatch[0] */  /* 0x10160dd0c */
    uint64_t v21_dd34 = ((t_dbd8 > t_dbd8 ? t_dbd8 : t_dbd8) > (a1 < 0x2 ? a1 : 0x1 << (a1 + a1)) ? (t_dbd8 > t_dbd8 ? t_dbd8 : t_dbd8) : (a1 < 0x2 ? a1 : 0x1 << (a1 + a1)));  /* 0x10160dd34 */
    *(uint64_t *)(frame + 0x70) = (v21_dd34 < 0x7dd43c57 ? 1 : 0);  /* 0x10160dd40 */
    if ((v21_dd34 < 0x7dd43c57 ) goto L_10160ddac;  /* 0x10160dd50 */
    goto L_10160dd8c;  /* 0x10160dd50 */
    *(uint64_t *)(frame + 0x100) = (v21_dd34 > 0x7dd43c57 ? 1 : 0);  /* 0x10160dd5c */
    if ((v21_dd34 > 0x7dd43c57 ) goto L_10160ddac;  /* 0x10160dd6c */
    goto L_10160dd70;  /* 0x10160dd6c */
    *(uint64_t *)(frame + 0xf0) = (v21_dd34 < 0x7dd43c57 ? 1 : 0);  /* 0x10160dd78 */
    if ((v21_dd34 < 0x7dd43c57 ) goto L_10160dde4;  /* 0x10160dd88 */
    goto L_10160dd8c;  /* 0x10160dd88 */
    return t_dbd8;  /* 0x10160dda8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10160dde0;  /* 0x10160ddd8 */
L_10160dddc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10160dddc */
L_10160dde0:;
    goto L_10160df94;  /* 0x10160dde0 */
L_10160dde4:;
    *(uint64_t *)(frame + 0x460) = ((0x26fb537f & ~ 0x26ea533b) | 0x8890c45c != 0x6a6e8efe ? 1 : 0);  /* 0x10160de1c */
    if (((0x26fb537f & ~ 0x26ea533b) | 0x8890c45c != 0x6a6e8efe ) goto L_10160df20;  /* 0x10160de2c */
    goto L_10160df20;  /* 0x10160de2c */
    /* 0x10160de60: umull x10, w10, w11 */
    uint64_t v10_de6c = (0x27e88e36 | ~ 0xed35e2ed) | ~ 0xeffdeeff >> 0x3f - 0x10203beb8 - (dispatch_table_10203beb8[((0x26fb537f & ~ 0x26ea533b) | 0x8890c45c != 0x6a6e8efe ? 1 : 0)]);  /* 0x10160de6c */
    /* 0x10160de7c: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x110) = (0x318750a0 == (v10_de6c + 0x10203beb8) - 0x0 + 0x0 ? 1 : 0);  /* 0x10160dea0 */
    if ((0x318750a0 == (v10_de6c + 0x10203beb8) - 0x0 + 0x0 ) goto L_10160de30;  /* 0x10160deb0 */
    goto L_10160dd54;  /* 0x10160deb0 */
    __ZNSt3__112__next_primeEm(a1, v21_dd34, a2);  /* 0x10160deb8 */
    uint64_t v8_dee4 = (0x37811400 & ~ (0x34154720 | ~ 0xa5b75b77 + 0xa5b75b77) + 0x1) | (0x34154720 | ~ 0xa5b75b77 + 0xa5b75b77) + 0x1 & ~ 0x37811400;  /* 0x10160dee4 */
    __ZNSt3__112__next_primeEm(a1, v21_dd34, a2);  /* 0x10160df08 */
    *(uint64_t *)(frame + 0x410) = ((v8_dee4 | 0x796694de) != 0x1069266 ? 1 : 0);  /* 0x10160df0c */
    if (((v8_dee4 | 0x796694de) != 0x1069266 ) goto L_10160dc5c;  /* 0x10160df1c */
    goto L_10160deb4;  /* 0x10160df1c */
    /* 0x10160df70: ccmp x23, #2, #0, eq */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x10160df80 */
    goto L_10160df20;  /* dispatch[0] */  /* 0x10160df90 */
}

// ---- 0x10160df94..0x10160f3f8 (1305 insns) ----
uint64_t sub_10160df94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8f0];
    uint64_t t_e4ec;
    uint64_t t_e714;
    uint64_t v10_e814;
    uint64_t v10_f250;
    uint64_t v12_f184;
    uint64_t v14_f0f0;
    uint64_t v14_f318;
    uint64_t v17_e9e0;
    uint64_t v17_eab4;
    uint64_t v17_ec14;
    uint64_t v17_eca4;
    uint64_t v17_ecc8;
    uint64_t v17_ede0;
    uint64_t v17_ef74;
    uint64_t v5_eb70;
    uint64_t v6_ef68;
    uint64_t v6_f3ec;
    uint64_t v7_ea50;
    uint64_t v7_ebf8;
    uint64_t v8_e578;
    uint64_t v8_e6d4;
    uint64_t v8_f00c;
    uint64_t v9_ed9c;
    uint64_t v9_edec;
    uint64_t v9_ee98;
    uint64_t v9_f010;
    uint64_t v9_f0b8;
    uint64_t v9_f194;
L_10160df94:;
    *(uint64_t *)(frame + 0x4e4) = 0x10203bf18;  /* 0x10160dfcc */
    /* 0x10160dffc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x10160e040 */
    *(uint64_t *)(frame + 0x4d4) = 0x10203bf28;  /* 0x10160e044 */
    *(uint64_t *)(frame + 0x4c4) = 0x10203bf38;  /* 0x10160e058 */
    *(uint64_t *)(frame + 0x4b4) = 0x10203bf48;  /* 0x10160e05c */
    *(uint64_t *)(frame + 0x4a4) = 0x10203bf58;  /* 0x10160e070 */
    *(uint64_t *)(frame + 0x494) = 0x10203bf68;  /* 0x10160e074 */
    *(uint64_t *)(frame + 0x484) = 0x10203bf78;  /* 0x10160e088 */
    *(uint64_t *)(frame + 0x474) = 0x10203bf88;  /* 0x10160e08c */
    *(uint64_t *)(frame + 0x464) = 0x10203bf98;  /* 0x10160e0a0 */
    *(uint64_t *)(frame + 0x454) = 0x10203bfa8;  /* 0x10160e0a4 */
    *(uint64_t *)(frame + 0x444) = 0x10203bfb8;  /* 0x10160e0b8 */
    *(uint64_t *)(frame + 0x434) = 0x10201ad10;  /* 0x10160e0bc */
    *(uint64_t *)(frame + 0x430) = 0x1d17;  /* 0x10160e0c4 */
    *(uint64_t *)(frame + 0x424) = 0x10201ad10;  /* 0x10160e0c8 */
    *(uint64_t *)(frame + 0x420) = 0x1d1b;  /* 0x10160e0d0 */
    *(uint64_t *)(frame + 0x414) = 0x10203bfc8;  /* 0x10160e0dc */
    *(uint64_t *)(frame + 0x404) = 0x10203bfd8;  /* 0x10160e0e8 */
    *(uint64_t *)(frame + 0x3f4) = 0x10203bfe8;  /* 0x10160e0f4 */
    *(uint64_t *)(frame + 0x3e4) = 0x10203bff8;  /* 0x10160e100 */
    *(uint64_t *)(frame + 0x3d4) = 0x10203c008;  /* 0x10160e10c */
    *(uint64_t *)(frame + 0x3c4) = 0x10203c018;  /* 0x10160e118 */
    *(uint64_t *)(frame + 0x3b4) = 0x10203c028;  /* 0x10160e124 */
    *(uint64_t *)(frame + 0x3a4) = 0x10203c038;  /* 0x10160e130 */
    *(uint64_t *)(frame + 0x394) = 0x10203c048;  /* 0x10160e13c */
    *(uint64_t *)(frame + 0x384) = 0x10201ad10;  /* 0x10160e140 */
    *(uint64_t *)(frame + 0x380) = 0x1d24;  /* 0x10160e148 */
    *(uint64_t *)(frame + 0x374) = 0x10203c058;  /* 0x10160e154 */
    *(uint64_t *)(frame + 0x364) = 0x10201ad10;  /* 0x10160e158 */
    *(uint64_t *)(frame + 0x360) = 0x1d24;  /* 0x10160e15c */
    *(uint64_t *)(frame + 0x354) = 0x10203c068;  /* 0x10160e168 */
    *(uint64_t *)(frame + 0x344) = 0x10203c078;  /* 0x10160e174 */
    *(uint64_t *)(frame + 0x334) = 0x10203c088;  /* 0x10160e180 */
    *(uint64_t *)(frame + 0x324) = 0x10203c098;  /* 0x10160e18c */
    *(uint64_t *)(frame + 0x314) = 0x10203c0a8;  /* 0x10160e198 */
    *(uint64_t *)(frame + 0x304) = 0x10201ad10;  /* 0x10160e19c */
    *(uint64_t *)(frame + 0x300) = 0x1d2a;  /* 0x10160e1a4 */
    *(uint64_t *)(frame + 0x2f4) = 0x10203c0b8;  /* 0x10160e1b0 */
    *(uint64_t *)(frame + 0x2e4) = 0x10203c0c8;  /* 0x10160e1bc */
    *(uint64_t *)(frame + 0x2d4) = 0x10203c0d8;  /* 0x10160e1c8 */
    *(uint64_t *)(frame + 0x2c4) = 0x10201ad10;  /* 0x10160e1cc */
    *(uint64_t *)(frame + 0x2c0) = 0x1d34;  /* 0x10160e1dc */
    *(uint64_t *)(frame + 0x2b4) = 0x10203c0e8;  /* 0x10160e1e8 */
    *(uint64_t *)(frame + 0x2a4) = 0x10203c0f8;  /* 0x10160e1f4 */
    *(uint64_t *)(frame + 0x294) = 0x10203c108;  /* 0x10160e200 */
    *(uint64_t *)(frame + 0x284) = 0x10203c118;  /* 0x10160e20c */
    *(uint64_t *)(frame + 0x274) = 0x10203c128;  /* 0x10160e218 */
    *(uint64_t *)(frame + 0x264) = 0x10201ad10;  /* 0x10160e224 */
    *(uint64_t *)(frame + 0x260) = 0x1d34;  /* 0x10160e228 */
    *(uint64_t *)(frame + 0x254) = 0x10203c138;  /* 0x10160e234 */
    *(uint64_t *)(frame + 0x244) = 0x10203c148;  /* 0x10160e240 */
    *(uint64_t *)(frame + 0x234) = 0x10203c158;  /* 0x10160e24c */
    *(uint64_t *)(frame + 0x224) = 0x10203c168;  /* 0x10160e258 */
    *(uint64_t *)(frame + 0x214) = 0x10201ad10;  /* 0x10160e25c */
    *(uint64_t *)(frame + 0x210) = 0x1d3c;  /* 0x10160e264 */
    *(uint64_t *)(frame + 0x204) = 0x10203c178;  /* 0x10160e270 */
    *(uint64_t *)(frame + 0x1f4) = 0x10203c188;  /* 0x10160e27c */
    *(uint64_t *)(frame + 0x1e4) = 0x10201ad10;  /* 0x10160e280 */
    *(uint64_t *)(frame + 0x1e0) = 0x1d3c;  /* 0x10160e284 */
    *(uint64_t *)(frame + 0x1d4) = 0x10203c198;  /* 0x10160e290 */
    *(uint64_t *)(frame + 0x1c4) = 0x10203c1a8;  /* 0x10160e29c */
    *(uint64_t *)(frame + 0x1b4) = 0x10203c1b8;  /* 0x10160e2a8 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203c1c8;  /* 0x10160e2b4 */
    *(uint64_t *)(frame + 0x194) = 0x10203c1d8;  /* 0x10160e2c0 */
    *(uint64_t *)(frame + 0x184) = 0x10203c1e8;  /* 0x10160e2cc */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x10160e2d0 */
    *(uint64_t *)(frame + 0x170) = 0x1d43;  /* 0x10160e2d8 */
    *(uint64_t *)(frame + 0x164) = 0x10203c1f8;  /* 0x10160e2e4 */
    *(uint64_t *)(frame + 0x154) = 0x10203c208;  /* 0x10160e2f0 */
    *(uint64_t *)(frame + 0x144) = 0x10201ad10;  /* 0x10160e2f4 */
    *(uint64_t *)(frame + 0x140) = 0x1d46;  /* 0x10160e2fc */
    *(uint64_t *)(frame + 0x134) = 0x10203c218;  /* 0x10160e308 */
    *(uint64_t *)(frame + 0x124) = 0x10203c228;  /* 0x10160e314 */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x10160e318 */
    *(uint64_t *)(frame + 0x110) = 0x1d0b;  /* 0x10160e320 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x10160e324 */
    *(uint64_t *)(frame + 0x100) = 0x1d0e;  /* 0x10160e32c */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x10160e330 */
    *(uint64_t *)(frame + 0xf0) = 0x1d11;  /* 0x10160e338 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x10160e33c */
    *(uint64_t *)(frame + 0xe0) = 0x1d15;  /* 0x10160e344 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x10160e348 */
    *(uint64_t *)(frame + 0xd0) = 0x1d19;  /* 0x10160e350 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x10160e354 */
    *(uint64_t *)(frame + 0xc0) = 0x1d1d;  /* 0x10160e35c */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x10160e360 */
    *(uint64_t *)(frame + 0xb0) = 0x1d20;  /* 0x10160e368 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x10160e36c */
    *(uint64_t *)(frame + 0xa0) = 0x1d25;  /* 0x10160e374 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x10160e378 */
    *(uint64_t *)(frame + 0x90) = 0x1d28;  /* 0x10160e380 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x10160e384 */
    *(uint64_t *)(frame + 0x80) = 0x1d2c;  /* 0x10160e38c */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x10160e390 */
    *(uint64_t *)(frame + 0x70) = 0x1d2f;  /* 0x10160e398 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x10160e39c */
    *(uint64_t *)(frame + 0x60) = 0x1d32;  /* 0x10160e3a4 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x10160e3a8 */
    *(uint64_t *)(frame + 0x50) = 0x1d37;  /* 0x10160e3b0 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x10160e3b4 */
    *(uint64_t *)(frame + 0x40) = 0x1d3a;  /* 0x10160e3bc */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x10160e3c0 */
    *(uint64_t *)(frame + 0x30) = 0x1d3d;  /* 0x10160e3c8 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x10160e3cc */
    *(uint64_t *)(frame + 0x20) = 0x1d40;  /* 0x10160e3d4 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160e3d8 */
    *(uint64_t *)(frame + 0x10) = 0x1d44;  /* 0x10160e3e0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160e3e4 */
    *(uint64_t *)(frame + 0x0) = 0x1d47;  /* 0x10160e3ec */
    goto L_10160efd0;  /* dispatch[0] */  /* 0x10160e3f4 */
    /* 0x10160e430: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x10160e464 */
    goto L_10160e478;  /* dispatch[0] */  /* 0x10160e474 */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x10160e4b4 */
    goto L_10160e4c8;  /* dispatch[0] */  /* 0x10160e4c4 */
    *(uint64_t *)(frame + 0x490) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x10160e4d4 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_10160e690;  /* 0x10160e4e4 */
    goto L_10160e4e8;  /* 0x10160e4e4 */
    uint64_t t_e4ec = (uint64_t)__Znwm(a1 << 0x3, a1, a2);  /* 0x10160e4ec */
    *(uint64_t *)(a0) = t_e4ec;  /* 0x10160e4f4 */
    *(uint64_t *)(frame + 0x460) = (x21 == 0x0 ? 1 : 0);  /* 0x10160e500 */
    if ((x21 == 0x0 ) goto L_10160e60c;  /* 0x10160e510 */
    goto L_10160e514;  /* 0x10160e510 */
    uint64_t v8_e578 = ((0xf5f3f8bd / 0xbae02c8) + 0x78b8e1e1 ^ 0x7990a505 + (0xf5f3f8bd / 0xbae02c8) + 0x78b8e1e1 & 0x7990a505 + 0x97d7d680 < 0x32cb5641 ? 1 : 0);  /* 0x10160e578 */
    *(uint64_t *)(frame + 0x450) = v8_e578;  /* 0x10160e57c */
    goto *(dispatch_10203bfa8[v8_e578]);  /* table 10203bfa8, 64 entries; first: 0x10160e5a0, 0x10160e590, 0x10160e60c, 0x10160e5a0, 0x10160f13c, 0x10160f13c ... */  /* 0x10160e58c */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160e59c */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160e5f4 */
    *(uint64_t *)(frame + 0x440) = 0x1;  /* 0x10160e5f8 */
    goto L_10160e5a0;  /* dispatch[1] */  /* 0x10160e608 */
    *(uint64_t *)(*(uint64_t *)(a0) + xzr) = 0;  /* 0x10160e61c */
    *(uint64_t *)(frame + 0x3e0) = ((a1 - 0x1) == 0 ? 1 : 0);  /* 0x10160e62c */
    if (((a1 - 0x1) == 0 ) goto L_10160e668;  /* 0x10160e63c */
    goto L_10160e640;  /* 0x10160e63c */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x1) = 0;  /* 0x10160e644 */
    *(uint64_t *)(frame + 0x3e0) = ((a1 - 0x1) == 0x1 ? 1 : 0);  /* 0x10160e654 */
    if (((a1 - 0x1) == 0x1 ) goto L_10160e668;  /* 0x10160e664 */
    goto L_10160e640;  /* 0x10160e664 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x10160e67c */
    goto *(0x800831220160f13c);  /* unresolved indirect jump */  /* 0x10160e68c */
    /* 0x10160e6c0: eon w8, w8, w9 */
    uint64_t v8_e6d4 = (0x2ed8015e & ~ 0x4c5cb69a) | (0x4c5cb69a & ~ 0x2ed8015e) | ~ 0x2e0b7488 & ~ (0x2ed8015e & ~ 0x4c5cb69a) | (0x4c5cb69a & ~ 0x2ed8015e) & ~ 0x2e0b7488;  /* 0x10160e6d4 */
    *(uint64_t *)(frame + 0x480) = ((v8_e6d4 | 0x8d186eb9) + 0xfcd1735a < 0xdc84248d ? 1 : 0);  /* 0x10160e700 */
    if (((v8_e6d4 | 0x8d186eb9) + 0xfcd1735a < 0xdc84248d ) goto L_10160e714;  /* 0x10160e710 */
    goto L_10160e714;  /* 0x10160e710 */
    uint64_t t_e714 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2, a3, a4, a5);  /* 0x10160e714 */
    *(uint64_t *)(frame + 0x180) = (t_e714 == 0x0 ? 1 : 0);  /* 0x10160e720 */
    if ((t_e714 == 0x0 ) goto L_10160e740;  /* 0x10160e730 */
    goto L_10160e734;  /* 0x10160e730 */
    __ZdlPvm(t_e714, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160e73c */
    /* 0x10160e784: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x10160e79c */
    goto L_10160e7b4;  /* dispatch[1] */  /* 0x10160e7ac */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10160e7b0 */
    /* 0x10160e7f8: eon w10, w10, w8 */
    uint64_t v10_e814 = ((0x3ff7cdbddba97a6a | ~ 0x211e771b) + (0xd3fd349f & ~ (0x3ff7cdbddba97a6a | ~ 0x211e771b) - 0xd3fd349f) < 0xc0b0216a ? 1 : 0);  /* 0x10160e814 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10160e818 */
    *(uint64_t *)(frame + 0x150) = v10_e814;  /* 0x10160e81c */
    goto *(dispatch_10203c208[v10_e814]);  /* table 10203c208, 64 entries; first: 0x10160f25c, 0x10160e7b4, 0x10160f2e8, 0x10160f2e8, 0x10160efb0, 0x10160f2e8 ... */  /* 0x10160e82c */
    /* 0x10160e830: fmov d0, x20 */
    /* 0x10160e834: cnt v0.8b, v0.8b */
    /* 0x10160e838: uaddlv h0, v0.8b */
    /* 0x10160e83c: fmov w10, s0 */
    *(uint64_t *)(frame + 0x3b0) = (dispatch_table_10203c208[v10_e814] < 0x2 ? 1 : 0);  /* 0x10160e848 */
    if ((dispatch_table_10203c208[v10_e814] < 0x2 ) goto L_10160e8a0;  /* 0x10160e858 */
    goto L_10160e85c;  /* 0x10160e858 */
    *(uint64_t *)(frame + 0x370) = (0x40001000 < a1 ? 1 : 0);  /* 0x10160e864 */
    if ((0x40001000 < a1 ) goto L_10160e95c;  /* 0x10160e878 */
    goto L_10160e87c;  /* 0x10160e878 */
    *(uint64_t *)(frame + 0x350) = 0;  /* 0x10160e88c */
    goto *(0x800831220160f0cc);  /* unresolved indirect jump */  /* 0x10160e89c */
    /* 0x10160e8cc: umull x16, w11, w16 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x10160e8f8 */
    goto L_10160e90c;  /* dispatch[1] */  /* 0x10160e908 */
    *(uint64_t *)(frame + 0x390) = ((0xd06c5b28 | ~ 0xde12aeea) == 0x8e7a3082 ? 1 : 0);  /* 0x10160e948 */
    if (((0xd06c5b28 | ~ 0xde12aeea) == 0x8e7a3082 ) goto L_10160e90c;  /* 0x10160e958 */
    goto L_10160e95c;  /* 0x10160e958 */
    *(uint64_t *)(frame + 0x350) = 0;  /* 0x10160e964 */
    goto *(0x800831220160f0cc);  /* unresolved indirect jump */  /* 0x10160e974 */
    *(uint64_t *)(frame + 0x2f0) = (dispatch_table_10203c208[v10_e814] < 0x2 ? 1 : 0);  /* 0x10160e984 */
    if ((dispatch_table_10203c208[v10_e814] < 0x2 ) goto L_10160eb20;  /* 0x10160e994 */
    goto L_10160e998;  /* 0x10160e994 */
    uint64_t v17_e9e0 = ((a2 - 0x5ce89383e06ad70) + (dispatch_table_10203c048[((0xd06c5b28 | ~ 0xde12aeea) == 0x8e7a3082 ? 1 : 0)]) | 0x74dbf7eb != 0x300e5493 ? 1 : 0);  /* 0x10160e9e0 */
    *(uint64_t *)(frame + 0x2b0) = v17_e9e0;  /* 0x10160e9e4 */
    goto *(dispatch_10203c0e8[v17_e9e0]);  /* table 10203c0e8, 64 entries; first: 0x10160e9f8, 0x10160e9f8, 0x10160e9f8, 0x10160ea5c, 0x10160ea78, 0x10160ebe8 ... */  /* 0x10160e9f4 */
    *(uint64_t *)(frame + 0x2a0) = ((0x636177b4 & ~ 0xb5d43443) << 0x1 - 0xd6b543f7 * 0x3f73eaef | ~ a3 | 0xf846ee21 != 0xf7342ab6 ? 1 : 0);  /* 0x10160ea48 */
    uint64_t v7_ea50 = dispatch_table_10203c0f8[((0x636177b4 & ~ 0xb5d43443) << 0x1 - 0xd6b543f7 * 0x3f73eaef | ~ a3 | 0xf846ee21 != 0xf7342ab6 ? 1 : 0)];  /* 0x10160ea50 */
    goto *(v7_ea50);  /* unresolved indirect jump */  /* 0x10160ea58 */
    *(uint64_t *)(frame + 0x290) = ((*(uint64_t *)(a4 + 0x8)) < a1 ? 1 : 0);  /* 0x10160ea64 */
    if (((*(uint64_t *)(a4 + 0x8)) < a1 ) goto L_10160ebe8;  /* 0x10160ea74 */
    goto L_10160ea78;  /* 0x10160ea74 */
    uint64_t v17_eab4 = (((0xd06c5b28 | ~ 0xde12aeea) == 0x8e7a3082 ? 1 : 0) + 0xab17878 + (0x16a77f67b | ~ (*(uint64_t *)(a0 + 0x8)) << 0x3) < 0x92bc4fe4 ? 1 : 0);  /* 0x10160eab4 */
    *(uint64_t *)(frame + 0x280) = v17_eab4;  /* 0x10160eab8 */
    goto *(dispatch_10203c118[v17_eab4]);  /* table 10203c118, 64 entries; first: 0x10160eacc, 0x10160eacc, 0x10160eacc, 0x10160ebe8, 0x10160ec08, 0x10160ed58 ... */  /* 0x10160eac8 */
    /* 0x10160eae8: umull x17, w17, w5 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x10160eb0c */
    goto L_10160ebe8;  /* dispatch[1] */  /* 0x10160eb1c */
    /* 0x10160eb44: umull x17, w17, w5 */
    *(uint64_t *)(frame + 0x2e0) = ((0x95b5a77c & ~ 0xe64fc57b) - (0xe64fc57b & ~ 0x95b5a77c) >> 0x3d * 0x1412df5a > 0xcce177c9 ? 1 : 0);  /* 0x10160eb68 */
    uint64_t v5_eb70 = dispatch_table_10203c0c8[((0x95b5a77c & ~ 0xe64fc57b) - (0xe64fc57b & ~ 0x95b5a77c) >> 0x3d * 0x1412df5a > 0xcce177c9 ? 1 : 0)];  /* 0x10160eb70 */
    goto *(v5_eb70);  /* unresolved indirect jump */  /* 0x10160eb78 */
L_10160eb7c:;
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x10160ebd0 */
    goto L_10160ebe8;  /* dispatch[1] */  /* 0x10160ebe0 */
    goto L_10160eb7c;  /* 0x10160ebe4 */
L_10160ebe8:;
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f == 0x92480485 ? 1 : 0);  /* 0x10160ebf0 */
    uint64_t v7_ebf8 = dispatch_table_10203c138[((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f == 0x92480485 ? 1 : 0)];  /* 0x10160ebf8 */
    goto *(v7_ebf8);  /* unresolved indirect jump */  /* 0x10160ec04 */
    uint64_t v17_ec14 = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)) == 0x0 ? 1 : 0);  /* 0x10160ec14 */
    *(uint64_t *)(frame + 0x240) = v17_ec14;  /* 0x10160ec18 */
    goto *(dispatch_10203c148[v17_ec14]);  /* table 10203c148, 64 entries; first: 0x10160ec2c, 0x10160ecf8, 0x10160ed0c, 0x10160ed30, 0x10160ed30, 0x10160ed58 ... */  /* 0x10160ec28 */
    /* 0x10160ec60: umull x6, w17, w6 */
    *(uint64_t *)(frame + 0x200) = 0x0;  /* 0x10160ec80 */
    goto L_10160ecb8;  /* dispatch[0] */  /* 0x10160ec90 */
    *(uint64_t *)(0x211e771b) = *(uint64_t *)(a4);  /* 0x10160ec98 */
    uint64_t v17_eca4 = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f));  /* 0x10160eca4 */
    *(uint64_t *)(a4) = v17_eca4;  /* 0x10160eca8 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)) = a4;  /* 0x10160ecb4 */
    *(uint64_t *)(0x211e771b) = *(uint64_t *)(a4);  /* 0x10160ecbc */
    uint64_t v17_ecc8 = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f));  /* 0x10160ecc8 */
    *(uint64_t *)(a4) = v17_ecc8;  /* 0x10160eccc */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)) = a4;  /* 0x10160ecd8 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x10160ece0 */
    goto *(0x800831220160ed58);  /* unresolved indirect jump */  /* 0x10160ecf4 */
    *(uint64_t *)(frame + 0x230) = 0;  /* 0x10160ecf8 */
    goto *(0x800831220160ed0c);  /* unresolved indirect jump */  /* 0x10160ed08 */
    *(uint64_t *)(0x800831220160ed58 + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) = 0x211e771b;  /* 0x10160ed0c */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x10160ed14 */
    goto *(0xd6b543f7);  /* unresolved indirect jump */  /* 0x10160ed2c */
    *(uint64_t *)(0x800831220160ed58 + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) = 0x211e771b;  /* 0x10160ed30 */
    *(uint64_t *)(0x800831220160ed58 + (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) = 0x211e771b;  /* 0x10160ed34 */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x10160ed3c */
    goto *(0xd6b543f7);  /* unresolved indirect jump */  /* 0x10160ed54 */
    /* 0x10160ed88: umull x9, w9, w17 */
    uint64_t v9_ed9c = ((0x5b226aa4 / 0x38dd906d) + 0x204e1911 & ~ (0x800831220160f0cc ^ (0x5b226aa4 / 0x38dd906d) + 0x204e1911) >> 0x3c == 0x7e70bec1 ? 1 : 0);  /* 0x10160ed9c */
    *(uint64_t *)(frame + 0x1d0) = v9_ed9c;  /* 0x10160eda0 */
    goto *(dispatch_10203c198[v9_ed9c]);  /* table 10203c198, 64 entries; first: 0x10160edb4, 0x10160edb4, 0x10160edb4, 0x10160ee20, 0x10160e978, 0x10160f25c ... */  /* 0x10160edb0 */
    uint64_t v17_ede0 = (0x1b84b3d63 | ~ (0xf712962c | ~ 0x48cc70d0) * (0xf712962c & ~ 0x48cc70d0)) * (0x1b84b3d63 & ~ (0xf712962c | ~ 0x48cc70d0) * (0xf712962c & ~ 0x48cc70d0));  /* 0x10160ede0 */
    uint64_t v9_edec = (0x1b84b3d63 | (0xf712962c | ~ 0x48cc70d0) * (0xf712962c & ~ 0x48cc70d0)) madd (0x1b84b3d63 & (0xf712962c | ~ 0x48cc70d0) * (0xf712962c & ~ 0x48cc70d0));  /* 0x10160edec */
    *(uint64_t *)(frame + 0x1c0) = ((v9_edec + (0xba488fc5 | ~ v9_edec)) != 0x90294440 ? 1 : 0);  /* 0x10160ee0c */
    if (((v9_edec + (0xba488fc5 | ~ v9_edec)) != 0x90294440 ) goto L_10160ee20;  /* 0x10160ee1c */
    goto L_10160edb4;  /* 0x10160ee1c */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(a4)) == 0x0 ? 1 : 0);  /* 0x10160ee28 */
    if (((*(uint64_t *)(a4)) == 0x0 ) goto L_10160f25c;  /* 0x10160ee3c */
    goto L_10160e978;  /* 0x10160ee3c */
    *(uint64_t *)(a0) = 0;  /* 0x10160ee40 */
    /* 0x10160ee60: eon w9, w9, w8 */
    /* 0x10160ee84: umull x9, w9, w10 */
    uint64_t v9_ee98 = ((0x90ed4ee5 | ~ 0xebb7fe13) + (0xd3fd349f & ~ (0x90ed4ee5 | ~ 0xebb7fe13) - 0xd3fd349f) * 0x9f88789d >> 0x3b > 0xa966b2e8 ? 1 : 0);  /* 0x10160ee98 */
    *(uint64_t *)(a0) = 0;  /* 0x10160eea0 */
    *(uint64_t *)(frame + 0x190) = v9_ee98;  /* 0x10160eea4 */
    goto *(dispatch_10203c1d8[v9_ee98]);  /* table 10203c1d8, 64 entries; first: 0x10160e718, 0x10160ee40, 0x10160e734, 0x10160e740, 0x10160e7b0, 0x10160e7b4 ... */  /* 0x10160eeb4 */
    *(uint64_t *)(frame + 0x330) = ((*(uint64_t *)(a4)) == 0x0 ? 1 : 0);  /* 0x10160eec0 */
    if (((*(uint64_t *)(a4)) == 0x0 ) goto L_10160f25c;  /* 0x10160eed0 */
    goto L_10160eed4;  /* 0x10160eed0 */
    uint64_t v6_ef68 = (0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e | ~ (0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e | ~ 0xf2ef352b * (0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e | ~ (0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e & ~ 0xf2ef352b;  /* 0x10160ef68 */
    uint64_t v17_ef74 = (0xf2ef352b | ~ (0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e | ~ (0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e) madd (0xf2ef352b & ~ (0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e | ~ (0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e);  /* 0x10160ef74 */
    /* 0x10160ef84: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0x320) = ((v17_ef74 >> 0x1) >> 0x3b > 0x65a5ebd ? 1 : 0);  /* 0x10160ef9c */
    if (((v17_ef74 >> 0x1) >> 0x3b > 0x65a5ebd ) goto L_10160f39c;  /* 0x10160efac */
    goto L_10160f39c;  /* 0x10160efac */
    return 0x6f68f636;  /* 0x10160efcc */
    uint64_t v8_f00c = (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f & ~ 0x93ce815e1321af37 | (0x93ce815e1321af37 & ~ (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f);  /* 0x10160f00c */
    uint64_t v9_f010 = (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f & ~ 0x10203c1d8 | (0x10203c1d8 & ~ (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f);  /* 0x10160f010 */
    *(uint64_t *)(frame + 0x4d0) = ((v8_f00c ^ v9_f010) != 0xc0078875 ? 1 : 0);  /* 0x10160f028 */
    if (((v8_f00c ^ v9_f010) != 0xc0078875 ) goto L_10160f03c;  /* 0x10160f038 */
    goto L_10160efd0;  /* 0x10160f038 */
    *(uint64_t *)(frame + 0x4c0) = (a1 == 0x0 ? 1 : 0);  /* 0x10160f044 */
    if ((a1 == 0x0 ) goto L_10160f058;  /* 0x10160f054 */
    goto L_10160e3f8;  /* 0x10160f054 */
    *(uint64_t *)(frame + 0x690) = ((0xd0fdb8f5 & ~ 0x79cf95bd) - (0x79cf95bd & ~ 0xd0fdb8f5) & 0x33ced290 * 0xdf07d41 | 0x7a9a4b4e > 0xf56c049f ? 1 : 0);  /* 0x10160f0b0 */
    uint64_t v9_f0b8 = dispatch_table_10203c1c8[((0xd0fdb8f5 & ~ 0x79cf95bd) - (0x79cf95bd & ~ 0xd0fdb8f5) & 0x33ced290 * 0xdf07d41 | 0x7a9a4b4e > 0xf56c049f ? 1 : 0)];  /* 0x10160f0b8 */
    goto *(v9_f0b8);  /* unresolved indirect jump */  /* 0x10160f0c0 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x79cf95bd & ~ 0xd0fdb8f5) = (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f & ~ 0x10203c1d8;  /* 0x10160f0c8 */
    uint64_t v14_f0f0 = (0x371e8ef1 | ~ 0x5206a8c5) & 0x771eaef5 | ~ (0x10203c1d8 & ~ (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f);  /* 0x10160f0f0 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x79cf95bd & ~ 0xd0fdb8f5) = (*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f & ~ (*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f & ~ 0x10203c1d8;  /* 0x10160f11c */
    *(uint64_t *)(frame + 0x830) = ((0x5802af95 & ~ v14_f0f0) + 0x7df26017 < 0xf3ef579e ? 1 : 0);  /* 0x10160f128 */
    if (((0x5802af95 & ~ v14_f0f0) + 0x7df26017 < 0xf3ef579e ) goto L_10160eeb8;  /* 0x10160f138 */
    goto L_10160f0c4;  /* 0x10160f138 */
    uint64_t v12_f184 = (0xbf2eac3 / 0xd5d8f5b7) * 0x8584e580 ^ 0xd93bc29f & 0x10203c1c8 | (0xbf2eac3 / 0xd5d8f5b7) * 0x8584e580 ^ 0x26c43d60 & ~ 0x10203c1c8;  /* 0x10160f184 */
    uint64_t v9_f194 = (v12_f184 ^ (0x10203c1c8 & ~ (0x79cf95bd & ~ 0xd0fdb8f5)) | (0x79cf95bd & ~ 0xd0fdb8f5) & ~ 0x10203c1c8) | ~ (0xbf2eac3 / 0xd5d8f5b7) * 0x8584e580 ^ 0xd93bc29f | ~ (0x79cf95bd & ~ 0xd0fdb8f5);  /* 0x10160f194 */
    *(uint64_t *)(frame + 0x8f0) = (v9_f194 < 0x7aec9501 ? 1 : 0);  /* 0x10160f1b0 */
    if ((v9_f194 < 0x7aec9501 ) goto L_10160f1c4;  /* 0x10160f1c0 */
    goto L_10160f13c;  /* 0x10160f1c0 */
    *(uint64_t *)(frame + 0x8e0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x10160f1cc */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_10160f25c;  /* 0x10160f1dc */
    goto L_10160f1e0;  /* 0x10160f1dc */
    *(uint64_t *)(frame + 0x8c0) = ((0x138da7e3fffbff95 & ~ 0xfed27120) - (0xfed27120 & ~ 0x138da7e3fffbff95) | 0x8c6154a4 > 0x40155b24 ? 1 : 0);  /* 0x10160f248 */
    uint64_t v10_f250 = dispatch_table_10203c008[((0x138da7e3fffbff95 & ~ 0xfed27120) - (0xfed27120 & ~ 0x138da7e3fffbff95) | 0x8c6154a4 > 0x40155b24 ? 1 : 0)];  /* 0x10160f250 */
    goto *(v10_f250);  /* unresolved indirect jump */  /* 0x10160f258 */
    /* 0x10160f2ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x620) = ((0x3dc0fb3a / 0x8304cab8) madd 0x20635744 + 0xe5d2b3a2 >> 0x3 >> 0x37 > 0xb474acd9 ? 1 : 0);  /* 0x10160f2c8 */
    *(uint64_t *)(frame + 0x610) = ((0x4d38b3f7 | ~ 0xffffffff75dc62a5 + 0xffffffff75dc62a5) + 0x1 | 0x190733ff * 0x6d73f278 > 0xbc4eb4d0 ? 1 : 0);  /* 0x10160f310 */
    uint64_t v14_f318 = dispatch_table_10203c228[((0x4d38b3f7 | ~ 0xffffffff75dc62a5 + 0xffffffff75dc62a5) + 0x1 | 0x190733ff * 0x6d73f278 > 0xbc4eb4d0 ? 1 : 0)];  /* 0x10160f318 */
    goto *(v14_f318);  /* unresolved indirect jump */  /* 0x10160f320 */
    /* 0x10160f360: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8b0) = 0x1;  /* 0x10160f388 */
    goto L_10160e830;  /* dispatch[1] */  /* 0x10160f398 */
    *(uint64_t *)(frame + 0x800) = ((0x6ed8179d & ~ 0x3f271cb2e7e81020) & ~ (0x3f271cb2e7e81020 & ~ 0x6ed8179d) != 0xa4c14878 ? 1 : 0);  /* 0x10160f3e4 */
    uint64_t v6_f3ec = dispatch_table_10203c0a8[((0x6ed8179d & ~ 0x3f271cb2e7e81020) & ~ (0x3f271cb2e7e81020 & ~ 0x6ed8179d) != 0xa4c14878 ? 1 : 0)];  /* 0x10160f3ec */
    goto *(v6_f3ec);  /* unresolved indirect jump */  /* 0x10160f3f4 */
}

// ---- 0x10160f3f8..0x10160f61c (137 insns) ----
uint64_t sub_10160f3f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_f4ec;
    uint64_t v9_f460;
    uint64_t v9_f5b8;
L_10160f3f8:;
    *(uint64_t *)(frame + 0x74) = 0x10203c238;  /* 0x10160f414 */
    uint64_t v9_f460 = (0x80acacb8 | ~ 0x3900c6e0) - 0x5cad0092 & ~ 0xe6dea7e7 << 0x1 - (0x80acacb8 | ~ 0x3900c6e0) - 0x5cad0092 ^ 0xe6dea7e7 * 0x4d0bdc4;  /* 0x10160f460 */
    *(uint64_t *)(frame + 0x70) = (v9_f460 != 0xf088d0f0 ? 1 : 0);  /* 0x10160f474 */
    *(uint64_t *)(frame + 0x64) = 0x10203c248;  /* 0x10160f484 */
    *(uint64_t *)(frame + 0x54) = 0x10203c258;  /* 0x10160f490 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x10160f49c */
    *(uint64_t *)(frame + 0x40) = 0x1d5e;  /* 0x10160f4ac */
    *(uint64_t *)(frame + 0x34) = 0x10203c268;  /* 0x10160f4b0 */
    *(uint64_t *)(frame + 0x24) = 0x10203c278;  /* 0x10160f4bc */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160f4c8 */
    *(uint64_t *)(frame + 0x10) = 0x1d5b;  /* 0x10160f4d0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160f4d4 */
    *(uint64_t *)(frame + 0x0) = 0x1d5f;  /* 0x10160f4dc */
    if ((v9_f460 != 0xf088d0f0 ) goto L_10160f594;  /* 0x10160f4e4 */
    goto L_10160f590;  /* 0x10160f4e4 */
    uint64_t t_f4ec = sub_10160fc38(x19, a1, a2, a3, a4, a5);  /* 0x10160f4ec */
    __ZdlPvm(t_f4ec, 0x40, a2);  /* 0x10160f4f4 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x10160f510 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10160f56c */
    goto L_10160f52c;  /* dispatch[1] */  /* 0x10160f57c */
    return 0;  /* 0x10160f58c */
    *(uint64_t *)(0) = 0x40;  /* 0x10160f590 */
    uint64_t v9_f5b8 = (0x3e6e293d | ~ 0x11267ea4 + 0x11267ea4) + 0x1 + 0xf3665a63 - (0x3e6e293d | ~ 0x11267ea4 + 0x11267ea4) + 0x1 & 0xf3665a63;  /* 0x10160f5b8 */
    *(uint64_t *)(0) = 0x40;  /* 0x10160f5e8 */
    *(uint64_t *)(frame + 0x60) = ((v9_f5b8 & 0x93074732) ^ 0xba5ede0 > 0xb4ae22e6 ? 1 : 0);  /* 0x10160f5ec */
    if (((v9_f5b8 & 0x93074732) ^ 0xba5ede0 > 0xb4ae22e6 ) goto L_10160f590;  /* 0x10160f5fc */
    goto L_10160f600;  /* 0x10160f5fc */
    *(uint64_t *)(frame + 0x50) = (x19 == 0x0 ? 1 : 0);  /* 0x10160f608 */
    if ((x19 == 0x0 ) goto L_10160f4f8;  /* 0x10160f618 */
    goto L_10160f4e8;  /* 0x10160f618 */
}

// ---- 0x10160f61c..0x10160fc38 (391 insns) ----
uint64_t sub_10160f61c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t v10_f9d8;
    uint64_t v10_fa58;
    uint64_t v10_fbf8;
    uint64_t v8_f808;
    uint64_t v8_f8f8;
    uint64_t v8_fae4;
    uint64_t v9_f6b8;
L_10160f61c:;
    *(uint64_t *)(frame + 0x144) = 0x10203c288;  /* 0x10160f650 */
    *(uint64_t *)(frame + 0x140) = ((0x1d8fa03dd & ~ 0xdf119c78) - (0xdf119c78 & ~ 0x1d8fa03dd) - 0x51d8efc4 + 0xf60cf47c > 0xa72d8dc6 ? 1 : 0);  /* 0x10160f6b4 */
    uint64_t v9_f6b8 = dispatch_table_10203c288[((0x1d8fa03dd & ~ 0xdf119c78) - (0xdf119c78 & ~ 0x1d8fa03dd) - 0x51d8efc4 + 0xf60cf47c > 0xa72d8dc6 ? 1 : 0)];  /* 0x10160f6b8 */
    *(uint64_t *)(frame + 0x134) = 0x10203c298;  /* 0x10160f6c4 */
    *(uint64_t *)(frame + 0x124) = 0x10203c2a8;  /* 0x10160f6d0 */
    *(uint64_t *)(frame + 0x114) = 0x10203c2b8;  /* 0x10160f6dc */
    *(uint64_t *)(frame + 0x104) = 0x10203c2c8;  /* 0x10160f6e8 */
    *(uint64_t *)(frame + 0xf4) = 0x10203c2d8;  /* 0x10160f6f4 */
    *(uint64_t *)(frame + 0xe4) = 0x10203c2e8;  /* 0x10160f700 */
    *(uint64_t *)(frame + 0xd4) = 0x10203c2f8;  /* 0x10160f70c */
    *(uint64_t *)(frame + 0xc4) = 0x10203c308;  /* 0x10160f718 */
    *(uint64_t *)(frame + 0xb4) = 0x10203c318;  /* 0x10160f724 */
    *(uint64_t *)(frame + 0xa4) = 0x10203c328;  /* 0x10160f730 */
    *(uint64_t *)(frame + 0x94) = 0x10203c338;  /* 0x10160f73c */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x10160f748 */
    *(uint64_t *)(frame + 0x80) = 0x1d70;  /* 0x10160f758 */
    *(uint64_t *)(frame + 0x74) = 0x10203c348;  /* 0x10160f75c */
    *(uint64_t *)(frame + 0x64) = 0x10203c358;  /* 0x10160f770 */
    *(uint64_t *)(frame + 0x54) = 0x10203c368;  /* 0x10160f774 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x10160f778 */
    *(uint64_t *)(frame + 0x40) = 0x1d63;  /* 0x10160f780 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x10160f784 */
    *(uint64_t *)(frame + 0x30) = 0x1d67;  /* 0x10160f78c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x10160f790 */
    *(uint64_t *)(frame + 0x20) = 0x1d6a;  /* 0x10160f798 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160f79c */
    *(uint64_t *)(frame + 0x10) = 0x1d6d;  /* 0x10160f7ac */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160f7b0 */
    *(uint64_t *)(frame + 0x0) = 0x1d71;  /* 0x10160f7b8 */
    goto *(v9_f6b8);  /* unresolved indirect jump */  /* 0x10160f7c0 */
    /* 0x10160f804: eon w8, w8, w9 */
    uint64_t v8_f808 = (0xdeecb74a | ~ 0xd96b154e) & (0xd96b154e | ~ 0xdeecb74a) + (0xdb088689 & ~ (0xdeecb74a | ~ 0xd96b154e) & (0xd96b154e | ~ 0xdeecb74a));  /* 0x10160f808 */
    *(uint64_t *)(frame + 0xa0) = (v8_f808 < 0x3720d04d ? 1 : 0);  /* 0x10160f81c */
    if ((v8_f808 < 0x3720d04d ) goto L_10160f830;  /* 0x10160f82c */
    goto L_10160f834;  /* 0x10160f82c */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160f830 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160f870 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x10160f874 */
    goto L_10160fab8;  /* dispatch[0] */  /* 0x10160f884 */
    /* 0x10160f8b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x100) = ((w24 & ~ 0x3ff) | (0x3ff & ~ w24) ^ (w24 & ~ w22) | (w22 & ~ w24) | ~ (0x3ff | ~ w22) != 0xd9ff9fdf ? 1 : 0);  /* 0x10160f8f0 */
    uint64_t v8_f8f8 = dispatch_table_10203c2c8[((w24 & ~ 0x3ff) | (0x3ff & ~ w24) ^ (w24 & ~ w22) | (w22 & ~ w24) | ~ (0x3ff | ~ w22) != 0xd9ff9fdf ? 1 : 0)];  /* 0x10160f8f8 */
    goto *(v8_f8f8);  /* unresolved indirect jump */  /* 0x10160f900 */
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160f90c */
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160f944 */
    *(uint64_t *)(frame + 0xf0) = ((w23 + 0x28040018) != 0x35364f77 ? 1 : 0);  /* 0x10160f948 */
    if (((w23 + 0x28040018) != 0x35364f77 ) goto L_10160f95c;  /* 0x10160f958 */
    goto L_10160f910;  /* 0x10160f958 */
    *(uint64_t *)(frame + 0xe0) = (x25 == 0x0 ? 1 : 0);  /* 0x10160f964 */
    if ((x25 == 0x0 ) goto L_10160f97c;  /* 0x10160f978 */
    goto L_10160f888;  /* 0x10160f978 */
    uint64_t v10_f9d8 = (0x1383f8f93 & ~ 0x48877743) << 0x1 - 0x170b8f8d0 + 0xce7984bc & ~ 0xa7d6b0b6 << 0x1 - (0x1383f8f93 & ~ 0x48877743) << 0x1 - 0x170b8f8d0 + 0xce7984bc ^ 0xa7d6b0b6;  /* 0x10160f9d8 */
    *(uint64_t *)(frame + 0xd0) = (v10_f9d8 != 0x3c7383bf ? 1 : 0);  /* 0x10160f9ec */
    if ((v10_f9d8 != 0x3c7383bf ) goto L_10160fbd8;  /* 0x10160f9fc */
    goto L_10160fbd4;  /* 0x10160f9fc */
    *(uint64_t *)(frame + 0x130) = ((0x1515186ed & ~ 0x89dafbad) << 0x1 - 0x1d88b7d40 ^ 0x11038080 & 0x1103bc98 == 0x95270091 ? 1 : 0);  /* 0x10160fa50 */
    uint64_t v10_fa58 = dispatch_table_10203c298[((0x1515186ed & ~ 0x89dafbad) << 0x1 - 0x1d88b7d40 ^ 0x11038080 & 0x1103bc98 == 0x95270091 ? 1 : 0)];  /* 0x10160fa58 */
    goto *(v10_fa58);  /* unresolved indirect jump */  /* 0x10160fa60 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x10160fa6c */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_10160fab8;  /* 0x10160fa7c */
    goto L_10160fa80;  /* 0x10160fa7c */
    *(uint64_t *)(frame + 0x110) = (x25 == 0x0 ? 1 : 0);  /* 0x10160faa4 */
    if ((x25 == 0x0 ) goto L_10160f97c;  /* 0x10160fab4 */
    goto L_10160f888;  /* 0x10160fab4 */
    uint64_t v8_fae4 = (0xd84d0db9 & ~ (0x9e8a5fa3 | ~ 0x8ee98b27 + 0x8ee98b27) + 0x1) | (0x9e8a5fa3 | ~ 0x8ee98b27 + 0x8ee98b27) + 0x1 & ~ 0xd84d0db9;  /* 0x10160fae4 */
    /* 0x10160fafc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = ((v8_fae4 ^ 0x1ba0b13c) >> 0x3c < 0x3647ad16 ? 1 : 0);  /* 0x10160fb14 */
    /* 0x10160fb44: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x10160fb58 */
    goto L_10160fb6c;  /* dispatch[1] */  /* 0x10160fb68 */
    return 0;  /* 0x10160fb88 */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x10160fb98 */
    goto L_10160fbac;  /* dispatch[0] */  /* 0x10160fba8 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x10160fbb0 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x10160fbc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + 0x0));  /* unresolved indirect jump */  /* 0x10160fbd0 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160fbd4 */
    uint64_t v10_fbf8 = (0x9e844996 / 0x714104) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + 0x0)) << 0x1 - (0x9e844996 / 0x714104) ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + 0x0));  /* 0x10160fbf8 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160fc1c */
    *(uint64_t *)(frame + 0x270) = ((v10_fbf8 | 0x98e6ccf4) - 0x1 != 0x32e16df2 ? 1 : 0);  /* 0x10160fc24 */
    if (((v10_fbf8 | 0x98e6ccf4) - 0x1 != 0x32e16df2 ) goto L_10160fb8c;  /* 0x10160fc34 */
    goto L_10160fbd4;  /* 0x10160fc34 */
}

// ---- 0x10160fc38..0x10160fef8 (176 insns) ----
uint64_t sub_10160fc38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t v14_fec0;
    uint64_t v8_fdb4;
L_10160fc38:;
    *(uint64_t *)(frame + 0x94) = 0x10203c378;  /* 0x10160fc68 */
    *(uint64_t *)(frame + 0x90) = (x20 == 0x0 ? 1 : 0);  /* 0x10160fc84 */
    *(uint64_t *)(frame + 0x84) = 0x10203c388;  /* 0x10160fc88 */
    *(uint64_t *)(frame + 0x74) = 0x10203c398;  /* 0x10160fc9c */
    *(uint64_t *)(frame + 0x64) = 0x10203c3a8;  /* 0x10160fca0 */
    *(uint64_t *)(frame + 0x54) = 0x10203c3b8;  /* 0x10160fcb4 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x10160fcb8 */
    *(uint64_t *)(frame + 0x40) = 0x1d7d;  /* 0x10160fcc0 */
    *(uint64_t *)(frame + 0x34) = 0x10203c3c8;  /* 0x10160fcd4 */
    *(uint64_t *)(frame + 0x24) = 0x10203c3d8;  /* 0x10160fce0 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10160fcec */
    *(uint64_t *)(frame + 0x10) = 0x1d79;  /* 0x10160fcf4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10160fcf8 */
    *(uint64_t *)(frame + 0x0) = 0x1d7e;  /* 0x10160fd00 */
    if ((x20 == 0x0 ) goto L_10160fdf0;  /* 0x10160fd08 */
    goto L_10160fd0c;  /* 0x10160fd08 */
    *(uint64_t *)(frame + 0x80) = ((0xd3cbf5bb / 0xeea5ffed) | 0x452d4c6b + 0x10cb211d | 0xa660b8bf < 0xe769045 ? 1 : 0);  /* 0x10160fd4c */
    if (((0xd3cbf5bb / 0xeea5ffed) | 0x452d4c6b + 0x10cb211d | 0xa660b8bf < 0xe769045 ) goto L_10160fdc0;  /* 0x10160fd5c */
    goto L_10160fd60;  /* 0x10160fd5c */
L_10160fd60:;
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160fda8 */
    *(uint64_t *)(frame + 0x70) = ((0xfdb5f7fd | ~ 0xfafbe5c) & ~ 0xb43aa789 | ~ (0xfdb5f7fd | ~ 0xfafbe5c) | ~ 0xb43aa789 > 0x1cf27d30 ? 1 : 0);  /* 0x10160fdac */
    uint64_t v8_fdb4 = dispatch_table_10203c398[((0xfdb5f7fd | ~ 0xfafbe5c) & ~ 0xb43aa789 | ~ (0xfdb5f7fd | ~ 0xfafbe5c) | ~ 0xb43aa789 > 0x1cf27d30 ? 1 : 0)];  /* 0x10160fdb4 */
    goto *(v8_fdb4);  /* unresolved indirect jump */  /* 0x10160fdbc */
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160fdc8 */
    goto L_10160fd60;  /* 0x10160fdcc */
L_10160fdd0:;
    *(uint64_t *)(frame + 0x60) = (x24 == 0x0 ? 1 : 0);  /* 0x10160fdd8 */
    if ((x24 == 0x0 ) goto L_10160fdf0;  /* 0x10160fdec */
    goto L_10160fd0c;  /* 0x10160fdec */
    *(uint64_t *)(a0) = 0;  /* 0x10160fdf4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x10160fe00 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_10160fe20;  /* 0x10160fe10 */
    goto L_10160fe14;  /* 0x10160fe10 */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160fe1c */
    *(uint64_t *)(frame + 0x30) = ((0xc00e2a31 / 0x7fd49eee) ^ 0x6aac400 & 0x7bfc766 + 0x36a970a1 > 0x93340b37 ? 1 : 0);  /* 0x10160fe74 */
    /* 0x10160fea0: umull x14, w14, w11 */
    /* 0x10160feb4: umull x14, w14, w12 */
    uint64_t v14_fec0 = ((0x775da8f3 / 0xbfed59a6) >> 0x3e ^ 0x63a1a046 + (0x775da8f3 / 0xbfed59a6) >> 0x3e & 0x63a1a046 >> 0x3a != 0xa4b2b08f ? 1 : 0);  /* 0x10160fec0 */
    *(uint64_t *)(frame + 0x20) = v14_fec0;  /* 0x10160fec4 */
    goto *(dispatch_10203c3d8[v14_fec0]);  /* table 10203c3d8, 64 entries; first: 0x10160fe94, 0x10160fed8, 0x101610114, 0x101610114, 0x101610194, 0x101610114 ... */  /* 0x10160fed4 */
    return a0;  /* 0x10160fef4 */
}

// ---- 0x10160fef8..0x1016108e8 (636 insns) ----
uint64_t sub_10160fef8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_818;
    uint64_t t_834;
    uint64_t t_888;
    uint64_t t_8a8;
    uint64_t v10_ff7c;
    uint64_t v17_2b8;
    uint64_t v17_4b8;
    uint64_t v17_5f4;
    uint64_t v17_6e0;
    uint64_t v1_2ec;
    uint64_t v8_164;
    uint64_t v8_7fc;
    uint64_t v8_870;
    uint64_t v9_ff80;
L_10160fef8:;
    *(uint64_t *)(frame + 0x1d4) = 0x10203c3e8;  /* 0x10160ff30 */
    uint64_t v10_ff7c = (0xfdfffb8f & ~ 0x5996c08c) * 0x37fc5626 & ~ 0x36aa2159 << 0x1 - (0xfdfffb8f & ~ 0x5996c08c) * 0x37fc5626 ^ 0x36aa2159 ^ 0x1bb9a94c;  /* 0x10160ff7c */
    uint64_t v9_ff80 = (0xfdfffb8f & ~ 0x5996c08c) * 0x37fc5626 & ~ 0x36aa2159 << 0x1 - (0xfdfffb8f & ~ 0x5996c08c) * 0x37fc5626 ^ 0x36aa2159 & ~ v10_ff7c;  /* 0x10160ff80 */
    *(uint64_t *)(frame + 0x1d0) = (v9_ff80 > 0x6d2065c7 ? 1 : 0);  /* 0x10160ff94 */
    *(uint64_t *)(frame + 0x1c4) = 0x10203c3f8;  /* 0x10160ffa4 */
    *(uint64_t *)(frame + 0x1b4) = 0x10203c408;  /* 0x10160ffb0 */
    *(uint64_t *)(frame + 0x1a4) = 0x10201ad10;  /* 0x10160ffbc */
    *(uint64_t *)(frame + 0x1a0) = 0x1d85;  /* 0x10160ffcc */
    *(uint64_t *)(frame + 0x194) = 0x10203c418;  /* 0x10160ffd0 */
    *(uint64_t *)(frame + 0x184) = 0x10203c428;  /* 0x10160ffe4 */
    *(uint64_t *)(frame + 0x174) = 0x10203c438;  /* 0x10160ffe8 */
    *(uint64_t *)(frame + 0x164) = 0x10203c448;  /* 0x10160fffc */
    *(uint64_t *)(frame + 0x154) = 0x10203c458;  /* 0x101610000 */
    *(uint64_t *)(frame + 0x144) = 0x10203c468;  /* 0x101610014 */
    *(uint64_t *)(frame + 0x134) = 0x10203c478;  /* 0x101610018 */
    *(uint64_t *)(frame + 0x124) = 0x10203c488;  /* 0x10161002c */
    *(uint64_t *)(frame + 0x114) = 0x10203c498;  /* 0x101610030 */
    *(uint64_t *)(frame + 0x104) = 0x10203c4a8;  /* 0x101610044 */
    *(uint64_t *)(frame + 0xf4) = 0x10203c4b8;  /* 0x101610048 */
    *(uint64_t *)(frame + 0xe4) = 0x10203c4c8;  /* 0x10161005c */
    *(uint64_t *)(frame + 0xd4) = 0x10203c4d8;  /* 0x101610060 */
    *(uint64_t *)(frame + 0xc4) = 0x10203c4e8;  /* 0x10161006c */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x101610070 */
    *(uint64_t *)(frame + 0xb0) = 0x1d85;  /* 0x101610074 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x101610078 */
    *(uint64_t *)(frame + 0xa0) = 0x1d95;  /* 0x101610080 */
    *(uint64_t *)(frame + 0x94) = 0x10203c4f8;  /* 0x10161008c */
    *(uint64_t *)(frame + 0x84) = 0x10203c508;  /* 0x101610098 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x10161009c */
    *(uint64_t *)(frame + 0x70) = 0x1d98;  /* 0x1016100a4 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1016100a8 */
    *(uint64_t *)(frame + 0x60) = 0x1d82;  /* 0x1016100b0 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016100b4 */
    *(uint64_t *)(frame + 0x50) = 0x1d86;  /* 0x1016100c4 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1016100d0 */
    *(uint64_t *)(frame + 0x40) = 0x1d89;  /* 0x1016100d8 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1016100dc */
    *(uint64_t *)(frame + 0x30) = 0x1d8c;  /* 0x1016100e4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016100e8 */
    *(uint64_t *)(frame + 0x20) = 0x1d8f;  /* 0x1016100f0 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1016100f4 */
    *(uint64_t *)(frame + 0x10) = 0x1d92;  /* 0x1016100fc */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101610100 */
    *(uint64_t *)(frame + 0x0) = 0x1d96;  /* 0x101610108 */
    if ((v9_ff80 > 0x6d2065c7 ) goto L_101610114;  /* 0x101610110 */
    goto L_101610114;  /* 0x101610110 */
    uint64_t v8_164 = (0x9db97cb3 & ~ 0xcec32b4b5810000) | (0xcec32b4b5810000 & ~ 0x9db97cb3) | 0x9391c23b & ~ 0x582305b6 | ~ (0x9db97cb3 & ~ 0xcec32b4b5810000) | (0xcec32b4b5810000 & ~ 0x9db97cb3) | 0x9391c23b | 0x582305b6;  /* 0x101610164 */
    *(uint64_t *)(frame + 0x1c0) = (v8_164 == 0x78f65da ? 1 : 0);  /* 0x101610180 */
    if ((v8_164 == 0x78f65da ) goto L_101610114;  /* 0x101610190 */
    goto L_101610194;  /* 0x101610190 */
    *(uint64_t *)(frame + 0x1b0) = (x23 == 0x0 ? 1 : 0);  /* 0x10161019c */
    if ((x23 == 0x0 ) goto L_101610770;  /* 0x1016101b0 */
    goto L_1016101b4;  /* 0x1016101b0 */
    /* 0x101610248: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x10161026c */
    goto L_101610284;  /* dispatch[1] */  /* 0x101610280 */
L_101610284:;
    uint64_t v17_2b8 = (0x7cc9a06d & ~ (0xdf917b19 / 0xef1bb974) + (0x433422ca & ~ (0xdf917b19 / 0xef1bb974) ^ 0x433422ca - 0x433422ca)) | (0xdf917b19 / 0xef1bb974) + (0x433422ca & ~ (0xdf917b19 / 0xef1bb974) ^ 0x433422ca - 0x433422ca) & ~ 0x7cc9a06d;  /* 0x1016102b8 */
    *(uint64_t *)(frame + 0x180) = ((v17_2b8 ^ (0x7cc9a06d & ~ 0xce583c00) | (0xce583c00 & ~ 0x7cc9a06d)) * 0xca806c70 == 0xd472f417 ? 1 : 0);  /* 0x1016102e4 */
    uint64_t v1_2ec = dispatch_table_10203c428[((v17_2b8 ^ (0x7cc9a06d & ~ 0xce583c00) | (0xce583c00 & ~ 0x7cc9a06d)) * 0xca806c70 == 0xd472f417 ? 1 : 0)];  /* 0x1016102ec */
    goto *(v1_2ec);  /* unresolved indirect jump */  /* 0x1016102f4 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a1)) < (0x7cc9a06d & ~ 0xce583c00) ? 1 : 0);  /* 0x101610300 */
    if (((*(uint64_t *)(a1)) < (0x7cc9a06d & ~ 0xce583c00) ) goto L_101610458;  /* 0x101610310 */
    goto L_101610314;  /* 0x101610310 */
    /* 0x101610330: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x101610358 */
    goto L_10161036c;  /* dispatch[0] */  /* 0x101610368 */
    /* 0x101610394: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1016103b8 */
    goto L_1016103cc;  /* dispatch[1] */  /* 0x1016103c8 */
    *(uint64_t *)(frame + 0x110) = ((0x7cc9a06d & ~ 0xce583c00) < (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x1016103d8 */
    goto *(0x7cc9a06d & ~ 0xce583c00);  /* unresolved indirect jump */  /* 0x1016103e8 */
    /* 0x10161041c: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x100) = ((0x0 & ~ 0x2f76f7cb) << 0x1 - 0x2f76f7cb == 0x67ed50ed ? 1 : 0);  /* 0x101610444 */
    if (((0x0 & ~ 0x2f76f7cb) << 0x1 - 0x2f76f7cb == 0x67ed50ed ) goto L_101610620;  /* 0x101610454 */
    goto L_1016105c0;  /* 0x101610454 */
    /* 0x1016104a0: umull x17, w17, w1 */
    uint64_t v17_4b8 = (0xdddb4b11 & ~ (0x1a614a2dbb30bc50 & ~ 0x611634e2) | ~ (0x1a614a2dbb30bc50 | ~ 0x611634e2) >> 0x3c) | (0x1a614a2dbb30bc50 & ~ 0x611634e2) | ~ (0x1a614a2dbb30bc50 | ~ 0x611634e2) >> 0x3c & ~ 0xdddb4b11;  /* 0x1016104b8 */
    *(uint64_t *)(frame + 0x160) = ((v17_4b8 ^ (0xdddb4b11 & ~ 0x4aeba1d7) | (0x4aeba1d7 & ~ 0xdddb4b11)) < 0xc750410b ? 1 : 0);  /* 0x1016104d4 */
    goto *(0x4aeba1d7 & ~ 0xdddb4b11);  /* unresolved indirect jump */  /* 0x1016104ec */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x101610534 */
    goto *(x);  /* unresolved indirect jump */  /* 0x101610544 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x10161058c */
    goto *(x);  /* unresolved indirect jump */  /* 0x10161059c */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x1016105a8 */
    goto L_101610640;  /* dispatch[0] */  /* 0x1016105bc */
L_1016105c0:;
    uint64_t v17_5f4 = (0xedeb8e57 / 0x402341f6) + 0x249bc7f3 - 0x71d5d945 - 0x249bc7f3 | 0xd3012a7 + 0xa777fe2a - (0xedeb8e57 / 0x402341f6) + 0x249bc7f3 - 0x71d5d945 - 0x249bc7f3 | 0xd3012a7 & 0xa777fe2a;  /* 0x1016105f4 */
    *(uint64_t *)(frame + 0xf0) = (v17_5f4 < 0xcd690649 ? 1 : 0);  /* 0x10161060c */
    if ((v17_5f4 < 0xcd690649 ) goto L_101610624;  /* 0x10161061c */
    goto L_101610620;  /* 0x10161061c */
    goto L_1016105c0;  /* 0x101610620 */
L_101610624:;
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x10161062c */
    goto L_101610640;  /* dispatch[0] */  /* 0x10161063c */
    /* 0x101610684: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0xd0) = ((0xdea50603 | ~ 0x2d87b74e) + 0x324eb03e ^ 0xd7b1a4e0 >> 0x4 >> 0x36 == 0x80b21736 ? 1 : 0);  /* 0x10161069c */
    uint64_t v17_6e0 = (0xb52c3a13 & ~ (0x7ed01f38 | ~ 0x8c8d6aa7 + 0x8c8d6aa7) madd 0xfb8f1e1a | 0x8c906971) | (0x7ed01f38 | ~ 0x8c8d6aa7 + 0x8c8d6aa7) madd 0xfb8f1e1a | 0x8c906971 & ~ 0xb52c3a13;  /* 0x1016106e0 */
    *(uint64_t *)(frame + 0xc0) = ((v17_6e0 ^ (0xb52c3a13 & ~ 0x712c8a54) | (0x712c8a54 & ~ 0xb52c3a13)) < 0x18af17a0 ? 1 : 0);  /* 0x1016106fc */
    if (((v17_6e0 ^ (0xb52c3a13 & ~ 0x712c8a54) | (0x712c8a54 & ~ 0xb52c3a13)) < 0x18af17a0 ) goto L_1016106a0;  /* 0x10161070c */
    goto L_101610710;  /* 0x10161070c */
    /* 0x101610730: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x101610754 */
    goto L_101610284;  /* dispatch[1] */  /* 0x101610764 */
    goto L_101610284;  /* 0x101610768 */
L_10161076c:;
    /* 0x1016107a0: umull x9, w8, w9 */
    uint64_t v8_7fc = ((0x3 & ~ 0xc71bcf0d - 0xd8e3d0ed) | 0xd2248e62 madd (0x3 & ~ 0xc71bcf0d - 0xd8e3d0ed) & 0xd2248e62 > 0x8c5c9d3b ? 1 : 0);  /* 0x1016107fc */
    *(uint64_t *)(frame + 0x90) = v8_7fc;  /* 0x101610800 */
    goto *(dispatch_10203c4f8[v8_7fc]);  /* table 10203c4f8, 64 entries; first: 0x101610838, 0x101610814, 0x101610838, 0x1016108c4, 0x101611988, 0x101611988 ... */  /* 0x101610810 */
    uint64_t t_818 = (uint64_t)__Znwm(0x28, dispatch_table_10203c418[0x1], 0x433422ca);  /* 0x101610818 */
    *(uint64_t *)(t_818 + 0x20) = *(uint64_t *)(a2);  /* 0x101610824 */
    uint64_t t_834 = sub_1015fed88(a0, 0x53846311, 0x53846319, t_818, 0x249bc7f3, *(uint64_t *)(a1));  /* 0x101610834 */
    uint64_t v8_870 = (0x31c12343 & ~ (0xa58e7934 / 0x71df101d) + 0x5f75c385) | (0xa58e7934 / 0x71df101d) + 0x5f75c385 & ~ 0x31c12343 ^ (0x31c12343 & ~ 0xa5728183) | (0xa5728183 & ~ 0x31c12343);  /* 0x101610870 */
    uint64_t t_888 = (uint64_t)__Znwm(0x28, 0x53846311, 0x53846319);  /* 0x101610888 */
    *(uint64_t *)(t_888 + 0x20) = *(uint64_t *)(a2);  /* 0x101610894 */
    uint64_t t_8a8 = sub_1015fed88(a0, 0x53846311, 0x53846319, t_888, 0x249bc7f3, *(uint64_t *)(a1));  /* 0x1016108a8 */
    *(uint64_t *)(frame + 0x80) = (v8_870 > 0xc8264b5e ? 1 : 0);  /* 0x1016108ac */
    if ((v8_870 > 0xc8264b5e ) goto L_1016108c4;  /* 0x1016108c0 */
    goto L_101610838;  /* 0x1016108c0 */
    return t_888;  /* 0x1016108e4 */
}
