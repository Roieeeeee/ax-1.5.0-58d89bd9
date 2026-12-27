// C / non-method helpers around 0x100c40000 (43 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100c43d44..0x100c47afc (3950 insns) ----
uint64_t sub_100c43d44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t r_4e88;
    uint64_t r_55dc;
    uint64_t r_5a90;
    uint64_t r_5e50;
    uint64_t r_65c8;
    uint64_t r_6a48;
    uint64_t t_49b0;
    uint64_t t_4a08;
    uint64_t t_4f78;
    uint64_t t_4f80;
    uint64_t t_510c;
    uint64_t t_5114;
    uint64_t t_5870;
    uint64_t t_5948;
    uint64_t t_5950;
    uint64_t t_5a98;
    uint64_t t_5e58;
    uint64_t t_64e4;
    uint64_t t_64ec;
    uint64_t t_6d7c;
    uint64_t t_6d84;
    uint64_t t_6f44;
    uint64_t t_6f4c;
    uint64_t t_7364;
    uint64_t v0_7344;
    uint64_t v10_51dc;
    uint64_t v10_5ce4;
    uint64_t v10_5cf4;
    uint64_t v10_5d34;
    uint64_t v10_68f4;
    uint64_t v10_6ab8;
    uint64_t v11_4d3c;
    uint64_t v11_565c;
    uint64_t v11_5bf4;
    uint64_t v12_583c;
    uint64_t v12_5f1c;
    uint64_t v12_7ac4;
    uint64_t v12_7af0;
    uint64_t v14_50f4;
    uint64_t v14_5264;
    uint64_t v14_5334;
    uint64_t v14_5b58;
    uint64_t v14_5c98;
    uint64_t v14_60a0;
    uint64_t v14_65a0;
    uint64_t v14_6740;
    uint64_t v14_6ff0;
    uint64_t v14_7014;
    uint64_t v14_70e8;
    uint64_t v14_7658;
    uint64_t v14_79b0;
    uint64_t v15_6094;
    uint64_t v15_6e44;
    uint64_t v15_764c;
    uint64_t v16_7320;
    uint64_t v24_58fc;
    uint64_t v27_7754;
    uint64_t v8_4b6c;
    uint64_t v8_4ecc;
    uint64_t v8_51e8;
    uint64_t v8_53c4;
    uint64_t v8_5404;
    uint64_t v8_5444;
    uint64_t v8_548c;
    uint64_t v8_5a14;
    uint64_t v8_5f78;
    uint64_t v8_610c;
    uint64_t v8_6234;
    uint64_t v8_6458;
    uint64_t v8_67f8;
    uint64_t v8_685c;
    uint64_t v8_68a4;
    uint64_t v8_68f8;
    uint64_t v8_6930;
    uint64_t v8_6cb8;
    uint64_t v8_6d60;
    uint64_t v8_73e8;
    uint64_t v8_7598;
    uint64_t v8_7700;
    uint64_t v8_79fc;
    uint64_t v8_7a40;
    uint64_t v8_7a98;
    uint64_t v9_3dd0;
    uint64_t v9_4fec;
    uint64_t v9_5188;
    uint64_t v9_6684;
    uint64_t v9_79f8;
L_100c43d44:;
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf40) = 0x101d54fb0;  /* 0x100c43d84 */
    uint64_t v9_3dd0 = (0x89c0eb1f & ~ (0x7ca56825 / 0xebd75bd0)) | (0x7ca56825 / 0xebd75bd0) & ~ 0x89c0eb1f ^ 0x5729a70d * 0x1682ca5d | 0x448d2072;  /* 0x100c43dd0 */
    *(uint64_t *)(frame + 0x90) = (v9_3dd0 < 0x4958694c ? 1 : 0);  /* 0x100c43de8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf30) = 0x101d54fc0;  /* 0x100c43df4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf20) = 0x101d51230;  /* 0x100c43e00 */
    *(uint64_t *)(frame + 0x70) = 0x32c;  /* 0x100c43e08 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf10) = 0x101d51230;  /* 0x100c43e0c */
    *(uint64_t *)(frame + 0x60) = 0x32d;  /* 0x100c43e14 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf00) = 0x101d54fd0;  /* 0x100c43e20 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xef0) = 0x101d54fe0;  /* 0x100c43e2c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xee0) = 0x101d54ff0;  /* 0x100c43e38 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xed0) = 0x101d51230;  /* 0x100c43e3c */
    *(uint64_t *)(frame + 0x20) = 0x331;  /* 0x100c43e44 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xec0) = 0x101d55000;  /* 0x100c43e50 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xeb0) = 0x101d55010;  /* 0x100c43e5c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xea0) = 0x101d51230;  /* 0x100c43e60 */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x334;  /* 0x100c43e68 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe90) = 0x101d55020;  /* 0x100c43e74 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe80) = 0x101d55030;  /* 0x100c43e80 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe70) = 0x101d51230;  /* 0x100c43e84 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = 0x338;  /* 0x100c43e8c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe60) = 0x101d55040;  /* 0x100c43e98 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe50) = 0x101d55050;  /* 0x100c43ea4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe40) = 0x101d55060;  /* 0x100c43eb0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe30) = 0x101d55070;  /* 0x100c43ebc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe20) = 0x101d51230;  /* 0x100c43ec0 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x33e;  /* 0x100c43ed0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe10) = 0x101d55080;  /* 0x100c43edc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe00) = 0x101d55090;  /* 0x100c43ee8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdf0) = 0x101d51230;  /* 0x100c43eec */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x342;  /* 0x100c43ef4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xde0) = 0x101d51230;  /* 0x100c43ef8 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x343;  /* 0x100c43f00 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdd0) = 0x101d550a0;  /* 0x100c43f0c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdc0) = 0x101d550b0;  /* 0x100c43f18 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdb0) = 0x101d550c0;  /* 0x100c43f24 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xda0) = 0x101d550d0;  /* 0x100c43f30 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd90) = 0x101d51230;  /* 0x100c43f34 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x349;  /* 0x100c43f3c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd80) = 0x101d550e0;  /* 0x100c43f48 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd70) = 0x101d550f0;  /* 0x100c43f54 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd60) = 0x101d55100;  /* 0x100c43f60 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd50) = 0x101d55110;  /* 0x100c43f6c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd40) = 0x101d55120;  /* 0x100c43f78 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd30) = 0x101d55130;  /* 0x100c43f84 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd20) = 0x101d55140;  /* 0x100c43f90 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd10) = 0x101d51230;  /* 0x100c43f94 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x352;  /* 0x100c43f9c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd00) = 0x101d55150;  /* 0x100c43fa8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcf0) = 0x101d55160;  /* 0x100c43fb4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xce0) = 0x101d55170;  /* 0x100c43fc0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcd0) = 0x101d51230;  /* 0x100c43fc4 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x357;  /* 0x100c43fcc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcc0) = 0x101d55180;  /* 0x100c43fd8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcb0) = 0x101d55190;  /* 0x100c43fe4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xca0) = 0x101d551a0;  /* 0x100c43ff0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc90) = 0x101d51230;  /* 0x100c43ff4 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x35b;  /* 0x100c43ffc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc80) = 0x101d551b0;  /* 0x100c44008 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc70) = 0x101d551c0;  /* 0x100c44014 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc60) = 0x101d51230;  /* 0x100c44018 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x3fb;  /* 0x100c44020 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc50) = 0x101d51230;  /* 0x100c44024 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x35f;  /* 0x100c4402c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc40) = 0x101d51230;  /* 0x100c44030 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0x3f8;  /* 0x100c44038 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc30) = 0x101d51230;  /* 0x100c4403c */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x361;  /* 0x100c44044 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc20) = 0x101d551d0;  /* 0x100c44050 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc10) = 0x101d551e0;  /* 0x100c4405c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc00) = 0x101d51230;  /* 0x100c44060 */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x3f7;  /* 0x100c44068 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbf0) = 0x101d51230;  /* 0x100c4406c */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x365;  /* 0x100c44074 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbe0) = 0x101d551f0;  /* 0x100c44080 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbd0) = 0x101d55200;  /* 0x100c4408c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbc0) = 0x101d51230;  /* 0x100c44090 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x3f6;  /* 0x100c44098 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbb0) = 0x101d55210;  /* 0x100c440a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xba0) = 0x101d55220;  /* 0x100c440b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb90) = 0x101d51230;  /* 0x100c440b4 */
    *(uint64_t *)((sp - 0x1) + 0xc5c) = 0x36b;  /* 0x100c440bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb80) = 0x101d55230;  /* 0x100c440c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb70) = 0x101d55240;  /* 0x100c440d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb60) = 0x101d51230;  /* 0x100c440d8 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x36e;  /* 0x100c440e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb50) = 0x101d55250;  /* 0x100c440ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb40) = 0x101d55260;  /* 0x100c440f8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb30) = 0x101d55270;  /* 0x100c44104 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb20) = 0x101d55280;  /* 0x100c44110 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb10) = 0x101d51230;  /* 0x100c44114 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = 0x374;  /* 0x100c4411c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb00) = 0x101d55290;  /* 0x100c44128 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xaf0) = 0x101d552a0;  /* 0x100c44134 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xae0) = 0x101d51230;  /* 0x100c44138 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x377;  /* 0x100c44140 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0) = 0x101d552b0;  /* 0x100c4414c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xac0) = 0x101d51230;  /* 0x100c44150 */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = 0x379;  /* 0x100c44158 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xab0) = 0x101d552c0;  /* 0x100c44164 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xaa0) = 0x101d552d0;  /* 0x100c44170 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa90) = 0x101d51230;  /* 0x100c44174 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x3f6;  /* 0x100c44178 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa80) = 0x101d552e0;  /* 0x100c44184 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa70) = 0x101d552f0;  /* 0x100c44190 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa60) = 0x101d51230;  /* 0x100c44194 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x37f;  /* 0x100c4419c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa50) = 0x101d55300;  /* 0x100c441a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa40) = 0x101d55310;  /* 0x100c441b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa30) = 0x101d55320;  /* 0x100c441c0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa20) = 0x101d55330;  /* 0x100c441cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa10) = 0x101d51230;  /* 0x100c441d0 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x385;  /* 0x100c441d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa00) = 0x101d55340;  /* 0x100c441e4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9f0) = 0x101d55350;  /* 0x100c441f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9e0) = 0x101d55360;  /* 0x100c441fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9d0) = 0x101d55370;  /* 0x100c44208 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9c0) = 0x101d55380;  /* 0x100c44214 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9b0) = 0x101d55390;  /* 0x100c44220 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9a0) = 0x101d51230;  /* 0x100c44224 */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x38e;  /* 0x100c4422c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x990) = 0x101d51230;  /* 0x100c44230 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x38f;  /* 0x100c44238 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x980) = 0x101d553a0;  /* 0x100c44244 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x970) = 0x101d51230;  /* 0x100c44248 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x391;  /* 0x100c44250 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x960) = 0x101d553b0;  /* 0x100c4425c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x950) = 0x101d553c0;  /* 0x100c44268 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x940) = 0x101d51230;  /* 0x100c4426c */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = 0x3f3;  /* 0x100c44274 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x930) = 0x101d51230;  /* 0x100c44278 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x395;  /* 0x100c44280 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x920) = 0x101d51230;  /* 0x100c44284 */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x3f0;  /* 0x100c4428c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x910) = 0x101d553d0;  /* 0x100c44298 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x900) = 0x101d553e0;  /* 0x100c442a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8f0) = 0x101d51230;  /* 0x100c442a8 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x39a;  /* 0x100c442b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8e0) = 0x101d553f0;  /* 0x100c442bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8d0) = 0x101d55400;  /* 0x100c442c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8c0) = 0x101d51230;  /* 0x100c442cc */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x39d;  /* 0x100c442d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8b0) = 0x101d55410;  /* 0x100c442e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8a0) = 0x101d55420;  /* 0x100c442ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x890) = 0x101d55430;  /* 0x100c442f8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x880) = 0x101d51230;  /* 0x100c442fc */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x3a1;  /* 0x100c44304 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x870) = 0x101d55440;  /* 0x100c44310 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x860) = 0x101d55450;  /* 0x100c4431c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x850) = 0x101d51230;  /* 0x100c44320 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x3ed;  /* 0x100c44328 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x840) = 0x101d51230;  /* 0x100c4432c */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x3a5;  /* 0x100c44334 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x830) = 0x101d55460;  /* 0x100c44340 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x820) = 0x101d55470;  /* 0x100c4434c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x810) = 0x101d51230;  /* 0x100c44350 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x3a8;  /* 0x100c44358 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x800) = 0x101d55480;  /* 0x100c44364 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7f0) = 0x101d55490;  /* 0x100c44370 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7e0) = 0x101d51230;  /* 0x100c44374 */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x3ac;  /* 0x100c4437c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7d0) = 0x101d51230;  /* 0x100c44380 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x3ad;  /* 0x100c44388 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7c0) = 0x101d554a0;  /* 0x100c44394 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7b0) = 0x101d554b0;  /* 0x100c443a0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7a0) = 0x101d554c0;  /* 0x100c443ac */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x790) = 0x101d554d0;  /* 0x100c443b8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x780) = 0x101d51230;  /* 0x100c443bc */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x3b3;  /* 0x100c443c4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x770) = 0x101d554e0;  /* 0x100c443d0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x760) = 0x101d554f0;  /* 0x100c443dc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x750) = 0x101d51230;  /* 0x100c443e0 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x3b6;  /* 0x100c443e8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x740) = 0x101d55500;  /* 0x100c443f4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x730) = 0x101d55510;  /* 0x100c44400 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x720) = 0x101d51230;  /* 0x100c44404 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x3ba;  /* 0x100c4440c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x710) = 0x101d51230;  /* 0x100c44410 */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = 0x3bb;  /* 0x100c44418 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x700) = 0x101d55520;  /* 0x100c44424 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6f0) = 0x101d55530;  /* 0x100c44430 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6e0) = 0x101d51230;  /* 0x100c44434 */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x3bf;  /* 0x100c4443c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6d0) = 0x101d55540;  /* 0x100c44448 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6c0) = 0x101d55550;  /* 0x100c44454 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6b0) = 0x101d51230;  /* 0x100c44458 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x3c2;  /* 0x100c44460 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6a0) = 0x101d51230;  /* 0x100c44464 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x3c3;  /* 0x100c4446c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x690) = 0x101d55560;  /* 0x100c44478 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x680) = 0x101d55570;  /* 0x100c44484 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x670) = 0x101d51230;  /* 0x100c44488 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x3c6;  /* 0x100c44490 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x660) = 0x101d51230;  /* 0x100c44494 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0x3c7;  /* 0x100c4449c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x650) = 0x101d55580;  /* 0x100c444a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x640) = 0x101d55590;  /* 0x100c444b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x630) = 0x101d51230;  /* 0x100c444b8 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0x3ca;  /* 0x100c444c0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x620) = 0x101d555a0;  /* 0x100c444cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x610) = 0x101d555b0;  /* 0x100c444d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x600) = 0x101d51230;  /* 0x100c444dc */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x3cd;  /* 0x100c444e4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5f0) = 0x101d555c0;  /* 0x100c444f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5e0) = 0x101d555d0;  /* 0x100c444fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5d0) = 0x101d51230;  /* 0x100c44500 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x3d0;  /* 0x100c44508 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5c0) = 0x101d555e0;  /* 0x100c44514 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0) = 0x101d555f0;  /* 0x100c44520 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5a0) = 0x101d51230;  /* 0x100c44524 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x3d3;  /* 0x100c4452c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x590) = 0x101d51230;  /* 0x100c44530 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x3d4;  /* 0x100c44538 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x580) = 0x101d51230;  /* 0x100c4453c */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x3d5;  /* 0x100c44544 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x570) = 0x101d55600;  /* 0x100c44550 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x560) = 0x101d55610;  /* 0x100c4455c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x550) = 0x101d51230;  /* 0x100c44560 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x3d8;  /* 0x100c44568 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x540) = 0x101d51230;  /* 0x100c4456c */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x3d9;  /* 0x100c44574 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x530) = 0x101d51230;  /* 0x100c44578 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x3da;  /* 0x100c44580 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x520) = 0x101d55620;  /* 0x100c4458c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x510) = 0x101d55630;  /* 0x100c44598 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x500) = 0x101d51230;  /* 0x100c4459c */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x3dd;  /* 0x100c445a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4f0) = 0x101d51230;  /* 0x100c445a8 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x3df;  /* 0x100c445b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0) = 0x101d51230;  /* 0x100c445b4 */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0x3ec;  /* 0x100c445bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4d0) = 0x101d51230;  /* 0x100c445c0 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x3e1;  /* 0x100c445c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4c0) = 0x101d55640;  /* 0x100c445d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4b0) = 0x101d55650;  /* 0x100c445e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4a0) = 0x101d51230;  /* 0x100c445e4 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x3eb;  /* 0x100c445ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x490) = 0x101d51230;  /* 0x100c445f0 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x3e5;  /* 0x100c445f8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x480) = 0x101d55660;  /* 0x100c44604 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x470) = 0x101d55670;  /* 0x100c44610 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x460) = 0x101d51230;  /* 0x100c44614 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x3e8;  /* 0x100c4461c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x450) = 0x101d55680;  /* 0x100c44628 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x440) = 0x101d55690;  /* 0x100c44634 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x430) = 0x101d51230;  /* 0x100c44638 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x3eb;  /* 0x100c4463c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x420) = 0x101d51230;  /* 0x100c44640 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x3ec;  /* 0x100c44644 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x410) = 0x101d51230;  /* 0x100c44648 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x3ed;  /* 0x100c4464c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x400) = 0x101d556a0;  /* 0x100c44658 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3f0) = 0x101d556b0;  /* 0x100c44664 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3e0) = 0x101d51230;  /* 0x100c44668 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x3f0;  /* 0x100c44674 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3d0) = 0x101d556c0;  /* 0x100c44678 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3c0) = 0x101d556d0;  /* 0x100c44684 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3b0) = 0x101d51230;  /* 0x100c44688 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x3f3;  /* 0x100c4468c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3a0) = 0x101d556e0;  /* 0x100c44698 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x390) = 0x101d556f0;  /* 0x100c446a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x380) = 0x101d51230;  /* 0x100c446a8 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x3f6;  /* 0x100c446ac */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x370) = 0x101d51230;  /* 0x100c446b0 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x3f7;  /* 0x100c446b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x360) = 0x101d51230;  /* 0x100c446b8 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x3f8;  /* 0x100c446bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x350) = 0x101d55700;  /* 0x100c446c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x340) = 0x101d55710;  /* 0x100c446d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x330) = 0x101d51230;  /* 0x100c446d8 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x3fb;  /* 0x100c446dc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x320) = 0x101d55720;  /* 0x100c446e8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x310) = 0x101d55730;  /* 0x100c446f4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x300) = 0x101d51230;  /* 0x100c446f8 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x32a;  /* 0x100c44700 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x2f0) = 0x101d51230;  /* 0x100c44704 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x32e;  /* 0x100c4470c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x2e0) = 0x101d51230;  /* 0x100c44710 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x332;  /* 0x100c44718 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x2d0) = 0x101d51230;  /* 0x100c4471c */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x336;  /* 0x100c44724 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x2c0) = 0x101d51230;  /* 0x100c44728 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x339;  /* 0x100c44730 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x2b0) = 0x101d51230;  /* 0x100c44734 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x33c;  /* 0x100c4473c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x2a0) = 0x101d51230;  /* 0x100c44740 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x33f;  /* 0x100c44748 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x290) = 0x101d51230;  /* 0x100c4474c */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x344;  /* 0x100c44754 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x280) = 0x101d51230;  /* 0x100c44758 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x347;  /* 0x100c44760 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x270) = 0x101d51230;  /* 0x100c44764 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x34a;  /* 0x100c4476c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x260) = 0x101d51230;  /* 0x100c44770 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x34d;  /* 0x100c44778 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x250) = 0x101d51230;  /* 0x100c4477c */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x350;  /* 0x100c44784 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x240) = 0x101d51230;  /* 0x100c44788 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x355;  /* 0x100c44790 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x230) = 0x101d51230;  /* 0x100c44794 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x358;  /* 0x100c4479c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x220) = 0x101d51230;  /* 0x100c447a0 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x35c;  /* 0x100c447a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x210) = 0x101d51230;  /* 0x100c447ac */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x362;  /* 0x100c447b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x200) = 0x101d51230;  /* 0x100c447b8 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x366;  /* 0x100c447c0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1f0) = 0x101d51230;  /* 0x100c447c4 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x369;  /* 0x100c447cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1e0) = 0x101d51230;  /* 0x100c447d0 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x36c;  /* 0x100c447d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1d0) = 0x101d51230;  /* 0x100c447dc */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x36f;  /* 0x100c447e4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1c0) = 0x101d51230;  /* 0x100c447e8 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x372;  /* 0x100c447f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1b0) = 0x101d51230;  /* 0x100c447f4 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x375;  /* 0x100c447fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1a0) = 0x101d51230;  /* 0x100c44800 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x37a;  /* 0x100c44808 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x190) = 0x101d51230;  /* 0x100c4480c */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x37d;  /* 0x100c44814 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x180) = 0x101d51230;  /* 0x100c44818 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x380;  /* 0x100c44820 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x170) = 0x101d51230;  /* 0x100c44824 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x383;  /* 0x100c4482c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x160) = 0x101d51230;  /* 0x100c44830 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x386;  /* 0x100c44838 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x150) = 0x101d51230;  /* 0x100c4483c */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x389;  /* 0x100c44844 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x140) = 0x101d51230;  /* 0x100c44848 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x38c;  /* 0x100c44850 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x130) = 0x101d51230;  /* 0x100c44854 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x392;  /* 0x100c4485c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x120) = 0x101d51230;  /* 0x100c44860 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x397;  /* 0x100c44868 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x110) = 0x101d51230;  /* 0x100c4486c */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x39b;  /* 0x100c44874 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x100) = 0x101d51230;  /* 0x100c44878 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x39e;  /* 0x100c44880 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf0) = 0x101d51230;  /* 0x100c44884 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x3a2;  /* 0x100c4488c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe0) = 0x101d51230;  /* 0x100c44890 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x3a6;  /* 0x100c44898 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd0) = 0x101d51230;  /* 0x100c4489c */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x3aa;  /* 0x100c448a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc0) = 0x101d51230;  /* 0x100c448a8 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x3ae;  /* 0x100c448b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb0) = 0x101d51230;  /* 0x100c448b4 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x3b1;  /* 0x100c448bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa0) = 0x101d51230;  /* 0x100c448c0 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x3b4;  /* 0x100c448c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x90) = 0x101d51230;  /* 0x100c448cc */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x3b7;  /* 0x100c448d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x80) = 0x101d51230;  /* 0x100c448d8 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x3bc;  /* 0x100c448e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x70) = 0x101d51230;  /* 0x100c448e4 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x3c0;  /* 0x100c448ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x60) = 0x101d51230;  /* 0x100c448f0 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x3c4;  /* 0x100c448f8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x50) = 0x101d51230;  /* 0x100c448fc */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x3c8;  /* 0x100c44904 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x40) = 0x101d51230;  /* 0x100c44908 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x3cb;  /* 0x100c44910 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x30) = 0x101d51230;  /* 0x100c44914 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x3ce;  /* 0x100c4491c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x20) = 0x101d51230;  /* 0x100c44920 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x3d1;  /* 0x100c44928 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10) = 0x101d51230;  /* 0x100c4492c */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x3d6;  /* 0x100c44934 */
    *(uint64_t *)((sp - 0x1) + 0xd0) = 0x101d51230;  /* 0x100c44938 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x3db;  /* 0x100c44940 */
    *(uint64_t *)((sp - 0x1) + 0xc0) = 0x101d51230;  /* 0x100c44944 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x3e2;  /* 0x100c4494c */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101d51230;  /* 0x100c44950 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x3e6;  /* 0x100c44958 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101d51230;  /* 0x100c4495c */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x3e9;  /* 0x100c44964 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101d51230;  /* 0x100c44968 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x3ee;  /* 0x100c44970 */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101d51230;  /* 0x100c44974 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x3f1;  /* 0x100c4497c */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101d51230;  /* 0x100c44980 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x3f4;  /* 0x100c44988 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101d51230;  /* 0x100c4498c */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x3f9;  /* 0x100c44994 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101d51230;  /* 0x100c44998 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x3fc;  /* 0x100c449a0 */
    if ((v9_3dd0 < 0x4958694c ) goto L_100c449ac;  /* 0x100c449a8 */
    goto L_100c449bc;  /* 0x100c449a8 */
    uint64_t t_49b0 = (uint64_t)_objc_retain(a0);  /* 0x100c449b0 */
    _objc_retain(a1);  /* 0x100c449b8 */
    uint64_t t_4a08 = (uint64_t)_objc_retain(a0);  /* 0x100c44a08 */
    _objc_retain(a1);  /* 0x100c44a10 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100c44a14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf30)) + 0x1));  /* unresolved indirect jump */  /* 0x100c44a24 */
    *(uint64_t *)(frame + 0x50) = ((0x1230a9c | ~ (0xd76efff7 & ~ 0xad88b257)) & 0x51e70adc < 0x399d2883 ? 1 : 0);  /* 0x100c44a84 */
    /* 0x100c44ab0: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100c44ae4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xef0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c44af4 */
    *(uint64_t *)(frame + 0x30) = (a2 == 0x0 ? 1 : 0);  /* 0x100c44b00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xee0)) + (a2 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c44b10 */
    *(uint64_t *)(a2) = 0;  /* 0x100c44b18 */
    _objc_release(*(uint64_t *)(a2));  /* 0x100c44b1c */
    *(uint64_t *)(a2) = 0;  /* 0x100c44b28 */
    _objc_release(*(uint64_t *)(a2 + 0x8));  /* 0x100c44b2c */
    uint64_t v8_4b6c = (0xe850d426 & ~ 0x3ac21fda) - (0x3ac21fda & ~ 0xe850d426) + 0xad7fecd5 - (0xe850d426 & ~ 0x3ac21fda) - (0x3ac21fda & ~ 0xe850d426) & 0xad7fecd5;  /* 0x100c44b6c */
    *(uint64_t *)(frame + 0x10) = ((v8_4b6c | ~ 0xa3ae1caa) != 0x82b871d0 ? 1 : 0);  /* 0x100c44b90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xec0)) + ((v8_4b6c | ~ 0xa3ae1caa) != 0x82b871d0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c44ba0 */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x1;  /* 0x100c44bac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa80)) + 0x8));  /* unresolved indirect jump */  /* 0x100c44bbc */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0;  /* 0x100c44bc8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa70)));  /* unresolved indirect jump */  /* 0x100c44bd8 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = 0x0;  /* 0x100c44c54 */
    /* 0x100c44c88: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x0;  /* 0x100c44cb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa40)) + 0x0));  /* unresolved indirect jump */  /* 0x100c44cc4 */
    _objc_alloc(0x4008000000000214, 0x101d55690, a2);  /* 0x100c44cc8 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = ((0x2d06aee6 & ~ 0xb1c9564c) | (0xb1c9564c & ~ 0x2d06aee6) < 0x7c495b49 ? 1 : 0);  /* 0x100c44d34 */
    uint64_t v11_4d3c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa30)) + ((0x2d06aee6 & ~ 0xb1c9564c) | (0xb1c9564c & ~ 0x2d06aee6) < 0x7c495b49 ? 1 : 0));  /* 0x100c44d3c */
    goto *(v11_4d3c);  /* unresolved indirect jump */  /* 0x100c44d44 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = ((0x8e690960 & ~ 0x8de061a0) != 0x1b7db30 ? 1 : 0);  /* 0x100c44d84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa20)) + ((0x8e690960 & ~ 0x8de061a0) != 0x1b7db30 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c44d94 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x0;  /* 0x100c44e1c */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x1;  /* 0x100c44e6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c44e7c */
    id r_4e88 = [0 initWithData:*(uint64_t *)((sp - 0x1) + 0x30) encoding:0x4];  /* 0x100c44e88 */
    *(uint64_t *)((sp - 0x1) + 0x20) = r_4e88;  /* 0x100c44e8c */
    /* 0x100c44eb4: umull x8, w8, w9 */
    uint64_t v8_4ecc = (0x33f9a924 | ~ 0xd9b9494d + 0xd9b9494d) + 0x1 >> 0x3d & ~ 0x87bc4266 - (0x87bc4266 & ~ (0x33f9a924 | ~ 0xd9b9494d + 0xd9b9494d) + 0x1 >> 0x3d);  /* 0x100c44ecc */
    /* 0x100c44ed8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = ((v8_4ecc >> 0x3f) != 0x73925043 ? 1 : 0);  /* 0x100c44ef0 */
    /* 0x100c44f48: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x0;  /* 0x100c44f58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c44f68 */
    uint64_t t_4f78 = sub_100c379a4(*(uint64_t *)((sp - 0x1) + 0x20), 0x750bb08b, 0x1, 0x4, a4, a5);  /* 0x100c44f78 */
    uint64_t t_4f80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f78);  /* 0x100c44f80 */
    *(uint64_t *)((sp - 0x1) + 0x28) = t_4f80;  /* 0x100c44f84 */
    uint64_t v9_4fec = (0x2d22220e & ~ 0x7dfb99ff) | (0x7dfb99ff & ~ 0x2d22220e) ^ 0xd1c12482 | ~ (0x7dfb99ff | ~ 0xfefd0694) ^ 0x50c002a7 & 0xf1e126a7;  /* 0x100c44fec */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = (v9_4fec > 0xf464d987 ? 1 : 0);  /* 0x100c45000 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x0;  /* 0x100c45014 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c45024 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c45034 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x980)) + ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c45044 */
    /* 0x100c45078: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x1;  /* 0x100c4509c */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = ((0x45643807 & ~ 0x90afe051 - 0x45643807 + 0xd5cbd856) ^ 0xc2023205 | 0x2d99c938 == 0xcd5f87a0 ? 1 : 0);  /* 0x100c450ec */
    uint64_t v14_50f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x900)) + ((0x45643807 & ~ 0x90afe051 - 0x45643807 + 0xd5cbd856) ^ 0xc2023205 | 0x2d99c938 == 0xcd5f87a0 ? 1 : 0));  /* 0x100c450f4 */
    goto *(v14_50f4);  /* unresolved indirect jump */  /* 0x100c450fc */
    uint64_t t_510c = sub_100c3f920(0x750bb08b, 0x1, a1, 0x4, a4, a5);  /* 0x100c4510c */
    uint64_t t_5114 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_510c);  /* 0x100c45114 */
    *(uint64_t *)((sp - 0x1) + 0x18) = t_5114;  /* 0x100c45118 */
    /* 0x100c4515c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = ((0x3e6f78cd & ~ (0x3c6e78cd & ~ 0x22270048)) ^ 0x41ac80e2 >> 0x1 >> 0x3e + 0x2cb6c81f < 0x61104e7a ? 1 : 0);  /* 0x100c45180 */
    uint64_t v9_5188 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8e0)) + ((0x3e6f78cd & ~ (0x3c6e78cd & ~ 0x22270048)) ^ 0x41ac80e2 >> 0x1 >> 0x3e + 0x2cb6c81f < 0x61104e7a ? 1 : 0));  /* 0x100c45188 */
    goto *(v9_5188);  /* unresolved indirect jump */  /* 0x100c45190 */
    *(uint64_t *)((sp - 0x1) + 0x40) = t_5114;  /* 0x100c45198 */
    uint64_t v10_51dc = (0x9ad88974 | ~ 0x45744df9) + (0x643cb85d & ~ (0x9ad88974 | ~ 0x45744df9) - 0x643cb85d) & ~ 0x884d286f * (0x884d286f & ~ (0x9ad88974 | ~ 0x45744df9) + (0x643cb85d & ~ (0x9ad88974 | ~ 0x45744df9) - 0x643cb85d));  /* 0x100c451dc */
    uint64_t v8_51e8 = (0x9ad88974 | ~ 0x45744df9) + (0x643cb85d & ~ (0x9ad88974 | ~ 0x45744df9) - 0x643cb85d) | 0x884d286f madd (0x9ad88974 | ~ 0x45744df9) + (0x643cb85d & ~ (0x9ad88974 | ~ 0x45744df9) - 0x643cb85d) & 0x884d286f;  /* 0x100c451e8 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = ((v8_51e8 & 0xadd9c350) < 0x9bc12687 ? 1 : 0);  /* 0x100c45208 */
    /* 0x100c4524c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = ((0xf5eeb4c & ~ 0xcfac3fa3) ^ 0xebdfd52e + 0xb4df03aa >> 0x3c < 0xea8988cd ? 1 : 0);  /* 0x100c4525c */
    uint64_t v14_5264 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x860)) + ((0xf5eeb4c & ~ 0xcfac3fa3) ^ 0xebdfd52e + 0xb4df03aa >> 0x3c < 0xea8988cd ? 1 : 0));  /* 0x100c45264 */
    goto *(v14_5264);  /* unresolved indirect jump */  /* 0x100c4526c */
    goto L_100c45354;  /* 0x100c45270 */
L_100c45274:;
    *(uint64_t *)((sp - 0x1) + 0x40) = t_5114;  /* 0x100c45278 */
    goto L_100c45450;  /* 0x100c4527c */
L_100c45280:;
    *(uint64_t *)((sp - 0x1) + 0x40) = t_5114;  /* 0x100c45284 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x0;  /* 0x100c452d8 */
    /* 0x100c45328: umull x15, w14, w12 */
    uint64_t v14_5334 = (0xbda8dd0de27df50 | ~ 0x1fb7071b) * (0xbda8dd0de27df50 & ~ 0x1fb7071b) >> 0x20 + (0xbda8dd0de27df50 | ~ 0x1fb7071b) * (0xbda8dd0de27df50 & ~ 0x1fb7071b) >> 0x20 - 0xcc93345b88a43099;  /* 0x100c45334 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = (0x2e53bebf > v14_5334 ? 1 : 0);  /* 0x100c45340 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x950)) + (0x2e53bebf > v14_5334 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c45350 */
L_100c45354:;
    *(uint64_t *)((sp - 0x1) + 0x4cc) = ((0x77b3ed97 & ~ 0xab731679) - (0xab731679 & ~ 0x77b3ed97) < 0xb08cd00d ? 1 : 0);  /* 0x100c453bc */
    uint64_t v8_53c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x400)) + ((0x77b3ed97 & ~ 0xab731679) - (0xab731679 & ~ 0x77b3ed97) < 0xb08cd00d ? 1 : 0));  /* 0x100c453c4 */
    goto *(v8_53c4);  /* unresolved indirect jump */  /* 0x100c453cc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x100c453d4 */
    uint64_t v8_5404 = (0x7a0728c8 & ~ 0x97c23a7d) - (0x97c23a7d & ~ 0x7a0728c8) + 0xc998fea5 + (0xfeccc8db | ~ (0x7a0728c8 & ~ 0x97c23a7d) - (0x97c23a7d & ~ 0x7a0728c8) + 0xc998fea5);  /* 0x100c45404 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x100c45438 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = ((v8_5404 + 0x1) | 0x5ffc4181 madd (v8_5404 + 0x1) & 0x5ffc4181 > 0x20d434c ? 1 : 0);  /* 0x100c4543c */
    uint64_t v8_5444 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x3f0)) + ((v8_5404 + 0x1) | 0x5ffc4181 madd (v8_5404 + 0x1) & 0x5ffc4181 > 0x20d434c ? 1 : 0));  /* 0x100c45444 */
    goto *(v8_5444);  /* unresolved indirect jump */  /* 0x100c4544c */
L_100c45450:;
    uint64_t v8_548c = (0xae4b6e82 | ~ 0xc50ff76d) & 0xef4fffef + (0xae4b6e82 | ~ 0xc50ff76d) & 0xef4fffef ^ 0x1a0ffadb - (0xae4b6e82 | ~ 0xc50ff76d) & 0xef4fffef & ~ 0x1a0ffadb;  /* 0x100c4548c */
    *(uint64_t *)((sp - 0x1) + 0x49c) = ((v8_548c & 0x4040d11) < 0x531f2193 ? 1 : 0);  /* 0x100c454ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x3d0)) + ((v8_548c & 0x4040d11) < 0x531f2193 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c454bc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x100c454c4 */
    /* 0x100c454e4: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x100c45528 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x0;  /* 0x100c4552c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x3c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c4553c */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x1;  /* 0x100c455a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x3a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c455b4 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = (0 == 0x10 ? 1 : 0);  /* 0x100c455c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd00)) + (0 == 0x10 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c455d0 */
    id r_55dc = objc_msgSend(x28, 0xc9247da2);  /* 0x100c455dc */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = ((0x85373294dfd9de40 & ~ 0x5b78ea7a) << 0x1 - 0x8537329484a1343a != 0x9700dc0d ? 1 : 0);  /* 0x100c45654 */
    uint64_t v11_565c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xcf0)) + ((0x85373294dfd9de40 & ~ 0x5b78ea7a) << 0x1 - 0x8537329484a1343a != 0x9700dc0d ? 1 : 0));  /* 0x100c4565c */
    goto *(v11_565c);  /* unresolved indirect jump */  /* 0x100c4566c */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1;  /* 0x100c456a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xce0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c456b4 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1;  /* 0x100c456ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xce0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c456fc */
    /* 0x100c4574c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x1;  /* 0x100c45764 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x0;  /* 0x100c45794 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xcb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c457a4 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = (r_55dc == 0x20 ? 1 : 0);  /* 0x100c457b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xca0)) + (r_55dc == 0x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c457c0 */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = ((0xa517fba7 & ~ 0x8c3f31ec) | 0xa6acb7a6 - (0xa517fba7 & ~ 0x8c3f31ec) * 0x684f5c > 0x642cdb4b ? 1 : 0);  /* 0x100c45834 */
    uint64_t v12_583c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbb0)) + ((0xa517fba7 & ~ 0x8c3f31ec) | 0xa6acb7a6 - (0xa517fba7 & ~ 0x8c3f31ec) * 0x684f5c > 0x642cdb4b ? 1 : 0));  /* 0x100c4583c */
    goto *(v12_583c);  /* unresolved indirect jump */  /* 0x100c45844 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = ((*(uint64_t *)((sp - 0x1) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c45854 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x890)) + ((*(uint64_t *)((sp - 0x1) + 0x18)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c45864 */
    uint64_t t_5870 = (uint64_t)_objc_retain(*(uint64_t *)((sp - 0x1) + 0x18));  /* 0x100c45870 */
    *(uint64_t *)((sp - 0x1) + 0x38) = *(uint64_t *)(a2);  /* 0x100c45878 */
    *(uint64_t *)(a2) = t_5870;  /* 0x100c4587c */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0;  /* 0x100c45888 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x830)));  /* unresolved indirect jump */  /* 0x100c4589c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x100c458a4 */
    _objc_storeStrong(*(uint64_t *)((sp - 0x1) + 0x40), x28);  /* 0x100c458b0 */
    uint64_t v24_58fc = ((0xed65b846 & ~ (0x6163cc0b & ~ 0x1899a021) - (0x1899a021 & ~ 0x6163cc0b) * 0x77236c36 | ~ 0xe389b923) == 0xcf6dee57 ? 1 : 0);  /* 0x100c458fc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x100c45904 */
    _objc_storeStrong(*(uint64_t *)((sp - 0x1) + 0x40), x28);  /* 0x100c45910 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = v24_58fc;  /* 0x100c45914 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x820)) + v24_58fc));  /* unresolved indirect jump */  /* 0x100c45924 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x4008000000000214;  /* 0x100c45930 */
    uint64_t t_5948 = sub_100c3f680(0x1018e5778, 0x81, a1, 0x4, a4, a5);  /* 0x100c45948 */
    uint64_t t_5950 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5948);  /* 0x100c45950 */
    /* 0x100c45974: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = ((0xcdc8207f & ~ 0xffd64587) > 0x63d76afe ? 1 : 0);  /* 0x100c459a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x800)) + ((0xcdc8207f & ~ 0xffd64587) > 0x63d76afe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c459bc */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = ((0x2fcd4610 & ~ 0x9ce94189) - (0x9ce94189 & ~ 0x2fcd4610) & 0x30424201 + 0x5f691735 < 0x37770520 ? 1 : 0);  /* 0x100c45a0c */
    uint64_t v8_5a14 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7f0)) + ((0x2fcd4610 & ~ 0x9ce94189) - (0x9ce94189 & ~ 0x2fcd4610) & 0x30424201 + 0x5f691735 < 0x37770520 ? 1 : 0));  /* 0x100c45a14 */
    goto *(v8_5a14);  /* unresolved indirect jump */  /* 0x100c45a1c */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0;  /* 0x100c45a38 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x0;  /* 0x100c45a7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c45a8c */
    id r_5a90 = [0x400800000000021e date:a1];  /* 0x100c45a90 */
    uint64_t t_5a98 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5a90);  /* 0x100c45a98 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0x1;  /* 0x100c45af8 */
    /* 0x100c45b40: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = ((0x7fbdf7ef & ~ 0x2d38a607) ^ 0x9704b6d1 * 0xaddbb4e9 >> 0x3e < 0x577a3327 ? 1 : 0);  /* 0x100c45b50 */
    uint64_t v14_5b58 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x790)) + ((0x7fbdf7ef & ~ 0x2d38a607) ^ 0x9704b6d1 * 0xaddbb4e9 >> 0x3e < 0x577a3327 ? 1 : 0));  /* 0x100c45b58 */
    goto *(v14_5b58);  /* unresolved indirect jump */  /* 0x100c45b60 */
    /* 0x100c45b98: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = ((0x0 | ~ 0x98678278) & ~ (0x0 & ~ 0x98678278) > 0xcf7aa2e9 ? 1 : 0);  /* 0x100c45bec */
    uint64_t v11_5bf4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x770)) + ((0x0 | ~ 0x98678278) & ~ (0x0 & ~ 0x98678278) > 0xcf7aa2e9 ? 1 : 0));  /* 0x100c45bf4 */
    goto *(v11_5bf4);  /* unresolved indirect jump */  /* 0x100c45bfc */
    *(uint64_t *)((sp - 0x1) + 0x40) = t_5a98;  /* 0x100c45c00 */
    /* 0x100c45c2c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x0;  /* 0x100c45c50 */
    /* 0x100c45c88: umull x14, w14, w11 */
    uint64_t v14_5c98 = (0xe26ff620 & ~ 0x7d698ed2) - (0x7d698ed2 & ~ 0xe26ff620) >> 0x3f + 0x8092aff - (0x8092aff & (0xe26ff620 & ~ 0x7d698ed2) - (0x7d698ed2 & ~ 0xe26ff620) >> 0x3f);  /* 0x100c45c98 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = ((v14_5c98 & 0x223c2c1e) == 0x72e9a903 ? 1 : 0);  /* 0x100c45ca8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4b0)) + ((v14_5c98 & 0x223c2c1e) == 0x72e9a903 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c45cb8 */
    *(uint64_t *)((sp - 0x1) + 0x40) = t_5a98;  /* 0x100c45cbc */
    goto L_100c4781c;  /* 0x100c45cc0 */
L_100c45cc4:;
    *(uint64_t *)((sp - 0x1) + 0xb9c) = ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c45cd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c45ce0 */
    uint64_t v10_5ce4 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0))) + 0xd68);  /* 0x100c45ce4 */
    uint64_t v10_5cf4 = (v10_5ce4 & ~ (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0)) + 0xd6c))) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0)) + 0xd6c)) & ~ v10_5ce4;  /* 0x100c45cf4 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = ((v10_5cf4 * 0x24ed662d) & 0x374e2fd1 + 0x932b4122 < 0x79c81a9f ? 1 : 0);  /* 0x100c45d2c */
    uint64_t v10_5d34 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd20)) + ((v10_5cf4 * 0x24ed662d) & 0x374e2fd1 + 0x932b4122 < 0x79c81a9f ? 1 : 0));  /* 0x100c45d34 */
    goto *(v10_5d34);  /* unresolved indirect jump */  /* 0x100c45d3c */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x1;  /* 0x100c45d8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb70)) + 0x1));  /* unresolved indirect jump */  /* 0x100c45d9c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x0;  /* 0x100c45df4 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x1;  /* 0x100c45e30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb40)) + 0x1));  /* unresolved indirect jump */  /* 0x100c45e40 */
    id r_5e50 = [t_5a98 dataWithJSONObject:a0 options:0x0 error:0x0];  /* 0x100c45e50 */
    uint64_t t_5e58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5e50);  /* 0x100c45e58 */
    *(uint64_t *)((sp - 0x1) + 0x30) = t_5e58;  /* 0x100c45e5c */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x0;  /* 0x100c45ed8 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = ((0xda72cfaa & (0xc52f0f69 & ~ 0x76eaf784)) | (0xc52f0f69 & ~ 0x76eaf784) & ~ 0xda72cfaa != 0x9b60c574 ? 1 : 0);  /* 0x100c45f14 */
    uint64_t v12_5f1c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb20)) + ((0xda72cfaa & (0xc52f0f69 & ~ 0x76eaf784)) | (0xc52f0f69 & ~ 0x76eaf784) & ~ 0xda72cfaa != 0x9b60c574 ? 1 : 0));  /* 0x100c45f1c */
    goto *(v12_5f1c);  /* unresolved indirect jump */  /* 0x100c45f24 */
    /* 0x100c45f58: umull x8, w8, w9 */
    uint64_t v8_5f78 = ((0x7cb2e7c6 & ~ (0x28ff4267 / 0x22abd62c)) | (0x28ff4267 / 0x22abd62c) & ~ 0x7cb2e7c6 >> 0x3e + 0x9b7e2b73 > 0xc2fa8d24 ? 1 : 0);  /* 0x100c45f78 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = v8_5f78;  /* 0x100c45f7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb00)) + v8_5f78));  /* unresolved indirect jump */  /* 0x100c45f8c */
    /* 0x100c45fb8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = 0x0;  /* 0x100c45fdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xaf0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c45fec */
    *(uint64_t *)((sp - 0x1) + 0x40) = t_5e58;  /* 0x100c45ff4 */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x0;  /* 0x100c46058 */
    uint64_t v15_6094 = (0xbe1d9cf7 & ~ 0x39ee19e3) | 0xfd73221a & ~ (0xbe1d9cf7 & ~ 0x39ee19e3) ^ 0xfd73221a & ~ 0x80959154 * (0x80959154 & ~ (0xbe1d9cf7 & ~ 0x39ee19e3) | 0xfd73221a & ~ (0xbe1d9cf7 & ~ 0x39ee19e3) ^ 0xfd73221a);  /* 0x100c46094 */
    uint64_t v14_60a0 = (0xbe1d9cf7 & ~ 0x39ee19e3) | 0xfd73221a & ~ (0xbe1d9cf7 & ~ 0x39ee19e3) ^ 0xfd73221a | 0x80959154 madd (0xbe1d9cf7 & ~ 0x39ee19e3) | 0xfd73221a & ~ (0xbe1d9cf7 & ~ 0x39ee19e3) ^ 0xfd73221a & 0x80959154;  /* 0x100c460a0 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = (v14_60a0 > 0xd2a70e36 ? 1 : 0);  /* 0x100c460ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xaa0)) + (v14_60a0 > 0xd2a70e36 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c460bc */
    _objc_release(t_5950);  /* 0x100c460c4 */
    uint64_t v8_610c = (0x541f3f3e & ~ (0x21204491 | t_5950) madd (0x21204491 & t_5950)) | v24_58fc & ~ (0x541f3f3e & ~ (0x21204491 | t_5950) madd (0x21204491 & t_5950)) & v24_58fc;  /* 0x100c4610c */
    _objc_release(t_5950);  /* 0x100c46124 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = (v8_610c > 0x6219e25a ? 1 : 0);  /* 0x100c46128 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x680)) + (v8_610c > 0x6219e25a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c46138 */
    /* 0x100c46168: umull x8, w8, w9 */
    /* 0x100c46184: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x1;  /* 0x100c4619c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x650)) + 0x1));  /* unresolved indirect jump */  /* 0x100c461b0 */
    _objc_release(t_5950);  /* 0x100c461b8 */
    _objc_release(t_5950);  /* 0x100c46228 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = ((0x5b6b3c38472b7cbb & ~ 0xd641fa24) | ~ (0x5b6b3c38472b7cbb | ~ 0xd641fa24) * 0x9dcab75 < 0x32a55927 ? 1 : 0);  /* 0x100c4622c */
    uint64_t v8_6234 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x640)) + ((0x5b6b3c38472b7cbb & ~ 0xd641fa24) | ~ (0x5b6b3c38472b7cbb | ~ 0xd641fa24) * 0x9dcab75 < 0x32a55927 ? 1 : 0));  /* 0x100c46234 */
    goto *(v8_6234);  /* unresolved indirect jump */  /* 0x100c4623c */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = 0x0;  /* 0x100c462bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x620)) + 0x0));  /* unresolved indirect jump */  /* 0x100c462d0 */
    _objc_release(t_5950);  /* 0x100c462d8 */
    /* 0x100c46304: umull x8, w8, w9 */
    _objc_release(t_5950);  /* 0x100c46328 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = ((0x0 & ~ 0x31fbf1fd) < 0xb0b4dd96 ? 1 : 0);  /* 0x100c4632c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x610)) + ((0x0 & ~ 0x31fbf1fd) < 0xb0b4dd96 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4633c */
    /* 0x100c46378: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x0;  /* 0x100c4639c */
    /* 0x100c463d0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = ((0x5248883d | ~ 0x0 + 0x0) + 0x1 > 0xf37e8342 ? 1 : 0);  /* 0x100c463ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5e0)) + ((0x5248883d | ~ 0x0 + 0x0) + 0x1 > 0xf37e8342 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c463fc */
    /* 0x100c4642c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = ((0x69428d58 / 0xb771c63c) >> 0x3f | 0xaabdcb4c < 0x766bbfa2 ? 1 : 0);  /* 0x100c46450 */
    uint64_t v8_6458 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5c0)) + ((0x69428d58 / 0xb771c63c) >> 0x3f | 0xaabdcb4c < 0x766bbfa2 ? 1 : 0));  /* 0x100c46458 */
    goto *(v8_6458);  /* unresolved indirect jump */  /* 0x100c46464 */
    _objc_release(t_5950);  /* 0x100c4646c */
    /* 0x100c464ac: umull x8, w8, w9 */
    _objc_release(t_5950);  /* 0x100c464c8 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x1;  /* 0x100c464cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c464dc */
    uint64_t t_64e4 = sub_100c3db8c(0, @selector(dataWithJSONObject:options:error:), a0, 0x0, 0x0, a5);  /* 0x100c464e4 */
    uint64_t t_64ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_64e4);  /* 0x100c464ec */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1;  /* 0x100c46554 */
    uint64_t v14_65a0 = (0x7e26fbab | ~ 0x149dd903) & ~ (0x7e26fbab & ~ 0x149dd903) + 0xcfb1dd4e & 0xfed4f85 & ~ 0x608a2a81 - (0x608a2a81 & ~ (0x7e26fbab | ~ 0x149dd903) & ~ (0x7e26fbab & ~ 0x149dd903) + 0xcfb1dd4e & 0xfed4f85);  /* 0x100c465a0 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = (v14_65a0 < 0x22684b52 ? 1 : 0);  /* 0x100c465ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xdc0)) + (v14_65a0 < 0x22684b52 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c465bc */
    id r_65c8 = objc_msgSend(0x750bb08b, 0x590427e9);  /* 0x100c465c8 */
    /* 0x100c465f0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x0;  /* 0x100c46614 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xdb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c46624 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = ((0x14f5e7bfa & ~ (0x147580372 & ~ 0x4a5e79a8)) | 0x6c36bbcf < 0xa65dd92c ? 1 : 0);  /* 0x100c4667c */
    uint64_t v9_6684 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xda0)) + ((0x14f5e7bfa & ~ (0x147580372 & ~ 0x4a5e79a8)) | 0x6c36bbcf < 0xa65dd92c ? 1 : 0));  /* 0x100c46684 */
    goto *(v9_6684);  /* unresolved indirect jump */  /* 0x100c4668c */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x0;  /* 0x100c466d4 */
    /* 0x100c46710: umull x15, w14, w10 */
    /* 0x100c46728: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = ((0x982ca8d0 & ~ (0x95314eb3 | ~ 0xfa08b918) - 0x0 + 0x0) >> 0x3f < 0x72bca39a ? 1 : 0);  /* 0x100c46738 */
    uint64_t v14_6740 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd70)) + ((0x982ca8d0 & ~ (0x95314eb3 | ~ 0xfa08b918) - 0x0 + 0x0) >> 0x3f < 0x72bca39a ? 1 : 0));  /* 0x100c46740 */
    goto *(v14_6740);  /* unresolved indirect jump */  /* 0x100c46748 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = (r_65c8 == 0x20 ? 1 : 0);  /* 0x100c46754 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd60)) + (r_65c8 == 0x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c46764 */
    _objc_release(t_64ec);  /* 0x100c4676c */
    uint64_t v8_67f8 = (0xff990f71 & ~ 0x23720121cefeb96) | (0x23720121cefeb96 & ~ 0xff990f71) ^ 0xf0810338 | ~ (0x23720121cefeb96 | ~ 0xf7a2ccd);  /* 0x100c467f8 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = (v8_67f8 != 0x2361f97 ? 1 : 0);  /* 0x100c4680c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x570)) + (v8_67f8 != 0x2361f97 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4681c */
    _objc_release(0x1);  /* 0x100c46824 */
    _objc_release(0x750bb08b);  /* 0x100c4682c */
    uint64_t v8_685c = (0x194cb414 / 0xca2825a3) & ~ 0xf654a9e2 << 0x1 - (0x194cb414 / 0xca2825a3) ^ 0xf654a9e2 & 0xec320495 + (0x194cb414 / 0xca2825a3) & ~ 0xf654a9e2 << 0x1 - (0x194cb414 / 0xca2825a3) ^ 0xf654a9e2 | 0xec320495;  /* 0x100c4685c */
    _objc_release(0x1);  /* 0x100c46890 */
    _objc_release(0x750bb08b);  /* 0x100c46898 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = ((v8_685c | 0x47427442) madd (v8_685c & 0x47427442) < 0x66b7a08d ? 1 : 0);  /* 0x100c4689c */
    uint64_t v8_68a4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x560)) + ((v8_685c | 0x47427442) madd (v8_685c & 0x47427442) < 0x66b7a08d ? 1 : 0));  /* 0x100c468a4 */
    goto *(v8_68a4);  /* unresolved indirect jump */  /* 0x100c468ac */
    _objc_release(a1);  /* 0x100c468b4 */
    uint64_t v10_68f4 = (0x9458f2f0 & ~ 0x698ed947) | (0x698ed947 & ~ 0x9458f2f0) ^ (0x9458f2f0 & ~ 0xa89a692) | (0xa89a692 & ~ 0x9458f2f0) | ~ 0x5f2b65e0;  /* 0x100c468f4 */
    uint64_t v8_68f8 = (0x9458f2f0 & ~ 0x698ed947) | (0x698ed947 & ~ 0x9458f2f0) ^ (0x9458f2f0 & ~ 0xa89a692) | (0xa89a692 & ~ 0x9458f2f0) & ~ 0x5f2b65e0;  /* 0x100c468f8 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = ((0x5d0abd44 | ~ (v10_68f4 & ~ v8_68f8)) + 0x2870bd8f < 0xb91d825a ? 1 : 0);  /* 0x100c46928 */
    uint64_t v8_6930 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x520)) + ((0x5d0abd44 | ~ (v10_68f4 & ~ v8_68f8)) + 0x2870bd8f < 0xb91d825a ? 1 : 0));  /* 0x100c46930 */
    goto *(v8_6930);  /* unresolved indirect jump */  /* 0x100c46938 */
    _objc_release(a0);  /* 0x100c46940 */
    _objc_release(a0);  /* 0x100c46948 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0;  /* 0x100c4694c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x510)));  /* unresolved indirect jump */  /* 0x100c4695c */
    return 0;  /* 0x100c46980 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe1c) = 0x0;  /* 0x100c469e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe0c) = 0x1;  /* 0x100c46a2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd40)) + 0x1));  /* unresolved indirect jump */  /* 0x100c46a3c */
    id r_6a48 = objc_msgSend(0x1, 0xec320495);  /* 0x100c46a48 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdfc) = 0;  /* 0x100c46a4c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd30)));  /* unresolved indirect jump */  /* 0x100c46a64 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdec) = ((0x978ce2b7 & ~ 0xb99064c5) - (0xb99064c5 & ~ 0x978ce2b7) * 0x24ed662d & 0x374e2fd1 + 0x932b4122 < 0x79c81a9f ? 1 : 0);  /* 0x100c46ab0 */
    uint64_t v10_6ab8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd20)) + ((0x978ce2b7 & ~ 0xb99064c5) - (0xb99064c5 & ~ 0x978ce2b7) * 0x24ed662d & 0x374e2fd1 + 0x932b4122 < 0x79c81a9f ? 1 : 0));  /* 0x100c46ab8 */
    goto *(v10_6ab8);  /* unresolved indirect jump */  /* 0x100c46ac0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40) = r_6a48;  /* 0x100c46ac4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcec) = 0x1;  /* 0x100c46b20 */
    /* 0x100c46b58: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcdc) = 0x0;  /* 0x100c46b6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc10)) + 0x0));  /* unresolved indirect jump */  /* 0x100c46b7c */
    goto L_100c46c04;  /* 0x100c46b80 */
L_100c46b84:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40) = r_6a48;  /* 0x100c46b88 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcac) = 0x0;  /* 0x100c46be0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc9c) = 0x1;  /* 0x100c46be8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbd0)) + 0x8));  /* unresolved indirect jump */  /* 0x100c46bf8 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x100c46c00 */
L_100c46c04:;
    _objc_release(0x1);  /* 0x100c46c08 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x41c) = 0x1;  /* 0x100c46c48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x350)) + 0x1));  /* unresolved indirect jump */  /* 0x100c46c58 */
    __Unwind_Resume(*(uint64_t *)((sp - 0x1) + 0x1 + 0x40), 0xec320495, a0);  /* 0x100c46c60 */
    uint64_t v8_6cb8 = ((0x9bfa8a6f / 0x70b4eb49) + 0x2d477a15 | 0x827e8c10 madd (0x9bfa8a6f / 0x70b4eb49) + 0x2d477a15 & 0x827e8c10 > 0xa6bde2ec ? 1 : 0);  /* 0x100c46cb8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x3ec) = v8_6cb8;  /* 0x100c46cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x320)) + v8_6cb8));  /* unresolved indirect jump */  /* 0x100c46ccc */
    *(uint64_t *)(0xf654a9e2 + 0x10) = 0;  /* 0x100c46cd0 */
    _objc_release(0x9b771d23);  /* 0x100c46cd8 */
    *(uint64_t *)(0xf654a9e2 + 0x18) = 0;  /* 0x100c46ce0 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x18));  /* 0x100c46ce4 */
    *(uint64_t *)(0xf654a9e2 + 0x20) = 0;  /* 0x100c46cec */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x20));  /* 0x100c46cf0 */
    *(uint64_t *)(0xf654a9e2 + 0x10) = 0;  /* 0x100c46d30 */
    _objc_release(0x9b771d23);  /* 0x100c46d38 */
    *(uint64_t *)(0xf654a9e2 + 0x18) = 0;  /* 0x100c46d40 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x18));  /* 0x100c46d44 */
    *(uint64_t *)(0xf654a9e2) = 0;  /* 0x100c46d50 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x20));  /* 0x100c46d54 */
    *(uint64_t *)(frame + 0x0) = ((0x12a836b4 / 0xda92c86d) + 0xbc6feb39 & 0x51c7cc4e == 0x645708b4 ? 1 : 0);  /* 0x100c46d58 */
    uint64_t v8_6d60 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xeb0)) + ((0x12a836b4 / 0xda92c86d) + 0xbc6feb39 & 0x51c7cc4e == 0x645708b4 ? 1 : 0));  /* 0x100c46d60 */
    goto *(v8_6d60);  /* unresolved indirect jump */  /* 0x100c46d68 */
    *(uint64_t *)(0xf654a9e2) = 0;  /* 0x100c46d74 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x28));  /* 0x100c46d78 */
    uint64_t t_6d7c = sub_100c3c184(0, 0xec320495, a0, 0x0, 0x0, a5);  /* 0x100c46d7c */
    uint64_t t_6d84 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6d7c);  /* 0x100c46d84 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf5c) = 0x1;  /* 0x100c46dfc */
    uint64_t v15_6e44 = (0xab58fd34 & ~ 0xffffffffdb227427) | (0xffffffffdb227427 & ~ 0xab58fd34) ^ (0xab58fd34 & ~ 0xef291986) | (0xef291986 & ~ 0xab58fd34);  /* 0x100c46e44 */
    /* 0x100c46e4c: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf4c) = ((v15_6e44 * 0x1d85a6e3) >> 0x3f < 0x8dbe5f9 ? 1 : 0);  /* 0x100c46e5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe80)) + ((v15_6e44 * 0x1d85a6e3) >> 0x3f < 0x8dbe5f9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c46e6c */
    /* 0x100c46eac: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf2c) = 0x0;  /* 0x100c46ee4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf1c) = 0x1;  /* 0x100c46f30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe50)) + 0x1));  /* unresolved indirect jump */  /* 0x100c46f40 */
    uint64_t t_6f44 = sub_100c3cd70(0xef291986 & ~ 0xab58fd34, 0xec320495, a0, 0x0, 0x0, a5);  /* 0x100c46f44 */
    uint64_t t_6f4c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6f44);  /* 0x100c46f4c */
    /* 0x100c46f80: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf0c) = 0x0;  /* 0x100c46fb8 */
    uint64_t v14_6ff0 = (0xf9178f26 / 0xd911970e) & 0x3ad28efa + (0xcbc30eb5 & ~ (0xf9178f26 / 0xd911970e) & 0x3ad28efa ^ 0xcbc30eb5 - 0xcbc30eb5);  /* 0x100c46ff0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xefc) = ((v14_6ff0 & ~ 0x1a9ca64) << 0x1 - (v14_6ff0 ^ 0x1a9ca64) != 0x75d0d92b ? 1 : 0);  /* 0x100c4700c */
    uint64_t v14_7014 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe30)) + ((v14_6ff0 & ~ 0x1a9ca64) << 0x1 - (v14_6ff0 ^ 0x1a9ca64) != 0x75d0d92b ? 1 : 0));  /* 0x100c47014 */
    goto *(v14_7014);  /* unresolved indirect jump */  /* 0x100c4701c */
    /* 0x100c47054: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xedc) = ((0x7a9321c9 / 0xf5189200) >> 0x3d ^ 0x968f1e36 + 0x9f687c9b > 0x620a3f24 ? 1 : 0);  /* 0x100c47084 */
    /* 0x100c470c8: eon w14, w14, w8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xecc) = ((0x6102a03948efe72 | ~ 0x1749b1b6) & ~ 0xc4aee302 << 0x1 - (0x6102a03948efe72 | ~ 0x1749b1b6) > 0xacf7f279 ? 1 : 0);  /* 0x100c470e0 */
    uint64_t v14_70e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe00)) + ((0x6102a03948efe72 | ~ 0x1749b1b6) & ~ 0xc4aee302 << 0x1 - (0x6102a03948efe72 | ~ 0x1749b1b6) > 0xacf7f279 ? 1 : 0));  /* 0x100c470e8 */
    goto *(v14_70e8);  /* unresolved indirect jump */  /* 0x100c470f0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40) = t_6f4c;  /* 0x100c470f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x41c) = 0x1;  /* 0x100c47134 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x350)) + 0x1));  /* unresolved indirect jump */  /* 0x100c47144 */
    _objc_release(t_6d84);  /* 0x100c4714c */
    _objc_release(t_6d84);  /* 0x100c4719c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40c) = 0x0;  /* 0x100c471a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x340)) + 0x0));  /* unresolved indirect jump */  /* 0x100c471b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40) = 0;  /* 0x100c471b4 */
    /* 0x100c471e0: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd4c) = 0x0;  /* 0x100c47210 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd3c) = 0x0;  /* 0x100c47258 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc70)) + 0x0));  /* unresolved indirect jump */  /* 0x100c47268 */
L_100c4726c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7cc) = ((0x5d52a05f / 0xa9d55762) | 0xae971d64 & 0xefd71f77 > 0x22742fa ? 1 : 0);  /* 0x100c472d0 */
    uint64_t v16_7320 = (0x3318798c & ~ 0x7fddb2fc4ba83ad3) | (0x7fddb2fc4ba83ad3 & ~ 0x3318798c) ^ (0x3318798c & ~ 0x36280524) | (0x36280524 & ~ 0x3318798c);  /* 0x100c47320 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7bc) = ((v16_7320 | 0x10eccce3) & ~ (v16_7320 ^ 0x10eccce3) + 0x87f1430b != 0x15fee3a0 ? 1 : 0);  /* 0x100c4733c */
    uint64_t v0_7344 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6f0)) + ((v16_7320 | 0x10eccce3) & ~ (v16_7320 ^ 0x10eccce3) + 0x87f1430b != 0x15fee3a0 ? 1 : 0));  /* 0x100c47344 */
    goto *(v0_7344);  /* unresolved indirect jump */  /* 0x100c4734c */
    *(uint64_t *)((sp - 0x1) + 0x1) = 0x101d50000;  /* 0x100c47350 */
    [*(uint64_t *)((sp - 0x1) + 0x1 + 0x40) stringWithFormat:0xf654a9e2];  /* 0x100c4735c */
    uint64_t t_7364 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100c47364 */
    *(uint64_t *)(0xf654a9e2 + 0x10) = t_7364;  /* 0x100c4736c */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x10));  /* 0x100c47374 */
    _objc_release(t_64ec);  /* 0x100c4737c */
    _objc_release(0xf654a9e2);  /* 0x100c47384 */
    _objc_retain(t_64ec);  /* 0x100c47390 */
    /* 0x100c473b4: umull x8, w8, w9 */
    uint64_t v8_73e8 = (0x8be16852 / 0xd21e941f) >> 0x1 >> 0x37 + 0x935c258c - 0x525af4bf - 0x935c258c ^ 0x1805945e + (0x8be16852 / 0xd21e941f) >> 0x1 >> 0x37 + 0x935c258c - 0x525af4bf - 0x935c258c & 0x1805945e;  /* 0x100c473e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x79c) = (v8_73e8 < 0xd4e02aae ? 1 : 0);  /* 0x100c473fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6d0)) + (v8_73e8 < 0xd4e02aae ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4740c */
    /* 0x100c47444: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x78c) = 0x0;  /* 0x100c47460 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c47470 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x18));  /* 0x100c47478 */
    _objc_storeStrong(0xf654a9e2, t_6d84);  /* 0x100c47484 */
    _objc_storeStrong(0xec320495, 0x0);  /* 0x100c47490 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x75c) = 0x1;  /* 0x100c47500 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x690)) + 0x1));  /* unresolved indirect jump */  /* 0x100c47514 */
    _objc_release(a1);  /* 0x100c4751c */
    _objc_release(a0);  /* 0x100c47524 */
    _objc_release(a1);  /* 0x100c47584 */
    _objc_release(a0);  /* 0x100c4758c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x3dc) = ((0xfdff3d8b | t_6d84) madd (0xfdff3d8b & t_6d84) > 0x967d1f9e ? 1 : 0);  /* 0x100c47590 */
    uint64_t v8_7598 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x310)) + ((0xfdff3d8b | t_6d84) madd (0xfdff3d8b & t_6d84) > 0x967d1f9e ? 1 : 0));  /* 0x100c47598 */
    goto *(v8_7598);  /* unresolved indirect jump */  /* 0x100c475a0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x80c) = ((0xec232fea | ~ 0xddfacefe + 0xddfacefe) + 0x1 | 0x143269da > 0x254bb155 ? 1 : 0);  /* 0x100c4760c */
    uint64_t v15_764c = (0xf2ce1ab9 & ~ 0x490b19d4) - (0x490b19d4 & ~ 0xf2ce1ab9) & 0xa6954d12 & ~ 0xcb61559c * (0xcb61559c & ~ (0xf2ce1ab9 & ~ 0x490b19d4) - (0x490b19d4 & ~ 0xf2ce1ab9) & 0xa6954d12);  /* 0x100c4764c */
    uint64_t v14_7658 = (0xf2ce1ab9 & ~ 0x490b19d4) - (0x490b19d4 & ~ 0xf2ce1ab9) & 0xa6954d12 | 0xcb61559c madd (0xf2ce1ab9 & ~ 0x490b19d4) - (0x490b19d4 & ~ 0xf2ce1ab9) & 0xa6954d12 & 0xcb61559c;  /* 0x100c47658 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7fc) = (v14_7658 < 0xe14e76a8 ? 1 : 0);  /* 0x100c47664 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x730)) + (v14_7658 < 0xe14e76a8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c47674 */
    [t_64ec timeIntervalSince1970:0xf654a9e2];  /* 0x100c4767c */
    /* 0x100c47680: fcvtzs x8, d0 */
    goto L_100c4726c;  /* 0x100c47684 */
L_100c47688:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40) = 0;  /* 0x100c47688 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x54c) = ((0xf0801e68 & ~ 0x88cb9a867f9856bd) | (0x88cb9a867f9856bd & ~ 0xf0801e68) > 0xa6f2f4b1 ? 1 : 0);  /* 0x100c476f8 */
    uint64_t v8_7700 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x480)) + ((0xf0801e68 & ~ 0x88cb9a867f9856bd) | (0x88cb9a867f9856bd & ~ 0xf0801e68) > 0xa6f2f4b1 ? 1 : 0));  /* 0x100c47700 */
    goto *(v8_7700);  /* unresolved indirect jump */  /* 0x100c47708 */
    _objc_release(t_64ec);  /* 0x100c47710 */
    uint64_t v27_7754 = ((0xf0fbdab / 0x3522466c) + (0x8a1c6268 & ~ (0xf0fbdab / 0x3522466c) ^ 0x8a1c6268 - 0x8a1c6268) & 0xcaa7feff - 0x17ee3ba1 < 0x8137e62 ? 1 : 0);  /* 0x100c47754 */
    _objc_release(t_64ec);  /* 0x100c4775c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x53c) = v27_7754;  /* 0x100c47760 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x470)) + v27_7754));  /* unresolved indirect jump */  /* 0x100c47770 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x51c) = ((0x26e84f17 & ~ 0x307c1c86) | (0x307c1c86 & ~ 0x26e84f17) ^ 0x22fcbc7c madd 0xd8a3b066 < 0xca06871a ? 1 : 0);  /* 0x100c477cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x50c) = 0x0;  /* 0x100c47800 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x440)) + 0x0));  /* unresolved indirect jump */  /* 0x100c47810 */
    _objc_release(0xf654a9e2);  /* 0x100c47818 */
L_100c4781c:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x100c47820 */
    goto L_100c45354;  /* 0x100c47824 */
L_100c47828:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x82c) = 0x1;  /* 0x100c47870 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x760)) + 0x1));  /* unresolved indirect jump */  /* 0x100c47880 */
    /* 0x100c478a4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x99c) = 0x0;  /* 0x100c478e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c478f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x97c) = 0x1;  /* 0x100c47958 */
    /* 0x100c47998: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x96c) = ((0x4688d400 & ~ 0x6b416685) + 0xe946b78c >> 0x2 >> 0x39 != 0xe7438f10 ? 1 : 0);  /* 0x100c479a8 */
    uint64_t v14_79b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8a0)) + ((0x4688d400 & ~ 0x6b416685) + 0xe946b78c >> 0x2 >> 0x39 != 0xe7438f10 ? 1 : 0));  /* 0x100c479b0 */
    goto *(v14_79b0);  /* unresolved indirect jump */  /* 0x100c479b8 */
    uint64_t v9_79f8 = (0x312674e4 & ~ 0x270c3755) | (0x270c3755 & ~ 0x312674e4) ^ (0x312674e4 & ~ 0x223dc8ce) | (0x223dc8ce & ~ 0x312674e4) ^ 0xe378e69c;  /* 0x100c479f8 */
    uint64_t v8_79fc = (0x312674e4 & ~ 0x270c3755) | (0x270c3755 & ~ 0x312674e4) ^ (0x312674e4 & ~ 0x223dc8ce) | (0x223dc8ce & ~ 0x312674e4) & ~ v9_79f8;  /* 0x100c479fc */
    /* 0x100c47a08: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc4c) = ((0x502dea27 ^ (v8_79fc - 0x0 + 0x0)) + (v8_79fc - 0x0 + 0x0) == 0xe430b45f ? 1 : 0);  /* 0x100c47a38 */
    uint64_t v8_7a40 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb80)) + ((0x502dea27 ^ (v8_79fc - 0x0 + 0x0)) + (v8_79fc - 0x0 + 0x0) == 0xe430b45f ? 1 : 0));  /* 0x100c47a40 */
    goto *(v8_7a40);  /* unresolved indirect jump */  /* 0x100c47a48 */
    _objc_release(0xf654a9e2);  /* 0x100c47a50 */
    _objc_release(0xf654a9e2);  /* 0x100c47a8c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x45c) = ((v27_7754 + 0x8a1c6268) + (v27_7754 - 0x281c35bb) - 0xf57cb1b7 - 0x17ee3ba1 != 0x9f8a8a80 ? 1 : 0);  /* 0x100c47a90 */
    uint64_t v8_7a98 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x390)) + ((v27_7754 + 0x8a1c6268) + (v27_7754 - 0x281c35bb) - 0xf57cb1b7 - 0x17ee3ba1 != 0x9f8a8a80 ? 1 : 0));  /* 0x100c47a98 */
    goto *(v8_7a98);  /* unresolved indirect jump */  /* 0x100c47aa0 */
    uint64_t v12_7ac4 = (0x9f8a8a80 | ~ (0x3184efa4 / 0x3c5437c3 + 0x312674e4)) + (0x3184efa4 / 0x3c5437c3 + 0x312674e4) + (0x312674e4 & ~ 0x270c3755);  /* 0x100c47ac4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc6c) = ((v12_7ac4 - v8_7a98) - (0x312674e4 & ~ 0x270c3755) != 0x3c7419dd ? 1 : 0);  /* 0x100c47ae8 */
    uint64_t v12_7af0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xba0)) + ((v12_7ac4 - v8_7a98) - (0x312674e4 & ~ 0x270c3755) != 0x3c7419dd ? 1 : 0));  /* 0x100c47af0 */
    goto *(v12_7af0);  /* unresolved indirect jump */  /* 0x100c47af8 */
}

// ---- 0x100c47afc..0x100c47b54 (22 insns) ----
uint64_t sub_100c47afc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_7b28;
L_100c47afc:;
    *(uint64_t *)(frame + 0x10) = 0x437;  /* 0x100c47b20 */
    uint64_t t_7b28 = sub_100c39adc(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c47b28 */
    _objc_retainAutoreleasedReturnValue(t_7b28);  /* 0x100c47b30 */
    *(uint64_t *)(frame + 0x0) = 0x438;  /* 0x100c47b3c */
    _objc_autoreleaseReturnValue(0);  /* 0x100c47b40 */
    return 0;  /* 0x100c47b50 */
}

// ---- 0x100c47b54..0x100c48024 (308 insns) ----
uint64_t sub_100c47b54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t v11_7c90;
    uint64_t v12_7c94;
    uint64_t v12_7ca0;
    uint64_t v8_7f6c;
    uint64_t v9_7ca4;
    uint64_t v9_7f44;
L_100c47b54:;
    *(uint64_t *)(frame + 0x104) = 0x101d51230;  /* 0x100c47b7c */
    *(uint64_t *)(frame + 0x100) = 0x439;  /* 0x100c47b84 */
    *(uint64_t *)(frame + 0xf4) = 0x101d55740;  /* 0x100c47b90 */
    *(uint64_t *)(frame + 0xe4) = 0x101d55750;  /* 0x100c47b9c */
    *(uint64_t *)(frame + 0xd4) = 0x101d55760;  /* 0x100c47ba8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d55770;  /* 0x100c47bb4 */
    *(uint64_t *)(frame + 0xb4) = 0x101d55780;  /* 0x100c47bc0 */
    *(uint64_t *)(frame + 0xa4) = 0x101d51230;  /* 0x100c47bc4 */
    *(uint64_t *)(frame + 0xa0) = 0x43f;  /* 0x100c47bcc */
    *(uint64_t *)(frame + 0x94) = 0x101d51230;  /* 0x100c47bd0 */
    *(uint64_t *)(frame + 0x90) = 0x440;  /* 0x100c47bd8 */
    *(uint64_t *)(frame + 0x84) = 0x101d55790;  /* 0x100c47be4 */
    *(uint64_t *)(frame + 0x74) = 0x101d557a0;  /* 0x100c47bf0 */
    *(uint64_t *)(frame + 0x64) = 0x101d51230;  /* 0x100c47bf4 */
    *(uint64_t *)(frame + 0x60) = 0x443;  /* 0x100c47bfc */
    *(uint64_t *)(frame + 0x54) = 0x101d557b0;  /* 0x100c47c08 */
    *(uint64_t *)(frame + 0x44) = 0x101d557c0;  /* 0x100c47c14 */
    *(uint64_t *)(frame + 0x34) = 0x101d51230;  /* 0x100c47c18 */
    *(uint64_t *)(frame + 0x30) = 0x43a;  /* 0x100c47c20 */
    *(uint64_t *)(frame + 0x24) = 0x101d51230;  /* 0x100c47c24 */
    *(uint64_t *)(frame + 0x20) = 0x43d;  /* 0x100c47c2c */
    *(uint64_t *)(frame + 0x14) = 0x101d51230;  /* 0x100c47c30 */
    *(uint64_t *)(frame + 0x10) = 0x441;  /* 0x100c47c38 */
    *(uint64_t *)(frame + 0x4) = 0x101d51230;  /* 0x100c47c3c */
    *(uint64_t *)(frame + 0x0) = 0x444;  /* 0x100c47c44 */
    uint64_t v11_7c90 = (0x28e593ab & ~ 0x93c267b3) | (0x93c267b3 & ~ 0x28e593ab) ^ (0x28e593ab & ~ 0x6994de9f) | (0x6994de9f & ~ 0x28e593ab) & ~ 0xdbbf524e;  /* 0x100c47c90 */
    uint64_t v12_7c94 = (0x28e593ab & ~ 0x93c267b3) | (0x93c267b3 & ~ 0x28e593ab) ^ (0x28e593ab & ~ 0x6994de9f) | (0x6994de9f & ~ 0x28e593ab) | ~ 0xdbbf524e;  /* 0x100c47c94 */
    uint64_t v12_7ca0 = (0x28e593ab & ~ 0x93c267b3) | (0x93c267b3 & ~ 0x28e593ab) ^ (0x28e593ab & ~ 0x6994de9f) | (0x6994de9f & ~ 0x28e593ab) & 0xdbbf524e;  /* 0x100c47ca0 */
    uint64_t v9_7ca4 = (0x28e593ab & ~ 0x93c267b3) | (0x93c267b3 & ~ 0x28e593ab) ^ (0x28e593ab & ~ 0x6994de9f) | (0x6994de9f & ~ 0x28e593ab) | 0xdbbf524e;  /* 0x100c47ca4 */
    /* 0x100c47cc0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf0) = ((v9_7ca4 madd v12_7ca0) + 0xfe8a724a >> 0x3d == 0xd384c4b1 ? 1 : 0);  /* 0x100c47cd8 */
    /* 0x100c47d08: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100c47d28 */
    goto L_100c47cfc;  /* dispatch[0] */  /* 0x100c47d38 */
    *(uint64_t *)(frame + 0xd0) = (a0 == 0x0 ? 1 : 0);  /* 0x100c47d44 */
    if ((a0 == 0x0 ) goto L_100c47f78;  /* 0x100c47d54 */
    goto L_100c47d58;  /* 0x100c47d54 */
    /* 0x100c47d84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = ((0xfcb312e8 / 0x9878662e) >> 0x3e madd 0x91edc682 < 0x3009ac82 ? 1 : 0);  /* 0x100c47db0 */
    if (((0xfcb312e8 / 0x9878662e) >> 0x3e madd 0x91edc682 < 0x3009ac82 ) goto L_100c47dc4;  /* 0x100c47dc0 */
    goto L_100c47de8;  /* 0x100c47dc0 */
    *(uint64_t *)(a0) = 0;  /* 0x100c47dc8 */
    _objc_release(*(uint64_t *)(a0));  /* 0x100c47dcc */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c47dd4 */
    _objc_release(*(uint64_t *)(a0 + 0x8));  /* 0x100c47dd8 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c47de0 */
    _objc_release(*(uint64_t *)(a0 + 0x10));  /* 0x100c47de4 */
    *(uint64_t *)(a0) = 0;  /* 0x100c47e2c */
    _objc_release(*(uint64_t *)(a0));  /* 0x100c47e30 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c47e38 */
    _objc_release(*(uint64_t *)(a0 + 0x8));  /* 0x100c47e3c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c47e44 */
    _objc_release(*(uint64_t *)(a0 + 0x10));  /* 0x100c47e48 */
    *(uint64_t *)(frame + 0xb0) = ((0x56104294 | ~ 0xffffffff5f5deaf4) & ~ 0xbea09e0 < 0xd9d66318 ? 1 : 0);  /* 0x100c47e50 */
    if (((0x56104294 | ~ 0xffffffff5f5deaf4) & ~ 0xbea09e0 < 0xd9d66318 ) goto L_100c47de8;  /* 0x100c47e60 */
    goto L_100c47e64;  /* 0x100c47e60 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100c47e64 */
    _objc_release(*(uint64_t *)(a0 + 0x18));  /* 0x100c47e68 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c47e70 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100c47e74 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c47e7c */
    *(uint64_t *)(frame + 0x80) = ((0x118a3c3f58efbbf7 & ~ 0x118a3c3f50ee0385) & ~ 0x5dbe7805 != 0xdbdee8dc ? 1 : 0);  /* 0x100c47ed8 */
    if (((0x118a3c3f58efbbf7 & ~ 0x118a3c3f50ee0385) & ~ 0x5dbe7805 != 0xdbdee8dc ) goto L_100c47f0c;  /* 0x100c47ee8 */
    goto L_100c47f04;  /* 0x100c47ee8 */
    return 0;  /* 0x100c47f00 */
    _objc_release(0x565d4ab4);  /* 0x100c47f08 */
    uint64_t v9_7f44 = 0x87876f92 & ~ (0xbcdcda84 | ~ 0xa7c27d54) & ~ (0xbcdcda84 & ~ 0xa7c27d54) & 0x8fe4a83b ^ 0x21ea5c5a ^ 0x87876f92 - 0x87876f92;  /* 0x100c47f44 */
    _objc_release(0x565d4ab4);  /* 0x100c47f60 */
    *(uint64_t *)(frame + 0x1c0) = ((0xbcdcda84 | ~ 0xa7c27d54) & ~ (0xbcdcda84 & ~ 0xa7c27d54) & 0x8fe4a83b ^ 0x21ea5c5a + v9_7f44 > 0x28d82036 ? 1 : 0);  /* 0x100c47f64 */
    uint64_t v8_7f6c = *(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((0xbcdcda84 | ~ 0xa7c27d54) & ~ (0xbcdcda84 & ~ 0xa7c27d54) & 0x8fe4a83b ^ 0x21ea5c5a + v9_7f44 > 0x28d82036 ? 1 : 0));  /* 0x100c47f6c */
    goto *(v8_7f6c);  /* unresolved indirect jump */  /* 0x100c47f74 */
    *(uint64_t *)(frame + 0x1a0) = ((0xef8442be / 0x85ffa7c6) & ~ (0xef8442be / 0x85ffa7c6) ^ 0xd6d45926 & 0x1dd87779 * 0x8e944e0c > 0x9b67968a ? 1 : 0);  /* 0x100c47fcc */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x100c48010 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x0));  /* unresolved indirect jump */  /* 0x100c48020 */
}

// ---- 0x100c48024..0x100c4a0b8 (2085 insns) ----
uint64_t sub_100c48024(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7f0];
    uint64_t r_9ac8;
    uint64_t t_8cec;
    uint64_t t_92c0;
    uint64_t v10_9290;
    uint64_t v10_9938;
    uint64_t v10_9dc4;
    uint64_t v11_8e40;
    uint64_t v11_95a0;
    uint64_t v11_9db0;
    uint64_t v12_8ec0;
    uint64_t v12_9148;
    uint64_t v12_9330;
    uint64_t v12_93c4;
    uint64_t v12_9598;
    uint64_t v12_95d8;
    uint64_t v12_95f8;
    uint64_t v12_9798;
    uint64_t v12_992c;
    uint64_t v12_9aa4;
    uint64_t v12_9db4;
    uint64_t v12_9dc0;
    uint64_t v13_8aa4;
    uint64_t v13_9038;
    uint64_t v13_909c;
    uint64_t v13_93ac;
    uint64_t v13_9b90;
    uint64_t v14_89e4;
    uint64_t v14_8a04;
    uint64_t v14_9024;
    uint64_t v14_93b0;
    uint64_t v14_9490;
    uint64_t v14_967c;
    uint64_t v14_9b7c;
    uint64_t v15_8a78;
    uint64_t v15_8f4c;
    uint64_t v15_8f70;
    uint64_t v15_90d4;
    uint64_t v15_9b80;
    uint64_t v15_9b8c;
    uint64_t v16_9028;
    uint64_t v17_8f48;
    uint64_t v22_9d48;
    uint64_t v8_9514;
    uint64_t v8_997c;
    uint64_t v8_99a4;
    uint64_t v8_9bf0;
    uint64_t v8_9efc;
    uint64_t v8_a054;
    uint64_t v9_96d4;
    uint64_t v9_9a38;
    uint64_t v9_9a54;
    uint64_t v9_9b14;
    uint64_t v9_9b3c;
    uint64_t v9_9c88;
L_100c48024:;
    *(uint64_t *)(frame + 0x7e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c48058 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d557d0;  /* 0x100c48068 */
    /* 0x100c48094: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x100c480d4 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d557e0;  /* 0x100c480d8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d51230;  /* 0x100c480e4 */
    *(uint64_t *)(frame + 0x7b4) = 0x44c;  /* 0x100c480ec */
    *(uint64_t *)(frame + 0x7a8) = 0x101d557f0;  /* 0x100c480f8 */
    *(uint64_t *)(frame + 0x798) = 0x101d55800;  /* 0x100c48104 */
    *(uint64_t *)(frame + 0x788) = 0x101d51230;  /* 0x100c48108 */
    *(uint64_t *)(frame + 0x784) = 0x44f;  /* 0x100c48110 */
    *(uint64_t *)(frame + 0x778) = 0x101d55810;  /* 0x100c4811c */
    *(uint64_t *)(frame + 0x768) = 0x101d51230;  /* 0x100c48120 */
    *(uint64_t *)(frame + 0x764) = 0x451;  /* 0x100c48128 */
    *(uint64_t *)(frame + 0x758) = 0x101d51230;  /* 0x100c4812c */
    *(uint64_t *)(frame + 0x754) = 0x452;  /* 0x100c48134 */
    *(uint64_t *)(frame + 0x748) = 0x101d55820;  /* 0x100c48140 */
    *(uint64_t *)(frame + 0x738) = 0x101d55830;  /* 0x100c4814c */
    *(uint64_t *)(frame + 0x728) = 0x101d55840;  /* 0x100c48158 */
    *(uint64_t *)(frame + 0x718) = 0x101d51230;  /* 0x100c4815c */
    *(uint64_t *)(frame + 0x714) = 0x456;  /* 0x100c48164 */
    *(uint64_t *)(frame + 0x708) = 0x101d55850;  /* 0x100c48170 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d55860;  /* 0x100c48184 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d51230;  /* 0x100c48190 */
    *(uint64_t *)(frame + 0x6e4) = 0x459;  /* 0x100c48198 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d55870;  /* 0x100c481a4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d55880;  /* 0x100c481b0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d55890;  /* 0x100c481bc */
    *(uint64_t *)(frame + 0x6a8) = 0x101d558a0;  /* 0x100c481c8 */
    *(uint64_t *)(frame + 0x698) = 0x101d558b0;  /* 0x100c481d4 */
    *(uint64_t *)(frame + 0x688) = 0x101d51230;  /* 0x100c481d8 */
    *(uint64_t *)(frame + 0x684) = 0x45f;  /* 0x100c481e0 */
    *(uint64_t *)(frame + 0x678) = 0x101d558c0;  /* 0x100c481ec */
    *(uint64_t *)(frame + 0x668) = 0x101d558d0;  /* 0x100c481f8 */
    *(uint64_t *)(frame + 0x658) = 0x101d51230;  /* 0x100c481fc */
    *(uint64_t *)(frame + 0x654) = 0x462;  /* 0x100c48204 */
    *(uint64_t *)(frame + 0x648) = 0x101d558e0;  /* 0x100c48210 */
    *(uint64_t *)(frame + 0x638) = 0x101d558f0;  /* 0x100c4821c */
    *(uint64_t *)(frame + 0x628) = 0x101d51230;  /* 0x100c48220 */
    *(uint64_t *)(frame + 0x624) = 0x465;  /* 0x100c48228 */
    *(uint64_t *)(frame + 0x618) = 0x101d55900;  /* 0x100c48234 */
    *(uint64_t *)(frame + 0x608) = 0x101d55910;  /* 0x100c48240 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d55920;  /* 0x100c4824c */
    *(uint64_t *)(frame + 0x5e8) = 0x101d55930;  /* 0x100c48258 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d55940;  /* 0x100c48264 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d55950;  /* 0x100c48270 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d55960;  /* 0x100c4827c */
    *(uint64_t *)(frame + 0x5a8) = 0x101d55970;  /* 0x100c48288 */
    *(uint64_t *)(frame + 0x598) = 0x101d51230;  /* 0x100c4828c */
    *(uint64_t *)(frame + 0x594) = 0x46e;  /* 0x100c48294 */
    *(uint64_t *)(frame + 0x588) = 0x101d55980;  /* 0x100c482a0 */
    *(uint64_t *)(frame + 0x578) = 0x101d55990;  /* 0x100c482ac */
    *(uint64_t *)(frame + 0x568) = 0x101d559a0;  /* 0x100c482b8 */
    *(uint64_t *)(frame + 0x558) = 0x101d559b0;  /* 0x100c482c4 */
    *(uint64_t *)(frame + 0x548) = 0x101d559c0;  /* 0x100c482d0 */
    *(uint64_t *)(frame + 0x538) = 0x101d559d0;  /* 0x100c482dc */
    *(uint64_t *)(frame + 0x528) = 0x101d51230;  /* 0x100c482e0 */
    *(uint64_t *)(frame + 0x524) = 0x475;  /* 0x100c482e8 */
    *(uint64_t *)(frame + 0x518) = 0x101d559e0;  /* 0x100c482f4 */
    *(uint64_t *)(frame + 0x508) = 0x101d559f0;  /* 0x100c48300 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d51230;  /* 0x100c48304 */
    *(uint64_t *)(frame + 0x4f4) = 0x478;  /* 0x100c4830c */
    *(uint64_t *)(frame + 0x4e8) = 0x101d55a00;  /* 0x100c48318 */
    *(uint64_t *)(frame + 0x4d8) = 0x101d55a10;  /* 0x100c48324 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d55a20;  /* 0x100c48330 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d55a30;  /* 0x100c4833c */
    *(uint64_t *)(frame + 0x4a8) = 0x101d55a40;  /* 0x100c48348 */
    *(uint64_t *)(frame + 0x498) = 0x101d55a50;  /* 0x100c48354 */
    *(uint64_t *)(frame + 0x488) = 0x101d51230;  /* 0x100c48358 */
    *(uint64_t *)(frame + 0x484) = 0x47f;  /* 0x100c48360 */
    *(uint64_t *)(frame + 0x478) = 0x101d55a60;  /* 0x100c4836c */
    *(uint64_t *)(frame + 0x468) = 0x101d55a70;  /* 0x100c48378 */
    *(uint64_t *)(frame + 0x458) = 0x101d51230;  /* 0x100c4837c */
    *(uint64_t *)(frame + 0x454) = 0x482;  /* 0x100c48384 */
    *(uint64_t *)(frame + 0x448) = 0x101d55a80;  /* 0x100c48390 */
    *(uint64_t *)(frame + 0x438) = 0x101d55a90;  /* 0x100c4839c */
    *(uint64_t *)(frame + 0x428) = 0x101d51230;  /* 0x100c483a0 */
    *(uint64_t *)(frame + 0x424) = 0x485;  /* 0x100c483a8 */
    *(uint64_t *)(frame + 0x418) = 0x101d55aa0;  /* 0x100c483b4 */
    *(uint64_t *)(frame + 0x408) = 0x101d55ab0;  /* 0x100c483c0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d55ac0;  /* 0x100c483cc */
    *(uint64_t *)(frame + 0x3e8) = 0x101d51230;  /* 0x100c483d0 */
    *(uint64_t *)(frame + 0x3e4) = 0x489;  /* 0x100c483d8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d55ad0;  /* 0x100c483e4 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d55ae0;  /* 0x100c483f0 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d55af0;  /* 0x100c483fc */
    *(uint64_t *)(frame + 0x3a8) = 0x101d55b00;  /* 0x100c48408 */
    *(uint64_t *)(frame + 0x398) = 0x101d55b10;  /* 0x100c48414 */
    *(uint64_t *)(frame + 0x388) = 0x101d51230;  /* 0x100c48418 */
    *(uint64_t *)(frame + 0x384) = 0x48f;  /* 0x100c48420 */
    *(uint64_t *)(frame + 0x378) = 0x101d51230;  /* 0x100c48424 */
    *(uint64_t *)(frame + 0x374) = 0x490;  /* 0x100c4842c */
    *(uint64_t *)(frame + 0x368) = 0x101d55b20;  /* 0x100c48438 */
    *(uint64_t *)(frame + 0x358) = 0x101d55b30;  /* 0x100c48444 */
    *(uint64_t *)(frame + 0x348) = 0x101d51230;  /* 0x100c48448 */
    *(uint64_t *)(frame + 0x344) = 0x493;  /* 0x100c48450 */
    *(uint64_t *)(frame + 0x338) = 0x101d55b40;  /* 0x100c4845c */
    *(uint64_t *)(frame + 0x328) = 0x101d55b50;  /* 0x100c48468 */
    *(uint64_t *)(frame + 0x318) = 0x101d55b60;  /* 0x100c48474 */
    *(uint64_t *)(frame + 0x308) = 0x101d55b70;  /* 0x100c48480 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d55b80;  /* 0x100c4848c */
    *(uint64_t *)(frame + 0x2e8) = 0x101d55b90;  /* 0x100c48498 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d55ba0;  /* 0x100c484a4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d55bb0;  /* 0x100c484b0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d51230;  /* 0x100c484b4 */
    *(uint64_t *)(frame + 0x2b4) = 0x49c;  /* 0x100c484bc */
    *(uint64_t *)(frame + 0x2a8) = 0x101d55bc0;  /* 0x100c484c8 */
    *(uint64_t *)(frame + 0x298) = 0x101d55bd0;  /* 0x100c484d4 */
    *(uint64_t *)(frame + 0x288) = 0x101d51230;  /* 0x100c484d8 */
    *(uint64_t *)(frame + 0x284) = 0x49f;  /* 0x100c484e0 */
    *(uint64_t *)(frame + 0x278) = 0x101d55be0;  /* 0x100c484ec */
    *(uint64_t *)(frame + 0x268) = 0x101d55bf0;  /* 0x100c484f8 */
    *(uint64_t *)(frame + 0x258) = 0x101d51230;  /* 0x100c484fc */
    *(uint64_t *)(frame + 0x254) = 0x4a2;  /* 0x100c48504 */
    *(uint64_t *)(frame + 0x248) = 0x101d55c00;  /* 0x100c48510 */
    *(uint64_t *)(frame + 0x238) = 0x101d55c10;  /* 0x100c4851c */
    *(uint64_t *)(frame + 0x228) = 0x101d51230;  /* 0x100c48520 */
    *(uint64_t *)(frame + 0x224) = 0x4a5;  /* 0x100c48528 */
    *(uint64_t *)(frame + 0x218) = 0x101d51230;  /* 0x100c4852c */
    *(uint64_t *)(frame + 0x214) = 0x44a;  /* 0x100c48534 */
    *(uint64_t *)(frame + 0x208) = 0x101d51230;  /* 0x100c48538 */
    *(uint64_t *)(frame + 0x204) = 0x44d;  /* 0x100c48540 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d51230;  /* 0x100c48544 */
    *(uint64_t *)(frame + 0x1f4) = 0x453;  /* 0x100c4854c */
    *(uint64_t *)(frame + 0x1e8) = 0x101d51230;  /* 0x100c48550 */
    *(uint64_t *)(frame + 0x1e4) = 0x457;  /* 0x100c48558 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d51230;  /* 0x100c4855c */
    *(uint64_t *)(frame + 0x1d4) = 0x45a;  /* 0x100c48564 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d51230;  /* 0x100c48568 */
    *(uint64_t *)(frame + 0x1c4) = 0x45d;  /* 0x100c48570 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d51230;  /* 0x100c48574 */
    *(uint64_t *)(frame + 0x1b4) = 0x460;  /* 0x100c4857c */
    *(uint64_t *)(frame + 0x1a8) = 0x101d51230;  /* 0x100c48580 */
    *(uint64_t *)(frame + 0x1a4) = 0x463;  /* 0x100c48588 */
    *(uint64_t *)(frame + 0x198) = 0x101d51230;  /* 0x100c4858c */
    *(uint64_t *)(frame + 0x194) = 0x466;  /* 0x100c48594 */
    *(uint64_t *)(frame + 0x188) = 0x101d51230;  /* 0x100c48598 */
    *(uint64_t *)(frame + 0x184) = 0x469;  /* 0x100c485a0 */
    *(uint64_t *)(frame + 0x178) = 0x101d51230;  /* 0x100c485a4 */
    *(uint64_t *)(frame + 0x174) = 0x46c;  /* 0x100c485ac */
    *(uint64_t *)(frame + 0x168) = 0x101d51230;  /* 0x100c485b0 */
    *(uint64_t *)(frame + 0x164) = 0x46f;  /* 0x100c485b8 */
    *(uint64_t *)(frame + 0x158) = 0x101d51230;  /* 0x100c485bc */
    *(uint64_t *)(frame + 0x154) = 0x472;  /* 0x100c485c4 */
    *(uint64_t *)(frame + 0x148) = 0x101d51230;  /* 0x100c485c8 */
    *(uint64_t *)(frame + 0x144) = 0x476;  /* 0x100c485d0 */
    *(uint64_t *)(frame + 0x138) = 0x101d51230;  /* 0x100c485d4 */
    *(uint64_t *)(frame + 0x134) = 0x479;  /* 0x100c485dc */
    *(uint64_t *)(frame + 0x128) = 0x101d51230;  /* 0x100c485e0 */
    *(uint64_t *)(frame + 0x124) = 0x47c;  /* 0x100c485e8 */
    *(uint64_t *)(frame + 0x118) = 0x101d51230;  /* 0x100c485ec */
    *(uint64_t *)(frame + 0x114) = 0x480;  /* 0x100c485f4 */
    *(uint64_t *)(frame + 0x108) = 0x101d51230;  /* 0x100c485f8 */
    *(uint64_t *)(frame + 0x104) = 0x483;  /* 0x100c48600 */
    *(uint64_t *)(frame + 0xf8) = 0x101d51230;  /* 0x100c48604 */
    *(uint64_t *)(frame + 0xf4) = 0x486;  /* 0x100c4860c */
    *(uint64_t *)(frame + 0xe8) = 0x101d51230;  /* 0x100c48610 */
    *(uint64_t *)(frame + 0xe4) = 0x48a;  /* 0x100c48618 */
    *(uint64_t *)(frame + 0xd8) = 0x101d51230;  /* 0x100c4861c */
    *(uint64_t *)(frame + 0xd4) = 0x48d;  /* 0x100c48624 */
    *(uint64_t *)(frame + 0xc8) = 0x101d51230;  /* 0x100c48628 */
    *(uint64_t *)(frame + 0xc4) = 0x491;  /* 0x100c48630 */
    *(uint64_t *)(frame + 0xb8) = 0x101d51230;  /* 0x100c48634 */
    *(uint64_t *)(frame + 0xb4) = 0x494;  /* 0x100c4863c */
    *(uint64_t *)(frame + 0xa8) = 0x101d51230;  /* 0x100c48640 */
    *(uint64_t *)(frame + 0xa4) = 0x497;  /* 0x100c48648 */
    *(uint64_t *)(frame + 0x98) = 0x101d51230;  /* 0x100c4864c */
    *(uint64_t *)(frame + 0x94) = 0x49a;  /* 0x100c48654 */
    *(uint64_t *)(frame + 0x88) = 0x101d51230;  /* 0x100c48658 */
    *(uint64_t *)(frame + 0x84) = 0x49d;  /* 0x100c48660 */
    *(uint64_t *)(frame + 0x78) = 0x101d51230;  /* 0x100c48664 */
    *(uint64_t *)(frame + 0x74) = 0x4a0;  /* 0x100c4866c */
    *(uint64_t *)(frame + 0x68) = 0x101d51230;  /* 0x100c48670 */
    *(uint64_t *)(frame + 0x64) = 0x4a3;  /* 0x100c48678 */
    goto L_100c48684;  /* dispatch[0] */  /* 0x100c48680 */
    *(uint64_t *)(frame + 0x7c4) = 0x1;  /* 0x100c486e8 */
    goto L_100c486fc;  /* dispatch[1] */  /* 0x100c486f8 */
    *(uint64_t *)(frame + 0x7a4) = 0;  /* 0x100c486fc */
    goto *(0x80083ee400c48718);  /* unresolved indirect jump */  /* 0x100c48714 */
    *(uint64_t *)(frame + 0x794) = 0x1;  /* 0x100c48740 */
    goto L_100c48798;  /* dispatch[1] */  /* 0x100c48750 */
    *(uint64_t *)(frame + 0x794) = 0x1;  /* 0x100c48784 */
    goto L_100c48798;  /* dispatch[1] */  /* 0x100c48794 */
    *(uint64_t *)(frame + 0x774) = (a0 == 0x0 ? 1 : 0);  /* 0x100c487bc */
    if ((a0 == 0x0 ) goto L_100c49890;  /* 0x100c487cc */
    goto L_100c487d0;  /* 0x100c487cc */
    *(uint64_t *)(frame + 0x744) = 0x0;  /* 0x100c48824 */
    *(uint64_t *)(frame + 0x734) = 0x0;  /* 0x100c48880 */
    goto L_100c48894;  /* dispatch[0] */  /* 0x100c48890 */
    *(uint64_t *)(frame + 0x724) = ((*(uint8_t *)(a0)) == 0x2 ? 1 : 0);  /* 0x100c488a0 */
    if (((*(uint8_t *)(a0)) == 0x2 ) goto L_100c488b4;  /* 0x100c488b0 */
    goto L_100c49890;  /* 0x100c488b0 */
    *(uint64_t *)(frame + 0x30) = (a1 & 0xffffffffffffff8f) + (a1 | 0xffffffffffffff8f);  /* 0x100c488c0 */
    /* 0x100c48940: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x100c48958 */
    goto L_100c49758;  /* dispatch[1] */  /* 0x100c48968 */
    *(uint64_t *)(frame + 0x314) = ((a1 & 0xffffffffffffff8f) + (a1 | 0xffffffffffffff8f) == 0x0 ? 1 : 0);  /* 0x100c489a0 */
    if (((a1 & 0xffffffffffffff8f) + (a1 | 0xffffffffffffff8f) == 0x0 ) goto L_100c48ac0;  /* 0x100c489b4 */
    goto L_100c489b8;  /* 0x100c489b4 */
    uint64_t v14_89e4 = (0xa010535 & ~ (0x95dea635 & ~ 0xac9d8ba2) | (0xac9d8ba2 & ~ 0x95dea635)) | (0x95dea635 & ~ 0xac9d8ba2) | (0xac9d8ba2 & ~ 0x95dea635) & ~ 0xa010535;  /* 0x100c489e4 */
    uint64_t v14_8a04 = (v14_89e4 ^ (0xa010535 & ~ 0x80f2a97a) | (0x80f2a97a & ~ 0xa010535)) | 0x15401582 | ~ 0x6388a8a6 & ~ (v14_89e4 ^ (0xa010535 & ~ 0x80f2a97a) | (0x80f2a97a & ~ 0xa010535)) | 0x15401582 & ~ 0x6388a8a6;  /* 0x100c48a04 */
    *(uint64_t *)(frame + 0x304) = (v14_8a04 < 0xa5a6b8b1 ? 1 : 0);  /* 0x100c48a18 */
    if ((v14_8a04 < 0xa5a6b8b1 ) goto L_100c48a30;  /* 0x100c48a28 */
    goto L_100c48a2c;  /* 0x100c48a28 */
    *(uint8_t *)(x23) = 0;  /* 0x100c48a2c */
    uint64_t v15_8a78 = ((0x7aa412cf / 0x3912288c) | 0x8c5bf77a madd (0x7aa412cf / 0x3912288c) & 0x8c5bf77a & 0xda299c6b - 0x4a67b27b < 0x83972cb7 ? 1 : 0);  /* 0x100c48a78 */
    *(uint64_t *)(frame + 0x2f4) = v15_8a78;  /* 0x100c48a84 */
    goto *(dispatch_101d55b80[v15_8a78]);  /* table 101d55b80, 20 entries; first: 0x100c48a98, 0x100c48a2c, 0x100c489b8, 0x100c48ac0, 0x100c49e14, 0x100c49e0c ... */  /* 0x100c48a94 */
    *(uint64_t *)(frame + 0x30) = (a1 & 0xffffffffffffff8f) + (a1 | 0xffffffffffffff8f) subs 0x1;  /* 0x100c48aa0 */
    uint64_t v13_8aa4 = ((0x7aa412cf / 0x3912288c) | 0x8c5bf77a madd (0x7aa412cf / 0x3912288c) & 0x8c5bf77a & 0xda299c6b - 0x4a67b27b == 0x83972cb7 ? 1 : 0);  /* 0x100c48aa4 */
    *(uint64_t *)(frame + 0x2e4) = v13_8aa4;  /* 0x100c48aa8 */
    goto *(dispatch_101d55b90[v13_8aa4]);  /* table 101d55b90, 18 entries; first: 0x100c489b8, 0x100c48ac0, 0x100c49e14, 0x100c49e0c, 0x100c49e0c, 0x100c49c40 ... */  /* 0x100c48abc */
    *(uint64_t *)(frame + 0x2d4) = 0x0;  /* 0x100c48b30 */
    goto L_100c49e14;  /* dispatch[0] */  /* 0x100c48b40 */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x100c48b50 */
    goto *(0x80083ee400c49d00);  /* unresolved indirect jump */  /* 0x100c48b64 */
    /* 0x100c48b98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x674) = 0x0;  /* 0x100c48bdc */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x100c48be8 */
    goto L_100c48c5c;  /* dispatch[0] */  /* 0x100c48bf0 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = q0;  /* 0x100c48bf8 */
    *(uint8_t *)(0x3f57f0a5) = 0x4d;  /* 0x100c48c00 */
    _CCHmac(0x2, (frame + 0x0) - 0x20, 0x20);  /* 0x100c48c1c */
    _CCHmac(0x2, (frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20, 0x20);  /* 0x100c48c54 */
    /* 0x100c48cb4: movi v1.16b, #9 */
    /* 0x100c48cbc: bif v0.16b, v5.16b, v1.16b */
    /* 0x100c48cc0: bsl v1.16b, v2.16b, v4.16b */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = *(uint32_t *)(frame + 0x40);  /* 0x100c48cc8 */
    *(uint8_t *)(0x3f57f0a5) = *(uint32_t *)(frame + 0x40);  /* 0x100c48cd0 */
    uint64_t t_8cec = (uint64_t)_CCHmac(*(uint32_t *)(frame + 0x40), (frame + 0x0) - 0x20, *(uint32_t *)(frame + 0x40));  /* 0x100c48cec */
    _CCHmac(*(uint32_t *)(frame + 0x40), (frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20, *(uint32_t *)(frame + 0x40));  /* 0x100c48d10 */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x100c48d24 */
    goto L_100c48c5c;  /* dispatch[1] */  /* 0x100c48d3c */
    *(uint64_t *)(frame + 0x644) = ((0x4048218679b83fbc & ~ 0xe4370000 - 0x8090430d17477f78) | 0x6a0a0000 < 0x39640000 ? 1 : 0);  /* 0x100c48de0 */
    if (((0x4048218679b83fbc & ~ 0xe4370000 - 0x8090430d17477f78) | 0x6a0a0000 < 0x39640000 ) goto L_100c49e9c;  /* 0x100c48df4 */
    goto L_100c49e9c;  /* 0x100c48df4 */
    *(uint64_t *)(frame + 0x3b4) = (0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0);  /* 0x100c48e04 */
    if ((0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ) goto L_100c48b44;  /* 0x100c48e14 */
    goto L_100c49bb4;  /* 0x100c48e14 */
    uint64_t v11_8e40 = (0x54c20ae0 | ~ (dispatch_table_101d55af0[(0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0)])) * 0x10d70000;  /* 0x100c48e40 */
    *(uint64_t *)(frame + 0x554) = ((v11_8e40 | 0x101d55af0) & ~ (v11_8e40 ^ 0x101d55af0) > 0xeaec0000 ? 1 : 0);  /* 0x100c48e60 */
    if (((v11_8e40 | 0x101d55af0) & ~ (v11_8e40 ^ 0x101d55af0) > 0xeaec0000 ) goto L_100c48e74;  /* 0x100c48e70 */
    goto L_100c48e78;  /* 0x100c48e70 */
    *(uint8_t *)((frame + 0x0) - 0x20) = 0;  /* 0x100c48e74 */
    /* 0x100c48e94: umull x11, w11, w12 */
    uint64_t v12_8ec0 = ((0x5b765ffb >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) * 0x8f160000 & 0x5a810000 > 0x791b0000 ? 1 : 0);  /* 0x100c48ec0 */
    *(uint64_t *)(frame + 0x544) = v12_8ec0;  /* 0x100c48ecc */
    goto *(dispatch_101d559c0[v12_8ec0]);  /* table 101d559c0, 64 entries; first: 0x100c48ee0, 0x100c48e78, 0x100c48e18, 0x100c496a4, 0x100c4937c, 0x100c4937c ... */  /* 0x100c48edc */
    *(uint64_t *)(frame + 0x534) = (0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0);  /* 0x100c48ef4 */
    if ((0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ) goto L_100c496a4;  /* 0x100c48f08 */
    goto L_100c48e18;  /* 0x100c48f08 */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20) = 0;  /* 0x100c48f0c */
    goto L_100c48f7c;  /* 0x100c48f10 */
L_100c48f14:;
    /* 0x100c48f40: umull x15, w15, w17 */
    uint64_t v17_8f48 = (0x122884 | ~ 0x101d559d0) & ~ (0x122884 & ~ 0x101d559d0) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ^ 0x1f0d0000;  /* 0x100c48f48 */
    uint64_t v15_8f4c = (0x122884 | ~ 0x101d559d0) & ~ (0x122884 & ~ 0x101d559d0) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) & ~ 0x1f0d0000;  /* 0x100c48f4c */
    *(uint64_t *)(frame + 0x614) = ((v15_8f4c << (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) - v17_8f48 < 0x833d0000 ? 1 : 0);  /* 0x100c48f68 */
    uint64_t v15_8f70 = dispatch_table_101d55900[((v15_8f4c << (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) - v17_8f48 < 0x833d0000 ? 1 : 0)];  /* 0x100c48f70 */
    goto *(v15_8f70);  /* unresolved indirect jump */  /* 0x100c48f78 */
L_100c48f7c:;
    *(uint64_t *)(frame + 0x604) = 0x0;  /* 0x100c48fc0 */
    goto L_100c48fd4;  /* dispatch[0] */  /* 0x100c48fd0 */
    *(uint64_t *)(frame + 0x5f4) = 0x0;  /* 0x100c48fdc */
    goto L_100c48f14;  /* dispatch[0] */  /* 0x100c48ff4 */
    /* 0x100c4901c: umull x13, w13, w14 */
    uint64_t v14_9024 = (0xafd766fd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) & ~ (dispatch_table_101d559d0[(0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0)]);  /* 0x100c49024 */
    uint64_t v16_9028 = (0xafd766fd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) ^ (dispatch_table_101d559d0[(0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0)]);  /* 0x100c49028 */
    uint64_t v13_9038 = (0xafd766fd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + v16_9028 - v14_9024 - 0x134ec0000 - 0x101d55af0;  /* 0x100c49038 */
    *(uint64_t *)(frame + 0x5e4) = ((v13_9038 + 0x134ec0000) == 0xb9890000 ? 1 : 0);  /* 0x100c49050 */
    if (((v13_9038 + 0x134ec0000) == 0xb9890000 ) goto L_100c490cc;  /* 0x100c49060 */
    goto L_100c49064;  /* 0x100c49060 */
L_100c49064:;
    /* 0x100c49088: umull x13, w13, w14 */
    uint64_t v13_909c = (0x5d6a11fc | ~ 0xafe29030) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ^ 0x7b730000 | (frame + 0x0) - 0x20;  /* 0x100c4909c */
    *(uint64_t *)(frame + 0x5d4) = (v13_909c != 0xf5750000 ? 1 : 0);  /* 0x100c490b8 */
    if ((v13_909c != 0xf5750000 ) goto L_100c490d4;  /* 0x100c490c8 */
    goto L_100c490cc;  /* 0x100c490c8 */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x20) = 0;  /* 0x100c490cc */
    goto L_100c49064;  /* 0x100c490d0 */
L_100c490d4:;
    uint64_t v15_90d4 = (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) subs (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))));  /* 0x100c490d4 */
    *(uint64_t *)(frame + 0x5c4) = (v13_909c == 0xf5750000 ? 1 : 0);  /* 0x100c490dc */
    if ((v13_909c == 0xf5750000 ) goto L_100c490f4;  /* 0x100c490f0 */
    goto L_100c48ff8;  /* 0x100c490f0 */
    uint64_t v12_9148 = (0xc8bc0000 & ~ 0x113148d28) | (0x113148d28 & ~ 0xc8bc0000) & ~ (0xc8bc0000 & ~ 0x113148d28) | (0x113148d28 & ~ 0xc8bc0000) ^ 0x862b0000;  /* 0x100c49148 */
    *(uint64_t *)(frame + 0x5b4) = ((v12_9148 & 0xb52f0000) > 0xc0140000 ? 1 : 0);  /* 0x100c49168 */
    if (((v12_9148 & 0xb52f0000) > 0xc0140000 ) goto L_100c4917c;  /* 0x100c49178 */
    goto L_100c4917c;  /* 0x100c49178 */
    *(uint64_t *)(frame + 0x5a4) = 0x0;  /* 0x100c491bc */
    goto L_100c491d0;  /* dispatch[0] */  /* 0x100c491cc */
    /* 0x100c49210: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x584) = ((0xa93184dba9c0000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) < 0x3f260000 ? 1 : 0);  /* 0x100c49228 */
    *(uint64_t *)(frame + 0x574) = ((0x664d8b00000000 & ~ 0xaedd0000) - (0xaedd0000 & ~ 0x664d8b00000000) > 0x7f5a0000 ? 1 : 0);  /* 0x100c49278 */
    if (((0x664d8b00000000 & ~ 0xaedd0000) - (0xaedd0000 & ~ 0x664d8b00000000) > 0x7f5a0000 ) goto L_100c4923c;  /* 0x100c49288 */
    goto L_100c4928c;  /* 0x100c49288 */
    uint64_t v10_9290 = ((dispatch_table_101d55af0[(0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0)]) == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0);  /* 0x100c49290 */
    *(uint64_t *)(frame + 0x564) = v10_9290;  /* 0x100c492a4 */
    goto *(dispatch_101d559a0[v10_9290]);  /* table 101d559a0, 64 entries; first: 0x100c48e18, 0x100c492bc, 0x100c48e78, 0x100c48e74, 0x100c48ee0, 0x100c48e78 ... */  /* 0x100c492b8 */
    uint64_t t_92c0 = (uint64_t)_malloc((a1 & 0xffffffffffffff8f) + (a1 | 0xffffffffffffff8f) subs 0x1);  /* 0x100c492c0 */
    uint64_t v12_9330 = (0x5d88fb4f / 0xc7b71b34) | 0xbe6a0000 madd (0x5d88fb4f / 0xc7b71b34) & 0xbe6a0000 + 0xc7a40000 - (0x5d88fb4f / 0xc7b71b34) | 0xbe6a0000 madd (0x5d88fb4f / 0xc7b71b34) & 0xbe6a0000 & 0xc7a40000;  /* 0x100c49330 */
    *(uint64_t *)(frame + 0x514) = ((v12_9330 | 0x3b9e0000) madd (v12_9330 & 0x3b9e0000) > 0xaa000000 ? 1 : 0);  /* 0x100c49368 */
    if (((v12_9330 | 0x3b9e0000) madd (v12_9330 & 0x3b9e0000) > 0xaa000000 ) goto L_100c4937c;  /* 0x100c49378 */
    goto L_100c4937c;  /* 0x100c49378 */
    uint64_t v13_93ac = (0xc00a0000 & ~ 0x4052dd1e14ff05e - 0xc00a0000 + 0x4052dd12145f05e) - 0x4e030000 - 0xb1650000 + 0x4e030000 & ~ 0x42190000;  /* 0x100c493ac */
    uint64_t v14_93b0 = (0xc00a0000 & ~ 0x4052dd1e14ff05e - 0xc00a0000 + 0x4052dd12145f05e) - 0x4e030000 - 0xb1650000 + 0x4e030000 | ~ 0x42190000;  /* 0x100c493b0 */
    uint64_t v12_93c4 = (0xc00a0000 & ~ 0x4052dd1e14ff05e - 0xc00a0000 + 0x4052dd12145f05e) - 0x4e030000 - 0xb1650000 + 0x4e030000 | 0x42190000 madd (0xc00a0000 & ~ 0x4052dd1e14ff05e - 0xc00a0000 + 0x4052dd12145f05e) - 0x4e030000 - 0xb1650000 + 0x4e030000 & 0x42190000;  /* 0x100c493c4 */
    *(uint64_t *)(frame + 0x504) = (v12_93c4 != 0x76c60000 ? 1 : 0);  /* 0x100c493d8 */
    if ((v12_93c4 != 0x76c60000 ) goto L_100c493ec;  /* 0x100c493e8 */
    goto L_100c4937c;  /* 0x100c493e8 */
    /* 0x100c4942c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4e4) = ((0xe795d7e6 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) | ~ 0xa4740000 != 0xd39f0000 ? 1 : 0);  /* 0x100c49454 */
    uint64_t v14_9490 = ((0x11e66e9e / 0xd9655f2a) & 0xca8e0000 - 0xac0000 & ~ (0xebd20000 ^ (0x11e66e9e / 0xd9655f2a) & 0xca8e0000 - 0xac0000) < 0x3e3f0000 ? 1 : 0);  /* 0x100c49490 */
    *(uint64_t *)(frame + 0x4d4) = v14_9490;  /* 0x100c49494 */
    goto *(dispatch_101d55a10[v14_9490]);  /* table 101d55a10, 64 entries; first: 0x100c494a8, 0x100c49470, 0x100c494d8, 0x100c49560, 0x100c49578, 0x100c49574 ... */  /* 0x100c494a4 */
    *(uint64_t *)(frame + 0x4c4) = (t_92c0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0);  /* 0x100c494c0 */
    if ((t_92c0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ) goto L_100c49560;  /* 0x100c494d4 */
    goto L_100c494d8;  /* 0x100c494d4 */
    uint64_t v8_9514 = (0x433c0000 & ~ 0x7aeb8122) | (0x7aeb8122 & ~ 0x433c0000) ^ (0x433c0000 & ~ 0xcd5a9464) | (0xcd5a9464 & ~ 0x433c0000) + 0x5b8f0000;  /* 0x100c49514 */
    *(uint64_t *)(frame + 0x474) = ((v8_9514 | 0x84e60000) madd (v8_9514 & 0x84e60000) != 0xc8530000 ? 1 : 0);  /* 0x100c4954c */
    if (((v8_9514 | 0x84e60000) madd (v8_9514 & 0x84e60000) != 0xc8530000 ) goto L_100c49f84;  /* 0x100c4955c */
    goto L_100c49f80;  /* 0x100c4955c */
    *(uint64_t *)(frame + 0x4b4) = 0;  /* 0x100c49560 */
    goto *(0x80083ee400c49578);  /* unresolved indirect jump */  /* 0x100c49570 */
    *(uint8_t *)((frame + 0x0) - 0x20) = 0;  /* 0x100c49574 */
    uint64_t v12_9598 = (dispatch_table_101d55a60[((v8_9514 | 0x84e60000) madd (v8_9514 & 0x84e60000) != 0xc8530000 ? 1 : 0)]) | ~ (0xf00cb619 & ~ 0xe7afe18b - 0xf00cb619 + 0x17a35792);  /* 0x100c49598 */
    uint64_t v11_95a0 = (0xf00cb619 & ~ 0xe7afe18b - 0xf00cb619 + 0x17a35792) + v12_9598 + (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))));  /* 0x100c495a0 */
    /* 0x100c495b0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4a4) = ((v11_95a0 | 0x101d55a60) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) != 0x400a0000 ? 1 : 0);  /* 0x100c495d0 */
    uint64_t v12_95d8 = dispatch_table_101d55a40[((v11_95a0 | 0x101d55a60) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) != 0x400a0000 ? 1 : 0)];  /* 0x100c495d8 */
    goto *(v12_95d8);  /* unresolved indirect jump */  /* 0x100c495e0 */
    *(uint64_t *)(frame + 0x494) = ((v11_95a0 | 0x101d55a60) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) == 0x400a0000 ? 1 : 0);  /* 0x100c495f0 */
    uint64_t v12_95f8 = dispatch_table_101d55a50[((v11_95a0 | 0x101d55a60) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) == 0x400a0000 ? 1 : 0)];  /* 0x100c495f8 */
    goto *(v12_95f8);  /* unresolved indirect jump */  /* 0x100c49604 */
    *(uint64_t *)(frame + 0x274) = 0x0;  /* 0x100c4963c */
    /* 0x100c49678: umull x14, w14, w12 */
    uint64_t v14_967c = (0x98dfc44e & ~ 0xa15a0000 - 0xd265889c) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))));  /* 0x100c4967c */
    *(uint64_t *)(frame + 0x264) = ((v14_967c | ~ 0xfaa90000) > 0x76320000 ? 1 : 0);  /* 0x100c49690 */
    if (((v14_967c | ~ 0xfaa90000) > 0x76320000 ) goto L_100c496a4;  /* 0x100c496a0 */
    goto L_100c49658;  /* 0x100c496a0 */
    /* 0x100c496c8: umull x10, w9, w10 */
    uint64_t v9_96d4 = (0x5d100000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + (0x5d100000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) - 0x8ebd79de);  /* 0x100c496d4 */
    *(uint64_t *)(frame + 0x244) = ((0xca270000 | v9_96d4) & (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) != 0x4dd50000 ? 1 : 0);  /* 0x100c496f8 */
    *(uint64_t *)(frame + 0x234) = ((0xe3da7322 | ~ 0x7ee219ec + 0xd0a70000) & 0xdff30000 + 0x72b00000 < 0x890b0000 ? 1 : 0);  /* 0x100c49744 */
    if (((0xe3da7322 | ~ 0x7ee219ec + 0xd0a70000) & 0xdff30000 + 0x72b00000 < 0x890b0000 ) goto L_100c49890;  /* 0x100c49754 */
    goto L_100c4971c;  /* 0x100c49754 */
    /* 0x100c4978c: umull x13, w12, w13 */
    uint64_t v12_9798 = (0x41d0000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + (0x41d0000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) - 0xfffffffea20a0760);  /* 0x100c49798 */
    *(uint64_t *)(frame + 0x6f4) = (0xad2a0000 != v12_9798 ? 1 : 0);  /* 0x100c497ac */
    if ((0xad2a0000 != v12_9798 ) goto L_100c497c0;  /* 0x100c497bc */
    goto L_100c49758;  /* 0x100c497bc */
    *(uint64_t *)(frame + 0x6d4) = ((0xa218068 & ~ 0xc77c0000) - (0xc77c0000 & ~ 0xa218068) * 0x9e7b0000 | 0xadbe0000 < 0x73ba0000 ? 1 : 0);  /* 0x100c49818 */
    *(uint64_t *)(frame + 0x6c4) = 0x1;  /* 0x100c4985c */
    goto L_100c49870;  /* dispatch[1] */  /* 0x100c4986c */
    *(uint64_t *)(frame + 0x6b4) = (0xd0a70000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ? 1 : 0);  /* 0x100c4987c */
    if ((0xd0a70000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) ) goto L_100c498dc;  /* 0x100c4988c */
    goto L_100c49890;  /* 0x100c4988c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c49960;  /* 0x100c498a4 */
L_100c498a8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c498d8;  /* 0x100c498d0 */
L_100c498d4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c498d4 */
L_100c498d8:;
    goto L_1018dad84;  /* 0x100c498d8 */
L_100c498dc:;
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(frame + 0x40);  /* 0x100c498dc */
    uint64_t v12_992c = (0x9ceb9897 / 0xa52bb052) - 0xad00000 * 0x75fa0000 & ~ 0xf0c50000 * (0xf0c50000 & ~ (0x9ceb9897 / 0xa52bb052) - 0xad00000 * 0x75fa0000);  /* 0x100c4992c */
    uint64_t v10_9938 = (0x9ceb9897 / 0xa52bb052) - 0xad00000 * 0x75fa0000 | 0xf0c50000 madd (0x9ceb9897 / 0xa52bb052) - 0xad00000 * 0x75fa0000 & 0xf0c50000;  /* 0x100c49938 */
    *(uint64_t *)(frame + 0x6a4) = (v10_9938 > 0x97600000 ? 1 : 0);  /* 0x100c4994c */
    if ((v10_9938 > 0x97600000 ) goto L_100c49d68;  /* 0x100c4995c */
    goto L_100c49d78;  /* 0x100c4995c */
L_100c49960:;
    ___stack_chk_fail(*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))), dispatch_table_101d55920[0x0], *(uint32_t *)(frame + 0x40));  /* 0x100c49960 */
    uint64_t v8_997c = (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))) - 0x3864536b) - 0x8f795a70 + (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))));  /* 0x100c4997c */
    uint64_t v8_99a4 = (0x8bf70000 & ~ v8_997c) | (v8_997c & ~ 0x8bf70000) & ~ 0xe8de0000 - (0xe8de0000 & ~ (0x8bf70000 & ~ v8_997c) | (v8_997c & ~ 0x8bf70000));  /* 0x100c499a4 */
    *(uint64_t *)(frame + 0x414) = ((v8_99a4 * 0x5d710000) > 0x85f00000 ? 1 : 0);  /* 0x100c499c4 */
    if (((v8_99a4 * 0x5d710000) > 0x85f00000 ) goto L_100c499d8;  /* 0x100c499d4 */
    goto L_100c499dc;  /* 0x100c499d4 */
    *(uint8_t *)((frame + 0x0) - 0x20) = 0;  /* 0x100c499d8 */
    /* 0x100c49a10: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x404) = ((0x400000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) > 0x16550000 ? 1 : 0);  /* 0x100c49a30 */
    uint64_t v9_9a38 = dispatch_table_101d55ab0[((0x400000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) > 0x16550000 ? 1 : 0)];  /* 0x100c49a38 */
    goto *(v9_9a38);  /* unresolved indirect jump */  /* 0x100c49a40 */
    *(uint64_t *)(frame + 0x3f4) = ((0x400000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) == 0x16550000 ? 1 : 0);  /* 0x100c49a4c */
    uint64_t v9_9a54 = dispatch_table_101d55ac0[((0x400000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) == 0x16550000 ? 1 : 0)];  /* 0x100c49a54 */
    goto *(v9_9a54);  /* unresolved indirect jump */  /* 0x100c49a60 */
    *(uint64_t *)(frame + 0x3d4) = 0;  /* 0x100c49a64 */
    /* 0x100c49a8c: umull x12, w12, w10 */
    *(uint64_t *)(frame + 0x3c4) = ((0x12a73ffd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) == 0xcf70000 ? 1 : 0);  /* 0x100c49a9c */
    uint64_t v12_9aa4 = dispatch_table_101d55ae0[((0x12a73ffd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) == 0xcf70000 ? 1 : 0)];  /* 0x100c49aa4 */
    goto *(v12_9aa4);  /* unresolved indirect jump */  /* 0x100c49aac */
    id r_9ac8 = [0 initWithBytes:t_92c0 length:*(uint64_t *)(*(uint32_t *)(frame + 0x40)) encoding:*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))];  /* 0x100c49ac8 */
    uint64_t v9_9b14 = (0xbceebe74 / 0x597d7e0c) | ~ 0x72320000 & (0xbceebe74 / 0x597d7e0c) | 0x72320000 & ~ 0xcb2e0000 - (0xcb2e0000 & ~ (0xbceebe74 / 0x597d7e0c) | ~ 0x72320000 & (0xbceebe74 / 0x597d7e0c) | 0x72320000);  /* 0x100c49b14 */
    uint64_t v9_9b3c = ((v9_9b14 & ~ 0xab430000) << (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) - (v9_9b14 ^ 0xab430000) != 0x47380000 ? 1 : 0);  /* 0x100c49b3c */
    *(uint64_t *)(frame + 0x364) = v9_9b3c;  /* 0x100c49b40 */
    /* 0x100c49b74: umull x13, w13, w11 */
    uint64_t v14_9b7c = (0xf3fe62f7 & ~ 0x499f82c - 0xf3fe62f7 + 0xf7679adb) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) & ~ 0xf6a90000;  /* 0x100c49b7c */
    uint64_t v15_9b80 = (0xf3fe62f7 & ~ 0x499f82c - 0xf3fe62f7 + 0xf7679adb) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) | ~ 0xf6a90000;  /* 0x100c49b80 */
    uint64_t v15_9b8c = (0xf3fe62f7 & ~ 0x499f82c - 0xf3fe62f7 + 0xf7679adb) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) & 0xf6a90000;  /* 0x100c49b8c */
    uint64_t v13_9b90 = (0xf3fe62f7 & ~ 0x499f82c - 0xf3fe62f7 + 0xf7679adb) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) | 0xf6a90000;  /* 0x100c49b90 */
    *(uint64_t *)(frame + 0x354) = ((v13_9b90 madd v15_9b8c) != 0x934b0000 ? 1 : 0);  /* 0x100c49ba0 */
    if (((v13_9b90 madd v15_9b8c) != 0x934b0000 ) goto L_100c49bb4;  /* 0x100c49bb0 */
    goto L_100c49b5c;  /* 0x100c49bb0 */
    uint64_t v8_9bf0 = (0xd77fff2f & ~ (0x8757da0b & ~ 0xd22bf526)) | 0xbba90000 & ~ (0xd77fff2f & ~ (0x8757da0b & ~ 0xd22bf526)) ^ 0xbba90000 | 0xf4980000;  /* 0x100c49bf0 */
    *(uint64_t *)(frame + 0x334) = ((v8_9bf0 + 0xbc740000) - (v8_9bf0 & 0xbc740000) < 0x8a2b0000 ? 1 : 0);  /* 0x100c49c18 */
    if (((v8_9bf0 + 0xbc740000) - (v8_9bf0 & 0xbc740000) < 0x8a2b0000 ) goto L_100c49c2c;  /* 0x100c49c28 */
    goto L_100c49c2c;  /* 0x100c49c28 */
    *(uint64_t *)(frame + 0x324) = 0;  /* 0x100c49c2c */
    goto *(0x80083ee400c4896c);  /* unresolved indirect jump */  /* 0x100c49c3c */
    /* 0x100c49c84: umull x9, w9, w10 */
    uint64_t v9_9c88 = (0x9d4c2850 | ~ (0xff6f6954 | ~ 0x9d4c2e58)) & ~ 0xdf320000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))));  /* 0x100c49c88 */
    *(uint64_t *)(frame + 0x2a4) = ((0x8a640000 & ~ v9_9c88) > 0x9b60000 ? 1 : 0);  /* 0x100c49ca8 */
    *(uint64_t *)(frame + 0x294) = ((0x5bf7c9b0 & ~ 0x48f9c9b0) != 0x289b0000 ? 1 : 0);  /* 0x100c49ce4 */
    if (((0x5bf7c9b0 & ~ 0x48f9c9b0) != 0x289b0000 ) goto L_100c49608;  /* 0x100c49cf4 */
    goto L_100c49cc4;  /* 0x100c49cf4 */
    _objc_alloc(*(uint64_t *)(0x17c47113 + 0x650), @selector(initWithBytes:length:encoding:), t_92c0);  /* 0x100c49cfc */
    /* 0x100c49d28: umull x8, w8, w9 */
    uint64_t v22_9d48 = ((0x15efe329d & ~ a0) - (a0 & ~ 0x15efe329d) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40))))) * 0xc65f0000 != 0x7490000 ? 1 : 0);  /* 0x100c49d48 */
    _objc_alloc(*(uint64_t *)(0x17c47113 + 0x650), @selector(initWithBytes:length:encoding:), t_92c0);  /* 0x100c49d50 */
    *(uint64_t *)(frame + 0x394) = v22_9d48;  /* 0x100c49d54 */
    goto *(dispatch_101d55b10[v22_9d48]);  /* table 101d55b10, 34 entries; first: 0x100c49cf8, 0x100c49ab0, 0x100c49b5c, 0x100c49b5c, 0x100c49b5c, 0x100c49bb4 ... */  /* 0x100c49d64 */
    *(uint64_t *)(v22_9d48) = *(uint32_t *)(0 + 0x21);  /* 0x100c49d74 */
    uint64_t v11_9db0 = (0x3804a1 | dispatch_table_101d55b10[v22_9d48]) madd (0x3804a1 & dispatch_table_101d55b10[v22_9d48]) + 0x84e00000 & ~ 0x7490000;  /* 0x100c49db0 */
    uint64_t v12_9db4 = (0x3804a1 | dispatch_table_101d55b10[v22_9d48]) madd (0x3804a1 & dispatch_table_101d55b10[v22_9d48]) + 0x84e00000 | ~ 0x7490000;  /* 0x100c49db4 */
    uint64_t v12_9dc0 = (0x3804a1 | dispatch_table_101d55b10[v22_9d48]) madd (0x3804a1 & dispatch_table_101d55b10[v22_9d48]) + 0x84e00000 & 0x7490000;  /* 0x100c49dc0 */
    uint64_t v10_9dc4 = (0x3804a1 | dispatch_table_101d55b10[v22_9d48]) madd (0x3804a1 & dispatch_table_101d55b10[v22_9d48]) + 0x84e00000 | 0x7490000;  /* 0x100c49dc4 */
    *(uint64_t *)(v22_9d48) = *(uint32_t *)(0 + 0x21);  /* 0x100c49de8 */
    *(uint64_t *)(frame + 0x694) = ((v10_9dc4 madd v12_9dc0) == 0x5a2e0000 ? 1 : 0);  /* 0x100c49df4 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(0 + 0x31);  /* 0x100c49e00 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(0 + 0x31);  /* 0x100c49e00 */
    if (((v10_9dc4 madd v12_9dc0) == 0x5a2e0000 ) goto L_100c49d68;  /* 0x100c49e08 */
    goto L_100c48b68;  /* 0x100c49e08 */
    _free(t_92c0);  /* 0x100c49e10 */
    _free(t_92c0);  /* 0x100c49e84 */
    *(uint64_t *)(frame + 0x2c4) = ((0x3470bd71a1896ee | a0) madd (0x3470bd71a1896ee & a0) ^ 0x7cbb0000 < 0x8f750000 ? 1 : 0);  /* 0x100c49e88 */
    if (((0x3470bd71a1896ee | a0) madd (0x3470bd71a1896ee & a0) ^ 0x7cbb0000 < 0x8f750000 ) goto L_100c49c40;  /* 0x100c49e98 */
    goto L_100c49e0c;  /* 0x100c49e98 */
    /* 0x100c49eb8: umull x8, w8, w15 */
    /* 0x100c49ef0: ext v4.16b, v3.16b, v3.16b, #8 */
    /* 0x100c49ef8: fmov x8, d3 */
    uint64_t v8_9efc = (0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000 ^ 0x8ffa0000 | (0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000 ^ 0x8ffa0000;  /* 0x100c49efc */
    *(uint64_t *)(frame + 0x634) = ((0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000 ^ 0x8ffa0000 > 0x36480000 ? 1 : 0);  /* 0x100c49f0c */
    if (((0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000 ^ 0x8ffa0000 > 0x36480000 ) goto L_100c48f14;  /* 0x100c49f20 */
    goto L_100c49e9c;  /* 0x100c49f20 */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x100c49f6c */
    goto L_100c4a01c;  /* dispatch[0] */  /* 0x100c49f7c */
    *(uint64_t *)(0xeb260000) = 0;  /* 0x100c49f80 */
    /* 0x100c49fa0: umull x8, w8, w9 */
    *(uint64_t *)(0xeb260000) = 0;  /* 0x100c49fcc */
    *(uint64_t *)(frame + 0x464) = ((0x1068881 >> (*(uint32_t *)(0 + 0x31))) madd 0xb9bd0000 < 0x89860000 ? 1 : 0);  /* 0x100c49fd0 */
    if (((0x1068881 >> (*(uint32_t *)(0 + 0x31))) madd 0xb9bd0000 < 0x89860000 ) goto L_100c49f80;  /* 0x100c49fe0 */
    goto L_100c49f24;  /* 0x100c49fe0 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + 0x10) = *(uint64_t *)(frame + 0x8);  /* 0x100c49fec */
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) = t_92c0;  /* 0x100c49ffc */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + 0x8) = *(uint64_t *)(frame + 0x10);  /* 0x100c49ffc */
    _CCCrypt(*(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31));  /* 0x100c4a014 */
    /* 0x100c4a040: eon w9, w8, w27 */
    uint64_t v8_a054 = (0x7a070000 | ~ (0xba3fece9 | ~ 0xcb620000)) & ~ 0xcb620000 & 0xeb260000 + (0x7a070000 | ~ (0xba3fece9 | ~ 0xcb620000)) & ~ 0xcb620000 | 0xeb260000;  /* 0x100c4a054 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + 0x10) = *(uint64_t *)(frame + 0x8);  /* 0x100c4a070 */
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) = t_92c0;  /* 0x100c4a084 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(frame + 0x40)))))) + 0x8) = *(uint64_t *)(frame + 0x10);  /* 0x100c4a084 */
    _CCCrypt(*(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31));  /* 0x100c4a09c */
    *(uint64_t *)(frame + 0x434) = (v8_a054 == 0x3acf0000 ? 1 : 0);  /* 0x100c4a0a4 */
    if ((v8_a054 == 0x3acf0000 ) goto L_100c49fe4;  /* 0x100c4a0b4 */
    goto L_100c49964;  /* 0x100c4a0b4 */
}

// ---- 0x100c4a0b8..0x100c4a328 (156 insns) ----
uint64_t sub_100c4a0b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_a104;
L_100c4a0b8:;
    *(uint64_t *)(frame + 0x14) = 0x101d755a0;  /* 0x100c4a0d0 */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x0 ? 1 : 0);  /* 0x100c4a0e0 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4a0ec */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100c4a0f4 */
    if ((a0 == 0x0 ) goto L_100c4a104;  /* 0x100c4a0fc */
    goto L_100c4a100;  /* 0x100c4a0fc */
    goto L_100c4a108;  /* 0x100c4a100 */
L_100c4a104:;
    uint64_t t_a104 = sub_100d89fac(a0, a1, a2, a3, a4, a5);  /* 0x100c4a104 */
L_100c4a108:;
    /* 0x100c4a110: fmov v0.4s, #1.00000000 */
    *(uint64_t *)(t_a104 + 0x120) = 0x3f000000;  /* 0x100c4a114 */
    *(uint64_t *)(t_a104 + 0x128) = 0x3f000000;  /* 0x100c4a114 */
    /* 0x100c4a120: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(t_a104 + 0x140) = 0x3d75c28f;  /* 0x100c4a124 */
    *(uint64_t *)(t_a104 + 0x148) = 0x3d75c28f;  /* 0x100c4a124 */
    *(uint64_t *)(t_a104 + 0x160) = 0x3edc28f6;  /* 0x100c4a138 */
    *(uint64_t *)(t_a104 + 0x168) = 0x3edc28f6;  /* 0x100c4a138 */
    *(uint64_t *)(t_a104 + 0x180) = 0x3e23d70a;  /* 0x100c4a144 */
    *(uint64_t *)(t_a104 + 0x188) = 0x3e23d70a;  /* 0x100c4a144 */
    *(uint64_t *)(t_a104 + 0x1a0) = 0x3e851eb8;  /* 0x100c4a158 */
    *(uint64_t *)(t_a104 + 0x1a8) = 0x3e851eb8;  /* 0x100c4a158 */
    *(uint64_t *)(t_a104 + 0x1c0) = 0x3e23d70a;  /* 0x100c4a16c */
    *(uint64_t *)(t_a104 + 0x1c8) = 0x3e23d70a;  /* 0x100c4a16c */
    *(uint64_t *)(t_a104 + 0x1e0) = 0x3e0f5c29;  /* 0x100c4a180 */
    *(uint64_t *)(t_a104 + 0x1e8) = 0x3e0f5c29;  /* 0x100c4a180 */
    *(uint64_t *)(t_a104 + 0x200) = 0x3e9eb852;  /* 0x100c4a194 */
    *(uint64_t *)(t_a104 + 0x208) = 0x3e9eb852;  /* 0x100c4a194 */
    *(uint64_t *)(t_a104 + 0x220) = 0x3f028f5c;  /* 0x100c4a1a8 */
    *(uint64_t *)(t_a104 + 0x228) = 0x3f028f5c;  /* 0x100c4a1a8 */
    *(uint64_t *)(t_a104 + 0x240) = 0x3e75c28f;  /* 0x100c4a1bc */
    *(uint64_t *)(t_a104 + 0x248) = 0x3e75c28f;  /* 0x100c4a1bc */
    *(uint64_t *)(t_a104 + 0x260) = 0x3e75c28f;  /* 0x100c4a1c0 */
    *(uint64_t *)(t_a104 + 0x268) = 0x3e75c28f;  /* 0x100c4a1c0 */
    *(uint64_t *)(t_a104 + 0x280) = 0x3d75c28f;  /* 0x100c4a1cc */
    *(uint64_t *)(t_a104 + 0x288) = 0x3d75c28f;  /* 0x100c4a1cc */
    *(uint64_t *)(t_a104 + 0x2a0) = 0x3e851eb8;  /* 0x100c4a1e0 */
    *(uint64_t *)(t_a104 + 0x2a8) = 0x3e851eb8;  /* 0x100c4a1e0 */
    *(uint64_t *)(t_a104 + 0x2c0) = *(uint32_t *)(t_a104 + 0x170);  /* 0x100c4a1e8 */
    *(uint64_t *)(t_a104 + 0x2c8) = *(uint32_t *)(t_a104 + 0x170);  /* 0x100c4a1e8 */
    *(uint64_t *)(t_a104 + 0x2e0) = 0x3dcccccd;  /* 0x100c4a1fc */
    *(uint64_t *)(t_a104 + 0x2e8) = 0x3dcccccd;  /* 0x100c4a1fc */
    *(uint64_t *)(t_a104 + 0x300) = 0x3e851eb8;  /* 0x100c4a208 */
    *(uint64_t *)(t_a104 + 0x308) = 0x3e851eb8;  /* 0x100c4a208 */
    *(uint64_t *)(t_a104 + 0x320) = *(uint32_t *)(t_a104 + 0x120);  /* 0x100c4a218 */
    *(uint64_t *)(t_a104 + 0x328) = *(uint32_t *)(t_a104 + 0x120);  /* 0x100c4a218 */
    *(uint64_t *)(t_a104 + 0x340) = *(uint32_t *)(t_a104 + 0x2b0);  /* 0x100c4a228 */
    *(uint64_t *)(t_a104 + 0x348) = *(uint32_t *)(t_a104 + 0x2b0);  /* 0x100c4a228 */
    *(uint64_t *)(t_a104 + 0x360) = 0x3e4ccccc;  /* 0x100c4a234 */
    *(uint64_t *)(t_a104 + 0x368) = 0x3e4ccccc;  /* 0x100c4a234 */
    /* 0x100c4a244: fadd v4.4s, v4.4s, v5.4s */
    /* 0x100c4a250: dup v5.4s, w8 */
    /* 0x100c4a258: fmla v3.4s, v5.4s, v4.4s */
    *(uint64_t *)(t_a104 + 0x380) = 0x3d8b4396;  /* 0x100c4a260 */
    *(uint64_t *)(t_a104 + 0x388) = 0x3d8b4396;  /* 0x100c4a260 */
    *(uint64_t *)(t_a104 + 0x3a0) = 0x3f1c28f6;  /* 0x100c4a274 */
    *(uint64_t *)(t_a104 + 0x3a8) = 0x3f1c28f6;  /* 0x100c4a274 */
    *(uint64_t *)(t_a104 + 0x3c0) = 0x3f666666;  /* 0x100c4a288 */
    *(uint64_t *)(t_a104 + 0x3c8) = 0x3f666666;  /* 0x100c4a288 */
    *(uint64_t *)(t_a104 + 0x3e0) = 0x3e428f5c;  /* 0x100c4a29c */
    *(uint64_t *)(t_a104 + 0x3e8) = 0x3e428f5c;  /* 0x100c4a29c */
    *(uint64_t *)(t_a104 + 0x400) = 0x3e9eb852;  /* 0x100c4a2a8 */
    *(uint64_t *)(t_a104 + 0x410) = 0x3e6b851f;  /* 0x100c4a2b4 */
    *(uint64_t *)(t_a104 + 0x420) = 0x3e6b851f;  /* 0x100c4a2b8 */
    *(uint64_t *)(t_a104 + 0x430) = 0x3f800000;  /* 0x100c4a2c4 */
    *(uint64_t *)(t_a104 + 0x440) = *(uint32_t *)(t_a104 + 0x2c0);  /* 0x100c4a2cc */
    *(uint64_t *)(t_a104 + 0x450) = 0x3e851eb8;  /* 0x100c4a2d8 */
    *(uint64_t *)(t_a104 + 0x460) = *(uint32_t *)(t_a104 + 0x170);  /* 0x100c4a2e0 */
    *(uint64_t *)(t_a104 + 0x470) = 0x3f800000;  /* 0x100c4a2ec */
    *(uint64_t *)(t_a104 + 0x480) = 0x3f800000;  /* 0x100c4a2f0 */
    *(uint64_t *)(t_a104 + 0x490) = 0x3f800000;  /* 0x100c4a2f4 */
    *(uint64_t *)(t_a104 + 0x4a0) = 0x3f800000;  /* 0x100c4a300 */
    *(uint64_t *)(t_a104 + 0x4b0) = 0x3f4ccccd;  /* 0x100c4a30c */
    *(uint64_t *)(t_a104 + 0x4c0) = 0x3f4ccccd;  /* 0x100c4a318 */
    return t_a104;  /* 0x100c4a324 */
}

// ---- 0x100c4a328..0x100c4a60c (185 insns) ----
uint64_t sub_100c4a328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_a374;
L_100c4a328:;
    *(uint64_t *)(frame + 0x14) = 0x101d755b0;  /* 0x100c4a340 */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x0 ? 1 : 0);  /* 0x100c4a350 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4a35c */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x100c4a364 */
    if ((a0 == 0x0 ) goto L_100c4a374;  /* 0x100c4a36c */
    goto L_100c4a370;  /* 0x100c4a36c */
    goto L_100c4a378;  /* 0x100c4a370 */
L_100c4a374:;
    uint64_t t_a374 = sub_100d89fac(a0, a1, a2, a3, a4, a5);  /* 0x100c4a374 */
L_100c4a378:;
    *(uint64_t *)(t_a374 + 0x120) = 0x3f19999a;  /* 0x100c4a388 */
    *(uint64_t *)(t_a374 + 0x128) = 0x3f19999a;  /* 0x100c4a388 */
    /* 0x100c4a38c: movi v1.2d, #0000000000000000 */
    /* 0x100c4a398: movi v3.4s, #0x3f, lsl #24 */
    *(uint64_t *)(t_a374 + 0x160) = 0x3de147ae;  /* 0x100c4a39c */
    *(uint64_t *)(t_a374 + 0x168) = 0x3de147ae;  /* 0x100c4a39c */
    *(uint64_t *)(t_a374 + 0x180) = 0x3edc28f6;  /* 0x100c4a3a8 */
    *(uint64_t *)(t_a374 + 0x188) = 0x3edc28f6;  /* 0x100c4a3a8 */
    *(uint64_t *)(t_a374 + 0x1a0) = 0x3ed70a3d;  /* 0x100c4a3bc */
    *(uint64_t *)(t_a374 + 0x1a8) = 0x3ed70a3d;  /* 0x100c4a3bc */
    *(uint64_t *)(t_a374 + 0x1c0) = 0x3ea3d70a;  /* 0x100c4a3d0 */
    *(uint64_t *)(t_a374 + 0x1c8) = 0x3ea3d70a;  /* 0x100c4a3d0 */
    *(uint64_t *)(t_a374 + 0x1e0) = 0x3ecccccd;  /* 0x100c4a3e4 */
    *(uint64_t *)(t_a374 + 0x1e8) = 0x3ecccccd;  /* 0x100c4a3e4 */
    *(uint64_t *)(t_a374 + 0x200) = 0x3ecccccd;  /* 0x100c4a3f8 */
    *(uint64_t *)(t_a374 + 0x208) = 0x3ecccccd;  /* 0x100c4a3f8 */
    *(uint64_t *)(t_a374 + 0x220) = 0x3ed1eb85;  /* 0x100c4a40c */
    *(uint64_t *)(t_a374 + 0x228) = 0x3ed1eb85;  /* 0x100c4a40c */
    *(uint64_t *)(t_a374 + 0x240) = 0x3f800000;  /* 0x100c4a420 */
    *(uint64_t *)(t_a374 + 0x248) = 0x3f800000;  /* 0x100c4a420 */
    *(uint64_t *)(t_a374 + 0x260) = 0x3eb33333;  /* 0x100c4a42c */
    *(uint64_t *)(t_a374 + 0x268) = 0x3eb33333;  /* 0x100c4a42c */
    *(uint64_t *)(t_a374 + 0x280) = 0x3eeb851f;  /* 0x100c4a440 */
    *(uint64_t *)(t_a374 + 0x288) = 0x3eeb851f;  /* 0x100c4a440 */
    *(uint64_t *)(t_a374 + 0x2a0) = 0x3ee66666;  /* 0x100c4a454 */
    *(uint64_t *)(t_a374 + 0x2a8) = 0x3ee66666;  /* 0x100c4a454 */
    *(uint64_t *)(t_a374 + 0x2c0) = 0x3f000000;  /* 0x100c4a468 */
    *(uint64_t *)(t_a374 + 0x2c8) = 0x3f000000;  /* 0x100c4a468 */
    *(uint64_t *)(t_a374 + 0x2e0) = 0x3f333333;  /* 0x100c4a47c */
    *(uint64_t *)(t_a374 + 0x2e8) = 0x3f333333;  /* 0x100c4a47c */
    *(uint64_t *)(t_a374 + 0x300) = 0x3f47ae14;  /* 0x100c4a490 */
    *(uint64_t *)(t_a374 + 0x308) = 0x3f47ae14;  /* 0x100c4a490 */
    *(uint64_t *)(t_a374 + 0x320) = *(uint32_t *)(t_a374 + 0x120);  /* 0x100c4a4a0 */
    *(uint64_t *)(t_a374 + 0x328) = *(uint32_t *)(t_a374 + 0x120);  /* 0x100c4a4a0 */
    *(uint64_t *)(t_a374 + 0x340) = 0x3eac0831;  /* 0x100c4a4b0 */
    *(uint64_t *)(t_a374 + 0x348) = 0x3eac0831;  /* 0x100c4a4b0 */
    /* 0x100c4a4bc: dup v6.2s, w8 */
    /* 0x100c4a4c8: dup v7.2s, w8 */
    /* 0x100c4a4dc: dup v4.2s, w8 */
    /* 0x100c4a4e4: fadd v6.2s, v3.2s, v6.2s */
    /* 0x100c4a4e8: fmla v4.2s, v7.2s, v6.2s */
    /* 0x100c4a508: fadd s6, s5, s6 */
    /* 0x100c4a50c: fmadd s6, s6, s16, s7 */
    *(uint64_t *)(t_a374 + 0x360) = *(uint32_t *)(t_a374 + 0x2b0);  /* 0x100c4a514 */
    *(uint64_t *)(t_a374 + 0x368) = *(uint32_t *)(t_a374 + 0x2b0);  /* 0x100c4a514 */
    *(uint64_t *)(t_a374 + 0x140) = 0x0;  /* 0x100c4a51c */
    *(uint64_t *)(t_a374 + 0x148) = 0x0;  /* 0x100c4a51c */
    *(uint64_t *)(t_a374 + 0x380) = 0x0;  /* 0x100c4a520 */
    *(uint64_t *)(t_a374 + 0x38c) = 0x3f520000;  /* 0x100c4a52c */
    *(uint64_t *)(t_a374 + 0x388) = 0x0;  /* 0x100c4a530 */
    /* 0x100c4a540: fadd v3.4s, v3.4s, v4.4s */
    /* 0x100c4a54c: dup v4.4s, w8 */
    /* 0x100c4a550: fmla v2.4s, v4.4s, v3.4s */
    *(uint64_t *)(t_a374 + 0x390) = 0x3f07ae14;  /* 0x100c4a55c */
    *(uint64_t *)(t_a374 + 0x398) = 0x3f07ae14;  /* 0x100c4a55c */
    /* 0x100c4a560: fmov v2.4s, #1.00000000 */
    *(uint64_t *)(t_a374 + 0x3b0) = 0x3f666666;  /* 0x100c4a56c */
    *(uint64_t *)(t_a374 + 0x3b8) = 0x3f666666;  /* 0x100c4a56c */
    *(uint64_t *)(t_a374 + 0x3d0) = 0x3f800000;  /* 0x100c4a578 */
    *(uint64_t *)(t_a374 + 0x3d8) = 0x3f800000;  /* 0x100c4a578 */
    *(uint64_t *)(t_a374 + 0x3f0) = 0x3e9eb852;  /* 0x100c4a58c */
    *(uint64_t *)(t_a374 + 0x3f8) = 0x3e9eb852;  /* 0x100c4a58c */
    *(uint64_t *)(t_a374 + 0x410) = 0x3e851eb8;  /* 0x100c4a598 */
    *(uint64_t *)(t_a374 + 0x420) = 0x3e851eb8;  /* 0x100c4a59c */
    *(uint64_t *)(t_a374 + 0x430) = 0x3f800000;  /* 0x100c4a5a8 */
    *(uint64_t *)(t_a374 + 0x440) = *(uint32_t *)(t_a374 + 0x2c0);  /* 0x100c4a5b0 */
    *(uint64_t *)(t_a374 + 0x450) = 0x0;  /* 0x100c4a5bc */
    *(uint64_t *)(t_a374 + 0x460) = *(uint32_t *)(t_a374 + 0x170);  /* 0x100c4a5c4 */
    *(uint64_t *)(t_a374 + 0x470) = 0x3f800000;  /* 0x100c4a5d0 */
    *(uint64_t *)(t_a374 + 0x480) = 0x3f800000;  /* 0x100c4a5d4 */
    *(uint64_t *)(t_a374 + 0x490) = 0x3f800000;  /* 0x100c4a5d8 */
    *(uint64_t *)(t_a374 + 0x4a0) = 0x3f800000;  /* 0x100c4a5e4 */
    *(uint64_t *)(t_a374 + 0x4b0) = 0x3f4ccccd;  /* 0x100c4a5f0 */
    *(uint64_t *)(t_a374 + 0x4c0) = 0x3e4ccccd;  /* 0x100c4a5fc */
    return t_a374;  /* 0x100c4a608 */
}

// ---- 0x100c4a60c..0x100c4a8dc (180 insns) ----
uint64_t sub_100c4a60c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_a658;
L_100c4a60c:;
    *(uint64_t *)(frame + 0x14) = 0x101d755c0;  /* 0x100c4a624 */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x0 ? 1 : 0);  /* 0x100c4a634 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4a640 */
    *(uint64_t *)(frame + 0x0) = 0x5;  /* 0x100c4a648 */
    if ((a0 == 0x0 ) goto L_100c4a658;  /* 0x100c4a650 */
    goto L_100c4a654;  /* 0x100c4a650 */
    goto L_100c4a65c;  /* 0x100c4a654 */
L_100c4a658:;
    uint64_t t_a658 = sub_100d89fac(a0, a1, a2, a3, a4, a5);  /* 0x100c4a658 */
L_100c4a65c:;
    *(uint64_t *)(t_a658 + 0x120) = 0x3f19999a;  /* 0x100c4a66c */
    *(uint64_t *)(t_a658 + 0x128) = 0x3f19999a;  /* 0x100c4a66c */
    /* 0x100c4a670: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(t_a658 + 0x160) = 0x0;  /* 0x100c4a684 */
    *(uint64_t *)(t_a658 + 0x168) = 0x0;  /* 0x100c4a684 */
    /* 0x100c4a688: fmov v2.4s, #1.00000000 */
    *(uint64_t *)(t_a658 + 0x180) = 0x0;  /* 0x100c4a68c */
    *(uint64_t *)(t_a658 + 0x188) = 0x0;  /* 0x100c4a68c */
    *(uint64_t *)(t_a658 + 0x1a0) = 0x3e851eb8;  /* 0x100c4a6a0 */
    *(uint64_t *)(t_a658 + 0x1a8) = 0x3e851eb8;  /* 0x100c4a6a0 */
    *(uint64_t *)(t_a658 + 0x1c0) = 0x3f51eb85;  /* 0x100c4a6b4 */
    *(uint64_t *)(t_a658 + 0x1c8) = 0x3f51eb85;  /* 0x100c4a6b4 */
    *(uint64_t *)(t_a658 + 0x1e0) = 0x3f5c28f6;  /* 0x100c4a6c8 */
    *(uint64_t *)(t_a658 + 0x1e8) = 0x3f5c28f6;  /* 0x100c4a6c8 */
    *(uint64_t *)(t_a658 + 0x200) = 0x3f30a3d7;  /* 0x100c4a6dc */
    *(uint64_t *)(t_a658 + 0x208) = 0x3f30a3d7;  /* 0x100c4a6dc */
    *(uint64_t *)(t_a658 + 0x220) = 0x3efae148;  /* 0x100c4a6f0 */
    *(uint64_t *)(t_a658 + 0x228) = 0x3efae148;  /* 0x100c4a6f0 */
    *(uint64_t *)(t_a658 + 0x240) = 0x3e851eb8;  /* 0x100c4a704 */
    *(uint64_t *)(t_a658 + 0x248) = 0x3e851eb8;  /* 0x100c4a704 */
    *(uint64_t *)(t_a658 + 0x260) = 0x3eeb851f;  /* 0x100c4a710 */
    *(uint64_t *)(t_a658 + 0x268) = 0x3eeb851f;  /* 0x100c4a710 */
    *(uint64_t *)(t_a658 + 0x280) = 0x3d75c28f;  /* 0x100c4a71c */
    *(uint64_t *)(t_a658 + 0x288) = 0x3d75c28f;  /* 0x100c4a71c */
    *(uint64_t *)(t_a658 + 0x2a0) = 0x3e851eb8;  /* 0x100c4a730 */
    *(uint64_t *)(t_a658 + 0x2a8) = 0x3e851eb8;  /* 0x100c4a730 */
    *(uint64_t *)(t_a658 + 0x2c0) = 0x3ec7ae14;  /* 0x100c4a73c */
    *(uint64_t *)(t_a658 + 0x2c8) = 0x3ec7ae14;  /* 0x100c4a73c */
    *(uint64_t *)(t_a658 + 0x2e0) = 0x3e0f5c29;  /* 0x100c4a750 */
    *(uint64_t *)(t_a658 + 0x2e8) = 0x3e0f5c29;  /* 0x100c4a750 */
    *(uint64_t *)(t_a658 + 0x300) = 0x3eb33333;  /* 0x100c4a75c */
    *(uint64_t *)(t_a658 + 0x308) = 0x3eb33333;  /* 0x100c4a75c */
    *(uint64_t *)(t_a658 + 0x320) = *(uint32_t *)(t_a658 + 0x120);  /* 0x100c4a76c */
    *(uint64_t *)(t_a658 + 0x328) = *(uint32_t *)(t_a658 + 0x120);  /* 0x100c4a76c */
    *(uint64_t *)(t_a658 + 0x340) = 0x3f439581;  /* 0x100c4a77c */
    *(uint64_t *)(t_a658 + 0x348) = 0x3f439581;  /* 0x100c4a77c */
    /* 0x100c4a794: fadd v7.2s, v4.2s, v6.2s */
    /* 0x100c4a7a0: dup v16.2s, w8 */
    /* 0x100c4a7ac: fmla v6.2s, v16.2s, v7.2s */
    /* 0x100c4a7cc: fadd s7, s5, s7 */
    /* 0x100c4a7d0: fmadd s7, s7, s17, s16 */
    *(uint64_t *)(t_a658 + 0x360) = *(uint32_t *)(t_a658 + 0x2b0);  /* 0x100c4a7d8 */
    *(uint64_t *)(t_a658 + 0x368) = *(uint32_t *)(t_a658 + 0x2b0);  /* 0x100c4a7d8 */
    *(uint64_t *)(t_a658 + 0x140) = 0x3f70a3d7;  /* 0x100c4a7e0 */
    *(uint64_t *)(t_a658 + 0x148) = 0x3f70a3d7;  /* 0x100c4a7e0 */
    *(uint64_t *)(t_a658 + 0x380) = 0x3f70a3d7;  /* 0x100c4a7e4 */
    *(uint64_t *)(t_a658 + 0x38c) = 0x3f7ca3d7;  /* 0x100c4a7f0 */
    *(uint64_t *)(t_a658 + 0x388) = 0x3f70a3d7;  /* 0x100c4a7f4 */
    /* 0x100c4a804: fadd v4.4s, v4.4s, v5.4s */
    /* 0x100c4a810: dup v5.4s, w8 */
    /* 0x100c4a814: fmla v3.4s, v5.4s, v4.4s */
    *(uint64_t *)(t_a658 + 0x390) = 0x3e851eb8;  /* 0x100c4a820 */
    *(uint64_t *)(t_a658 + 0x398) = 0x3e851eb8;  /* 0x100c4a820 */
    *(uint64_t *)(t_a658 + 0x3b0) = 0x3f800000;  /* 0x100c4a834 */
    *(uint64_t *)(t_a658 + 0x3b8) = 0x3f800000;  /* 0x100c4a834 */
    *(uint64_t *)(t_a658 + 0x3d0) = 0x3f800000;  /* 0x100c4a848 */
    *(uint64_t *)(t_a658 + 0x3d8) = 0x3f800000;  /* 0x100c4a848 */
    *(uint64_t *)(t_a658 + 0x3f0) = 0x3f11eb85;  /* 0x100c4a85c */
    *(uint64_t *)(t_a658 + 0x3f8) = 0x3f11eb85;  /* 0x100c4a85c */
    *(uint64_t *)(t_a658 + 0x410) = 0x3f2e147b;  /* 0x100c4a868 */
    *(uint64_t *)(t_a658 + 0x420) = 0x3f2e147b;  /* 0x100c4a86c */
    *(uint64_t *)(t_a658 + 0x430) = 0x3e99999a;  /* 0x100c4a878 */
    *(uint64_t *)(t_a658 + 0x440) = *(uint32_t *)(t_a658 + 0x2c0);  /* 0x100c4a880 */
    *(uint64_t *)(t_a658 + 0x450) = 0x3e851eb8;  /* 0x100c4a88c */
    *(uint64_t *)(t_a658 + 0x460) = *(uint32_t *)(t_a658 + 0x170);  /* 0x100c4a894 */
    *(uint64_t *)(t_a658 + 0x470) = *(uint32_t *)(t_a658 + 0x170);  /* 0x100c4a898 */
    *(uint64_t *)(t_a658 + 0x480) = *(uint32_t *)(t_a658 + 0x170);  /* 0x100c4a89c */
    *(uint64_t *)(t_a658 + 0x490) = *(uint32_t *)(t_a658 + 0x170);  /* 0x100c4a8a0 */
    /* 0x100c4a8ac: dup v0.4s, w8 */
    *(uint64_t *)(t_a658 + 0x4a0) = *(uint32_t *)(t_a658 + 0x170);  /* 0x100c4a8b0 */
    /* 0x100c4a8bc: dup v0.4s, w8 */
    *(uint64_t *)(t_a658 + 0x4b0) = *(uint32_t *)(t_a658 + 0x170);  /* 0x100c4a8c0 */
    *(uint64_t *)(t_a658 + 0x4c0) = 0x3e4ccccd;  /* 0x100c4a8cc */
    return t_a658;  /* 0x100c4a8d8 */
}

// ---- 0x100c4a8dc..0x100c4aa3c (88 insns) ----
uint64_t sub_100c4a8dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
L_100c4a8dc:;
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100c4a900 */
    *(uint64_t *)(frame + 0x94) = 0x6;  /* 0x100c4a908 */
    _bzero(a0, 0x238);  /* 0x100c4a914 */
    *(uint64_t *)(a0 + 0x30) = 0x3f800000;  /* 0x100c4a920 */
    *(uint64_t *)(frame + 0x88) = 0x101d755d0;  /* 0x100c4a92c */
    /* 0x100c4a940: dup v2.4s, w8 */
    /* 0x100c4a948: dup v1.4s, w8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100c4a94c */
    *(uint64_t *)(frame + 0x8) = 0x0;  /* 0x100c4a94c */
L_100c4a950:;
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100c4a950 */
    /* 0x100c4a954: ucvtf v0.4s, v0.4s */
    /* 0x100c4a958: fadd v0.4s, v0.4s, v0.4s */
    /* 0x100c4a960: fmul v0.4s, v0.4s, v2.4s */
    /* 0x100c4a964: fdiv v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100c4a968 */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a970 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100c4a974 */
    *(uint64_t *)(frame + 0x48) = 0x0;  /* 0x100c4a974 */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a97c */
    /* 0x100c4a980: fmov s31, s1 */
    /* 0x100c4a990: st1 {v31.2d, v0.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a99c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100c4a9a0 */
    /* 0x100c4a9a8: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4a9b4: st1 {v2.2d, v3.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a9c0 */
    /* 0x100c4a9c8: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4a9e4: st2 {v2.4s, v3.4s}, [x8] */
    *(uint64_t *)(frame + 0x84) = 0x1;  /* 0x100c4a9fc */
    goto L_100c4aa20;  /* dispatch[1] */  /* 0x100c4aa0c */
    /* 0x100c4aa14: mvni v1.4s, #3 */
    goto L_100c4a950;  /* 0x100c4aa1c */
L_100c4aa20:;
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100c4aa20 */
    return a0;  /* 0x100c4aa38 */
}

// ---- 0x100c4aa3c..0x100c4aa98 (23 insns) ----
uint64_t sub_100c4aa3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_aa7c;
    uint64_t t_aa94;
L_100c4aa3c:;
    *(uint64_t *)(frame + 0x4) = 0x101d755e0;  /* 0x100c4aa5c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4aa6c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4aa80;  /* 0x100c4aa78 */
    goto L_100c4aa7c;  /* 0x100c4aa78 */
    uint64_t t_aa7c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4aa7c */
    return a0;  /* 0x100c4aa90 */
    uint64_t t_aa94 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4aa94 */
}

// ---- 0x100c4aa98..0x100c4abf4 (87 insns) ----
uint64_t sub_100c4aa98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
L_100c4aa98:;
    *(uint64_t *)(frame + 0x98) = 0x101d6cae0;  /* 0x100c4aabc */
    *(uint64_t *)(frame + 0x94) = 0xb;  /* 0x100c4aac4 */
    _bzero(a0, 0x238);  /* 0x100c4aacc */
    *(uint64_t *)(a0 + 0x30) = 0x3f800000;  /* 0x100c4aad4 */
    *(uint64_t *)(frame + 0x88) = 0x101d755f0;  /* 0x100c4aae0 */
    /* 0x100c4aafc: dup v2.4s, w8 */
    /* 0x100c4ab04: dup v1.4s, w8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100c4ab08 */
    *(uint64_t *)(frame + 0x8) = 0x0;  /* 0x100c4ab08 */
L_100c4ab0c:;
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100c4ab0c */
    /* 0x100c4ab10: ucvtf v0.4s, v0.4s */
    /* 0x100c4ab14: fadd v0.4s, v0.4s, v0.4s */
    /* 0x100c4ab1c: fmul v0.4s, v0.4s, v2.4s */
    /* 0x100c4ab20: fdiv v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100c4ab24 */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab2c */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100c4ab30 */
    *(uint64_t *)(frame + 0x48) = 0x0;  /* 0x100c4ab30 */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab38 */
    /* 0x100c4ab3c: fmov s31, s1 */
    /* 0x100c4ab4c: st1 {v31.2d, v0.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab58 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100c4ab5c */
    /* 0x100c4ab64: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4ab70: st1 {v2.2d, v3.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab7c */
    /* 0x100c4ab84: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4aba0: st2 {v2.4s, v3.4s}, [x8] */
    *(uint64_t *)(frame + 0x84) = 0x1;  /* 0x100c4abac */
    goto L_100c4abd8;  /* dispatch[1] */  /* 0x100c4abbc */
    /* 0x100c4abc4: movi v1.4s, #4 */
    goto L_100c4ab0c;  /* 0x100c4abd4 */
L_100c4abd8:;
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100c4abd8 */
    return a0;  /* 0x100c4abf0 */
}

// ---- 0x100c4abf4..0x100c4b1f4 (384 insns) ----
uint64_t sub_100c4abf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_b1a8;
    uint64_t t_b1cc;
    uint64_t t_b1e4;
    uint64_t t_b1e8;
    uint64_t t_b1ec;
L_100c4abf4:;
    *(uint64_t *)(frame + 0x44) = 0x101d75600;  /* 0x100c4ac14 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x102080a28)) == 0x0 ? 1 : 0);  /* 0x100c4ac2c */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c4ac40 */
    *(uint64_t *)(frame + 0x30) = 0xe;  /* 0x100c4ac48 */
    *(uint64_t *)(frame + 0x24) = 0x101d75610;  /* 0x100c4ac54 */
    *(uint64_t *)(frame + 0x14) = 0x101d75620;  /* 0x100c4ac60 */
    *(uint64_t *)(frame + 0x4) = 0x101d75630;  /* 0x100c4ac6c */
    if (((*(uint32_t *)(0x102080a28)) == 0x0 ) goto L_100c4acc4;  /* 0x100c4ac74 */
    goto L_100c4ac78;  /* 0x100c4ac74 */
    *(uint64_t *)(0x102080a28) = 0x1;  /* 0x100c4ac7c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c4ac8c */
    if (((*(uint32_t *)(a0 + 0x58)) == 0x0 ) goto L_100c4b188;  /* 0x100c4ac9c */
    goto L_100c4aca0;  /* 0x100c4ac9c */
    ___assert_rtn(0x101d55c60, 0x101d55c2f, 0x191);  /* 0x100c4acbc */
    __builtin_trap();  /* brk ##1 */  /* 0x100c4acc0 */
L_100c4acc4:;
    *(uint8_t *)(0x101d55ca0) = 0x18 | (0xa7 & ~ 0x1c);  /* 0x100c4acf0 */
    *(uint8_t *)(0x101d55ca0 + 0x1) = 0x72;  /* 0x100c4ad00 */
    *(uint8_t *)(0x101d55ca0 + 0x2) = 0x73;  /* 0x100c4ad18 */
    *(uint8_t *)(0x101d55ca0 + 0x3) = 0x77;  /* 0x100c4ad30 */
    *(uint8_t *)(0x101d55ca0 + 0x4) = 0xffffff4c;  /* 0x100c4ad3c */
    *(uint8_t *)(0x101d55ca0 + 0x5) = 0xd7 & (0x2c | ~ 0x45);  /* 0x100c4ad5c */
    *(uint8_t *)(0x101d55ca0 + 0x6) = 0x73;  /* 0x100c4ad6c */
    *(uint8_t *)(0x101d55ca0 + 0x7) = 0x54;  /* 0x100c4ad84 */
    *(uint8_t *)(0x101d55ca0 + 0x8) = (0xe2 & ~ 0x91) | 0x11;  /* 0x100c4ada0 */
    *(uint8_t *)(0x101d55ca0 + 0x9) = 0x7f;  /* 0x100c4adb8 */
    *(uint8_t *)(0x101d55ca0 + 0xa) = (0x9b & ~ 0x30) | 0x20 ^ 0xf8;  /* 0x100c4add8 */
    *(uint8_t *)(0x101d55ca0 + 0xb) = 0x69;  /* 0x100c4ade8 */
    *(uint8_t *)(0x101d55ca0 + 0xc) = (0x56 & ~ 0x2c) | 0x28;  /* 0x100c4ae04 */
    *(uint8_t *)(0x101d55ca0 + 0xd) = 0x65;  /* 0x100c4ae14 */
    *(uint8_t *)(0x101d55ca0 + 0xe) = 0x27;  /* 0x100c4ae28 */
    *(uint8_t *)(0x101d55ca0 + 0xf) = 0x3d;  /* 0x100c4ae38 */
    *(uint8_t *)(0x101d55ca0 + 0x10) = 0x3d;  /* 0x100c4ae44 */
    *(uint8_t *)(0x101d55ca0 + 0x11) = 0xa3;  /* 0x100c4ae5c */
    *(uint8_t *)(0x101d55ca0 + 0x12) = 0xaaaaaa30;  /* 0x100c4ae68 */
    *(uint8_t *)(0x101d55ca0 + 0x13) = 0xff & (0xd4 | ~ 0xd4);  /* 0x100c4ae88 */
    *(uint8_t *)(0x101d55c60) = 0x7e;  /* 0x100c4aea8 */
    *(uint8_t *)(0x101d55c60 + 0x1) = 0x49;  /* 0x100c4aeb8 */
    *(uint8_t *)(0x101d55c60 + 0x2) = 0x6d;  /* 0x100c4aec8 */
    /* 0x100c4aed4: bfxil w0, w17, #0, #1 */
    *(uint8_t *)(0x101d55c60 + 0x3) = 0xba;  /* 0x100c4aed8 */
    *(uint8_t *)(0x101d55c60 + 0x4) = 0x72;  /* 0x100c4aef0 */
    *(uint8_t *)(0x101d55c60 + 0x5) = (0x4d & ~ 0x2c) | 0x20;  /* 0x100c4af0c */
    *(uint8_t *)(0x101d55c60 + 0x6) = 0x7f;  /* 0x100c4af20 */
    *(uint8_t *)(0x101d55c60 + 0x7) = 0x4c;  /* 0x100c4af2c */
    *(uint8_t *)(0x101d55c60 + 0x8) = 0x7d;  /* 0x100c4af40 */
    *(uint8_t *)(0x101d55c60 + 0x9) = 0x7f;  /* 0x100c4af58 */
    *(uint8_t *)(0x101d55c60 + 0xa) = 0x74;  /* 0x100c4af70 */
    *(uint8_t *)(0x101d55c60 + 0xb) = (0xa7 & ~ 0xf4) | 0x50;  /* 0x100c4af84 */
    *(uint8_t *)(0x101d55c60 + 0xc) = 0xff & (0x92 | ~ 0xfa);  /* 0x100c4afa4 */
    *(uint8_t *)(0x101d55c60 + 0xd) = 0xfffffffffffffff9;  /* 0x100c4afb8 */
    *(uint8_t *)(0x101d55c60 + 0xe) = 0xdddddd72;  /* 0x100c4afc4 */
    *(uint8_t *)(0x101d55c60 + 0xf) = 0x65;  /* 0x100c4afd0 */
    *(uint8_t *)(0x101d55c60 + 0x10) = 0x64;  /* 0x100c4afe0 */
    *(uint8_t *)(0x101d55c60 + 0x11) = (0x9d & ~ 0xd9) | 0x40;  /* 0x100c4affc */
    *(uint8_t *)(0x101d55c60 + 0x12) = 0x71;  /* 0x100c4b010 */
    *(uint8_t *)(0x101d55c60 + 0x13) = 0xffffff74;  /* 0x100c4b01c */
    *(uint8_t *)(0x101d55c60 + 0x14) = 0xe6;  /* 0x100c4b034 */
    *(uint8_t *)(0x101d55c60 + 0x15) = 0x0;  /* 0x100c4b040 */
    *(uint8_t *)(0x101d55c2f) = 0x69;  /* 0x100c4b060 */
    *(uint8_t *)(0x101d55c2f + 0x1) = 0x6d;  /* 0x100c4b070 */
    *(uint8_t *)(0x101d55c2f + 0x2) = 0x67;  /* 0x100c4b07c */
    *(uint8_t *)(0x101d55c2f + 0x3) = 0x77;  /* 0x100c4b090 */
    *(uint8_t *)(0x101d55c2f + 0x4) = 0x69;  /* 0x100c4b0a0 */
    *(uint8_t *)(0x101d55c2f + 0x5) = 0xffffff5f;  /* 0x100c4b0ac */
    *(uint8_t *)(0x101d55c2f + 0x6) = 0xdf & (0x21 | ~ 0x45);  /* 0x100c4b0cc */
    *(uint8_t *)(0x101d55c2f + 0x7) = 0xeeeeee72;  /* 0x100c4b0d8 */
    *(uint8_t *)(0x101d55c2f + 0x8) = (0xd5 & ~ 0x65) | 0x20 ^ 0xd1;  /* 0x100c4b0f4 */
    *(uint8_t *)(0x101d55c2f + 0x9) = 0xffffff77;  /* 0x100c4b100 */
    *(uint8_t *)(0x101d55c2f + 0xa) = 0x2e;  /* 0x100c4b110 */
    *(uint8_t *)(0x101d55c2f + 0xb) = 0x63;  /* 0x100c4b120 */
    *(uint8_t *)(0x101d55c2f + 0xc) = 0x71;  /* 0x100c4b134 */
    *(uint8_t *)(0x101d55c2f + 0xd) = (0x6a & ~ 0x1a) | 0x10;  /* 0x100c4b150 */
    *(uint8_t *)(0x101d55c2f + 0xe) = 0x0;  /* 0x100c4b15c */
    *(uint64_t *)(dispatch_table_101d75610[((*(uint32_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100c4b164 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c4b174 */
    if (((*(uint32_t *)(a0 + 0x58)) == 0x0 ) goto L_100c4b188;  /* 0x100c4b184 */
    goto L_100c4aca0;  /* 0x100c4b184 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x60)) == 0x0 ? 1 : 0);  /* 0x100c4b194 */
    if (((*(uint64_t *)(a0 + 0x60)) == 0x0 ) goto L_100c4b1ac;  /* 0x100c4b1a4 */
    goto L_100c4b1a8;  /* 0x100c4b1a4 */
    uint64_t t_b1a8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x60), 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1a8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100c4b1b8 */
    if (((*(uint64_t *)(a0 + 0x50)) == 0x0 ) goto L_100c4b1d0;  /* 0x100c4b1c8 */
    goto L_100c4b1cc;  /* 0x100c4b1c8 */
    uint64_t t_b1cc = sub_100d7dea4(*(uint64_t *)(a0 + 0x50), 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1cc */
    return a0;  /* 0x100c4b1e0 */
    uint64_t t_b1e4 = sub_1001850e0(a0, 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1e4 */
    uint64_t t_b1e8 = sub_1001850e0(t_b1e4, 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1e8 */
    uint64_t t_b1ec = sub_1001850e0(t_b1e8, 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1ec */
    goto L_100c4abf4;  /* 0x100c4b1f0 */
}

// ---- 0x100c4b1f4..0x100c4b3d0 (119 insns) ----
uint64_t sub_100c4b1f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_b32c;
    uint64_t v8_b2c8;
    uint64_t v8_b2ec;
    uint64_t v8_b384;
    uint64_t v8_b38c;
    uint64_t v9_b390;
L_100c4b1f4:;
    /* 0x100c4b210: fmov s8, s0 */
    *(uint64_t *)(frame + 0x64) = 0x101d75640;  /* 0x100c4b21c */
    /* 0x100c4b224: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x60) = (eq ? 1 : 0);  /* 0x100c4b22c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x2c) + 0x101d75000;  /* 0x100c4b23c */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x2c) + 0x101d6c000;  /* 0x100c4b248 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b250 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x2c) + 0x101d6c000;  /* 0x100c4b254 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b25c */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x2c) + 0x101d75000;  /* 0x100c4b268 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x2c) + 0x101d6c000;  /* 0x100c4b26c */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b274 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x2c) + 0x101d75000;  /* 0x100c4b280 */
    if ((eq ) goto L_100c4b314;  /* 0x100c4b288 */
    goto L_100c4b28c;  /* 0x100c4b288 */
    /* 0x100c4b28c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x50) = (le ? 1 : 0);  /* 0x100c4b294 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x2c) + 0x101d75000) + (le ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4b2a4 */
    *(uint64_t *)(a0 + 0x2c) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b2b0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x2c)) == (*(uint32_t *)(a0 + 0x2c)) ? 1 : 0);  /* 0x100c4b2c0 */
    uint64_t v8_b2c8 = *(uint64_t *)((*(uint32_t *)(a0 + 0x2c) + 0x101d75000) + ((*(uint32_t *)(a0 + 0x2c)) == (*(uint32_t *)(a0 + 0x2c)) ? 1 : 0));  /* 0x100c4b2c8 */
    goto *(v8_b2c8);  /* unresolved indirect jump */  /* 0x100c4b2d0 */
    *(uint8_t *)(a0 + (*(uint32_t *)(a0 + 0x2c)) + *(uint32_t *)(a0 + 0x2c)) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b2d8 */
    uint64_t v8_b2ec = ((*(uint32_t *)(a0 + 0x2c)) ^ (*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) & (*(uint32_t *)(a0 + 0x2c)) == (*(uint32_t *)(a0 + 0x2c)) ? 1 : 0);  /* 0x100c4b2ec */
    *(uint64_t *)(frame + 0x0) = v8_b2ec;  /* 0x100c4b2f0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x2c) + 0x101d75000) + v8_b2ec));  /* unresolved indirect jump */  /* 0x100c4b300 */
    /* 0x100c4b30c: fdiv s0, s8, s0 */
    *(uint64_t *)(a0 + 0x1f0) = 0x3b0c5100;  /* 0x100c4b310 */
    return a0;  /* 0x100c4b328 */
    uint64_t t_b32c = sub_10171e048(a0, a1, a2, a3, a4, a5);  /* 0x100c4b32c */
    /* 0x100c4b330: ucvtf s0, w21 */
    /* 0x100c4b334: fcmp s0, s8 */
    /* 0x100c4b338: fcsel s1, s8, s0, gt */
    /* 0x100c4b33c: fdiv s0, s1, s0 */
    /* 0x100c4b340: fmov s1, #1.00000000 */
    /* 0x100c4b344: fsub s0, s1, s0 */
    _acosf(t_b32c, a1, a2);  /* 0x100c4b348 */
    /* 0x100c4b354: fdiv s0, s1, s0 */
    /* 0x100c4b358: fcvtps w8, s0 */
    uint64_t v8_b384 = (((0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb < 0x40490fdb ? (0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb : 0x40490fdb) > 0x40490fdb ? ((0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb < 0x40490fdb ? (0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb : 0x40490fdb) : 0x40490fdb);  /* 0x100c4b384 */
    *(uint8_t *)(a0 + (*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) ^ (*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) & (*(uint32_t *)(a0 + 0x2c))) = v8_b384;  /* 0x100c4b388 */
    uint64_t v8_b38c = (*(uint32_t *)(a0 + 0x2c)) ^ (*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) & (*(uint32_t *)(a0 + 0x2c)) & 0x40490fdb;  /* 0x100c4b38c */
    uint64_t v9_b390 = (*(uint32_t *)(a0 + 0x2c)) ^ (*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) & (*(uint32_t *)(a0 + 0x2c)) ^ 0x40490fdb;  /* 0x100c4b390 */
    *(uint64_t *)(frame + 0xb0) = ((v9_b390 + v8_b38c) == 0x40490fdb ? 1 : 0);  /* 0x100c4b3a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + ((v9_b390 + v8_b38c) == 0x40490fdb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4b3b0 */
    *(uint64_t *)(frame + 0xd0) = ((v9_b390 + v8_b38c) == 0x40490fdb ? 1 : 0);  /* 0x100c4b3bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + ((v9_b390 + v8_b38c) == 0x40490fdb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4b3cc */
}

// ---- 0x100c4b3d0..0x100c4b464 (37 insns) ----
uint64_t sub_100c4b3d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_b404;
    uint64_t t_b420;
    uint64_t t_b428;
    uint64_t t_b430;
    uint64_t t_b438;
    uint64_t t_b440;
    uint64_t t_b448;
    uint64_t t_b450;
    uint64_t t_b458;
L_100c4b3d0:;
    /* 0x100c4b3e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc0) = q0;  /* 0x100c4b3e8 */
    *(uint64_t *)(a0 + 0xc8) = q0;  /* 0x100c4b3e8 */
    *(uint64_t *)(a0 + 0xa0) = q0;  /* 0x100c4b3ec */
    *(uint64_t *)(a0 + 0xa8) = q0;  /* 0x100c4b3ec */
    *(uint64_t *)(a0 + 0x80) = q0;  /* 0x100c4b3f0 */
    *(uint64_t *)(a0 + 0x88) = q0;  /* 0x100c4b3f0 */
    *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100c4b3f4 */
    *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100c4b3f4 */
    *(uint64_t *)(a0 + 0x40) = q0;  /* 0x100c4b3f8 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100c4b3f8 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100c4b3fc */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100c4b3fc */
    *(uint64_t *)(a0) = q0;  /* 0x100c4b400 */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x100c4b400 */
    uint64_t t_b404 = sub_100c4b464(a0, a1, a2, a3, a4, a5);  /* 0x100c4b404 */
    return a0;  /* 0x100c4b414 */
    uint64_t t_b420 = sub_100c4b7ac(a0 + 0xc0, a1, a2, a3, a4, a5);  /* 0x100c4b420 */
    uint64_t t_b428 = sub_100c4b808(a0 + 0xb0, a1, a2, a3, a4, a5);  /* 0x100c4b428 */
    uint64_t t_b430 = sub_100c4b864(a0 + 0xa0, a1, a2, a3, a4, a5);  /* 0x100c4b430 */
    uint64_t t_b438 = sub_100c4b8c0(a0 + 0x88, a1, a2, a3, a4, a5);  /* 0x100c4b438 */
    uint64_t t_b440 = sub_100c4aa3c(a0 + 0x50, a1, a2, a3, a4, a5);  /* 0x100c4b440 */
    uint64_t t_b448 = sub_100c4b928(a0 + 0x20, a1, a2, a3, a4, a5);  /* 0x100c4b448 */
    uint64_t t_b450 = sub_100c4b984(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x100c4b450 */
    uint64_t t_b458 = sub_100c4b9e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b458 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100c4b460 */
}

// ---- 0x100c4b464..0x100c4b7ac (210 insns) ----
uint64_t sub_100c4b464(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_b6fc;
    uint64_t t_b730;
    uint64_t t_b738;
    uint64_t t_b7a8;
    uint64_t v10_b6d0;
    uint64_t v10_b770;
    uint64_t v13_b664;
    uint64_t v13_b678;
    uint64_t v14_b5d8;
    uint64_t v14_b5f4;
    uint64_t v22_b6f4;
    uint64_t v8_b6e4;
L_100c4b464:;
    *(uint64_t *)(frame + 0x114) = 0x101d75680;  /* 0x100c4b494 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x38)) == 0x0 ? 1 : 0);  /* 0x100c4b4a4 */
    *(uint64_t *)(frame + 0x104) = 0x101d75690;  /* 0x100c4b4bc */
    *(uint64_t *)(frame + 0xf4) = 0x101d756a0;  /* 0x100c4b4c0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d756b0;  /* 0x100c4b4d4 */
    *(uint64_t *)(frame + 0xd4) = 0x101d756c0;  /* 0x100c4b4d8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d756d0;  /* 0x100c4b4ec */
    *(uint64_t *)(frame + 0xb4) = 0x101d756e0;  /* 0x100c4b4f0 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c4b4fc */
    *(uint64_t *)(frame + 0xa0) = 0x2b;  /* 0x100c4b504 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c4b508 */
    *(uint64_t *)(frame + 0x90) = 0x2c;  /* 0x100c4b510 */
    *(uint64_t *)(frame + 0x84) = 0x101d756f0;  /* 0x100c4b51c */
    *(uint64_t *)(frame + 0x74) = 0x101d75700;  /* 0x100c4b528 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c4b52c */
    *(uint64_t *)(frame + 0x60) = 0x34;  /* 0x100c4b534 */
    *(uint64_t *)(frame + 0x54) = 0x101d75710;  /* 0x100c4b540 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c4b544 */
    *(uint64_t *)(frame + 0x40) = 0x31;  /* 0x100c4b54c */
    *(uint64_t *)(frame + 0x34) = 0x101d75720;  /* 0x100c4b558 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c4b55c */
    *(uint64_t *)(frame + 0x20) = 0x33;  /* 0x100c4b564 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4b568 */
    *(uint64_t *)(frame + 0x10) = 0x34;  /* 0x100c4b56c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4b570 */
    *(uint64_t *)(frame + 0x0) = 0x35;  /* 0x100c4b578 */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0 ) goto L_100c4b60c;  /* 0x100c4b580 */
    goto L_100c4b584;  /* 0x100c4b580 */
    *(uint64_t *)(frame + 0x100) = ((*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) > 0x0 ? 1 : 0);  /* 0x100c4b598 */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) > 0x0 ) goto L_100c4b5b0;  /* 0x100c4b5ac */
    goto L_100c4b5f0;  /* 0x100c4b5ac */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60))) == a0 ? 1 : 0);  /* 0x100c4b5bc */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60))) == a0 ) goto L_100c4b5f0;  /* 0x100c4b5cc */
    goto L_100c4b5d0;  /* 0x100c4b5cc */
    uint64_t v14_b5d8 = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8 < (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) ? 1 : 0);  /* 0x100c4b5d8 */
    *(uint64_t *)(frame + 0xe0) = v14_b5d8;  /* 0x100c4b5dc */
    goto *(dispatch_101d756b0[v14_b5d8]);  /* table 101d756b0, 64 entries; first: 0x100c4b5f0, 0x100c4b5b0, 0x100c4b60c, 0x100c4b654, 0x100c4b670, 0x100c4b7a8 ... */  /* 0x100c4b5ec */
    uint64_t v14_b5f4 = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8 < (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) ? 1 : 0);  /* 0x100c4b5f4 */
    *(uint64_t *)(frame + 0xd0) = v14_b5f4;  /* 0x100c4b5f8 */
    goto *(dispatch_101d756c0[v14_b5f4]);  /* table 101d756c0, 64 entries; first: 0x100c4b60c, 0x100c4b654, 0x100c4b670, 0x100c4b7a8, 0x100c4b690, 0x100c4b770 ... */  /* 0x100c4b608 */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4b618 */
    if ((a1 == 0x0 ) goto L_100c4b758;  /* 0x100c4b628 */
    goto L_100c4b62c;  /* 0x100c4b628 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a1 + 0x58)) == (a1 == 0x0 ? 1 : 0) ? 1 : 0);  /* 0x100c4b638 */
    if (((*(uint32_t *)(a1 + 0x58)) == (a1 == 0x0 ? 1 : 0) ) goto L_100c4b6bc;  /* 0x100c4b648 */
    goto L_100c4b64c;  /* 0x100c4b648 */
    goto L_100c4b748;  /* 0x100c4b650 */
L_100c4b654:;
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) > (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8 ? 1 : 0);  /* 0x100c4b65c */
    uint64_t v13_b664 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1 + 0x58)) + 0x40)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) > (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8 ? 1 : 0));  /* 0x100c4b664 */
    goto *(v13_b664);  /* unresolved indirect jump */  /* 0x100c4b66c */
    uint64_t v13_b678 = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) - 0x8 > (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8 ? 1 : 0);  /* 0x100c4b678 */
    *(uint64_t *)(frame + 0xb0) = v13_b678;  /* 0x100c4b67c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1 + 0x58)) + 0x30)) + v13_b678));  /* unresolved indirect jump */  /* 0x100c4b68c */
    *(uint64_t *)((dispatch_table_101d75700[((*(uint32_t *)(a1 + 0x58)) == (a1 == 0x0 ? 1 : 0) ? 1 : 0)]) + 0x58) = 0x203aeae00;  /* 0x100c4b698 */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4b6a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4b6b8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x100c4b6c8 */
    uint64_t v10_b6d0 = dispatch_table_101d75710[((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0))) == 0x0 ? 1 : 0)];  /* 0x100c4b6d0 */
    goto *(v10_b6d0);  /* unresolved indirect jump */  /* 0x100c4b6d8 */
    uint64_t v8_b6e4 = (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0))) + (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0))) cinc lt;  /* 0x100c4b6e4 */
    goto L_100c4b6f0;  /* 0x100c4b6e8 */
L_100c4b6ec:;
L_100c4b6f0:;
    uint64_t v22_b6f4 = (0x8 > (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0))) + 0x1 ? 0x8 : (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + (a1 == 0x0 ? 1 : 0))) + 0x1);  /* 0x100c4b6f4 */
    uint64_t t_b6fc = sub_100d7dc8c(v22_b6f4 sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100c4b6fc */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a1 + 0x60)) == 0x0 ? 1 : 0);  /* 0x100c4b710 */
    if (((*(uint64_t *)(a1 + 0x60)) == 0x0 ) goto L_100c4b73c;  /* 0x100c4b720 */
    goto L_100c4b724;  /* 0x100c4b720 */
    uint64_t t_b730 = (uint64_t)_memcpy(t_b6fc, *(uint64_t *)(a1 + 0x60), (*(int32_t *)(a1 + 0x58)) << 0x3);  /* 0x100c4b730 */
    uint64_t t_b738 = sub_100d7dea4(*(uint64_t *)(a1 + 0x60), *(uint64_t *)(a1 + 0x60), (*(int32_t *)(a1 + 0x58)) << 0x3, a3, a4, a5);  /* 0x100c4b738 */
    *(uint64_t *)(a1 + 0x5c) = v22_b6f4;  /* 0x100c4b740 */
L_100c4b748:;
    *(uint64_t *)(a1 + 0x58) = (*(uint32_t *)(a1 + 0x58)) + 0x1;  /* 0x100c4b754 */
    return t_b738;  /* 0x100c4b76c */
    uint64_t v10_b770 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) - 0x8);  /* 0x100c4b770 */
    *(uint64_t *)(0x101d75710) = v10_b770;  /* 0x100c4b774 */
    *(uint64_t *)(0x101d75720 + 0x58) = 0x18972d8;  /* 0x100c4b784 */
    *(uint64_t *)(frame + 0x1e0) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4b794 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1 + 0x58)) + 0x1)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4b7a4 */
    uint64_t t_b7a8 = sub_10171e5f0(t_b738, *(uint64_t *)(a1 + 0x60), (*(int32_t *)(a1 + 0x58)) << 0x3, a3, a4, a5);  /* 0x100c4b7a8 */
}

// ---- 0x100c4b7ac..0x100c4b808 (23 insns) ----
uint64_t sub_100c4b7ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b7ec;
    uint64_t t_b804;
L_100c4b7ac:;
    *(uint64_t *)(frame + 0x4) = 0x101d75730;  /* 0x100c4b7cc */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4b7dc */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4b7f0;  /* 0x100c4b7e8 */
    goto L_100c4b7ec;  /* 0x100c4b7e8 */
    uint64_t t_b7ec = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b7ec */
    return a0;  /* 0x100c4b800 */
    uint64_t t_b804 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b804 */
}

// ---- 0x100c4b808..0x100c4b864 (23 insns) ----
uint64_t sub_100c4b808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b848;
    uint64_t t_b860;
L_100c4b808:;
    *(uint64_t *)(frame + 0x4) = 0x101d75740;  /* 0x100c4b828 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4b838 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4b84c;  /* 0x100c4b844 */
    goto L_100c4b848;  /* 0x100c4b844 */
    uint64_t t_b848 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b848 */
    return a0;  /* 0x100c4b85c */
    uint64_t t_b860 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b860 */
}

// ---- 0x100c4b864..0x100c4b8c0 (23 insns) ----
uint64_t sub_100c4b864(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b8a4;
    uint64_t t_b8bc;
L_100c4b864:;
    *(uint64_t *)(frame + 0x4) = 0x101d75750;  /* 0x100c4b884 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4b894 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4b8a8;  /* 0x100c4b8a0 */
    goto L_100c4b8a4;  /* 0x100c4b8a0 */
    uint64_t t_b8a4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b8a4 */
    return a0;  /* 0x100c4b8b8 */
    uint64_t t_b8bc = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b8bc */
}

// ---- 0x100c4b8c0..0x100c4b928 (26 insns) ----
uint64_t sub_100c4b8c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b8e4;
    uint64_t t_b908;
    uint64_t t_b920;
    uint64_t t_b924;
L_100c4b8c0:;
    *(uint64_t *)(frame + 0x4) = 0x101d75760;  /* 0x100c4b8e0 */
    uint64_t t_b8e4 = sub_100c4d448(a0, a1, a2, a3, a4, a5);  /* 0x100c4b8e4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c4b8f4 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100c4b90c;  /* 0x100c4b904 */
    goto L_100c4b908;  /* 0x100c4b904 */
    uint64_t t_b908 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), a1, a2, a3, a4, a5);  /* 0x100c4b908 */
    return a0;  /* 0x100c4b91c */
    uint64_t t_b920 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b920 */
    uint64_t t_b924 = sub_1001850e0(t_b920, a1, a2, a3, a4, a5);  /* 0x100c4b924 */
}

// ---- 0x100c4b928..0x100c4b984 (23 insns) ----
uint64_t sub_100c4b928(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b968;
    uint64_t t_b980;
L_100c4b928:;
    *(uint64_t *)(frame + 0x4) = 0x101d75770;  /* 0x100c4b948 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4b958 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4b96c;  /* 0x100c4b964 */
    goto L_100c4b968;  /* 0x100c4b964 */
    uint64_t t_b968 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b968 */
    return a0;  /* 0x100c4b97c */
    uint64_t t_b980 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b980 */
}

// ---- 0x100c4b984..0x100c4b9e0 (23 insns) ----
uint64_t sub_100c4b984(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b9c4;
    uint64_t t_b9dc;
L_100c4b984:;
    *(uint64_t *)(frame + 0x4) = 0x101d75780;  /* 0x100c4b9a4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4b9b4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4b9c8;  /* 0x100c4b9c0 */
    goto L_100c4b9c4;  /* 0x100c4b9c0 */
    uint64_t t_b9c4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b9c4 */
    return a0;  /* 0x100c4b9d8 */
    uint64_t t_b9dc = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b9dc */
}

// ---- 0x100c4b9e0..0x100c4ba40 (24 insns) ----
uint64_t sub_100c4b9e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_ba20;
    uint64_t t_ba38;
L_100c4b9e0:;
    *(uint64_t *)(frame + 0x4) = 0x101d75790;  /* 0x100c4ba00 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4ba10 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4ba24;  /* 0x100c4ba1c */
    goto L_100c4ba20;  /* 0x100c4ba1c */
    uint64_t t_ba20 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4ba20 */
    return a0;  /* 0x100c4ba34 */
    uint64_t t_ba38 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4ba38 */
    goto L_100c4b3d0;  /* 0x100c4ba3c */
}

// ---- 0x100c4ba40..0x100c4bc2c (123 insns) ----
uint64_t sub_100c4ba40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_bab8;
    uint64_t t_bac4;
    uint64_t t_bae8;
    uint64_t t_bb0c;
    uint64_t t_bb30;
    uint64_t t_bb38;
    uint64_t t_bb5c;
    uint64_t t_bb80;
    uint64_t t_bba4;
    uint64_t t_bbc8;
    uint64_t t_bbec;
    uint64_t t_bc04;
    uint64_t t_bc08;
    uint64_t t_bc0c;
    uint64_t t_bc10;
    uint64_t t_bc14;
    uint64_t t_bc18;
    uint64_t t_bc1c;
    uint64_t t_bc20;
    uint64_t t_bc24;
    uint64_t t_bc28;
L_100c4ba40:;
    *(uint64_t *)(frame + 0x74) = 0x101d757a0;  /* 0x100c4ba60 */
    *(uint64_t *)(frame + 0x64) = 0x101d757b0;  /* 0x100c4ba6c */
    *(uint64_t *)(frame + 0x54) = 0x101d757c0;  /* 0x100c4ba78 */
    *(uint64_t *)(frame + 0x44) = 0x101d757d0;  /* 0x100c4ba84 */
    *(uint64_t *)(frame + 0x34) = 0x101d757e0;  /* 0x100c4ba90 */
    *(uint64_t *)(frame + 0x24) = 0x101d757f0;  /* 0x100c4ba9c */
    *(uint64_t *)(frame + 0x14) = 0x101d75800;  /* 0x100c4baa8 */
    *(uint64_t *)(frame + 0x4) = 0x101d75810;  /* 0x100c4bab4 */
    uint64_t t_bab8 = sub_100c4bc2c(a0, a1, a2, a3, a4, a5);  /* 0x100c4bab8 */
    uint64_t t_bac4 = sub_100c4b464(a0, 0x0, a2, a3, a4, a5);  /* 0x100c4bac4 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0xc8)) == 0x0 ? 1 : 0);  /* 0x100c4bad4 */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0 ) goto L_100c4baec;  /* 0x100c4bae4 */
    goto L_100c4bae8;  /* 0x100c4bae4 */
    uint64_t t_bae8 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), 0x0, a2, a3, a4, a5);  /* 0x100c4bae8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0xb8)) == 0x0 ? 1 : 0);  /* 0x100c4baf8 */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0 ) goto L_100c4bb10;  /* 0x100c4bb08 */
    goto L_100c4bb0c;  /* 0x100c4bb08 */
    uint64_t t_bb0c = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), 0x0, a2, a3, a4, a5);  /* 0x100c4bb0c */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0xa8)) == 0x0 ? 1 : 0);  /* 0x100c4bb1c */
    if (((*(uint64_t *)(a0 + 0xa8)) == 0x0 ) goto L_100c4bb34;  /* 0x100c4bb2c */
    goto L_100c4bb30;  /* 0x100c4bb2c */
    uint64_t t_bb30 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), 0x0, a2, a3, a4, a5);  /* 0x100c4bb30 */
    uint64_t t_bb38 = sub_100c4d448(a0 + 0x88, 0x0, a2, a3, a4, a5);  /* 0x100c4bb38 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x98)) == 0x0 ? 1 : 0);  /* 0x100c4bb48 */
    if (((*(uint64_t *)(a0 + 0x98)) == 0x0 ) goto L_100c4bb60;  /* 0x100c4bb58 */
    goto L_100c4bb5c;  /* 0x100c4bb58 */
    uint64_t t_bb5c = sub_100d7dea4(*(uint64_t *)(a0 + 0x98), 0x0, a2, a3, a4, a5);  /* 0x100c4bb5c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c4bb6c */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c4bb84;  /* 0x100c4bb7c */
    goto L_100c4bb80;  /* 0x100c4bb7c */
    uint64_t t_bb80 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), 0x0, a2, a3, a4, a5);  /* 0x100c4bb80 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4bb90 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c4bba8;  /* 0x100c4bba0 */
    goto L_100c4bba4;  /* 0x100c4bba0 */
    uint64_t t_bba4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), 0x0, a2, a3, a4, a5);  /* 0x100c4bba4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4bbb4 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c4bbcc;  /* 0x100c4bbc4 */
    goto L_100c4bbc8;  /* 0x100c4bbc4 */
    uint64_t t_bbc8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), 0x0, a2, a3, a4, a5);  /* 0x100c4bbc8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4bbd8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4bbf0;  /* 0x100c4bbe8 */
    goto L_100c4bbec;  /* 0x100c4bbe8 */
    uint64_t t_bbec = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), 0x0, a2, a3, a4, a5);  /* 0x100c4bbec */
    return a0;  /* 0x100c4bc00 */
    uint64_t t_bc04 = sub_1001850e0(a0, 0x0, a2, a3, a4, a5);  /* 0x100c4bc04 */
    uint64_t t_bc08 = sub_1001850e0(t_bc04, 0x0, a2, a3, a4, a5);  /* 0x100c4bc08 */
    uint64_t t_bc0c = sub_1001850e0(t_bc08, 0x0, a2, a3, a4, a5);  /* 0x100c4bc0c */
    uint64_t t_bc10 = sub_1001850e0(t_bc0c, 0x0, a2, a3, a4, a5);  /* 0x100c4bc10 */
    uint64_t t_bc14 = sub_1001850e0(t_bc10, 0x0, a2, a3, a4, a5);  /* 0x100c4bc14 */
    uint64_t t_bc18 = sub_1001850e0(t_bc14, 0x0, a2, a3, a4, a5);  /* 0x100c4bc18 */
    uint64_t t_bc1c = sub_1001850e0(t_bc18, 0x0, a2, a3, a4, a5);  /* 0x100c4bc1c */
    uint64_t t_bc20 = sub_1001850e0(t_bc1c, 0x0, a2, a3, a4, a5);  /* 0x100c4bc20 */
    uint64_t t_bc24 = sub_1001850e0(t_bc20, 0x0, a2, a3, a4, a5);  /* 0x100c4bc24 */
    uint64_t t_bc28 = sub_1001850e0(t_bc24, 0x0, a2, a3, a4, a5);  /* 0x100c4bc28 */
}

// ---- 0x100c4bc2c..0x100c4bf00 (181 insns) ----
uint64_t sub_100c4bc2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_bd1c;
    uint64_t t_bd68;
    uint64_t t_bd9c;
    uint64_t t_bde8;
    uint64_t t_be34;
    uint64_t t_be80;
    uint64_t t_becc;
L_100c4bc2c:;
    *(uint64_t *)(frame + 0xd4) = 0x101d75820;  /* 0x100c4bc54 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4bc68 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c4bc74 */
    *(uint64_t *)(frame + 0xc0) = 0x6b;  /* 0x100c4bc7c */
    *(uint64_t *)(frame + 0xb4) = 0x101d75830;  /* 0x100c4bc88 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c4bc8c */
    *(uint64_t *)(frame + 0xa0) = 0x6d;  /* 0x100c4bc94 */
    *(uint64_t *)(frame + 0x94) = 0x101d75840;  /* 0x100c4bca0 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c4bca4 */
    *(uint64_t *)(frame + 0x80) = 0x6f;  /* 0x100c4bcac */
    *(uint64_t *)(frame + 0x74) = 0x101d75850;  /* 0x100c4bcb8 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c4bcbc */
    *(uint64_t *)(frame + 0x60) = 0x71;  /* 0x100c4bcc4 */
    *(uint64_t *)(frame + 0x54) = 0x101d75860;  /* 0x100c4bcd0 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c4bcd4 */
    *(uint64_t *)(frame + 0x40) = 0x73;  /* 0x100c4bcdc */
    *(uint64_t *)(frame + 0x34) = 0x101d75870;  /* 0x100c4bce8 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c4bcec */
    *(uint64_t *)(frame + 0x20) = 0x75;  /* 0x100c4bcf4 */
    *(uint64_t *)(frame + 0x14) = 0x101d75880;  /* 0x100c4bd00 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4bd04 */
    *(uint64_t *)(frame + 0x0) = 0x77;  /* 0x100c4bd0c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4be10;  /* 0x100c4bd14 */
    goto L_100c4bd18;  /* 0x100c4bd14 */
    *(uint64_t *)(a0) = 0;  /* 0x100c4bd18 */
    uint64_t t_bd1c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4bd1c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c4bd20 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4bd30 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c4bd44;  /* 0x100c4bd40 */
    goto L_100c4be30;  /* 0x100c4bd40 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4bd50 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c4bd70;  /* 0x100c4bd60 */
    goto L_100c4bd64;  /* 0x100c4bd60 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c4bd64 */
    uint64_t t_bd68 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c4bd68 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c4bd6c */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100c4bd70 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c4bd74 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c4bd74 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0xa8)) == 0x0 ? 1 : 0);  /* 0x100c4bd84 */
    if (((*(uint64_t *)(a0 + 0xa8)) == 0x0 ) goto L_100c4be5c;  /* 0x100c4bd94 */
    goto L_100c4bd98;  /* 0x100c4bd94 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4bd98 */
    uint64_t t_bd9c = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), a1, a2, a3, a4, a5);  /* 0x100c4bd9c */
    *(uint64_t *)(a0 + 0xa8) = 0;  /* 0x100c4bda0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0xb8)) == 0x0 ? 1 : 0);  /* 0x100c4bdb0 */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0 ) goto L_100c4bdc4;  /* 0x100c4bdc0 */
    goto L_100c4be7c;  /* 0x100c4bdc0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0xc8)) == 0x0 ? 1 : 0);  /* 0x100c4bdd0 */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0 ) goto L_100c4bea8;  /* 0x100c4bde0 */
    goto L_100c4bde4;  /* 0x100c4bde0 */
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4bde4 */
    uint64_t t_bde8 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), a1, a2, a3, a4, a5);  /* 0x100c4bde8 */
    *(uint64_t *)(a0 + 0xc8) = 0;  /* 0x100c4bdec */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c4bdfc */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c4bed4;  /* 0x100c4be0c */
    goto L_100c4bec8;  /* 0x100c4be0c */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4be1c */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c4bd44;  /* 0x100c4be2c */
    goto L_100c4be30;  /* 0x100c4be2c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4be30 */
    uint64_t t_be34 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100c4be34 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100c4be38 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4be48 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c4bd70;  /* 0x100c4be58 */
    goto L_100c4bd64;  /* 0x100c4be58 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0xb8)) == 0x0 ? 1 : 0);  /* 0x100c4be68 */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0 ) goto L_100c4bdc4;  /* 0x100c4be78 */
    goto L_100c4be7c;  /* 0x100c4be78 */
    *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4be7c */
    uint64_t t_be80 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), a1, a2, a3, a4, a5);  /* 0x100c4be80 */
    *(uint64_t *)(a0 + 0xb8) = 0;  /* 0x100c4be84 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0xc8)) == 0x0 ? 1 : 0);  /* 0x100c4be94 */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0 ) goto L_100c4bea8;  /* 0x100c4bea4 */
    goto L_100c4bde4;  /* 0x100c4bea4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c4beb4 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c4bed4;  /* 0x100c4bec4 */
    goto L_100c4bec8;  /* 0x100c4bec4 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4bec8 */
    uint64_t t_becc = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), a1, a2, a3, a4, a5);  /* 0x100c4becc */
    *(uint64_t *)(a0 + 0x58) = 0;  /* 0x100c4bed0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4bef8;  /* 0x100c4bef0 */
L_100c4bef4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4bef4 */
L_100c4bef8:;
    goto L_100c4d448;  /* 0x100c4bef8 */
L_100c4befc:;
    goto L_100c4ba40;  /* 0x100c4befc */
}

// ---- 0x100c4bf00..0x100c4c730 (524 insns) ----
uint64_t sub_100c4bf00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_c238;
    uint64_t t_c25c;
    uint64_t t_c2b4;
    uint64_t t_c2bc;
    uint64_t t_c304;
    uint64_t t_c338;
    uint64_t t_c340;
    uint64_t t_c388;
    uint64_t t_c3e0;
    uint64_t t_c3e8;
    uint64_t t_c42c;
    uint64_t t_c460;
    uint64_t t_c468;
    uint64_t t_c4b0;
    uint64_t t_c4e4;
    uint64_t t_c4ec;
    uint64_t t_c534;
    uint64_t t_c564;
    uint64_t t_c56c;
    uint64_t t_c5b4;
    uint64_t t_c5e8;
    uint64_t t_c5f0;
    uint64_t t_c690;
    uint64_t t_c6c8;
    uint64_t t_c6d0;
    uint64_t v9_c640;
L_100c4bf00:;
    *(uint64_t *)(frame + 0x244) = 0x101d75890;  /* 0x100c4bf2c */
    *(uint64_t *)(frame + 0x240) = ((*(uint32_t *)(a0 + 0x8c)) > 0x1 ? 1 : 0);  /* 0x100c4bf3c */
    *(uint64_t *)(frame + 0x234) = 0x101d6cae0;  /* 0x100c4bf4c */
    *(uint64_t *)(frame + 0x230) = 0x79;  /* 0x100c4bf54 */
    *(uint64_t *)(frame + 0x224) = 0x101d758a0;  /* 0x100c4bf60 */
    *(uint64_t *)(frame + 0x214) = 0x101d758b0;  /* 0x100c4bf6c */
    *(uint64_t *)(frame + 0x204) = 0x101d6cae0;  /* 0x100c4bf70 */
    *(uint64_t *)(frame + 0x200) = 0x7c;  /* 0x100c4bf78 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d6cae0;  /* 0x100c4bf7c */
    *(uint64_t *)(frame + 0x1f0) = 0x7d;  /* 0x100c4bf84 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d758c0;  /* 0x100c4bf90 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d758d0;  /* 0x100c4bf9c */
    *(uint64_t *)(frame + 0x1c4) = 0x101d6cae0;  /* 0x100c4bfa0 */
    *(uint64_t *)(frame + 0x1c0) = 0x80;  /* 0x100c4bfa8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d6cae0;  /* 0x100c4bfac */
    *(uint64_t *)(frame + 0x1b0) = 0x81;  /* 0x100c4bfb4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d758e0;  /* 0x100c4bfc0 */
    *(uint64_t *)(frame + 0x194) = 0x101d758f0;  /* 0x100c4bfcc */
    *(uint64_t *)(frame + 0x184) = 0x101d6cae0;  /* 0x100c4bfd0 */
    *(uint64_t *)(frame + 0x180) = 0x84;  /* 0x100c4bfd8 */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100c4bfdc */
    *(uint64_t *)(frame + 0x170) = 0x85;  /* 0x100c4bfe4 */
    *(uint64_t *)(frame + 0x164) = 0x101d75900;  /* 0x100c4bff0 */
    *(uint64_t *)(frame + 0x154) = 0x101d75910;  /* 0x100c4bffc */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c4c000 */
    *(uint64_t *)(frame + 0x140) = 0x88;  /* 0x100c4c008 */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100c4c00c */
    *(uint64_t *)(frame + 0x130) = 0x89;  /* 0x100c4c014 */
    *(uint64_t *)(frame + 0x124) = 0x101d75920;  /* 0x100c4c020 */
    *(uint64_t *)(frame + 0x114) = 0x101d75930;  /* 0x100c4c02c */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c4c030 */
    *(uint64_t *)(frame + 0x100) = 0x8c;  /* 0x100c4c038 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c4c03c */
    *(uint64_t *)(frame + 0xf0) = 0x8d;  /* 0x100c4c044 */
    *(uint64_t *)(frame + 0xe4) = 0x101d75940;  /* 0x100c4c050 */
    *(uint64_t *)(frame + 0xd4) = 0x101d75950;  /* 0x100c4c05c */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c4c060 */
    *(uint64_t *)(frame + 0xc0) = 0x90;  /* 0x100c4c068 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c4c06c */
    *(uint64_t *)(frame + 0xb0) = 0x91;  /* 0x100c4c074 */
    *(uint64_t *)(frame + 0xa4) = 0x101d75960;  /* 0x100c4c080 */
    *(uint64_t *)(frame + 0x94) = 0x101d75970;  /* 0x100c4c08c */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c4c090 */
    *(uint64_t *)(frame + 0x80) = 0x94;  /* 0x100c4c098 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4c09c */
    *(uint64_t *)(frame + 0x70) = 0x95;  /* 0x100c4c0a4 */
    *(uint64_t *)(frame + 0x64) = 0x101d75980;  /* 0x100c4c0b0 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c4c0b4 */
    *(uint64_t *)(frame + 0x50) = 0x9c;  /* 0x100c4c0bc */
    *(uint64_t *)(frame + 0x44) = 0x101d75990;  /* 0x100c4c0c8 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c4c0cc */
    *(uint64_t *)(frame + 0x30) = 0x99;  /* 0x100c4c0d4 */
    *(uint64_t *)(frame + 0x24) = 0x101d759a0;  /* 0x100c4c0e0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4c0e4 */
    *(uint64_t *)(frame + 0x10) = 0x9b;  /* 0x100c4c0ec */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4c0f0 */
    *(uint64_t *)(frame + 0x0) = 0x9c;  /* 0x100c4c0f8 */
    if (((*(uint32_t *)(a0 + 0x8c)) > 0x1 ) goto L_100c4c230;  /* 0x100c4c100 */
    goto L_100c4c104;  /* 0x100c4c100 */
    *(uint64_t *)(frame + 0x220) = (*(uint32_t *)(a0 + 0x4)) >> 0x1f;  /* 0x100c4c10c */
    goto *(dispatch_101d758a0[(*(uint32_t *)(a0 + 0x4)) >> 0x1f]);  /* table 101d758a0, 64 entries; first: 0x100c4c120, 0x100c4c258, 0x100c4c284, 0x100c4c2e0, 0x100c4c140, 0x100c4c300 ... */  /* 0x100c4c11c */
    *(uint64_t *)(a0) = 0;  /* 0x100c4c120 */
    *(uint64_t *)(frame + 0x1e0) = (*(uint32_t *)(a0 + 0x14)) >> 0x1f;  /* 0x100c4c12c */
    goto *(dispatch_101d758c0[(*(uint32_t *)(a0 + 0x14)) >> 0x1f]);  /* table 101d758c0, 64 entries; first: 0x100c4c140, 0x100c4c300, 0x100c4c32c, 0x100c4c364, 0x100c4c160, 0x100c4c384 ... */  /* 0x100c4c13c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4c140 */
    *(uint64_t *)(frame + 0x1a0) = (*(uint32_t *)(a0 + 0x24)) >> 0x1f;  /* 0x100c4c14c */
    goto *(dispatch_101d758e0[(*(uint32_t *)(a0 + 0x24)) >> 0x1f]);  /* table 101d758e0, 64 entries; first: 0x100c4c160, 0x100c4c384, 0x100c4c3b0, 0x100c4c3ec, 0x100c4c19c, 0x100c4c428 ... */  /* 0x100c4c15c */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c4c160 */
    /* 0x100c4c16c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100c4c170 */
    *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100c4c170 */
    *(uint64_t *)(a0 + 0x80) = 0;  /* 0x100c4c174 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x34);  /* 0x100c4c178 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c4c178 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c4c17c */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c4c17c */
    *(uint64_t *)(frame + 0x160) = (*(uint32_t *)(a0 + 0xa4)) >> 0x1f;  /* 0x100c4c188 */
    goto *(dispatch_101d75900[(*(uint32_t *)(a0 + 0xa4)) >> 0x1f]);  /* table 101d75900, 64 entries; first: 0x100c4c19c, 0x100c4c428, 0x100c4c454, 0x100c4c48c, 0x100c4c1bc, 0x100c4c4ac ... */  /* 0x100c4c198 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4c19c */
    *(uint64_t *)(frame + 0x120) = (*(uint32_t *)(a0 + 0xb4)) >> 0x1f;  /* 0x100c4c1a8 */
    goto *(dispatch_101d75920[(*(uint32_t *)(a0 + 0xb4)) >> 0x1f]);  /* table 101d75920, 64 entries; first: 0x100c4c1bc, 0x100c4c4ac, 0x100c4c4d8, 0x100c4c510, 0x100c4c1dc, 0x100c4c530 ... */  /* 0x100c4c1b8 */
    *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4c1bc */
    *(uint64_t *)(frame + 0xe0) = (*(uint32_t *)(a0 + 0xc4)) >> 0x1f;  /* 0x100c4c1c8 */
    goto *(dispatch_101d75940[(*(uint32_t *)(a0 + 0xc4)) >> 0x1f]);  /* table 101d75940, 64 entries; first: 0x100c4c1dc, 0x100c4c530, 0x100c4c55c, 0x100c4c590, 0x100c4c1fc, 0x100c4c5b0 ... */  /* 0x100c4c1d8 */
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4c1dc */
    *(uint64_t *)(frame + 0xa0) = (*(uint32_t *)(a0 + 0x54)) >> 0x1f;  /* 0x100c4c1e8 */
    goto *(dispatch_101d75960[(*(uint32_t *)(a0 + 0x54)) >> 0x1f]);  /* table 101d75960, 64 entries; first: 0x100c4c1fc, 0x100c4c5b0, 0x100c4c5dc, 0x100c4c620, 0x100c4c228, 0x100c4c64c ... */  /* 0x100c4c1f8 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4c1fc */
    *(uint64_t *)(a0 + 0x88) = 0x0;  /* 0x100c4c204 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0)) == 0x101d75960 ? 1 : 0);  /* 0x100c4c214 */
    if (((*(uint32_t *)(a0)) == 0x101d75960 ) goto L_100c4c64c;  /* 0x100c4c224 */
    goto L_100c4c228;  /* 0x100c4c224 */
    goto L_100c4c6e0;  /* 0x100c4c22c */
L_100c4c230:;
    uint64_t t_c238 = sub_100c4c730(a0 + 0x0, a0, a2, a3, a4, a5);  /* 0x100c4c238 */
    *(uint64_t *)(frame + 0x220) = (*(uint32_t *)(a0 + 0x4)) >> 0x0;  /* 0x100c4c244 */
    goto *(dispatch_101d758a0[(*(uint32_t *)(a0 + 0x4)) >> 0x0]);  /* table 101d758a0, 64 entries; first: 0x100c4c120, 0x100c4c258, 0x100c4c284, 0x100c4c2e0, 0x100c4c140, 0x100c4c300 ... */  /* 0x100c4c254 */
    uint64_t t_c25c = sub_100d7dc8c(0x0, a0, a2, a3, a4, a5);  /* 0x100c4c25c */
    *(uint64_t *)(frame + 0x210) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4c270 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4c2e0;  /* 0x100c4c280 */
    goto L_100c4c284;  /* 0x100c4c280 */
    /* 0x100c4c2ac: smaddl x2, w8, w11, x9 */
    uint64_t t_c2b4 = (uint64_t)_memcpy(t_c25c, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100c4c2b4 */
    uint64_t t_c2bc = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100c4c2bc */
    *(uint64_t *)(a0) = 0;  /* 0x100c4c2c0 */
    *(uint64_t *)(a0 + 0x8) = t_c25c;  /* 0x100c4c2c0 */
    *(uint64_t *)(frame + 0x1e0) = (*(uint32_t *)(a0 + 0x14)) >> 0x0;  /* 0x100c4c2cc */
    goto *(dispatch_101d758c0[(*(uint32_t *)(a0 + 0x14)) >> 0x0]);  /* table 101d758c0, 64 entries; first: 0x100c4c140, 0x100c4c300, 0x100c4c32c, 0x100c4c364, 0x100c4c160, 0x100c4c384 ... */  /* 0x100c4c2dc */
    *(uint64_t *)(a0) = 0;  /* 0x100c4c2e0 */
    *(uint64_t *)(a0 + 0x8) = t_c25c;  /* 0x100c4c2e0 */
    *(uint64_t *)(frame + 0x1e0) = (*(uint32_t *)(a0 + 0x14)) >> 0x0;  /* 0x100c4c2ec */
    goto *(dispatch_101d758c0[(*(uint32_t *)(a0 + 0x14)) >> 0x0]);  /* table 101d758c0, 64 entries; first: 0x100c4c140, 0x100c4c300, 0x100c4c32c, 0x100c4c364, 0x100c4c160, 0x100c4c384 ... */  /* 0x100c4c2fc */
    uint64_t t_c304 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100c4c304 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4c318 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c4c364;  /* 0x100c4c328 */
    goto L_100c4c32c;  /* 0x100c4c328 */
    uint64_t t_c338 = (uint64_t)_memcpy(t_c304, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x0);  /* 0x100c4c338 */
    uint64_t t_c340 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c340 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4c344 */
    *(uint64_t *)(a0 + 0x18) = t_c304;  /* 0x100c4c344 */
    *(uint64_t *)(frame + 0x1a0) = (*(uint32_t *)(a0 + 0x24)) >> 0x0;  /* 0x100c4c350 */
    goto *(dispatch_101d758e0[(*(uint32_t *)(a0 + 0x24)) >> 0x0]);  /* table 101d758e0, 64 entries; first: 0x100c4c160, 0x100c4c384, 0x100c4c3b0, 0x100c4c3ec, 0x100c4c19c, 0x100c4c428 ... */  /* 0x100c4c360 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4c364 */
    *(uint64_t *)(a0 + 0x18) = t_c304;  /* 0x100c4c364 */
    *(uint64_t *)(frame + 0x1a0) = (*(uint32_t *)(a0 + 0x24)) >> 0x0;  /* 0x100c4c370 */
    goto *(dispatch_101d758e0[(*(uint32_t *)(a0 + 0x24)) >> 0x0]);  /* table 101d758e0, 64 entries; first: 0x100c4c160, 0x100c4c384, 0x100c4c3b0, 0x100c4c3ec, 0x100c4c19c, 0x100c4c428 ... */  /* 0x100c4c380 */
    uint64_t t_c388 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c388 */
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4c39c */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c4c3ec;  /* 0x100c4c3ac */
    goto L_100c4c3b0;  /* 0x100c4c3ac */
    /* 0x100c4c3d8: smaddl x2, w8, w11, x9 */
    uint64_t t_c3e0 = (uint64_t)_memcpy(t_c388, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x10)) << 0x0);  /* 0x100c4c3e0 */
    uint64_t t_c3e8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c3e8 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c4c3ec */
    *(uint64_t *)(a0 + 0x28) = t_c388;  /* 0x100c4c3ec */
    /* 0x100c4c3f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x60) = 0x0;  /* 0x100c4c3fc */
    *(uint64_t *)(a0 + 0x68) = 0x0;  /* 0x100c4c3fc */
    *(uint64_t *)(a0 + 0x80) = 0;  /* 0x100c4c400 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x34);  /* 0x100c4c404 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c4c404 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c4c408 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c4c408 */
    *(uint64_t *)(frame + 0x160) = (*(uint32_t *)(a0 + 0xa4)) >> 0x0;  /* 0x100c4c414 */
    goto *(dispatch_101d75900[(*(uint32_t *)(a0 + 0xa4)) >> 0x0]);  /* table 101d75900, 64 entries; first: 0x100c4c19c, 0x100c4c428, 0x100c4c454, 0x100c4c48c, 0x100c4c1bc, 0x100c4c4ac ... */  /* 0x100c4c424 */
    uint64_t t_c42c = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c42c */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0xa8)) == 0x0 ? 1 : 0);  /* 0x100c4c440 */
    if (((*(uint64_t *)(a0 + 0xa8)) == 0x0 ) goto L_100c4c48c;  /* 0x100c4c450 */
    goto L_100c4c454;  /* 0x100c4c450 */
    uint64_t t_c460 = (uint64_t)_memcpy(t_c42c, *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << 0x0);  /* 0x100c4c460 */
    uint64_t t_c468 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << 0x0, a3, a4, a5);  /* 0x100c4c468 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4c46c */
    *(uint64_t *)(a0 + 0xa8) = t_c42c;  /* 0x100c4c46c */
    *(uint64_t *)(frame + 0x120) = (*(uint32_t *)(a0 + 0xb4)) >> 0x0;  /* 0x100c4c478 */
    goto *(dispatch_101d75920[(*(uint32_t *)(a0 + 0xb4)) >> 0x0]);  /* table 101d75920, 64 entries; first: 0x100c4c1bc, 0x100c4c4ac, 0x100c4c4d8, 0x100c4c510, 0x100c4c1dc, 0x100c4c530 ... */  /* 0x100c4c488 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4c48c */
    *(uint64_t *)(a0 + 0xa8) = t_c42c;  /* 0x100c4c48c */
    *(uint64_t *)(frame + 0x120) = (*(uint32_t *)(a0 + 0xb4)) >> 0x0;  /* 0x100c4c498 */
    goto *(dispatch_101d75920[(*(uint32_t *)(a0 + 0xb4)) >> 0x0]);  /* table 101d75920, 64 entries; first: 0x100c4c1bc, 0x100c4c4ac, 0x100c4c4d8, 0x100c4c510, 0x100c4c1dc, 0x100c4c530 ... */  /* 0x100c4c4a8 */
    uint64_t t_c4b0 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << 0x0, a3, a4, a5);  /* 0x100c4c4b0 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0xb8)) == 0x0 ? 1 : 0);  /* 0x100c4c4c4 */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0 ) goto L_100c4c510;  /* 0x100c4c4d4 */
    goto L_100c4c4d8;  /* 0x100c4c4d4 */
    uint64_t t_c4e4 = (uint64_t)_memcpy(t_c4b0, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x0);  /* 0x100c4c4e4 */
    uint64_t t_c4ec = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x0, a3, a4, a5);  /* 0x100c4c4ec */
    *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4c4f0 */
    *(uint64_t *)(a0 + 0xb8) = t_c4b0;  /* 0x100c4c4f0 */
    *(uint64_t *)(frame + 0xe0) = (*(uint32_t *)(a0 + 0xc4)) >> 0x0;  /* 0x100c4c4fc */
    goto *(dispatch_101d75940[(*(uint32_t *)(a0 + 0xc4)) >> 0x0]);  /* table 101d75940, 64 entries; first: 0x100c4c1dc, 0x100c4c530, 0x100c4c55c, 0x100c4c590, 0x100c4c1fc, 0x100c4c5b0 ... */  /* 0x100c4c50c */
    *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4c510 */
    *(uint64_t *)(a0 + 0xb8) = t_c4b0;  /* 0x100c4c510 */
    *(uint64_t *)(frame + 0xe0) = (*(uint32_t *)(a0 + 0xc4)) >> 0x0;  /* 0x100c4c51c */
    goto *(dispatch_101d75940[(*(uint32_t *)(a0 + 0xc4)) >> 0x0]);  /* table 101d75940, 64 entries; first: 0x100c4c1dc, 0x100c4c530, 0x100c4c55c, 0x100c4c590, 0x100c4c1fc, 0x100c4c5b0 ... */  /* 0x100c4c52c */
    uint64_t t_c534 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x0, a3, a4, a5);  /* 0x100c4c534 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0xc8)) == 0x0 ? 1 : 0);  /* 0x100c4c548 */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0 ) goto L_100c4c590;  /* 0x100c4c558 */
    goto L_100c4c55c;  /* 0x100c4c558 */
    uint64_t t_c564 = (uint64_t)_memcpy(t_c534, *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0));  /* 0x100c4c564 */
    uint64_t t_c56c = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0), a3, a4, a5);  /* 0x100c4c56c */
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4c570 */
    *(uint64_t *)(a0 + 0xc8) = t_c534;  /* 0x100c4c570 */
    *(uint64_t *)(frame + 0xa0) = (*(uint32_t *)(a0 + 0x54)) >> 0x0;  /* 0x100c4c57c */
    goto *(dispatch_101d75960[(*(uint32_t *)(a0 + 0x54)) >> 0x0]);  /* table 101d75960, 64 entries; first: 0x100c4c1fc, 0x100c4c5b0, 0x100c4c5dc, 0x100c4c620, 0x100c4c228, 0x100c4c64c ... */  /* 0x100c4c58c */
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4c590 */
    *(uint64_t *)(a0 + 0xc8) = t_c534;  /* 0x100c4c590 */
    *(uint64_t *)(frame + 0xa0) = (*(uint32_t *)(a0 + 0x54)) >> 0x0;  /* 0x100c4c59c */
    goto *(dispatch_101d75960[(*(uint32_t *)(a0 + 0x54)) >> 0x0]);  /* table 101d75960, 64 entries; first: 0x100c4c1fc, 0x100c4c5b0, 0x100c4c5dc, 0x100c4c620, 0x100c4c228, 0x100c4c64c ... */  /* 0x100c4c5ac */
    uint64_t t_c5b4 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0), a3, a4, a5);  /* 0x100c4c5b4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0);  /* 0x100c4c5c8 */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0 ) goto L_100c4c620;  /* 0x100c4c5d8 */
    goto L_100c4c5dc;  /* 0x100c4c5d8 */
    uint64_t t_c5e8 = (uint64_t)_memcpy(t_c5b4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x0);  /* 0x100c4c5e8 */
    uint64_t t_c5f0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x0, a3, a4, a5);  /* 0x100c4c5f0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4c5f4 */
    *(uint64_t *)(a0 + 0x58) = t_c5b4;  /* 0x100c4c5f4 */
    *(uint64_t *)(a0 + 0x88) = 0x0;  /* 0x100c4c5fc */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0)) == 0x101d75970 ? 1 : 0);  /* 0x100c4c60c */
    if (((*(uint32_t *)(a0)) == 0x101d75970 ) goto L_100c4c64c;  /* 0x100c4c61c */
    goto L_100c4c228;  /* 0x100c4c61c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4c620 */
    *(uint64_t *)(a0 + 0x58) = t_c5b4;  /* 0x100c4c620 */
    *(uint64_t *)(a0 + 0x88) = 0x0;  /* 0x100c4c628 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0)) == (dispatch_table_101d75980[((*(uint32_t *)(a0)) == 0x101d75970 ? 1 : 0)]) ? 1 : 0);  /* 0x100c4c638 */
    uint64_t v9_c640 = dispatch_table_101d75980[((*(uint32_t *)(a0)) == (dispatch_table_101d75980[((*(uint32_t *)(a0)) == 0x101d75970 ? 1 : 0)]) ? 1 : 0)];  /* 0x100c4c640 */
    goto *(v9_c640);  /* unresolved indirect jump */  /* 0x100c4c648 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100c4c658 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100c4c67c;  /* 0x100c4c668 */
    goto L_100c4c66c;  /* 0x100c4c668 */
    goto L_100c4c680;  /* 0x100c4c678 */
L_100c4c67c:;
L_100c4c680:;
    /* 0x100c4c68c: smull x0, w21, w8 */
    uint64_t t_c690 = sub_100d7dc8c(t_c5f0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x0, a3, a4, a5);  /* 0x100c4c690 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4c6a4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4c6d4;  /* 0x100c4c6b4 */
    goto L_100c4c6b8;  /* 0x100c4c6b4 */
    uint64_t t_c6c8 = (uint64_t)_memcpy(t_c690, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x0);  /* 0x100c4c6c8 */
    uint64_t t_c6d0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x0, a3, a4, a5);  /* 0x100c4c6d0 */
    *(uint64_t *)(a0 + 0x4) = (0x0 > (*(uint32_t *)(a0)) + 0x0 ? 0x0 : (*(uint32_t *)(a0)) + 0x0);  /* 0x100c4c6d8 */
L_100c4c6e0:;
    /* 0x100c4c6e4: smaddl x8, w8, w9, x20 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x40) = 0;  /* 0x100c4c6e8 */
    /* 0x100c4c6ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x20) = 0x0;  /* 0x100c4c6f0 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x28) = 0x0;  /* 0x100c4c6f0 */
    *(uint64_t *)(*(uint32_t *)(a0)) = 0x0;  /* 0x100c4c6f4 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x8) = 0x0;  /* 0x100c4c6f4 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & 0x0 + (*(uint32_t *)(a0)) | 0x0;  /* 0x100c4c708 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x30);  /* 0x100c4c714 */
    return t_c6d0;  /* 0x100c4c72c */
}

// ---- 0x100c4c730..0x100c4d448 (838 insns) ----
uint64_t sub_100c4c730(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3c0];
    uint64_t t_ca44;
    uint64_t t_cdb8;
    uint64_t t_cf88;
    uint64_t t_d018;
    uint64_t t_d050;
    uint64_t t_d058;
    uint64_t t_d0f0;
    uint64_t t_d124;
    uint64_t t_d12c;
    uint64_t t_d2f8;
    uint64_t t_d370;
    uint64_t t_d3b0;
    uint64_t t_d3d4;
    uint64_t t_d440;
    uint64_t t_d444;
    uint64_t v10_ce44;
    uint64_t v10_cf30;
    uint64_t v20_cfe8;
    uint64_t v22_d220;
    uint64_t v25_cf38;
    uint64_t v26_d0e8;
    uint64_t v8_cd38;
    uint64_t v8_cde0;
    uint64_t v8_ce18;
    uint64_t v8_cfd8;
    uint64_t v8_d0d8;
    uint64_t v8_d170;
    uint64_t v8_d390;
    uint64_t v9_cd18;
    uint64_t v9_ce48;
    uint64_t v9_cf2c;
    uint64_t v9_cf9c;
    uint64_t v9_d070;
    uint64_t v9_d09c;
    uint64_t v9_d0c4;
L_100c4c730:;
    *(uint64_t *)(frame + 0x3a4) = 0x101d759b0;  /* 0x100c4c760 */
    *(uint64_t *)(frame + 0x3a0) = ((*(uint32_t *)(a0 + 0x4)) < 0x2 ? 1 : 0);  /* 0x100c4c770 */
    *(uint64_t *)(frame + 0x394) = 0x101d759c0;  /* 0x100c4c780 */
    *(uint64_t *)(frame + 0x384) = 0x101d6cae0;  /* 0x100c4c78c */
    *(uint64_t *)(frame + 0x380) = 0x9f;  /* 0x100c4c794 */
    *(uint64_t *)(frame + 0x374) = 0x101d759d0;  /* 0x100c4c7a8 */
    *(uint64_t *)(frame + 0x364) = 0x101d759e0;  /* 0x100c4c7ac */
    *(uint64_t *)(frame + 0x354) = 0x101d759f0;  /* 0x100c4c7c0 */
    *(uint64_t *)(frame + 0x344) = 0x101d75a00;  /* 0x100c4c7c4 */
    *(uint64_t *)(frame + 0x334) = 0x101d75a10;  /* 0x100c4c7d8 */
    *(uint64_t *)(frame + 0x324) = 0x101d75a20;  /* 0x100c4c7dc */
    *(uint64_t *)(frame + 0x314) = 0x101d6cae0;  /* 0x100c4c7e0 */
    *(uint64_t *)(frame + 0x310) = 0xa6;  /* 0x100c4c7f0 */
    *(uint64_t *)(frame + 0x304) = 0x101d75a30;  /* 0x100c4c7f4 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d6cae0;  /* 0x100c4c7f8 */
    *(uint64_t *)(frame + 0x2f0) = 0xb8;  /* 0x100c4c800 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d6cae0;  /* 0x100c4c804 */
    *(uint64_t *)(frame + 0x2e0) = 0xa9;  /* 0x100c4c80c */
    *(uint64_t *)(frame + 0x2d4) = 0x101d75a40;  /* 0x100c4c820 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d75a50;  /* 0x100c4c824 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d6cae0;  /* 0x100c4c828 */
    *(uint64_t *)(frame + 0x2b0) = 0xac;  /* 0x100c4c838 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d75a60;  /* 0x100c4c83c */
    *(uint64_t *)(frame + 0x294) = 0x101d6cae0;  /* 0x100c4c840 */
    *(uint64_t *)(frame + 0x290) = 0xae;  /* 0x100c4c848 */
    *(uint64_t *)(frame + 0x284) = 0x101d6cae0;  /* 0x100c4c84c */
    *(uint64_t *)(frame + 0x280) = 0xaf;  /* 0x100c4c854 */
    *(uint64_t *)(frame + 0x274) = 0x101d75a70;  /* 0x100c4c860 */
    *(uint64_t *)(frame + 0x264) = 0x101d6cae0;  /* 0x100c4c864 */
    *(uint64_t *)(frame + 0x260) = 0xb6;  /* 0x100c4c86c */
    *(uint64_t *)(frame + 0x254) = 0x101d75a80;  /* 0x100c4c878 */
    *(uint64_t *)(frame + 0x244) = 0x101d6cae0;  /* 0x100c4c87c */
    *(uint64_t *)(frame + 0x240) = 0xb3;  /* 0x100c4c884 */
    *(uint64_t *)(frame + 0x234) = 0x101d75a90;  /* 0x100c4c890 */
    *(uint64_t *)(frame + 0x224) = 0x101d6cae0;  /* 0x100c4c894 */
    *(uint64_t *)(frame + 0x220) = 0xb5;  /* 0x100c4c89c */
    *(uint64_t *)(frame + 0x214) = 0x101d6cae0;  /* 0x100c4c8a0 */
    *(uint64_t *)(frame + 0x210) = 0xb6;  /* 0x100c4c8a4 */
    *(uint64_t *)(frame + 0x204) = 0x101d75aa0;  /* 0x100c4c8b0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d6cae0;  /* 0x100c4c8b4 */
    *(uint64_t *)(frame + 0x1f0) = 0xcb;  /* 0x100c4c8bc */
    *(uint64_t *)(frame + 0x1e4) = 0x101d75ab0;  /* 0x100c4c8c8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d75ac0;  /* 0x100c4c8d4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d75ad0;  /* 0x100c4c8e0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d75ae0;  /* 0x100c4c8ec */
    *(uint64_t *)(frame + 0x1a4) = 0x101d6cae0;  /* 0x100c4c8f0 */
    *(uint64_t *)(frame + 0x1a0) = 0xbe;  /* 0x100c4c8f8 */
    *(uint64_t *)(frame + 0x194) = 0x101d75af0;  /* 0x100c4c904 */
    *(uint64_t *)(frame + 0x184) = 0x101d75b00;  /* 0x100c4c910 */
    *(uint64_t *)(frame + 0x174) = 0x101d75b10;  /* 0x100c4c91c */
    *(uint64_t *)(frame + 0x164) = 0x101d75b20;  /* 0x100c4c928 */
    *(uint64_t *)(frame + 0x154) = 0x101d6cae0;  /* 0x100c4c92c */
    *(uint64_t *)(frame + 0x150) = 0xc4;  /* 0x100c4c934 */
    *(uint64_t *)(frame + 0x144) = 0x101d75b30;  /* 0x100c4c940 */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100c4c944 */
    *(uint64_t *)(frame + 0x130) = 0xc8;  /* 0x100c4c94c */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c4c950 */
    *(uint64_t *)(frame + 0x120) = 0xc7;  /* 0x100c4c958 */
    *(uint64_t *)(frame + 0x114) = 0x101d75b40;  /* 0x100c4c964 */
    *(uint64_t *)(frame + 0x104) = 0x101d75b50;  /* 0x100c4c970 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c4c974 */
    *(uint64_t *)(frame + 0xf0) = 0xca;  /* 0x100c4c97c */
    *(uint64_t *)(frame + 0xe4) = 0x101d75b60;  /* 0x100c4c988 */
    *(uint64_t *)(frame + 0xd4) = 0x101d75b70;  /* 0x100c4c994 */
    *(uint64_t *)(frame + 0xc4) = 0x101d75b80;  /* 0x100c4c9a0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c4c9a4 */
    *(uint64_t *)(frame + 0xb0) = 0xcf;  /* 0x100c4c9ac */
    *(uint64_t *)(frame + 0xa4) = 0x101d75b90;  /* 0x100c4c9b8 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c4c9bc */
    *(uint64_t *)(frame + 0x90) = 0xd1;  /* 0x100c4c9c4 */
    *(uint64_t *)(frame + 0x84) = 0x101d75ba0;  /* 0x100c4c9d0 */
    *(uint64_t *)(frame + 0x74) = 0x101d75bb0;  /* 0x100c4c9dc */
    *(uint64_t *)(frame + 0x64) = 0x101d75bc0;  /* 0x100c4c9e8 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c4c9ec */
    *(uint64_t *)(frame + 0x50) = 0xd6;  /* 0x100c4c9f4 */
    *(uint64_t *)(frame + 0x44) = 0x101d75bd0;  /* 0x100c4ca00 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c4ca04 */
    *(uint64_t *)(frame + 0x30) = 0xda;  /* 0x100c4ca0c */
    *(uint64_t *)(frame + 0x24) = 0x101d75be0;  /* 0x100c4ca18 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4ca1c */
    *(uint64_t *)(frame + 0x10) = 0xda;  /* 0x100c4ca20 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4ca24 */
    *(uint64_t *)(frame + 0x0) = 0xdb;  /* 0x100c4ca2c */
    if (((*(uint32_t *)(a0 + 0x4)) < 0x2 ) goto L_100c4d420;  /* 0x100c4ca34 */
    goto L_100c4ca38;  /* 0x100c4ca34 */
    uint64_t t_ca44 = sub_100c59624(a0, a1, 0x0, a3, a4, a5);  /* 0x100c4ca44 */
    *(uint64_t *)(frame + 0x390) = ((*(uint32_t *)(a1)) > 0x0 ? 1 : 0);  /* 0x100c4ca54 */
    if (((*(uint32_t *)(a1)) > 0x0 ) goto L_100c4ca68;  /* 0x100c4ca64 */
    goto L_100c4cafc;  /* 0x100c4ca64 */
    /* 0x100c4ca70: umaddl x10, w8, w10, x9 */
    *(uint64_t *)(frame + 0x370) = ((*(uint32_t *)(0x48 + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4ca80 */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0 ) goto L_100c4ca94;  /* 0x100c4ca90 */
    goto L_100c4cafc;  /* 0x100c4ca90 */
    *(uint64_t *)(frame + 0x360) = ((*(uint64_t *)(0x48 + -0x18)) == 0x0 ? 1 : 0);  /* 0x100c4caa0 */
    if (((*(uint64_t *)(0x48 + -0x18)) == 0x0 ) goto L_100c4cab4;  /* 0x100c4cab0 */
    goto L_100c4cafc;  /* 0x100c4cab0 */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) subs 0x1;  /* 0x100c4cab8 */
    *(uint64_t *)(frame + 0x350) = ((*(uint64_t *)(0x48 + -0x18)) > 0x0 ? 1 : 0);  /* 0x100c4cac0 */
    if (((*(uint64_t *)(0x48 + -0x18)) > 0x0 ) goto L_100c4cad4;  /* 0x100c4cad0 */
    goto L_100c4cafc;  /* 0x100c4cad0 */
    /* 0x100c4cad8: umaddl x10, w8, w10, x9 */
    *(uint64_t *)(frame + 0x370) = ((*(uint32_t *)(0x48 + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4cae8 */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0 ) goto L_100c4ca94;  /* 0x100c4caf8 */
    goto L_100c4cafc;  /* 0x100c4caf8 */
    *(uint64_t *)(frame + 0x340) = ((*(uint32_t *)(a0 + 0x4)) > 0x0 ? 1 : 0);  /* 0x100c4cb0c */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x0 ) goto L_100c4cb20;  /* 0x100c4cb1c */
    goto L_100c4cba0;  /* 0x100c4cb1c */
    *(uint64_t *)(frame + 0x330) = ((*(uint32_t *)(a1)) subs 0x1 > 0x0 ? 1 : 0);  /* 0x100c4cb30 */
    if (((*(uint32_t *)(a1)) subs 0x1 > 0x0 ) goto L_100c4cb44;  /* 0x100c4cb40 */
    goto L_100c4cc40;  /* 0x100c4cb40 */
    /* 0x100c4cb54: umaddl x10, w8, w11, x10 */
    *(uint64_t *)(frame + 0x320) = ((*(uint32_t *)(a1)) subs 0x1 == 0x0 ? 1 : 0);  /* 0x100c4cb60 */
    if (((*(uint32_t *)(a1)) subs 0x1 == 0x0 ) goto L_100c4cc40;  /* 0x100c4cb70 */
    goto L_100c4cb74;  /* 0x100c4cb70 */
    *(uint64_t *)(frame + 0x300) = ((*(uint32_t *)(a0 + 0x4)) == 0x1 ? 1 : 0);  /* 0x100c4cb88 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x1 ) goto L_100c4cba0;  /* 0x100c4cb9c */
    goto L_100c4cc60;  /* 0x100c4cb9c */
    *(uint64_t *)(frame + 0x2d0) = ((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1)) subs 0x1 + 0x0 ? 1 : 0);  /* 0x100c4cbb0 */
    if (((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1)) subs 0x1 + 0x0 ) goto L_100c4cfb4;  /* 0x100c4cbc4 */
    goto L_100c4cbc8;  /* 0x100c4cbc4 */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) subs 0x1 + 0x0;  /* 0x100c4cbc8 */
    *(uint64_t *)(frame + 0x270) = ((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1 + 0x10) + 0x0) ? 1 : 0);  /* 0x100c4cbdc */
    if (((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1 + 0x10) + 0x0) ) goto L_100c4d0b4;  /* 0x100c4cbec */
    goto L_100c4cbf0;  /* 0x100c4cbec */
    *(uint64_t *)(a1 + 0x10) = *(uint32_t *)(a1 + 0x10) + 0x0;  /* 0x100c4cbf4 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(a0 + 0x4)) > 0x1 ? 1 : 0);  /* 0x100c4cc0c */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x1 ) goto L_100c4d198;  /* 0x100c4cc1c */
    goto L_100c4cc20;  /* 0x100c4cc1c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a1)) subs 0x1 + 0x0 == 0x0 ? 1 : 0);  /* 0x100c4cc2c */
    if (((*(uint32_t *)(a1)) subs 0x1 + 0x0 == 0x0 ) goto L_100c4d36c;  /* 0x100c4cc3c */
    goto L_100c4d324;  /* 0x100c4cc3c */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x100c4cc4c */
    goto L_100c4cc60;  /* dispatch[0] */  /* 0x100c4cc5c */
    *(uint64_t *)(frame + 0x1e0) = (0x1 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c4cc7c */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c4cc90;  /* 0x100c4cc8c */
    goto L_100c4cf88;  /* 0x100c4cc8c */
    *(uint64_t *)(frame + 0x1d0) = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ? 1 : 0);  /* 0x100c4cca4 */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ) goto L_100c4ccf8;  /* 0x100c4ccb4 */
    goto L_100c4ccb8;  /* 0x100c4ccb4 */
    *(uint64_t *)(frame + 0x110) = (0x2 < (*(int32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100c4cce4 */
    if ((0x2 < (*(int32_t *)(a0 + 0x4)) ) goto L_100c4cf68;  /* 0x100c4ccf4 */
    goto L_100c4cf8c;  /* 0x100c4ccf4 */
    /* 0x100c4cd00: smaddl x8, w20, w9, x8 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4cd10 */
    uint64_t v9_cd18 = dispatch_table_101d75ad0[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) + -0x20)) == 0x0 ? 1 : 0)];  /* 0x100c4cd18 */
    goto *(v9_cd18);  /* unresolved indirect jump */  /* 0x100c4cd20 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) + -0x18)) == 0x0 ? 1 : 0);  /* 0x100c4cd30 */
    uint64_t v8_cd38 = dispatch_table_101d75ae0[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) + -0x18)) == 0x0 ? 1 : 0)];  /* 0x100c4cd38 */
    goto *(v8_cd38);  /* unresolved indirect jump */  /* 0x100c4cd40 */
    /* 0x100c4cd48: ccmp x21, #0, #4, ne */
    *(uint64_t *)(frame + 0x190) = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) != 0x0 ? 1 : 0);  /* 0x100c4cd50 */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) != 0x0 ) goto L_100c4cda8;  /* 0x100c4cd60 */
    goto L_100c4cd64;  /* 0x100c4cd60 */
    *(uint64_t *)(frame + 0x140) = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ? 1 : 0);  /* 0x100c4cd6c */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ) goto L_100c4cea8;  /* 0x100c4cd7c */
    goto L_100c4ccb8;  /* 0x100c4cd7c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) - 0x1;  /* 0x100c4cd84 */
    /* 0x100c4cd8c: ccmp x21, #0, #4, ne */
    *(uint64_t *)(frame + 0x190) = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) - 0x1 != 0x0 ? 1 : 0);  /* 0x100c4cd94 */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) - 0x1 != 0x0 ) goto L_100c4cda8;  /* 0x100c4cda4 */
    goto L_100c4cd64;  /* 0x100c4cda4 */
    uint64_t t_cdb8 = (uint64_t)_memcmp((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0, (*(uint32_t *)(a1)) subs 0x1 + 0x0, 0x24);  /* 0x100c4cdb8 */
    *(uint64_t *)(frame + 0x180) = (t_cdb8 == 0x0 ? 1 : 0);  /* 0x100c4cdc4 */
    if ((t_cdb8 == 0x0 ) goto L_100c4cdd8;  /* 0x100c4cdd4 */
    goto L_100c4cea8;  /* 0x100c4cdd4 */
    uint64_t v8_cde0 = (*(uint64_t *)((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0 + 0x30)) | (*(uint64_t *)((*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x30));  /* 0x100c4cde0 */
    *(uint64_t *)(frame + 0x170) = (v8_cde0 == 0x0 ? 1 : 0);  /* 0x100c4cdec */
    if ((v8_cde0 == 0x0 ) goto L_100c4ce00;  /* 0x100c4cdfc */
    goto L_100c4cea8;  /* 0x100c4cdfc */
    uint64_t v8_ce18 = (*(uint32_t *)((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0 + 0x28)) - 0x1fb58746 + 0x1fb58746 + (*(uint32_t *)((*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x28));  /* 0x100c4ce18 */
    *(uint64_t *)((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0 + 0x28) = v8_ce18;  /* 0x100c4ce1c */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ? 1 : 0);  /* 0x100c4ce2c */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ) goto L_100c4ce40;  /* 0x100c4ce3c */
    goto L_100c4d440;  /* 0x100c4ce3c */
    uint64_t v10_ce44 = (*(uint32_t *)((*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x28)) & (*(uint32_t *)((*(uint64_t *)(a1 + 0x8)) subs 0x48 + 0x24)) + 0x101d75a20;  /* 0x100c4ce44 */
    uint64_t v9_ce48 = (*(uint32_t *)((*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x28)) | (*(uint32_t *)((*(uint64_t *)(a1 + 0x8)) subs 0x48 + 0x24)) + 0x101d75a20;  /* 0x100c4ce48 */
    /* 0x100c4ce68: umull x8, w11, w8 */
    /* 0x100c4ce74: umaddl x2, w9, w11, x8 */
    _memmove((*(uint32_t *)(a1)) subs 0x1 + 0x0, (*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x48, 0x24);  /* 0x100c4ce80 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1;  /* 0x100c4ce8c */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ? 1 : 0);  /* 0x100c4ce94 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0 ) goto L_100c4cea8;  /* 0x100c4cea4 */
    goto L_100c4ccb8;  /* 0x100c4cea4 */
    *(uint64_t *)(0x0 + 0x24) = v10_ce44 + v9_ce48;  /* 0x100c4cec0 */
    *(uint64_t *)(frame + 0x100) = (0x1 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1 ? 1 : 0);  /* 0x100c4ced8 */
    if ((0x1 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1 ) goto L_100c4cf20;  /* 0x100c4cee8 */
    goto L_100c4ceec;  /* 0x100c4cee8 */
    *(uint64_t *)(0x48 + 0x24) = (*(uint32_t *)(0x0 + 0x28)) + (v10_ce44 + v9_ce48);  /* 0x100c4cef4 */
    *(uint64_t *)(frame + 0x100) = (0x2 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1 ? 1 : 0);  /* 0x100c4cf0c */
    if ((0x2 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1 ) goto L_100c4cf20;  /* 0x100c4cf1c */
    goto L_100c4ceec;  /* 0x100c4cf1c */
    /* 0x100c4cf24: umaddl x9, w20, w10, x9 */
    uint64_t v9_cf2c = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1 & (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) ^ 0x0 + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) & 0x0;  /* 0x100c4cf2c */
    uint64_t v10_cf30 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) subs 0x1 ^ (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) ^ 0x0 + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) & 0x0;  /* 0x100c4cf30 */
    uint64_t v25_cf38 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10) + 0x0) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10));  /* 0x100c4cf38 */
    *(uint64_t *)(frame + 0x110) = (0x3 < (*(int32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100c4cf54 */
    if ((0x3 < (*(int32_t *)(a0 + 0x4)) ) goto L_100c4cf68;  /* 0x100c4cf64 */
    goto L_100c4cf8c;  /* 0x100c4cf64 */
    *(uint64_t *)(frame + 0x1e0) = (0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c4cf74 */
    if ((0x3 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c4cc90;  /* 0x100c4cf84 */
    goto L_100c4cf88;  /* 0x100c4cf84 */
    uint64_t t_cf88 = sub_10171eaa4(0, (*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x48, 0x24, a3, a4, a5);  /* 0x100c4cf88 */
    uint64_t v9_cf9c = ((dispatch_table_101d75ab0[(0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)]) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (v10_cf30 + v9_cf2c) ? 1 : 0);  /* 0x100c4cf9c */
    *(uint64_t *)(frame + 0x2d0) = v9_cf9c;  /* 0x100c4cfa0 */
    goto *(dispatch_101d75a40[v9_cf9c]);  /* table 101d75a40, 64 entries; first: 0x100c4cbc8, 0x100c4cfb4, 0x100c4cfd0, 0x100c4cfe0, 0x100c4d040, 0x100c4d088 ... */  /* 0x100c4cfb0 */
    *(uint64_t *)(frame + 0x2c0) = ((dispatch_table_101d75ab0[(0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100c4cfbc */
    if (((dispatch_table_101d75ab0[(0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)]) == 0x0 ) goto L_100c4cfe0;  /* 0x100c4cfcc */
    goto L_100c4cfd0;  /* 0x100c4cfcc */
    uint64_t v8_cfd8 = (dispatch_table_101d75ab0[(0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)]) + (dispatch_table_101d75ab0[(0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)]) cinc lt;  /* 0x100c4cfd8 */
    goto L_100c4cfe4;  /* 0x100c4cfdc */
L_100c4cfe0:;
L_100c4cfe4:;
    uint64_t v20_cfe8 = (0x8 > (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (v10_cf30 + v9_cf2c) ? 0x8 : (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (v10_cf30 + v9_cf2c));  /* 0x100c4cfe8 */
    /* 0x100c4d014: smaddl x0, w8, w11, x9 */
    uint64_t t_d018 = sub_100d7dc8c(t_cf88, (*(uint32_t *)(a1)) subs 0x1 + 0x0 + 0x48, 0x24, a3, a4, a5);  /* 0x100c4d018 */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4d02c */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) == 0x0 ) goto L_100c4d088;  /* 0x100c4d03c */
    goto L_100c4d040;  /* 0x100c4d03c */
    uint64_t t_d050 = (uint64_t)_memcpy(t_d018, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) << 0x3);  /* 0x100c4d050 */
    uint64_t t_d058 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) << 0x3, a3, a4, a5);  /* 0x100c4d058 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (v10_cf30 + v9_cf2c);  /* 0x100c4d060 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8) = v20_cfe8;  /* 0x100c4d060 */
    uint64_t v9_d070 = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) < (v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10))) ? 1 : 0);  /* 0x100c4d070 */
    *(uint64_t *)(frame + 0x270) = v9_d070;  /* 0x100c4d074 */
    goto *(dispatch_101d75a70[v9_d070]);  /* table 101d75a70, 64 entries; first: 0x100c4cbf0, 0x100c4d0b4, 0x100c4d0d0, 0x100c4d0e0, 0x100c4d118, 0x100c4d164 ... */  /* 0x100c4d084 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (v10_cf30 + v9_cf2c);  /* 0x100c4d08c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8) = v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10));  /* 0x100c4d08c */
    uint64_t v9_d09c = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) < (v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10))) ? 1 : 0);  /* 0x100c4d09c */
    *(uint64_t *)(frame + 0x270) = v9_d09c;  /* 0x100c4d0a0 */
    goto *(dispatch_101d75a70[v9_d09c]);  /* table 101d75a70, 64 entries; first: 0x100c4cbf0, 0x100c4d0b4, 0x100c4d0d0, 0x100c4d0e0, 0x100c4d118, 0x100c4d164 ... */  /* 0x100c4d0b0 */
    *(uint64_t *)(frame + 0x250) = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100c4d0bc */
    uint64_t v9_d0c4 = dispatch_table_101d75a80[((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) == 0x0 ? 1 : 0)];  /* 0x100c4d0c4 */
    goto *(v9_d0c4);  /* unresolved indirect jump */  /* 0x100c4d0cc */
    uint64_t v8_d0d8 = (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) cinc lt;  /* 0x100c4d0d8 */
    goto L_100c4d0e4;  /* 0x100c4d0dc */
L_100c4d0e0:;
L_100c4d0e4:;
    uint64_t v26_d0e8 = (0x8 > (v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10))) ? 0x8 : v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)));  /* 0x100c4d0e8 */
    uint64_t t_d0f0 = sub_100d7dc8c(v26_d0e8 sbfiz 0x1, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) << 0x3, a3, a4, a5);  /* 0x100c4d0f0 */
    *(uint64_t *)(frame + 0x230) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4d104 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18)) == 0x0 ) goto L_100c4d164;  /* 0x100c4d114 */
    goto L_100c4d118;  /* 0x100c4d114 */
    uint64_t t_d124 = (uint64_t)_memcpy(t_d0f0, *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1);  /* 0x100c4d124 */
    uint64_t t_d12c = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4d12c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10) = v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10));  /* 0x100c4d138 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18) = v26_d0e8;  /* 0x100c4d138 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(a0 + 0x4)) > 0x1 ? 1 : 0);  /* 0x100c4d150 */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x1 ) goto L_100c4d198;  /* 0x100c4d160 */
    goto L_100c4cc20;  /* 0x100c4d160 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10) = v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10));  /* 0x100c4d16c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x18) = v26_d0e8;  /* 0x100c4d16c */
    uint64_t v8_d170 = (t_d0f0 + (v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)))) - v25_cf38 + (v25_cf38 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x10)));  /* 0x100c4d170 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(a0 + 0x4)) > 0x1 ? 1 : 0);  /* 0x100c4d184 */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x1 ) goto L_100c4d198;  /* 0x100c4d194 */
    goto L_100c4cc20;  /* 0x100c4d194 */
    /* 0x100c4d1a8: smaddl x8, w22, w9, x8 */
    /* 0x100c4d1b0: mneg x9, x10, x9 */
    *(uint64_t *)(frame + 0xd0) = (0x1 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c4d1d0 */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c4d1e4;  /* 0x100c4d1e0 */
    goto L_100c4d2f8;  /* 0x100c4d1e0 */
    *(uint64_t *)(frame + 0xc0) = ((*(int32_t *)((v26_d0e8 + 0x0) + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c4d1f8 */
    if (((*(int32_t *)((v26_d0e8 + 0x0) + 0x20)) == 0x0 ) goto L_100c4d288;  /* 0x100c4d208 */
    goto L_100c4d20c;  /* 0x100c4d208 */
    _memcpy((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) + 0x48, *(uint64_t *)((v26_d0e8 + 0x0) + 0x28), (*(int32_t *)((v26_d0e8 + 0x0) + 0x20)) + (*(int32_t *)((v26_d0e8 + 0x0) + 0x20)) << 0x3);  /* 0x100c4d21c */
    uint64_t v22_d220 = (*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) + 0x48 + (*(int32_t *)((v26_d0e8 + 0x0) + 0x20)) + (*(int32_t *)((v26_d0e8 + 0x0) + 0x20));  /* 0x100c4d220 */
    *(uint64_t *)(frame + 0xa0) = ((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c4d230 */
    if (((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) == 0x0 ) goto L_100c4d2a8;  /* 0x100c4d240 */
    goto L_100c4d244;  /* 0x100c4d240 */
    _memcpy(v8_d170 - v25_cf38, *(uint64_t *)((v26_d0e8 + 0x0) + 0x38), (*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) << 0x1);  /* 0x100c4d254 */
    *(uint64_t *)(frame + 0x80) = (0x2 < (*(int32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100c4d26c */
    if ((0x2 < (*(int32_t *)(a0 + 0x4)) ) goto L_100c4d2d4;  /* 0x100c4d284 */
    goto L_100c4d2fc;  /* 0x100c4d284 */
    *(uint64_t *)(frame + 0xa0) = ((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c4d294 */
    if (((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) == 0x0 ) goto L_100c4d2a8;  /* 0x100c4d2a4 */
    goto L_100c4d244;  /* 0x100c4d2a4 */
    *(uint64_t *)(frame + 0x80) = (0x3 < (*(int32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100c4d2b8 */
    if ((0x3 < (*(int32_t *)(a0 + 0x4)) ) goto L_100c4d2d4;  /* 0x100c4d2d0 */
    goto L_100c4d2fc;  /* 0x100c4d2d0 */
    *(uint64_t *)(frame + 0xd0) = (0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c4d2e4 */
    if ((0x3 < (*(int32_t *)(a0 + 0x8)) ) goto L_100c4d1e4;  /* 0x100c4d2f4 */
    goto L_100c4d2f8;  /* 0x100c4d2f4 */
    uint64_t t_d2f8 = sub_10171f2a0(0, *(uint64_t *)((v26_d0e8 + 0x0) + 0x38), (*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) << 0x1, a3, a4, a5);  /* 0x100c4d2f8 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30))) == 0x0 ? 1 : 0);  /* 0x100c4d310 */
    if (((*(uint32_t *)(*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30))) == 0x0 ) goto L_100c4d36c;  /* 0x100c4d320 */
    goto L_100c4d324;  /* 0x100c4d320 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30))) < 0x1 ? 1 : 0);  /* 0x100c4d32c */
    if (((*(uint32_t *)(*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30))) < 0x1 ) goto L_100c4d444;  /* 0x100c4d33c */
    goto L_100c4d340;  /* 0x100c4d33c */
    /* 0x100c4d348: umaddl x10, w22, w9, x8 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100c4d358 */
    goto L_100c4d36c;  /* dispatch[0] */  /* 0x100c4d368 */
    uint64_t t_d370 = sub_100c4de1c(*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30), *(uint64_t *)((v26_d0e8 + 0x0) + 0x38), (*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) << 0x1, a3, a4, a5);  /* 0x100c4d370 */
    /* 0x100c4d380: smaddl x8, w9, w10, x8 */
    uint64_t v8_d390 = ((*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x8)) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4d390 */
    *(uint64_t *)(frame + 0x40) = v8_d390;  /* 0x100c4d398 */
    goto *(dispatch_101d75bd0[v8_d390]);  /* table 101d75bd0, 64 entries; first: 0x100c4d3ac, 0x100c4d408, 0x100c4d3d0, 0x100c4d418, 0x100c4d600, 0x100c4d52c ... */  /* 0x100c4d3a8 */
    uint64_t t_d3b0 = (uint64_t)_memcmp((*(uint64_t *)((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x8)) - 0x48, (*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24);  /* 0x100c4d3b0 */
    *(uint64_t *)(frame + 0x20) = (t_d3b0 == 0x0 ? 1 : 0);  /* 0x100c4d3bc */
    if ((t_d3b0 == 0x0 ) goto L_100c4d418;  /* 0x100c4d3cc */
    goto L_100c4d3d0;  /* 0x100c4d3cc */
    uint64_t t_d3d4 = sub_100c4de1c(*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30), (*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24, a3, a4, a5);  /* 0x100c4d3d4 */
    goto L_100c4d418;  /* 0x100c4d3d8 */
L_100c4d3dc:;
    /* 0x100c4d3dc: smaddl x8, w22, w9, x8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4d3f4 */
    if (((*(uint32_t *)((dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) + -0x20)) == 0x0 ) goto L_100c4d408;  /* 0x100c4d404 */
    goto L_100c4d3ac;  /* 0x100c4d404 */
    *(uint64_t *)((dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) - 0x48 + 0x20) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60 + 0x20);  /* 0x100c4d410 */
    *(uint64_t *)((dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) - 0x48) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60);  /* 0x100c4d414 */
    *(uint64_t *)((dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) - 0x48 + 0x8) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60);  /* 0x100c4d414 */
L_100c4d418:;
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60);  /* 0x100c4d41c */
    return (dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) - 0x48;  /* 0x100c4d43c */
    uint64_t t_d440 = sub_10171ee20((dispatch_table_101d75be0[(t_d3b0 == 0x0 ? 1 : 0)]) - 0x48, (*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24, a3, a4, a5);  /* 0x100c4d440 */
    uint64_t t_d444 = sub_10171f65c(t_d440, (*(int32_t *)((*(int32_t *)((v26_d0e8 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24, a3, a4, a5);  /* 0x100c4d444 */
}

// ---- 0x100c4d448..0x100c4d70c (177 insns) ----
uint64_t sub_100c4d448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_d584;
    uint64_t t_d5d0;
    uint64_t t_d630;
    uint64_t t_d6dc;
    uint64_t t_d708;
    uint64_t v10_d6a4;
L_100c4d448:;
    *(uint64_t *)(frame + 0xc4) = 0x101d75bf0;  /* 0x100c4d474 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100c4d484 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c4d494 */
    *(uint64_t *)(frame + 0xb0) = 0xe0;  /* 0x100c4d49c */
    *(uint64_t *)(frame + 0xa4) = 0x101d75c00;  /* 0x100c4d4a8 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c4d4ac */
    *(uint64_t *)(frame + 0x90) = 0xdf;  /* 0x100c4d4b4 */
    *(uint64_t *)(frame + 0x84) = 0x101d75c10;  /* 0x100c4d4c0 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4d4c4 */
    *(uint64_t *)(frame + 0x70) = 0xe2;  /* 0x100c4d4cc */
    *(uint64_t *)(frame + 0x64) = 0x101d75c20;  /* 0x100c4d4d8 */
    *(uint64_t *)(frame + 0x54) = 0x101d75c30;  /* 0x100c4d4e4 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c4d4e8 */
    *(uint64_t *)(frame + 0x40) = 0xe6;  /* 0x100c4d4f0 */
    *(uint64_t *)(frame + 0x34) = 0x101d75c40;  /* 0x100c4d4fc */
    *(uint64_t *)(frame + 0x24) = 0x101d75c50;  /* 0x100c4d508 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4d50c */
    *(uint64_t *)(frame + 0x10) = 0xea;  /* 0x100c4d514 */
    *(uint64_t *)(frame + 0x4) = 0x101d75c60;  /* 0x100c4d520 */
    if (((*(uint32_t *)(a0 + 0x8)) > 0x0 ) goto L_100c4d52c;  /* 0x100c4d528 */
    goto L_100c4d600;  /* 0x100c4d528 */
    *(uint64_t *)(frame + 0x80) = (0 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100c4d53c */
    if ((0 == (*(uint32_t *)(a0)) ) goto L_100c4d550;  /* 0x100c4d54c */
    goto L_100c4d690;  /* 0x100c4d54c */
    /* 0x100c4d558: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0) = q0;  /* 0x100c4d55c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0 + 0x8) = q0;  /* 0x100c4d55c */
    *(uint64_t *)(frame + 0x60) = (0x0 < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c4d570 */
    if ((0x0 < (*(uint32_t *)(a0 + 0x8)) ) goto L_100c4d6b0;  /* 0x100c4d580 */
    goto L_100c4d584;  /* 0x100c4d580 */
    uint64_t t_d584 = sub_10171f8f0(a0, a1, a2, a3, a4, a5);  /* 0x100c4d584 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100c4d590 */
    if (((*(uint32_t *)(a0 + 0x8)) > 0x0 ) goto L_100c4d5a4;  /* 0x100c4d5a0 */
    goto L_100c4d708;  /* 0x100c4d5a0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4d5b8 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0 + 0x18)) == 0x0 ) goto L_100c4d650;  /* 0x100c4d5c8 */
    goto L_100c4d5cc;  /* 0x100c4d5c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0 + 0x10) = 0;  /* 0x100c4d5cc */
    uint64_t t_d5d0 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100c4d5d0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0 + 0x18) = 0;  /* 0x100c4d5d4 */
    *(uint64_t *)(frame + 0x0) = (0x1 < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100c4d5ec */
    if ((0x1 < (*(uint32_t *)(a0 + 0x8)) ) goto L_100c4d670;  /* 0x100c4d5fc */
    goto L_100c4d600;  /* 0x100c4d5fc */
    *(uint64_t *)(a0) = 0x0;  /* 0x100c4d608 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100c4d618 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100c4d638;  /* 0x100c4d628 */
    goto L_100c4d62c;  /* 0x100c4d628 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c4d62c */
    uint64_t t_d630 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), a1, a2, a3, a4, a5);  /* 0x100c4d630 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4d634 */
    return t_d630;  /* 0x100c4d64c */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100c4d65c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x100c4d66c */
    *(uint64_t *)(frame + 0x80) = (0x1 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100c4d67c */
    if ((0x1 == (*(uint32_t *)(a0)) ) goto L_100c4d550;  /* 0x100c4d68c */
    goto L_100c4d690;  /* 0x100c4d68c */
    *(uint64_t *)(frame + 0x170) = (0x1 < (dispatch_table_101d75c00[((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100c4d69c */
    uint64_t v10_d6a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + (0x1 < (dispatch_table_101d75c00[((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0)]) ? 1 : 0));  /* 0x100c4d6a4 */
    goto *(v10_d6a4);  /* unresolved indirect jump */  /* 0x100c4d6ac */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4d6c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4d6d4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c4d6d8 */
    uint64_t t_d6dc = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4d6dc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1 + 0x8) = 0;  /* 0x100c4d6e0 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x8)) > 0x1 ? 1 : 0);  /* 0x100c4d6f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint32_t *)(a0 + 0x8)) > 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4d704 */
    uint64_t t_d708 = sub_10171fc88(t_d6dc, a1, a2, a3, a4, a5);  /* 0x100c4d708 */
}

// ---- 0x100c4d70c..0x100c4de1c (452 insns) ----
uint64_t sub_100c4d70c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x270];
    uint64_t t_d744;
    uint64_t t_d750;
    uint64_t t_d8f4;
    uint64_t t_d9a0;
    uint64_t t_da10;
    uint64_t t_da64;
    uint64_t t_da6c;
    uint64_t t_daa4;
    uint64_t t_dad8;
    uint64_t t_dae0;
    uint64_t t_db74;
    uint64_t t_dc08;
    uint64_t t_dcb0;
    uint64_t t_dd5c;
    uint64_t t_dd94;
    uint64_t t_dd9c;
L_100c4d70c:;
    *(uint64_t *)(frame + 0x204) = 0x101d75c70;  /* 0x100c4d73c */
    uint64_t t_d744 = sub_100d7dc8c(0xe0, a1, a2, a3, a4, a5);  /* 0x100c4d744 */
    uint64_t t_d750 = sub_100c4b3d0(t_d744, 0x0, a2, a3, a4, a5);  /* 0x100c4d750 */
    *(uint64_t *)(frame + 0x200) = ((*(uint64_t *)(t_d750 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4d768 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d6cae0;  /* 0x100c4d774 */
    *(uint64_t *)(frame + 0x1f0) = 0xec;  /* 0x100c4d77c */
    *(uint64_t *)(frame + 0x1e4) = 0x101d75c80;  /* 0x100c4d788 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d6cae0;  /* 0x100c4d78c */
    *(uint64_t *)(frame + 0x1d0) = 0xf5;  /* 0x100c4d794 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d75c90;  /* 0x100c4d7a0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d6cae0;  /* 0x100c4d7a4 */
    *(uint64_t *)(frame + 0x1b0) = 0xf0;  /* 0x100c4d7ac */
    *(uint64_t *)(frame + 0x1a4) = 0x101d75ca0;  /* 0x100c4d7b8 */
    *(uint64_t *)(frame + 0x194) = 0x101d6cae0;  /* 0x100c4d7bc */
    *(uint64_t *)(frame + 0x190) = 0xf2;  /* 0x100c4d7c4 */
    *(uint64_t *)(frame + 0x184) = 0x101d75cb0;  /* 0x100c4d7d0 */
    *(uint64_t *)(frame + 0x174) = 0x101d75cc0;  /* 0x100c4d7dc */
    *(uint64_t *)(frame + 0x164) = 0x101d6cae0;  /* 0x100c4d7e0 */
    *(uint64_t *)(frame + 0x160) = 0xf5;  /* 0x100c4d7e4 */
    *(uint64_t *)(frame + 0x154) = 0x101d75cd0;  /* 0x100c4d7f0 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c4d7f4 */
    *(uint64_t *)(frame + 0x140) = 0xf7;  /* 0x100c4d7fc */
    *(uint64_t *)(frame + 0x134) = 0x101d75ce0;  /* 0x100c4d808 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c4d80c */
    *(uint64_t *)(frame + 0x120) = 0x100;  /* 0x100c4d814 */
    *(uint64_t *)(frame + 0x114) = 0x101d75cf0;  /* 0x100c4d820 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c4d824 */
    *(uint64_t *)(frame + 0x100) = 0xfb;  /* 0x100c4d82c */
    *(uint64_t *)(frame + 0xf4) = 0x101d75d00;  /* 0x100c4d838 */
    *(uint64_t *)(frame + 0xe0) = 0xfd;  /* 0x100c4d840 */
    *(uint64_t *)(frame + 0xd4) = 0x101d75d10;  /* 0x100c4d84c */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100c4d858 */
    *(uint64_t *)(frame + 0xc4) = 0x101d75d20;  /* 0x100c4d85c */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c4d860 */
    *(uint64_t *)(frame + 0xb0) = 0x100;  /* 0x100c4d864 */
    *(uint64_t *)(frame + 0xa4) = 0x101d75d30;  /* 0x100c4d870 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c4d874 */
    *(uint64_t *)(frame + 0x90) = 0x102;  /* 0x100c4d87c */
    *(uint64_t *)(frame + 0x84) = 0x101d75d40;  /* 0x100c4d888 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4d88c */
    *(uint64_t *)(frame + 0x70) = 0x10b;  /* 0x100c4d894 */
    *(uint64_t *)(frame + 0x64) = 0x101d75d50;  /* 0x100c4d8a0 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c4d8a4 */
    *(uint64_t *)(frame + 0x50) = 0x106;  /* 0x100c4d8ac */
    *(uint64_t *)(frame + 0x44) = 0x101d75d60;  /* 0x100c4d8b8 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c4d8bc */
    *(uint64_t *)(frame + 0x30) = 0x108;  /* 0x100c4d8c4 */
    *(uint64_t *)(frame + 0x24) = 0x101d75d70;  /* 0x100c4d8d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d75d80;  /* 0x100c4d8dc */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4d8e0 */
    *(uint64_t *)(frame + 0x0) = 0x10b;  /* 0x100c4d8e4 */
    if (((*(uint64_t *)(t_d750 + 0x8)) == 0x0 ) goto L_100c4d950;  /* 0x100c4d8ec */
    goto L_100c4d8f0;  /* 0x100c4d8ec */
    *(uint64_t *)(t_d744) = 0;  /* 0x100c4d8f0 */
    uint64_t t_d8f4 = sub_100d7dea4(*(uint64_t *)(t_d750 + 0x8), 0x0, a2, a3, a4, a5);  /* 0x100c4d8f4 */
    *(uint64_t *)(t_d744 + 0x8) = 0;  /* 0x100c4d8f8 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(t_d744 + 0x4)) < (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100c4d910 */
    if (((*(uint32_t *)(t_d744 + 0x4)) < (*(uint32_t *)(a0)) ) goto L_100c4d924;  /* 0x100c4d920 */
    goto L_100c4d978;  /* 0x100c4d920 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(t_d744 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100c4d92c */
    if (((*(uint32_t *)(t_d744 + 0x4)) == 0x0 ) goto L_100c4d9fc;  /* 0x100c4d93c */
    goto L_100c4d940;  /* 0x100c4d93c */
    goto L_100c4da00;  /* 0x100c4d94c */
L_100c4d950:;
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(t_d744 + 0x4)) < (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100c4d964 */
    if (((*(uint32_t *)(t_d744 + 0x4)) < (*(uint32_t *)(a0)) ) goto L_100c4d924;  /* 0x100c4d974 */
    goto L_100c4d978;  /* 0x100c4d974 */
    *(uint64_t *)(t_d744) = *(uint32_t *)(a0);  /* 0x100c4d978 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4d988 */
    if (((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ) goto L_100c4dbb8;  /* 0x100c4d998 */
    goto L_100c4d99c;  /* 0x100c4d998 */
    *(uint64_t *)(t_d744 + 0x10) = 0;  /* 0x100c4d99c */
    uint64_t t_d9a0 = sub_100d7dea4(*(uint64_t *)(t_d744 + 0x18), 0x0, a2, a3, a4, a5);  /* 0x100c4d9a0 */
    *(uint64_t *)(t_d744 + 0x18) = 0;  /* 0x100c4d9a4 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(t_d744 + 0x14)) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100c4d9bc */
    if (((*(uint32_t *)(t_d744 + 0x14)) < (*(uint32_t *)(a0 + 0x10)) ) goto L_100c4d9d0;  /* 0x100c4d9cc */
    goto L_100c4dbe0;  /* 0x100c4d9cc */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(t_d744 + 0x14)) == 0x0 ? 1 : 0);  /* 0x100c4d9d8 */
    if (((*(uint32_t *)(t_d744 + 0x14)) == 0x0 ) goto L_100c4da94;  /* 0x100c4d9e8 */
    goto L_100c4d9ec;  /* 0x100c4d9e8 */
    goto L_100c4da98;  /* 0x100c4d9f8 */
L_100c4d9fc:;
L_100c4da00:;
    /* 0x100c4da0c: smull x0, w25, w8 */
    uint64_t t_da10 = sub_100d7dc8c(t_d9a0, 0x0, a2, a3, a4, a5);  /* 0x100c4da10 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(t_d744 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4da24 */
    if (((*(uint64_t *)(t_d744 + 0x8)) == 0x0 ) goto L_100c4db08;  /* 0x100c4da34 */
    goto L_100c4da38;  /* 0x100c4da34 */
    /* 0x100c4da50: smull x9, w9, w10 */
    /* 0x100c4da5c: smaddl x2, w8, w10, x9 */
    uint64_t t_da64 = (uint64_t)_memcpy(t_da10, *(uint64_t *)(t_d744 + 0x8), a2);  /* 0x100c4da64 */
    uint64_t t_da6c = sub_100d7dea4(*(uint64_t *)(t_d744 + 0x8), *(uint64_t *)(t_d744 + 0x8), a2, a3, a4, a5);  /* 0x100c4da6c */
    *(uint64_t *)(t_d744) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4da74 */
    *(uint64_t *)(t_d744 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4da74 */
    *(uint64_t *)(frame + 0x180) = (t_da10 == 0x0 ? 1 : 0);  /* 0x100c4da80 */
    if ((t_da10 == 0x0 ) goto L_100c4db98;  /* 0x100c4da90 */
    goto L_100c4db2c;  /* 0x100c4da90 */
L_100c4da98:;
    uint64_t t_daa4 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10)) sbfiz 0x1, *(uint64_t *)(t_d744 + 0x8), a2, a3, a4, a5);  /* 0x100c4daa4 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4dab8 */
    if (((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ) goto L_100c4dc64;  /* 0x100c4dac8 */
    goto L_100c4dacc;  /* 0x100c4dac8 */
    uint64_t t_dad8 = (uint64_t)_memcpy(t_daa4, *(uint64_t *)(t_d744 + 0x18), (*(int32_t *)(t_d744 + 0x10)) << 0x1);  /* 0x100c4dad8 */
    uint64_t t_dae0 = sub_100d7dea4(*(uint64_t *)(t_d744 + 0x18), *(uint64_t *)(t_d744 + 0x18), (*(int32_t *)(t_d744 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4dae0 */
    *(uint64_t *)(t_d744 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4dae8 */
    *(uint64_t *)(t_d744 + 0x18) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4dae8 */
    *(uint64_t *)(frame + 0xd0) = (t_daa4 == 0x0 ? 1 : 0);  /* 0x100c4daf4 */
    if ((t_daa4 == 0x0 ) goto L_100c4dcd4;  /* 0x100c4db04 */
    goto L_100c4dc88;  /* 0x100c4db04 */
    *(uint64_t *)(t_d744) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4db0c */
    *(uint64_t *)(t_d744 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4db0c */
    *(uint64_t *)(frame + 0x180) = (t_daa4 == 0x0 ? 1 : 0);  /* 0x100c4db18 */
    if ((t_daa4 == 0x0 ) goto L_100c4db98;  /* 0x100c4db28 */
    goto L_100c4db2c;  /* 0x100c4db28 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4db38 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4db98;  /* 0x100c4db48 */
    goto L_100c4db4c;  /* 0x100c4db48 */
    /* 0x100c4db60: smull x8, w9, w8 */
    /* 0x100c4db6c: smaddl x2, w10, w9, x8 */
    uint64_t t_db74 = (uint64_t)_memcpy(t_daa4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(t_d744 + 0x10)) << 0x1);  /* 0x100c4db74 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4db84 */
    if (((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ) goto L_100c4dbb8;  /* 0x100c4db94 */
    goto L_100c4d99c;  /* 0x100c4db94 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4dba4 */
    if (((*(uint64_t *)(t_d744 + 0x18)) == 0x0 ) goto L_100c4dbb8;  /* 0x100c4dbb4 */
    goto L_100c4d99c;  /* 0x100c4dbb4 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(t_d744 + 0x14)) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100c4dbcc */
    if (((*(uint32_t *)(t_d744 + 0x14)) < (*(uint32_t *)(a0 + 0x10)) ) goto L_100c4d9d0;  /* 0x100c4dbdc */
    goto L_100c4dbe0;  /* 0x100c4dbdc */
    *(uint64_t *)(t_d744 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4dbe0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4dbf0 */
    if (((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ) goto L_100c4dcf4;  /* 0x100c4dc00 */
    goto L_100c4dc04;  /* 0x100c4dc00 */
    *(uint64_t *)(t_d744 + 0x20) = 0;  /* 0x100c4dc04 */
    uint64_t t_dc08 = sub_100d7dea4(*(uint64_t *)(t_d744 + 0x28), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(t_d744 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4dc08 */
    *(uint64_t *)(t_d744 + 0x28) = 0;  /* 0x100c4dc0c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(t_d744 + 0x24)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100c4dc24 */
    if (((*(uint32_t *)(t_d744 + 0x24)) < (*(uint32_t *)(a0 + 0x20)) ) goto L_100c4dc38;  /* 0x100c4dc34 */
    goto L_100c4dd1c;  /* 0x100c4dc34 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(t_d744 + 0x24)) == 0x0 ? 1 : 0);  /* 0x100c4dc40 */
    if (((*(uint32_t *)(t_d744 + 0x24)) == 0x0 ) goto L_100c4dd48;  /* 0x100c4dc50 */
    goto L_100c4dc54;  /* 0x100c4dc50 */
    goto L_100c4dd4c;  /* 0x100c4dc60 */
L_100c4dc64:;
    *(uint64_t *)(t_d744 + 0x10) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4dc68 */
    *(uint64_t *)(t_d744 + 0x18) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4dc68 */
    *(uint64_t *)(frame + 0xd0) = (t_daa4 == 0x0 ? 1 : 0);  /* 0x100c4dc74 */
    if ((t_daa4 == 0x0 ) goto L_100c4dcd4;  /* 0x100c4dc84 */
    goto L_100c4dc88;  /* 0x100c4dc84 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4dc94 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c4dcd4;  /* 0x100c4dca4 */
    goto L_100c4dca8;  /* 0x100c4dca4 */
    uint64_t t_dcb0 = (uint64_t)_memcpy(t_daa4, *(uint64_t *)(a0 + 0x18), (*(uint32_t *)(a0 + 0x20)) << 0x1);  /* 0x100c4dcb0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4dcc0 */
    if (((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ) goto L_100c4dcf4;  /* 0x100c4dcd0 */
    goto L_100c4dc04;  /* 0x100c4dcd0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4dce0 */
    if (((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ) goto L_100c4dcf4;  /* 0x100c4dcf0 */
    goto L_100c4dc04;  /* 0x100c4dcf0 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(t_d744 + 0x24)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100c4dd08 */
    if (((*(uint32_t *)(t_d744 + 0x24)) < (*(uint32_t *)(a0 + 0x20)) ) goto L_100c4dc38;  /* 0x100c4dd18 */
    goto L_100c4dd1c;  /* 0x100c4dd18 */
    *(uint64_t *)(t_d744 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4dd1c */
L_100c4dd20:;
    *(uint64_t *)(t_d744 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100c4dd24 */
    return t_d744;  /* 0x100c4dd44 */
L_100c4dd4c:;
    /* 0x100c4dd58: smull x0, w22, w8 */
    uint64_t t_dd5c = sub_100d7dc8c(t_d744, *(uint64_t *)(a0 + 0x18), (*(uint32_t *)(a0 + 0x20)) << 0x1, a3, a4, a5);  /* 0x100c4dd5c */
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4dd70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x254)) + ((*(uint64_t *)(t_d744 + 0x28)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4dd80 */
    uint64_t t_dd94 = (uint64_t)_memcpy(t_dd5c, *(uint64_t *)(t_d744 + 0x28), (*(int32_t *)(t_d744 + 0x20)) + (*(int32_t *)(t_d744 + 0x20)) << 0x2);  /* 0x100c4dd94 */
    uint64_t t_dd9c = sub_100d7dea4(*(uint64_t *)(t_d744 + 0x28), *(uint64_t *)(t_d744 + 0x28), (*(int32_t *)(t_d744 + 0x20)) + (*(int32_t *)(t_d744 + 0x20)) << 0x2, a3, a4, a5);  /* 0x100c4dd9c */
    *(uint64_t *)(t_d744 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4dda4 */
    *(uint64_t *)(t_d744 + 0x28) = (0x8 > (*(uint32_t *)(a0 + 0x20)) ? 0x8 : *(uint32_t *)(a0 + 0x20));  /* 0x100c4dda4 */
    *(uint64_t *)(frame + 0x230) = (t_dd5c == 0x0 ? 1 : 0);  /* 0x100c4ddb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + (t_dd5c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4ddc0 */
    *(uint64_t *)(t_d744 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4ddc8 */
    *(uint64_t *)(t_d744 + 0x28) = (0x8 > (*(uint32_t *)(a0 + 0x20)) ? 0x8 : *(uint32_t *)(a0 + 0x20));  /* 0x100c4ddc8 */
    *(uint64_t *)(frame + 0x230) = (t_dd5c == 0x0 ? 1 : 0);  /* 0x100c4ddd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + (t_dd5c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4dde4 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4ddf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4de04 */
    _memcpy(t_dd5c, *(uint64_t *)(a0 + 0x28), (*(uint32_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x20)) << 0x2);  /* 0x100c4de14 */
    goto L_100c4dd20;  /* 0x100c4de18 */
}

// ---- 0x100c4de1c..0x100c4e0f4 (182 insns) ----
uint64_t sub_100c4de1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_df4c;
    uint64_t t_df84;
    uint64_t t_df8c;
    uint64_t t_dff0;
    uint64_t v10_e098;
    uint64_t v10_e0b8;
    uint64_t v11_e078;
    uint64_t v11_e0e0;
    uint64_t v23_df40;
    uint64_t v8_df68;
L_100c4de1c:;
    *(uint64_t *)(frame + 0x84) = 0x101d75d90;  /* 0x100c4de48 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4de58 */
    /* 0x100c4de64: fcmp s8, s10 */
    /* 0x100c4de6c: fcmp s9, s11 */
    *(uint64_t *)(frame + 0x80) = (hi ? 1 : 0) csinc 0;  /* 0x100c4de74 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4de8c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x70) + 0x101d6c000;  /* 0x100c4de90 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4de98 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4dea4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x70) + 0x101d6c000;  /* 0x100c4dea8 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4deb0 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4debc */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x70) + 0x101d6c000;  /* 0x100c4dec0 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dec8 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x70) + 0x101d6c000;  /* 0x100c4decc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4ded0 */
    goto *(dispatch_101d75d90[(hi ? 1 : 0) csinc 0]);  /* table 101d75d90, 64 entries; first: 0x100c4dedc, 0x100c4dff0, 0x100c4df00, 0x100c4df08, 0x100c4df28, 0x100c4df38 ... */  /* 0x100c4ded8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4deec */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4defc */
    goto L_100c4df9c;  /* 0x100c4df04 */
L_100c4df08:;
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4df14 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4df24 */
    goto L_100c4df3c;  /* 0x100c4df34 */
L_100c4df38:;
L_100c4df3c:;
    uint64_t v23_df40 = ((*(uint32_t *)(a0 + 0x70)) > (*(uint32_t *)(a0)) + (*(uint32_t *)(a0 + 0x70)) ? *(uint32_t *)(a0 + 0x70) : (*(uint32_t *)(a0)) + (*(uint32_t *)(a0 + 0x70)));  /* 0x100c4df40 */
    /* 0x100c4df48: smull x0, w23, w8 */
    uint64_t t_df4c = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100c4df4c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4df60 */
    uint64_t v8_df68 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0));  /* 0x100c4df68 */
    goto *(v8_df68);  /* unresolved indirect jump */  /* 0x100c4df70 */
    uint64_t t_df84 = (uint64_t)_memcpy(t_df4c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << (*(uint32_t *)(a0 + 0x70)));  /* 0x100c4df84 */
    uint64_t t_df8c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << (*(uint32_t *)(a0 + 0x70)), a3, a4, a5);  /* 0x100c4df8c */
    *(uint64_t *)(a0 + 0x4) = v23_df40;  /* 0x100c4df94 */
L_100c4df9c:;
    /* 0x100c4dfa0: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(*(uint32_t *)(a0)) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfa4 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x8) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfa4 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x8) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfa8 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x10) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfa8 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x10) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfb0 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x20) = *(uint32_t *)(a0 + 0x80);  /* 0x100c4dfb4 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x28) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4dfb4 */
    /* 0x100c4dfb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x28) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfbc */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x38) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4dfc0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (*(uint32_t *)(a0 + 0x70));  /* 0x100c4dfcc */
    return t_df8c;  /* 0x100c4dfec */
    uint64_t t_dff0 = sub_101720018(t_df8c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << (*(uint32_t *)(a0 + 0x70)), a3, a4, a5);  /* 0x100c4dff0 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4e000 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(t_dff0)) > (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4e010 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a0 + 0x70) + 0x101d6c000;  /* 0x100c4e020 */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(a0 + 0x70);  /* 0x100c4e028 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4e034 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4e040 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x70) + 0x101d75000;  /* 0x100c4e04c */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint32_t *)(t_dff0)) > (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4e054 */
    /* 0x100c4e060: umaddl x10, w8, w10, x9 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)((*(uint32_t *)(a0 + 0x70)) + -0x20)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4e070 */
    uint64_t v11_e078 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint32_t *)((*(uint32_t *)(a0 + 0x70)) + -0x20)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0));  /* 0x100c4e078 */
    goto *(v11_e078);  /* unresolved indirect jump */  /* 0x100c4e080 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + -0x18)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4e090 */
    uint64_t v10_e098 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + -0x18)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0));  /* 0x100c4e098 */
    goto *(v10_e098);  /* unresolved indirect jump */  /* 0x100c4e0a0 */
    *(uint64_t *)(t_dff0) = (*(uint32_t *)(t_dff0)) subs (*(uint32_t *)(a0 + 0x70));  /* 0x100c4e0a8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + -0x18)) > (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4e0b0 */
    uint64_t v10_e0b8 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + -0x18)) > (*(uint32_t *)(a0 + 0x70)) ? 1 : 0));  /* 0x100c4e0b8 */
    goto *(v10_e0b8);  /* unresolved indirect jump */  /* 0x100c4e0c0 */
    /* 0x100c4e0c8: umaddl x10, w8, w10, x9 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)((*(uint32_t *)(a0 + 0x70)) + -0x20)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0);  /* 0x100c4e0d8 */
    uint64_t v11_e0e0 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + ((*(uint32_t *)((*(uint32_t *)(a0 + 0x70)) + -0x20)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0));  /* 0x100c4e0e0 */
    goto *(v11_e0e0);  /* unresolved indirect jump */  /* 0x100c4e0e8 */
    return t_dff0;  /* 0x100c4e0f0 */
}

// ---- 0x100c4e0f4..0x100c4e3fc (194 insns) ----
uint64_t sub_100c4e0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_e254;
    uint64_t t_e360;
    uint64_t t_e390;
    uint64_t t_e398;
    uint64_t t_e3ec;
    uint64_t t_e3f0;
    uint64_t t_e3f4;
    uint64_t t_e3f8;
    uint64_t v8_e348;
L_100c4e0f4:;
    *(uint64_t *)(frame + 0xf4) = 0x101d75e10;  /* 0x100c4e120 */
    *(uint64_t *)(frame + 0xf0) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4e134 */
    *(uint64_t *)(frame + 0xe4) = 0x101d75e20;  /* 0x100c4e144 */
    *(uint64_t *)(frame + 0xd4) = 0x101d75e30;  /* 0x100c4e150 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c4e15c */
    *(uint64_t *)(frame + 0xc0) = 0x11f;  /* 0x100c4e164 */
    *(uint64_t *)(frame + 0xb4) = 0x101d75e40;  /* 0x100c4e170 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c4e174 */
    *(uint64_t *)(frame + 0xa0) = 0x12d;  /* 0x100c4e17c */
    *(uint64_t *)(frame + 0x94) = 0x101d75e50;  /* 0x100c4e190 */
    *(uint64_t *)(frame + 0x84) = 0x101d75e60;  /* 0x100c4e194 */
    *(uint64_t *)(frame + 0x74) = 0x101d75e70;  /* 0x100c4e1a0 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c4e1a4 */
    *(uint64_t *)(frame + 0x60) = 0x12c;  /* 0x100c4e1ac */
    *(uint64_t *)(frame + 0x54) = 0x101d75e80;  /* 0x100c4e1b8 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c4e1bc */
    *(uint64_t *)(frame + 0x40) = 0x129;  /* 0x100c4e1c4 */
    *(uint64_t *)(frame + 0x34) = 0x101d75e90;  /* 0x100c4e1d0 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c4e1d4 */
    *(uint64_t *)(frame + 0x20) = 0x12b;  /* 0x100c4e1dc */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4e1e0 */
    *(uint64_t *)(frame + 0x10) = 0x12c;  /* 0x100c4e1e4 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4e1e8 */
    *(uint64_t *)(frame + 0x0) = 0x12d;  /* 0x100c4e1ec */
    if ((a1 == 0x0 ) goto L_100c4e3ec;  /* 0x100c4e1f4 */
    goto L_100c4e1f8;  /* 0x100c4e1f4 */
    /* 0x100c4e1fc: smaddl x23, w9, w10, x8 */
    /* ldur x8, [x23 + -0x18] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e20c */
    if ((x0 == 0x0 ) goto L_100c4e220;  /* 0x100c4e21c */
    goto L_100c4e3f0;  /* 0x100c4e21c */
    /* ldur w8, [x23 + -0x20] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e23c */
    if ((x0 == 0x0 ) goto L_100c4e2f4;  /* 0x100c4e24c */
    goto L_100c4e250;  /* 0x100c4e24c */
    uint64_t t_e254 = sub_100c4de1c(a0, a1, a2, a3, a4, a5);  /* 0x100c4e254 */
    /* 0x100c4e264: smaddl x23, w9, w10, x8 */
    /* [x23 + -0x18] = a1; (untracked base) */  /* 0x100c4e268 */
    *(uint64_t *)(frame + 0xb0) = (a3 == 0x0 ? 1 : 0);  /* 0x100c4e274 */
    if ((a3 == 0x0 ) goto L_100c4e314;  /* 0x100c4e284 */
    goto L_100c4e288;  /* 0x100c4e284 */
    *(uint64_t *)(frame + 0x90) = (a2 == 0x0 ? 1 : 0);  /* 0x100c4e290 */
    if ((a2 == 0x0 ) goto L_100c4e3f4;  /* 0x100c4e2a0 */
    goto L_100c4e2a4;  /* 0x100c4e2a0 */
    *(uint64_t *)(frame + 0x80) = (a3 != (-18446744071562067968) ? 1 : 0);  /* 0x100c4e2ac */
    if ((a3 != (-18446744071562067968) ) goto L_100c4e3f8;  /* 0x100c4e2bc */
    goto L_100c4e2c0;  /* 0x100c4e2bc */
    /* [x23 + -0x10] = 0; (untracked base) */  /* 0x100c4e2c0 */
    /* [x23 + -0x8] = a3; (untracked base) */  /* 0x100c4e2c8 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0xc0); (untracked base) */  /* 0x100c4e2c8 */
    *(uint64_t *)(frame + 0x70) = (0x101d75e60 < (*(uint32_t *)(a0 + 0xc0)) + a3 ? 1 : 0);  /* 0x100c4e2d8 */
    if ((0x101d75e60 < (*(uint32_t *)(a0 + 0xc0)) + a3 ) goto L_100c4e324;  /* 0x100c4e2e8 */
    goto L_100c4e2ec;  /* 0x100c4e2e8 */
    goto L_100c4e3a8;  /* 0x100c4e2f0 */
L_100c4e2f4:;
    /* [x23 + -0x18] = a1; (untracked base) */  /* 0x100c4e2f4 */
    *(uint64_t *)(frame + 0xb0) = (a3 == 0x0 ? 1 : 0);  /* 0x100c4e300 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + a3 + 0x30)) + (a3 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4e310 */
    /* [x23 + -0x10] = a2; (untracked base) */  /* 0x100c4e314 */
    /* 0x100c4e318: movi d0, #0xffffffff00000000 */
    /* [x23 + -0x8] = d0; (untracked base) */  /* 0x100c4e31c */
    goto L_100c4e3bc;  /* 0x100c4e320 */
L_100c4e324:;
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + a3 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c4e32c */
    if (((*(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + a3 + 0x30)) == 0x0 ) goto L_100c4e350;  /* 0x100c4e33c */
    goto L_100c4e340;  /* 0x100c4e33c */
    uint64_t v8_e348 = (*(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + a3 + 0x30)) + (*(uint64_t *)((*(uint32_t *)(a0 + 0xc0)) + a3 + 0x30)) cinc lt;  /* 0x100c4e348 */
    goto L_100c4e354;  /* 0x100c4e34c */
L_100c4e350:;
L_100c4e354:;
    uint64_t t_e360 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0 + 0xc0)) + a3 ? 0x8 : (*(uint32_t *)(a0 + 0xc0)) + a3), a1, a2, a3, a4, a5);  /* 0x100c4e360 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0xc8)) == 0x0 ? 1 : 0);  /* 0x100c4e374 */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0 ) goto L_100c4e39c;  /* 0x100c4e384 */
    goto L_100c4e388;  /* 0x100c4e384 */
    uint64_t t_e390 = (uint64_t)_memcpy(t_e360, *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0));  /* 0x100c4e390 */
    uint64_t t_e398 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0), a3, a4, a5);  /* 0x100c4e398 */
    *(uint64_t *)(a0 + 0xc4) = (0x8 > (*(uint32_t *)(a0 + 0xc0)) + a3 ? 0x8 : (*(uint32_t *)(a0 + 0xc0)) + a3);  /* 0x100c4e3a0 */
    /* ldur w8, [x23 + -0x4] (untracked base) */
L_100c4e3a8:;
    *(uint64_t *)(a0 + 0xc0) = (*(uint32_t *)(a0 + 0xc0)) + a3;  /* 0x100c4e3a8 */
    _memcpy(t_e360 + x0, a2, a3);  /* 0x100c4e3b8 */
L_100c4e3bc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4e3e8;  /* 0x100c4e3e0 */
L_100c4e3e4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e3e4 */
L_100c4e3e8:;
    goto L_100c4de1c;  /* 0x100c4e3e8 */
L_100c4e3ec:;
    uint64_t t_e3ec = sub_101721868(a0, a2, a3, a3, a4, a5);  /* 0x100c4e3ec */
    uint64_t t_e3f0 = sub_10172098c(t_e3ec, a2, a3, a3, a4, a5);  /* 0x100c4e3f0 */
    uint64_t t_e3f4 = sub_101721434(t_e3f0, a2, a3, a3, a4, a5);  /* 0x100c4e3f4 */
    uint64_t t_e3f8 = sub_101720f30(t_e3f4, a2, a3, a3, a4, a5);  /* 0x100c4e3f8 */
}

// ---- 0x100c4e3fc..0x100c4e568 (91 insns) ----
uint64_t sub_100c4e3fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_e440;
    uint64_t t_e564;
L_100c4e3fc:;
    *(uint64_t *)(frame + 0x54) = 0x101d75ea0;  /* 0x100c4e420 */
    /* 0x100c4e430: smaddl x21, w20, w9, x8 */
    uint64_t t_e440 = (uint64_t)_memcmp(x21 - 0x48, x21 - 0x90, 0x24);  /* 0x100c4e440 */
    *(uint64_t *)(frame + 0x50) = (t_e440 == 0x0 ? 1 : 0);  /* 0x100c4e454 */
    *(uint64_t *)(frame + 0x44) = 0x101d75eb0;  /* 0x100c4e460 */
    *(uint64_t *)(frame + 0x34) = 0x101d75ec0;  /* 0x100c4e46c */
    *(uint64_t *)(frame + 0x24) = 0x101d75ed0;  /* 0x100c4e478 */
    *(uint64_t *)(frame + 0x14) = 0x101d75ee0;  /* 0x100c4e484 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4e490 */
    *(uint64_t *)(frame + 0x0) = 0x134;  /* 0x100c4e498 */
    if ((t_e440 == 0x0 ) goto L_100c4e4a4;  /* 0x100c4e4a0 */
    goto L_100c4e550;  /* 0x100c4e4a0 */
    /* ldp w9, [x21 + -0x6c] (untracked base) */
    /* ldur w10, [x21 + -0x24] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((x0 + 0x134) == x0 ? 1 : 0);  /* 0x100c4e4b8 */
    if (((x0 + 0x134) == x0 ) goto L_100c4e4cc;  /* 0x100c4e4c8 */
    goto L_100c4e550;  /* 0x100c4e4c8 */
    /* ldur x9, [x21 + -0x18] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e4d8 */
    if ((x0 == 0x0 ) goto L_100c4e4ec;  /* 0x100c4e4e8 */
    goto L_100c4e550;  /* 0x100c4e4e8 */
    /* ldur x9, [x21 + -0x60] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e4f8 */
    if ((x0 == 0x0 ) goto L_100c4e50c;  /* 0x100c4e508 */
    goto L_100c4e550;  /* 0x100c4e508 */
    /* ldur w9, [x21 + -0x20] (untracked base) */
    /* [x21 + -0x68] = (x0 - 0xca84a66) + 0xca84b9a; (untracked base) */  /* 0x100c4e524 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(a0)) < 0x1 ? 1 : 0);  /* 0x100c4e530 */
    if (((*(int32_t *)(a0)) < 0x1 ) goto L_100c4e564;  /* 0x100c4e540 */
    goto L_100c4e544;  /* 0x100c4e540 */
    *(uint64_t *)(a0) = (*(int32_t *)(a0)) + (*(int32_t *)(a0));  /* 0x100c4e54c */
    return t_e440;  /* 0x100c4e560 */
    uint64_t t_e564 = sub_101721cec(t_e440, x21 - 0x90, 0x24, a3, a4, a5);  /* 0x100c4e564 */
}

// ---- 0x100c4e568..0x100c4e764 (127 insns) ----
uint64_t sub_100c4e568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_e6d0;
    uint64_t t_e760;
    uint64_t v8_e700;
    uint64_t v8_e72c;
L_100c4e568:;
    *(uint64_t *)(frame + 0x94) = 0x101d75ef0;  /* 0x100c4e590 */
    /* 0x100c4e5a0: smaddl x8, w20, w11, x8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4e5b4 */
    *(uint64_t *)(frame + 0x84) = 0x101d75f00;  /* 0x100c4e5c4 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4e5d0 */
    *(uint64_t *)(frame + 0x64) = 0x101d75f10;  /* 0x100c4e5e0 */
    *(uint64_t *)(frame + 0x54) = 0x101d75f20;  /* 0x100c4e5ec */
    *(uint64_t *)(frame + 0x44) = 0x101d75f30;  /* 0x100c4e5f8 */
    *(uint64_t *)(frame + 0x34) = 0x101d75f40;  /* 0x100c4e604 */
    *(uint64_t *)(frame + 0x70) = 0x13f;  /* 0x100c4e610 */
    *(uint64_t *)(frame + 0x24) = 0x101d75f50;  /* 0x100c4e614 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4e618 */
    *(uint64_t *)(frame + 0x10) = 0x13f;  /* 0x100c4e61c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4e620 */
    *(uint64_t *)(frame + 0x0) = 0x13f;  /* 0x100c4e624 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) == 0x0 ) goto L_100c4e680;  /* 0x100c4e62c */
    goto L_100c4e630;  /* 0x100c4e62c */
    /* 0x100c4e63c: ccmp x11, x13, #0, eq */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48)) == (*(uint64_t *)(a0 + 0x60)) ? 1 : 0);  /* 0x100c4e644 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48)) == (*(uint64_t *)(a0 + 0x60)) ) goto L_100c4e680;  /* 0x100c4e654 */
    goto L_100c4e658;  /* 0x100c4e654 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4e67c;  /* 0x100c4e674 */
L_100c4e678:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e678 */
L_100c4e67c:;
    goto L_100c4de1c;  /* 0x100c4e67c */
L_100c4e680:;
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c4e68c */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48 + 0x30)) == 0x0 ) goto L_100c4e6a0;  /* 0x100c4e69c */
    goto L_100c4e760;  /* 0x100c4e69c */
    /* 0x100c4e6a4: ccmp w8, #0, #0, ge */
    *(uint64_t *)(frame + 0x120) = ((*(int32_t *)(a0)) != 0x2 ? 1 : 0) ^ 0x1;  /* 0x100c4e6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(int32_t *)(a0)) != 0x2 ? 1 : 0) ^ 0x1));  /* unresolved indirect jump */  /* 0x100c4e6c0 */
    uint64_t t_e6d0 = (uint64_t)_memcmp(a0 + 0x60, (*(uint64_t *)(a0 + 0x8)) - 0x48 - 0x48, 0x24);  /* 0x100c4e6d0 */
    *(uint64_t *)(frame + 0x110) = (t_e6d0 == 0x0 ? 1 : 0);  /* 0x100c4e6dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (t_e6d0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4e6ec */
    uint64_t v8_e700 = ((*(uint64_t *)(frame + 0x114)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48 + -0x24)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48 + 0x24)) ? 1 : 0);  /* 0x100c4e700 */
    *(uint64_t *)(frame + 0x100) = v8_e700;  /* 0x100c4e704 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + v8_e700));  /* unresolved indirect jump */  /* 0x100c4e714 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48 + -0x18)) == 0x0 ? 1 : 0);  /* 0x100c4e724 */
    uint64_t v8_e72c = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48 + -0x18)) == 0x0 ? 1 : 0));  /* 0x100c4e72c */
    goto *(v8_e72c);  /* unresolved indirect jump */  /* 0x100c4e734 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4e73c */
L_100c4e740:;
    return t_e6d0;  /* 0x100c4e750 */
    *(uint64_t *)(a0) = (*(int32_t *)(a0)) - (*(uint32_t *)(a0 + 0x60));  /* 0x100c4e758 */
    goto L_100c4e740;  /* 0x100c4e75c */
L_100c4e760:;
    uint64_t t_e760 = sub_101721fb8(t_e6d0, (*(uint64_t *)(a0 + 0x8)) - 0x48 - 0x48, 0x24, a3, a4, a5);  /* 0x100c4e760 */
}

// ---- 0x100c4e764..0x100c4e95c (126 insns) ----
uint64_t sub_100c4e764(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_e8a8;
L_100c4e764:;
    *(uint64_t *)(frame + 0x94) = 0x101d75f60;  /* 0x100c4e78c */
    /* 0x100c4e79c: smaddl x20, w8, w12, x9 */
    /* ldur w9, [x20 + -0x20] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e7ac */
    *(uint64_t *)(frame + 0x84) = 0x101d75f70;  /* 0x100c4e7bc */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4e7c8 */
    *(uint64_t *)(frame + 0x64) = 0x101d75f80;  /* 0x100c4e7d8 */
    *(uint64_t *)(frame + 0x54) = 0x101d75f90;  /* 0x100c4e7e4 */
    *(uint64_t *)(frame + 0x44) = 0x101d75fa0;  /* 0x100c4e7f0 */
    *(uint64_t *)(frame + 0x34) = 0x101d75fb0;  /* 0x100c4e7fc */
    *(uint64_t *)(frame + 0x70) = 0x149;  /* 0x100c4e808 */
    *(uint64_t *)(frame + 0x24) = 0x101d75fc0;  /* 0x100c4e80c */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4e810 */
    *(uint64_t *)(frame + 0x10) = 0x149;  /* 0x100c4e814 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4e818 */
    *(uint64_t *)(frame + 0x0) = 0x149;  /* 0x100c4e81c */
    if ((x0 == 0x0 ) goto L_100c4e850;  /* 0x100c4e824 */
    goto L_100c4e828;  /* 0x100c4e824 */
    /* ldp x12, [x20 + -0x38] (untracked base) */
    /* 0x100c4e834: ccmp x12, x14, #0, eq */
    *(uint64_t *)(frame + 0x80) = ((dispatch_table_101d75f60[(x0 == 0x0 ? 1 : 0)]) != 0x149 ? 1 : 0);  /* 0x100c4e83c */
    if (((dispatch_table_101d75f60[(x0 == 0x0 ? 1 : 0)]) != 0x149 ) goto L_100c4e92c;  /* 0x100c4e84c */
    goto L_100c4e850;  /* 0x100c4e84c */
    /* ldur x10, [x20 + -0x18] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e85c */
    if ((x0 == 0x0 ) goto L_100c4e870;  /* 0x100c4e86c */
    goto L_100c4e918;  /* 0x100c4e86c */
    *(uint64_t *)(frame + 0x50) = (x0 > 0x0 ? 1 : 0) & ~ (x0 == 0x0 ? 1 : 0) ^ (x0 > 0x0 ? 1 : 0);  /* 0x100c4e888 */
    if ((x0 > 0x0 ? 1 : 0) & ~ (x0 == 0x0 ? 1 : 0) ^ (x0 > 0x0 ) goto L_100c4e89c;  /* 0x100c4e898 */
    goto L_100c4e910;  /* 0x100c4e898 */
    uint64_t t_e8a8 = (uint64_t)_memcmp(a0 + 0x60, x20 - 0x90, 0x24);  /* 0x100c4e8a8 */
    *(uint64_t *)(frame + 0x40) = (t_e8a8 == 0x0 ? 1 : 0);  /* 0x100c4e8b4 */
    if ((t_e8a8 == 0x0 ) goto L_100c4e8c8;  /* 0x100c4e8c4 */
    goto L_100c4e910;  /* 0x100c4e8c4 */
    /* ldp w8, [x20 + -0x6c] (untracked base) */
    /* ldur w9, [x20 + -0x24] (untracked base) */
    *(uint64_t *)(frame + 0x30) = ((x0 + 0x101d75fa0) == x0 ? 1 : 0);  /* 0x100c4e8dc */
    if (((x0 + 0x101d75fa0) == x0 ) goto L_100c4e8f0;  /* 0x100c4e8ec */
    goto L_100c4e910;  /* 0x100c4e8ec */
    /* ldur x8, [x20 + -0x60] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100c4e8fc */
    if ((x0 == 0x0 ) goto L_100c4e954;  /* 0x100c4e90c */
    goto L_100c4e910;  /* 0x100c4e90c */
    /* [x20 + -0x38] = *(uint32_t *)(a0 + 0x70); (untracked base) */  /* 0x100c4e914 */
L_100c4e918:;
    return t_e8a8;  /* 0x100c4e928 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4e950;  /* 0x100c4e948 */
L_100c4e94c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e94c */
L_100c4e950:;
    goto L_100c4de1c;  /* 0x100c4e950 */
L_100c4e954:;
    *(uint64_t *)(a0) = (*(int32_t *)(a0)) subs 0x1;  /* 0x100c4e954 */
    goto L_100c4e918;  /* 0x100c4e958 */
}

// ---- 0x100c4e95c..0x100c4ea24 (50 insns) ----
uint64_t sub_100c4e95c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_ea20;
L_100c4e95c:;
    *(uint64_t *)(frame + 0x34) = 0x101d75fd0;  /* 0x100c4e974 */
    *(uint64_t *)(a0 + 0x34) = 0;  /* 0x100c4e978 */
    /* 0x100c4e988: smaddl x8, w10, w11, x8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4e998 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c4e9a8 */
    *(uint64_t *)(frame + 0x20) = 0x14e;  /* 0x100c4e9b0 */
    *(uint64_t *)(frame + 0x14) = 0x101d75fe0;  /* 0x100c4e9bc */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4e9c0 */
    *(uint64_t *)(frame + 0x0) = 0x14e;  /* 0x100c4e9c4 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) == 0x0 ) goto L_100c4e9ec;  /* 0x100c4e9cc */
    goto L_100c4e9d0;  /* 0x100c4e9cc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4e9e8;  /* 0x100c4e9e0 */
L_100c4e9e4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e9e4 */
L_100c4e9e8:;
    goto L_100c4de1c;  /* 0x100c4e9e8 */
L_100c4e9ec:;
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x18)) == 0x0 ? 1 : 0);  /* 0x100c4e9f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x64)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x18)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4ea08 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x28) = *(uint32_t *)(a0 + 0x80);  /* 0x100c4ea10 */
    return a0;  /* 0x100c4ea1c */
    uint64_t t_ea20 = sub_101722604(a0, a1, a2, a3, a4, a5);  /* 0x100c4ea20 */
}

// ---- 0x100c4ea24..0x100c4eaf4 (52 insns) ----
uint64_t sub_100c4ea24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t v0_ead8;
    uint64_t v8_eae0;
L_100c4ea24:;
    *(uint64_t *)(frame + 0x24) = 0x101d75ff0;  /* 0x100c4ea3c */
    /* 0x100c4ea48: fadd s1, s0, s1 */
    /* 0x100c4ea4c: fcvtzs w8, s1 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100c4ea68 */
    *(uint64_t *)(frame + 0x14) = 0x14156bfef;  /* 0x100c4ea6c */
    *(uint64_t *)(frame + 0x10) = 0x3f7fffef;  /* 0x100c4ea74 */
    *(uint64_t *)(frame + 0x4) = 0x14156bfef;  /* 0x100c4ea78 */
    *(uint64_t *)(frame + 0x0) = 0x3f7fffef;  /* 0x100c4ea7c */
    goto L_100c4ea88;  /* dispatch[0] */  /* 0x100c4ea84 */
    /* 0x100c4ea8c: fcmp s1, s0 */
    /* 0x100c4ea90: fcsel s1, s1, s0, mi */
    /* 0x100c4ea94: fdiv s0, s1, s0 */
    /* 0x100c4ea98: fmov s1, #1.00000000 */
    /* 0x100c4ea9c: fsub s0, s1, s0 */
    _acosf(a0, a1, a2);  /* 0x100c4eaa0 */
    /* 0x100c4eaac: fdiv s0, s1, s0 */
    /* 0x100c4eab0: fcvtps w8, s0 */
    uint64_t v0_ead8 = (((0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb < 0x40490fdb ? (0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb : 0x40490fdb) > 0x40490fdb ? ((0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb < 0x40490fdb ? (0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb : 0x40490fdb) : 0x40490fdb);  /* 0x100c4ead8 */
    goto L_100c4eae8;  /* 0x100c4eadc */
L_100c4eae0:;
    uint64_t v8_eae0 = ((0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb < 0x40490fdb ? (0x141d7cfdb csinc 0x1018ec000) & 0x40490fdb : 0x40490fdb) + 0x40490fdb;  /* 0x100c4eae0 */
L_100c4eae8:;
    return *(uint8_t *)(v8_eae0 + 0x1f4);  /* 0x100c4eaf0 */
}

// ---- 0x100c4eaf4..0x100c4ed20 (139 insns) ----
uint64_t sub_100c4eaf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_ec70;
    uint64_t t_eca4;
    uint64_t t_ecac;
    uint64_t v21_ec68;
    uint64_t v9_ec10;
L_100c4eaf4:;
    *(uint64_t *)(frame + 0xa8) = 0x101d76000;  /* 0x100c4eb20 */
    *(uint64_t *)(frame + 0xa4) = a3;  /* 0x100c4eb2c */
    *(uint64_t *)(frame + 0x98) = *(uint32_t *)(a2) + 0x101d76000;  /* 0x100c4eb44 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a2) + 0x101d6c000;  /* 0x100c4eb48 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a2);  /* 0x100c4eb50 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(a2) + 0x101d76000;  /* 0x100c4eb5c */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(a2) + 0x101d6c000;  /* 0x100c4eb60 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a2);  /* 0x100c4eb68 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(a2) + 0x101d76000;  /* 0x100c4eb74 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(a2) + 0x101d6c000;  /* 0x100c4eb78 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a2);  /* 0x100c4eb80 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(a2) + 0x101d76000;  /* 0x100c4eb8c */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(a2) + 0x101d6c000;  /* 0x100c4eb90 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a2);  /* 0x100c4eb98 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(a2) + 0x101d6c000;  /* 0x100c4eb9c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a2);  /* 0x100c4eba0 */
    goto *(dispatch_101d76000[a3]);  /* table 101d76000, 64 entries; first: 0x100c4ebe0, 0x100c4ebac, 0x100c4ebe0, 0x100c4ec08, 0x100c4ec00, 0x100c4ec2c ... */  /* 0x100c4eba8 */
    /* 0x100c4ebb4: fcmgt v3.2s, v2.2s, v4.2s */
    /* 0x100c4ebb8: bit v4.8b, v2.8b, v3.8b */
    /* 0x100c4ebbc: fcmp s8, s1 */
    /* 0x100c4ebc0: fcsel s8, s1, s8, gt */
    /* 0x100c4ebc4: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x94) = (gt ? 1 : 0);  /* 0x100c4ebcc */
    goto *(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + (gt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4ebdc */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)(a0 + 0xa0)) == (gt ? 1 : 0) ? 1 : 0);  /* 0x100c4ebec */
    goto *(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + ((*(uint32_t *)(a0 + 0xa0)) == (gt ? 1 : 0) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4ebfc */
    goto L_100c4ecc0;  /* 0x100c4ec04 */
L_100c4ec08:;
    uint64_t v9_ec10 = ((*(uint32_t *)(a0 + 0xa0)) == (*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + ((*(uint32_t *)(a0 + 0xa0)) == (gt ? 1 : 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c4ec10 */
    *(uint64_t *)(frame + 0x74) = v9_ec10;  /* 0x100c4ec14 */
    /* 0x100c4ec20: fmov s9, s0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + v9_ec10));  /* unresolved indirect jump */  /* 0x100c4ec28 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x60)) ? 1 : 0);  /* 0x100c4ec38 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ec44 */
    goto *(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + ((*(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4ec4c */
    goto L_100c4ec64;  /* 0x100c4ec5c */
L_100c4ec60:;
L_100c4ec64:;
    uint64_t v21_ec68 = ((*(uint32_t *)(a0 + 0x60)) > (*(uint32_t *)(a0 + 0xa0)) + (*(uint32_t *)(a0 + 0x60)) ? *(uint32_t *)(a0 + 0x60) : (*(uint32_t *)(a0 + 0xa0)) + (*(uint32_t *)(a0 + 0x60)));  /* 0x100c4ec68 */
    uint64_t t_ec70 = sub_100d7dc8c(v21_ec68 sbfiz (*(uint32_t *)(a0 + 0x60)), a1, a2, a3, a4, a5);  /* 0x100c4ec70 */
    *(uint64_t *)(frame + 0x34) = ((*(uint64_t *)(a0 + 0xa8)) == (*(uint32_t *)(a0 + 0x60)) ? 1 : 0);  /* 0x100c4ec84 */
    goto *(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + ((*(uint64_t *)(a0 + 0xa8)) == (*(uint32_t *)(a0 + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c4ec94 */
    uint64_t t_eca4 = (uint64_t)_memcpy(t_ec70, *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << (*(uint32_t *)(a0 + 0x60)));  /* 0x100c4eca4 */
    uint64_t t_ecac = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << (*(uint32_t *)(a0 + 0x60)), a3, a4, a5);  /* 0x100c4ecac */
    *(uint64_t *)(a0 + 0xa4) = v21_ec68;  /* 0x100c4ecb4 */
L_100c4ecc0:;
    /* 0x100c4ecc4: fcmp s0, s9 */
    /* 0x100c4ecc8: fcsel s0, s0, s9, ge */
    /* 0x100c4eccc: fcmp s4, s8 */
    /* 0x100c4ecd0: fcsel s1, s4, s8, ge */
    *(uint64_t *)(t_ec70 + (*(uint32_t *)(a0 + 0xa0))) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecd8 */
    *(uint64_t *)((t_ec70 + (*(uint32_t *)(a0 + 0xa0))) + 0x8) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecdc */
    *(uint64_t *)((t_ec70 + (*(uint32_t *)(a0 + 0xa0))) + 0x10) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecdc */
    *(uint64_t *)(a0 + 0xa0) = (*(uint32_t *)(a0 + 0xa0)) + (*(uint32_t *)(a0 + 0x60));  /* 0x100c4ece8 */
    *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecec */
    *(uint64_t *)(a0 + 0x68) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecf0 */
    *(uint64_t *)(a0 + 0x70) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecf0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4ed1c;  /* 0x100c4ed14 */
L_100c4ed18:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4ed18 */
L_100c4ed1c:;
    goto L_100c4e568;  /* 0x100c4ed1c */
}

// ---- 0x100c4ed20..0x100c4ed58 (14 insns) ----
uint64_t sub_100c4ed20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_ed48;
L_100c4ed20:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x38);  /* 0x100c4ed38 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x38);  /* 0x100c4ed38 */
    uint64_t t_ed48 = sub_100c4eaf4(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x38)), sp, *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x38), a4, a5);  /* 0x100c4ed48 */
    return t_ed48;  /* 0x100c4ed54 */
}

// ---- 0x100c4ed58..0x100c4edd8 (32 insns) ----
uint64_t sub_100c4ed58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_edd4;
    uint64_t v8_edac;
L_100c4ed58:;
    *(uint64_t *)(frame + 0x4) = 0x101d76050;  /* 0x100c4ed70 */
    *(uint64_t *)(frame + 0x0) = (lt ? 1 : 0);  /* 0x100c4ed80 */
    if ((lt ) goto L_100c4edd4;  /* 0x100c4ed8c */
    goto L_100c4ed90;  /* 0x100c4ed8c */
    *(uint64_t *)(a0 + 0xa0) = (*(uint32_t *)(a0 + 0xa0)) subs 0x1;  /* 0x100c4ed90 */
    uint64_t v8_edac = ((*(uint32_t *)(a0 + 0xa0)) subs 0x1 == 0x0 ? (*(uint64_t *)(a0 + 0x38)) + 0x38 : (*(uint64_t *)(a0 + 0xa8)) + (*(uint32_t *)(a0 + 0xa0)) subs 0x1 - 0x10);  /* 0x100c4edac */
    *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(v8_edac);  /* 0x100c4edb4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4edd0;  /* 0x100c4edc8 */
L_100c4edcc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4edcc */
L_100c4edd0:;
    goto L_100c4e568;  /* 0x100c4edd0 */
L_100c4edd4:;
    uint64_t t_edd4 = sub_101722c3c(a0, a1, a2, a3, a4, a5);  /* 0x100c4edd4 */
}

// ---- 0x100c4edd8..0x100c4f014 (143 insns) ----
uint64_t sub_100c4edd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_ef04;
    uint64_t t_ef38;
    uint64_t t_ef40;
    uint64_t t_f010;
    uint64_t v23_eefc;
L_100c4edd8:;
    *(uint64_t *)(frame + 0x84) = 0x101d76060;  /* 0x100c4ee08 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0xb0)) == w10 ? 1 : 0);  /* 0x100c4ee24 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4ee28 */
    *(uint64_t *)(frame + 0x70) = 0x164;  /* 0x100c4ee30 */
    *(uint64_t *)(frame + 0x64) = 0x101d76070;  /* 0x100c4ee3c */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c4ee40 */
    *(uint64_t *)(frame + 0x50) = 0x161;  /* 0x100c4ee48 */
    *(uint64_t *)(frame + 0x44) = 0x101d76080;  /* 0x100c4ee54 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c4ee58 */
    *(uint64_t *)(frame + 0x30) = 0x163;  /* 0x100c4ee60 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c4ee64 */
    *(uint64_t *)(frame + 0x20) = 0x164;  /* 0x100c4ee68 */
    *(uint64_t *)(frame + 0x14) = 0x101d76090;  /* 0x100c4ee74 */
    *(uint64_t *)(frame + 0x4) = 0x101d760a0;  /* 0x100c4ee80 */
    if (((*(uint32_t *)(a0 + 0xb0)) == w10 ) goto L_100c4eec4;  /* 0x100c4ee88 */
    goto L_100c4ee8c;  /* 0x100c4ee88 */
    *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) + 0x1;  /* 0x100c4eea0 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4eeb0 */
    if ((a1 == 0x0 ) goto L_100c4efe4;  /* 0x100c4eec0 */
    goto L_100c4efc4;  /* 0x100c4eec0 */
    *(uint64_t *)(frame + 0x60) = ((dispatch_table_101d76090[(a1 == 0x0 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100c4eed0 */
    if (((dispatch_table_101d76090[(a1 == 0x0 ? 1 : 0)]) == 0x0 ) goto L_100c4eef4;  /* 0x100c4eee0 */
    goto L_100c4eee4;  /* 0x100c4eee0 */
    goto L_100c4eef8;  /* 0x100c4eef0 */
L_100c4eef4:;
L_100c4eef8:;
    uint64_t v23_eefc = (0x8 > (dispatch_table_101d76090[(a1 == 0x0 ? 1 : 0)]) + 0x1 ? 0x8 : (dispatch_table_101d76090[(a1 == 0x0 ? 1 : 0)]) + 0x1);  /* 0x100c4eefc */
    uint64_t t_ef04 = sub_100d7dc8c(v23_eefc sbfiz 0x4, a1, a2, a3, a4, a5);  /* 0x100c4ef04 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0xb8)) == 0x0 ? 1 : 0);  /* 0x100c4ef18 */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0 ) goto L_100c4ef84;  /* 0x100c4ef28 */
    goto L_100c4ef2c;  /* 0x100c4ef28 */
    uint64_t t_ef38 = (uint64_t)_memcpy(t_ef04, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x4);  /* 0x100c4ef38 */
    uint64_t t_ef40 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x4, a3, a4, a5);  /* 0x100c4ef40 */
    *(uint64_t *)(a0 + 0xb4) = v23_eefc;  /* 0x100c4ef48 */
    *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) + 0x1;  /* 0x100c4ef60 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4ef70 */
    if ((a1 == 0x0 ) goto L_100c4efe4;  /* 0x100c4ef80 */
    goto L_100c4efc4;  /* 0x100c4ef80 */
    *(uint64_t *)(a0 + 0xb4) = v23_eefc;  /* 0x100c4ef88 */
    *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) + 0x1;  /* 0x100c4efa0 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x0 ? 1 : 0);  /* 0x100c4efb0 */
    if ((a1 == 0x0 ) goto L_100c4efe4;  /* 0x100c4efc0 */
    goto L_100c4efc4;  /* 0x100c4efc0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint8_t *)(a1 + 0x57)) == 0x0 ? 1 : 0);  /* 0x100c4efd0 */
    if (((*(uint8_t *)(a1 + 0x57)) == 0x0 ) goto L_100c4efe4;  /* 0x100c4efe0 */
    goto L_100c4f010;  /* 0x100c4efe0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4f00c;  /* 0x100c4f004 */
L_100c4f008:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4f008 */
L_100c4f00c:;
    goto L_100c4e764;  /* 0x100c4f00c */
L_100c4f010:;
    uint64_t t_f010 = sub_101722f20(a0, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x4, a3, a4, a5);  /* 0x100c4f010 */
}

// ---- 0x100c4f014..0x100c4f0d4 (48 insns) ----
uint64_t sub_100c4f014(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_f0d0;
L_100c4f014:;
    *(uint64_t *)(frame + 0x44) = 0x101d760b0;  /* 0x100c4f02c */
    *(uint64_t *)(frame + 0x40) = (lt ? 1 : 0);  /* 0x100c4f03c */
    *(uint64_t *)(frame + 0x24) = 0x101d760c0;  /* 0x100c4f054 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4f058 */
    *(uint64_t *)(frame + 0x10) = 0x16c;  /* 0x100c4f060 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4f064 */
    *(uint64_t *)(frame + 0x0) = 0x16c;  /* 0x100c4f068 */
    if ((lt ) goto L_100c4f0d0;  /* 0x100c4f070 */
    goto L_100c4f074;  /* 0x100c4f070 */
    *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) subs 0x1;  /* 0x100c4f074 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0xb0)) subs 0x1 == 0x0 ? 1 : 0);  /* 0x100c4f080 */
    if (((*(uint32_t *)(a0 + 0xb0)) subs 0x1 == 0x0 ) goto L_100c4f0a8;  /* 0x100c4f090 */
    goto L_100c4f094;  /* 0x100c4f090 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)((*(uint64_t *)(a0 + 0xb8)) + (*(uint32_t *)(a0 + 0xb0)) subs 0x1 + -0x10);  /* 0x100c4f0a0 */
    goto L_100c4f0ac;  /* 0x100c4f0a4 */
L_100c4f0a8:;
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x100c4f0a8 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x100c4f0a8 */
L_100c4f0ac:;
    *(uint64_t *)(a0 + 0x70) = 0;  /* 0x100c4f0b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4f0cc;  /* 0x100c4f0c4 */
L_100c4f0c8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4f0c8 */
L_100c4f0cc:;
    goto L_100c4e764;  /* 0x100c4f0cc */
L_100c4f0d0:;
    uint64_t t_f0d0 = sub_1017235d0(a0, a1, a2, a3, a4, a5);  /* 0x100c4f0d0 */
}

// ---- 0x100c4f0d4..0x100c4f18c (46 insns) ----
uint64_t sub_100c4f0d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_f188;
L_100c4f0d4:;
    *(uint64_t *)(frame + 0x24) = 0x101d760d0;  /* 0x100c4f0f4 */
    /* 0x100c4f0f8: ccmp x9, x1, #0, eq */
    *(uint64_t *)(frame + 0x20) = (x8 == a2 ? 1 : 0);  /* 0x100c4f100 */
    *(uint64_t *)(frame + 0x14) = 0x101d760e0;  /* 0x100c4f110 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4f11c */
    *(uint64_t *)(frame + 0x0) = 0x170;  /* 0x100c4f124 */
    if ((x8 == a2 ) goto L_100c4f17c;  /* 0x100c4f12c */
    goto L_100c4f130;  /* 0x100c4f12c */
    *(uint64_t *)(a0 + 0x70) = a1;  /* 0x100c4f130 */
    *(uint64_t *)(a0 + 0x78) = a2;  /* 0x100c4f130 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(a0 + 0xb0)) < 0x1 ? 1 : 0);  /* 0x100c4f140 */
    if (((*(int32_t *)(a0 + 0xb0)) < 0x1 ) goto L_100c4f188;  /* 0x100c4f150 */
    goto L_100c4f154;  /* 0x100c4f150 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0xb8)) + (*(int32_t *)(a0 + 0xb0)) + -0x10) = a1;  /* 0x100c4f15c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0xb8)) + (*(int32_t *)(a0 + 0xb0)) + -0x8) = a2;  /* 0x100c4f15c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4f178;  /* 0x100c4f170 */
L_100c4f174:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4f174 */
L_100c4f178:;
    goto L_100c4e764;  /* 0x100c4f178 */
L_100c4f17c:;
    return a0;  /* 0x100c4f184 */
    uint64_t t_f188 = sub_1017238d0(a0, a1, a2, a3, a4, a5);  /* 0x100c4f188 */
}

// ---- 0x100c4f18c..0x100c4f4bc (204 insns) ----
uint64_t sub_100c4f18c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_f2e4;
    uint64_t t_f374;
    uint64_t t_f3ac;
    uint64_t t_f3b4;
    uint64_t t_f44c;
    uint64_t t_f480;
    uint64_t t_f488;
    uint64_t v23_f444;
L_100c4f18c:;
    *(uint64_t *)(frame + 0x104) = 0x101d760f0;  /* 0x100c4f1c4 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a0 + 0x34)) ^ a2 + (*(uint32_t *)(a0 + 0x34)) & a2 != 0xffff0000 ? 1 : 0);  /* 0x100c4f1e0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d76100;  /* 0x100c4f1f0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d6cae0;  /* 0x100c4f1fc */
    *(uint64_t *)(frame + 0xe0) = 0x173;  /* 0x100c4f204 */
    *(uint64_t *)(frame + 0xd4) = 0x101d76110;  /* 0x100c4f210 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c4f214 */
    *(uint64_t *)(frame + 0xc0) = 0x17a;  /* 0x100c4f21c */
    *(uint64_t *)(frame + 0xb4) = 0x101d76120;  /* 0x100c4f228 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c4f22c */
    *(uint64_t *)(frame + 0xa0) = 0x177;  /* 0x100c4f234 */
    *(uint64_t *)(frame + 0x94) = 0x101d76130;  /* 0x100c4f240 */
    *(uint64_t *)(frame + 0x84) = 0x101d6cae0;  /* 0x100c4f244 */
    *(uint64_t *)(frame + 0x80) = 0x179;  /* 0x100c4f24c */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c4f250 */
    *(uint64_t *)(frame + 0x70) = 0x17a;  /* 0x100c4f254 */
    *(uint64_t *)(frame + 0x64) = 0x101d76140;  /* 0x100c4f260 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c4f264 */
    *(uint64_t *)(frame + 0x50) = 0x181;  /* 0x100c4f26c */
    *(uint64_t *)(frame + 0x44) = 0x101d76150;  /* 0x100c4f278 */
    *(uint64_t *)(frame + 0x34) = 0x101d6cae0;  /* 0x100c4f27c */
    *(uint64_t *)(frame + 0x30) = 0x17e;  /* 0x100c4f284 */
    *(uint64_t *)(frame + 0x24) = 0x101d76160;  /* 0x100c4f290 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c4f294 */
    *(uint64_t *)(frame + 0x10) = 0x180;  /* 0x100c4f29c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c4f2a0 */
    *(uint64_t *)(frame + 0x0) = 0x181;  /* 0x100c4f2a4 */
    if (((*(uint32_t *)(a0 + 0x34)) ^ a2 + (*(uint32_t *)(a0 + 0x34)) & a2 != 0xffff0000 ) goto L_100c4f2b0;  /* 0x100c4f2ac */
    goto L_100c4f2e8;  /* 0x100c4f2ac */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(a0 + 0x30)) | 0x8 == (*(uint32_t *)(a0 + 0x30)) ^ 0xfffffff7 ? 1 : 0);  /* 0x100c4f2c4 */
    if (((*(uint32_t *)(a0 + 0x30)) | 0x8 == (*(uint32_t *)(a0 + 0x30)) ^ 0xfffffff7 ) goto L_100c4f2e8;  /* 0x100c4f2d4 */
    goto L_100c4f2d8;  /* 0x100c4f2d4 */
    *(uint64_t *)(a0 + 0x80) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4f2dc */
    uint64_t t_f2e4 = sub_100c4e95c(a0, a1, a2, a3, a4, a5);  /* 0x100c4f2e4 */
    /* 0x100c4f2f4: smaddl x8, w9, w10, x8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20) = a1 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20));  /* 0x100c4f300 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x8)) < (*(uint32_t *)(a0 + 0x20)) + a2 ? 1 : 0);  /* 0x100c4f318 */
    if (((*(uint64_t *)(a0 + 0x8)) < (*(uint32_t *)(a0 + 0x20)) + a2 ) goto L_100c4f334;  /* 0x100c4f328 */
    goto L_100c4f32c;  /* 0x100c4f328 */
    goto L_100c4f3c0;  /* 0x100c4f330 */
L_100c4f334:;
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c4f33c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c4f360;  /* 0x100c4f34c */
    goto L_100c4f350;  /* 0x100c4f34c */
    goto L_100c4f364;  /* 0x100c4f35c */
L_100c4f360:;
L_100c4f364:;
    /* 0x100c4f370: smull x0, w25, w8 */
    uint64_t t_f374 = sub_100d7dc8c(t_f2e4, a1, a2, a3, a4, a5);  /* 0x100c4f374 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c4f388 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100c4f3b8;  /* 0x100c4f398 */
    goto L_100c4f39c;  /* 0x100c4f398 */
    uint64_t t_f3ac = (uint64_t)_memcpy(t_f374, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x20)) << 0x2);  /* 0x100c4f3ac */
    uint64_t t_f3b4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x20)) << 0x2, a3, a4, a5);  /* 0x100c4f3b4 */
    *(uint64_t *)(a0 + 0x24) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + a2 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + a2);  /* 0x100c4f3bc */
L_100c4f3c0:;
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + a2;  /* 0x100c4f3c0 */
    /* 0x100c4f3c8: smaddl x8, w23, w8, x21 */
    *(uint64_t *)(a0 + 0x40) = 0x14;  /* 0x100c4f3cc */
    *(uint64_t *)(frame + 0x60) = (0x14 < (*(uint32_t *)(a0 + 0x10)) ^ a1 + (*(uint32_t *)(a0 + 0x10)) & a1 ? 1 : 0);  /* 0x100c4f3ec */
    if ((0x14 < (*(uint32_t *)(a0 + 0x10)) ^ a1 + (*(uint32_t *)(a0 + 0x10)) & a1 ) goto L_100c4f408;  /* 0x100c4f3fc */
    goto L_100c4f400;  /* 0x100c4f3fc */
    goto L_100c4f494;  /* 0x100c4f404 */
L_100c4f408:;
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100c4f410 */
    goto L_100c4f424;  /* dispatch[0] */  /* 0x100c4f420 */
    goto L_100c4f440;  /* 0x100c4f438 */
L_100c4f43c:;
L_100c4f440:;
    uint64_t v23_f444 = (0x8 > (*(uint32_t *)(a0 + 0x10)) ^ a1 + (*(uint32_t *)(a0 + 0x10)) & a1 ? 0x8 : (*(uint32_t *)(a0 + 0x10)) ^ a1 + (*(uint32_t *)(a0 + 0x10)) & a1);  /* 0x100c4f444 */
    uint64_t t_f44c = sub_100d7dc8c(v23_f444 sbfiz 0x1, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x20)) << 0x2, a3, a4, a5);  /* 0x100c4f44c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c4f460 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100c4f48c;  /* 0x100c4f470 */
    goto L_100c4f474;  /* 0x100c4f470 */
    uint64_t t_f480 = (uint64_t)_memcpy(t_f44c, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x1);  /* 0x100c4f480 */
    uint64_t t_f488 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4f488 */
    *(uint64_t *)(a0 + 0x14) = v23_f444;  /* 0x100c4f490 */
L_100c4f494:;
    *(uint64_t *)(a0 + 0x10) = (*(uint32_t *)(a0 + 0x10)) ^ a1 + (*(uint32_t *)(a0 + 0x10)) & a1;  /* 0x100c4f494 */
    *(uint64_t *)(a0 + 0x48) = t_f44c + (*(uint32_t *)(a0 + 0x10));  /* 0x100c4f49c */
    return t_f488;  /* 0x100c4f4b8 */
}

// ---- 0x100c4f4bc..0x100c4f790 (181 insns) ----
uint64_t sub_100c4f4bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_f550;
    uint64_t t_f554;
L_100c4f4bc:;
    *(uint64_t *)(frame + 0x14) = 0x101d76170;  /* 0x100c4f4d4 */
    /* 0x100c4f4e4: smaddl x9, w10, w11, x9 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) - a1;  /* 0x100c4f4f0 */
    *(uint64_t *)(frame + 0x10) = a2 >> 0x1f;  /* 0x100c4f4f8 */
    *(uint64_t *)(frame + 0x4) = 0x101d76180;  /* 0x100c4f508 */
    goto *(dispatch_101d76170[a2 >> 0x1f]);  /* table 101d76170, 64 entries; first: 0x100c4f514, 0x100c4f550, 0x100c4f538, 0x100c4f554, 0x100c4fa10, 0x100c504c4 ... */  /* 0x100c4f510 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) - a2;  /* 0x100c4f51c */
    *(uint64_t *)(frame + 0x0) = a1 >> 0x1f;  /* 0x100c4f524 */
    goto *(dispatch_101d76180[a1 >> 0x1f]);  /* table 101d76180, 64 entries; first: 0x100c4f538, 0x100c4f554, 0x100c4fa10, 0x100c504c4, 0x100c4fa68, 0x100c4fb98 ... */  /* 0x100c4f534 */
    *(uint64_t *)(a0 + 0x10) = (*(uint32_t *)(a0 + 0x10)) - a1;  /* 0x100c4f540 */
    return a0;  /* 0x100c4f54c */
    uint64_t t_f550 = sub_101723e34(a0, a1, a2, a3, a4, a5);  /* 0x100c4f550 */
    uint64_t t_f554 = sub_101723b24(t_f550, a1, a2, a3, a4, a5);  /* 0x100c4f554 */
    *(uint16_t *)((*(uint64_t *)(t_f554 + 0x48)) + 0x2) = (*(uint16_t *)(t_f554 + 0x34)) + 0x1;  /* 0x100c4f570 */
    *(uint16_t *)((*(uint64_t *)(t_f554 + 0x48)) + 0x4) = (*(uint16_t *)(t_f554 + 0x34)) + 0x2;  /* 0x100c4f578 */
    *(uint16_t *)((*(uint64_t *)(t_f554 + 0x48)) + 0x8) = (*(uint16_t *)(t_f554 + 0x34)) + 0x2;  /* 0x100c4f57c */
    *(uint16_t *)(*(uint64_t *)(t_f554 + 0x48)) = *(uint16_t *)(t_f554 + 0x34);  /* 0x100c4f584 */
    *(uint16_t *)((*(uint64_t *)(t_f554 + 0x48)) + 0x6) = *(uint16_t *)(t_f554 + 0x34);  /* 0x100c4f588 */
    *(uint16_t *)((*(uint64_t *)(t_f554 + 0x48)) + 0xa) = (*(uint16_t *)(t_f554 + 0x34)) + 0x3;  /* 0x100c4f590 */
    *(uint64_t *)(0x48) = *(uint64_t *)(a1);  /* 0x100c4f598 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x8) = *(uint64_t *)(*(uint64_t *)(t_f554 + 0x38));  /* 0x100c4f5a0 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x10) = a3;  /* 0x100c4f5a8 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x18) = *(uint32_t *)(a2);  /* 0x100c4f5a8 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x18) = (*(uint32_t *)(a0 + 0x10)) - a1;  /* 0x100c4f5ac */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x1c) = *(uint64_t *)(*(uint64_t *)(t_f554 + 0x38));  /* 0x100c4f5b0 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x24) = a3;  /* 0x100c4f5b8 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x28) = *(uint64_t *)(a2);  /* 0x100c4f5c0 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x30) = *(uint64_t *)(*(uint64_t *)(t_f554 + 0x38));  /* 0x100c4f5c8 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x38) = a3;  /* 0x100c4f5d0 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x40) = *(uint32_t *)(a1);  /* 0x100c4f5d0 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x40) = w15;  /* 0x100c4f5d4 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x44) = *(uint64_t *)(*(uint64_t *)(t_f554 + 0x38));  /* 0x100c4f5d8 */
    *(uint64_t *)(t_f554 + 0x34) = (*(uint32_t *)(t_f554 + 0x34)) + 0x4;  /* 0x100c4f5e4 */
    /* 0x100c4f5f8: fmov x8, d0 */
    *(uint64_t *)(0x1018ec000 + 0x4c) = a3;  /* 0x100c4f5fc */
    *(uint64_t *)(t_f554 + 0x40) = 0x50;  /* 0x100c4f600 */
    return t_f554;  /* 0x100c4f604 */
L_100c4f608:;
    /* [x15 + 0x0] = *(uint16_t *)(t_f554 + 0x34); (untracked base) */  /* 0x100c4f61c */
    /* [x15 + 0x2] = (*(uint16_t *)(t_f554 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f624 */
    /* [x15 + 0x4] = (*(uint16_t *)(t_f554 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f62c */
    /* [x15 + 0x6] = *(uint16_t *)(t_f554 + 0x34); (untracked base) */  /* 0x100c4f630 */
    /* [x15 + 0x8] = (*(uint16_t *)(t_f554 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f634 */
    /* [x15 + 0xa] = (*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + (*(uint16_t *)(t_f554 + 0x34)) & 0x50; (untracked base) */  /* 0x100c4f648 */
    *(uint64_t *)(*(uint64_t *)(t_f554 + 0x40)) = *(uint64_t *)(a1);  /* 0x100c4f650 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x8) = *(uint64_t *)(a3);  /* 0x100c4f65c */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x10) = a5;  /* 0x100c4f664 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x18) = *(uint32_t *)(a2);  /* 0x100c4f664 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x18) = *(uint64_t *)(a2);  /* 0x100c4f668 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x20) = *(uint32_t *)(a4);  /* 0x100c4f668 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x20) = *(uint64_t *)(t_f554 + 0x48);  /* 0x100c4f66c */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x28) = a5;  /* 0x100c4f66c */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x28) = *(uint64_t *)(a2);  /* 0x100c4f674 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x30) = *(uint64_t *)(a4);  /* 0x100c4f680 */
    *(uint64_t *)(t_f554 + 0x34) = (*(uint32_t *)(t_f554 + 0x34)) & 0x50 + (*(uint32_t *)(t_f554 + 0x34)) | 0x50;  /* 0x100c4f694 */
    /* 0x100c4f6a8: fmov x11, d0 */
    *(uint64_t *)(0x1018ec000 + 0x38) = a5;  /* 0x100c4f6ac */
    *(uint64_t *)(0x1018ec000 + 0x40) = *(uint32_t *)(a1);  /* 0x100c4f6ac */
    *(uint64_t *)(0x1018ec000 + 0x40) = *(uint32_t *)(a1);  /* 0x100c4f6b0 */
    *(uint64_t *)(0x1018ec000 + 0x48) = *(uint32_t *)(a3);  /* 0x100c4f6b0 */
    *(uint64_t *)(0x1018ec000 + 0x48) = a6;  /* 0x100c4f6b4 */
    *(uint64_t *)(0x1018ec000 + 0x50) = a5;  /* 0x100c4f6b4 */
    *(uint64_t *)(t_f554 + 0x40) = 0x50;  /* 0x100c4f6b8 */
    return t_f554;  /* 0x100c4f6bc */
L_100c4f6c0:;
    *(uint16_t *)((*(uint16_t *)(t_f554 + 0x34)) ^ 0x50) = *(uint16_t *)(t_f554 + 0x34);  /* 0x100c4f6dc */
    *(uint16_t *)((*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + 0x2) = (*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + (*(uint16_t *)(t_f554 + 0x34)) & 0x50;  /* 0x100c4f6e0 */
    *(uint16_t *)((*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + 0x4) = (*(uint16_t *)(t_f554 + 0x34)) + 0x50;  /* 0x100c4f6e8 */
    *(uint16_t *)((*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + 0x6) = *(uint16_t *)(t_f554 + 0x34);  /* 0x100c4f6ec */
    *(uint16_t *)((*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + 0x8) = (*(uint16_t *)(t_f554 + 0x34)) + 0x50;  /* 0x100c4f6f0 */
    *(uint16_t *)((*(uint16_t *)(t_f554 + 0x34)) ^ 0x50 + 0xa) = (*(uint16_t *)(t_f554 + 0x34)) + 0x50;  /* 0x100c4f6f8 */
    *(uint64_t *)(*(uint64_t *)(t_f554 + 0x40)) = *(uint64_t *)(a1);  /* 0x100c4f700 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x8) = *(uint64_t *)(a5);  /* 0x100c4f70c */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x10) = *(uint32_t *)(frame + 0x34);  /* 0x100c4f714 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x14) = *(uint64_t *)(a2);  /* 0x100c4f71c */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x1c) = *(uint64_t *)(a6);  /* 0x100c4f728 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x24) = *(uint32_t *)(frame + 0x34);  /* 0x100c4f730 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x28) = *(uint64_t *)(a3);  /* 0x100c4f738 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x30) = *(uint64_t *)(a7);  /* 0x100c4f744 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x38) = *(uint32_t *)(frame + 0x34);  /* 0x100c4f74c */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x3c) = *(uint64_t *)(a4);  /* 0x100c4f754 */
    *(uint64_t *)((*(uint64_t *)(t_f554 + 0x40)) + 0x44) = *(uint64_t *)(*(uint64_t *)(frame + 0x2c));  /* 0x100c4f760 */
    *(uint64_t *)(t_f554 + 0x34) = (*(uint32_t *)(t_f554 + 0x34)) + 0x50;  /* 0x100c4f76c */
    /* 0x100c4f780: fmov x9, d0 */
    *(uint64_t *)(0x1018ec000 + 0x4c) = *(uint32_t *)(frame + 0x34);  /* 0x100c4f784 */
    *(uint64_t *)(t_f554 + 0x40) = 0x50;  /* 0x100c4f788 */
    return t_f554;  /* 0x100c4f78c */
}

// ---- 0x100c4f790..0x100c50584 (893 insns) ----
uint64_t sub_100c4f790(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x400];
    uint64_t t_fb2c;
    uint64_t t_fb7c;
    uint64_t t_fb84;
    uint64_t t_fba8;
    uint64_t t_fd28;
    uint64_t v0_28c;
    uint64_t v0_48;
    uint64_t v10_168;
    uint64_t v10_55c;
    uint64_t v10_a8;
    uint64_t v10_fc9c;
    uint64_t v10_fe30;
    uint64_t v10_fe4c;
    uint64_t v10_fe54;
    uint64_t v11_150;
    uint64_t v11_550;
    uint64_t v11_cc;
    uint64_t v11_fdd8;
    uint64_t v11_fe0c;
    uint64_t v11_fe44;
    uint64_t v12_108;
    uint64_t v12_120;
    uint64_t v12_138;
    uint64_t v12_504;
    uint64_t v12_558;
    uint64_t v12_fd78;
    uint64_t v13_508;
    uint64_t v14_2fc;
    uint64_t v14_524;
    uint64_t v14_8c;
    uint64_t v14_9c;
    uint64_t v15_264;
    uint64_t v15_52c;
    uint64_t v16_254;
    uint64_t v16_38;
    uint64_t v16_3b0;
    uint64_t v16_88;
    uint64_t v17_40;
    uint64_t v1_54;
    uint64_t v1_faf0;
    uint64_t v1_fd18;
    uint64_t v2_58;
    uint64_t v8_4b8;
    uint64_t v8_faa8;
    uint64_t v8_fd0c;
    uint64_t v8_fd40;
    uint64_t v9_170;
    uint64_t v9_450;
    uint64_t v9_48c;
    uint64_t v9_ec;
    uint64_t v9_fa50;
    uint64_t v9_fae4;
L_100c4f790:;
    *(uint64_t *)(frame + 0x2e0) = 0x101d76190;  /* 0x100c4f7c8 */
    *(uint64_t *)(frame + 0x2dc) = (a2 < 0x2 ? 1 : 0) cinc eq - (a2 >= 0x2 ? 0 : ((a3 >> 0x18) == 0x0 ? 1 : 0)) & 0x1;  /* 0x100c4f7fc */
    *(uint64_t *)(frame + 0x2d0) = 0x101d761a0;  /* 0x100c4f800 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d761b0;  /* 0x100c4f814 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d6cae0;  /* 0x100c4f818 */
    *(uint64_t *)(frame + 0x2ac) = 0x18a;  /* 0x100c4f820 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d6cae0;  /* 0x100c4f824 */
    *(uint64_t *)(frame + 0x29c) = 0x18a;  /* 0x100c4f828 */
    *(uint64_t *)(frame + 0x290) = 0x101d761c0;  /* 0x100c4f834 */
    *(uint64_t *)(frame + 0x280) = 0x101d761d0;  /* 0x100c4f840 */
    *(uint64_t *)(frame + 0x270) = 0x101d6cae0;  /* 0x100c4f844 */
    *(uint64_t *)(frame + 0x26c) = 0x18d;  /* 0x100c4f84c */
    *(uint64_t *)(frame + 0x260) = 0x101d6cae0;  /* 0x100c4f850 */
    *(uint64_t *)(frame + 0x25c) = 0x18e;  /* 0x100c4f858 */
    *(uint64_t *)(frame + 0x250) = 0x101d6cae0;  /* 0x100c4f85c */
    *(uint64_t *)(frame + 0x24c) = 0x190;  /* 0x100c4f864 */
    *(uint64_t *)(frame + 0x240) = 0x101d761e0;  /* 0x100c4f870 */
    *(uint64_t *)(frame + 0x230) = 0x101d761f0;  /* 0x100c4f87c */
    *(uint64_t *)(frame + 0x220) = 0x101d6cae0;  /* 0x100c4f888 */
    *(uint64_t *)(frame + 0x21c) = 0x192;  /* 0x100c4f890 */
    *(uint64_t *)(frame + 0x210) = 0x101d76200;  /* 0x100c4f89c */
    *(uint64_t *)(frame + 0x200) = 0x101d76210;  /* 0x100c4f8a8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d76220;  /* 0x100c4f8b4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d6cae0;  /* 0x100c4f8b8 */
    *(uint64_t *)(frame + 0x1dc) = 0x1a6;  /* 0x100c4f8c0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d6cae0;  /* 0x100c4f8c4 */
    *(uint64_t *)(frame + 0x1cc) = 0x198;  /* 0x100c4f8cc */
    *(uint64_t *)(frame + 0x1c0) = 0x101d6cae0;  /* 0x100c4f8d0 */
    *(uint64_t *)(frame + 0x1bc) = 0x198;  /* 0x100c4f8d4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d6cae0;  /* 0x100c4f8d8 */
    *(uint64_t *)(frame + 0x1ac) = 0x19b;  /* 0x100c4f8e8 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d76230;  /* 0x100c4f8ec */
    *(uint64_t *)(frame + 0x18c) = 0x1a4;  /* 0x100c4f8f4 */
    *(uint64_t *)(frame + 0x190) = 0x101d6cae0;  /* 0x100c4f900 */
    *(uint64_t *)(frame + 0x180) = 0x101d76240;  /* 0x100c4f904 */
    *(uint64_t *)(frame + 0x16c) = 0x19d;  /* 0x100c4f90c */
    *(uint64_t *)(frame + 0x170) = 0x101d6cae0;  /* 0x100c4f918 */
    *(uint64_t *)(frame + 0x160) = 0x101d76250;  /* 0x100c4f91c */
    *(uint64_t *)(frame + 0x150) = 0x101d76260;  /* 0x100c4f928 */
    *(uint64_t *)(frame + 0x140) = 0x101d6cae0;  /* 0x100c4f92c */
    *(uint64_t *)(frame + 0x13c) = 0x19b;  /* 0x100c4f930 */
    *(uint64_t *)(frame + 0x130) = 0x101d76270;  /* 0x100c4f93c */
    *(uint64_t *)(frame + 0x120) = 0x101d76280;  /* 0x100c4f948 */
    *(uint64_t *)(frame + 0x110) = 0x101d6cae0;  /* 0x100c4f94c */
    *(uint64_t *)(frame + 0x10c) = 0x1a3;  /* 0x100c4f954 */
    *(uint64_t *)(frame + 0x100) = 0x101d76290;  /* 0x100c4f960 */
    *(uint64_t *)(frame + 0xf0) = 0x101d762a0;  /* 0x100c4f96c */
    *(uint64_t *)(frame + 0xe0) = 0x101d6cae0;  /* 0x100c4f970 */
    *(uint64_t *)(frame + 0xdc) = 0x1a6;  /* 0x100c4f974 */
    *(uint64_t *)(frame + 0xd0) = 0x101d6cae0;  /* 0x100c4f978 */
    *(uint64_t *)(frame + 0xcc) = 0x1a9;  /* 0x100c4f980 */
    *(uint64_t *)(frame + 0xc0) = 0x101d762b0;  /* 0x100c4f98c */
    *(uint64_t *)(frame + 0xb0) = 0x101d6cae0;  /* 0x100c4f990 */
    *(uint64_t *)(frame + 0xac) = 0x1ac;  /* 0x100c4f998 */
    *(uint64_t *)(frame + 0xa0) = 0x101d762c0;  /* 0x100c4f9a4 */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100c4f9a8 */
    *(uint64_t *)(frame + 0x8c) = 0x1ab;  /* 0x100c4f9b0 */
    *(uint64_t *)(frame + 0x80) = 0x101d762d0;  /* 0x100c4f9bc */
    *(uint64_t *)(frame + 0x70) = 0x101d762e0;  /* 0x100c4f9c8 */
    *(uint64_t *)(frame + 0x60) = 0x101d6cae0;  /* 0x100c4f9cc */
    *(uint64_t *)(frame + 0x5c) = 0x1b2;  /* 0x100c4f9d4 */
    *(uint64_t *)(frame + 0x50) = 0x101d6cae0;  /* 0x100c4f9d8 */
    *(uint64_t *)(frame + 0x4c) = 0x1af;  /* 0x100c4f9e0 */
    *(uint64_t *)(frame + 0x40) = 0x101d762f0;  /* 0x100c4f9ec */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c4f9f0 */
    *(uint64_t *)(frame + 0x2c) = 0x1b1;  /* 0x100c4f9f8 */
    *(uint64_t *)(frame + 0x20) = 0x101d76300;  /* 0x100c4fa04 */
    goto *(dispatch_101d76190[(a2 < 0x2 ? 1 : 0) cinc eq - (a2 >= 0x2 ? 0 : ((a3 >> 0x18) == 0x0 ? 1 : 0)) & 0x1]);  /* table 101d76190, 64 entries; first: 0x100c4fa10, 0x100c504c4, 0x100c4fa68, 0x100c4fb98, 0x100c4facc, 0x100c4fd00 ... */  /* 0x100c4fa0c */
    /* 0x100c4fa18: fmov s8, s0 */
    uint64_t v9_fa50 = ((*(uint32_t *)(a0 + 0x30)) | (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0x30)) ^ (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c4fa50 */
    *(uint64_t *)(frame + 0x2cc) = v9_fa50;  /* 0x100c4fa54 */
    goto *(dispatch_101d761a0[v9_fa50]);  /* table 101d761a0, 64 entries; first: 0x100c4fa68, 0x100c4fb98, 0x100c4facc, 0x100c4fd00, 0x100c4fd58, 0x100c4fb5c ... */  /* 0x100c4fa64 */
    *(uint64_t *)(frame + 0x10) = a4;  /* 0x100c4fa68 */
    *(uint64_t *)(frame + 0x8) = a2 - 0x1;  /* 0x100c4fa70 */
    *(uint64_t *)(frame + 0x10) = a3 & (*(uint32_t *)(a0 + 0xd0));  /* 0x100c4fa70 */
    /* 0x100c4fa74: fmov s0, #1.00000000 */
    /* 0x100c4fa78: fmaxnm s10, s8, s0 */
    /* 0x100c4fa7c: fcvtzs w9, s10 */
    /* 0x100c4fa80: fcvtzs s1, s10 */
    /* 0x100c4fa84: scvtf s1, s1 */
    /* 0x100c4fa88: fsub s1, s10, s1 */
    *(uint64_t *)(frame + 0x4) = a3 & (*(uint32_t *)(a0 + 0xd0));  /* 0x100c4fa8c */
    /* 0x100c4faa4: fcmp s1, s2 */
    uint64_t v8_faa8 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)) ? 0 : ((a3 & (*(uint32_t *)(a0 + 0xd0))) < (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x30)));  /* 0x100c4faa8 */
    /* 0x100c4faac: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x2bc) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8);  /* 0x100c4fab4 */
    *(uint64_t *)(frame + 0x14) = a2;  /* 0x100c4fac0 */
    goto *(dispatch_101d761b0[((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8)]);  /* table 101d761b0, 64 entries; first: 0x100c4facc, 0x100c4fd00, 0x100c4fd58, 0x100c4fb5c, 0x100c4fb7c, 0x100c4fb80 ... */  /* 0x100c4fac8 */
    /* 0x100c4facc: fcmp s9, s8 */
    uint64_t v9_fae4 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) & ~ (a4 == 0x1 ? a2 - 0x1 : a2) * (a4 == 0x1 ? a2 - 0x1 : a2) & ~ ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac);  /* 0x100c4fae4 */
    uint64_t v1_faf0 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) | (a4 == 0x1 ? a2 - 0x1 : a2) madd ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) & (a4 == 0x1 ? a2 - 0x1 : a2);  /* 0x100c4faf0 */
    *(uint64_t *)(frame + 0x0) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac);  /* 0x100c4fb20 */
    *(uint64_t *)(frame + 0x18) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? (a2 | 0x3727c5ac) madd (a2 & 0x3727c5ac) : a2 << 0x3727c5ac);  /* 0x100c4fb28 */
    uint64_t t_fb2c = sub_100c4f18c(a0, v1_faf0, ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? (a2 | 0x3727c5ac) madd (a2 & 0x3727c5ac) : a2 << 0x3727c5ac), a3, a4, a5);  /* 0x100c4fb2c */
    /* ldr w8, [x23 + 0x4c] (untracked base) */
    *(uint64_t *)(frame + 0x28c) = (x0 < ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 ? 1 : 0);  /* 0x100c4fb48 */
    if ((x0 < ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 ) goto L_100c4fb5c;  /* 0x100c4fb58 */
    goto L_100c4fd58;  /* 0x100c4fb58 */
    /* ldr x0, [x23 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x27c) = (x0 == 0x3727c5ac ? 1 : 0);  /* 0x100c4fb68 */
    if ((x0 == 0x3727c5ac ) goto L_100c4fb80;  /* 0x100c4fb78 */
    goto L_100c4fb7c;  /* 0x100c4fb78 */
    uint64_t t_fb7c = sub_100d7dea4(x0, v1_faf0, ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? (a2 | 0x3727c5ac) madd (a2 & 0x3727c5ac) : a2 << 0x3727c5ac), a3, a4, a5);  /* 0x100c4fb7c */
    uint64_t t_fb84 = sub_100d7dc8c(((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 ubfiz 0x3727c5ac, v1_faf0, ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? (a2 | 0x3727c5ac) madd (a2 & 0x3727c5ac) : a2 << 0x3727c5ac), a3, a4, a5);  /* 0x100c4fb84 */
    /* [x23 + 0x50] = t_fb84; (untracked base) */  /* 0x100c4fb88 */
    /* [x23 + 0x4c] = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2; (untracked base) */  /* 0x100c4fb8c */
    goto L_100c4fd58;  /* 0x100c4fb94 */
L_100c4fb98:;
    uint64_t t_fba8 = sub_100c4f18c(a0, (a4 == 0x1 ? a2 - 0x1 : a2) + (a4 == 0x1 ? a2 - 0x1 : a2) << 0x3727c5ac, (a4 == 0x1 ? a2 - 0x1 : a2) << 0x3727c5ac, a3, a4, a5);  /* 0x100c4fba8 */
    /* 0x100c4fbb0: fmov s0, #0.50000000 */
    /* 0x100c4fbb4: fmul s0, s8, s0 */
    /* 0x100c4fbb8: fmov s1, #1.00000000 */
L_100c4fbbc:;
    /* 0x100c4fbe0: fsub s4, s4, s3 */
    /* 0x100c4fbe4: fsub s5, s5, s2 */
    /* 0x100c4fbe8: fmul s6, s5, s5 */
    /* 0x100c4fbec: fmadd s6, s4, s4, s6 */
    /* 0x100c4fbf0: fcmp s6, #0.0 */
    *(uint64_t *)(frame + 0x3c) = (0x6e4f8b58 > a2 ? 1 : 0);  /* 0x100c4fbf8 */
    if ((0x6e4f8b58 > a2 ) goto L_100c4fc10;  /* 0x100c4fc08 */
    goto L_100c4fc0c;  /* 0x100c4fc08 */
    goto L_100c4fc20;  /* 0x100c4fc0c */
L_100c4fc10:;
    /* 0x100c4fc10: fsqrt s6, s6 */
    /* 0x100c4fc14: fdiv s6, s1, s6 */
    /* 0x100c4fc18: fmul s4, s4, s6 */
    /* 0x100c4fc1c: fmul s5, s5, s6 */
L_100c4fc20:;
    /* 0x100c4fc20: fmul s4, s0, s4 */
    /* 0x100c4fc24: fmul s5, s0, s5 */
    /* 0x100c4fc28: fadd s3, s3, s5 */
    /* 0x100c4fc30: fsub s2, s2, s4 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint32_t *)(a1 + 0x3727c5ac);  /* 0x100c4fc34 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x8) = *(uint32_t *)(a1 + 0x3727c5ac);  /* 0x100c4fc34 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c4fc40 */
    /* 0x100c4fc48: fadd s2, s5, s2 */
    /* 0x100c4fc4c: fsub s3, s3, s4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a1 + (0x6e4f8b58 == a2 ? 0 : 0x48480a50));  /* 0x100c4fc50 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = *(uint32_t *)(a1 + (0x6e4f8b58 == a2 ? 0 : 0x48480a50));  /* 0x100c4fc50 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x27;  /* 0x100c4fc54 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3;  /* 0x100c4fc5c */
    /* 0x100c4fc64: fsub s2, s2, s5 */
    /* 0x100c4fc68: fadd s3, s4, s3 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x28) = *(uint32_t *)(a1 + (0x6e4f8b58 == a2 ? 0 : 0x48480a50));  /* 0x100c4fc6c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x30) = *(uint32_t *)(a1 + (0x6e4f8b58 == a2 ? 0 : 0x48480a50));  /* 0x100c4fc6c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x38) = a3;  /* 0x100c4fc78 */
    /* 0x100c4fc80: fsub s2, s2, s5 */
    /* 0x100c4fc84: fadd s3, s4, s3 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x3c) = *(uint32_t *)(a1 + 0x3727c5ac);  /* 0x100c4fc88 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x44) = *(uint32_t *)(a1 + 0x3727c5ac);  /* 0x100c4fc88 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x44) = x27;  /* 0x100c4fc8c */
    uint64_t v10_fc9c = (*(uint32_t *)(a0 + 0x34)) ^ (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a0 + 0x34)) & (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fc9c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4c) = a3;  /* 0x100c4fca4 */
    *(uint16_t *)(0x101d762f0) = *(uint32_t *)(a0 + 0x34);  /* 0x100c4fcac */
    *(uint16_t *)(0x101d762f0 + 0x2) = v10_fc9c;  /* 0x100c4fcb0 */
    *(uint16_t *)(0x101d762f0 + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcb8 */
    *(uint16_t *)(0x101d762f0 + 0x6) = *(uint32_t *)(a0 + 0x34);  /* 0x100c4fcbc */
    *(uint16_t *)(0x101d762f0 + 0x8) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcc0 */
    *(uint16_t *)(0x101d762f0 + 0xa) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcc8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcd0 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a1 + 0x3727c5ac) + 0x101d762f0;  /* 0x100c4fcd0 */
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcd8 */
    *(uint64_t *)(frame + 0x1c) = (0x6e4f8b58 == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c4fce4 */
    if ((0x6e4f8b58 == (a4 == 0x1 ? a2 - 0x1 : a2) ) goto L_100c504c4;  /* 0x100c4fcf4 */
    goto L_100c4fcf8;  /* 0x100c4fcf4 */
    goto L_100c4fbbc;  /* 0x100c4fcfc */
L_100c4fd00:;
    uint64_t v8_fd0c = (a4 == 0x1 ? a2 - 0x1 : a2) & (*(uint32_t *)(a1 + 0x3727c5ac)) * (*(uint32_t *)(a1 + 0x3727c5ac)) & ~ (a4 == 0x1 ? a2 - 0x1 : a2);  /* 0x100c4fd0c */
    uint64_t v1_fd18 = (a4 == 0x1 ? a2 - 0x1 : a2) | (*(uint32_t *)(a1 + 0x3727c5ac)) madd (a4 == 0x1 ? a2 - 0x1 : a2) & (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fd18 */
    *(uint64_t *)(frame + 0x18) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 << (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fd24 */
    uint64_t t_fd28 = sub_100c4f18c(a0, v1_fd18, ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 << (*(uint32_t *)(a1 + 0x3727c5ac)), a3, a4, a5);  /* 0x100c4fd28 */
    /* ldr w8, [x23 + 0x4c] (untracked base) */
    uint64_t v8_fd40 = (x0 < (*(uint32_t *)(a1 + 0x3727c5ac)) * ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 ? 1 : 0);  /* 0x100c4fd40 */
    *(uint64_t *)(frame + 0x28c) = v8_fd40;  /* 0x100c4fd44 */
    goto *(dispatch_101d761c0[v8_fd40]);  /* table 101d761c0, 64 entries; first: 0x100c4fd58, 0x100c4fb5c, 0x100c4fb7c, 0x100c4fb80, 0x100c4fe3c, 0x100c4fe84 ... */  /* 0x100c4fd54 */
L_100c4fd58:;
    /* ldr x9, [x23 + 0x50] (untracked base) */
    /* 0x100c4fd68: fmov s0, #1.00000000 */
L_100c4fd6c:;
    uint64_t v12_fd78 = (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) | (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fd78 */
    /* 0x100c4fd8c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100c4fd90: fmul v2.2s, v1.2s, v1.2s */
    /* 0x100c4fd98: fmadd s2, s1, s1, s2 */
    /* 0x100c4fd9c: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x22c) = ((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) > a2 ? 1 : 0);  /* 0x100c4fda4 */
    if (((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) > a2 ) goto L_100c4fde4;  /* 0x100c4fdb8 */
    goto L_100c4fdbc;  /* 0x100c4fdb8 */
    /* 0x100c4fdbc: st1 {v1.s}[1], [x11] */
    /* 0x100c4fdc0: fneg s1, s1 */
    *(uint64_t *)((x0 + (*(uint32_t *)(a1 + 0x3727c5ac))) + 0x4) = *(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fdc4 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c4fdd0 */
    uint64_t v11_fdd8 = dispatch_table_101d76200[((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0)];  /* 0x100c4fdd8 */
    goto *(v11_fdd8);  /* unresolved indirect jump */  /* 0x100c4fde0 */
    /* 0x100c4fde4: fsqrt s2, s2 */
    /* 0x100c4fde8: fdiv s2, s0, s2 */
    /* 0x100c4fdec: fmul v1.2s, v1.2s, v2.s[0] */
    /* 0x100c4fdf0: st1 {v1.s}[1], [x11] */
    /* 0x100c4fdf4: fneg s1, s1 */
    *(uint64_t *)(v11_fdd8 + 0x4) = *(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fdf8 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c4fe04 */
    uint64_t v11_fe0c = dispatch_table_101d76200[((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0)];  /* 0x100c4fe0c */
    goto *(v11_fe0c);  /* unresolved indirect jump */  /* 0x100c4fe14 */
    goto L_100c4fd6c;  /* 0x100c4fe1c */
L_100c4fe20:;
    *(uint64_t *)(frame + 0x23c) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac))) ? 1 : 0);  /* 0x100c4fe28 */
    uint64_t v10_fe30 = dispatch_table_101d761e0[((a3 & (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac))) ? 1 : 0)];  /* 0x100c4fe30 */
    goto *(v10_fe30);  /* unresolved indirect jump */  /* 0x100c4fe38 */
    /* 0x100c4fe3c: fcmp s9, s8 */
    uint64_t v11_fe44 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8) ^ (*(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac)));  /* 0x100c4fe44 */
    uint64_t v10_fe4c = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 1 : 0) ^ ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8);  /* 0x100c4fe4c */
    uint64_t v10_fe54 = (v10_fe4c cinc (*(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac)))) - ((a3 & (*(uint32_t *)(a0 + 0xd0))) < 0 ? 0 : v11_fe44);  /* 0x100c4fe54 */
    *(uint64_t *)(frame + 0x1ec) = v10_fe54 & (*(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac)));  /* 0x100c4fe5c */
    goto *(dispatch_101d76220[v10_fe54 & (*(uint32_t *)(a1 + *(uint32_t *)(a1 + 0x3727c5ac)))]);  /* table 101d76220, 64 entries; first: 0x100c4fe74, 0x100c50194, 0x100c504a4, 0x100c503ec, 0x100c50298, 0x100c50318 ... */  /* 0x100c4fe70 */
    /* 0x100c4fe74: fsub s0, s10, s9 */
    /* 0x100c4fe78: fmov s1, #0.50000000 */
    /* 0x100c4fe7c: fmul s0, s0, s1 */
    goto L_100c4ff6c;  /* 0x100c4fe80 */
L_100c4fe84:;
    *(uint64_t *)(x0 + a2 - 0x1) = *(uint64_t *)((x0 + v1_fd18) + -0x10);  /* 0x100c4fe8c */
    /* 0x100c4fe90: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x1fc) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8) csinc 0;  /* 0x100c4fe98 */
    goto *(dispatch_101d76210[((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8) csinc 0]);  /* table 101d76210, 64 entries; first: 0x100c4feac, 0x100c501ac, 0x100c4fe74, 0x100c50194, 0x100c504a4, 0x100c503ec ... */  /* 0x100c4fea8 */
    /* 0x100c4feac: fsub s0, s10, s9 */
    /* 0x100c4feb0: fmov s1, #0.50000000 */
    /* 0x100c4feb4: fmul s0, s0, s1 */
    /* 0x100c4feb8: fadd s1, s9, s0 */
    /* 0x100c4fec0: fmul v2.2s, v2.2s, v1.s[0] */
    /* 0x100c4fec8: fadd v2.2s, v2.2s, v3.2s */
    *(uint64_t *)(x0 + v1_fd18) = *(uint32_t *)(a1);  /* 0x100c4fecc */
    /* 0x100c4fed4: fmul v3.2s, v2.2s, v0.s[0] */
    /* 0x100c4fedc: fadd v4.2s, v3.2s, v4.2s */
    *(uint64_t *)((x0 + v1_fd18) + 0x8) = *(uint32_t *)(a1);  /* 0x100c4fee0 */
    /* 0x100c4fee8: fsub v3.2s, v4.2s, v3.2s */
    *(uint64_t *)((x0 + v1_fd18) + 0x10) = *(uint32_t *)(a1);  /* 0x100c4feec */
    /* 0x100c4fef0: fmul v2.2s, v2.2s, v1.s[0] */
    /* 0x100c4fef8: fsub v2.2s, v3.2s, v2.2s */
    *(uint64_t *)((x0 + v1_fd18) + 0x18) = *(uint32_t *)(a1);  /* 0x100c4fefc */
    /* 0x100c4ff08: fmul v2.2s, v2.2s, v1.s[0] */
    /* 0x100c4ff10: fadd v2.2s, v2.2s, v3.2s */
    *(uint64_t *)(x0 + v1_fd18 + (a2 - 0x1) << (*(uint32_t *)(a1))) = *(uint32_t *)(a1 + a2 - 0x1);  /* 0x100c4ff14 */
    /* 0x100c4ff1c: bfi w10, w12, #2, #0x1e */
    /* 0x100c4ff28: fmul v2.2s, v2.2s, v0.s[0] */
    /* 0x100c4ff2c: fadd v2.2s, v2.2s, v3.2s */
    *(uint64_t *)(x0 + v1_fd18 + *(uint32_t *)(a1 + a2 - 0x1)) = *(uint32_t *)(a1 + a2 - 0x1);  /* 0x100c4ff30 */
    /* 0x100c4ff38: bfi w10, w12, #2, #0x1e */
    /* 0x100c4ff40: fmul v2.2s, v2.2s, v0.s[0] */
    /* 0x100c4ff48: fsub v2.2s, v3.2s, v2.2s */
    *(uint64_t *)(x0 + v1_fd18 + *(uint32_t *)(a1 + a2 - 0x1)) = *(uint32_t *)(a1 + a2 - 0x1);  /* 0x100c4ff4c */
    /* 0x100c4ff54: bfi w10, w12, #2, #0x1e */
    /* 0x100c4ff5c: fmul v1.2s, v2.2s, v1.s[0] */
    /* 0x100c4ff64: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(x0 + v1_fd18 + *(uint32_t *)(a1 + a2 - 0x1)) = *(uint32_t *)(a1 + a2 - 0x1);  /* 0x100c4ff68 */
L_100c4ff6c:;
    /* 0x100c4ff70: fadd s1, s9, s0 */
    /* 0x100c4ff7c: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100c4ff88: fmov s4, #1.00000000 */
L_100c4ff94:;
    /* 0x100c4ffb0: fadd v5.2s, v6.2s, v5.2s */
    /* 0x100c4ffb4: fmul v5.2s, v5.2s, v2.2s */
    /* 0x100c4ffb8: fmul v6.2s, v5.2s, v5.2s */
    /* 0x100c4ffc0: fmadd s6, s5, s5, s6 */
    /* 0x100c4ffc4: fcmp s6, s3 */
    *(uint64_t *)(frame + 0x9c) = (a2 > (*(uint32_t *)(a1 + a2 - 0x1)) ? 1 : 0);  /* 0x100c4ffcc */
    if ((a2 > (*(uint32_t *)(a1 + a2 - 0x1)) ) goto L_100c4ffe4;  /* 0x100c4ffdc */
    goto L_100c4ffe0;  /* 0x100c4ffdc */
    goto L_100c4fff8;  /* 0x100c4ffe0 */
L_100c4ffe4:;
    /* 0x100c4ffe4: fdiv s6, s4, s6 */
    /* 0x100c4ffe8: fmov s7, w12 */
    /* 0x100c4ffec: fcmp s6, s7 */
    /* 0x100c4fff0: fcsel s6, s7, s6, gt */
    /* 0x100c4fff4: fmul v5.2s, v5.2s, v6.s[0] */
L_100c4fff8:;
    /* 0x100c4fff8: fmul v6.2s, v5.2s, v1.s[0] */
    /* 0x100c50008: fadd v7.2s, v6.2s, v7.2s */
    *(uint64_t *)((x0 + v1_fd18) + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)) << (*(uint32_t *)(x0))) = *(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)));  /* 0x100c5000c */
    /* 0x100c50010: fmul v5.2s, v5.2s, v0.s[0] */
    /* 0x100c50018: fadd v7.2s, v5.2s, v7.2s */
    *(uint64_t *)((x0 + v1_fd18) + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)) << (*(uint32_t *)(x0)) + 0x8) = *(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)));  /* 0x100c5001c */
    /* 0x100c50024: fsub v5.2s, v7.2s, v5.2s */
    *(uint64_t *)((x0 + v1_fd18) + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)) << (*(uint32_t *)(x0)) + 0x10) = *(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)));  /* 0x100c50028 */
    /* 0x100c50030: fsub v5.2s, v5.2s, v6.2s */
    *(uint64_t *)((x0 + v1_fd18) + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)) << (*(uint32_t *)(x0)) + 0x18) = *(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)));  /* 0x100c50034 */
    uint64_t v16_38 = (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50038 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = v16_38;  /* 0x100c5003c */
    uint64_t v17_40 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50040 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = v17_40;  /* 0x100c50044 */
    uint64_t v0_48 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50048 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = v0_48;  /* 0x100c5004c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x6) = v0_48;  /* 0x100c50050 */
    uint64_t v1_54 = (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) & (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50054 */
    uint64_t v2_58 = (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) | (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50058 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x8) = v1_54 + v2_58;  /* 0x100c50060 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xa) = v16_38;  /* 0x100c50064 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xc) = v16_38;  /* 0x100c50068 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xe) = v17_40;  /* 0x100c5006c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x10) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50070 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x12) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50074 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x14) = (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd);  /* 0x100c50078 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x16) = v16_38;  /* 0x100c5007c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x18) = v1_54 + v2_58;  /* 0x100c50080 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1a) = v0_48;  /* 0x100c50084 */
    uint64_t v16_88 = (*(uint32_t *)(a0 + 0x34)) & (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50088 */
    uint64_t v14_8c = (*(uint32_t *)(a0 + 0x34)) | (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c5008c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1c) = v16_88 + v14_8c;  /* 0x100c50094 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1e) = v16_88 + v14_8c;  /* 0x100c50098 */
    uint64_t v14_9c = (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c5009c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x20) = v14_9c;  /* 0x100c500a0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x22) = v1_54 + v2_58;  /* 0x100c500a4 */
    uint64_t v10_a8 = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c500a8 */
    *(uint64_t *)(frame + 0x7c) = ((a4 == 0x1 ? a2 - 0x1 : a2) == (*(uint32_t *)(a1 + a2 - 0x1)) ? 1 : 0);  /* 0x100c500b4 */
    if (((a4 == 0x1 ? a2 - 0x1 : a2) == (*(uint32_t *)(a1 + a2 - 0x1)) ) goto L_100c500d8;  /* 0x100c500c4 */
    goto L_100c500c8;  /* 0x100c500c4 */
    uint64_t v11_cc = (*(uint32_t *)(a1 + a2 - 0x1)) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c500cc */
    goto L_100c4ff94;  /* 0x100c500d4 */
L_100c500d8:;
    *(uint64_t *)(a0 + 0x48) = v10_a8;  /* 0x100c500d8 */
    *(uint64_t *)(frame + 0xbc) = (a2 > (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))) ? 1 : 0);  /* 0x100c500e4 */
    uint64_t v9_ec = dispatch_table_101d762b0[(a2 > (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))) ? 1 : 0)];  /* 0x100c500ec */
    goto *(v9_ec);  /* unresolved indirect jump */  /* 0x100c500f8 */
L_100c50104:;
    uint64_t v12_108 = *(uint64_t *)((x0 + v1_fd18) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))));  /* 0x100c50108 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = v12_108;  /* 0x100c5010c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = *(uint32_t *)(frame + 0xc);  /* 0x100c5011c */
    uint64_t v12_120 = *(uint64_t *)((x0 + v1_fd18) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))) + 0x8);  /* 0x100c50120 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = v12_120;  /* 0x100c50124 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x27;  /* 0x100c5012c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3;  /* 0x100c50134 */
    uint64_t v12_138 = *(uint64_t *)((x0 + v1_fd18) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))) + 0x10);  /* 0x100c50138 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x28) = v12_138;  /* 0x100c5013c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x38) = a3;  /* 0x100c5014c */
    uint64_t v11_150 = *(uint64_t *)((x0 + v1_fd18) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))) + 0x18);  /* 0x100c50150 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x3c) = v11_150;  /* 0x100c50154 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x44) = x27;  /* 0x100c5015c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4c) = *(uint32_t *)(frame + 0xc);  /* 0x100c50164 */
    uint64_t v10_168 = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50168 */
    *(uint64_t *)(a0 + 0x40) = v10_168;  /* 0x100c5016c */
    uint64_t v9_170 = (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1)))) + (*(uint32_t *)(a1 + (a2 == (*(uint32_t *)(a1 + a2 - 0x1)) ? 0 : *(uint32_t *)(a1 + a2 - 0x1))));  /* 0x100c50170 */
    *(uint64_t *)(frame + 0x6c) = (v9_170 == a2 ? 1 : 0);  /* 0x100c5017c */
    if ((v9_170 == a2 ) goto L_100c504a4;  /* 0x100c5018c */
    goto L_100c50190;  /* 0x100c5018c */
    goto L_100c50104;  /* 0x100c50190 */
L_100c50194:;
    /* 0x100c50194: fmov s0, #1.00000000 */
    /* 0x100c50198: fmov s1, #0.50000000 */
    /* 0x100c5019c: fmadd s0, s10, s1, s0 */
    /* 0x100c501a4: fcsel s0, s0, s9, ne */
    goto L_100c5021c;  /* 0x100c501a8 */
L_100c501ac:;
    /* 0x100c501ac: fmov s0, #1.00000000 */
    /* 0x100c501b0: fmov s1, #0.50000000 */
    /* 0x100c501b4: fmadd s0, s10, s1, s0 */
    /* 0x100c501bc: fcsel s0, s0, s9, ne */
    /* 0x100c501c4: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c501cc: fadd v1.2s, v1.2s, v2.2s */
    *(uint64_t *)(x0 + v1_fd18) = *(uint32_t *)(a1);  /* 0x100c501d0 */
    /* 0x100c501d8: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c501e0: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)((x0 + v1_fd18) + 0x8) = *(uint32_t *)(a1);  /* 0x100c501e4 */
    /* 0x100c501f0: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c501f8: fadd v1.2s, v1.2s, v2.2s */
    *(uint64_t *)(x0 + v1_fd18 + 0x101d762e0 << (*(uint32_t *)(a1))) = *(uint32_t *)(a1 + 0x101d762e0);  /* 0x100c501fc */
    /* 0x100c50204: bfi w10, w12, #1, #0x1e */
    /* 0x100c5020c: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c50214: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(x0 + v1_fd18 + *(uint32_t *)(a1 + 0x101d762e0)) = *(uint32_t *)(a1 + 0x101d762e0);  /* 0x100c50218 */
L_100c5021c:;
    /* 0x100c50234: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c50240: fmov s3, #1.00000000 */
    uint64_t v16_254 = ((*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))) == a2 ? 0 : (*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))));  /* 0x100c50254 */
    uint64_t v15_264 = ((*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))) == a2 ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x101d762e0)) cinc (*(uint32_t *)(a1 + 0x101d762e0)));  /* 0x100c50264 */
    /* 0x100c50268: fadd v4.2s, v4.2s, v5.2s */
    /* 0x100c5026c: fmul v4.2s, v4.2s, v1.2s */
    /* 0x100c50270: fmul v5.2s, v4.2s, v4.2s */
    /* 0x100c50278: fmadd s5, s4, s4, s5 */
    /* 0x100c5027c: fcmp s5, s2 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))) > a2 ? 1 : 0);  /* 0x100c50284 */
    uint64_t v0_28c = dispatch_table_101d76240[((*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))) > a2 ? 1 : 0)];  /* 0x100c5028c */
    goto *(v0_28c);  /* unresolved indirect jump */  /* 0x100c50294 */
    /* 0x100c50298: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c502a8: fadd v5.2s, v5.2s, v4.2s */
    *(uint64_t *)((x0 + v1_fd18) + (v16_254 << (*(uint32_t *)(v9_170 + v16_254)))) = *(uint32_t *)(a1 + v16_254);  /* 0x100c502ac */
    /* 0x100c502b4: fsub v4.2s, v5.2s, v4.2s */
    *(uint64_t *)((x0 + v1_fd18) + (v16_254 << (*(uint32_t *)(v9_170 + v16_254))) + 0x8) = *(uint32_t *)(a1 + v16_254);  /* 0x100c502b8 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = v15_264;  /* 0x100c502bc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = *(uint32_t *)(a0 + 0x34);  /* 0x100c502c0 */
    *(uint64_t *)(frame + 0x15c) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8);  /* 0x100c502c4 */
    goto *(dispatch_101d76250[((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8)]);  /* table 101d76250, 64 entries; first: 0x100c5036c, 0x100c502d8, 0x100c50248, 0x100c50474, 0x100c50248, 0x100c503cc ... */  /* 0x100c502d4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + v16_254));  /* 0x100c502dc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x6) = v15_264 + (*(uint32_t *)(a1 + v16_254));  /* 0x100c502e4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x8) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + v16_254));  /* 0x100c502e8 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xa) = v15_264;  /* 0x100c502ec */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254));  /* 0x100c502f4 */
    uint64_t v14_2fc = ((*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c502fc */
    *(uint64_t *)(frame + 0x14c) = v14_2fc;  /* 0x100c50300 */
    goto *(dispatch_101d76260[v14_2fc]);  /* table 101d76260, 64 entries; first: 0x100c50248, 0x100c50474, 0x100c50248, 0x100c503cc, 0x100c504a4, 0x100c504ec ... */  /* 0x100c50314 */
    /* 0x100c50318: fdiv s5, s3, s5 */
    /* 0x100c5031c: fmov s6, w13 */
    /* 0x100c50320: fcmp s5, s6 */
    /* 0x100c50324: fcsel s5, s6, s5, gt */
    /* 0x100c50328: fmul v4.2s, v4.2s, v5.s[0] */
    /* 0x100c5032c: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c5033c: fadd v5.2s, v5.2s, v4.2s */
    *(uint64_t *)((x0 + v1_fd18) + (0x101d76260 << (*(uint32_t *)(a1 + v16_254)))) = *(uint32_t *)(a1 + 0x101d76260);  /* 0x100c50340 */
    /* 0x100c50348: fsub v4.2s, v5.2s, v4.2s */
    *(uint64_t *)((x0 + v1_fd18) + (0x101d76260 << (*(uint32_t *)(a1 + v16_254))) + 0x8) = *(uint32_t *)(a1 + 0x101d76260);  /* 0x100c5034c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254))) = v15_264;  /* 0x100c50350 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x2) = v15_264;  /* 0x100c50354 */
    *(uint64_t *)(frame + 0x15c) = ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8);  /* 0x100c50358 */
    goto *(dispatch_101d76250[((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8)]);  /* table 101d76250, 64 entries; first: 0x100c5036c, 0x100c502d8, 0x100c50248, 0x100c50474, 0x100c50248, 0x100c503cc ... */  /* 0x100c50368 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x4) = v15_264 + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c50370 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x6) = v15_264 + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c50374 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x8) = v15_264 + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c5037c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0xa) = v15_264;  /* 0x100c50380 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0xc) = v15_264 + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c50388 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0xe) = v15_264 + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c50390 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x10) = v15_264;  /* 0x100c50394 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x12) = v15_264;  /* 0x100c50398 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x14) = v15_264;  /* 0x100c5039c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + 0x16) = v15_264 + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c503a0 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a1 + v16_254)) + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c503a8 */
    uint64_t v16_3b0 = ((*(uint32_t *)(a1 + 0x101d762e0)) + (*(uint32_t *)(v9_170 + *(uint32_t *)(a1 + 0x101d762e0))) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c503b0 */
    *(uint64_t *)(frame + 0x12c) = v16_3b0;  /* 0x100c503b4 */
    goto *(dispatch_101d76270[v16_3b0]);  /* table 101d76270, 64 entries; first: 0x100c50248, 0x100c503cc, 0x100c504a4, 0x100c504ec, 0x100c50580, 0x100c504a4 ... */  /* 0x100c503c8 */
    *(uint64_t *)(frame + 0x19c) = ((v1_54 + v2_58) > (*(uint32_t *)(a1 + 0x101d76260)) ? 1 : 0);  /* 0x100c503d4 */
    if (((v1_54 + v2_58) > (*(uint32_t *)(a1 + 0x101d76260)) ) goto L_100c503ec;  /* 0x100c503e8 */
    goto L_100c504a4;  /* 0x100c503e8 */
L_100c503f4:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)(a1 + *(uint32_t *)(a1 + 0x101d76260));  /* 0x100c503f8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c50408 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)((x0 + v1_fd18) + (*(uint32_t *)(a1 + 0x101d76260)));  /* 0x100c50414 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x27;  /* 0x100c5041c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = *(uint32_t *)(frame + 0xc);  /* 0x100c50424 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x28) = *(uint64_t *)((x0 + v1_fd18) + (*(uint32_t *)(a1 + 0x101d76260)) + 0x8);  /* 0x100c5042c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x38) = *(uint32_t *)(frame + 0xc);  /* 0x100c5043c */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c50444 */
    uint64_t v9_450 = (*(uint32_t *)(a1 + 0x101d76260)) & (*(uint32_t *)(a1 + 0x101d76260)) + (*(uint32_t *)(a1 + 0x101d76260)) | (*(uint32_t *)(a1 + 0x101d76260));  /* 0x100c50450 */
    *(uint64_t *)(frame + 0xec) = (v9_450 == a2 ? 1 : 0);  /* 0x100c5045c */
    if ((v9_450 == a2 ) goto L_100c504a4;  /* 0x100c5046c */
    goto L_100c50470;  /* 0x100c5046c */
    goto L_100c503f4;  /* 0x100c50470 */
L_100c50474:;
    uint64_t v9_48c = ((v1_54 + v2_58) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) ? 1 : 0);  /* 0x100c5048c */
    *(uint64_t *)(frame + 0x11c) = v9_48c;  /* 0x100c50490 */
    goto *(dispatch_101d76280[v9_48c]);  /* table 101d76280, 64 entries; first: 0x100c504a4, 0x100c504ec, 0x100c50580, 0x100c504a4, 0x100c50470, 0x100c504a4 ... */  /* 0x100c504a0 */
    uint64_t v8_4b8 = (*(uint32_t *)(a0 + 0x34)) - 0x23ee0000 + ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2 << (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c504b8 */
    *(uint64_t *)(a0 + 0x34) = v8_4b8 + 0x23ee0000;  /* 0x100c504c0 */
    return dispatch_table_101d76250[((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : v8_faa8)];  /* 0x100c504e8 */
L_100c50504:;
    uint64_t v12_504 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50504 */
    uint64_t v13_508 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50508 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)((v8_4b8 + 0x23ee0000) + v13_508);  /* 0x100c50510 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c50518 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c5051c */
    uint64_t v14_524 = 0x4ded2cc838910000 & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50524 */
    uint64_t v15_52c = 0x4ded2cc838910000 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c5052c */
    /* 0x100c50534: bfxil x15, x13, #0, #1 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)((v8_4b8 + 0x23ee0000) + (v14_524 | (v12_504 & ~ 0x4ded2cc838910000)) ^ v15_52c);  /* 0x100c50540 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c50548 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3;  /* 0x100c5054c */
    uint64_t v11_550 = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50550 */
    *(uint64_t *)(a0 + 0x40) = v11_550;  /* 0x100c50554 */
    uint64_t v12_558 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50558 */
    uint64_t v10_55c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c5055c */
    *(uint64_t *)(frame + 0x3ec) = ((v12_558 + v10_55c) == a2 ? 1 : 0);  /* 0x100c5056c */
    if (((v12_558 + v10_55c) == a2 ) goto L_100c504a4;  /* 0x100c5057c */
    goto L_100c50580;  /* 0x100c5057c */
    goto L_100c50504;  /* 0x100c50580 */
}
