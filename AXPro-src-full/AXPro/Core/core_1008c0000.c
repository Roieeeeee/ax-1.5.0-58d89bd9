// C / non-method helpers around 0x1008c0000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1008ce648..0x1008ce918 (180 insns) ----
uint64_t sub_1008ce648(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_e688;
    uint64_t t_e80c;
    uint64_t t_e878;
    uint64_t v10_e72c;
    uint64_t v10_e8dc;
    uint64_t v8_e738;
    uint64_t v8_e894;
    uint64_t v8_e8d8;
    uint64_t v9_e8e4;
L_1008ce648:;
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008ce674 */
    *(uint64_t *)(frame + 0x70) = 0x20cf2;  /* 0x1008ce680 */
    uint64_t t_e688 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1008ce688 */
    _objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x1008ce690 */
    *(uint64_t *)(frame + 0x64) = 0x101c39c38;  /* 0x1008ce69c */
    *(uint64_t *)(frame + 0x54) = 0x101c39c48;  /* 0x1008ce6a8 */
    *(uint64_t *)(frame + 0x40) = 0x20cf5;  /* 0x1008ce6b4 */
    *(uint64_t *)(frame + 0x34) = 0x101c39c58;  /* 0x1008ce6c0 */
    *(uint64_t *)(frame + 0x24) = 0x101c39c68;  /* 0x1008ce6cc */
    *(uint64_t *)(frame + 0x10) = 0x20cf3;  /* 0x1008ce6d8 */
    *(uint64_t *)(frame + 0x0) = 0x20cf6;  /* 0x1008ce6e4 */
    uint64_t v10_e72c = (0xcb6c52c8 & ~ 0x2970558b) << 0x1 - 0xe21c0743 | ~ 0x10c08488 * (0xcb6c52c8 & ~ 0x2970558b) << 0x1 - 0xe21c0743 & ~ 0x10c08488;  /* 0x1008ce72c */
    uint64_t v8_e738 = (0xcb6c52c8 & ~ 0x2970558b) << 0x1 - 0xe21c0743 | 0x10c08488 madd (0xcb6c52c8 & ~ 0x2970558b) << 0x1 - 0xe21c0743 & 0x10c08488;  /* 0x1008ce738 */
    *(uint64_t *)(frame + 0x60) = ((v8_e738 + 0x5980a013) + 0xc28 + 0xefe - 0x5980a013 == 0xa15c57da ? 1 : 0);  /* 0x1008ce764 */
    if (((v8_e738 + 0x5980a013) + 0xc28 + 0xefe - 0x5980a013 == 0xa15c57da ) goto L_1008ce8a0;  /* 0x1008ce774 */
    goto L_1008ce8a8;  /* 0x1008ce774 */
    /* 0x1008ce7b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1008ce7d4 */
    goto L_1008ce820;  /* dispatch[1] */  /* 0x1008ce7e4 */
    return 0;  /* 0x1008ce7fc */
    uint64_t t_e80c = (uint64_t)__Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x7);  /* 0x1008ce80c */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x8);  /* 0x1008ce81c */
    /* 0x1008ce848: umull x8, w8, w9 */
    uint64_t t_e878 = (uint64_t)__Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x7);  /* 0x1008ce878 */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x8);  /* 0x1008ce888 */
    *(uint64_t *)(frame + 0xe0) = ((0x3fda3cde / 0xc65939e9) + 0x13968851 >> 0x3e * 0xf6a2967e < 0x7c67760 ? 1 : 0);  /* 0x1008ce88c */
    uint64_t v8_e894 = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((0x3fda3cde / 0xc65939e9) + 0x13968851 >> 0x3e * 0xf6a2967e < 0x7c67760 ? 1 : 0));  /* 0x1008ce894 */
    goto *(v8_e894);  /* unresolved indirect jump */  /* 0x1008ce89c */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x1008ce8a4 */
    uint64_t v8_e8d8 = (0x7fe61a40 & ~ (0xd8ac85ee & ~ 0x7a994a0c) | ~ (0xd8ac85ee | ~ 0x7a994a0c)) | (0xd8ac85ee & ~ 0x7a994a0c) | ~ (0xd8ac85ee | ~ 0x7a994a0c) & ~ 0x7fe61a40;  /* 0x1008ce8d8 */
    uint64_t v10_e8dc = (0x7fe61a40 & ~ ((0x3fda3cde / 0xc65939e9) + 0x13968851 >> 0x3e * 0xf6a2967e < 0x7c67760 ? 1 : 0)) | ((0x3fda3cde / 0xc65939e9) + 0x13968851 >> 0x3e * 0xf6a2967e < 0x7c67760 ? 1 : 0) & ~ 0x7fe61a40;  /* 0x1008ce8dc */
    uint64_t v9_e8e4 = (0xd8ac85ee & ~ 0x7a994a0c) | ~ (0xd8ac85ee | ~ 0x7a994a0c) | ~ ((0x3fda3cde / 0xc65939e9) + 0x13968851 >> 0x3e * 0xf6a2967e < 0x7c67760 ? 1 : 0);  /* 0x1008ce8e4 */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x1008ce900 */
    *(uint64_t *)(frame + 0x110) = ((v8_e8d8 ^ v10_e8dc) | ~ v9_e8e4 == 0x8706c99 ? 1 : 0);  /* 0x1008ce904 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + ((v8_e8d8 ^ v10_e8dc) | ~ v9_e8e4 == 0x8706c99 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ce914 */
}

// ---- 0x1008ce918..0x1008cec94 (223 insns) ----
uint64_t sub_1008ce918(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t v8_eb28;
    uint64_t v9_eb1c;
L_1008ce918:;
    *(uint64_t *)(frame + 0xa4) = 0x101c39c78;  /* 0x1008ce944 */
    /* 0x1008ce970: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1008ce988 */
    *(uint64_t *)(frame + 0x94) = 0x101c39c88;  /* 0x1008ce998 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008ce9a4 */
    *(uint64_t *)(frame + 0x80) = 0x20cfc;  /* 0x1008ce9b4 */
    *(uint64_t *)(frame + 0x74) = 0x101c39c98;  /* 0x1008ce9c0 */
    *(uint64_t *)(frame + 0x64) = 0x101c39ca8;  /* 0x1008ce9cc */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008ce9d0 */
    *(uint64_t *)(frame + 0x50) = 0x20cff;  /* 0x1008ce9dc */
    *(uint64_t *)(frame + 0x44) = 0x101c39cb8;  /* 0x1008ce9e8 */
    *(uint64_t *)(frame + 0x34) = 0x101c39cc8;  /* 0x1008ce9f4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008ce9f8 */
    *(uint64_t *)(frame + 0x20) = 0x20cfa;  /* 0x1008ce9fc */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008cea18 */
    *(uint64_t *)(frame + 0x10) = 0x20cfd;  /* 0x1008cea20 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008cea24 */
    *(uint64_t *)(frame + 0x0) = 0x20d00;  /* 0x1008cea2c */
    goto L_1008ceaf0;  /* dispatch[0] */  /* 0x1008cea34 */
    return a0;  /* 0x1008cea4c */
    *(uint64_t *)(frame + 0x130) = ((0x62e2cbde & ~ 0x3a9f3e91) - (0x3a9f3e91 & ~ 0x62e2cbde) ^ 0xc01fffff & 0x48204420 > 0x3f80d1db ? 1 : 0);  /* 0x1008cea8c */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1008cead0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ceae0 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x40), 0x8, a2);  /* 0x1008ceaec */
    uint64_t v9_eb1c = (0x87c19337 & ~ 0xff7fb7fd) | (0xff7fb7fd & ~ 0x87c19337) | ~ 0xbef35572 * (0x87c19337 & ~ 0xff7fb7fd) | (0xff7fb7fd & ~ 0x87c19337) & ~ 0xbef35572;  /* 0x1008ceb1c */
    uint64_t v8_eb28 = (0x87c19337 & ~ 0xff7fb7fd) | (0xff7fb7fd & ~ 0x87c19337) | 0xbef35572 madd (0x87c19337 & ~ 0xff7fb7fd) | (0xff7fb7fd & ~ 0x87c19337) & 0xbef35572;  /* 0x1008ceb28 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x40), 0x8, a2);  /* 0x1008ceb50 */
    *(uint64_t *)(frame + 0x90) = ((v8_eb28 | 0x12c1a296) & ~ (v8_eb28 ^ 0x12c1a296) < 0xc3d1f511 ? 1 : 0);  /* 0x1008ceb54 */
    if (((v8_eb28 | 0x12c1a296) & ~ (v8_eb28 ^ 0x12c1a296) < 0xc3d1f511 ) goto L_1008ceb68;  /* 0x1008ceb64 */
    goto L_1008ceae4;  /* 0x1008ceb64 */
    /* 0x1008cebac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = ((0xf9d8c592 / 0x1591bbad) + 0x119219e42 >> 0x3d == 0x640a3807 ? 1 : 0);  /* 0x1008cebc4 */
    if (((0xf9d8c592 / 0x1591bbad) + 0x119219e42 >> 0x3d == 0x640a3807 ) goto L_1008cebd8;  /* 0x1008cebd4 */
    goto L_1008cebf8;  /* 0x1008cebd4 */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x1008cebdc */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x1008cebe4 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x1008cebec */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x1008cebf4 */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x1008cec64 */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x1008cec6c */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x1008cec74 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x1008cec7c */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x1008cec80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x0));  /* unresolved indirect jump */  /* 0x1008cec90 */
}

// ---- 0x1008cec94..0x1008d6a8c (8062 insns) ----
uint64_t sub_1008cec94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1380];
    uint64_t r_14ac;
    uint64_t r_1fcc;
    uint64_t r_22a0;
    uint64_t r_234c;
    uint64_t r_2450;
    uint64_t r_24fc;
    uint64_t r_2780;
    uint64_t r_2c30;
    uint64_t r_334c;
    uint64_t r_3b30;
    uint64_t r_456c;
    uint64_t r_48a0;
    uint64_t r_6218;
    uint64_t r_ba4;
    uint64_t r_d44;
    uint64_t r_e18;
    uint64_t t_1fd4;
    uint64_t t_25d8;
    uint64_t t_30b4;
    uint64_t t_30bc;
    uint64_t t_331c;
    uint64_t t_36a8;
    uint64_t t_36b0;
    uint64_t t_3b38;
    uint64_t t_3e2c;
    uint64_t t_3e34;
    uint64_t t_4254;
    uint64_t t_425c;
    uint64_t t_4db8;
    uint64_t t_4dc0;
    uint64_t t_4f68;
    uint64_t t_4f70;
    uint64_t t_54bc;
    uint64_t t_54c4;
    uint64_t t_57d4;
    uint64_t t_57dc;
    uint64_t t_5b24;
    uint64_t t_5b2c;
    uint64_t t_5c74;
    uint64_t t_5c7c;
    uint64_t t_6220;
    uint64_t t_bac;
    uint64_t t_f14;
    uint64_t v10_2cd8;
    uint64_t v10_2e94;
    uint64_t v10_3054;
    uint64_t v10_3098;
    uint64_t v10_3818;
    uint64_t v10_42b0;
    uint64_t v10_4bc8;
    uint64_t v10_4c6c;
    uint64_t v10_4d50;
    uint64_t v10_4e38;
    uint64_t v10_54a4;
    uint64_t v10_578c;
    uint64_t v10_6590;
    uint64_t v10_666c;
    uint64_t v10_69fc;
    uint64_t v10_6a60;
    uint64_t v10_814;
    uint64_t v11_1a50;
    uint64_t v11_313c;
    uint64_t v11_3cf8;
    uint64_t v11_4bcc;
    uint64_t v11_4bd4;
    uint64_t v11_553c;
    uint64_t v11_5780;
    uint64_t v11_5ed4;
    uint64_t v11_638c;
    uint64_t v11_6584;
    uint64_t v11_6848;
    uint64_t v12_5bb4;
    uint64_t v12_6464;
    uint64_t v12_6844;
    uint64_t v13_1970;
    uint64_t v14_1808;
    uint64_t v14_1ab8;
    uint64_t v14_31ac;
    uint64_t v14_3680;
    uint64_t v14_400c;
    uint64_t v14_4a04;
    uint64_t v14_4cbc;
    uint64_t v14_503c;
    uint64_t v14_5610;
    uint64_t v15_2fb4;
    uint64_t v15_3e04;
    uint64_t v15_466c;
    uint64_t v15_49f8;
    uint64_t v15_5184;
    uint64_t v15_51ac;
    uint64_t v15_5f44;
    uint64_t v21_3af4;
    uint64_t v8_10a0;
    uint64_t v8_1140;
    uint64_t v8_139c;
    uint64_t v8_1580;
    uint64_t v8_16c0;
    uint64_t v8_172c;
    uint64_t v8_1d58;
    uint64_t v8_1dc0;
    uint64_t v8_1f48;
    uint64_t v8_211c;
    uint64_t v8_23c0;
    uint64_t v8_2678;
    uint64_t v8_27d4;
    uint64_t v8_2870;
    uint64_t v8_2908;
    uint64_t v8_2b1c;
    uint64_t v8_320c;
    uint64_t v8_3330;
    uint64_t v8_3548;
    uint64_t v8_3824;
    uint64_t v8_3ba4;
    uint64_t v8_3bdc;
    uint64_t v8_3c30;
    uint64_t v8_4428;
    uint64_t v8_4744;
    uint64_t v8_47fc;
    uint64_t v8_4848;
    uint64_t v8_4bd8;
    uint64_t v8_52e0;
    uint64_t v8_59fc;
    uint64_t v8_5fbc;
    uint64_t v8_604;
    uint64_t v8_60c0;
    uint64_t v8_628c;
    uint64_t v8_6728;
    uint64_t v8_6738;
    uint64_t v8_6760;
    uint64_t v8_6800;
    uint64_t v8_68a4;
    uint64_t v8_6d4;
    uint64_t v8_734;
    uint64_t v8_818;
    uint64_t v8_8c4;
    uint64_t v8_974;
    uint64_t v8_b0c;
    uint64_t v8_b74;
    uint64_t v8_d34;
    uint64_t v8_e08;
    uint64_t v8_fd0;
    uint64_t v9_1094;
    uint64_t v9_1a5c;
    uint64_t v9_1dbc;
    uint64_t v9_2110;
    uint64_t v9_23b4;
    uint64_t v9_2b18;
    uint64_t v9_46d8;
    uint64_t v9_53dc;
    uint64_t v9_6338;
    uint64_t v9_6530;
    uint64_t v9_68a0;
    uint64_t v9_6908;
    uint64_t v9_838;
    uint64_t v9_a9c;
    uint64_t v9_ed28;
    uint64_t v9_fb8;
