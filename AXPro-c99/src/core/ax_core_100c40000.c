/* helpers around 0x100c40000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100c43d44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c43d44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf40) = 0x101d54fb0;  /* 0x100c43d84 */
    t1 = (((0x89c0eb1f & ~ (0x7ca56825 / 0xebd75bd0)) | ((0x7ca56825 / 0xebd75bd0) & ~ 0x89c0eb1f) ^ 0x5729a70d) * 0x1682ca5d) | 0x448d2072;  /* 0x100c43dd0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf30) = 0x101d54fc0;  /* 0x100c43df4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf20) = 0x101d51230;  /* 0x100c43e00 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf10) = 0x101d51230;  /* 0x100c43e0c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf00) = 0x101d54fd0;  /* 0x100c43e20 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xef0) = 0x101d54fe0;  /* 0x100c43e2c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xee0) = 0x101d54ff0;  /* 0x100c43e38 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xed0) = 0x101d51230;  /* 0x100c43e3c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xec0) = 0x101d55000;  /* 0x100c43e50 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xeb0) = 0x101d55010;  /* 0x100c43e5c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xea0) = 0x101d51230;  /* 0x100c43e60 */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x334;  /* 0x100c43e68 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe90) = 0x101d55020;  /* 0x100c43e74 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe80) = 0x101d55030;  /* 0x100c43e80 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe70) = 0x101d51230;  /* 0x100c43e84 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = 0x338;  /* 0x100c43e8c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe60) = 0x101d55040;  /* 0x100c43e98 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe50) = 0x101d55050;  /* 0x100c43ea4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe40) = 0x101d55060;  /* 0x100c43eb0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe30) = 0x101d55070;  /* 0x100c43ebc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe20) = 0x101d51230;  /* 0x100c43ec0 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x33e;  /* 0x100c43ed0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe10) = 0x101d55080;  /* 0x100c43edc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe00) = 0x101d55090;  /* 0x100c43ee8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdf0) = 0x101d51230;  /* 0x100c43eec */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x342;  /* 0x100c43ef4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xde0) = 0x101d51230;  /* 0x100c43ef8 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x343;  /* 0x100c43f00 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdd0) = 0x101d550a0;  /* 0x100c43f0c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdc0) = 0x101d550b0;  /* 0x100c43f18 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdb0) = 0x101d550c0;  /* 0x100c43f24 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xda0) = 0x101d550d0;  /* 0x100c43f30 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd90) = 0x101d51230;  /* 0x100c43f34 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x349;  /* 0x100c43f3c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd80) = 0x101d550e0;  /* 0x100c43f48 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd70) = 0x101d550f0;  /* 0x100c43f54 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd60) = 0x101d55100;  /* 0x100c43f60 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd50) = 0x101d55110;  /* 0x100c43f6c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd40) = 0x101d55120;  /* 0x100c43f78 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd30) = 0x101d55130;  /* 0x100c43f84 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd20) = 0x101d55140;  /* 0x100c43f90 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd10) = 0x101d51230;  /* 0x100c43f94 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x352;  /* 0x100c43f9c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd00) = 0x101d55150;  /* 0x100c43fa8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcf0) = 0x101d55160;  /* 0x100c43fb4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xce0) = 0x101d55170;  /* 0x100c43fc0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcd0) = 0x101d51230;  /* 0x100c43fc4 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x357;  /* 0x100c43fcc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcc0) = 0x101d55180;  /* 0x100c43fd8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcb0) = 0x101d55190;  /* 0x100c43fe4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xca0) = 0x101d551a0;  /* 0x100c43ff0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc90) = 0x101d51230;  /* 0x100c43ff4 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x35b;  /* 0x100c43ffc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc80) = 0x101d551b0;  /* 0x100c44008 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc70) = 0x101d551c0;  /* 0x100c44014 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc60) = 0x101d51230;  /* 0x100c44018 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x3fb;  /* 0x100c44020 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc50) = 0x101d51230;  /* 0x100c44024 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x35f;  /* 0x100c4402c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc40) = 0x101d51230;  /* 0x100c44030 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0x3f8;  /* 0x100c44038 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc30) = 0x101d51230;  /* 0x100c4403c */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x361;  /* 0x100c44044 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc20) = 0x101d551d0;  /* 0x100c44050 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc10) = 0x101d551e0;  /* 0x100c4405c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc00) = 0x101d51230;  /* 0x100c44060 */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x3f7;  /* 0x100c44068 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbf0) = 0x101d51230;  /* 0x100c4406c */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x365;  /* 0x100c44074 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbe0) = 0x101d551f0;  /* 0x100c44080 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbd0) = 0x101d55200;  /* 0x100c4408c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbc0) = 0x101d51230;  /* 0x100c44090 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x3f6;  /* 0x100c44098 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbb0) = 0x101d55210;  /* 0x100c440a4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xba0) = 0x101d55220;  /* 0x100c440b0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb90) = 0x101d51230;  /* 0x100c440b4 */
    *(uint64_t *)((sp - 0x1) + 0xc5c) = 0x36b;  /* 0x100c440bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb80) = 0x101d55230;  /* 0x100c440c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb70) = 0x101d55240;  /* 0x100c440d4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb60) = 0x101d51230;  /* 0x100c440d8 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x36e;  /* 0x100c440e0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb50) = 0x101d55250;  /* 0x100c440ec */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb40) = 0x101d55260;  /* 0x100c440f8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb30) = 0x101d55270;  /* 0x100c44104 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb20) = 0x101d55280;  /* 0x100c44110 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb10) = 0x101d51230;  /* 0x100c44114 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = 0x374;  /* 0x100c4411c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb00) = 0x101d55290;  /* 0x100c44128 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xaf0) = 0x101d552a0;  /* 0x100c44134 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xae0) = 0x101d51230;  /* 0x100c44138 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x377;  /* 0x100c44140 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0) = 0x101d552b0;  /* 0x100c4414c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xac0) = 0x101d51230;  /* 0x100c44150 */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = 0x379;  /* 0x100c44158 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xab0) = 0x101d552c0;  /* 0x100c44164 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xaa0) = 0x101d552d0;  /* 0x100c44170 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa90) = 0x101d51230;  /* 0x100c44174 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x3f6;  /* 0x100c44178 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa80) = 0x101d552e0;  /* 0x100c44184 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa70) = 0x101d552f0;  /* 0x100c44190 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa60) = 0x101d51230;  /* 0x100c44194 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x37f;  /* 0x100c4419c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa50) = 0x101d55300;  /* 0x100c441a8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa40) = 0x101d55310;  /* 0x100c441b4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa30) = 0x101d55320;  /* 0x100c441c0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa20) = 0x101d55330;  /* 0x100c441cc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa10) = 0x101d51230;  /* 0x100c441d0 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x385;  /* 0x100c441d8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa00) = 0x101d55340;  /* 0x100c441e4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9f0) = 0x101d55350;  /* 0x100c441f0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9e0) = 0x101d55360;  /* 0x100c441fc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9d0) = 0x101d55370;  /* 0x100c44208 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9c0) = 0x101d55380;  /* 0x100c44214 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9b0) = 0x101d55390;  /* 0x100c44220 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9a0) = 0x101d51230;  /* 0x100c44224 */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x38e;  /* 0x100c4422c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x990) = 0x101d51230;  /* 0x100c44230 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x38f;  /* 0x100c44238 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x980) = 0x101d553a0;  /* 0x100c44244 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x970) = 0x101d51230;  /* 0x100c44248 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x391;  /* 0x100c44250 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x960) = 0x101d553b0;  /* 0x100c4425c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x950) = 0x101d553c0;  /* 0x100c44268 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x940) = 0x101d51230;  /* 0x100c4426c */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = 0x3f3;  /* 0x100c44274 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x930) = 0x101d51230;  /* 0x100c44278 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x395;  /* 0x100c44280 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x920) = 0x101d51230;  /* 0x100c44284 */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x3f0;  /* 0x100c4428c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x910) = 0x101d553d0;  /* 0x100c44298 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x900) = 0x101d553e0;  /* 0x100c442a4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8f0) = 0x101d51230;  /* 0x100c442a8 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x39a;  /* 0x100c442b0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8e0) = 0x101d553f0;  /* 0x100c442bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8d0) = 0x101d55400;  /* 0x100c442c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8c0) = 0x101d51230;  /* 0x100c442cc */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x39d;  /* 0x100c442d4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8b0) = 0x101d55410;  /* 0x100c442e0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8a0) = 0x101d55420;  /* 0x100c442ec */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x890) = 0x101d55430;  /* 0x100c442f8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x880) = 0x101d51230;  /* 0x100c442fc */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x3a1;  /* 0x100c44304 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x870) = 0x101d55440;  /* 0x100c44310 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x860) = 0x101d55450;  /* 0x100c4431c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x850) = 0x101d51230;  /* 0x100c44320 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x3ed;  /* 0x100c44328 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x840) = 0x101d51230;  /* 0x100c4432c */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x3a5;  /* 0x100c44334 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x830) = 0x101d55460;  /* 0x100c44340 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x820) = 0x101d55470;  /* 0x100c4434c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x810) = 0x101d51230;  /* 0x100c44350 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x3a8;  /* 0x100c44358 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x800) = 0x101d55480;  /* 0x100c44364 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7f0) = 0x101d55490;  /* 0x100c44370 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7e0) = 0x101d51230;  /* 0x100c44374 */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x3ac;  /* 0x100c4437c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7d0) = 0x101d51230;  /* 0x100c44380 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x3ad;  /* 0x100c44388 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7c0) = 0x101d554a0;  /* 0x100c44394 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7b0) = 0x101d554b0;  /* 0x100c443a0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7a0) = 0x101d554c0;  /* 0x100c443ac */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x790) = 0x101d554d0;  /* 0x100c443b8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x780) = 0x101d51230;  /* 0x100c443bc */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x3b3;  /* 0x100c443c4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x770) = 0x101d554e0;  /* 0x100c443d0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x760) = 0x101d554f0;  /* 0x100c443dc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x750) = 0x101d51230;  /* 0x100c443e0 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x3b6;  /* 0x100c443e8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x740) = 0x101d55500;  /* 0x100c443f4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x730) = 0x101d55510;  /* 0x100c44400 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x720) = 0x101d51230;  /* 0x100c44404 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x3ba;  /* 0x100c4440c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x710) = 0x101d51230;  /* 0x100c44410 */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = 0x3bb;  /* 0x100c44418 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x700) = 0x101d55520;  /* 0x100c44424 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6f0) = 0x101d55530;  /* 0x100c44430 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6e0) = 0x101d51230;  /* 0x100c44434 */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x3bf;  /* 0x100c4443c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6d0) = 0x101d55540;  /* 0x100c44448 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6c0) = 0x101d55550;  /* 0x100c44454 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6b0) = 0x101d51230;  /* 0x100c44458 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x3c2;  /* 0x100c44460 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6a0) = 0x101d51230;  /* 0x100c44464 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x3c3;  /* 0x100c4446c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x690) = 0x101d55560;  /* 0x100c44478 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x680) = 0x101d55570;  /* 0x100c44484 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x670) = 0x101d51230;  /* 0x100c44488 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x3c6;  /* 0x100c44490 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x660) = 0x101d51230;  /* 0x100c44494 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0x3c7;  /* 0x100c4449c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x650) = 0x101d55580;  /* 0x100c444a8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x640) = 0x101d55590;  /* 0x100c444b4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x630) = 0x101d51230;  /* 0x100c444b8 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0x3ca;  /* 0x100c444c0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x620) = 0x101d555a0;  /* 0x100c444cc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x610) = 0x101d555b0;  /* 0x100c444d8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x600) = 0x101d51230;  /* 0x100c444dc */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x3cd;  /* 0x100c444e4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5f0) = 0x101d555c0;  /* 0x100c444f0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5e0) = 0x101d555d0;  /* 0x100c444fc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5d0) = 0x101d51230;  /* 0x100c44500 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x3d0;  /* 0x100c44508 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5c0) = 0x101d555e0;  /* 0x100c44514 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0) = 0x101d555f0;  /* 0x100c44520 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5a0) = 0x101d51230;  /* 0x100c44524 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x3d3;  /* 0x100c4452c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x590) = 0x101d51230;  /* 0x100c44530 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x3d4;  /* 0x100c44538 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x580) = 0x101d51230;  /* 0x100c4453c */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x3d5;  /* 0x100c44544 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x570) = 0x101d55600;  /* 0x100c44550 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x560) = 0x101d55610;  /* 0x100c4455c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x550) = 0x101d51230;  /* 0x100c44560 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x3d8;  /* 0x100c44568 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x540) = 0x101d51230;  /* 0x100c4456c */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x3d9;  /* 0x100c44574 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x530) = 0x101d51230;  /* 0x100c44578 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x3da;  /* 0x100c44580 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x520) = 0x101d55620;  /* 0x100c4458c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x510) = 0x101d55630;  /* 0x100c44598 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x500) = 0x101d51230;  /* 0x100c4459c */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x3dd;  /* 0x100c445a4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4f0) = 0x101d51230;  /* 0x100c445a8 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x3df;  /* 0x100c445b0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4e0) = 0x101d51230;  /* 0x100c445b4 */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0x3ec;  /* 0x100c445bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4d0) = 0x101d51230;  /* 0x100c445c0 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x3e1;  /* 0x100c445c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4c0) = 0x101d55640;  /* 0x100c445d4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4b0) = 0x101d55650;  /* 0x100c445e0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4a0) = 0x101d51230;  /* 0x100c445e4 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x3eb;  /* 0x100c445ec */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x490) = 0x101d51230;  /* 0x100c445f0 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x3e5;  /* 0x100c445f8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x480) = 0x101d55660;  /* 0x100c44604 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x470) = 0x101d55670;  /* 0x100c44610 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x460) = 0x101d51230;  /* 0x100c44614 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x3e8;  /* 0x100c4461c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x450) = 0x101d55680;  /* 0x100c44628 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x440) = 0x101d55690;  /* 0x100c44634 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x430) = 0x101d51230;  /* 0x100c44638 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x3eb;  /* 0x100c4463c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x420) = 0x101d51230;  /* 0x100c44640 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x3ec;  /* 0x100c44644 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x410) = 0x101d51230;  /* 0x100c44648 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x3ed;  /* 0x100c4464c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x400) = 0x101d556a0;  /* 0x100c44658 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3f0) = 0x101d556b0;  /* 0x100c44664 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3e0) = 0x101d51230;  /* 0x100c44668 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x3f0;  /* 0x100c44674 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3d0) = 0x101d556c0;  /* 0x100c44678 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3c0) = 0x101d556d0;  /* 0x100c44684 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3b0) = 0x101d51230;  /* 0x100c44688 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x3f3;  /* 0x100c4468c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3a0) = 0x101d556e0;  /* 0x100c44698 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x390) = 0x101d556f0;  /* 0x100c446a4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x380) = 0x101d51230;  /* 0x100c446a8 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x3f6;  /* 0x100c446ac */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x370) = 0x101d51230;  /* 0x100c446b0 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x3f7;  /* 0x100c446b4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x360) = 0x101d51230;  /* 0x100c446b8 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x3f8;  /* 0x100c446bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x350) = 0x101d55700;  /* 0x100c446c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x340) = 0x101d55710;  /* 0x100c446d4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x330) = 0x101d51230;  /* 0x100c446d8 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x3fb;  /* 0x100c446dc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x320) = 0x101d55720;  /* 0x100c446e8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x310) = 0x101d55730;  /* 0x100c446f4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x300) = 0x101d51230;  /* 0x100c446f8 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x32a;  /* 0x100c44700 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x2f0) = 0x101d51230;  /* 0x100c44704 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x32e;  /* 0x100c4470c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x2e0) = 0x101d51230;  /* 0x100c44710 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x332;  /* 0x100c44718 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x2d0) = 0x101d51230;  /* 0x100c4471c */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x336;  /* 0x100c44724 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x2c0) = 0x101d51230;  /* 0x100c44728 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x339;  /* 0x100c44730 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x2b0) = 0x101d51230;  /* 0x100c44734 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x33c;  /* 0x100c4473c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x2a0) = 0x101d51230;  /* 0x100c44740 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x33f;  /* 0x100c44748 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x290) = 0x101d51230;  /* 0x100c4474c */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x344;  /* 0x100c44754 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x280) = 0x101d51230;  /* 0x100c44758 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x347;  /* 0x100c44760 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x270) = 0x101d51230;  /* 0x100c44764 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x34a;  /* 0x100c4476c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x260) = 0x101d51230;  /* 0x100c44770 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x34d;  /* 0x100c44778 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x250) = 0x101d51230;  /* 0x100c4477c */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x350;  /* 0x100c44784 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x240) = 0x101d51230;  /* 0x100c44788 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x355;  /* 0x100c44790 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x230) = 0x101d51230;  /* 0x100c44794 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x358;  /* 0x100c4479c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x220) = 0x101d51230;  /* 0x100c447a0 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x35c;  /* 0x100c447a8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x210) = 0x101d51230;  /* 0x100c447ac */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x362;  /* 0x100c447b4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x200) = 0x101d51230;  /* 0x100c447b8 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x366;  /* 0x100c447c0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1f0) = 0x101d51230;  /* 0x100c447c4 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x369;  /* 0x100c447cc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1e0) = 0x101d51230;  /* 0x100c447d0 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x36c;  /* 0x100c447d8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1d0) = 0x101d51230;  /* 0x100c447dc */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x36f;  /* 0x100c447e4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1c0) = 0x101d51230;  /* 0x100c447e8 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x372;  /* 0x100c447f0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1b0) = 0x101d51230;  /* 0x100c447f4 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x375;  /* 0x100c447fc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1a0) = 0x101d51230;  /* 0x100c44800 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x37a;  /* 0x100c44808 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x190) = 0x101d51230;  /* 0x100c4480c */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x37d;  /* 0x100c44814 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x180) = 0x101d51230;  /* 0x100c44818 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x380;  /* 0x100c44820 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x170) = 0x101d51230;  /* 0x100c44824 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x383;  /* 0x100c4482c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x160) = 0x101d51230;  /* 0x100c44830 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x386;  /* 0x100c44838 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x150) = 0x101d51230;  /* 0x100c4483c */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x389;  /* 0x100c44844 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x140) = 0x101d51230;  /* 0x100c44848 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x38c;  /* 0x100c44850 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x130) = 0x101d51230;  /* 0x100c44854 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x392;  /* 0x100c4485c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x120) = 0x101d51230;  /* 0x100c44860 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x397;  /* 0x100c44868 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x110) = 0x101d51230;  /* 0x100c4486c */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x39b;  /* 0x100c44874 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x100) = 0x101d51230;  /* 0x100c44878 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x39e;  /* 0x100c44880 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf0) = 0x101d51230;  /* 0x100c44884 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x3a2;  /* 0x100c4488c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe0) = 0x101d51230;  /* 0x100c44890 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x3a6;  /* 0x100c44898 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd0) = 0x101d51230;  /* 0x100c4489c */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x3aa;  /* 0x100c448a4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc0) = 0x101d51230;  /* 0x100c448a8 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x3ae;  /* 0x100c448b0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb0) = 0x101d51230;  /* 0x100c448b4 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x3b1;  /* 0x100c448bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa0) = 0x101d51230;  /* 0x100c448c0 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x3b4;  /* 0x100c448c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x90) = 0x101d51230;  /* 0x100c448cc */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x3b7;  /* 0x100c448d4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x80) = 0x101d51230;  /* 0x100c448d8 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x3bc;  /* 0x100c448e0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x70) = 0x101d51230;  /* 0x100c448e4 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x3c0;  /* 0x100c448ec */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x60) = 0x101d51230;  /* 0x100c448f0 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x3c4;  /* 0x100c448f8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x50) = 0x101d51230;  /* 0x100c448fc */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x3c8;  /* 0x100c44904 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x40) = 0x101d51230;  /* 0x100c44908 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x3cb;  /* 0x100c44910 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x30) = 0x101d51230;  /* 0x100c44914 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x3ce;  /* 0x100c4491c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x20) = 0x101d51230;  /* 0x100c44920 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x3d1;  /* 0x100c44928 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10) = 0x101d51230;  /* 0x100c4492c */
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
    if ((t1 < 0x4958694c)) {
        goto L_100c449bc;  /* 0x100c449a8 */
    }
    t2 = (uint64_t)_objc_retain(a0);  /* 0x100c449b0 */
    _objc_retain(a1);  /* 0x100c449b8 */
L_100c449bc:;
    t3 = (uint64_t)_objc_retain(a0);  /* 0x100c44a08 */
    _objc_retain(a1);  /* 0x100c44a10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf30)) + (0x1)));  /* runtime-computed target */  /* 0x100c44a24 */
    return 0;  /* 0x100c44a24 */
L_100c44a28:;
    /* decoy store removed: slot never read */
L_100c44aa0:;
    /* 0x100c44ab0: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xef0)) + (0x1)));  /* runtime-computed target */  /* 0x100c44af4 */
    return 0;  /* 0x100c44af4 */
L_100c44af8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xee0)) + ((a2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c44b10 */
    return 0;  /* 0x100c44b10 */
L_100c44b14:;
    *(uint64_t *)(a2) = 0;  /* 0x100c44b18 */
    _objc_release(*(uint64_t *)(a2));  /* 0x100c44b1c */
    *(uint64_t *)(a2) = 0;  /* 0x100c44b28 */
    _objc_release(*(uint64_t *)(a2 + 0x8));  /* 0x100c44b2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xec0)) + (0x1)));  /* runtime-computed target */  /* 0x100c44ba0 */
    return 0;  /* 0x100c44ba0 */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x1;  /* 0x100c44bac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa80)) + 0x8));  /* runtime-computed target */  /* 0x100c44bbc */
    return 0;  /* 0x100c44bbc */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0;  /* 0x100c44bc8 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa70)));  /* runtime-computed target */  /* 0x100c44bd8 */
    return 0;  /* 0x100c44bd8 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = 0x0;  /* 0x100c44c54 */
    /* 0x100c44c88: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x0;  /* 0x100c44cb4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa40)) + (0x0)));  /* runtime-computed target */  /* 0x100c44cc4 */
    return 0;  /* 0x100c44cc4 */
    _objc_alloc(0x4008000000000214, 0x101d55690, a2);  /* 0x100c44cc8 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x0;  /* 0x100c44d34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa30)) + (0x0)));  /* runtime-computed target */  /* 0x100c44d44 */
    return 0;  /* 0x100c44d44 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x1;  /* 0x100c44d84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa20)) + (0x1)));  /* runtime-computed target */  /* 0x100c44d94 */
    return 0;  /* 0x100c44d94 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x0;  /* 0x100c44e1c */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x1;  /* 0x100c44e6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9f0)) + (0x1)));  /* runtime-computed target */  /* 0x100c44e7c */
    return 0;  /* 0x100c44e7c */
    t4 = ax_msg(0, "initWithData:encoding:", 2, *(uint64_t *)((sp - 0x1) + 0x30), 0x4);  /* 0x100c44e88 */
    *(uint64_t *)((sp - 0x1) + 0x20) = t4;  /* 0x100c44e8c */
    /* 0x100c44eb4: umull x8, w8, w9 */
    /* 0x100c44ed8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x1;  /* 0x100c44ef0 */
    /* 0x100c44f48: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x0;  /* 0x100c44f58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9d0)) + (0x0)));  /* runtime-computed target */  /* 0x100c44f68 */
    return 0;  /* 0x100c44f68 */
    t5 = sub_100c379a4(*(uint64_t *)((sp - 0x1) + 0x20), 0x750bb08b, 0x1, 0x4, a4, a5);  /* 0x100c44f78 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100c44f80 */
    *(uint64_t *)((sp - 0x1) + 0x28) = t6;  /* 0x100c44f84 */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x0;  /* 0x100c45000 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x0;  /* 0x100c45014 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c45024 */
    return 0;  /* 0x100c45024 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0);  /* 0x100c45034 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x980)) + (((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c45044 */
    return 0;  /* 0x100c45044 */
    /* 0x100c45078: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x1;  /* 0x100c4509c */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x0;  /* 0x100c450ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x900)) + (0x0)));  /* runtime-computed target */  /* 0x100c450fc */
    return 0;  /* 0x100c450fc */
    t7 = sub_100c3f920(0x750bb08b, 0x1, a1, 0x4, a4, a5);  /* 0x100c4510c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100c45114 */
    *(uint64_t *)((sp - 0x1) + 0x18) = t8;  /* 0x100c45118 */
    /* 0x100c4515c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0x1;  /* 0x100c45180 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8e0)) + (0x1)));  /* runtime-computed target */  /* 0x100c45190 */
    return 0;  /* 0x100c45190 */
    *(uint64_t *)((sp - 0x1) + 0x40) = t8;  /* 0x100c45198 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = 0x0;  /* 0x100c45208 */
    /* 0x100c4524c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x1;  /* 0x100c4525c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x860)) + (0x1)));  /* runtime-computed target */  /* 0x100c4526c */
    return 0;  /* 0x100c4526c */
    goto L_100c45354;  /* 0x100c45270 */
L_100c45274:;
    *(uint64_t *)((sp - 0x1) + 0x40) = t8;  /* 0x100c45278 */
    goto L_100c45450;  /* 0x100c4527c */
L_100c45280:;
    *(uint64_t *)((sp - 0x1) + 0x40) = t8;  /* 0x100c45284 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x0;  /* 0x100c452d8 */
    /* 0x100c45328: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0x0;  /* 0x100c45340 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x950)) + (0x0)));  /* runtime-computed target */  /* 0x100c45350 */
    return 0;  /* 0x100c45350 */
L_100c45354:;
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x0;  /* 0x100c453bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x400)) + (0x0)));  /* runtime-computed target */  /* 0x100c453cc */
    return 0;  /* 0x100c453cc */
L_100c453d0:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x100c453d4 */
L_100c453d8:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x100c45438 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x1;  /* 0x100c4543c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3f0)) + (0x1)));  /* runtime-computed target */  /* 0x100c4544c */
    return 0;  /* 0x100c4544c */
L_100c45450:;
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x1;  /* 0x100c454ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3d0)) + (0x1)));  /* runtime-computed target */  /* 0x100c454bc */
    return 0;  /* 0x100c454bc */
L_100c454c0:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x100c454c4 */
L_100c454c8:;
    /* 0x100c454e4: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x100c45528 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x0;  /* 0x100c4552c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3c0)) + (0x0)));  /* runtime-computed target */  /* 0x100c4553c */
    return 0;  /* 0x100c4553c */
L_100c45540:;
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x1;  /* 0x100c455a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x3a0)) + (0x1)));  /* runtime-computed target */  /* 0x100c455b4 */
    return 0;  /* 0x100c455b4 */
L_100c455b8:;
    *(uint64_t *)((sp - 0x1) + 0xdcc) = (0 == 0x10 ? 1 : 0);  /* 0x100c455c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd00)) + ((0 == 0x10 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c455d0 */
    return 0;  /* 0x100c455d0 */
L_100c455d4:;
    t9 = objc_msgSend(x28, 0xc9247da2);  /* 0x100c455dc */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0x1;  /* 0x100c45654 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcf0)) + (0x1)));  /* runtime-computed target */  /* 0x100c4566c */
    return 0;  /* 0x100c4566c */
L_100c45670:;
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1;  /* 0x100c456a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xce0)) + (0x1)));  /* runtime-computed target */  /* 0x100c456b4 */
    return 0;  /* 0x100c456b4 */
L_100c456b8:;
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1;  /* 0x100c456ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xce0)) + (0x1)));  /* runtime-computed target */  /* 0x100c456fc */
    return 0;  /* 0x100c456fc */
L_100c45700:;
    /* 0x100c4574c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x1;  /* 0x100c45764 */
L_100c45778:;
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x0;  /* 0x100c45794 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcb0)) + (0x0)));  /* runtime-computed target */  /* 0x100c457a4 */
    return 0;  /* 0x100c457a4 */
L_100c457a8:;
    *(uint64_t *)((sp - 0x1) + 0xd6c) = (t9 == 0x20 ? 1 : 0);  /* 0x100c457b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xca0)) + ((t9 == 0x20 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c457c0 */
    return 0;  /* 0x100c457c0 */
L_100c457c4:;
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x1;  /* 0x100c45834 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbb0)) + (0x1)));  /* runtime-computed target */  /* 0x100c45844 */
    return 0;  /* 0x100c45844 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = ((*(uint64_t *)((sp - 0x1) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c45854 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x890)) + (((*(uint64_t *)((sp - 0x1) + 0x18)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c45864 */
    return 0;  /* 0x100c45864 */
    t10 = (uint64_t)_objc_retain(*(uint64_t *)((sp - 0x1) + 0x18));  /* 0x100c45870 */
    *(uint64_t *)((sp - 0x1) + 0x38) = *(uint64_t *)(a2);  /* 0x100c45878 */
    *(uint64_t *)(a2) = t10;  /* 0x100c4587c */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0;  /* 0x100c45888 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x830)));  /* runtime-computed target */  /* 0x100c4589c */
    return 0;  /* 0x100c4589c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x100c458a4 */
    _objc_storeStrong(*(uint64_t *)((sp - 0x1) + 0x40), x28);  /* 0x100c458b0 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x100c45904 */
    _objc_storeStrong(*(uint64_t *)((sp - 0x1) + 0x40), x28);  /* 0x100c45910 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x0;  /* 0x100c45914 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x820)) + (0x0)));  /* runtime-computed target */  /* 0x100c45924 */
    return 0;  /* 0x100c45924 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x4008000000000214;  /* 0x100c45930 */
    t11 = sub_100c3f680(0x1018e5778, 0x81, a1, 0x4, a4, a5);  /* 0x100c45948 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100c45950 */
    /* 0x100c45974: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x0;  /* 0x100c459a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x800)) + (0x0)));  /* runtime-computed target */  /* 0x100c459bc */
    return 0;  /* 0x100c459bc */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = 0x0;  /* 0x100c45a0c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7f0)) + (0x0)));  /* runtime-computed target */  /* 0x100c45a1c */
    return 0;  /* 0x100c45a1c */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0;  /* 0x100c45a38 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x0;  /* 0x100c45a7c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c45a8c */
    return 0;  /* 0x100c45a8c */
    t13 = ax_msg(0x400800000000021e, "date", 1, a1);  /* 0x100c45a90 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x100c45a98 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0x1;  /* 0x100c45af8 */
    /* 0x100c45b40: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x1;  /* 0x100c45b50 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x790)) + (0x1)));  /* runtime-computed target */  /* 0x100c45b60 */
    return 0;  /* 0x100c45b60 */
    /* 0x100c45b98: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x1;  /* 0x100c45bec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x770)) + (0x1)));  /* runtime-computed target */  /* 0x100c45bfc */
    return 0;  /* 0x100c45bfc */
    *(uint64_t *)((sp - 0x1) + 0x40) = t14;  /* 0x100c45c00 */
    /* 0x100c45c2c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x0;  /* 0x100c45c50 */
L_100c45c74:;
    /* 0x100c45c88: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x0;  /* 0x100c45ca8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c45cb8 */
    return 0;  /* 0x100c45cb8 */
    *(uint64_t *)((sp - 0x1) + 0x40) = t14;  /* 0x100c45cbc */
    goto L_100c4781c;  /* 0x100c45cc0 */
L_100c45cc4:;
    *(uint64_t *)((sp - 0x1) + 0xb9c) = ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100c45cd0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c45ce0 */
    return 0;  /* 0x100c45ce0 */
L_100c45ce4:;
    t15 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0)))) + 0xd68);  /* 0x100c45ce4 */
    t16 = (t15 & ~ (*(uint32_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0)) + 0xd6c))) - ((*(uint32_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0)) + 0xd6c)) & ~ t15);  /* 0x100c45cf4 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = ((((t16 * 0x24ed662d) & 0x374e2fd1) + 0x932b4122) < 0x79c81a9f ? 1 : 0);  /* 0x100c45d2c */
    t17 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd20)) + (((((t16 * 0x24ed662d) & 0x374e2fd1) + 0x932b4122) < 0x79c81a9f ? 1 : 0)));  /* 0x100c45d34 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100c45d3c */
    return 0;  /* 0x100c45d3c */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x1;  /* 0x100c45d8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb70)) + (0x1)));  /* runtime-computed target */  /* 0x100c45d9c */
    return 0;  /* 0x100c45d9c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x0;  /* 0x100c45df4 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x1;  /* 0x100c45e30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb40)) + (0x1)));  /* runtime-computed target */  /* 0x100c45e40 */
    return 0;  /* 0x100c45e40 */
    t18 = ax_msg(t14, "dataWithJSONObject:options:error:", 3, a0, 0x0, 0x0);  /* 0x100c45e50 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x100c45e58 */
    *(uint64_t *)((sp - 0x1) + 0x30) = t19;  /* 0x100c45e5c */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x0;  /* 0x100c45ed8 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0x1;  /* 0x100c45f14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb20)) + (0x1)));  /* runtime-computed target */  /* 0x100c45f24 */
    return 0;  /* 0x100c45f24 */
    /* 0x100c45f58: umull x8, w8, w9 */
    t20 = ((((0x7cb2e7c6 & ~ (0x28ff4267 / 0x22abd62c)) | ((0x28ff4267 / 0x22abd62c) & ~ 0x7cb2e7c6) >> 0x3e) + 0x9b7e2b73) > 0xc2fa8d24 ? 1 : 0);  /* 0x100c45f78 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = t20;  /* 0x100c45f7c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb00)) + (t20)));  /* runtime-computed target */  /* 0x100c45f8c */
    return 0;  /* 0x100c45f8c */
    /* 0x100c45fb8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = 0x0;  /* 0x100c45fdc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xaf0)) + (0x0)));  /* runtime-computed target */  /* 0x100c45fec */
    return 0;  /* 0x100c45fec */
    *(uint64_t *)((sp - 0x1) + 0x40) = t19;  /* 0x100c45ff4 */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x0;  /* 0x100c46058 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x1;  /* 0x100c460ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xaa0)) + (0x1)));  /* runtime-computed target */  /* 0x100c460bc */
    return 0;  /* 0x100c460bc */
    _objc_release(t12);  /* 0x100c460c4 */
    t21 = ((0x541f3f3e & ~ (0x21204491 | t12) * (0x21204491 & t12) + (0x21204491 | ~ t12) * (0x21204491 & ~ t12)) | 0x0) & ~ ((0x541f3f3e & ~ (0x21204491 | t12) * (0x21204491 & t12) + (0x21204491 | ~ t12) * (0x21204491 & ~ t12)) & 0x0);  /* 0x100c4610c */
    _objc_release(t12);  /* 0x100c46124 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = (t21 > 0x6219e25a ? 1 : 0);  /* 0x100c46128 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x680)) + ((t21 > 0x6219e25a ? 1 : 0))));  /* runtime-computed target */  /* 0x100c46138 */
    return 0;  /* 0x100c46138 */
    /* 0x100c46168: umull x8, w8, w9 */
    /* 0x100c46184: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x1;  /* 0x100c4619c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x650)) + (0x1)));  /* runtime-computed target */  /* 0x100c461b0 */
    return 0;  /* 0x100c461b0 */
    _objc_release(t12);  /* 0x100c461b8 */
    _objc_release(t12);  /* 0x100c46228 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x0;  /* 0x100c4622c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x640)) + (0x0)));  /* runtime-computed target */  /* 0x100c4623c */
    return 0;  /* 0x100c4623c */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = 0x0;  /* 0x100c462bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x620)) + (0x0)));  /* runtime-computed target */  /* 0x100c462d0 */
    return 0;  /* 0x100c462d0 */
    _objc_release(t12);  /* 0x100c462d8 */
    /* 0x100c46304: umull x8, w8, w9 */
    _objc_release(t12);  /* 0x100c46328 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x1;  /* 0x100c4632c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x610)) + (0x1)));  /* runtime-computed target */  /* 0x100c4633c */
    return 0;  /* 0x100c4633c */
    /* 0x100c46378: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x0;  /* 0x100c4639c */
    /* 0x100c463d0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x0;  /* 0x100c463ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5e0)) + (0x0)));  /* runtime-computed target */  /* 0x100c463fc */
    return 0;  /* 0x100c463fc */
    /* 0x100c4642c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = ((((0x69428d58 / 0xb771c63c) >> 0x3f) | 0xaabdcb4c) < 0x766bbfa2 ? 1 : 0);  /* 0x100c46450 */
    t22 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5c0)) + (((((0x69428d58 / 0xb771c63c) >> 0x3f) | 0xaabdcb4c) < 0x766bbfa2 ? 1 : 0)));  /* 0x100c46458 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100c46464 */
    return 0;  /* 0x100c46464 */
    _objc_release(t12);  /* 0x100c4646c */
    /* 0x100c464ac: umull x8, w8, w9 */
    _objc_release(t12);  /* 0x100c464c8 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x1;  /* 0x100c464cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0)) + (0x1)));  /* runtime-computed target */  /* 0x100c464dc */
    return 0;  /* 0x100c464dc */
