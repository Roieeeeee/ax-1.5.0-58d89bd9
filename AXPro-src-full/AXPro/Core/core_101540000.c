// C / non-method helpers around 0x101540000 (26 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015429e0..0x101547160 (4576 insns) ----
uint64_t sub_1015429e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd70];
    uint64_t t_36a8;
    uint64_t t_36b8;
    uint64_t t_36c4;
    uint64_t t_371c;
    uint64_t t_372c;
    uint64_t t_3738;
    uint64_t t_3f58;
    uint64_t t_4028;
    uint64_t t_41ac;
    uint64_t t_4208;
    uint64_t t_42d8;
    uint64_t t_435c;
    uint64_t t_4400;
    uint64_t t_4418;
    uint64_t t_467c;
    uint64_t t_46f0;
    uint64_t t_47c8;
    uint64_t t_47dc;
    uint64_t t_4b58;
    uint64_t t_4da8;
    uint64_t t_52e8;
    uint64_t t_52f8;
    uint64_t t_5304;
    uint64_t t_5368;
    uint64_t t_5378;
    uint64_t t_5384;
    uint64_t t_53ac;
    uint64_t t_5474;
    uint64_t t_55c0;
    uint64_t t_55d0;
    uint64_t t_55dc;
    uint64_t t_565c;
    uint64_t t_566c;
    uint64_t t_5678;
    uint64_t t_5688;
    uint64_t t_581c;
    uint64_t t_5848;
    uint64_t t_5850;
    uint64_t t_5c48;
    uint64_t t_5c70;
    uint64_t t_5c78;
    uint64_t t_5d08;
    uint64_t t_5d38;
    uint64_t t_5d4c;
    uint64_t t_6a5c;
    uint64_t t_6ab4;
    uint64_t t_6be8;
    uint64_t t_6c54;
    uint64_t t_6da0;
    uint64_t v0_3bbc;
    uint64_t v0_6678;
    uint64_t v0_669c;
    uint64_t v0_66b8;
    uint64_t v0_66cc;
    uint64_t v0_66f4;
    uint64_t v0_670c;
    uint64_t v0_674c;
    uint64_t v10_3a30;
    uint64_t v10_44b4;
    uint64_t v10_4858;
    uint64_t v10_4aec;
    uint64_t v10_4b14;
    uint64_t v10_4d40;
    uint64_t v10_4d50;
    uint64_t v10_5afc;
    uint64_t v10_5e98;
    uint64_t v10_5f58;
    uint64_t v10_6ca8;
    uint64_t v10_6cd8;
    uint64_t v10_7038;
    uint64_t v10_70a8;
    uint64_t v11_35a4;
    uint64_t v11_35c8;
    uint64_t v11_40c0;
    uint64_t v11_4564;
    uint64_t v11_4600;
    uint64_t v11_4a38;
    uint64_t v11_4bc0;
    uint64_t v11_5720;
    uint64_t v11_57b0;
    uint64_t v11_58a4;
    uint64_t v11_5af8;
    uint64_t v11_6064;
    uint64_t v11_6098;
    uint64_t v11_6104;
    uint64_t v11_6124;
    uint64_t v11_6168;
    uint64_t v11_617c;
    uint64_t v11_6180;
    uint64_t v11_61ac;
    uint64_t v11_6218;
    uint64_t v11_6ca4;
    uint64_t v11_6fac;
    uint64_t v11_6fbc;
    uint64_t v11_70e0;
    uint64_t v12_44b0;
    uint64_t v12_5904;
    uint64_t v12_592c;
    uint64_t v12_5b00;
    uint64_t v12_6088;
    uint64_t v12_6260;
    uint64_t v12_7154;
    uint64_t v13_3878;
    uint64_t v13_389c;
    uint64_t v13_38e0;
    uint64_t v13_3dcc;
    uint64_t v13_3e38;
    uint64_t v13_3e9c;
    uint64_t v13_5b3c;
    uint64_t v13_5b74;
    uint64_t v13_5bf4;
    uint64_t v13_5dfc;
    uint64_t v13_5e1c;
    uint64_t v13_6278;
    uint64_t v13_690c;
    uint64_t v13_6f54;
    uint64_t v13_6fb0;
    uint64_t v14_3934;
    uint64_t v14_3e2c;
    uint64_t v14_625c;
    uint64_t v14_6270;
    uint64_t v15_3928;
    uint64_t v16_63d8;
    uint64_t v16_641c;
    uint64_t v16_645c;
    uint64_t v16_648c;
    uint64_t v16_6618;
    uint64_t v17_4e14;
    uint64_t v17_5a6c;
    uint64_t v17_5a9c;
    uint64_t v17_5ae0;
    uint64_t v1_5470;
    uint64_t v23_6818;
    uint64_t v25_5d14;
    uint64_t v26_5d44;
    uint64_t v26_6b28;
    uint64_t v2_69dc;
    uint64_t v6_5ab4;
    uint64_t v8_367c;
    uint64_t v8_3a3c;
    uint64_t v8_4264;
    uint64_t v8_42ac;
    uint64_t v8_4330;
    uint64_t v8_43c8;
    uint64_t v8_4660;
    uint64_t v8_4734;
    uint64_t v8_47a0;
    uint64_t v8_53a0;
    uint64_t v8_5624;
    uint64_t v8_56b4;
    uint64_t v8_5810;
    uint64_t v8_5ea4;
    uint64_t v8_5ecc;
    uint64_t v8_6308;
    uint64_t v8_683c;
    uint64_t v8_6a34;
    uint64_t v8_6b08;
    uint64_t v8_6c38;
    uint64_t v8_6db8;
    uint64_t v9_4074;
    uint64_t v9_498c;
    uint64_t v9_49c4;
    uint64_t v9_50bc;
    uint64_t v9_54fc;
    uint64_t v9_5868;
    uint64_t v9_6b10;
    uint64_t v9_6e80;
    uint64_t v9_703c;
L_1015429e0:;
    *(uint64_t *)(frame + 0xd60) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101542a1c */
    *(uint64_t *)(frame + 0xd58) = 0x10200d160;  /* 0x101542a2c */
    *(uint64_t *)(frame + 0xd54) = 0x1;  /* 0x101542a44 */
    *(uint64_t *)(frame + 0xd48) = 0x10200d170;  /* 0x101542a58 */
    *(uint64_t *)(frame + 0xd38) = 0x10200d180;  /* 0x101542a64 */
    *(uint64_t *)(frame + 0xd28) = 0x101fdd770;  /* 0x101542a70 */
    *(uint64_t *)(frame + 0xd24) = 0x269f;  /* 0x101542a78 */
    *(uint64_t *)(frame + 0xd18) = 0x10200d190;  /* 0x101542a84 */
    *(uint64_t *)(frame + 0xd08) = 0x101fdd770;  /* 0x101542a88 */
    *(uint64_t *)(frame + 0xd04) = 0x26a1;  /* 0x101542a90 */
    *(uint64_t *)(frame + 0xcf8) = 0x10200d1a0;  /* 0x101542aa4 */
    *(uint64_t *)(frame + 0xce8) = 0x10200d1b0;  /* 0x101542aa8 */
    *(uint64_t *)(frame + 0xcd8) = 0x10200d1c0;  /* 0x101542abc */
    *(uint64_t *)(frame + 0xcc8) = 0x10200d1d0;  /* 0x101542ac0 */
    *(uint64_t *)(frame + 0xcb8) = 0x10200d1e0;  /* 0x101542ad4 */
    *(uint64_t *)(frame + 0xca8) = 0x10200d1f0;  /* 0x101542ad8 */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x101542adc */
    *(uint64_t *)(frame + 0xc94) = 0x26a8;  /* 0x101542aec */
    *(uint64_t *)(frame + 0xc88) = 0x10200d200;  /* 0x101542af0 */
    *(uint64_t *)(frame + 0xc78) = 0x10200d210;  /* 0x101542b04 */
    *(uint64_t *)(frame + 0xc68) = 0x10200d220;  /* 0x101542b08 */
    *(uint64_t *)(frame + 0xc58) = 0x10200d230;  /* 0x101542b1c */
    *(uint64_t *)(frame + 0xc48) = 0x10200d240;  /* 0x101542b20 */
    *(uint64_t *)(frame + 0xc38) = 0x10200d250;  /* 0x101542b34 */
    *(uint64_t *)(frame + 0xc28) = 0x10200d260;  /* 0x101542b38 */
    *(uint64_t *)(frame + 0xc18) = 0x10200d270;  /* 0x101542b4c */
    *(uint64_t *)(frame + 0xc08) = 0x10200d280;  /* 0x101542b50 */
    *(uint64_t *)(frame + 0xbf8) = 0x10200d290;  /* 0x101542b64 */
    *(uint64_t *)(frame + 0xbe8) = 0x10200d2a0;  /* 0x101542b68 */
    *(uint64_t *)(frame + 0xbd8) = 0x10200d2b0;  /* 0x101542b7c */
    *(uint64_t *)(frame + 0xbc8) = 0x10200d2c0;  /* 0x101542b80 */
    *(uint64_t *)(frame + 0xbb8) = 0x10200d2d0;  /* 0x101542b8c */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x101542b90 */
    *(uint64_t *)(frame + 0xba4) = 0x26b7;  /* 0x101542b98 */
    *(uint64_t *)(frame + 0xb98) = 0x10200d2e0;  /* 0x101542bac */
    *(uint64_t *)(frame + 0xb88) = 0x10200d2f0;  /* 0x101542bb0 */
    *(uint64_t *)(frame + 0xb78) = 0x10200d300;  /* 0x101542bc4 */
    *(uint64_t *)(frame + 0xb68) = 0x10200d310;  /* 0x101542bc8 */
    *(uint64_t *)(frame + 0xb58) = 0x10200d320;  /* 0x101542bd4 */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x101542bd8 */
    *(uint64_t *)(frame + 0xb44) = 0x2731;  /* 0x101542be0 */
    *(uint64_t *)(frame + 0xb38) = 0x10200d330;  /* 0x101542bf4 */
    *(uint64_t *)(frame + 0xb28) = 0x10200d340;  /* 0x101542bf8 */
    *(uint64_t *)(frame + 0xb18) = 0x10200d350;  /* 0x101542c0c */
    *(uint64_t *)(frame + 0xb08) = 0x10200d360;  /* 0x101542c10 */
    *(uint64_t *)(frame + 0xaf8) = 0x10200d370;  /* 0x101542c24 */
    *(uint64_t *)(frame + 0xae8) = 0x10200d380;  /* 0x101542c28 */
    *(uint64_t *)(frame + 0xad8) = 0x10200d390;  /* 0x101542c3c */
    *(uint64_t *)(frame + 0xac8) = 0x10200d3a0;  /* 0x101542c40 */
    *(uint64_t *)(frame + 0xab8) = 0x10200d3b0;  /* 0x101542c54 */
    *(uint64_t *)(frame + 0xaa8) = 0x10200d3c0;  /* 0x101542c58 */
    *(uint64_t *)(frame + 0xa98) = 0x10200d3d0;  /* 0x101542c64 */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x101542c68 */
    *(uint64_t *)(frame + 0xa84) = 0x26c9;  /* 0x101542c70 */
    *(uint64_t *)(frame + 0xa78) = 0x10200d3e0;  /* 0x101542c84 */
    *(uint64_t *)(frame + 0xa68) = 0x10200d3f0;  /* 0x101542c88 */
    *(uint64_t *)(frame + 0xa58) = 0x10200d400;  /* 0x101542c9c */
    *(uint64_t *)(frame + 0xa48) = 0x10200d410;  /* 0x101542ca0 */
    *(uint64_t *)(frame + 0xa38) = 0x10200d420;  /* 0x101542cb4 */
    *(uint64_t *)(frame + 0xa28) = 0x10200d430;  /* 0x101542cb8 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x101542cbc */
    *(uint64_t *)(frame + 0xa14) = 0x26d0;  /* 0x101542ccc */
    *(uint64_t *)(frame + 0xa08) = 0x10200d440;  /* 0x101542cd0 */
    *(uint64_t *)(frame + 0x9f8) = 0x10200d450;  /* 0x101542ce4 */
    *(uint64_t *)(frame + 0x9e8) = 0x10200d460;  /* 0x101542ce8 */
    *(uint64_t *)(frame + 0x9d8) = 0x10200d470;  /* 0x101542cfc */
    *(uint64_t *)(frame + 0x9c8) = 0x10200d480;  /* 0x101542d00 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x101542d04 */
    *(uint64_t *)(frame + 0x9b4) = 0x26d6;  /* 0x101542d14 */
    *(uint64_t *)(frame + 0x9a8) = 0x10200d490;  /* 0x101542d18 */
    *(uint64_t *)(frame + 0x998) = 0x10200d4a0;  /* 0x101542d2c */
    *(uint64_t *)(frame + 0x988) = 0x10200d4b0;  /* 0x101542d30 */
    *(uint64_t *)(frame + 0x978) = 0x10200d4c0;  /* 0x101542d44 */
    *(uint64_t *)(frame + 0x968) = 0x10200d4d0;  /* 0x101542d48 */
    *(uint64_t *)(frame + 0x958) = 0x10200d4e0;  /* 0x101542d5c */
    *(uint64_t *)(frame + 0x948) = 0x10200d4f0;  /* 0x101542d60 */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x101542d64 */
    *(uint64_t *)(frame + 0x934) = 0x2731;  /* 0x101542d68 */
    *(uint64_t *)(frame + 0x928) = 0x10200d500;  /* 0x101542d74 */
    *(uint64_t *)(frame + 0x918) = 0x10200d510;  /* 0x101542d80 */
    *(uint64_t *)(frame + 0x908) = 0x10200d520;  /* 0x101542d8c */
    *(uint64_t *)(frame + 0x8f8) = 0x10200d530;  /* 0x101542d98 */
    *(uint64_t *)(frame + 0x8e8) = 0x10200d540;  /* 0x101542da4 */
    *(uint64_t *)(frame + 0x8d8) = 0x10200d550;  /* 0x101542db0 */
    *(uint64_t *)(frame + 0x8c8) = 0x10200d560;  /* 0x101542dbc */
    *(uint64_t *)(frame + 0x8b8) = 0x10200d570;  /* 0x101542dc8 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x101542dcc */
    *(uint64_t *)(frame + 0x8a4) = 0x2731;  /* 0x101542dd0 */
    *(uint64_t *)(frame + 0x898) = 0x10200d580;  /* 0x101542ddc */
    *(uint64_t *)(frame + 0x888) = 0x10200d590;  /* 0x101542de8 */
    *(uint64_t *)(frame + 0x878) = 0x10200d5a0;  /* 0x101542df4 */
    *(uint64_t *)(frame + 0x868) = 0x10200d5b0;  /* 0x101542e00 */
    *(uint64_t *)(frame + 0x858) = 0x10200d5c0;  /* 0x101542e0c */
    *(uint64_t *)(frame + 0x848) = 0x10200d5d0;  /* 0x101542e18 */
    *(uint64_t *)(frame + 0x838) = 0x10200d5e0;  /* 0x101542e24 */
    *(uint64_t *)(frame + 0x828) = 0x10200d5f0;  /* 0x101542e30 */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x101542e34 */
    *(uint64_t *)(frame + 0x814) = 0x26f1;  /* 0x101542e3c */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x101542e40 */
    *(uint64_t *)(frame + 0x804) = 0x26f1;  /* 0x101542e44 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x101542e48 */
    *(uint64_t *)(frame + 0x7f4) = 0x26f2;  /* 0x101542e50 */
    *(uint64_t *)(frame + 0x7e8) = 0x10200d600;  /* 0x101542e64 */
    *(uint64_t *)(frame + 0x7d8) = 0x10200d610;  /* 0x101542e68 */
    *(uint64_t *)(frame + 0x7c8) = 0x10200d620;  /* 0x101542e7c */
    *(uint64_t *)(frame + 0x7b8) = 0x10200d630;  /* 0x101542e80 */
    *(uint64_t *)(frame + 0x7a8) = 0x10200d640;  /* 0x101542e94 */
    *(uint64_t *)(frame + 0x798) = 0x10200d650;  /* 0x101542e98 */
    *(uint64_t *)(frame + 0x788) = 0x10200d660;  /* 0x101542eac */
    *(uint64_t *)(frame + 0x778) = 0x10200d670;  /* 0x101542eb0 */
    *(uint64_t *)(frame + 0x768) = 0x10200d680;  /* 0x101542ec4 */
    *(uint64_t *)(frame + 0x758) = 0x10200d690;  /* 0x101542ec8 */
    *(uint64_t *)(frame + 0x748) = 0x10200d6a0;  /* 0x101542edc */
    *(uint64_t *)(frame + 0x738) = 0x10200d6b0;  /* 0x101542ee0 */
    *(uint64_t *)(frame + 0x728) = 0x10200d6c0;  /* 0x101542ef4 */
    *(uint64_t *)(frame + 0x718) = 0x10200d6d0;  /* 0x101542ef8 */
    *(uint64_t *)(frame + 0x708) = 0x10200d6e0;  /* 0x101542f0c */
    *(uint64_t *)(frame + 0x6f8) = 0x10200d6f0;  /* 0x101542f10 */
    *(uint64_t *)(frame + 0x6e8) = 0x10200d700;  /* 0x101542f1c */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x101542f20 */
    *(uint64_t *)(frame + 0x6d4) = 0x2704;  /* 0x101542f28 */
    *(uint64_t *)(frame + 0x6c8) = 0x10200d710;  /* 0x101542f3c */
    *(uint64_t *)(frame + 0x6b8) = 0x10200d720;  /* 0x101542f40 */
    *(uint64_t *)(frame + 0x6a8) = 0x10200d730;  /* 0x101542f54 */
    *(uint64_t *)(frame + 0x698) = 0x10200d740;  /* 0x101542f58 */
    *(uint64_t *)(frame + 0x688) = 0x10200d750;  /* 0x101542f6c */
    *(uint64_t *)(frame + 0x678) = 0x10200d760;  /* 0x101542f70 */
    *(uint64_t *)(frame + 0x668) = 0x10200d770;  /* 0x101542f84 */
    *(uint64_t *)(frame + 0x658) = 0x10200d780;  /* 0x101542f88 */
    *(uint64_t *)(frame + 0x648) = 0x10200d790;  /* 0x101542f9c */
    *(uint64_t *)(frame + 0x638) = 0x10200d7a0;  /* 0x101542fa0 */
    *(uint64_t *)(frame + 0x628) = 0x10200d7b0;  /* 0x101542fac */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x101542fb0 */
    *(uint64_t *)(frame + 0x608) = 0x10200d7c0;  /* 0x101542fc0 */
    *(uint64_t *)(frame + 0x614) = 0x272b;  /* 0x101542fcc */
    *(uint64_t *)(frame + 0x5f8) = 0x10200d7d0;  /* 0x101542fd0 */
    *(uint64_t *)(frame + 0x5e4) = 0x2713;  /* 0x101542fd8 */
    *(uint64_t *)(frame + 0x5d8) = 0x10200d7e0;  /* 0x101542fe4 */
    *(uint64_t *)(frame + 0x5c8) = 0x10200d7f0;  /* 0x101542ff0 */
    *(uint64_t *)(frame + 0x5b8) = 0x10200d800;  /* 0x101542ffc */
    *(uint64_t *)(frame + 0x5a8) = 0x10200d810;  /* 0x101543008 */
    *(uint64_t *)(frame + 0x598) = 0x10200d820;  /* 0x101543014 */
    *(uint64_t *)(frame + 0x588) = 0x10200d830;  /* 0x101543020 */
    *(uint64_t *)(frame + 0x578) = 0x10200d840;  /* 0x10154302c */
    *(uint64_t *)(frame + 0x568) = 0x10200d850;  /* 0x101543038 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x101543044 */
    *(uint64_t *)(frame + 0x558) = 0x10200d860;  /* 0x101543048 */
    *(uint64_t *)(frame + 0x544) = 0x2720;  /* 0x101543050 */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x10154305c */
    *(uint64_t *)(frame + 0x538) = 0x10200d870;  /* 0x101543060 */
    *(uint64_t *)(frame + 0x528) = 0x10200d880;  /* 0x10154306c */
    *(uint64_t *)(frame + 0x514) = 0x2724;  /* 0x101543074 */
    *(uint64_t *)(frame + 0x508) = 0x10200d890;  /* 0x101543080 */
    *(uint64_t *)(frame + 0x4f8) = 0x10200d8a0;  /* 0x10154308c */
    *(uint64_t *)(frame + 0x4e8) = 0x10200d8b0;  /* 0x101543098 */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x1015430a4 */
    *(uint64_t *)(frame + 0x4d8) = 0x10200d8c0;  /* 0x1015430a8 */
    *(uint64_t *)(frame + 0x4c8) = 0x10200d8d0;  /* 0x1015430b4 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x1015430b8 */
    *(uint64_t *)(frame + 0x4b4) = 0x272a;  /* 0x1015430c0 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x1015430c4 */
    *(uint64_t *)(frame + 0x4a4) = 0x272b;  /* 0x1015430c8 */
    *(uint64_t *)(frame + 0x498) = 0x10200d8e0;  /* 0x1015430d4 */
    *(uint64_t *)(frame + 0x488) = 0x10200d8f0;  /* 0x1015430e0 */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x1015430e4 */
    *(uint64_t *)(frame + 0x474) = 0x272e;  /* 0x1015430ec */
    *(uint64_t *)(frame + 0x468) = 0x10200d900;  /* 0x1015430f8 */
    *(uint64_t *)(frame + 0x458) = 0x10200d910;  /* 0x101543104 */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x101543108 */
    *(uint64_t *)(frame + 0x444) = 0x2731;  /* 0x10154310c */
    *(uint64_t *)(frame + 0x438) = 0x10200d920;  /* 0x101543118 */
    *(uint64_t *)(frame + 0x428) = 0x10200d930;  /* 0x101543124 */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x101543128 */
    *(uint64_t *)(frame + 0x414) = 0x2734;  /* 0x101543130 */
    *(uint64_t *)(frame + 0x408) = 0x10200d940;  /* 0x10154313c */
    *(uint64_t *)(frame + 0x3f8) = 0x10200d950;  /* 0x101543148 */
    *(uint64_t *)(frame + 0x3e8) = 0x10200d960;  /* 0x101543154 */
    *(uint64_t *)(frame + 0x3d8) = 0x10200d970;  /* 0x101543160 */
    *(uint64_t *)(frame + 0x3c8) = 0x10200d980;  /* 0x10154316c */
    *(uint64_t *)(frame + 0x3b8) = 0x10200d990;  /* 0x101543178 */
    *(uint64_t *)(frame + 0x3a8) = 0x10200d9a0;  /* 0x101543184 */
    *(uint64_t *)(frame + 0x398) = 0x10200d9b0;  /* 0x101543190 */
    *(uint64_t *)(frame + 0x388) = 0x10200d9c0;  /* 0x10154319c */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x1015431a0 */
    *(uint64_t *)(frame + 0x374) = 0x273e;  /* 0x1015431a8 */
    *(uint64_t *)(frame + 0x368) = 0x10200d9d0;  /* 0x1015431b4 */
    *(uint64_t *)(frame + 0x358) = 0x10200d9e0;  /* 0x1015431c0 */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x1015431c4 */
    *(uint64_t *)(frame + 0x344) = 0x269d;  /* 0x1015431cc */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x1015431d0 */
    *(uint64_t *)(frame + 0x334) = 0x26a2;  /* 0x1015431d8 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x1015431dc */
    *(uint64_t *)(frame + 0x324) = 0x26a5;  /* 0x1015431e4 */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x1015431e8 */
    *(uint64_t *)(frame + 0x314) = 0x26a9;  /* 0x1015431f0 */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x1015431f4 */
    *(uint64_t *)(frame + 0x304) = 0x26ae;  /* 0x1015431fc */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x101543200 */
    *(uint64_t *)(frame + 0x2f4) = 0x26b2;  /* 0x101543208 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x10154320c */
    *(uint64_t *)(frame + 0x2e4) = 0x26b5;  /* 0x101543214 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x101543218 */
    *(uint64_t *)(frame + 0x2d4) = 0x26b8;  /* 0x101543220 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x101543224 */
    *(uint64_t *)(frame + 0x2c4) = 0x26bb;  /* 0x10154322c */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x101543230 */
    *(uint64_t *)(frame + 0x2b4) = 0x26be;  /* 0x101543238 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x10154323c */
    *(uint64_t *)(frame + 0x2a4) = 0x26c3;  /* 0x101543244 */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x101543248 */
    *(uint64_t *)(frame + 0x294) = 0x26c6;  /* 0x101543250 */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x101543254 */
    *(uint64_t *)(frame + 0x284) = 0x26cb;  /* 0x10154325c */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x101543260 */
    *(uint64_t *)(frame + 0x274) = 0x26ce;  /* 0x101543268 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x10154326c */
    *(uint64_t *)(frame + 0x264) = 0x26d1;  /* 0x101543274 */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x101543278 */
    *(uint64_t *)(frame + 0x254) = 0x26d4;  /* 0x101543280 */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x101543284 */
    *(uint64_t *)(frame + 0x244) = 0x26d7;  /* 0x10154328c */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x101543290 */
    *(uint64_t *)(frame + 0x234) = 0x26dc;  /* 0x101543298 */
    *(uint64_t *)(frame + 0x228) = 0x101fdd770;  /* 0x10154329c */
    *(uint64_t *)(frame + 0x224) = 0x26df;  /* 0x1015432a4 */
    *(uint64_t *)(frame + 0x218) = 0x101fdd770;  /* 0x1015432a8 */
    *(uint64_t *)(frame + 0x214) = 0x26e2;  /* 0x1015432b0 */
    *(uint64_t *)(frame + 0x208) = 0x101fdd770;  /* 0x1015432b4 */
    *(uint64_t *)(frame + 0x204) = 0x26e5;  /* 0x1015432bc */
    *(uint64_t *)(frame + 0x1f8) = 0x101fdd770;  /* 0x1015432c0 */
    *(uint64_t *)(frame + 0x1f4) = 0x26e8;  /* 0x1015432c8 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fdd770;  /* 0x1015432cc */
    *(uint64_t *)(frame + 0x1e4) = 0x26eb;  /* 0x1015432d4 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fdd770;  /* 0x1015432d8 */
    *(uint64_t *)(frame + 0x1d4) = 0x26ee;  /* 0x1015432e0 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fdd770;  /* 0x1015432e4 */
    *(uint64_t *)(frame + 0x1c4) = 0x26f3;  /* 0x1015432ec */
    *(uint64_t *)(frame + 0x1b8) = 0x101fdd770;  /* 0x1015432f0 */
    *(uint64_t *)(frame + 0x1b4) = 0x26f6;  /* 0x1015432f8 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fdd770;  /* 0x1015432fc */
    *(uint64_t *)(frame + 0x1a4) = 0x26f9;  /* 0x101543304 */
    *(uint64_t *)(frame + 0x198) = 0x101fdd770;  /* 0x101543308 */
    *(uint64_t *)(frame + 0x194) = 0x26fc;  /* 0x101543310 */
    *(uint64_t *)(frame + 0x188) = 0x101fdd770;  /* 0x101543314 */
    *(uint64_t *)(frame + 0x184) = 0x26ff;  /* 0x10154331c */
    *(uint64_t *)(frame + 0x178) = 0x101fdd770;  /* 0x101543320 */
    *(uint64_t *)(frame + 0x174) = 0x2702;  /* 0x101543328 */
    *(uint64_t *)(frame + 0x168) = 0x101fdd770;  /* 0x10154332c */
    *(uint64_t *)(frame + 0x164) = 0x2705;  /* 0x101543334 */
    *(uint64_t *)(frame + 0x158) = 0x101fdd770;  /* 0x101543338 */
    *(uint64_t *)(frame + 0x154) = 0x2708;  /* 0x101543340 */
    *(uint64_t *)(frame + 0x148) = 0x101fdd770;  /* 0x101543344 */
    *(uint64_t *)(frame + 0x144) = 0x270b;  /* 0x10154334c */
    *(uint64_t *)(frame + 0x138) = 0x101fdd770;  /* 0x101543350 */
    *(uint64_t *)(frame + 0x134) = 0x270e;  /* 0x101543358 */
    *(uint64_t *)(frame + 0x128) = 0x101fdd770;  /* 0x10154335c */
    *(uint64_t *)(frame + 0x124) = 0x2711;  /* 0x101543364 */
    *(uint64_t *)(frame + 0x118) = 0x101fdd770;  /* 0x101543368 */
    *(uint64_t *)(frame + 0x114) = 0x2714;  /* 0x101543370 */
    *(uint64_t *)(frame + 0x108) = 0x101fdd770;  /* 0x101543374 */
    *(uint64_t *)(frame + 0x104) = 0x2718;  /* 0x10154337c */
    *(uint64_t *)(frame + 0xf8) = 0x101fdd770;  /* 0x101543380 */
    *(uint64_t *)(frame + 0xf4) = 0x271b;  /* 0x101543388 */
    *(uint64_t *)(frame + 0xe8) = 0x101fdd770;  /* 0x10154338c */
    *(uint64_t *)(frame + 0xe4) = 0x2722;  /* 0x101543394 */
    *(uint64_t *)(frame + 0xd8) = 0x101fdd770;  /* 0x101543398 */
    *(uint64_t *)(frame + 0xd4) = 0x2725;  /* 0x1015433a0 */
    *(uint64_t *)(frame + 0xc8) = 0x101fdd770;  /* 0x1015433a4 */
    *(uint64_t *)(frame + 0xc4) = 0x2728;  /* 0x1015433ac */
    *(uint64_t *)(frame + 0xb8) = 0x101fdd770;  /* 0x1015433b0 */
    *(uint64_t *)(frame + 0xb4) = 0x272c;  /* 0x1015433b8 */
    *(uint64_t *)(frame + 0xa8) = 0x101fdd770;  /* 0x1015433bc */
    *(uint64_t *)(frame + 0xa4) = 0x272f;  /* 0x1015433c4 */
    *(uint64_t *)(frame + 0x98) = 0x101fdd770;  /* 0x1015433c8 */
    *(uint64_t *)(frame + 0x94) = 0x2732;  /* 0x1015433d0 */
    *(uint64_t *)(frame + 0x88) = 0x101fdd770;  /* 0x1015433d4 */
    *(uint64_t *)(frame + 0x84) = 0x2735;  /* 0x1015433dc */
    *(uint64_t *)(frame + 0x78) = 0x101fdd770;  /* 0x1015433e0 */
    *(uint64_t *)(frame + 0x74) = 0x2738;  /* 0x1015433e8 */
    *(uint64_t *)(frame + 0x68) = 0x101fdd770;  /* 0x1015433ec */
    *(uint64_t *)(frame + 0x64) = 0x273c;  /* 0x1015433f4 */
    *(uint64_t *)(frame + 0x58) = 0x101fdd770;  /* 0x1015433f8 */
    *(uint64_t *)(frame + 0x54) = 0x273f;  /* 0x101543400 */
    goto L_10154340c;  /* dispatch[1] */  /* 0x101543408 */
    /* 0x101543440: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xd44) = 0x0;  /* 0x1015434a8 */
    goto L_101546314;  /* dispatch[0] */  /* 0x1015434e8 */
    *(uint64_t *)(frame + 0x754) = 0x1;  /* 0x10154355c */
    goto L_101543570;  /* dispatch[1] */  /* 0x10154356c */
    uint64_t v11_35a4 = (0x61137555 & ~ 0x6f1a0de0) | (0x6f1a0de0 & ~ 0x61137555) ^ (0x61137555 & ~ 0xa5324d63) | (0xa5324d63 & ~ 0x61137555) | ~ (0x6f1a0de0 | ~ 0xa5324d63);  /* 0x1015435a4 */
    uint64_t v11_35c8 = (v11_35a4 | 0x42868863) madd (v11_35a4 & 0x42868863) & ~ (0x4fa2183c ^ (v11_35a4 | 0x42868863) madd (v11_35a4 & 0x42868863));  /* 0x1015435c8 */
    /* 0x1015435d4: umull x11, w11, w12 */
    /* 0x1015435ec: fcmp s1, #0.0 */
    /* 0x1015435f0: movi d2, #0000000000000000 */
    /* 0x1015435f4: fccmp s0, s2, #0, eq */
    *(uint64_t *)(frame + 0x744) = ((v11_35c8 >> 0x3e) != 0x57b06636 ? 1 : 0);  /* 0x1015435fc */
    if (((v11_35c8 >> 0x3e) != 0x57b06636 ) goto L_101543610;  /* 0x10154360c */
    goto L_101543570;  /* 0x10154360c */
    *(uint64_t *)(frame + 0x734) = ((v11_35c8 >> 0x3e) == 0x57b06636 ? 1 : 0) & 0x1;  /* 0x101543614 */
    goto *(dispatch_10200d6b0[((v11_35c8 >> 0x3e) == 0x57b06636 ? 1 : 0) & 0x1]);  /* table 10200d6b0, 64 entries; first: 0x10154362c, 0x101545fbc, 0x101543698, 0x1015436c8, 0x1015436c8, 0x101543750 ... */  /* 0x101543628 */
    /* 0x101543668: umull x8, w8, w9 */
    uint64_t v8_367c = ((0x52bb0e27 / 0xa3bc0a83) + 0xb825a7cb ^ 0xaf0ff578 + (0x52bb0e27 / 0xa3bc0a83) + 0xb825a7cb & 0xaf0ff578 >> 0x3e < 0x460d03ff ? 1 : 0);  /* 0x10154367c */
    *(uint64_t *)(frame + 0x724) = v8_367c;  /* 0x101543680 */
    goto *(dispatch_10200d6c0[v8_367c]);  /* table 10200d6c0, 64 entries; first: 0x101543698, 0x1015436c8, 0x1015436c8, 0x101543750, 0x101543780, 0x10154409c ... */  /* 0x101543694 */
    /* 0x101543698: movi v0.2d, #0000000000000000 */
    /* [x25 + 0x10] = q0; (untracked base) */  /* 0x10154369c */
    /* [x25 + 0x18] = q0; (untracked base) */  /* 0x10154369c */
    /* [x25 + 0x0] = q0; (untracked base) */  /* 0x1015436a0 */
    uint64_t t_36a8 = sub_10157f584(x25, a1, a2, a3, a4, a5);  /* 0x1015436a8 */
    /* 0x1015436ac: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x0] = q0; (untracked base) */  /* 0x1015436b0 */
    /* [x21 + 0x8] = q0; (untracked base) */  /* 0x1015436b0 */
    uint64_t t_36b8 = sub_1015016dc(x21, a1, a2, a3, a4, a5);  /* 0x1015436b8 */
    uint64_t t_36c4 = sub_101547480(x25, x23, a2, a3, a4, a5);  /* 0x1015436c4 */
    /* 0x10154370c: movi v0.2d, #0000000000000000 */
    /* [x25 + 0x0] = q0; (untracked base) */  /* 0x101543710 */
    /* [x25 + 0x8] = q0; (untracked base) */  /* 0x101543710 */
    /* [x25 + 0x20] = q0; (untracked base) */  /* 0x101543714 */
    uint64_t t_371c = sub_10157f584(x25, x23, a2, a3, a4, a5);  /* 0x10154371c */
    /* 0x101543720: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x0] = q0; (untracked base) */  /* 0x101543724 */
    /* [x21 + 0x8] = q0; (untracked base) */  /* 0x101543724 */
    uint64_t t_372c = sub_1015016dc(x21, x23, a2, a3, a4, a5);  /* 0x10154372c */
    uint64_t t_3738 = sub_101547480(x25, x23, a2, a3, a4, a5);  /* 0x101543738 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x10154373c */
    goto L_101543750;  /* dispatch[1] */  /* 0x10154374c */
    *(uint64_t *)(frame + 0x704) = (t_3738 == 0x0 ? 1 : 0);  /* 0x101543768 */
    if ((t_3738 == 0x0 ) goto L_10154409c;  /* 0x10154377c */
    goto L_101543780;  /* 0x10154377c */
    *(uint64_t *)(frame + 0x6f4) = ((0x24023e4a202414bc & ~ 0x291ae315) << 0x1 - 0x24023e4a093ef7a9 != 0x90e88fb ? 1 : 0);  /* 0x10154381c */
    if (((0x24023e4a202414bc & ~ 0x291ae315) << 0x1 - 0x24023e4a093ef7a9 != 0x90e88fb ) goto L_101543834;  /* 0x101543830 */
    goto L_101543834;  /* 0x101543830 */
    /* ldp q0, [x210] (untracked base) */
    uint64_t v13_3878 = (0xc47e890d & ~ 0x5fc60572) | (0x5fc60572 & ~ 0xc47e890d) ^ (0xc47e890d & ~ 0x9e4b61bb) | (0x9e4b61bb & ~ 0xc47e890d) | ~ (0x5fc60572 | ~ 0x9e4b61bb);  /* 0x101543878 */
    uint64_t v13_389c = (v13_3878 ^ 0x78a70000) + 0xe36fad3c - (v13_3878 ^ 0x78a70000) & 0xe36fad3c & 0x50375fc6 + (v13_3878 ^ 0x78a70000) + 0xe36fad3c - (v13_3878 ^ 0x78a70000) & 0xe36fad3c | 0x50375fc6;  /* 0x10154389c */
    /* 0x1015438b8: bsl v1.16b, v2.16b, v3.16b */
    /* 0x1015438c8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015438d0: fmov x13, d0 */
    uint64_t v13_38e0 = (v13_389c | v13_389c) | (v13_389c | v13_389c) | (v13_389c | v13_389c) | (v13_389c | v13_389c) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x1015438e0 */
    *(uint64_t *)(frame + 0x6e4) = (v13_389c < 0x8aaa0000 ? 1 : 0);  /* 0x1015438e4 */
    if ((v13_389c < 0x8aaa0000 ) goto L_101543834;  /* 0x1015438f8 */
    goto L_1015438fc;  /* 0x1015438f8 */
    uint64_t v15_3928 = (0x66888a80 & ~ 0xf4578d72) << (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) - 0x92df07f2 & ~ 0xdd45aee7 * (0xdd45aee7 & ~ (0x66888a80 & ~ 0xf4578d72) << (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) - 0x92df07f2);  /* 0x101543928 */
    uint64_t v14_3934 = (0x66888a80 & ~ 0xf4578d72) << (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) - 0x92df07f2 | 0xdd45aee7 madd (0x66888a80 & ~ 0xf4578d72) << (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) - 0x92df07f2 & 0xdd45aee7;  /* 0x101543934 */
    *(uint64_t *)(frame + 0x6c4) = ((v14_3934 * 0x56290000) > 0x58a80000 ? 1 : 0);  /* 0x101543954 */
    if (((v14_3934 * 0x56290000) > 0x58a80000 ) goto L_1015439d0;  /* 0x101543964 */
    goto L_101543968;  /* 0x101543964 */
L_101543968:;
    *(uint64_t *)(frame + 0x6b4) = ((0xfd486265003aba64 & ~ 0xe1f5d5f6 + 0x45a1b0fb) < 0x7aba0000 ? 1 : 0);  /* 0x1015439bc */
    if (((0xfd486265003aba64 & ~ 0xe1f5d5f6 + 0x45a1b0fb) < 0x7aba0000 ) goto L_1015439d8;  /* 0x1015439cc */
    goto L_1015439d0;  /* 0x1015439cc */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x1015439d0 */
    goto L_101543968;  /* 0x1015439d4 */
L_1015439d8:;
    *(uint64_t *)(frame + 0x6a4) = ((0xfd486265003aba64 & ~ 0xe1f5d5f6 + 0x45a1b0fb) == 0x7aba0000 ? 1 : 0);  /* 0x1015439e0 */
    if (((0xfd486265003aba64 & ~ 0xe1f5d5f6 + 0x45a1b0fb) == 0x7aba0000 ) goto L_1015439f8;  /* 0x1015439f4 */
    goto L_1015438fc;  /* 0x1015439f4 */
    uint64_t v10_3a30 = (0x98ad0000 | ~ 0xfcbadafd + 0xfcbadafd) + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) & ~ 0xb0530000 * (0xb0530000 & ~ (0x98ad0000 | ~ 0xfcbadafd + 0xfcbadafd) + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))));  /* 0x101543a30 */
    uint64_t v8_3a3c = (0x98ad0000 | ~ 0xfcbadafd + 0xfcbadafd) + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) | 0xb0530000 madd (0x98ad0000 | ~ 0xfcbadafd + 0xfcbadafd) + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) & 0xb0530000;  /* 0x101543a3c */
    *(uint64_t *)(frame + 0x694) = ((v8_3a3c + 0x73550000) > 0x43e20000 ? 1 : 0);  /* 0x101543a5c */
    if (((v8_3a3c + 0x73550000) > 0x43e20000 ) goto L_101543a78;  /* 0x101543a74 */
    goto L_101543ac0;  /* 0x101543a74 */
    *(uint64_t *)(frame + 0x684) = 0x0;  /* 0x101543aac */
    goto L_101543ac0;  /* dispatch[0] */  /* 0x101543abc */
    *(uint64_t *)(frame + 0x684) = 0x0;  /* 0x101543af4 */
    goto L_101543ac0;  /* dispatch[0] */  /* 0x101543b04 */
    *(uint64_t *)(frame + 0x674) = (v13_38e0 == (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) ? 1 : 0);  /* 0x101543b10 */
    if ((v13_38e0 == (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) ) goto L_101543b24;  /* 0x101543b20 */
    goto L_101544184;  /* 0x101543b20 */
    *(uint64_t *)(frame + 0x604) = ((0x1b1be1c76 & ~ 0x87d00000) - (0x87d00000 & ~ 0x1b1be1c76) * 0xdbdb0000 < 0xc65c0000 ? 1 : 0);  /* 0x101543bb4 */
    uint64_t v0_3bbc = dispatch_table_10200d7c0[((0x1b1be1c76 & ~ 0x87d00000) - (0x87d00000 & ~ 0x1b1be1c76) * 0xdbdb0000 < 0xc65c0000 ? 1 : 0)];  /* 0x101543bbc */
    goto *(v0_3bbc);  /* unresolved indirect jump */  /* 0x101543bc8 */
    /* 0x101543bcc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x21 + 0xd8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bd4 */
    *(uint16_t *)(x21 + 0x50) = 0;  /* 0x101543bd8 */
    *(uint64_t *)(x21 + 0x10) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bdc */
    *(uint64_t *)(x21 + 0x18) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bdc */
    *(uint64_t *)(x21 + 0x30) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543be0 */
    *(uint64_t *)(x21 + 0x3c) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543be4 */
    *(uint64_t *)(x21 + 0x58) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543be8 */
    *(uint64_t *)(x21 + 0x68) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bec */
    *(uint64_t *)(x21 + 0x78) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bf0 */
    *(uint64_t *)(x21 + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bf4 */
    *(uint64_t *)(x21 + 0x98) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bf8 */
    *(uint64_t *)(x21 + 0xa8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543bfc */
    *(uint64_t *)(x21 + 0xb8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c00 */
    *(uint64_t *)(x21 + 0xc8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c04 */
    *(uint64_t *)(x21 + 0xd8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c08 */
    *(uint64_t *)(x21 + 0xe8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c0c */
    *(uint64_t *)(x21 + 0xf8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c10 */
    *(uint64_t *)(x21 + 0x1c8) = 0;  /* 0x101543c14 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c1c */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c24 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c2c */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c34 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c3c */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c44 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c4c */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c54 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c5c */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c64 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c6c */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c74 */
    /* 0x101543c88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x21 + 0xd8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543c90 */
    *(uint16_t *)(x21 + 0x50) = 0;  /* 0x101543c98 */
    *(uint64_t *)(x21 + 0x10) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cac */
    *(uint64_t *)(x21 + 0x18) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cac */
    *(uint64_t *)(x21 + 0x30) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cb8 */
    *(uint64_t *)(x21 + 0x3c) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cc8 */
    *(uint64_t *)(x21 + 0x58) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cd8 */
    *(uint64_t *)(x21 + 0x68) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543ce4 */
    *(uint64_t *)(x21 + 0x78) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cf0 */
    *(uint64_t *)(x21 + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cf8 */
    *(uint64_t *)(x21 + 0x98) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543cfc */
    *(uint64_t *)(x21 + 0xa8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d00 */
    *(uint64_t *)(x21 + 0xb8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d04 */
    *(uint64_t *)(x21 + 0xc8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d08 */
    *(uint64_t *)(x21 + 0xd8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d0c */
    *(uint64_t *)(x21 + 0xe8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d10 */
    *(uint64_t *)(x21 + 0xf8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d14 */
    *(uint64_t *)(x21 + 0x1c8) = 0;  /* 0x101543d18 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d20 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d28 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d30 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d38 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d40 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d48 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d50 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d58 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d60 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d68 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d70 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543d78 */
    *(uint64_t *)(frame + 0x5f4) = 0x1;  /* 0x101543d7c */
    goto L_101543d94;  /* dispatch[1] */  /* 0x101543d90 */
    /* 0x101543dc8: umull x13, w13, w14 */
    uint64_t v13_3dcc = (0x184e048d / 0x7e74f9af) | 0x5f530000 madd (0x184e048d / 0x7e74f9af) & 0x5f530000 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x101543dcc */
    *(uint64_t *)(frame + 0x5d4) = ((v13_3dcc | 0x77640000) > 0x82a70000 ? 1 : 0);  /* 0x101543de4 */
    if (((v13_3dcc | 0x77640000) > 0x82a70000 ) goto L_101543e78;  /* 0x101543df4 */
    goto L_101543df8;  /* 0x101543df4 */
L_101543df8:;
    uint64_t v14_3e2c = (0x59ee0000 & ~ (0x46aeae3c / 0x5f34b354)) | ~ (0x59ee0000 | ~ (0x46aeae3c / 0x5f34b354)) | ~ 0x64fb0000 & ~ 0x73990000 * (0x73990000 & (0x59ee0000 & ~ (0x46aeae3c / 0x5f34b354)) | ~ (0x59ee0000 | ~ (0x46aeae3c / 0x5f34b354)) | ~ 0x64fb0000);  /* 0x101543e2c */
    uint64_t v13_3e38 = (0x73990000 | ~ (0x59ee0000 & ~ (0x46aeae3c / 0x5f34b354)) | ~ (0x59ee0000 | ~ (0x46aeae3c / 0x5f34b354)) | ~ 0x64fb0000) madd (0x73990000 & ~ (0x59ee0000 & ~ (0x46aeae3c / 0x5f34b354)) | ~ (0x59ee0000 | ~ (0x46aeae3c / 0x5f34b354)) | ~ 0x64fb0000);  /* 0x101543e38 */
    /* 0x101543e50: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e54 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e54 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x1f) = 0;  /* 0x101543e58 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x24) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e5c */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x34) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e60 */
    *(uint64_t *)(frame + 0x5c4) = (v13_3e38 < 0xd8190000 ? 1 : 0);  /* 0x101543e64 */
    if ((v13_3e38 < 0xd8190000 ) goto L_101543e94;  /* 0x101543e74 */
    goto L_101543e78;  /* 0x101543e74 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x1f) = 0;  /* 0x101543e7c */
    /* 0x101543e80: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e84 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e84 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x24) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e88 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x34) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543e8c */
    goto L_101543df8;  /* 0x101543e90 */
L_101543e94:;
    uint64_t v13_3e9c = ((*(uint32_t *)(*(uint64_t *)(frame + 0x38))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) == (*(uint32_t *)(*(uint64_t *)(frame + 0x38))) ? 1 : 0);  /* 0x101543e9c */
    *(uint64_t *)(frame + 0x5b4) = v13_3e9c;  /* 0x101543ea0 */
    goto *(dispatch_10200d800[v13_3e9c]);  /* table 10200d800, 64 entries; first: 0x101543d94, 0x101543eb4, 0x101543fec, 0x101543fec, 0x101544020, 0x101543fec ... */  /* 0x101543eb0 */
    *(uint64_t *)(frame + 0x10) = x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x101543ebc */
    *(uint64_t *)(frame + 0x28) = x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x101543ec0 */
    *(uint64_t *)(frame + 0x30) = x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x101543ec0 */
    _bzero(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))), *(uint32_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x101543ec8 */
    /* 0x101543ecc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543ed4 */
    *(uint64_t *)((x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543ed4 */
    /* ldp q0, [x230] (untracked base) */
    *(uint64_t *)(x21) = x0;  /* 0x101543edc */
    *(uint64_t *)(x21 + 0x8) = x0;  /* 0x101543edc */
    /* ldr q0, [x23 + 0x20] (untracked base) */
    *(uint64_t *)(x21 + 0x20) = x0;  /* 0x101543ee4 */
    *(uint64_t *)(x21 + 0x30) = *(uint64_t *)(frame + 0x48);  /* 0x101543ef0 */
    *(uint64_t *)(x21 + 0x38) = *(uint64_t *)(frame + 0x18);  /* 0x101543ef0 */
    *(uint64_t *)(x21 + 0x40) = 0;  /* 0x101543f04 */
    *(uint64_t *)(x21 + 0x48) = 0;  /* 0x101543f04 */
    *(uint64_t *)((x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0x40)) + 0x20);  /* 0x101543f14 */
    *(uint64_t *)((x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0x40)) + 0x20);  /* 0x101543f14 */
    *(uint64_t *)(x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)((*(uint64_t *)(frame + 0x40)) + 0x20);  /* 0x101543f18 */
    *(uint64_t *)((x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0x40)) + 0x20);  /* 0x101543f18 */
    /* 0x101543f20: fcmp s0, #0.0 */
    *(uint64_t *)(x21 + 0x90) = (*(uint32_t *)(*(uint64_t *)(frame + 0x40))) csinc 0;  /* 0x101543f2c */
    *(uint64_t *)(x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543f38 */
    *(uint64_t *)((x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x38));  /* 0x101543f38 */
    *(uint64_t *)(x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x0));  /* 0x101543f48 */
    *(uint64_t *)((x21 - (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x0));  /* 0x101543f48 */
    uint64_t t_3f58 = sub_101547c2c(x21, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x1020f5000, 0xc47e890d & ~ 0x9e4b61bb, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101543f58 */
    /* 0x101543f98: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5a4) = ((0x5092b997762a9950 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0)))) + 0xbd0e0000 & 0xb0080000 != 0xecd00000 ? 1 : 0);  /* 0x101543fc8 */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x10154400c */
    goto L_101544020;  /* dispatch[0] */  /* 0x10154401c */
    uint64_t t_4028 = sub_1015b53a0(*(uint64_t *)(frame + 0x20), x21, 0xc47e890d & ~ 0x9e4b61bb, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101544028 */
    /* 0x101544068: umull x10, w9, w10 */
    uint64_t v9_4074 = (0x5570000 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0)))) + (0x5570000 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0))) - 0x7d700000);  /* 0x101544074 */
    *(uint64_t *)(frame + 0x584) = (0x7b230000 < v9_4074 ? 1 : 0);  /* 0x101544088 */
    if ((0x7b230000 < v9_4074 ) goto L_10154701c;  /* 0x101544098 */
    goto L_10154701c;  /* 0x101544098 */
    uint64_t v11_40c0 = (0xf4a534da & ~ 0xc21ecdb7) << (*(uint32_t *)(*(uint64_t *)(frame + 0x0))) - 0x36bbf96d | ~ (dispatch_table_10200d830[(0x7b230000 < v9_4074 ? 1 : 0)]);  /* 0x1015440c0 */
    *(uint64_t *)(frame + 0x664) = ((v11_40c0 * 0x9aa10000) ^ 0x54a70000 < 0x5e440000 ? 1 : 0);  /* 0x1015440f0 */
    if (((v11_40c0 * 0x9aa10000) ^ 0x54a70000 < 0x5e440000 ) goto L_101544104;  /* 0x101544100 */
    goto L_101544108;  /* 0x101544100 */
    *(uint8_t *)(x21) = 0;  /* 0x101544104 */
    *(uint64_t *)(frame + 0x654) = ((0xe8d95f34 / 0x3675c41b) - 0x451b0000 + 0x90860000 ^ 0x19840000 < 0x8dc30000 ? 1 : 0);  /* 0x101544150 */
    if (((0xe8d95f34 / 0x3675c41b) - 0x451b0000 + 0x90860000 ^ 0x19840000 < 0x8dc30000 ) goto L_101544108;  /* 0x101544160 */
    goto L_101544164;  /* 0x101544160 */
    *(uint64_t *)(frame + 0x644) = ((0xe8d95f34 / 0x3675c41b) - 0x451b0000 + 0x90860000 ^ 0x19840000 == 0x8dc30000 ? 1 : 0);  /* 0x10154416c */
    if (((0xe8d95f34 / 0x3675c41b) - 0x451b0000 + 0x90860000 ^ 0x19840000 == 0x8dc30000 ) goto L_101544184;  /* 0x101544180 */
    goto L_10154409c;  /* 0x101544180 */
    *(uint64_t *)(frame + 0x634) = *(uint32_t *)(*(uint64_t *)(frame + 0x0));  /* 0x101544198 */
    goto *(0x80084ae5015441b0);  /* unresolved indirect jump */  /* 0x1015441a8 */
    uint64_t t_41ac = sub_101547160(t_4028, x21, 0xc47e890d & ~ 0x9e4b61bb, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x1015441ac */
    uint64_t t_4208 = sub_101547160(t_41ac, x21, 0xc47e890d & ~ 0x9e4b61bb, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101544208 */
    *(uint64_t *)(frame + 0x624) = 0x1;  /* 0x10154420c */
    goto L_1015441b0;  /* dispatch[1] */  /* 0x10154421c */
    uint64_t v8_4264 = (0x15490000 & ~ 0x728499b5) | (0x728499b5 & ~ 0x15490000) ^ (0x15490000 & ~ 0x4deec552) | (0x4deec552 & ~ 0x15490000) | ~ (0x728499b5 | ~ 0x4deec552);  /* 0x101544264 */
    /* 0x10154428c: umull x8, w8, w9 */
    uint64_t v8_42ac = ((v8_4264 - 0xdf940000) - 0x95db0000 + 0xdf940000 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0))) | 0xf6ca0000 > 0x5ff90000 ? 1 : 0);  /* 0x1015442ac */
    *(uint64_t *)(frame + 0x9d4) = v8_42ac;  /* 0x1015442b0 */
    goto *(dispatch_10200d470[v8_42ac]);  /* table 10200d470, 64 entries; first: 0x1015442c4, 0x1015442e4, 0x1015442e4, 0x101546d04, 0x101547084, 0x101547084 ... */  /* 0x1015442c0 */
    uint64_t t_42d8 = sub_100fe2e60(*(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, 0xc47e890d & ~ 0x9e4b61bb, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x1015442d8 */
    *(uint64_t *)(dispatch_table_10200d820[0x0] + 0xcb0) = t_42d8;  /* 0x1015442e0 */
    /* 0x101544320: umull x8, w8, w9 */
    uint64_t v8_4330 = (0x93ed0000 & ~ (0x21a8a7c5f83931e4 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0))))) | (0x21a8a7c5f83931e4 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0)))) & ~ 0x93ed0000;  /* 0x101544330 */
    uint64_t t_435c = sub_100fe2e60(*(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, 0xc47e890d & ~ 0x9e4b61bb, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x10154435c */
    *(uint64_t *)(dispatch_table_10200d820[0x0] + 0xcb0) = t_435c;  /* 0x101544370 */
    *(uint64_t *)(frame + 0x9c4) = (v8_4330 > 0x54340000 ? 1 : 0);  /* 0x101544378 */
    if ((v8_4330 > 0x54340000 ) goto L_101546d04;  /* 0x101544388 */
    goto L_1015442e4;  /* 0x101544388 */
    uint64_t v8_43c8 = (0xcf1a3da4 / 0x945053fd) ^ 0x961c0000 + (0xcf1a3da4 / 0x945053fd) ^ 0x961c0000 ^ 0x9ea80000 - (0xcf1a3da4 / 0x945053fd) ^ 0x961c0000 & ~ 0x9ea80000;  /* 0x1015443c8 */
    *(uint64_t *)(frame + 0x8f4) = ((v8_43c8 * 0x80990000) != 0xecd80000 ? 1 : 0);  /* 0x1015443e8 */
    if (((v8_43c8 * 0x80990000) != 0xecd80000 ) goto L_101544404;  /* 0x1015443f8 */
    goto L_1015443fc;  /* 0x1015443f8 */
    uint64_t t_4400 = sub_1015c6474(x21, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint64_t *)(x21 + 0x990), 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101544400 */
    uint64_t t_4418 = sub_1015c6474(x21, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint64_t *)(x21 + 0x990), 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101544418 */
    *(uint64_t *)(frame + 0x8e4) = 0x1;  /* 0x10154441c */
    goto L_101544438;  /* dispatch[1] */  /* 0x101544434 */
    *(uint64_t *)(frame + 0x8d4) = t_4418;  /* 0x101544438 */
    goto *(dispatch_10200d550[t_4418]);  /* table 10200d550, 64 entries; first: 0x1015444e4, 0x101544454, 0x101544580, 0x101544570, 0x101544580, 0x101546960 ... */  /* 0x101544450 */
    uint64_t v12_44b0 = (0xaa3fc6ba / 0x610cf2ea) + 0xbc9c0000 | 0xf5540000 madd (0xaa3fc6ba / 0x610cf2ea) + 0xbc9c0000 & 0xf5540000 | ~ 0x33dd0000;  /* 0x1015444b0 */
    uint64_t v10_44b4 = (0xaa3fc6ba / 0x610cf2ea) + 0xbc9c0000 | 0xf5540000 madd (0xaa3fc6ba / 0x610cf2ea) + 0xbc9c0000 & 0xf5540000 & ~ 0x33dd0000;  /* 0x1015444b4 */
    *(uint64_t *)(frame + 0x894) = ((v10_44b4 | ~ v12_44b0) < 0xf3090000 ? 1 : 0);  /* 0x1015444cc */
    if (((v10_44b4 | ~ v12_44b0) < 0xf3090000 ) goto L_101544aa4;  /* 0x1015444e0 */
    goto L_101544aa4;  /* 0x1015444e0 */
    *(uint64_t *)(frame + 0x8c4) = ((0xfd3fbbf1 & ~ 0x8922b820) - 0xdf520000 + 0x12d8f0000 & 0x3620000 * 0x4e030000 < 0x2b6c0000 ? 1 : 0);  /* 0x10154455c */
    uint64_t v11_4564 = dispatch_table_10200d560[((0xfd3fbbf1 & ~ 0x8922b820) - 0xdf520000 + 0x12d8f0000 & 0x3620000 * 0x4e030000 < 0x2b6c0000 ? 1 : 0)];  /* 0x101544564 */
    goto *(v11_4564);  /* unresolved indirect jump */  /* 0x10154456c */
    *(uint64_t *)(0x93ed0000 + 0x9a0) = 0;  /* 0x101544570 */
    *(uint64_t *)(0x664f0000 + 0x998) = 0;  /* 0x101544574 */
    *(uint64_t *)(0x1020f5000 + 0xc90) = 0;  /* 0x101544578 */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x10154457c */
    /* 0x1015445d0: eon w12, w10, w12 */
    *(uint64_t *)(0x93ed0000 + 0x9a0) = 0;  /* 0x1015445e8 */
    *(uint64_t *)(0x664f0000 + 0x998) = 0;  /* 0x1015445ec */
    *(uint64_t *)(0x1020f5000 + 0xc90) = 0;  /* 0x1015445f0 */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x1015445f4 */
    *(uint64_t *)(frame + 0x8b4) = ((0xca53758800000000 | ~ 0x7e780000) & ~ (0xca53758800000000 | ~ 0x7e780000) < 0xec3f0000 ? 1 : 0);  /* 0x1015445f8 */
    uint64_t v11_4600 = dispatch_table_10200d570[((0xca53758800000000 | ~ 0x7e780000) & ~ (0xca53758800000000 | ~ 0x7e780000) < 0xec3f0000 ? 1 : 0)];  /* 0x101544600 */
    goto *(v11_4600);  /* unresolved indirect jump */  /* 0x101544608 */
    /* 0x101544634: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa34) = ((0x355bb84 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0)))) * 0x12380000 == 0x52c50000 ? 1 : 0);  /* 0x101544658 */
    uint64_t v8_4660 = dispatch_table_10200d420[((0x355bb84 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x0)))) * 0x12380000 == 0x52c50000 ? 1 : 0)];  /* 0x101544660 */
    goto *(v8_4660);  /* unresolved indirect jump */  /* 0x101544668 */
    uint64_t t_467c = sub_100fe2e60(*(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint64_t *)(x21 + 0x990), 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x10154467c */
    *(uint64_t *)(0x8028000 + 0x990) = t_467c;  /* 0x101544680 */
    uint64_t t_46f0 = sub_100fe2e60(*(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, *(uint64_t *)(x21 + 0x990), 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x1015446f0 */
    *(uint64_t *)(0x8028000 + 0x990) = t_46f0;  /* 0x1015446f8 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x1015446fc */
    goto L_101544684;  /* dispatch[1] */  /* 0x10154470c */
    /* 0x101544720: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101544728: fmov x8, d0 */
    uint64_t v8_4734 = (dispatch_table_10200d430[0x1] | dispatch_table_10200d430[0x1]) | (dispatch_table_10200d430[0x1] | dispatch_table_10200d430[0x1]) >> (*(uint32_t *)(x22 + 0x10));  /* 0x101544734 */
    *(uint64_t *)(frame + 0x964) = ((v8_4734 | v8_4734) == (*(uint32_t *)(x22 + 0x10)) ? 1 : 0);  /* 0x101544744 */
    if (((v8_4734 | v8_4734) == (*(uint32_t *)(x22 + 0x10)) ) goto L_1015469e8;  /* 0x101544754 */
    goto L_101544758;  /* 0x101544754 */
    *(uint64_t *)(frame + 0x0) = x22;  /* 0x101544758 */
    /* 0x101544784: umull x8, w8, w9 */
    uint64_t v8_47a0 = (0xc9e11ef5 & ~ 0xa89b3840) << (*(uint32_t *)(x22 + 0x10)) - 0x617a26b5 >> (*(uint32_t *)(x22 + 0x10)) + 0xa8a80000 | 0xae980000;  /* 0x1015447a0 */
    *(uint64_t *)(frame + 0x924) = (v8_47a0 < 0x3c890000 ? 1 : 0);  /* 0x1015447b4 */
    if ((v8_47a0 < 0x3c890000 ) goto L_101545c00;  /* 0x1015447c4 */
    goto L_101545c7c;  /* 0x1015447c4 */
    uint64_t t_47c8 = sub_101547160(t_46f0, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, t_46f0, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x1015447c8 */
    /* ldp q0, [x230] (untracked base) */
    *(uint64_t *)(0x42e0000) = x0;  /* 0x1015447d0 */
    *(uint64_t *)(0x42e0000 + 0x8) = x0;  /* 0x1015447d0 */
    /* ldr q0, [x23 + 0x20] (untracked base) */
    *(uint64_t *)(0x42e0000 + 0x20) = x0;  /* 0x1015447d8 */
    uint64_t t_47dc = sub_100fe1fb4(t_47c8, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, t_46f0, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x1015447dc */
    *(uint64_t *)(frame + 0xa74) = t_47dc;  /* 0x1015447e0 */
    goto *(dispatch_10200d3e0[t_47dc]);  /* table 10200d3e0, 64 entries; first: 0x101546960, 0x1015447f4, 0x1015448d8, 0x10154488c, 0x101544924, 0x1015448d8 ... */  /* 0x1015447f0 */
    uint64_t v10_4858 = (0xc82691d1 & ~ 0x4cdb0000) << x0 - 0x84fd91d1 ^ 0x76a60000 + (0xc82691d1 & ~ 0x4cdb0000) << x0 - 0x84fd91d1 ^ 0x76a00000 & 0xf6a90000 - 0xf6a90000;  /* 0x101544858 */
    *(uint64_t *)(frame + 0xa64) = (v10_4858 > 0xb2190000 ? 1 : 0);  /* 0x10154486c */
    if ((v10_4858 > 0xb2190000 ) goto L_10154488c;  /* 0x101544888 */
    goto L_1015448d8;  /* 0x101544888 */
    *(uint64_t *)(frame + 0xa54) = ((0x2554021533e60000 & ~ 0xc9ce0000) > 0xab800000 ? 1 : 0);  /* 0x1015448c4 */
    if (((0x2554021533e60000 & ~ 0xc9ce0000) > 0xab800000 ) goto L_1015448d8;  /* 0x1015448d4 */
    goto L_101544924;  /* 0x1015448d4 */
    *(uint64_t *)(frame + 0xa54) = ((0x2554021533e60000 & ~ 0xc9ce0000) > 0xab800000 ? 1 : 0);  /* 0x101544910 */
    if (((0x2554021533e60000 & ~ 0xc9ce0000) > 0xab800000 ) goto L_1015448d8;  /* 0x101544920 */
    goto L_101544924;  /* 0x101544920 */
    *(uint64_t *)(frame + 0xa44) = (0 == x0 ? 1 : 0);  /* 0x10154492c */
    if ((0 == x0 ) goto L_10154460c;  /* 0x10154493c */
    goto L_101544940;  /* 0x10154493c */
    uint64_t v9_498c = (0xfcf20000 & ~ (0xc4a95e9e & ~ 0x46e1633) + 0x5dae0000) | (0xc4a95e9e & ~ 0x46e1633) + 0x5dae0000 & ~ 0xfcf20000 ^ 0x80010000;  /* 0x10154498c */
    *(uint64_t *)(frame + 0xa04) = ((v9_498c | ~ (0xc4a95e9e & ~ 0x46e1633) + 0x5dae0000 | ~ 0x69b70000) | 0x77d40000 > 0xea680000 ? 1 : 0);  /* 0x1015449bc */
    uint64_t v9_49c4 = dispatch_table_10200d440[((v9_498c | ~ (0xc4a95e9e & ~ 0x46e1633) + 0x5dae0000 | ~ 0x69b70000) | 0x77d40000 > 0xea680000 ? 1 : 0)];  /* 0x1015449c4 */
    goto *(v9_49c4);  /* unresolved indirect jump */  /* 0x1015449cc */
    /* 0x1015449f4: umull x13, w11, w13 */
    *(uint64_t *)(frame + 0xb34) = ((0x464a0000 >> x0) + (0x464a0000 >> x0 - 0xa8220040) >> x0 * 0x8bc70000 | 0xc1040000 > 0x835d0000 ? 1 : 0);  /* 0x101544a30 */
    uint64_t v11_4a38 = dispatch_table_10200d330[((0x464a0000 >> x0) + (0x464a0000 >> x0 - 0xa8220040) >> x0 * 0x8bc70000 | 0xc1040000 > 0x835d0000 ? 1 : 0)];  /* 0x101544a38 */
    goto *(v11_4a38);  /* unresolved indirect jump */  /* 0x101544a40 */
    /* 0x101544a6c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbc4) = ((0xffffffffc69f6e25 >> x0) * 0xfc570000 > 0x64000000 ? 1 : 0);  /* 0x101544a90 */
    if (((0xffffffffc69f6e25 >> x0) * 0xfc570000 > 0x64000000 ) goto L_1015454d0;  /* 0x101544aa0 */
    goto L_1015454d0;  /* 0x101544aa0 */
    uint64_t v10_4aec = (0xfff5d25550f80000 | ~ (dispatch_table_10200d2c0[((0xffffffffc69f6e25 >> x0) * 0xfc570000 > 0x64000000 ? 1 : 0)])) & ~ (0xfff5d25550f80000 & (dispatch_table_10200d2c0[((0xffffffffc69f6e25 >> x0) * 0xfc570000 > 0x64000000 ? 1 : 0)]));  /* 0x101544aec */
    uint64_t v10_4b14 = ((*(uint64_t *)(0x664f0000 + 0x998)) == (*(uint64_t *)(frame + 0x18)) ? 0 : ((*(uint64_t *)(0x664f0000 + 0x998)) != x0 ? 1 : 0));  /* 0x101544b14 */
    *(uint64_t *)(frame + 0x884) = (v10_4aec > 0xc96b0000 ? 1 : 0);  /* 0x101544b1c */
    if ((v10_4aec > 0xc96b0000 ) goto L_101544aa4;  /* 0x101544b2c */
    goto L_101544b30;  /* 0x101544b2c */
    *(uint64_t *)(frame + 0x874) = (v10_4b14 | ((*(uint64_t *)(0x664f0000 + 0x998)) == x0 ? 1 : 0) csinc 0 ^ x0) ^ x0;  /* 0x101544b3c */
    goto *(dispatch_10200d5a0[(v10_4b14 | ((*(uint64_t *)(0x664f0000 + 0x998)) == x0 ? 1 : 0) csinc 0 ^ x0) ^ x0]);  /* table 10200d5a0, 64 entries; first: 0x101544b50, 0x101544b64, 0x101544be8, 0x101544be8, 0x101544be8, 0x101544c50 ... */  /* 0x101544b4c */
    *(uint64_t *)(0x1020f5000 + 0xc90) = 0;  /* 0x101544b50 */
    *(uint64_t *)(t_47dc + 0xc98) = 0;  /* 0x101544b54 */
    uint64_t t_4b58 = sub_1014a300c(t_47dc, *(uint32_t *)(*(uint64_t *)(frame + 0x0)) + 0x101fd3000, 0, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101544b58 */
    goto L_101544d80;  /* 0x101544b60 */
L_101544b64:;
    uint64_t v11_4bc0 = (0xd5fbe8bf & ~ 0xd0cb00b2) * 0xc8240000 & 0xcc990000 + (0xd5fbe8bf & ~ 0xd0cb00b2) * 0xc8240000 | 0xcc990000 ^ 0x5f2e0000;  /* 0x101544bc0 */
    *(uint64_t *)(frame + 0x864) = (v11_4bc0 > 0x39210000 ? 1 : 0);  /* 0x101544bd4 */
    if ((v11_4bc0 > 0x39210000 ) goto L_101544be8;  /* 0x101544be4 */
    goto L_101544be8;  /* 0x101544be4 */
    /* 0x101544c34: ccmp x11, x26, #4, ne */
    *(uint64_t *)(frame + 0x854) = ((0xffbbf7fe & ~ 0x7d39f7fe) & 0xbb340000 | ~ 0x499a0000 > 0x6c810000 ? 1 : 0);  /* 0x101544c3c */
    if (((0xffbbf7fe & ~ 0x7d39f7fe) & 0xbb340000 | ~ 0x499a0000 > 0x6c810000 ) goto L_101544c50;  /* 0x101544c4c */
    goto L_101544be8;  /* 0x101544c4c */
    *(uint64_t *)(frame + 0x844) = ((*(uint64_t *)(0x8028000 + 0x9a0)) == x0 ? 1 : 0);  /* 0x101544c50 */
    if (((*(uint64_t *)(0x8028000 + 0x9a0)) == x0 ) goto L_101544d80;  /* 0x101544c60 */
    goto L_101544c64;  /* 0x101544c60 */
    *(uint64_t *)(frame + 0x834) = ((0xffdf3edf & ~ 0x89c53edf) madd 0x80310000 > 0xf0d0000 ? 1 : 0);  /* 0x101544cc8 */
    if (((0xffdf3edf & ~ 0x89c53edf) madd 0x80310000 > 0xf0d0000 ) goto L_101544ce4;  /* 0x101544cd8 */
    goto L_101544cdc;  /* 0x101544cd8 */
    *(uint64_t *)(0x1020f5000 + 0xc90) = 0;  /* 0x101544cdc */
    *(uint64_t *)(t_4b58 + 0xc98) = 0;  /* 0x101544ce0 */
    /* 0x101544d18: umull x10, w10, w11 */
    uint64_t v10_4d40 = (0x8b150000 & ~ (0x3dad579a0109db4c >> x0) >> x0 | 0x6a5a0000) | (0x3dad579a0109db4c >> x0) >> x0 | 0x6a5a0000 & ~ 0x8b150000;  /* 0x101544d40 */
    uint64_t v10_4d50 = (v10_4d40 ^ (0x8b150000 & ~ 0x30810000) | (0x30810000 & ~ 0x8b150000)) | ~ (0x3dad579a0109db4c >> x0) >> x0 | 0x6a5a0000 | ~ 0x30810000;  /* 0x101544d50 */
    *(uint64_t *)(0x1020f5000 + 0xc90) = 0;  /* 0x101544d64 */
    *(uint64_t *)(t_4b58 + 0xc98) = 0;  /* 0x101544d68 */
    *(uint64_t *)(frame + 0x824) = (v10_4d50 < 0x54d30000 ? 1 : 0);  /* 0x101544d6c */
    if ((v10_4d50 < 0x54d30000 ) goto L_101544ce4;  /* 0x101544d7c */
    goto L_101544d80;  /* 0x101544d7c */
L_101544d80:;
    *(uint64_t *)(0x664f0000 + 0x998) = *(uint64_t *)(frame + 0x18);  /* 0x101544d88 */
    /* 0x101544d90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x664f0000) = x0;  /* 0x101544d98 */
    *(uint64_t *)(0x664f0000 + 0x8) = x0;  /* 0x101544d98 */
    *(uint64_t *)(0x664f0000 + 0x20) = x0;  /* 0x101544d9c */
    *(uint64_t *)(0x664f0000 + 0x28) = x0;  /* 0x101544d9c */
    uint64_t t_4da8 = sub_1014a0070(0x664f0000, x22 + x0, 0, 0x9e4b61bb & ~ 0xc47e890d, *(uint64_t *)(frame + 0x38), a5);  /* 0x101544da8 */
L_101544df4:;
    uint64_t v17_4e14 = (0x53abdc4c & ~ 0x9224f8ee) | ~ (0x53abdc4c | ~ 0x9224f8ee) madd 0xd4470000 | 0x37ad0000 & ~ (0x53abdc4c & ~ 0x9224f8ee) | ~ (0x53abdc4c | ~ 0x9224f8ee) madd 0xd4470000 ^ 0x37ad0000;  /* 0x101544e14 */
    *(uint64_t *)(frame + 0x7e4) = (v17_4e14 < 0x541c0000 ? 1 : 0);  /* 0x101544e20 */
    if ((v17_4e14 < 0x541c0000 ) goto L_101544e38;  /* 0x101544e30 */
    goto L_101544e34;  /* 0x101544e30 */
    *(uint8_t *)(x22) = 0;  /* 0x101544e34 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x101544e7c */
    goto L_101544e38;  /* dispatch[0] */  /* 0x101544e8c */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x101544e98 */
    goto L_101544eac;  /* dispatch[0] */  /* 0x101544ea8 */
    goto L_101544df4;  /* 0x101544eb0 */
L_101544eb4:;
    *(uint64_t *)(frame + 0x7b4) = ((0x2e2f38f9b | ~ 0x44840000) & (0x44840000 | ~ 0x2e2f38f9b) != 0x5650000 ? 1 : 0);  /* 0x101544f0c */
    if (((0x2e2f38f9b | ~ 0x44840000) & (0x44840000 | ~ 0x2e2f38f9b) != 0x5650000 ) goto L_101546e8c;  /* 0x101544f1c */
    goto L_101546e8c;  /* 0x101544f1c */
    /* 0x101544f20: fmov w8, s0 */
    *(uint64_t *)(frame + 0x794) = ((0xbd1b0000 & x0) > x0 ? 1 : 0);  /* 0x101544f34 */
    if (((0xbd1b0000 & x0) > x0 ) goto L_101545fbc;  /* 0x101544f44 */
    goto L_101544f48;  /* 0x101544f44 */
    *(uint64_t *)(frame + 0x784) = 0;  /* 0x101544f58 */
    goto *(0x80084ae501546dc4);  /* unresolved indirect jump */  /* 0x101544f68 */
    /* 0x101544f6c: fmov w8, s1 */
    *(uint64_t *)(frame + 0x764) = ((0xd9890000 & x0) > x0 ? 1 : 0);  /* 0x101544f80 */
    if (((0xd9890000 & x0) > x0 ) goto L_101545fbc;  /* 0x101544f90 */
    goto L_1015434ec;  /* 0x101544f90 */
    *(uint64_t *)(frame + 0x404) = ((0x2e2f38f9b | ~ 0x44840000) + 0x80084ae501546dc4 + 0x7ff7b51b0aab923c != 0xfa80000 ? 1 : 0);  /* 0x101544fdc */
    if (((0x2e2f38f9b | ~ 0x44840000) + 0x80084ae501546dc4 + 0x7ff7b51b0aab923c != 0xfa80000 ) goto L_101544ff4;  /* 0x101544fec */
    goto L_101544ff0;  /* 0x101544fec */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x101544ff0 */
    *(uint64_t *)(frame + 0x3f4) = 0x1;  /* 0x101545050 */
    goto L_101545064;  /* dispatch[1] */  /* 0x101545060 */
    *(uint64_t *)(frame + 0x3e4) = 0x0;  /* 0x10154506c */
    goto L_101544f94;  /* dispatch[0] */  /* 0x101545084 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x101545088 */
    goto L_1015450f0;  /* 0x10154508c */
L_101545090:;
    uint64_t v9_50bc = (0x58024624 & ~ (dispatch_table_10200d680[((0xd9890000 & x0) > x0 ? 1 : 0)])) | ~ (0x58024624 | ~ (dispatch_table_10200d680[((0xd9890000 & x0) > x0 ? 1 : 0)]));  /* 0x1015450bc */
    *(uint64_t *)(frame + 0x3d4) = ((0x65950000 | ~ v9_50bc) == 0xb9fa0000 ? 1 : 0);  /* 0x1015450dc */
    if (((0x65950000 | ~ v9_50bc) == 0xb9fa0000 ) goto L_101545088;  /* 0x1015450ec */
    goto L_1015450f0;  /* 0x1015450ec */
L_1015450f0:;
    *(uint64_t *)(frame + 0x3c4) = ((0xb21cc37e / 0x99ad8350) & 0x59940000 + 0x22310000 > 0x34380000 ? 1 : 0);  /* 0x101545134 */
    if (((0xb21cc37e / 0x99ad8350) & 0x59940000 + 0x22310000 > 0x34380000 ) goto L_101545088;  /* 0x101545144 */
    goto L_101545148;  /* 0x101545144 */
    *(uint64_t *)(frame + 0x3b4) = ((0xb21cc37e / 0x99ad8350) & 0x59940000 + 0x22310000 == 0x34380000 ? 1 : 0);  /* 0x101545150 */
    if (((0xb21cc37e / 0x99ad8350) & 0x59940000 + 0x22310000 == 0x34380000 ) goto L_10154516c;  /* 0x101545168 */
    goto L_101545090;  /* 0x101545168 */
    *(uint64_t *)(frame + 0x3a4) = ((x0 + x0) == x0 ? 1 : 0);  /* 0x101545180 */
    if (((x0 + x0) == x0 ) goto L_101545194;  /* 0x101545190 */
    goto L_10154516c;  /* 0x101545190 */
    *(uint64_t *)(frame + 0x394) = ((0xffe9ffe3 & ~ 0xc3460000) - (0xc3460000 & ~ 0xffe9ffe3) & 0x8d250000 < 0xbf020000 ? 1 : 0);  /* 0x1015451ec */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x101545238 */
    goto L_101545210;  /* dispatch[1] */  /* 0x101545248 */
    *(uint64_t *)(frame + 0x564) = ((x0 - 0x101fdb000) < x0 ? 1 : 0);  /* 0x101545258 */
    if (((x0 - 0x101fdb000) < x0 ) goto L_1015453ac;  /* 0x101545268 */
    goto L_10154526c;  /* 0x101545268 */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x1015452c4 */
    goto L_1015452dc;  /* dispatch[1] */  /* 0x1015452d8 */
    uint64_t t_52e8 = (uint64_t)_memcpy(0xfb6c0000, x21, x0);  /* 0x1015452e8 */
    uint64_t t_52f8 = (uint64_t)_memcpy(x0 + 0xfb6c0000, 0x664f0000, x0);  /* 0x1015452f8 */
    uint64_t t_5304 = sub_10154915c(x0 + 0xfb6c0000, x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))), x0, dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x101545304 */
    _memcpy(x0 + 0xfb6c0000, x21 + x0, x0);  /* 0x101545314 */
    uint64_t t_5368 = (uint64_t)_memcpy(0xfb6c0000, x21, x0);  /* 0x101545368 */
    uint64_t t_5378 = (uint64_t)_memcpy(x0 + 0xfb6c0000, 0x664f0000, x0);  /* 0x101545378 */
    uint64_t t_5384 = sub_10154915c(x0 + 0xfb6c0000, x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))), x0, dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x101545384 */
    _memcpy(x0 + 0xfb6c0000, x21 + x0, x0);  /* 0x101545394 */
    *(uint64_t *)(frame + 0x524) = ((0xc2dc4931 & ~ 0xb224b332) | (0xb224b332 & ~ 0xc2dc4931) & 0x66fa0000 ^ 0x68280000 + 0x7a500000 != 0x6cd60000 ? 1 : 0);  /* 0x101545398 */
    uint64_t v8_53a0 = dispatch_table_10200d880[((0xc2dc4931 & ~ 0xb224b332) | (0xb224b332 & ~ 0xc2dc4931) & 0x66fa0000 ^ 0x68280000 + 0x7a500000 != 0x6cd60000 ? 1 : 0)];  /* 0x1015453a0 */
    goto *(v8_53a0);  /* unresolved indirect jump */  /* 0x1015453a8 */
    uint64_t t_53ac = sub_101547160(0, x21 + x0, x0, dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x1015453ac */
    /* 0x1015453f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x504) = ((0x17c3b432ef079c >> x0) | 0x71e60000 + 0xdad40000 > 0x39880000 ? 1 : 0);  /* 0x101545424 */
    if (((0x17c3b432ef079c >> x0) | 0x71e60000 + 0xdad40000 > 0x39880000 ) goto L_101546c6c;  /* 0x101545438 */
    goto L_101546c6c;  /* 0x101545438 */
    *(uint64_t *)(frame + 0x554) = ((*(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))))) == x0 ? 1 : 0);  /* 0x101545450 */
    if (((*(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))))) == x0 ) goto L_101545478;  /* 0x101545460 */
    goto L_101545464;  /* 0x101545460 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b0) = *(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38))));  /* 0x101545468 */
    uint64_t v1_5470 = (*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) - (*(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))));  /* 0x101545470 */
    uint64_t t_5474 = (uint64_t)__ZdlPvm(*(uint64_t *)(x21 + (*(uint32_t *)(*(uint64_t *)(frame + 0x38)))), v1_5470, x0);  /* 0x101545474 */
    __Unwind_Resume(t_53ac, v1_5470, x0);  /* 0x10154547c */
    *(uint64_t *)(frame + 0xab4) = 0x1;  /* 0x1015454bc */
    goto L_101546240;  /* dispatch[1] */  /* 0x1015454cc */
    /* 0x1015454e4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015454ec: fmov x9, d0 */
    uint64_t v9_54fc = (0xce4e0000 | (0xce4e0000 >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))))) | (0xce4e0000 | (0xce4e0000 >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)))));  /* 0x1015454fc */
    *(uint64_t *)(frame + 0xbb4) = 0;  /* 0x101545508 */
    goto *(0x80084ae5015461dc);  /* unresolved indirect jump */  /* 0x101545518 */
    *(uint64_t *)(frame + 0xcc4) = ((0x85880000 & ~ 0x3ffd2f41) | (0x3ffd2f41 & ~ 0x85880000) < 0x1a680000 ? 1 : 0);  /* 0x101545588 */
    if (((0x85880000 & ~ 0x3ffd2f41) | (0x3ffd2f41 & ~ 0x85880000) < 0x1a680000 ) goto L_10154559c;  /* 0x101545598 */
    goto L_1015455f0;  /* 0x101545598 */
    _bzero(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x1015455a8 */
    /* 0x1015455ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015455b0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000) + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015455b0 */
    uint64_t t_55c0 = (uint64_t)_memcpy(t_53ac, 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x1015455c0 */
    uint64_t t_55d0 = (uint64_t)_memcpy(t_53ac + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x1015455d0 */
    uint64_t t_55dc = sub_10154915c(t_53ac + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)), dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x1015455dc */
    _memcpy(t_53ac + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x1015455ec */
    uint64_t v8_5624 = (0x94553b27 & ~ 0xe0979055) | ~ 0x4450000 + 0xfe9e0000 + 0x74d80000 - (0x74d80000 & (0x94553b27 & ~ 0xe0979055) | ~ 0x4450000 + 0xfe9e0000);  /* 0x101545624 */
    _bzero(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545644 */
    /* 0x101545648: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154564c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000) + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154564c */
    uint64_t t_565c = (uint64_t)_memcpy(t_53ac, 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x10154565c */
    uint64_t t_566c = (uint64_t)_memcpy(t_53ac + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x10154566c */
    uint64_t t_5678 = sub_10154915c(t_53ac + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)), dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x101545678 */
    uint64_t t_5688 = (uint64_t)_memcpy(t_53ac + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545688 */
    *(uint64_t *)(frame + 0xcb4) = (v8_5624 > 0x1f570000 ? 1 : 0);  /* 0x101545690 */
    if ((v8_5624 > 0x1f570000 ) goto L_1015456a4;  /* 0x1015456a0 */
    goto L_1015455f0;  /* 0x1015456a0 */
    *(uint64_t *)(frame + 0xca4) = ((*(uint64_t *)(0x66fa0000 + 0x2a8)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x1015456ac */
    uint64_t v8_56b4 = dispatch_table_10200d1f0[((*(uint64_t *)(0x66fa0000 + 0x2a8)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0)];  /* 0x1015456b4 */
    goto *(v8_56b4);  /* unresolved indirect jump */  /* 0x1015456bc */
    *(uint64_t *)(0x66fa0000 + 0x2b0) = *(uint64_t *)(0x66fa0000 + 0x2a8);  /* 0x1015456c0 */
    __ZdlPvm(*(uint64_t *)(0x66fa0000 + 0x2a8), (*(uint64_t *)(0x66fa0000 + 0x2b8)) - (*(uint64_t *)(0x66fa0000 + 0x2a8)), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x1015456cc */
    /* 0x101545704: umull x11, w11, w12 */
    uint64_t v11_5720 = (0xfffbfdff >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)))) | 0x705b0000 & ~ (0xfffbfdff >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)))) & ~ 0x705b0000;  /* 0x101545720 */
    *(uint64_t *)(frame + 0xc84) = ((v11_5720 | 0xa16e0000) madd (v11_5720 & 0xa16e0000) < 0xf1180000 ? 1 : 0);  /* 0x10154575c */
    if (((v11_5720 | 0xa16e0000) madd (v11_5720 & 0xa16e0000) < 0xf1180000 ) goto L_101545778;  /* 0x101545774 */
    goto L_101545778;  /* 0x101545774 */
    uint64_t v11_57b0 = (0x44000000 & ~ 0xfd7fe8ff) | (0xfd7fe8ff & ~ 0x44000000) ^ (0x44000000 & ~ 0xb18e0000) | (0xb18e0000 & ~ 0x44000000) | ~ (0xfd7fe8ff | ~ 0xb18e0000);  /* 0x1015457b0 */
    *(uint64_t *)(frame + 0xc74) = ((v11_57b0 | 0x203b0000) madd (v11_57b0 & 0x203b0000) | 0x76d90000 > 0xfafd0000 ? 1 : 0);  /* 0x1015457ec */
    if (((v11_57b0 | 0x203b0000) madd (v11_57b0 & 0x203b0000) | 0x76d90000 > 0xfafd0000 ) goto L_101545800;  /* 0x1015457fc */
    goto L_101545778;  /* 0x1015457fc */
    *(uint64_t *)(frame + 0xc64) = ((*(uint64_t *)(frame + 0x48)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x101545808 */
    uint64_t v8_5810 = dispatch_table_10200d220[((*(uint64_t *)(frame + 0x48)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0)];  /* 0x101545810 */
    goto *(v8_5810);  /* unresolved indirect jump */  /* 0x101545818 */
    uint64_t t_581c = sub_1015094e8(0, (*(uint64_t *)(0x66fa0000 + 0x2b8)) - (*(uint64_t *)(0x66fa0000 + 0x2a8)), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)), dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x10154581c */
    /* 0x101545820: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x23 + 0x60) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545824 */
    *(uint64_t *)(x23 + 0x68) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545824 */
    *(uint64_t *)(x23 + 0x40) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545828 */
    *(uint64_t *)(x23 + 0x48) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545828 */
    *(uint64_t *)(x23 + 0x20) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154582c */
    *(uint64_t *)(x23 + 0x28) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154582c */
    *(uint64_t *)(x23) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545830 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545830 */
    *(uint64_t *)(x22) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545834 */
    *(uint64_t *)(x22 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545834 */
    *(uint64_t *)(x22 + 0x20) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545838 */
    *(uint64_t *)(x22 + 0x28) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545838 */
    *(uint64_t *)(x22 + 0x40) = 0;  /* 0x10154583c */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545840 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000) + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545840 */
    uint64_t t_5848 = sub_1015a11fc(x23, (*(uint64_t *)(0x66fa0000 + 0x2b8)) - (*(uint64_t *)(0x66fa0000 + 0x2a8)), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)), dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x101545848 */
    uint64_t t_5850 = sub_1015016dc(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000, (*(uint64_t *)(0x66fa0000 + 0x2b8)) - (*(uint64_t *)(0x66fa0000 + 0x2a8)), *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)), dispatch_table_10200d610[0x0], 0x37ad0000, a5);  /* 0x101545850 */
    *(uint64_t *)(frame + 0xc54) = ((*(uint64_t *)(x23 + 0x30)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x101545860 */
    uint64_t v9_5868 = dispatch_table_10200d230[((*(uint64_t *)(x23 + 0x30)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0)];  /* 0x101545868 */
    goto *(v9_5868);  /* unresolved indirect jump */  /* 0x101545888 */
    /* 0x101545894: ccmp x10, #1, #8, ne */
    *(uint64_t *)(frame + 0xc44) = ((*(uint64_t *)(x23)) < (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x10154589c */
    uint64_t v11_58a4 = dispatch_table_10200d240[((*(uint64_t *)(x23)) < (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0)];  /* 0x1015458a4 */
    goto *(v11_58a4);  /* unresolved indirect jump */  /* 0x1015458ac */
    uint64_t v12_5904 = (0x80750000 & ~ (0x9e460000 & ~ 0xffffffffb6c60e03) | (0xffffffffb6c60e03 & ~ 0x9e460000)) | (0x9e460000 & ~ 0xffffffffb6c60e03) | (0xffffffffb6c60e03 & ~ 0x9e460000) & ~ 0x80750000;  /* 0x101545904 */
    uint64_t v12_592c = (v12_5904 ^ 0x52b40000) | ~ (0x9e460000 & ~ 0xffffffffb6c60e03) | (0xffffffffb6c60e03 & ~ 0x9e460000) | ~ 0xd2c10000 + 0x89090000;  /* 0x10154592c */
    *(uint64_t *)(frame + 0xc34) = (v12_592c < 0xbe0b0000 ? 1 : 0);  /* 0x101545940 */
    if ((v12_592c < 0xbe0b0000 ) goto L_101547104;  /* 0x101545950 */
    goto L_101547104;  /* 0x101545950 */
    *(uint16_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x128) = 0;  /* 0x10154595c */
    /* 0x101545968: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154596c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154596c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x20) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545970 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x28) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545970 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x40) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545974 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x48) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545974 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x60) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545978 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x68) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545978 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x80) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154597c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x88) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154597c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xa0) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545980 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xa8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545980 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xc0) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545984 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xd0) = 0;  /* 0x101545988 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xe8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154598c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xf8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545990 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0xd8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545998 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x30) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x10154599c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x3c) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459a0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x2a0) = 0;  /* 0x1015459a4 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x280) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459a8 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x288) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459a8 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x260) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459ac */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x268) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459ac */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x240) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459b0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x248) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459b0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x220) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459b4 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x228) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459b4 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x200) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459b8 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x208) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459b8 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x1e0) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459bc */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x1e8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459bc */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x1c0) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459c0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x1c8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459c0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x1a0) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459c4 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x1a8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459c4 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x180) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459c8 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x188) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459c8 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x160) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459dc */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x168) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459dc */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x140) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459fc */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x148) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x1015459fc */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + 0x130) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545a20 */
L_101545a24:;
    *(uint64_t *)(frame + 0xcf4) = 0x1;  /* 0x101545a58 */
    goto L_101545a80;  /* dispatch[1] */  /* 0x101545a68 */
    uint64_t v17_5a6c = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545a6c */
    *(uint64_t *)(v17_5a6c + -0x5) = 0;  /* 0x101545a70 */
    *(uint64_t *)(v17_5a6c + -0x14) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545a74 */
    *(uint64_t *)(v17_5a6c + -0x24) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545a78 */
    *(uint64_t *)(v17_5a6c) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545a7c */
    *(uint64_t *)(v17_5a6c + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545a7c */
    /* 0x101545a98: umull x17, w17, w3 */
    uint64_t v17_5a9c = (0x85d12326 | ~ 0x5ddd471) & ~ (0x85d12326 & ~ 0x5ddd471) >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545a9c */
    uint64_t v6_5ab4 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x1020f5000) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545ab4 */
    *(uint64_t *)(v6_5ab4 + -0x24) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545ab8 */
    *(uint64_t *)(v6_5ab4 + -0x14) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545abc */
    *(uint64_t *)(v6_5ab4 + -0x5) = 0;  /* 0x101545ac0 */
    *(uint64_t *)(v6_5ab4) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545ac4 */
    *(uint64_t *)(v6_5ab4 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8));  /* 0x101545ac4 */
    *(uint64_t *)(frame + 0xce4) = ((v17_5a9c ^ 0x97c60000) & ~ (0x92040000 ^ (v17_5a9c ^ 0x97c60000)) > 0xc2110000 ? 1 : 0);  /* 0x101545ac8 */
    if (((v17_5a9c ^ 0x97c60000) & ~ (0x92040000 ^ (v17_5a9c ^ 0x97c60000)) > 0xc2110000 ) goto L_101545a6c;  /* 0x101545ad8 */
    goto L_101545adc;  /* 0x101545ad8 */
    uint64_t v17_5ae0 = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x101545ae0 */
    *(uint64_t *)(frame + 0xcd4) = v17_5ae0;  /* 0x101545ae4 */
    goto *(dispatch_10200d1c0[v17_5ae0]);  /* table 10200d1c0, 64 entries; first: 0x101545af8, 0x10154551c, 0x1015455f0, 0x10154559c, 0x1015455f0, 0x1015456a4 ... */  /* 0x101545af4 */
    uint64_t v11_5af8 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545af8 */
    uint64_t v10_5afc = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545afc */
    uint64_t v12_5b00 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)));  /* 0x101545b00 */
    goto L_101545a24;  /* 0x101545b04 */
L_101545b08:;
    *(uint64_t *)(frame + 0xb14) = (v11_5af8 == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x101545b10 */
    if ((v11_5af8 == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ) goto L_1015447c8;  /* 0x101545b20 */
    goto L_101545b24;  /* 0x101545b20 */
    *(uint64_t *)(frame + 0xb04) = ((*(uint64_t *)(0x1020f5000 + 0xcc8)) > (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0);  /* 0x101545b34 */
    uint64_t v13_5b3c = dispatch_table_10200d360[((*(uint64_t *)(0x1020f5000 + 0xcc8)) > (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8))) ? 1 : 0)];  /* 0x101545b3c */
    goto *(v13_5b3c);  /* unresolved indirect jump */  /* 0x101545b44 */
    /* 0x101545b5c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101545b64: fmov x13, d0 */
    uint64_t v13_5b74 = (v13_5b3c | v13_5b3c) | (v13_5b3c | v13_5b3c) >> (*(uint32_t *)(0x9a020000)) | (v13_5b3c | v13_5b3c) | (v13_5b3c | v13_5b3c) >> (*(uint32_t *)(0x9a020000));  /* 0x101545b74 */
    /* 0x101545b7c: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0xaf4) = (v13_5b74 > (*(uint32_t *)(0x9a020000)) ? 1 : 0);  /* 0x101545b84 */
    if ((v13_5b74 > (*(uint32_t *)(0x9a020000)) ) goto L_101545b98;  /* 0x101545b94 */
    goto L_1015447c8;  /* 0x101545b94 */
    /* 0x101545bd4: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0xae4) = ((0x6ecac816 | ~ 0xa4a3f303) + 0x17c830000 >> (*(uint32_t *)(0x9a020000)) > 0x672e0000 ? 1 : 0);  /* 0x101545bec */
    uint64_t v13_5bf4 = dispatch_table_10200d380[((0x6ecac816 | ~ 0xa4a3f303) + 0x17c830000 >> (*(uint32_t *)(0x9a020000)) > 0x672e0000 ? 1 : 0)];  /* 0x101545bf4 */
    goto *(v13_5bf4);  /* unresolved indirect jump */  /* 0x101545bfc */
    *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) = 0;  /* 0x101545c28 */
    uint64_t t_5c48 = sub_1015cf5b8((*(uint64_t *)(x23 + 0x30)) - 0xceb3272529f00000 + 0 + 0xceb3272529f00000, (v8_5624 > 0x1f570000 ? 1 : 0), *(uint32_t *)(0x9a020000) + 0x1014a2000, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101545c48 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = 0;  /* 0x101545c64 */
    uint64_t t_5c70 = sub_1015cf5b8((*(uint64_t *)(x22)) + 0, *(uint64_t *)(frame + 0x18), *(uint32_t *)(0x9a020000) + 0x1014a2000, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101545c70 */
    uint64_t t_5c78 = sub_1015c6474((t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0), *(uint64_t *)(frame + 0x18), *(uint32_t *)(0x9a020000) + 0x1014a2000, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101545c78 */
    *(uint64_t *)(frame + 0xc) = 0x0;  /* 0x101545cd4 */
    *(uint64_t *)((t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0)) = 0;  /* 0x101545ce8 */
    uint64_t t_5d08 = sub_1015cf5b8((*(uint64_t *)(x23 + 0x30)) + 0, (t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0), *(uint32_t *)(0x9a020000) + 0x1014a2000, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101545d08 */
    uint64_t v25_5d14 = (t_5d08 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0)) : 0);  /* 0x101545d14 */
    *(uint64_t *)((t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0)) = 0;  /* 0x101545d28 */
    uint64_t t_5d38 = sub_1015cf5b8((*(uint64_t *)(x22)) + 0, (t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0), *(uint32_t *)(0x9a020000) + 0x1014a2000, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101545d38 */
    uint64_t v26_5d44 = (t_5d38 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0)) : 0);  /* 0x101545d44 */
    uint64_t t_5d4c = sub_1015c6474(v25_5d14, (t_5c48 != (*(uint32_t *)(0x9a020000)) ? *(uint64_t *)((v8_5624 > 0x1f570000 ? 1 : 0)) : 0), *(uint32_t *)(0x9a020000) + 0x1014a2000, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101545d4c */
    *(uint64_t *)(frame + 0x914) = 0x0;  /* 0x101545d54 */
    goto L_101545d68;  /* dispatch[0] */  /* 0x101545d64 */
    *(uint64_t *)(frame + 0x904) = t_5d4c;  /* 0x101545d6c */
    goto *(dispatch_10200d520[t_5d4c]);  /* table 10200d520, 64 entries; first: 0x1015444e4, 0x10154438c, 0x1015443fc, 0x101544404, 0x101544404, 0x101544438 ... */  /* 0x101545d88 */
    /* 0x101545de4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101545dec: fmov x13, d0 */
    uint64_t v13_5dfc = (0x70d3099000000000 | (0x70d3099000000000 >> (*(uint32_t *)(x23 + 0x10)))) | (0x70d3099000000000 | (0x70d3099000000000 >> (*(uint32_t *)(x23 + 0x10))));  /* 0x101545dfc */
    uint64_t v13_5e1c = (v11_5af8 != 0x0 ? 1 : 0) csinc 0 ^ (*(uint32_t *)(x23 + 0x10)) | (v13_5dfc == (*(uint32_t *)(x23 + 0x10)) ? 0 : (v11_5af8 == 0x0 ? 1 : 0));  /* 0x101545e1c */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x101545e28 */
    goto L_101545d8c;  /* dispatch[0] */  /* 0x101545e38 */
    *(uint64_t *)(frame + 0xac4) = ((*(uint64_t *)(0x1020f5000 + 0xcc8)) != 0x4a870000 ? 0 : v13_5e1c);  /* 0x101545e3c */
    goto *(dispatch_10200d3a0[((*(uint64_t *)(0x1020f5000 + 0xcc8)) != 0x4a870000 ? 0 : v13_5e1c)]);  /* table 10200d3a0, 64 entries; first: 0x1015447c8, 0x101545480, 0x101546240, 0x101546240, 0x101546240, 0x1015462b8 ... */  /* 0x101545e4c */
    uint64_t v10_5e98 = (0xc037a62c & ~ 0x7279714b) | (0x7279714b & ~ 0xc037a62c) | ~ 0x3d4b0000 * (0xc037a62c & ~ 0x7279714b) | (0x7279714b & ~ 0xc037a62c) & ~ 0x3d4b0000;  /* 0x101545e98 */
    uint64_t v8_5ea4 = (0xc037a62c & ~ 0x7279714b) | (0x7279714b & ~ 0xc037a62c) | 0x3d4b0000 madd (0xc037a62c & ~ 0x7279714b) | (0x7279714b & ~ 0xc037a62c) & 0x3d4b0000;  /* 0x101545ea4 */
    /* 0x101545eb0: umull x9, w8, w9 */
    uint64_t v8_5ecc = (0x796c0000 != (0x179f0000 >> (*(uint32_t *)(x23 + 0x10))) + (v8_5ea4 - (0x179f0000 >> (*(uint32_t *)(x23 + 0x10)))) ? 1 : 0);  /* 0x101545ecc */
    *(uint64_t *)(frame + 0x4d4) = v8_5ecc;  /* 0x101545ed0 */
    goto *(dispatch_10200d8c0[v8_5ecc]);  /* table 10200d8c0, 64 entries; first: 0x101546acc, 0x101546ae0, 0x101545f04, 0x101546acc, 0x101545f84, 0x101545f84 ... */  /* 0x101545ee0 */
    *(uint64_t *)(frame + 0x4e4) = (t_53ac == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0);  /* 0x101545eec */
    if ((t_53ac == (*(uint32_t *)(x23 + 0x10)) ) goto L_101545f04;  /* 0x101545f00 */
    goto L_101545e50;  /* 0x101545f00 */
    /* 0x101545f34: eon w12, w10, w11 */
    uint64_t v10_5f58 = ((0xc6ad0000 | ~ (0x39fb1a4a & ~ 0x467b3e4f)) & ~ (*(uint64_t *)(0x1020f5000 + 0xcc8)) | 0x9ad60000 > 0xb1fd0000 ? 1 : 0);  /* 0x101545f58 */
    *(uint64_t *)(frame + 0x494) = v10_5f58;  /* 0x101545f5c */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x101545fa8 */
    goto L_101545fbc;  /* dispatch[1] */  /* 0x101545fb8 */
    /* 0x101546004: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x464) = ((0x14bfd7d101f0000 >> (*(uint32_t *)(x23 + 0x10))) > 0x8e060000 ? 1 : 0);  /* 0x10154601c */
    *(uint64_t *)(frame + 0x454) = 0;  /* 0x101546020 */
    goto *(0x80084ae501546960);  /* unresolved indirect jump */  /* 0x101546030 */
    /* 0x101546038: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101546040: fmov x11, d0 */
    *(uint64_t *)(frame + 0xc14) = ((0x1000000 | (0x1000000 >> (*(uint32_t *)(x23 + 0x10)))) == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0);  /* 0x10154605c */
    uint64_t v11_6064 = dispatch_table_10200d270[((0x1000000 | (0x1000000 >> (*(uint32_t *)(x23 + 0x10)))) == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0)];  /* 0x101546064 */
    goto *(v11_6064);  /* unresolved indirect jump */  /* 0x10154606c */
    /* 0x101546078: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101546080: fmov x11, d0 */
    uint64_t v12_6088 = (v11_6064 | v11_6064) >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000));  /* 0x101546088 */
    uint64_t v11_6098 = ((v11_6064 | v11_6064) | v12_6088 | (v11_6064 | v11_6064) | v12_6088 == (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000)) ? 1 : 0);  /* 0x101546098 */
    *(uint64_t *)(frame + 0xc04) = v11_6098;  /* 0x10154609c */
    goto *(dispatch_10200d280[v11_6098]);  /* table 10200d280, 64 entries; first: 0x1015449d0, 0x1015460b0, 0x10154613c, 0x10154613c, 0x10154613c, 0x1015461c4 ... */  /* 0x1015460ac */
    uint64_t v11_6104 = (0xde500000 & ~ (0x7f0aa2f5 / 0x6146fc24)) | (0x7f0aa2f5 / 0x6146fc24) & ~ 0xde500000 ^ 0xf800000 | ~ (0x7f0aa2f5 / 0x6146fc24) | ~ 0xd1d00000;  /* 0x101546104 */
    /* 0x101546110: umull x11, w11, w12 */
    uint64_t v11_6124 = ((v11_6104 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000))) != 0xa5fb0000 ? 1 : 0);  /* 0x101546124 */
    *(uint64_t *)(frame + 0xbf4) = v11_6124;  /* 0x101546128 */
    goto *(dispatch_10200d290[v11_6124]);  /* table 10200d290, 64 entries; first: 0x10154613c, 0x10154613c, 0x10154613c, 0x1015461c4, 0x1015461dc, 0x101544a44 ... */  /* 0x101546138 */
    uint64_t v11_6168 = (0xaf8f0000 & ~ (0xecb3ba74 / 0x51ad2a22)) | (0xecb3ba74 / 0x51ad2a22) & ~ 0xaf8f0000 ^ (0xaf8f0000 & ~ 0xa0180000) | (0xa0180000 & ~ 0xaf8f0000);  /* 0x101546168 */
    /* 0x101546174: umull x12, w11, w12 */
    uint64_t v11_617c = v11_6168 - (0x165c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000)));  /* 0x10154617c */
    uint64_t v11_6180 = (0x165c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000))) + v11_617c;  /* 0x101546180 */
    /* 0x10154618c: bfxil w12, w11, #0x1e, #2 */
    /* 0x1015461a8: ccmp x13, #0, #4, ne */
    uint64_t v11_61ac = ((*(uint64_t *)(v26_5d44)) > (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000)) ? 1 : 0);  /* 0x1015461ac */
    *(uint64_t *)(frame + 0xbe4) = 0x1;  /* 0x1015461b0 */
    goto L_1015461c4;  /* dispatch[1] */  /* 0x1015461c0 */
    *(uint64_t *)(frame + 0xbd4) = v11_61ac;  /* 0x1015461c8 */
    goto *(dispatch_10200d2b0[v11_61ac]);  /* table 10200d2b0, 64 entries; first: 0x1015461dc, 0x101544a44, 0x1015454d0, 0x1015454d0, 0x1015461dc, 0x1015454d0 ... */  /* 0x1015461d8 */
    uint64_t v11_6218 = (0xaaf1cb94 ^ (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000))) | 0xfed70000;  /* 0x101546218 */
    *(uint64_t *)(frame + 0xb94) = (v11_6218 > 0xf4200000 ? 1 : 0);  /* 0x10154622c */
    if ((v11_6218 > 0xf4200000 ) goto L_101546f74;  /* 0x10154623c */
    goto L_101546f74;  /* 0x10154623c */
    uint64_t v14_625c = 0x17090000 & ~ (0xffffffff4e13e19c & (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000)));  /* 0x10154625c */
    uint64_t v12_6260 = (0xffffffff4e13e19c & (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000))) & ~ 0x17090000;  /* 0x101546260 */
    uint64_t v14_6270 = (0x17090000 & ~ (dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)])) | (dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) & ~ 0x17090000;  /* 0x101546270 */
    uint64_t v13_6278 = (0xffffffff4e13e19c & (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x20)) + 0x2b8)) + 0x66fa0000))) | ~ (dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]);  /* 0x101546278 */
    *(uint64_t *)(frame + 0xaa4) = ((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0);  /* 0x1015462a4 */
    if (((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ) goto L_1015462b8;  /* 0x1015462b4 */
    goto L_101546240;  /* 0x1015462b4 */
    /* 0x1015462dc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015462e4: fmov x8, d0 */
    *(uint64_t *)(frame + 0xa94) = ((0x868a0000 | (0x868a0000 >> (*(uint32_t *)(x23 + 0x10)))) == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0);  /* 0x101546300 */
    uint64_t v8_6308 = dispatch_table_10200d3d0[((0x868a0000 | (0x868a0000 >> (*(uint32_t *)(x23 + 0x10)))) == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0)];  /* 0x101546308 */
    goto *(v8_6308);  /* unresolved indirect jump */  /* 0x101546310 */
    *(uint8_t *)(0x17090000) = 0xc8 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546320 */
    *(uint8_t *)(0x17090000 + 0x1) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x47 | (0x47 & (*(uint32_t *)(x23 + 0x10)));  /* 0x101546338 */
    *(uint8_t *)(0x17090000 + 0x2) = 0x54 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546348 */
    *(uint8_t *)(0x17090000 + 0x3) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x1 | (0x1 & (*(uint32_t *)(x23 + 0x10)));  /* 0x101546364 */
    *(uint8_t *)(0x17090000 + 0x4) = 0xe5 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546370 */
    *(uint8_t *)(0x17090000 + 0x5) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x4a | (0x4a & (*(uint32_t *)(x23 + 0x10))) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546394 */
    *(uint8_t *)(0x17090000 + 0x6) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x8 | (0x8 & (*(uint32_t *)(x23 + 0x10)));  /* 0x1015463a8 */
    *(uint8_t *)(0x17090000 + 0x7) = (0x80 | (*(uint32_t *)(x23 + 0x10))) & (0x80 | (*(uint32_t *)(x23 + 0x10)));  /* 0x1015463c0 */
    uint64_t v16_63d8 = (*(uint32_t *)(x23 + 0x10)) & ~ (*(uint8_t *)(dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)])) | (*(uint8_t *)(dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)])) & (*(uint32_t *)(x23 + 0x10));  /* 0x1015463d8 */
    *(uint8_t *)(dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) = v16_63d8;  /* 0x1015463dc */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x1) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x1)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015463e8 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x2) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x2)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015463f4 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x3) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x3)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546404 */
    uint64_t v16_641c = (*(uint32_t *)(x23 + 0x10)) & ~ (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x4)) | (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x4)) & (*(uint32_t *)(x23 + 0x10));  /* 0x10154641c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x4) = v16_641c;  /* 0x101546420 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x5) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x5)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546430 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x6) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x6)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546440 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x7) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x7)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x10154644c */
    uint64_t v16_645c = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x8)) - (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x8)) & (*(uint32_t *)(x23 + 0x10));  /* 0x10154645c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x8) = v16_645c - (*(uint32_t *)(x23 + 0x10));  /* 0x101546464 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x9) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x9)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546474 */
    uint64_t v16_648c = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xa)) | (*(uint32_t *)(x23 + 0x10)) & (*(uint32_t *)(x23 + 0x10)) | ~ (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xa));  /* 0x10154648c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xa) = v16_648c;  /* 0x101546494 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xb) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xb)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015464a4 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xc) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xc)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015464b4 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xd) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xd)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015464c4 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xe) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xe)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015464d4 */
    *(uint8_t *)(v14_6270) = 0x40 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015464e0 */
    *(uint8_t *)(v14_6270 + 0x1) = 0x62 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015464f0 */
    *(uint8_t *)(v14_6270 + 0x2) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x54 | (0x54 & (*(uint32_t *)(x23 + 0x10))) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546514 */
    *(uint8_t *)(v14_6270 + 0x3) = 0x1 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546524 */
    *(uint8_t *)(v14_6270 + 0x4) = 0xe5 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546540 */
    *(uint8_t *)(v14_6270 + 0x5) = (0x4a | (*(uint32_t *)(x23 + 0x10))) & (*(uint32_t *)(x23 + 0x10)) | ~ 0x4a;  /* 0x101546550 */
    *(uint8_t *)(0x17090000) = 0xc8 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546578 */
    *(uint8_t *)(0x17090000 + 0x1) = (0x47 & (*(uint32_t *)(x23 + 0x10)) - 0x47) + (*(uint32_t *)(x23 + 0x10));  /* 0x101546590 */
    *(uint8_t *)(0x17090000 + 0x2) = 0x54 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015465a4 */
    *(uint8_t *)(0x17090000 + 0x3) = (*(uint32_t *)(x23 + 0x10)) | ~ 0x1 & (0x1 | (*(uint32_t *)(x23 + 0x10)));  /* 0x1015465c0 */
    *(uint8_t *)(0x17090000 + 0x4) = 0xe5 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015465dc */
    *(uint8_t *)(0x17090000 + 0x5) = 0x4a ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015465fc */
    *(uint8_t *)(0x17090000 + 0x6) = (0x8 & (*(uint32_t *)(x23 + 0x10)) - 0x8) - (*(uint32_t *)(x23 + 0x10));  /* 0x101546610 */
    /* 0x101546614: umull x16, w16, w0 */
    uint64_t v16_6618 = (0x7d09d839 & ~ 0xfc51e1ea) << (*(uint32_t *)(x23 + 0x10)) - 0x815839d3 | 0xaa220000 + 0xe1fb0000 >> (*(uint32_t *)(x23 + 0x10));  /* 0x101546618 */
    *(uint8_t *)(0x17090000 + 0x7) = 0x80 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x10154662c */
    *(uint8_t *)(dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) = (*(uint8_t *)(dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)])) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546644 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x1) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x1)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546650 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x2) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x2)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x10154665c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x3) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x3)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x10154666c */
    uint64_t v0_6678 = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x4)) - (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x4)) & (*(uint32_t *)(x23 + 0x10));  /* 0x101546678 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x4) = v0_6678 + (*(uint32_t *)(x23 + 0x10));  /* 0x101546680 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x5) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x5)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546690 */
    uint64_t v0_669c = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x6)) - (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x6)) & (*(uint32_t *)(x23 + 0x10));  /* 0x10154669c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x6) = v0_669c + (*(uint32_t *)(x23 + 0x10));  /* 0x1015466a4 */
    uint64_t v0_66b8 = (*(uint32_t *)(x23 + 0x10)) & ~ (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x7)) | (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x7)) & (*(uint32_t *)(x23 + 0x10));  /* 0x1015466b8 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x7) = v0_66b8;  /* 0x1015466bc */
    uint64_t v0_66cc = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x8)) - (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x8)) & (*(uint32_t *)(x23 + 0x10));  /* 0x1015466cc */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x8) = v0_66cc - (*(uint32_t *)(x23 + 0x10));  /* 0x1015466d4 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0x9) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0x9)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015466e4 */
    uint64_t v0_66f4 = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xa)) - (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xa)) & (*(uint32_t *)(x23 + 0x10));  /* 0x1015466f4 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xa) = v0_66f4 + (*(uint32_t *)(x23 + 0x10));  /* 0x1015466fc */
    uint64_t v0_670c = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xb)) - (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xb)) & (*(uint32_t *)(x23 + 0x10));  /* 0x10154670c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xb) = v0_670c + (*(uint32_t *)(x23 + 0x10));  /* 0x101546714 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xc) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xc)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546724 */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xd) = (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xd)) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x101546734 */
    uint64_t v0_674c = (*(uint32_t *)(x23 + 0x10)) | ~ (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xe)) & (*(uint8_t *)((dispatch_table_10200d2e0[(v11_6218 > 0xf4200000 ? 1 : 0)]) + 0xe)) | (*(uint32_t *)(x23 + 0x10));  /* 0x10154674c */
    *(uint8_t *)((dispatch_table_10200d3c0[((v14_625c | v12_6260) ^ v14_6270 | ~ v13_6278 ^ 0xb4d90000 > 0x84e60000 ? 1 : 0)]) + 0xe) = v0_674c;  /* 0x101546750 */
    *(uint8_t *)(v14_6270) = (0x40 | (*(uint32_t *)(x23 + 0x10))) & (0x40 | (*(uint32_t *)(x23 + 0x10)));  /* 0x10154676c */
    *(uint8_t *)(v14_6270 + 0x1) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x62 | (0x62 & (*(uint32_t *)(x23 + 0x10)));  /* 0x101546788 */
    *(uint8_t *)(v14_6270 + 0x2) = (0x54 & (*(uint32_t *)(x23 + 0x10)) - 0x54) + (*(uint32_t *)(x23 + 0x10));  /* 0x10154679c */
    *(uint8_t *)(v14_6270 + 0x3) = (0x1 & (*(uint32_t *)(x23 + 0x10)) - 0x1) - (*(uint32_t *)(x23 + 0x10));  /* 0x1015467b4 */
    *(uint8_t *)(v14_6270 + 0x4) = 0xe5 ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015467c0 */
    *(uint8_t *)(v14_6270 + 0x5) = (*(uint32_t *)(x23 + 0x10)) & ~ 0x4a | (0x4a & (*(uint32_t *)(x23 + 0x10))) ^ (*(uint32_t *)(x23 + 0x10));  /* 0x1015467e0 */
    *(uint64_t *)(frame + 0xd34) = (v16_6618 < 0xe3400000 ? 1 : 0);  /* 0x1015467e4 */
    if ((v16_6618 < 0xe3400000 ) goto L_1015467f8;  /* 0x1015467f4 */
    goto L_101546314;  /* 0x1015467f4 */
    *(uint64_t *)(v8_6308) = *(uint32_t *)(x23 + 0x10);  /* 0x1015467fc */
    uint64_t v23_6818 = (sp - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) - (*(uint32_t *)(x23 + 0x10)) - (*(uint32_t *)(x23 + 0x10));  /* 0x101546818 */
    *(uint64_t *)(frame + 0x40) = (v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) - (*(uint32_t *)(x23 + 0x10));  /* 0x101546834 */
    uint64_t v8_683c = (v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) - (*(uint32_t *)(x23 + 0x10)) - (*(uint32_t *)(x23 + 0x10));  /* 0x10154683c */
    *(uint64_t *)(frame + 0x28) = v8_683c;  /* 0x101546840 */
    *(uint64_t *)(frame + 0x30) = v8_683c - (*(uint32_t *)(x23 + 0x10));  /* 0x10154684c */
    *(uint64_t *)(frame + 0x20) = (v8_683c - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10));  /* 0x101546858 */
    *(uint64_t *)(frame + 0xd14) = (t_53ac == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0);  /* 0x101546868 */
    if ((t_53ac == (*(uint32_t *)(x23 + 0x10)) ) goto L_10154687c;  /* 0x101546878 */
    goto L_101545954;  /* 0x101546878 */
    *(uint64_t *)(frame + 0x364) = ((0x86358073 / 0x16bccc79) | 0x75bc0000 madd (0x86358073 / 0x16bccc79) & 0x75bc0000 == 0xae60000 ? 1 : 0);  /* 0x1015468c8 */
    /* 0x1015468f8: umull x13, w13, w11 */
    uint64_t v13_690c = ((0x24c61e82 >> (*(uint32_t *)(x23 + 0x10))) + (0xf0bc0000 | ~ (0x24c61e82 >> (*(uint32_t *)(x23 + 0x10)))) == 0x9c3a0000 ? 1 : 0);  /* 0x10154690c */
    *(uint64_t *)(frame + 0x354) = v13_690c;  /* 0x101546910 */
    goto *(dispatch_10200d9e0[v13_690c]);  /* table 10200d9e0, 64 entries; first: 0x101546924, 0x1015468e4, 0x1015472b4, 0x101547394, 0x101547318, 0x101547394 ... */  /* 0x101546920 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10154695c;  /* 0x101546938 */
L_10154693c:;
    return *(uint32_t *)(x23 + 0x10);  /* 0x101546958 */
L_10154695c:;
    ___stack_chk_fail(*(uint32_t *)(x23 + 0x10), 0x1 & (*(uint32_t *)(x23 + 0x10)), *(uint32_t *)(x23 + 0x10));  /* 0x10154695c */
    *(uint64_t *)(frame + 0x434) = 0;  /* 0x101546988 */
    /* 0x1015469bc: umull x17, w17, w16 */
    *(uint64_t *)(frame + 0x424) = ((0x26b458f4 / 0x8504c0b0) >> (*(uint32_t *)(x23 + 0x10)) ^ 0x60c20000 + 0x381f0000 < 0xdad0000 ? 1 : 0);  /* 0x1015469d4 */
    uint64_t v2_69dc = dispatch_table_10200d930[((0x26b458f4 / 0x8504c0b0) >> (*(uint32_t *)(x23 + 0x10)) ^ 0x60c20000 + 0x381f0000 < 0xdad0000 ? 1 : 0)];  /* 0x1015469dc */
    goto *(v2_69dc);  /* unresolved indirect jump */  /* 0x1015469e4 */
    /* 0x101546a0c: umull x8, w8, w9 */
    uint64_t v8_6a34 = (0xffffffff90d40565 >> (*(uint32_t *)(x23 + 0x10))) | 0x788d0000 & (*(uint32_t *)(x23 + 0x10)) | ~ (0xffffffff90d40565 >> (*(uint32_t *)(x23 + 0x10))) | 0x788d0000 | ~ 0x4f840000;  /* 0x101546a34 */
    *(uint64_t *)(frame + 0x954) = (v8_6a34 != 0x2db0000 ? 1 : 0);  /* 0x101546a48 */
    if ((v8_6a34 != 0x2db0000 ) goto L_101546a60;  /* 0x101546a58 */
    goto L_101546a5c;  /* 0x101546a58 */
    uint64_t t_6a5c = sub_101547160(0x60c20000, 0xdad0000, v2_69dc, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101546a5c */
    uint64_t t_6ab4 = sub_101547160(t_6a5c, 0xdad0000, v2_69dc, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101546ab4 */
    *(uint64_t *)(frame + 0x944) = ((0x359cf7f7 & ~ 0xfd080000 - 0xfe31efee) + 0x52100000 > 0x458a0000 ? 1 : 0);  /* 0x101546ab8 */
    if (((0x359cf7f7 & ~ 0xfd080000 - 0xfe31efee) + 0x52100000 > 0x458a0000 ) goto L_101546960;  /* 0x101546ac8 */
    goto L_101546a60;  /* 0x101546ac8 */
    __ZdlPvm(0xfd080000, (*(uint64_t *)((v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) + 0x2b8)) - 0xfd080000, v2_69dc);  /* 0x101546adc */
    uint64_t v8_6b08 = (sp - (*(uint32_t *)(x23 + 0x10)) - 0xc37caebe) + (sp - (*(uint32_t *)(x23 + 0x10)) + 0x54740000) - (sp - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10));  /* 0x101546b08 */
    uint64_t v9_6b10 = ((0x359cf7f7 & ~ 0xfd080000 - 0xfe31efee) + 0x52100000 > 0x458a0000 ? 1 : 0) & ~ (v8_6b08 ^ ((0x359cf7f7 & ~ 0xfd080000 - 0xfe31efee) + 0x52100000 > 0x458a0000 ? 1 : 0));  /* 0x101546b10 */
    uint64_t v26_6b28 = ((v8_6b08 + ((0x359cf7f7 & ~ 0xfd080000 - 0xfe31efee) + 0x52100000 > 0x458a0000 ? 1 : 0) - v9_6b10) == 0x36a50000 ? 1 : 0);  /* 0x101546b28 */
    __ZdlPvm(0xfd080000, (*(uint64_t *)((v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) + 0x2b8)) - 0xfd080000, v2_69dc);  /* 0x101546b3c */
    *(uint64_t *)(frame + 0x4c4) = v26_6b28;  /* 0x101546b40 */
    goto *(dispatch_10200d8d0[v26_6b28]);  /* table 10200d8d0, 64 entries; first: 0x101545f04, 0x101546acc, 0x101545f84, 0x101545f84, 0x101545f84, 0x101545fbc ... */  /* 0x101546b50 */
    *(uint64_t *)(frame + 0xb64) = 0x1;  /* 0x101546bd4 */
    goto L_101546bec;  /* dispatch[1] */  /* 0x101546be4 */
    uint64_t t_6be8 = sub_101547160(0, (*(uint64_t *)((v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) + 0x2b8)) - 0xfd080000, v2_69dc, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101546be8 */
    /* 0x101546c14: umull x8, w8, w9 */
    uint64_t v8_6c38 = (0xe0cd0000 & ~ (0xc424840 >> (*(uint32_t *)(x23 + 0x10)))) | (0xc424840 >> (*(uint32_t *)(x23 + 0x10))) & ~ 0xe0cd0000 ^ (0xe0cd0000 & ~ 0xd51a0000) | (0xd51a0000 & ~ 0xe0cd0000);  /* 0x101546c38 */
    uint64_t t_6c54 = sub_101547160(t_6be8, (*(uint64_t *)((v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) + 0x2b8)) - 0xfd080000, v2_69dc, 0x6c6f0000, 0x97c60000, 0xc2110000);  /* 0x101546c54 */
    *(uint64_t *)(frame + 0xb54) = ((v8_6c38 | ~ (0xc424840 >> (*(uint32_t *)(x23 + 0x10))) | ~ 0xd51a0000) < 0x6ca60000 ? 1 : 0);  /* 0x101546c58 */
    if (((v8_6c38 | ~ (0xc424840 >> (*(uint32_t *)(x23 + 0x10))) | ~ 0xd51a0000) < 0x6ca60000 ) goto L_101546bec;  /* 0x101546c68 */
    goto L_101546960;  /* 0x101546c68 */
    uint64_t v11_6ca4 = 0x69c97af7d72e168f ^ (dispatch_table_10200d320[((v8_6c38 | ~ (0xc424840 >> (*(uint32_t *)(x23 + 0x10))) | ~ 0xd51a0000) < 0x6ca60000 ? 1 : 0)]);  /* 0x101546ca4 */
    uint64_t v10_6ca8 = 0x69c97af7d72e168f | (dispatch_table_10200d320[((v8_6c38 | ~ (0xc424840 >> (*(uint32_t *)(x23 + 0x10))) | ~ 0xd51a0000) < 0x6ca60000 ? 1 : 0)]);  /* 0x101546ca8 */
    *(uint64_t *)(frame + 0x4f4) = ((v10_6ca8 & ~ v11_6ca4) & 0x6ca60000 + (v10_6ca8 & ~ v11_6ca4) | 0x6ca60000 < 0x61f50000 ? 1 : 0);  /* 0x101546cd0 */
    uint64_t v10_6cd8 = dispatch_table_10200d8a0[((v10_6ca8 & ~ v11_6ca4) & 0x6ca60000 + (v10_6ca8 & ~ v11_6ca4) | 0x6ca60000 < 0x61f50000 ? 1 : 0)];  /* 0x101546cd8 */
    goto *(v10_6cd8);  /* unresolved indirect jump */  /* 0x101546ce0 */
    *(uint64_t *)(frame + 0x9e4) = (t_6c54 == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0);  /* 0x101546cec */
    if ((t_6c54 == (*(uint32_t *)(x23 + 0x10)) ) goto L_101544220;  /* 0x101546d00 */
    goto L_101546d04;  /* 0x101546d00 */
    *(uint64_t *)(frame + 0x9a4) = ((0xfc6ebc00bb90000 & ~ 0x8e2d0000) != 0x23c70000 ? 1 : 0);  /* 0x101546d80 */
    if (((0xfc6ebc00bb90000 & ~ 0x8e2d0000) != 0x23c70000 ) goto L_101547084;  /* 0x101546d90 */
    goto L_101547084;  /* 0x101546d90 */
    uint64_t t_6da0 = sub_1015a2754(v23_6818, (*(uint64_t *)((v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)) + 0x2b8)) - 0xfd080000, v2_69dc, (v23_6818 - (*(uint32_t *)(x23 + 0x10))) - (*(uint32_t *)(x23 + 0x10)), v23_6818 - (*(uint32_t *)(x23 + 0x10)), 0xc2110000);  /* 0x101546da0 */
    *(uint64_t *)(frame + 0x974) = ((*(uint64_t *)(v23_6818 - (*(uint32_t *)(x23 + 0x10)))) == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0);  /* 0x101546db0 */
    uint64_t v8_6db8 = dispatch_table_10200d4c0[((*(uint64_t *)(v23_6818 - (*(uint32_t *)(x23 + 0x10)))) == (*(uint32_t *)(x23 + 0x10)) ? 1 : 0)];  /* 0x101546db8 */
    goto *(v8_6db8);  /* unresolved indirect jump */  /* 0x101546dc0 */
    *(uint64_t *)(frame + 0x774) = ((0x9400 | v8_6db8) madd (0x9400 & v8_6db8) ^ 0x5e620000 > 0x1430000 ? 1 : 0);  /* 0x101546e14 */
    if (((0x9400 | v8_6db8) madd (0x9400 & v8_6db8) ^ 0x5e620000 > 0x1430000 ) goto L_101544f6c;  /* 0x101546e24 */
    goto L_101546dc4;  /* 0x101546e24 */
    *(uint64_t *)(frame + 0x9f4) = ((v8_6db8 - 0x9338c83c) + (0x8922042e & ~ 0x1a1acc12) + 0x866a0000 & 0x70970000 > 0xc7500000 ? 1 : 0);  /* 0x101546e78 */
    uint64_t v9_6e80 = dispatch_table_10200d450[((v8_6db8 - 0x9338c83c) + (0x8922042e & ~ 0x1a1acc12) + 0x866a0000 & 0x70970000 > 0xc7500000 ? 1 : 0)];  /* 0x101546e80 */
    goto *(v9_6e80);  /* unresolved indirect jump */  /* 0x101546e88 */
    *(uint64_t *)(frame + 0x7a4) = ((0x6d6f1a93b5e90000 | v8_6db8) madd (0x6d6f1a93b5e90000 & v8_6db8) > 0x6e9f0000 ? 1 : 0);  /* 0x101546ee8 */
    if (((0x6d6f1a93b5e90000 | v8_6db8) madd (0x6d6f1a93b5e90000 & v8_6db8) > 0x6e9f0000 ) goto L_101546e8c;  /* 0x101546ef8 */
    goto L_101544f20;  /* 0x101546ef8 */
    *(uint64_t *)(frame + 0x984) = 0x10200d640 ^ (*(uint32_t *)(0xd51a0000));  /* 0x101546f00 */
    goto *(dispatch_10200d4b0[0x10200d640 ^ (*(uint32_t *)(0xd51a0000))]);  /* table 10200d4b0, 64 entries; first: 0x101546960, 0x101546d94, 0x101544710, 0x1015469e8, 0x101544758, 0x1015469e8 ... */  /* 0x101546f14 */
    /* 0x101546f40: umull x11, w11, w13 */
    uint64_t v13_6f54 = ((0x9400 & v8_6db8) & ~ 0xb27d51b3 | (0xb27d51b3 & ~ (0x9400 & v8_6db8)) >> (*(uint32_t *)(0xd51a0000)) != 0x69070000 ? 1 : 0);  /* 0x101546f54 */
    *(uint64_t *)(frame + 0xb24) = v13_6f54;  /* 0x101546f60 */
    goto *(dispatch_10200d340[v13_6f54]);  /* table 10200d340, 64 entries; first: 0x101546f18, 0x101545b08, 0x101545b24, 0x1015447c8, 0x1015447c8, 0x101545b48 ... */  /* 0x101546f70 */
    /* 0x101546f90: umull x11, w11, w12 */
    uint64_t v11_6fac = (0x10200d640 & ~ (0x28880840 >> (*(uint32_t *)(0xd51a0000)))) | (0x28880840 >> (*(uint32_t *)(0xd51a0000))) & ~ 0x10200d640;  /* 0x101546fac */
    uint64_t v13_6fb0 = (0x10200d640 & ~ (dispatch_table_10200d4b0[0x10200d640 ^ (*(uint32_t *)(0xd51a0000))])) | (dispatch_table_10200d4b0[0x10200d640 ^ (*(uint32_t *)(0xd51a0000))]) & ~ 0x10200d640;  /* 0x101546fb0 */
    uint64_t v11_6fbc = (v11_6fac ^ v13_6fb0) | ~ (0x28880840 >> (*(uint32_t *)(0xd51a0000))) | ~ (dispatch_table_10200d4b0[0x10200d640 ^ (*(uint32_t *)(0xd51a0000))]);  /* 0x101546fbc */
    *(uint64_t *)(frame + 0xb84) = ((v11_6fbc & 0x1f400000) < 0xaf160000 ? 1 : 0);  /* 0x101546ff4 */
    if (((v11_6fbc & 0x1f400000) < 0xaf160000 ) goto L_101547008;  /* 0x101547004 */
    goto L_101546f74;  /* 0x101547004 */
    *(uint64_t *)(frame + 0xb74) = (0x10200d4b0 csinc 0) csinc 0;  /* 0x101547008 */
    goto *(dispatch_10200d300[(0x10200d4b0 csinc 0) csinc 0]);  /* table 10200d300, 64 entries; first: 0x101546960, 0x101546b54, 0x101546be8, 0x101546bec, 0x101546960, 0x101546bec ... */  /* 0x101547018 */
    uint64_t v10_7038 = (0x931d1c74 | ~ 0xbc6ec54c + 0xbc6ec54c) + (*(uint32_t *)(0xd51a0000)) & (dispatch_table_10200d300[(0x10200d4b0 csinc 0) csinc 0]);  /* 0x101547038 */
    uint64_t v9_703c = (0x931d1c74 | ~ 0xbc6ec54c + 0xbc6ec54c) + (*(uint32_t *)(0xd51a0000)) ^ (dispatch_table_10200d300[(0x10200d4b0 csinc 0) csinc 0]);  /* 0x10154703c */
    *(uint64_t *)(frame + 0x574) = ((v9_703c + v10_7038) & 0xeabb0000 ^ 0xe0780000 < 0xb0d10000 ? 1 : 0);  /* 0x101547070 */
    if (((v9_703c + v10_7038) & 0xeabb0000 ^ 0xe0780000 < 0xb0d10000 ) goto L_10154524c;  /* 0x101547080 */
    goto L_10154701c;  /* 0x101547080 */
    uint64_t v10_70a8 = (0x6f662f46 | ~ 0xdb90b37a) | ~ (0xdb90b37a | ~ 0x6f662f46) & ~ (dispatch_table_10200d300[(0x10200d4b0 csinc 0) csinc 0]) ^ (0x6f662f46 | ~ 0xdb90b37a) | ~ (0xdb90b37a | ~ 0x6f662f46);  /* 0x1015470a8 */
    uint64_t v11_70e0 = ((v10_70a8 ^ 0x6b60000) & (*(uint32_t *)(0x1020f8000)) & ~ (v10_70a8 ^ 0xb9490000) & ~ (*(uint32_t *)(0x1020f8000)) > 0xe43e0000 ? 1 : 0);  /* 0x1015470e0 */
    /* 0x1015470e8: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x994) = v11_70e0;  /* 0x1015470f0 */
    goto *(dispatch_10200d4a0[v11_70e0]);  /* table 10200d4a0, 64 entries; first: 0x101546efc, 0x101547084, 0x101546960, 0x101546d94, 0x101544710, 0x1015469e8 ... */  /* 0x101547100 */
    /* 0x101547130: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xc24) = ((dispatch_table_10200d4a0[v11_70e0] + 0xf44c0000 + 0xebb694a6) >> (*(uint32_t *)(0xd51a0000)) > 0x31740000 ? 1 : 0);  /* 0x10154714c */
    uint64_t v12_7154 = dispatch_table_10200d260[((dispatch_table_10200d4a0[v11_70e0] + 0xf44c0000 + 0xebb694a6) >> (*(uint32_t *)(0xd51a0000)) > 0x31740000 ? 1 : 0)];  /* 0x101547154 */
    goto *(v12_7154);  /* unresolved indirect jump */  /* 0x10154715c */
}

// ---- 0x101547160..0x101547c2c (691 insns) ----
uint64_t sub_101547160(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t t_71ec;
    uint64_t v10_73fc;
    uint64_t v11_7674;
    uint64_t v11_7bb0;
    uint64_t v11_7bcc;
    uint64_t v11_7bdc;
    uint64_t v12_76d0;
    uint64_t v12_7c04;
    uint64_t v13_7770;
    uint64_t v13_77fc;
    uint64_t v14_72e0;
    uint64_t v15_79b8;
    uint64_t v15_7b1c;
    uint64_t v15_7b5c;
    uint64_t v15_7b74;
    uint64_t v16_7b18;
    uint64_t v17_7c24;
    uint64_t v8_7bc4;
    uint64_t v8_7bd8;
    uint64_t v8_7c14;
L_101547160:;
    *(uint64_t *)(frame + 0x164) = 0x101fdd770;  /* 0x101547184 */
    *(uint64_t *)(frame + 0x160) = 0x2771;  /* 0x10154718c */
    *(uint64_t *)(0x1020f8000 + 0x9a0) = 0;  /* 0x10154719c */
    *(uint64_t *)(0x1020f8000 + 0x998) = 0;  /* 0x1015471ac */
    /* 0x1015471c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f89ac) = q0;  /* 0x1015471c4 */
    *(uint64_t *)(0x1020f89ac + 0x8) = q0;  /* 0x1015471c4 */
    *(uint64_t *)(0x1020f89ac + 0x20) = q0;  /* 0x1015471d0 */
    *(uint64_t *)(0x1020f89ac + 0x28) = q0;  /* 0x1015471d0 */
    *(uint64_t *)(0x1020f8000 + 0x9a8) = 0;  /* 0x1015471d8 */
    *(uint64_t *)(0x1020f5000 + 0xc90) = 0;  /* 0x1015471e0 */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x1015471e8 */
    uint64_t t_71ec = sub_1014a300c(a0, a1, a2, a3, a4, a5);  /* 0x1015471ec */
    *(uint64_t *)(frame + 0x154) = 0x10200d9f0;  /* 0x1015471fc */
    *(uint64_t *)(frame + 0x144) = 0x10200da00;  /* 0x101547208 */
    *(uint64_t *)(frame + 0x134) = 0x10200da10;  /* 0x101547214 */
    *(uint64_t *)(frame + 0x124) = 0x10200da20;  /* 0x101547220 */
    *(uint64_t *)(frame + 0x114) = 0x10200da30;  /* 0x10154722c */
    *(uint64_t *)(frame + 0x100) = 0x2772;  /* 0x101547238 */
    *(uint64_t *)(frame + 0xf0) = 0x2775;  /* 0x101547244 */
    *(uint64_t *)(frame + 0x150) = ((0xca61164d | ~ 0xeab41260) * 0x34137362 > 0xdb0ff0d5 ? 1 : 0);  /* 0x10154729c */
    if (((0xca61164d | ~ 0xeab41260) * 0x34137362 > 0xdb0ff0d5 ) goto L_101547394;  /* 0x1015472b0 */
    goto L_1015472b4;  /* 0x1015472b0 */
L_1015472b4:;
    uint64_t v14_72e0 = (0x4a05dc85 & ~ 0xb5fa29ea - 0x4a05dc85 + 0xfffff56f) ^ 0x9bb20ff9 + (0x4a05dc85 & ~ 0xb5fa29ea - 0x4a05dc85 + 0xfffff56f) & 0x9bb20ff9;  /* 0x1015472e0 */
    *(uint8_t *)(0x1020f5cc0 + 0x0) = 0;  /* 0x101547300 */
    *(uint64_t *)(frame + 0x140) = ((v14_72e0 * 0x4b1d9933) == 0xe7241b63 ? 1 : 0);  /* 0x101547304 */
    if (((v14_72e0 * 0x4b1d9933) == 0xe7241b63 ) goto L_101547394;  /* 0x101547314 */
    goto L_101547318;  /* 0x101547314 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x101547320 */
    goto L_101547334;  /* dispatch[0] */  /* 0x101547330 */
    *(uint64_t *)(frame + 0x150) = ((0xca61164d | ~ 0xeab41260) * 0x34137362 > 0xdb0ff0d5 ? 1 : 0);  /* 0x101547380 */
    if (((0xca61164d | ~ 0xeab41260) * 0x34137362 > 0xdb0ff0d5 ) goto L_101547394;  /* 0x101547390 */
    goto L_1015472b4;  /* 0x101547390 */
    *(uint8_t *)(0x1020f5cc0 + 0x1) = 0;  /* 0x101547394 */
    goto L_1015472b4;  /* 0x101547398 */
L_10154739c:;
    uint64_t v10_73fc = (0x7892d159 | ~ (0x35455c8 & ~ 0xbfab7e0b) | (0xbfab7e0b & ~ 0x35455c8) + 0x1ebac8f) & ~ (0x35455c8 & ~ 0xbfab7e0b) | (0xbfab7e0b & ~ 0x35455c8) + 0x1ebac8f & ~ 0x876d2ea6;  /* 0x1015473fc */
    *(uint64_t *)(frame + 0x120) = (v10_73fc != 0x5a74faa8 ? 1 : 0);  /* 0x101547410 */
    *(uint64_t *)(frame + 0x110) = ((0x7d58c04b & ~ 0x18844000) | (0x18844000 & ~ 0x7d58c04b) > 0xd6d9d904 ? 1 : 0);  /* 0x101547454 */
    if (((0x7d58c04b & ~ 0x18844000) | (0x18844000 & ~ 0x7d58c04b) > 0xd6d9d904 ) goto L_10154742c;  /* 0x101547464 */
    goto L_101547468;  /* 0x101547464 */
    return t_71ec;  /* 0x10154747c */
    *(uint64_t *)(frame + 0x184) = 0x10200da50;  /* 0x101547498 */
    *(uint64_t *)(frame + 0x174) = 0x10200da60;  /* 0x1015474ac */
    *(uint64_t *)(frame + 0x164) = 0x10200da70;  /* 0x1015474b0 */
    *(uint64_t *)(frame + 0x154) = 0x10200da80;  /* 0x1015474c4 */
    *(uint64_t *)(frame + 0x144) = 0x10200da90;  /* 0x1015474c8 */
    *(uint64_t *)(frame + 0x134) = 0x10200daa0;  /* 0x1015474dc */
    *(uint64_t *)(frame + 0x124) = 0x10200dab0;  /* 0x1015474e0 */
    *(uint64_t *)(frame + 0x114) = 0x10200dac0;  /* 0x1015474f4 */
    *(uint64_t *)(frame + 0x104) = 0x10200dad0;  /* 0x1015474f8 */
    *(uint64_t *)(frame + 0xf4) = 0x10200dae0;  /* 0x10154750c */
    *(uint64_t *)(frame + 0xe4) = 0x10200daf0;  /* 0x101547510 */
    *(uint64_t *)(frame + 0xd4) = 0x10200db00;  /* 0x101547524 */
    *(uint64_t *)(frame + 0xc4) = 0x10200db10;  /* 0x101547528 */
    *(uint64_t *)(frame + 0xb4) = 0x10200db20;  /* 0x10154753c */
    *(uint64_t *)(frame + 0xa4) = 0x10200db30;  /* 0x101547540 */
    *(uint64_t *)(frame + 0x194) = 0x10200da40;  /* 0x101547554 */
    *(uint64_t *)(frame + 0x94) = 0x10200db40;  /* 0x101547558 */
    *(uint64_t *)(frame + 0x80) = 0x278a;  /* 0x101547560 */
    *(uint64_t *)(frame + 0x74) = 0x10200db50;  /* 0x10154756c */
    *(uint64_t *)(frame + 0x64) = 0x10200db60;  /* 0x101547578 */
    *(uint64_t *)(frame + 0x50) = 0x277b;  /* 0x101547580 */
    *(uint64_t *)(frame + 0x190) = (t_71ec == 0x0 ? 1 : 0);  /* 0x10154758c */
    *(uint64_t *)(frame + 0x40) = 0x277e;  /* 0x101547598 */
    *(uint64_t *)(frame + 0x30) = 0x2782;  /* 0x1015475a0 */
    *(uint64_t *)(frame + 0x20) = 0x2785;  /* 0x1015475a8 */
    *(uint64_t *)(frame + 0x10) = 0x2788;  /* 0x1015475b0 */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x1015475bc */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1015475c0 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1015475c4 */
    *(uint64_t *)(frame + 0x34) = 0x101fdd770;  /* 0x1015475c8 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1015475cc */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1015475d0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1015475d4 */
    *(uint64_t *)(frame + 0x0) = 0x278b;  /* 0x1015475dc */
    if ((t_71ec == 0x0 ) goto L_101547a40;  /* 0x1015475e4 */
    goto L_1015475e8;  /* 0x1015475e4 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(t_71ec)) == 0x0 ? 1 : 0);  /* 0x1015475f8 */
    if (((*(uint64_t *)(t_71ec)) == 0x0 ) goto L_101547a40;  /* 0x101547608 */
    goto L_10154760c;  /* 0x101547608 */
    uint64_t v11_7674 = ((0xb77effb7 | ~ 0x57affd58) & 0x6f381f45 | (0xb77effb7 | ~ 0x57affd58) & ~ 0x6f381f45 ^ 0x1a97e2d * 0x68cdb97c != 0x5c30aa88 ? 1 : 0);  /* 0x101547674 */
    *(uint64_t *)(frame + 0x170) = v11_7674;  /* 0x101547678 */
    goto *(dispatch_10200da60[v11_7674]);  /* table 10200da60, 64 entries; first: 0x10154768c, 0x10154768c, 0x10154768c, 0x1015476ec, 0x101547a40, 0x10154770c ... */  /* 0x101547688 */
    uint64_t v12_76d0 = ((0x2767382d & ~ (0x49e2d58d / 0xb3892348)) | (0x49e2d58d / 0xb3892348) & ~ 0x2767382d | 0x90840810 & 0x93868ab2 < 0xc58d2053 ? 1 : 0);  /* 0x1015476d0 */
    *(uint64_t *)(frame + 0x160) = v12_76d0;  /* 0x1015476d8 */
    goto *(dispatch_10200da70[v12_76d0]);  /* table 10200da70, 64 entries; first: 0x10154768c, 0x1015476ec, 0x101547a40, 0x10154770c, 0x101547788, 0x101547788 ... */  /* 0x1015476e8 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(t_71ec + 0x8)) > 0x0 ? 1 : 0);  /* 0x1015476f8 */
    if (((*(uint64_t *)(t_71ec + 0x8)) > 0x0 ) goto L_10154770c;  /* 0x101547708 */
    goto L_101547a40;  /* 0x101547708 */
    uint64_t v13_7770 = ((0x37fcbbc9 | ~ (0xb0b53d7f15d5a945 & ~ 0x29936411)) madd (0x37fcbbc9 & ~ (0xb0b53d7f15d5a945 & ~ 0x29936411)) == 0x1990b657 ? 1 : 0);  /* 0x101547770 */
    *(uint64_t *)(frame + 0x140) = v13_7770;  /* 0x101547774 */
    goto *(dispatch_10200da90[v13_7770]);  /* table 10200da90, 64 entries; first: 0x101547788, 0x101547788, 0x101547820, 0x101547788, 0x101547838, 0x101547a40 ... */  /* 0x101547784 */
    /* 0x1015477a4: umull x13, w13, w14 */
    /* 0x1015477e4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015477ec: fmov x13, d0 */
    uint64_t v13_77fc = (0xff554816b2ea2b11 | (0xff554816b2ea2b11 >> (*(uint32_t *)(t_71ec + 0x10)))) | (0xff554816b2ea2b11 | (0xff554816b2ea2b11 >> (*(uint32_t *)(t_71ec + 0x10))));  /* 0x1015477fc */
    /* 0x101547804: ccmp x1, #0, #4, ne */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x10154780c */
    goto L_101547788;  /* dispatch[1] */  /* 0x10154781c */
    *(uint64_t *)(frame + 0x120) = (v13_77fc == (*(uint32_t *)(t_71ec + 0x10)) ? 1 : 0);  /* 0x101547824 */
    if ((v13_77fc == (*(uint32_t *)(t_71ec + 0x10)) ) goto L_101547a40;  /* 0x101547834 */
    goto L_101547838;  /* 0x101547834 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a1)) == (*(uint32_t *)(t_71ec + 0x10)) ? 1 : 0);  /* 0x101547848 */
    if (((*(uint64_t *)(a1)) == (*(uint32_t *)(t_71ec + 0x10)) ) goto L_101547a40;  /* 0x101547858 */
    goto L_10154785c;  /* 0x101547858 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x1015478cc */
    goto L_1015478e0;  /* dispatch[0] */  /* 0x1015478dc */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x101547920 */
    goto L_1015478e0;  /* dispatch[1] */  /* 0x101547930 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a1 + 0x8)) > (*(uint32_t *)(t_71ec + 0x10)) ? 1 : 0);  /* 0x101547940 */
    if (((*(uint64_t *)(a1 + 0x8)) > (*(uint32_t *)(t_71ec + 0x10)) ) goto L_101547954;  /* 0x101547950 */
    goto L_101547a40;  /* 0x101547950 */
    /* 0x101547980: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0xd0) = ((0x1602db3c >> (*(uint32_t *)(t_71ec + 0x10))) | 0x46e10000 * 0x90a40000 > 0xa4c60000 ? 1 : 0);  /* 0x1015479b0 */
    uint64_t v15_79b8 = dispatch_table_10200db00[((0x1602db3c >> (*(uint32_t *)(t_71ec + 0x10))) | 0x46e10000 * 0x90a40000 > 0xa4c60000 ? 1 : 0)];  /* 0x1015479b8 */
    goto *(v15_79b8);  /* unresolved indirect jump */  /* 0x1015479c0 */
    *(uint64_t *)(frame + 0xa0) = ((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0);  /* 0x101547a1c */
    if (((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ) goto L_101547b8c;  /* 0x101547a2c */
    goto L_101547b8c;  /* 0x101547a2c */
    return dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)];  /* 0x101547a3c */
L_101547a40:;
    *(uint64_t *)(frame + 0x220) = ((0x18e40fd6d & ~ 0x18321fd6d) | 0x28240000 != 0x33380000 ? 1 : 0);  /* 0x101547a94 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x101547acc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + 0x1));  /* unresolved indirect jump */  /* 0x101547adc */
    *(uint64_t *)(frame + 0x260) = *(uint64_t *)(frame + 0x214);  /* 0x101547ae4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x753c0000 + 0x30)) + *(uint64_t *)(frame + 0x214)));  /* unresolved indirect jump */  /* 0x101547af4 */
    uint64_t v16_7b18 = (*(uint32_t *)(t_71ec + 0x10) + 0x17b6ad808) - (0x17b6ad808 & (*(uint32_t *)(t_71ec + 0x10))) & (*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + 0x1));  /* 0x101547b18 */
    uint64_t v15_7b1c = (*(uint32_t *)(t_71ec + 0x10) + 0x17b6ad808) - (0x17b6ad808 & (*(uint32_t *)(t_71ec + 0x10))) ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + 0x1));  /* 0x101547b1c */
    /* 0x101547b48: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101547b50: fmov x15, d0 */
    uint64_t v15_7b5c = (v15_7b1c + v16_7b18) | 0x67470000 | (v15_7b1c + v16_7b18) | 0x67470000 | (v15_7b1c + v16_7b18) | 0x67470000 | (v15_7b1c + v16_7b18) | 0x67470000 >> (*(uint32_t *)(a1 + 0x10));  /* 0x101547b5c */
    /* 0x101547b68: ccmp x11, x13, #0, eq */
    uint64_t v15_7b74 = ((v15_7b5c | v15_7b5c) == (*(uint32_t *)(a1 + 0x10)) ? 0 : ((*(uint64_t *)((*(uint64_t *)(0x753c0000 + 0x30)) + *(uint64_t *)(frame + 0x214))) == 0x25030000 ? 1 : 0));  /* 0x101547b74 */
    *(uint64_t *)(frame + 0x270) = ((v15_7b1c + v16_7b18) | 0x67470000 < 0xb4970000 ? 1 : 0);  /* 0x101547b78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x753c0000 + 0x40)) + ((v15_7b1c + v16_7b18) | 0x67470000 < 0xb4970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101547b88 */
    /* 0x101547b98: bit v0.16b, v2.16b, v3.16b */
    uint64_t v11_7bb0 = *(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10);  /* 0x101547bb0 */
    uint64_t v8_7bc4 = (0x51b33540 & ~ (*(uint64_t *)((*(uint64_t *)(0x753c0000 + 0x30)) + *(uint64_t *)(frame + 0x214)))) << (*(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10));  /* 0x101547bc4 */
    uint64_t v11_7bcc = *(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10);  /* 0x101547bcc */
    /* 0x101547bd4: umull x8, w8, w11 */
    uint64_t v8_7bd8 = (v8_7bc4 - (0x51b33540 ^ (*(uint64_t *)((*(uint64_t *)(0x753c0000 + 0x30)) + *(uint64_t *)(frame + 0x214))))) >> (*(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10));  /* 0x101547bd8 */
    uint64_t v11_7bdc = *(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10);  /* 0x101547bdc */
    /* 0x101547bf4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101547bfc: fmov x8, d0 */
    uint64_t v12_7c04 = (v8_7bd8 | v8_7bd8) >> (*(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10));  /* 0x101547c04 */
    uint64_t v8_7c14 = ((v8_7bd8 | v8_7bd8) | v12_7c04 | (v8_7bd8 | v8_7bd8) | v12_7c04 == (*(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10)) ? 1 : 0);  /* 0x101547c14 */
    *(uint64_t *)(frame + 0x240) = (v8_7bd8 < 0x4b970000 ? 1 : 0);  /* 0x101547c18 */
    uint64_t v17_7c24 = *(uint32_t *)((dispatch_table_10200db30[((0xc1fd539c | ~ 0x5992e98) + 0x93830000 | 0x25d60000 + 0x26fe0000 < 0x64240000 ? 1 : 0)]) + 0x10);  /* 0x101547c24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x753c0000 + 0x10)) + (v8_7bd8 < 0x4b970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101547c28 */
}

// ---- 0x101547c2c..0x101547de0 (109 insns) ----
uint64_t sub_101547c2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_7d24;
    uint64_t t_7d34;
L_101547c2c:;
    *(uint64_t *)(frame + 0x44) = 0x10200db70;  /* 0x101547c58 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x101547c9c */
    *(uint64_t *)(frame + 0x34) = 0x10200db80;  /* 0x101547cc0 */
    *(uint64_t *)(frame + 0x24) = 0x10200db90;  /* 0x101547ccc */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x101547cd8 */
    *(uint64_t *)(frame + 0x10) = 0x2796;  /* 0x101547ce0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101547ce4 */
    *(uint64_t *)(frame + 0x0) = 0x2793;  /* 0x101547cec */
    goto L_101547d54;  /* dispatch[0] */  /* 0x101547cf4 */
    *(uint64_t *)(frame + 0x20) = (a0 == a1 ? 1 : 0);  /* 0x101547d00 */
    if ((a0 == a1 ) goto L_101547d28;  /* 0x101547d10 */
    goto L_101547d14;  /* 0x101547d10 */
    uint64_t t_7d24 = sub_10157c058(a0 + 0x180, *(uint64_t *)(a1 + 0x180), a2, (a2 - (*(uint64_t *)(a1 + 0x180))) >> 0x4, a4, a5);  /* 0x101547d24 */
    uint64_t t_7d34 = (uint64_t)_memcpy(a0 + 0x198, a1 + 0x198, 0x878);  /* 0x101547d34 */
    return a0;  /* 0x101547d50 */
    _memcpy(a0, a1, 0x180);  /* 0x101547d60 */
    _memcpy(a0, a1, 0x180);  /* 0x101547dc8 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x101547dcc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + 0x1));  /* unresolved indirect jump */  /* 0x101547ddc */
}

// ---- 0x101547de0..0x101548150 (220 insns) ----
uint64_t sub_101547de0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_8044;
    uint64_t t_8084;
    uint64_t v10_8120;
    uint64_t v14_7f14;
    uint64_t v9_8034;
L_101547de0:;
    *(uint64_t *)(frame + 0xb4) = 0x10200dba0;  /* 0x101547e04 */
    /* 0x101547e3c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x101547e60 */
    *(uint64_t *)(frame + 0xa4) = 0x10200dbb0;  /* 0x101547e64 */
    *(uint64_t *)(frame + 0x94) = 0x10200dbc0;  /* 0x101547e78 */
    *(uint64_t *)(frame + 0x84) = 0x10200dbd0;  /* 0x101547e7c */
    *(uint64_t *)(frame + 0x74) = 0x10200dbe0;  /* 0x101547e90 */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x101547e94 */
    *(uint64_t *)(frame + 0x60) = 0x279e;  /* 0x101547e9c */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x101547ea0 */
    *(uint64_t *)(frame + 0x50) = 0x279e;  /* 0x101547ea4 */
    *(uint64_t *)(frame + 0x44) = 0x10200dbf0;  /* 0x101547eb0 */
    *(uint64_t *)(frame + 0x34) = 0x10200dc00;  /* 0x101547ebc */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x101547ec0 */
    *(uint64_t *)(frame + 0x20) = 0x2798;  /* 0x101547ec8 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x101547ee4 */
    *(uint64_t *)(frame + 0x10) = 0x279b;  /* 0x101547eec */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101547ef0 */
    *(uint64_t *)(frame + 0x0) = 0x279f;  /* 0x101547ef8 */
    goto L_101547fc0;  /* dispatch[1] */  /* 0x101547f00 */
    uint64_t v14_7f14 = (*(uint32_t *)(0x977a08c6 + 0x5f4)) & ~ (*(uint32_t *)(0x1ce69b2e + 0x5f8)) ^ (*(uint32_t *)(0x977a08c6 + 0x5f4)) & dispatch_table_10200dba0[0x1];  /* 0x101547f14 */
    *(uint64_t *)(frame + 0x30) = ((v14_7f14 + (frame + 0x84)) & 0xa41c94ed == 0x279f ? 1 : 0);  /* 0x101547f28 */
    if (((v14_7f14 + (frame + 0x84)) & 0xa41c94ed == 0x279f ) goto L_101547f04;  /* 0x101547f38 */
    goto L_101547f3c;  /* 0x101547f38 */
    return a0;  /* 0x101547f4c */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x101547fac */
    goto L_101548044;  /* dispatch[1] */  /* 0x101547fbc */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x101548010 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_10200dbd0[0x1] + 0x20)) + 0x1));  /* unresolved indirect jump */  /* 0x101548020 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(0x1020f5000 + 0xcf0)) == 0x1 ? 1 : 0);  /* 0x10154802c */
    uint64_t v9_8034 = *(uint64_t *)((*(uint64_t *)(dispatch_table_10200dbd0[0x1] + 0x10)) + ((*(uint64_t *)(0x1020f5000 + 0xcf0)) == 0x1 ? 1 : 0));  /* 0x101548034 */
    goto *(v9_8034);  /* unresolved indirect jump */  /* 0x10154803c */
    goto L_10154809c;  /* 0x101548040 */
L_101548044:;
    uint64_t t_8044 = sub_1018d7dc4(a0, a1, a2, a3, a4, a5);  /* 0x101548044 */
    uint64_t t_8084 = sub_1018d7dc4(t_8044, a1, a2, a3, a4, a5);  /* 0x101548084 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x101548088 */
    goto L_10154809c;  /* dispatch[0] */  /* 0x101548098 */
L_10154809c:;
    uint64_t v10_8120 = ((0x99d646b2 & ~ 0x97342acd) | (0x97342acd & ~ 0x99d646b2) ^ 0xc0129a77 | ~ (0x97342acd | ~ 0x59c4dcc5) + 0xc0efc4bc < 0x38d57f5 ? 1 : 0);  /* 0x101548120 */
    *(uint64_t *)(frame + 0x130) = v10_8120;  /* 0x101548124 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + v10_8120));  /* unresolved indirect jump */  /* 0x10154814c */
}

// ---- 0x101548150..0x101548d44 (765 insns) ----
uint64_t sub_101548150(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t v10_8374;
    uint64_t v10_8890;
    uint64_t v10_88b4;
    uint64_t v17_87a0;
    uint64_t v17_8ce8;
    uint64_t v25_8d20;
    uint64_t v3_8d30;
    uint64_t v8_8930;
    uint64_t v8_897c;
    uint64_t v8_8b6c;
    uint64_t v9_8328;
    uint64_t v9_887c;
    uint64_t v9_8c6c;
    uint64_t v9_8c88;
L_101548150:;
    *(uint64_t *)(frame + 0x188) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10154818c */
    *(uint64_t *)(frame + 0x180) = 0x10200dc10;  /* 0x10154819c */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x1015481c4 */
    *(uint64_t *)(frame + 0x170) = 0x10200dc20;  /* 0x1015481c8 */
    *(uint64_t *)(frame + 0x160) = 0x10200dc30;  /* 0x1015481dc */
    *(uint64_t *)(frame + 0x150) = 0x101fdd770;  /* 0x1015481e0 */
    *(uint64_t *)(frame + 0x14c) = 0x27aa;  /* 0x1015481e8 */
    *(uint64_t *)(frame + 0x140) = 0x10200dc40;  /* 0x1015481f4 */
    *(uint64_t *)(frame + 0x130) = 0x10200dc50;  /* 0x101548200 */
    *(uint64_t *)(frame + 0x120) = 0x101fdd770;  /* 0x101548204 */
    *(uint64_t *)(frame + 0x11c) = 0x27ad;  /* 0x10154820c */
    *(uint64_t *)(frame + 0x110) = 0x10200dc60;  /* 0x101548218 */
    *(uint64_t *)(frame + 0x100) = 0x10200dc70;  /* 0x101548224 */
    *(uint64_t *)(frame + 0xf0) = 0x10200dc80;  /* 0x101548230 */
    *(uint64_t *)(frame + 0xe0) = 0x10200dc90;  /* 0x10154823c */
    *(uint64_t *)(frame + 0xd0) = 0x10200dca0;  /* 0x101548248 */
    *(uint64_t *)(frame + 0xc0) = 0x101fdd770;  /* 0x10154824c */
    *(uint64_t *)(frame + 0xbc) = 0x27b3;  /* 0x101548254 */
    *(uint64_t *)(frame + 0xb0) = 0x10200dcb0;  /* 0x101548260 */
    *(uint64_t *)(frame + 0xa0) = 0x10200dcc0;  /* 0x10154826c */
    *(uint64_t *)(frame + 0x90) = 0x10200dcd0;  /* 0x101548278 */
    *(uint64_t *)(frame + 0x80) = 0x10200dce0;  /* 0x101548284 */
    *(uint64_t *)(frame + 0x70) = 0x10200dcf0;  /* 0x101548290 */
    *(uint64_t *)(frame + 0x60) = 0x101fdd770;  /* 0x101548294 */
    *(uint64_t *)(frame + 0x5c) = 0x27a8;  /* 0x10154829c */
    *(uint64_t *)(frame + 0x50) = 0x101fdd770;  /* 0x1015482a0 */
    *(uint64_t *)(frame + 0x4c) = 0x27ab;  /* 0x1015482a8 */
    *(uint64_t *)(frame + 0x40) = 0x101fdd770;  /* 0x1015482ac */
    *(uint64_t *)(frame + 0x3c) = 0x27ae;  /* 0x1015482b4 */
    *(uint64_t *)(frame + 0x30) = 0x101fdd770;  /* 0x1015482b8 */
    *(uint64_t *)(frame + 0x2c) = 0x27b1;  /* 0x1015482c0 */
    *(uint64_t *)(frame + 0x20) = 0x101fdd770;  /* 0x1015482c4 */
    *(uint64_t *)(frame + 0x1c) = 0x27b4;  /* 0x1015482cc */
    *(uint64_t *)(frame + 0x10) = 0x101fdd770;  /* 0x1015482d0 */
    *(uint64_t *)(frame + 0xc) = 0x27b7;  /* 0x1015482e0 */
    goto L_1015482ec;  /* dispatch[1] */  /* 0x1015482e8 */
    uint64_t v9_8328 = (0x6d98ccfe & ~ 0x7fede0a1) | (0x7fede0a1 & ~ 0x6d98ccfe) ^ (0x6d98ccfe & ~ 0x41d4b82f) | (0x41d4b82f & ~ 0x6d98ccfe) + 0xc5aca47f;  /* 0x101548328 */
    *(uint64_t *)(frame + 0x16c) = ((v9_8328 + 0xc4685e8a) - (v9_8328 & 0xc4685e8a) - 0x63581ba7 - 0x4a77bb3b + 0x63581ba7 < 0x6ef54fca ? 1 : 0);  /* 0x10154836c */
    uint64_t v10_8374 = dispatch_table_10200dc20[((v9_8328 + 0xc4685e8a) - (v9_8328 & 0xc4685e8a) - 0x63581ba7 - 0x4a77bb3b + 0x63581ba7 < 0x6ef54fca ? 1 : 0)];  /* 0x101548374 */
    goto *(v10_8374);  /* unresolved indirect jump */  /* 0x101548384 */
    *(uint8_t *)(0x101fd32f0) = 0x41;  /* 0x101548394 */
    /* 0x1015483a0: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101fd32f0 + 0x1) = 0x5f;  /* 0x1015483a4 */
    *(uint8_t *)(0x101fd32f0 + 0x2) = 0x2d;  /* 0x1015483b4 */
    *(uint8_t *)(0x101fd32f0 + 0x3) = 0x52;  /* 0x1015483c4 */
    *(uint8_t *)(0x101fd32f0 + 0x4) = 0x55;  /* 0x1015483d4 */
    *(uint8_t *)(0x101fd32f0 + 0x5) = 0x4e;  /* 0x1015483e8 */
    *(uint8_t *)(0x101fd32f0 + 0x6) = 0x28;  /* 0x101548404 */
    *(uint8_t *)(0x101fd32f0 + 0x7) = 0x49;  /* 0x101548414 */
    *(uint8_t *)(0x101fd32f0 + 0x8) = 0x7d;  /* 0x10154842c */
    *(uint8_t *)(0x101fd32f0 + 0x9) = 0x4d;  /* 0x101548440 */
    *(uint8_t *)(0x101fd32f0 + 0xa) = (0x60 & ~ 0x4d) | 0xd;  /* 0x101548458 */
    *(uint8_t *)(0x101fd32f0 + 0xb) = 0x46;  /* 0x101548464 */
    *(uint8_t *)(0x101fd32f0 + 0xc) = 0x52;  /* 0x101548480 */
    *(uint8_t *)(0x101fd32f0 + 0xd) = 0x9e | (0x61 & ~ 0xdf);  /* 0x101548494 */
    *(uint8_t *)(0x101fd32f0 + 0xe) = 0x6d;  /* 0x1015484ac */
    *(uint8_t *)(0x101fd32f0 + 0xf) = 0xffffff45;  /* 0x1015484c4 */
    *(uint8_t *)(0x101fd32f0 + 0x10) = 0x11;  /* 0x1015484d4 */
    *(uint8_t *)(0x101fd32f0 + 0x11) = 0xad & (0xdb | ~ 0x8d);  /* 0x1015484f4 */
    *(uint8_t *)(0x101fd32f0 + 0x12) = 0x31;  /* 0x10154850c */
    *(uint8_t *)(0x101fd32f0 + 0x13) = 0xffffffffffffffbb;  /* 0x101548518 */
    *(uint8_t *)(0x101fd32f0) = 0x6f;  /* 0x10154854c */
    *(uint8_t *)(0x101fd32f0 + 0x1) = 0x5f;  /* 0x101548560 */
    *(uint8_t *)(0x101fd32f0 + 0x2) = 0x2d;  /* 0x101548570 */
    *(uint8_t *)(0x101fd32f0 + 0x3) = 0x56;  /* 0x101548584 */
    *(uint8_t *)(0x101fd32f0 + 0x4) = 0x55;  /* 0x10154859c */
    *(uint8_t *)(0x101fd32f0 + 0x5) = 0x4e;  /* 0x1015485a8 */
    *(uint8_t *)(0x101fd32f0 + 0x6) = 0x7c;  /* 0x1015485bc */
    *(uint8_t *)(0x101fd32f0 + 0x7) = 0x49;  /* 0x1015485fc */
    *(uint8_t *)(0x101fd32f0 + 0x8) = 0x4d;  /* 0x101548620 */
    *(uint8_t *)(0x101fd32f0 + 0x9) = 0x4d;  /* 0x101548628 */
    *(uint8_t *)(0x101fd32f0 + 0xa) = (0x43 & ~ 0x4d) | 0xc ^ 0x23;  /* 0x101548648 */
    *(uint8_t *)(0x101fd32f0 + 0xb) = 0x46;  /* 0x101548660 */
    *(uint8_t *)(0x101fd32f0 + 0xc) = 0x7f;  /* 0x101548674 */
    *(uint8_t *)(0x101fd32f0 + 0xd) = 0x41;  /* 0x101548680 */
    *(uint8_t *)(0x101fd32f0 + 0xe) = 0x6d;  /* 0x101548690 */
    *(uint8_t *)(0x101fd32f0 + 0xf) = 0x8a;  /* 0x1015486a4 */
    *(uint8_t *)(0x101fd32f0 + 0x10) = (0xad & ~ 0x11) | 0x10 ^ 0x91;  /* 0x1015486b0 */
    /* 0x1015486bc: umull x11, w10, w11 */
    *(uint8_t *)(0x101fd32f0 + 0x11) = 0xad & (0xdb | ~ 0x8d);  /* 0x1015486cc */
    *(uint8_t *)(0x101fd32f0 + 0x12) = 0x31;  /* 0x1015486dc */
    *(uint8_t *)(0x101fd32f0 + 0x13) = 0xbb;  /* 0x1015486f4 */
    *(uint64_t *)(frame + 0x15c) = (0x6c00e389 == (0x28691818 & ~ 0x37070618 - 0x28691818 + 0x1f6e1e00) - 0x0 + 0x0 ? 1 : 0);  /* 0x101548710 */
    if ((0x6c00e389 == (0x28691818 & ~ 0x37070618 - 0x28691818 + 0x1f6e1e00) - 0x0 + 0x0 ) goto L_10154851c;  /* 0x101548720 */
    goto L_101548724;  /* 0x101548720 */
    /* 0x101548788: umull x17, w17, w0 */
    uint64_t v17_87a0 = (0x4029a48e | ~ 0x992be3c1 + 0x992be3c1) + 0x1 >> 0x3c + 0x92ad1762 - (0x4029a48e | ~ 0x992be3c1 + 0x992be3c1) + 0x1 >> 0x3c & 0xfffffffe;  /* 0x1015487a0 */
    *(uint64_t *)(frame + 0x13c) = (v17_87a0 < 0x9a7cf370 ? 1 : 0);  /* 0x1015487b4 */
    if ((v17_87a0 < 0x9a7cf370 ) goto L_101548cc8;  /* 0x1015487c4 */
    goto L_101548cb0;  /* 0x1015487c4 */
    /* 0x1015487fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xac) = 0x0;  /* 0x101548820 */
    goto L_101548838;  /* dispatch[0] */  /* 0x101548830 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x101548834 */
    uint64_t v9_887c = (0x4a0f5c11 / 0xe40925ea) | w28 madd (0x4a0f5c11 / 0xe40925ea) & w28 & 0x58ea6fc3 + (0x4a0f5c11 / 0xe40925ea) | w28 madd (0x4a0f5c11 / 0xe40925ea) & w28 & 0x58ea6fc3 ^ w27;  /* 0x10154887c */
    uint64_t v10_8890 = ((v9_887c - (0x4a0f5c11 / 0xe40925ea) | w28 madd (0x4a0f5c11 / 0xe40925ea) & w28 & 0x58ea6fc3 & ~ w27) == 0x80e296aa ? 1 : 0);  /* 0x101548890 */
    *(uint64_t *)(frame + 0x9c) = v10_8890;  /* 0x10154889c */
    goto *(dispatch_10200dcc0[v10_8890]);  /* table 10200dcc0, 43 entries; first: 0x1015488b0, 0x101548838, 0x1015487c8, 0x1015488d0, 0x101548c44, 0x101548c44 ... */  /* 0x1015488ac */
    uint64_t v10_88b4 = ((v9_887c - (0x4a0f5c11 / 0xe40925ea) | w28 madd (0x4a0f5c11 / 0xe40925ea) & w28 & 0x58ea6fc3 & ~ w27) == 0x80e296aa ? 1 : 0);  /* 0x1015488b4 */
    *(uint64_t *)(frame + 0x8c) = v10_88b4;  /* 0x1015488b8 */
    goto *(dispatch_10200dcd0[v10_88b4]);  /* table 10200dcd0, 41 entries; first: 0x1015487c8, 0x1015488d0, 0x101548c44, 0x101548c44, 0x101548c00, 0x101548c44 ... */  /* 0x1015488cc */
    *(uint64_t *)(frame + 0x7c) = 0x1;  /* 0x1015488dc */
    goto *(0x8008e3f301548c44);  /* unresolved indirect jump */  /* 0x1015488ec */
    uint64_t v8_8930 = ((0xe311426 & ~ (0x125d324e4 | ~ dispatch_table_10200dcd0[v10_88b4])) - 0x10200dcd0 - 0x1998b764 + 0x10200dcd0 == 0x78b71766 ? 1 : 0);  /* 0x101548930 */
    *(uint64_t *)(frame + 0x10c) = v8_8930;  /* 0x101548934 */
    goto *(dispatch_10200dc60[v8_8930]);  /* table 10200dc60, 55 entries; first: 0x101548948, 0x1015489ac, 0x1015489ac, 0x1015489b4, 0x1015488f0, 0x1015489d4 ... */  /* 0x101548944 */
L_101548948:;
    uint64_t v8_897c = (0x7b64877a & ~ 0x8008e3f3df77fc46) | (0x8008e3f3df77fc46 & ~ 0x7b64877a) | 0x8e02b7f9 & ~ (0x7b64877a & ~ 0x8008e3f3df77fc46) | (0x8008e3f3df77fc46 & ~ 0x7b64877a) ^ 0x8e02b7f9;  /* 0x10154897c */
    *(uint64_t *)(frame + 0xfc) = (v8_897c != 0xb1e58001 ? 1 : 0);  /* 0x101548998 */
    if ((v8_897c != 0xb1e58001 ) goto L_1015489b4;  /* 0x1015489a8 */
    goto L_1015489ac;  /* 0x1015489a8 */
    *(uint8_t *)(0x92ad1762) = 0;  /* 0x1015489ac */
    goto L_101548948;  /* 0x1015489b0 */
L_1015489b4:;
    *(uint64_t *)(frame + 0xec) = (v8_897c == 0xb1e58001 ? 1 : 0);  /* 0x1015489bc */
    if ((v8_897c == 0xb1e58001 ) goto L_1015489d4;  /* 0x1015489d0 */
    goto L_1015488f0;  /* 0x1015489d0 */
    /* 0x101548a14: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdc) = ((0x0 | ~ 0xfbcff46a) > 0xeb17401e ? 1 : 0);  /* 0x101548a3c */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x101548a48 */
    if (((0x0 | ~ 0xfbcff46a) > 0xeb17401e ) goto L_101548af0;  /* 0x101548a50 */
    goto L_101548a54;  /* 0x101548a50 */
    *(uint64_t *)(x22) = 0xbab1f9b5;  /* 0x101548a58 */
    *(uint64_t *)(x22 + 0x14) = *(uint32_t *)(a0);  /* 0x101548a60 */
    *(uint64_t *)(x22 + 0x24) = *(uint32_t *)(a0);  /* 0x101548a64 */
    *(uint64_t *)(x22 + 0x34) = *(uint32_t *)(a0 + 0x20);  /* 0x101548a6c */
    *(uint64_t *)(x22 + 0x44) = *(uint32_t *)(a0 + 0x20);  /* 0x101548a70 */
    *(uint64_t *)(x22 + 0x54) = *(uint32_t *)(a0 + 0x40);  /* 0x101548a78 */
    *(uint64_t *)(x22 + 0x94) = *(uint32_t *)(a0 + 0x70);  /* 0x101548a80 */
    *(uint64_t *)(x22 + 0x84) = *(uint32_t *)(a0 + 0x60);  /* 0x101548a88 */
    *(uint64_t *)(x22 + 0x74) = *(uint32_t *)(a0 + 0x60);  /* 0x101548a8c */
    *(uint64_t *)(x22 + 0xe8) = 0;  /* 0x101548a90 */
    *(uint64_t *)(x22 + 0xf0) = 0;  /* 0x101548a90 */
    *(uint64_t *)(x22 + 0xf8) = 0;  /* 0x101548a94 */
    *(uint64_t *)(x22 + 0x10) = 0x2dbe0806;  /* 0x101548a9c */
    *(uint64_t *)(x22 + 0x64) = *(uint32_t *)(a0 + 0x60);  /* 0x101548aa0 */
    *(uint64_t *)(x22 + 0xa4) = *(uint32_t *)(a0 + 0x90);  /* 0x101548aa8 */
    *(uint64_t *)(x22 + 0xb8) = *(uint32_t *)(a0 + 0xa4);  /* 0x101548ab0 */
    *(uint64_t *)(x22 + 0xa8) = *(uint32_t *)(a0 + 0x94);  /* 0x101548ab8 */
    *(uint64_t *)(x22 + 0xd8) = *(uint32_t *)(a0 + 0xc4);  /* 0x101548ac0 */
    *(uint64_t *)(x22 + 0xc8) = *(uint32_t *)(a0 + 0xb4);  /* 0x101548ac8 */
    /* [x25 + 0x0] = *(uint64_t *)(0x101930000 + 0xcf0); (untracked base) */  /* 0x101548ad8 */
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x101548ae8 */
    *(uint64_t *)(x22) = 0xbab1f9b5;  /* 0x101548af4 */
    *(uint64_t *)(x22 + 0x14) = *(uint32_t *)(a0);  /* 0x101548afc */
    *(uint64_t *)(x22 + 0x24) = *(uint32_t *)(a0);  /* 0x101548b00 */
    *(uint64_t *)(x22 + 0x34) = *(uint32_t *)(a0 + 0x20);  /* 0x101548b08 */
    *(uint64_t *)(x22 + 0x44) = *(uint32_t *)(a0 + 0x20);  /* 0x101548b0c */
    *(uint64_t *)(x22 + 0x54) = *(uint32_t *)(a0 + 0x40);  /* 0x101548b14 */
    *(uint64_t *)(x22 + 0x64) = *(uint32_t *)(a0 + 0x40);  /* 0x101548b18 */
    *(uint64_t *)(x22 + 0x74) = *(uint32_t *)(a0 + 0x60);  /* 0x101548b20 */
    /* 0x101548b68: umull x8, w8, w9 */
    uint64_t v8_8b6c = (0x8d2bc840 | ~ 0x155c84f1 + 0x102c084f1) | 0x590cc958 madd (0x8d2bc840 | ~ 0x155c84f1 + 0x102c084f1) & 0x590cc958 >> (*(uint32_t *)(a0 + 0x60));  /* 0x101548b6c */
    *(uint64_t *)(x22 + 0xf0) = 0;  /* 0x101548b80 */
    *(uint64_t *)(x22 + 0xf8) = 0;  /* 0x101548b80 */
    *(uint64_t *)(x22 + 0xe8) = 0;  /* 0x101548b84 */
    *(uint64_t *)(x22 + 0x10) = 0x2dbe0806;  /* 0x101548b8c */
    *(uint64_t *)(x22 + 0x84) = *(uint32_t *)(a0 + 0x60);  /* 0x101548b90 */
    *(uint64_t *)(x22 + 0x94) = *(uint32_t *)(a0 + 0x80);  /* 0x101548b98 */
    *(uint64_t *)(x22 + 0xa4) = *(uint32_t *)(a0 + 0x90);  /* 0x101548ba0 */
    *(uint64_t *)(x22 + 0xa8) = *(uint32_t *)(a0 + 0x94);  /* 0x101548ba8 */
    *(uint64_t *)(x22 + 0xb8) = *(uint32_t *)(a0 + 0xa4);  /* 0x101548bb0 */
    *(uint64_t *)(x22 + 0xd8) = *(uint32_t *)(a0 + 0xc4);  /* 0x101548bb8 */
    *(uint64_t *)(x22 + 0xc8) = *(uint32_t *)(a0 + 0xb4);  /* 0x101548bc0 */
    /* [x25 + 0x0] = *(uint64_t *)(0x101930000 + 0xcf0); (untracked base) */  /* 0x101548bd0 */
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x101548be0 */
    *(uint64_t *)(frame + 0xcc) = (v8_8b6c > 0x8cb0000 ? 1 : 0);  /* 0x101548be8 */
    if ((v8_8b6c > 0x8cb0000 ) goto L_101548af0;  /* 0x101548bfc */
    goto L_1015487c8;  /* 0x101548bfc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101548c40;  /* 0x101548c1c */
L_101548c20:;
    return (x22 != (*(uint32_t *)(a0 + 0xb4)) ? 1 : 0);  /* 0x101548c3c */
L_101548c40:;
    ___stack_chk_fail((x22 != (*(uint32_t *)(a0 + 0xb4)) ? 1 : 0), *(uint32_t *)(a0 + 0xb4), a1);  /* 0x101548c40 */
    uint64_t v9_8c6c = (0x710a040 | ~ (0xf3ab0e0 | ~ 0x7d4ab5a)) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << (*(uint32_t *)(a0 + 0xb4));  /* 0x101548c6c */
    uint64_t v9_8c88 = (v9_8c6c - (0x710a040 | ~ (0xf3ab0e0 | ~ 0x7d4ab5a)) ^ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) | 0xbe1c0000 + 0x47d50000;  /* 0x101548c88 */
    *(uint64_t *)(frame + 0x6c) = (v9_8c88 > 0xa1780000 ? 1 : 0);  /* 0x101548c9c */
    if ((v9_8c88 > 0xa1780000 ) goto L_101548c44;  /* 0x101548cac */
    goto L_101548c00;  /* 0x101548cac */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint32_t *)(a0 + 0xb4);  /* 0x101548cb4 */
    uint64_t v17_8ce8 = (0x95ed24c78db0f520 | (dispatch_table_10200dc80[(v8_897c == 0xb1e58001 ? 1 : 0)])) & ~ (0x95ed24c78db0f520 & ~ (dispatch_table_10200dc80[(v8_897c == 0xb1e58001 ? 1 : 0)]));  /* 0x101548ce8 */
    /* 0x101548cf4: umull x17, w17, w0 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint32_t *)(a0 + 0xb4);  /* 0x101548d14 */
    uint64_t v25_8d20 = (fp - (*(uint32_t *)(a0 + 0xb4))) - (*(uint32_t *)(a0 + 0xb4)) - (*(uint32_t *)(a0 + 0xb4)) - (*(uint32_t *)(a0 + 0xb4)) - (*(uint32_t *)(a0 + 0xb4));  /* 0x101548d20 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)(0x101930000 + 0xcf0)) + (v17_8ce8 >> (*(uint32_t *)(a0 + 0xb4))) > 0x12f10000 ? 1 : 0);  /* 0x101548d28 */
    uint64_t v3_8d30 = dispatch_table_10200dc50[((*(uint64_t *)(0x101930000 + 0xcf0)) + (v17_8ce8 >> (*(uint32_t *)(a0 + 0xb4))) > 0x12f10000 ? 1 : 0)];  /* 0x101548d30 */
    goto *(v3_8d30);  /* unresolved indirect jump */  /* 0x101548d40 */
}

// ---- 0x101548d44..0x101548f50 (131 insns) ----
uint64_t sub_101548d44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_8f4c;
L_101548d44:;
    *(uint64_t *)(frame + 0x44) = 0x10200dd00;  /* 0x101548d5c */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x101548db8 */
    *(uint64_t *)(frame + 0x34) = 0x10200dd10;  /* 0x101548dd4 */
    *(uint64_t *)(frame + 0x24) = 0x10200dd20;  /* 0x101548dd8 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x101548de4 */
    *(uint64_t *)(frame + 0x10) = 0x27c8;  /* 0x101548dec */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101548df0 */
    *(uint64_t *)(frame + 0x0) = 0x27c5;  /* 0x101548df8 */
    goto L_101548e10;  /* dispatch[0] */  /* 0x101548e08 */
    /* 0x101548e40: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x30) = ((0x8f4ae647 / 0x4b1db811) ^ 0x6a17fd37 | ~ 0x8a5877dd >> 0x3a > 0xc709abab ? 1 : 0);  /* 0x101548e5c */
    if (((0x8f4ae647 / 0x4b1db811) ^ 0x6a17fd37 | ~ 0x8a5877dd >> 0x3a > 0xc709abab ) goto L_101548e10;  /* 0x101548e6c */
    goto L_101548e70;  /* 0x101548e6c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x1020f5d48)) == 0x0 ? 1 : 0);  /* 0x101548e78 */
    if (((*(uint32_t *)(0x1020f5d48)) == 0x0 ) goto L_101548e8c;  /* 0x101548e88 */
    goto L_101548f3c;  /* 0x101548e88 */
    *(uint8_t *)(0x101fd330b) = 0xcf & (0xb8 | ~ 0xce);  /* 0x101548eb8 */
    *(uint8_t *)(0x101fd330b + 0x1) = 0x5;  /* 0x101548ed4 */
    *(uint8_t *)(0x101fd330b + 0x2) = 0x14 | (0xe9 & ~ 0x75);  /* 0x101548ef4 */
    *(uint8_t *)(0x101fd330b + 0x3) = 0x74;  /* 0x101548f04 */
    *(uint8_t *)(0x101fd330b + 0x4) = 0x6f;  /* 0x101548f18 */
    *(uint8_t *)(0x101fd330b + 0x5) = 0x72;  /* 0x101548f28 */
    *(uint8_t *)(0x101fd330b + 0x6) = 0x0;  /* 0x101548f38 */
    *(uint64_t *)(0x1020f5d48) = 0x1;  /* 0x101548f40 */
    uint64_t t_8f4c = sub_100e73e30(0x101fd330b, a1, a2, a3, a4, a5);  /* 0x101548f4c */
}

// ---- 0x101548f50..0x10154915c (131 insns) ----
uint64_t sub_101548f50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_9158;
    uint64_t v9_906c;
L_101548f50:;
    *(uint64_t *)(frame + 0x64) = 0x10200dd30;  /* 0x101548f78 */
    *(uint64_t *)(frame + 0x60) = ((0xa417c5c / 0xc70ffdc3) & 0x175b17b3 * 0x5cecfc5b | 0xa0cf790f > 0x15e44a53 ? 1 : 0);  /* 0x101548fc4 */
    *(uint64_t *)(frame + 0x54) = 0x10200dd40;  /* 0x101548fd4 */
    *(uint64_t *)(frame + 0x44) = 0x10200dd50;  /* 0x101548fe0 */
    *(uint64_t *)(frame + 0x34) = 0x10200dd60;  /* 0x101548ff4 */
    *(uint64_t *)(frame + 0x24) = 0x10200dd70;  /* 0x101549000 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154900c */
    *(uint64_t *)(frame + 0x10) = 0x27cf;  /* 0x101549014 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101549018 */
    *(uint64_t *)(frame + 0x0) = 0x27d3;  /* 0x101549020 */
    if (((0xa417c5c / 0xc70ffdc3) & 0x175b17b3 * 0x5cecfc5b | 0xa0cf790f > 0x15e44a53 ) goto L_10154902c;  /* 0x101549028 */
    goto L_10154902c;  /* 0x101549028 */
    uint64_t v9_906c = ((0x93dc73df & (0x50d7d8e0 | ~ 0xc575d137)) | (0x50d7d8e0 | ~ 0xc575d137) & ~ 0x93dc73df + 0xbc6a56a7 < 0xd0b6d0c9 ? 1 : 0);  /* 0x10154906c */
    *(uint64_t *)(frame + 0x50) = v9_906c;  /* 0x101549070 */
    goto *(dispatch_10200dd40[v9_906c]);  /* table 10200dd40, 27 entries; first: 0x10154902c, 0x101549084, 0x1015490a4, 0x101549158, 0x1015490d8, 0x1015490e0 ... */  /* 0x101549080 */
    *(uint64_t *)(frame + 0x40) = ((a1 >> 0x3c) != 0x0 ? 1 : 0);  /* 0x101549090 */
    if (((a1 >> 0x3c) != 0x0 ) goto L_101549158;  /* 0x1015490a0 */
    goto L_1015490a4;  /* 0x1015490a0 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1015490c0 */
    goto *(0x80087128015490e0);  /* unresolved indirect jump */  /* 0x1015490d4 */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x1015490dc */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x101549124 */
    *(uint64_t *)(frame + 0x20) = ((0xa163a2ab / 0x198588a6) - 0x29c43f06 + 0x2a1a0f2c0 < 0x8b7bf35f ? 1 : 0);  /* 0x101549128 */
    if (((0xa163a2ab / 0x198588a6) - 0x29c43f06 + 0x2a1a0f2c0 < 0x8b7bf35f ) goto L_10154913c;  /* 0x101549138 */
    goto L_1015490e0;  /* 0x101549138 */
    return 0;  /* 0x101549154 */
    uint64_t t_9158 = sub_100e744c0(0, a1, a2, a3, a4, a5);  /* 0x101549158 */
}

// ---- 0x10154915c..0x101549434 (182 insns) ----
uint64_t sub_10154915c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t v8_9264;
L_10154915c:;
    *(uint64_t *)(frame + 0x74) = 0x10200dd80;  /* 0x101549188 */
    *(uint64_t *)(frame + 0x70) = (x21 == 0x0 ? 1 : 0);  /* 0x10154919c */
    *(uint64_t *)(frame + 0x64) = 0x10200dd90;  /* 0x1015491a8 */
    *(uint64_t *)(frame + 0x54) = 0x10200dda0;  /* 0x1015491b4 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1015491c0 */
    *(uint64_t *)(frame + 0x40) = 0x27da;  /* 0x1015491c8 */
    *(uint64_t *)(frame + 0x34) = 0x10200ddb0;  /* 0x1015491d4 */
    *(uint64_t *)(frame + 0x24) = 0x10200ddc0;  /* 0x1015491e0 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1015491e4 */
    *(uint64_t *)(frame + 0x10) = 0x27d8;  /* 0x1015491ec */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1015491f0 */
    *(uint64_t *)(frame + 0x0) = 0x27db;  /* 0x1015491f8 */
    if ((x21 == 0x0 ) goto L_10154927c;  /* 0x101549200 */
    goto L_101549204;  /* 0x101549200 */
    uint64_t v8_9264 = ((0xef714cde / 0x12e545da) ^ 0xdeddd911 + 0xe14d0a31 & ~ (0xef714cde / 0x12e545da) ^ 0xdeddd911 + 0xe14d0a31 ^ 0xc4acc9cb == 0x549dc84f ? 1 : 0);  /* 0x101549264 */
    *(uint64_t *)(frame + 0x60) = v8_9264;  /* 0x101549268 */
    goto *(dispatch_10200dd90[v8_9264]);  /* table 10200dd90, 17 entries; first: 0x1015493a4, 0x101549380, 0x101549380, 0x10154927c, 0x1015492f8, 0x1015492e0 ... */  /* 0x101549278 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1015492cc */
    goto L_1015492f8;  /* dispatch[0] */  /* 0x1015492dc */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x1015492e4 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x1015492ec */
    *(uint64_t *)(a1) = 0;  /* 0x1015492f0 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x1015492f0 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x1015492f4 */
    /* 0x101549320: umull x9, w9, w10 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x101549340 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x101549348 */
    *(uint64_t *)(a1) = 0;  /* 0x10154934c */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10154934c */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x101549350 */
    *(uint64_t *)(frame + 0x20) = ((0xa107f426e0f80000 >> (*(uint32_t *)(a1))) + 0x2961ad2c < 0x10fe0000 ? 1 : 0);  /* 0x101549354 */
    if (((0xa107f426e0f80000 >> (*(uint32_t *)(a1))) + 0x2961ad2c < 0x10fe0000 ) goto L_1015492e0;  /* 0x101549364 */
    goto L_101549368;  /* 0x101549364 */
    return a0;  /* 0x10154937c */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) + 0x2913e177a06d3565 - x21 - 0x2913e177a06d3565, a2);  /* 0x101549398 */
    *(uint64_t *)(a0) = 0;  /* 0x10154939c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10154939c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015493a0 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x101549414 */
    *(uint64_t *)(a0) = 0;  /* 0x101549418 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x101549418 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10154941c */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x101549420 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x101549430 */
}

// ---- 0x101549434..0x1015496c0 (163 insns) ----
uint64_t sub_101549434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_9544;
    uint64_t v9_94a8;
    uint64_t v9_94bc;
L_101549434:;
    *(uint64_t *)(frame + 0x74) = 0x10200ddd0;  /* 0x10154944c */
    uint64_t v9_94a8 = (0xb01656af & ~ 0xd8124445) | (0xd8124445 & ~ 0xb01656af) ^ 0xd7d9a835 + 0x8c702ef8 + (0xb01656af & ~ 0xd8124445) | (0xd8124445 & ~ 0xb01656af) ^ 0xd7d9a835 + 0x8c702ef8 ^ 0x46c4a316;  /* 0x1015494a8 */
    uint64_t v9_94bc = ((v9_94a8 - (0xb01656af & ~ 0xd8124445) | (0xd8124445 & ~ 0xb01656af) ^ 0xd7d9a835 + 0x8c702ef8 & ~ 0x46c4a316) == 0x50656604 ? 1 : 0);  /* 0x1015494bc */
    *(uint64_t *)(frame + 0x70) = v9_94bc;  /* 0x1015494cc */
    *(uint64_t *)(frame + 0x64) = 0x10200dde0;  /* 0x1015494d0 */
    *(uint64_t *)(frame + 0x54) = 0x10200ddf0;  /* 0x1015494e4 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1015494e8 */
    *(uint64_t *)(frame + 0x40) = 0x27e2;  /* 0x1015494f0 */
    *(uint64_t *)(frame + 0x34) = 0x10200de00;  /* 0x1015494fc */
    *(uint64_t *)(frame + 0x24) = 0x10200de10;  /* 0x101549508 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154950c */
    *(uint64_t *)(frame + 0x10) = 0x27df;  /* 0x101549514 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101549518 */
    *(uint64_t *)(frame + 0x0) = 0x27e3;  /* 0x101549520 */
    goto *(dispatch_10200ddd0[v9_94bc]);  /* table 10200ddd0, 9 entries; first: 0x101549668, 0x101549664, 0x101549648, 0x101549664, 0x1015495e8, 0x101549548 ... */  /* 0x101549530 */
    *(uint64_t *)(0x1020f5d50) = 0x1;  /* 0x101549538 */
    uint64_t t_9544 = sub_100e73e30(0x101fd3319, a1, a2, a3, a4, a5);  /* 0x101549544 */
    *(uint8_t *)(0x101fd3319) = 0x7f;  /* 0x10154956c */
    *(uint8_t *)(0x101fd3319 + 0x1) = 0x98 | (0x42 & ~ 0xd8);  /* 0x10154958c */
    *(uint8_t *)(0x101fd3319 + 0x2) = 0xdddddd63;  /* 0x101549598 */
    *(uint8_t *)(0x101fd3319 + 0x3) = 0x74;  /* 0x1015495a4 */
    *(uint8_t *)(0x101fd3319 + 0x4) = 0x6f;  /* 0x1015495b4 */
    *(uint8_t *)(0x101fd3319 + 0x5) = 0xbf & (0x41 | ~ 0x33);  /* 0x1015495d4 */
    *(uint8_t *)(0x101fd3319 + 0x6) = 0x0;  /* 0x1015495e4 */
    /* 0x10154961c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x101549634 */
    goto L_101549534;  /* dispatch[1] */  /* 0x101549644 */
    *(uint64_t *)(frame + 0x50) = (dispatch_table_10200de00[0x1] == 0x0 ? 1 : 0);  /* 0x101549650 */
    if ((dispatch_table_10200de00[0x1] == 0x0 ) goto L_101549548;  /* 0x101549660 */
    goto L_1015495e8;  /* 0x101549660 */
    /* 0x101549690: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x60) = ((0x4199face / 0xe5c9e962) + 0x45dc2c37 ubfx 0x3d > 0x4b069bc9 ? 1 : 0);  /* 0x1015496ac */
    if (((0x4199face / 0xe5c9e962) + 0x45dc2c37 ubfx 0x3d > 0x4b069bc9 ) goto L_101549664;  /* 0x1015496bc */
    goto L_101549648;  /* 0x1015496bc */
}

// ---- 0x1015496c0..0x101549808 (82 insns) ----
uint64_t sub_1015496c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_9804;
    uint64_t v11_97b8;
    uint64_t v8_97bc;
    uint64_t v9_97d8;
L_1015496c0:;
    *(uint64_t *)(frame + 0x34) = 0x10200de20;  /* 0x1015496dc */
    *(uint64_t *)(frame + 0x30) = (a1 > 0x38e38e38e38e38e ? 1 : 0);  /* 0x1015496fc */
    *(uint64_t *)(frame + 0x24) = 0x10200de30;  /* 0x101549708 */
    *(uint64_t *)(frame + 0x14) = 0x10200de40;  /* 0x101549714 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101549720 */
    *(uint64_t *)(frame + 0x0) = 0x27e8;  /* 0x101549728 */
    if ((a1 > 0x38e38e38e38e38e ) goto L_101549778;  /* 0x101549730 */
    goto L_101549734;  /* 0x101549730 */
    __Znwm((a1 | 0x48) madd (a1 & 0x48), a1, a2);  /* 0x101549760 */
    return 0;  /* 0x101549774 */
    uint64_t v11_97b8 = 0x339c052c & ~ (0x4f9edf76 / 0x4e98b477) & 0x80fa34ca & ~ 0xad23e673 - (0xad23e673 & ~ (0x4f9edf76 / 0x4e98b477) & 0x80fa34ca);  /* 0x1015497b8 */
    uint64_t v8_97bc = (0x4f9edf76 / 0x4e98b477) & 0x80fa34ca & ~ 0xad23e673 - (0xad23e673 & ~ (0x4f9edf76 / 0x4e98b477) & 0x80fa34ca) & ~ 0x339c052c;  /* 0x1015497bc */
    uint64_t v9_97d8 = (0x4f9edf76 / 0x4e98b477) & 0x80fa34ca & ~ 0xad23e673 - (0xad23e673 & ~ (0x4f9edf76 / 0x4e98b477) & 0x80fa34ca) | ~ 0x295f9370;  /* 0x1015497d8 */
    *(uint64_t *)(frame + 0x80) = ((v11_97b8 | v8_97bc) ^ 0x1ac3965c | ~ v9_97d8 > 0xbf45f895 ? 1 : 0);  /* 0x1015497f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((v11_97b8 | v8_97bc) ^ 0x1ac3965c | ~ v9_97d8 > 0xbf45f895 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101549800 */
    uint64_t t_9804 = sub_100e744c0(0, a1, a2, a3, a4, a5);  /* 0x101549804 */
}

// ---- 0x101549808..0x101549d14 (323 insns) ----
uint64_t sub_101549808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t v10_9878;
    uint64_t v12_9ac0;
    uint64_t v12_9afc;
    uint64_t v13_9af8;
    uint64_t v14_9d08;
    uint64_t v9_9a14;
L_101549808:;
    *(uint64_t *)(frame + 0xf4) = 0x10200de50;  /* 0x101549838 */
    uint64_t v10_9878 = (0x8c8b2653 & ~ 0xc159120f - 0x8c8b2653 + 0xbbf5d241) & ~ 0xa19485f4 - (0xa19485f4 & ~ (0x8c8b2653 & ~ 0xc159120f - 0x8c8b2653 + 0xbbf5d241));  /* 0x101549878 */
    *(uint64_t *)(frame + 0xf0) = ((v10_9878 & ~ 0x403ca69f) == 0x8449467e ? 1 : 0);  /* 0x10154989c */
    *(uint64_t *)(frame + 0xe4) = 0x10200de60;  /* 0x1015498ac */
    *(uint64_t *)(frame + 0xd4) = 0x10200de70;  /* 0x1015498b8 */
    *(uint64_t *)(frame + 0xc4) = 0x101fdd770;  /* 0x1015498c4 */
    *(uint64_t *)(frame + 0xc0) = 0x27ef;  /* 0x1015498d4 */
    *(uint64_t *)(frame + 0xb4) = 0x10200de80;  /* 0x1015498d8 */
    *(uint64_t *)(frame + 0xa4) = 0x10200de90;  /* 0x1015498ec */
    *(uint64_t *)(frame + 0x94) = 0x10200dea0;  /* 0x1015498f0 */
    *(uint64_t *)(frame + 0x84) = 0x10200deb0;  /* 0x101549904 */
    *(uint64_t *)(frame + 0x74) = 0x10200dec0;  /* 0x101549908 */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x10154990c */
    *(uint64_t *)(frame + 0x60) = 0x27f5;  /* 0x10154991c */
    *(uint64_t *)(frame + 0x54) = 0x10200ded0;  /* 0x101549920 */
    *(uint64_t *)(frame + 0x44) = 0x10200dee0;  /* 0x10154992c */
    *(uint64_t *)(frame + 0x34) = 0x101fdd770;  /* 0x101549930 */
    *(uint64_t *)(frame + 0x30) = 0x27ec;  /* 0x101549938 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10154993c */
    *(uint64_t *)(frame + 0x20) = 0x27f0;  /* 0x101549944 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x101549950 */
    *(uint64_t *)(frame + 0x10) = 0x27f3;  /* 0x101549958 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154995c */
    *(uint64_t *)(frame + 0x0) = 0x27f6;  /* 0x101549964 */
    if (((v10_9878 & ~ 0x403ca69f) == 0x8449467e ) goto L_101549970;  /* 0x10154996c */
    goto L_101549970;  /* 0x10154996c */
    /* 0x1015499a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe0) = ((0x1a65760bf | ~ 0x579ccd81) >> 0x3f != 0x19734fce ? 1 : 0);  /* 0x1015499c0 */
    if (((0x1a65760bf | ~ 0x579ccd81) >> 0x3f != 0x19734fce ) goto L_1015499d4;  /* 0x1015499d0 */
    goto L_101549970;  /* 0x1015499d0 */
    *(uint64_t *)(frame + 0xd0) = ((0x1a65760bf | ~ 0x579ccd81) >> 0x3f == 0x19734fce ? 1 : 0);  /* 0x1015499dc */
    if (((0x1a65760bf | ~ 0x579ccd81) >> 0x3f == 0x19734fce ) goto L_101549a24;  /* 0x1015499ec */
    goto L_1015499f0;  /* 0x1015499ec */
    uint64_t v9_9a14 = (0x1a65760bf | ~ 0x579ccd81) >> 0x3f subs (*(uint64_t *)(a0 + 0x8)) - 0x48 umulh 0xe38e38e38e38e38f >> 0x6 msub 0x48 - (0x1a65760bf | ~ 0x579ccd81) >> 0x3f subs (*(uint64_t *)(a0 + 0x8)) - 0x48;  /* 0x101549a14 */
    *(uint64_t *)(a0 + 0x10) = (0x1a65760bf | ~ 0x579ccd81) >> 0x3f + v9_9a14 - 0x48;  /* 0x101549a20 */
    *(uint64_t *)(frame + 0xb0) = ((0xe074c008 | ~ (0xffffffff0b8b1e57 | ~ 0xe376d859)) + 0xc0877070 - 0x88df2177 - 0xc0877070 == 0xdea71c43 ? 1 : 0);  /* 0x101549ab8 */
    uint64_t v12_9ac0 = dispatch_table_10200de80[((0xe074c008 | ~ (0xffffffff0b8b1e57 | ~ 0xe376d859)) + 0xc0877070 - 0x88df2177 - 0xc0877070 == 0xdea71c43 ? 1 : 0)];  /* 0x101549ac0 */
    goto *(v12_9ac0);  /* unresolved indirect jump */  /* 0x101549ac8 */
    uint64_t v13_9af8 = (0xf827eff6 & ~ 0xb6ff299) | (0xb6ff299 & ~ 0xf827eff6) ^ (0xf827eff6 & ~ 0xe45aa43f) | (0xe45aa43f & ~ 0xf827eff6) & 0x2455d76f;  /* 0x101549af8 */
    uint64_t v12_9afc = (0xf827eff6 & ~ 0xb6ff299) | (0xb6ff299 & ~ 0xf827eff6) ^ (0xf827eff6 & ~ 0xe45aa43f) | (0xe45aa43f & ~ 0xf827eff6) ^ 0x2455d76f;  /* 0x101549afc */
    /* 0x101549b10: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xa0) = ((v12_9afc + v13_9af8) - 0xb2a5963f >> 0x3e > 0xffe4d59 ? 1 : 0);  /* 0x101549b2c */
    if (((v12_9afc + v13_9af8) - 0xb2a5963f >> 0x3e > 0xffe4d59 ) goto L_101549acc;  /* 0x101549b3c */
    goto L_101549b40;  /* 0x101549b3c */
    *(uint64_t *)(frame + 0x90) = (x20 == 0x0 ? 1 : 0);  /* 0x101549b48 */
    if ((x20 == 0x0 ) goto L_101549c68;  /* 0x101549b58 */
    goto L_101549b5c;  /* 0x101549b58 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x101549b9c */
    goto L_101549be0;  /* dispatch[0] */  /* 0x101549bac */
    return a0;  /* 0x101549bcc */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) - x20, a2);  /* 0x101549bdc */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) & ~ x20 - (x20 & ~ (*(uint64_t *)(a0 + 0x18))), a2);  /* 0x101549c50 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x101549c54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + 0x0));  /* unresolved indirect jump */  /* 0x101549c64 */
    *(uint64_t *)(frame + 0x1a0) = ((0x1854d3ee3 & ~ 0x321a4fd7) - (0x321a4fd7 & ~ 0x1854d3ee3) == 0xccb991ee ? 1 : 0);  /* 0x101549cb8 */
    *(uint64_t *)(frame + 0x190) = ((0xb6fd757f & ~ 0xa3ce1325) ^ 0x315d3feb * 0x9efce52b < 0x256fe42 ? 1 : 0);  /* 0x101549d00 */
    uint64_t v14_9d08 = *(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((0xb6fd757f & ~ 0xa3ce1325) ^ 0x315d3feb * 0x9efce52b < 0x256fe42 ? 1 : 0));  /* 0x101549d08 */
    goto *(v14_9d08);  /* unresolved indirect jump */  /* 0x101549d10 */
}

// ---- 0x101549d14..0x10154aed4 (1136 insns) ----
uint64_t sub_101549d14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6e0];
    uint64_t t_a7a0;
    uint64_t t_a9e0;
    uint64_t t_aa48;
    uint64_t v10_a968;
    uint64_t v10_ad08;
    uint64_t v11_a624;
    uint64_t v11_a95c;
    uint64_t v12_a290;
    uint64_t v12_a4b8;
    uint64_t v12_a50c;
    uint64_t v12_acfc;
    uint64_t v23_aa68;
    uint64_t v8_a1b8;
    uint64_t v8_a3a0;
    uint64_t v8_a6c4;
    uint64_t v8_a6f8;
    uint64_t v8_a718;
    uint64_t v8_a764;
    uint64_t v8_aa70;
    uint64_t v8_ae98;
    uint64_t v9_a588;
    uint64_t v9_aafc;
    uint64_t v9_ab4c;
    uint64_t v9_ae8c;
L_101549d14:;
    *(uint64_t *)(frame + 0x3a8) = 0x10200def0;  /* 0x101549d50 */
    *(uint64_t *)(frame + 0x3a4) = ((*(uint64_t *)(a0 + 0x10)) - x22 >> 0x3 * 0x8e38e38e38e38e39 < a3 ? 1 : 0);  /* 0x101549d80 */
    *(uint64_t *)(frame + 0x398) = 0x10200df00;  /* 0x101549d90 */
    *(uint64_t *)(frame + 0x388) = 0x10200df10;  /* 0x101549d9c */
    *(uint64_t *)(frame + 0x378) = 0x10200df20;  /* 0x101549da8 */
    *(uint64_t *)(frame + 0x368) = 0x10200df30;  /* 0x101549db4 */
    *(uint64_t *)(frame + 0x358) = 0x10200df40;  /* 0x101549dc0 */
    *(uint64_t *)(frame + 0x348) = 0x10200df50;  /* 0x101549dcc */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x101549dd8 */
    *(uint64_t *)(frame + 0x334) = 0x2803;  /* 0x101549de0 */
    *(uint64_t *)(frame + 0x328) = 0x10200df60;  /* 0x101549df4 */
    *(uint64_t *)(frame + 0x318) = 0x10200df70;  /* 0x101549df8 */
    *(uint64_t *)(frame + 0x308) = 0x10200df80;  /* 0x101549e04 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x101549e08 */
    *(uint64_t *)(frame + 0x2f4) = 0x2807;  /* 0x101549e10 */
    *(uint64_t *)(frame + 0x2e8) = 0x10200df90;  /* 0x101549e24 */
    *(uint64_t *)(frame + 0x2d8) = 0x10200dfa0;  /* 0x101549e28 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x101549e2c */
    *(uint64_t *)(frame + 0x2b8) = 0x10200dfb0;  /* 0x101549e3c */
    *(uint64_t *)(frame + 0x2a8) = 0x10200dfc0;  /* 0x101549e48 */
    *(uint64_t *)(frame + 0x298) = 0x10200dfd0;  /* 0x101549e54 */
    *(uint64_t *)(frame + 0x288) = 0x10200dfe0;  /* 0x101549e60 */
    *(uint64_t *)(frame + 0x2c4) = 0x2828;  /* 0x101549e6c */
    *(uint64_t *)(frame + 0x278) = 0x10200dff0;  /* 0x101549e70 */
    *(uint64_t *)(frame + 0x264) = 0x2810;  /* 0x101549e78 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x101549e84 */
    *(uint64_t *)(frame + 0x258) = 0x10200e000;  /* 0x101549e88 */
    *(uint64_t *)(frame + 0x248) = 0x10200e010;  /* 0x101549e94 */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x101549e98 */
    *(uint64_t *)(frame + 0x234) = 0x2828;  /* 0x101549e9c */
    *(uint64_t *)(frame + 0x228) = 0x10200e020;  /* 0x101549ea8 */
    *(uint64_t *)(frame + 0x218) = 0x10200e030;  /* 0x101549eb4 */
    *(uint64_t *)(frame + 0x208) = 0x10200e040;  /* 0x101549ec0 */
    *(uint64_t *)(frame + 0x1f8) = 0x10200e050;  /* 0x101549ecc */
    *(uint64_t *)(frame + 0x1e8) = 0x10200e060;  /* 0x101549ed8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fdd770;  /* 0x101549edc */
    *(uint64_t *)(frame + 0x1d4) = 0x2819;  /* 0x101549ee4 */
    *(uint64_t *)(frame + 0x1c8) = 0x10200e070;  /* 0x101549ef0 */
    *(uint64_t *)(frame + 0x1b8) = 0x10200e080;  /* 0x101549efc */
    *(uint64_t *)(frame + 0x1a8) = 0x10200e090;  /* 0x101549f08 */
    *(uint64_t *)(frame + 0x198) = 0x10200e0a0;  /* 0x101549f14 */
    *(uint64_t *)(frame + 0x188) = 0x10200e0b0;  /* 0x101549f20 */
    *(uint64_t *)(frame + 0x178) = 0x10200e0c0;  /* 0x101549f2c */
    *(uint64_t *)(frame + 0x168) = 0x10200e0d0;  /* 0x101549f38 */
    *(uint64_t *)(frame + 0x158) = 0x10200e0e0;  /* 0x101549f44 */
    *(uint64_t *)(frame + 0x148) = 0x10200e0f0;  /* 0x101549f50 */
    *(uint64_t *)(frame + 0x138) = 0x10200e100;  /* 0x101549f5c */
    *(uint64_t *)(frame + 0x128) = 0x101fdd770;  /* 0x101549f60 */
    *(uint64_t *)(frame + 0x124) = 0x2825;  /* 0x101549f68 */
    *(uint64_t *)(frame + 0x118) = 0x10200e110;  /* 0x101549f74 */
    *(uint64_t *)(frame + 0x108) = 0x10200e120;  /* 0x101549f80 */
    *(uint64_t *)(frame + 0xf8) = 0x101fdd770;  /* 0x101549f84 */
    *(uint64_t *)(frame + 0xf4) = 0x2828;  /* 0x101549f88 */
    *(uint64_t *)(frame + 0xe8) = 0x101fdd770;  /* 0x101549f8c */
    *(uint64_t *)(frame + 0xe4) = 0x27fe;  /* 0x101549f94 */
    *(uint64_t *)(frame + 0xd8) = 0x101fdd770;  /* 0x101549f98 */
    *(uint64_t *)(frame + 0xd4) = 0x2801;  /* 0x101549fa0 */
    *(uint64_t *)(frame + 0xc8) = 0x101fdd770;  /* 0x101549fa4 */
    *(uint64_t *)(frame + 0xc4) = 0x2805;  /* 0x101549fac */
    *(uint64_t *)(frame + 0xb8) = 0x101fdd770;  /* 0x101549fb0 */
    *(uint64_t *)(frame + 0xb4) = 0x2808;  /* 0x101549fb8 */
    *(uint64_t *)(frame + 0xa8) = 0x101fdd770;  /* 0x101549fbc */
    *(uint64_t *)(frame + 0xa4) = 0x280b;  /* 0x101549fc4 */
    *(uint64_t *)(frame + 0x98) = 0x101fdd770;  /* 0x101549fc8 */
    *(uint64_t *)(frame + 0x94) = 0x280e;  /* 0x101549fd0 */
    *(uint64_t *)(frame + 0x88) = 0x101fdd770;  /* 0x101549fd4 */
    *(uint64_t *)(frame + 0x84) = 0x2811;  /* 0x101549fdc */
    *(uint64_t *)(frame + 0x78) = 0x101fdd770;  /* 0x101549fe0 */
    *(uint64_t *)(frame + 0x74) = 0x2814;  /* 0x101549fe8 */
    *(uint64_t *)(frame + 0x68) = 0x101fdd770;  /* 0x101549fec */
    *(uint64_t *)(frame + 0x64) = 0x2817;  /* 0x101549ff4 */
    *(uint64_t *)(frame + 0x58) = 0x101fdd770;  /* 0x101549ff8 */
    *(uint64_t *)(frame + 0x54) = 0x281a;  /* 0x10154a000 */
    *(uint64_t *)(frame + 0x48) = 0x101fdd770;  /* 0x10154a004 */
    *(uint64_t *)(frame + 0x44) = 0x281d;  /* 0x10154a00c */
    *(uint64_t *)(frame + 0x38) = 0x101fdd770;  /* 0x10154a010 */
    *(uint64_t *)(frame + 0x34) = 0x2820;  /* 0x10154a018 */
    *(uint64_t *)(frame + 0x28) = 0x101fdd770;  /* 0x10154a01c */
    *(uint64_t *)(frame + 0x24) = 0x2823;  /* 0x10154a024 */
    *(uint64_t *)(frame + 0x18) = 0x101fdd770;  /* 0x10154a028 */
    *(uint64_t *)(frame + 0x14) = 0x2826;  /* 0x10154a030 */
    if (((*(uint64_t *)(a0 + 0x10)) - x22 >> 0x3 * 0x8e38e38e38e38e39 < a3 ) goto L_10154a1e0;  /* 0x10154a038 */
    goto L_10154a03c;  /* 0x10154a038 */
    *(uint64_t *)(frame + 0x394) = ((*(uint64_t *)(a0 + 0x10)) - x22 - x22 >> 0x3 * 0x8e38e38e38e38e39 < a3 ? 1 : 0);  /* 0x10154a054 */
    if (((*(uint64_t *)(a0 + 0x10)) - x22 - x22 >> 0x3 * 0x8e38e38e38e38e39 < a3 ) goto L_10154a5cc;  /* 0x10154a064 */
    goto L_10154a068;  /* 0x10154a064 */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x10154a0e8 */
    goto L_10154a0fc;  /* dispatch[1] */  /* 0x10154a0f8 */
    *(uint64_t *)(frame + 0x2a4) = ((0x9db04d72 & ~ 0x548ea3c3a1b794ae - 0x9db04d72) + 0x548ea3c43b4f7033 < 0xa891e87d ? 1 : 0);  /* 0x10154a13c */
    if (((0x9db04d72 & ~ 0x548ea3c3a1b794ae - 0x9db04d72) + 0x548ea3c43b4f7033 < 0xa891e87d ) goto L_10154a150;  /* 0x10154a14c */
    goto L_10154a0fc;  /* 0x10154a14c */
    *(uint64_t *)(frame + 0x294) = (a2 == a1 ? 1 : 0);  /* 0x10154a15c */
    if ((a2 == a1 ) goto L_10154acac;  /* 0x10154a16c */
    goto L_10154a170;  /* 0x10154a16c */
    uint64_t v8_a1b8 = (0x16e1327f & ~ (0x59d16f8 & ~ 0xdba31522)) + 0x911d641d - (0x16e1327f & ~ (0x59d16f8 & ~ 0xdba31522)) & 0x911d641d + 0xcef48dfa;  /* 0x10154a1b8 */
    *(uint64_t *)(frame + 0x284) = (v8_a1b8 < 0xb5313043 ? 1 : 0);  /* 0x10154a1cc */
    if ((v8_a1b8 < 0xb5313043 ) goto L_10154ac18;  /* 0x10154a1dc */
    goto L_10154ac08;  /* 0x10154a1dc */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x10154a1e0 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x10154a1e0 */
    *(uint64_t *)(frame + 0x224) = ((0x77c336d5 & ~ 0xf02a7d11) << 0x1 - 0x87e94bc4 * 0x90685734 == 0x61e47855 ? 1 : 0);  /* 0x10154a244 */
    if (((0x77c336d5 & ~ 0xf02a7d11) << 0x1 - 0x87e94bc4 * 0x90685734 == 0x61e47855 ) goto L_10154a258;  /* 0x10154a254 */
    goto L_10154a258;  /* 0x10154a254 */
    uint64_t v12_a290 = (0xc1554381 & ~ 0x14c7b57 + 0x15f89eb) | 0x5dd9a0d6 madd (0xc1554381 & ~ 0x14c7b57 + 0x15f89eb) & 0x5dd9a0d6 + 0xc47ccb9d;  /* 0x10154a290 */
    *(uint64_t *)(frame + 0x214) = (v12_a290 == 0x92855d73 ? 1 : 0);  /* 0x10154a2a4 */
    if ((v12_a290 == 0x92855d73 ) goto L_10154a258;  /* 0x10154a2b4 */
    goto L_10154a2b8;  /* 0x10154a2b4 */
    *(uint64_t *)(frame + 0x204) = (x22 == 0x0 ? 1 : 0);  /* 0x10154a2c0 */
    if ((x22 == 0x0 ) goto L_10154a3e4;  /* 0x10154a2d0 */
    goto L_10154a2d4;  /* 0x10154a2d0 */
    /* 0x10154a300: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x10154a330 */
    goto L_10154a35c;  /* dispatch[1] */  /* 0x10154a340 */
    __ZdlPvm(x22, (*(uint64_t *)(a0 + 0x10)) - x22, a2);  /* 0x10154a350 */
    *(uint64_t *)(a0) = 0;  /* 0x10154a354 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10154a354 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10154a358 */
    uint64_t v8_a3a0 = (0x6fcbe84b & ~ 0x7ef791a80aff5170 - 0x6fcbe84b + 0x7ef791a86534b93b) ^ 0x43eec299 & 0x8761b668 | (0x6fcbe84b & ~ 0x7ef791a80aff5170 - 0x6fcbe84b + 0x7ef791a86534b93b) ^ 0xbc113d66 & ~ 0x8761b668;  /* 0x10154a3a0 */
    __ZdlPvm(x22, (*(uint64_t *)(a0 + 0x10)) - x22, a2);  /* 0x10154a3c0 */
    *(uint64_t *)(a0) = 0;  /* 0x10154a3c8 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10154a3c8 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10154a3cc */
    *(uint64_t *)(frame + 0x1e4) = (v8_a3a0 == 0x276fdcad ? 1 : 0);  /* 0x10154a3d0 */
    if ((v8_a3a0 == 0x276fdcad ) goto L_10154a35c;  /* 0x10154a3e0 */
    goto L_10154a3e4;  /* 0x10154a3e0 */
    *(uint64_t *)(frame + 0x1c4) = 0x0;  /* 0x10154a454 */
    goto L_10154a470;  /* dispatch[0] */  /* 0x10154a46c */
    *(uint64_t *)(frame + 0x1b4) = ((0xdb3d039 & ~ 0x19b866f7) | ~ (0xdb3d039 | ~ 0x19b866f7) & 0x20455df5 + 0x7021422 & 0x29e76010 != 0x4de72c67 ? 1 : 0);  /* 0x10154a4b0 */
    uint64_t v12_a4b8 = dispatch_table_10200e080[((0xdb3d039 & ~ 0x19b866f7) | ~ (0xdb3d039 | ~ 0x19b866f7) & 0x20455df5 + 0x7021422 & 0x29e76010 != 0x4de72c67 ? 1 : 0)];  /* 0x10154a4b8 */
    goto *(v12_a4b8);  /* unresolved indirect jump */  /* 0x10154a4c0 */
    *(uint64_t *)(frame + 0x1b4) = ((0xdb3d039 & ~ 0x19b866f7) | ~ (0xdb3d039 | ~ 0x19b866f7) & 0x20455df5 + 0x7021422 & 0x29e76010 != 0x4de72c67 ? 1 : 0);  /* 0x10154a504 */
    uint64_t v12_a50c = dispatch_table_10200e080[((0xdb3d039 & ~ 0x19b866f7) | ~ (0xdb3d039 | ~ 0x19b866f7) & 0x20455df5 + 0x7021422 & 0x29e76010 != 0x4de72c67 ? 1 : 0)];  /* 0x10154a50c */
    goto *(v12_a50c);  /* unresolved indirect jump */  /* 0x10154a514 */
    *(uint64_t *)(frame + 0x1a4) = ((a2 - a1) > 0x38e38e38e38e38e ? 1 : 0);  /* 0x10154a520 */
    if (((a2 - a1) > 0x38e38e38e38e38e ) goto L_10154a724;  /* 0x10154a530 */
    goto L_10154a534;  /* 0x10154a530 */
    uint64_t v9_a588 = (0xe1c2c548 | ~ 0x12725fdd) | ~ (0x12725fdd | ~ 0xe1c2c548) - 0x57596f78 & ~ 0x5145e739 - (0x5145e739 & ~ (0xe1c2c548 | ~ 0x12725fdd) | ~ (0x12725fdd | ~ 0xe1c2c548) - 0x57596f78);  /* 0x10154a588 */
    /* 0x10154a594: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x174) = (0x25337b38 == (v9_a588 - 0x0 + 0x0) ? 1 : 0);  /* 0x10154a5b4 */
    if ((0x25337b38 == (v9_a588 - 0x0 + 0x0) ) goto L_10154a9c4;  /* 0x10154a5c8 */
    goto L_10154a9e4;  /* 0x10154a5c8 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x10154a5cc */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x10154a5ec */
    goto *(0x80082d6a0154a600);  /* unresolved indirect jump */  /* 0x10154a5fc */
    uint64_t v11_a624 = (0x25f438c1 & ~ 0xd76e622d) - (0xd76e622d & ~ 0x25f438c1) + (0xc530a6a9 | ~ (0x25f438c1 & ~ 0xd76e622d) - (0xd76e622d & ~ 0x25f438c1));  /* 0x10154a624 */
    *(uint64_t *)(frame + 0x374) = ((v11_a624 + 0x1) | 0xa88a55f2 == 0x25a41301 ? 1 : 0);  /* 0x10154a640 */
    if (((v11_a624 + 0x1) | 0xa88a55f2 == 0x25a41301 ) goto L_10154a600;  /* 0x10154a650 */
    goto L_10154a654;  /* 0x10154a650 */
    *(uint64_t *)(frame + 0x364) = (0x38e38e38e38e38e == x22 ? 1 : 0);  /* 0x10154a660 */
    if ((0x38e38e38e38e38e == x22 ) goto L_10154ae28;  /* 0x10154a670 */
    goto L_10154a674;  /* 0x10154a670 */
    uint64_t v8_a6c4 = (0xb43c75f1 & ~ 0xad615f8f) | (0xad615f8f & ~ 0xb43c75f1) ^ (0xb43c75f1 & ~ 0x17e78ee6) | (0x17e78ee6 & ~ 0xb43c75f1) | ~ (0xad615f8f | ~ 0x17e78ee6);  /* 0x10154a6c4 */
    uint64_t v8_a6f8 = (v8_a6c4 & ~ 0x831046f6) - (0x831046f6 & ~ v8_a6c4) & 0xcea788b1 + (v8_a6c4 & ~ 0x831046f6) - (0x831046f6 & ~ v8_a6c4) & 0xcea788b1 ^ 0x84f9eb3f;  /* 0x10154a6f8 */
    *(uint64_t *)(frame + 0x354) = ((v8_a6f8 - (v8_a6c4 & ~ 0x831046f6) - (0x831046f6 & ~ v8_a6c4) & 0xcea788b1 & ~ 0x84f9eb3f) < 0x2290b226 ? 1 : 0);  /* 0x10154a710 */
    uint64_t v8_a718 = dispatch_table_10200df40[((v8_a6f8 - (v8_a6c4 & ~ 0x831046f6) - (0x831046f6 & ~ v8_a6c4) & 0xcea788b1 & ~ 0x84f9eb3f) < 0x2290b226 ? 1 : 0)];  /* 0x10154a718 */
    goto *(v8_a718);  /* unresolved indirect jump */  /* 0x10154a720 */
    uint64_t v8_a764 = (0xcf2f8b24 / 0x4df8287f) - 0x558c1136 - 0x349dba87 + 0x558c1136 + 0x26131453 - (0xcf2f8b24 / 0x4df8287f) - 0x558c1136 - 0x349dba87 + 0x558c1136 & 0x26131453;  /* 0x10154a764 */
    *(uint64_t *)(frame + 0x194) = ((v8_a764 | ~ 0xbad975d6) < 0x71ef0c46 ? 1 : 0);  /* 0x10154a788 */
    if (((v8_a764 | ~ 0xbad975d6) < 0x71ef0c46 ) goto L_10154a79c;  /* 0x10154a798 */
    goto L_10154a79c;  /* 0x10154a798 */
    uint64_t t_a7a0 = sub_101549434(a0, (*(uint64_t *)(a0 + 0x10)) - x22, a2, a3, a4, a5);  /* 0x10154a7a0 */
    *(uint64_t *)(frame + 0x144) = 0x1;  /* 0x10154a814 */
    goto L_10154a838;  /* dispatch[1] */  /* 0x10154a824 */
    _memmove(x22, (v8_a3a0 == 0x276fdcad ? 1 : 0), 0x1c71c72018c7261);  /* 0x10154a834 */
    /* 0x10154a854: umull x8, w8, w9 */
    _memmove(x22, (v8_a3a0 == 0x276fdcad ? 1 : 0), 0x1c71c72018c7261);  /* 0x10154a890 */
    *(uint64_t *)(frame + 0x134) = 0x1;  /* 0x10154a894 */
    goto L_10154a838;  /* dispatch[1] */  /* 0x10154a8a4 */
    *(uint64_t *)(frame + 0x2e4) = ((0xb40121c0 | (0xb6c367c7 & ~ 0xbd3db9f0)) >= 0x372d569 ? 1 : 0);  /* 0x10154a914 */
    if (((0xb40121c0 | (0xb6c367c7 & ~ 0xbd3db9f0)) >= 0x372d569 ) goto L_10154a928;  /* 0x10154a924 */
    goto L_10154a930;  /* 0x10154a924 */
    *(uint64_t *)(a0 + 0x8) = (v8_a3a0 == 0x276fdcad ? 1 : 0) + 0xf02c325d;  /* 0x10154a92c */
    uint64_t v11_a95c = (0x5e2bc4d9 / 0x35c9c204) & ~ 0x6a09071 << 0x1 - (0x5e2bc4d9 / 0x35c9c204) ^ 0x6a09071 & ~ 0x8c46307c * (0x8c46307c & ~ (0x5e2bc4d9 / 0x35c9c204) & ~ 0x6a09071 << 0x1 - (0x5e2bc4d9 / 0x35c9c204) ^ 0x6a09071);  /* 0x10154a95c */
    uint64_t v10_a968 = (0x5e2bc4d9 / 0x35c9c204) & ~ 0x6a09071 << 0x1 - (0x5e2bc4d9 / 0x35c9c204) ^ 0x6a09071 | 0x8c46307c madd (0x5e2bc4d9 / 0x35c9c204) & ~ 0x6a09071 << 0x1 - (0x5e2bc4d9 / 0x35c9c204) ^ 0x6a09071 & 0x8c46307c;  /* 0x10154a968 */
    *(uint64_t *)(a0 + 0x8) = (v8_a3a0 == 0x276fdcad ? 1 : 0) + 0xf02c325d;  /* 0x10154a98c */
    *(uint64_t *)(frame + 0x2d4) = ((v10_a968 & 0x22b5c7dc) < 0xa5d3586d ? 1 : 0);  /* 0x10154a990 */
    if (((v10_a968 & 0x22b5c7dc) < 0xa5d3586d ) goto L_10154a9a4;  /* 0x10154a9a0 */
    goto L_10154a930;  /* 0x10154a9a0 */
    return 0;  /* 0x10154a9c0 */
    uint64_t t_a9e0 = sub_10154aed4(a0, 0x1c71c72018c7265, 0x1c71c72018c7261, a3, a4, a5);  /* 0x10154a9e0 */
    uint64_t t_aa48 = sub_10154aed4(a0, 0x1c71c72018c7265, 0x1c71c72018c7261, a3, a4, a5);  /* 0x10154aa48 */
    *(uint64_t *)(frame + 0x524) = ((0x40441188 & ~ 0x4975b07b) - (0x4975b07b & ~ 0x40441188) + 0xf617c10b > 0x5d44047b ? 1 : 0);  /* 0x10154aa50 */
    if (((0x40441188 & ~ 0x4975b07b) - (0x4975b07b & ~ 0x40441188) + 0xf617c10b > 0x5d44047b ) goto L_10154aa64;  /* 0x10154aa60 */
    goto L_10154a9c4;  /* 0x10154aa60 */
    uint64_t v23_aa68 = (dispatch_table_10200e0d0[((0x40441188 & ~ 0x4975b07b) - (0x4975b07b & ~ 0x40441188) + 0xf617c10b > 0x5d44047b ? 1 : 0)]) - (*(uint64_t *)(frame + 0x3c0));  /* 0x10154aa68 */
    uint64_t v8_aa70 = ((dispatch_table_10200e0d0[((0x40441188 & ~ 0x4975b07b) - (0x4975b07b & ~ 0x40441188) + 0xf617c10b > 0x5d44047b ? 1 : 0)]) == (*(uint64_t *)(frame + 0x3c0)) ? 1 : 0);  /* 0x10154aa70 */
    *(uint64_t *)(frame + 0x514) = v8_aa70;  /* 0x10154aa74 */
    goto *(dispatch_10200e0e0[v8_aa70]);  /* table 10200e0e0, 19 entries; first: 0x10154a7a4, 0x10154aa88, 0x10154a828, 0x10154a838, 0x10154aa88, 0x10154a838 ... */  /* 0x10154aa84 */
    uint64_t v9_aafc = ((0x9fc5199db72c9ff0 | ~ 0x86866fb0) + 0xbace514f - (0xbace514f & ~ (0x9fc5199db72c9ff0 | ~ 0x86866fb0)) * 0x15dcc8e6 > 0x8eeefc4d ? 1 : 0);  /* 0x10154aafc */
    *(uint64_t *)(frame + 0x4d4) = v9_aafc;  /* 0x10154ab00 */
    goto *(dispatch_10200e110[v9_aafc]);  /* table 10200e110, 13 entries; first: 0x10154ab1c, 0x10154ab14, 0x10154a9a4, 0x10154ab14, 0x10154b078, 0x10154b078 ... */  /* 0x10154ab10 */
    *(uint64_t *)(a0 + 0x8) = x22 + v23_aa68;  /* 0x10154ab18 */
    uint64_t v9_ab4c = (0xf78626fd & ~ 0x3a6d318f - 0xf78626fd + 0xcdeb1772) * 0x74b5fdf1 & ~ (0x34d21fb4 ^ (0xf78626fd & ~ 0x3a6d318f - 0xf78626fd + 0xcdeb1772) * 0x74b5fdf1);  /* 0x10154ab4c */
    *(uint64_t *)(a0 + 0x8) = x22 + v23_aa68;  /* 0x10154ab70 */
    *(uint64_t *)(frame + 0x4c4) = ((v9_ab4c | 0x48427873) > 0x812f6465 ? 1 : 0);  /* 0x10154ab74 */
    if (((v9_ab4c | 0x48427873) > 0x812f6465 ) goto L_10154ab14;  /* 0x10154ab84 */
    goto L_10154a9a4;  /* 0x10154ab84 */
    _memmove(0xf02c325d, v23_aa68, (*(uint64_t *)(frame + 0x3c0)) - 0x4);  /* 0x10154ab94 */
    /* 0x10154abcc: umull x8, w8, w9 */
    _memmove(0xf02c325d, v23_aa68, (*(uint64_t *)(frame + 0x3c0)) - 0x4);  /* 0x10154abf0 */
    *(uint64_t *)(frame + 0x6c4) = 0x1;  /* 0x10154abf4 */
    goto L_10154a8a8;  /* dispatch[1] */  /* 0x10154ac04 */
    _memmove(x22, 0x4975b07b, v23_aa68 - 0x4);  /* 0x10154ac14 */
    _memmove(x22, 0x4975b07b, v23_aa68 - 0x4);  /* 0x10154ac94 */
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x10154ac98 */
    goto L_10154acac;  /* dispatch[0] */  /* 0x10154aca8 */
    uint64_t v12_acfc = (0x21e9d7f3 / 0x16665fd6) & ~ (0x21e9d7f3 / 0x16665fd6) ^ 0xcaf0e04a * 0x99badfd0 & ~ 0x3de1f064 * (0x3de1f064 & ~ (0x21e9d7f3 / 0x16665fd6) & ~ (0x21e9d7f3 / 0x16665fd6) ^ 0xcaf0e04a * 0x99badfd0);  /* 0x10154acfc */
    uint64_t v10_ad08 = (0x21e9d7f3 / 0x16665fd6) & ~ (0x21e9d7f3 / 0x16665fd6) ^ 0xcaf0e04a * 0x99badfd0 | 0x3de1f064 madd (0x21e9d7f3 / 0x16665fd6) & ~ (0x21e9d7f3 / 0x16665fd6) ^ 0xcaf0e04a * 0x99badfd0 & 0x3de1f064;  /* 0x10154ad08 */
    *(uint64_t *)(frame + 0x614) = (v10_ad08 > 0x5a5ddd9a ? 1 : 0);  /* 0x10154ad1c */
    if ((v10_ad08 > 0x5a5ddd9a ) goto L_10154ad30;  /* 0x10154ad2c */
    goto L_10154ad38;  /* 0x10154ad2c */
    *(uint64_t *)(a0 + 0x8) = x22 + v23_aa68;  /* 0x10154ad34 */
    *(uint64_t *)(a0 + 0x8) = x22 + v23_aa68;  /* 0x10154ada4 */
    *(uint64_t *)(frame + 0x604) = 0x1;  /* 0x10154ada8 */
    goto L_10154a9a4;  /* dispatch[1] */  /* 0x10154adb8 */
    /* 0x10154addc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x314) = 0x0;  /* 0x10154ae14 */
    goto L_10154ab98;  /* dispatch[0] */  /* 0x10154ae24 */
    *(uint64_t *)(frame + 0x324) = 0x0;  /* 0x10154ae34 */
    goto L_10154adbc;  /* dispatch[0] */  /* 0x10154ae44 */
    _memmove(x22, 0x1, 0x1c71c71c71c71c3);  /* 0x10154ae54 */
    uint64_t v9_ae8c = (0x3c7e6494 & ~ (0xfffffffff7732dbc | ~ 0x4975b07b)) | ~ 0x1 * (0x3c7e6494 & ~ (0xfffffffff7732dbc | ~ 0x4975b07b)) & ~ 0x1;  /* 0x10154ae8c */
    uint64_t v8_ae98 = (0x3c7e6494 & ~ (0xfffffffff7732dbc | ~ 0x4975b07b)) | 0x1 madd (0x3c7e6494 & ~ (0xfffffffff7732dbc | ~ 0x4975b07b)) & 0x1;  /* 0x10154ae98 */
    _memmove(x22, 0x1, 0x1c71c71c71c71c3);  /* 0x10154aeb8 */
    *(uint64_t *)(frame + 0x344) = (v8_ae98 == 0x7886fb73 ? 1 : 0);  /* 0x10154aec0 */
    if ((v8_ae98 == 0x7886fb73 ) goto L_10154ae48;  /* 0x10154aed0 */
    goto L_10154ae28;  /* 0x10154aed0 */
}

// ---- 0x10154aed4..0x10154b174 (168 insns) ----
uint64_t sub_10154aed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_afcc;
    uint64_t t_b074;
    uint64_t v10_b0bc;
L_10154aed4:;
    *(uint64_t *)(frame + 0x64) = 0x10200e130;  /* 0x10154aef4 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10154af50 */
    *(uint64_t *)(frame + 0x54) = 0x10200e140;  /* 0x10154af68 */
    *(uint64_t *)(frame + 0x44) = 0x10200e150;  /* 0x10154af6c */
    *(uint64_t *)(frame + 0x34) = 0x10200e160;  /* 0x10154af90 */
    *(uint64_t *)(frame + 0x24) = 0x10200e170;  /* 0x10154af9c */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154afa8 */
    *(uint64_t *)(frame + 0x10) = 0x2837;  /* 0x10154afb0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154afb4 */
    *(uint64_t *)(frame + 0x0) = 0x283a;  /* 0x10154afbc */
    goto L_10154b078;  /* dispatch[0] */  /* 0x10154afc4 */
    uint64_t t_afcc = sub_1015496c0(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x10154afcc */
    *(uint64_t *)(a0) = t_afcc;  /* 0x10154afd0 */
    *(uint64_t *)(a0 + 0x8) = t_afcc;  /* 0x10154afd0 */
    *(uint64_t *)(a0 + 0x10) = a1 madd 0x48;  /* 0x10154afdc */
    return t_afcc;  /* 0x10154afec */
    *(uint64_t *)(frame + 0x40) = (a1 > (a1 madd 0x48) ? 1 : 0);  /* 0x10154aff8 */
    if ((a1 > (a1 madd 0x48) ) goto L_10154b00c;  /* 0x10154b008 */
    goto L_10154afc8;  /* 0x10154b008 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x10154b05c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + 0x1));  /* unresolved indirect jump */  /* 0x10154b06c */
    uint64_t t_b074 = sub_101549434(a0, a1, a2, a3, a4, a5);  /* 0x10154b074 */
    uint64_t v10_b0bc = ((0xffeb5fb5 | (*(uint64_t *)(frame + 0xc4))) madd (0xffeb5fb5 & (*(uint64_t *)(frame + 0xc4))) + 0x479be1e0 > 0x274b153b ? 1 : 0);  /* 0x10154b0bc */
    *(uint64_t *)(frame + 0x50) = v10_b0bc;  /* 0x10154b0c0 */
    switch (v10_b0bc) {  /* table 0x10200e140 */  /* 0x10154b0d0 */
        case 0: goto L_10154b078;
        case 1: goto L_10154aff0;
        case 2: goto L_10154afc8;
        case 3: goto L_10154b00c;
        case 4: goto L_10154b070;
        case 5: goto L_10154b070;
        case 6: goto L_10154b070;
    }
    *(uint64_t *)(frame + 0x84) = 0x10200e180;  /* 0x10154b0e8 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x10154b0f0 */
    *(uint64_t *)(frame + 0x74) = 0x10200e190;  /* 0x10154b0fc */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x10154b108 */
    *(uint64_t *)(frame + 0x60) = 0x283f;  /* 0x10154b110 */
    /* 0x10154b144: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10154b158 */
    goto L_10154b16c;  /* dispatch[1] */  /* 0x10154b168 */
    return t_b074;  /* 0x10154b170 */
}

// ---- 0x10154b174..0x10154b2e8 (93 insns) ----
uint64_t sub_10154b174(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t v8_b270;
L_10154b174:;
    *(uint64_t *)(frame + 0x24) = 0x10200e1a0;  /* 0x10154b1b4 */
    *(uint64_t *)(frame + 0x20) = ((0xa721a1b5 / 0x249d5fab) madd 0xeb9ca2b3 & 0x690c061d > 0x3d25e0de ? 1 : 0);  /* 0x10154b1fc */
    *(uint64_t *)(frame + 0x14) = 0x10200e1b0;  /* 0x10154b20c */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154b218 */
    *(uint64_t *)(frame + 0x0) = 0x2842;  /* 0x10154b220 */
    if (((0xa721a1b5 / 0x249d5fab) madd 0xeb9ca2b3 & 0x690c061d > 0x3d25e0de ) goto L_10154b22c;  /* 0x10154b228 */
    goto L_10154b238;  /* 0x10154b228 */
    __ZdlPvm(a0, 0x10, a2);  /* 0x10154b234 */
    uint64_t v8_b270 = (0xad7fb642 & ~ 0x1049d786) | (0x1049d786 & ~ 0xad7fb642) ^ (0xad7fb642 & ~ 0x6ac1e753) | (0x6ac1e753 & ~ 0xad7fb642) | ~ (0x1049d786 | ~ 0x6ac1e753);  /* 0x10154b270 */
    /* 0x10154b298: umull x8, w8, w9 */
    __ZdlPvm(a0, 0x10, a2);  /* 0x10154b2b8 */
    *(uint64_t *)(frame + 0x10) = ((v8_b270 | 0x8faedb57) madd (v8_b270 & 0x8faedb57) >> 0x3d > 0xdf531530 ? 1 : 0);  /* 0x10154b2bc */
    if (((v8_b270 | 0x8faedb57) madd (v8_b270 & 0x8faedb57) >> 0x3d > 0xdf531530 ) goto L_10154b22c;  /* 0x10154b2cc */
    goto L_10154b2d0;  /* 0x10154b2cc */
    return 0;  /* 0x10154b2e4 */
}

// ---- 0x10154b2e8..0x10154d40c (2121 insns) ----
uint64_t sub_10154b2e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_c32c;
    uint64_t t_c39c;
    uint64_t v10_c4b0;
    uint64_t v12_b464;
    uint64_t v12_cdb8;
    uint64_t v13_b458;
    uint64_t v13_ccf8;
L_10154b2e8:;
    *(uint64_t *)(frame + 0xa4) = 0x10200e1c0;  /* 0x10154b314 */
    /* 0x10154b348: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x10154b36c */
    *(uint64_t *)(frame + 0x94) = 0x10200e1d0;  /* 0x10154b370 */
    *(uint64_t *)(frame + 0x84) = 0x10200e1e0;  /* 0x10154b384 */
    *(uint64_t *)(frame + 0x74) = 0x10200e1f0;  /* 0x10154b388 */
    *(uint64_t *)(frame + 0x64) = 0x10200e200;  /* 0x10154b39c */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x10154b3a0 */
    *(uint64_t *)(frame + 0x50) = 0x284a;  /* 0x10154b3a8 */
    *(uint64_t *)(frame + 0x44) = 0x10200e210;  /* 0x10154b3b4 */
    *(uint64_t *)(frame + 0x34) = 0x10200e220;  /* 0x10154b3c0 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10154b3c4 */
    *(uint64_t *)(frame + 0x20) = 0x2845;  /* 0x10154b3cc */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154b3e8 */
    *(uint64_t *)(frame + 0x10) = 0x2848;  /* 0x10154b3f0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154b3f4 */
    *(uint64_t *)(frame + 0x0) = 0x284b;  /* 0x10154b3fc */
    goto L_10154b414;  /* dispatch[0] */  /* 0x10154b40c */
    /* 0x10154b438: umull x12, w12, w13 */
    uint64_t v13_b458 = (0x0 | ~ 0x4b419bef) & ~ (0x0 & ~ 0x4b419bef) & ~ 0x90c3c92d * (0x90c3c92d & ~ (0x0 | ~ 0x4b419bef) & ~ (0x0 & ~ 0x4b419bef));  /* 0x10154b458 */
    uint64_t v12_b464 = (0x0 | ~ 0x4b419bef) & ~ (0x0 & ~ 0x4b419bef) | 0x90c3c92d madd (0x0 | ~ 0x4b419bef) & ~ (0x0 & ~ 0x4b419bef) & 0x90c3c92d;  /* 0x10154b464 */
    *(uint64_t *)(frame + 0x90) = (v12_b464 < 0xdbeb7e7f ? 1 : 0);  /* 0x10154b47c */
    if ((v12_b464 < 0xdbeb7e7f ) goto L_10154b490;  /* 0x10154b48c */
    goto L_10154b414;  /* 0x10154b48c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020f5d54)) == 0x0 ? 1 : 0);  /* 0x10154b498 */
    if (((*(uint32_t *)(0x1020f5d54)) == 0x0 ) goto L_10154b4ac;  /* 0x10154b4a8 */
    goto L_10154c2e4;  /* 0x10154b4a8 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10154b510 */
    goto L_10154bbe4;  /* dispatch[0] */  /* 0x10154b530 */
    *(uint8_t *)(0x101fd2060) = 0xc6;  /* 0x10154b548 */
    *(uint8_t *)(0x101fd2060 + 0x1) = 0x53;  /* 0x10154b558 */
    *(uint8_t *)(0x101fd2060 + 0x2) = 0x74;  /* 0x10154b568 */
    *(uint8_t *)(0x101fd2060 + 0x3) = 0xffffff33;  /* 0x10154b574 */
    *(uint8_t *)(0x101fd2060 + 0x4) = (0xb4 & ~ 0xeb) | 0x4b;  /* 0x10154b590 */
    *(uint8_t *)(0x101fd2060 + 0x5) = 0x5f;  /* 0x10154b5a0 */
    *(uint8_t *)(0x101fd2060 + 0x6) = 0x8 | (0xf6 & ~ 0x38);  /* 0x10154b5c0 */
    *(uint8_t *)(0x101fd2060 + 0x7) = 0x77;  /* 0x10154b5d8 */
    *(uint8_t *)(0x101fd2060 + 0x8) = (0xda & ~ 0x29) | 0x21 ^ 0xffffffc3;  /* 0x10154b5f8 */
    *(uint8_t *)(0x101fd2060 + 0x9) = 0xffffff5f;  /* 0x10154b604 */
    *(uint8_t *)(0x101fd2060 + 0xa) = 0x5f;  /* 0x10154b610 */
    *(uint8_t *)(0x101fd2060 + 0xb) = 0x85;  /* 0x10154b630 */
    *(uint8_t *)(0x101fd2060 + 0xc) = 0x75;  /* 0x10154b640 */
    *(uint8_t *)(0x101fd2060 + 0xd) = 0x6e;  /* 0x10154b650 */
    *(uint8_t *)(0x101fd2060 + 0xe) = 0x63;  /* 0x10154b65c */
    *(uint8_t *)(0x101fd2060 + 0xf) = 0x7f;  /* 0x10154b670 */
    *(uint8_t *)(0x101fd2060 + 0x10) = 0x69;  /* 0x10154b67c */
    *(uint8_t *)(0x101fd2060 + 0x11) = 0xdf & (0xb0 | ~ 0xdf);  /* 0x10154b69c */
    *(uint8_t *)(0x101fd2060 + 0x12) = 0x7e;  /* 0x10154b6b4 */
    *(uint8_t *)(0x101fd2060 + 0x13) = 0x36;  /* 0x10154b6c4 */
    *(uint8_t *)(0x101fd2060 + 0x14) = (0x27 & ~ 0x78) | 0x58;  /* 0x10154b6e0 */
    *(uint8_t *)(0x101fd2060 + 0x15) = 0x5f;  /* 0x10154b6f0 */
    *(uint8_t *)(0x101fd2060 + 0x16) = 0x66;  /* 0x10154b700 */
    *(uint8_t *)(0x101fd2060 + 0x17) = 0x75;  /* 0x10154b710 */
    *(uint8_t *)(0x101fd2060 + 0x18) = 0x6f;  /* 0x10154b728 */
    *(uint8_t *)(0x101fd2060 + 0x19) = 0xffffff63;  /* 0x10154b734 */
    *(uint8_t *)(0x101fd2060 + 0x1a) = 0x66666649;  /* 0x10154b740 */
    *(uint8_t *)(0x101fd2060 + 0x1b) = 0x7b;  /* 0x10154b758 */
    *(uint8_t *)(0x101fd2060 + 0x1c) = 0xbf & (0x63 | ~ 0x2f);  /* 0x10154b778 */
    *(uint8_t *)(0x101fd2060 + 0x1d) = 0x31;  /* 0x10154b790 */
    *(uint8_t *)(0x101fd2060 + 0x1e) = 0x39;  /* 0x10154b7a0 */
    *(uint8_t *)(0x101fd2060 + 0x1f) = 0x47;  /* 0x10154b7b4 */
    *(uint8_t *)(0x101fd2060 + 0x20) = 0x65;  /* 0x10154b7c4 */
    *(uint8_t *)(0x101fd2060 + 0x21) = 0x74;  /* 0x10154b7d4 */
    *(uint8_t *)(0x101fd2060 + 0x22) = 0x28;  /* 0x10154b7f0 */
    *(uint8_t *)(0x101fd2060 + 0x23) = (0x34 & ~ 0x58) | 0x48;  /* 0x10154b808 */
    *(uint8_t *)(0x101fd2060 + 0x24) = 0x7d;  /* 0x10154b81c */
    *(uint8_t *)(0x101fd2060 + 0x25) = 0x7d;  /* 0x10154b834 */
    *(uint8_t *)(0x101fd2060 + 0x26) = 0x65;  /* 0x10154b840 */
    *(uint8_t *)(0x101fd2060 + 0x27) = 0x72;  /* 0x10154b84c */
    *(uint8_t *)(0x101fd2060 + 0x28) = 0xaf;  /* 0x10154b864 */
    *(uint8_t *)(0x101fd2060 + 0x29) = 0xfa & (0x15 | ~ 0x70);  /* 0x10154b884 */
    *(uint8_t *)(0x101fd2060 + 0x2a) = (0x6f & ~ 0x1d) | 0x10;  /* 0x10154b8a0 */
    *(uint8_t *)(0x101fd2060 + 0x2b) = 0x63;  /* 0x10154b8bc */
    *(uint8_t *)(0x101fd2060 + 0x2c) = 0xa7;  /* 0x10154b8d4 */
    *(uint8_t *)(0x101fd2060 + 0x2d) = 0x61;  /* 0x10154b8e4 */
    *(uint8_t *)(0x101fd2060 + 0x2e) = (0xcd & ~ 0xa1) | 0x20;  /* 0x10154b8fc */
    *(uint8_t *)(0x101fd2060 + 0x2f) = 0x65;  /* 0x10154b90c */
    *(uint8_t *)(0x101fd2060 + 0x30) = (0x53 & ~ 0x3d) | 0x2c;  /* 0x10154b928 */
    *(uint8_t *)(0x101fd2060 + 0x31) = (0x37 | ~ 0xbc) & 0xfc;  /* 0x10154b944 */
    *(uint8_t *)(0x101fd2060 + 0x32) = (0x65 & ~ 0x1c) | 0x18;  /* 0x10154b960 */
    *(uint8_t *)(0x101fd2060 + 0x33) = 0x45;  /* 0x10154b970 */
    *(uint8_t *)(0x101fd2060 + 0x34) = 0x33;  /* 0x10154b980 */
    *(uint8_t *)(0x101fd2060 + 0x35) = 0x34;  /* 0x10154b994 */
    *(uint8_t *)(0x101fd2060 + 0x36) = 0xffffff5f;  /* 0x10154b9a0 */
    *(uint8_t *)(0x101fd2060 + 0x37) = 0x21;  /* 0x10154b9b8 */
    *(uint8_t *)(0x101fd2060 + 0x38) = 0x4e;  /* 0x10154b9c8 */
    *(uint8_t *)(0x101fd2060 + 0x39) = 0x53;  /* 0x10154b9d8 */
    *(uint8_t *)(0x101fd2060 + 0x3a) = (0x1d & ~ 0x6c) | 0x60 ^ 0x2e;  /* 0x10154b9fc */
    *(uint8_t *)(0x101fd2060 + 0x3b) = (0xb3 & ~ 0x8a) | 0x8;  /* 0x10154ba18 */
    *(uint8_t *)(0x101fd2060 + 0x3c) = 0x61;  /* 0x10154ba28 */
    *(uint8_t *)(0x101fd2060 + 0x3d) = 0x6c;  /* 0x10154ba38 */
    *(uint8_t *)(0x101fd2060 + 0x3e) = 0x6c;  /* 0x10154ba48 */
    *(uint8_t *)(0x101fd2060 + 0x3f) = 0x6f;  /* 0x10154ba54 */
    *(uint8_t *)(0x101fd2060 + 0x40) = (0x8b & ~ 0xd8) | 0x50 ^ 0x30;  /* 0x10154ba74 */
    *(uint8_t *)(0x101fd2060 + 0x41) = 0x63;  /* 0x10154ba88 */
    *(uint8_t *)(0x101fd2060 + 0x42) = 0x7e;  /* 0x10154baa0 */
    *(uint8_t *)(0x101fd2060 + 0x43) = 0x7777776f;  /* 0x10154baac */
    *(uint8_t *)(0x101fd2060 + 0x44) = 0x72;  /* 0x10154babc */
    *(uint8_t *)(0x101fd2060 + 0x45) = 0x4d;  /* 0x10154bad0 */
    *(uint8_t *)(0x101fd2060 + 0x46) = 0x53;  /* 0x10154bae0 */
    *(uint8_t *)(0x101fd2060 + 0x47) = 0x76;  /* 0x10154baf4 */
    *(uint8_t *)(0x101fd2060 + 0x48) = 0x5f;  /* 0x10154bb04 */
    *(uint8_t *)(0x101fd2060 + 0x49) = 0x45;  /* 0x10154bb24 */
    *(uint8_t *)(0x101fd2060 + 0x4a) = 0x45;  /* 0x10154bb30 */
    *(uint8_t *)(0x101fd2060 + 0x4b) = 0x87;  /* 0x10154bb54 */
    *(uint8_t *)(0x101fd2060 + 0x4c) = 0x62;  /* 0x10154bb60 */
    *(uint8_t *)(0x101fd2060 + 0x4d) = (0xf4 & ~ 0x74) | 0x0 ^ 0xd2;  /* 0x10154bb84 */
    *(uint8_t *)(0x101fd2060 + 0x4e) = (0xb8 | ~ 0x2e) & 0x6f;  /* 0x10154bb8c */
    *(uint8_t *)(0x101fd2060 + 0x4f) = 0x4f;  /* 0x10154bba4 */
    *(uint8_t *)(0x101fd2060 + 0x50) = (0x51 | ~ 0xeb) & 0xef;  /* 0x10154bbbc */
    *(uint8_t *)(0x101fd2060 + 0x51) = 0x57;  /* 0x10154bbd0 */
    *(uint8_t *)(0x101fd2060 + 0x52) = 0x33;  /* 0x10154bbe0 */
    *(uint8_t *)(0x101fd2060) = 0x8888884e;  /* 0x10154bc00 */
    *(uint8_t *)(0x101fd2060 + 0x1) = (0xc4 & ~ 0x78) | 0x38 ^ 0xffffffef;  /* 0x10154bc20 */
    *(uint8_t *)(0x101fd2060 + 0x2) = (0xc2 | ~ 0x49) & 0x7d;  /* 0x10154bc3c */
    *(uint8_t *)(0x101fd2060 + 0x3) = 0xffffff33;  /* 0x10154bc50 */
    *(uint8_t *)(0x101fd2060 + 0x4) = (0xb4 & ~ 0xeb) | 0x4b;  /* 0x10154bc6c */
    *(uint8_t *)(0x101fd2060 + 0x5) = 0x5f;  /* 0x10154bc7c */
    *(uint8_t *)(0x101fd2060 + 0x6) = (0x9 & ~ 0x38) | 0x30;  /* 0x10154bc98 */
    *(uint8_t *)(0x101fd2060 + 0x7) = (0xd6 & ~ 0xe7) | 0x21;  /* 0x10154bcb4 */
    *(uint8_t *)(0x101fd2060 + 0x8) = (0x19 & ~ 0x29) | 0x20;  /* 0x10154bcd0 */
    *(uint8_t *)(0x101fd2060 + 0x9) = 0xffffff5f;  /* 0x10154bce4 */
    *(uint8_t *)(0x101fd2060 + 0xa) = 0x5f;  /* 0x10154bcf0 */
    *(uint8_t *)(0x101fd2060 + 0xb) = 0xb9 & (0x5e | ~ 0x38);  /* 0x10154bd10 */
    *(uint8_t *)(0x101fd2060 + 0xc) = (0xf5 & ~ 0x80) | 0x0;  /* 0x10154bd2c */
    *(uint8_t *)(0x101fd2060 + 0xd) = 0x6e;  /* 0x10154bd3c */
    *(uint8_t *)(0x101fd2060 + 0xe) = (0xc9 & ~ 0x1c) | 0x14 ^ 0xb6;  /* 0x10154bd60 */
    *(uint8_t *)(0x101fd2060 + 0xf) = 0xffffff74;  /* 0x10154bd80 */
    *(uint8_t *)(0x101fd2060 + 0x10) = 0x6b;  /* 0x10154bd94 */
    *(uint8_t *)(0x101fd2060 + 0x11) = 0x6f;  /* 0x10154bda4 */
    *(uint8_t *)(0x101fd2060 + 0x12) = (0x32 & ~ 0x5c) | 0x4c;  /* 0x10154bdc0 */
    *(uint8_t *)(0x101fd2060 + 0x13) = 0x36;  /* 0x10154bdd0 */
    *(uint8_t *)(0x101fd2060 + 0x14) = (0xb6 & ~ 0x78) | 0x48 ^ 0x91;  /* 0x10154bdf0 */
    *(uint8_t *)(0x101fd2060 + 0x15) = 0x7f;  /* 0x10154be08 */
    *(uint8_t *)(0x101fd2060 + 0x16) = 0x66;  /* 0x10154be1c */
    *(uint8_t *)(0x101fd2060 + 0x17) = (0x5c | ~ 0xd6) & 0xf7;  /* 0x10154be38 */
    *(uint8_t *)(0x101fd2060 + 0x18) = 0x6e;  /* 0x10154be4c */
    *(uint8_t *)(0x101fd2060 + 0x19) = 0xffffff63;  /* 0x10154be58 */
    *(uint8_t *)(0x101fd2060 + 0x1a) = 0x2f;  /* 0x10154be74 */
    *(uint8_t *)(0x101fd2060 + 0x1b) = (0xb9 & ~ 0xe3) | 0x42;  /* 0x10154be8c */
    *(uint8_t *)(0x101fd2060 + 0x1c) = 0x6f;  /* 0x10154bea0 */
    *(uint8_t *)(0x101fd2060 + 0x1d) = 0x31;  /* 0x10154beb0 */
    *(uint8_t *)(0x101fd2060 + 0x1e) = 0x39;  /* 0x10154bec0 */
    /* 0x10154becc: bfxil w3, w4, #0, #1 */
    *(uint8_t *)(0x101fd2060 + 0x1f) = 0x46;  /* 0x10154bed0 */
    *(uint8_t *)(0x101fd2060 + 0x20) = 0x65;  /* 0x10154bee0 */
    *(uint8_t *)(0x101fd2060 + 0x21) = 0xddddddf3;  /* 0x10154befc */
    *(uint8_t *)(0x101fd2060 + 0x22) = 0x50;  /* 0x10154bf08 */
    *(uint8_t *)(0x101fd2060 + 0x23) = 0x7c;  /* 0x10154bf1c */
    *(uint8_t *)(0x101fd2060 + 0x24) = 0x7d;  /* 0x10154bf30 */
    *(uint8_t *)(0x101fd2060 + 0x25) = 0x7d;  /* 0x10154bf48 */
    *(uint8_t *)(0x101fd2060 + 0x26) = (0x40 & ~ 0x25) | 0x25;  /* 0x10154bf60 */
    *(uint8_t *)(0x101fd2060 + 0x27) = 0x7b;  /* 0x10154bf78 */
    *(uint8_t *)(0x101fd2060 + 0x28) = 0xffffff48;  /* 0x10154bf84 */
    *(uint8_t *)(0x101fd2060 + 0x29) = 0x65;  /* 0x10154bf94 */
    *(uint8_t *)(0x101fd2060 + 0x2a) = 0x72;  /* 0x10154bfa4 */
    *(uint8_t *)(0x101fd2060 + 0x2b) = 0x6f;  /* 0x10154bfb0 */
    *(uint8_t *)(0x101fd2060 + 0x2c) = 0xa7;  /* 0x10154bfcc */
    *(uint8_t *)(0x101fd2060 + 0x2d) = 0x61;  /* 0x10154bfdc */
    *(uint8_t *)(0x101fd2060 + 0x2e) = (0xab & ~ 0xa1) | 0x0 ^ 0x66666666;  /* 0x10154bffc */
    *(uint8_t *)(0x101fd2060 + 0x2f) = (0x71 & ~ 0x14) | 0x4;  /* 0x10154c018 */
    *(uint8_t *)(0x101fd2060 + 0x30) = 0x7f;  /* 0x10154c030 */
    *(uint8_t *)(0x101fd2060 + 0x31) = 0x7c;  /* 0x10154c048 */
    *(uint8_t *)(0x101fd2060 + 0x32) = (0x9a | ~ 0x1c) & 0x7d;  /* 0x10154c064 */
    *(uint8_t *)(0x101fd2060 + 0x33) = 0x45;  /* 0x10154c074 */
    *(uint8_t *)(0x101fd2060 + 0x34) = 0xce & (0xb1 | ~ 0x82);  /* 0x10154c094 */
    *(uint8_t *)(0x101fd2060 + 0x35) = 0x24;  /* 0x10154c0a0 */
    *(uint8_t *)(0x101fd2060 + 0x36) = 0xa8;  /* 0x10154c0b8 */
    *(uint8_t *)(0x101fd2060 + 0x37) = 0x11111130;  /* 0x10154c0c4 */
    *(uint8_t *)(0x101fd2060 + 0x38) = 0x4e;  /* 0x10154c0d4 */
    *(uint8_t *)(0x101fd2060 + 0x39) = 0x7b;  /* 0x10154c0ec */
    *(uint8_t *)(0x101fd2060 + 0x3a) = 0x3333335f;  /* 0x10154c0f8 */
    *(uint8_t *)(0x101fd2060 + 0x3b) = (0x36 & ~ 0x8a) | 0x88 ^ 0x85;  /* 0x10154c114 */
    *(uint8_t *)(0x101fd2060 + 0x3c) = 0x61;  /* 0x10154c124 */
    *(uint8_t *)(0x101fd2060 + 0x3d) = (0xab & ~ 0xc7) | 0x44;  /* 0x10154c138 */
    *(uint8_t *)(0x101fd2060 + 0x3e) = 0x6c;  /* 0x10154c148 */
    *(uint8_t *)(0x101fd2060 + 0x3f) = (0x74 & ~ 0xa4) | 0x80 ^ 0xffffffbf;  /* 0x10154c168 */
    *(uint8_t *)(0x101fd2060 + 0x40) = 0xd8;  /* 0x10154c180 */
    *(uint8_t *)(0x101fd2060 + 0x41) = 0x63;  /* 0x10154c194 */
    *(uint8_t *)(0x101fd2060 + 0x42) = 0x74;  /* 0x10154c1a0 */
    *(uint8_t *)(0x101fd2060 + 0x43) = 0x18;  /* 0x10154c1b8 */
    *(uint8_t *)(0x101fd2060 + 0x44) = 0x72;  /* 0x10154c1c4 */
    *(uint8_t *)(0x101fd2060 + 0x45) = (0xc4 & ~ 0x8d) | 0x9;  /* 0x10154c1d8 */
    *(uint8_t *)(0x101fd2060 + 0x46) = 0x53;  /* 0x10154c1e4 */
    *(uint8_t *)(0x101fd2060 + 0x47) = (0xb | ~ 0xc6) & 0xf6;  /* 0x10154c1fc */
    *(uint8_t *)(0x101fd2060 + 0x48) = 0x5f;  /* 0x10154c208 */
    *(uint8_t *)(0x101fd2060 + 0x49) = 0x45;  /* 0x10154c214 */
    *(uint8_t *)(0x101fd2060 + 0x4a) = 0x7d;  /* 0x10154c228 */
    *(uint8_t *)(0x101fd2060 + 0x4b) = 0xffffffffffffffc7;  /* 0x10154c23c */
    *(uint8_t *)(0x101fd2060 + 0x4c) = 0x62;  /* 0x10154c24c */
    *(uint8_t *)(0x101fd2060 + 0x4d) = 0x52;  /* 0x10154c25c */
    *(uint8_t *)(0x101fd2060 + 0x4e) = (0xd3 & ~ 0x2e) | 0x2c ^ 0x94;  /* 0x10154c27c */
    *(uint8_t *)(0x101fd2060 + 0x4f) = (0x4f & ~ 0xa) | 0x0;  /* 0x10154c294 */
    *(uint8_t *)(0x101fd2060 + 0x50) = 0x45;  /* 0x10154c2a4 */
    *(uint8_t *)(0x101fd2060 + 0x51) = 0xfa & (0x97 | ~ 0xd2);  /* 0x10154c2c0 */
    *(uint8_t *)(0x101fd2060 + 0x52) = 0x33333300;  /* 0x10154c2cc */
    *(uint64_t *)(frame + 0x60) = ((0x2000308 & ~ 0x7e8bf237) | ~ 0x8d7f0e25 | 0x38eff8f7 != 0x4ba6c233 ? 1 : 0);  /* 0x10154c2d0 */
    if (((0x2000308 & ~ 0x7e8bf237) | ~ 0x8d7f0e25 | 0x38eff8f7 != 0x4ba6c233 ) goto L_10154c2e4;  /* 0x10154c2e0 */
    goto L_10154bbe4;  /* 0x10154c2e0 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10154c2f0 */
    goto *(0x800821f10154c348);  /* unresolved indirect jump */  /* 0x10154c308 */
    return 0x94;  /* 0x10154c320 */
    *(uint64_t *)(0x1020f5d54) = 0x1;  /* 0x10154c324 */
    uint64_t t_c32c = (uint64_t)__Znwm(0x10, 0xb, 0x8d);  /* 0x10154c32c */
    /* 0x10154c340: pacda x9, x8 */
    *(uint64_t *)(t_c32c) = 0x101934a10;  /* 0x10154c344 */
    *(uint64_t *)(t_c32c + 0x8) = *(uint64_t *)(a0 + 0x8);  /* 0x10154c344 */
    /* 0x10154c364: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5d54) = 0x1;  /* 0x10154c394 */
    uint64_t t_c39c = (uint64_t)__Znwm(0x10, 0xb, 0x8d);  /* 0x10154c39c */
    /* 0x10154c3ac: pacda x9, x8 */
    *(uint64_t *)(t_c39c) = 0x101934a10;  /* 0x10154c3b4 */
    *(uint64_t *)(t_c39c + 0x8) = *(uint64_t *)(a0 + 0x8);  /* 0x10154c3b4 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10154c3b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1));  /* unresolved indirect jump */  /* 0x10154c3c8 */
    *(uint64_t *)(frame + 0xd4) = 0x10200e230;  /* 0x10154c3dc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(0x1020f5d58)) == 0x0 ? 1 : 0);  /* 0x10154c3fc */
    *(uint64_t *)(frame + 0xc4) = 0x10200e240;  /* 0x10154c408 */
    *(uint64_t *)(frame + 0xb4) = 0x10200e250;  /* 0x10154c414 */
    *(uint64_t *)(frame + 0xa4) = 0x101fdd770;  /* 0x10154c420 */
    *(uint64_t *)(frame + 0xa0) = 0x2853;  /* 0x10154c428 */
    *(uint64_t *)(frame + 0x94) = 0x10200e260;  /* 0x10154c434 */
    *(uint64_t *)(frame + 0x84) = 0x10200e270;  /* 0x10154c440 */
    *(uint64_t *)(frame + 0x74) = 0x101fdd770;  /* 0x10154c444 */
    *(uint64_t *)(frame + 0x70) = 0x2851;  /* 0x10154c44c */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x10154c450 */
    *(uint64_t *)(frame + 0x60) = 0x2854;  /* 0x10154c458 */
    if (((*(uint32_t *)(0x1020f5d58)) == 0x0 ) goto L_10154c464;  /* 0x10154c460 */
    goto L_10154c57c;  /* 0x10154c460 */
    uint64_t v10_c4b0 = (0x1585488d / 0x6bcb1ede) + 0x240a003f - (0x1585488d / 0x6bcb1ede) & 0x240a003f | 0x3b31e6d2 + (0x1585488d / 0x6bcb1ede) + 0x240a003f - (0x1585488d / 0x6bcb1ede) & 0x240a003f | 0x3b31e6d2 & 0x928a82f4 - 0x928a82f4;  /* 0x10154c4b0 */
    *(uint64_t *)(frame + 0xc0) = (v10_c4b0 > 0x187aef95 ? 1 : 0);  /* 0x10154c4c4 */
    if ((v10_c4b0 > 0x187aef95 ) goto L_10154cc50;  /* 0x10154c4e4 */
    goto L_10154c5f4;  /* 0x10154c4e4 */
    *(uint64_t *)(0x1020f5d58) = 0x1;  /* 0x10154c4ec */
    /* 0x10154c4f4: pacda x11, x9 */
    *(uint64_t *)(0xb) = 0x101fd2000;  /* 0x10154c4fc */
    *(uint64_t *)(0xb + 0x8) = *(uint64_t *)(t_c39c + 0x8);  /* 0x10154c4fc */
    *(uint64_t *)(0x1020f5d58) = 0x1;  /* 0x10154c548 */
    /* 0x10154c550: pacda x12, x9 */
    *(uint64_t *)(0xb) = 0x101fd2000;  /* 0x10154c558 */
    *(uint64_t *)(0xb + 0x8) = *(uint64_t *)(t_c39c + 0x8);  /* 0x10154c558 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x10154c55c */
    goto L_10154c570;  /* dispatch[0] */  /* 0x10154c56c */
    return t_c39c;  /* 0x10154c578 */
L_10154c57c:;
    /* 0x10154c5ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10154c5d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1));  /* unresolved indirect jump */  /* 0x10154c5f0 */
    *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) = 0x8888885c;  /* 0x10154c5fc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1) = 0x9b;  /* 0x10154c60c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2) = 0x69;  /* 0x10154c61c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3) = 0xffffffffffffffcf;  /* 0x10154c630 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4) = 0x90 | (0x4b & ~ 0x9a);  /* 0x10154c650 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x5) = 0xc3;  /* 0x10154c660 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x6) = 0x0;  /* 0x10154c670 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x7) = 0x56;  /* 0x10154c680 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x8) = 0x6d;  /* 0x10154c690 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x9) = 0x3f;  /* 0x10154c6a4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xa) = (0x6a & ~ 0x54) | 0x14 ^ 0x45;  /* 0x10154c6c8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xb) = 0x5f;  /* 0x10154c6e0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xc) = 0x3e;  /* 0x10154c6f0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xd) = 0x57;  /* 0x10154c700 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xe) = 0x76;  /* 0x10154c70c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xf) = 0x80;  /* 0x10154c724 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x10) = 0xeb;  /* 0x10154c730 */
    /* 0x10154c740: bfxil w12, w15, #0, #7 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x11) = 0xffffff4f;  /* 0x10154c748 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x12) = 0x66;  /* 0x10154c758 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x13) = 0xffffffffffffffb9;  /* 0x10154c770 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x14) = 0xaf;  /* 0x10154c788 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x15) = 0x6f;  /* 0x10154c7a0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x16) = 0x39;  /* 0x10154c7b8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x17) = 0x23;  /* 0x10154c7d0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x18) = 0xc7;  /* 0x10154c7e0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x19) = 0xffffff2c;  /* 0x10154c7ec */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1a) = 0x66666632;  /* 0x10154c7f8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1b) = (0x46 | ~ 0x1) & 0xb9;  /* 0x10154c814 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1c) = (0x63 & ~ 0x94) | 0x94;  /* 0x10154c830 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1d) = 0x57;  /* 0x10154c840 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1e) = 0x7b;  /* 0x10154c850 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1f) = 0x81;  /* 0x10154c85c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x20) = (0x25 & ~ 0x18) | 0x18 ^ 0xd;  /* 0x10154c880 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x21) = 0x89;  /* 0x10154c890 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x22) = 0x54;  /* 0x10154c8ac */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x23) = 0x35;  /* 0x10154c8b8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x24) = 0x5f;  /* 0x10154c8cc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x25) = (0xcd & ~ 0xf8) | 0x30;  /* 0x10154c8e4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x26) = 0x49;  /* 0x10154c8f0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x27) = 0x39;  /* 0x10154c8fc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x28) = (0x45 & ~ 0xc) | 0x8 ^ 0xa2;  /* 0x10154c91c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x29) = 0xc1;  /* 0x10154c92c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2a) = 0x3b;  /* 0x10154c93c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2b) = 0xd;  /* 0x10154c950 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2c) = 0xffffffe6;  /* 0x10154c95c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2d) = 0x83;  /* 0x10154c96c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2e) = (0x6a & ~ 0x9) | 0x1 ^ 0xa7;  /* 0x10154c988 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2f) = (0x71 & ~ 0x80) | 0x80;  /* 0x10154c9a4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x30) = 0x1b;  /* 0x10154c9b4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x31) = 0x1d;  /* 0x10154c9c4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x32) = 0x31;  /* 0x10154c9d4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x33) = 0xa3;  /* 0x10154c9e0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x34) = 0x0;  /* 0x10154c9f0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x35) = 0xe1;  /* 0x10154ca00 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x36) = 0x9;  /* 0x10154ca18 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x37) = 0x80;  /* 0x10154ca34 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x38) = (0x21 | ~ 0xb0) & 0xfe;  /* 0x10154ca4c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x39) = 0x31;  /* 0x10154ca5c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3a) = 0x33333367;  /* 0x10154ca68 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3b) = 0xb2;  /* 0x10154ca78 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3c) = (0x94 & ~ 0xff) | 0x6b;  /* 0x10154ca94 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3d) = 0x48;  /* 0x10154caa4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3e) = 0xaf;  /* 0x10154cab4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3f) = 0x4b;  /* 0x10154cac8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x40) = 0xbbbbbbbb;  /* 0x10154cad4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x41) = 0xa2;  /* 0x10154cae4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x42) = 0x8a;  /* 0x10154caf0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x43) = 0x77777776;  /* 0x10154cafc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x44) = 0x32 | (0xc4 & ~ 0xf2);  /* 0x10154cb1c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x45) = 0xff;  /* 0x10154cb28 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x46) = (0xa & ~ 0x9) | 0x1;  /* 0x10154cb40 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x47) = (0xf4 & ~ 0x80) | 0x0;  /* 0x10154cb58 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x48) = (0xc9 & ~ 0x6) | 0x6;  /* 0x10154cb74 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x49) = 0x96;  /* 0x10154cb80 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4a) = 0x0 | (0x47 & ~ 0x0);  /* 0x10154cba0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4b) = (0xbc & ~ 0x0) | 0x0 ^ 0x7d;  /* 0x10154cbc0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4c) = 0xad;  /* 0x10154cbd0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4d) = (0x26 & ~ 0x0) | 0x0;  /* 0x10154cbec */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4e) = 0x4b;  /* 0x10154cbf8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4f) = 0x8f;  /* 0x10154cc14 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x50) = 0xffffffffffffffbe;  /* 0x10154cc3c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x51) = (0x97 & ~ 0xd4) | 0x40;  /* 0x10154cc40 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x52) = 0xbf;  /* 0x10154cc4c */
    *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) = 0x8888885c;  /* 0x10154cc7c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1) = 0x9b;  /* 0x10154cc98 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2) = 0x69;  /* 0x10154ccb0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3) = 0xffffffce;  /* 0x10154ccbc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4) = 0x90 | (0x4b & ~ 0x9a);  /* 0x10154ccdc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x5) = 0xef;  /* 0x10154ccf4 */
    uint64_t v13_ccf8 = (0x5ace2b95 | ~ 0xd6f24066) ^ 0x21000a41 | 0xdcd7e4b2 & ~ 0x950c00000000000b * (0x950c00000000000b & ~ (0x5ace2b95 | ~ 0xd6f24066) ^ 0x21000a41 | 0xdcd7e4b2);  /* 0x10154ccf8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x6) = 0x0;  /* 0x10154cd08 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x7) = 0x56;  /* 0x10154cd18 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x8) = 0x6d;  /* 0x10154cd28 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x9) = 0x3f;  /* 0x10154cd3c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xa) = 0x7f;  /* 0x10154cd50 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xb) = (0x5e & ~ 0x1) | 0x1;  /* 0x10154cd6c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xc) = (0x50 & ~ 0xcb) | 0x8b ^ 0xa5;  /* 0x10154cd90 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xd) = 0x77;  /* 0x10154cda8 */
    uint64_t v12_cdb8 = (0x5ace2b95 | ~ 0xd6f24066) ^ 0x21000a41 | 0xdcd7e4b2 | 0x950c00000000000b madd (0x5ace2b95 | ~ 0xd6f24066) ^ 0x21000a41 | 0xdcd7e4b2 & 0x950c00000000000b;  /* 0x10154cdb8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xe) = 0x76;  /* 0x10154cdc0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0xf) = 0x80;  /* 0x10154cdd8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x10) = 0xeb;  /* 0x10154cdf4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x11) = 0x2;  /* 0x10154ce04 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x12) = (0xb3 & ~ 0x54) | 0x44 ^ 0xffffff81;  /* 0x10154ce24 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x13) = 0xb8;  /* 0x10154ce34 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x14) = 0xaa;  /* 0x10154ce44 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x15) = 0x47;  /* 0x10154ce54 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x16) = (0xce | ~ 0x9) & 0x39;  /* 0x10154ce70 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x17) = 0xffffff67;  /* 0x10154ce8c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x18) = 0xc7;  /* 0x10154ce9c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x19) = 0xffffffffffffffef;  /* 0x10154ceb0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1a) = (0x95 & ~ 0x54) | 0x40 ^ 0xfffffff3;  /* 0x10154ced0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1b) = 0xb8;  /* 0x10154cedc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1c) = 0x9c & (0x63 | ~ 0x94);  /* 0x10154cefc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1d) = (0x21 & ~ 0x76) | 0x56;  /* 0x10154cf18 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1e) = 0x7b;  /* 0x10154cf28 */
    /* 0x10154cf34: bfxil w6, w7, #0, #1 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x1f) = 0x80;  /* 0x10154cf38 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x20) = 0x38;  /* 0x10154cf50 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x21) = 0x89;  /* 0x10154cf60 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x22) = 0x2c;  /* 0x10154cf6c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x23) = 0x35;  /* 0x10154cf78 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x24) = 0x5f;  /* 0x10154cf8c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x25) = (0x30 & ~ 0xf8) | 0xc8 ^ 0xfffffffd;  /* 0x10154cfa8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x26) = (0x40 & ~ 0x9) | 0x9;  /* 0x10154cfc0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x27) = 0x39;  /* 0x10154cfcc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x28) = 0xffffffeb;  /* 0x10154cfd8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x29) = (0xea | ~ 0xd4) & 0xd5;  /* 0x10154cff4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2a) = 0xb4;  /* 0x10154d010 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2b) = 0x1;  /* 0x10154d028 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2c) = 0xffffffe6;  /* 0x10154d034 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2d) = 0x83;  /* 0x10154d044 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2e) = (0xcd & ~ 0x9) | 0x0;  /* 0x10154d060 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x2f) = 0xf1;  /* 0x10154d070 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x30) = 0x1b;  /* 0x10154d080 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x31) = 0x1d;  /* 0x10154d090 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x32) = 0x31;  /* 0x10154d0a0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x33) = 0xa3;  /* 0x10154d0b0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x34) = 0x31;  /* 0x10154d0c4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x35) = 0xe1;  /* 0x10154d0d0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x36) = 0xffffffffffffffff;  /* 0x10154d0e4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x37) = 0x91;  /* 0x10154d0f8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x38) = 0xb1 & (0xde | ~ 0xb0);  /* 0x10154d110 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x39) = 0x31;  /* 0x10154d120 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3a) = 0x54;  /* 0x10154d138 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3b) = (0xb3 & ~ 0x1) | 0x0;  /* 0x10154d14c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3c) = 0xff & (0x94 | ~ 0xff);  /* 0x10154d16c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3d) = 0x48;  /* 0x10154d17c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3e) = 0xaf;  /* 0x10154d18c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x3f) = 0x4b;  /* 0x10154d19c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x40) = 0xbbbbbbbb;  /* 0x10154d1a8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x41) = 0xa2;  /* 0x10154d1b8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x42) = (0xde & ~ 0x54) | 0x0;  /* 0x10154d1cc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x43) = 0x1;  /* 0x10154d1e4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x44) = 0xc9;  /* 0x10154d1f4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x45) = 0xff;  /* 0x10154d204 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x46) = 0x3;  /* 0x10154d214 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x47) = (0xb | ~ 0x80) & 0xf4;  /* 0x10154d22c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x48) = (0xc9 & ~ 0x6) | 0x6;  /* 0x10154d248 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x49) = (0x94 & ~ 0x2) | 0x2;  /* 0x10154d25c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4a) = 0xb8;  /* 0x10154d26c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4b) = 0xffffffc1;  /* 0x10154d278 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4c) = 0xad;  /* 0x10154d288 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4d) = 0x26;  /* 0x10154d2a0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4e) = 0x4b;  /* 0x10154d2b0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x4f) = 0x4f;  /* 0x10154d2c4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x50) = 0x20 | (0x51 & ~ 0x30);  /* 0x10154d2e4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x51) = 0x43;  /* 0x10154d2f4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x1)) + 0x52) = 0x333333bd;  /* 0x10154d300 */
    *(uint64_t *)(frame + 0x140) = (v12_cdb8 > 0x5649c489 ? 1 : 0);  /* 0x10154d304 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + (v12_cdb8 > 0x5649c489 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10154d314 */
    *(uint64_t *)(frame + 0xe4) = 0x10200e280;  /* 0x10154d32c */
    /* 0x10154d34c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x10154d38c */
    *(uint64_t *)(frame + 0xd4) = 0x10200e290;  /* 0x10154d390 */
    *(uint64_t *)(frame + 0xc4) = 0x101fdd770;  /* 0x10154d39c */
    *(uint64_t *)(frame + 0xc0) = 0x2858;  /* 0x10154d3a4 */
    /* 0x10154d3e0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xd0) = ((0x32ce640e | ~ (0x801a176f / 0xc261e2a0)) & ~ 0x520890d1 >> 0x38 == 0x2c8bd29e ? 1 : 0);  /* 0x10154d3f0 */
    if (((0x32ce640e | ~ (0x801a176f / 0xc261e2a0)) & ~ 0x520890d1 >> 0x38 == 0x2c8bd29e ) goto L_10154d3c8;  /* 0x10154d400 */
    goto L_10154d404;  /* 0x10154d400 */
    return t_c39c;  /* 0x10154d408 */
}

// ---- 0x10154d40c..0x10154d548 (79 insns) ----
uint64_t sub_10154d40c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t v8_d49c;
L_10154d40c:;
    *(uint64_t *)(frame + 0x24) = 0x10200e2a0;  /* 0x10154d440 */
    /* 0x10154d474: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0x69436696 & ~ 0xef70ba41) - (0xef70ba41 & ~ 0x69436696) >> 0x3a * 0x229be349 == 0x8afe3c8e ? 1 : 0);  /* 0x10154d498 */
    uint64_t v8_d49c = dispatch_table_10200e2a0[((0x69436696 & ~ 0xef70ba41) - (0xef70ba41 & ~ 0x69436696) >> 0x3a * 0x229be349 == 0x8afe3c8e ? 1 : 0)];  /* 0x10154d49c */
    *(uint64_t *)(frame + 0x14) = 0x10200e2b0;  /* 0x10154d4a8 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154d4b4 */
    *(uint64_t *)(frame + 0x0) = 0x285b;  /* 0x10154d4bc */
    goto *(v8_d49c);  /* unresolved indirect jump */  /* 0x10154d4c4 */
    __ZdlPvm(a0, 0x10, a2);  /* 0x10154d4d0 */
    __ZdlPvm(a0, 0x10, a2);  /* 0x10154d51c */
    *(uint64_t *)(frame + 0x10) = ((0x19ff56bd1 & ~ 0x1c83e58ef + 0x34afaf31) > 0xad68e3ab ? 1 : 0);  /* 0x10154d520 */
    if (((0x19ff56bd1 & ~ 0x1c83e58ef + 0x34afaf31) > 0xad68e3ab ) goto L_10154d4d4;  /* 0x10154d530 */
    goto L_10154d534;  /* 0x10154d530 */
    return 0;  /* 0x10154d544 */
}

// ---- 0x10154d548..0x10154d8b0 (218 insns) ----
uint64_t sub_10154d548(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_d798;
    uint64_t t_d7a4;
    uint64_t t_d818;
    uint64_t t_d824;
    uint64_t v8_d664;
    uint64_t v9_d5b4;
L_10154d548:;
    *(uint64_t *)(frame + 0x74) = 0x10200e2c0;  /* 0x10154d574 */
    uint64_t v9_d5b4 = (0x8edcfea1 & ~ 0x6a4ba97f) | (0x6a4ba97f & ~ 0x8edcfea1) ^ (0x8edcfea1 & ~ 0x5cca8094) | (0x5cca8094 & ~ 0x8edcfea1) | ~ (0x6a4ba97f | ~ 0x5cca8094);  /* 0x10154d5b4 */
    *(uint64_t *)(frame + 0x70) = ((v9_d5b4 & 0x151b1f78) + 0xde04afdb > 0x3b25a0d7 ? 1 : 0);  /* 0x10154d5ec */
    *(uint64_t *)(frame + 0x64) = 0x10200e2d0;  /* 0x10154d5f0 */
    *(uint64_t *)(frame + 0x54) = 0x10200e2e0;  /* 0x10154d604 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x10154d608 */
    *(uint64_t *)(frame + 0x40) = 0x2861;  /* 0x10154d610 */
    *(uint64_t *)(frame + 0x34) = 0x10200e2f0;  /* 0x10154d61c */
    *(uint64_t *)(frame + 0x24) = 0x10200e300;  /* 0x10154d628 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154d62c */
    *(uint64_t *)(frame + 0x10) = 0x285e;  /* 0x10154d634 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154d638 */
    *(uint64_t *)(frame + 0x0) = 0x2862;  /* 0x10154d640 */
    if (((v9_d5b4 & 0x151b1f78) + 0xde04afdb > 0x3b25a0d7 ) goto L_10154d858;  /* 0x10154d650 */
    goto L_10154d854;  /* 0x10154d650 */
    *(uint64_t *)(frame + 0x50) = ((dispatch_table_10200e2c0[((v9_d5b4 & 0x151b1f78) + 0xde04afdb > 0x3b25a0d7 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x10154d65c */
    uint64_t v8_d664 = dispatch_table_10200e2e0[((dispatch_table_10200e2c0[((v9_d5b4 & 0x151b1f78) + 0xde04afdb > 0x3b25a0d7 ? 1 : 0)]) == 0x0 ? 1 : 0)];  /* 0x10154d664 */
    goto *(v8_d664);  /* unresolved indirect jump */  /* 0x10154d66c */
    *(uint64_t *)(0x101fd3340) = 0x1e8;  /* 0x10154d6b4 */
    *(uint64_t *)(0x101fd3340 + 0x8) = 0x62658af5ffdfbb7f;  /* 0x10154d6b4 */
    *(uint64_t *)(0x101fd3340 + 0x10) = 0xe0;  /* 0x10154d700 */
    *(uint64_t *)(0x101fd3340 + 0x18) = (0x8a6268062ac6bb19 & ~ 0x101fd3320) | (0x101fd3320 & ~ 0x8a6268062ac6bb19) ^ 0x5fcfe8cccc3156a5;  /* 0x10154d700 */
    /* 0x10154d728: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x30) = ((0x5cc74bc1 & ~ 0x1 - 0xbdd204c5) > 0x37c65c54 ? 1 : 0);  /* 0x10154d758 */
    if (((0x5cc74bc1 & ~ 0x1 - 0xbdd204c5) > 0x37c65c54 ) goto L_10154d7a8;  /* 0x10154d768 */
    goto L_10154d76c;  /* 0x10154d768 */
    *(uint64_t *)(0x1020f5d5c) = 0x1;  /* 0x10154d770 */
    uint64_t t_d798 = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(a0 + 0x8)), 0x101fd3340, 0x4, 0x1014a2d34, a4, a5);  /* 0x10154d798 */
    uint64_t t_d7a4 = sub_1014a2d34(t_d798, a1, 0x4, 0x1014a2d34, a4, a5);  /* 0x10154d7a4 */
    /* 0x10154d7c4: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5d5c) = 0x1;  /* 0x10154d7f0 */
    uint64_t t_d818 = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(a0 + 0x8)), 0x101fd3340, 0x4, 0x1014a2d34, a4, a5);  /* 0x10154d818 */
    uint64_t t_d824 = sub_1014a2d34(t_d818, a1, 0x4, 0x1014a2d34, a4, a5);  /* 0x10154d824 */
    *(uint64_t *)(frame + 0x20) = ((0xccbcc07c / 0xfe6a4e1) >> 0x3d ^ 0x2723c0af - 0x7a73d04a > 0x4ab406ec ? 1 : 0);  /* 0x10154d828 */
    if (((0xccbcc07c / 0xfe6a4e1) >> 0x3d ^ 0x2723c0af - 0x7a73d04a > 0x4ab406ec ) goto L_10154d83c;  /* 0x10154d838 */
    goto L_10154d7a8;  /* 0x10154d838 */
    return t_d824;  /* 0x10154d850 */
    /* 0x10154d874: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10154d89c */
    goto L_10154d654;  /* dispatch[0] */  /* 0x10154d8ac */
}

// ---- 0x10154d8b0..0x10154e7d0 (968 insns) ----
uint64_t sub_10154d8b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_e06c;
    uint64_t t_e0c4;
    uint64_t v10_e1e0;
    uint64_t v12_e4e0;
L_10154d8b0:;
    *(uint64_t *)(frame + 0xa4) = 0x10200e310;  /* 0x10154d8e0 */
    /* 0x10154d900: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x0 | ~ 0xe529fb3b) < 0x688b6142 ? 1 : 0);  /* 0x10154d928 */
    *(uint64_t *)(frame + 0x94) = 0x10200e320;  /* 0x10154d938 */
    *(uint64_t *)(frame + 0x84) = 0x10200e330;  /* 0x10154d944 */
    *(uint64_t *)(frame + 0x74) = 0x10200e340;  /* 0x10154d950 */
    *(uint64_t *)(frame + 0x64) = 0x10200e350;  /* 0x10154d95c */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x10154d968 */
    *(uint64_t *)(frame + 0x50) = 0x286b;  /* 0x10154d978 */
    *(uint64_t *)(frame + 0x44) = 0x10200e360;  /* 0x10154d97c */
    *(uint64_t *)(frame + 0x34) = 0x10200e370;  /* 0x10154d988 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10154d98c */
    *(uint64_t *)(frame + 0x20) = 0x2866;  /* 0x10154d994 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154d9a8 */
    *(uint64_t *)(frame + 0x10) = 0x2869;  /* 0x10154d9b0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154d9b4 */
    *(uint64_t *)(frame + 0x0) = 0x286c;  /* 0x10154d9bc */
    if (((0x0 | ~ 0xe529fb3b) < 0x688b6142 ) goto L_10154d9d4;  /* 0x10154d9cc */
    goto L_10154d9d0;  /* 0x10154d9cc */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10154da34 */
    goto L_10154da48;  /* dispatch[1] */  /* 0x10154da44 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020f5d60)) == 0x0 ? 1 : 0);  /* 0x10154da50 */
    if (((*(uint32_t *)(0x1020f5d60)) == 0x0 ) goto L_10154da64;  /* 0x10154da60 */
    goto L_10154e008;  /* 0x10154da60 */
    /* 0x10154dab4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10154dae8 */
    goto L_10154dd44;  /* dispatch[1] */  /* 0x10154db08 */
    *(uint8_t *)(0x101fd3380) = 0xa5;  /* 0x10154db14 */
    *(uint8_t *)(0x101fd3380 + 0x1) = 0x4c;  /* 0x10154db24 */
    *(uint8_t *)(0x101fd3380 + 0x2) = 0x33333331;  /* 0x10154db30 */
    *(uint8_t *)(0x101fd3380 + 0x3) = 0xcccccc39;  /* 0x10154db3c */
    *(uint8_t *)(0x101fd3380 + 0x4) = 0xffffff47;  /* 0x10154db48 */
    *(uint8_t *)(0x101fd3380 + 0x5) = 0x6d;  /* 0x10154db60 */
    *(uint8_t *)(0x101fd3380 + 0x6) = 0xdf & (0xa9 | ~ 0xdd);  /* 0x10154db80 */
    *(uint8_t *)(0x101fd3380 + 0x7) = 0x73;  /* 0x10154db94 */
    *(uint8_t *)(0x101fd3380 + 0x8) = 0x6c;  /* 0x10154dba4 */
    *(uint8_t *)(0x101fd3380 + 0x9) = 0xfffffffffffffffd;  /* 0x10154dbb8 */
    *(uint8_t *)(0x101fd3380 + 0xa) = 0x79;  /* 0x10154dbc8 */
    *(uint8_t *)(0x101fd3380 + 0xb) = 0x7d;  /* 0x10154dbdc */
    *(uint8_t *)(0x101fd3380 + 0xc) = 0x72;  /* 0x10154dbec */
    *(uint8_t *)(0x101fd3380 + 0xd) = 0x48;  /* 0x10154dbf8 */
    *(uint8_t *)(0x101fd3380 + 0xe) = 0xcccccc65;  /* 0x10154dc04 */
    *(uint8_t *)(0x101fd3380 + 0xf) = 0x72;  /* 0x10154dc14 */
    *(uint8_t *)(0x101fd3380 + 0x10) = (0x89 & ~ 0x3e) | 0x36 ^ 0xd8;  /* 0x10154dc34 */
    /* 0x10154dc40: bfxil w13, w12, #0, #5 */
    *(uint8_t *)(0x101fd3380 + 0x11) = 0xb4;  /* 0x10154dc44 */
    *(uint8_t *)(0x101fd3380 + 0x12) = 0xfffffffffffffff7;  /* 0x10154dc58 */
    *(uint8_t *)(0x101fd3380 + 0x13) = 0x6c;  /* 0x10154dc68 */
    *(uint8_t *)(0x101fd3380 + 0x14) = 0x65;  /* 0x10154dc7c */
    *(uint8_t *)(0x101fd3380 + 0x15) = (0xa4 & ~ 0xca) | 0x4a;  /* 0x10154dc98 */
    *(uint8_t *)(0x101fd3380 + 0x16) = 0xffffff74;  /* 0x10154dca4 */
    *(uint8_t *)(0x101fd3380 + 0x17) = 0x79;  /* 0x10154dcb4 */
    *(uint8_t *)(0x101fd3380 + 0x18) = (0x14 & ~ 0x51) | 0x41;  /* 0x10154dcd0 */
    *(uint8_t *)(0x101fd3380 + 0x19) = (0x8d & ~ 0xbe) | 0x32;  /* 0x10154dcec */
    *(uint8_t *)(0x101fd3380 + 0x1a) = 0x24;  /* 0x10154dcfc */
    *(uint8_t *)(0x101fd3380 + 0x1b) = (0x6b & ~ 0x34) | 0x14;  /* 0x10154dd18 */
    *(uint8_t *)(0x101fd3380 + 0x1c) = (0xcd & ~ 0xfd) | 0x30;  /* 0x10154dd34 */
    *(uint8_t *)(0x101fd3380 + 0x1d) = 0xffffff00;  /* 0x10154dd40 */
    *(uint8_t *)(0x101fd3380) = 0xa5;  /* 0x10154dd68 */
    *(uint8_t *)(0x101fd3380 + 0x1) = 0x4c;  /* 0x10154dd84 */
    /* 0x10154dd88: umull x12, w12, w13 */
    *(uint8_t *)(0x101fd3380 + 0x2) = 0x33333331;  /* 0x10154dd9c */
    *(uint8_t *)(0x101fd3380 + 0x3) = 0xcccccc39;  /* 0x10154dda8 */
    *(uint8_t *)(0x101fd3380 + 0x4) = 0xffffff47;  /* 0x10154ddb4 */
    *(uint8_t *)(0x101fd3380 + 0x5) = 0x6d;  /* 0x10154ddcc */
    *(uint8_t *)(0x101fd3380 + 0x6) = (0x70 & ~ 0xdd) | 0x8d ^ 0xd9;  /* 0x10154ddec */
    *(uint8_t *)(0x101fd3380 + 0x7) = (0x73 & ~ 0x23) | 0x0;  /* 0x10154de08 */
    *(uint8_t *)(0x101fd3380 + 0x8) = 0xc6;  /* 0x10154de28 */
    *(uint8_t *)(0x101fd3380 + 0x9) = 0xdddddd61;  /* 0x10154de3c */
    *(uint8_t *)(0x101fd3380 + 0xa) = 0x79;  /* 0x10154de58 */
    *(uint8_t *)(0x101fd3380 + 0xb) = 0x65;  /* 0x10154de6c */
    *(uint8_t *)(0x101fd3380 + 0xc) = 0x72;  /* 0x10154de7c */
    *(uint8_t *)(0x101fd3380 + 0xd) = 0x69;  /* 0x10154de94 */
    *(uint8_t *)(0x101fd3380 + 0xe) = 0xa9;  /* 0x10154deac */
    *(uint8_t *)(0x101fd3380 + 0xf) = 0x72;  /* 0x10154debc */
    *(uint8_t *)(0x101fd3380 + 0x10) = 0x6f;  /* 0x10154decc */
    /* 0x10154ded8: bfxil w15, w14, #0, #5 */
    *(uint8_t *)(0x101fd3380 + 0x11) = 0xb4;  /* 0x10154dedc */
    *(uint8_t *)(0x101fd3380 + 0x12) = 0x96;  /* 0x10154def4 */
    *(uint8_t *)(0x101fd3380 + 0x13) = 0x6c;  /* 0x10154df04 */
    *(uint8_t *)(0x101fd3380 + 0x14) = (0xa0 & ~ 0xc5) | 0x45;  /* 0x10154df20 */
    *(uint8_t *)(0x101fd3380 + 0x15) = (0xc4 & ~ 0xca) | 0xa ^ 0x60;  /* 0x10154df40 */
    *(uint8_t *)(0x101fd3380 + 0x16) = 0xffffff74;  /* 0x10154df4c */
    *(uint8_t *)(0x101fd3380 + 0x17) = 0xe7 & (0x98 | ~ 0xe1);  /* 0x10154df6c */
    *(uint8_t *)(0x101fd3380 + 0x18) = (0x14 & ~ 0x51) | 0x41;  /* 0x10154df88 */
    *(uint8_t *)(0x101fd3380 + 0x19) = 0x3f;  /* 0x10154dfa0 */
    *(uint8_t *)(0x101fd3380 + 0x1a) = 0x24;  /* 0x10154dfb0 */
    *(uint8_t *)(0x101fd3380 + 0x1b) = (0xa8 & ~ 0x34) | 0x14 ^ 0xffffffc3;  /* 0x10154dfd0 */
    *(uint8_t *)(0x101fd3380 + 0x1c) = 0x30;  /* 0x10154dfdc */
    *(uint8_t *)(0x101fd3380 + 0x1d) = 0xfffffffffffffffd;  /* 0x10154dff0 */
    *(uint64_t *)(frame + 0x60) = ((0xc4af2c6 & ~ 0xc4af2c6 - 0xc4af2c6 + 0x0) > 0xc0a8606d ? 1 : 0);  /* 0x10154dff4 */
    if (((0xc4af2c6 & ~ 0xc4af2c6 - 0xc4af2c6 + 0x0) > 0xc0a8606d ) goto L_10154dd44;  /* 0x10154e004 */
    goto L_10154e008;  /* 0x10154e004 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x10154e044 */
    goto L_10154e070;  /* dispatch[0] */  /* 0x10154e054 */
    *(uint64_t *)(0x1020f5d60) = 0x1;  /* 0x10154e05c */
    uint64_t t_e06c = sub_10154e7d0(a1, 0x101934a80, a2, a3, a4, a5);  /* 0x10154e06c */
    *(uint64_t *)(0x1020f5d60) = 0x1;  /* 0x10154e0b4 */
    uint64_t t_e0c4 = sub_10154e7d0(a1, 0x101934a80, a2, a3, a4, a5);  /* 0x10154e0c4 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x10154e0d4 */
    goto L_10154e0e8;  /* dispatch[1] */  /* 0x10154e0e4 */
    return (t_e0c4 != 0x0 ? a0 + 0x8 : 0);  /* 0x10154e0fc */
    *(uint64_t *)(frame + 0xe4) = 0x10200e380;  /* 0x10154e10c */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x10154e12c */
    *(uint64_t *)(frame + 0xd4) = 0x10200e390;  /* 0x10154e138 */
    *(uint64_t *)(frame + 0xc4) = 0x10200e3a0;  /* 0x10154e144 */
    *(uint64_t *)(frame + 0xb4) = 0x101fdd770;  /* 0x10154e150 */
    *(uint64_t *)(frame + 0xb0) = 0x2874;  /* 0x10154e158 */
    *(uint64_t *)(frame + 0xa4) = 0x10200e3b0;  /* 0x10154e164 */
    *(uint64_t *)(frame + 0x94) = 0x10200e3c0;  /* 0x10154e170 */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x10154e174 */
    *(uint64_t *)(frame + 0x80) = 0x2872;  /* 0x10154e17c */
    *(uint64_t *)(frame + 0x74) = 0x101fdd770;  /* 0x10154e180 */
    *(uint64_t *)(frame + 0x70) = 0x2875;  /* 0x10154e188 */
    goto L_10154e194;  /* dispatch[1] */  /* 0x10154e190 */
    uint64_t v10_e1e0 = (0xfff3bfef & ~ 0x6ff1ae4d) + 0x2b82eb98 ^ 0xe64d5ecd + (0xfff3bfef & ~ 0x6ff1ae4d) + 0x2b82eb98 & 0xe64d5ecd - 0xc19a865;  /* 0x10154e1e0 */
    *(uint64_t *)(frame + 0xd0) = (v10_e1e0 > 0x1c830452 ? 1 : 0);  /* 0x10154e1f4 */
    if ((v10_e1e0 > 0x1c830452 ) goto L_10154e468;  /* 0x10154e214 */
    goto L_10154e218;  /* 0x10154e214 */
    *(uint8_t *)(0x101fd3380) = 0xa5;  /* 0x10154e220 */
    *(uint8_t *)(0x101fd3380 + 0x1) = 0x20 | (0x93 & ~ 0x20);  /* 0x10154e240 */
    *(uint8_t *)(0x101fd3380 + 0x2) = 0x33333331;  /* 0x10154e24c */
    *(uint8_t *)(0x101fd3380 + 0x3) = 0xcccccc39;  /* 0x10154e258 */
    *(uint8_t *)(0x101fd3380 + 0x4) = 0xffffff47;  /* 0x10154e264 */
    *(uint8_t *)(0x101fd3380 + 0x5) = 0x65;  /* 0x10154e274 */
    *(uint8_t *)(0x101fd3380 + 0x6) = 0x7d;  /* 0x10154e28c */
    *(uint8_t *)(0x101fd3380 + 0x7) = 0x23 | (0x8c & ~ 0x23);  /* 0x10154e2ac */
    *(uint8_t *)(0x101fd3380 + 0x8) = 0x6f;  /* 0x10154e2c0 */
    *(uint8_t *)(0x101fd3380 + 0x9) = 0xdddddd61;  /* 0x10154e2cc */
    *(uint8_t *)(0x101fd3380 + 0xa) = 0x79;  /* 0x10154e2dc */
    *(uint8_t *)(0x101fd3380 + 0xb) = 0x65;  /* 0x10154e2e8 */
    *(uint8_t *)(0x101fd3380 + 0xc) = 0x72;  /* 0x10154e2f8 */
    *(uint8_t *)(0x101fd3380 + 0xd) = (0xa9 & ~ 0xe1) | 0x40;  /* 0x10154e314 */
    *(uint8_t *)(0x101fd3380 + 0xe) = 0xa9;  /* 0x10154e330 */
    *(uint8_t *)(0x101fd3380 + 0xf) = 0x76;  /* 0x10154e344 */
    *(uint8_t *)(0x101fd3380 + 0x10) = 0x7f;  /* 0x10154e35c */
    *(uint8_t *)(0x101fd3380 + 0x11) = 0xb4;  /* 0x10154e378 */
    *(uint8_t *)(0x101fd3380 + 0x12) = 0xffffff61;  /* 0x10154e384 */
    *(uint8_t *)(0x101fd3380 + 0x13) = 0x6c;  /* 0x10154e394 */
    *(uint8_t *)(0x101fd3380 + 0x14) = 0x65;  /* 0x10154e3a8 */
    *(uint8_t *)(0x101fd3380 + 0x15) = 0x6e;  /* 0x10154e3b8 */
    *(uint8_t *)(0x101fd3380 + 0x16) = 0x7f;  /* 0x10154e3cc */
    *(uint8_t *)(0x101fd3380 + 0x17) = 0x79;  /* 0x10154e3dc */
    *(uint8_t *)(0x101fd3380 + 0x18) = 0x45;  /* 0x10154e404 */
    *(uint8_t *)(0x101fd3380 + 0x19) = 0x33;  /* 0x10154e410 */
    *(uint8_t *)(0x101fd3380 + 0x1a) = (0x45 & ~ 0x61) | 0x20;  /* 0x10154e424 */
    *(uint8_t *)(0x101fd3380 + 0x1b) = (0x6b & ~ 0x34) | 0x14;  /* 0x10154e440 */
    *(uint8_t *)(0x101fd3380 + 0x1c) = (0xcd & ~ 0xfd) | 0x30;  /* 0x10154e458 */
    *(uint8_t *)(0x101fd3380 + 0x1d) = 0xfffffffffffffffd;  /* 0x10154e464 */
    *(uint8_t *)(0x101fd3380) = 0xa5;  /* 0x10154e480 */
    *(uint8_t *)(0x101fd3380 + 0x1) = (0xe2 & ~ 0x20) | 0x0 ^ 0x8e;  /* 0x10154e4a8 */
    *(uint8_t *)(0x101fd3380 + 0x2) = 0x33333331;  /* 0x10154e4c4 */
    *(uint8_t *)(0x101fd3380 + 0x3) = 0xcccccc39;  /* 0x10154e4dc */
    uint64_t v12_e4e0 = (0x7ebb5f06 & ~ 0x67dc2ac3) | ~ (0x7ebb5f06 | ~ 0x67dc2ac3) ^ 0xb49120c + 0x3ff2bb7e - (0x7ebb5f06 & ~ 0x67dc2ac3) | ~ (0x7ebb5f06 | ~ 0x67dc2ac3) ^ 0xb49120c & 0x3ff2bb7e;  /* 0x10154e4e0 */
    *(uint8_t *)(0x101fd3380 + 0x4) = 0xffffff47;  /* 0x10154e4f4 */
    *(uint8_t *)(0x101fd3380 + 0x5) = 0x65;  /* 0x10154e508 */
    *(uint8_t *)(0x101fd3380 + 0x6) = 0x74;  /* 0x10154e518 */
    *(uint8_t *)(0x101fd3380 + 0x7) = (0x2f & ~ 0x23) | 0x0 ^ 0x5c;  /* 0x10154e53c */
    *(uint8_t *)(0x101fd3380 + 0x8) = 0x6f;  /* 0x10154e550 */
    *(uint8_t *)(0x101fd3380 + 0x9) = 0xdddddd61;  /* 0x10154e55c */
    *(uint8_t *)(0x101fd3380 + 0xa) = 0x79;  /* 0x10154e56c */
    *(uint8_t *)(0x101fd3380 + 0xb) = (0xb7 & ~ 0x5d) | 0x48 ^ 0xffffff8f;  /* 0x10154e58c */
    *(uint8_t *)(0x101fd3380 + 0xc) = 0xaf & (0xd8 | ~ 0xaa);  /* 0x10154e5b4 */
    *(uint8_t *)(0x101fd3380 + 0xd) = 0x48;  /* 0x10154e5c8 */
    *(uint8_t *)(0x101fd3380 + 0xe) = 0xcccccc65;  /* 0x10154e5d4 */
    *(uint8_t *)(0x101fd3380 + 0xf) = 0x72;  /* 0x10154e5e4 */
    *(uint8_t *)(0x101fd3380 + 0x10) = 0x7f;  /* 0x10154e5fc */
    /* 0x10154e608: bfxil w14, w13, #0, #5 */
    *(uint8_t *)(0x101fd3380 + 0x11) = 0xb4;  /* 0x10154e60c */
    *(uint8_t *)(0x101fd3380 + 0x12) = 0xffffff61;  /* 0x10154e618 */
    *(uint8_t *)(0x101fd3380 + 0x13) = 0x6c;  /* 0x10154e628 */
    *(uint8_t *)(0x101fd3380 + 0x14) = 0x65;  /* 0x10154e638 */
    *(uint8_t *)(0x101fd3380 + 0x15) = 0x6e;  /* 0x10154e648 */
    *(uint8_t *)(0x101fd3380 + 0x16) = 0xffffff74;  /* 0x10154e654 */
    *(uint8_t *)(0x101fd3380 + 0x17) = 0x79;  /* 0x10154e664 */
    *(uint8_t *)(0x101fd3380 + 0x18) = 0x45;  /* 0x10154e674 */
    *(uint8_t *)(0x101fd3380 + 0x19) = 0x33;  /* 0x10154e684 */
    *(uint8_t *)(0x101fd3380 + 0x1a) = 0x24;  /* 0x10154e694 */
    *(uint8_t *)(0x101fd3380 + 0x1b) = 0x5f;  /* 0x10154e6a4 */
    *(uint8_t *)(0x101fd3380 + 0x1c) = (0xdc & ~ 0xfd) | 0x21 ^ 0x11111111;  /* 0x10154e6c4 */
    *(uint8_t *)(0x101fd3380 + 0x1d) = 0xffffff00;  /* 0x10154e6d0 */
    *(uint64_t *)(frame + 0xc0) = ((v12_e4e0 | 0xf6903429) != 0xc6c8b481 ? 1 : 0);  /* 0x10154e6d4 */
    if (((v12_e4e0 | 0xf6903429) != 0xc6c8b481 ) goto L_10154e6e8;  /* 0x10154e6e4 */
    goto L_10154e218;  /* 0x10154e6e4 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x10154e72c */
    goto L_10154e758;  /* dispatch[1] */  /* 0x10154e73c */
    return 0x101934a80;  /* 0x10154e74c */
L_10154e750:;
    *(uint64_t *)(0x1020f5d64) = 0x1;  /* 0x10154e754 */
    /* 0x10154e79c: umull x10, w10, w11 */
    *(uint64_t *)(0x1020f5d64) = 0x1;  /* 0x10154e7b8 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x10154e7bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x10154e7cc */
}

// ---- 0x10154e7d0..0x10154e9fc (139 insns) ----
uint64_t sub_10154e7d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_e8f8;
    uint64_t t_e904;
L_10154e7d0:;
    *(uint64_t *)(frame + 0x84) = 0x10200e3d0;  /* 0x10154e7ec */
    *(uint64_t *)(frame + 0x80) = (x19 == x20 ? 1 : 0);  /* 0x10154e800 */
    *(uint64_t *)(frame + 0x74) = 0x10200e3e0;  /* 0x10154e810 */
    *(uint64_t *)(frame + 0x64) = 0x10200e3f0;  /* 0x10154e81c */
    *(uint64_t *)(frame + 0x54) = 0x10200e400;  /* 0x10154e828 */
    *(uint64_t *)(frame + 0x40) = 0x287d;  /* 0x10154e838 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x10154e844 */
    *(uint64_t *)(frame + 0x34) = 0x10200e410;  /* 0x10154e848 */
    *(uint64_t *)(frame + 0x24) = 0x10200e420;  /* 0x10154e854 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154e858 */
    *(uint64_t *)(frame + 0x10) = 0x287b;  /* 0x10154e860 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154e864 */
    *(uint64_t *)(frame + 0x0) = 0x287e;  /* 0x10154e86c */
    if ((x19 == x20 ) goto L_10154e928;  /* 0x10154e878 */
    goto L_10154e87c;  /* 0x10154e878 */
    *(uint64_t *)(frame + 0x70) = (x20 | ~ x19) >> 0x3f ^ 0x1;  /* 0x10154e894 */
    goto *(dispatch_10200e3e0[(x20 | ~ x19) >> 0x3f ^ 0x1]);  /* table 10200e3e0, 38 entries; first: 0x10154e8a8, 0x10154e928, 0x10154e8fc, 0x10154e8f0, 0x10154e8fc, 0x10154e928 ... */  /* 0x10154e8a4 */
    /* 0x10154e8c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10154e8dc */
    goto L_10154e8fc;  /* dispatch[0] */  /* 0x10154e8ec */
    uint64_t t_e8f8 = (uint64_t)_strcmp(x19 & 0x7fffffffffffffff, x20 & 0x7fffffffffffffff);  /* 0x10154e8f8 */
    uint64_t t_e904 = (uint64_t)_strcmp(x19 & 0x7fffffffffffffff, x20 & 0x7fffffffffffffff);  /* 0x10154e904 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x10154e914 */
    goto *(0x8008842e0154e928);  /* unresolved indirect jump */  /* 0x10154e924 */
    /* 0x10154e964: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x10154e994 */
    /* 0x10154e9c0: eon w14, w14, w15 */
    *(uint64_t *)(frame + 0x20) = ((0x3c7d83f3 | ~ (0x4c8930fd & ~ 0x6756b642)) * 0x71fa9f21 == 0x86dde64d ? 1 : 0);  /* 0x10154e9d8 */
    if (((0x3c7d83f3 | ~ (0x4c8930fd & ~ 0x6756b642)) * 0x71fa9f21 == 0x86dde64d ) goto L_10154e9b8;  /* 0x10154e9e8 */
    goto L_10154e9ec;  /* 0x10154e9e8 */
    return (t_e904 == 0x0 ? 1 : 0);  /* 0x10154e9f8 */
}

// ---- 0x10154e9fc..0x10154ef2c (332 insns) ----
uint64_t sub_10154e9fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t v11_ea84;
    uint64_t v11_ef20;
    uint64_t v12_ece8;
    uint64_t v12_ed20;
    uint64_t v12_edb0;
    uint64_t v8_ebe8;
    uint64_t v8_ecb4;
L_10154e9fc:;
    *(uint64_t *)(frame + 0xf4) = 0x10200e430;  /* 0x10154ea2c */
    *(uint64_t *)(frame + 0xf0) = ((0xfc851e462ab4fec6 & ~ 0x16fd500b) - (0x16fd500b & ~ 0xfc851e462ab4fec6) + 0x8cb752ff < 0xab0a1d42 ? 1 : 0);  /* 0x10154ea80 */
    uint64_t v11_ea84 = dispatch_table_10200e430[((0xfc851e462ab4fec6 & ~ 0x16fd500b) - (0x16fd500b & ~ 0xfc851e462ab4fec6) + 0x8cb752ff < 0xab0a1d42 ? 1 : 0)];  /* 0x10154ea84 */
    *(uint64_t *)(frame + 0xe4) = 0x10200e440;  /* 0x10154ea90 */
    *(uint64_t *)(frame + 0xd4) = 0x10200e450;  /* 0x10154ea9c */
    *(uint64_t *)(frame + 0xc4) = 0x101fdd770;  /* 0x10154eaa8 */
    *(uint64_t *)(frame + 0xc0) = 0x288b;  /* 0x10154eab8 */
    *(uint64_t *)(frame + 0xb4) = 0x10200e460;  /* 0x10154eabc */
    *(uint64_t *)(frame + 0xa4) = 0x10200e470;  /* 0x10154ead0 */
    *(uint64_t *)(frame + 0x94) = 0x10200e480;  /* 0x10154ead4 */
    *(uint64_t *)(frame + 0x84) = 0x10200e490;  /* 0x10154eae8 */
    *(uint64_t *)(frame + 0x74) = 0x10200e4a0;  /* 0x10154eaec */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x10154eaf0 */
    *(uint64_t *)(frame + 0x60) = 0x288b;  /* 0x10154eaf4 */
    *(uint64_t *)(frame + 0x54) = 0x10200e4b0;  /* 0x10154eb00 */
    *(uint64_t *)(frame + 0x44) = 0x10200e4c0;  /* 0x10154eb0c */
    *(uint64_t *)(frame + 0x34) = 0x101fdd770;  /* 0x10154eb10 */
    *(uint64_t *)(frame + 0x30) = 0x2882;  /* 0x10154eb18 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10154eb1c */
    *(uint64_t *)(frame + 0x20) = 0x2886;  /* 0x10154eb2c */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154eb38 */
    *(uint64_t *)(frame + 0x10) = 0x2889;  /* 0x10154eb40 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154eb44 */
    *(uint64_t *)(frame + 0x0) = 0x288c;  /* 0x10154eb4c */
    goto *(v11_ea84);  /* unresolved indirect jump */  /* 0x10154eb54 */
    *(uint64_t *)(frame + 0x90) = (x20 == 0x0 ? 1 : 0);  /* 0x10154eb60 */
    if ((x20 == 0x0 ) goto L_10154ee14;  /* 0x10154eb70 */
    goto L_10154eb74;  /* 0x10154eb70 */
    *(uint64_t *)(frame + 0x80) = ((0x7dac7450 & ~ 0x6195515c) + 0x7439e671 - (0x7dac7450 & ~ 0x6195515c) & 0x7439e671 > 0x3d84a549 ? 1 : 0);  /* 0x10154ebe0 */
    uint64_t v8_ebe8 = dispatch_table_10200e490[((0x7dac7450 & ~ 0x6195515c) + 0x7439e671 - (0x7dac7450 & ~ 0x6195515c) & 0x7439e671 > 0x3d84a549 ? 1 : 0)];  /* 0x10154ebe8 */
    goto *(v8_ebe8);  /* unresolved indirect jump */  /* 0x10154ebf0 */
    return a0;  /* 0x10154ec10 */
    /* ldr x16, [x200] (untracked base) */
    /* 0x10154ec20: autda x16, x17 */
    /* indirect call through *(uint64_t *)(x0 + 0x28) */  /* 0x10154ec38 */
    /* ldr x16, [x200] (untracked base) */
    /* 0x10154ec90: autda x16, x17 */
    /* indirect call through *(uint64_t *)(x0 + 0x28) */  /* 0x10154eca8 */
    *(uint64_t *)(frame + 0x1c0) = ((0xbb8ddefc & ~ 0x2985967c) - 0x8c7d89c1 + 0xde155ad6 != 0xadff7a9f ? 1 : 0);  /* 0x10154ecac */
    uint64_t v8_ecb4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((0xbb8ddefc & ~ 0x2985967c) - 0x8c7d89c1 + 0xde155ad6 != 0xadff7a9f ? 1 : 0));  /* 0x10154ecb4 */
    goto *(v8_ecb4);  /* unresolved indirect jump */  /* 0x10154ecbc */
    uint64_t v12_ece8 = (0x7dac7450 & ~ 0x6195515c) & 0x7439e671 & ~ 0x18e2d0d3 | (0x18e2d0d3 & ~ (0x7dac7450 & ~ 0x6195515c) & 0x7439e671) ^ (0x7dac7450 & ~ 0x6195515c) & 0x7439e671 & ~ 0x9dc29f51 | (0x9dc29f51 & ~ (0x7dac7450 & ~ 0x6195515c) & 0x7439e671);  /* 0x10154ece8 */
    uint64_t v12_ed20 = ((0x3d84a549 & ~ v12_ece8) | (v12_ece8 & ~ 0x3d84a549) ^ (0x3d84a549 & ~ x0) | (x0 & ~ 0x3d84a549) | 0x299ec1fe != 0x4b158621 ? 1 : 0);  /* 0x10154ed20 */
    *(uint64_t *)(frame + 0xa0) = v12_ed20;  /* 0x10154ed24 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_ecb4 + 0x20)) + v12_ed20));  /* unresolved indirect jump */  /* 0x10154ed34 */
    *(uint64_t *)(frame + 0xd0) = (x20 == a0 ? 1 : 0);  /* 0x10154ed40 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_ecb4 + 0x50)) + (x20 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10154ed50 */
    uint64_t v12_edb0 = (0xe07dce0d & ~ 0xffffffffe3f529d9) | (0xffffffffe3f529d9 & ~ 0xe07dce0d) ^ 0x1b138b1f | ~ (0xffffffffe3f529d9 | ~ 0xbb6e4512);  /* 0x10154edb0 */
    *(uint64_t *)(frame + 0xb0) = ((v12_edb0 madd 0x6e4428ec) < 0xb3cef7c ? 1 : 0);  /* 0x10154edd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_ecb4 + 0x30)) + ((v12_edb0 madd 0x6e4428ec) < 0xb3cef7c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10154ede8 */
    /* ldr x16, [x200] (untracked base) */
    /* 0x10154edf8: autda x16, x17 */
    /* indirect call through *(uint64_t *)(x0 + 0x20) */  /* 0x10154ee10 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x10154ee68 */
    *(uint64_t *)(frame + 0x190) = ((0x21386ed3721d4738 & ~ 0x21386ed3aff094f2) < 0x4abbaafc ? 1 : 0);  /* 0x10154eeb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((0x21386ed3721d4738 & ~ 0x21386ed3aff094f2) < 0x4abbaafc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10154eec8 */
    *(uint64_t *)(frame + 0xe0) = ((0x1c2f3d04 & ~ 0xffffffffa727f1cd - 0x1c2f3d04) - 0xffffffffbb08ccc9 > 0xd53af6 ? 1 : 0);  /* 0x10154ef18 */
    uint64_t v11_ef20 = *(uint64_t *)((*(uint64_t *)(0xddedd3ca + 0x60)) + ((0x1c2f3d04 & ~ 0xffffffffa727f1cd - 0x1c2f3d04) - 0xffffffffbb08ccc9 > 0xd53af6 ? 1 : 0));  /* 0x10154ef20 */
    goto *(v11_ef20);  /* unresolved indirect jump */  /* 0x10154ef28 */
}

// ---- 0x10154ef2c..0x10154f1e0 (173 insns) ----
uint64_t sub_10154ef2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_f1dc;
    uint64_t v12_f120;
L_10154ef2c:;
    *(uint64_t *)(frame + 0x74) = 0x10200e4d0;  /* 0x10154ef44 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x1020f5d68)) == 0x0 ? 1 : 0);  /* 0x10154ef64 */
    *(uint64_t *)(frame + 0x64) = 0x10200e4e0;  /* 0x10154ef70 */
    *(uint64_t *)(frame + 0x54) = 0x10200e4f0;  /* 0x10154ef7c */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x10154ef88 */
    *(uint64_t *)(frame + 0x40) = 0x28c3;  /* 0x10154ef90 */
    *(uint64_t *)(frame + 0x34) = 0x10200e500;  /* 0x10154ef9c */
    *(uint64_t *)(frame + 0x24) = 0x10200e510;  /* 0x10154efa8 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154efac */
    *(uint64_t *)(frame + 0x10) = 0x28c1;  /* 0x10154efb4 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154efb8 */
    *(uint64_t *)(frame + 0x0) = 0x28c4;  /* 0x10154efc0 */
    if (((*(uint32_t *)(0x1020f5d68)) == 0x0 ) goto L_10154efcc;  /* 0x10154efc8 */
    goto L_10154f1b8;  /* 0x10154efc8 */
    *(uint64_t *)(frame + 0x60) = ((0x3ac91d1d | ~ (0x371c664 & ~ 0xa2215dac)) & 0xbec97f9d < 0xa176d9f5 ? 1 : 0);  /* 0x10154f020 */
    if (((0x3ac91d1d | ~ (0x371c664 & ~ 0xa2215dac)) & 0xbec97f9d < 0xa176d9f5 ) goto L_10154f044;  /* 0x10154f040 */
    goto L_10154f0cc;  /* 0x10154f040 */
    *(uint8_t *)(0x101fd33b3) = 0x76;  /* 0x10154f050 */
    *(uint8_t *)(0x101fd33b3 + 0x1) = 0x65;  /* 0x10154f060 */
    *(uint8_t *)(0x101fd33b3 + 0x2) = 0x63;  /* 0x10154f068 */
    *(uint8_t *)(0x101fd33b3 + 0x3) = 0x74;  /* 0x10154f074 */
    *(uint8_t *)(0x101fd33b3 + 0x4) = 0xaf;  /* 0x10154f08c */
    *(uint8_t *)(0x101fd33b3 + 0x5) = (0xa5 | ~ 0x28) & 0x7a;  /* 0x10154f0a8 */
    *(uint8_t *)(0x101fd33b3 + 0x6) = 0x9f;  /* 0x10154f0c8 */
    uint64_t v12_f120 = ((0x3dde14a3 / 0x1158075) | 0x111364e4 madd (0x3dde14a3 / 0x1158075) & 0x111364e4 + 0x74c6bf4d & 0x246a7753 < 0xbe9d8867 ? 1 : 0);  /* 0x10154f120 */
    *(uint8_t *)(0x101fd33b3) = 0x76;  /* 0x10154f130 */
    *(uint8_t *)(0x101fd33b3 + 0x1) = 0x7d;  /* 0x10154f144 */
    *(uint8_t *)(0x101fd33b3 + 0x2) = 0x63;  /* 0x10154f14c */
    *(uint8_t *)(0x101fd33b3 + 0x3) = (0xcd & ~ 0xb9) | 0x30;  /* 0x10154f164 */
    *(uint8_t *)(0x101fd33b3 + 0x4) = 0x6f;  /* 0x10154f178 */
    *(uint8_t *)(0x101fd33b3 + 0x5) = 0x72;  /* 0x10154f188 */
    *(uint8_t *)(0x101fd33b3 + 0x6) = 0x9;  /* 0x10154f1a0 */
    *(uint64_t *)(frame + 0x50) = v12_f120;  /* 0x10154f1a4 */
    switch (v12_f120) {  /* table 0x10200e4f0 */  /* 0x10154f1b4 */
        case 0: goto L_10154f0cc;
        case 1: goto L_10154f1b8;
        case 2: goto L_10154f1cc;
        case 3: goto L_10154f1cc;
    }
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x10154f1b8 */
    goto *(0x8008a0160154f1cc);  /* unresolved indirect jump */  /* 0x10154f1c8 */
    *(uint64_t *)(0x1020f5d68) = 0x1;  /* 0x10154f1d0 */
    uint64_t t_f1dc = sub_100e73e30(0x101fd33b3, a1, a2, a3, a4, a5);  /* 0x10154f1dc */
}

// ---- 0x10154f1e0..0x10154f4ac (179 insns) ----
uint64_t sub_10154f1e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_f3f8;
    uint64_t v12_f268;
    uint64_t v12_f330;
L_10154f1e0:;
    *(uint64_t *)(frame + 0x64) = 0x10200e520;  /* 0x10154f204 */
    *(uint64_t *)(frame + 0x60) = ((0xa24ad1ea / 0x1c909cab) | 0x8933e04 madd (0xa24ad1ea / 0x1c909cab) & 0x8933e04 madd 0x9350d300 < 0xaf6b6d1d ? 1 : 0);  /* 0x10154f264 */
    uint64_t v12_f268 = dispatch_table_10200e520[((0xa24ad1ea / 0x1c909cab) | 0x8933e04 madd (0xa24ad1ea / 0x1c909cab) & 0x8933e04 madd 0x9350d300 < 0xaf6b6d1d ? 1 : 0)];  /* 0x10154f268 */
    *(uint64_t *)(frame + 0x54) = 0x10200e530;  /* 0x10154f274 */
    *(uint64_t *)(frame + 0x44) = 0x10200e540;  /* 0x10154f280 */
    *(uint64_t *)(frame + 0x34) = 0x10200e550;  /* 0x10154f2ac */
    *(uint64_t *)(frame + 0x24) = 0x10200e560;  /* 0x10154f2b8 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154f2c4 */
    *(uint64_t *)(frame + 0x10) = 0x28c8;  /* 0x10154f2cc */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154f2d0 */
    *(uint64_t *)(frame + 0x0) = 0x28cc;  /* 0x10154f2d8 */
    goto *(v12_f268);  /* unresolved indirect jump */  /* 0x10154f2e0 */
    /* 0x10154f300: umull x13, w12, w13 */
    uint64_t v12_f330 = (0xbbff9365 & ~ 0x8179a20c) | (0x2 & ~ 0xbbff9365) ^ (0xbbff9365 & ~ 0xd6748f25) | (0xd6748f25 & ~ 0xbbff9365) + 0x6ef83616;  /* 0x10154f330 */
    *(uint64_t *)(frame + 0x50) = (v12_f330 != 0xe8bfdb3b ? 1 : 0);  /* 0x10154f344 */
    if ((v12_f330 != 0xe8bfdb3b ) goto L_10154f358;  /* 0x10154f354 */
    goto L_10154f2e4;  /* 0x10154f354 */
    *(uint64_t *)(frame + 0x40) = (a1 > (-0xf333333333333334) ? 1 : 0);  /* 0x10154f360 */
    if ((a1 > (-0xf333333333333334) ) goto L_10154f3f8;  /* 0x10154f370 */
    goto L_10154f374;  /* 0x10154f370 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10154f3e4 */
    goto L_10154f3fc;  /* dispatch[0] */  /* 0x10154f3f4 */
    uint64_t t_f3f8 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x10154f3f8 */
    __Znwm((a1 | 0x14) madd (a1 & 0x14), a1, a2);  /* 0x10154f424 */
    __Znwm((a1 + a1) << 0x2, a1, a2);  /* 0x10154f47c */
    *(uint64_t *)(frame + 0x20) = ((0xdffdfffd & ~ (0xdff9dff9 & ~ 0x8194b26d)) > 0x2cd3b4bb ? 1 : 0);  /* 0x10154f480 */
    if (((0xdffdfffd & ~ (0xdff9dff9 & ~ 0x8194b26d)) > 0x2cd3b4bb ) goto L_10154f494;  /* 0x10154f490 */
    goto L_10154f3fc;  /* 0x10154f490 */
    return 0;  /* 0x10154f4a8 */
}

// ---- 0x10154f4ac..0x10154f6e8 (143 insns) ----
uint64_t sub_10154f4ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v10_f568;
    uint64_t v8_f628;
    uint64_t v8_f6a4;
L_10154f4ac:;
    *(uint64_t *)(frame + 0x64) = 0x10200e570;  /* 0x10154f4d0 */
    *(uint64_t *)(frame + 0x60) = (x8 == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x10154f4e0 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x10154f4f0 */
    *(uint64_t *)(frame + 0x50) = 0x28d1;  /* 0x10154f4f8 */
    *(uint64_t *)(frame + 0x44) = 0x10200e580;  /* 0x10154f504 */
    *(uint64_t *)(frame + 0x34) = 0x10200e590;  /* 0x10154f510 */
    *(uint64_t *)(frame + 0x24) = 0x10200e5a0;  /* 0x10154f51c */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154f520 */
    *(uint64_t *)(frame + 0x10) = 0x28d5;  /* 0x10154f528 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154f52c */
    *(uint64_t *)(frame + 0x0) = 0x28d3;  /* 0x10154f534 */
    if ((x8 == (*(uint64_t *)(a0 + 0x8)) ) goto L_10154f59c;  /* 0x10154f53c */
    goto L_10154f540;  /* 0x10154f53c */
    uint64_t v10_f568 = (x8 & ~ (*(uint64_t *)(a0 + 0x8))) << 0x1 - (x8 ^ (*(uint64_t *)(a0 + 0x8))) - 0x14 umulh (-0x3333333333333333) >> 0x4 msub 0x14;  /* 0x10154f568 */
    *(uint64_t *)(a0 + 0x10) = (x8 + (v10_f568 - (x8 & ~ (*(uint64_t *)(a0 + 0x8))) << 0x1 - (x8 ^ (*(uint64_t *)(a0 + 0x8))) - 0x14)) - 0x14;  /* 0x10154f578 */
    *(uint64_t *)(frame + 0x40) = (x20 == 0x0 ? 1 : 0);  /* 0x10154f588 */
    if ((x20 == 0x0 ) goto L_10154f634;  /* 0x10154f598 */
    goto L_10154f5bc;  /* 0x10154f598 */
    *(uint64_t *)(frame + 0x40) = (x20 == 0x0 ? 1 : 0);  /* 0x10154f5a8 */
    if ((x20 == 0x0 ) goto L_10154f634;  /* 0x10154f5b8 */
    goto L_10154f5bc;  /* 0x10154f5b8 */
    *(uint64_t *)(frame + 0x30) = ((0x77bc6f5b & ~ 0x2273200) | (0x2273200 & ~ 0x77bc6f5b) ^ 0x28018010 & 0x2c7fc2be > 0xc33d462e ? 1 : 0);  /* 0x10154f620 */
    uint64_t v8_f628 = dispatch_table_10200e590[((0x77bc6f5b & ~ 0x2273200) | (0x2273200 & ~ 0x77bc6f5b) ^ 0x28018010 & 0x2c7fc2be > 0xc33d462e ? 1 : 0)];  /* 0x10154f628 */
    goto *(v8_f628);  /* unresolved indirect jump */  /* 0x10154f630 */
    return a0;  /* 0x10154f648 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) - x20, a2);  /* 0x10154f658 */
    uint64_t v8_f6a4 = (0x2471596e | ~ 0x7b218952) * 0xccff0c36 ^ 0xc6149bf3 & ~ 0x4609d07a - (0x2471596e | ~ 0x7b218952) * 0xccff0c36 ^ 0x39eb640c & 0x4609d07a;  /* 0x10154f6a4 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) & ~ x20 << 0x1 - (*(uint64_t *)(a0 + 0x18)) ^ x20, a2);  /* 0x10154f6d0 */
    *(uint64_t *)(frame + 0xc0) = (v8_f6a4 < 0xdd6389fa ? 1 : 0);  /* 0x10154f6d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + (v8_f6a4 < 0xdd6389fa ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10154f6e4 */
}

// ---- 0x10154f6e8..0x10154fc58 (348 insns) ----
uint64_t sub_10154f6e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_f954;
    uint64_t v10_fc28;
    uint64_t v14_fbe0;
    uint64_t v26_fa68;
    uint64_t v8_f998;
    uint64_t v9_f8d0;
L_10154f6e8:;
    *(uint64_t *)(frame + 0xf4) = 0x10200e5b0;  /* 0x10154f720 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x10154f784 */
    *(uint64_t *)(frame + 0xe4) = 0x10200e5c0;  /* 0x10154f788 */
    *(uint64_t *)(frame + 0xd4) = 0x10200e5d0;  /* 0x10154f79c */
    *(uint64_t *)(frame + 0xc4) = 0x10200e5e0;  /* 0x10154f7a0 */
    *(uint64_t *)(frame + 0xb4) = 0x10200e5f0;  /* 0x10154f7b4 */
    *(uint64_t *)(frame + 0xa4) = 0x10200e600;  /* 0x10154f7b8 */
    *(uint64_t *)(frame + 0x94) = 0x10200e610;  /* 0x10154f7cc */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x10154f7d0 */
    *(uint64_t *)(frame + 0x80) = 0x28ef;  /* 0x10154f7d8 */
    *(uint64_t *)(frame + 0x74) = 0x10200e620;  /* 0x10154f7e4 */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x10154f7e8 */
    *(uint64_t *)(frame + 0x60) = 0x28ec;  /* 0x10154f7f0 */
    *(uint64_t *)(frame + 0x54) = 0x10200e630;  /* 0x10154f7fc */
    *(uint64_t *)(frame + 0x44) = 0x10200e640;  /* 0x10154f808 */
    *(uint64_t *)(frame + 0x34) = 0x101fdd770;  /* 0x10154f80c */
    *(uint64_t *)(frame + 0x30) = 0x28e2;  /* 0x10154f814 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10154f818 */
    *(uint64_t *)(frame + 0x20) = 0x28e5;  /* 0x10154f820 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154f834 */
    *(uint64_t *)(frame + 0x10) = 0x28e8;  /* 0x10154f83c */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154f840 */
    *(uint64_t *)(frame + 0x0) = 0x28ed;  /* 0x10154f848 */
    goto L_10154fbfc;  /* dispatch[0] */  /* 0x10154f850 */
    *(uint64_t *)(frame + 0xd0) = (a1 == 0x0 ? 1 : 0);  /* 0x10154f85c */
    if ((a1 == 0x0 ) goto L_10154fad4;  /* 0x10154f86c */
    goto L_10154f870;  /* 0x10154f86c */
    uint64_t v9_f8d0 = (0x494b953d | ~ (0x87c9e560 / 0x8653d7b7) | 0xf3f23289 madd (0x87c9e560 / 0x8653d7b7) & 0xf3f23289) & ~ (0x84b04ac0 | ~ (0x87c9e560 / 0x8653d7b7) | 0xf3f23289 madd (0x87c9e560 / 0x8653d7b7) & 0xf3f23289) & ~ 0x3a4fb10f;  /* 0x10154f8d0 */
    *(uint64_t *)(frame + 0xc0) = (v9_f8d0 != 0x17421945 ? 1 : 0);  /* 0x10154f8e8 */
    *(uint64_t *)(frame + 0xb0) = ((0x8a323ddf | ~ 0x7af9f301) | ~ 0xfafbffdf ^ 0xd90d0c5 > 0x863f074e ? 1 : 0);  /* 0x10154f938 */
    if (((0x8a323ddf | ~ 0x7af9f301) | ~ 0xfafbffdf ^ 0xd90d0c5 > 0x863f074e ) goto L_10154f908;  /* 0x10154f948 */
    goto L_10154f94c;  /* 0x10154f948 */
    uint64_t t_f954 = sub_10154fc58(a0, a1, a2, a3, a4, a5);  /* 0x10154f954 */
    uint64_t v8_f998 = (0x9a81fb64 & ~ 0xa79ca6be - 0x9a81fb64 + 0x3d1d5dda) + 0x8c0c8c84 - (0x9a81fb64 & ~ 0xa79ca6be - 0x9a81fb64 + 0x3d1d5dda) & 0x8c0c8c84;  /* 0x10154f998 */
    *(uint64_t *)(frame + 0xa0) = ((v8_f998 - 0x8d5eaa42) + 0xceda47d3 < 0xe68c250d ? 1 : 0);  /* 0x10154f9c4 */
    if (((v8_f998 - 0x8d5eaa42) + 0xceda47d3 < 0xe68c250d ) goto L_10154fa2c;  /* 0x10154f9d4 */
    goto L_10154f9d8;  /* 0x10154f9d4 */
    _bzero(x21, (a1 madd 0x18) umulh (-0x5555555555555555) >> 0x4 madd 0x18 + 0x18 + 0xa4d7a3b57742afaf);  /* 0x10154fa20 */
    *(uint64_t *)(a0 + 0x8) = x21 + (a1 madd 0x18) umulh (-0x5555555555555555) >> 0x4 madd 0x18 + 0x18 + 0xa4d7a3b57742afaf;  /* 0x10154fa28 */
    uint64_t v26_fa68 = ((0xe00d4262 / 0xd2538ffe) + 0xfd095b4d + (0xf62f0013 | ~ (0xe00d4262 / 0xd2538ffe)) + 0x1 & 0xb8042adb > 0x16e74498 ? 1 : 0);  /* 0x10154fa68 */
    _bzero(x21, (a1 | 0x18) madd (a1 & 0x18) - 0x18 umulh (-0x5555555555555555) >> 0x4 madd 0x18);  /* 0x10154fab4 */
    *(uint64_t *)(a0 + 0x8) = x21 + (a1 | 0x18) madd (a1 & 0x18) - 0x18 umulh (-0x5555555555555555) >> 0x4 madd 0x18;  /* 0x10154fabc */
    *(uint64_t *)(frame + 0x90) = v26_fa68;  /* 0x10154fac0 */
    goto *(dispatch_10200e610[v26_fa68]);  /* table 10200e610, 27 entries; first: 0x10154fa2c, 0x10154fad4, 0x10154fb1c, 0x10154fb2c, 0x10154fbac, 0x10154fbac ... */  /* 0x10154fad0 */
    return a0;  /* 0x10154faf4 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x10154fb08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10154fb18 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10154fb1c */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x10)) - (*(uint64_t *)(a0)), a2);  /* 0x10154fb28 */
    /* 0x10154fb60: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1b0) = ((0x690a41b7 & ~ (0x76ef3ac0 & ~ 0x58c7329c) >> 0x3b) ^ 0x5d10614 > 0x1e2e9528 ? 1 : 0);  /* 0x10154fb90 */
    *(uint64_t *)(frame + 0x1a0) = ((0x9e22af63 & ~ 0x2c22344) | (0x2c22344 & ~ 0x9e22af63) | ~ 0xa8cb1720 != 0xd682f8e7 ? 1 : 0);  /* 0x10154fbd8 */
    uint64_t v14_fbe0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((0x9e22af63 & ~ 0x2c22344) | (0x2c22344 & ~ 0x9e22af63) | ~ 0xa8cb1720 != 0xd682f8e7 ? 1 : 0));  /* 0x10154fbe0 */
    goto *(v14_fbe0);  /* unresolved indirect jump */  /* 0x10154fbe8 */
    __Unwind_Resume(a0, (*(uint64_t *)(a0 + 0x10)) - (*(uint64_t *)(a0)), a2);  /* 0x10154fbf0 */
    *(uint64_t *)(a0) = 0;  /* 0x10154fbf4 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10154fbf4 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10154fbf8 */
    uint64_t v10_fc28 = (0x5e4cac19 / 0xe4cd6b5) - 0x9e22af63 ^ 0xc1b1d802 + 0xa8cb1720 - (0x5e4cac19 / 0xe4cd6b5) - 0x9e22af63 ^ 0xc1b1d802 & 0xa8cb1720;  /* 0x10154fc28 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10154fc3c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10154fc3c */
    *(uint64_t *)(a0) = 0;  /* 0x10154fc40 */
    *(uint64_t *)(frame + 0xe0) = (v10_fc28 != 0xd36d984a ? 1 : 0);  /* 0x10154fc44 */
    if ((v10_fc28 != 0xd36d984a ) goto L_10154f854;  /* 0x10154fc54 */
    goto L_10154fbf4;  /* 0x10154fc54 */
}

// ---- 0x10154fc58..0x10154fed0 (158 insns) ----
uint64_t sub_10154fc58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_fd44;
    uint64_t t_fe48;
    uint64_t t_fe94;
    uint64_t v11_fe18;
    uint64_t v12_fdf0;
L_10154fc58:;
    *(uint64_t *)(frame + 0x64) = 0x10200e650;  /* 0x10154fc80 */
    *(uint64_t *)(frame + 0x60) = ((0x14e65e62 / 0xa37c711a) madd 0x831ad040 & 0x1bb27740 < 0x3c12671 ? 1 : 0);  /* 0x10154fccc */
    *(uint64_t *)(frame + 0x54) = 0x10200e660;  /* 0x10154fcd8 */
    *(uint64_t *)(frame + 0x44) = 0x10200e670;  /* 0x10154fce4 */
    *(uint64_t *)(frame + 0x34) = 0x10200e680;  /* 0x10154fd08 */
    *(uint64_t *)(frame + 0x24) = 0x10200e690;  /* 0x10154fd14 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154fd20 */
    *(uint64_t *)(frame + 0x10) = 0x28f4;  /* 0x10154fd28 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154fd2c */
    *(uint64_t *)(frame + 0x0) = 0x28f8;  /* 0x10154fd34 */
    if (((0x14e65e62 / 0xa37c711a) madd 0x831ad040 & 0x1bb27740 < 0x3c12671 ) goto L_10154fdc8;  /* 0x10154fd3c */
    goto L_10154fdc8;  /* 0x10154fd3c */
    uint64_t t_fd44 = sub_10154fed0(a0, a1, a2, a3, a4, a5);  /* 0x10154fd44 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10154fdb4 */
    goto L_10154fe5c;  /* dispatch[0] */  /* 0x10154fdc4 */
    /* 0x10154fde4: umull x11, w11, w12 */
    uint64_t v12_fdf0 = (0xffffef7f & ~ 0xf3c49abe) * (0xf3c49abe & ~ 0xffffef7f) & ~ (0x0 ^ (0xffffef7f & ~ 0xf3c49abe) * (0xf3c49abe & ~ 0xffffef7f));  /* 0x10154fdf0 */
    *(uint64_t *)(frame + 0x50) = ((0xffffef7f & ~ 0xf3c49abe) * (0xf3c49abe & ~ 0xffffef7f) - v12_fdf0 + 0x0 | 0x10200e680 == 0x481fb0d9 ? 1 : 0);  /* 0x10154fe10 */
    uint64_t v11_fe18 = dispatch_table_10200e660[((0xffffef7f & ~ 0xf3c49abe) * (0xf3c49abe & ~ 0xffffef7f) - v12_fdf0 + 0x0 | 0x10200e680 == 0x481fb0d9 ? 1 : 0)];  /* 0x10154fe18 */
    goto *(v11_fe18);  /* unresolved indirect jump */  /* 0x10154fe20 */
    *(uint64_t *)(frame + 0x40) = (a1 > dispatch_table_10200e680[0x0] ? 1 : 0);  /* 0x10154fe2c */
    if ((a1 > dispatch_table_10200e680[0x0] ) goto L_10154fd40;  /* 0x10154fe3c */
    goto L_10154fd48;  /* 0x10154fe3c */
    uint64_t t_fe48 = sub_1015501fc(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x10154fe48 */
    *(uint64_t *)(a0) = t_fe48;  /* 0x10154fe4c */
    *(uint64_t *)(a0 + 0x8) = t_fe48;  /* 0x10154fe4c */
    *(uint64_t *)(a0 + 0x10) = a1 madd 0x18;  /* 0x10154fe58 */
    uint64_t t_fe94 = sub_1015501fc(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x10154fe94 */
    *(uint64_t *)(a0) = t_fe94;  /* 0x10154fe98 */
    *(uint64_t *)(a0 + 0x8) = t_fe94;  /* 0x10154fe98 */
    *(uint64_t *)(a0 + 0x10) = a1 madd 0x18;  /* 0x10154fea4 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10154fea8 */
    goto L_10154febc;  /* dispatch[1] */  /* 0x10154feb8 */
    return t_fe94;  /* 0x10154fecc */
}

// ---- 0x10154fed0..0x1015501fc (203 insns) ----
uint64_t sub_10154fed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_1f8;
    uint64_t v9_1a8;
L_10154fed0:;
    *(uint64_t *)(frame + 0x74) = 0x10200e6a0;  /* 0x10154fee8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x1020f5d70)) == 0x0 ? 1 : 0);  /* 0x10154ff08 */
    *(uint64_t *)(frame + 0x64) = 0x10200e6b0;  /* 0x10154ff14 */
    *(uint64_t *)(frame + 0x54) = 0x10200e6c0;  /* 0x10154ff20 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x10154ff2c */
    *(uint64_t *)(frame + 0x40) = 0x28ff;  /* 0x10154ff34 */
    *(uint64_t *)(frame + 0x34) = 0x10200e6d0;  /* 0x10154ff40 */
    *(uint64_t *)(frame + 0x24) = 0x10200e6e0;  /* 0x10154ff4c */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10154ff50 */
    *(uint64_t *)(frame + 0x10) = 0x28fd;  /* 0x10154ff58 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10154ff5c */
    *(uint64_t *)(frame + 0x0) = 0x2900;  /* 0x10154ff64 */
    if (((*(uint32_t *)(0x1020f5d70)) == 0x0 ) goto L_10154ff70;  /* 0x10154ff6c */
    goto L_10155016c;  /* 0x10154ff6c */
    *(uint64_t *)(frame + 0x60) = ((0x4012e02 | ~ 0xffffffff8268a655) & ~ 0x6ab8d0fc * 0xb0e9316 != 0x81d2c610 ? 1 : 0);  /* 0x10154ffbc */
    if (((0x4012e02 | ~ 0xffffffff8268a655) & ~ 0x6ab8d0fc * 0xb0e9316 != 0x81d2c610 ) goto L_101550070;  /* 0x10154ffdc */
    goto L_10154ffe0;  /* 0x10154ffdc */
    *(uint8_t *)(0x101fd33c1) = 0x76;  /* 0x10154ffec */
    *(uint8_t *)(0x101fd33c1 + 0x1) = 0x65;  /* 0x10154fffc */
    *(uint8_t *)(0x101fd33c1 + 0x2) = 0xffffffffffffffef;  /* 0x101550010 */
    *(uint8_t *)(0x101fd33c1 + 0x3) = 0x74;  /* 0x101550020 */
    *(uint8_t *)(0x101fd33c1 + 0x4) = 0x6f;  /* 0x101550030 */
    *(uint8_t *)(0x101fd33c1 + 0x5) = 0x81 | (0x6c & ~ 0xe1);  /* 0x101550050 */
    *(uint8_t *)(0x101fd33c1 + 0x6) = 0xaa;  /* 0x10155006c */
    /* 0x101550098: umull x11, w11, w12 */
    *(uint8_t *)(0x101fd33c1) = 0x76;  /* 0x1015500c8 */
    *(uint8_t *)(0x101fd33c1 + 0x1) = (0xb1 | ~ 0x2b) & 0x6f;  /* 0x1015500e4 */
    *(uint8_t *)(0x101fd33c1 + 0x2) = 0xffffffffffffffef;  /* 0x1015500f8 */
    *(uint8_t *)(0x101fd33c1 + 0x3) = 0x7e;  /* 0x101550110 */
    *(uint8_t *)(0x101fd33c1 + 0x4) = 0x6f;  /* 0x101550120 */
    *(uint8_t *)(0x101fd33c1 + 0x5) = (0x6c | ~ 0xe1) & 0xf3;  /* 0x10155013c */
    *(uint8_t *)(0x101fd33c1 + 0x6) = 0xaa;  /* 0x101550154 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x101550158 */
    goto L_10155016c;  /* dispatch[0] */  /* 0x101550168 */
    uint64_t v9_1a8 = (0x7ab121ec & ~ 0xfa15ba1b) | (0xfa15ba1b & ~ 0x7ab121ec) ^ (0x7ab121ec & ~ 0xd3c7296f) | (0xd3c7296f & ~ 0x7ab121ec) + 0xe96d1779;  /* 0x1015501a8 */
    *(uint64_t *)(frame + 0x30) = ((v9_1a8 | 0x97dd6fa8) + 0xbb47d85e < 0xbfa83d1f ? 1 : 0);  /* 0x1015501d4 */
    if (((v9_1a8 | 0x97dd6fa8) + 0xbb47d85e < 0xbfa83d1f ) goto L_1015501e8;  /* 0x1015501e4 */
    goto L_1015501e8;  /* 0x1015501e4 */
    *(uint64_t *)(0x1020f5d70) = 0x1;  /* 0x1015501ec */
    uint64_t t_1f8 = sub_100e73e30(0x101fd33c1, a1, a2, a3, a4, a5);  /* 0x1015501f8 */
}