L_1008cec94:;
    *(uint64_t *)(frame + 0xf70) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008cecd0 */
    *(uint64_t *)(frame + 0x1f68) = 0x101c39cd8;  /* 0x1008cece0 */
    uint64_t v9_ed28 = (0x65adc6d9 & ~ (0x7efe1ee6 & ~ 0x75eea8c7 - 0x7efe1ee6 + 0xb10b621) madd 0x7a79febf) | (0x7efe1ee6 & ~ 0x75eea8c7 - 0x7efe1ee6 + 0xb10b621) madd 0x7a79febf & ~ 0x65adc6d9;  /* 0x1008ced28 */
    *(uint64_t *)(frame + 0xf64) = (v9_ed28 < 0x64c0a2b1 ? 1 : 0);  /* 0x1008ced3c */
    *(uint64_t *)(frame + 0x1f58) = 0x101c39ce8;  /* 0x1008ced54 */
    *(uint64_t *)(frame + 0x1f48) = 0x101a2a2e0;  /* 0x1008ced58 */
    *(uint64_t *)(frame + 0xf44) = 0x20d07;  /* 0x1008ced70 */
    *(uint64_t *)(frame + 0x1f38) = 0x101c39cf8;  /* 0x1008ced74 */
    *(uint64_t *)(frame + 0x1f28) = 0x101c39d08;  /* 0x1008ced80 */
    *(uint64_t *)(frame + 0x1f18) = 0x101a2a2e0;  /* 0x1008ced84 */
    *(uint64_t *)(frame + 0xf14) = 0x20d0a;  /* 0x1008ced8c */
    *(uint64_t *)(frame + 0x1f08) = 0x101c39d18;  /* 0x1008ceda0 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101c39d28;  /* 0x1008ceda4 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101a2a2e0;  /* 0x1008ceda8 */
    *(uint64_t *)(frame + 0xee4) = 0x20d0e;  /* 0x1008cedb8 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101c39d38;  /* 0x1008cedbc */
    *(uint64_t *)(frame + 0x1ec8) = 0x101c39d48;  /* 0x1008cedd0 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101c39d58;  /* 0x1008cedd4 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101c39d68;  /* 0x1008cede8 */
    *(uint64_t *)(frame + 0x1e98) = 0x101c39d78;  /* 0x1008cedec */
    *(uint64_t *)(frame + 0x1e88) = 0x101a2a2e0;  /* 0x1008cedf0 */
    *(uint64_t *)(frame + 0x1e84) = 0x20d15;  /* 0x1008cee00 */
    *(uint64_t *)(frame + 0x1e78) = 0x101c39d88;  /* 0x1008cee04 */
    *(uint64_t *)(frame + 0x1e68) = 0x101c39d98;  /* 0x1008cee10 */
    *(uint64_t *)(frame + 0x1e58) = 0x101a2a2e0;  /* 0x1008cee14 */
    *(uint64_t *)(frame + 0x1e54) = 0x20e9d;  /* 0x1008cee1c */
    *(uint64_t *)(frame + 0x1e48) = 0x101c39da8;  /* 0x1008cee30 */
    *(uint64_t *)(frame + 0x1e38) = 0x101c39db8;  /* 0x1008cee34 */
    *(uint64_t *)(frame + 0x1e28) = 0x101a2a2e0;  /* 0x1008cee38 */
    *(uint64_t *)(frame + 0x1e24) = 0x20d1b;  /* 0x1008cee48 */
    *(uint64_t *)(frame + 0x1e18) = 0x101c39dc8;  /* 0x1008cee4c */
    *(uint64_t *)(frame + 0x1e08) = 0x101c39dd8;  /* 0x1008cee60 */
    *(uint64_t *)(frame + 0x1df8) = 0x101c39de8;  /* 0x1008cee64 */
    *(uint64_t *)(frame + 0x1de8) = 0x101c39df8;  /* 0x1008cee70 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101a2a2e0;  /* 0x1008cee74 */
    *(uint64_t *)(frame + 0x1dd4) = 0x20d21;  /* 0x1008cee7c */
    *(uint64_t *)(frame + 0x1dc8) = 0x101c39e08;  /* 0x1008cee90 */
    *(uint64_t *)(frame + 0x1db8) = 0x101c39e18;  /* 0x1008cee94 */
    *(uint64_t *)(frame + 0x1da8) = 0x101a2a2e0;  /* 0x1008cee98 */
    *(uint64_t *)(frame + 0x1da4) = 0x20d24;  /* 0x1008ceea8 */
    *(uint64_t *)(frame + 0x1d98) = 0x101c39e28;  /* 0x1008ceeac */
    *(uint64_t *)(frame + 0x1d88) = 0x101c39e38;  /* 0x1008ceec0 */
    *(uint64_t *)(frame + 0x1d78) = 0x101c39e48;  /* 0x1008ceec4 */
    *(uint64_t *)(frame + 0x1d68) = 0x101c39e58;  /* 0x1008ceed0 */
    *(uint64_t *)(frame + 0x1d58) = 0x101a2a2e0;  /* 0x1008ceed4 */
    *(uint64_t *)(frame + 0x1d54) = 0x20d2a;  /* 0x1008ceedc */
    *(uint64_t *)(frame + 0x1d48) = 0x101c39e68;  /* 0x1008ceef0 */
    *(uint64_t *)(frame + 0x1d38) = 0x101c39e78;  /* 0x1008ceef4 */
    *(uint64_t *)(frame + 0x1d28) = 0x101a2a2e0;  /* 0x1008ceef8 */
    *(uint64_t *)(frame + 0x1d24) = 0x20d2d;  /* 0x1008cef08 */
    *(uint64_t *)(frame + 0x1d18) = 0x101c39e88;  /* 0x1008cef0c */
    *(uint64_t *)(frame + 0x1d08) = 0x101c39e98;  /* 0x1008cef18 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101a2a2e0;  /* 0x1008cef1c */
    *(uint64_t *)(frame + 0x1cf4) = 0x20d31;  /* 0x1008cef24 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101a2a2e0;  /* 0x1008cef28 */
    *(uint64_t *)(frame + 0x1ce4) = 0x20d32;  /* 0x1008cef38 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101c39ea8;  /* 0x1008cef3c */
    *(uint64_t *)(frame + 0x1cc8) = 0x101c39eb8;  /* 0x1008cef50 */
    *(uint64_t *)(frame + 0x1cb8) = 0x101c39ec8;  /* 0x1008cef54 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101c39ed8;  /* 0x1008cef60 */
    *(uint64_t *)(frame + 0x1c98) = 0x101a2a2e0;  /* 0x1008cef64 */
    *(uint64_t *)(frame + 0x1c94) = 0x20d38;  /* 0x1008cef6c */
    *(uint64_t *)(frame + 0x1c88) = 0x101a2a2e0;  /* 0x1008cef70 */
    *(uint64_t *)(frame + 0x1c84) = 0x20d39;  /* 0x1008cef80 */
    *(uint64_t *)(frame + 0x1c78) = 0x101c39ee8;  /* 0x1008cef84 */
    *(uint64_t *)(frame + 0x1c68) = 0x101c39ef8;  /* 0x1008cef90 */
    *(uint64_t *)(frame + 0x1c58) = 0x101a2a2e0;  /* 0x1008cef94 */
    *(uint64_t *)(frame + 0x1c54) = 0x20d3d;  /* 0x1008cef9c */
    *(uint64_t *)(frame + 0x1c48) = 0x101c39f08;  /* 0x1008cefb0 */
    *(uint64_t *)(frame + 0x1c38) = 0x101c39f18;  /* 0x1008cefb4 */
    *(uint64_t *)(frame + 0x1c28) = 0x101a2a2e0;  /* 0x1008cefb8 */
    *(uint64_t *)(frame + 0x1c24) = 0x20d40;  /* 0x1008cefc8 */
    *(uint64_t *)(frame + 0x1c18) = 0x101c39f28;  /* 0x1008cefcc */
    *(uint64_t *)(frame + 0x1c08) = 0x101c39f38;  /* 0x1008cefe0 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101c39f48;  /* 0x1008cefe4 */
    *(uint64_t *)(frame + 0x1be8) = 0x101c39f58;  /* 0x1008ceff0 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101a2a2e0;  /* 0x1008ceff4 */
    *(uint64_t *)(frame + 0x1bd4) = 0x20d46;  /* 0x1008ceffc */
    *(uint64_t *)(frame + 0x1bc8) = 0x101c39f68;  /* 0x1008cf010 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101c39f78;  /* 0x1008cf014 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101a2a2e0;  /* 0x1008cf018 */
    *(uint64_t *)(frame + 0x1ba4) = 0x20d49;  /* 0x1008cf028 */
    *(uint64_t *)(frame + 0x1b98) = 0x101c39f88;  /* 0x1008cf02c */
    *(uint64_t *)(frame + 0x1b88) = 0x101c39f98;  /* 0x1008cf040 */
    *(uint64_t *)(frame + 0x1b78) = 0x101c39fa8;  /* 0x1008cf044 */
    *(uint64_t *)(frame + 0x1b68) = 0x101c39fb8;  /* 0x1008cf050 */
    *(uint64_t *)(frame + 0x1b58) = 0x101a2a2e0;  /* 0x1008cf054 */
    *(uint64_t *)(frame + 0x1b54) = 0x20d4f;  /* 0x1008cf05c */
    *(uint64_t *)(frame + 0x1b48) = 0x101c39fc8;  /* 0x1008cf070 */
    *(uint64_t *)(frame + 0x1b38) = 0x101c39fd8;  /* 0x1008cf074 */
    *(uint64_t *)(frame + 0x1b28) = 0x101c39fe8;  /* 0x1008cf088 */
    *(uint64_t *)(frame + 0x1b18) = 0x101c39ff8;  /* 0x1008cf08c */
    *(uint64_t *)(frame + 0x1b08) = 0x101c3a008;  /* 0x1008cf098 */
    *(uint64_t *)(frame + 0x1af8) = 0x101a2a2e0;  /* 0x1008cf09c */
    *(uint64_t *)(frame + 0x1af4) = 0x20d55;  /* 0x1008cf0a4 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101a2a2e0;  /* 0x1008cf0a8 */
    *(uint64_t *)(frame + 0x1ae4) = 0x20d56;  /* 0x1008cf0b8 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101c3a018;  /* 0x1008cf0bc */
    *(uint64_t *)(frame + 0x1ac8) = 0x101c3a028;  /* 0x1008cf0c8 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101a2a2e0;  /* 0x1008cf0cc */
    *(uint64_t *)(frame + 0x1ab4) = 0x20d59;  /* 0x1008cf0d4 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101c3a038;  /* 0x1008cf0e8 */
    *(uint64_t *)(frame + 0x1a98) = 0x101c3a048;  /* 0x1008cf0ec */
    *(uint64_t *)(frame + 0x1a88) = 0x101a2a2e0;  /* 0x1008cf0f0 */
    *(uint64_t *)(frame + 0x1a84) = 0x20d5c;  /* 0x1008cf100 */
    *(uint64_t *)(frame + 0x1a78) = 0x101c3a058;  /* 0x1008cf104 */
    *(uint64_t *)(frame + 0x1a68) = 0x101c3a068;  /* 0x1008cf118 */
    *(uint64_t *)(frame + 0x1a58) = 0x101c3a078;  /* 0x1008cf11c */
    *(uint64_t *)(frame + 0x1a48) = 0x101c3a088;  /* 0x1008cf130 */
    *(uint64_t *)(frame + 0x1a38) = 0x101c3a098;  /* 0x1008cf134 */
    *(uint64_t *)(frame + 0x1a28) = 0x101a2a2e0;  /* 0x1008cf138 */
    *(uint64_t *)(frame + 0x1a24) = 0x20d63;  /* 0x1008cf148 */
    *(uint64_t *)(frame + 0x1a18) = 0x101c3a0a8;  /* 0x1008cf14c */
    *(uint64_t *)(frame + 0x1a08) = 0x101c3a0b8;  /* 0x1008cf158 */
    *(uint64_t *)(frame + 0x19f8) = 0x101a2a2e0;  /* 0x1008cf15c */
    *(uint64_t *)(frame + 0x19f4) = 0x20d66;  /* 0x1008cf164 */
    *(uint64_t *)(frame + 0x19e8) = 0x101c3a0c8;  /* 0x1008cf178 */
    *(uint64_t *)(frame + 0x19d8) = 0x101c3a0d8;  /* 0x1008cf17c */
    *(uint64_t *)(frame + 0x19c8) = 0x101c3a0e8;  /* 0x1008cf190 */
    *(uint64_t *)(frame + 0x19b8) = 0x101c3a0f8;  /* 0x1008cf194 */
    *(uint64_t *)(frame + 0x19a8) = 0x101a2a2e0;  /* 0x1008cf198 */
    *(uint64_t *)(frame + 0x19a4) = 0x20d6c;  /* 0x1008cf1a8 */
    *(uint64_t *)(frame + 0x1998) = 0x101c3a108;  /* 0x1008cf1ac */
    *(uint64_t *)(frame + 0x1988) = 0x101c3a118;  /* 0x1008cf1b8 */
    *(uint64_t *)(frame + 0x1978) = 0x101a2a2e0;  /* 0x1008cf1bc */
    *(uint64_t *)(frame + 0x1974) = 0x20d6f;  /* 0x1008cf1c4 */
    *(uint64_t *)(frame + 0x1968) = 0x101c3a128;  /* 0x1008cf1d8 */
    *(uint64_t *)(frame + 0x1958) = 0x101c3a138;  /* 0x1008cf1dc */
    *(uint64_t *)(frame + 0x1948) = 0x101c3a148;  /* 0x1008cf1f0 */
    *(uint64_t *)(frame + 0x1938) = 0x101c3a158;  /* 0x1008cf1f4 */
    *(uint64_t *)(frame + 0x1928) = 0x101c3a168;  /* 0x1008cf208 */
    *(uint64_t *)(frame + 0x1918) = 0x101c3a178;  /* 0x1008cf20c */
    *(uint64_t *)(frame + 0x1908) = 0x101c3a188;  /* 0x1008cf218 */
    *(uint64_t *)(frame + 0x18f8) = 0x101a2a2e0;  /* 0x1008cf21c */
    *(uint64_t *)(frame + 0x18f4) = 0x20d79;  /* 0x1008cf224 */
    *(uint64_t *)(frame + 0x18e8) = 0x101c3a198;  /* 0x1008cf238 */
    *(uint64_t *)(frame + 0x18d8) = 0x101c3a1a8;  /* 0x1008cf23c */
    *(uint64_t *)(frame + 0x18c8) = 0x101c3a1b8;  /* 0x1008cf250 */
    *(uint64_t *)(frame + 0x18b8) = 0x101c3a1c8;  /* 0x1008cf254 */
    *(uint64_t *)(frame + 0x18a8) = 0x101c3a1d8;  /* 0x1008cf268 */
    *(uint64_t *)(frame + 0x1898) = 0x101c3a1e8;  /* 0x1008cf26c */
    *(uint64_t *)(frame + 0x1888) = 0x101c3a1f8;  /* 0x1008cf278 */
    *(uint64_t *)(frame + 0x1878) = 0x101a2a2e0;  /* 0x1008cf27c */
    *(uint64_t *)(frame + 0x1874) = 0x20d84;  /* 0x1008cf284 */
    *(uint64_t *)(frame + 0x1868) = 0x101c3a208;  /* 0x1008cf298 */
    *(uint64_t *)(frame + 0x1858) = 0x101c3a218;  /* 0x1008cf29c */
    *(uint64_t *)(frame + 0x1848) = 0x101a2a2e0;  /* 0x1008cf2a0 */
    *(uint64_t *)(frame + 0x1844) = 0x20d88;  /* 0x1008cf2b0 */
    *(uint64_t *)(frame + 0x1838) = 0x101c3a228;  /* 0x1008cf2b4 */
    *(uint64_t *)(frame + 0x1828) = 0x101c3a238;  /* 0x1008cf2c0 */
    *(uint64_t *)(frame + 0x1818) = 0x101a2a2e0;  /* 0x1008cf2c4 */
    *(uint64_t *)(frame + 0x1814) = 0x20d8b;  /* 0x1008cf2cc */
    *(uint64_t *)(frame + 0x1808) = 0x101c3a248;  /* 0x1008cf2e0 */
    *(uint64_t *)(frame + 0x17f8) = 0x101c3a258;  /* 0x1008cf2e4 */
    *(uint64_t *)(frame + 0x17e8) = 0x101c3a268;  /* 0x1008cf2f0 */
    *(uint64_t *)(frame + 0x17d8) = 0x101a2a2e0;  /* 0x1008cf2f4 */
    *(uint64_t *)(frame + 0x17d4) = 0x20d8f;  /* 0x1008cf2fc */
    *(uint64_t *)(frame + 0x17c8) = 0x101c3a278;  /* 0x1008cf310 */
    *(uint64_t *)(frame + 0x17b8) = 0x101c3a288;  /* 0x1008cf314 */
    *(uint64_t *)(frame + 0x17a8) = 0x101a2a2e0;  /* 0x1008cf318 */
    *(uint64_t *)(frame + 0x17a4) = 0x20e9d;  /* 0x1008cf31c */
    *(uint64_t *)(frame + 0x1798) = 0x101a2a2e0;  /* 0x1008cf320 */
    *(uint64_t *)(frame + 0x1794) = 0x20d93;  /* 0x1008cf328 */
    *(uint64_t *)(frame + 0x1788) = 0x101c3a298;  /* 0x1008cf334 */
    *(uint64_t *)(frame + 0x1778) = 0x101c3a2a8;  /* 0x1008cf340 */
    *(uint64_t *)(frame + 0x1768) = 0x101a2a2e0;  /* 0x1008cf344 */
    *(uint64_t *)(frame + 0x1764) = 0x20daa;  /* 0x1008cf34c */
    *(uint64_t *)(frame + 0x1758) = 0x101a2a2e0;  /* 0x1008cf350 */
    *(uint64_t *)(frame + 0x1754) = 0x20d97;  /* 0x1008cf358 */
    *(uint64_t *)(frame + 0x1748) = 0x101c3a2b8;  /* 0x1008cf364 */
    *(uint64_t *)(frame + 0x1738) = 0x101c3a2c8;  /* 0x1008cf370 */
    *(uint64_t *)(frame + 0x1728) = 0x101a2a2e0;  /* 0x1008cf374 */
    *(uint64_t *)(frame + 0x1724) = 0x20da9;  /* 0x1008cf37c */
    *(uint64_t *)(frame + 0x1718) = 0x101a2a2e0;  /* 0x1008cf380 */
    *(uint64_t *)(frame + 0x1714) = 0x20d9b;  /* 0x1008cf388 */
    *(uint64_t *)(frame + 0x1708) = 0x101a2a2e0;  /* 0x1008cf38c */
    *(uint64_t *)(frame + 0x1704) = 0x20da6;  /* 0x1008cf394 */
    *(uint64_t *)(frame + 0x16f8) = 0x101a2a2e0;  /* 0x1008cf398 */
    *(uint64_t *)(frame + 0x16f4) = 0x20d9d;  /* 0x1008cf3a0 */
    *(uint64_t *)(frame + 0x16e8) = 0x101c3a2d8;  /* 0x1008cf3ac */
    *(uint64_t *)(frame + 0x16d8) = 0x101c3a2e8;  /* 0x1008cf3b8 */
    *(uint64_t *)(frame + 0x16c8) = 0x101a2a2e0;  /* 0x1008cf3bc */
    *(uint64_t *)(frame + 0x16c4) = 0x20da3;  /* 0x1008cf3c4 */
    *(uint64_t *)(frame + 0x16b8) = 0x101a2a2e0;  /* 0x1008cf3c8 */
    *(uint64_t *)(frame + 0x16b4) = 0x20da1;  /* 0x1008cf3d0 */
    *(uint64_t *)(frame + 0x16a8) = 0x101a2a2e0;  /* 0x1008cf3d4 */
    *(uint64_t *)(frame + 0x16a4) = 0x20da2;  /* 0x1008cf3dc */
    *(uint64_t *)(frame + 0x1698) = 0x101a2a2e0;  /* 0x1008cf3e0 */
    *(uint64_t *)(frame + 0x1694) = 0x20da3;  /* 0x1008cf3e4 */
    *(uint64_t *)(frame + 0x1688) = 0x101c3a2f8;  /* 0x1008cf3f0 */
    *(uint64_t *)(frame + 0x1678) = 0x101c3a308;  /* 0x1008cf3fc */
    *(uint64_t *)(frame + 0x1668) = 0x101a2a2e0;  /* 0x1008cf400 */
    *(uint64_t *)(frame + 0x1664) = 0x20da6;  /* 0x1008cf404 */
    *(uint64_t *)(frame + 0x1658) = 0x101c3a318;  /* 0x1008cf418 */
    *(uint64_t *)(frame + 0x1648) = 0x101c3a328;  /* 0x1008cf41c */
    *(uint64_t *)(frame + 0x1638) = 0x101a2a2e0;  /* 0x1008cf420 */
    *(uint64_t *)(frame + 0x1634) = 0x20da9;  /* 0x1008cf424 */
    *(uint64_t *)(frame + 0x1628) = 0x101a2a2e0;  /* 0x1008cf428 */
    *(uint64_t *)(frame + 0x1624) = 0x20daa;  /* 0x1008cf42c */
    *(uint64_t *)(frame + 0x1618) = 0x101a2a2e0;  /* 0x1008cf430 */
    *(uint64_t *)(frame + 0x1614) = 0x20e9d;  /* 0x1008cf434 */
    *(uint64_t *)(frame + 0x1608) = 0x101a2a2e0;  /* 0x1008cf438 */
    *(uint64_t *)(frame + 0x1604) = 0x20dac;  /* 0x1008cf440 */
    *(uint64_t *)(frame + 0x15f8) = 0x101a2a2e0;  /* 0x1008cf444 */
    *(uint64_t *)(frame + 0x15f4) = 0x20e40;  /* 0x1008cf448 */
    *(uint64_t *)(frame + 0x15e8) = 0x101a2a2e0;  /* 0x1008cf44c */
    *(uint64_t *)(frame + 0x15e4) = 0x20dae;  /* 0x1008cf454 */
    *(uint64_t *)(frame + 0x15d8) = 0x101c3a338;  /* 0x1008cf460 */
    *(uint64_t *)(frame + 0x15c8) = 0x101c3a348;  /* 0x1008cf46c */
    *(uint64_t *)(frame + 0x15b8) = 0x101a2a2e0;  /* 0x1008cf470 */
    *(uint64_t *)(frame + 0x15b4) = 0x20e40;  /* 0x1008cf474 */
    *(uint64_t *)(frame + 0x15a8) = 0x101a2a2e0;  /* 0x1008cf478 */
    *(uint64_t *)(frame + 0x15a4) = 0x20db2;  /* 0x1008cf480 */
    *(uint64_t *)(frame + 0x1598) = 0x101c3a358;  /* 0x1008cf48c */
    *(uint64_t *)(frame + 0x1588) = 0x101c3a368;  /* 0x1008cf498 */
    *(uint64_t *)(frame + 0x1578) = 0x101a2a2e0;  /* 0x1008cf49c */
    *(uint64_t *)(frame + 0x1574) = 0x20e40;  /* 0x1008cf4a0 */
    *(uint64_t *)(frame + 0x1568) = 0x101a2a2e0;  /* 0x1008cf4a4 */
    *(uint64_t *)(frame + 0x1564) = 0x20db6;  /* 0x1008cf4ac */
    *(uint64_t *)(frame + 0x1558) = 0x101c3a378;  /* 0x1008cf4c0 */
    *(uint64_t *)(frame + 0x1548) = 0x101c3a388;  /* 0x1008cf4c4 */
    *(uint64_t *)(frame + 0x1538) = 0x101a2a2e0;  /* 0x1008cf4c8 */
    *(uint64_t *)(frame + 0x1534) = 0x20e40;  /* 0x1008cf4cc */
    *(uint64_t *)(frame + 0x1524) = 0x20dba;  /* 0x1008cf4d4 */
    *(uint64_t *)(frame + 0x1518) = 0x101c3a398;  /* 0x1008cf4e0 */
    *(uint64_t *)(frame + 0x1508) = 0x101c3a3a8;  /* 0x1008cf4ec */
    *(uint64_t *)(frame + 0x14f4) = 0x20e3d;  /* 0x1008cf4f4 */
    *(uint64_t *)(frame + 0x14e4) = 0x20dbe;  /* 0x1008cf4fc */
    *(uint64_t *)(frame + 0x14d8) = 0x101c3a3b8;  /* 0x1008cf508 */
    *(uint64_t *)(frame + 0x14c8) = 0x101c3a3c8;  /* 0x1008cf514 */
    *(uint64_t *)(frame + 0x14b4) = 0x20dc1;  /* 0x1008cf51c */
    *(uint64_t *)(frame + 0x14a8) = 0x101c3a3d8;  /* 0x1008cf528 */
    *(uint64_t *)(frame + 0x1498) = 0x101c3a3e8;  /* 0x1008cf534 */
    *(uint64_t *)(frame + 0x1484) = 0x20e3d;  /* 0x1008cf538 */
    *(uint64_t *)(frame + 0x1478) = 0x101c3a3f8;  /* 0x1008cf544 */
    *(uint64_t *)(frame + 0x1468) = 0x101c3a408;  /* 0x1008cf550 */
    *(uint64_t *)(frame + 0x1454) = 0x20dc7;  /* 0x1008cf558 */
    *(uint64_t *)(frame + 0x1444) = 0x20dc8;  /* 0x1008cf568 */
    *(uint64_t *)(frame + 0x1438) = 0x101c3a418;  /* 0x1008cf56c */
    *(uint64_t *)(frame + 0x1428) = 0x101c3a428;  /* 0x1008cf580 */
    *(uint64_t *)(frame + 0x1418) = 0x101c3a438;  /* 0x1008cf584 */
    *(uint64_t *)(frame + 0x1408) = 0x101c3a448;  /* 0x1008cf598 */
    *(uint64_t *)(frame + 0x13f8) = 0x101c3a458;  /* 0x1008cf59c */
    *(uint64_t *)(frame + 0x1128) = 0x101c3a658;  /* 0x1008cf5a8 */
    *(uint64_t *)(frame + 0x10d4) = 0x20e06;  /* 0x1008cf5b0 */
    *(uint64_t *)(frame + 0xef8) = 0x101c3a7f8;  /* 0x1008cf5bc */
    *(uint64_t *)(frame + 0xd88) = 0x101c3a918;  /* 0x1008cf5c8 */
    *(uint64_t *)(frame + 0xd54) = 0x20e44;  /* 0x1008cf5d4 */
    *(uint64_t *)(frame + 0xd14) = 0x20e48;  /* 0x1008cf5dc */
    *(uint64_t *)(frame + 0xcc4) = 0x20e5e;  /* 0x1008cf5ec */
    *(uint64_t *)(frame + 0xa48) = 0x101a2a2e0;  /* 0x1008cf5f4 */
    *(uint64_t *)(frame + 0x928) = 0x101c3ab68;  /* 0x1008cf600 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c3ab98;  /* 0x1008cf60c */
    *(uint64_t *)(frame + 0x918) = 0x101c3ab78;  /* 0x1008cf618 */
    *(uint64_t *)(frame + 0x908) = 0x101c3ab88;  /* 0x1008cf624 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c3aaf8;  /* 0x1008cf630 */
    *(uint64_t *)(frame + 0x938) = 0x101a2a2e0;  /* 0x1008cf634 */
    *(uint64_t *)(frame + 0x934) = 0x20e87;  /* 0x1008cf63c */
    *(uint64_t *)(frame + 0x958) = 0x101c3ab48;  /* 0x1008cf648 */
    *(uint64_t *)(frame + 0x948) = 0x101c3ab58;  /* 0x1008cf654 */
    *(uint64_t *)(frame + 0x978) = 0x101c3ab28;  /* 0x1008cf660 */
    *(uint64_t *)(frame + 0x968) = 0x101c3ab38;  /* 0x1008cf66c */
    *(uint64_t *)(frame + 0x998) = 0x101c3ab08;  /* 0x1008cf678 */
    *(uint64_t *)(frame + 0x988) = 0x101c3ab18;  /* 0x1008cf684 */
    *(uint64_t *)(frame + 0x9e4) = 0x20e7b;  /* 0x1008cf690 */
    *(uint64_t *)(frame + 0x9b8) = 0x101a2a2e0;  /* 0x1008cf694 */
    *(uint64_t *)(frame + 0x9b4) = 0x20e7e;  /* 0x1008cf69c */
    *(uint64_t *)(frame + 0x9d8) = 0x101c3aad8;  /* 0x1008cf6a8 */
    *(uint64_t *)(frame + 0x9c8) = 0x101c3aae8;  /* 0x1008cf6b4 */
    *(uint64_t *)(frame + 0x9f8) = 0x101c3aac8;  /* 0x1008cf6c8 */
    *(uint64_t *)(frame + 0x9e8) = 0x101a2a2e0;  /* 0x1008cf6cc */
    *(uint64_t *)(frame + 0xa08) = 0x101c3aab8;  /* 0x1008cf6d8 */
    *(uint64_t *)(frame + 0xa14) = 0x20e90;  /* 0x1008cf6e4 */
    *(uint64_t *)(frame + 0xa44) = 0x20e75;  /* 0x1008cf6e8 */
    *(uint64_t *)(frame + 0xa38) = 0x101c3aa98;  /* 0x1008cf6ec */
    *(uint64_t *)(frame + 0xa28) = 0x101c3aaa8;  /* 0x1008cf6f8 */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x1008cf6fc */
    *(uint64_t *)(frame + 0xa54) = 0x20e90;  /* 0x1008cf70c */
    *(uint64_t *)(frame + 0xa58) = 0x101a2a2e0;  /* 0x1008cf714 */
    *(uint64_t *)(frame + 0xa64) = 0x20e73;  /* 0x1008cf71c */
    *(uint64_t *)(frame + 0xa74) = 0x20e93;  /* 0x1008cf728 */
    *(uint64_t *)(frame + 0xa68) = 0x101a2a2e0;  /* 0x1008cf72c */
    *(uint64_t *)(frame + 0xa98) = 0x101c3aa78;  /* 0x1008cf730 */
    *(uint64_t *)(frame + 0xa88) = 0x101c3aa88;  /* 0x1008cf73c */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x1008cf744 */
    *(uint64_t *)(frame + 0xaa4) = 0x20e6f;  /* 0x1008cf74c */
    *(uint64_t *)(frame + 0xab4) = 0x20e93;  /* 0x1008cf758 */
    *(uint64_t *)(frame + 0xaa8) = 0x101a2a2e0;  /* 0x1008cf75c */
    *(uint64_t *)(frame + 0xad8) = 0x101c3aa58;  /* 0x1008cf760 */
    *(uint64_t *)(frame + 0xac8) = 0x101c3aa68;  /* 0x1008cf76c */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x1008cf774 */
    *(uint64_t *)(frame + 0xae4) = 0x20e6b;  /* 0x1008cf77c */
    *(uint64_t *)(frame + 0xaf4) = 0x20e93;  /* 0x1008cf788 */
    *(uint64_t *)(frame + 0xae8) = 0x101a2a2e0;  /* 0x1008cf78c */
    *(uint64_t *)(frame + 0xb18) = 0x101c3aa38;  /* 0x1008cf790 */
    *(uint64_t *)(frame + 0xb08) = 0x101c3aa48;  /* 0x1008cf79c */
    *(uint64_t *)(frame + 0xaf8) = 0x101a2a2e0;  /* 0x1008cf7a4 */
    *(uint64_t *)(frame + 0xb24) = 0x20e67;  /* 0x1008cf7ac */
    *(uint64_t *)(frame + 0xb34) = 0x20e93;  /* 0x1008cf7b8 */
    *(uint64_t *)(frame + 0xb28) = 0x101a2a2e0;  /* 0x1008cf7bc */
    *(uint64_t *)(frame + 0xca8) = 0x101c3a978;  /* 0x1008cf7c0 */
    *(uint64_t *)(frame + 0xb68) = 0x101a2a2e0;  /* 0x1008cf7c4 */
    *(uint64_t *)(frame + 0xb48) = 0x101c3aa28;  /* 0x1008cf7d0 */
    *(uint64_t *)(frame + 0xb38) = 0x101a2a2e0;  /* 0x1008cf7d4 */
    *(uint64_t *)(frame + 0xb64) = 0x20e63;  /* 0x1008cf7e0 */
    *(uint64_t *)(frame + 0xb58) = 0x101c3aa18;  /* 0x1008cf7ec */
    *(uint64_t *)(frame + 0xba8) = 0x101c3a9f8;  /* 0x1008cf7f4 */
    *(uint64_t *)(frame + 0xb78) = 0x101a2a2e0;  /* 0x1008cf800 */
    *(uint64_t *)(frame + 0xb74) = 0x20e99;  /* 0x1008cf804 */
    *(uint64_t *)(frame + 0xb98) = 0x101c3aa08;  /* 0x1008cf80c */
    *(uint64_t *)(frame + 0xb88) = 0x101a2a2e0;  /* 0x1008cf818 */
    *(uint64_t *)(frame + 0xb84) = 0x20e61;  /* 0x1008cf81c */
    *(uint64_t *)(frame + 0xc74) = 0x20e52;  /* 0x1008cf820 */
    *(uint64_t *)(frame + 0xbb4) = 0x20e5e;  /* 0x1008cf82c */
    *(uint64_t *)(frame + 0xbb8) = 0x101a2a2e0;  /* 0x1008cf834 */
    *(uint64_t *)(frame + 0xc34) = 0x20e56;  /* 0x1008cf83c */
    *(uint64_t *)(frame + 0xbc8) = 0x101a2a2e0;  /* 0x1008cf848 */
    *(uint64_t *)(frame + 0xbc4) = 0x20e5d;  /* 0x1008cf84c */
    *(uint64_t *)(frame + 0xbe8) = 0x101c3a9d8;  /* 0x1008cf850 */
    *(uint64_t *)(frame + 0xbd8) = 0x101c3a9e8;  /* 0x1008cf85c */
    *(uint64_t *)(frame + 0xc28) = 0x101c3a9b8;  /* 0x1008cf868 */
    *(uint64_t *)(frame + 0xc04) = 0x20e59;  /* 0x1008cf874 */
    *(uint64_t *)(frame + 0xbf8) = 0x101a2a2e0;  /* 0x1008cf878 */
    *(uint64_t *)(frame + 0xbf4) = 0x20e5a;  /* 0x1008cf87c */
    *(uint64_t *)(frame + 0xc18) = 0x101c3a9c8;  /* 0x1008cf888 */
    *(uint64_t *)(frame + 0xc08) = 0x101a2a2e0;  /* 0x1008cf894 */
    *(uint64_t *)(frame + 0xc68) = 0x101c3a998;  /* 0x1008cf898 */
    *(uint64_t *)(frame + 0xc48) = 0x101a2a2e0;  /* 0x1008cf8a4 */
    *(uint64_t *)(frame + 0xc44) = 0x20e5a;  /* 0x1008cf8a8 */
    *(uint64_t *)(frame + 0xc38) = 0x101a2a2e0;  /* 0x1008cf8ac */
    *(uint64_t *)(frame + 0xc58) = 0x101c3a9a8;  /* 0x1008cf8b8 */
    *(uint64_t *)(frame + 0xc78) = 0x101a2a2e0;  /* 0x1008cf8c4 */
    *(uint64_t *)(frame + 0x1528) = 0x101a2a2e0;  /* 0x1008cf8c8 */
    *(uint64_t *)(frame + 0xc98) = 0x101c3a988;  /* 0x1008cf8cc */
    *(uint64_t *)(frame + 0xc88) = 0x101a2a2e0;  /* 0x1008cf8d8 */
    *(uint64_t *)(frame + 0xc84) = 0x20e5d;  /* 0x1008cf8dc */
    *(uint64_t *)(frame + 0xcb4) = 0x20e4e;  /* 0x1008cf8e4 */
    *(uint64_t *)(frame + 0xcc8) = 0x101a2a2e0;  /* 0x1008cf8f0 */
    *(uint64_t *)(frame + 0xcb8) = 0x101a2a2e0;  /* 0x1008cf8f4 */
    *(uint64_t *)(frame + 0xce4) = 0x20e61;  /* 0x1008cf8f8 */
    *(uint64_t *)(frame + 0xcd4) = 0x20e4c;  /* 0x1008cf900 */
    *(uint64_t *)(frame + 0xcd8) = 0x101a2a2e0;  /* 0x1008cf90c */
    *(uint64_t *)(frame + 0x14f8) = 0x101a2a2e0;  /* 0x1008cf910 */
    *(uint64_t *)(frame + 0xd08) = 0x101c3a958;  /* 0x1008cf914 */
    *(uint64_t *)(frame + 0xcf8) = 0x101c3a968;  /* 0x1008cf920 */
    *(uint64_t *)(frame + 0xce8) = 0x101a2a2e0;  /* 0x1008cf924 */
    *(uint64_t *)(frame + 0xd48) = 0x101c3a938;  /* 0x1008cf930 */
    *(uint64_t *)(frame + 0xd28) = 0x101a2a2e0;  /* 0x1008cf934 */
    *(uint64_t *)(frame + 0xd24) = 0x20e99;  /* 0x1008cf938 */
    *(uint64_t *)(frame + 0xd18) = 0x101a2a2e0;  /* 0x1008cf93c */
    *(uint64_t *)(frame + 0xd38) = 0x101c3a948;  /* 0x1008cf948 */
    *(uint64_t *)(frame + 0xd58) = 0x101a2a2e0;  /* 0x1008cf954 */
    *(uint64_t *)(frame + 0x14e8) = 0x101a2a2e0;  /* 0x1008cf958 */
    *(uint64_t *)(frame + 0xd78) = 0x101c3a928;  /* 0x1008cf95c */
    *(uint64_t *)(frame + 0xd68) = 0x101a2a2e0;  /* 0x1008cf968 */
    *(uint64_t *)(frame + 0xd64) = 0x20e99;  /* 0x1008cf96c */
    *(uint64_t *)(frame + 0x14b8) = 0x101a2a2e0;  /* 0x1008cf970 */
    *(uint64_t *)(frame + 0xde8) = 0x101c3a8c8;  /* 0x1008cf974 */
    *(uint64_t *)(frame + 0xd98) = 0x101a2a2e0;  /* 0x1008cf980 */
    *(uint64_t *)(frame + 0xd94) = 0x20e40;  /* 0x1008cf984 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c3a8f8;  /* 0x1008cf988 */
    *(uint64_t *)(frame + 0xda8) = 0x101c3a908;  /* 0x1008cf994 */
    *(uint64_t *)(frame + 0xdd8) = 0x101c3a8d8;  /* 0x1008cf9a0 */
    *(uint64_t *)(frame + 0xdc8) = 0x101c3a8e8;  /* 0x1008cf9ac */
    *(uint64_t *)(frame + 0xea8) = 0x101c3a838;  /* 0x1008cf9b8 */
    *(uint64_t *)(frame + 0xe24) = 0x20e37;  /* 0x1008cf9c0 */
    *(uint64_t *)(frame + 0xdf8) = 0x101a2a2e0;  /* 0x1008cf9c4 */
    *(uint64_t *)(frame + 0xdf4) = 0x20e3a;  /* 0x1008cf9cc */
    *(uint64_t *)(frame + 0xe18) = 0x101c3a8a8;  /* 0x1008cf9d8 */
    *(uint64_t *)(frame + 0xe08) = 0x101c3a8b8;  /* 0x1008cf9e4 */
    *(uint64_t *)(frame + 0xe84) = 0x20e2e;  /* 0x1008cf9ec */
    *(uint64_t *)(frame + 0xe38) = 0x101c3a898;  /* 0x1008cf9f8 */
    *(uint64_t *)(frame + 0xe28) = 0x101a2a2e0;  /* 0x1008cf9fc */
    *(uint64_t *)(frame + 0xe58) = 0x101c3a878;  /* 0x1008cfa08 */
    *(uint64_t *)(frame + 0xe48) = 0x101c3a888;  /* 0x1008cfa14 */
    *(uint64_t *)(frame + 0xe78) = 0x101c3a858;  /* 0x1008cfa20 */
    *(uint64_t *)(frame + 0xe68) = 0x101c3a868;  /* 0x1008cfa2c */
    *(uint64_t *)(frame + 0xe98) = 0x101c3a848;  /* 0x1008cfa38 */
    *(uint64_t *)(frame + 0xe88) = 0x101a2a2e0;  /* 0x1008cfa44 */
    *(uint64_t *)(frame + 0xec8) = 0x101c3a828;  /* 0x1008cfa48 */
    *(uint64_t *)(frame + 0xeb4) = 0x20e2b;  /* 0x1008cfa50 */
    *(uint64_t *)(frame + 0xeb8) = 0x101a2a2e0;  /* 0x1008cfa5c */
    *(uint64_t *)(frame + 0x1488) = 0x101a2a2e0;  /* 0x1008cfa60 */
    *(uint64_t *)(frame + 0xee8) = 0x101c3a808;  /* 0x1008cfa64 */
    *(uint64_t *)(frame + 0xed8) = 0x101c3a818;  /* 0x1008cfa70 */
    *(uint64_t *)(frame + 0xfb4) = 0x20e19;  /* 0x1008cfa78 */
    *(uint64_t *)(frame + 0xf34) = 0x20e22;  /* 0x1008cfa80 */
    *(uint64_t *)(frame + 0xf08) = 0x101a2a2e0;  /* 0x1008cfa84 */
    *(uint64_t *)(frame + 0xf04) = 0x20e25;  /* 0x1008cfa8c */
    *(uint64_t *)(frame + 0xf28) = 0x101c3a7d8;  /* 0x1008cfa98 */
    *(uint64_t *)(frame + 0xf18) = 0x101c3a7e8;  /* 0x1008cfaa4 */
    *(uint64_t *)(frame + 0xf48) = 0x101c3a7c8;  /* 0x1008cfab0 */
    *(uint64_t *)(frame + 0xf38) = 0x101a2a2e0;  /* 0x1008cfabc */
    *(uint64_t *)(frame + 0xf68) = 0x101c3a7a8;  /* 0x1008cfac0 */
    *(uint64_t *)(frame + 0xf58) = 0x101c3a7b8;  /* 0x1008cfacc */
    *(uint64_t *)(frame + 0xf88) = 0x101c3a788;  /* 0x1008cfad8 */
    *(uint64_t *)(frame + 0xf78) = 0x101c3a798;  /* 0x1008cfae4 */
    *(uint64_t *)(frame + 0xfa8) = 0x101c3a768;  /* 0x1008cfaf0 */
    *(uint64_t *)(frame + 0xf98) = 0x101c3a778;  /* 0x1008cfafc */
    *(uint64_t *)(frame + 0xfd8) = 0x101c3a748;  /* 0x1008cfb08 */
    *(uint64_t *)(frame + 0xfc8) = 0x101c3a758;  /* 0x1008cfb14 */
    *(uint64_t *)(frame + 0xfb8) = 0x101a2a2e0;  /* 0x1008cfb1c */
    *(uint64_t *)(frame + 0x1014) = 0x20e13;  /* 0x1008cfb20 */
    *(uint64_t *)(frame + 0xfe4) = 0x20e16;  /* 0x1008cfb28 */
    *(uint64_t *)(frame + 0xfe8) = 0x101a2a2e0;  /* 0x1008cfb34 */
    *(uint64_t *)(frame + 0x1008) = 0x101c3a728;  /* 0x1008cfb38 */
    *(uint64_t *)(frame + 0xff8) = 0x101c3a738;  /* 0x1008cfb44 */
    *(uint64_t *)(frame + 0x1458) = 0x101a2a2e0;  /* 0x1008cfb50 */
    *(uint64_t *)(frame + 0x1038) = 0x101c3a708;  /* 0x1008cfb54 */
    *(uint64_t *)(frame + 0x1028) = 0x101c3a718;  /* 0x1008cfb60 */
    *(uint64_t *)(frame + 0x1018) = 0x101a2a2e0;  /* 0x1008cfb64 */
    *(uint64_t *)(frame + 0x1078) = 0x101c3a6d8;  /* 0x1008cfb70 */
    *(uint64_t *)(frame + 0x1048) = 0x101a2a2e0;  /* 0x1008cfb74 */
    *(uint64_t *)(frame + 0x1044) = 0x20e10;  /* 0x1008cfb7c */
    *(uint64_t *)(frame + 0x1068) = 0x101c3a6e8;  /* 0x1008cfb88 */
    *(uint64_t *)(frame + 0x1058) = 0x101c3a6f8;  /* 0x1008cfb94 */
    *(uint64_t *)(frame + 0x10b8) = 0x101c3a6a8;  /* 0x1008cfba0 */
    *(uint64_t *)(frame + 0x1088) = 0x101a2a2e0;  /* 0x1008cfba4 */
    *(uint64_t *)(frame + 0x1084) = 0x20e0c;  /* 0x1008cfbac */
    *(uint64_t *)(frame + 0x10a8) = 0x101c3a6b8;  /* 0x1008cfbb8 */
    *(uint64_t *)(frame + 0x1098) = 0x101c3a6c8;  /* 0x1008cfbc4 */
    *(uint64_t *)(frame + 0x10c8) = 0x101c3a698;  /* 0x1008cfbd0 */
    *(uint64_t *)(frame + 0x10d8) = 0x101a2a2e0;  /* 0x1008cfbdc */
    *(uint64_t *)(frame + 0x10f8) = 0x101c3a688;  /* 0x1008cfbe0 */
    *(uint64_t *)(frame + 0x10e4) = 0x20e05;  /* 0x1008cfbe8 */
    *(uint64_t *)(frame + 0x10e8) = 0x101a2a2e0;  /* 0x1008cfbf4 */
    *(uint64_t *)(frame + 0x1448) = 0x101a2a2e0;  /* 0x1008cfbf8 */
    *(uint64_t *)(frame + 0x1118) = 0x101c3a668;  /* 0x1008cfbfc */
    *(uint64_t *)(frame + 0x1108) = 0x101c3a678;  /* 0x1008cfc08 */
    *(uint64_t *)(frame + 0x1164) = 0x20dfc;  /* 0x1008cfc10 */
    *(uint64_t *)(frame + 0x1134) = 0x20dff;  /* 0x1008cfc18 */
    *(uint64_t *)(frame + 0x1138) = 0x101a2a2e0;  /* 0x1008cfc24 */
    *(uint64_t *)(frame + 0x1158) = 0x101c3a638;  /* 0x1008cfc28 */
    *(uint64_t *)(frame + 0x1148) = 0x101c3a648;  /* 0x1008cfc34 */
    *(uint64_t *)(frame + 0x1188) = 0x101c3a618;  /* 0x1008cfc40 */
    *(uint64_t *)(frame + 0x1178) = 0x101c3a628;  /* 0x1008cfc4c */
    *(uint64_t *)(frame + 0x1168) = 0x101a2a2e0;  /* 0x1008cfc54 */
    *(uint64_t *)(frame + 0x11c4) = 0x20df5;  /* 0x1008cfc58 */
    *(uint64_t *)(frame + 0x1194) = 0x20df8;  /* 0x1008cfc60 */
    *(uint64_t *)(frame + 0x1198) = 0x101a2a2e0;  /* 0x1008cfc6c */
    *(uint64_t *)(frame + 0x11b8) = 0x101c3a5f8;  /* 0x1008cfc70 */
    *(uint64_t *)(frame + 0x11a8) = 0x101c3a608;  /* 0x1008cfc7c */
    *(uint64_t *)(frame + 0x11e8) = 0x101c3a5d8;  /* 0x1008cfc88 */
    *(uint64_t *)(frame + 0x11d8) = 0x101c3a5e8;  /* 0x1008cfc94 */
    *(uint64_t *)(frame + 0x11c8) = 0x101a2a2e0;  /* 0x1008cfc9c */
    *(uint64_t *)(frame + 0x1224) = 0x20dee;  /* 0x1008cfca0 */
    *(uint64_t *)(frame + 0x11f4) = 0x20df1;  /* 0x1008cfca8 */
    *(uint64_t *)(frame + 0x11f8) = 0x101a2a2e0;  /* 0x1008cfcb4 */
    *(uint64_t *)(frame + 0x1218) = 0x101c3a5b8;  /* 0x1008cfcb8 */
    *(uint64_t *)(frame + 0x1208) = 0x101c3a5c8;  /* 0x1008cfcc4 */
    *(uint64_t *)(frame + 0x1248) = 0x101c3a598;  /* 0x1008cfcd0 */
    *(uint64_t *)(frame + 0x1238) = 0x101c3a5a8;  /* 0x1008cfcdc */
    *(uint64_t *)(frame + 0x1228) = 0x101a2a2e0;  /* 0x1008cfce4 */
    *(uint64_t *)(frame + 0x1284) = 0x20de7;  /* 0x1008cfce8 */
    *(uint64_t *)(frame + 0x1254) = 0x20dea;  /* 0x1008cfcf0 */
    *(uint64_t *)(frame + 0x1258) = 0x101a2a2e0;  /* 0x1008cfcfc */
    *(uint64_t *)(frame + 0x1278) = 0x101c3a578;  /* 0x1008cfd00 */
    *(uint64_t *)(frame + 0x1268) = 0x101c3a588;  /* 0x1008cfd0c */
    *(uint64_t *)(frame + 0x13e8) = 0x101c3a468;  /* 0x1008cfd18 */
    *(uint64_t *)(frame + 0x1298) = 0x101c3a568;  /* 0x1008cfd24 */
    *(uint64_t *)(frame + 0x1288) = 0x101a2a2e0;  /* 0x1008cfd2c */
    *(uint64_t *)(frame + 0x12b4) = 0x20de3;  /* 0x1008cfd30 */
    *(uint64_t *)(frame + 0x12a8) = 0x101c3a558;  /* 0x1008cfd3c */
    *(uint64_t *)(frame + 0x13d8) = 0x101c3a478;  /* 0x1008cfd48 */
    *(uint64_t *)(frame + 0x12d8) = 0x101c3a538;  /* 0x1008cfd4c */
    *(uint64_t *)(frame + 0x12c8) = 0x101c3a548;  /* 0x1008cfd58 */
    *(uint64_t *)(frame + 0x12b8) = 0x101a2a2e0;  /* 0x1008cfd5c */
    *(uint64_t *)(frame + 0x1318) = 0x101c3a508;  /* 0x1008cfd68 */
    *(uint64_t *)(frame + 0x12e8) = 0x101a2a2e0;  /* 0x1008cfd6c */
    *(uint64_t *)(frame + 0x12e4) = 0x20de0;  /* 0x1008cfd74 */
    *(uint64_t *)(frame + 0x1308) = 0x101c3a518;  /* 0x1008cfd80 */
    *(uint64_t *)(frame + 0x12f8) = 0x101c3a528;  /* 0x1008cfd8c */
    *(uint64_t *)(frame + 0x1334) = 0x20dda;  /* 0x1008cfd98 */
    *(uint64_t *)(frame + 0x1328) = 0x101c3a4f8;  /* 0x1008cfda4 */
    *(uint64_t *)(frame + 0x13c4) = 0x20dd1;  /* 0x1008cfda8 */
    *(uint64_t *)(frame + 0x1358) = 0x101c3a4d8;  /* 0x1008cfdac */
    *(uint64_t *)(frame + 0x1348) = 0x101c3a4e8;  /* 0x1008cfdb8 */
    *(uint64_t *)(frame + 0x1338) = 0x101a2a2e0;  /* 0x1008cfdbc */
    *(uint64_t *)(frame + 0x13b8) = 0x101c3a488;  /* 0x1008cfdc0 */
    *(uint64_t *)(frame + 0x1368) = 0x101a2a2e0;  /* 0x1008cfdcc */
    *(uint64_t *)(frame + 0x1364) = 0x20dd7;  /* 0x1008cfdd4 */
    *(uint64_t *)(frame + 0x1388) = 0x101c3a4b8;  /* 0x1008cfde0 */
    *(uint64_t *)(frame + 0x1378) = 0x101c3a4c8;  /* 0x1008cfdec */
    *(uint64_t *)(frame + 0x13a8) = 0x101c3a498;  /* 0x1008cfdf0 */
    *(uint64_t *)(frame + 0x1398) = 0x101c3a4a8;  /* 0x1008cfdfc */
    *(uint64_t *)(frame + 0x13c8) = 0x101a2a2e0;  /* 0x1008cfe08 */
    *(uint64_t *)(frame + 0x8e8) = 0x101c3aba8;  /* 0x1008cfe0c */
    *(uint64_t *)(frame + 0x8d8) = 0x101a2a2e0;  /* 0x1008cfe10 */
    *(uint64_t *)(frame + 0x8d4) = 0x20e8d;  /* 0x1008cfe20 */
    *(uint64_t *)(frame + 0x8c8) = 0x101c3abb8;  /* 0x1008cfe24 */
    *(uint64_t *)(frame + 0x8b8) = 0x101c3abc8;  /* 0x1008cfe30 */
    *(uint64_t *)(frame + 0x8a8) = 0x101a2a2e0;  /* 0x1008cfe34 */
    *(uint64_t *)(frame + 0x8a4) = 0x20e96;  /* 0x1008cfe3c */
    *(uint64_t *)(frame + 0x898) = 0x101c3abd8;  /* 0x1008cfe50 */
    *(uint64_t *)(frame + 0x888) = 0x101c3abe8;  /* 0x1008cfe54 */
    *(uint64_t *)(frame + 0x878) = 0x101a2a2e0;  /* 0x1008cfe58 */
    *(uint64_t *)(frame + 0x874) = 0x20e93;  /* 0x1008cfe5c */
    *(uint64_t *)(frame + 0x868) = 0x101c3abf8;  /* 0x1008cfe68 */
    *(uint64_t *)(frame + 0x858) = 0x101c3ac08;  /* 0x1008cfe74 */
    *(uint64_t *)(frame + 0x848) = 0x101a2a2e0;  /* 0x1008cfe78 */
    *(uint64_t *)(frame + 0x844) = 0x20e99;  /* 0x1008cfe7c */
    *(uint64_t *)(frame + 0x838) = 0x101c3ac18;  /* 0x1008cfe88 */
    *(uint64_t *)(frame + 0x828) = 0x101c3ac28;  /* 0x1008cfe94 */
    *(uint64_t *)(frame + 0x818) = 0x101a2a2e0;  /* 0x1008cfe98 */
    *(uint64_t *)(frame + 0x814) = 0x20e9c;  /* 0x1008cfea0 */
    *(uint64_t *)(frame + 0x808) = 0x101c3ac38;  /* 0x1008cfeac */
    *(uint64_t *)(frame + 0x7f8) = 0x101c3ac48;  /* 0x1008cfeb8 */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x1008cfebc */
    *(uint64_t *)(frame + 0x7e4) = 0x20e9d;  /* 0x1008cfec0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101a2a2e0;  /* 0x1008cfec4 */
    *(uint64_t *)(frame + 0x7d4) = 0x20d05;  /* 0x1008cfecc */
    *(uint64_t *)(frame + 0x7c8) = 0x101a2a2e0;  /* 0x1008cfed0 */
    *(uint64_t *)(frame + 0x7c4) = 0x20d08;  /* 0x1008cfed8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101a2a2e0;  /* 0x1008cfedc */
    *(uint64_t *)(frame + 0x7b4) = 0x20d0b;  /* 0x1008cfee4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101a2a2e0;  /* 0x1008cfee8 */
    *(uint64_t *)(frame + 0x7a4) = 0x20d0f;  /* 0x1008cfef0 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x1008cfef4 */
    *(uint64_t *)(frame + 0x794) = 0x20d12;  /* 0x1008cfefc */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x1008cff00 */
    *(uint64_t *)(frame + 0x784) = 0x20d16;  /* 0x1008cff08 */
    *(uint64_t *)(frame + 0x778) = 0x101a2a2e0;  /* 0x1008cff0c */
    *(uint64_t *)(frame + 0x774) = 0x20d19;  /* 0x1008cff14 */
    *(uint64_t *)(frame + 0x768) = 0x101a2a2e0;  /* 0x1008cff18 */
    *(uint64_t *)(frame + 0x764) = 0x20d1c;  /* 0x1008cff20 */
    *(uint64_t *)(frame + 0x758) = 0x101a2a2e0;  /* 0x1008cff24 */
    *(uint64_t *)(frame + 0x754) = 0x20d1f;  /* 0x1008cff2c */
    *(uint64_t *)(frame + 0x748) = 0x101a2a2e0;  /* 0x1008cff30 */
    *(uint64_t *)(frame + 0x744) = 0x20d22;  /* 0x1008cff38 */
    *(uint64_t *)(frame + 0x738) = 0x101a2a2e0;  /* 0x1008cff3c */
    *(uint64_t *)(frame + 0x734) = 0x20d25;  /* 0x1008cff44 */
    *(uint64_t *)(frame + 0x728) = 0x101a2a2e0;  /* 0x1008cff48 */
    *(uint64_t *)(frame + 0x724) = 0x20d28;  /* 0x1008cff50 */
    *(uint64_t *)(frame + 0x718) = 0x101a2a2e0;  /* 0x1008cff54 */
    *(uint64_t *)(frame + 0x714) = 0x20d2b;  /* 0x1008cff5c */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x1008cff60 */
    *(uint64_t *)(frame + 0x704) = 0x20d2f;  /* 0x1008cff68 */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x1008cff6c */
    *(uint64_t *)(frame + 0x6f4) = 0x20d33;  /* 0x1008cff74 */
    *(uint64_t *)(frame + 0x6e8) = 0x101a2a2e0;  /* 0x1008cff78 */
    *(uint64_t *)(frame + 0x6e4) = 0x20d36;  /* 0x1008cff80 */
    *(uint64_t *)(frame + 0x6d8) = 0x101a2a2e0;  /* 0x1008cff84 */
    *(uint64_t *)(frame + 0x6d4) = 0x20d3b;  /* 0x1008cff8c */
    *(uint64_t *)(frame + 0x6c8) = 0x101a2a2e0;  /* 0x1008cff90 */
    *(uint64_t *)(frame + 0x6c4) = 0x20d3e;  /* 0x1008cff98 */
    *(uint64_t *)(frame + 0x6b8) = 0x101a2a2e0;  /* 0x1008cff9c */
    *(uint64_t *)(frame + 0x6b4) = 0x20d41;  /* 0x1008cffa4 */
    *(uint64_t *)(frame + 0x6a8) = 0x101a2a2e0;  /* 0x1008cffa8 */
    *(uint64_t *)(frame + 0x6a4) = 0x20d44;  /* 0x1008cffb0 */
    *(uint64_t *)(frame + 0x698) = 0x101a2a2e0;  /* 0x1008cffb4 */
    *(uint64_t *)(frame + 0x694) = 0x20d47;  /* 0x1008cffbc */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x1008cffc0 */
    *(uint64_t *)(frame + 0x684) = 0x20d4a;  /* 0x1008cffc8 */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x1008cffcc */
    *(uint64_t *)(frame + 0x674) = 0x20d4d;  /* 0x1008cffd4 */
    *(uint64_t *)(frame + 0x668) = 0x101a2a2e0;  /* 0x1008cffd8 */
    *(uint64_t *)(frame + 0x664) = 0x20d50;  /* 0x1008cffe0 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x1008cffe4 */
    *(uint64_t *)(frame + 0x654) = 0x20d53;  /* 0x1008cffec */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x1008cfff0 */
    *(uint64_t *)(frame + 0x644) = 0x20d57;  /* 0x1008cfff8 */
    *(uint64_t *)(frame + 0x638) = 0x101a2a2e0;  /* 0x1008cfffc */
    *(uint64_t *)(frame + 0x634) = 0x20d5a;  /* 0x1008d0004 */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x1008d0008 */
    *(uint64_t *)(frame + 0x624) = 0x20d5e;  /* 0x1008d0010 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x1008d0014 */
    *(uint64_t *)(frame + 0x614) = 0x20d61;  /* 0x1008d001c */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x1008d0020 */
    *(uint64_t *)(frame + 0x604) = 0x20d64;  /* 0x1008d0028 */
    *(uint64_t *)(frame + 0x5f8) = 0x101a2a2e0;  /* 0x1008d002c */
    *(uint64_t *)(frame + 0x5f4) = 0x20d67;  /* 0x1008d0034 */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x1008d0038 */
    *(uint64_t *)(frame + 0x5e4) = 0x20d6a;  /* 0x1008d0040 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x1008d0044 */
    *(uint64_t *)(frame + 0x5d4) = 0x20d6d;  /* 0x1008d004c */
    *(uint64_t *)(frame + 0x5c8) = 0x101a2a2e0;  /* 0x1008d0050 */
    *(uint64_t *)(frame + 0x5c4) = 0x20d70;  /* 0x1008d0058 */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x1008d005c */
    *(uint64_t *)(frame + 0x5b4) = 0x20d73;  /* 0x1008d0064 */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x1008d0068 */
    *(uint64_t *)(frame + 0x5a4) = 0x20d77;  /* 0x1008d0070 */
    *(uint64_t *)(frame + 0x598) = 0x101a2a2e0;  /* 0x1008d0074 */
    *(uint64_t *)(frame + 0x594) = 0x20d7b;  /* 0x1008d007c */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x1008d0080 */
    *(uint64_t *)(frame + 0x584) = 0x20d7f;  /* 0x1008d0088 */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x1008d008c */
    *(uint64_t *)(frame + 0x574) = 0x20d82;  /* 0x1008d0094 */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x1008d0098 */
    *(uint64_t *)(frame + 0x564) = 0x20d85;  /* 0x1008d00a0 */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x1008d00a4 */
    *(uint64_t *)(frame + 0x554) = 0x20d89;  /* 0x1008d00ac */
    *(uint64_t *)(frame + 0x548) = 0x101a2a2e0;  /* 0x1008d00b0 */
    *(uint64_t *)(frame + 0x544) = 0x20d8c;  /* 0x1008d00b8 */
    *(uint64_t *)(frame + 0x538) = 0x101a2a2e0;  /* 0x1008d00bc */
    *(uint64_t *)(frame + 0x534) = 0x20d90;  /* 0x1008d00c4 */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x1008d00c8 */
    *(uint64_t *)(frame + 0x524) = 0x20d94;  /* 0x1008d00d0 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x1008d00d4 */
    *(uint64_t *)(frame + 0x514) = 0x20d98;  /* 0x1008d00dc */
    *(uint64_t *)(frame + 0x508) = 0x101a2a2e0;  /* 0x1008d00e0 */
    *(uint64_t *)(frame + 0x504) = 0x20d9e;  /* 0x1008d00e8 */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x1008d00ec */
    *(uint64_t *)(frame + 0x4f4) = 0x20da4;  /* 0x1008d00f4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x1008d00f8 */
    *(uint64_t *)(frame + 0x4e4) = 0x20da7;  /* 0x1008d0100 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x1008d0104 */
    *(uint64_t *)(frame + 0x4d4) = 0x20daf;  /* 0x1008d010c */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x1008d0110 */
    *(uint64_t *)(frame + 0x4c4) = 0x20db3;  /* 0x1008d0118 */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x1008d011c */
    *(uint64_t *)(frame + 0x4b4) = 0x20db7;  /* 0x1008d0124 */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x1008d0128 */
    *(uint64_t *)(frame + 0x4a4) = 0x20dbb;  /* 0x1008d0130 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x1008d0134 */
    *(uint64_t *)(frame + 0x494) = 0x20dbf;  /* 0x1008d013c */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x1008d0140 */
    *(uint64_t *)(frame + 0x484) = 0x20dc2;  /* 0x1008d0148 */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x1008d014c */
    *(uint64_t *)(frame + 0x474) = 0x20dc5;  /* 0x1008d0154 */
    *(uint64_t *)(frame + 0x468) = 0x101a2a2e0;  /* 0x1008d0158 */
    *(uint64_t *)(frame + 0x464) = 0x20dc9;  /* 0x1008d0160 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x1008d0164 */
    *(uint64_t *)(frame + 0x454) = 0x20dcc;  /* 0x1008d016c */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x1008d0170 */
    *(uint64_t *)(frame + 0x444) = 0x20dcf;  /* 0x1008d0178 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x1008d017c */
    *(uint64_t *)(frame + 0x434) = 0x20dd2;  /* 0x1008d0184 */
    *(uint64_t *)(frame + 0x428) = 0x101a2a2e0;  /* 0x1008d0188 */
    *(uint64_t *)(frame + 0x424) = 0x20dd5;  /* 0x1008d0190 */
    *(uint64_t *)(frame + 0x418) = 0x101a2a2e0;  /* 0x1008d0194 */
    *(uint64_t *)(frame + 0x414) = 0x20dd8;  /* 0x1008d019c */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x1008d01a0 */
    *(uint64_t *)(frame + 0x404) = 0x20ddb;  /* 0x1008d01a8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x1008d01ac */
    *(uint64_t *)(frame + 0x3f4) = 0x20dde;  /* 0x1008d01b4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101a2a2e0;  /* 0x1008d01b8 */
    *(uint64_t *)(frame + 0x3e4) = 0x20de1;  /* 0x1008d01c0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x1008d01c4 */
    *(uint64_t *)(frame + 0x3d4) = 0x20de4;  /* 0x1008d01cc */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x1008d01d0 */
    *(uint64_t *)(frame + 0x3c4) = 0x20de8;  /* 0x1008d01d8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x1008d01dc */
    *(uint64_t *)(frame + 0x3b4) = 0x20deb;  /* 0x1008d01e4 */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x1008d01e8 */
    *(uint64_t *)(frame + 0x3a4) = 0x20def;  /* 0x1008d01f0 */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x1008d01f4 */
    *(uint64_t *)(frame + 0x394) = 0x20df3;  /* 0x1008d01fc */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x1008d0200 */
    *(uint64_t *)(frame + 0x384) = 0x20df6;  /* 0x1008d0208 */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x1008d020c */
    *(uint64_t *)(frame + 0x374) = 0x20df9;  /* 0x1008d0214 */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x1008d0218 */
    *(uint64_t *)(frame + 0x364) = 0x20dfd;  /* 0x1008d0220 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x1008d0224 */
    *(uint64_t *)(frame + 0x354) = 0x20e00;  /* 0x1008d022c */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x1008d0230 */
    *(uint64_t *)(frame + 0x344) = 0x20e03;  /* 0x1008d0238 */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x1008d023c */
    *(uint64_t *)(frame + 0x334) = 0x20e07;  /* 0x1008d0244 */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x1008d0248 */
    *(uint64_t *)(frame + 0x324) = 0x20e0a;  /* 0x1008d0250 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x1008d0254 */
    *(uint64_t *)(frame + 0x314) = 0x20e0e;  /* 0x1008d025c */
    *(uint64_t *)(frame + 0x308) = 0x101a2a2e0;  /* 0x1008d0260 */
    *(uint64_t *)(frame + 0x304) = 0x20e11;  /* 0x1008d0268 */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x1008d026c */
    *(uint64_t *)(frame + 0x2f4) = 0x20e14;  /* 0x1008d0274 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x1008d0278 */
    *(uint64_t *)(frame + 0x2e4) = 0x20e17;  /* 0x1008d0280 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x1008d0284 */
    *(uint64_t *)(frame + 0x2d4) = 0x20e1a;  /* 0x1008d028c */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x1008d0290 */
    *(uint64_t *)(frame + 0x2c4) = 0x20e1d;  /* 0x1008d0298 */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x1008d029c */
    *(uint64_t *)(frame + 0x2b4) = 0x20e20;  /* 0x1008d02a4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x1008d02a8 */
    *(uint64_t *)(frame + 0x2a4) = 0x20e23;  /* 0x1008d02b0 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x1008d02b4 */
    *(uint64_t *)(frame + 0x294) = 0x20e26;  /* 0x1008d02bc */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x1008d02c0 */
    *(uint64_t *)(frame + 0x284) = 0x20e29;  /* 0x1008d02c8 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x1008d02cc */
    *(uint64_t *)(frame + 0x274) = 0x20e2c;  /* 0x1008d02d4 */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x1008d02d8 */
    *(uint64_t *)(frame + 0x264) = 0x20e30;  /* 0x1008d02e0 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x1008d02e4 */
    *(uint64_t *)(frame + 0x254) = 0x20e33;  /* 0x1008d02ec */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x1008d02f0 */
    *(uint64_t *)(frame + 0x244) = 0x20e38;  /* 0x1008d02f8 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x1008d02fc */
    *(uint64_t *)(frame + 0x234) = 0x20e3b;  /* 0x1008d0304 */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x1008d0308 */
    *(uint64_t *)(frame + 0x224) = 0x20e3e;  /* 0x1008d0310 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x1008d0314 */
    *(uint64_t *)(frame + 0x214) = 0x20e41;  /* 0x1008d031c */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x1008d0320 */
    *(uint64_t *)(frame + 0x204) = 0x20e45;  /* 0x1008d032c */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x1008d0330 */
    *(uint64_t *)(frame + 0x1f4) = 0x20e49;  /* 0x1008d033c */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x1008d0340 */
    *(uint64_t *)(frame + 0x1e4) = 0x20e4f;  /* 0x1008d0348 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x1008d034c */
    *(uint64_t *)(frame + 0x1d4) = 0x20e53;  /* 0x1008d0358 */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x1008d035c */
    *(uint64_t *)(frame + 0x1c4) = 0x20e57;  /* 0x1008d0368 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x1008d036c */
    *(uint64_t *)(frame + 0x1b4) = 0x20e5b;  /* 0x1008d0378 */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x1008d037c */
    *(uint64_t *)(frame + 0x1a4) = 0x20e5f;  /* 0x1008d0384 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x1008d0388 */
    *(uint64_t *)(frame + 0x194) = 0x20e64;  /* 0x1008d0394 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x1008d0398 */
    *(uint64_t *)(frame + 0x184) = 0x20e68;  /* 0x1008d03a4 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x1008d03a8 */
    *(uint64_t *)(frame + 0x174) = 0x20e6c;  /* 0x1008d03b4 */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x1008d03b8 */
    *(uint64_t *)(frame + 0x164) = 0x20e70;  /* 0x1008d03c0 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x1008d03c4 */
    *(uint64_t *)(frame + 0x154) = 0x20e76;  /* 0x1008d03d0 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x1008d03d4 */
    *(uint64_t *)(frame + 0x144) = 0x20e79;  /* 0x1008d03e0 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x1008d03e4 */
    *(uint64_t *)(frame + 0x134) = 0x20e7c;  /* 0x1008d03ec */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x1008d03f0 */
    *(uint64_t *)(frame + 0x124) = 0x20e7f;  /* 0x1008d03f8 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x1008d03fc */
    *(uint64_t *)(frame + 0x114) = 0x20e82;  /* 0x1008d0404 */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x1008d0408 */
    *(uint64_t *)(frame + 0x104) = 0x20e85;  /* 0x1008d0410 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x1008d0414 */
    *(uint64_t *)(frame + 0xf4) = 0x20e88;  /* 0x1008d041c */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x1008d0420 */
    *(uint64_t *)(frame + 0xe4) = 0x20e8b;  /* 0x1008d0428 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x1008d042c */
    *(uint64_t *)(frame + 0xd4) = 0x20e8e;  /* 0x1008d0434 */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x1008d0438 */
    *(uint64_t *)(frame + 0xc4) = 0x20e91;  /* 0x1008d0440 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x1008d0444 */
    *(uint64_t *)(frame + 0xb4) = 0x20e94;  /* 0x1008d044c */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x1008d0450 */
    *(uint64_t *)(frame + 0xa4) = 0x20e97;  /* 0x1008d0458 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x1008d045c */
    *(uint64_t *)(frame + 0x94) = 0x20e9a;  /* 0x1008d0464 */
    if ((v9_ed28 < 0x64c0a2b1 ) goto L_1008d6134;  /* 0x1008d046c */
    goto L_1008d614c;  /* 0x1008d046c */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008d0470 */
    *(uint64_t *)(frame + 0x1074) = ((*(uint64_t *)(frame + 0x40)) == 0x0 ? 1 : 0);  /* 0x1008d0480 */
    if (((*(uint64_t *)(frame + 0x40)) == 0x0 ) goto L_1008d1834;  /* 0x1008d0490 */
    goto L_1008d0494;  /* 0x1008d0490 */
    *(uint64_t *)(frame + 0x1064) = ((0x1318d70f8 & ~ 0x17d94e346) + 0x3a567607 & 0x42c4af89 < 0xd722238c ? 1 : 0);  /* 0x1008d04e8 */
    if (((0x1318d70f8 & ~ 0x17d94e346) + 0x3a567607 & 0x42c4af89 < 0xd722238c ) goto L_1008d04fc;  /* 0x1008d04f8 */
    goto L_1008d04fc;  /* 0x1008d04f8 */
    *(uint64_t *)(frame + 0x1054) = 0x0;  /* 0x1008d055c */
    goto L_1008d04fc;  /* dispatch[0] */  /* 0x1008d056c */
    *(uint64_t *)(frame + 0x1034) = 0;  /* 0x1008d0580 */
    goto *(0x8008d9ad008d6494);  /* unresolved indirect jump */  /* 0x1008d0594 */
    goto L_1008d061c;  /* 0x1008d0598 */
L_1008d059c:;
    *(uint64_t *)(frame + 0x38) = 0x101c3abd8;  /* 0x1008d059c */
    /* 0x1008d05d0: eon w8, w8, w9 */
    uint64_t v8_604 = ((0x5462f43d | ~ (0xf04e062c & ~ 0x36c3dba8) | (0x36c3dba8 & ~ 0xf04e062c) & ~ 0xb3f21d83) & 0xc758747f < 0x7d9daff5 ? 1 : 0);  /* 0x1008d0604 */
    *(uint64_t *)(frame + 0xfd4) = v8_604;  /* 0x1008d0608 */
    goto *(dispatch_101c3a748[v8_604]);  /* table 101c3a748, 64 entries; first: 0x1008d061c, 0x1008d0598, 0x1008d0698, 0x1008d0598, 0x1008d074c, 0x1008d074c ... */  /* 0x1008d0618 */
L_1008d061c:;
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008d061c */
    *(uint64_t *)(frame + 0xfc4) = ((0xa4f6fd81 & ~ 0xfda90894) | ~ 0xfdfffd95 + 0x62debeb5 | 0xb58f553d == 0x1408551c ? 1 : 0);  /* 0x1008d0678 */
    *(uint64_t *)(frame + 0x48) = @selector(objectForKeyedSubscript:);  /* 0x1008d068c */
    if (((0xa4f6fd81 & ~ 0xfda90894) | ~ 0xfdfffd95 + 0x62debeb5 | 0xb58f553d == 0x1408551c ) goto L_1008d0598;  /* 0x1008d0694 */
    goto L_1008d0698;  /* 0x1008d0694 */
    uint64_t v8_6d4 = (0x7646bbff & ~ 0x7e9253d1) | (0x7e9253d1 & ~ 0x7646bbff) ^ (0x7646bbff & ~ 0x6480b2c9) | (0x6480b2c9 & ~ 0x7646bbff) | ~ (0x7e9253d1 | ~ 0x6480b2c9);  /* 0x1008d06d4 */
    *(uint64_t *)(frame + 0xfa4) = ((v8_6d4 ^ 0x6f725f00) | 0xb2ec516c madd (v8_6d4 ^ 0x6f725f00) & 0xb2ec516c ^ 0xefd44eb5 > 0xe3377ae7 ? 1 : 0);  /* 0x1008d072c */
    uint64_t v8_734 = dispatch_table_101c3a768[((v8_6d4 ^ 0x6f725f00) | 0xb2ec516c madd (v8_6d4 ^ 0x6f725f00) & 0xb2ec516c ^ 0xefd44eb5 > 0xe3377ae7 ? 1 : 0)];  /* 0x1008d0734 */
    goto *(v8_734);  /* unresolved indirect jump */  /* 0x1008d0748 */
    *(uint64_t *)(frame + 0xf94) = ((w22 - 0x97d41829) + (w22 + 0xd1c3335e) + 0xe7eb0631 > 0xd444da16 ? 1 : 0);  /* 0x1008d079c */
    if (((w22 - 0x97d41829) + (w22 + 0xd1c3335e) + 0xe7eb0631 > 0xd444da16 ) goto L_1008d074c;  /* 0x1008d07ac */
    goto L_1008d07b0;  /* 0x1008d07ac */
    *(uint64_t *)(frame + 0xf84) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x10))) == 0x101c3abd8 ? 1 : 0);  /* 0x1008d07bc */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x10))) == 0x101c3abd8 ) goto L_1008d08e4;  /* 0x1008d07cc */
    goto L_1008d07d0;  /* 0x1008d07cc */
    uint64_t v10_814 = 0x66aeac11 & ~ (0x6fbaef32 / 0x979c2d39) + 0x41f90c2f + (0xb3e4a7db & ~ (0x6fbaef32 / 0x979c2d39) ^ 0xb3e4a7db - 0xb3e4a7db);  /* 0x1008d0814 */
    uint64_t v8_818 = (0x6fbaef32 / 0x979c2d39) + 0x41f90c2f + (0xb3e4a7db & ~ (0x6fbaef32 / 0x979c2d39) ^ 0xb3e4a7db - 0xb3e4a7db) & ~ 0x66aeac11;  /* 0x1008d0818 */
    uint64_t v9_838 = (0x6fbaef32 / 0x979c2d39) + 0x41f90c2f + (0xb3e4a7db & ~ (0x6fbaef32 / 0x979c2d39) ^ 0xb3e4a7db - 0xb3e4a7db) | ~ 0x16b92eaa;  /* 0x1008d0838 */
    *(uint64_t *)(frame + 0xf74) = ((v10_814 | v8_818) ^ (0x66aeac11 & ~ 0x16b92eaa) | (0x16b92eaa & ~ 0x66aeac11) | ~ v9_838 < 0x35086f8e ? 1 : 0);  /* 0x1008d0850 */
    uint64_t v8_8c4 = ((w20 & ~ 0xf1058ba91a595cb8) | (0xf1058ba91a595cb8 & ~ w20) ^ (w20 & ~ 0x102ea6e7) | (0x102ea6e7 & ~ w20) == 0x46595160 ? 1 : 0);  /* 0x1008d08c4 */
    *(uint64_t *)(frame + 0xf64) = v8_8c4;  /* 0x1008d08c8 */
    goto *(dispatch_101c3a7a8[v8_8c4]);  /* table 101c3a7a8, 64 entries; first: 0x1008d08dc, 0x1008d0864, 0x1008d0948, 0x1008d0a58, 0x1008d09b4, 0x1008d0a58 ... */  /* 0x1008d08d8 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x60), a1, a2);  /* 0x1008d08e0 */
    /* 0x1008d091c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf54) = ((0x35040081 | ~ 0x20c2062 + 0x4b6327cc) >> 0x3f > 0x9ecc9531 ? 1 : 0);  /* 0x1008d0934 */
    if (((0x35040081 | ~ 0x20c2062 + 0x4b6327cc) >> 0x3f > 0x9ecc9531 ) goto L_1008d0a58;  /* 0x1008d0944 */
    goto L_1008d0948;  /* 0x1008d0944 */
L_1008d0948:;
    uint64_t v8_974 = (0xd25d26c1 | ~ 0x2d82ae00 + 0x2d82ae00) + 0x1 ^ 0x6d9d3712 + (0xd25d26c1 | ~ 0x2d82ae00 + 0x2d82ae00) + 0x1 & 0x6d9d3712;  /* 0x1008d0974 */
    *(uint64_t *)(frame + 0xf44) = ((v8_974 madd 0x6d391587) > 0xe97cfad4 ? 1 : 0);  /* 0x1008d09a0 */
    if (((v8_974 madd 0x6d391587) > 0xe97cfad4 ) goto L_1008d0a58;  /* 0x1008d09b0 */
    goto L_1008d09b4;  /* 0x1008d09b0 */
    *(uint64_t *)(frame + 0xf24) = 0x0;  /* 0x1008d0a24 */
    goto L_1008d0a5c;  /* dispatch[0] */  /* 0x1008d0a54 */
    goto L_1008d0948;  /* 0x1008d0a58 */
L_1008d0a5c:;
    uint64_t v9_a9c = ((0xfffffffffd7ffd5a & ~ 0xffffffffdd0ed142) & ~ (0xc41c845e ^ (0xfffffffffd7ffd5a & ~ 0xffffffffdd0ed142)) > 0x1934d7a8 ? 1 : 0);  /* 0x1008d0a9c */
    *(uint64_t *)(frame + 0xf14) = v9_a9c;  /* 0x1008d0aa8 */
    goto *(dispatch_101c3a7e8[v9_a9c]);  /* table 101c3a7e8, 64 entries; first: 0x1008d0abc, 0x1008d0ccc, 0x1008d0b1c, 0x1008d0b1c, 0x1008d0b9c, 0x1008d0b1c ... */  /* 0x1008d0ab8 */
    uint64_t v8_b0c = ((0xd03ff7cf & ~ 0xcb3aaf3c) | 0xe1b7dc97 madd (0xd03ff7cf & ~ 0xcb3aaf3c) & 0xe1b7dc97 & 0x62a9ea7 == 0x2ef9161 ? 1 : 0);  /* 0x1008d0b0c */
    *(uint64_t *)(frame + 0xef4) = v8_b0c;  /* 0x1008d0b10 */
    uint64_t v8_b74 = (0x1f78a267db3572f8 | w28) madd (0x1f78a267db3572f8 & w28) | 0xc8807c69 + w24 - (w24 & (0x1f78a267db3572f8 | w28) madd (0x1f78a267db3572f8 & w28) | 0xc8807c69);  /* 0x1008d0b74 */
    *(uint64_t *)(frame + 0xee4) = (v8_b74 == 0xb2b8184 ? 1 : 0);  /* 0x1008d0b88 */
    if ((v8_b74 == 0xb2b8184 ) goto L_1008d0b1c;  /* 0x1008d0b98 */
    goto L_1008d0b9c;  /* 0x1008d0b98 */
    id r_ba4 = [*(uint64_t *)(frame + 0x58) objectForKeyedSubscript:*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x8)) + 0)];  /* 0x1008d0ba4 */
    uint64_t t_bac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ba4);  /* 0x1008d0bac */
    *(uint64_t *)(frame + 0x78) = t_bac;  /* 0x1008d0bb0 */
    *(uint64_t *)(frame + 0xed4) = 0x1;  /* 0x1008d0c10 */
    *(uint64_t *)(frame + 0xec4) = 0x1;  /* 0x1008d0c54 */
    goto L_1008d0c68;  /* dispatch[1] */  /* 0x1008d0c64 */
    /* 0x1008d0c8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xea4) = 0x1;  /* 0x1008d0cb8 */
    goto L_1008d0cd0;  /* dispatch[1] */  /* 0x1008d0cc8 */
    goto L_1008d0a5c;  /* 0x1008d0ccc */