L_100c464e0:;
    t23 = sub_100c3db8c(0, ax_selector("dataWithJSONObject:options:error:"), a0, 0x0, 0x0, a5);  /* 0x100c464e4 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x100c464ec */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1;  /* 0x100c46554 */
L_100c46578:;
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x0;  /* 0x100c465ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdc0)) + (0x0)));  /* runtime-computed target */  /* 0x100c465bc */
    return 0;  /* 0x100c465bc */
L_100c465c0:;
    t25 = objc_msgSend(0x750bb08b, 0x590427e9);  /* 0x100c465c8 */
    /* 0x100c465f0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x0;  /* 0x100c46614 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdb0)) + (0x0)));  /* runtime-computed target */  /* 0x100c46624 */
    return 0;  /* 0x100c46624 */
L_100c46628:;
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0x1;  /* 0x100c4667c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xda0)) + (0x1)));  /* runtime-computed target */  /* 0x100c4668c */
    return 0;  /* 0x100c4668c */
L_100c46690:;
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x0;  /* 0x100c466d4 */
L_100c466fc:;
    /* 0x100c46710: umull x15, w14, w10 */
    /* 0x100c46728: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x1;  /* 0x100c46738 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd70)) + (0x1)));  /* runtime-computed target */  /* 0x100c46748 */
    return 0;  /* 0x100c46748 */
L_100c4674c:;
    *(uint64_t *)((sp - 0x1) + 0xe2c) = (t25 == 0x20 ? 1 : 0);  /* 0x100c46754 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd60)) + ((t25 == 0x20 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c46764 */
    return 0;  /* 0x100c46764 */
L_100c46768:;
    _objc_release(t24);  /* 0x100c4676c */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x1;  /* 0x100c4680c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x570)) + (0x1)));  /* runtime-computed target */  /* 0x100c4681c */
    return 0;  /* 0x100c4681c */
    _objc_release(0x1);  /* 0x100c46824 */
    _objc_release(0x750bb08b);  /* 0x100c4682c */
    t26 = ((((0x194cb414 / 0xca2825a3) & ~ 0xf654a9e2) << 0x1) - ((0x194cb414 / 0xca2825a3) ^ 0xf654a9e2) & 0xec320495) + ((((0x194cb414 / 0xca2825a3) & ~ 0xf654a9e2) << 0x1) - ((0x194cb414 / 0xca2825a3) ^ 0xf654a9e2) | 0xec320495);  /* 0x100c4685c */
    t27 = ((t26 | 0x47427442) * (t26 & 0x47427442) + (t26 | ~ 0x47427442) * (t26 & ~ 0x47427442) < 0x66b7a08d ? 1 : 0);  /* 0x100c46888 */
    _objc_release(0x1);  /* 0x100c46890 */
    _objc_release(0x750bb08b);  /* 0x100c46898 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = t27;  /* 0x100c4689c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x560)) + (t27)));  /* runtime-computed target */  /* 0x100c468ac */
    return 0;  /* 0x100c468ac */
L_100c468b0:;
    _objc_release(a1);  /* 0x100c468b4 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x1;  /* 0x100c46928 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x520)) + (0x1)));  /* runtime-computed target */  /* 0x100c46938 */
    return 0;  /* 0x100c46938 */
    _objc_release(a0);  /* 0x100c46940 */
L_100c46944:;
    _objc_release(a0);  /* 0x100c46948 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0;  /* 0x100c4694c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x510)));  /* runtime-computed target */  /* 0x100c4695c */
    return 0;  /* 0x100c4695c */
L_100c46960:;
    return (uint64_t)0;  /* 0x100c46980 */
L_100c46984:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe1c) = 0x0;  /* 0x100c469e4 */
L_100c46a08:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe0c) = 0x1;  /* 0x100c46a2c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd40)) + (0x1)));  /* runtime-computed target */  /* 0x100c46a3c */
    return 0;  /* 0x100c46a3c */
L_100c46a40:;
    t28 = objc_msgSend(0x1, 0xec320495);  /* 0x100c46a48 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdfc) = 0;  /* 0x100c46a4c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd30)));  /* runtime-computed target */  /* 0x100c46a64 */
    return 0;  /* 0x100c46a64 */
L_100c46a68:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdec) = 0x0;  /* 0x100c46ab0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd20)) + (0x0)));  /* runtime-computed target */  /* 0x100c46ac0 */
    return 0;  /* 0x100c46ac0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40) = t28;  /* 0x100c46ac4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcec) = 0x1;  /* 0x100c46b20 */
    /* 0x100c46b58: umull x14, w14, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcdc) = 0x0;  /* 0x100c46b6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc10)) + (0x0)));  /* runtime-computed target */  /* 0x100c46b7c */
    return 0;  /* 0x100c46b7c */
    goto L_100c46c04;  /* 0x100c46b80 */
L_100c46b84:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40) = t28;  /* 0x100c46b88 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcac) = 0x0;  /* 0x100c46be0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc9c) = 0x1;  /* 0x100c46be8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbd0)) + 0x8));  /* runtime-computed target */  /* 0x100c46bf8 */
    return 0;  /* 0x100c46bf8 */
L_100c46bfc:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x100c46c00 */
L_100c46c04:;
    _objc_release(0x1);  /* 0x100c46c08 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x41c) = 0x1;  /* 0x100c46c48 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x350)) + (0x1)));  /* runtime-computed target */  /* 0x100c46c58 */
    return 0;  /* 0x100c46c58 */
L_100c46c5c:;
    __Unwind_Resume(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x40), 0xec320495, a0);  /* 0x100c46c60 */
L_100c46c64:;
    t29 = (((0x9bfa8a6f / 0x70b4eb49) + 0x2d477a15) | 0x827e8c10) * (((0x9bfa8a6f / 0x70b4eb49) + 0x2d477a15) & 0x827e8c10) + (((0x9bfa8a6f / 0x70b4eb49) + 0x2d477a15) & ~ 0x827e8c10) * (0x827e8c10 & ~ ((0x9bfa8a6f / 0x70b4eb49) + 0x2d477a15));  /* 0x100c46ca8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x3ec) = (t29 > 0xa6bde2ec ? 1 : 0);  /* 0x100c46cbc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x320)) + ((t29 > 0xa6bde2ec ? 1 : 0))));  /* runtime-computed target */  /* 0x100c46ccc */
    return 0;  /* 0x100c46ccc */
L_100c46cd0:;
    *(uint64_t *)(0xf654a9e2 + 0x10) = 0;  /* 0x100c46cd0 */
    _objc_release(0x9b771d23);  /* 0x100c46cd8 */
    *(uint64_t *)(0xf654a9e2 + 0x18) = 0;  /* 0x100c46ce0 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x18));  /* 0x100c46ce4 */
    *(uint64_t *)(0xf654a9e2 + 0x20) = 0;  /* 0x100c46cec */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x20));  /* 0x100c46cf0 */
L_100c46cf4:;
    *(uint64_t *)(0xf654a9e2 + 0x10) = 0;  /* 0x100c46d30 */
    _objc_release(0x9b771d23);  /* 0x100c46d38 */
    *(uint64_t *)(0xf654a9e2 + 0x18) = 0;  /* 0x100c46d40 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x18));  /* 0x100c46d44 */
    *(uint64_t *)(0xf654a9e2) = 0;  /* 0x100c46d50 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x20));  /* 0x100c46d54 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xeb0)) + (((((0x12a836b4 / 0xda92c86d) + 0xbc6feb39) & 0x51c7cc4e) == 0x645708b4 ? 1 : 0)));  /* 0x100c46d60 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100c46d68 */
    return 0;  /* 0x100c46d68 */
L_100c46d6c:;
    *(uint64_t *)(0xf654a9e2) = 0;  /* 0x100c46d74 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x28));  /* 0x100c46d78 */
    t31 = sub_100c3c184(0, 0xec320495, a0, 0x0, 0x0, a5);  /* 0x100c46d7c */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x100c46d84 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf5c) = 0x1;  /* 0x100c46dfc */
L_100c46e20:;
    /* 0x100c46e4c: umull x15, w15, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf4c) = 0x1;  /* 0x100c46e5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe80)) + (0x1)));  /* runtime-computed target */  /* 0x100c46e6c */
    return 0;  /* 0x100c46e6c */
L_100c46e70:;
    /* 0x100c46eac: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf2c) = 0x0;  /* 0x100c46ee4 */
L_100c46f0c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf1c) = 0x1;  /* 0x100c46f30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe50)) + (0x1)));  /* runtime-computed target */  /* 0x100c46f40 */
    return 0;  /* 0x100c46f40 */
L_100c46f44:;
    t33 = sub_100c3cd70(0x44210082, 0xec320495, a0, 0x0, 0x0, a5);  /* 0x100c46f44 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x100c46f4c */
    /* 0x100c46f80: umull x11, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf0c) = 0x0;  /* 0x100c46fb8 */
L_100c46fd4:;
    t35 = ((0xf9178f26 / 0xd911970e) & 0x3ad28efa) + (0xcbc30eb5 & ~ (((0xf9178f26 / 0xd911970e) & 0x3ad28efa) ^ 0xcbc30eb5) - 0xcbc30eb5);  /* 0x100c46ff0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xefc) = (((t35 & ~ 0x1a9ca64) << 0x1) - (t35 ^ 0x1a9ca64) != 0x75d0d92b ? 1 : 0);  /* 0x100c4700c */
    t36 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe30)) + ((((t35 & ~ 0x1a9ca64) << 0x1) - (t35 ^ 0x1a9ca64) != 0x75d0d92b ? 1 : 0)));  /* 0x100c47014 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100c4701c */
    return 0;  /* 0x100c4701c */
L_100c47020:;
    /* 0x100c47054: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xedc) = (((((0x7a9321c9 / 0xf5189200) >> 0x3d) ^ 0x968f1e36) + 0x9f687c9b) > 0x620a3f24 ? 1 : 0);  /* 0x100c47084 */
L_100c47098:;
    /* 0x100c470c8: eon w14, w14, w8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xecc) = 0x1;  /* 0x100c470e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe00)) + (0x1)));  /* runtime-computed target */  /* 0x100c470f0 */
    return 0;  /* 0x100c470f0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40) = t34;  /* 0x100c470f4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x41c) = 0x1;  /* 0x100c47134 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x350)) + (0x1)));  /* runtime-computed target */  /* 0x100c47144 */
    return 0;  /* 0x100c47144 */
L_100c47148:;
    _objc_release(t32);  /* 0x100c4714c */
L_100c47150:;
    _objc_release(t32);  /* 0x100c4719c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40c) = 0x0;  /* 0x100c471a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x340)) + (0x0)));  /* runtime-computed target */  /* 0x100c471b0 */
    return 0;  /* 0x100c471b0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40) = 0;  /* 0x100c471b4 */
    /* 0x100c471e0: umull x9, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd4c) = 0x0;  /* 0x100c47210 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd3c) = 0x0;  /* 0x100c47258 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc70)) + (0x0)));  /* runtime-computed target */  /* 0x100c47268 */
    return 0;  /* 0x100c47268 */
L_100c4726c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7cc) = ((((0x5d52a05f / 0xa9d55762) | 0xae971d64) & 0xefd71f77) > 0x22742fa ? 1 : 0);  /* 0x100c472d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7bc) = 0x1;  /* 0x100c4733c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6f0)) + (0x1)));  /* runtime-computed target */  /* 0x100c4734c */
    return 0;  /* 0x100c4734c */
    *(uint64_t *)((sp - 0x1) + 0x1) = 0x101d50000;  /* 0x100c47350 */
    ax_msg(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x40), "stringWithFormat:", 1, 0xf654a9e2);  /* 0x100c4735c */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100c47364 */
    *(uint64_t *)(0xf654a9e2 + 0x10) = t37;  /* 0x100c4736c */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x10));  /* 0x100c47374 */
    _objc_release(t24);  /* 0x100c4737c */
    _objc_release(0xf654a9e2);  /* 0x100c47384 */
    _objc_retain(t24);  /* 0x100c47390 */
    /* 0x100c473b4: umull x8, w8, w9 */
    t38 = ((((((((0x8be16852 / 0xd21e941f) >> 0x1) >> 0x37) + 0x935c258c) - 0x525af4bf) - 0x935c258c) + 0x1805945e) < 0xd4e02aae ? 1 : 0);  /* 0x100c473f8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x79c) = t38;  /* 0x100c473fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6d0)) + (t38)));  /* runtime-computed target */  /* 0x100c4740c */
    return 0;  /* 0x100c4740c */
    /* 0x100c47444: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x78c) = 0x0;  /* 0x100c47460 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6c0)) + (0x0)));  /* runtime-computed target */  /* 0x100c47470 */
    return 0;  /* 0x100c47470 */
    _objc_release(*(uint64_t *)(0xf654a9e2 + 0x18));  /* 0x100c47478 */
    _objc_storeStrong(0xf654a9e2, t32);  /* 0x100c47484 */
    _objc_storeStrong(0xec320495, 0x0);  /* 0x100c47490 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x75c) = 0x1;  /* 0x100c47500 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x690)) + (0x1)));  /* runtime-computed target */  /* 0x100c47514 */
    return 0;  /* 0x100c47514 */
L_100c47518:;
    _objc_release(a1);  /* 0x100c4751c */
    _objc_release(a0);  /* 0x100c47524 */
L_100c47528:;
    _objc_release(a1);  /* 0x100c47584 */
    _objc_release(a0);  /* 0x100c4758c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x3dc) = ((0xfdff3d8b | t32) * (0xfdff3d8b & t32) + (0xfdff3d8b | ~ t32) * (0xfdff3d8b & ~ t32) > 0x967d1f9e ? 1 : 0);  /* 0x100c47590 */
    t39 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x310)) + (((0xfdff3d8b | t32) * (0xfdff3d8b & t32) + (0xfdff3d8b | ~ t32) * (0xfdff3d8b & ~ t32) > 0x967d1f9e ? 1 : 0)));  /* 0x100c47598 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100c475a0 */
    return 0;  /* 0x100c475a0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x80c) = 0x1;  /* 0x100c4760c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7fc) = 0x0;  /* 0x100c47664 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x730)) + (0x0)));  /* runtime-computed target */  /* 0x100c47674 */
    return 0;  /* 0x100c47674 */
    ax_msg(t24, "timeIntervalSince1970", 1, 0xf654a9e2);  /* 0x100c4767c */
    /* 0x100c47680: fcvtzs x8, d0 */
    goto L_100c4726c;  /* 0x100c47684 */
L_100c47688:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40) = 0;  /* 0x100c47688 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x54c) = 0x1;  /* 0x100c476f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x480)) + (0x1)));  /* runtime-computed target */  /* 0x100c47708 */
    return 0;  /* 0x100c47708 */
L_100c4770c:;
    _objc_release(t24);  /* 0x100c47710 */
L_100c47714:;
    t40 = ((0xf0fbdab / 0x3522466c) + (0x8a1c6268 & ~ ((0xf0fbdab / 0x3522466c) ^ 0x8a1c6268) - 0x8a1c6268) & 0xcaa7feff) - 0x17ee3ba1;  /* 0x100c47744 */
    _objc_release(t24);  /* 0x100c4775c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x53c) = (t40 < 0x8137e62 ? 1 : 0);  /* 0x100c47760 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x470)) + ((t40 < 0x8137e62 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c47770 */
    return 0;  /* 0x100c47770 */
L_100c47774:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x51c) = 0x0;  /* 0x100c477cc */
L_100c477e8:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50c) = 0x0;  /* 0x100c47800 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x440)) + (0x0)));  /* runtime-computed target */  /* 0x100c47810 */
    return 0;  /* 0x100c47810 */
L_100c47814:;
    _objc_release(0xf654a9e2);  /* 0x100c47818 */
L_100c4781c:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x18));  /* 0x100c47820 */
    goto L_100c45354;  /* 0x100c47824 */
L_100c47828:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x82c) = 0x1;  /* 0x100c47870 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x760)) + (0x1)));  /* runtime-computed target */  /* 0x100c47880 */
    return 0;  /* 0x100c47880 */
    /* 0x100c478a4: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x99c) = 0x0;  /* 0x100c478e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x100c478f4 */
    return 0;  /* 0x100c478f4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x97c) = 0x1;  /* 0x100c47958 */
    /* 0x100c47998: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x96c) = 0x1;  /* 0x100c479a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8a0)) + (0x1)));  /* runtime-computed target */  /* 0x100c479b8 */
    return 0;  /* 0x100c479b8 */
    /* 0x100c47a08: umull x9, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc4c) = 0x0;  /* 0x100c47a38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb80)) + (0x0)));  /* runtime-computed target */  /* 0x100c47a48 */
    return 0;  /* 0x100c47a48 */
L_100c47a4c:;
    _objc_release(0xf654a9e2);  /* 0x100c47a50 */
L_100c47a54:;
    t41 = ((((t40 < 0x8137e62 ? 1 : 0) + 0x8a1c6268) + (((t40 < 0x8137e62 ? 1 : 0) - 0x281c35bb) - 0xf57cb1b7) - 0x17ee3ba1) != 0x9f8a8a80 ? 1 : 0);  /* 0x100c47a84 */
    _objc_release(0xf654a9e2);  /* 0x100c47a8c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x45c) = t41;  /* 0x100c47a90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x390)) + (t41)));  /* runtime-computed target */  /* 0x100c47aa0 */
    return 0;  /* 0x100c47aa0 */
    t42 = (0x9f8a8a80 | ~ (0x3184efa4 / 0x3c5437c3 + 0x312674e4)) + ((0x3184efa4 / 0x3c5437c3 + 0x312674e4) + 0x102240a0) - (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x390)) + (t41)));  /* 0x100c47ac8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc6c) = ((t42 - 0x102240a0) != 0x3c7419dd ? 1 : 0);  /* 0x100c47ae8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xba0)) + (((t42 - 0x102240a0) != 0x3c7419dd ? 1 : 0))));  /* runtime-computed target */  /* 0x100c47af8 */
    return 0;  /* 0x100c47af8 */
}

uint64_t sub_100c47afc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c47afc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100c39adc(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c47b28 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x100c47b30 */
    /* decoy store removed: slot never read */
    _objc_autoreleaseReturnValue(0);  /* 0x100c47b40 */
    return (uint64_t)0;  /* 0x100c47b50 */
}

uint64_t sub_100c47b54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c47b54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c47cc0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100c47d08: umull x15, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55750, 0x0));  /* table 101d55750, 64 entries */  /* 0x100c47d38 */
    return 0;  /* 0x100c47d38 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100c47f78;  /* 0x100c47d54 */
    /* 0x100c47d84: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xfcb312e8 / 0x9878662e) >> 0x3e) * 0x91edc682 + 0xfc815b56) < 0x3009ac82)) {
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
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d55780, 0x0));  /* table 101d55780, 64 entries */  /* 0x100c47e60 */
        return 0;  /* 0x100c47e60 */
        *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100c47e64 */
        _objc_release(*(uint64_t *)(a0 + 0x18));  /* 0x100c47e68 */
        *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c47e70 */
        _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100c47e74 */
        *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c47e7c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d55790, 0x1));  /* table 101d55790, 64 entries */  /* 0x100c47ee8 */
        return 0;  /* 0x100c47ee8 */
        return (uint64_t)0;  /* 0x100c47f00 */
        _objc_release(0x565d4ab4);  /* 0x100c47f08 */
        _objc_release(0x565d4ab4);  /* 0x100c47f60 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (0x1)));  /* runtime-computed target */  /* 0x100c47f74 */
        return 0;  /* 0x100c47f74 */
        t1 = ((((0xef8442be / 0x85ffa7c6) & ~ ((0xef8442be / 0x85ffa7c6) ^ 0xd6d45926) & 0x1dd87779) * 0x8e944e0c) > 0x9b67968a ? 1 : 0);  /* 0x100c47fc0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (0x0)));  /* runtime-computed target */  /* 0x100c48020 */
        return 0;  /* 0x100c48020 */
    }
    /* control continues at the address above */
L_100c47de8:;  /* target 0x100c47de8 was not a block leader */
    /* control continues at the address above */
L_100c47f78:;  /* target 0x100c47f78 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c48024(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c48024 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c48094: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d557d0, 0x0));  /* table 101d557d0, 64 entries */  /* 0x100c48680 */
    return 0;  /* 0x100c48680 */
L_100c48684:;
L_100c4868c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d557e0, 0x1));  /* table 101d557e0, 64 entries */  /* 0x100c486f8 */
    return 0;  /* 0x100c486f8 */
L_100c486fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee400c48718);  /* runtime-computed target */  /* 0x100c48714 */
    return 0;  /* 0x100c48714 */
L_100c48718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55800, 0x1));  /* table 101d55800, 64 entries */  /* 0x100c48750 */
    return 0;  /* 0x100c48750 */
L_100c48754:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55800, 0x1));  /* table 101d55800, 64 entries */  /* 0x100c48794 */
    return 0;  /* 0x100c48794 */
L_100c48798:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100c49890;  /* 0x100c487cc */
L_100c487d0:;
    /* decoy store removed: slot never read */
L_100c48848:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55830, 0x0));  /* table 101d55830, 64 entries */  /* 0x100c48890 */
    return 0;  /* 0x100c48890 */
L_100c48894:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x2)) {
        goto L_100c49890;  /* 0x100c488b0 */
    }
    /* decoy store removed: slot never read */
    /* 0x100c48940: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55850, 0x1));  /* table 101d55850, 64 entries */  /* 0x100c48968 */
    return 0;  /* 0x100c48968 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xffffffffffffff8f) + (a1 | 0xffffffffffffff8f) == 0x0)) goto L_100c48ac0;  /* 0x100c489b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55b70, 0x0));  /* table 101d55b70, 22 entries */  /* 0x100c48a28 */
    return 0;  /* 0x100c48a28 */
    *(uint8_t *)(x23) = 0;  /* 0x100c48a2c */
    t1 = ((0x7aa412cf / 0x3912288c) | 0x8c5bf77a) * ((0x7aa412cf / 0x3912288c) & 0x8c5bf77a) + ((0x7aa412cf / 0x3912288c) & ~ 0x8c5bf77a) * (0x8c5bf77a & ~ (0x7aa412cf / 0x3912288c));  /* 0x100c48a58 */
    /* decoy store removed: slot never read */
    if ((((t1 & 0xda299c6b) - 0x4a67b27b) < 0x83972cb7)) goto L_100c48a2c;  /* 0x100c48a94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 & 0xda299c6b) - 0x4a67b27b) == 0x83972cb7)) goto L_100c48ac0;  /* 0x100c48abc */
    goto L_100c489b8;  /* 0x100c48abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55ba0, 0x0));  /* table 101d55ba0, 16 entries */  /* 0x100c48b40 */
    return 0;  /* 0x100c48b40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee400c49d00);  /* runtime-computed target */  /* 0x100c48b64 */
    return 0;  /* 0x100c48b64 */
L_100c48b68:;
    /* 0x100c48b98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d558c0, 0x0));  /* table 101d558c0, 64 entries */  /* 0x100c48bf0 */
    return 0;  /* 0x100c48bf0 */
L_100c48bf4:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10) = q0;  /* 0x100c48bf8 */
    *(uint8_t *)(0x3f57f0a5) = 0x4d;  /* 0x100c48c00 */
    _CCHmac(0x2, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, 0x20);  /* 0x100c48c1c */
    _CCHmac(0x2, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20, 0x20);  /* 0x100c48c54 */
L_100c48c5c:;
    /* 0x100c48cb4: movi v1.16b, #9 */
    /* 0x100c48cbc: bif v0.16b, v5.16b, v1.16b */
    /* 0x100c48cc0: bsl v1.16b, v2.16b, v4.16b */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100c48cc8 */
    *(uint8_t *)(0x3f57f0a5) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100c48cd0 */
    t2 = (uint64_t)_CCHmac(*(uint32_t *)(((uint64_t)ax_frame) + 0x40), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, *(uint32_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100c48cec */
    _CCHmac(*(uint32_t *)(((uint64_t)ax_frame) + 0x40), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20, *(uint32_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100c48d10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d558d0, 0x1));  /* table 101d558d0, 64 entries */  /* 0x100c48d3c */
    return 0;  /* 0x100c48d3c */
L_100c48d40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d558e0, 0x0));  /* table 101d558e0, 64 entries */  /* 0x100c48df4 */
    return 0;  /* 0x100c48df4 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))))) goto L_100c48b44;  /* 0x100c48e14 */
    goto L_100c49bb4;  /* 0x100c48e14 */
L_100c48e18:;
    t3 = (0x54c20ae0 | ~ (ax_dispatch(0x101d55af0, (0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) ? 1 : 0)))) * 0x10d70000;  /* 0x100c48e40 */
    /* decoy store removed: slot never read */
    if (((t3 | 0x101d55af0) & ~ (t3 ^ 0x101d55af0) > 0xeaec0000)) {
        goto L_100c48e78;  /* 0x100c48e70 */
    }
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = 0;  /* 0x100c48e74 */
L_100c48e78:;
    /* 0x100c48e94: umull x11, w11, w12 */
    t4 = ((((0x5b765ffb >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) * 0x8f160000) & 0x5a810000) > 0x791b0000 ? 1 : 0);  /* 0x100c48ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d559c0, t4));  /* table 101d559c0, 64 entries */  /* 0x100c48edc */
    return 0;  /* 0x100c48edc */
L_100c48ee0:;
    /* decoy store removed: slot never read */
    if ((0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))))) goto L_100c496a4;  /* 0x100c48f08 */
    goto L_100c48e18;  /* 0x100c48f08 */
L_100c48f0c:;
    *(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) = 0;  /* 0x100c48f0c */
    goto L_100c48f7c;  /* 0x100c48f10 */
L_100c48f14:;
    /* 0x100c48f40: umull x15, w15, w17 */
    t5 = ((0xfffffffefe388eab >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) & ~ 0x1f0d0000) << (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))));  /* 0x100c48f50 */
    t6 = ((t5 - ((0xfffffffefe388eab >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) ^ 0x1f0d0000)) < 0x833d0000 ? 1 : 0);  /* 0x100c48f64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55900, t6));  /* table 101d55900, 64 entries */  /* 0x100c48f78 */
    return 0;  /* 0x100c48f78 */
L_100c48f7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55910, 0x0));  /* table 101d55910, 64 entries */  /* 0x100c48fd0 */
    return 0;  /* 0x100c48fd0 */
L_100c48fd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55920, 0x0));  /* table 101d55920, 64 entries */  /* 0x100c48ff4 */
    return 0;  /* 0x100c48ff4 */
L_100c48ff8:;
    /* 0x100c4901c: umull x13, w13, w14 */
    t7 = (0xafd766fd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) & ~ (ax_dispatch(0x101d559d0, (0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) ? 1 : 0)));  /* 0x100c49024 */
    t8 = (0xafd766fd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) ^ (ax_dispatch(0x101d559d0, (0x134ec0000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) ? 1 : 0)));  /* 0x100c49028 */
    t9 = ((((0xafd766fd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + t8) - t7) - 0x134ec0000) - 0x101d55af0;  /* 0x100c49038 */
    /* decoy store removed: slot never read */
    if (((t9 + 0x134ec0000) == 0xb9890000)) {
    L_100c49064:;
        /* 0x100c49088: umull x13, w13, w14 */
        t10 = ((0xffffffff5d7f7fff >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) ^ 0x7b730000) | ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20);  /* 0x100c4909c */
        /* decoy store removed: slot never read */
        if ((t10 != 0xf5750000)) goto L_100c490d4;  /* 0x100c490c8 */
    }
    *(uint8_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) = 0;  /* 0x100c490cc */
    goto L_100c49064;  /* 0x100c490d0 */
L_100c490d4:;
    /* decoy store removed: slot never read */
    if ((t10 == 0xf5750000)) goto L_100c490f4;  /* 0x100c490f0 */
    goto L_100c48ff8;  /* 0x100c490f0 */
L_100c490f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55960, 0x0));  /* table 101d55960, 64 entries */  /* 0x100c49178 */
    return 0;  /* 0x100c49178 */
L_100c4917c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55970, 0x0));  /* table 101d55970, 64 entries */  /* 0x100c491cc */
    return 0;  /* 0x100c491cc */
L_100c491d0:;
    /* 0x100c49210: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
L_100c4923c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55990, 0x1));  /* table 101d55990, 64 entries */  /* 0x100c49288 */
    return 0;  /* 0x100c49288 */
L_100c4928c:;
    t11 = ((ax_dispatch(0x101d55af0, (0 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) ? 1 : 0))) == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) ? 1 : 0);  /* 0x100c49290 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d559a0, t11));  /* table 101d559a0, 64 entries */  /* 0x100c492b8 */
    return 0;  /* 0x100c492b8 */
L_100c492bc:;
    t12 = (uint64_t)_malloc(0 /* unrenderable argument */);  /* 0x100c492c0 */
    t13 = ((0x5d88fb4f / 0xc7b71b34) | 0xbe6a0000) * ((0x5d88fb4f / 0xc7b71b34) & 0xbe6a0000) + ((0x5d88fb4f / 0xc7b71b34) | ~ 0xbe6a0000) * ((0x5d88fb4f / 0xc7b71b34) & ~ 0xbe6a0000);  /* 0x100c4931c */
    t14 = ((t13 + 0xc7a40000) - (t13 & 0xc7a40000) | ~ 0x3b9e0000) * ((t13 + 0xc7a40000) - (t13 & 0xc7a40000) & ~ 0x3b9e0000);  /* 0x100c49348 */
    t15 = ((t13 + 0xc7a40000) - (t13 & 0xc7a40000) | 0x3b9e0000) * ((t13 + 0xc7a40000) - (t13 & 0xc7a40000) & 0x3b9e0000) + t14;  /* 0x100c49354 */
    /* decoy store removed: slot never read */
    if ((t15 > 0xaa000000)) goto L_100c4937c;  /* 0x100c49378 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d559f0, 0x1));  /* table 101d559f0, 64 entries */  /* 0x100c493e8 */
    return 0;  /* 0x100c493e8 */
    /* 0x100c4942c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t16 = (((0x11e66e9e / 0xd9655f2a) & 0xca8e0000) - 0xac0000) & ~ (0xebd20000 ^ (((0x11e66e9e / 0xd9655f2a) & 0xca8e0000) - 0xac0000));  /* 0x100c49488 */
    /* decoy store removed: slot never read */
    if ((t16 < 0x3e3f0000)) goto L_100c49470;  /* 0x100c494a4 */
    /* decoy store removed: slot never read */
    if ((t12 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))))) goto L_100c49560;  /* 0x100c494d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55a60, 0x1));  /* table 101d55a60, 56 entries */  /* 0x100c4955c */
    return 0;  /* 0x100c4955c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee400c49578);  /* runtime-computed target */  /* 0x100c49570 */
    return 0;  /* 0x100c49570 */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = 0;  /* 0x100c49574 */
    t17 = ((ax_dispatch(0x101d55a60, 0x1)) | ~ 0xf7aff79b + 0xf7aff79b) + (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))));  /* 0x100c495a0 */
    /* 0x100c495b0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101d55a40, ((t17 | 0x101d55a60) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) != 0x400a0000 ? 1 : 0));  /* 0x100c495d8 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100c495e0 */
    return 0;  /* 0x100c495e0 */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101d55a50, ((t17 | 0x101d55a60) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) == 0x400a0000 ? 1 : 0));  /* 0x100c495f8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100c49604 */
    return 0;  /* 0x100c49604 */
    /* decoy store removed: slot never read */
    /* 0x100c49678: umull x14, w14, w12 */
    t20 = (0xb9dfc44e >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))));  /* 0x100c4967c */
    /* decoy store removed: slot never read */
    if (((t20 | ~ 0xfaa90000) > 0x76320000)) goto L_100c496a4;  /* 0x100c496a0 */
    goto L_100c49658;  /* 0x100c496a0 */
    /* 0x100c496c8: umull x10, w9, w10 */
    t21 = (0x5d100000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + (0x5d100000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) - 0x8ebd79de);  /* 0x100c496d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101d55c10 */  /* 0x100c49754 */
        case 0: goto L_100c4971c;
        case 1: goto L_100c49890;
    }
L_100c49758:;
    /* 0x100c4978c: umull x13, w12, w13 */
    t22 = (0x41d0000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + (0x41d0000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) - 0xfffffffea20a0760);  /* 0x100c49798 */
    /* decoy store removed: slot never read */
    if ((0xad2a0000 != t22)) goto L_100c497c0;  /* 0x100c497bc */
    goto L_100c49758;  /* 0x100c497bc */
L_100c497c0:;
    /* decoy store removed: slot never read */
L_100c4983c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55880, 0x1));  /* table 101d55880, 64 entries */  /* 0x100c4986c */
    return 0;  /* 0x100c4986c */
L_100c49870:;
    /* decoy store removed: slot never read */
    if ((0xd0a70000 == (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))))) {
    L_100c49890:;
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_100c498a8:;
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100c498d4:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100c498d4 */
            }
            { /* branch to 0x1018dad84 outside this function */ }  /* 0x100c498d8 */
        }
        /* decoy store removed: slot never read */
        t23 = ((((0x9ceb9897 / 0xa52bb052) - 0xad00000) * 0x75fa0000) & ~ 0xf0c50000) * (0xf0c50000 & ~ (((0x9ceb9897 / 0xa52bb052) - 0xad00000) * 0x75fa0000));  /* 0x100c4992c */
        t24 = ((((0x9ceb9897 / 0xa52bb052) - 0xad00000) * 0x75fa0000) | 0xf0c50000) * ((((0x9ceb9897 / 0xa52bb052) - 0xad00000) * 0x75fa0000) & 0xf0c50000) + t23;  /* 0x100c49938 */
        /* decoy store removed: slot never read */
        if ((t24 > 0x97600000)) goto L_100c49d68;  /* 0x100c4995c */
        goto L_100c49d78;  /* 0x100c4995c */
        }
    ___stack_chk_fail(*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))), ax_dispatch(0x101d55920, 0x0), *(uint32_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100c49960 */
    t25 = ((*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))) - 0x3864536b) - 0x8f795a70) + (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))));  /* 0x100c4997c */
    t26 = ((0x8bf70000 & ~ t25) | (t25 & ~ 0x8bf70000) & ~ 0xe8de0000) - (0xe8de0000 & ~ (0x8bf70000 & ~ t25) | (t25 & ~ 0x8bf70000));  /* 0x100c499a4 */
    /* decoy store removed: slot never read */
    if (((t26 * 0x5d710000) > 0x85f00000)) goto L_100c499d8;  /* 0x100c499d4 */
    goto L_100c499dc;  /* 0x100c499d4 */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = 0;  /* 0x100c499d8 */
    /* 0x100c49a10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101d55ab0, ((0x400000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) > 0x16550000 ? 1 : 0));  /* 0x100c49a38 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100c49a40 */
    return 0;  /* 0x100c49a40 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101d55ac0, ((0x400000 >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) == 0x16550000 ? 1 : 0));  /* 0x100c49a54 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100c49a60 */
    return 0;  /* 0x100c49a60 */
    /* decoy store removed: slot never read */
    /* 0x100c49a8c: umull x12, w12, w10 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101d55ae0, ((0x12a73ffd >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) == 0xcf70000 ? 1 : 0));  /* 0x100c49aa4 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100c49aac */
    return 0;  /* 0x100c49aac */
    t30 = ax_msg(0, "initWithBytes:length:encoding:", 3, t12, *(uint64_t *)(*(uint32_t *)(((uint64_t)ax_frame) + 0x40)), *(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))));  /* 0x100c49ac8 */
    t31 = (((0xbceebe74 / 0x597d7e0c) | ~ 0x72320000) & ((0xbceebe74 / 0x597d7e0c) | 0x72320000) & ~ 0xcb2e0000) - (0xcb2e0000 & ~ ((0xbceebe74 / 0x597d7e0c) | ~ 0x72320000) & ((0xbceebe74 / 0x597d7e0c) | 0x72320000));  /* 0x100c49b14 */
    t32 = ((t31 & ~ 0xab430000) << (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) - (t31 ^ 0xab430000) != 0x47380000 ? 1 : 0);  /* 0x100c49b3c */
    /* decoy store removed: slot never read */
    /* 0x100c49b74: umull x13, w13, w11 */
    t33 = ((0xf7fffaff >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) | ~ 0xf6a90000) * ((0xf7fffaff >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) & ~ 0xf6a90000);  /* 0x100c49b88 */
    t34 = ((0xf7fffaff >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) | 0xf6a90000) * ((0xf7fffaff >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) & 0xf6a90000) + t33;  /* 0x100c49b94 */
    /* decoy store removed: slot never read */
    if ((t34 != 0x934b0000)) goto L_100c49bb4;  /* 0x100c49bb0 */
    goto L_100c49b5c;  /* 0x100c49bb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55b40, 0x0));  /* table 101d55b40, 28 entries */  /* 0x100c49c28 */
    return 0;  /* 0x100c49c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee400c4896c);  /* runtime-computed target */  /* 0x100c49c3c */
    return 0;  /* 0x100c49c3c */
    /* 0x100c49c84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55bd0, 0x1));  /* table 101d55bd0, 10 entries */  /* 0x100c49cf4 */
    return 0;  /* 0x100c49cf4 */
    _objc_alloc(*(uint64_t *)(0x17c47113 + 0x650), ax_selector("initWithBytes:length:encoding:"), t12);  /* 0x100c49cfc */
    /* 0x100c49d28: umull x8, w8, w9 */
    t35 = (((0x15efe329d & ~ a0) - (a0 & ~ 0x15efe329d) >> (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))))) * 0xc65f0000) != 0x7490000 ? 1 : 0);  /* 0x100c49d48 */
    _objc_alloc(*(uint64_t *)(0x17c47113 + 0x650), ax_selector("initWithBytes:length:encoding:"), t12);  /* 0x100c49d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55b10, t35));  /* table 101d55b10, 34 entries */  /* 0x100c49d64 */
    return 0;  /* 0x100c49d64 */
L_100c49d68:;
    *(uint64_t *)(t35) = *(uint32_t *)(0 + 0x21);  /* 0x100c49d74 */
L_100c49d78:;
    t36 = (0x3804a1 | (ax_dispatch(0x101d55b10, t35))) * (0x3804a1 & (ax_dispatch(0x101d55b10, t35))) + (0x3804a1 & ~ (ax_dispatch(0x101d55b10, t35))) * ((ax_dispatch(0x101d55b10, t35)) & ~ 0x3804a1);  /* 0x100c49da0 */
    t37 = ((t36 + 0x84e00000) | 0x7490000) * ((t36 + 0x84e00000) & 0x7490000) + ((t36 + 0x84e00000) | ~ 0x7490000) * ((t36 + 0x84e00000) & ~ 0x7490000);  /* 0x100c49dc8 */
    *(uint64_t *)(t35) = *(uint32_t *)(0 + 0x21);  /* 0x100c49de8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = *(uint32_t *)(0 + 0x31);  /* 0x100c49e00 */
    /* decoy store removed: slot never read */
    if ((t37 == 0x5a2e0000)) goto L_100c49d68;  /* 0x100c49e08 */
    goto L_100c48b68;  /* 0x100c49e08 */
    _free(t12);  /* 0x100c49e10 */
    t38 = (0x3470bd71a1896ee | a0) * (0x3470bd71a1896ee & a0) + (0x3470bd71a1896ee | ~ a0) * (0x3470bd71a1896ee & ~ a0) ^ 0x7cbb0000;  /* 0x100c49e6c */
    _free(t12);  /* 0x100c49e84 */
    /* decoy store removed: slot never read */
    if ((t38 < 0x8f750000)) goto L_100c49c40;  /* 0x100c49e98 */
    goto L_100c49e0c;  /* 0x100c49e98 */
L_100c49e9c:;
    /* 0x100c49eb8: umull x8, w8, w15 */
    /* 0x100c49ef0: ext v4.16b, v3.16b, v3.16b, #8 */
    /* 0x100c49ef8: fmov x8, d3 */
    t39 = (((0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000) ^ 0x8ffa0000) | (((0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000) ^ 0x8ffa0000);  /* 0x100c49efc */
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101d558f0, ((((0x13c76f918 >> (*(uint32_t *)(0 + 0x31))) * 0xe9ee0000) ^ 0x8ffa0000) > 0x36480000 ? 1 : 0));  /* 0x100c49f14 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100c49f20 */
    return 0;  /* 0x100c49f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55a80, 0x0));  /* table 101d55a80, 52 entries */  /* 0x100c49f7c */
    return 0;  /* 0x100c49f7c */
    *(uint64_t *)(0xeb260000) = 0;  /* 0x100c49f80 */
    /* 0x100c49fa0: umull x8, w8, w9 */
    *(uint64_t *)(0xeb260000) = 0;  /* 0x100c49fcc */
    /* decoy store removed: slot never read */
    if ((((0x1068881 >> (*(uint32_t *)(0 + 0x31))) * 0xb9bd0000 + 0x9f670000) < 0x89860000)) goto L_100c49f80;  /* 0x100c49fe0 */
    goto L_100c49f24;  /* 0x100c49fe0 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + 0x10) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x100c49fec */
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) = t12;  /* 0x100c49ffc */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100c49ffc */
    _CCCrypt(*(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31));  /* 0x100c4a014 */
    /* 0x100c4a040: eon w9, w8, w27 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + 0x10) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x100c4a070 */
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) = t12;  /* 0x100c4a084 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + (a1 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)))))) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100c4a084 */
    _CCCrypt(*(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31), *(uint32_t *)(0 + 0x31));  /* 0x100c4a09c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d55a90, 0x0));  /* table 101d55a90, 50 entries */  /* 0x100c4a0b4 */
    return 0;  /* 0x100c4a0b4 */
L_100c489b8:;  /* target 0x100c489b8 was not a block leader */
    /* control continues at the address above */
L_100c48a2c:;  /* target 0x100c48a2c was not a block leader */
    /* control continues at the address above */
L_100c48ac0:;  /* target 0x100c48ac0 was not a block leader */
    /* control continues at the address above */
L_100c48b44:;  /* target 0x100c48b44 was not a block leader */
    /* control continues at the address above */
L_100c4937c:;  /* target 0x100c4937c was not a block leader */
    /* control continues at the address above */
L_100c49470:;  /* target 0x100c49470 was not a block leader */
    /* control continues at the address above */
L_100c49560:;  /* target 0x100c49560 was not a block leader */
    /* control continues at the address above */
L_100c49658:;  /* target 0x100c49658 was not a block leader */
    /* control continues at the address above */
L_100c496a4:;  /* target 0x100c496a4 was not a block leader */
    /* control continues at the address above */
L_100c4971c:;  /* target 0x100c4971c was not a block leader */
    /* control continues at the address above */
L_100c499d8:;  /* target 0x100c499d8 was not a block leader */
    /* control continues at the address above */
L_100c499dc:;  /* target 0x100c499dc was not a block leader */
    /* control continues at the address above */
L_100c49b5c:;  /* target 0x100c49b5c was not a block leader */
    /* control continues at the address above */
L_100c49bb4:;  /* target 0x100c49bb4 was not a block leader */
    /* control continues at the address above */
L_100c49c40:;  /* target 0x100c49c40 was not a block leader */
    /* control continues at the address above */
L_100c49e0c:;  /* target 0x100c49e0c was not a block leader */
    /* control continues at the address above */
L_100c49f24:;  /* target 0x100c49f24 was not a block leader */
    /* control continues at the address above */
L_100c49f80:;  /* target 0x100c49f80 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c4a0b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4a0b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100c4a100:;
        goto L_100c4a108;  /* 0x100c4a100 */
    }
    t1 = sub_100d89fac(a0, a1, a2, a3, a4, a5);  /* 0x100c4a104 */
L_100c4a108:;
    /* 0x100c4a110: fmov v0.4s, #1.00000000 */
    *(uint64_t *)(t1 + 0x120) = 0x3f000000;  /* 0x100c4a114 */
    *(uint64_t *)(t1 + 0x128) = 0x3f000000;  /* 0x100c4a114 */
    /* 0x100c4a120: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(t1 + 0x140) = 0x3d75c28f;  /* 0x100c4a124 */
    *(uint64_t *)(t1 + 0x148) = 0x3d75c28f;  /* 0x100c4a124 */
    *(uint64_t *)(t1 + 0x160) = 0x3edc28f6;  /* 0x100c4a138 */
    *(uint64_t *)(t1 + 0x168) = 0x3edc28f6;  /* 0x100c4a138 */
    *(uint64_t *)(t1 + 0x180) = 0x3e23d70a;  /* 0x100c4a144 */
    *(uint64_t *)(t1 + 0x188) = 0x3e23d70a;  /* 0x100c4a144 */
    *(uint64_t *)(t1 + 0x1a0) = 0x3e851eb8;  /* 0x100c4a158 */
    *(uint64_t *)(t1 + 0x1a8) = 0x3e851eb8;  /* 0x100c4a158 */
    *(uint64_t *)(t1 + 0x1c0) = 0x3e23d70a;  /* 0x100c4a16c */
    *(uint64_t *)(t1 + 0x1c8) = 0x3e23d70a;  /* 0x100c4a16c */
    *(uint64_t *)(t1 + 0x1e0) = 0x3e0f5c29;  /* 0x100c4a180 */
    *(uint64_t *)(t1 + 0x1e8) = 0x3e0f5c29;  /* 0x100c4a180 */
    *(uint64_t *)(t1 + 0x200) = 0x3e9eb852;  /* 0x100c4a194 */
    *(uint64_t *)(t1 + 0x208) = 0x3e9eb852;  /* 0x100c4a194 */
    *(uint64_t *)(t1 + 0x220) = 0x3f028f5c;  /* 0x100c4a1a8 */
    *(uint64_t *)(t1 + 0x228) = 0x3f028f5c;  /* 0x100c4a1a8 */
    *(uint64_t *)(t1 + 0x240) = 0x3e75c28f;  /* 0x100c4a1bc */
    *(uint64_t *)(t1 + 0x248) = 0x3e75c28f;  /* 0x100c4a1bc */
    *(uint64_t *)(t1 + 0x260) = 0x3e75c28f;  /* 0x100c4a1c0 */
    *(uint64_t *)(t1 + 0x268) = 0x3e75c28f;  /* 0x100c4a1c0 */
    *(uint64_t *)(t1 + 0x280) = 0x3d75c28f;  /* 0x100c4a1cc */
    *(uint64_t *)(t1 + 0x288) = 0x3d75c28f;  /* 0x100c4a1cc */
    *(uint64_t *)(t1 + 0x2a0) = 0x3e851eb8;  /* 0x100c4a1e0 */
    *(uint64_t *)(t1 + 0x2a8) = 0x3e851eb8;  /* 0x100c4a1e0 */
    *(uint64_t *)(t1 + 0x2c0) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a1e8 */
    *(uint64_t *)(t1 + 0x2c8) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a1e8 */
    *(uint64_t *)(t1 + 0x2e0) = 0x3dcccccd;  /* 0x100c4a1fc */
    *(uint64_t *)(t1 + 0x2e8) = 0x3dcccccd;  /* 0x100c4a1fc */
    *(uint64_t *)(t1 + 0x300) = 0x3e851eb8;  /* 0x100c4a208 */
    *(uint64_t *)(t1 + 0x308) = 0x3e851eb8;  /* 0x100c4a208 */
    *(uint64_t *)(t1 + 0x320) = *(uint32_t *)(t1 + 0x120);  /* 0x100c4a218 */
    *(uint64_t *)(t1 + 0x328) = *(uint32_t *)(t1 + 0x120);  /* 0x100c4a218 */
    *(uint64_t *)(t1 + 0x340) = *(uint32_t *)(t1 + 0x2b0);  /* 0x100c4a228 */
    *(uint64_t *)(t1 + 0x348) = *(uint32_t *)(t1 + 0x2b0);  /* 0x100c4a228 */
    *(uint64_t *)(t1 + 0x360) = 0x3e4ccccc;  /* 0x100c4a234 */
    *(uint64_t *)(t1 + 0x368) = 0x3e4ccccc;  /* 0x100c4a234 */
    /* 0x100c4a244: fadd v4.4s, v4.4s, v5.4s */
    /* 0x100c4a250: dup v5.4s, w8 */
    /* 0x100c4a258: fmla v3.4s, v5.4s, v4.4s */
    *(uint64_t *)(t1 + 0x380) = 0x3d8b4396;  /* 0x100c4a260 */
    *(uint64_t *)(t1 + 0x388) = 0x3d8b4396;  /* 0x100c4a260 */
    *(uint64_t *)(t1 + 0x3a0) = 0x3f1c28f6;  /* 0x100c4a274 */
    *(uint64_t *)(t1 + 0x3a8) = 0x3f1c28f6;  /* 0x100c4a274 */
    *(uint64_t *)(t1 + 0x3c0) = 0x3f666666;  /* 0x100c4a288 */
    *(uint64_t *)(t1 + 0x3c8) = 0x3f666666;  /* 0x100c4a288 */
    *(uint64_t *)(t1 + 0x3e0) = 0x3e428f5c;  /* 0x100c4a29c */
    *(uint64_t *)(t1 + 0x3e8) = 0x3e428f5c;  /* 0x100c4a29c */
    *(uint64_t *)(t1 + 0x400) = 0x3e9eb852;  /* 0x100c4a2a8 */
    *(uint64_t *)(t1 + 0x410) = 0x3e6b851f;  /* 0x100c4a2b4 */
    *(uint64_t *)(t1 + 0x420) = 0x3e6b851f;  /* 0x100c4a2b8 */
    *(uint64_t *)(t1 + 0x430) = 0x3f800000;  /* 0x100c4a2c4 */
    *(uint64_t *)(t1 + 0x440) = *(uint32_t *)(t1 + 0x2c0);  /* 0x100c4a2cc */
    *(uint64_t *)(t1 + 0x450) = 0x3e851eb8;  /* 0x100c4a2d8 */
    *(uint64_t *)(t1 + 0x460) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a2e0 */
    *(uint64_t *)(t1 + 0x470) = 0x3f800000;  /* 0x100c4a2ec */
    *(uint64_t *)(t1 + 0x480) = 0x3f800000;  /* 0x100c4a2f0 */
    *(uint64_t *)(t1 + 0x490) = 0x3f800000;  /* 0x100c4a2f4 */
    *(uint64_t *)(t1 + 0x4a0) = 0x3f800000;  /* 0x100c4a300 */
    *(uint64_t *)(t1 + 0x4b0) = 0x3f4ccccd;  /* 0x100c4a30c */
    *(uint64_t *)(t1 + 0x4c0) = 0x3f4ccccd;  /* 0x100c4a318 */
    return (uint64_t)t1;  /* 0x100c4a324 */
}

uint64_t sub_100c4a328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4a328 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100c4a370:;
        goto L_100c4a378;  /* 0x100c4a370 */
    }
    t1 = sub_100d89fac(a0, a1, a2, a3, a4, a5);  /* 0x100c4a374 */