L_1008d0cd0:;
    /* 0x1008d0d0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe94) = ((0x9dcf1a41 & ~ 0xb73d79fc) | (0xb73d79fc & ~ 0x9dcf1a41) ^ 0x9e7fa7bf >> 0x3d != 0xde431782 ? 1 : 0);  /* 0x1008d0d2c */
    uint64_t v8_d34 = dispatch_table_101c3a848[((0x9dcf1a41 & ~ 0xb73d79fc) | (0xb73d79fc & ~ 0x9dcf1a41) ^ 0x9e7fa7bf >> 0x3d != 0xde431782 ? 1 : 0)];  /* 0x1008d0d34 */
    goto *(v8_d34);  /* unresolved indirect jump */  /* 0x1008d0d3c */
    id r_d44 = objc_msgSend(0x4008000000000212, *(uint64_t *)(frame + 0x68));  /* 0x1008d0d44 */
    *(uint64_t *)(frame + 0xe74) = ((0xa1da535c | ~ 0x3084a350 + 0x3084a350) + 0x1 > 0xf6b1db49 ? 1 : 0);  /* 0x1008d0dac */
    *(uint64_t *)(frame + 0xe64) = ((0x872703c6 ^ a0) + (0x872703c6 & a0) ^ 0x74c0924f - 0xcca44cd2 + 0xfa31f174 > 0xea626b79 ? 1 : 0);  /* 0x1008d0e00 */
    uint64_t v8_e08 = dispatch_table_101c3a868[((0x872703c6 ^ a0) + (0x872703c6 & a0) ^ 0x74c0924f - 0xcca44cd2 + 0xfa31f174 > 0xea626b79 ? 1 : 0)];  /* 0x1008d0e08 */
    goto *(v8_e08);  /* unresolved indirect jump */  /* 0x1008d0e10 */
    id r_e18 = objc_msgSend(r_d44, *(uint64_t *)(frame + 0x70));  /* 0x1008d0e18 */
    *(uint64_t *)(frame + 0xe54) = ((0x1ca1a522 | ~ 0x7fc61284e9e111ae + 0x7fc61284e9e111ae) == 0xf041995b ? 1 : 0);  /* 0x1008d0e9c */
    *(uint64_t *)(frame + 0xe44) = 0x0;  /* 0x1008d0ee8 */
    goto L_1008d0efc;  /* dispatch[0] */  /* 0x1008d0ef8 */
    *(uint64_t *)(frame + 0xe34) = r_e18;  /* 0x1008d0efc */
    goto *(dispatch_101c3a898[r_e18]);  /* table 101c3a898, 64 entries; first: 0x1008d10e4, 0x1008d0f10, 0x1008d0f80, 0x1008d0f80, 0x1008d0ff8, 0x1008d0f80 ... */  /* 0x1008d0f0c */
    uint64_t t_f14 = sub_1008cec94(t_bac, *(uint64_t *)(frame + 0x70), r_d44, a3, a4, a5);  /* 0x1008d0f14 */
    _objc_retainAutoreleasedReturnValue(t_f14);  /* 0x1008d0f1c */
    *(uint64_t *)(frame + 0xe14) = ((0x520af3d8 & ~ 0x24fe34473d2f994) | (0x24fe34473d2f994 & ~ 0x520af3d8) < 0xede5c6a2 ? 1 : 0);  /* 0x1008d0f6c */
    if (((0x520af3d8 & ~ 0x24fe34473d2f994) | (0x24fe34473d2f994 & ~ 0x520af3d8) < 0xede5c6a2 ) goto L_1008d0f80;  /* 0x1008d0f7c */
    goto L_1008d0f80;  /* 0x1008d0f7c */
    uint64_t v9_fb8 = (0x6a369d76 | ~ (0x490a9f79 | ~ 0xb1f55e34)) | ~ 0xdc692d1b * (0x6a369d76 | ~ (0x490a9f79 | ~ 0xb1f55e34)) & ~ 0xdc692d1b;  /* 0x1008d0fb8 */
    uint64_t v8_fd0 = (0x6a369d76 | ~ (0x490a9f79 | ~ 0xb1f55e34)) | 0xdc692d1b madd (0x6a369d76 | ~ (0x490a9f79 | ~ 0xb1f55e34)) & 0xdc692d1b | 0x34022958;  /* 0x1008d0fd0 */
    *(uint64_t *)(frame + 0xe04) = (v8_fd0 > 0xd3118109 ? 1 : 0);  /* 0x1008d0fe4 */
    if ((v8_fd0 > 0xd3118109 ) goto L_1008d0f80;  /* 0x1008d0ff4 */
    goto L_1008d0ff8;  /* 0x1008d0ff4 */
    *(uint64_t *)(frame + 0xde4) = ((0xaaed02ba & ~ 0xbaec797a - 0xaaed02ba + 0xe60c306f) - 0xdb296e83 | 0x752b6826 < 0x3214fb4d ? 1 : 0);  /* 0x1008d104c */
    uint64_t v9_1094 = (0x251666f0 / 0x7155ae21) ^ 0xb057d74e | ~ 0xc98b582f | ~ (0x251666f0 / 0x7155ae21) ^ 0x4fa828b1 | 0xc98b582f & ~ w23 * (w23 & ~ (0x251666f0 / 0x7155ae21) ^ 0xb057d74e | ~ 0xc98b582f | ~ (0x251666f0 / 0x7155ae21) ^ 0x4fa828b1 | 0xc98b582f);  /* 0x1008d1094 */
    uint64_t v8_10a0 = (0x251666f0 / 0x7155ae21) ^ 0xb057d74e | ~ 0xc98b582f | ~ (0x251666f0 / 0x7155ae21) ^ 0x4fa828b1 | 0xc98b582f | w23 madd (0x251666f0 / 0x7155ae21) ^ 0xb057d74e | ~ 0xc98b582f | ~ (0x251666f0 / 0x7155ae21) ^ 0x4fa828b1 | 0xc98b582f & w23;  /* 0x1008d10a0 */
    *(uint64_t *)(frame + 0xdd4) = (v8_10a0 != 0x3c36147d ? 1 : 0);  /* 0x1008d10b4 */
    if ((v8_10a0 != 0x3c36147d ) goto L_1008d10c8;  /* 0x1008d10c4 */
    goto L_1008d1050;  /* 0x1008d10c4 */
    *(uint64_t *)(frame + 0xdc4) = (0 == 0x0 ? 1 : 0);  /* 0x1008d10d0 */
    if ((0 == 0x0 ) goto L_1008d10e4;  /* 0x1008d10e0 */
    goto L_1008d1670;  /* 0x1008d10e0 */
    *(uint64_t *)(frame + 0xa04) = ((0xa4ec4668 & ~ 0x7e33998b - 0xa4ec4668 + 0x1298cdbcd) | 0x740d0394 + 0x8828aea6 != 0x6964b0ca ? 1 : 0);  /* 0x1008d1138 */
    uint64_t v8_1140 = dispatch_table_101c3aab8[((0xa4ec4668 & ~ 0x7e33998b - 0xa4ec4668 + 0x1298cdbcd) | 0x740d0394 + 0x8828aea6 != 0x6964b0ca ? 1 : 0)];  /* 0x1008d1140 */
    goto *(v8_1140);  /* unresolved indirect jump */  /* 0x1008d114c */
    _objc_release(x23);  /* 0x1008d1154 */
    _objc_release(x23);  /* 0x1008d11b0 */
    *(uint64_t *)(frame + 0x9f4) = 0x0;  /* 0x1008d11b4 */
    goto L_1008d11c8;  /* dispatch[0] */  /* 0x1008d11c4 */
    *(uint64_t *)(frame + 0x9d4) = 0x0;  /* 0x1008d1210 */
    goto L_1008d122c;  /* dispatch[0] */  /* 0x1008d1228 */
    *(uint64_t *)(frame + 0x9c4) = 0x1;  /* 0x1008d1274 */
    goto L_1008d12e4;  /* dispatch[1] */  /* 0x1008d1284 */
    *(uint64_t *)(frame + 0x9c4) = 0x1;  /* 0x1008d12d0 */
    goto L_1008d12e4;  /* dispatch[1] */  /* 0x1008d12e0 */
    *(uint64_t *)(frame + 0x88) = 0x1;  /* 0x1008d12ec */
    *(uint64_t *)(frame + 0x9a4) = ((0x4ca08480 | ~ 0x1febeecc8) == 0xc6a88861 ? 1 : 0);  /* 0x1008d1334 */
    /* 0x1008d1394: umull x9, w8, w9 */
    uint64_t v8_139c = (w21 & ~ 0x5d855ace) | (0x5d855ace & ~ w21) ^ (w21 & ~ 0xb0a702f6) | (0xb0a702f6 & ~ w21) | 0x1f4d9df2 + 0xa1d7a1a5 - 0x0;  /* 0x1008d139c */
    *(uint64_t *)(frame + 0x994) = (0xf329d4a4 < (v8_139c + 0x0) ? 1 : 0);  /* 0x1008d13b4 */
    if ((0xf329d4a4 < (v8_139c + 0x0) ) goto L_1008d1350;  /* 0x1008d13c4 */
    goto L_1008d13c8;  /* 0x1008d13c4 */
    *(uint64_t *)(frame + 0x984) = (0x1 == (*(uint64_t *)(frame + 0x40)) ? 1 : 0);  /* 0x1008d13d8 */
    if ((0x1 == (*(uint64_t *)(frame + 0x40)) ) goto L_1008d13ec;  /* 0x1008d13e8 */
    goto L_1008d0698;  /* 0x1008d13e8 */
    /* 0x1008d1424: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x974) = ((0x1 & ~ 0x7d97550f) - (0x7d97550f & ~ 0x1) != 0x89fecb9 ? 1 : 0);  /* 0x1008d1450 */
    *(uint64_t *)(frame + 0x964) = ((0x281f0f45 / 0x91b9105d) | 0xe522f284 != 0x5ad6df71 ? 1 : 0);  /* 0x1008d1484 */
    if (((0x281f0f45 / 0x91b9105d) | 0xe522f284 != 0x5ad6df71 ) goto L_1008d1498;  /* 0x1008d1494 */
    goto L_1008d1454;  /* 0x1008d1494 */
    id r_14ac = objc_msgSend(*(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0x8));  /* 0x1008d14ac */
    *(uint64_t *)(frame + 0x40) = r_14ac;  /* 0x1008d14b0 */
    *(uint64_t *)(frame + 0x954) = 0x0;  /* 0x1008d14fc */
    goto L_1008d1520;  /* dispatch[0] */  /* 0x1008d151c */
    *(uint64_t *)(frame + 0x944) = ((0x172b001a & ~ (0xe614f900 | ~ 0x32f3d1ae9b44d039 + 0x32f3d1ae9b44d039) + 0x1) | ~ 0xf8a28661 == 0x69b57950 ? 1 : 0);  /* 0x1008d1578 */
    uint64_t v8_1580 = dispatch_table_101c3ab58[((0x172b001a & ~ (0xe614f900 | ~ 0x32f3d1ae9b44d039 + 0x32f3d1ae9b44d039) + 0x1) | ~ 0xf8a28661 == 0x69b57950 ? 1 : 0)];  /* 0x1008d1580 */
    goto *(v8_1580);  /* unresolved indirect jump */  /* 0x1008d1588 */
    /* 0x1008d15d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x924) = 0x0;  /* 0x1008d15e8 */
    /* 0x1008d1610: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x914) = 0x1;  /* 0x1008d1638 */
    goto L_1008d164c;  /* dispatch[1] */  /* 0x1008d1648 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008d164c */
    *(uint64_t *)(frame + 0x904) = (dispatch_table_101c3ab78[0x1] == 0x0 ? 1 : 0);  /* 0x1008d165c */
    if ((dispatch_table_101c3ab78[0x1] == 0x0 ) goto L_1008d1834;  /* 0x1008d166c */
    goto L_1008d059c;  /* 0x1008d166c */
    *(uint64_t *)(frame + 0x88) = r_14ac;  /* 0x1008d1670 */
    uint64_t v8_16c0 = (0xaef2ba00 & ~ 0x4ff13698) * 0x2f7578ec & 0x2b0a53b0 + 0xcc3aba8a - (0xaef2ba00 & ~ 0x4ff13698) * 0x2f7578ec & 0x2b0a53b0 & 0xcc3aba8a;  /* 0x1008d16c0 */
    *(uint64_t *)(frame + 0x8f4) = (v8_16c0 == 0xa5bd194c ? 1 : 0);  /* 0x1008d16d4 */
    if ((v8_16c0 == 0xa5bd194c ) goto L_1008d16ec;  /* 0x1008d16e8 */
    goto L_1008d16f4;  /* 0x1008d16e8 */
    _objc_release(x22);  /* 0x1008d16f0 */
    /* 0x1008d1710: umull x8, w8, w9 */
    uint64_t v8_172c = (0x1bf027fe / 0x41ba95e0) >> 0x37 + 0xe28be861 & ~ 0xbce8be75 - (0xbce8be75 & ~ (0x1bf027fe / 0x41ba95e0) >> 0x37 + 0xe28be861);  /* 0x1008d172c */
    _objc_release(x22);  /* 0x1008d1744 */
    *(uint64_t *)(frame + 0x8e4) = (v8_172c < 0xff836e27 ? 1 : 0);  /* 0x1008d1748 */
    if ((v8_172c < 0xff836e27 ) goto L_1008d175c;  /* 0x1008d1758 */
    goto L_1008d16f4;  /* 0x1008d1758 */
    /* 0x1008d17a4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8c4) = ((0x890ac24 & ~ (0x8b2be36 & ~ 0x4ad9acac)) >> 0x2 >> 0x3a + 0x849c31aa & 0x41c109c < 0x543196a3 ? 1 : 0);  /* 0x1008d17d4 */
    uint64_t v14_1808 = (0x4c6fe3d1 & ~ 0x17516a13c) | (0x17516a13c & ~ 0x4c6fe3d1) & ~ 0xc94671c5 - (0xc94671c5 & ~ (0x4c6fe3d1 & ~ 0x17516a13c) | (0x17516a13c & ~ 0x4c6fe3d1));  /* 0x1008d1808 */
    *(uint64_t *)(frame + 0x8b4) = ((v14_1808 & ~ 0x17552cc1) - (0x17552cc1 & ~ v14_1808) == 0x8934ae96 ? 1 : 0);  /* 0x1008d1820 */
    if (((v14_1808 & ~ 0x17552cc1) - (0x17552cc1 & ~ v14_1808) == 0x8934ae96 ) goto L_1008d17e8;  /* 0x1008d1830 */
    goto L_1008d1834;  /* 0x1008d1830 */
    *(uint64_t *)(frame + 0x834) = 0;  /* 0x1008d1854 */
    goto *(0x8008d9ad008d66e8);  /* unresolved indirect jump */  /* 0x1008d186c */
    *(uint64_t *)(frame + 0xb14) = 0x1;  /* 0x1008d187c */
    *(uint64_t *)(frame + 0xb04) = 0x0;  /* 0x1008d18b4 */
    goto L_1008d40c4;  /* dispatch[0] */  /* 0x1008d18c4 */
    *(uint64_t *)(frame + 0xa34) = ((0xe4e32ef0 & ~ 0xe7967ef3) == 0xb0e79aad ? 1 : 0);  /* 0x1008d1920 */
    /* 0x1008d1958: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xa24) = ((0x88e0b7dee9026761 & ~ 0x3e2d1c3e) << 0x1 - 0x88e0b7ded72f7b5f >> 0x3d == 0x33799de0 ? 1 : 0);  /* 0x1008d1968 */
    uint64_t v13_1970 = dispatch_table_101c3aaa8[((0x88e0b7dee9026761 & ~ 0x3e2d1c3e) << 0x1 - 0x88e0b7ded72f7b5f >> 0x3d == 0x33799de0 ? 1 : 0)];  /* 0x1008d1970 */
    goto *(v13_1970);  /* unresolved indirect jump */  /* 0x1008d1978 */
    goto L_1008d1ad4;  /* 0x1008d197c */
L_1008d1980:;
    *(uint64_t *)(frame + 0xb54) = 0x1;  /* 0x1008d1998 */
    /* 0x1008d19d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xb44) = 0x0;  /* 0x1008d19f0 */
    goto L_1008d19bc;  /* dispatch[0] */  /* 0x1008d1a00 */
    uint64_t v11_1a50 = (0x4c7e414a / 0x5c902ac0) ^ 0x180c620 & 0x1a1cf29 | ~ 0x304bd6bc * (0x4c7e414a / 0x5c902ac0) ^ 0x180c620 & 0x1a1cf29 & ~ 0x304bd6bc;  /* 0x1008d1a50 */
    uint64_t v9_1a5c = (0x4c7e414a / 0x5c902ac0) ^ 0x180c620 & 0x1a1cf29 | 0x304bd6bc madd (0x4c7e414a / 0x5c902ac0) ^ 0x180c620 & 0x1a1cf29 & 0x304bd6bc;  /* 0x1008d1a5c */
    *(uint64_t *)(frame + 0xa94) = (v9_1a5c < 0x1a47a5a9 ? 1 : 0);  /* 0x1008d1a74 */
    uint64_t v14_1ab8 = ((0x8eac95c2 / 0x36a1582d) + 0x134f2476 | 0x53e6ed27 & ~ (0x8eac95c2 / 0x36a1582d) + 0x134f2476 & 0x53e6ed27 * 0x48576255 < 0x7dfc5beb ? 1 : 0);  /* 0x1008d1ab8 */
    *(uint64_t *)(frame + 0xa84) = v14_1ab8;  /* 0x1008d1abc */
    goto *(dispatch_101c3aa88[v14_1ab8]);  /* table 101c3aa88, 64 entries; first: 0x1008d40c4, 0x1008d1a94, 0x1008d193c, 0x1008d193c, 0x1008d197c, 0x1008d193c ... */  /* 0x1008d1acc */
L_1008d1ad4:;
    /* 0x1008d1af8: umull x8, w8, w9 */
    /* 0x1008d1b18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x894) = ((0xf00e4109 / 0xba618f) >> 0x3f + 0x833a74b3 >> 0x1 >> 0x3b < 0x95ade6e5 ? 1 : 0);  /* 0x1008d1b30 */
    if (((0xf00e4109 / 0xba618f) >> 0x3f + 0x833a74b3 >> 0x1 >> 0x3b < 0x95ade6e5 ) goto L_1008d6948;  /* 0x1008d1b44 */
    goto L_1008d6940;  /* 0x1008d1b44 */
    /* 0x1008d1b70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1aa4) = 0x1;  /* 0x1008d1b94 */
    goto L_1008d1ba8;  /* dispatch[1] */  /* 0x1008d1ba4 */
    *(uint64_t *)(frame + 0x78) = 0;  /* 0x1008d1ba8 */
    *(uint64_t *)(frame + 0x1a94) = 0x1;  /* 0x1008d1c10 */
    *(uint64_t *)(frame + 0x38) = @selector(length);  /* 0x1008d1c24 */
    *(uint64_t *)(frame + 0x40) = @selector(objectForKeyedSubscript:);  /* 0x1008d1c24 */
    goto L_1008d1c30;  /* dispatch[1] */  /* 0x1008d1c2c */
    /* ldr x8, [x28 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1a74) = ((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0x30)) ? 1 : 0);  /* 0x1008d1c44 */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0x30)) ) goto L_1008d1d1c;  /* 0x1008d1c54 */
    goto L_1008d1c58;  /* 0x1008d1c54 */
    *(uint64_t *)(frame + 0x1a64) = ((0x6dd8d987 & ~ 0x6d985187) ^ 0x7b9b82c1 > 0xf5f9a511 ? 1 : 0);  /* 0x1008d1ca8 */
    /* 0x1008d1ce8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a54) = ((0xca45d67ac325548 | ~ 0xbd7c936b) >> 0x3c > 0x22f6ed6 ? 1 : 0);  /* 0x1008d1d00 */
    if (((0xca45d67ac325548 | ~ 0xbd7c936b) >> 0x3c > 0x22f6ed6 ) goto L_1008d1cb4;  /* 0x1008d1d10 */
    goto L_1008d1d14;  /* 0x1008d1d10 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x50), *(uint64_t *)(frame + 0x8), *(uint64_t *)(frame + 0x80));  /* 0x1008d1d18 */
    uint64_t v8_1d58 = (0xe6518177 & ~ (0xb25ec92 & ~ 0x5c67c6ad - 0xb25ec92 + 0x57422a3f)) | (0xb25ec92 & ~ 0x5c67c6ad - 0xb25ec92 + 0x57422a3f) & ~ 0xe6518177;  /* 0x1008d1d58 */
    *(uint64_t *)(frame + 0x1a44) = (v8_1d58 != 0x54266c5b ? 1 : 0);  /* 0x1008d1d6c */
    if ((v8_1d58 != 0x54266c5b ) goto L_1008d1d80;  /* 0x1008d1d7c */
    goto L_1008d1d80;  /* 0x1008d1d7c */
    uint64_t v9_1dbc = 0xecbda728 & ~ (w24 & ~ (0x8cba0019 / 0x43655647)) | (0x8cba0019 / 0x43655647) & ~ w24 ^ (w24 & ~ 0) | (0 & ~ w24) & 0x98290710;  /* 0x1008d1dbc */
    uint64_t v8_1dc0 = (w24 & ~ (0x8cba0019 / 0x43655647)) | (0x8cba0019 / 0x43655647) & ~ w24 ^ (w24 & ~ 0) | (0 & ~ w24) & 0x98290710 & ~ 0xecbda728;  /* 0x1008d1dc0 */
    /* ldr x8, [x28 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x1a34) = ((v8_1dc0 - v9_1dbc) != 0x38ab6e46 ? 1 : 0);  /* 0x1008d1ddc */
    if (((v8_1dc0 - v9_1dbc) != 0x38ab6e46 ) goto L_1008d1df0;  /* 0x1008d1dec */
    goto L_1008d1d80;  /* 0x1008d1dec */
    *(uint64_t *)(frame + 0x1a14) = 0x1;  /* 0x1008d1e40 */
    goto L_1008d1e68;  /* dispatch[1] */  /* 0x1008d1e64 */
    /* 0x1008d1ea0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a04) = 0x1;  /* 0x1008d1ec8 */
    goto L_1008d1edc;  /* dispatch[1] */  /* 0x1008d1ed8 */
    uint64_t v8_1f48 = ((0xc61db841 & ~ 0x29540b13) | ~ 0x48f43939 & (0x48f43939 | ~ (0xc61db841 & ~ 0x29540b13)) - 0xa2c9ff41 + 0x14bf0dd2c > 0xc40d48f4 ? 1 : 0);  /* 0x1008d1f48 */
    *(uint64_t *)(frame + 0x19e4) = v8_1f48;  /* 0x1008d1f4c */
    /* 0x1008d1f7c: umull x8, w8, w9 */
    /* 0x1008d1f98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19d4) = 0x0;  /* 0x1008d1fb0 */
    goto L_1008d1fc4;  /* dispatch[0] */  /* 0x1008d1fc0 */
    id r_1fcc = [*(uint64_t *)(frame + 0x58) objectForKeyedSubscript:*(uint64_t *)(x0 + 0)];  /* 0x1008d1fcc */
    uint64_t t_1fd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1fcc);  /* 0x1008d1fd4 */
    *(uint64_t *)(frame + 0x88) = t_1fd4;  /* 0x1008d1fd8 */
    *(uint64_t *)(frame + 0x19c4) = 0x1;  /* 0x1008d2064 */
    *(uint64_t *)(frame + 0x19b4) = ((0x8c25a0dde53d7f97 | a0) madd (0x8c25a0dde53d7f97 & a0) != 0x57b43c13 ? 1 : 0);  /* 0x1008d20bc */
    if (((0x8c25a0dde53d7f97 | a0) madd (0x8c25a0dde53d7f97 & a0) != 0x57b43c13 ) goto L_1008d20d0;  /* 0x1008d20cc */
    goto L_1008d2068;  /* 0x1008d20cc */
    uint64_t v9_2110 = (0xeb92c422 / 0x9908b25e) & 0xf0d772eb ^ 0x246fb370 | ~ 0x7b91f5d4 * (0xeb92c422 / 0x9908b25e) & 0xf0d772eb ^ 0x246fb370 & ~ 0x7b91f5d4;  /* 0x1008d2110 */
    uint64_t v8_211c = (0xeb92c422 / 0x9908b25e) & 0xf0d772eb ^ 0x246fb370 | 0x7b91f5d4 madd (0xeb92c422 / 0x9908b25e) & 0xf0d772eb ^ 0x246fb370 & 0x7b91f5d4;  /* 0x1008d211c */
    *(uint64_t *)(frame + 0x1994) = (v8_211c != 0xaa48c62f ? 1 : 0);  /* 0x1008d2130 */
    if ((v8_211c != 0xaa48c62f ) goto L_1008d2144;  /* 0x1008d2140 */
    goto L_1008d2144;  /* 0x1008d2140 */
    *(uint64_t *)(frame + 0x1984) = 0x0;  /* 0x1008d21d0 */
    goto L_1008d21e4;  /* dispatch[0] */  /* 0x1008d21e0 */
    *(uint64_t *)(frame + 0x1964) = ((0xddbbb9a4 | ~ 0x7b0bdddc + 0x12415e833) > 0x238d4ff8 ? 1 : 0);  /* 0x1008d2238 */
    /* 0x1008d2270: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1954) = 0x0;  /* 0x1008d2288 */
    goto L_1008d229c;  /* dispatch[0] */  /* 0x1008d2298 */
    id r_22a0 = objc_msgSend(0x400800000000021e, *(uint64_t *)(frame + 0x68));  /* 0x1008d22a0 */
    /* 0x1008d22e0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1944) = 0x1;  /* 0x1008d231c */
    *(uint64_t *)(frame + 0x1934) = 0x0;  /* 0x1008d2330 */
    goto L_1008d2344;  /* dispatch[0] */  /* 0x1008d2340 */
    id r_234c = objc_msgSend(t_1fd4, *(uint64_t *)(frame + 0x70));  /* 0x1008d234c */
    *(uint64_t *)(frame + 0x1924) = r_234c;  /* 0x1008d2350 */
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)(frame + 0x50);  /* 0x1008d2360 */
    goto *(dispatch_101c3a168[r_234c]);  /* table 101c3a168, 64 entries; first: 0x1008d236c, 0x1008d1834, 0x1008d23f4, 0x1008d23f4, 0x1008d244c, 0x1008d23f4 ... */  /* 0x1008d2368 */
    uint64_t v9_23b4 = (0xff37ff57 & ~ 0x7b371303) + 0xc9131cd5 - 0x8635917c - 0xc9131cd5 & ~ 0xc2a1d6b1 * (0xc2a1d6b1 & ~ (0xff37ff57 & ~ 0x7b371303) + 0xc9131cd5 - 0x8635917c - 0xc9131cd5);  /* 0x1008d23b4 */
    uint64_t v8_23c0 = (0xff37ff57 & ~ 0x7b371303) + 0xc9131cd5 - 0x8635917c - 0xc9131cd5 | 0xc2a1d6b1 madd (0xff37ff57 & ~ 0x7b371303) + 0xc9131cd5 - 0x8635917c - 0xc9131cd5 & 0xc2a1d6b1;  /* 0x1008d23c0 */
    *(uint64_t *)(frame + 0x1914) = ((v8_23c0 * 0x3ea573c5) == 0x36638f90 ? 1 : 0);  /* 0x1008d23e0 */
    if (((v8_23c0 * 0x3ea573c5) == 0x36638f90 ) goto L_1008d23f4;  /* 0x1008d23f0 */
    goto L_1008d23f4;  /* 0x1008d23f0 */
    *(uint64_t *)(frame + 0x1904) = ((0x9b7974d7 / 0x4af33497) * 0x6f4133b9 | 0xe037b924 == 0xc17f2a79 ? 1 : 0);  /* 0x1008d2438 */
    if (((0x9b7974d7 / 0x4af33497) * 0x6f4133b9 | 0xe037b924 == 0xc17f2a79 ) goto L_1008d23f4;  /* 0x1008d2448 */
    goto L_1008d244c;  /* 0x1008d2448 */
    id r_2450 = objc_msgSend(0x4008000000000213, *(uint64_t *)(frame + 0x68));  /* 0x1008d2450 */
    *(uint64_t *)(frame + 0x18e4) = ((0x4f7b1a9e / 0x59c016d8) + 0x8c6ad18c & 0x4f3d8198 != 0x14d126c4 ? 1 : 0);  /* 0x1008d249c */
    *(uint64_t *)(frame + 0x18d4) = 0x0;  /* 0x1008d24e0 */
    goto L_1008d24f4;  /* dispatch[0] */  /* 0x1008d24f0 */
    id r_24fc = objc_msgSend(t_1fd4, *(uint64_t *)(frame + 0x70));  /* 0x1008d24fc */
    *(uint64_t *)(frame + 0x18c4) = r_24fc;  /* 0x1008d2500 */
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)(frame + 0x50);  /* 0x1008d2510 */
    goto *(dispatch_101c3a1b8[r_24fc]);  /* table 101c3a1b8, 64 entries; first: 0x1008d251c, 0x1008d1834, 0x1008d257c, 0x1008d257c, 0x1008d257c, 0x1008d25d4 ... */  /* 0x1008d2518 */
    /* 0x1008d254c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x18b4) = 0x1;  /* 0x1008d2570 */
    *(uint64_t *)(frame + 0x18a4) = 0x1;  /* 0x1008d25c0 */
    goto L_1008d25d4;  /* dispatch[1] */  /* 0x1008d25d0 */
    uint64_t t_25d8 = sub_10062cba4(t_1fd4, *(uint64_t *)(frame + 0x70), r_2450, *(uint64_t *)(frame + 0x18), 0x10, a5);  /* 0x1008d25d8 */
    _objc_retainAutoreleasedReturnValue(t_25d8);  /* 0x1008d25e0 */
    *(uint64_t *)(frame + 0x1894) = 0x1;  /* 0x1008d2640 */
    uint64_t v8_2678 = (0x13a42ac1f & ~ 0x84e36df3) << 0x1 - 0x1bea1c1ec & 0x730cc0ab + (0x13a42ac1f & ~ 0x84e36df3) << 0x1 - 0x1bea1c1ec | 0x730cc0ab;  /* 0x1008d2678 */
    *(uint64_t *)(frame + 0x1884) = ((v8_2678 | 0x6f24b15) == 0x1d0f954f ? 1 : 0);  /* 0x1008d2698 */
    if (((v8_2678 | 0x6f24b15) == 0x1d0f954f ) goto L_1008d2644;  /* 0x1008d26a8 */
    goto L_1008d26ac;  /* 0x1008d26a8 */
    *(uint64_t *)(frame + 0x1864) = 0x1;  /* 0x1008d270c */
    *(uint64_t *)(frame + 0x1854) = 0x0;  /* 0x1008d2764 */
    goto L_1008d2778;  /* dispatch[0] */  /* 0x1008d2774 */
    id r_2780 = [0 length:r_2450];  /* 0x1008d2780 */
    *(uint64_t *)(frame + 0x60) = r_2780;  /* 0x1008d2784 */
    /* 0x1008d27ac: umull x8, w8, w9 */
    uint64_t v8_27d4 = (0x82e80f72 | ~ 0xb7c858d) >> 0x3d ^ 0xb074564f + (0xec4bce1f & ~ (0x82e80f72 | ~ 0xb7c858d) >> 0x3d ^ 0xb074564f ^ 0xec4bce1f - 0xec4bce1f);  /* 0x1008d27d4 */
    *(uint64_t *)(frame + 0x1834) = (v8_27d4 != 0x7e24dd7c ? 1 : 0);  /* 0x1008d27e8 */
    if ((v8_27d4 != 0x7e24dd7c ) goto L_1008d2814;  /* 0x1008d2808 */
    goto L_1008d280c;  /* 0x1008d2808 */
    _objc_release(0);  /* 0x1008d2810 */
    /* 0x1008d2848: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1008d2864 */
    *(uint64_t *)(frame + 0x1824) = ((0xe3ba6ed & ~ 0x288001) & ~ 0x7da14390 - (0x7da14390 & ~ (0xe3ba6ed & ~ 0x288001)) >> 0x3e < 0x31ed1b4f ? 1 : 0);  /* 0x1008d2868 */
    uint64_t v8_2870 = dispatch_table_101c3a238[((0xe3ba6ed & ~ 0x288001) & ~ 0x7da14390 - (0x7da14390 & ~ (0xe3ba6ed & ~ 0x288001)) >> 0x3e < 0x31ed1b4f ? 1 : 0)];  /* 0x1008d2870 */
    goto *(v8_2870);  /* unresolved indirect jump */  /* 0x1008d2878 */
    /* 0x1008d28b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1804) = ((0x7d91caad / 0xe9513b98) & 0x2ef86cb5 + 0x62ea090b >> 0x39 < 0x100db0bf ? 1 : 0);  /* 0x1008d28c8 */
    uint64_t v8_2908 = (0x5b79a4c & ~ 0x72121f37) | (0x72121f37 & ~ 0x5b79a4c) ^ (0x5b79a4c & ~ 0xf7bdb721) | (0xf7bdb721 & ~ 0x5b79a4c) + 0x74d28501;  /* 0x1008d2908 */
    /* 0x1008d2914: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17f4) = ((v8_2908 >> 0x3c) | ~ 0x5a493fb7 > 0xfae3eb8a ? 1 : 0);  /* 0x1008d2934 */
    if (((v8_2908 >> 0x3c) | ~ 0x5a493fb7 > 0xfae3eb8a ) goto L_1008d2948;  /* 0x1008d2944 */
    goto L_1008d28d4;  /* 0x1008d2944 */
    *(uint64_t *)(frame + 0x17e4) = (r_2780 == 0x0 ? 1 : 0);  /* 0x1008d2954 */
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)(frame + 0x50);  /* 0x1008d2964 */
    if ((r_2780 == 0x0 ) goto L_1008d2980;  /* 0x1008d297c */
    goto L_1008d1834;  /* 0x1008d297c */
    /* 0x1008d29b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1474) = ((0x9c | ~ 0x31ae6eb1 - 0x9c1ae502) > 0x8715a4b4 ? 1 : 0);  /* 0x1008d29ec */
    if (((0x9c | ~ 0x31ae6eb1 - 0x9c1ae502) > 0x8715a4b4 ) goto L_1008d2a68;  /* 0x1008d2a00 */
    goto L_1008d2a04;  /* 0x1008d2a00 */
L_1008d2a04:;
    _objc_release(0xc28a2a5);  /* 0x1008d2a50 */
    *(uint64_t *)(frame + 0x1464) = 0x1;  /* 0x1008d2a54 */
    goto L_1008d2a74;  /* dispatch[1] */  /* 0x1008d2a64 */
    _objc_release(0xc28a2a5);  /* 0x1008d2a6c */
    goto L_1008d2a04;  /* 0x1008d2a70 */
L_1008d2a74:;
    *(uint64_t *)(frame + 0x1434) = 0x1;  /* 0x1008d2ac4 */
    goto L_1008d2ae8;  /* dispatch[1] */  /* 0x1008d2ae4 */
    uint64_t v9_2b18 = 0x96fb7548 & ~ (0x21fb39d6 / 0x725c06aa) ^ 0xedd1837c & ~ 0x2b0f587a << 0x1 - (0x21fb39d6 / 0x725c06aa) ^ 0xedd1837c ^ 0x2b0f587a;  /* 0x1008d2b18 */
    uint64_t v8_2b1c = 0x96fb7548 | ~ (0x21fb39d6 / 0x725c06aa) ^ 0xedd1837c & ~ 0x2b0f587a << 0x1 - (0x21fb39d6 / 0x725c06aa) ^ 0xedd1837c ^ 0x2b0f587a;  /* 0x1008d2b1c */
    *(uint64_t *)(frame + 0x1424) = ((v9_2b18 | ~ v8_2b1c) > 0x91d30b9 ? 1 : 0);  /* 0x1008d2b34 */
    if (((v9_2b18 | ~ v8_2b1c) > 0x91d30b9 ) goto L_1008d2b48;  /* 0x1008d2b44 */
    goto L_1008d2ae8;  /* 0x1008d2b44 */
    *(uint64_t *)(frame + 0x78) = 0x1;  /* 0x1008d2b4c */
    *(uint64_t *)(frame + 0x1414) = 0x0;  /* 0x1008d2b58 */
    goto L_1008d1c30;  /* dispatch[0] */  /* 0x1008d2b74 */
    /* 0x1008d2b94: umull x9, w8, w9 */
    /* 0x1008d2bac: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x1404) = 0x1;  /* 0x1008d2bc0 */
    *(uint64_t *)(frame + 0x13f4) = ((0xf32ff86c / 0xd8be5c9) madd 0x62529d5c | 0xfc5110b == 0xc77e96b4 ? 1 : 0);  /* 0x1008d2c08 */
    if (((0xf32ff86c / 0xd8be5c9) madd 0x62529d5c | 0xfc5110b == 0xc77e96b4 ) goto L_1008d2bc4;  /* 0x1008d2c18 */
    goto L_1008d2c1c;  /* 0x1008d2c18 */
    id r_2c30 = objc_msgSend(*(uint64_t *)(frame + 0x50), *(uint64_t *)(frame + 0x8));  /* 0x1008d2c30 */
    *(uint64_t *)(frame + 0x48) = r_2c30;  /* 0x1008d2c34 */
    *(uint64_t *)(frame + 0x13e4) = ((0x8969d7809edf594f | ~ 0xea58ee1a) != 0x3aaade21 ? 1 : 0);  /* 0x1008d2c90 */
    if (((0x8969d7809edf594f | ~ 0xea58ee1a) != 0x3aaade21 ) goto L_1008d2ca4;  /* 0x1008d2ca0 */
    goto L_1008d2ca4;  /* 0x1008d2ca0 */
    uint64_t v10_2cd8 = (0x513ca35c & ~ 0x106d9953) << 0x1 - 0x41513a0f * 0x46246af1 ^ 0x199df447 + (0x513ca35c & ~ 0x106d9953) << 0x1 - 0x41513a0f * 0x46246af1 & 0x199df447;  /* 0x1008d2cd8 */
    *(uint64_t *)(frame + 0x13d4) = ((v10_2cd8 | 0xe41a838a) > 0x927799d ? 1 : 0);  /* 0x1008d2cf0 */
    if (((v10_2cd8 | 0xe41a838a) > 0x927799d ) goto L_1008d2d04;  /* 0x1008d2d00 */
    goto L_1008d2ca4;  /* 0x1008d2d00 */
    /* 0x1008d2d40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13b4) = 0x1;  /* 0x1008d2d58 */
    *(uint64_t *)(frame + 0x13a4) = 0x1;  /* 0x1008d2d60 */
    goto *(0x8008d9ad008d2d74);  /* unresolved indirect jump */  /* 0x1008d2d70 */
    *(uint64_t *)(frame + 0x1394) = (r_2c30 == 0x0 ? 1 : 0);  /* 0x1008d2d80 */
    if ((r_2c30 == 0x0 ) goto L_1008d4afc;  /* 0x1008d2d90 */
    goto L_1008d1b48;  /* 0x1008d2d90 */
    *(uint64_t *)(frame + 0x15d4) = 0;  /* 0x1008d2da4 */
    *(uint64_t *)(frame + 0x15c4) = 0x1;  /* 0x1008d2dec */
    goto L_1008d5978;  /* dispatch[1] */  /* 0x1008d2dfc */
    goto L_1008d5978;  /* 0x1008d2e04 */
L_1008d2e08:;
    *(uint64_t *)(frame + 0x14d4) = 0;  /* 0x1008d2e1c */
    goto *(0x8008d9ad008d6880);  /* unresolved indirect jump */  /* 0x1008d2e2c */
    uint64_t v10_2e94 = ((0x7a5f7e03 / 0x5ea29296) ^ 0x88200830 & 0x982bfb39 | (0x7a5f7e03 / 0x5ea29296) ^ 0x64400404 & ~ 0x982bfb39 + 0xf690ff98 < 0x7452cd47 ? 1 : 0);  /* 0x1008d2e94 */
    *(uint64_t *)(frame + 0x1554) = v10_2e94;  /* 0x1008d2ea0 */
    *(uint64_t *)(frame + 0x1544) = 0x1;  /* 0x1008d2edc */
    goto L_1008d2ec0;  /* dispatch[1] */  /* 0x1008d2eec */
    *(uint64_t *)(frame + 0x1514) = 0x0;  /* 0x1008d2f70 */
    uint64_t v15_2fb4 = (0x65b818bc & ~ (0x632dda50 & ~ 0xbcb6d258)) | (0x632dda50 & ~ 0xbcb6d258) & ~ 0x65b818bc ^ (0x65b818bc & ~ 0x294b5eb) | (0x294b5eb & ~ 0x65b818bc);  /* 0x1008d2fb4 */
    *(uint64_t *)(frame + 0x1504) = ((v15_2fb4 | 0x5f666b8) - 0x430f6c1f < 0xc8c30933 ? 1 : 0);  /* 0x1008d2fc8 */
    if (((v15_2fb4 | 0x5f666b8) - 0x430f6c1f < 0xc8c30933 ) goto L_1008d2fdc;  /* 0x1008d2fd8 */
    goto L_1008d2f8c;  /* 0x1008d2fd8 */
    *(uint64_t *)(frame + 0xdb4) = ((0xccff707f | ~ 0x80515d49) & (0x80515d49 | ~ 0xccff707f) - 0xe93017e3 == 0xff302f4 ? 1 : 0);  /* 0x1008d303c */
    if (((0xccff707f | ~ 0x80515d49) & (0x80515d49 | ~ 0xccff707f) - 0xe93017e3 == 0xff302f4 ) goto L_1008d6798;  /* 0x1008d3050 */
    goto L_1008d67a0;  /* 0x1008d3050 */
    uint64_t v10_3054 = *(uint32_t *)((dispatch_table_101c3a8f8[((0xccff707f | ~ 0x80515d49) & (0x80515d49 | ~ 0xccff707f) - 0xe93017e3 == 0xff302f4 ? 1 : 0)]) + 0x54c);  /* 0x1008d3054 */
    *(uint64_t *)(frame + 0x1ca4) = ((v10_3054 ^ 0x8d7c30) + (v10_3054 & 0x8d7c30) madd 0x7192dfd3 * 0x5f666b8 < 0x8a7e933a ? 1 : 0);  /* 0x1008d3090 */
    uint64_t v10_3098 = dispatch_table_101c39ed8[((v10_3054 ^ 0x8d7c30) + (v10_3054 & 0x8d7c30) madd 0x7192dfd3 * 0x5f666b8 < 0x8a7e933a ? 1 : 0)];  /* 0x1008d3098 */
    goto *(v10_3098);  /* unresolved indirect jump */  /* 0x1008d30a0 */
    uint64_t t_30b4 = sub_1001b04a0(0x3a6993f6, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d30b4 */
    uint64_t t_30bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_30b4);  /* 0x1008d30bc */
    *(uint64_t *)(frame + 0x1c74) = 0x1;  /* 0x1008d30d0 */
    goto *(0x8008d9ad008d64f8);  /* unresolved indirect jump */  /* 0x1008d30e0 */
    uint64_t v11_313c = (0x587df5ac & ~ (0xd49a06fa / 0x82bb8c4d) * 0xcf10be84) | (0xd49a06fa / 0x82bb8c4d) * 0xcf10be84 & ~ 0x587df5ac & 0xb809d728;  /* 0x1008d313c */
    *(uint64_t *)(frame + 0x16e4) = (v11_313c > 0xe59467 ? 1 : 0);  /* 0x1008d3150 */
    *(uint64_t *)(frame + 0x16d4) = ((0x1f7b7769f & ~ 0x167b74699) | 0xaf49197d madd (0x1f7b7769f & ~ 0x167b74699) & 0xaf49197d == 0xa6daf4e5 ? 1 : 0);  /* 0x1008d31a4 */
    uint64_t v14_31ac = dispatch_table_101c3a2e8[((0x1f7b7769f & ~ 0x167b74699) | 0xaf49197d madd (0x1f7b7769f & ~ 0x167b74699) & 0xaf49197d == 0xa6daf4e5 ? 1 : 0)];  /* 0x1008d31ac */
    goto *(v14_31ac);  /* unresolved indirect jump */  /* 0x1008d31b4 */
    goto L_1008d52b4;  /* 0x1008d31b8 */
L_1008d31bc:;
    uint64_t v8_320c = (0xd293b6d6 & ~ (0x9e186378 / 0x45bf472)) | (0x9e186378 / 0x45bf472) & ~ 0xd293b6d6 ^ 0x6e7c4af & ~ 0x8428961c << 0x1 - (0xd293b6d6 & ~ (0x9e186378 / 0x45bf472)) | (0x9e186378 / 0x45bf472) & ~ 0xd293b6d6 ^ 0x6e7c4af ^ 0x8428961c;  /* 0x1008d320c */
    *(uint64_t *)(frame + 0x1e74) = (v8_320c > 0x22336c8c ? 1 : 0);  /* 0x1008d3220 */
    *(uint64_t *)(frame + 0x1e64) = 0x1;  /* 0x1008d3228 */
    goto *(0x8008d9ad008d3b14);  /* unresolved indirect jump */  /* 0x1008d3238 */
    *(uint64_t *)(frame + 0x18) = 0x101a27000;  /* 0x1008d323c */
    *(uint64_t *)(frame + 0x80) = 0x101a27000;  /* 0x1008d3240 */
    /* 0x1008d3274: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf04) = ((0xfb6bf9d5 & ~ 0x0) & 0x4140602 < 0xc16565d3 ? 1 : 0);  /* 0x1008d32a8 */
    if (((0xfb6bf9d5 & ~ 0x0) & 0x4140602 < 0xc16565d3 ) goto L_1008d32cc;  /* 0x1008d32b8 */
    goto L_1008d32bc;  /* 0x1008d32b8 */
    _objc_retain(t_30bc);  /* 0x1008d32c8 */
    uint64_t t_331c = (uint64_t)_objc_retain(t_30bc);  /* 0x1008d331c */
    *(uint64_t *)(frame + 0xef4) = ((0xc719ece5 & ~ 0xa4d1d4a85834d496 - 0xc719ece5 + 0xa4d1d4a89f2d3873) | ~ 0xc451a59 > 0xd5f4ff49 ? 1 : 0);  /* 0x1008d3328 */
    uint64_t v8_3330 = dispatch_table_101c39d28[((0xc719ece5 & ~ 0xa4d1d4a85834d496 - 0xc719ece5 + 0xa4d1d4a89f2d3873) | ~ 0xc451a59 > 0xd5f4ff49 ? 1 : 0)];  /* 0x1008d3330 */
    goto *(v8_3330);  /* unresolved indirect jump */  /* 0x1008d3338 */
    *(uint64_t *)(frame + 0x68) = @selector(class);  /* 0x1008d3348 */
    id r_334c = [0x4008000000000212 class:0xc28a2a5];  /* 0x1008d334c */
    *(uint64_t *)(frame + 0x70) = @selector(isKindOfClass:);  /* 0x1008d335c */
    *(uint64_t *)(frame + 0xed4) = 0x0;  /* 0x1008d33c8 */
    *(uint64_t *)(frame + 0x1ec4) = 0x1;  /* 0x1008d340c */
    goto L_1008d3420;  /* dispatch[1] */  /* 0x1008d341c */
    [t_30bc isKindOfClass:r_334c];  /* 0x1008d3428 */
    /* 0x1008d3470: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1eb4) = ((0x130ca11245f5ee & ~ 0xfd1bde19) >> 0x2 >> 0x3a == 0x31a0f905 ? 1 : 0);  /* 0x1008d3488 */
    /* 0x1008d34b8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1ea4) = 0x1;  /* 0x1008d34d8 */
    goto L_1008d34ec;  /* dispatch[1] */  /* 0x1008d34e8 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008d34ec */
    *(uint64_t *)(frame + 0x1e94) = 0;  /* 0x1008d34f0 */
    goto *(dispatch_101c39d78[0]);  /* table 101c39d78, 64 entries; first: 0x1008d5670, 0x1008d3504, 0x1008d3228, 0x1008d3228, 0x1008d3228, 0x1008d3b14 ... */  /* 0x1008d3500 */
    uint64_t v8_3548 = (0x3c35fa6d & ~ 0x35b4e6624914e9b6) | (0x35b4e6624914e9b6 & ~ 0x3c35fa6d) ^ 0x3f83be51 | ~ (0x35b4e6624914e9b6 | ~ 0x3b6443c);  /* 0x1008d3548 */
    *(uint64_t *)(frame + 0x1e44) = ((v8_3548 + (v8_3548 & 0xb80a398f - 0xb80a398f)) | 0x5749770 < 0xa9c3228e ? 1 : 0);  /* 0x1008d357c */
    if (((v8_3548 + (v8_3548 & 0xb80a398f - 0xb80a398f)) | 0x5749770 < 0xa9c3228e ) goto L_1008d35b4;  /* 0x1008d3594 */
    goto L_1008d3598;  /* 0x1008d3594 */
    *(uint64_t *)(frame + 0x1e34) = 0;  /* 0x1008d35a0 */
    goto *(0x8008d9ad008d35d0);  /* unresolved indirect jump */  /* 0x1008d35b0 */
    *(uint64_t *)(frame + 0x1e34) = 0;  /* 0x1008d35bc */
    goto *(0x8008d9ad008d35d0);  /* unresolved indirect jump */  /* 0x1008d35cc */
    *(uint64_t *)(frame + 0x1e14) = ((0x9c02d64f & ~ 0x8347515e - 0xbb485d60) + 0x533c3826 < 0x3141aa01 ? 1 : 0);  /* 0x1008d363c */
    uint64_t v14_3680 = (0xd66c16a3 & ~ 0x32c6067b) - (0x32c6067b & ~ 0xd66c16a3) + 0xcc002877 * 0x3a78aae4 & ~ 0x6be951fb | ~ (0xd66c16a3 & ~ 0x32c6067b) - (0x32c6067b & ~ 0xd66c16a3) + 0xcc002877 * 0x3a78aae4 | ~ 0x6be951fb;  /* 0x1008d3680 */
    *(uint64_t *)(frame + 0x1e04) = (v14_3680 != 0x50a36b73 ? 1 : 0);  /* 0x1008d368c */
    if ((v14_3680 != 0x50a36b73 ) goto L_1008d36a0;  /* 0x1008d369c */
    goto L_1008d3658;  /* 0x1008d369c */
    uint64_t t_36a8 = sub_1001b04a0(0x1018dfb0e, 0x81, r_334c, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d36a8 */
    uint64_t t_36b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_36a8);  /* 0x1008d36b0 */
    *(uint64_t *)(frame + 0x78) = t_36b0;  /* 0x1008d36b4 */
    *(uint64_t *)(frame + 0x1df4) = ((0x50cfd306 / 0x3d1d4408) madd 0x46026216 | 0x19b029e3 == 0x4efd0ded ? 1 : 0);  /* 0x1008d3700 */
    if (((0x50cfd306 / 0x3d1d4408) madd 0x46026216 | 0x19b029e3 == 0x4efd0ded ) goto L_1008d3714;  /* 0x1008d3710 */
    goto L_1008d3718;  /* 0x1008d3710 */
    *(uint64_t *)(frame + 0x1de4) = 0x0;  /* 0x1008d3764 */
    goto L_1008d3778;  /* dispatch[0] */  /* 0x1008d3774 */
    *(uint64_t *)(frame + 0x1dc4) = ((0x8bec1c5 & ~ 0x3b8d6374) | (0x3b8d6374 & ~ 0x8bec1c5) | (-134545409) > 0xf7befb7c ? 1 : 0);  /* 0x1008d37c4 */
    if (((0x8bec1c5 & ~ 0x3b8d6374) | (0x3b8d6374 & ~ 0x8bec1c5) | (-134545409) > 0xf7befb7c ) goto L_1008d3cc8;  /* 0x1008d37d4 */
    goto L_1008d3cc8;  /* 0x1008d37d4 */
    uint64_t v10_3818 = (0xa6a84992 | ~ 0x9031c081 + 0x9031c081) + 0x1 | ~ 0xc29b6571 * (0xa6a84992 | ~ 0x9031c081 + 0x9031c081) + 0x1 & ~ 0xc29b6571;  /* 0x1008d3818 */
    uint64_t v8_3824 = (0xa6a84992 | ~ 0x9031c081 + 0x9031c081) + 0x1 | 0xc29b6571 madd (0xa6a84992 | ~ 0x9031c081 + 0x9031c081) + 0x1 & 0xc29b6571;  /* 0x1008d3824 */
    *(uint64_t *)(frame + 0x17c4) = ((0xbfd2b2df & ~ v8_3824) | (v8_3824 & ~ 0xbfd2b2df) ^ 0x57c3ddc5 | ~ (v8_3824 | ~ 0xe8116f1a) < 0x9d8041f7 ? 1 : 0);  /* 0x1008d386c */
    *(uint64_t *)(frame + 0x17b4) = ((0xee5e11f0 / 0x1f11f0c2) | 0xa0524000 & 0xa8f2e508 != 0xd11d1a2b ? 1 : 0);  /* 0x1008d38ac */
    if (((0xee5e11f0 / 0x1f11f0c2) | 0xa0524000 & 0xa8f2e508 != 0xd11d1a2b ) goto L_1008d3b14;  /* 0x1008d38bc */
    goto L_1008d3890;  /* 0x1008d38bc */
    _objc_release(t_30bc);  /* 0x1008d38c4 */
    _objc_release(t_30bc);  /* 0x1008d390c */
    *(uint64_t *)(frame + 0xb94) = ((t_36b0 - 0x876dbf0e1b5c3522) + 0x1018dda70 - (sp - 0x1) - 0x30 - 0x30 < 0x48ccab94 ? 1 : 0);  /* 0x1008d3910 */
    if (((t_36b0 - 0x876dbf0e1b5c3522) + 0x1018dda70 - (sp - 0x1) - 0x30 - 0x30 < 0x48ccab94 ) goto L_1008d38c0;  /* 0x1008d3920 */
    goto L_1008d3a14;  /* 0x1008d3920 */
    *(uint64_t *)(frame + 0x1654) = 0x0;  /* 0x1008d3964 */
    goto L_1008d5904;  /* dispatch[0] */  /* 0x1008d3978 */
    /* 0x1008d399c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xca4) = ((0xad750a22 / 0xe315c7cc) >> 0x3e * 0xc19c91aa | 0xb42fa02f < 0x1ff6594e ? 1 : 0);  /* 0x1008d39cc */
    *(uint64_t *)(frame + 0xc94) = 0x0;  /* 0x1008d3a00 */
    goto L_1008d4208;  /* dispatch[0] */  /* 0x1008d3a10 */
    _objc_release(0);  /* 0x1008d3a18 */
    *(uint64_t *)(frame + 0x804) = 0x0;  /* 0x1008d3a80 */
    goto L_1008d3a94;  /* dispatch[0] */  /* 0x1008d3a90 */
    _objc_release(t_30bc);  /* 0x1008d3a98 */
    /* 0x1008d3ae0: umull x8, w8, w9 */
    uint64_t v21_3af4 = ((0x67fd548c / 0xd7f90a71) & 0x9bf90a48 | 0x7c8bb162 madd (0x67fd548c / 0xd7f90a71) & 0x9bf90a48 & 0x7c8bb162 >> 0x3d == 0xfb6889c ? 1 : 0);  /* 0x1008d3af4 */
    _objc_release(t_30bc);  /* 0x1008d3afc */
    *(uint64_t *)(frame + 0x7f4) = v21_3af4;  /* 0x1008d3b00 */
    goto *(dispatch_101c3ac48[v21_3af4]);  /* table 101c3ac48, 64 entries; first: 0x1008d3b14, 0x1008d3a9c, 0x1008d738c, 0x1008d7390, 0x1008d73f4, 0x1008d738c ... */  /* 0x1008d3b10 */
L_1008d3b14:;
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x1008d3b18 */
    __Unwind_Resume(0, 0x81, r_334c);  /* 0x1008d3b20 */
    id r_3b30 = objc_msgSend(0, *(uint64_t *)(frame + 0x0));  /* 0x1008d3b30 */
    uint64_t t_3b38 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3b30);  /* 0x1008d3b38 */
    *(uint64_t *)(frame + 0x60) = t_3b38;  /* 0x1008d3b3c */
    /* 0x1008d3b7c: umull x8, w8, w9 */
    uint64_t v8_3ba4 = (0xc76485f & ~ (0x35bd5b3f / 0xe450450c) >> 0x3f * 0x6467c5d4) | (0x35bd5b3f / 0xe450450c) >> 0x3f * 0x6467c5d4 & ~ 0xc76485f;  /* 0x1008d3ba4 */
    *(uint64_t *)(frame + 0x1104) = ((v8_3ba4 ^ 0xf76b947f) | ~ (0x35bd5b3f / 0xe450450c) >> 0x3f * 0x6467c5d4 | ~ 0xfb1ddc20 > 0x26cf7c1d ? 1 : 0);  /* 0x1008d3bd4 */
    uint64_t v8_3bdc = dispatch_table_101c3a678[((v8_3ba4 ^ 0xf76b947f) | ~ (0x35bd5b3f / 0xe450450c) >> 0x3f * 0x6467c5d4 | ~ 0xfb1ddc20 > 0x26cf7c1d ? 1 : 0)];  /* 0x1008d3bdc */
    goto *(v8_3bdc);  /* unresolved indirect jump */  /* 0x1008d3be4 */
    uint64_t v8_3c30 = (0x2613cd65 / 0xb045c2c9) | ~ 0xe3908ce8 & (0x2613cd65 / 0xb045c2c9) | 0xe3908ce8 & 0x3a0c47f0 + (0x2613cd65 / 0xb045c2c9) | ~ 0xe3908ce8 & (0x2613cd65 / 0xb045c2c9) | 0xe3908ce8 | 0x3a0c47f0;  /* 0x1008d3c30 */
    *(uint64_t *)(frame + 0xc24) = ((v8_3c30 + (v8_3c30 ^ 0x23f6dca6)) - (v8_3c30 & ~ 0x23f6dca6) == 0x36953d5f ? 1 : 0);  /* 0x1008d3c5c */
    if (((v8_3c30 + (v8_3c30 ^ 0x23f6dca6)) - (v8_3c30 & ~ 0x23f6dca6) == 0x36953d5f ) goto L_1008d3c70;  /* 0x1008d3c6c */
    goto L_1008d3c78;  /* 0x1008d3c6c */
    _objc_release(0xe10c2c57);  /* 0x1008d3c74 */
    _objc_release(0xe10c2c57);  /* 0x1008d3cb0 */
    *(uint64_t *)(frame + 0xc14) = 0x0;  /* 0x1008d3cb4 */
    goto L_1008d4184;  /* dispatch[0] */  /* 0x1008d3cc4 */
    uint64_t v11_3cf8 = (0x96211290 | (v8_3c30 & ~ 0x23f6dca6)) madd (0x96211290 & (v8_3c30 & ~ 0x23f6dca6)) + 0x6f479889 - dispatch_table_101c3a9c8[0x0];  /* 0x1008d3cf8 */
    /* 0x1008d3d08: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x1db4) = (0x8928c032 < (v11_3cf8 - 0x6f479889) - 0x0 + 0x0 ? 1 : 0);  /* 0x1008d3d28 */
    if ((0x8928c032 < (v11_3cf8 - 0x6f479889) - 0x0 + 0x0 ) goto L_1008d3cc8;  /* 0x1008d3d38 */
    goto L_1008d3d3c;  /* 0x1008d3d38 */
    *(uint64_t *)(frame + 0x1d94) = 0x0;  /* 0x1008d3dc0 */
    uint64_t v15_3e04 = (0xeddf9ad7 & ~ 0xc4a1081) + (0x806f8c7c | ~ (0xeddf9ad7 & ~ 0xc4a1081)) + 0x1 + (0xe3112d52 & ~ (0xeddf9ad7 & ~ 0xc4a1081) + (0x806f8c7c | ~ (0xeddf9ad7 & ~ 0xc4a1081)) + 0x1 ^ 0xe3112d52 - 0xe3112d52);  /* 0x1008d3e04 */
    *(uint64_t *)(frame + 0x1d84) = (v15_3e04 > 0x2b584d22 ? 1 : 0);  /* 0x1008d3e10 */
    if ((v15_3e04 > 0x2b584d22 ) goto L_1008d3e24;  /* 0x1008d3e20 */
    goto L_1008d3dd4;  /* 0x1008d3e20 */
    uint64_t t_3e2c = sub_1001b04a0(0x60c7f12a, 0x81, 0x7c8bb162, 0x5, 0x10, a5);  /* 0x1008d3e2c */
    uint64_t t_3e34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3e2c);  /* 0x1008d3e34 */
    /* 0x1008d3e7c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d74) = 0x0;  /* 0x1008d3e94 */
    goto L_1008d3ea8;  /* dispatch[0] */  /* 0x1008d3ea4 */
    /* 0x1008d3ec4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d64) = 0x0;  /* 0x1008d3eec */
    goto L_1008d3f00;  /* dispatch[0] */  /* 0x1008d3efc */
    /* 0x1008d3f2c: umull x10, w10, w11 */
    /* 0x1008d3f48: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d44) = 0x0;  /* 0x1008d3f60 */
    goto L_1008d5444;  /* dispatch[0] */  /* 0x1008d3f70 */
    /* 0x1008d3fbc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1784) = 0x1;  /* 0x1008d3fd4 */
    uint64_t v14_400c = (0x72ab3e0a | ~ 0x4b4109fd + 0x4b4109fd) + 0x1 & ~ 0x98787a77 - (0x98787a77 & ~ (0x72ab3e0a | ~ 0x4b4109fd + 0x4b4109fd) + 0x1);  /* 0x1008d400c */
    *(uint64_t *)(frame + 0x1774) = ((v14_400c | 0x8245d31e) madd (v14_400c & 0x8245d31e) + 0x7ffaad0a > 0x5f82b5cb ? 1 : 0);  /* 0x1008d4038 */
    if (((v14_400c | 0x8245d31e) madd (v14_400c & 0x8245d31e) + 0x7ffaad0a > 0x5f82b5cb ) goto L_1008d404c;  /* 0x1008d4048 */
    goto L_1008d3ff0;  /* 0x1008d4048 */
    goto L_1008d423c;  /* 0x1008d404c */
L_1008d4050:;
    _objc_release(0x60c7d00b);  /* 0x1008d4054 */
    /* 0x1008d4074: umull x8, w8, w9 */
    /* 0x1008d4090: umull x8, w8, w9 */
    _objc_release(0x60c7d00b);  /* 0x1008d40ac */
    *(uint64_t *)(frame + 0x854) = 0x1;  /* 0x1008d40b0 */
    goto L_1008d3a20;  /* dispatch[1] */  /* 0x1008d40c0 */
    *(uint64_t *)(frame + 0x864) = 0;  /* 0x1008d40c4 */
    goto *(0x8008d9ad008d4058);  /* unresolved indirect jump */  /* 0x1008d40dc */
    *(uint64_t *)(frame + 0xc64) = 0x0;  /* 0x1008d413c */
    *(uint64_t *)(frame + 0xc54) = 0x0;  /* 0x1008d4170 */
    goto L_1008d4184;  /* dispatch[0] */  /* 0x1008d4180 */
    /* 0x1008d41a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbe4) = ((0xdb09b721 / 0xeea0d7c5) >> 0x3b madd 0x2dba4585 > 0x9713333e ? 1 : 0);  /* 0x1008d41cc */
    if (((0xdb09b721 / 0xeea0d7c5) >> 0x3b madd 0x2dba4585 > 0x9713333e ) goto L_1008d41e0;  /* 0x1008d41dc */
    goto L_1008d41e8;  /* 0x1008d41dc */
    _objc_release(0xc28a2a5);  /* 0x1008d41e4 */
    _objc_release(0xc28a2a5);  /* 0x1008d41ec */
    *(uint64_t *)(frame + 0xbd4) = 0x1;  /* 0x1008d41f4 */
    goto *(0x8008d9ad008d4208);  /* unresolved indirect jump */  /* 0x1008d4204 */
    _objc_release(t_36b0);  /* 0x1008d420c */
    *(uint64_t *)(frame + 0xba4) = 0;  /* 0x1008d4228 */
    goto *(0x8008d9ad008d38c8);  /* unresolved indirect jump */  /* 0x1008d4238 */
L_1008d423c:;
    _objc_release(t_36b0);  /* 0x1008d4240 */
    goto L_1008d3b14;  /* 0x1008d4244 */
L_1008d4248:;
    uint64_t t_4254 = sub_1001b04a0(0x8008d9ad6665762b, 0x81, 0x7c8bb162, 0x5, 0x10, a5);  /* 0x1008d4254 */
    uint64_t t_425c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4254);  /* 0x1008d425c */
    uint64_t v10_42b0 = (0x5d482a5c & ~ 0xeac5ff45) | (0xeac5ff45 & ~ 0x5d482a5c) ^ (0x5d482a5c & ~ 0x494cb27f) | (0x494cb27f & ~ 0x5d482a5c) | ~ (0xeac5ff45 | ~ 0x494cb27f);  /* 0x1008d42b0 */
    /* 0x1008d42c8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1274) = ((v10_42b0 + 0x337c0d5) >> 0x3d != 0xa93243fb ? 1 : 0);  /* 0x1008d42e0 */
    if (((v10_42b0 + 0x337c0d5) >> 0x3d != 0xa93243fb ) goto L_1008d6a2c;  /* 0x1008d42f0 */
    goto L_1008d6a28;  /* 0x1008d42f0 */
    *(uint64_t *)(frame + 0xd04) = ((0x1bdb86744 | ~ 0x7110f7bc) > 0xe6d4bc10 ? 1 : 0);  /* 0x1008d435c */
    *(uint64_t *)(frame + 0xcf4) = 0x0;  /* 0x1008d43b8 */
    goto L_1008d3a14;  /* dispatch[0] */  /* 0x1008d43c8 */
    _objc_release(0x48e07731);  /* 0x1008d43d0 */
    _objc_release(0x48e07731);  /* 0x1008d441c */
    *(uint64_t *)(frame + 0x10f4) = ((t_3e34 - 0x26bc8e565c48ff82) | 0x234a03e5 - t_425c - 0x1bb86d42 + t_425c < 0x5c7fe9df ? 1 : 0);  /* 0x1008d4420 */
    uint64_t v8_4428 = dispatch_table_101c3a688[((t_3e34 - 0x26bc8e565c48ff82) | 0x234a03e5 - t_425c - 0x1bb86d42 + t_425c < 0x5c7fe9df ? 1 : 0)];  /* 0x1008d4428 */
    goto *(v8_4428);  /* unresolved indirect jump */  /* 0x1008d4430 */
    _objc_release(0xc28a2a5);  /* 0x1008d4438 */
    _objc_release(t_36b0);  /* 0x1008d4440 */
    /* 0x1008d4478: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x10c4) = 0x0;  /* 0x1008d44c4 */
    goto L_1008d44f0;  /* dispatch[0] */  /* 0x1008d44dc */
    _objc_release(t_425c);  /* 0x1008d44e4 */
    _objc_release(0x1bb86d42);  /* 0x1008d44ec */
    _objc_release(t_425c);  /* 0x1008d4538 */
    _objc_release(0x1bb86d42);  /* 0x1008d4540 */
    *(uint64_t *)(frame + 0x10b4) = ((0x80000080 & ~ 0x3abbf23) << 0x1 - 0x83abbfa3 > 0x387d4dcd ? 1 : 0);  /* 0x1008d4544 */
    if (((0x80000080 & ~ 0x3abbf23) << 0x1 - 0x83abbfa3 > 0x387d4dcd ) goto L_1008d4558;  /* 0x1008d4554 */
    goto L_1008d44f0;  /* 0x1008d4554 */
    id r_456c = objc_msgSend(0x48e07731, *(uint64_t *)(frame + 0x8));  /* 0x1008d456c */
    *(uint64_t *)(frame + 0x40) = r_456c;  /* 0x1008d4570 */
    *(uint64_t *)(frame + 0x10a4) = 0x0;  /* 0x1008d45e4 */
    goto L_1008d60cc;  /* dispatch[0] */  /* 0x1008d45f4 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x1008d4610 */
    /* 0x1008d4650: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0xac4) = ((0xec964086 / 0x25523af) + 0xdba162e2 - 0xc8791c5e - 0xdba162e2 >> 0x1 >> 0x3d | 0x653ca6c8 > 0xf88b9111 ? 1 : 0);  /* 0x1008d4664 */
    uint64_t v15_466c = dispatch_table_101c3aa68[((0xec964086 / 0x25523af) + 0xdba162e2 - 0xc8791c5e - 0xdba162e2 >> 0x1 >> 0x3d | 0x653ca6c8 > 0xf88b9111 ? 1 : 0)];  /* 0x1008d466c */
    goto *(v15_466c);  /* unresolved indirect jump */  /* 0x1008d4674 */
    /* 0x1008d46b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1114) = ((0xdba162e2 & ~ 0x1a366efdc) | (0x1a366efdc & ~ 0xdba162e2) * 0xf2a371bb >> 0x3d > 0xb43959e1 ? 1 : 0);  /* 0x1008d46d0 */
    uint64_t v9_46d8 = dispatch_table_101c3a668[((0xdba162e2 & ~ 0x1a366efdc) | (0x1a366efdc & ~ 0xdba162e2) * 0xf2a371bb >> 0x3d > 0xb43959e1 ? 1 : 0)];  /* 0x1008d46d8 */
    goto *(v9_46d8);  /* unresolved indirect jump */  /* 0x1008d46e0 */
    _objc_release(0xcade4ccd);  /* 0x1008d46e8 */
    _objc_release(r_456c);  /* 0x1008d46f0 */
    _objc_release(t_3e34);  /* 0x1008d46f8 */
    _objc_release(0x48e07731);  /* 0x1008d4700 */
    /* 0x1008d4704: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc28a2a5 + 0x20) = q0;  /* 0x1008d4708 */
    *(uint64_t *)(0xc28a2a5 + 0x28) = q0;  /* 0x1008d4708 */
    *(uint64_t *)(0xc28a2a5) = q0;  /* 0x1008d470c */
    *(uint64_t *)(0xc28a2a5 + 0x8) = q0;  /* 0x1008d470c */
    uint64_t v8_4744 = (0x1bb86d42 & ~ (0xb428832 / 0xe7dc2f45)) | (0xb428832 / 0xe7dc2f45) & ~ 0x1bb86d42 & 0xb6bdf700 & t_425c + (0x1bb86d42 & ~ (0xb428832 / 0xe7dc2f45)) | (0xb428832 / 0xe7dc2f45) & ~ 0x1bb86d42 & 0xb6bdf700 | t_425c;  /* 0x1008d4744 */
    _objc_release(0xcade4ccd);  /* 0x1008d475c */
    _objc_release(r_456c);  /* 0x1008d4764 */
    _objc_release(t_3e34);  /* 0x1008d476c */
    _objc_release(0x48e07731);  /* 0x1008d4774 */
    /* 0x1008d4778: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc28a2a5 + 0x20) = q0;  /* 0x1008d477c */
    *(uint64_t *)(0xc28a2a5 + 0x28) = q0;  /* 0x1008d477c */
    *(uint64_t *)(0xc28a2a5) = q0;  /* 0x1008d4780 */
    *(uint64_t *)(0xc28a2a5 + 0x8) = q0;  /* 0x1008d4780 */
    *(uint64_t *)(frame + 0x1bb4) = (v8_4744 < 0xb8fccc12 ? 1 : 0);  /* 0x1008d4784 */
    if ((v8_4744 < 0xb8fccc12 ) goto L_1008d4798;  /* 0x1008d4794 */
    goto L_1008d46e4;  /* 0x1008d4794 */
    uint64_t v8_47fc = ((0xfdf59ffb | ~ 0x5561b6c6) & 0x96069edd | 0x78f6ef1e | (0xfdf59ffb | ~ 0x5561b6c6) & ~ 0x96069edd > 0x1756c34b ? 1 : 0);  /* 0x1008d47fc */
    *(uint64_t *)(frame + 0x1b94) = v8_47fc;  /* 0x1008d4800 */
    goto *(dispatch_101c39f88[v8_47fc]);  /* table 101c39f88, 64 entries; first: 0x1008d4818, 0x1008d481c, 0x1008d481c, 0x1008d4888, 0x1008d4900, 0x1008d4900 ... */  /* 0x1008d4814 */
    _objc_retain(*(uint64_t *)(frame + 0x50));  /* 0x1008d4818 */
    uint64_t v8_4848 = (0x9ced865d | ~ 0x29422629 + 0x101d118f3) + 0x1 & ~ 0xc3980677 | ~ (0x9ced865d | ~ 0x29422629 + 0x101d118f3) + 0x1 | 0xc3980677;  /* 0x1008d4848 */
    /* 0x1008d4858: umull x8, w8, w9 */
    _objc_retain(0);  /* 0x1008d4870 */
    *(uint64_t *)(frame + 0x1b84) = ((v8_4848 >> 0x3f) < 0x2ce05350 ? 1 : 0);  /* 0x1008d4874 */
    if (((v8_4848 >> 0x3f) < 0x2ce05350 ) goto L_1008d4888;  /* 0x1008d4884 */
    goto L_1008d481c;  /* 0x1008d4884 */
    *(uint64_t *)(frame + 0x8) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1008d4890 */
    id r_48a0 = [0 countByEnumeratingWithState:0xc28a2a5 objects:*(uint64_t *)(frame + 0x20) count:0x10];  /* 0x1008d48a0 */
    *(uint64_t *)(frame + 0x48) = r_48a0;  /* 0x1008d48a4 */
    *(uint64_t *)(frame + 0x1b74) = 0x1;  /* 0x1008d48ec */
    goto L_1008d4900;  /* dispatch[1] */  /* 0x1008d48fc */
    /* 0x1008d492c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1b64) = 0x0;  /* 0x1008d4944 */
    goto L_1008d4958;  /* dispatch[0] */  /* 0x1008d4954 */
    /* 0x1008d498c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1b44) = ((0xf7476ce | ~ 0xb31d189e + 0xb31d189e) != 0x35a2e16d ? 1 : 0);  /* 0x1008d49c0 */
    uint64_t v15_49f8 = (0x8b066398 / 0xcc6d5251) + 0x73bd9511 - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) | ~ 0xe1277ac2 * (0x8b066398 / 0xcc6d5251) + 0x73bd9511 - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) & ~ 0xe1277ac2;  /* 0x1008d49f8 */
    uint64_t v14_4a04 = (0x8b066398 / 0xcc6d5251) + 0x73bd9511 - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) | 0xe1277ac2 madd (0x8b066398 / 0xcc6d5251) + 0x73bd9511 - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) & 0xe1277ac2;  /* 0x1008d4a04 */
    *(uint64_t *)(frame + 0x1b34) = ((v14_4a04 | 0x987767ea) madd (v14_4a04 & 0x987767ea) == 0x23abe19e ? 1 : 0);  /* 0x1008d4a28 */
    if (((v14_4a04 | 0x987767ea) madd (v14_4a04 & 0x987767ea) == 0x23abe19e ) goto L_1008d49d4;  /* 0x1008d4a38 */
    goto L_1008d4a3c;  /* 0x1008d4a38 */
    *(uint64_t *)(frame + 0x1b24) = (r_48a0 == 0x0 ? 1 : 0);  /* 0x1008d4a48 */
    if ((r_48a0 == 0x0 ) goto L_1008d4afc;  /* 0x1008d4a58 */
    goto L_1008d4a5c;  /* 0x1008d4a58 */
    /* 0x1008d4acc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1b14) = 0x1;  /* 0x1008d4ae4 */
    goto L_1008d680c;  /* dispatch[1] */  /* 0x1008d4af8 */
    *(uint64_t *)(frame + 0x1384) = 0;  /* 0x1008d4b04 */
    goto *(0x8008d9ad008d4b24);  /* unresolved indirect jump */  /* 0x1008d4b18 */
    _objc_release(((v8_4848 >> 0x3f) < 0x2ce05350 ? 1 : 0));  /* 0x1008d4b20 */
    _objc_release(((v8_4848 >> 0x3f) < 0x2ce05350 ? 1 : 0));  /* 0x1008d4b74 */
    *(uint64_t *)(frame + 0x1374) = ((0xffffffff5d7dfffb & ~ 0xe5e2cf07 - 0xffffffff161d30f7) | 0x6b8dc7f2 > 0x264920b1 ? 1 : 0);  /* 0x1008d4b78 */
    if (((0xffffffff5d7dfffb & ~ 0xe5e2cf07 - 0xffffffff161d30f7) | 0x6b8dc7f2 > 0x264920b1 ) goto L_1008d4b8c;  /* 0x1008d4b88 */
    goto L_1008d4b24;  /* 0x1008d4b88 */
    uint64_t v10_4bc8 = 0x35fbe909 & ~ (0x1ddedfab & ~ (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) | (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd & ~ 0x1ddedfab;  /* 0x1008d4bc8 */
    uint64_t v11_4bcc = (0x1ddedfab & ~ (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) | (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd & ~ 0x1ddedfab & ~ 0x35fbe909;  /* 0x1008d4bcc */
    uint64_t v11_4bd4 = (0x1ddedfab & ~ (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) | (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd & ~ 0x1ddedfab & 0x35fbe909;  /* 0x1008d4bd4 */
    uint64_t v8_4bd8 = (0x1ddedfab & ~ (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) | (0x21770135 / 0x1a1afe17) * 0xb5f1d8cd & ~ 0x1ddedfab | 0x35fbe909;  /* 0x1008d4bd8 */
    *(uint64_t *)(frame + 0x1354) = ((v8_4bd8 madd v11_4bd4) < 0x70c577fc ? 1 : 0);  /* 0x1008d4bf0 */
    if (((v8_4bd8 madd v11_4bd4) < 0x70c577fc ) goto L_1008d4e5c;  /* 0x1008d4c04 */
    goto L_1008d4e50;  /* 0x1008d4c04 */
    uint64_t v10_4c6c = ((0x57068e24 | ~ (0xaf053b62 | ~ 0x7c304930)) + 0x2b53579 - (0x57068e24 | ~ (0xaf053b62 | ~ 0x7c304930)) & 0x2b53579 < 0x2d9675e9 ? 1 : 0);  /* 0x1008d4c6c */
    *(uint64_t *)(frame + 0x1594) = v10_4c6c;  /* 0x1008d4c70 */
    uint64_t v14_4cbc = (0x2fd6d40b & ~ (0x7f98567 / 0x3153ad46) | 0x6f6e7cb7 madd (0x7f98567 / 0x3153ad46) & 0x6f6e7cb7) | (0x7f98567 / 0x3153ad46) | 0x6f6e7cb7 madd (0x7f98567 / 0x3153ad46) & 0x6f6e7cb7 & ~ 0x2fd6d40b;  /* 0x1008d4cbc */
    *(uint64_t *)(frame + 0x1584) = ((v14_4cbc * 0xd54ae794) < 0xe4718297 ? 1 : 0);  /* 0x1008d4ccc */
    if (((v14_4cbc * 0xd54ae794) < 0xe4718297 ) goto L_1008d4c8c;  /* 0x1008d4cdc */
    goto L_1008d5978;  /* 0x1008d4cdc */
    uint64_t v10_4d50 = ((0x2c5e8a00 | (0xac5e8a9b & ~ 0x7cbcffb8)) ^ (0x4bf0ce00 | (0xcbf0cfa1 & ~ 0x7cbcffb8)) | 0x1000800 & 0x85080a00 > 0xb95ca0e9 ? 1 : 0);  /* 0x1008d4d50 */
    *(uint64_t *)(frame + 0x1184) = v10_4d50;  /* 0x1008d4d54 */
    /* 0x1008d4d7c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1174) = ((0xff4bfbfd & ~ 0x6d4bd9c5) != 0x8614cd94 ? 1 : 0);  /* 0x1008d4d9c */
    if (((0xff4bfbfd & ~ 0x6d4bd9c5) != 0x8614cd94 ) goto L_1008d4db0;  /* 0x1008d4dac */
    goto L_1008d4d70;  /* 0x1008d4dac */
    uint64_t t_4db8 = sub_1001b04a0(((0xffffffff5d7dfffb & ~ 0xe5e2cf07 - 0xffffffff161d30f7) | 0x6b8dc7f2 > 0x264920b1 ? 1 : 0) + 0x366, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d4db8 */
    uint64_t t_4dc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4db8);  /* 0x1008d4dc0 */
    uint64_t v10_4e38 = ((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) | (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a & ~ 0xfdf4fea0 > 0x7a5abafe ? 1 : 0);  /* 0x1008d4e38 */
    *(uint64_t *)(frame + 0x1154) = v10_4e38;  /* 0x1008d4e3c */
    goto *(dispatch_101c3a638[v10_4e38]);  /* table 101c3a638, 64 entries; first: 0x1008d69bc, 0x1008d69b8, 0x1008d69b8, 0x1008d62c8, 0x1008d4678, 0x1008d4678 ... */  /* 0x1008d4e4c */
    /* 0x1008d4e50: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) + 0x20) = q0;  /* 0x1008d4e54 */
    *(uint64_t *)((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) + 0x28) = q0;  /* 0x1008d4e54 */
    *(uint64_t *)(0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) = q0;  /* 0x1008d4e58 */
    *(uint64_t *)((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) + 0x8) = q0;  /* 0x1008d4e58 */
    /* 0x1008d4eb0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) = q0;  /* 0x1008d4eb4 */
    *(uint64_t *)((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) + 0x8) = q0;  /* 0x1008d4eb4 */
    *(uint64_t *)((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) + 0x20) = q0;  /* 0x1008d4eb8 */
    *(uint64_t *)((0xfdf4fea0 & ~ (0x2cb274e2 & ~ 0x3e25358e) - 0x2824358a) + 0x28) = q0;  /* 0x1008d4eb8 */
    *(uint64_t *)(frame + 0x1344) = 0x1;  /* 0x1008d4ebc */
    goto L_1008d4ed0;  /* dispatch[1] */  /* 0x1008d4ecc */
    *(uint64_t *)(frame + 0x1324) = ((0xaa384167 / 0x3613be20) ^ 0x2102c161 | 0x98b82a1c != 0x3f786228 ? 1 : 0);  /* 0x1008d4f20 */
    *(uint64_t *)(frame + 0x1314) = 0x1;  /* 0x1008d4f4c */
    goto L_1008d4f60;  /* dispatch[1] */  /* 0x1008d4f5c */
    uint64_t t_4f68 = sub_1001b04a0(0x1018e0b0b, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d4f68 */
    uint64_t t_4f70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f68);  /* 0x1008d4f70 */
    /* 0x1008d4fd4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1304) = 0x1;  /* 0x1008d4fec */
    uint64_t v14_503c = ((0x59d84736 / 0xd92e6d5e) | 0xb7fb0398 madd (0x59d84736 / 0xd92e6d5e) & 0xb7fb0398 & 0x987b8726 - 0x728849c3 < 0x195bf278 ? 1 : 0);  /* 0x1008d503c */
    *(uint64_t *)(frame + 0x12f4) = v14_503c;  /* 0x1008d5040 */
    goto *(dispatch_101c3a528[v14_503c]);  /* table 101c3a528, 64 entries; first: 0x1008d5054, 0x1008d5008, 0x1008d655c, 0x1008d6558, 0x1008d6558, 0x1008d65d4 ... */  /* 0x1008d5050 */
    *(uint64_t *)(frame + 0x12d4) = 0x0;  /* 0x1008d50ac */
    goto L_1008d655c;  /* dispatch[0] */  /* 0x1008d50bc */
    /* 0x1008d5100: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xd44) = ((0x0 & ~ 0xcb5251e6) << 0x1 - 0xcb5251e6 != 0xa9e97989 ? 1 : 0);  /* 0x1008d513c */
    uint64_t v15_5184 = (0x10673d40 & ~ (0xd8920a79 / 0x8e12eed6)) | (0xd8920a79 / 0x8e12eed6) & ~ 0x10673d40 ^ (0x10673d40 & ~ 0xa7071ef2) | (0xa7071ef2 & ~ 0x10673d40);  /* 0x1008d5184 */
    /* 0x1008d5190: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xd34) = ((v15_5184 | ~ (0xd8920a79 / 0x8e12eed6) | ~ 0xa7071ef2) >> 0x3e + 0xfa54377 < 0xd435b582 ? 1 : 0);  /* 0x1008d51a4 */
    uint64_t v15_51ac = dispatch_table_101c3a948[((v15_5184 | ~ (0xd8920a79 / 0x8e12eed6) | ~ 0xa7071ef2) >> 0x3e + 0xfa54377 < 0xd435b582 ? 1 : 0)];  /* 0x1008d51ac */
    goto *(v15_51ac);  /* unresolved indirect jump */  /* 0x1008d51b4 */
    *(uint64_t *)(frame + 0x30) = 0xdaabdb9c12e901e1;  /* 0x1008d51bc */
    /* 0x1008d521c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ad4) = ((0x5375be10 / 0xdeeb93dc) & 0x593cdd2b + 0x32568e49 >> 0x3b > 0xa7bde5bc ? 1 : 0);  /* 0x1008d523c */
    /* 0x1008d5284: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1ac4) = ((0xba2f458a / 0x17f57ab7 + 0xf133b052) >> 0x3e < 0xc794955d ? 1 : 0);  /* 0x1008d5294 */
    if (((0xba2f458a / 0x17f57ab7 + 0xf133b052) >> 0x3e < 0xc794955d ) goto L_1008d1b48;  /* 0x1008d52a4 */
    goto L_1008d5274;  /* 0x1008d52a4 */
    _objc_release(0x1e8e6389);  /* 0x1008d52b0 */
L_1008d52b4:;
    uint64_t v8_52e0 = (0x5b0ec36d & ~ 0xfbb35d36) - (0xfbb35d36 & ~ 0x5b0ec36d) + (0x5b0ec36d & ~ 0xfbb35d36) - (0xfbb35d36 & ~ 0x5b0ec36d) & 0xc0a39c7 - 0xc0a39c7;  /* 0x1008d52e0 */
    *(uint64_t *)(frame + 0x1684) = ((v8_52e0 & 0x58a95928) + (v8_52e0 | 0x58a95928) != 0xfab52496 ? 1 : 0);  /* 0x1008d5308 */
    if (((v8_52e0 & 0x58a95928) + (v8_52e0 | 0x58a95928) != 0xfab52496 ) goto L_1008d5ff4;  /* 0x1008d5318 */
    goto L_1008d5fec;  /* 0x1008d5318 */
    *(uint64_t *)(frame + 0x1c44) = ((0x3868314078dfca09 | ~ 0x610bc629) & 0x3868314079dfce29 != 0x2420918a ? 1 : 0);  /* 0x1008d5374 */
    if (((0x3868314078dfca09 | ~ 0x610bc629) & 0x3868314079dfce29 != 0x2420918a ) goto L_1008d538c;  /* 0x1008d5384 */
    goto L_1008d5388;  /* 0x1008d5384 */
    *(uint64_t *)(frame + 0x1c34) = ((0x75c82893 / 0xf49c0945) | 0x452a793a madd (0x75c82893 / 0xf49c0945) & 0x452a793a != 0x4afde135 ? 1 : 0);  /* 0x1008d53d4 */
    uint64_t v9_53dc = dispatch_table_101c39f18[((0x75c82893 / 0xf49c0945) | 0x452a793a madd (0x75c82893 / 0xf49c0945) & 0x452a793a != 0x4afde135 ? 1 : 0)];  /* 0x1008d53dc */
    goto *(v9_53dc);  /* unresolved indirect jump */  /* 0x1008d53e4 */
    *(uint64_t *)(frame + 0x1c14) = 0x1;  /* 0x1008d542c */
    goto L_1008d68e8;  /* dispatch[1] */  /* 0x1008d543c */
    *(uint64_t *)(frame + 0x1d34) = ((0x3611e8865b55e56 & ~ (dispatch_table_101c39f28[0x1] ^ 0x3611e8865b55e56)) > 0x7e304124 ? 1 : 0);  /* 0x1008d549c */
    uint64_t v10_54a4 = dispatch_table_101c39e78[((0x3611e8865b55e56 & ~ (dispatch_table_101c39f28[0x1] ^ 0x3611e8865b55e56)) > 0x7e304124 ? 1 : 0)];  /* 0x1008d54a4 */
    goto *(v10_54a4);  /* unresolved indirect jump */  /* 0x1008d54ac */
    uint64_t t_54bc = sub_1001b04a0(0xecfb5951, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d54bc */
    uint64_t t_54c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_54bc);  /* 0x1008d54c4 */
    *(uint64_t *)(frame + 0x88) = t_54c4;  /* 0x1008d54c8 */
    /* 0x1008d551c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1d14) = ((0x5fbe61f0 & ~ 0x43701a2d) | (0x43701a2d & ~ 0x5fbe61f0) madd 0x528e72c6 >> 0x3e == 0x88e615d9 ? 1 : 0);  /* 0x1008d5534 */
    uint64_t v11_553c = dispatch_table_101c39e88[((0x5fbe61f0 & ~ 0x43701a2d) | (0x43701a2d & ~ 0x5fbe61f0) madd 0x528e72c6 >> 0x3e == 0x88e615d9 ? 1 : 0)];  /* 0x1008d553c */
    goto *(v11_553c);  /* unresolved indirect jump */  /* 0x1008d5544 */
    /* 0x1008d5590: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1744) = ((0x75a7b9dc & ~ 0x5d28e36a) | ~ (0x75a7b9dc | ~ 0x5d28e36a) != 0x751f03bd ? 1 : 0);  /* 0x1008d55c8 */
    *(uint64_t *)(frame + 0x1734) = ((0xc8ec6d33 / 0x1bb27ef9) & ~ (0xb2f71cac ^ (0xc8ec6d33 / 0x1bb27ef9)) | 0xcd84f19f + 0xfba7c2bc > 0x5800060d ? 1 : 0);  /* 0x1008d5608 */
    uint64_t v14_5610 = dispatch_table_101c3a2c8[((0xc8ec6d33 / 0x1bb27ef9) & ~ (0xb2f71cac ^ (0xc8ec6d33 / 0x1bb27ef9)) | 0xcd84f19f + 0xfba7c2bc > 0x5800060d ? 1 : 0)];  /* 0x1008d5610 */
    goto *(v14_5610);  /* unresolved indirect jump */  /* 0x1008d5618 */
    *(uint64_t *)(frame + 0x11d4) = ((0x1f195479eff7f99f | ~ 0xb2f71cac) == 0xc395543f ? 1 : 0);  /* 0x1008d565c */
    if (((0x1f195479eff7f99f | ~ 0xb2f71cac) == 0xc395543f ) goto L_1008d5d10;  /* 0x1008d566c */
    goto L_1008d5d68;  /* 0x1008d566c */
    _objc_release(0x1e8e6389);  /* 0x1008d5674 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008d56c4;  /* 0x1008d568c */
L_1008d5690:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1008d56c0;  /* 0x1008d56b8 */
L_1008d56bc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1008d56bc */
L_1008d56c0:;
    goto L_1018dad84;  /* 0x1008d56c0 */
L_1008d56c4:;
    ___stack_chk_fail(t_54c4, 0x81, 0xc28a2a5);  /* 0x1008d56c4 */
    *(uint64_t *)(frame + 0x1cd4) = 0x1;  /* 0x1008d5738 */
    goto L_1008d5754;  /* dispatch[1] */  /* 0x1008d574c */
    *(uint64_t *)(0x9b225d49 + 0x10) = t_54c4;  /* 0x1008d5750 */
    uint64_t v11_5780 = (0xcd214748 | ~ 0x9b645588 + 0x179e94951) + 0x1 | ~ 0x91788c7e * (0xcd214748 | ~ 0x9b645588 + 0x179e94951) + 0x1 & ~ 0x91788c7e;  /* 0x1008d5780 */
    uint64_t v10_578c = (0xcd214748 | ~ 0x9b645588 + 0x179e94951) + 0x1 | 0x91788c7e madd (0xcd214748 | ~ 0x9b645588 + 0x179e94951) + 0x1 & 0x91788c7e;  /* 0x1008d578c */
    /* 0x1008d5798: umull x10, w10, w11 */
    *(uint64_t *)(0x9b225d49 + 0x10) = t_54c4;  /* 0x1008d57b0 */
    *(uint64_t *)(frame + 0x1cc4) = ((v10_578c >> 0x3c) != 0x9a99f229 ? 1 : 0);  /* 0x1008d57b4 */
    if (((v10_578c >> 0x3c) != 0x9a99f229 ) goto L_1008d57c8;  /* 0x1008d57c4 */
    goto L_1008d5754;  /* 0x1008d57c4 */
    uint64_t t_57d4 = sub_1001b04a0(0xecfb59d2, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d57d4 */
    uint64_t t_57dc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_57d4);  /* 0x1008d57dc */
    *(uint64_t *)(frame + 0x1cb4) = 0x0;  /* 0x1008d5834 */
    goto L_1008d5850;  /* dispatch[0] */  /* 0x1008d584c */
    *(uint64_t *)(frame + 0x1ca4) = 0x0;  /* 0x1008d588c */
    goto L_1008d30a4;  /* dispatch[0] */  /* 0x1008d589c */
    *(uint64_t *)(frame + 0x1654) = 0x0;  /* 0x1008d58e4 */
    goto L_1008d5904;  /* dispatch[0] */  /* 0x1008d58f8 */
    _objc_release(t_57dc);  /* 0x1008d5900 */
    /* 0x1008d5938: umull x8, w8, w9 */
    _objc_release(t_57dc);  /* 0x1008d5954 */
    *(uint64_t *)(frame + 0x1644) = ((0xdf5a4b14 & ~ 0xe10c2c57) * 0xb9fb08fa >> 0x39 > 0x39929eec ? 1 : 0);  /* 0x1008d5958 */
    if (((0xdf5a4b14 & ~ 0xe10c2c57) * 0xb9fb08fa >> 0x39 > 0x39929eec ) goto L_1008d5904;  /* 0x1008d5968 */
    goto L_1008d596c;  /* 0x1008d5968 */
    _objc_release(0x17435b51);  /* 0x1008d5970 */
    goto L_1008d423c;  /* 0x1008d5974 */
L_1008d5978:;
    uint64_t v8_59fc = ((0xbfa94094f29509bc & ~ 0xbfa94094bbee0d27) + (0x328835a6 | ~ (0xbfa94094f29509bc & ~ 0xbfa94094bbee0d27)) + 0x1 > 0x33b693e4 ? 1 : 0);  /* 0x1008d59fc */
    *(uint64_t *)(frame + 0xd84) = v8_59fc;  /* 0x1008d5a00 */
    goto *(dispatch_101c3a918[v8_59fc]);  /* table 101c3a918, 64 entries; first: 0x1008d6068, 0x1008d6060, 0x1008d6060, 0x1008d3a20, 0x1008d515c, 0x1008d515c ... */  /* 0x1008d5a14 */
    *(uint64_t *)(frame + 0x11a4) = ((0x5199adac6adf1a7e & dispatch_table_101c3a918[v8_59fc]) == 0xebbb57ad ? 1 : 0);  /* 0x1008d5a4c */
    if (((0x5199adac6adf1a7e & dispatch_table_101c3a918[v8_59fc]) == 0xebbb57ad ) goto L_1008d5a18;  /* 0x1008d5a5c */
    goto L_1008d4ce0;  /* 0x1008d5a5c */
    *(uint64_t *)(frame + 0x1244) = 0x1;  /* 0x1008d5abc */
    /* 0x1008d5aec: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x1234) = ((0x5ba1e40c | ~ 0x0 + 0x0) madd 0xb26de378 != 0x7655554d ? 1 : 0);  /* 0x1008d5b08 */
    if (((0x5ba1e40c | ~ 0x0 + 0x0) madd 0xb26de378 != 0x7655554d ) goto L_1008d5b1c;  /* 0x1008d5b18 */
    goto L_1008d5ae0;  /* 0x1008d5b18 */
    uint64_t t_5b24 = sub_1001b04a0(0xa65d9ae9, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d5b24 */
    uint64_t t_5b2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5b24);  /* 0x1008d5b2c */
    /* 0x1008d5b94: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1214) = ((0x1a3e6978452f546 & ~ 0x6fcae5a9) - (0x6fcae5a9 & ~ 0x1a3e6978452f546) >> 0x3c < 0x87add958 ? 1 : 0);  /* 0x1008d5bac */
    uint64_t v12_5bb4 = dispatch_table_101c3a5b8[((0x1a3e6978452f546 & ~ 0x6fcae5a9) - (0x6fcae5a9 & ~ 0x1a3e6978452f546) >> 0x3c < 0x87add958 ? 1 : 0)];  /* 0x1008d5bb4 */
    *(uint64_t *)(frame + 0x78) = t_5b2c;  /* 0x1008d5bc0 */
    goto *(v12_5bb4);  /* unresolved indirect jump */  /* 0x1008d5bc8 */
    *(uint64_t *)(frame + 0x1204) = ((0xdfb3c8bb & ~ 0xf15b77ab) < 0xc54fefbf ? 1 : 0);  /* 0x1008d5c04 */
    if (((0xdfb3c8bb & ~ 0xf15b77ab) < 0xc54fefbf ) goto L_1008d5c68;  /* 0x1008d5c14 */
    goto L_1008d5c18;  /* 0x1008d5c14 */
    *(uint64_t *)(frame + 0x1204) = ((0xdfb3c8bb & ~ 0xf15b77ab) < 0xc54fefbf ? 1 : 0);  /* 0x1008d5c54 */
    if (((0xdfb3c8bb & ~ 0xf15b77ab) < 0xc54fefbf ) goto L_1008d5c68;  /* 0x1008d5c64 */
    goto L_1008d5c18;  /* 0x1008d5c64 */
    uint64_t t_5c74 = sub_1001b04a0(0xa65d9b6a, 0x81, 0xc28a2a5, *(uint64_t *)(frame + 0x20), 0x10, a5);  /* 0x1008d5c74 */
    uint64_t t_5c7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5c74);  /* 0x1008d5c7c */
    *(uint64_t *)(frame + 0x11e4) = ((0x2568 | (0x9c5df769 & ~ 0x9408e569)) ^ 0xc36a8337 < 0xb90b46c2 ? 1 : 0);  /* 0x1008d5cf4 */
    if (((0x2568 | (0x9c5df769 & ~ 0x9408e569)) ^ 0xc36a8337 < 0xb90b46c2 ) goto L_1008d5d10;  /* 0x1008d5d0c */
    goto L_1008d561c;  /* 0x1008d5d0c */
    *(uint64_t *)(frame + 0x11d4) = ((0x1f195479fff75bdf | ~ 0xb463ea21) == 0xc395543f ? 1 : 0);  /* 0x1008d5d54 */
    if (((0x1f195479fff75bdf | ~ 0xb463ea21) == 0xc395543f ) goto L_1008d5d10;  /* 0x1008d5d64 */
    goto L_1008d5d68;  /* 0x1008d5d64 */
    *(uint64_t *)(frame + 0x11b4) = ((0x1efdff7ee & ~ 0xf0125459) != 0xeb767b87 ? 1 : 0);  /* 0x1008d5dc4 */
    if (((0x1efdff7ee & ~ 0xf0125459) != 0xeb767b87 ) goto L_1008d5a18;  /* 0x1008d5dd4 */
    goto L_1008d5a18;  /* 0x1008d5dd4 */
    *(uint64_t *)(frame + 0xba4) = 0;  /* 0x1008d5df4 */
    goto *(0x8008d9ad008d38c8);  /* unresolved indirect jump */  /* 0x1008d5e04 */
    *(uint64_t *)(frame + 0xf24) = ((0x8a424380 & ~ 0x8008d9ad008d38c8) | ~ 0x8008d9ad8acf7bc8 >= 0xdf13918b ? 1 : 0);  /* 0x1008d5e74 */
    if (((0x8a424380 & ~ 0x8008d9ad008d38c8) | ~ 0x8008d9ad8acf7bc8 >= 0xdf13918b ) goto L_1008d323c;  /* 0x1008d5e84 */
    goto L_1008d5e08;  /* 0x1008d5e84 */
    uint64_t v11_5ed4 = (0xf8b8dbfd & ~ 0xb99cb6b0) | (0xb99cb6b0 & ~ 0xf8b8dbfd) & ~ 0x53c0d878 - (0x53c0d878 & ~ (0xf8b8dbfd & ~ 0xb99cb6b0) | (0xb99cb6b0 & ~ 0xf8b8dbfd));  /* 0x1008d5ed4 */
    *(uint64_t *)(frame + 0x14a4) = ((v11_5ed4 | 0xfc9863b2) & ~ (v11_5ed4 ^ 0xfc9863b2) & 0x2853c2d4 == 0x74815209 ? 1 : 0);  /* 0x1008d5f08 */
    uint64_t v15_5f44 = (0xbef5bf7f & ~ 0xa4006779) - (0xa4006779 & ~ 0xbef5bf7f) | ~ 0x91f00104 & (0xbef5bf7f & ~ 0xa4006779) - (0xa4006779 & ~ 0xbef5bf7f) | 0x91f00104;  /* 0x1008d5f44 */
    *(uint64_t *)(frame + 0x1494) = ((v15_5f44 - 0x6d739cb2) + 0x104c3f4b8 > 0x2b88fb8d ? 1 : 0);  /* 0x1008d5f58 */
    if (((v15_5f44 - 0x6d739cb2) + 0x104c3f4b8 > 0x2b88fb8d ) goto L_1008d5f20;  /* 0x1008d5f68 */
    goto L_1008d2fdc;  /* 0x1008d5f68 */
    uint64_t v8_5fbc = (0x9ce4174d | ~ 0x76175da3 + 0x98bce6ed) & ~ 0xd4a2d2fd | ~ (0x9ce4174d | ~ 0x76175da3 + 0x98bce6ed) | ~ 0xd4a2d2fd & 0x7a23a584;  /* 0x1008d5fbc */
    *(uint64_t *)(frame + 0x1bc4) = (v8_5fbc < 0xfe01f591 ? 1 : 0);  /* 0x1008d5fd0 */
    if ((v8_5fbc < 0xfe01f591 ) goto L_1008d4710;  /* 0x1008d5fe8 */
    goto L_1008d46e4;  /* 0x1008d5fe8 */
    _objc_release(0x6633d07d);  /* 0x1008d5ff0 */
    /* 0x1008d6010: umull x8, w8, w9 */
    /* 0x1008d602c: umull x8, w8, w9 */
    _objc_release(0x6633d07d);  /* 0x1008d6048 */
    *(uint64_t *)(frame + 0x1674) = 0x1;  /* 0x1008d604c */
    goto L_1008d3924;  /* dispatch[1] */  /* 0x1008d605c */
    _objc_release(0x4feb72a8);  /* 0x1008d6064 */
    _objc_release(0x4feb72a8);  /* 0x1008d60b4 */
    *(uint64_t *)(frame + 0xd74) = ((0x1 & ~ 0x352ed5d1) | (0x352ed5d1 & ~ 0x1) ^ (0x1 & ~ 0x6633d07d) | (0x6633d07d & ~ 0x1) < 0xed1ea39e ? 1 : 0);  /* 0x1008d60b8 */
    uint64_t v8_60c0 = dispatch_table_101c3a928[((0x1 & ~ 0x352ed5d1) | (0x352ed5d1 & ~ 0x1) ^ (0x1 & ~ 0x6633d07d) | (0x6633d07d & ~ 0x1) < 0xed1ea39e ? 1 : 0)];  /* 0x1008d60c0 */
    goto *(v8_60c0);  /* unresolved indirect jump */  /* 0x1008d60c8 */
    *(uint64_t *)(frame + 0x1094) = ((0x124a9ba56 | v8_60c0) madd (0x124a9ba56 & v8_60c0) & 0xd7abf945 < 0xffd38234 ? 1 : 0);  /* 0x1008d6120 */
    if (((0x124a9ba56 | v8_60c0) madd (0x124a9ba56 & v8_60c0) & 0xd7abf945 < 0xffd38234 ) goto L_1008d0470;  /* 0x1008d6130 */
    goto L_1008d60cc;  /* 0x1008d6130 */
    *(uint64_t *)(frame + 0xf54) = 0;  /* 0x1008d6164 */
    goto *(0x8008d9ad008d6178);  /* unresolved indirect jump */  /* 0x1008d6174 */
    *(uint64_t *)(frame + 0x20) = (frame + 0xf80) - 0x40 - 0x80 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80;  /* 0x1008d6178 */
    /* 0x1008d61a0: umull x10, w9, w10 */
    /* 0x1008d61b8: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0xf34) = 0x0;  /* 0x1008d61f0 */
    goto L_1008d5e08;  /* dispatch[0] */  /* 0x1008d6200 */
    id r_6218 = objc_msgSend(0, 0x1);  /* 0x1008d6218 */
    uint64_t t_6220 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6218);  /* 0x1008d6220 */
    *(uint64_t *)(frame + 0x50) = t_6220;  /* 0x1008d6224 */
    /* 0x1008d6278: umull x8, w8, w9 */
    uint64_t v8_628c = ((0x149d79cc / 0x4c6f50d) ^ 0x89df8b05 | 0xcc8a8201 madd (0x149d79cc / 0x4c6f50d) ^ 0x89df8b05 & 0xcc8a8201 >> 0x3e < 0xbbd555b1 ? 1 : 0);  /* 0x1008d628c */
    *(uint64_t *)(frame + 0x1bf4) = v8_628c;  /* 0x1008d6290 */
    goto *(dispatch_101c39f48[v8_628c]);  /* table 101c39f48, 64 entries; first: 0x1008d62a4, 0x1008d62ac, 0x1008d5f6c, 0x1008d62ac, 0x1008d46e4, 0x1008d4710 ... */  /* 0x1008d62a0 */
    _objc_release(0x4feb72a8);  /* 0x1008d62a8 */
    _objc_release(0x4feb72a8);  /* 0x1008d62b0 */
    *(uint64_t *)(frame + 0x1be4) = 0;  /* 0x1008d62b4 */
    goto *(0x8008d9ad008d5f6c);  /* unresolved indirect jump */  /* 0x1008d62c4 */
    *(uint64_t *)(frame + 0x1124) = ((0xb32e9790 | ~ 0x7f52619a) | ~ 0xff7ef79a - 0x7cb4d771 - 0x1edda0af + 0x7cb4d771 ^ 0xfeb805f0 < 0xf32d3b93 ? 1 : 0);  /* 0x1008d6330 */
    uint64_t v9_6338 = dispatch_table_101c3a658[((0xb32e9790 | ~ 0x7f52619a) | ~ 0xff7ef79a - 0x7cb4d771 - 0x1edda0af + 0x7cb4d771 ^ 0xfeb805f0 < 0xf32d3b93 ? 1 : 0)];  /* 0x1008d6338 */
    goto *(v9_6338);  /* unresolved indirect jump */  /* 0x1008d6340 */
    uint64_t v11_638c = ((0x7d120645 & ~ 0x4aa4e35f - 0xb4c8eb5f) - 0xc5182e8a - 0x101c3a658 + 0xc5182e8a | v9_6338 + 0xfba12699 < 0xc9121e26 ? 1 : 0);  /* 0x1008d638c */
    *(uint64_t *)(frame + 0x1d04) = v11_638c;  /* 0x1008d6390 */
    goto *(dispatch_101c39e98[v11_638c]);  /* table 101c39e98, 64 entries; first: 0x1008d6344, 0x1008d56c8, 0x1008d5750, 0x1008d5754, 0x1008d5754, 0x1008d57c8 ... */  /* 0x1008d63a0 */
    *(uint64_t *)(frame + 0x1004) = 0x1;  /* 0x1008d63f4 */
    goto L_1008d6440;  /* dispatch[1] */  /* 0x1008d643c */
    uint64_t v12_6464 = (0x5f6dcbce / 0xc2969351) | 0x621b73a2 + (0xf81b7b66 & ~ (0x5f6dcbce / 0xc2969351) | 0x621b73a2 ^ 0xf81b7b66 - 0xf81b7b66);  /* 0x1008d6464 */
    *(uint64_t *)(frame + 0xff4) = ((v12_6464 | 0x36e4ddbd) == 0xac49fa5f ? 1 : 0);  /* 0x1008d6480 */
    if (((v12_6464 | 0x36e4ddbd) == 0xac49fa5f ) goto L_1008d6440;  /* 0x1008d6490 */
    goto L_1008d059c;  /* 0x1008d6490 */
    /* 0x1008d64c8: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x1024) = 0x1;  /* 0x1008d64e4 */
    goto L_1008d63a4;  /* dispatch[1] */  /* 0x1008d64f4 */
    /* 0x1008d6524: umull x9, w9, w10 */
    uint64_t v9_6530 = (0xcfaa31e / 0x182d5d55) & 0x8046a888 >> 0x3 >> 0x34 & ~ (0x8008d9ad008d061c ^ (0xcfaa31e / 0x182d5d55) & 0x8046a888 >> 0x3 >> 0x34);  /* 0x1008d6530 */
    *(uint64_t *)(frame + 0x1c64) = (v9_6530 == 0xa71be768 ? 1 : 0);  /* 0x1008d6544 */
    if ((v9_6530 == 0xa71be768 ) goto L_1008d64f8;  /* 0x1008d6554 */
    goto L_1008d531c;  /* 0x1008d6554 */
    uint64_t v11_6584 = (0xb6ca50c0 | ~ (dispatch_table_101c39ef8[(v9_6530 == 0xa71be768 ? 1 : 0)])) * (0xb6ca50c0 & ~ (dispatch_table_101c39ef8[(v9_6530 == 0xa71be768 ? 1 : 0)]));  /* 0x1008d6584 */
    uint64_t v10_6590 = (0xb6ca50c0 | (dispatch_table_101c39ef8[(v9_6530 == 0xa71be768 ? 1 : 0)])) madd (0xb6ca50c0 & (dispatch_table_101c39ef8[(v9_6530 == 0xa71be768 ? 1 : 0)]));  /* 0x1008d6590 */
    *(uint64_t *)(frame + 0x12c4) = ((v10_6590 + 0xc3e1897c) & 0x6b50b7fc > 0x2ff95202 ? 1 : 0);  /* 0x1008d65c0 */
    if (((v10_6590 + 0xc3e1897c) & 0x6b50b7fc > 0x2ff95202 ) goto L_1008d65d4;  /* 0x1008d65d0 */
    goto L_1008d6558;  /* 0x1008d65d0 */
    uint64_t v10_666c = (0x890a4fdf & ~ 0x378d3d8832aedf77) | (0x378d3d8832aedf77 & ~ 0x890a4fdf) ^ 0xa74c11ea | ~ (0x378d3d8832aedf77 | ~ 0x2e465e35);  /* 0x1008d666c */
    *(uint64_t *)(frame + 0x12a4) = (v10_666c < 0xec9f73b8 ? 1 : 0);  /* 0x1008d6680 */
    *(uint64_t *)(frame + 0x1294) = 0x1;  /* 0x1008d66c4 */
    goto L_1008d4248;  /* dispatch[1] */  /* 0x1008d66d4 */
    _objc_release(0xeab279c7);  /* 0x1008d66dc */
    _objc_release(0xfa987b4a);  /* 0x1008d66e4 */
    uint64_t v8_6728 = (0x785d32f3 & ~ (0x6e3259b2 & ~ 0x1cee2ca9 - 0x6e3259b2 + 0x72dc751b) | 0x1d00a363) | (0x6e3259b2 & ~ 0x1cee2ca9 - 0x6e3259b2 + 0x72dc751b) | 0x1d00a363 & ~ 0x785d32f3;  /* 0x1008d6728 */
    uint64_t v8_6738 = (v8_6728 ^ (0x785d32f3 & ~ 0xae86b457) | (0xae86b457 & ~ 0x785d32f3)) | ~ (0x6e3259b2 & ~ 0x1cee2ca9 - 0x6e3259b2 + 0x72dc751b) | 0x1d00a363 | ~ 0xae86b457;  /* 0x1008d6738 */
    uint64_t v8_6760 = (0x3e2ef8e6 & ~ v8_6738) | (v8_6738 & ~ 0x3e2ef8e6) ^ (0x3e2ef8e6 & ~ 0x91ae0f1e) | (0x91ae0f1e & ~ 0x3e2ef8e6) | ~ (v8_6738 | ~ 0x91ae0f1e);  /* 0x1008d6760 */
    _objc_release(0xeab279c7);  /* 0x1008d6778 */
    _objc_release(0xfa987b4a);  /* 0x1008d6780 */
    *(uint64_t *)(frame + 0x824) = (v8_6760 != 0x1bf2dfda ? 1 : 0);  /* 0x1008d6784 */
    if ((v8_6760 != 0x1bf2dfda ) goto L_1008d5670;  /* 0x1008d6794 */
    goto L_1008d66d8;  /* 0x1008d6794 */
    _objc_release((v8_6760 != 0x1bf2dfda ? 1 : 0));  /* 0x1008d679c */
    /* 0x1008d67c0: eon w8, w8, w20 */
    /* 0x1008d67d8: umull x8, w8, w9 */
    _objc_release((v8_6760 != 0x1bf2dfda ? 1 : 0));  /* 0x1008d67f4 */
    *(uint64_t *)(frame + 0xda4) = ((0xa7e61478 | ~ 0x91ae0f1e) & ~ 0x3e2ef8e6 << 0x1 - (0xa7e61478 | ~ 0x91ae0f1e) >> 0x3b < 0xadd8154d ? 1 : 0);  /* 0x1008d67f8 */
    uint64_t v8_6800 = dispatch_table_101c3a908[((0xa7e61478 | ~ 0x91ae0f1e) & ~ 0x3e2ef8e6 << 0x1 - (0xa7e61478 | ~ 0x91ae0f1e) >> 0x3b < 0xadd8154d ? 1 : 0)];  /* 0x1008d6800 */
    goto *(v8_6800);  /* unresolved indirect jump */  /* 0x1008d6808 */
    uint64_t v12_6844 = (0x3e2ef8e6 & ~ 0x91ae0f1e) | (0x91ae0f1e & ~ 0x3e2ef8e6) & ~ (v8_6800 | ~ 0xc02b5ffa59e3b780 + 0xc02b5ffb07bbcccd) + 0x1;  /* 0x1008d6844 */
    uint64_t v11_6848 = (0x3e2ef8e6 & ~ 0x91ae0f1e) | (0x91ae0f1e & ~ 0x3e2ef8e6) | ~ (v8_6800 | ~ 0xc02b5ffa59e3b780 + 0xc02b5ffb07bbcccd) + 0x1;  /* 0x1008d6848 */
    *(uint64_t *)(frame + 0x1b04) = ((v11_6848 & ~ v12_6844) >= 0x56fa1fe ? 1 : 0);  /* 0x1008d6864 */
    if (((v11_6848 & ~ v12_6844) >= 0x56fa1fe ) goto L_1008d680c;  /* 0x1008d6874 */
    goto L_1008d51b8;  /* 0x1008d6874 */
    _objc_release(0x3e2ef8e6);  /* 0x1008d687c */
    uint64_t v9_68a0 = (0xe1204ed8 / 0xaaeae0b7) + 0x91ae0f1e - (0xe1204ed8 / 0xaaeae0b7) & 0x91ae0f1e ^ ((0xa7e61478 | ~ 0x91ae0f1e) & ~ 0x3e2ef8e6 << 0x1 - (0xa7e61478 | ~ 0x91ae0f1e) >> 0x3b < 0xadd8154d ? 1 : 0);  /* 0x1008d68a0 */
    uint64_t v8_68a4 = (0xe1204ed8 / 0xaaeae0b7) + 0x91ae0f1e - (0xe1204ed8 / 0xaaeae0b7) & 0x91ae0f1e & ~ ((0xa7e61478 | ~ 0x91ae0f1e) & ~ 0x3e2ef8e6 << 0x1 - (0xa7e61478 | ~ 0x91ae0f1e) >> 0x3b < 0xadd8154d ? 1 : 0);  /* 0x1008d68a4 */
    _objc_release(0x3e2ef8e6);  /* 0x1008d68d0 */
    *(uint64_t *)(frame + 0x14c4) = ((v8_68a4 << 0x1) - v9_68a0 + 0xd4b71032 > 0x44e0b4d0 ? 1 : 0);  /* 0x1008d68d4 */
    if (((v8_68a4 << 0x1) - v9_68a0 + 0xd4b71032 > 0x44e0b4d0 ) goto L_1008d6878;  /* 0x1008d68e4 */
    goto L_1008d5e88;  /* 0x1008d68e4 */
    uint64_t v9_6908 = 0x8682bc7c84b5256d | (dispatch_table_101c3a3c8[((v8_68a4 << 0x1) - v9_68a0 + 0xd4b71032 > 0x44e0b4d0 ? 1 : 0)]) | 0xed8ee479;  /* 0x1008d6908 */
    /* 0x1008d6914: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1c04) = ((v9_6908 >> 0x3d) > 0x77b9aa3b ? 1 : 0);  /* 0x1008d692c */
    if (((v9_6908 >> 0x3d) > 0x77b9aa3b ) goto L_1008d68e8;  /* 0x1008d693c */
    goto L_1008d6204;  /* 0x1008d693c */
    _objc_release(((0xa7e61478 | ~ 0x91ae0f1e) & ~ 0x3e2ef8e6 << 0x1 - (0xa7e61478 | ~ 0x91ae0f1e) >> 0x3b < 0xadd8154d ? 1 : 0));  /* 0x1008d6944 */
    _objc_release(((0xa7e61478 | ~ 0x91ae0f1e) & ~ 0x3e2ef8e6 << 0x1 - (0xa7e61478 | ~ 0x91ae0f1e) >> 0x3b < 0xadd8154d ? 1 : 0));  /* 0x1008d69a0 */
    *(uint64_t *)(frame + 0x884) = 0x0;  /* 0x1008d69a4 */
    goto L_1008d6940;  /* dispatch[0] */  /* 0x1008d69b4 */
    /* 0x1008d69e4: umull x10, w10, w11 */
    uint64_t v10_69fc = (0x7843b59277f7ee04 | ~ dispatch_table_101c3abe8[0x0]) >> 0x3d | ~ 0x457febf | ~ (0x7843b59277f7ee04 | ~ dispatch_table_101c3abe8[0x0]) >> 0x3d | 0x457febf;  /* 0x1008d69fc */
    *(uint64_t *)(frame + 0x1144) = (v10_69fc < 0xbad1079e ? 1 : 0);  /* 0x1008d6a14 */
    if ((v10_69fc < 0xbad1079e ) goto L_1008d62c8;  /* 0x1008d6a24 */
    goto L_1008d69b8;  /* 0x1008d6a24 */
    /* 0x1008d6a50: umull x10, w10, w11 */
    uint64_t v10_6a60 = (0x4cd35e41 | ~ 0x8472dd57) >> 0x3b | 0x457febf + (dispatch_table_101c3abe8[0x0] | ~ (0x4cd35e41 | ~ 0x8472dd57) >> 0x3b | 0x457febf);  /* 0x1008d6a60 */
    *(uint64_t *)(frame + 0x1264) = (v10_6a60 == 0xe9a382ec ? 1 : 0);  /* 0x1008d6a78 */
    if ((v10_6a60 == 0xe9a382ec ) goto L_1008d6a28;  /* 0x1008d6a88 */
    goto L_1008d5a60;  /* 0x1008d6a88 */
}