L_100c4a378:;
    *(uint64_t *)(t1 + 0x120) = 0x3f19999a;  /* 0x100c4a388 */
    *(uint64_t *)(t1 + 0x128) = 0x3f19999a;  /* 0x100c4a388 */
    /* 0x100c4a38c: movi v1.2d, #0000000000000000 */
    /* 0x100c4a398: movi v3.4s, #0x3f, lsl #24 */
    *(uint64_t *)(t1 + 0x160) = 0x3de147ae;  /* 0x100c4a39c */
    *(uint64_t *)(t1 + 0x168) = 0x3de147ae;  /* 0x100c4a39c */
    *(uint64_t *)(t1 + 0x180) = 0x3edc28f6;  /* 0x100c4a3a8 */
    *(uint64_t *)(t1 + 0x188) = 0x3edc28f6;  /* 0x100c4a3a8 */
    *(uint64_t *)(t1 + 0x1a0) = 0x3ed70a3d;  /* 0x100c4a3bc */
    *(uint64_t *)(t1 + 0x1a8) = 0x3ed70a3d;  /* 0x100c4a3bc */
    *(uint64_t *)(t1 + 0x1c0) = 0x3ea3d70a;  /* 0x100c4a3d0 */
    *(uint64_t *)(t1 + 0x1c8) = 0x3ea3d70a;  /* 0x100c4a3d0 */
    *(uint64_t *)(t1 + 0x1e0) = 0x3ecccccd;  /* 0x100c4a3e4 */
    *(uint64_t *)(t1 + 0x1e8) = 0x3ecccccd;  /* 0x100c4a3e4 */
    *(uint64_t *)(t1 + 0x200) = 0x3ecccccd;  /* 0x100c4a3f8 */
    *(uint64_t *)(t1 + 0x208) = 0x3ecccccd;  /* 0x100c4a3f8 */
    *(uint64_t *)(t1 + 0x220) = 0x3ed1eb85;  /* 0x100c4a40c */
    *(uint64_t *)(t1 + 0x228) = 0x3ed1eb85;  /* 0x100c4a40c */
    *(uint64_t *)(t1 + 0x240) = 0x3f800000;  /* 0x100c4a420 */
    *(uint64_t *)(t1 + 0x248) = 0x3f800000;  /* 0x100c4a420 */
    *(uint64_t *)(t1 + 0x260) = 0x3eb33333;  /* 0x100c4a42c */
    *(uint64_t *)(t1 + 0x268) = 0x3eb33333;  /* 0x100c4a42c */
    *(uint64_t *)(t1 + 0x280) = 0x3eeb851f;  /* 0x100c4a440 */
    *(uint64_t *)(t1 + 0x288) = 0x3eeb851f;  /* 0x100c4a440 */
    *(uint64_t *)(t1 + 0x2a0) = 0x3ee66666;  /* 0x100c4a454 */
    *(uint64_t *)(t1 + 0x2a8) = 0x3ee66666;  /* 0x100c4a454 */
    *(uint64_t *)(t1 + 0x2c0) = 0x3f000000;  /* 0x100c4a468 */
    *(uint64_t *)(t1 + 0x2c8) = 0x3f000000;  /* 0x100c4a468 */
    *(uint64_t *)(t1 + 0x2e0) = 0x3f333333;  /* 0x100c4a47c */
    *(uint64_t *)(t1 + 0x2e8) = 0x3f333333;  /* 0x100c4a47c */
    *(uint64_t *)(t1 + 0x300) = 0x3f47ae14;  /* 0x100c4a490 */
    *(uint64_t *)(t1 + 0x308) = 0x3f47ae14;  /* 0x100c4a490 */
    *(uint64_t *)(t1 + 0x320) = *(uint32_t *)(t1 + 0x120);  /* 0x100c4a4a0 */
    *(uint64_t *)(t1 + 0x328) = *(uint32_t *)(t1 + 0x120);  /* 0x100c4a4a0 */
    *(uint64_t *)(t1 + 0x340) = 0x3eac0831;  /* 0x100c4a4b0 */
    *(uint64_t *)(t1 + 0x348) = 0x3eac0831;  /* 0x100c4a4b0 */
    /* 0x100c4a4bc: dup v6.2s, w8 */
    /* 0x100c4a4c8: dup v7.2s, w8 */
    /* 0x100c4a4dc: dup v4.2s, w8 */
    /* 0x100c4a4e4: fadd v6.2s, v3.2s, v6.2s */
    /* 0x100c4a4e8: fmla v4.2s, v7.2s, v6.2s */
    /* 0x100c4a508: fadd s6, s5, s6 */
    /* 0x100c4a50c: fmadd s6, s6, s16, s7 */
    *(uint64_t *)(t1 + 0x360) = *(uint32_t *)(t1 + 0x2b0);  /* 0x100c4a514 */
    *(uint64_t *)(t1 + 0x368) = *(uint32_t *)(t1 + 0x2b0);  /* 0x100c4a514 */
    *(uint64_t *)(t1 + 0x140) = 0x0;  /* 0x100c4a51c */
    *(uint64_t *)(t1 + 0x148) = 0x0;  /* 0x100c4a51c */
    *(uint64_t *)(t1 + 0x380) = 0x0;  /* 0x100c4a520 */
    *(uint64_t *)(t1 + 0x38c) = 0x3f520000;  /* 0x100c4a52c */
    *(uint64_t *)(t1 + 0x388) = 0x0;  /* 0x100c4a530 */
    /* 0x100c4a540: fadd v3.4s, v3.4s, v4.4s */
    /* 0x100c4a54c: dup v4.4s, w8 */
    /* 0x100c4a550: fmla v2.4s, v4.4s, v3.4s */
    *(uint64_t *)(t1 + 0x390) = 0x3f07ae14;  /* 0x100c4a55c */
    *(uint64_t *)(t1 + 0x398) = 0x3f07ae14;  /* 0x100c4a55c */
    /* 0x100c4a560: fmov v2.4s, #1.00000000 */
    *(uint64_t *)(t1 + 0x3b0) = 0x3f666666;  /* 0x100c4a56c */
    *(uint64_t *)(t1 + 0x3b8) = 0x3f666666;  /* 0x100c4a56c */
    *(uint64_t *)(t1 + 0x3d0) = 0x3f800000;  /* 0x100c4a578 */
    *(uint64_t *)(t1 + 0x3d8) = 0x3f800000;  /* 0x100c4a578 */
    *(uint64_t *)(t1 + 0x3f0) = 0x3e9eb852;  /* 0x100c4a58c */
    *(uint64_t *)(t1 + 0x3f8) = 0x3e9eb852;  /* 0x100c4a58c */
    *(uint64_t *)(t1 + 0x410) = 0x3e851eb8;  /* 0x100c4a598 */
    *(uint64_t *)(t1 + 0x420) = 0x3e851eb8;  /* 0x100c4a59c */
    *(uint64_t *)(t1 + 0x430) = 0x3f800000;  /* 0x100c4a5a8 */
    *(uint64_t *)(t1 + 0x440) = *(uint32_t *)(t1 + 0x2c0);  /* 0x100c4a5b0 */
    *(uint64_t *)(t1 + 0x450) = 0x0;  /* 0x100c4a5bc */
    *(uint64_t *)(t1 + 0x460) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a5c4 */
    *(uint64_t *)(t1 + 0x470) = 0x3f800000;  /* 0x100c4a5d0 */
    *(uint64_t *)(t1 + 0x480) = 0x3f800000;  /* 0x100c4a5d4 */
    *(uint64_t *)(t1 + 0x490) = 0x3f800000;  /* 0x100c4a5d8 */
    *(uint64_t *)(t1 + 0x4a0) = 0x3f800000;  /* 0x100c4a5e4 */
    *(uint64_t *)(t1 + 0x4b0) = 0x3f4ccccd;  /* 0x100c4a5f0 */
    *(uint64_t *)(t1 + 0x4c0) = 0x3e4ccccd;  /* 0x100c4a5fc */
    return (uint64_t)t1;  /* 0x100c4a608 */
}

uint64_t sub_100c4a60c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4a60c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100c4a654:;
        goto L_100c4a65c;  /* 0x100c4a654 */
    }
    t1 = sub_100d89fac(a0, a1, a2, a3, a4, a5);  /* 0x100c4a658 */
L_100c4a65c:;
    *(uint64_t *)(t1 + 0x120) = 0x3f19999a;  /* 0x100c4a66c */
    *(uint64_t *)(t1 + 0x128) = 0x3f19999a;  /* 0x100c4a66c */
    /* 0x100c4a670: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(t1 + 0x160) = 0x0;  /* 0x100c4a684 */
    *(uint64_t *)(t1 + 0x168) = 0x0;  /* 0x100c4a684 */
    /* 0x100c4a688: fmov v2.4s, #1.00000000 */
    *(uint64_t *)(t1 + 0x180) = 0x0;  /* 0x100c4a68c */
    *(uint64_t *)(t1 + 0x188) = 0x0;  /* 0x100c4a68c */
    *(uint64_t *)(t1 + 0x1a0) = 0x3e851eb8;  /* 0x100c4a6a0 */
    *(uint64_t *)(t1 + 0x1a8) = 0x3e851eb8;  /* 0x100c4a6a0 */
    *(uint64_t *)(t1 + 0x1c0) = 0x3f51eb85;  /* 0x100c4a6b4 */
    *(uint64_t *)(t1 + 0x1c8) = 0x3f51eb85;  /* 0x100c4a6b4 */
    *(uint64_t *)(t1 + 0x1e0) = 0x3f5c28f6;  /* 0x100c4a6c8 */
    *(uint64_t *)(t1 + 0x1e8) = 0x3f5c28f6;  /* 0x100c4a6c8 */
    *(uint64_t *)(t1 + 0x200) = 0x3f30a3d7;  /* 0x100c4a6dc */
    *(uint64_t *)(t1 + 0x208) = 0x3f30a3d7;  /* 0x100c4a6dc */
    *(uint64_t *)(t1 + 0x220) = 0x3efae148;  /* 0x100c4a6f0 */
    *(uint64_t *)(t1 + 0x228) = 0x3efae148;  /* 0x100c4a6f0 */
    *(uint64_t *)(t1 + 0x240) = 0x3e851eb8;  /* 0x100c4a704 */
    *(uint64_t *)(t1 + 0x248) = 0x3e851eb8;  /* 0x100c4a704 */
    *(uint64_t *)(t1 + 0x260) = 0x3eeb851f;  /* 0x100c4a710 */
    *(uint64_t *)(t1 + 0x268) = 0x3eeb851f;  /* 0x100c4a710 */
    *(uint64_t *)(t1 + 0x280) = 0x3d75c28f;  /* 0x100c4a71c */
    *(uint64_t *)(t1 + 0x288) = 0x3d75c28f;  /* 0x100c4a71c */
    *(uint64_t *)(t1 + 0x2a0) = 0x3e851eb8;  /* 0x100c4a730 */
    *(uint64_t *)(t1 + 0x2a8) = 0x3e851eb8;  /* 0x100c4a730 */
    *(uint64_t *)(t1 + 0x2c0) = 0x3ec7ae14;  /* 0x100c4a73c */
    *(uint64_t *)(t1 + 0x2c8) = 0x3ec7ae14;  /* 0x100c4a73c */
    *(uint64_t *)(t1 + 0x2e0) = 0x3e0f5c29;  /* 0x100c4a750 */
    *(uint64_t *)(t1 + 0x2e8) = 0x3e0f5c29;  /* 0x100c4a750 */
    *(uint64_t *)(t1 + 0x300) = 0x3eb33333;  /* 0x100c4a75c */
    *(uint64_t *)(t1 + 0x308) = 0x3eb33333;  /* 0x100c4a75c */
    *(uint64_t *)(t1 + 0x320) = *(uint32_t *)(t1 + 0x120);  /* 0x100c4a76c */
    *(uint64_t *)(t1 + 0x328) = *(uint32_t *)(t1 + 0x120);  /* 0x100c4a76c */
    *(uint64_t *)(t1 + 0x340) = 0x3f439581;  /* 0x100c4a77c */
    *(uint64_t *)(t1 + 0x348) = 0x3f439581;  /* 0x100c4a77c */
    /* 0x100c4a794: fadd v7.2s, v4.2s, v6.2s */
    /* 0x100c4a7a0: dup v16.2s, w8 */
    /* 0x100c4a7ac: fmla v6.2s, v16.2s, v7.2s */
    /* 0x100c4a7cc: fadd s7, s5, s7 */
    /* 0x100c4a7d0: fmadd s7, s7, s17, s16 */
    *(uint64_t *)(t1 + 0x360) = *(uint32_t *)(t1 + 0x2b0);  /* 0x100c4a7d8 */
    *(uint64_t *)(t1 + 0x368) = *(uint32_t *)(t1 + 0x2b0);  /* 0x100c4a7d8 */
    *(uint64_t *)(t1 + 0x140) = 0x3f70a3d7;  /* 0x100c4a7e0 */
    *(uint64_t *)(t1 + 0x148) = 0x3f70a3d7;  /* 0x100c4a7e0 */
    *(uint64_t *)(t1 + 0x380) = 0x3f70a3d7;  /* 0x100c4a7e4 */
    *(uint64_t *)(t1 + 0x38c) = 0x3f7ca3d7;  /* 0x100c4a7f0 */
    *(uint64_t *)(t1 + 0x388) = 0x3f70a3d7;  /* 0x100c4a7f4 */
    /* 0x100c4a804: fadd v4.4s, v4.4s, v5.4s */
    /* 0x100c4a810: dup v5.4s, w8 */
    /* 0x100c4a814: fmla v3.4s, v5.4s, v4.4s */
    *(uint64_t *)(t1 + 0x390) = 0x3e851eb8;  /* 0x100c4a820 */
    *(uint64_t *)(t1 + 0x398) = 0x3e851eb8;  /* 0x100c4a820 */
    *(uint64_t *)(t1 + 0x3b0) = 0x3f800000;  /* 0x100c4a834 */
    *(uint64_t *)(t1 + 0x3b8) = 0x3f800000;  /* 0x100c4a834 */
    *(uint64_t *)(t1 + 0x3d0) = 0x3f800000;  /* 0x100c4a848 */
    *(uint64_t *)(t1 + 0x3d8) = 0x3f800000;  /* 0x100c4a848 */
    *(uint64_t *)(t1 + 0x3f0) = 0x3f11eb85;  /* 0x100c4a85c */
    *(uint64_t *)(t1 + 0x3f8) = 0x3f11eb85;  /* 0x100c4a85c */
    *(uint64_t *)(t1 + 0x410) = 0x3f2e147b;  /* 0x100c4a868 */
    *(uint64_t *)(t1 + 0x420) = 0x3f2e147b;  /* 0x100c4a86c */
    *(uint64_t *)(t1 + 0x430) = 0x3e99999a;  /* 0x100c4a878 */
    *(uint64_t *)(t1 + 0x440) = *(uint32_t *)(t1 + 0x2c0);  /* 0x100c4a880 */
    *(uint64_t *)(t1 + 0x450) = 0x3e851eb8;  /* 0x100c4a88c */
    *(uint64_t *)(t1 + 0x460) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a894 */
    *(uint64_t *)(t1 + 0x470) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a898 */
    *(uint64_t *)(t1 + 0x480) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a89c */
    *(uint64_t *)(t1 + 0x490) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a8a0 */
    /* 0x100c4a8ac: dup v0.4s, w8 */
    *(uint64_t *)(t1 + 0x4a0) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a8b0 */
    /* 0x100c4a8bc: dup v0.4s, w8 */
    *(uint64_t *)(t1 + 0x4b0) = *(uint32_t *)(t1 + 0x170);  /* 0x100c4a8c0 */
    *(uint64_t *)(t1 + 0x4c0) = 0x3e4ccccd;  /* 0x100c4a8cc */
    return (uint64_t)t1;  /* 0x100c4a8d8 */
}

uint64_t sub_100c4a8dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4a8dc */
{
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s31 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _bzero(a0, 0x238);  /* 0x100c4a914 */
    *(uint64_t *)(a0 + 0x30) = 0x3f800000;  /* 0x100c4a920 */
    /* decoy store removed: slot never read */
    /* 0x100c4a940: dup v2.4s, w8 */
    /* 0x100c4a948: dup v1.4s, w8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100c4a950:;
    /* decoy store removed: slot never read */
    /* 0x100c4a954: ucvtf v0.4s, v0.4s */
    /* 0x100c4a958: fadd v0.4s, v0.4s, v0.4s */
    /* 0x100c4a960: fmul v0.4s, v0.4s, v2.4s */
    /* 0x100c4a964: fdiv v0.4s, v0.4s, v1.4s */
    /* decoy store removed: slot never read */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a970 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a97c */
    /* 0x100c4a980: fmov s31, s1 */
    /* 0x100c4a990: st1 {v31.2d, v0.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a99c */
    /* decoy store removed: slot never read */
    /* 0x100c4a9a8: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4a9b4: st1 {v2.2d, v3.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4a9c0 */
    /* 0x100c4a9c8: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4a9e4: st2 {v2.4s, v3.4s}, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d755d0, 0x1));  /* table 101d755d0, 64 entries */  /* 0x100c4aa0c */
    return 0;  /* 0x100c4aa0c */
    /* 0x100c4aa14: mvni v1.4s, #3 */
    goto L_100c4a950;  /* 0x100c4aa1c */
L_100c4aa20:;
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100c4aa20 */
    return (uint64_t)a0;  /* 0x100c4aa38 */
}

uint64_t sub_100c4aa3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4aa3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4aa7c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4aa7c */
    }
    return (uint64_t)a0;  /* 0x100c4aa90 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4aa94 */
}

uint64_t sub_100c4aa98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4aa98 */
{
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s31 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _bzero(a0, 0x238);  /* 0x100c4aacc */
    *(uint64_t *)(a0 + 0x30) = 0x3f800000;  /* 0x100c4aad4 */
    /* decoy store removed: slot never read */
    /* 0x100c4aafc: dup v2.4s, w8 */
    /* 0x100c4ab04: dup v1.4s, w8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100c4ab0c:;
    /* decoy store removed: slot never read */
    /* 0x100c4ab10: ucvtf v0.4s, v0.4s */
    /* 0x100c4ab14: fadd v0.4s, v0.4s, v0.4s */
    /* 0x100c4ab1c: fmul v0.4s, v0.4s, v2.4s */
    /* 0x100c4ab20: fdiv v0.4s, v0.4s, v1.4s */
    /* decoy store removed: slot never read */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab38 */
    /* 0x100c4ab3c: fmov s31, s1 */
    /* 0x100c4ab4c: st1 {v31.2d, v0.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab58 */
    /* decoy store removed: slot never read */
    /* 0x100c4ab64: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4ab70: st1 {v2.2d, v3.2d}, [x8] */
    ___sincosf_stret(0, 0x238, a2);  /* 0x100c4ab7c */
    /* 0x100c4ab84: ld1 {v2.2d, v3.2d}, [x8] */
    /* 0x100c4aba0: st2 {v2.4s, v3.4s}, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d755f0, 0x1));  /* table 101d755f0, 64 entries */  /* 0x100c4abbc */
    return 0;  /* 0x100c4abbc */
    /* 0x100c4abc4: movi v1.4s, #4 */
    goto L_100c4ab0c;  /* 0x100c4abd4 */
L_100c4abd8:;
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100c4abd8 */
    return (uint64_t)a0;  /* 0x100c4abf0 */
}

uint64_t sub_100c4abf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4abf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a28)) == 0x0)) {
        *(uint64_t *)(0x102080a28) = 0x1;  /* 0x100c4ac7c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x58)) == 0x0)) goto L_100c4b188;  /* 0x100c4ac9c */
        ___assert_rtn(0x101d55c60, 0x101d55c2f, 0x191);  /* 0x100c4acbc */
        __builtin_trap();  /* brk ##1 */  /* 0x100c4acc0 */
    }
    *(uint8_t *)(0x101d55ca0) = 0xbb;  /* 0x100c4acf0 */
    *(uint8_t *)(0x101d55ca0 + 0x1) = 0x72;  /* 0x100c4ad00 */
    *(uint8_t *)(0x101d55ca0 + 0x2) = 0x73;  /* 0x100c4ad18 */
    *(uint8_t *)(0x101d55ca0 + 0x3) = 0x77;  /* 0x100c4ad30 */
    *(uint8_t *)(0x101d55ca0 + 0x4) = 0xffffff4c;  /* 0x100c4ad3c */
    *(uint8_t *)(0x101d55ca0 + 0x5) = 0x96;  /* 0x100c4ad5c */
    *(uint8_t *)(0x101d55ca0 + 0x6) = 0x73;  /* 0x100c4ad6c */
    *(uint8_t *)(0x101d55ca0 + 0x7) = 0x54;  /* 0x100c4ad84 */
    *(uint8_t *)(0x101d55ca0 + 0x8) = 0x73;  /* 0x100c4ada0 */
    *(uint8_t *)(0x101d55ca0 + 0x9) = 0x7f;  /* 0x100c4adb8 */
    *(uint8_t *)(0x101d55ca0 + 0xa) = 0x53;  /* 0x100c4add8 */
    *(uint8_t *)(0x101d55ca0 + 0xb) = 0x69;  /* 0x100c4ade8 */
    *(uint8_t *)(0x101d55ca0 + 0xc) = 0x7a;  /* 0x100c4ae04 */
    *(uint8_t *)(0x101d55ca0 + 0xd) = 0x65;  /* 0x100c4ae14 */
    *(uint8_t *)(0x101d55ca0 + 0xe) = 0x27;  /* 0x100c4ae28 */
    *(uint8_t *)(0x101d55ca0 + 0xf) = 0x3d;  /* 0x100c4ae38 */
    *(uint8_t *)(0x101d55ca0 + 0x10) = 0x3d;  /* 0x100c4ae44 */
    *(uint8_t *)(0x101d55ca0 + 0x11) = 0xa3;  /* 0x100c4ae5c */
    *(uint8_t *)(0x101d55ca0 + 0x12) = 0xaaaaaa30;  /* 0x100c4ae68 */
    *(uint8_t *)(0x101d55ca0 + 0x13) = 0xff;  /* 0x100c4ae88 */
    *(uint8_t *)(0x101d55c60) = 0x7e;  /* 0x100c4aea8 */
    *(uint8_t *)(0x101d55c60 + 0x1) = 0x49;  /* 0x100c4aeb8 */
    *(uint8_t *)(0x101d55c60 + 0x2) = 0x6d;  /* 0x100c4aec8 */
    /* 0x100c4aed4: bfxil w0, w17, #0, #1 */
    *(uint8_t *)(0x101d55c60 + 0x3) = 0xba;  /* 0x100c4aed8 */
    *(uint8_t *)(0x101d55c60 + 0x4) = 0x72;  /* 0x100c4aef0 */
    *(uint8_t *)(0x101d55c60 + 0x5) = 0x61;  /* 0x100c4af0c */
    *(uint8_t *)(0x101d55c60 + 0x6) = 0x7f;  /* 0x100c4af20 */
    *(uint8_t *)(0x101d55c60 + 0x7) = 0x4c;  /* 0x100c4af2c */
    *(uint8_t *)(0x101d55c60 + 0x8) = 0x7d;  /* 0x100c4af40 */
    *(uint8_t *)(0x101d55c60 + 0x9) = 0x7f;  /* 0x100c4af58 */
    *(uint8_t *)(0x101d55c60 + 0xa) = 0x74;  /* 0x100c4af70 */
    *(uint8_t *)(0x101d55c60 + 0xb) = 0x53;  /* 0x100c4af84 */
    *(uint8_t *)(0x101d55c60 + 0xc) = 0x97;  /* 0x100c4afa4 */
    *(uint8_t *)(0x101d55c60 + 0xd) = 0xfffffffffffffff9;  /* 0x100c4afb8 */
    *(uint8_t *)(0x101d55c60 + 0xe) = 0xdddddd72;  /* 0x100c4afc4 */
    *(uint8_t *)(0x101d55c60 + 0xf) = 0x65;  /* 0x100c4afd0 */
    *(uint8_t *)(0x101d55c60 + 0x10) = 0x64;  /* 0x100c4afe0 */
    *(uint8_t *)(0x101d55c60 + 0x11) = 0x44;  /* 0x100c4affc */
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
    *(uint8_t *)(0x101d55c2f + 0x6) = 0x9b;  /* 0x100c4b0cc */
    *(uint8_t *)(0x101d55c2f + 0x7) = 0xeeeeee72;  /* 0x100c4b0d8 */
    *(uint8_t *)(0x101d55c2f + 0x8) = 0x61;  /* 0x100c4b0f4 */
    *(uint8_t *)(0x101d55c2f + 0x9) = 0xffffff77;  /* 0x100c4b100 */
    *(uint8_t *)(0x101d55c2f + 0xa) = 0x2e;  /* 0x100c4b110 */
    *(uint8_t *)(0x101d55c2f + 0xb) = 0x63;  /* 0x100c4b120 */
    *(uint8_t *)(0x101d55c2f + 0xc) = 0x71;  /* 0x100c4b134 */
    *(uint8_t *)(0x101d55c2f + 0xd) = 0x70;  /* 0x100c4b150 */
    *(uint8_t *)(0x101d55c2f + 0xe) = 0x0;  /* 0x100c4b15c */
    *(uint64_t *)(ax_dispatch(0x101d75610, ((*(uint32_t *)(a0 + 0x58)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x100c4b164 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x58)) == 0x0)) goto L_100c4b188;  /* 0x100c4b184 */
    goto L_100c4aca0;  /* 0x100c4b184 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x60)) == 0x0)) goto L_100c4b1ac;  /* 0x100c4b1a4 */
    t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x60), 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1a8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x50)) == 0x0)) goto L_100c4b1d0;  /* 0x100c4b1c8 */
    t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x50), 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1cc */
    return (uint64_t)a0;  /* 0x100c4b1e0 */
    t3 = sub_1001850e0(a0, 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1e4 */
    t4 = sub_1001850e0(t3, 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1e8 */
    t5 = sub_1001850e0(t4, 0x0, 0x191, 0x101d55ca0, a4, a5);  /* 0x100c4b1ec */
    goto L_100c4abf4;  /* 0x100c4b1f0 */
L_100c4abf4:;  /* target 0x100c4abf4 was not a block leader */
    /* control continues at the address above */
L_100c4aca0:;  /* target 0x100c4aca0 was not a block leader */
    /* control continues at the address above */
L_100c4b188:;  /* target 0x100c4b188 was not a block leader */
    /* control continues at the address above */
L_100c4b1ac:;  /* target 0x100c4b1ac was not a block leader */
    /* control continues at the address above */
L_100c4b1d0:;  /* target 0x100c4b1d0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c4b1f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b1f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* 0x100c4b210: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* 0x100c4b224: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
    L_100c4b28c:;
        /* 0x100c4b28c: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x2c) + 0x101d75000) + ((/* flags not traced: le */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4b2a4 */
        return 0;  /* 0x100c4b2a4 */
    L_100c4b2a8:;
        *(uint64_t *)(a0 + 0x2c) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b2b0 */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint32_t *)(a0 + 0x2c) + 0x101d75000) + (((*(uint32_t *)(a0 + 0x2c)) == (*(uint32_t *)(a0 + 0x2c)) ? 1 : 0)));  /* 0x100c4b2c8 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c4b2d0 */
        return 0;  /* 0x100c4b2d0 */
    L_100c4b2d4:;
        *(uint8_t *)(((a0 + (*(uint32_t *)(a0 + 0x2c))) + (*(uint32_t *)(a0 + 0x2c)))) = *(uint32_t *)(a0 + 0x2c);  /* 0x100c4b2d8 */
        /* decoy store removed: slot never read */
        t2 = *(uint64_t *)((*(uint32_t *)(a0 + 0x2c) + 0x101d75000) + (((*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) == (*(uint32_t *)(a0 + 0x2c)) ? 1 : 0)));  /* 0x100c4b2f8 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c4b300 */
        return 0;  /* 0x100c4b300 */
    L_100c4b304:;
        /* 0x100c4b30c: fdiv s0, s8, s0 */
        *(uint64_t *)(a0 + 0x1f0) = 0x3b0c5100;  /* 0x100c4b310 */
    }
    return (uint64_t)a0;  /* 0x100c4b328 */
L_100c4b32c:;
    t3 = sub_10171e048(a0, a1, a2, a3, a4, a5);  /* 0x100c4b32c */
L_100c4b330:;
    /* 0x100c4b330: ucvtf s0, w21 */
    /* 0x100c4b334: fcmp s0, s8 */
    /* 0x100c4b338: fcsel s1, s8, s0, gt */
    /* 0x100c4b33c: fdiv s0, s1, s0 */
    /* 0x100c4b340: fmov s1, #1.00000000 */
    /* 0x100c4b344: fsub s0, s1, s0 */
    _acosf(t3, a1, a2);  /* 0x100c4b348 */
    /* 0x100c4b354: fdiv s0, s1, s0 */
    /* 0x100c4b358: fcvtps w8, s0 */
    t4 = ((((/* csinc */ 0) & 0x40490fdb) < 0x40490fdb ? (/* csinc */ 0) & 0x40490fdb : 0x40490fdb) > 0x40490fdb ? (((/* csinc */ 0) & 0x40490fdb) < 0x40490fdb ? (/* csinc */ 0) & 0x40490fdb : 0x40490fdb) : 0x40490fdb);  /* 0x100c4b384 */
    *(uint8_t *)(((a0 + (*(uint32_t *)(a0 + 0x2c))) + (*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)))) = t4;  /* 0x100c4b388 */
    t5 = ((*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) ^ 0x40490fdb) + ((*(uint32_t *)(a0 + 0x2c)) + (*(uint32_t *)(a0 + 0x2c)) & 0x40490fdb);  /* 0x100c4b394 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + ((t5 == 0x40490fdb ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4b3b0 */
    return 0;  /* 0x100c4b3b0 */
L_100c4b3b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + ((t5 == 0x40490fdb ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4b3cc */
    return 0;  /* 0x100c4b3cc */
}

uint64_t sub_100c4b3d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b3d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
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
    t1 = sub_100c4b464(a0, a1, a2, a3, a4, a5);  /* 0x100c4b404 */
    return (uint64_t)a0;  /* 0x100c4b414 */
    t2 = sub_100c4b7ac(a0 + 0xc0, a1, a2, a3, a4, a5);  /* 0x100c4b420 */
    t3 = sub_100c4b808(a0 + 0xb0, a1, a2, a3, a4, a5);  /* 0x100c4b428 */
    t4 = sub_100c4b864(a0 + 0xa0, a1, a2, a3, a4, a5);  /* 0x100c4b430 */
    t5 = sub_100c4b8c0(a0 + 0x88, a1, a2, a3, a4, a5);  /* 0x100c4b438 */
    t6 = sub_100c4aa3c(a0 + 0x50, a1, a2, a3, a4, a5);  /* 0x100c4b440 */
    t7 = sub_100c4b928(a0 + 0x20, a1, a2, a3, a4, a5);  /* 0x100c4b448 */
    t8 = sub_100c4b984(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x100c4b450 */
    t9 = sub_100c4b9e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b458 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100c4b460 */
}

uint64_t sub_100c4b464(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b464 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0)) goto L_100c4b60c;  /* 0x100c4b580 */
L_100c4b584:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) > 0x0)) {
        goto L_100c4b5f0;  /* 0x100c4b5ac */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60))) == a0)) goto L_100c4b5f0;  /* 0x100c4b5cc */
L_100c4b5d0:;
    t1 = (((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8) < (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) ? 1 : 0);  /* 0x100c4b5d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d756b0, t1));  /* table 101d756b0, 64 entries */  /* 0x100c4b5ec */
    return 0;  /* 0x100c4b5ec */
L_100c4b5f0:;
    t2 = (((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8) < (*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) ? 1 : 0);  /* 0x100c4b5f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d756c0, t2));  /* table 101d756c0, 64 entries */  /* 0x100c4b608 */
    return 0;  /* 0x100c4b608 */
L_100c4b60c:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100c4b758;  /* 0x100c4b628 */
L_100c4b62c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x58)) == (a1 == 0x0 ? 1 : 0))) {
    L_100c4b64c:;
        goto L_100c4b748;  /* 0x100c4b650 */
    L_100c4b654:;
        t3 = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) > ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8) ? 1 : 0);  /* 0x100c4b658 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1 + 0x58)) + 0x40)) + (t3)));  /* runtime-computed target */  /* 0x100c4b66c */
        return 0;  /* 0x100c4b66c */
    L_100c4b670:;
        t4 = (((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) - 0x8) > ((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + 0x8) ? 1 : 0);  /* 0x100c4b678 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1 + 0x58)) + 0x30)) + (t4)));  /* runtime-computed target */  /* 0x100c4b68c */
        return 0;  /* 0x100c4b68c */
    L_100c4b690:;
        *(uint64_t *)((ax_dispatch(0x101d75700, ((*(uint32_t *)(a1 + 0x58)) == (a1 == 0x0 ? 1 : 0) ? 1 : 0))) + 0x58) = 0x203aeae00;  /* 0x100c4b698 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + ((a1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4b6b8 */
        return 0;  /* 0x100c4b6b8 */
    }
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d75710, ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + ((a1 == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0));  /* 0x100c4b6d0 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c4b6d8 */
    return 0;  /* 0x100c4b6d8 */
L_100c4b6dc:;
    goto L_100c4b6f0;  /* 0x100c4b6e8 */
L_100c4b6ec:;
L_100c4b6f0:;
    t6 = (0x8 > ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + ((a1 == 0x0 ? 1 : 0)))) + 0x1) ? 0x8 : (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x58))) + ((a1 == 0x0 ? 1 : 0)))) + 0x1);  /* 0x100c4b6f4 */
    t7 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c4b6fc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x60)) == 0x0)) {
    L_100c4b724:;
        t8 = (uint64_t)_memcpy(t7, *(uint64_t *)(a1 + 0x60), (*(int32_t *)(a1 + 0x58)) << 0x3);  /* 0x100c4b730 */
        t9 = sub_100d7dea4(*(uint64_t *)(a1 + 0x60), *(uint64_t *)(a1 + 0x60), (*(int32_t *)(a1 + 0x58)) << 0x3, a3, a4, a5);  /* 0x100c4b738 */
    }
    *(uint64_t *)(a1 + 0x5c) = t6;  /* 0x100c4b740 */
L_100c4b748:;
    *(uint64_t *)(a1 + 0x58) = (*(uint32_t *)(a1 + 0x58)) + 0x1;  /* 0x100c4b754 */
L_100c4b758:;
    return (uint64_t)t9;  /* 0x100c4b76c */
L_100c4b770:;
    t10 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x60)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x58)) - 0x8);  /* 0x100c4b770 */
    *(uint64_t *)(0x101d75710) = t10;  /* 0x100c4b774 */
    *(uint64_t *)(0x101d75720 + 0x58) = 0x18972d8;  /* 0x100c4b784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1 + 0x58)) + 0x1)) + ((a1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4b7a4 */
    return 0;  /* 0x100c4b7a4 */
L_100c4b7a8:;
    t11 = sub_10171e5f0(t9, *(uint64_t *)(a1 + 0x60), (*(int32_t *)(a1 + 0x58)) << 0x3, a3, a4, a5);  /* 0x100c4b7a8 */
}

uint64_t sub_100c4b7ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b7ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4b7ec:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b7ec */
    }
    return (uint64_t)a0;  /* 0x100c4b800 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b804 */
}

uint64_t sub_100c4b808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b808 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4b848:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b848 */
    }
    return (uint64_t)a0;  /* 0x100c4b85c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b860 */
}

uint64_t sub_100c4b864(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b864 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4b8a4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b8a4 */
    }
    return (uint64_t)a0;  /* 0x100c4b8b8 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b8bc */
}

uint64_t sub_100c4b8c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b8c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100c4d448(a0, a1, a2, a3, a4, a5);  /* 0x100c4b8e4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) {
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), a1, a2, a3, a4, a5);  /* 0x100c4b908 */
        return (uint64_t)a0;  /* 0x100c4b91c */
        t3 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b920 */
        t4 = sub_1001850e0(t3, a1, a2, a3, a4, a5);  /* 0x100c4b924 */
    }
    /* control continues at the address above */
}

uint64_t sub_100c4b928(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b928 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4b968:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b968 */
    }
    return (uint64_t)a0;  /* 0x100c4b97c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b980 */
}

uint64_t sub_100c4b984(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b984 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4b9c4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4b9c4 */
    }
    return (uint64_t)a0;  /* 0x100c4b9d8 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4b9dc */
}

uint64_t sub_100c4b9e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4b9e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4ba20:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4ba20 */
    }
    return (uint64_t)a0;  /* 0x100c4ba34 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100c4ba38 */
    { /* branch to 0x100c4b3d0 outside this function */ }  /* 0x100c4ba3c */
}

uint64_t sub_100c4ba40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4ba40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100c4bc2c(a0, a1, a2, a3, a4, a5);  /* 0x100c4bab8 */
    t2 = sub_100c4b464(a0, 0x0, a2, a3, a4, a5);  /* 0x100c4bac4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0)) {
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), 0x0, a2, a3, a4, a5);  /* 0x100c4bae8 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0xb8)) == 0x0)) {
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), 0x0, a2, a3, a4, a5);  /* 0x100c4bb0c */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0xa8)) == 0x0)) {
                t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), 0x0, a2, a3, a4, a5);  /* 0x100c4bb30 */
                t6 = sub_100c4d448(a0 + 0x88, 0x0, a2, a3, a4, a5);  /* 0x100c4bb38 */
                /* decoy store removed: slot never read */
                if (((*(uint64_t *)(a0 + 0x98)) == 0x0)) {
                    t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x98), 0x0, a2, a3, a4, a5);  /* 0x100c4bb5c */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
                        t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), 0x0, a2, a3, a4, a5);  /* 0x100c4bb80 */
                        /* decoy store removed: slot never read */
                        if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
                            t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), 0x0, a2, a3, a4, a5);  /* 0x100c4bba4 */
                            /* decoy store removed: slot never read */
                            if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_100c4bbcc;  /* 0x100c4bbc4 */
                            t10 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), 0x0, a2, a3, a4, a5);  /* 0x100c4bbc8 */
                            /* decoy store removed: slot never read */
                            if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100c4bbf0;  /* 0x100c4bbe8 */
                            t11 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), 0x0, a2, a3, a4, a5);  /* 0x100c4bbec */
                            return (uint64_t)a0;  /* 0x100c4bc00 */
                            t12 = sub_1001850e0(a0, 0x0, a2, a3, a4, a5);  /* 0x100c4bc04 */
                            t13 = sub_1001850e0(t12, 0x0, a2, a3, a4, a5);  /* 0x100c4bc08 */
                            t14 = sub_1001850e0(t13, 0x0, a2, a3, a4, a5);  /* 0x100c4bc0c */
                            t15 = sub_1001850e0(t14, 0x0, a2, a3, a4, a5);  /* 0x100c4bc10 */
                            t16 = sub_1001850e0(t15, 0x0, a2, a3, a4, a5);  /* 0x100c4bc14 */
                            t17 = sub_1001850e0(t16, 0x0, a2, a3, a4, a5);  /* 0x100c4bc18 */
                            t18 = sub_1001850e0(t17, 0x0, a2, a3, a4, a5);  /* 0x100c4bc1c */
                            t19 = sub_1001850e0(t18, 0x0, a2, a3, a4, a5);  /* 0x100c4bc20 */
                            t20 = sub_1001850e0(t19, 0x0, a2, a3, a4, a5);  /* 0x100c4bc24 */
                            t21 = sub_1001850e0(t20, 0x0, a2, a3, a4, a5);  /* 0x100c4bc28 */
                        }
                        /* control continues at the address above */
                        }
                    /* control continues at the address above */
                        }
                /* control continues at the address above */
                        }
            /* control continues at the address above */
                        }
        /* control continues at the address above */
                        }
    /* control continues at the address above */
L_100c4bbcc:;  /* target 0x100c4bbcc was not a block leader */
    /* control continues at the address above */
L_100c4bbf0:;  /* target 0x100c4bbf0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c4bc2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4bc2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100c4be10;  /* 0x100c4bd14 */
L_100c4bd18:;
    *(uint64_t *)(a0) = 0;  /* 0x100c4bd18 */
    t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4bd1c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c4bd20 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_100c4bd44;  /* 0x100c4bd40 */
    goto L_100c4be30;  /* 0x100c4bd40 */
L_100c4bd44:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) goto L_100c4bd70;  /* 0x100c4bd60 */
L_100c4bd64:;
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c4bd64 */
    t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c4bd68 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c4bd6c */
L_100c4bd70:;
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100c4bd70 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c4bd74 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c4bd74 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xa8)) == 0x0)) goto L_100c4be5c;  /* 0x100c4bd94 */
L_100c4bd98:;
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4bd98 */
    t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), a1, a2, a3, a4, a5);  /* 0x100c4bd9c */
    *(uint64_t *)(a0 + 0xa8) = 0;  /* 0x100c4bda0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0)) goto L_100c4bdc4;  /* 0x100c4bdc0 */
    goto L_100c4be7c;  /* 0x100c4bdc0 */
L_100c4bdc4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0)) goto L_100c4bea8;  /* 0x100c4bde0 */
L_100c4bde4:;
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4bde4 */
    t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), a1, a2, a3, a4, a5);  /* 0x100c4bde8 */
    *(uint64_t *)(a0 + 0xc8) = 0;  /* 0x100c4bdec */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c4bed4;  /* 0x100c4be0c */
    goto L_100c4bec8;  /* 0x100c4be0c */
L_100c4be10:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_100c4bd44;  /* 0x100c4be2c */
L_100c4be30:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4be30 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100c4be34 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100c4be38 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) goto L_100c4bd70;  /* 0x100c4be58 */
    goto L_100c4bd64;  /* 0x100c4be58 */
L_100c4be5c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0)) goto L_100c4bdc4;  /* 0x100c4be78 */
L_100c4be7c:;
    *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4be7c */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), a1, a2, a3, a4, a5);  /* 0x100c4be80 */
    *(uint64_t *)(a0 + 0xb8) = 0;  /* 0x100c4be84 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0)) goto L_100c4bea8;  /* 0x100c4bea4 */
    goto L_100c4bde4;  /* 0x100c4bea4 */
L_100c4bea8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c4bed4;  /* 0x100c4bec4 */
L_100c4bec8:;
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4bec8 */
    t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), a1, a2, a3, a4, a5);  /* 0x100c4becc */
    *(uint64_t *)(a0 + 0x58) = 0;  /* 0x100c4bed0 */
L_100c4bed4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c4bef4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4bef4 */
    }
    { /* branch to 0x100c4d448 outside this function */ }  /* 0x100c4bef8 */
L_100c4befc:;
    { /* branch to 0x100c4ba40 outside this function */ }  /* 0x100c4befc */
}

uint64_t sub_100c4bf00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4bf00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8c)) > 0x1)) {
    L_100c4c104:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d758a0, (*(uint32_t *)(a0 + 0x4)) >> 0x1f));  /* table 101d758a0, 64 entries */  /* 0x100c4c11c */
        return 0;  /* 0x100c4c11c */
    L_100c4c120:;
        *(uint64_t *)(a0) = 0;  /* 0x100c4c120 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d758c0, (*(uint32_t *)(a0 + 0x14)) >> 0x1f));  /* table 101d758c0, 64 entries */  /* 0x100c4c13c */
        return 0;  /* 0x100c4c13c */
    L_100c4c140:;
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4c140 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d758e0, (*(uint32_t *)(a0 + 0x24)) >> 0x1f));  /* table 101d758e0, 64 entries */  /* 0x100c4c15c */
        return 0;  /* 0x100c4c15c */
    L_100c4c160:;
        *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c4c160 */
        /* 0x100c4c16c: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100c4c170 */
        *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100c4c170 */
        *(uint64_t *)(a0 + 0x80) = 0;  /* 0x100c4c174 */
        *(uint64_t *)(a0 + 0x30) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x34);  /* 0x100c4c178 */
        *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c4c178 */
        *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c4c17c */
        *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c4c17c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d75900, (*(uint32_t *)(a0 + 0xa4)) >> 0x1f));  /* table 101d75900, 64 entries */  /* 0x100c4c198 */
        return 0;  /* 0x100c4c198 */
    L_100c4c19c:;
        *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4c19c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d75920, (*(uint32_t *)(a0 + 0xb4)) >> 0x1f));  /* table 101d75920, 64 entries */  /* 0x100c4c1b8 */
        return 0;  /* 0x100c4c1b8 */
    L_100c4c1bc:;
        *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4c1bc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d75940, (*(uint32_t *)(a0 + 0xc4)) >> 0x1f));  /* table 101d75940, 64 entries */  /* 0x100c4c1d8 */
        return 0;  /* 0x100c4c1d8 */
    L_100c4c1dc:;
        *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4c1dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d75960, (*(uint32_t *)(a0 + 0x54)) >> 0x1f));  /* table 101d75960, 64 entries */  /* 0x100c4c1f8 */
        return 0;  /* 0x100c4c1f8 */
    L_100c4c1fc:;
        *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4c1fc */
        *(uint64_t *)(a0 + 0x88) = 0x0;  /* 0x100c4c204 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) == 0x101d75960)) goto L_100c4c64c;  /* 0x100c4c224 */
    L_100c4c228:;
        goto L_100c4c6e0;  /* 0x100c4c22c */
    }
    t1 = sub_100c4c730(a0 + 0x0, a0, a2, a3, a4, a5);  /* 0x100c4c238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d758a0, (*(uint32_t *)(a0 + 0x4)) >> 0x0));  /* table 101d758a0, 64 entries */  /* 0x100c4c254 */
    return 0;  /* 0x100c4c254 */
L_100c4c258:;
    t2 = sub_100d7dc8c(0x0, a0, a2, a3, a4, a5);  /* 0x100c4c25c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4c284:;
        /* 0x100c4c2ac: smaddl x2, w8, w11, x9 */
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100c4c2b4 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100c4c2bc */
        *(uint64_t *)(a0) = 0;  /* 0x100c4c2c0 */
        *(uint64_t *)(a0 + 0x8) = t2;  /* 0x100c4c2c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d758c0, (*(uint32_t *)(a0 + 0x14)) >> 0x0));  /* table 101d758c0, 64 entries */  /* 0x100c4c2dc */
        return 0;  /* 0x100c4c2dc */
    }
    *(uint64_t *)(a0) = 0;  /* 0x100c4c2e0 */
    *(uint64_t *)(a0 + 0x8) = t2;  /* 0x100c4c2e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d758c0, (*(uint32_t *)(a0 + 0x14)) >> 0x0));  /* table 101d758c0, 64 entries */  /* 0x100c4c2fc */
    return 0;  /* 0x100c4c2fc */
L_100c4c300:;
    t5 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100c4c304 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
    L_100c4c32c:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x0);  /* 0x100c4c338 */
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c340 */
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4c344 */
        *(uint64_t *)(a0 + 0x18) = t5;  /* 0x100c4c344 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d758e0, (*(uint32_t *)(a0 + 0x24)) >> 0x0));  /* table 101d758e0, 64 entries */  /* 0x100c4c360 */
        return 0;  /* 0x100c4c360 */
    }
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4c364 */
    *(uint64_t *)(a0 + 0x18) = t5;  /* 0x100c4c364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d758e0, (*(uint32_t *)(a0 + 0x24)) >> 0x0));  /* table 101d758e0, 64 entries */  /* 0x100c4c380 */
    return 0;  /* 0x100c4c380 */
L_100c4c384:;
    t8 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c388 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100c4c3b0:;
        /* 0x100c4c3d8: smaddl x2, w8, w11, x9 */
        t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x10)) << 0x0);  /* 0x100c4c3e0 */
        t10 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c3e8 */
    }
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100c4c3ec */
    *(uint64_t *)(a0 + 0x28) = t8;  /* 0x100c4c3ec */
    /* 0x100c4c3f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x60) = 0x0;  /* 0x100c4c3fc */
    *(uint64_t *)(a0 + 0x68) = 0x0;  /* 0x100c4c3fc */
    *(uint64_t *)(a0 + 0x80) = 0;  /* 0x100c4c400 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x34);  /* 0x100c4c404 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c4c404 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c4c408 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c4c408 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75900, (*(uint32_t *)(a0 + 0xa4)) >> 0x0));  /* table 101d75900, 64 entries */  /* 0x100c4c424 */
    return 0;  /* 0x100c4c424 */
L_100c4c428:;
    t11 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x10)) << 0x0, a3, a4, a5);  /* 0x100c4c42c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xa8)) == 0x0)) {
    L_100c4c454:;
        t12 = (uint64_t)_memcpy(t11, *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << 0x0);  /* 0x100c4c460 */
        t13 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << 0x0, a3, a4, a5);  /* 0x100c4c468 */
        *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4c46c */
        *(uint64_t *)(a0 + 0xa8) = t11;  /* 0x100c4c46c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d75920, (*(uint32_t *)(a0 + 0xb4)) >> 0x0));  /* table 101d75920, 64 entries */  /* 0x100c4c488 */
        return 0;  /* 0x100c4c488 */
    }
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100c4c48c */
    *(uint64_t *)(a0 + 0xa8) = t11;  /* 0x100c4c48c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75920, (*(uint32_t *)(a0 + 0xb4)) >> 0x0));  /* table 101d75920, 64 entries */  /* 0x100c4c4a8 */
    return 0;  /* 0x100c4c4a8 */
L_100c4c4ac:;
    t14 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << 0x0, a3, a4, a5);  /* 0x100c4c4b0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0)) {
    L_100c4c4d8:;
        t15 = (uint64_t)_memcpy(t14, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x0);  /* 0x100c4c4e4 */
        t16 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x0, a3, a4, a5);  /* 0x100c4c4ec */
        *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4c4f0 */
        *(uint64_t *)(a0 + 0xb8) = t14;  /* 0x100c4c4f0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d75940, (*(uint32_t *)(a0 + 0xc4)) >> 0x0));  /* table 101d75940, 64 entries */  /* 0x100c4c50c */
        return 0;  /* 0x100c4c50c */
    }
    *(uint64_t *)(a0 + 0xb0) = 0;  /* 0x100c4c510 */
    *(uint64_t *)(a0 + 0xb8) = t14;  /* 0x100c4c510 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75940, (*(uint32_t *)(a0 + 0xc4)) >> 0x0));  /* table 101d75940, 64 entries */  /* 0x100c4c52c */
    return 0;  /* 0x100c4c52c */
L_100c4c530:;
    t17 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x0, a3, a4, a5);  /* 0x100c4c534 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0)) goto L_100c4c590;  /* 0x100c4c558 */
L_100c4c55c:;
    t18 = (uint64_t)_memcpy(t17, *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0));  /* 0x100c4c564 */
    t19 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0), a3, a4, a5);  /* 0x100c4c56c */
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4c570 */
    *(uint64_t *)(a0 + 0xc8) = t17;  /* 0x100c4c570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75960, (*(uint32_t *)(a0 + 0x54)) >> 0x0));  /* table 101d75960, 64 entries */  /* 0x100c4c58c */
    return 0;  /* 0x100c4c58c */
L_100c4c590:;
    *(uint64_t *)(a0 + 0xc0) = 0;  /* 0x100c4c590 */
    *(uint64_t *)(a0 + 0xc8) = t17;  /* 0x100c4c590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75960, (*(uint32_t *)(a0 + 0x54)) >> 0x0));  /* table 101d75960, 64 entries */  /* 0x100c4c5ac */
    return 0;  /* 0x100c4c5ac */
L_100c4c5b0:;
    t20 = sub_100d7dc8c(0x0, *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0), a3, a4, a5);  /* 0x100c4c5b4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c4c620;  /* 0x100c4c5d8 */
L_100c4c5dc:;
    t21 = (uint64_t)_memcpy(t20, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x0);  /* 0x100c4c5e8 */
    t22 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x0, a3, a4, a5);  /* 0x100c4c5f0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4c5f4 */
    *(uint64_t *)(a0 + 0x58) = t20;  /* 0x100c4c5f4 */
    *(uint64_t *)(a0 + 0x88) = 0x0;  /* 0x100c4c5fc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x101d75970)) goto L_100c4c64c;  /* 0x100c4c61c */
    goto L_100c4c228;  /* 0x100c4c61c */
L_100c4c620:;
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c4c620 */
    *(uint64_t *)(a0 + 0x58) = t20;  /* 0x100c4c620 */
    *(uint64_t *)(a0 + 0x88) = 0x0;  /* 0x100c4c628 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101d75980, ((*(uint32_t *)(a0)) == (ax_dispatch(0x101d75980, ((*(uint32_t *)(a0)) == 0x101d75970 ? 1 : 0))) ? 1 : 0));  /* 0x100c4c640 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100c4c648 */
    return 0;  /* 0x100c4c648 */
L_100c4c64c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) goto L_100c4c67c;  /* 0x100c4c668 */
L_100c4c66c:;
    goto L_100c4c680;  /* 0x100c4c678 */
L_100c4c67c:;
L_100c4c680:;
    /* 0x100c4c68c: smull x0, w21, w8 */
    t24 = sub_100d7dc8c(t22, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x0, a3, a4, a5);  /* 0x100c4c690 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100c4c6d4;  /* 0x100c4c6b4 */
L_100c4c6b8:;
    t25 = (uint64_t)_memcpy(t24, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x0);  /* 0x100c4c6c8 */
    t26 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x0, a3, a4, a5);  /* 0x100c4c6d0 */
L_100c4c6d4:;
    *(uint64_t *)(a0 + 0x4) = (0x0 > ((*(uint32_t *)(a0)) + 0x0) ? 0x0 : (*(uint32_t *)(a0)) + 0x0);  /* 0x100c4c6d8 */
L_100c4c6e0:;
    /* 0x100c4c6e4: smaddl x8, w8, w9, x20 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x40) = 0;  /* 0x100c4c6e8 */
    /* 0x100c4c6ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x20) = 0x0;  /* 0x100c4c6f0 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x28) = 0x0;  /* 0x100c4c6f0 */
    *(uint64_t *)(*(uint32_t *)(a0)) = 0x0;  /* 0x100c4c6f4 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x8) = 0x0;  /* 0x100c4c6f4 */
    *(uint64_t *)(a0) = ((*(uint32_t *)(a0)) & 0x0) + ((*(uint32_t *)(a0)) | 0x0);  /* 0x100c4c708 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x30);  /* 0x100c4c714 */
    return (uint64_t)t26;  /* 0x100c4c72c */
}

uint64_t sub_100c4c730(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4c730 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) < 0x2)) goto L_100c4d420;  /* 0x100c4ca34 */
L_100c4ca38:;
    t1 = sub_100c59624(a0, a1, 0x0, a3, a4, a5);  /* 0x100c4ca44 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) > 0x0)) {
        goto L_100c4cafc;  /* 0x100c4ca64 */
    }
    /* 0x100c4ca70: umaddl x10, w8, w10, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0)) goto L_100c4ca94;  /* 0x100c4ca90 */
    goto L_100c4cafc;  /* 0x100c4ca90 */
L_100c4ca94:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x48 + -0x18)) == 0x0)) {
        goto L_100c4cafc;  /* 0x100c4cab0 */
    }
    *(uint64_t *)(a1) = /* subs */ 0;  /* 0x100c4cab8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x48 + -0x18)) > 0x0)) {
        goto L_100c4cafc;  /* 0x100c4cad0 */
    }
    /* 0x100c4cad8: umaddl x10, w8, w10, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0)) goto L_100c4ca94;  /* 0x100c4caf8 */
L_100c4cafc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x0)) {
        goto L_100c4cba0;  /* 0x100c4cb1c */
    }
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > 0x0)) {
        goto L_100c4cc40;  /* 0x100c4cb40 */
    }
    /* 0x100c4cb54: umaddl x10, w8, w11, x10 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x0)) goto L_100c4cc40;  /* 0x100c4cb70 */
L_100c4cb74:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x1)) goto L_100c4cba0;  /* 0x100c4cb9c */
    goto L_100c4cc60;  /* 0x100c4cb9c */
L_100c4cba0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) < ((/* subs */ 0) + 0x0))) goto L_100c4cfb4;  /* 0x100c4cbc4 */
L_100c4cbc8:;
    *(uint64_t *)(a1) = (/* subs */ 0) + 0x0;  /* 0x100c4cbc8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1 + 0x10) + 0x0))) goto L_100c4d0b4;  /* 0x100c4cbec */
L_100c4cbf0:;
    *(uint64_t *)(a1 + 0x10) = *(uint32_t *)(a1 + 0x10) + 0x0;  /* 0x100c4cbf4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x1)) goto L_100c4d198;  /* 0x100c4cc1c */
L_100c4cc20:;
    /* decoy store removed: slot never read */
    if ((((/* subs */ 0) + 0x0) == 0x0)) goto L_100c4d36c;  /* 0x100c4cc3c */
    goto L_100c4d324;  /* 0x100c4cc3c */
L_100c4cc40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75a30, 0x0));  /* table 101d75a30, 64 entries */  /* 0x100c4cc5c */
    return 0;  /* 0x100c4cc5c */
L_100c4cc60:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)))) goto L_100c4cc90;  /* 0x100c4cc8c */
    goto L_100c4cf88;  /* 0x100c4cc8c */
L_100c4cc90:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0)) {
    L_100c4ccb8:;
        /* decoy store removed: slot never read */
        if ((0x2 < (*(int32_t *)(a0 + 0x4)))) goto L_100c4cf68;  /* 0x100c4ccf4 */
        goto L_100c4cf8c;  /* 0x100c4ccf4 */
    }
    /* 0x100c4cd00: smaddl x8, w20, w9, x8 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d75ad0, ((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) + -0x20)) == 0x0 ? 1 : 0));  /* 0x100c4cd18 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c4cd20 */
    return 0;  /* 0x100c4cd20 */
L_100c4cd24:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101d75ae0, ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) + -0x18)) == 0x0 ? 1 : 0));  /* 0x100c4cd38 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100c4cd40 */
    return 0;  /* 0x100c4cd40 */
L_100c4cd44:;
    /* 0x100c4cd48: ccmp x21, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) != 0x0)) goto L_100c4cda8;  /* 0x100c4cd60 */
L_100c4cd64:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0)) goto L_100c4cea8;  /* 0x100c4cd7c */
    goto L_100c4ccb8;  /* 0x100c4cd7c */
L_100c4cd80:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) - 0x1;  /* 0x100c4cd84 */
    /* 0x100c4cd8c: ccmp x21, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) - 0x1) != 0x0)) goto L_100c4cda8;  /* 0x100c4cda4 */
    goto L_100c4cd64;  /* 0x100c4cda4 */
L_100c4cda8:;
    t4 = (uint64_t)_memcmp((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0, (/* subs */ 0) + 0x0, 0x24);  /* 0x100c4cdb8 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100c4cdd8;  /* 0x100c4cdd4 */
    goto L_100c4cea8;  /* 0x100c4cdd4 */
L_100c4cdd8:;
    t5 = (*(uint64_t *)(((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0) + 0x30)) | (*(uint64_t *)(((/* subs */ 0) + 0x0) + 0x30));  /* 0x100c4cde0 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_100c4ce00;  /* 0x100c4cdfc */
    goto L_100c4cea8;  /* 0x100c4cdfc */
L_100c4ce00:;
    t6 = ((*(uint32_t *)(((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0) + 0x28)) - 0x1fb58746) + 0x1fb58746;  /* 0x100c4ce14 */
    *(uint64_t *)((((*(uint64_t *)(a1 + 0x18)) + (*(uint32_t *)(a1 + 0x10) + 0x0) - 0x0) + 0x28)) = t6 + (*(uint32_t *)(((/* subs */ 0) + 0x0) + 0x28));  /* 0x100c4ce1c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0)) goto L_100c4ce40;  /* 0x100c4ce3c */
    goto L_100c4d440;  /* 0x100c4ce3c */
L_100c4ce40:;
    t7 = (*(uint32_t *)(((/* subs */ 0) + 0x0) + 0x28)) & ((*(uint32_t *)((/* subs */ 0) + 0x24)) + 0x101d75a20) + (*(uint32_t *)(((/* subs */ 0) + 0x0) + 0x28)) | ((*(uint32_t *)((/* subs */ 0) + 0x24)) + 0x101d75a20);  /* 0x100c4ce4c */
    /* 0x100c4ce68: umull x8, w11, w8 */
    /* 0x100c4ce74: umaddl x2, w9, w11, x8 */
    _memmove((/* subs */ 0) + 0x0, ((/* subs */ 0) + 0x0) + 0x48, 0x24);  /* 0x100c4ce80 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = /* subs */ 0;  /* 0x100c4ce8c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) > 0x0)) goto L_100c4cea8;  /* 0x100c4cea4 */
    goto L_100c4ccb8;  /* 0x100c4cea4 */
L_100c4cea8:;
    *(uint64_t *)(0x0 + 0x24) = t7;  /* 0x100c4cec0 */
    /* decoy store removed: slot never read */
    if ((0x1 == (/* subs */ 0))) goto L_100c4cf20;  /* 0x100c4cee8 */
L_100c4ceec:;
    *(uint64_t *)(0x48 + 0x24) = (*(uint32_t *)(0x0 + 0x28)) + t7;  /* 0x100c4cef4 */
    /* decoy store removed: slot never read */
    if ((0x2 == (/* subs */ 0))) goto L_100c4cf20;  /* 0x100c4cf1c */
    goto L_100c4ceec;  /* 0x100c4cf1c */
L_100c4cf20:;
    /* 0x100c4cf24: umaddl x9, w20, w10, x9 */
    t8 = (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10) + 0x0) + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10));  /* 0x100c4cf38 */
    /* decoy store removed: slot never read */
    if ((0x3 < (*(int32_t *)(a0 + 0x4)))) goto L_100c4cf68;  /* 0x100c4cf64 */
    goto L_100c4cf8c;  /* 0x100c4cf64 */
L_100c4cf68:;
    /* decoy store removed: slot never read */
    if ((0x3 < (*(int32_t *)(a0 + 0x8)))) goto L_100c4cc90;  /* 0x100c4cf84 */
L_100c4cf88:;
    t9 = sub_10171eaa4(0, ((/* subs */ 0) + 0x0) + 0x48, 0x24, a3, a4, a5);  /* 0x100c4cf88 */
L_100c4cf8c:;
    t10 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (/* subs */ 0) + ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + 0x0);  /* 0x100c4cf94 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d75ab0, (0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0))) < t10)) goto L_100c4cfb4;  /* 0x100c4cfb0 */
    goto L_100c4cbc8;  /* 0x100c4cfb0 */
L_100c4cfb4:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d75ab0, (0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0))) == 0x0)) goto L_100c4cfe0;  /* 0x100c4cfcc */
L_100c4cfd0:;
    goto L_100c4cfe4;  /* 0x100c4cfdc */
L_100c4cfe0:;
L_100c4cfe4:;
    /* 0x100c4d014: smaddl x0, w8, w11, x9 */
    t11 = sub_100d7dc8c(t9, ((/* subs */ 0) + 0x0) + 0x48, 0x24, a3, a4, a5);  /* 0x100c4d018 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) == 0x0)) goto L_100c4d088;  /* 0x100c4d03c */
L_100c4d040:;
    t12 = (uint64_t)_memcpy(t11, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) << 0x3);  /* 0x100c4d050 */
    t13 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) << 0x3, a3, a4, a5);  /* 0x100c4d058 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = t10;  /* 0x100c4d060 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8) = (0x8 > t10 ? 0x8 : t10);  /* 0x100c4d060 */
    t14 = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) < (t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10))) ? 1 : 0);  /* 0x100c4d070 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75a70, t14));  /* table 101d75a70, 64 entries */  /* 0x100c4d084 */
    return 0;  /* 0x100c4d084 */
L_100c4d088:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = t10;  /* 0x100c4d08c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8) = t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10));  /* 0x100c4d08c */
    t15 = ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) < (t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10))) ? 1 : 0);  /* 0x100c4d09c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75a70, t15));  /* table 101d75a70, 64 entries */  /* 0x100c4d0b0 */
    return 0;  /* 0x100c4d0b0 */
L_100c4d0b4:;
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101d75a80, ((*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) == 0x0 ? 1 : 0));  /* 0x100c4d0c4 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100c4d0cc */
    return 0;  /* 0x100c4d0cc */
L_100c4d0d0:;
    goto L_100c4d0e4;  /* 0x100c4d0dc */
L_100c4d0e0:;
L_100c4d0e4:;
    t17 = (0x8 > (t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10))) ? 0x8 : t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)));  /* 0x100c4d0e8 */
    t18 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) + (*(int32_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1)) << 0x3, a3, a4, a5);  /* 0x100c4d0f0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18)) == 0x0)) goto L_100c4d164;  /* 0x100c4d114 */
L_100c4d118:;
    t19 = (uint64_t)_memcpy(t18, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1);  /* 0x100c4d124 */
    t20 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4d12c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10) = t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10));  /* 0x100c4d138 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18) = t17;  /* 0x100c4d138 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x1)) goto L_100c4d198;  /* 0x100c4d160 */
    goto L_100c4cc20;  /* 0x100c4d160 */
L_100c4d164:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10) = t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10));  /* 0x100c4d16c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18) = t17;  /* 0x100c4d16c */
    t21 = ((t18 + (t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)))) - t8) + (t8 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)));  /* 0x100c4d170 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) > 0x1)) goto L_100c4d198;  /* 0x100c4d194 */
    goto L_100c4cc20;  /* 0x100c4d194 */
L_100c4d198:;
    /* 0x100c4d1a8: smaddl x8, w22, w9, x8 */
    /* 0x100c4d1b0: mneg x9, x10, x9 */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)))) goto L_100c4d1e4;  /* 0x100c4d1e0 */
    goto L_100c4d2f8;  /* 0x100c4d1e0 */
L_100c4d1e4:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((t17 + 0x0) + 0x20)) == 0x0)) goto L_100c4d288;  /* 0x100c4d208 */
L_100c4d20c:;
    _memcpy((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) + 0x48, *(uint64_t *)((t17 + 0x0) + 0x28), (*(int32_t *)((t17 + 0x0) + 0x20)) + (*(int32_t *)((t17 + 0x0) + 0x20)) << 0x3);  /* 0x100c4d21c */
    t22 = ((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) + 0x48) + (*(int32_t *)((t17 + 0x0) + 0x20)) + (*(int32_t *)((t17 + 0x0) + 0x20));  /* 0x100c4d220 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((t17 + 0x0) + 0x30)) == 0x0)) goto L_100c4d2a8;  /* 0x100c4d240 */
L_100c4d244:;
    _memcpy(t21 - t8, *(uint64_t *)((t17 + 0x0) + 0x38), (*(int32_t *)((t17 + 0x0) + 0x30)) << 0x1);  /* 0x100c4d254 */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(int32_t *)(a0 + 0x4)))) goto L_100c4d2d4;  /* 0x100c4d284 */
    goto L_100c4d2fc;  /* 0x100c4d284 */
L_100c4d288:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) == 0x0)) goto L_100c4d2a8;  /* 0x100c4d2a4 */
    goto L_100c4d244;  /* 0x100c4d2a4 */
L_100c4d2a8:;
    /* decoy store removed: slot never read */
    if ((0x3 < (*(int32_t *)(a0 + 0x4)))) goto L_100c4d2d4;  /* 0x100c4d2d0 */
    goto L_100c4d2fc;  /* 0x100c4d2d0 */
L_100c4d2d4:;
    /* decoy store removed: slot never read */
    if ((0x3 < (*(int32_t *)(a0 + 0x8)))) goto L_100c4d1e4;  /* 0x100c4d2f4 */
L_100c4d2f8:;
    t23 = sub_10171f2a0(0, *(uint64_t *)((t17 + 0x0) + 0x38), (*(int32_t *)((t17 + 0x0) + 0x30)) << 0x1, a3, a4, a5);  /* 0x100c4d2f8 */
L_100c4d2fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30))) == 0x0)) goto L_100c4d36c;  /* 0x100c4d320 */
L_100c4d324:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30))) < 0x1)) goto L_100c4d444;  /* 0x100c4d33c */
    /* 0x100c4d348: umaddl x10, w22, w9, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75bc0, 0x0));  /* table 101d75bc0, 64 entries */  /* 0x100c4d368 */
    return 0;  /* 0x100c4d368 */
L_100c4d36c:;
    t24 = sub_100c4de1c(*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30), *(uint64_t *)((t17 + 0x0) + 0x38), (*(int32_t *)((t17 + 0x0) + 0x30)) << 0x1, a3, a4, a5);  /* 0x100c4d370 */
    /* 0x100c4d380: smaddl x8, w9, w10, x8 */
    t25 = ((*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x8)) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100c4d390 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75bd0, t25));  /* table 101d75bd0, 64 entries */  /* 0x100c4d3a8 */
    return 0;  /* 0x100c4d3a8 */
L_100c4d3ac:;
    t26 = (uint64_t)_memcmp((*(uint64_t *)((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x8)) - 0x48, (*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24);  /* 0x100c4d3b0 */
    /* decoy store removed: slot never read */
    if ((t26 == 0x0)) goto L_100c4d418;  /* 0x100c4d3cc */
L_100c4d3d0:;
    t27 = sub_100c4de1c(*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30), (*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24, a3, a4, a5);  /* 0x100c4d3d4 */
    goto L_100c4d418;  /* 0x100c4d3d8 */
L_100c4d3dc:;
    /* 0x100c4d3dc: smaddl x8, w22, w9, x8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((ax_dispatch(0x101d75be0, (t26 == 0x0 ? 1 : 0))) + -0x20)) == 0x0)) goto L_100c4d408;  /* 0x100c4d404 */
    goto L_100c4d3ac;  /* 0x100c4d404 */
L_100c4d408:;
    *(uint64_t *)(((ax_dispatch(0x101d75be0, (t26 == 0x0 ? 1 : 0))) - 0x48) + 0x20) = *(uint32_t *)(((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60) + 0x20);  /* 0x100c4d410 */
    *(uint64_t *)((ax_dispatch(0x101d75be0, (t26 == 0x0 ? 1 : 0))) - 0x48) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60);  /* 0x100c4d414 */
    *(uint64_t *)(((ax_dispatch(0x101d75be0, (t26 == 0x0 ? 1 : 0))) - 0x48) + 0x8) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60);  /* 0x100c4d414 */
L_100c4d418:;
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)((*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60);  /* 0x100c4d41c */
L_100c4d420:;
    return (uint64_t)(ax_dispatch(0x101d75be0, (t26 == 0x0 ? 1 : 0))) - 0x48;  /* 0x100c4d43c */
L_100c4d440:;
    t28 = sub_10171ee20((ax_dispatch(0x101d75be0, (t26 == 0x0 ? 1 : 0))) - 0x48, (*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24, a3, a4, a5);  /* 0x100c4d440 */
    t29 = sub_10171f65c(t28, (*(int32_t *)((*(int32_t *)((t17 + 0x0) + 0x30)) + 0x30)) + 0x60, 0x24, a3, a4, a5);  /* 0x100c4d444 */
L_100c4d444:;  /* target 0x100c4d444 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c4d448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4d448 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) > 0x0)) {
        goto L_100c4d600;  /* 0x100c4d528 */
    }
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(a0)))) goto L_100c4d550;  /* 0x100c4d54c */
    goto L_100c4d690;  /* 0x100c4d54c */
L_100c4d550:;
    /* 0x100c4d558: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x0) = q0;  /* 0x100c4d55c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x0) + 0x8) = q0;  /* 0x100c4d55c */
    /* decoy store removed: slot never read */
    if ((0x0 < (*(uint32_t *)(a0 + 0x8)))) goto L_100c4d6b0;  /* 0x100c4d580 */
L_100c4d584:;
    t1 = sub_10171f8f0(a0, a1, a2, a3, a4, a5);  /* 0x100c4d584 */
L_100c4d588:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) > 0x0)) {
        goto L_100c4d708;  /* 0x100c4d5a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x0) + 0x18)) == 0x0)) {
    L_100c4d5cc:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x0) + 0x10) = 0;  /* 0x100c4d5cc */
        t2 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x0) + 0x18), a1, a2, a3, a4, a5);  /* 0x100c4d5d0 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x0) + 0x18) = 0;  /* 0x100c4d5d4 */
        /* decoy store removed: slot never read */
        if ((0x1 < (*(uint32_t *)(a0 + 0x8)))) {
        L_100c4d600:;
            *(uint64_t *)(a0) = 0x0;  /* 0x100c4d608 */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) {
            L_100c4d62c:;
                *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c4d62c */
                t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), a1, a2, a3, a4, a5);  /* 0x100c4d630 */
                *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c4d634 */
            }
            return (uint64_t)t3;  /* 0x100c4d64c */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x100c4d66c */
        return 0;  /* 0x100c4d66c */
        }
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint32_t *)(a0)))) goto L_100c4d550;  /* 0x100c4d68c */
L_100c4d690:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + ((0x1 < (ax_dispatch(0x101d75c00, ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0))) ? 1 : 0)));  /* 0x100c4d6a4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100c4d6ac */
    return 0;  /* 0x100c4d6ac */
L_100c4d6b0:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) == 0x0 ? 1 : 0)));  /* 0x100c4d6cc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c4d6d4 */
    return 0;  /* 0x100c4d6d4 */
L_100c4d6d8:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c4d6d8 */
    t6 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), a1, a2, a3, a4, a5);  /* 0x100c4d6dc */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8) = 0;  /* 0x100c4d6e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint32_t *)(a0 + 0x8)) > 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4d704 */
    return 0;  /* 0x100c4d704 */
L_100c4d708:;
    t7 = sub_10171fc88(t6, a1, a2, a3, a4, a5);  /* 0x100c4d708 */
}

uint64_t sub_100c4d70c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4d70c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x270];
    /* decoy store removed: slot never read */
    t1 = sub_100d7dc8c(0xe0, a1, a2, a3, a4, a5);  /* 0x100c4d744 */
    t2 = sub_100c4b3d0(t1, 0x0, a2, a3, a4, a5);  /* 0x100c4d750 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2 + 0x8)) == 0x0)) goto L_100c4d950;  /* 0x100c4d8ec */
L_100c4d8f0:;
    *(uint64_t *)(t1) = 0;  /* 0x100c4d8f0 */
    t3 = sub_100d7dea4(*(uint64_t *)(t2 + 0x8), 0x0, a2, a3, a4, a5);  /* 0x100c4d8f4 */
    *(uint64_t *)(t1 + 0x8) = 0;  /* 0x100c4d8f8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x4)) < (*(uint32_t *)(a0)))) goto L_100c4d924;  /* 0x100c4d920 */
    goto L_100c4d978;  /* 0x100c4d920 */
L_100c4d924:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x4)) == 0x0)) goto L_100c4d9fc;  /* 0x100c4d93c */
L_100c4d940:;
    goto L_100c4da00;  /* 0x100c4d94c */
L_100c4d950:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x4)) < (*(uint32_t *)(a0)))) goto L_100c4d924;  /* 0x100c4d974 */
L_100c4d978:;
    *(uint64_t *)(t1) = *(uint32_t *)(a0);  /* 0x100c4d978 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x18)) == 0x0)) goto L_100c4dbb8;  /* 0x100c4d998 */
L_100c4d99c:;
    *(uint64_t *)(t1 + 0x10) = 0;  /* 0x100c4d99c */
    t4 = sub_100d7dea4(*(uint64_t *)(t1 + 0x18), 0x0, a2, a3, a4, a5);  /* 0x100c4d9a0 */
    *(uint64_t *)(t1 + 0x18) = 0;  /* 0x100c4d9a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x14)) < (*(uint32_t *)(a0 + 0x10)))) goto L_100c4d9d0;  /* 0x100c4d9cc */
    goto L_100c4dbe0;  /* 0x100c4d9cc */
L_100c4d9d0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x14)) == 0x0)) {
    L_100c4d9ec:;
        goto L_100c4da98;  /* 0x100c4d9f8 */
    L_100c4d9fc:;
    L_100c4da00:;
        /* 0x100c4da0c: smull x0, w25, w8 */
        t5 = sub_100d7dc8c(t4, 0x0, a2, a3, a4, a5);  /* 0x100c4da10 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(t1 + 0x8)) == 0x0)) {
        L_100c4da38:;
            /* 0x100c4da50: smull x9, w9, w10 */
            /* 0x100c4da5c: smaddl x2, w8, w10, x9 */
            t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(t1 + 0x8), a2);  /* 0x100c4da64 */
            t7 = sub_100d7dea4(*(uint64_t *)(t1 + 0x8), *(uint64_t *)(t1 + 0x8), a2, a3, a4, a5);  /* 0x100c4da6c */
            *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4da74 */
            *(uint64_t *)(t1 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4da74 */
            /* decoy store removed: slot never read */
            if ((t5 == 0x0)) goto L_100c4db98;  /* 0x100c4da90 */
            goto L_100c4db2c;  /* 0x100c4da90 */
        }
    L_100c4da98:;
        t8 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(t1 + 0x8), a2, a3, a4, a5);  /* 0x100c4daa4 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(t1 + 0x18)) == 0x0)) goto L_100c4dc64;  /* 0x100c4dac8 */
    L_100c4dacc:;
        t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(t1 + 0x18), (*(int32_t *)(t1 + 0x10)) << 0x1);  /* 0x100c4dad8 */
        t10 = sub_100d7dea4(*(uint64_t *)(t1 + 0x18), *(uint64_t *)(t1 + 0x18), (*(int32_t *)(t1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4dae0 */
        *(uint64_t *)(t1 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4dae8 */
        *(uint64_t *)(t1 + 0x18) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4dae8 */
        /* decoy store removed: slot never read */
        if ((t8 == 0x0)) goto L_100c4dcd4;  /* 0x100c4db04 */
        goto L_100c4dc88;  /* 0x100c4db04 */
        }
    *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4db0c */
    *(uint64_t *)(t1 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4db0c */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_100c4db98;  /* 0x100c4db28 */
L_100c4db2c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100c4db98;  /* 0x100c4db48 */
L_100c4db4c:;
    /* 0x100c4db60: smull x8, w9, w8 */
    /* 0x100c4db6c: smaddl x2, w10, w9, x8 */
    t11 = (uint64_t)_memcpy(t8, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(t1 + 0x10)) << 0x1);  /* 0x100c4db74 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x18)) == 0x0)) goto L_100c4dbb8;  /* 0x100c4db94 */
    goto L_100c4d99c;  /* 0x100c4db94 */
L_100c4db98:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x18)) == 0x0)) goto L_100c4dbb8;  /* 0x100c4dbb4 */
    goto L_100c4d99c;  /* 0x100c4dbb4 */
L_100c4dbb8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x14)) < (*(uint32_t *)(a0 + 0x10)))) goto L_100c4d9d0;  /* 0x100c4dbdc */
L_100c4dbe0:;
    *(uint64_t *)(t1 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100c4dbe0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x28)) == 0x0)) goto L_100c4dcf4;  /* 0x100c4dc00 */
L_100c4dc04:;
    *(uint64_t *)(t1 + 0x20) = 0;  /* 0x100c4dc04 */
    t12 = sub_100d7dea4(*(uint64_t *)(t1 + 0x28), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(t1 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4dc08 */
    *(uint64_t *)(t1 + 0x28) = 0;  /* 0x100c4dc0c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x24)) < (*(uint32_t *)(a0 + 0x20)))) goto L_100c4dc38;  /* 0x100c4dc34 */
    goto L_100c4dd1c;  /* 0x100c4dc34 */
L_100c4dc38:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x24)) == 0x0)) goto L_100c4dd48;  /* 0x100c4dc50 */
L_100c4dc54:;
    goto L_100c4dd4c;  /* 0x100c4dc60 */
L_100c4dc64:;
    *(uint64_t *)(t1 + 0x10) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4dc68 */
    *(uint64_t *)(t1 + 0x18) = (0x8 > (*(uint32_t *)(a0 + 0x10)) ? 0x8 : *(uint32_t *)(a0 + 0x10));  /* 0x100c4dc68 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_100c4dcd4;  /* 0x100c4dc84 */
L_100c4dc88:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_100c4dcd4;  /* 0x100c4dca4 */
L_100c4dca8:;
    t13 = (uint64_t)_memcpy(t8, *(uint64_t *)(a0 + 0x18), (*(uint32_t *)(a0 + 0x20)) << 0x1);  /* 0x100c4dcb0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x28)) == 0x0)) goto L_100c4dcf4;  /* 0x100c4dcd0 */
    goto L_100c4dc04;  /* 0x100c4dcd0 */
L_100c4dcd4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x28)) == 0x0)) goto L_100c4dcf4;  /* 0x100c4dcf0 */
    goto L_100c4dc04;  /* 0x100c4dcf0 */
L_100c4dcf4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x24)) < (*(uint32_t *)(a0 + 0x20)))) goto L_100c4dc38;  /* 0x100c4dd18 */
L_100c4dd1c:;
    *(uint64_t *)(t1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4dd1c */
L_100c4dd20:;
    *(uint64_t *)(t1 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100c4dd24 */
    return (uint64_t)t1;  /* 0x100c4dd44 */
L_100c4dd48:;
L_100c4dd4c:;
    /* 0x100c4dd58: smull x0, w22, w8 */
    t14 = sub_100d7dc8c(t1, *(uint64_t *)(a0 + 0x18), (*(uint32_t *)(a0 + 0x20)) << 0x1, a3, a4, a5);  /* 0x100c4dd5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x254)) + (((*(uint64_t *)(t1 + 0x28)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4dd80 */
    return 0;  /* 0x100c4dd80 */
L_100c4dd84:;
    t15 = (uint64_t)_memcpy(t14, *(uint64_t *)(t1 + 0x28), (*(int32_t *)(t1 + 0x20)) + (*(int32_t *)(t1 + 0x20)) << 0x2);  /* 0x100c4dd94 */
    t16 = sub_100d7dea4(*(uint64_t *)(t1 + 0x28), *(uint64_t *)(t1 + 0x28), (*(int32_t *)(t1 + 0x20)) + (*(int32_t *)(t1 + 0x20)) << 0x2, a3, a4, a5);  /* 0x100c4dd9c */
    *(uint64_t *)(t1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4dda4 */
    *(uint64_t *)(t1 + 0x28) = (0x8 > (*(uint32_t *)(a0 + 0x20)) ? 0x8 : *(uint32_t *)(a0 + 0x20));  /* 0x100c4dda4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + ((t14 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4ddc0 */
    return 0;  /* 0x100c4ddc0 */
L_100c4ddc4:;
    *(uint64_t *)(t1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4ddc8 */
    *(uint64_t *)(t1 + 0x28) = (0x8 > (*(uint32_t *)(a0 + 0x20)) ? 0x8 : *(uint32_t *)(a0 + 0x20));  /* 0x100c4ddc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + ((t14 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4dde4 */
    return 0;  /* 0x100c4dde4 */
L_100c4dde8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4de04 */
    return 0;  /* 0x100c4de04 */
L_100c4de08:;
    _memcpy(t14, *(uint64_t *)(a0 + 0x28), (*(uint32_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x20)) << 0x2);  /* 0x100c4de14 */
    goto L_100c4dd20;  /* 0x100c4de18 */
}

uint64_t sub_100c4de1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4de1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c4de64: fcmp s8, s10 */
    /* 0x100c4de6c: fcmp s9, s11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75d90, /* csinc */ 0));  /* table 101d75d90, 64 entries */  /* 0x100c4ded8 */
    return 0;  /* 0x100c4ded8 */
L_100c4dedc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4defc */
    return 0;  /* 0x100c4defc */
L_100c4df00:;
    goto L_100c4df9c;  /* 0x100c4df04 */
L_100c4df08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4df24 */
    return 0;  /* 0x100c4df24 */
L_100c4df28:;
    goto L_100c4df3c;  /* 0x100c4df34 */
L_100c4df38:;
L_100c4df3c:;
    t1 = ((*(uint32_t *)(a0 + 0x70)) > (*(uint32_t *)(a0)) + (*(uint32_t *)(a0 + 0x70)) ? *(uint32_t *)(a0 + 0x70) : (*(uint32_t *)(a0)) + (*(uint32_t *)(a0 + 0x70)));  /* 0x100c4df40 */
    /* 0x100c4df48: smull x0, w23, w8 */
    t2 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100c4df4c */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* 0x100c4df68 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100c4df70 */
    return 0;  /* 0x100c4df70 */
L_100c4df74:;
    t4 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << (*(uint32_t *)(a0 + 0x70)));  /* 0x100c4df84 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << (*(uint32_t *)(a0 + 0x70)), a3, a4, a5);  /* 0x100c4df8c */
L_100c4df90:;
    *(uint64_t *)(a0 + 0x4) = t1;  /* 0x100c4df94 */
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
    return (uint64_t)t5;  /* 0x100c4dfec */
L_100c4dff0:;
    t6 = sub_101720018(t5, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << (*(uint32_t *)(a0 + 0x70)), a3, a4, a5);  /* 0x100c4dff0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint32_t *)(t6)) > (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* 0x100c4e014 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100c4e054 */
    return 0;  /* 0x100c4e054 */
L_100c4e058:;
    /* 0x100c4e060: umaddl x10, w8, w10, x9 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint32_t *)((*(uint32_t *)(a0 + 0x70)) + -0x20)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* 0x100c4e078 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100c4e080 */
    return 0;  /* 0x100c4e080 */
L_100c4e084:;
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + -0x18)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* 0x100c4e098 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100c4e0a0 */
    return 0;  /* 0x100c4e0a0 */
L_100c4e0a4:;
    *(uint64_t *)(t6) = /* subs */ 0;  /* 0x100c4e0a8 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint64_t *)((*(uint32_t *)(a0 + 0x70)) + -0x18)) > (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* 0x100c4e0b8 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100c4e0c0 */
    return 0;  /* 0x100c4e0c0 */
L_100c4e0c4:;
    /* 0x100c4e0c8: umaddl x10, w8, w10, x9 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(a0 + 0x70) + 0x101d75000) + (((*(uint32_t *)((*(uint32_t *)(a0 + 0x70)) + -0x20)) == (*(uint32_t *)(a0 + 0x70)) ? 1 : 0)));  /* 0x100c4e0e0 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100c4e0e8 */
    return 0;  /* 0x100c4e0e8 */
L_100c4e0ec:;
    return (uint64_t)t6;  /* 0x100c4e0f0 */
}

uint64_t sub_100c4e0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4e0f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100c4e3ec;  /* 0x100c4e1f4 */
L_100c4e1f8:;
    /* 0x100c4e1fc: smaddl x23, w9, w10, x8 */
    /* ldur x8, [x23 + -0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100c4e3f0;  /* 0x100c4e21c */
    }
    /* ldur w8, [x23 + -0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100c4e250:;
        t1 = sub_100c4de1c(a0, a1, a2, a3, a4, a5);  /* 0x100c4e254 */
        /* 0x100c4e264: smaddl x23, w9, w10, x8 */
        /* [x23 + -0x18] = a1; (untracked base) */  /* 0x100c4e268 */
        /* decoy store removed: slot never read */
        if ((a3 == 0x0)) {
        L_100c4e288:;
            /* decoy store removed: slot never read */
            if ((a2 == 0x0)) goto L_100c4e3f4;  /* 0x100c4e2a0 */
        L_100c4e2a4:;
            /* decoy store removed: slot never read */
            if ((a3 != -18446744071562067968)) goto L_100c4e3f8;  /* 0x100c4e2bc */
        L_100c4e2c0:;
            /* [x23 + -0x10] = 0; (untracked base) */  /* 0x100c4e2c0 */
            /* [x23 + -0x8] = a3; (untracked base) */  /* 0x100c4e2c8 */
            /* [x23 + 0x0] = *(uint32_t *)(a0 + 0xc0); (untracked base) */  /* 0x100c4e2c8 */
            /* decoy store removed: slot never read */
            if ((0x101d75e60 < ((*(uint32_t *)(a0 + 0xc0)) + a3))) {
            L_100c4e2ec:;
                goto L_100c4e3a8;  /* 0x100c4e2f0 */
            }
            /* [x23 + -0x18] = a1; (untracked base) */  /* 0x100c4e2f4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((*(uint32_t *)(a0 + 0xc0)) + a3) + 0x30)) + ((a3 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4e310 */
            return 0;  /* 0x100c4e310 */
            }
        /* [x23 + -0x10] = a2; (untracked base) */  /* 0x100c4e314 */
        /* 0x100c4e318: movi d0, #0xffffffff00000000 */
        /* [x23 + -0x8] = d0; (untracked base) */  /* 0x100c4e31c */
        goto L_100c4e3bc;  /* 0x100c4e320 */
            }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint32_t *)(a0 + 0xc0)) + a3) + 0x30)) == 0x0)) {
    L_100c4e340:;
        goto L_100c4e354;  /* 0x100c4e34c */
    }
L_100c4e354:;
    t2 = sub_100d7dc8c((0x8 > ((*(uint32_t *)(a0 + 0xc0)) + a3) ? 0x8 : (*(uint32_t *)(a0 + 0xc0)) + a3), a1, a2, a3, a4, a5);  /* 0x100c4e360 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xc8)) == 0x0)) {
    L_100c4e388:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0));  /* 0x100c4e390 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc8), *(uint64_t *)(a0 + 0xc8), *(int32_t *)(a0 + 0xc0), a3, a4, a5);  /* 0x100c4e398 */
    }
    *(uint64_t *)(a0 + 0xc4) = (0x8 > ((*(uint32_t *)(a0 + 0xc0)) + a3) ? 0x8 : (*(uint32_t *)(a0 + 0xc0)) + a3);  /* 0x100c4e3a0 */
    /* ldur w8, [x23 + -0x4] (untracked base) */
L_100c4e3a8:;
    *(uint64_t *)(a0 + 0xc0) = (*(uint32_t *)(a0 + 0xc0)) + a3;  /* 0x100c4e3a8 */
    _memcpy(t2 + x0, a2, a3);  /* 0x100c4e3b8 */
L_100c4e3bc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c4e3e8;  /* 0x100c4e3e0 */
L_100c4e3e4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e3e4 */
L_100c4e3e8:;
    { /* branch to 0x100c4de1c outside this function */ }  /* 0x100c4e3e8 */
L_100c4e3ec:;
    t5 = sub_101721868(a0, a2, a3, a3, a4, a5);  /* 0x100c4e3ec */
L_100c4e3f0:;
    t6 = sub_10172098c(t5, a2, a3, a3, a4, a5);  /* 0x100c4e3f0 */
L_100c4e3f4:;
    t7 = sub_101721434(t6, a2, a3, a3, a4, a5);  /* 0x100c4e3f4 */
L_100c4e3f8:;
    t8 = sub_101720f30(t7, a2, a3, a3, a4, a5);  /* 0x100c4e3f8 */
}

uint64_t sub_100c4e3fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4e3fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x100c4e430: smaddl x21, w20, w9, x8 */
    t1 = (uint64_t)_memcmp(x21 - 0x48, x21 - 0x90, 0x24);  /* 0x100c4e440 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_100c4e550;  /* 0x100c4e4a0 */
        /* ldp w9, [x21 + -0x6c] (untracked base) */
        /* ldur w10, [x21 + -0x24] (untracked base) */
        /* decoy store removed: slot never read */
        if (((x0 + 0x134) == x0)) {
            goto L_100c4e550;  /* 0x100c4e4c8 */
            /* ldur x9, [x21 + -0x18] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x0 == 0x0)) {
                goto L_100c4e550;  /* 0x100c4e4e8 */
                /* ldur x9, [x21 + -0x60] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 == 0x0)) {
                    goto L_100c4e550;  /* 0x100c4e508 */
                    /* ldur w9, [x21 + -0x20] (untracked base) */
                    /* [x21 + -0x68] = (x0 - 0xca84a66) + 0xca84b9a; (untracked base) */  /* 0x100c4e524 */
                    /* decoy store removed: slot never read */
                    if (((*(int32_t *)(a0)) < 0x1)) {
                        *(uint64_t *)(a0) = (*(int32_t *)(a0)) + (*(int32_t *)(a0));  /* 0x100c4e54c */
                        return (uint64_t)t1;  /* 0x100c4e560 */
                        t2 = sub_101721cec(t1, x21 - 0x90, 0x24, a3, a4, a5);  /* 0x100c4e564 */
                    }
                    /* control continues at the address above */
                    }
                /* control continues at the address above */
                    }
            /* control continues at the address above */
                    }
        /* control continues at the address above */
    L_100c4e550:;  /* target 0x100c4e550 was not a block leader */
        /* control continues at the address above */
                    }
    /* control continues at the address above */
}

uint64_t sub_100c4e568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4e568 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* 0x100c4e5a0: smaddl x8, w20, w11, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) == 0x0)) goto L_100c4e680;  /* 0x100c4e62c */
L_100c4e630:;
    /* 0x100c4e63c: ccmp x11, x13, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48)) == (*(uint64_t *)(a0 + 0x60)))) goto L_100c4e680;  /* 0x100c4e654 */
L_100c4e658:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c4e678:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e678 */
    }
    { /* branch to 0x100c4de1c outside this function */ }  /* 0x100c4e67c */
L_100c4e680:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) - 0x48) + 0x30)) == 0x0)) {
        goto L_100c4e760;  /* 0x100c4e69c */
    }
    /* 0x100c4e6a4: ccmp w8, #0, #0, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(int32_t *)(a0)) != 0x2 ? 1 : 0) ^ 0x1)));  /* runtime-computed target */  /* 0x100c4e6c0 */
    return 0;  /* 0x100c4e6c0 */
L_100c4e6c4:;
    t1 = (uint64_t)_memcmp(a0 + 0x60, ((*(uint64_t *)(a0 + 0x8)) - 0x48) - 0x48, 0x24);  /* 0x100c4e6d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + ((t1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4e6ec */
    return 0;  /* 0x100c4e6ec */
L_100c4e6f0:;
    t2 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x8)) - 0x48) + -0x24)) == (*(uint32_t *)(((*(uint64_t *)(a0 + 0x8)) - 0x48) + 0x24)) ? 1 : 0);  /* 0x100c4e700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (t2)));  /* runtime-computed target */  /* 0x100c4e714 */
    return 0;  /* 0x100c4e714 */
L_100c4e718:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) - 0x48) + -0x18)) == 0x0 ? 1 : 0)));  /* 0x100c4e72c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100c4e734 */
    return 0;  /* 0x100c4e734 */
L_100c4e738:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) - 0x48) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4e73c */
L_100c4e740:;
    return (uint64_t)t1;  /* 0x100c4e750 */
L_100c4e754:;
    *(uint64_t *)(a0) = (*(int32_t *)(a0)) - (*(uint32_t *)(a0 + 0x60));  /* 0x100c4e758 */
    goto L_100c4e740;  /* 0x100c4e75c */
L_100c4e760:;
    t4 = sub_101721fb8(t1, ((*(uint64_t *)(a0 + 0x8)) - 0x48) - 0x48, 0x24, a3, a4, a5);  /* 0x100c4e760 */
}

uint64_t sub_100c4e764(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4e764 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* 0x100c4e79c: smaddl x20, w8, w12, x9 */
    /* ldur w9, [x20 + -0x20] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100c4e828:;
        /* ldp x12, [x20 + -0x38] (untracked base) */
        /* 0x100c4e834: ccmp x12, x14, #0, eq */
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101d75f60, (x0 == 0x0 ? 1 : 0))) != 0x149)) goto L_100c4e92c;  /* 0x100c4e84c */
    }
    /* ldur x10, [x20 + -0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100c4e918;  /* 0x100c4e86c */
    }
    /* decoy store removed: slot never read */
    if ((x0 > 0x0 ? 1 : 0) & ~ (x0 == 0x0 ? 1 : 0) ^ (x0 > 0x0)) {
        goto L_100c4e910;  /* 0x100c4e898 */
    }
    t1 = (uint64_t)_memcmp(a0 + 0x60, x20 - 0x90, 0x24);  /* 0x100c4e8a8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_100c4e910;  /* 0x100c4e8c4 */
    }
    /* ldp w8, [x20 + -0x6c] (untracked base) */
    /* ldur w9, [x20 + -0x24] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + 0x101d75fa0) == x0)) {
        goto L_100c4e910;  /* 0x100c4e8ec */
    }
    /* ldur x8, [x20 + -0x60] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100c4e954;  /* 0x100c4e90c */
L_100c4e910:;
    /* [x20 + -0x38] = *(uint32_t *)(a0 + 0x70); (untracked base) */  /* 0x100c4e914 */
L_100c4e918:;
    return (uint64_t)t1;  /* 0x100c4e928 */
L_100c4e92c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c4e94c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e94c */
    }
    { /* branch to 0x100c4de1c outside this function */ }  /* 0x100c4e950 */
L_100c4e954:;
    *(uint64_t *)(a0) = /* subs */ 0;  /* 0x100c4e954 */
    goto L_100c4e918;  /* 0x100c4e958 */
}

uint64_t sub_100c4e95c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4e95c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x34) = 0;  /* 0x100c4e978 */
    /* 0x100c4e988: smaddl x8, w10, w11, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) == 0x0)) {
    L_100c4e9d0:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c4e9e4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4e9e4 */
        }
        { /* branch to 0x100c4de1c outside this function */ }  /* 0x100c4e9e8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x18)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4ea08 */
    return 0;  /* 0x100c4ea08 */
L_100c4ea0c:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x28) = *(uint32_t *)(a0 + 0x80);  /* 0x100c4ea10 */
    return (uint64_t)a0;  /* 0x100c4ea1c */
L_100c4ea20:;
    t1 = sub_101722604(a0, a1, a2, a3, a4, a5);  /* 0x100c4ea20 */
}

uint64_t sub_100c4ea24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4ea24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* 0x100c4ea48: fadd s1, s0, s1 */
    /* 0x100c4ea4c: fcvtzs w8, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d75ff0, 0x0));  /* table 101d75ff0, 64 entries */  /* 0x100c4ea84 */
    return 0;  /* 0x100c4ea84 */
L_100c4ea88:;
    /* 0x100c4ea8c: fcmp s1, s0 */
    /* 0x100c4ea90: fcsel s1, s1, s0, mi */
    /* 0x100c4ea94: fdiv s0, s1, s0 */
    /* 0x100c4ea98: fmov s1, #1.00000000 */
    /* 0x100c4ea9c: fsub s0, s1, s0 */
    _acosf(a0, a1, a2);  /* 0x100c4eaa0 */
    /* 0x100c4eaac: fdiv s0, s1, s0 */
    /* 0x100c4eab0: fcvtps w8, s0 */
    t1 = ((((/* csinc */ 0) & 0x40490fdb) < 0x40490fdb ? (/* csinc */ 0) & 0x40490fdb : 0x40490fdb) > 0x40490fdb ? (((/* csinc */ 0) & 0x40490fdb) < 0x40490fdb ? (/* csinc */ 0) & 0x40490fdb : 0x40490fdb) : 0x40490fdb);  /* 0x100c4ead8 */
    goto L_100c4eae8;  /* 0x100c4eadc */
L_100c4eae0:;
    t2 = *(uint8_t *)(((((/* csinc */ 0) & 0x40490fdb) < 0x40490fdb ? (/* csinc */ 0) & 0x40490fdb : 0x40490fdb) + 0x40490fdb) + 0x1f4);  /* 0x100c4eae4 */
L_100c4eae8:;
    return (uint64_t)t2;  /* 0x100c4eaf0 */
}

uint64_t sub_100c4eaf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4eaf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76000, a3));  /* table 101d76000, 64 entries */  /* 0x100c4eba8 */
    return 0;  /* 0x100c4eba8 */
L_100c4ebac:;
    /* 0x100c4ebb4: fcmgt v3.2s, v2.2s, v4.2s */
    /* 0x100c4ebb8: bit v4.8b, v2.8b, v3.8b */
    /* 0x100c4ebbc: fcmp s8, s1 */
    /* 0x100c4ebc0: fcsel s8, s1, s8, gt */
    /* 0x100c4ebc4: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + ((/* flags not traced: gt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4ebdc */
    return 0;  /* 0x100c4ebdc */
L_100c4ebe0:;
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + (((*(uint32_t *)(a0 + 0xa0)) == (/* flags not traced: gt */ 0 ? 1 : 0) ? 1 : 0)));  /* 0x100c4ebf4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c4ebfc */
    return 0;  /* 0x100c4ebfc */
L_100c4ec00:;
    goto L_100c4ecc0;  /* 0x100c4ec04 */
L_100c4ec08:;
    /* decoy store removed: slot never read */
    /* 0x100c4ec20: fmov s9, s0 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + (((*(uint32_t *)(a0 + 0xa0)) == t1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4ec28 */
    return 0;  /* 0x100c4ec28 */
L_100c4ec2c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + (((*(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x60)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4ec4c */
    return 0;  /* 0x100c4ec4c */
L_100c4ec50:;
    goto L_100c4ec64;  /* 0x100c4ec5c */
L_100c4ec60:;
L_100c4ec64:;
    t2 = ((*(uint32_t *)(a0 + 0x60)) > (*(uint32_t *)(a0 + 0xa0)) + (*(uint32_t *)(a0 + 0x60)) ? *(uint32_t *)(a0 + 0x60) : (*(uint32_t *)(a0 + 0xa0)) + (*(uint32_t *)(a0 + 0x60)));  /* 0x100c4ec68 */
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c4ec70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a2) + 0x101d76000) + (((*(uint64_t *)(a0 + 0xa8)) == (*(uint32_t *)(a0 + 0x60)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c4ec94 */
    return 0;  /* 0x100c4ec94 */
L_100c4ec98:;
    t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << (*(uint32_t *)(a0 + 0x60)));  /* 0x100c4eca4 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), *(uint64_t *)(a0 + 0xa8), (*(int32_t *)(a0 + 0xa0)) << (*(uint32_t *)(a0 + 0x60)), a3, a4, a5);  /* 0x100c4ecac */
L_100c4ecb0:;
    *(uint64_t *)(a0 + 0xa4) = t2;  /* 0x100c4ecb4 */
L_100c4ecc0:;
    /* 0x100c4ecc4: fcmp s0, s9 */
    /* 0x100c4ecc8: fcsel s0, s0, s9, ge */
    /* 0x100c4eccc: fcmp s4, s8 */
    /* 0x100c4ecd0: fcsel s1, s4, s8, ge */
    *(uint64_t *)(t3 + (*(uint32_t *)(a0 + 0xa0))) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecd8 */
    *(uint64_t *)((t3 + (*(uint32_t *)(a0 + 0xa0))) + 0x8) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecdc */
    *(uint64_t *)((t3 + (*(uint32_t *)(a0 + 0xa0))) + 0x10) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecdc */
    *(uint64_t *)(a0 + 0xa0) = (*(uint32_t *)(a0 + 0xa0)) + (*(uint32_t *)(a0 + 0x60));  /* 0x100c4ece8 */
    *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecec */
    *(uint64_t *)(a0 + 0x68) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecf0 */
    *(uint64_t *)(a0 + 0x70) = *(uint32_t *)(a0 + 0x60);  /* 0x100c4ecf0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c4ed18:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4ed18 */
    }
    { /* branch to 0x100c4e568 outside this function */ }  /* 0x100c4ed1c */
}

uint64_t sub_100c4ed20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4ed20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100c4eaf4(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x38)), sp, *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x38), a4, a5);  /* 0x100c4ed48 */
    return (uint64_t)t1;  /* 0x100c4ed54 */
}

uint64_t sub_100c4ed58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4ed58 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
    L_100c4ed90:;
        *(uint64_t *)(a0 + 0xa0) = /* subs */ 0;  /* 0x100c4ed90 */
        *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(((/* subs */ 0) == 0x0 ? (*(uint64_t *)(a0 + 0x38)) + 0x38 : (*(uint64_t *)(a0 + 0xa8)) + (/* subs */ 0) - 0x10));  /* 0x100c4edb4 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c4edcc:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4edcc */
        }
        { /* branch to 0x100c4e568 outside this function */ }  /* 0x100c4edd0 */
    }
    t1 = sub_101722c3c(a0, a1, a2, a3, a4, a5);  /* 0x100c4edd4 */
}

uint64_t sub_100c4edd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4edd8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xb0)) == w10)) {
    L_100c4ee8c:;
        *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) + 0x1;  /* 0x100c4eea0 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100c4efe4;  /* 0x100c4eec0 */
        goto L_100c4efc4;  /* 0x100c4eec0 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d76090, (a1 == 0x0 ? 1 : 0))) == 0x0)) {
    L_100c4eee4:;
        goto L_100c4eef8;  /* 0x100c4eef0 */
    }
L_100c4eef8:;
    t1 = (0x8 > ((ax_dispatch(0x101d76090, (a1 == 0x0 ? 1 : 0))) + 0x1) ? 0x8 : (ax_dispatch(0x101d76090, (a1 == 0x0 ? 1 : 0))) + 0x1);  /* 0x100c4eefc */
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c4ef04 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0)) {
    L_100c4ef2c:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x4);  /* 0x100c4ef38 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x4, a3, a4, a5);  /* 0x100c4ef40 */
        *(uint64_t *)(a0 + 0xb4) = t1;  /* 0x100c4ef48 */
        *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) + 0x1;  /* 0x100c4ef60 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100c4efe4;  /* 0x100c4ef80 */
        goto L_100c4efc4;  /* 0x100c4ef80 */
    }
    *(uint64_t *)(a0 + 0xb4) = t1;  /* 0x100c4ef88 */
    *(uint64_t *)(a0 + 0xb0) = (*(uint32_t *)(a0 + 0xb0)) + 0x1;  /* 0x100c4efa0 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100c4efe4;  /* 0x100c4efc0 */
L_100c4efc4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x57)) == 0x0)) goto L_100c4efe4;  /* 0x100c4efe0 */
    goto L_100c4f010;  /* 0x100c4efe0 */
L_100c4efe4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c4f008:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4f008 */
    }
    { /* branch to 0x100c4e764 outside this function */ }  /* 0x100c4f00c */
L_100c4f010:;
    t5 = sub_101722f20(a0, *(uint64_t *)(a0 + 0xb8), (*(int32_t *)(a0 + 0xb0)) << 0x4, a3, a4, a5);  /* 0x100c4f010 */
}

uint64_t sub_100c4f014(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4f014 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) goto L_100c4f0d0;  /* 0x100c4f070 */
L_100c4f074:;
    *(uint64_t *)(a0 + 0xb0) = /* subs */ 0;  /* 0x100c4f074 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x0)) {
    L_100c4f094:;
        /* decoy store removed: slot never read */
        goto L_100c4f0ac;  /* 0x100c4f0a4 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100c4f0ac:;
    *(uint64_t *)(a0 + 0x70) = 0;  /* 0x100c4f0b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c4f0c8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4f0c8 */
    }
    { /* branch to 0x100c4e764 outside this function */ }  /* 0x100c4f0cc */
L_100c4f0d0:;
    t1 = sub_1017235d0(a0, a1, a2, a3, a4, a5);  /* 0x100c4f0d0 */
}

uint64_t sub_100c4f0d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4f0d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* 0x100c4f0f8: ccmp x9, x1, #0, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x8 == a2)) {
    L_100c4f130:;
        *(uint64_t *)(a0 + 0x70) = a1;  /* 0x100c4f130 */
        *(uint64_t *)(a0 + 0x78) = a2;  /* 0x100c4f130 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0xb0)) < 0x1)) {
        L_100c4f154:;
            *(uint64_t *)(((*(uint64_t *)(a0 + 0xb8)) + (*(int32_t *)(a0 + 0xb0)) + -0x10)) = a1;  /* 0x100c4f15c */
            *(uint64_t *)(((*(uint64_t *)(a0 + 0xb8)) + (*(int32_t *)(a0 + 0xb0)) + -0x8)) = a2;  /* 0x100c4f15c */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100c4f174:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100c4f174 */
            }
            { /* branch to 0x100c4e764 outside this function */ }  /* 0x100c4f178 */
        }
        return (uint64_t)a0;  /* 0x100c4f184 */
        }
    t1 = sub_1017238d0(a0, a1, a2, a3, a4, a5);  /* 0x100c4f188 */
}

uint64_t sub_100c4f18c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4f18c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x34)) + a2) != 0xffff0000)) {
        goto L_100c4f2e8;  /* 0x100c4f2ac */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x30)) | 0x8) == ((*(uint32_t *)(a0 + 0x30)) ^ 0xfffffff7))) goto L_100c4f2e8;  /* 0x100c4f2d4 */
L_100c4f2d8:;
    *(uint64_t *)(a0 + 0x80) = *(uint32_t *)(a0 + 0x20);  /* 0x100c4f2dc */
    t1 = sub_100c4e95c(a0, a1, a2, a3, a4, a5);  /* 0x100c4f2e4 */
L_100c4f2e8:;
    /* 0x100c4f2f4: smaddl x8, w9, w10, x8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20) = a1 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20));  /* 0x100c4f300 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) < ((*(uint32_t *)(a0 + 0x20)) + a2))) {
    L_100c4f32c:;
        goto L_100c4f3c0;  /* 0x100c4f330 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c4f350:;
        goto L_100c4f364;  /* 0x100c4f35c */
    }
L_100c4f364:;
    /* 0x100c4f370: smull x0, w25, w8 */
    t2 = sub_100d7dc8c(t1, a1, a2, a3, a4, a5);  /* 0x100c4f374 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100c4f39c:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x20)) << 0x2);  /* 0x100c4f3ac */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x20)) << 0x2, a3, a4, a5);  /* 0x100c4f3b4 */
    }
    *(uint64_t *)(a0 + 0x24) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + a2) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + a2);  /* 0x100c4f3bc */
L_100c4f3c0:;
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + a2;  /* 0x100c4f3c0 */
    /* 0x100c4f3c8: smaddl x8, w23, w8, x21 */
    *(uint64_t *)(a0 + 0x40) = 0x14;  /* 0x100c4f3cc */
    /* decoy store removed: slot never read */
    if ((0x14 < ((*(uint32_t *)(a0 + 0x10)) + a1))) {
    L_100c4f400:;
        goto L_100c4f494;  /* 0x100c4f404 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76150, 0x0));  /* table 101d76150, 64 entries */  /* 0x100c4f420 */
    return 0;  /* 0x100c4f420 */
L_100c4f424:;
    goto L_100c4f440;  /* 0x100c4f438 */
L_100c4f43c:;
L_100c4f440:;
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x20)) << 0x2, a3, a4, a5);  /* 0x100c4f44c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
    L_100c4f474:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x1);  /* 0x100c4f480 */
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c4f488 */
    }
    *(uint64_t *)(a0 + 0x14) = (0x8 > ((*(uint32_t *)(a0 + 0x10)) + a1) ? 0x8 : (*(uint32_t *)(a0 + 0x10)) + a1);  /* 0x100c4f490 */
L_100c4f494:;
    *(uint64_t *)(a0 + 0x10) = (*(uint32_t *)(a0 + 0x10)) + a1;  /* 0x100c4f494 */
    *(uint64_t *)(a0 + 0x48) = t5 + (*(uint32_t *)(a0 + 0x10));  /* 0x100c4f49c */
    return (uint64_t)t7;  /* 0x100c4f4b8 */
}

uint64_t sub_100c4f4bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4f4bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100c4f4e4: smaddl x9, w10, w11, x9 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x20)) - a1;  /* 0x100c4f4f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76170, a2 >> 0x1f));  /* table 101d76170, 64 entries */  /* 0x100c4f510 */
    return 0;  /* 0x100c4f510 */
L_100c4f514:;
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) - a2;  /* 0x100c4f51c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76180, a1 >> 0x1f));  /* table 101d76180, 64 entries */  /* 0x100c4f534 */
    return 0;  /* 0x100c4f534 */
L_100c4f538:;
    *(uint64_t *)(a0 + 0x10) = (*(uint32_t *)(a0 + 0x10)) - a1;  /* 0x100c4f540 */
    return (uint64_t)a0;  /* 0x100c4f54c */
L_100c4f550:;
    t1 = sub_101723e34(a0, a1, a2, a3, a4, a5);  /* 0x100c4f550 */
L_100c4f554:;
    t2 = sub_101723b24(t1, a1, a2, a3, a4, a5);  /* 0x100c4f554 */
    *(uint16_t *)((*(uint64_t *)(t2 + 0x48)) + 0x2) = (*(uint16_t *)(t2 + 0x34)) + 0x1;  /* 0x100c4f570 */
    *(uint16_t *)((*(uint64_t *)(t2 + 0x48)) + 0x4) = (*(uint16_t *)(t2 + 0x34)) + 0x2;  /* 0x100c4f578 */
    *(uint16_t *)((*(uint64_t *)(t2 + 0x48)) + 0x8) = (*(uint16_t *)(t2 + 0x34)) + 0x2;  /* 0x100c4f57c */
    *(uint16_t *)(*(uint64_t *)(t2 + 0x48)) = *(uint16_t *)(t2 + 0x34);  /* 0x100c4f584 */
    *(uint16_t *)((*(uint64_t *)(t2 + 0x48)) + 0x6) = *(uint16_t *)(t2 + 0x34);  /* 0x100c4f588 */
    *(uint16_t *)((*(uint64_t *)(t2 + 0x48)) + 0xa) = (*(uint16_t *)(t2 + 0x34)) + 0x3;  /* 0x100c4f590 */
    *(uint64_t *)(0x48) = *(uint64_t *)(a1);  /* 0x100c4f598 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x8) = *(uint64_t *)(*(uint64_t *)(t2 + 0x38));  /* 0x100c4f5a0 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x10) = a3;  /* 0x100c4f5a8 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x18) = *(uint32_t *)(a2);  /* 0x100c4f5a8 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x18) = (*(uint32_t *)(a0 + 0x10)) - a1;  /* 0x100c4f5ac */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x1c) = *(uint64_t *)(*(uint64_t *)(t2 + 0x38));  /* 0x100c4f5b0 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x24) = a3;  /* 0x100c4f5b8 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x28) = *(uint64_t *)(a2);  /* 0x100c4f5c0 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x30) = *(uint64_t *)(*(uint64_t *)(t2 + 0x38));  /* 0x100c4f5c8 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x38) = a3;  /* 0x100c4f5d0 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x40) = *(uint32_t *)(a1);  /* 0x100c4f5d0 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x40) = w15;  /* 0x100c4f5d4 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x44) = *(uint64_t *)(*(uint64_t *)(t2 + 0x38));  /* 0x100c4f5d8 */
    *(uint64_t *)(t2 + 0x34) = (*(uint32_t *)(t2 + 0x34)) + 0x4;  /* 0x100c4f5e4 */
    /* 0x100c4f5f8: fmov x8, d0 */
    *(uint64_t *)(0x1018ec000 + 0x4c) = a3;  /* 0x100c4f5fc */
    *(uint64_t *)(t2 + 0x40) = 0x50;  /* 0x100c4f600 */
    return (uint64_t)t2;  /* 0x100c4f604 */
L_100c4f608:;
    /* [x15 + 0x0] = *(uint16_t *)(t2 + 0x34); (untracked base) */  /* 0x100c4f61c */
    /* [x15 + 0x2] = (*(uint16_t *)(t2 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f624 */
    /* [x15 + 0x4] = (*(uint16_t *)(t2 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f62c */
    /* [x15 + 0x6] = *(uint16_t *)(t2 + 0x34); (untracked base) */  /* 0x100c4f630 */
    /* [x15 + 0x8] = (*(uint16_t *)(t2 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f634 */
    /* [x15 + 0xa] = (*(uint16_t *)(t2 + 0x34)) + 0x50; (untracked base) */  /* 0x100c4f648 */
    *(uint64_t *)(*(uint64_t *)(t2 + 0x40)) = *(uint64_t *)(a1);  /* 0x100c4f650 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x8) = *(uint64_t *)(a3);  /* 0x100c4f65c */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x10) = a5;  /* 0x100c4f664 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x18) = *(uint32_t *)(a2);  /* 0x100c4f664 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x18) = *(uint64_t *)(a2);  /* 0x100c4f668 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x20) = *(uint32_t *)(a4);  /* 0x100c4f668 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x20) = *(uint64_t *)(t2 + 0x48);  /* 0x100c4f66c */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x28) = a5;  /* 0x100c4f66c */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x28) = *(uint64_t *)(a2);  /* 0x100c4f674 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x30) = *(uint64_t *)(a4);  /* 0x100c4f680 */
    *(uint64_t *)(t2 + 0x34) = ((*(uint32_t *)(t2 + 0x34)) & 0x50) + ((*(uint32_t *)(t2 + 0x34)) | 0x50);  /* 0x100c4f694 */
    /* 0x100c4f6a8: fmov x11, d0 */
    *(uint64_t *)(0x1018ec000 + 0x38) = a5;  /* 0x100c4f6ac */
    *(uint64_t *)(0x1018ec000 + 0x40) = *(uint32_t *)(a1);  /* 0x100c4f6ac */
    *(uint64_t *)(0x1018ec000 + 0x40) = *(uint32_t *)(a1);  /* 0x100c4f6b0 */
    *(uint64_t *)(0x1018ec000 + 0x48) = *(uint32_t *)(a3);  /* 0x100c4f6b0 */
    *(uint64_t *)(0x1018ec000 + 0x48) = a6;  /* 0x100c4f6b4 */
    *(uint64_t *)(0x1018ec000 + 0x50) = a5;  /* 0x100c4f6b4 */
    *(uint64_t *)(t2 + 0x40) = 0x50;  /* 0x100c4f6b8 */
    return (uint64_t)t2;  /* 0x100c4f6bc */
L_100c4f6c0:;
    *(uint16_t *)((*(uint16_t *)(t2 + 0x34)) ^ 0x50) = *(uint16_t *)(t2 + 0x34);  /* 0x100c4f6dc */
    *(uint16_t *)(((*(uint16_t *)(t2 + 0x34)) ^ 0x50) + 0x2) = (*(uint16_t *)(t2 + 0x34)) + 0x50;  /* 0x100c4f6e0 */
    *(uint16_t *)(((*(uint16_t *)(t2 + 0x34)) ^ 0x50) + 0x4) = (*(uint16_t *)(t2 + 0x34)) + 0x50;  /* 0x100c4f6e8 */
    *(uint16_t *)(((*(uint16_t *)(t2 + 0x34)) ^ 0x50) + 0x6) = *(uint16_t *)(t2 + 0x34);  /* 0x100c4f6ec */
    *(uint16_t *)(((*(uint16_t *)(t2 + 0x34)) ^ 0x50) + 0x8) = (*(uint16_t *)(t2 + 0x34)) + 0x50;  /* 0x100c4f6f0 */
    *(uint16_t *)(((*(uint16_t *)(t2 + 0x34)) ^ 0x50) + 0xa) = (*(uint16_t *)(t2 + 0x34)) + 0x50;  /* 0x100c4f6f8 */
    *(uint64_t *)(*(uint64_t *)(t2 + 0x40)) = *(uint64_t *)(a1);  /* 0x100c4f700 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x8) = *(uint64_t *)(a5);  /* 0x100c4f70c */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x34);  /* 0x100c4f714 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x14) = *(uint64_t *)(a2);  /* 0x100c4f71c */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x1c) = *(uint64_t *)(a6);  /* 0x100c4f728 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x24) = *(uint32_t *)(((uint64_t)ax_frame) + 0x34);  /* 0x100c4f730 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x28) = *(uint64_t *)(a3);  /* 0x100c4f738 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x30) = *(uint64_t *)(a7);  /* 0x100c4f744 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x34);  /* 0x100c4f74c */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x3c) = *(uint64_t *)(a4);  /* 0x100c4f754 */
    *(uint64_t *)((*(uint64_t *)(t2 + 0x40)) + 0x44) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2c));  /* 0x100c4f760 */
    *(uint64_t *)(t2 + 0x34) = (*(uint32_t *)(t2 + 0x34)) + 0x50;  /* 0x100c4f76c */
    /* 0x100c4f780: fmov x9, d0 */
    *(uint64_t *)(0x1018ec000 + 0x4c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x34);  /* 0x100c4f784 */
    *(uint64_t *)(t2 + 0x40) = 0x50;  /* 0x100c4f788 */
    return (uint64_t)t2;  /* 0x100c4f78c */
}

uint64_t sub_100c4f790(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c4f790 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t v0_28c = 0;  /* reconstructed temporary */
    uint64_t v0_48 = 0;  /* reconstructed temporary */
    uint64_t v1_54 = 0;  /* reconstructed temporary */
    uint64_t v2_58 = 0;  /* reconstructed temporary */
    uint64_t v8_4b8 = 0;  /* reconstructed temporary */
    uint64_t v9_170 = 0;  /* reconstructed temporary */
    uint64_t v9_450 = 0;  /* reconstructed temporary */
    uint64_t v9_48c = 0;  /* reconstructed temporary */
    uint64_t v9_e0 = 0;  /* reconstructed temporary */
    uint64_t v10_168 = 0;  /* reconstructed temporary */
    uint64_t v10_55c = 0;  /* reconstructed temporary */
    uint64_t v10_a8 = 0;  /* reconstructed temporary */
    uint64_t v11_104 = 0;  /* reconstructed temporary */
    uint64_t v11_550 = 0;  /* reconstructed temporary */
    uint64_t v11_cc = 0;  /* reconstructed temporary */
    uint64_t v12_504 = 0;  /* reconstructed temporary */
    uint64_t v12_558 = 0;  /* reconstructed temporary */
    uint64_t v13_508 = 0;  /* reconstructed temporary */
    uint64_t v14_2fc = 0;  /* reconstructed temporary */
    uint64_t v14_524 = 0;  /* reconstructed temporary */
    uint64_t v14_8c = 0;  /* reconstructed temporary */
    uint64_t v14_9c = 0;  /* reconstructed temporary */
    uint64_t v15_264 = 0;  /* reconstructed temporary */
    uint64_t v15_52c = 0;  /* reconstructed temporary */
    uint64_t v16_254 = 0;  /* reconstructed temporary */
    uint64_t v16_38 = 0;  /* reconstructed temporary */
    uint64_t v16_3b0 = 0;  /* reconstructed temporary */
    uint64_t v16_88 = 0;  /* reconstructed temporary */
    uint64_t v17_0 = 0;  /* reconstructed temporary */
    uint64_t v17_40 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x400];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76190, (/* cinc */ 0) - (a2 >= 0x2 ? 0 : ((a3 >> 0x18) == 0x0 ? 1 : 0)) & 0x1));  /* table 101d76190, 64 entries */  /* 0x100c4fa0c */
    return 0;  /* 0x100c4fa0c */
L_100c4fa10:;
    /* 0x100c4fa18: fmov s8, s0 */
    t1 = ((*(uint32_t *)(a0 + 0x30)) | (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0x30)) ^ (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0);  /* 0x100c4fa50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d761a0, t1));  /* table 101d761a0, 64 entries */  /* 0x100c4fa64 */
    return 0;  /* 0x100c4fa64 */
L_100c4fa68:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c4fa74: fmov s0, #1.00000000 */
    /* 0x100c4fa78: fmaxnm s10, s8, s0 */
    /* 0x100c4fa7c: fcvtzs w9, s10 */
    /* 0x100c4fa80: fcvtzs s1, s10 */
    /* 0x100c4fa84: scvtf s1, s1 */
    /* 0x100c4fa88: fsub s1, s10, s1 */
    /* decoy store removed: slot never read */
    /* 0x100c4faa4: fcmp s1, s2 */
    t2 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)) ? 0 : ((a3 & (*(uint32_t *)(a0 + 0xd0))) < (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x30)));  /* 0x100c4faa8 */
    /* 0x100c4faac: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d761b0, ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : t2)));  /* table 101d761b0, 64 entries */  /* 0x100c4fac8 */
    return 0;  /* 0x100c4fac8 */
L_100c4facc:;
    /* 0x100c4facc: fcmp s9, s8 */
    t3 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) & ~ (a4 == 0x1 ? a2 - 0x1 : a2) * (a4 == 0x1 ? a2 - 0x1 : a2) & ~ ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac);  /* 0x100c4fae4 */
    t4 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) | (a4 == 0x1 ? a2 - 0x1 : a2) * ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) & (a4 == 0x1 ? a2 - 0x1 : a2) + t3;  /* 0x100c4faf0 */
    t5 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? (a2 | 0x3727c5ac) * (a2 & 0x3727c5ac) + (a2 & 0x3727c5ac) * (0x3727c5ac & ~ a2) : a2 << 0x3727c5ac);  /* 0x100c4fb14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = sub_100c4f18c(a0, t4, t5, a3, a4, a5);  /* 0x100c4fb2c */
    /* ldr w8, [x23 + 0x4c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2))) {
        goto L_100c4fd58;  /* 0x100c4fb58 */
    }
    /* ldr x0, [x23 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x3727c5ac)) {
    L_100c4fb7c:;
        t7 = sub_100d7dea4(x0, t4, t5, a3, a4, a5);  /* 0x100c4fb7c */
    }
    t8 = sub_100d7dc8c(0 /* unrenderable argument */, t4, t5, a3, a4, a5);  /* 0x100c4fb84 */
    /* [x23 + 0x50] = t8; (untracked base) */  /* 0x100c4fb88 */
    /* [x23 + 0x4c] = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2; (untracked base) */  /* 0x100c4fb8c */
    goto L_100c4fd58;  /* 0x100c4fb94 */
L_100c4fb98:;
    t9 = sub_100c4f18c(a0, (a4 == 0x1 ? a2 - 0x1 : a2) + (a4 == 0x1 ? a2 - 0x1 : a2) << 0x3727c5ac, (a4 == 0x1 ? a2 - 0x1 : a2) << 0x3727c5ac, a3, a4, a5);  /* 0x100c4fba8 */
    /* 0x100c4fbb0: fmov s0, #0.50000000 */
    /* 0x100c4fbb4: fmul s0, s8, s0 */
    /* 0x100c4fbb8: fmov s1, #1.00000000 */
L_100c4fbbc:;
    /* 0x100c4fbe0: fsub s4, s4, s3 */
    /* 0x100c4fbe4: fsub s5, s5, s2 */
    /* 0x100c4fbe8: fmul s6, s5, s5 */
    /* 0x100c4fbec: fmadd s6, s4, s4, s6 */
    /* 0x100c4fbf0: fcmp s6, #0.0 */
    /* decoy store removed: slot never read */
    if ((0x6e4f8b58 > a2)) {
    L_100c4fc0c:;
        goto L_100c4fc20;  /* 0x100c4fc0c */
    }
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
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4c) = a3;  /* 0x100c4fca4 */
    *(uint16_t *)(0x101d762f0) = *(uint32_t *)(a0 + 0x34);  /* 0x100c4fcac */
    *(uint16_t *)(0x101d762f0 + 0x2) = *(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac);  /* 0x100c4fcb0 */
    *(uint16_t *)(0x101d762f0 + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcb8 */
    *(uint16_t *)(0x101d762f0 + 0x6) = *(uint32_t *)(a0 + 0x34);  /* 0x100c4fcbc */
    *(uint16_t *)(0x101d762f0 + 0x8) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcc0 */
    *(uint16_t *)(0x101d762f0 + 0xa) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcc8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcd0 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a1 + 0x3727c5ac) + 0x101d762f0;  /* 0x100c4fcd0 */
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fcd8 */
    /* decoy store removed: slot never read */
    if ((0x6e4f8b58 == (a4 == 0x1 ? a2 - 0x1 : a2))) goto L_100c504c4;  /* 0x100c4fcf4 */
L_100c4fcf8:;
    goto L_100c4fbbc;  /* 0x100c4fcfc */
L_100c4fd00:;
    t10 = (a4 == 0x1 ? a2 - 0x1 : a2) & (*(uint32_t *)(a1 + 0x3727c5ac)) * (*(uint32_t *)(a1 + 0x3727c5ac)) & ~ (a4 == 0x1 ? a2 - 0x1 : a2);  /* 0x100c4fd0c */
    t11 = (a4 == 0x1 ? a2 - 0x1 : a2) | (*(uint32_t *)(a1 + 0x3727c5ac)) * (a4 == 0x1 ? a2 - 0x1 : a2) & (*(uint32_t *)(a1 + 0x3727c5ac)) + t10;  /* 0x100c4fd18 */
    /* decoy store removed: slot never read */
    t12 = sub_100c4f18c(a0, t11, (((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2) << (*(uint32_t *)(a1 + 0x3727c5ac)), a3, a4, a5);  /* 0x100c4fd28 */
    /* ldr w8, [x23 + 0x4c] (untracked base) */
    t13 = (x0 < (*(uint32_t *)(a1 + 0x3727c5ac)) * (((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2) ? 1 : 0);  /* 0x100c4fd40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d761c0, t13));  /* table 101d761c0, 64 entries */  /* 0x100c4fd54 */
    return 0;  /* 0x100c4fd54 */
L_100c4fd58:;
    /* ldr x9, [x23 + 0x50] (untracked base) */
    /* 0x100c4fd68: fmov s0, #1.00000000 */
L_100c4fd6c:;
    t14 = (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) | (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c4fd78 */
    /* 0x100c4fd8c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100c4fd90: fmul v2.2s, v1.2s, v1.2s */
    /* 0x100c4fd98: fmadd s2, s1, s1, s2 */
    /* 0x100c4fd9c: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) > a2)) {
    L_100c4fdbc:;
        /* 0x100c4fdbc: st1 {v1.s}[1], [x11] */
        /* 0x100c4fdc0: fneg s1, s1 */
        *(uint64_t *)((x0 + (*(uint32_t *)(a1 + 0x3727c5ac))) + 0x4) = *(uint32_t *)((a1) + (*(uint32_t *)(a1 + 0x3727c5ac)));  /* 0x100c4fdc4 */
        /* decoy store removed: slot never read */
        t15 = ax_dispatch(0x101d76200, ((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0));  /* 0x100c4fdd8 */
        ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100c4fde0 */
        return 0;  /* 0x100c4fde0 */
    }
    /* 0x100c4fde4: fsqrt s2, s2 */
    /* 0x100c4fde8: fdiv s2, s0, s2 */
    /* 0x100c4fdec: fmul v1.2s, v1.2s, v2.s[0] */
    /* 0x100c4fdf0: st1 {v1.s}[1], [x11] */
    /* 0x100c4fdf4: fneg s1, s1 */
    *(uint64_t *)(t15 + 0x4) = *(uint32_t *)((a1) + (*(uint32_t *)(a1 + 0x3727c5ac)));  /* 0x100c4fdf8 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101d76200, ((*(uint32_t *)(a1 + 0x3727c5ac)) + (*(uint32_t *)(a1 + 0x3727c5ac)) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0));  /* 0x100c4fe0c */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100c4fe14 */
    return 0;  /* 0x100c4fe14 */
L_100c4fe18:;
    goto L_100c4fd6c;  /* 0x100c4fe1c */
L_100c4fe20:;
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101d761e0, ((a3 & (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)((a1) + (*(uint32_t *)(a1 + 0x3727c5ac)))) ? 1 : 0));  /* 0x100c4fe30 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100c4fe38 */
    return 0;  /* 0x100c4fe38 */
L_100c4fe3c:;
    /* 0x100c4fe3c: fcmp s9, s8 */
    t18 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : t2) ^ (*(uint32_t *)((a1) + (*(uint32_t *)(a1 + 0x3727c5ac))));  /* 0x100c4fe44 */
    t19 = ((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 1 : 0) ^ ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : t2);  /* 0x100c4fe4c */
    t20 = (/* cinc */ 0) - ((a3 & (*(uint32_t *)(a0 + 0xd0))) < 0 ? 0 : t18) & (*(uint32_t *)((a1) + (*(uint32_t *)(a1 + 0x3727c5ac))));  /* 0x100c4fe58 */
    /* decoy store removed: slot never read */
    t21 = (/* cinc */ 0) - ((a3 & (*(uint32_t *)(a0 + 0xd0))) < 0 ? 0 : t18) & (*(uint32_t *)((a1) + (*(uint32_t *)(a1 + 0x3727c5ac))));  /* 0x100c4fe64 */
    ax_indirect_jump(ax_dispatch(0x101d76220, t21));  /* table 101d76220, 64 entries */  /* 0x100c4fe70 */
    return 0;  /* 0x100c4fe70 */
L_100c4fe74:;
    /* 0x100c4fe74: fsub s0, s10, s9 */
    /* 0x100c4fe78: fmov s1, #0.50000000 */
    /* 0x100c4fe7c: fmul s0, s0, s1 */
    goto L_100c4ff6c;  /* 0x100c4fe80 */
L_100c4fe84:;
    *(uint64_t *)(((x0) + (a2 - 0x1))) = *(uint64_t *)((x0 + t11) + -0x10);  /* 0x100c4fe8c */
    /* 0x100c4fe90: fcmp s9, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76210, /* csinc */ 0));  /* table 101d76210, 64 entries */  /* 0x100c4fea8 */
    return 0;  /* 0x100c4fea8 */
L_100c4feac:;
    /* 0x100c4feac: fsub s0, s10, s9 */
    /* 0x100c4feb0: fmov s1, #0.50000000 */
    /* 0x100c4feb4: fmul s0, s0, s1 */
    /* 0x100c4feb8: fadd s1, s9, s0 */
    /* 0x100c4fec0: fmul v2.2s, v2.2s, v1.s[0] */
    /* 0x100c4fec8: fadd v2.2s, v2.2s, v3.2s */
    *(uint64_t *)(x0 + t11) = *(uint32_t *)(a1);  /* 0x100c4fecc */
    /* 0x100c4fed4: fmul v3.2s, v2.2s, v0.s[0] */
    /* 0x100c4fedc: fadd v4.2s, v3.2s, v4.2s */
    *(uint64_t *)((x0 + t11) + 0x8) = *(uint32_t *)(a1);  /* 0x100c4fee0 */
    /* 0x100c4fee8: fsub v3.2s, v4.2s, v3.2s */
    *(uint64_t *)((x0 + t11) + 0x10) = *(uint32_t *)(a1);  /* 0x100c4feec */
    /* 0x100c4fef0: fmul v2.2s, v2.2s, v1.s[0] */
    /* 0x100c4fef8: fsub v2.2s, v3.2s, v2.2s */
    *(uint64_t *)((x0 + t11) + 0x18) = *(uint32_t *)(a1);  /* 0x100c4fefc */
    /* 0x100c4ff08: fmul v2.2s, v2.2s, v1.s[0] */
    /* 0x100c4ff10: fadd v2.2s, v2.2s, v3.2s */
    *(uint64_t *)(((x0 + t11) + ((a2 - 0x1) << (*(uint32_t *)(a1))))) = *(uint32_t *)((a1) + (a2 - 0x1));  /* 0x100c4ff14 */
    /* 0x100c4ff1c: bfi w10, w12, #2, #0x1e */
    /* 0x100c4ff28: fmul v2.2s, v2.2s, v0.s[0] */
    /* 0x100c4ff2c: fadd v2.2s, v2.2s, v3.2s */
    *(uint64_t *)(((x0 + t11) + (*(uint32_t *)((a1) + (a2 - 0x1))))) = *(uint32_t *)((a1) + (a2 - 0x1));  /* 0x100c4ff30 */
    /* 0x100c4ff38: bfi w10, w12, #2, #0x1e */
    /* 0x100c4ff40: fmul v2.2s, v2.2s, v0.s[0] */
    /* 0x100c4ff48: fsub v2.2s, v3.2s, v2.2s */
    *(uint64_t *)(((x0 + t11) + (*(uint32_t *)((a1) + (a2 - 0x1))))) = *(uint32_t *)((a1) + (a2 - 0x1));  /* 0x100c4ff4c */
    /* 0x100c4ff54: bfi w10, w12, #2, #0x1e */
    /* 0x100c4ff5c: fmul v1.2s, v2.2s, v1.s[0] */
    /* 0x100c4ff64: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(((x0 + t11) + (*(uint32_t *)((a1) + (a2 - 0x1))))) = *(uint32_t *)((a1) + (a2 - 0x1));  /* 0x100c4ff68 */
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
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)((a1) + (a2 - 0x1))))) {
    L_100c4ffe0:;
        goto L_100c4fff8;  /* 0x100c4ffe0 */
    }
    /* 0x100c4ffe4: fdiv s6, s4, s6 */
    /* 0x100c4ffe8: fmov s7, w12 */
    /* 0x100c4ffec: fcmp s6, s7 */
    /* 0x100c4fff0: fcsel s6, s7, s6, gt */
    /* 0x100c4fff4: fmul v5.2s, v5.2s, v6.s[0] */
L_100c4fff8:;
    /* 0x100c4fff8: fmul v6.2s, v5.2s, v1.s[0] */
    v17_0 = (x0 + t11) + (a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))) << (*(uint32_t *)(x0));  /* 0x100c50000 */
    /* 0x100c50008: fadd v7.2s, v6.2s, v7.2s */
    *(uint64_t *)(v17_0) = *(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1)))));  /* 0x100c5000c */
    /* 0x100c50010: fmul v5.2s, v5.2s, v0.s[0] */
    /* 0x100c50018: fadd v7.2s, v5.2s, v7.2s */
    *(uint64_t *)(v17_0 + 0x8) = *(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1)))));  /* 0x100c5001c */
    /* 0x100c50024: fsub v5.2s, v7.2s, v5.2s */
    *(uint64_t *)(v17_0 + 0x10) = *(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1)))));  /* 0x100c50028 */
    /* 0x100c50030: fsub v5.2s, v5.2s, v6.2s */
    *(uint64_t *)(v17_0 + 0x18) = *(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1)))));  /* 0x100c50034 */
    v16_38 = (a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50038 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = v16_38;  /* 0x100c5003c */
    v17_40 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50040 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = v17_40;  /* 0x100c50044 */
    v0_48 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50048 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = v0_48;  /* 0x100c5004c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x6) = v0_48;  /* 0x100c50050 */
    v1_54 = (a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) & (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50054 */
    v2_58 = (a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) | (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50058 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x8) = v1_54 + v2_58;  /* 0x100c50060 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xa) = v16_38;  /* 0x100c50064 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xc) = v16_38;  /* 0x100c50068 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xe) = v17_40;  /* 0x100c5006c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x10) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50070 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x12) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50074 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x14) = (a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd);  /* 0x100c50078 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x16) = v16_38;  /* 0x100c5007c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x18) = v1_54 + v2_58;  /* 0x100c50080 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1a) = v0_48;  /* 0x100c50084 */
    v16_88 = (*(uint32_t *)(a0 + 0x34)) & (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50088 */
    v14_8c = (*(uint32_t *)(a0 + 0x34)) | (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c5008c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1c) = v16_88 + v14_8c;  /* 0x100c50094 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x1e) = v16_88 + v14_8c;  /* 0x100c50098 */
    v14_9c = (a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + 0x358637bd) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c5009c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x20) = v14_9c;  /* 0x100c500a0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x22) = v1_54 + v2_58;  /* 0x100c500a4 */
    v10_a8 = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c500a8 */
    /* decoy store removed: slot never read */
    if (((a4 == 0x1 ? a2 - 0x1 : a2) == (*(uint32_t *)((a1) + (a2 - 0x1))))) goto L_100c500d8;  /* 0x100c500c4 */
L_100c500c8:;
    v11_cc = (*(uint32_t *)((a1) + (a2 - 0x1))) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c500cc */
    goto L_100c4ff94;  /* 0x100c500d4 */
L_100c500d8:;
    *(uint64_t *)(a0 + 0x48) = v10_a8;  /* 0x100c500d8 */
    v9_e0 = (a2 > (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1)))))) ? 1 : 0);  /* 0x100c500e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d762b0, v9_e0));  /* table 101d762b0, 64 entries */  /* 0x100c500f8 */
    return 0;  /* 0x100c500f8 */
L_100c500fc:;
L_100c50104:;
    v11_104 = (x0 + t11) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50104 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)(v11_104);  /* 0x100c5010c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100c5011c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)(v11_104 + 0x8);  /* 0x100c50124 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x27;  /* 0x100c5012c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3;  /* 0x100c50134 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x28) = *(uint64_t *)(v11_104 + 0x10);  /* 0x100c5013c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x38) = a3;  /* 0x100c5014c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x3c) = *(uint64_t *)(v11_104 + 0x18);  /* 0x100c50154 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x44) = x27;  /* 0x100c5015c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4c) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100c50164 */
    v10_168 = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50168 */
    *(uint64_t *)(a0 + 0x40) = v10_168;  /* 0x100c5016c */
    v9_170 = (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1)))))) + (*(uint32_t *)((a1) + ((a2 == (*(uint32_t *)((a1) + (a2 - 0x1))) ? 0 : *(uint32_t *)((a1) + (a2 - 0x1))))));  /* 0x100c50170 */
    /* decoy store removed: slot never read */
    if ((v9_170 == a2)) goto L_100c504a4;  /* 0x100c5018c */
L_100c50190:;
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
    *(uint64_t *)(x0 + t11) = *(uint32_t *)(a1);  /* 0x100c501d0 */
    /* 0x100c501d8: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c501e0: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)((x0 + t11) + 0x8) = *(uint32_t *)(a1);  /* 0x100c501e4 */
    /* 0x100c501f0: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c501f8: fadd v1.2s, v1.2s, v2.2s */
    *(uint64_t *)(((x0 + t11) + (0x101d762e0 << (*(uint32_t *)(a1))))) = *(uint32_t *)((a1) + (0x101d762e0));  /* 0x100c501fc */
    /* 0x100c50204: bfi w10, w12, #1, #0x1e */
    /* 0x100c5020c: fmul v1.2s, v1.2s, v0.s[0] */
    /* 0x100c50214: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(((x0 + t11) + (*(uint32_t *)((a1) + (0x101d762e0))))) = *(uint32_t *)((a1) + (0x101d762e0));  /* 0x100c50218 */
L_100c5021c:;
    /* 0x100c50234: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c50240: fmov s3, #1.00000000 */
L_100c50248:;
    v16_254 = ((*(uint32_t *)((a1) + (0x101d762e0))) + (*(uint32_t *)((v9_170) + (*(uint32_t *)((a1) + (0x101d762e0))))) == a2 ? 0 : (*(uint32_t *)((a1) + (0x101d762e0))) + (*(uint32_t *)((v9_170) + (*(uint32_t *)((a1) + (0x101d762e0))))));  /* 0x100c50254 */
    v15_264 = ((*(uint32_t *)((a1) + (0x101d762e0))) + (*(uint32_t *)((v9_170) + (*(uint32_t *)((a1) + (0x101d762e0))))) == a2 ? *(uint32_t *)(a0 + 0x34) : (*(uint32_t *)(a0 + 0x34)) + (/* cinc */ 0));  /* 0x100c50264 */
    /* 0x100c50268: fadd v4.2s, v4.2s, v5.2s */
    /* 0x100c5026c: fmul v4.2s, v4.2s, v1.2s */
    /* 0x100c50270: fmul v5.2s, v4.2s, v4.2s */
    /* 0x100c50278: fmadd s5, s4, s4, s5 */
    /* 0x100c5027c: fcmp s5, s2 */
    /* decoy store removed: slot never read */
    v0_28c = ax_dispatch(0x101d76240, ((*(uint32_t *)((a1) + (0x101d762e0))) + (*(uint32_t *)((v9_170) + (*(uint32_t *)((a1) + (0x101d762e0))))) > a2 ? 1 : 0));  /* 0x100c5028c */
    ax_indirect_jump(v0_28c);  /* runtime-computed target */  /* 0x100c50294 */
    return 0;  /* 0x100c50294 */
L_100c50298:;
    /* 0x100c50298: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c502a8: fadd v5.2s, v5.2s, v4.2s */
    *(uint64_t *)(((x0 + t11) + (v16_254 << (*(uint32_t *)((v9_170) + (v16_254)))))) = *(uint32_t *)((a1) + (v16_254));  /* 0x100c502ac */
    /* 0x100c502b4: fsub v4.2s, v5.2s, v4.2s */
    *(uint64_t *)(((x0 + t11) + (v16_254 << (*(uint32_t *)((v9_170) + (v16_254)))) + 0x8)) = *(uint32_t *)((a1) + (v16_254));  /* 0x100c502b8 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = v15_264;  /* 0x100c502bc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = *(uint32_t *)(a0 + 0x34);  /* 0x100c502c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76250, ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : t2)));  /* table 101d76250, 64 entries */  /* 0x100c502d4 */
    return 0;  /* 0x100c502d4 */
L_100c502d8:;
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)((a1) + (v16_254)));  /* 0x100c502dc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x6) = v15_264 + (*(uint32_t *)((a1) + (v16_254)));  /* 0x100c502e4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x8) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)((a1) + (v16_254)));  /* 0x100c502e8 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0xa) = v15_264;  /* 0x100c502ec */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254)));  /* 0x100c502f4 */
    v14_2fc = ((*(uint32_t *)((a1) + (0x101d762e0))) + (*(uint32_t *)((v9_170) + (*(uint32_t *)((a1) + (0x101d762e0))))) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c502fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76260, v14_2fc));  /* table 101d76260, 64 entries */  /* 0x100c50314 */
    return 0;  /* 0x100c50314 */
L_100c50318:;
    /* 0x100c50318: fdiv s5, s3, s5 */
    /* 0x100c5031c: fmov s6, w13 */
    /* 0x100c50320: fcmp s5, s6 */
    /* 0x100c50324: fcsel s5, s6, s5, gt */
    /* 0x100c50328: fmul v4.2s, v4.2s, v5.s[0] */
    /* 0x100c5032c: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c5033c: fadd v5.2s, v5.2s, v4.2s */
    *(uint64_t *)(((x0 + t11) + (0x101d76260 << (*(uint32_t *)((a1) + (v16_254)))))) = *(uint32_t *)((a1) + (0x101d76260));  /* 0x100c50340 */
    /* 0x100c50348: fsub v4.2s, v5.2s, v4.2s */
    *(uint64_t *)(((x0 + t11) + (0x101d76260 << (*(uint32_t *)((a1) + (v16_254)))) + 0x8)) = *(uint32_t *)((a1) + (0x101d76260));  /* 0x100c5034c */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))))) = v15_264;  /* 0x100c50350 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x2)) = v15_264;  /* 0x100c50354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76250, ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : t2)));  /* table 101d76250, 64 entries */  /* 0x100c50368 */
    return 0;  /* 0x100c50368 */
L_100c5036c:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x4)) = v15_264 + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c50370 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x6)) = v15_264 + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c50374 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x8)) = v15_264 + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c5037c */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0xa)) = v15_264;  /* 0x100c50380 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0xc)) = v15_264 + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c50388 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0xe)) = v15_264 + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c50390 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x10)) = v15_264;  /* 0x100c50394 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x12)) = v15_264;  /* 0x100c50398 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x14)) = v15_264;  /* 0x100c5039c */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + 0x16)) = v15_264 + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c503a0 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (v16_254))) + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c503a8 */
    v16_3b0 = ((*(uint32_t *)((a1) + (0x101d762e0))) + (*(uint32_t *)((v9_170) + (*(uint32_t *)((a1) + (0x101d762e0))))) == (a4 == 0x1 ? a2 - 0x1 : a2) ? 1 : 0);  /* 0x100c503b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76270, v16_3b0));  /* table 101d76270, 64 entries */  /* 0x100c503c8 */
    return 0;  /* 0x100c503c8 */
L_100c503cc:;
    /* decoy store removed: slot never read */
    if (((v1_54 + v2_58) > (*(uint32_t *)((a1) + (0x101d76260))))) {
        goto L_100c504a4;  /* 0x100c503e8 */
    }
L_100c503f4:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)((a1) + (*(uint32_t *)((a1) + (0x101d76260))));  /* 0x100c503f8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c50408 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)((x0 + t11) + (*(uint32_t *)((a1) + (0x101d76260))));  /* 0x100c50414 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x27;  /* 0x100c5041c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100c50424 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x28) = *(uint64_t *)((x0 + t11) + (*(uint32_t *)((a1) + (0x101d76260))) + 0x8);  /* 0x100c5042c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100c5043c */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c50444 */
    v9_450 = (*(uint32_t *)((a1) + (0x101d76260))) & (*(uint32_t *)((a1) + (0x101d76260))) + (*(uint32_t *)((a1) + (0x101d76260))) | (*(uint32_t *)((a1) + (0x101d76260)));  /* 0x100c50450 */
    /* decoy store removed: slot never read */
    if ((v9_450 == a2)) goto L_100c504a4;  /* 0x100c5046c */
L_100c50470:;
    goto L_100c503f4;  /* 0x100c50470 */
L_100c50474:;
    v9_48c = ((v1_54 + v2_58) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) ? 1 : 0);  /* 0x100c5048c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76280, v9_48c));  /* table 101d76280, 64 entries */  /* 0x100c504a0 */
    return 0;  /* 0x100c504a0 */
L_100c504a4:;
    v8_4b8 = ((*(uint32_t *)(a0 + 0x34)) - 0x23ee0000) + (((a3 & (*(uint32_t *)(a0 + 0xd0))) >= 0 ? 0x3727c5ac : 0x3727c5ac) * a2) << (*(uint32_t *)(a1 + 0x3727c5ac));  /* 0x100c504b8 */
    *(uint64_t *)(a0 + 0x34) = v8_4b8 + 0x23ee0000;  /* 0x100c504c0 */
L_100c504c4:;
    return (uint64_t)ax_dispatch(0x101d76250, ((a3 & (*(uint32_t *)(a0 + 0xd0))) != (*(uint32_t *)(a0 + 0xd0)) ? 0 : t2));  /* 0x100c504e8 */
L_100c504ec:;
L_100c50504:;
    v12_504 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50504 */
    v13_508 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50508 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)((v8_4b8 + 0x23ee0000) + (v13_508));  /* 0x100c50510 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c50518 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c5051c */
    v14_524 = 0x4ded2cc838910000 & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50524 */
    v15_52c = 0x4ded2cc838910000 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c5052c */
    /* 0x100c50534: bfxil x15, x13, #0, #1 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)((v8_4b8 + 0x23ee0000) + ((v14_524 | (v12_504 & ~ 0x4ded2cc838910000)) ^ v15_52c));  /* 0x100c50540 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c50548 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3;  /* 0x100c5054c */
    v11_550 = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50550 */
    *(uint64_t *)(a0 + 0x40) = v11_550;  /* 0x100c50554 */
    v12_558 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c50558 */
    v10_55c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0))))) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x8)) + (a3 & (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c5055c */
    /* decoy store removed: slot never read */
    if (((v12_558 + v10_55c) == a2)) goto L_100c504a4;  /* 0x100c5057c */
L_100c50580:;
    goto L_100c50504;  /* 0x100c50580 */
}