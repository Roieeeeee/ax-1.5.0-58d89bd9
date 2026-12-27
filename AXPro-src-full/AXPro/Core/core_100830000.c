// C / non-method helpers around 0x100830000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100832f78..0x100834520 (1386 insns) ----
uint64_t sub_100832f78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t t_3810;
    uint64_t t_3fb4;
    uint64_t t_4010;
    uint64_t v10_3d7c;
    uint64_t v10_44f8;
    uint64_t v14_4284;
    uint64_t v14_4380;
    uint64_t v15_3c50;
    uint64_t v15_4274;
    uint64_t v15_4374;
    uint64_t v8_3514;
    uint64_t v8_3780;
    uint64_t v8_3868;
    uint64_t v8_3a14;
    uint64_t v8_3ca4;
    uint64_t v8_40b0;
    uint64_t v8_4194;
    uint64_t v9_361c;
    uint64_t v9_3684;
    uint64_t v9_371c;
    uint64_t v9_385c;
    uint64_t v9_3c84;
    uint64_t v9_43e0;
    uint64_t v9_4454;
L_100832f78:;
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x100832fa0 */
    *(uint64_t *)(frame + 0x560) = 0x101c266a8;  /* 0x100832fb8 */
    *(uint64_t *)(frame + 0x55c) = 0x0;  /* 0x100833030 */
    *(uint64_t *)(frame + 0x550) = 0x101c266b8;  /* 0x100833048 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x10083304c */
    *(uint64_t *)(frame + 0x53c) = 0x1e3bd;  /* 0x100833064 */
    *(uint64_t *)(frame + 0x530) = 0x101c266c8;  /* 0x100833068 */
    *(uint64_t *)(frame + 0x520) = 0x101c266d8;  /* 0x100833074 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x100833078 */
    *(uint64_t *)(frame + 0x50c) = 0x1e3c0;  /* 0x100833080 */
    *(uint64_t *)(frame + 0x500) = 0x101c266e8;  /* 0x100833094 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c266f8;  /* 0x100833098 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c26708;  /* 0x1008330ac */
    *(uint64_t *)(frame + 0x4d0) = 0x101c26718;  /* 0x1008330b0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101c26728;  /* 0x1008330bc */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x1008330c0 */
    *(uint64_t *)(frame + 0x4ac) = 0x1e3c6;  /* 0x1008330c8 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c26738;  /* 0x1008330d4 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x1008330d8 */
    *(uint64_t *)(frame + 0x48c) = 0x1e3c8;  /* 0x1008330e0 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x1008330e4 */
    *(uint64_t *)(frame + 0x47c) = 0x1e3cd;  /* 0x1008330e8 */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x1008330ec */
    *(uint64_t *)(frame + 0x46c) = 0x1e3ca;  /* 0x1008330f4 */
    *(uint64_t *)(frame + 0x460) = 0x101c26748;  /* 0x100833100 */
    *(uint64_t *)(frame + 0x450) = 0x101c26758;  /* 0x10083310c */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x100833110 */
    *(uint64_t *)(frame + 0x43c) = 0x1e3cd;  /* 0x100833114 */
    *(uint64_t *)(frame + 0x430) = 0x101c26768;  /* 0x100833120 */
    *(uint64_t *)(frame + 0x420) = 0x101c26778;  /* 0x10083312c */
    *(uint64_t *)(frame + 0x410) = 0x101c26788;  /* 0x100833138 */
    *(uint64_t *)(frame + 0x400) = 0x101c26798;  /* 0x100833144 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x100833150 */
    *(uint64_t *)(frame + 0x3ec) = 0x1e3d3;  /* 0x100833158 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c267a8;  /* 0x100833164 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c267b8;  /* 0x100833170 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x100833174 */
    *(uint64_t *)(frame + 0x3bc) = 0x1e3d6;  /* 0x10083317c */
    *(uint64_t *)(frame + 0x3b0) = 0x101c267c8;  /* 0x100833188 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c267d8;  /* 0x100833194 */
    *(uint64_t *)(frame + 0x390) = 0x101c267e8;  /* 0x1008331a0 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x1008331a4 */
    *(uint64_t *)(frame + 0x37c) = 0x1e3da;  /* 0x1008331ac */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x1008331b0 */
    *(uint64_t *)(frame + 0x36c) = 0x1e3db;  /* 0x1008331b8 */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x1008331bc */
    *(uint64_t *)(frame + 0x35c) = 0x1e3f1;  /* 0x1008331c4 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x1008331c8 */
    *(uint64_t *)(frame + 0x34c) = 0x1e3dd;  /* 0x1008331d0 */
    *(uint64_t *)(frame + 0x340) = 0x101c267f8;  /* 0x1008331dc */
    *(uint64_t *)(frame + 0x330) = 0x101c26808;  /* 0x1008331e8 */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x1008331ec */
    *(uint64_t *)(frame + 0x31c) = 0x1e3e0;  /* 0x1008331f4 */
    *(uint64_t *)(frame + 0x310) = 0x101c26818;  /* 0x100833200 */
    *(uint64_t *)(frame + 0x300) = 0x101c26828;  /* 0x10083320c */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x100833210 */
    *(uint64_t *)(frame + 0x2ec) = 0x1e3e4;  /* 0x100833218 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x10083321c */
    *(uint64_t *)(frame + 0x2dc) = 0x1e3e5;  /* 0x100833224 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c26838;  /* 0x100833230 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c26848;  /* 0x10083323c */
    *(uint64_t *)(frame + 0x2b0) = 0x101c26858;  /* 0x100833248 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c26868;  /* 0x100833254 */
    *(uint64_t *)(frame + 0x290) = 0x101c26878;  /* 0x100833260 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x100833264 */
    *(uint64_t *)(frame + 0x27c) = 0x1e3eb;  /* 0x10083326c */
    *(uint64_t *)(frame + 0x270) = 0x101c26888;  /* 0x100833278 */
    *(uint64_t *)(frame + 0x260) = 0x101c26898;  /* 0x100833284 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x100833288 */
    *(uint64_t *)(frame + 0x24c) = 0x1e3ee;  /* 0x100833290 */
    *(uint64_t *)(frame + 0x240) = 0x101c268a8;  /* 0x10083329c */
    *(uint64_t *)(frame + 0x230) = 0x101c268b8;  /* 0x1008332a8 */
    *(uint64_t *)(frame + 0x220) = 0x101c268c8;  /* 0x1008332b4 */
    *(uint64_t *)(frame + 0x210) = 0x101c268d8;  /* 0x1008332c0 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x1008332c4 */
    *(uint64_t *)(frame + 0x1fc) = 0x1e3f4;  /* 0x1008332cc */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x1008332d0 */
    *(uint64_t *)(frame + 0x1ec) = 0x1e3f5;  /* 0x1008332d8 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c268e8;  /* 0x1008332e4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c268f8;  /* 0x1008332f0 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c26908;  /* 0x1008332fc */
    *(uint64_t *)(frame + 0x1b0) = 0x101c26918;  /* 0x100833308 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c26928;  /* 0x100833314 */
    *(uint64_t *)(frame + 0x190) = 0x101c26938;  /* 0x100833320 */
    *(uint64_t *)(frame + 0x180) = 0x101c26948;  /* 0x10083332c */
    *(uint64_t *)(frame + 0x170) = 0x101c26958;  /* 0x100833338 */
    *(uint64_t *)(frame + 0x160) = 0x101c26968;  /* 0x100833344 */
    *(uint64_t *)(frame + 0x150) = 0x101c26978;  /* 0x100833350 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x100833354 */
    *(uint64_t *)(frame + 0x13c) = 0x1e3bb;  /* 0x10083335c */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x100833360 */
    *(uint64_t *)(frame + 0x12c) = 0x1e3be;  /* 0x100833368 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x10083336c */
    *(uint64_t *)(frame + 0x11c) = 0x1e3c1;  /* 0x100833374 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x100833378 */
    *(uint64_t *)(frame + 0x10c) = 0x1e3c4;  /* 0x100833380 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x100833384 */
    *(uint64_t *)(frame + 0xfc) = 0x1e3cb;  /* 0x10083338c */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x100833390 */
    *(uint64_t *)(frame + 0xec) = 0x1e3ce;  /* 0x100833398 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x10083339c */
    *(uint64_t *)(frame + 0xdc) = 0x1e3d1;  /* 0x1008333a4 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x1008333a8 */
    *(uint64_t *)(frame + 0xcc) = 0x1e3d4;  /* 0x1008333b0 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x1008333b4 */
    *(uint64_t *)(frame + 0xbc) = 0x1e3de;  /* 0x1008333bc */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x1008333c0 */
    *(uint64_t *)(frame + 0xac) = 0x1e3e2;  /* 0x1008333c8 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x1008333cc */
    *(uint64_t *)(frame + 0x9c) = 0x1e3e6;  /* 0x1008333d4 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x1008333d8 */
    *(uint64_t *)(frame + 0x8c) = 0x1e3e9;  /* 0x1008333e0 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x1008333e4 */
    *(uint64_t *)(frame + 0x7c) = 0x1e3ec;  /* 0x1008333ec */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x1008333f0 */
    *(uint64_t *)(frame + 0x6c) = 0x1e3ef;  /* 0x1008333fc */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x100833400 */
    *(uint64_t *)(frame + 0x5c) = 0x1e3f2;  /* 0x100833408 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x10083340c */
    *(uint64_t *)(frame + 0x4c) = 0x1e3f6;  /* 0x100833414 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x100833418 */
    *(uint64_t *)(frame + 0x3c) = 0x1e3f9;  /* 0x100833420 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x100833424 */
    *(uint64_t *)(frame + 0x2c) = 0x1e3fc;  /* 0x10083342c */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x100833430 */
    *(uint64_t *)(frame + 0x1c) = 0x1e3ff;  /* 0x10083343c */
    goto L_100833448;  /* dispatch[0] */  /* 0x100833444 */
    /* 0x100833478: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x54c) = ((0xdf7fd757 & ~ 0x520724ea) >> 0x3d + 0x355be0c9 < 0x4eb40daa ? 1 : 0);  /* 0x1008334a4 */
    if (((0xdf7fd757 & ~ 0x520724ea) >> 0x3d + 0x355be0c9 < 0x4eb40daa ) goto L_1008334b8;  /* 0x1008334b4 */
    goto L_100833450;  /* 0x1008334b4 */
    uint64_t v8_3514 = (0x5afaa1cf & ~ 0x3153ded1c4eefa4) | (0x3153ded1c4eefa4 & ~ 0x5afaa1cf) ^ 0xa1f1632d & 0x19df1dac + (0x5afaa1cf & ~ 0x3153ded1c4eefa4) | (0x3153ded1c4eefa4 & ~ 0x5afaa1cf) ^ 0xa1f1632d | 0x19df1dac;  /* 0x100833514 */
    /* 0x100833520: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x52c) = (0xc1f48eeb == (v8_3514 - 0x0 + 0x0) ? 1 : 0);  /* 0x100833540 */
    if ((0xc1f48eeb == (v8_3514 - 0x0 + 0x0) ) goto L_100834154;  /* 0x100833550 */
    goto L_100834168;  /* 0x100833550 */
    /* 0x100833584: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x26c) = 0x0;  /* 0x1008335a8 */
    goto L_1008343a8;  /* dispatch[0] */  /* 0x1008335b8 */
    return *(uint32_t *)(frame + 0x18);  /* 0x1008335dc */
L_1008335e0:;
    uint64_t v9_361c = ((0x534a215cec304e33 | w28) + 0x666dafd2 + 0x520abf99 - (0x534a215cec304e33 | w28) + 0x666dafd2 & 0x520abf99 == 0x9966da4c ? 1 : 0);  /* 0x10083361c */
    /* ldr x8, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x20c) = v9_361c;  /* 0x100833624 */
    goto *(dispatch_101c268d8[v9_361c]);  /* table 101c268d8, 64 entries; first: 0x100833638, 0x1008335e0, 0x1008336cc, 0x1008336cc, 0x1008336cc, 0x100833728 ... */  /* 0x100833634 */
    *(uint64_t *)(frame + 0x18) = (x0 == 0x0 ? 1 : 0);  /* 0x100833640 */
    /* 0x100833680: umull x9, w9, w10 */
    uint64_t v9_3684 = (0x3ad18990 & ~ 0x6971d362) | (0x6971d362 & ~ 0x3ad18990) ^ (0x3ad18990 & ~ 0xe33beb2d) | (0xe33beb2d & ~ 0x3ad18990) >> 0x3d;  /* 0x100833684 */
    *(uint64_t *)(frame + 0x1dc) = ((v9_3684 | 0xaf7932e1) madd (v9_3684 & 0xaf7932e1) + 0xaa0bdc14 < 0xe0b01d39 ? 1 : 0);  /* 0x1008336c8 */
    *(uint64_t *)(frame + 0x1cc) = ((0xc6cb4f51 & ~ 0x6a26c1f0) << 0x1 - 0xaced8ea1 & 0x5c7b90da | ~ 0x5e125213 | 0xf562a3cf != 0xca7087c ? 1 : 0);  /* 0x100833714 */
    uint64_t v9_371c = dispatch_table_101c268f8[((0xc6cb4f51 & ~ 0x6a26c1f0) << 0x1 - 0xaced8ea1 & 0x5c7b90da | ~ 0x5e125213 | 0xf562a3cf != 0xca7087c ? 1 : 0)];  /* 0x10083371c */
    goto *(v9_371c);  /* unresolved indirect jump */  /* 0x100833724 */
    *(uint64_t *)(frame + 0x1bc) = (x0 == 0x0 ? 1 : 0);  /* 0x100833730 */
    if ((x0 == 0x0 ) goto L_100834040;  /* 0x100833740 */
    goto L_100833744;  /* 0x100833740 */
    uint64_t v8_3780 = (0x7c5e48d5 / 0x44488548) & 0x4b5b60db & ~ 0x99768dd9 - (0x99768dd9 & ~ (0x7c5e48d5 / 0x44488548) & 0x4b5b60db) & 0x6dd69d59;  /* 0x100833780 */
    *(uint64_t *)(frame + 0x1ac) = (v8_3780 < 0xf3916ce0 ? 1 : 0);  /* 0x100833794 */
    /* 0x1008337d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19c) = ((a0 + 0x25d261b9) - (frame + 0x0) - 0x10 - a0 | ~ 0x7b77352a >> 0x3c != 0x2796ad ? 1 : 0);  /* 0x1008337ec */
    if (((a0 + 0x25d261b9) - (frame + 0x0) - 0x10 - a0 | ~ 0x7b77352a >> 0x3c != 0x2796ad ) goto L_100833800;  /* 0x1008337fc */
    goto L_1008337a0;  /* 0x1008337fc */
    uint64_t t_3810 = sub_100832f78(x22, a1, a2 + 0x1, a3, a4, a5);  /* 0x100833810 */
    /* 0x100833824: eon w8, w8, w9 */
    uint64_t v9_385c = (0x6c6c28b5 & ~ 0xaa4ac653) | ~ (0x6c6c28b5 | ~ 0xaa4ac653) + 0x9dc23769 & ~ 0xa5a89d6d * (0xa5a89d6d & ~ (0x6c6c28b5 & ~ 0xaa4ac653) | ~ (0x6c6c28b5 | ~ 0xaa4ac653) + 0x9dc23769);  /* 0x10083385c */
    uint64_t v8_3868 = (0x6c6c28b5 & ~ 0xaa4ac653) | ~ (0x6c6c28b5 | ~ 0xaa4ac653) + 0x9dc23769 | 0xa5a89d6d madd (0x6c6c28b5 & ~ 0xaa4ac653) | ~ (0x6c6c28b5 | ~ 0xaa4ac653) + 0x9dc23769 & 0xa5a89d6d;  /* 0x100833868 */
    *(uint64_t *)(frame + 0x18c) = (v8_3868 < 0xe5013477 ? 1 : 0);  /* 0x10083387c */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x100833884 */
    goto *(0x800829a200833898);  /* unresolved indirect jump */  /* 0x100833894 */
    *(uint64_t *)(frame + 0x16c) = t_3810;  /* 0x100833898 */
    goto *(dispatch_101c26958[t_3810]);  /* table 101c26958, 64 entries; first: 0x100834040, 0x1008338ac, 0x1008340c8, 0x1008340d0, 0x1008340d0, 0x1008335bc ... */  /* 0x1008338a8 */
    *(uint64_t *)(frame + 0x21c) = 0x0;  /* 0x1008338e8 */
    goto L_1008335e0;  /* dispatch[0] */  /* 0x1008338f8 */
    goto L_1008335e0;  /* 0x1008338fc */
L_100833900:;
L_100833904:;
    *(uint64_t *)(frame + 0x42c) = ((0xca42b9ed & ~ 0x10135e3e9) | (0x10135e3e9 & ~ 0xca42b9ed) != 0x51e8752c ? 1 : 0);  /* 0x100833974 */
    if (((0xca42b9ed & ~ 0x10135e3e9) | (0x10135e3e9 & ~ 0xca42b9ed) != 0x51e8752c ) goto L_100833990;  /* 0x100833984 */
    goto L_100833988;  /* 0x100833984 */
    _objc_release(a1);  /* 0x10083398c */
    _objc_release(a1);  /* 0x1008339ec */
    *(uint64_t *)(frame + 0x41c) = ((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ? 1 : 0);  /* 0x1008339f0 */
    if (((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ) goto L_100833990;  /* 0x100833a00 */
    goto L_100833a04;  /* 0x100833a00 */
    __Unwind_Resume(t_3810, a1, a2 + 0x1);  /* 0x100833a08 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100833a0c */
    uint64_t v8_3a14 = ((dispatch_table_101c26778[((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ? 1 : 0)]) == 0x4 ? 1 : 0);  /* 0x100833a14 */
    *(uint64_t *)(frame + 0x38c) = v8_3a14;  /* 0x100833a18 */
    goto *(dispatch_101c267e8[v8_3a14]);  /* table 101c267e8, 64 entries; first: 0x100834040, 0x100833a2c, 0x100833a94, 0x100833a94, 0x100833a94, 0x100833af0 ... */  /* 0x100833a28 */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x100833a80 */
    goto L_100833a94;  /* dispatch[0] */  /* 0x100833a90 */
    /* 0x100833abc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x32c) = ((0x0 | ~ 0x9ef698fe) > 0xf4fd50d9 ? 1 : 0);  /* 0x100833adc */
    if (((0x0 | ~ 0x9ef698fe) > 0xf4fd50d9 ) goto L_100833af0;  /* 0x100833aec */
    goto L_100833a94;  /* 0x100833aec */
    [a1 length:a2 + 0x1];  /* 0x100833afc */
    *(uint64_t *)(frame + 0x30c) = 0x1;  /* 0x100833b14 */
    goto *(0x800829a2008344cc);  /* unresolved indirect jump */  /* 0x100833b24 */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x100833b34 */
    goto *(0x800829a200833b48);  /* unresolved indirect jump */  /* 0x100833b44 */
    *(uint64_t *)(frame + 0x3fc) = 0x1;  /* 0x100833b68 */
    goto L_100833bb0;  /* dispatch[1] */  /* 0x100833b78 */
    *(uint64_t *)(frame + 0x3fc) = 0x1;  /* 0x100833b9c */
    goto L_100833bb0;  /* dispatch[1] */  /* 0x100833bac */
    *(uint64_t *)(frame + 0x3dc) = ((0xd35ebfd7 & ~ 0x636ada34 - 0x1839325ba) + 0x79eb712e < 0x8c54f02a ? 1 : 0);  /* 0x100833c00 */
    /* 0x100833c40: umull x16, w15, w12 */
    uint64_t v15_3c50 = (0xeaede76e & ~ 0x30bb7fab) >> 0x20 + (0xfaffffef & ~ (0xeaede76e & ~ 0x30bb7fab)) - (0xeaede76e & ~ 0x30bb7fab) >> 0x20 + 0x754f2bf1;  /* 0x100833c50 */
    *(uint64_t *)(frame + 0x3cc) = (v15_3c50 < 0x3b2660b3 ? 1 : 0);  /* 0x100833c5c */
    if ((v15_3c50 < 0x3b2660b3 ) goto L_100833c24;  /* 0x100833c6c */
    goto L_100833c70;  /* 0x100833c6c */
    *(uint64_t *)(frame + 0x3ac) = ((*(uint8_t *)(((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ? 1 : 0))) < 0x24 ? 1 : 0);  /* 0x100833c7c */
    uint64_t v9_3c84 = dispatch_table_101c267c8[((*(uint8_t *)(((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ? 1 : 0))) < 0x24 ? 1 : 0)];  /* 0x100833c84 */
    goto *(v9_3c84);  /* unresolved indirect jump */  /* 0x100833c8c */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100833c90 */
    *(uint64_t *)(frame + 0x39c) = ((*(uint8_t *)(((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ? 1 : 0))) == 0x24 ? 1 : 0);  /* 0x100833c9c */
    uint64_t v8_3ca4 = dispatch_table_101c267d8[((*(uint8_t *)(((0x73f36ffe9007497 & ~ 0x53d1779d) - 0x29c55fe9 + 0xf92521dd < 0x54b73de9 ? 1 : 0))) == 0x24 ? 1 : 0)];  /* 0x100833ca4 */
    goto *(v8_3ca4);  /* unresolved indirect jump */  /* 0x100833cac */
    *(uint64_t *)(frame + 0x21c) = 0x0;  /* 0x100833d1c */
    goto L_1008335e0;  /* dispatch[0] */  /* 0x100833d2c */
    uint64_t v10_3d7c = (0x5b757eed & ~ 0x7b273956) | (0x7b273956 & ~ 0x5b757eed) ^ (0x5b757eed & ~ 0xa230d68c) | (0xa230d68c & ~ 0x5b757eed) - 0xd052edc;  /* 0x100833d7c */
    *(uint64_t *)(frame + 0x29c) = 0x1;  /* 0x100833db8 */
    goto L_100833dcc;  /* dispatch[1] */  /* 0x100833dc8 */
    *(uint64_t *)(frame + 0x28c) = 0x0;  /* 0x100833e24 */
    goto L_100833554;  /* dispatch[0] */  /* 0x100833e34 */
    /* 0x100833e64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4fc) = ((0xf5f1e18c | ~ 0xd09783a2) >> 0x3f | 0x88622000 - 0x380 > 0x9f1afebe ? 1 : 0);  /* 0x100833e98 */
    if (((0xf5f1e18c | ~ 0xd09783a2) >> 0x3f | 0x88622000 - 0x380 > 0x9f1afebe ) goto L_100833eac;  /* 0x100833ea8 */
    goto L_100833eb0;  /* 0x100833ea8 */
    *(uint64_t *)(0xcf5fc1f4) = 0;  /* 0x100833eac */
    *(uint64_t *)(0xcf5fc1f4 + 0x8) = 0;  /* 0x100833eac */
    *(uint64_t *)(0xcf5fc1f4) = 0;  /* 0x100833efc */
    *(uint64_t *)(0xcf5fc1f4 + 0x8) = 0;  /* 0x100833efc */
    *(uint64_t *)(frame + 0x4ec) = ((0x460010 & ~ 0x13417ae8 - 0x134d7b08) + 0xf62a1336 < 0xf13f145b ? 1 : 0);  /* 0x100833f00 */
    if (((0x460010 & ~ 0x13417ae8 - 0x134d7b08) + 0xf62a1336 < 0xf13f145b ) goto L_100833f14;  /* 0x100833f10 */
    goto L_100833eb0;  /* 0x100833f10 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100833f14 */
    *(uint64_t *)(frame + 0x4dc) = (a2 > 0x10 ? 1 : 0);  /* 0x100833f24 */
    if ((a2 > 0x10 ) goto L_100834040;  /* 0x100833f34 */
    goto L_100833f38;  /* 0x100833f34 */
    *(uint64_t *)(frame + 0x4cc) = 0x1;  /* 0x100833f90 */
    goto L_100833fa4;  /* dispatch[1] */  /* 0x100833fa0 */
    uint64_t t_3fb4 = sub_100834520(0xd6c897a1, 0x39a4c86f, 0xcf5fc1f4, 0x0, a4, a5);  /* 0x100833fb4 */
    /* 0x100833fe0: umull x9, w8, w9 */
    uint64_t t_4010 = sub_100834520(0xd6c897a1, 0x39a4c86f, 0xcf5fc1f4, 0x0, a4, a5);  /* 0x100834010 */
    *(uint64_t *)(frame + 0x4bc) = 0x0;  /* 0x100834014 */
    goto L_100834028;  /* dispatch[0] */  /* 0x100834024 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100834028 */
    *(uint64_t *)(frame + 0x49c) = t_4010;  /* 0x10083402c */
    goto *(dispatch_101c26738[t_4010]);  /* table 101c26738, 64 entries; first: 0x100834040, 0x100833b28, 0x10083433c, 0x10083433c, 0x1008343a4, 0x10083433c ... */  /* 0x10083403c */
L_100834040:;
    /* 0x10083409c: umull x8, w8, w9 */
    uint64_t v8_40b0 = ((0xeff7bc0c & ~ 0xefe1bc0c) & 0x5af7eb4b + (0xa04211ec | ~ (0xeff7bc0c & ~ 0xefe1bc0c) & 0x5af7eb4b) + 0x1 >> 0x3e < 0x9d36ea14 ? 1 : 0);  /* 0x1008340b0 */
    *(uint64_t *)(frame + 0x15c) = v8_40b0;  /* 0x1008340b4 */
    goto *(dispatch_101c26968[v8_40b0]);  /* table 101c26968, 64 entries; first: 0x1008340c8, 0x1008340d0, 0x1008340d0, 0x1008335bc, 0x100836cb4, 0x100836c9c ... */  /* 0x1008340c4 */
    _objc_release(a1);  /* 0x1008340cc */
    _objc_release(a1);  /* 0x10083411c */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x100834120 */
    goto L_1008340d0;  /* dispatch[0] */  /* 0x100834130 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100834134 */
    *(uint64_t *)(frame + 0x2ac) = (0xcb307e17 > dispatch_table_101c26978[0x0] ? 1 : 0);  /* 0x100834140 */
    if ((0xcb307e17 > dispatch_table_101c26978[0x0] ) goto L_100834040;  /* 0x100834150 */
    goto L_100833d30;  /* 0x100834150 */
    _objc_retain(a1);  /* 0x100834160 */
    *(uint8_t *)(0x39a4c86f) = 0;  /* 0x100834164 */
    uint64_t v8_4194 = (0x0 & ~ (0xc002bb0f | ~ 0x91b03735)) + (0x0 | ~ (0xc002bb0f | ~ 0x91b03735)) ^ 0xcb307e17 + (0x0 & ~ (0xc002bb0f | ~ 0x91b03735)) + (0x0 | ~ (0xc002bb0f | ~ 0x91b03735)) & 0xcb307e17;  /* 0x100834194 */
    _objc_retain(a1);  /* 0x1008341c0 */
    *(uint8_t *)(0x39a4c86f) = 0;  /* 0x1008341c4 */
    *(uint64_t *)(frame + 0x51c) = ((v8_4194 + (0x2f0b9c73 | ~ v8_4194)) + 0x1 > 0x8f4efbd3 ? 1 : 0);  /* 0x1008341c8 */
    if (((v8_4194 + (0x2f0b9c73 | ~ v8_4194)) + 0x1 > 0x8f4efbd3 ) goto L_100834154;  /* 0x1008341d8 */
    goto L_100833e38;  /* 0x1008341d8 */
    *(uint64_t *)(frame + 0x23c) = 0x1;  /* 0x100834230 */
    uint64_t v15_4274 = (0x8020040 & ~ (0x8c0a0060 & ~ 0x5bd3504e)) & ~ 0x43bacc2a * (0x43bacc2a & ~ (0x8020040 & ~ (0x8c0a0060 & ~ 0x5bd3504e)));  /* 0x100834274 */
    uint64_t v14_4284 = (0x8020040 & ~ (0x8c0a0060 & ~ 0x5bd3504e)) | 0x43bacc2a madd (0x8020040 & ~ (0x8c0a0060 & ~ 0x5bd3504e)) & 0x43bacc2a * 0xdc7f681d;  /* 0x100834284 */
    *(uint64_t *)(frame + 0x22c) = (v14_4284 > 0x818e3390 ? 1 : 0);  /* 0x100834290 */
    if ((v14_4284 > 0x818e3390 ) goto L_10083424c;  /* 0x1008342a0 */
    goto L_1008342a4;  /* 0x1008342a0 */
    [a1 appendBytes:0xcf5fc1f4 length:0xcb307e17];  /* 0x1008342ac */
    *(uint64_t *)(frame + 0x18) = 0x1;  /* 0x1008342b4 */
    goto L_100834040;  /* 0x1008342b8 */
L_1008342bc:;
    *(uint64_t *)(frame + 0x45c) = ((0xa07c8c9 & ~ 0x13b7a788e) | (0x13b7a788e & ~ 0xa07c8c9) - 0x84ecb0b1 | 0x7f63a4a3 > 0x94cef667 ? 1 : 0);  /* 0x100834328 */
    uint64_t v15_4374 = (0xfff7b9f7 & ~ 0xfb5629f3) | 0x4094c2b9 madd (0xfff7b9f7 & ~ 0xfb5629f3) & 0x4094c2b9 & ~ 0x33b81368 * (0x33b81368 & ~ (0xfff7b9f7 & ~ 0xfb5629f3) | 0x4094c2b9 madd (0xfff7b9f7 & ~ 0xfb5629f3) & 0x4094c2b9);  /* 0x100834374 */
    uint64_t v14_4380 = (0xfff7b9f7 & ~ 0xfb5629f3) | 0x4094c2b9 madd (0xfff7b9f7 & ~ 0xfb5629f3) & 0x4094c2b9 | 0x33b81368 madd (0xfff7b9f7 & ~ 0xfb5629f3) | 0x4094c2b9 madd (0xfff7b9f7 & ~ 0xfb5629f3) & 0x4094c2b9 & 0x33b81368;  /* 0x100834380 */
    *(uint64_t *)(frame + 0x44c) = ((v14_4380 + 0x23ba2569) == 0xa959e0e6 ? 1 : 0);  /* 0x100834390 */
    if (((v14_4380 + 0x23ba2569) == 0xa959e0e6 ) goto L_10083433c;  /* 0x1008343a0 */
    goto L_1008343a4;  /* 0x1008343a0 */
    goto L_100833904;  /* 0x1008343a4 */
L_1008343a8:;
    uint64_t v9_43e0 = (0x4094c2b9 & ~ (0x5c34c4a | ~ 0x2e620103 + 0x11036f690) | 0xfbb6d835) | (0x5c34c4a | ~ 0x2e620103 + 0x11036f690) | 0xfbb6d835 & ~ 0x4094c2b9;  /* 0x1008343e0 */
    *(uint64_t *)(frame + 0x25c) = (v9_43e0 < 0x5471ffb0 ? 1 : 0);  /* 0x1008343f4 */
    if ((v9_43e0 < 0x5471ffb0 ) goto L_1008341dc;  /* 0x100834404 */
    goto L_1008343a8;  /* 0x100834404 */
    uint64_t v9_4454 = (0x5e761ad7 & ~ (0x36c0daa9 & ~ 0x44c515c3 - 0xa8c6aa13)) | (0x36c0daa9 & ~ 0x44c515c3 - 0xa8c6aa13) & ~ 0x5e761ad7 madd 0xd606647b;  /* 0x100834454 */
    *(uint64_t *)(frame + 0x2cc) = (v9_4454 < 0xe2be09b9 ? 1 : 0);  /* 0x100834468 */
    /* 0x1008344a4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x1008344b8 */
    goto L_100834134;  /* dispatch[1] */  /* 0x1008344c8 */
    /* 0x1008344dc: eon w10, w10, w11 */
    uint64_t v10_44f8 = (0x72966085 & ~ (0x2720e1b3 | ~ 0x101a1e000)) | (0 - 0x400000) & ~ (0x72966085 & ~ (0x2720e1b3 | ~ 0x101a1e000)) ^ (0 - 0x400000);  /* 0x1008344f8 */
    *(uint64_t *)(frame + 0x2fc) = (v10_44f8 > 0x21c2fe94 ? 1 : 0);  /* 0x10083450c */
    if ((v10_44f8 > 0x21c2fe94 ) goto L_1008344cc;  /* 0x10083451c */
    goto L_100834408;  /* 0x10083451c */
}

// ---- 0x100834520..0x100836f38 (2694 insns) ----
uint64_t sub_100834520(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa30];
    uint64_t t_5094;
    uint64_t v0_659c;
    uint64_t v10_547c;
    uint64_t v10_5684;
    uint64_t v10_579c;
    uint64_t v10_5d98;
    uint64_t v10_63ec;
    uint64_t v10_6808;
    uint64_t v10_6ad0;
    uint64_t v11_4e28;
    uint64_t v11_4f40;
    uint64_t v11_5040;
    uint64_t v11_5714;
    uint64_t v11_5bb0;
    uint64_t v11_5c98;
    uint64_t v11_676c;
    uint64_t v11_6a5c;
    uint64_t v12_5e2c;
    uint64_t v12_5f24;
    uint64_t v13_5a64;
    uint64_t v13_5ab4;
    uint64_t v13_6e38;
    uint64_t v13_6e9c;
    uint64_t v14_5374;
    uint64_t v14_55d0;
    uint64_t v14_5608;
    uint64_t v14_56f0;
    uint64_t v14_5aa8;
    uint64_t v14_5e28;
    uint64_t v14_6128;
    uint64_t v14_6670;
    uint64_t v14_6b14;
    uint64_t v14_6e88;
    uint64_t v14_6f00;
    uint64_t v14_6f20;
    uint64_t v15_553c;
    uint64_t v15_6018;
    uint64_t v15_6674;
    uint64_t v15_667c;
    uint64_t v15_6e8c;
    uint64_t v15_6e98;
    uint64_t v15_6eec;
    uint64_t v16_6ef0;
    uint64_t v16_6efc;
    uint64_t v17_53d8;
    uint64_t v17_53e0;
    uint64_t v17_543c;
    uint64_t v17_59b4;
    uint64_t v17_62c8;
    uint64_t v8_45d4;
    uint64_t v8_4db4;
    uint64_t v8_63f0;
    uint64_t v8_689c;
    uint64_t v8_68a4;
    uint64_t v8_68b8;
    uint64_t v8_68c0;
    uint64_t v8_68f8;
    uint64_t v8_696c;
    uint64_t v8_6d30;
    uint64_t v9_662c;
    uint64_t v9_6680;
L_100834520:;
    *(uint64_t *)(frame + 0xa10) = 0x101c26988;  /* 0x100834560 */
    uint64_t v8_45d4 = dispatch_table_101c26988[((0xac9bd918 & ~ 0x211a20e8ce69957b) | (0x211a20e8ce69957b & ~ 0xac9bd918) + 0xeeec6d26 > 0x6c637846 ? 1 : 0)];  /* 0x1008345d4 */
    *(uint64_t *)(frame + 0xa0c) = ((0xac9bd918 & ~ 0x211a20e8ce69957b) | (0x211a20e8ce69957b & ~ 0xac9bd918) + 0xeeec6d26 > 0x6c637846 ? 1 : 0);  /* 0x1008345d8 */
    *(uint64_t *)(frame + 0xa00) = 0x101c26998;  /* 0x1008345e4 */
    *(uint64_t *)(frame + 0x9f0) = 0x101a2a2e0;  /* 0x1008345f0 */
    *(uint64_t *)(frame + 0x9ec) = 0x1e416;  /* 0x100834600 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c269a8;  /* 0x10083460c */
    *(uint64_t *)(frame + 0x9d0) = 0x101c269b8;  /* 0x100834618 */
    *(uint64_t *)(frame + 0x9c0) = 0x101a2a2e0;  /* 0x10083461c */
    *(uint64_t *)(frame + 0x9bc) = 0x1e419;  /* 0x100834624 */
    *(uint64_t *)(frame + 0x9b0) = 0x101c269c8;  /* 0x100834630 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c269d8;  /* 0x10083463c */
    *(uint64_t *)(frame + 0x990) = 0x101c269e8;  /* 0x100834648 */
    *(uint64_t *)(frame + 0x980) = 0x101c269f8;  /* 0x100834654 */
    *(uint64_t *)(frame + 0x970) = 0x101c26a08;  /* 0x100834660 */
    *(uint64_t *)(frame + 0x960) = 0x101a2a2e0;  /* 0x100834664 */
    *(uint64_t *)(frame + 0x95c) = 0x1e41f;  /* 0x10083466c */
    *(uint64_t *)(frame + 0x950) = 0x101c26a18;  /* 0x100834678 */
    *(uint64_t *)(frame + 0x940) = 0x101c26a28;  /* 0x100834684 */
    *(uint64_t *)(frame + 0x930) = 0x101a2a2e0;  /* 0x100834688 */
    *(uint64_t *)(frame + 0x92c) = 0x1e422;  /* 0x100834690 */
    *(uint64_t *)(frame + 0x920) = 0x101c26a38;  /* 0x10083469c */
    *(uint64_t *)(frame + 0x910) = 0x101c26a48;  /* 0x1008346a8 */
    *(uint64_t *)(frame + 0x900) = 0x101c26a58;  /* 0x1008346b4 */
    *(uint64_t *)(frame + 0x8f0) = 0x101c26a68;  /* 0x1008346c0 */
    *(uint64_t *)(frame + 0x8e0) = 0x101c26a78;  /* 0x1008346cc */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x1008346d0 */
    *(uint64_t *)(frame + 0x8cc) = 0x1e428;  /* 0x1008346d8 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c26a88;  /* 0x1008346e4 */
    *(uint64_t *)(frame + 0x8b0) = 0x101c26a98;  /* 0x1008346f0 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x1008346f4 */
    *(uint64_t *)(frame + 0x89c) = 0x1e42b;  /* 0x1008346fc */
    *(uint64_t *)(frame + 0x890) = 0x101c26aa8;  /* 0x100834708 */
    *(uint64_t *)(frame + 0x880) = 0x101c26ab8;  /* 0x100834714 */
    *(uint64_t *)(frame + 0x870) = 0x101c26ac8;  /* 0x100834720 */
    *(uint64_t *)(frame + 0x860) = 0x101c26ad8;  /* 0x10083472c */
    *(uint64_t *)(frame + 0x850) = 0x101c26ae8;  /* 0x100834738 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x10083473c */
    *(uint64_t *)(frame + 0x83c) = 0x1e431;  /* 0x100834744 */
    *(uint64_t *)(frame + 0x830) = 0x101c26af8;  /* 0x100834750 */
    *(uint64_t *)(frame + 0x820) = 0x101c26b08;  /* 0x10083475c */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x100834760 */
    *(uint64_t *)(frame + 0x80c) = 0x1e434;  /* 0x100834768 */
    *(uint64_t *)(frame + 0x800) = 0x101c26b18;  /* 0x100834774 */
    *(uint64_t *)(frame + 0x7f0) = 0x101a2a2e0;  /* 0x100834780 */
    *(uint64_t *)(frame + 0x7ec) = 0x1e436;  /* 0x100834790 */
    *(uint64_t *)(frame + 0x7e0) = 0x101c26b28;  /* 0x10083479c */
    *(uint64_t *)(frame + 0x7d0) = 0x101c26b38;  /* 0x1008347a8 */
    *(uint64_t *)(frame + 0x7c0) = 0x101c26b48;  /* 0x1008347b4 */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x1008347b8 */
    *(uint64_t *)(frame + 0x7ac) = 0x1e43a;  /* 0x1008347c0 */
    *(uint64_t *)(frame + 0x7a0) = 0x101c26b58;  /* 0x1008347cc */
    *(uint64_t *)(frame + 0x790) = 0x101c26b68;  /* 0x1008347d8 */
    *(uint64_t *)(frame + 0x780) = 0x101a2a2e0;  /* 0x1008347dc */
    *(uint64_t *)(frame + 0x77c) = 0x1e43d;  /* 0x1008347e4 */
    *(uint64_t *)(frame + 0x770) = 0x101c26b78;  /* 0x1008347f0 */
    *(uint64_t *)(frame + 0x760) = 0x101c26b88;  /* 0x1008347fc */
    *(uint64_t *)(frame + 0x750) = 0x101c26b98;  /* 0x100834808 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x10083480c */
    *(uint64_t *)(frame + 0x73c) = 0x1e441;  /* 0x100834814 */
    *(uint64_t *)(frame + 0x730) = 0x101c26ba8;  /* 0x100834820 */
    *(uint64_t *)(frame + 0x720) = 0x101c26bb8;  /* 0x10083482c */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x100834830 */
    *(uint64_t *)(frame + 0x70c) = 0x1e444;  /* 0x100834838 */
    *(uint64_t *)(frame + 0x700) = 0x101c26bc8;  /* 0x100834844 */
    *(uint64_t *)(frame + 0x6f0) = 0x101c26bd8;  /* 0x100834850 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c26be8;  /* 0x10083485c */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x100834860 */
    *(uint64_t *)(frame + 0x6cc) = 0x1e448;  /* 0x100834868 */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x10083486c */
    *(uint64_t *)(frame + 0x6bc) = 0x1e449;  /* 0x100834874 */
    *(uint64_t *)(frame + 0x6b0) = 0x101c26bf8;  /* 0x100834880 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c26c08;  /* 0x10083488c */
    *(uint64_t *)(frame + 0x690) = 0x101c26c18;  /* 0x100834898 */
    *(uint64_t *)(frame + 0x680) = 0x101c26c28;  /* 0x1008348a4 */
    *(uint64_t *)(frame + 0x670) = 0x101c26c38;  /* 0x1008348b0 */
    *(uint64_t *)(frame + 0x660) = 0x101a2a2e0;  /* 0x1008348b4 */
    *(uint64_t *)(frame + 0x65c) = 0x1e44f;  /* 0x1008348bc */
    *(uint64_t *)(frame + 0x650) = 0x101c26c48;  /* 0x1008348c8 */
    *(uint64_t *)(frame + 0x640) = 0x101c26c58;  /* 0x1008348d4 */
    *(uint64_t *)(frame + 0x630) = 0x101a2a2e0;  /* 0x1008348d8 */
    *(uint64_t *)(frame + 0x62c) = 0x1e452;  /* 0x1008348e0 */
    *(uint64_t *)(frame + 0x620) = 0x101c26c68;  /* 0x1008348ec */
    *(uint64_t *)(frame + 0x610) = 0x101c26c78;  /* 0x1008348f8 */
    *(uint64_t *)(frame + 0x600) = 0x101c26c88;  /* 0x100834904 */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x100834908 */
    *(uint64_t *)(frame + 0x5ec) = 0x1e456;  /* 0x100834910 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c26c98;  /* 0x10083491c */
    *(uint64_t *)(frame + 0x5d0) = 0x101c26ca8;  /* 0x100834928 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x10083492c */
    *(uint64_t *)(frame + 0x5bc) = 0x1e459;  /* 0x100834934 */
    *(uint64_t *)(frame + 0x5b0) = 0x101c26cb8;  /* 0x100834940 */
    *(uint64_t *)(frame + 0x5a0) = 0x101c26cc8;  /* 0x10083494c */
    *(uint64_t *)(frame + 0x590) = 0x101c26cd8;  /* 0x100834958 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x10083495c */
    *(uint64_t *)(frame + 0x57c) = 0x1e45d;  /* 0x100834964 */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x100834968 */
    *(uint64_t *)(frame + 0x56c) = 0x1e45e;  /* 0x100834970 */
    *(uint64_t *)(frame + 0x560) = 0x101c26ce8;  /* 0x10083497c */
    *(uint64_t *)(frame + 0x550) = 0x101c26cf8;  /* 0x100834988 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x10083498c */
    *(uint64_t *)(frame + 0x53c) = 0x1e486;  /* 0x100834990 */
    *(uint64_t *)(frame + 0x530) = 0x101c26d08;  /* 0x1008349a4 */
    *(uint64_t *)(frame + 0x520) = 0x101c26d18;  /* 0x1008349a8 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x1008349ac */
    *(uint64_t *)(frame + 0x50c) = 0x1e464;  /* 0x1008349bc */
    *(uint64_t *)(frame + 0x500) = 0x101c26d28;  /* 0x1008349c0 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c26d38;  /* 0x1008349cc */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x1008349d0 */
    *(uint64_t *)(frame + 0x4dc) = 0x1e467;  /* 0x1008349d8 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c26d48;  /* 0x1008349ec */
    *(uint64_t *)(frame + 0x4c0) = 0x101c26d58;  /* 0x1008349f0 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c26d68;  /* 0x100834a04 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c26d78;  /* 0x100834a08 */
    *(uint64_t *)(frame + 0x490) = 0x101c26d88;  /* 0x100834a14 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x100834a18 */
    *(uint64_t *)(frame + 0x47c) = 0x1e46d;  /* 0x100834a20 */
    *(uint64_t *)(frame + 0x470) = 0x101c26d98;  /* 0x100834a34 */
    *(uint64_t *)(frame + 0x460) = 0x101c26da8;  /* 0x100834a38 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x100834a3c */
    *(uint64_t *)(frame + 0x44c) = 0x1e470;  /* 0x100834a4c */
    *(uint64_t *)(frame + 0x440) = 0x101c26db8;  /* 0x100834a50 */
    *(uint64_t *)(frame + 0x430) = 0x101c26dc8;  /* 0x100834a64 */
    *(uint64_t *)(frame + 0x420) = 0x101c26dd8;  /* 0x100834a68 */
    *(uint64_t *)(frame + 0x410) = 0x101c26de8;  /* 0x100834a7c */
    *(uint64_t *)(frame + 0x400) = 0x101c26df8;  /* 0x100834a80 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x100834a84 */
    *(uint64_t *)(frame + 0x3ec) = 0x1e476;  /* 0x100834a94 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c26e08;  /* 0x100834a98 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c26e18;  /* 0x100834aac */
    *(uint64_t *)(frame + 0x3c0) = 0x101c26e28;  /* 0x100834ab0 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x100834ab4 */
    *(uint64_t *)(frame + 0x3ac) = 0x1e47a;  /* 0x100834ac4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c26e38;  /* 0x100834ac8 */
    *(uint64_t *)(frame + 0x390) = 0x101c26e48;  /* 0x100834ad4 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x100834ad8 */
    *(uint64_t *)(frame + 0x37c) = 0x1e47d;  /* 0x100834ae0 */
    *(uint64_t *)(frame + 0x370) = 0x101c26e58;  /* 0x100834af4 */
    *(uint64_t *)(frame + 0x360) = 0x101c26e68;  /* 0x100834af8 */
    *(uint64_t *)(frame + 0x350) = 0x101c26e78;  /* 0x100834b0c */
    *(uint64_t *)(frame + 0x340) = 0x101c26e88;  /* 0x100834b10 */
    *(uint64_t *)(frame + 0x330) = 0x101c26e98;  /* 0x100834b24 */
    *(uint64_t *)(frame + 0x320) = 0x101c26ea8;  /* 0x100834b28 */
    *(uint64_t *)(frame + 0x310) = 0x101c26eb8;  /* 0x100834b3c */
    *(uint64_t *)(frame + 0x300) = 0x101c26ec8;  /* 0x100834b40 */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x100834b44 */
    *(uint64_t *)(frame + 0x2ec) = 0x1e486;  /* 0x100834b48 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x100834b4c */
    *(uint64_t *)(frame + 0x2dc) = 0x1e487;  /* 0x100834b54 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x100834b58 */
    *(uint64_t *)(frame + 0x2cc) = 0x1e48c;  /* 0x100834b60 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c26ed8;  /* 0x100834b6c */
    *(uint64_t *)(frame + 0x2b0) = 0x101c26ee8;  /* 0x100834b78 */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x100834b7c */
    *(uint64_t *)(frame + 0x29c) = 0x1e48b;  /* 0x100834b84 */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x100834b88 */
    *(uint64_t *)(frame + 0x28c) = 0x1e48c;  /* 0x100834b8c */
    *(uint64_t *)(frame + 0x280) = 0x101c26ef8;  /* 0x100834b98 */
    *(uint64_t *)(frame + 0x270) = 0x101c26f08;  /* 0x100834ba4 */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x100834ba8 */
    *(uint64_t *)(frame + 0x25c) = 0x1e414;  /* 0x100834bb0 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x100834bb4 */
    *(uint64_t *)(frame + 0x24c) = 0x1e417;  /* 0x100834bbc */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x100834bc0 */
    *(uint64_t *)(frame + 0x23c) = 0x1e41a;  /* 0x100834bc8 */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x100834bcc */
    *(uint64_t *)(frame + 0x22c) = 0x1e41d;  /* 0x100834bd4 */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x100834bd8 */
    *(uint64_t *)(frame + 0x21c) = 0x1e420;  /* 0x100834be0 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x100834be4 */
    *(uint64_t *)(frame + 0x20c) = 0x1e423;  /* 0x100834bec */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x100834bf0 */
    *(uint64_t *)(frame + 0x1fc) = 0x1e426;  /* 0x100834bf8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x100834bfc */
    *(uint64_t *)(frame + 0x1ec) = 0x1e429;  /* 0x100834c04 */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x100834c08 */
    *(uint64_t *)(frame + 0x1dc) = 0x1e42c;  /* 0x100834c10 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x100834c14 */
    *(uint64_t *)(frame + 0x1cc) = 0x1e42f;  /* 0x100834c1c */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x100834c20 */
    *(uint64_t *)(frame + 0x1bc) = 0x1e432;  /* 0x100834c28 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x100834c2c */
    *(uint64_t *)(frame + 0x1ac) = 0x1e437;  /* 0x100834c34 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x100834c38 */
    *(uint64_t *)(frame + 0x19c) = 0x1e43b;  /* 0x100834c40 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x100834c44 */
    *(uint64_t *)(frame + 0x18c) = 0x1e43f;  /* 0x100834c4c */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x100834c50 */
    *(uint64_t *)(frame + 0x17c) = 0x1e442;  /* 0x100834c58 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x100834c5c */
    *(uint64_t *)(frame + 0x16c) = 0x1e445;  /* 0x100834c64 */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x100834c68 */
    *(uint64_t *)(frame + 0x15c) = 0x1e44a;  /* 0x100834c70 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x100834c74 */
    *(uint64_t *)(frame + 0x14c) = 0x1e44d;  /* 0x100834c7c */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x100834c80 */
    *(uint64_t *)(frame + 0x13c) = 0x1e450;  /* 0x100834c88 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x100834c8c */
    *(uint64_t *)(frame + 0x12c) = 0x1e453;  /* 0x100834c94 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x100834c98 */
    *(uint64_t *)(frame + 0x11c) = 0x1e457;  /* 0x100834ca0 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x100834ca4 */
    *(uint64_t *)(frame + 0x10c) = 0x1e45a;  /* 0x100834cac */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x100834cb0 */
    *(uint64_t *)(frame + 0xfc) = 0x1e45f;  /* 0x100834cb8 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x100834cbc */
    *(uint64_t *)(frame + 0xec) = 0x1e462;  /* 0x100834cc4 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x100834cc8 */
    *(uint64_t *)(frame + 0xdc) = 0x1e465;  /* 0x100834cd0 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x100834cd4 */
    *(uint64_t *)(frame + 0xcc) = 0x1e468;  /* 0x100834cdc */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x100834ce0 */
    *(uint64_t *)(frame + 0xbc) = 0x1e46b;  /* 0x100834ce8 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x100834cec */
    *(uint64_t *)(frame + 0xac) = 0x1e46e;  /* 0x100834cf4 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x100834cf8 */
    *(uint64_t *)(frame + 0x9c) = 0x1e471;  /* 0x100834d00 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x100834d04 */
    *(uint64_t *)(frame + 0x8c) = 0x1e474;  /* 0x100834d0c */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x100834d10 */
    *(uint64_t *)(frame + 0x7c) = 0x1e477;  /* 0x100834d18 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x100834d1c */
    *(uint64_t *)(frame + 0x6c) = 0x1e47b;  /* 0x100834d24 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x100834d28 */
    *(uint64_t *)(frame + 0x5c) = 0x1e47e;  /* 0x100834d30 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x100834d34 */
    *(uint64_t *)(frame + 0x4c) = 0x1e481;  /* 0x100834d3c */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x100834d40 */
    *(uint64_t *)(frame + 0x3c) = 0x1e484;  /* 0x100834d48 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x100834d4c */
    *(uint64_t *)(frame + 0x2c) = 0x1e489;  /* 0x100834d54 */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x100834d58 */
    *(uint64_t *)(frame + 0x1c) = 0x1e48d;  /* 0x100834d60 */
    goto *(v8_45d4);  /* unresolved indirect jump */  /* 0x100834d68 */
L_100834d6c:;
    uint64_t v8_4db4 = (0x9faf15ae & ~ 0x133756c13) | (0x133756c13 & ~ 0x9faf15ae) ^ (0x9faf15ae & ~ 0xfe3eb5d) | (0xfe3eb5d & ~ 0x9faf15ae) + 0xb1e728de;  /* 0x100834db4 */
    /* 0x100834dc0: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x6ac) = ((v8_4db4 >> 0x3c) > 0xbe5e622c ? 1 : 0);  /* 0x100834dd8 */
    if (((v8_4db4 >> 0x3c) > 0xbe5e622c ) goto L_100835214;  /* 0x100834de8 */
    goto L_100834dec;  /* 0x100834de8 */
L_100834dec:;
    /* ldr x8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x69c) = ((*(uint32_t *)(a1 + 0x88c)) * (*(uint32_t *)(a2 + 0x890)) & ~ 0x1e489 madd a3 - a0 - w16 < a4 ? 1 : 0);  /* 0x100834e20 */
    uint64_t v11_4e28 = dispatch_table_101c26c08[((*(uint32_t *)(a1 + 0x88c)) * (*(uint32_t *)(a2 + 0x890)) & ~ 0x1e489 madd a3 - a0 - w16 < a4 ? 1 : 0)];  /* 0x100834e28 */
    goto *(v11_4e28);  /* unresolved indirect jump */  /* 0x100834e30 */
    *(uint64_t *)(frame + 0x68c) = ((*(uint8_t *)(x0)) == 0x0 ? 1 : 0);  /* 0x100834e3c */
    if (((*(uint8_t *)(x0)) == 0x0 ) goto L_100834e50;  /* 0x100834e4c */
    goto L_100835084;  /* 0x100834e4c */
    *(uint64_t *)(frame + 0x67c) = 0x1;  /* 0x100834e54 */
    goto *(0x8008794c00834e88);  /* unresolved indirect jump */  /* 0x100834e84 */
    /* 0x100834ebc: umull x10, w10, w2 */
    *(uint64_t *)(frame + 0x66c) = ((0x1e48b | ~ 0x6b76755297e45cc4 + 0x6b76755297e45cc4) + 0x1 >> 0x3f < 0x31ab3fa4 ? 1 : 0);  /* 0x100834ed0 */
    if (((0x1e48b | ~ 0x6b76755297e45cc4 + 0x6b76755297e45cc4) + 0x1 >> 0x3f < 0x31ab3fa4 ) goto L_100834ee4;  /* 0x100834ee0 */
    goto L_100834e88;  /* 0x100834ee0 */
    /* 0x100834f14: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x64c) = ((0xb8111a17 & ~ 0x6254037e) | (0x6254037e & ~ 0xb8111a17) >> 0x3f | 0xebf27ea6 < 0x94f6852f ? 1 : 0);  /* 0x100834f38 */
    uint64_t v11_4f40 = dispatch_table_101c26c48[((0xb8111a17 & ~ 0x6254037e) | (0x6254037e & ~ 0xb8111a17) >> 0x3f | 0xebf27ea6 < 0x94f6852f ? 1 : 0)];  /* 0x100834f40 */
    goto *(v11_4f40);  /* unresolved indirect jump */  /* 0x100834f78 */
    *(uint64_t *)(frame + 0x63c) = 0x0;  /* 0x100834f9c */
    goto L_100834fb0;  /* dispatch[0] */  /* 0x100834fac */
    *(uint64_t *)(frame + 0x61c) = 0x1;  /* 0x100834fec */
    /* 0x100835038: umull x12, w11, w1 */
    uint64_t v11_5040 = (w21 & ~ (0xfe53f7bf & ~ 0x4e5274bb)) | (0xfe53f7bf & ~ 0x4e5274bb) & ~ w21 ^ (w21 & ~ w15) | (w15 & ~ w21) - (w21 & ~ w15) | (w15 & ~ w21) >> 0x20;  /* 0x100835040 */
    *(uint64_t *)(frame + 0x60c) = ((w21 & ~ w15) | (w15 & ~ w21) >> 0x20 + v11_5040 + 0x8fb025b5 > 0xa39a26a3 ? 1 : 0);  /* 0x100835054 */
    if (((w21 & ~ w15) | (w15 & ~ w21) >> 0x20 + v11_5040 + 0x8fb025b5 > 0xa39a26a3 ) goto L_100835008;  /* 0x100835064 */
    goto L_100835068;  /* 0x100835064 */
    *(uint64_t *)(frame + 0x5fc) = ((*(uint8_t *)(x0 + 0x1)) == 0x0 ? 1 : 0);  /* 0x100835070 */
    if (((*(uint8_t *)(x0 + 0x1)) == 0x0 ) goto L_1008352a0;  /* 0x100835080 */
    goto L_100835084;  /* 0x100835080 */
    uint64_t t_5094 = sub_100834520(x24, x25, x26, a3 + 0x1, a4, a5);  /* 0x100835094 */
    /* 0x1008350ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5dc) = 0x1;  /* 0x100835104 */
    goto L_100835158;  /* dispatch[1] */  /* 0x100835154 */
    /* ldr x9, [x24 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x5cc) = ((0xa2f15128 | ~ 0x9728ba0) * 0x5e5bbfe8 | a1 > 0x2e0340ba ? 1 : 0);  /* 0x100835180 */
    if (((0xa2f15128 | ~ 0x9728ba0) * 0x5e5bbfe8 | a1 > 0x2e0340ba ) goto L_100835194;  /* 0x100835190 */
    goto L_100835158;  /* 0x100835190 */
    *(uint64_t *)(frame + 0x5ac) = ((*(uint32_t *)(frame + 0x18)) + 0x3e68552afd7fad8c < 0x7e90be4e ? 1 : 0);  /* 0x1008351e8 */
    if (((*(uint32_t *)(frame + 0x18)) + 0x3e68552afd7fad8c < 0x7e90be4e ) goto L_10083529c;  /* 0x100835210 */
    goto L_100835218;  /* 0x100835210 */
    goto L_100834dec;  /* 0x100835214 */
L_100835218:;
    /* 0x100835230: umull x8, w8, w7 */
    *(uint64_t *)(frame + 0x59c) = 0x0;  /* 0x100835248 */
    goto L_10083525c;  /* dispatch[0] */  /* 0x100835258 */
    *(uint64_t *)(frame + 0x58c) = (x0 <= 0x1 ? 0 : t_5094);  /* 0x10083525c */
    goto *(dispatch_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]);  /* table 101c26cd8, 64 entries; first: 0x100836054, 0x100835270, 0x10083531c, 0x10083532c, 0x1008368e8, 0x10083532c ... */  /* 0x10083526c */
    goto L_100834d6c;  /* 0x100835298 */
L_10083529c:;
    goto L_100835218;  /* 0x10083529c */
L_1008352a0:;
    *(uint64_t *)(frame + 0x55c) = 0x1;  /* 0x100835308 */
    goto L_10083532c;  /* dispatch[1] */  /* 0x100835318 */
    *(uint64_t *)(0x101a1e000) = *(uint64_t *)(frame + 0x0);  /* 0x10083531c */
    *(uint64_t *)(0x101a1e000 + 0x8) = (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) - (*(uint64_t *)(frame + 0x0));  /* 0x10083531c */
    *(uint64_t *)(a0) = (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) + 0x2;  /* 0x100835328 */
    *(uint64_t *)(a0 + 0x8) = x0 - 0x2;  /* 0x100835328 */
    uint64_t v14_5374 = (0xe14f20b0 & ~ 0xb29be5b1abe) | (0xb29be5b1abe & ~ 0xe14f20b0) ^ (0xe14f20b0 & ~ 0x70d96b9e) | (0x70d96b9e & ~ 0xe14f20b0);  /* 0x100835374 */
    *(uint64_t *)(0x101a1e000) = *(uint64_t *)(frame + 0x0);  /* 0x10083539c */
    *(uint64_t *)(0x101a1e000 + 0x8) = (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) - (*(uint64_t *)(frame + 0x0));  /* 0x10083539c */
    *(uint64_t *)(a0) = (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) + 0x2;  /* 0x1008353a8 */
    *(uint64_t *)(a0 + 0x8) = x0 - 0x2;  /* 0x1008353a8 */
    *(uint64_t *)(frame + 0x54c) = ((v14_5374 | ~ (0xb29be5b1abe | ~ 0x70d96b9e)) | 0x1e546427 < 0x81ab9bcb ? 1 : 0);  /* 0x1008353ac */
    if (((v14_5374 | ~ (0xb29be5b1abe | ~ 0x70d96b9e)) | 0x1e546427 < 0x81ab9bcb ) goto L_10083532c;  /* 0x1008353bc */
    goto L_1008368e8;  /* 0x1008353bc */
    uint64_t v17_53d8 = (dispatch_table_101c26cf8[((v14_5374 | ~ (0xb29be5b1abe | ~ 0x70d96b9e)) | 0x1e546427 < 0x81ab9bcb ? 1 : 0)] + 0x3b4d362e) + 0xdf5fc373;  /* 0x1008353d8 */
    uint64_t v17_53e0 = (v17_53d8 - 0x101c26cf8) - (dispatch_table_101c26cf8[((v14_5374 | ~ (0xb29be5b1abe | ~ 0x70d96b9e)) | 0x1e546427 < 0x81ab9bcb ? 1 : 0)]);  /* 0x1008353e0 */
    *(uint64_t *)(frame + 0x36c) = ((v17_53e0 & ~ (x0 - 0x2)) | ~ (v17_53e0 | (x0 - 0x2)) < 0x555d3523 ? 1 : 0);  /* 0x100835404 */
    if (((v17_53e0 & ~ (x0 - 0x2)) | ~ (v17_53e0 | (x0 - 0x2)) < 0x555d3523 ) goto L_100835474;  /* 0x100835414 */
    goto L_100835418;  /* 0x100835414 */
L_100835418:;
    uint64_t v17_543c = (0xc75f0db9 & ~ 0x2f93ecc9) - (0x2f93ecc9 & ~ 0xc75f0db9) & 0x70d96b9e + (0xc75f0db9 & ~ 0x2f93ecc9) - (0x2f93ecc9 & ~ 0xc75f0db9) | 0x70d96b9e;  /* 0x10083543c */
    *(uint64_t *)(frame + 0x35c) = ((v17_543c ^ 0x1fbddcc8) > 0x640e1919 ? 1 : 0);  /* 0x100835460 */
    if (((v17_543c ^ 0x1fbddcc8) > 0x640e1919 ) goto L_100835478;  /* 0x100835470 */
    goto L_100835474;  /* 0x100835470 */
    goto L_100835418;  /* 0x100835474 */
L_100835478:;
    uint64_t v10_547c = (*(uint8_t *)(x0 + 0x70d96b9e & ~ 0xe14f20b0)) | (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) - (*(uint64_t *)(frame + 0x0));  /* 0x10083547c */
    *(uint64_t *)(frame + 0x34c) = ((0x70d96b9e & ~ 0xe14f20b0) + 0x1 == 0xe14f20b0 ? 1 : 0);  /* 0x100835488 */
    if (((0x70d96b9e & ~ 0xe14f20b0) + 0x1 == 0xe14f20b0 ) goto L_100836c2c;  /* 0x100835498 */
    goto L_1008353c0;  /* 0x100835498 */
    /* 0x1008354e8: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x49c) = ((0x59f7ffff | ~ (0x21505301 | ~ 0xaddd5f37)) >> 0x3e < 0x8908c29d ? 1 : 0);  /* 0x100835500 */
    if (((0x59f7ffff | ~ (0x21505301 | ~ 0xaddd5f37)) >> 0x3e < 0x8908c29d ) goto L_100835514;  /* 0x100835510 */
    goto L_100835514;  /* 0x100835510 */
    uint64_t v15_553c = (0x18fd04a4 / 0xc28e0fbd) + 0x3279ec0e - 0x9bee836d - 0x3279ec0e | 0xefff12a7 & ~ (0x18fd04a4 / 0xc28e0fbd) + 0x3279ec0e - 0x9bee836d - 0x3279ec0e ^ 0xefff12a7;  /* 0x10083553c */
    *(uint64_t *)(frame + 0x48c) = ((v15_553c & ~ 0x752ea5ac) | ~ (v15_553c | 0x752ea5ac) >= 0x75778656 ? 1 : 0);  /* 0x100835560 */
    if (((v15_553c & ~ 0x752ea5ac) | ~ (v15_553c | 0x752ea5ac) >= 0x75778656 ) goto L_100835574;  /* 0x100835570 */
    goto L_100835514;  /* 0x100835570 */
    uint64_t v14_55d0 = (0x3dc70c72 & ~ (0x4906b252 & ~ 0xb5a9095b) << 0x1 - 0xfcafbb09) | (0x4906b252 & ~ 0xb5a9095b) << 0x1 - 0xfcafbb09 & ~ 0x3dc70c72;  /* 0x1008355d0 */
    uint64_t v14_5608 = ((v14_55d0 ^ 0x27a17697) | ~ (0x4906b252 & ~ 0xb5a9095b) << 0x1 - 0xfcafbb09 | ~ 0x1a667ae5 + 0x75f64ba7 < 0xb4a52cc1 ? 1 : 0);  /* 0x100835608 */
    *(uint64_t *)(frame + 0x46c) = v14_5608;  /* 0x10083560c */
    goto *(dispatch_101c26d98[v14_5608]);  /* table 101c26d98, 64 entries; first: 0x100835620, 0x100835620, 0x100835620, 0x10083567c, 0x100836ec8, 0x100836ec8 ... */  /* 0x10083561c */
    *(uint64_t *)(frame + 0x45c) = ((0xfffffffffffdfbff & ~ 0xffffffff0ed9d17e) > 0xc688e721 ? 1 : 0);  /* 0x100835668 */
    if (((0xfffffffffffdfbff & ~ 0xffffffff0ed9d17e) > 0xc688e721 ) goto L_10083567c;  /* 0x100835678 */
    goto L_100835620;  /* 0x100835678 */
    uint64_t v10_5684 = (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) & 0xfffffffffffffffe + (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) | 0xfffffffffffffffe;  /* 0x100835684 */
    *(uint64_t *)(frame + 0x43c) = ((0x15635883 & ~ 0x6cb96ba5 - 0x15635883 + 0x79da3326) madd 0xd0173e0c | 0xd980e61f < 0xf32d6c7b ? 1 : 0);  /* 0x1008356e8 */
    uint64_t v14_56f0 = dispatch_table_101c26db8[((0x15635883 & ~ 0x6cb96ba5 - 0x15635883 + 0x79da3326) madd 0xd0173e0c | 0xd980e61f < 0xf32d6c7b ? 1 : 0)];  /* 0x1008356f0 */
    goto *(v14_56f0);  /* unresolved indirect jump */  /* 0x1008356f8 */
    uint64_t v11_5714 = (dispatch_table_101c26cd8[(x0 <= 0x1 ? 0 : t_5094)]) + (*(uint32_t *)(x0 + 0x79c)) / (*(uint32_t *)(v10_5684 + 0x7a0)) * 0x759f9659;  /* 0x100835714 */
    *(uint64_t *)(frame + 0x9cc) = (v11_5714 != 0x86c51e8 ? 1 : 0);  /* 0x100835728 */
    if ((v11_5714 != 0x86c51e8 ) goto L_10083573c;  /* 0x100835738 */
    goto L_1008356fc;  /* 0x100835738 */
    /* 0x100835768: umull x10, w10, w11 */
    uint64_t v10_579c = ((0x5f1a801c / 0x1173772f) >> 0x3e ^ 0x6400389a | (0x5f1a801c / 0x1173772f) >> 0x3e & 0xfffffffe - 0x5f21ee34 < 0xc04fc8f1 ? 1 : 0);  /* 0x10083579c */
    *(uint64_t *)(frame + 0x9ac) = v10_579c;  /* 0x1008357a0 */
    *(uint64_t *)(frame + 0x99c) = ((0x7b788593 | ~ (0xa3edf7ff | ~ 0xf4e4623e)) > 0xbf0ed5bd ? 1 : 0);  /* 0x1008357e8 */
    if (((0x7b788593 | ~ (0xa3edf7ff | ~ 0xf4e4623e)) > 0xbf0ed5bd ) goto L_1008357fc;  /* 0x1008357f8 */
    goto L_1008357bc;  /* 0x1008357f8 */
    *(uint64_t *)(frame + 0x98c) = (a0 == 0x0 ? 1 : 0);  /* 0x100835808 */
    if ((a0 == 0x0 ) goto L_100836a68;  /* 0x100835818 */
    goto L_10083581c;  /* 0x100835818 */
    *(uint64_t *)(frame + 0x97c) = 0x0;  /* 0x10083587c */
    goto L_1008363c8;  /* dispatch[0] */  /* 0x10083588c */
    *(uint64_t *)(frame + 0x9dc) = 0x1;  /* 0x10083589c */
    goto *(0x8008794c008358b8);  /* unresolved indirect jump */  /* 0x1008358b4 */
    *(uint64_t *)(frame + 0x9cc) = ((0x5cec8217 / 0x5b5204a2 + 0x13a74514) * 0x759f9659 != 0x86c51e8 ? 1 : 0);  /* 0x1008358e4 */
    if (((0x5cec8217 / 0x5b5204a2 + 0x13a74514) * 0x759f9659 != 0x86c51e8 ) goto L_10083573c;  /* 0x1008358f4 */
    goto L_1008356fc;  /* 0x1008358f4 */
    *(uint64_t *)(frame + 0x7dc) = 0x0;  /* 0x100835970 */
    uint64_t v17_59b4 = (0x38b85497 / 0x53bc6795) + (0x442b9661 & ~ (0x38b85497 / 0x53bc6795) ^ 0x442b9661 - 0x442b9661) | ~ 0x7286d7ab & ~ (0x38b85497 / 0x53bc6795) + (0x442b9661 & ~ (0x38b85497 / 0x53bc6795) ^ 0x442b9661 - 0x442b9661) & ~ 0x7286d7ab;  /* 0x1008359b4 */
    *(uint64_t *)(frame + 0x7cc) = ((v17_59b4 * 0x9bf7e808) > 0xd80d90f2 ? 1 : 0);  /* 0x1008359c4 */
    if (((v17_59b4 * 0x9bf7e808) > 0xd80d90f2 ) goto L_10083598c;  /* 0x1008359d4 */
    goto L_1008359d8;  /* 0x1008359d4 */
    *(uint64_t *)(frame + 0x7bc) = 0x0;  /* 0x1008359e0 */
    goto L_1008359f4;  /* dispatch[0] */  /* 0x1008359f0 */
    *(uint64_t *)(frame + 0x52c) = ((0xb3e0ea57 / 0x34781475) ^ 0x37fd6049 - 0xad6ac3d9 - 0x35e093dd + 0x18c745244 < 0x760865e1 ? 1 : 0);  /* 0x100835a5c */
    uint64_t v13_5a64 = dispatch_table_101c26d08[((0xb3e0ea57 / 0x34781475) ^ 0x37fd6049 - 0xad6ac3d9 - 0x35e093dd + 0x18c745244 < 0x760865e1 ? 1 : 0)];  /* 0x100835a64 */
    goto *(v13_5a64);  /* unresolved indirect jump */  /* 0x100835a6c */
    uint64_t v14_5aa8 = (0x51f4215b | ~ 0x10080000 + 0x10080000) + 0x1 | ~ 0xf9ee30ae * (0x51f4215b | ~ 0x10080000 + 0x10080000) + 0x1 & ~ 0xf9ee30ae;  /* 0x100835aa8 */
    uint64_t v13_5ab4 = (0x51f4215b | ~ 0x10080000 + 0x10080000) + 0x1 | 0xf9ee30ae madd (0x51f4215b | ~ 0x10080000 + 0x10080000) + 0x1 & 0xf9ee30ae;  /* 0x100835ab4 */
    *(uint64_t *)(frame + 0x51c) = (v13_5ab4 > 0x3a7cbca4 ? 1 : 0);  /* 0x100835ac8 */
    if ((v13_5ab4 > 0x3a7cbca4 ) goto L_100835adc;  /* 0x100835ad8 */
    goto L_100835a70;  /* 0x100835ad8 */
    *(uint64_t *)(frame + 0x4fc) = 0x1;  /* 0x100835b30 */
    goto L_100836e50;  /* dispatch[1] */  /* 0x100835b40 */
    uint64_t v11_5bb0 = (0x26c74f9d & ~ 0x82f00722) | (0x82f00722 & ~ 0x26c74f9d) ^ 0xcaa09716 | ~ (0x82f00722 | ~ 0xc86798a3) & 0xcbeeb7d7 ^ 0xa75f07d1;  /* 0x100835bb0 */
    *(uint64_t *)(frame + 0x79c) = (v11_5bb0 > 0xa9d71acf ? 1 : 0);  /* 0x100835bc4 */
    if ((v11_5bb0 > 0xa9d71acf ) goto L_100835bd8;  /* 0x100835bd4 */
    goto L_100835bd8;  /* 0x100835bd4 */
    /* 0x100835c08: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x78c) = ((0x3b24b76b / 0x84a10c1b) madd 0xd2ba171b >> 0x3f > 0x5eb1ee42 ? 1 : 0);  /* 0x100835c20 */
    if (((0x3b24b76b / 0x84a10c1b) madd 0xd2ba171b >> 0x3f > 0x5eb1ee42 ) goto L_100835bd8;  /* 0x100835c30 */
    goto L_100835c34;  /* 0x100835c30 */
    *(uint64_t *)(frame + 0x76c) = ((w28 + (w28 | 0x20)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100835c40 */
    if (((w28 + (w28 | 0x20)) + 0x1 == 0x0 ) goto L_100836a68;  /* 0x100835c50 */
    goto L_100835c54;  /* 0x100835c50 */
    uint64_t v11_5c98 = (0xb2075f1a | ~ 0x4282e5f5) & (0x4282e5f5 | ~ 0xb2075f1a) + 0x8381868e - (0x8381868e & ~ (0xb2075f1a | ~ 0x4282e5f5) & (0x4282e5f5 | ~ 0xb2075f1a));  /* 0x100835c98 */
    *(uint64_t *)(frame + 0x75c) = ((v11_5c98 | 0x1fa1b55e) < 0xd62b6b25 ? 1 : 0);  /* 0x100835cb8 */
    if (((v11_5c98 | 0x1fa1b55e) < 0xd62b6b25 ) goto L_1008362e0;  /* 0x100835cc8 */
    goto L_1008362e8;  /* 0x100835cc8 */
    /* 0x100835d24: umull x10, w10, w13 */
    *(uint64_t *)(frame + 0x88c) = 0x0;  /* 0x100835d48 */
    goto L_100835d5c;  /* dispatch[0] */  /* 0x100835d58 */
    uint64_t v10_5d98 = (0xd1c756dd / 0x48404c1e) | ~ 0xbebfb840 & ~ (0xd1c756dd / 0x48404c1e) & 0xbebfb840 + 0xaaa89d92 + 0x8b479de4 - (0x8b479de4 & (0xd1c756dd / 0x48404c1e) | ~ 0xbebfb840 & ~ (0xd1c756dd / 0x48404c1e) & 0xbebfb840 + 0xaaa89d92);  /* 0x100835d98 */
    *(uint64_t *)(frame + 0x87c) = (v10_5d98 > 0x602a25f5 ? 1 : 0);  /* 0x100835db0 */
    if ((v10_5d98 > 0x602a25f5 ) goto L_100835dc4;  /* 0x100835dc0 */
    goto L_100835d5c;  /* 0x100835dc0 */
    *(uint64_t *)(frame + 0x86c) = (w28 == 0x0 ? 1 : 0);  /* 0x100835dd0 */
    if ((w28 == 0x0 ) goto L_100836a68;  /* 0x100835de0 */
    goto L_100835de4;  /* 0x100835de0 */
    uint64_t v14_5e28 = (0x69944561 & ~ 0xbeca6f1e) | (0xbeca6f1e & ~ 0x69944561) ^ (0x69944561 & ~ 0x9f7326dd) | (0x9f7326dd & ~ 0x69944561) ^ 0xe845f737;  /* 0x100835e28 */
    uint64_t v12_5e2c = (0x69944561 & ~ 0xbeca6f1e) | (0xbeca6f1e & ~ 0x69944561) ^ (0x69944561 & ~ 0x9f7326dd) | (0x9f7326dd & ~ 0x69944561) & ~ 0xe845f737;  /* 0x100835e2c */
    *(uint64_t *)(frame + 0x85c) = ((v12_5e2c << 0x1) - v14_5e28 ^ 0x77fcc55e + 0x43e709bf > 0xcc3f5dab ? 1 : 0);  /* 0x100835e60 */
    if (((v12_5e2c << 0x1) - v14_5e28 ^ 0x77fcc55e + 0x43e709bf > 0xcc3f5dab ) goto L_100835e74;  /* 0x100835e70 */
    goto L_100835e74;  /* 0x100835e70 */
    /* 0x100835ec0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x84c) = 0x1;  /* 0x100835ed8 */
    goto L_100835eec;  /* dispatch[1] */  /* 0x100835ee8 */
    uint64_t v12_5f24 = (0x130fde95 | ~ 0x53b4fe46 + 0x53b4fe46) + 0x1 + (0x130fde95 | ~ 0x53b4fe46 + 0x53b4fe46) + 0x1 ^ 0xa041f45c - (0x130fde95 | ~ 0x53b4fe46 + 0x53b4fe46) + 0x1 & ~ 0xa041f45c;  /* 0x100835f24 */
    *(uint64_t *)(frame + 0x82c) = ((v12_5f24 & ~ 0x4681bc3e) - (0x4681bc3e & ~ v12_5f24) != 0x2bb15458 ? 1 : 0);  /* 0x100835f4c */
    if (((v12_5f24 & ~ 0x4681bc3e) - (0x4681bc3e & ~ v12_5f24) != 0x2bb15458 ) goto L_100836d3c;  /* 0x100835f5c */
    goto L_100836d3c;  /* 0x100835f5c */
    *(uint64_t *)(frame + 0x0) = 0x101c26af8;  /* 0x100835f60 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(frame + 0x0);  /* 0x100835f60 */
    *(uint64_t *)(frame + 0x6fc) = ((0xfffffffffaf9ebdc & ~ 0xfffffffff2f86314) > 0xfd765536 ? 1 : 0);  /* 0x100835fe8 */
    uint64_t v15_6018 = (0x5b2c2ce6 / 0x65079719 + 0xfe6a941b) & 0x802ff999 + 0x7c4c8893 - (0x7c4c8893 & (0x5b2c2ce6 / 0x65079719 + 0xfe6a941b) & 0x802ff999);  /* 0x100836018 */
    *(uint64_t *)(frame + 0x6ec) = (v15_6018 < 0x8c9f9e7a ? 1 : 0);  /* 0x100836024 */
    if ((v15_6018 < 0x8c9f9e7a ) goto L_100835ffc;  /* 0x100836034 */
    goto L_100836038;  /* 0x100836034 */
    *(uint64_t *)(frame + 0x6dc) = 0x1;  /* 0x100836040 */
    goto L_100836164;  /* dispatch[1] */  /* 0x100836050 */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x1008360e0 */
    uint64_t v14_6128 = (0x7e424cd3 & ~ (0x256dee13 / 0xda5154d4) | 0xddfbafb1 madd (0x256dee13 / 0xda5154d4) & 0xddfbafb1) | (0x256dee13 / 0xda5154d4) | 0xddfbafb1 madd (0x256dee13 / 0xda5154d4) & 0xddfbafb1 & ~ 0x7e424cd3;  /* 0x100836128 */
    *(uint64_t *)(frame + 0x2ac) = ((v14_6128 | 0x9bc397a8) madd (v14_6128 & 0x9bc397a8) < 0xbccd2bd8 ? 1 : 0);  /* 0x100836150 */
    if (((v14_6128 | 0x9bc397a8) madd (v14_6128 & 0x9bc397a8) < 0xbccd2bd8 ) goto L_100836a68;  /* 0x100836160 */
    goto L_1008360f4;  /* 0x100836160 */
    *(uint64_t *)(frame + 0x18) = 0xb59a3265;  /* 0x1008361d4 */
    goto L_100834d6c;  /* 0x1008361d8 */
L_1008361dc:;
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x1008361e8 */
    goto L_100836200;  /* dispatch[0] */  /* 0x1008361fc */
    *(uint64_t *)(frame + 0x39c) = 0x0;  /* 0x100836278 */
    uint64_t v17_62c8 = ((0xc230000 | ~ 0x1a976d70) + 0x24fe3b7d & ~ 0x528dbeba - (0x528dbeba & ~ (0xc230000 | ~ 0x1a976d70) + 0x24fe3b7d) < 0x5041c3bf ? 1 : 0);  /* 0x1008362c8 */
    *(uint64_t *)(frame + 0x38c) = v17_62c8;  /* 0x1008362cc */
    goto *(dispatch_101c26e48[v17_62c8]);  /* table 101c26e48, 64 entries; first: 0x1008353c0, 0x100836298, 0x100835418, 0x100835474, 0x100835474, 0x100835478 ... */  /* 0x1008362dc */
    /* [x24 + 0x0] = 0x9bc397aa; (untracked base) */  /* 0x1008362e4 */
    /* 0x100836328: umull x11, w11, w12 */
    /* [x24 + 0x0] = 0x9bc397aa; (untracked base) */  /* 0x100836348 */
    *(uint64_t *)(frame + 0x74c) = 0x0;  /* 0x10083634c */
    goto L_100836360;  /* dispatch[0] */  /* 0x10083635c */
    /* 0x100836384: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x72c) = ((0xc06820a & ~ (0x3d3e2342 / 0x8912f130) >> 0x38) | ~ 0x2d1f967a > 0x9d7e3d15 ? 1 : 0);  /* 0x1008363b4 */
    if (((0xc06820a & ~ (0x3d3e2342 / 0x8912f130) >> 0x38) | ~ 0x2d1f967a > 0x9d7e3d15 ) goto L_100836824;  /* 0x1008363c4 */
    goto L_100836814;  /* 0x1008363c4 */
    uint64_t v10_63ec = 0xe002490 | ~ (dispatch_table_101c26ba8[((0xc06820a & ~ (0x3d3e2342 / 0x8912f130) >> 0x38) | ~ 0x2d1f967a > 0x9d7e3d15 ? 1 : 0)]);  /* 0x1008363ec */
    uint64_t v8_63f0 = 0xe002490 | (dispatch_table_101c26ba8[((0xc06820a & ~ (0x3d3e2342 / 0x8912f130) >> 0x38) | ~ 0x2d1f967a > 0x9d7e3d15 ? 1 : 0)]);  /* 0x1008363f0 */
    *(uint64_t *)(frame + 0x96c) = ((v10_63ec & (v8_63f0 & 0x89dadc80)) > 0x1ae9bbbf ? 1 : 0);  /* 0x100836418 */
    if (((v10_63ec & (v8_63f0 & 0x89dadc80)) > 0x1ae9bbbf ) goto L_10083642c;  /* 0x100836428 */
    goto L_1008363c8;  /* 0x100836428 */
    /* 0x100836470: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x94c) = 0x1;  /* 0x100836488 */
    goto L_10083649c;  /* dispatch[1] */  /* 0x100836498 */
    /* 0x1008364d8: ccmp x8, #2, #0, ls */
    *(uint64_t *)(frame + 0x93c) = 0x1;  /* 0x1008364e0 */
    goto L_1008364f4;  /* dispatch[1] */  /* 0x1008364f0 */
    *(uint64_t *)(frame + 0x91c) = ((0x8bf773d8 & ~ 0x345e3405) << 0x1 - 0xbfa947dd & 0x40072 * 0xbc0094a8 == 0x6d684263 ? 1 : 0);  /* 0x100836544 */
    *(uint64_t *)(frame + 0x90c) = ((0xaf88a40a & ~ 0x66b013e2 - 0x178c15bf2) - 0x820963c * 0x188ffd4c & 0x43816358 > 0x53ca87f3 ? 1 : 0);  /* 0x100836594 */
    uint64_t v0_659c = dispatch_table_101c26a48[((0xaf88a40a & ~ 0x66b013e2 - 0x178c15bf2) - 0x820963c * 0x188ffd4c & 0x43816358 > 0x53ca87f3 ? 1 : 0)];  /* 0x10083659c */
    goto *(v0_659c);  /* unresolved indirect jump */  /* 0x1008365a4 */
    *(uint64_t *)(frame + 0x8fc) = (a3 < 0x20 ? 1 : 0);  /* 0x1008365ac */
    if ((a3 < 0x20 ) goto L_100836a68;  /* 0x1008365bc */
    goto L_1008365c0;  /* 0x1008365bc */
    uint64_t v9_662c = ((0xf84a1ff8 / 0xed49d581) madd 0xde70641f | 0xd9ae7ff9 & ~ (0xf84a1ff8 / 0xed49d581) madd 0xde70641f & ~ 0xd9ae7ff9 > 0xcebe7cf1 ? 1 : 0);  /* 0x10083662c */
    *(uint64_t *)(frame + 0x8ec) = v9_662c;  /* 0x100836630 */
    goto *(dispatch_101c26a68[v9_662c]);  /* table 101c26a68, 64 entries; first: 0x100836644, 0x100836644, 0x100836644, 0x1008366b0, 0x100836714, 0x100836714 ... */  /* 0x100836640 */
    uint64_t v14_6670 = 0x3be11c5a & ~ (0x1aed387b / 0xf2417db1) ^ 0x1ea605ef - 0xe60fc805 + (0x1aed387b / 0xf2417db1) & ~ 0x1ea605ef - 0x8886ac50 - 0xe60fc805;  /* 0x100836670 */
    uint64_t v15_6674 = (0x1aed387b / 0xf2417db1) ^ 0x1ea605ef - 0xe60fc805 + (0x1aed387b / 0xf2417db1) & ~ 0x1ea605ef - 0x8886ac50 - 0xe60fc805 & ~ 0x3be11c5a;  /* 0x100836674 */
    uint64_t v15_667c = (0x1aed387b / 0xf2417db1) ^ 0x1ea605ef - 0xe60fc805 + (0x1aed387b / 0xf2417db1) & ~ 0x1ea605ef - 0x8886ac50 - 0xe60fc805 & 0x3be11c5a;  /* 0x10083667c */
    uint64_t v9_6680 = (0x1aed387b / 0xf2417db1) ^ 0x1ea605ef - 0xe60fc805 + (0x1aed387b / 0xf2417db1) & ~ 0x1ea605ef - 0x8886ac50 - 0xe60fc805 | 0x3be11c5a;  /* 0x100836680 */
    *(uint64_t *)(frame + 0x8dc) = ((v9_6680 madd v15_667c) != 0xc7405770 ? 1 : 0);  /* 0x10083669c */
    if (((v9_6680 madd v15_667c) != 0xc7405770 ) goto L_1008366b0;  /* 0x1008366ac */
    goto L_100836644;  /* 0x1008366ac */
    *(uint64_t *)(frame + 0x8bc) = 0x0;  /* 0x100836700 */
    goto L_100836714;  /* dispatch[0] */  /* 0x100836710 */
    /* 0x10083673c: umull x12, w11, w12 */
    uint64_t v11_676c = ((0xa888872e | ~ 0xd0eb8eba) & ~ (0xa888872e & ~ 0xd0eb8eba) - 0x0 + 0x0 >> 0x1d * 0xc9967093 | 0x2a4662a4 > 0xb16a6a40 ? 1 : 0);  /* 0x10083676c */
    *(uint64_t *)(frame + 0x8ac) = v11_676c;  /* 0x100836774 */
    goto *(dispatch_101c26a98[v11_676c]);  /* table 101c26a98, 64 entries; first: 0x100836714, 0x100835ccc, 0x100835d5c, 0x100835d5c, 0x100835d5c, 0x100835dc4 ... */  /* 0x100836784 */
    *(uint64_t *)(frame + 0x41c) = dispatch_table_101c26a78[((v9_6680 madd v15_667c) != 0xc7405770 ? 1 : 0)];  /* 0x10083678c */
    goto *(dispatch_101c26dd8[dispatch_table_101c26a78[((v9_6680 madd v15_667c) != 0xc7405770 ? 1 : 0)]]);  /* table 101c26dd8, 64 entries; first: 0x1008367a0, 0x100836a68, 0x100836d90, 0x100836d90, 0x100836984, 0x100836d90 ... */  /* 0x10083679c */
    *(uint64_t *)(frame + 0x40c) = ((0x131d3d5d9 & ~ 0xe2508ea) - (0xe2508ea & ~ 0x131d3d5d9) - 0x67ee99ad + 0x11cf03b4b > 0x410a5cf7 ? 1 : 0);  /* 0x100836800 */
    uint64_t v10_6808 = dispatch_table_101c26de8[((0x131d3d5d9 & ~ 0xe2508ea) - (0xe2508ea & ~ 0x131d3d5d9) - 0x67ee99ad + 0x11cf03b4b > 0x410a5cf7 ? 1 : 0)];  /* 0x100836808 */
    goto *(v10_6808);  /* unresolved indirect jump */  /* 0x100836810 */
    /* [x24 + 0x8] = (*(uint64_t *)(a0 + 0x8)) & 0xfffffffffffffffe + (*(uint64_t *)(a0 + 0x8)) | 0xfffffffffffffffe; (untracked base) */  /* 0x100836820 */
    /* 0x100836868: umull x9, w9, w11 */
    /* [x24 + 0x8] = (*(uint64_t *)(a0 + 0x8)) - 0x2; (untracked base) */  /* 0x100836884 */
    *(uint64_t *)(frame + 0x71c) = ((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ? 1 : 0);  /* 0x100836888 */
    if (((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ) goto L_100835f60;  /* 0x100836898 */
    goto L_100836814;  /* 0x100836898 */
    uint64_t v8_689c = (*(uint64_t *)(a0 + 0x8)) - 0x2 + (dispatch_table_101c26bb8[((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ? 1 : 0)]);  /* 0x10083689c */
    *(uint64_t *)(0x101a1e000) = v8_689c;  /* 0x1008368a0 */
    *(uint64_t *)(0x101a1e000 + 0x8) = v10_6808;  /* 0x1008368a0 */
    uint64_t v8_68a4 = v10_6808 + (dispatch_table_101c26bb8[((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ? 1 : 0)]);  /* 0x1008368a4 */
    *(uint64_t *)(a0) = (*(uint64_t *)(a0)) + v8_68a4;  /* 0x1008368b4 */
    *(uint64_t *)(a0 + 0x8) = v8_68a4 - 0xb501a19e;  /* 0x1008368b4 */
    uint64_t v8_68b8 = (*(uint64_t *)(a0 + 0x8)) - 0x2 + (dispatch_table_101c26bb8[((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ? 1 : 0)]);  /* 0x1008368b8 */
    *(uint64_t *)(0x101a1e000) = v8_68b8;  /* 0x1008368bc */
    *(uint64_t *)(0x101a1e000 + 0x8) = v10_6808;  /* 0x1008368bc */
    uint64_t v8_68c0 = (dispatch_table_101c26bb8[((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ? 1 : 0)]) + v10_6808;  /* 0x1008368c0 */
    *(uint64_t *)(a0) = (*(uint64_t *)(a0)) + v8_68c0;  /* 0x1008368d0 */
    *(uint64_t *)(a0 + 0x8) = v8_68c0 - 0xb501a19e;  /* 0x1008368d0 */
    *(uint64_t *)(frame + 0x2fc) = 0;  /* 0x1008368d4 */
    goto *(0x8008794c008368e8);  /* unresolved indirect jump */  /* 0x1008368e4 */
    *(uint8_t *)(0xfbf7fb85) = *(uint8_t *)(*(uint64_t *)(a0));  /* 0x1008368e8 */
    goto L_100836a68;  /* 0x1008368f0 */
L_1008368f4:;
    uint64_t v8_68f8 = dispatch_table_101c26bb8[((0x54b3764c | v10_6808) madd (0x54b3764c & v10_6808) >> 0x3d != 0x5c3c4be1 ? 1 : 0)] - 0x8008794c008368e8;  /* 0x1008368f8 */
    *(uint64_t *)(frame + 0x31c) = (v10_6808 > v8_68f8 ? 1 : 0);  /* 0x100836904 */
    if ((v10_6808 > v8_68f8 ) goto L_100836a68;  /* 0x100836914 */
    goto L_100836918;  /* 0x100836914 */
    /* 0x10083694c: umull x8, w8, w12 */
    uint64_t v8_696c = ((0x299d6d4c / 0xdfe38a2e) | 0xbee5595 & ~ (0x299d6d4c / 0xdfe38a2e) & ~ 0xbee5595 >> 0x3e | 0xf75de500 != 0xd453ccd1 ? 1 : 0);  /* 0x10083696c */
    *(uint64_t *)(frame + 0x30c) = v8_696c;  /* 0x100836970 */
    goto *(dispatch_101c26eb8[v8_696c]);  /* table 101c26eb8, 64 entries; first: 0x10083689c, 0x1008368b8, 0x1008368e8, 0x1008368b8, 0x1008360f4, 0x1008360f4 ... */  /* 0x100836980 */
    *(uint64_t *)(frame + 0x3dc) = ((0x1b6db4153 & ~ 0x61cc7cee - 0x38df27f10) > 0xd7199bf0 ? 1 : 0);  /* 0x1008369d8 */
    /* 0x100836a14: umull x17, w17, w14 */
    *(uint64_t *)(frame + 0x3cc) = 0x1;  /* 0x100836a28 */
    goto L_1008361dc;  /* dispatch[1] */  /* 0x100836a38 */
    *(uint64_t *)(frame + 0x7fc) = ((*(uint8_t *)(*(uint64_t *)(a0))) | 0x1f & (*(uint8_t *)(*(uint64_t *)(a0))) ^ 0xffffffe0 == 0x1f ? 1 : 0);  /* 0x100836a54 */
    uint64_t v11_6a5c = dispatch_table_101c26b18[((*(uint8_t *)(*(uint64_t *)(a0))) | 0x1f & (*(uint8_t *)(*(uint64_t *)(a0))) ^ 0xffffffe0 == 0x1f ? 1 : 0)];  /* 0x100836a5c */
    goto *(v11_6a5c);  /* unresolved indirect jump */  /* 0x100836a64 */
L_100836a68:;
    uint64_t v10_6ad0 = ((0x3760e899 | ~ (0xdc39d5c0 / 0xd9b90702) + 0x1ae963ccb) & (0xdc39d5c0 / 0xd9b90702) + 0x1ae963ccb | 0xc89f1766 > 0x1262191e ? 1 : 0);  /* 0x100836ad0 */
    *(uint64_t *)(frame + 0x27c) = v10_6ad0;  /* 0x100836ad4 */
    uint64_t v14_6b14 = ((0xd628c68f / 0x1661e680 + 0x60736af9) & 0x4530dac4 + (0xd628c68f / 0x1661e680 + 0x60736af9) | 0x4530dac4 * 0xa9866e4a > 0x18d83e8d ? 1 : 0);  /* 0x100836b14 */
    *(uint64_t *)(frame + 0x26c) = v14_6b14;  /* 0x100836b18 */
    goto *(dispatch_101c26f08[v14_6b14]);  /* table 101c26f08, 64 entries; first: 0x100836af0, 0x100836b2c, 0x100837070, 0x100837070, 0x1008370d4, 0x100837070 ... */  /* 0x100836b28 */
    return 0x0;  /* 0x100836b48 */
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x100836bb0 */
    *(uint64_t *)(frame + 0x4bc) = ((0xb938b22f4e936c & ~ 0x47bdfbdc) != 0xde1b0cd3 ? 1 : 0);  /* 0x100836bf8 */
    if (((0xb938b22f4e936c & ~ 0x47bdfbdc) != 0xde1b0cd3 ) goto L_100836c0c;  /* 0x100836c08 */
    goto L_100836bc4;  /* 0x100836c08 */
    *(uint64_t *)(frame + 0x4ac) = (0x101a1e000 ubfx 0x7) ^ 0x1;  /* 0x100836c14 */
    goto *(dispatch_101c26d68[(0x101a1e000 ubfx 0x7) ^ 0x1]);  /* table 101c26d68, 64 entries; first: 0x10083549c, 0x100836c2c, 0x100835514, 0x100835514, 0x100835514, 0x100835574 ... */  /* 0x100836c28 */
    *(uint64_t *)(frame + 0x33c) = 0x1;  /* 0x100836c88 */
    goto L_100836dfc;  /* dispatch[1] */  /* 0x100836c98 */
    /* 0x100836cd0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9fc) = ((0x88160564 ^ (0x88160564 & ~ 0x2) | (0x2 & ~ 0x88160564)) | ~ (0x1 | ~ 0x2) | 0x632a05a5 < 0x31de3dd9 ? 1 : 0);  /* 0x100836d28 */
    uint64_t v8_6d30 = dispatch_table_101c26998[((0x88160564 ^ (0x88160564 & ~ 0x2) | (0x2 & ~ 0x88160564)) | ~ (0x1 | ~ 0x2) | 0x632a05a5 < 0x31de3dd9 ? 1 : 0)];  /* 0x100836d30 */
    goto *(v8_6d30);  /* unresolved indirect jump */  /* 0x100836d38 */
    *(uint64_t *)(frame + 0x81c) = ((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0);  /* 0x100836d7c */
    if (((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ) goto L_100836d3c;  /* 0x100836d8c */
    goto L_100836a3c;  /* 0x100836d8c */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x100836de8 */
    goto L_100836984;  /* dispatch[0] */  /* 0x100836df8 */
    /* 0x100836e20: umull x13, w13, w14 */
    uint64_t v13_6e38 = ((0x0 | (dispatch_table_101c26b08[((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0)])) != 0x6e503e7f ? 1 : 0);  /* 0x100836e38 */
    *(uint64_t *)(frame + 0x32c) = v13_6e38;  /* 0x100836e3c */
    goto *(dispatch_101c26e98[v13_6e38]);  /* table 101c26e98, 64 entries; first: 0x100836dfc, 0x1008368f4, 0x100836918, 0x100836a68, 0x10083689c, 0x1008368b8 ... */  /* 0x100836e4c */
    uint64_t v14_6e88 = 0xa194712d96efdbe0 & ~ (dispatch_table_101c26b08[((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0)]);  /* 0x100836e88 */
    uint64_t v15_6e8c = 0xa194712d96efdbe0 | ~ (dispatch_table_101c26b08[((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0)]);  /* 0x100836e8c */
    uint64_t v15_6e98 = 0xa194712d96efdbe0 & (dispatch_table_101c26b08[((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0)]);  /* 0x100836e98 */
    uint64_t v13_6e9c = 0xa194712d96efdbe0 | (dispatch_table_101c26b08[((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0)]);  /* 0x100836e9c */
    *(uint64_t *)(frame + 0x4ec) = ((v13_6e9c madd v15_6e98) > 0xdeb2dafe ? 1 : 0);  /* 0x100836eb4 */
    if (((v13_6e9c madd v15_6e98) > 0xdeb2dafe ) goto L_100836e50;  /* 0x100836ec4 */
    goto L_100836b4c;  /* 0x100836ec4 */
    uint64_t v15_6eec = (0xc6ae95c6 / 0x421b6f6a) - (dispatch_table_101c26d38[((v13_6e9c madd v15_6e98) > 0xdeb2dafe ? 1 : 0)]) + 0xc397f8c9 & ~ 0x101c26df8;  /* 0x100836eec */
    uint64_t v16_6ef0 = (0xc6ae95c6 / 0x421b6f6a) - (dispatch_table_101c26d38[((v13_6e9c madd v15_6e98) > 0xdeb2dafe ? 1 : 0)]) + 0xc397f8c9 | ~ 0x101c26df8;  /* 0x100836ef0 */
    uint64_t v16_6efc = (0xc6ae95c6 / 0x421b6f6a) - (dispatch_table_101c26d38[((v13_6e9c madd v15_6e98) > 0xdeb2dafe ? 1 : 0)]) + 0xc397f8c9 & 0x101c26df8;  /* 0x100836efc */
    uint64_t v14_6f00 = (0xc6ae95c6 / 0x421b6f6a) - (dispatch_table_101c26d38[((v13_6e9c madd v15_6e98) > 0xdeb2dafe ? 1 : 0)]) + 0xc397f8c9 | 0x101c26df8;  /* 0x100836f00 */
    /* 0x100836f1c: ccmp x10, x12, #0, ls */
    uint64_t v14_6f20 = ((dispatch_table_101c26b08[((0x7902eefb / 0xbfc6583f) - 0x2 + 0xc8f407d7 | 0x934371da > 0xa54f54fa ? 1 : 0)]) < 0x8 ? 1 : 0);  /* 0x100836f20 */
    *(uint64_t *)(frame + 0x42c) = ((v14_6f00 madd v16_6efc) > 0x1b9c3413 ? 1 : 0);  /* 0x100836f24 */
    if (((v14_6f00 madd v16_6efc) > 0x1b9c3413 ) goto L_100836788;  /* 0x100836f34 */
    goto L_100836ec8;  /* 0x100836f34 */
}

// ---- 0x100836f38..0x100837320 (250 insns) ----
uint64_t sub_100836f38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t r_716c;
    uint64_t r_71d4;
    uint64_t v10_7248;
    uint64_t v8_711c;
    uint64_t v8_71e8;
    uint64_t v8_7254;
    uint64_t v8_72c0;
L_100836f38:;
    *(uint64_t *)(frame + 0xa4) = 0x101c26f18;  /* 0x100836f64 */
    *(uint64_t *)(frame + 0xa0) = ((0x66e0565f53b85fd0 & ~ 0x40de04d1) << 0x1 - 0x66e0565f13665b01 < 0xa48082b8 ? 1 : 0);  /* 0x100836fdc */
    *(uint64_t *)(frame + 0x94) = 0x101c26f28;  /* 0x100836fec */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x100836ff8 */
    *(uint64_t *)(frame + 0x80) = 0x1e4b6;  /* 0x100837008 */
    *(uint64_t *)(frame + 0x74) = 0x101c26f38;  /* 0x100837014 */
    *(uint64_t *)(frame + 0x64) = 0x101c26f48;  /* 0x100837020 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100837024 */
    *(uint64_t *)(frame + 0x50) = 0x1e4b9;  /* 0x10083702c */
    *(uint64_t *)(frame + 0x44) = 0x101c26f58;  /* 0x100837038 */
    *(uint64_t *)(frame + 0x34) = 0x101c26f68;  /* 0x100837044 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100837048 */
    *(uint64_t *)(frame + 0x20) = 0x1e4b4;  /* 0x10083704c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100837050 */
    *(uint64_t *)(frame + 0x10) = 0x1e4b7;  /* 0x100837058 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10083705c */
    *(uint64_t *)(frame + 0x0) = 0x1e4ba;  /* 0x100837064 */
    if (((0x66e0565f53b85fd0 & ~ 0x40de04d1) << 0x1 - 0x66e0565f13665b01 < 0xa48082b8 ) goto L_100837070;  /* 0x10083706c */
    goto L_100837070;  /* 0x10083706c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1008370c0 */
    goto L_1008370d4;  /* dispatch[0] */  /* 0x1008370d0 */
    uint64_t v8_711c = (0x5dbbb81 & ~ 0x4c188e23) | (0x4c188e23 & ~ 0x5dbbb81) + (0x5dbbb81 & ~ 0x4c188e23) | (0x4c188e23 & ~ 0x5dbbb81) & 0xa690619c - 0xa690619c;  /* 0x10083711c */
    *(uint64_t *)(frame + 0x70) = ((v8_711c | ~ 0x1c10ea80) & (v8_711c | 0x1c10ea80) < 0xe95f585c ? 1 : 0);  /* 0x100837148 */
    if (((v8_711c | ~ 0x1c10ea80) & (v8_711c | 0x1c10ea80) < 0xe95f585c ) goto L_100837164;  /* 0x100837160 */
    goto L_100837174;  /* 0x100837160 */
    id r_716c = [x19 new:a2];  /* 0x10083716c */
    *(uint64_t *)(0x10207b000 + 0x130) = r_716c;  /* 0x100837170 */
    id r_71d4 = [x19 new:a2];  /* 0x1008371d4 */
    *(uint64_t *)(0x10207b000 + 0x130) = r_71d4;  /* 0x1008371dc */
    *(uint64_t *)(frame + 0x60) = ((0x304a8f7911aa36c8 & ~ 0x6e19027b) - (0x6e19027b & ~ 0x304a8f7911aa36c8) > 0x2483177 ? 1 : 0);  /* 0x1008371e0 */
    uint64_t v8_71e8 = dispatch_table_101c26f48[((0x304a8f7911aa36c8 & ~ 0x6e19027b) - (0x6e19027b & ~ 0x304a8f7911aa36c8) > 0x2483177 ? 1 : 0)];  /* 0x1008371e8 */
    goto *(v8_71e8);  /* unresolved indirect jump */  /* 0x1008371f0 */
    uint64_t v10_7248 = (0xc918ab34 / 0xbcd64589) + 0xe1679b7d | 0x359374ea & ~ 0x31764398 * (0x31764398 & ~ (0xc918ab34 / 0xbcd64589) + 0xe1679b7d | 0x359374ea);  /* 0x100837248 */
    uint64_t v8_7254 = (0xc918ab34 / 0xbcd64589) + 0xe1679b7d | 0x359374ea | 0x31764398 madd (0xc918ab34 / 0xbcd64589) + 0xe1679b7d | 0x359374ea & 0x31764398;  /* 0x100837254 */
    *(uint64_t *)(frame + 0x40) = (v8_7254 != 0xcb6fb820 ? 1 : 0);  /* 0x100837268 */
    if ((v8_7254 != 0xcb6fb820 ) goto L_100837284;  /* 0x100837278 */
    goto L_10083727c;  /* 0x100837278 */
    _objc_release(x20);  /* 0x100837280 */
    uint64_t v8_72c0 = (0x3b462313 & ~ (0xda65fe79 & ~ 0xd840fe59)) | (0xda65fe79 & ~ 0xd840fe59) & ~ 0x3b462313 ^ (0x3b462313 & ~ 0x67737ea0) | (0x67737ea0 & ~ 0x3b462313);  /* 0x1008372c0 */
    _objc_release(x20);  /* 0x1008372ec */
    *(uint64_t *)(frame + 0x30) = ((v8_72c0 | ~ (0xda65fe79 & ~ 0xd840fe59) | ~ 0x67737ea0) & 0x368465c0 > 0x56e106e5 ? 1 : 0);  /* 0x1008372f0 */
    if (((v8_72c0 | ~ (0xda65fe79 & ~ 0xd840fe59) | ~ 0x67737ea0) & 0x368465c0 > 0x56e106e5 ) goto L_100837284;  /* 0x100837300 */
    goto L_100837304;  /* 0x100837300 */
    return 0;  /* 0x10083731c */
}

// ---- 0x100837320..0x100838304 (1017 insns) ----
uint64_t sub_100837320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x400];
    uint64_t v8_77f4;
    uint64_t v8_7810;
    uint64_t v8_78b8;
    uint64_t v8_7a64;
    uint64_t v8_7ab0;
    uint64_t v8_7b24;
    uint64_t v8_7bac;
    uint64_t v8_7c50;
    uint64_t v8_7ea0;
    uint64_t v9_7cdc;
    uint64_t v9_7d40;
L_100837320:;
    *(uint64_t *)(frame + 0x3f0) = 0x101c26f78;  /* 0x100837354 */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x1008373c0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c26f88;  /* 0x1008373d8 */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x1008373dc */
    *(uint64_t *)(frame + 0x3cc) = 0x1e4c1;  /* 0x1008373f4 */
    *(uint64_t *)(frame + 0x3c0) = 0x101c26f98;  /* 0x1008373f8 */
    *(uint64_t *)(frame + 0x3b0) = 0x101c26fa8;  /* 0x100837404 */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x100837408 */
    *(uint64_t *)(frame + 0x39c) = 0x1e4c4;  /* 0x10083740c */
    *(uint64_t *)(frame + 0x390) = 0x101c26fb8;  /* 0x100837418 */
    *(uint64_t *)(frame + 0x380) = 0x101c26fc8;  /* 0x100837424 */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x100837428 */
    *(uint64_t *)(frame + 0x36c) = 0x1e4c7;  /* 0x100837430 */
    *(uint64_t *)(frame + 0x360) = 0x101c26fd8;  /* 0x10083743c */
    *(uint64_t *)(frame + 0x350) = 0x101c26fe8;  /* 0x100837448 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x10083744c */
    *(uint64_t *)(frame + 0x33c) = 0x1e4ca;  /* 0x100837454 */
    *(uint64_t *)(frame + 0x330) = 0x101c26ff8;  /* 0x100837460 */
    *(uint64_t *)(frame + 0x320) = 0x101c27008;  /* 0x10083746c */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x100837470 */
    *(uint64_t *)(frame + 0x30c) = 0x1e4cd;  /* 0x100837484 */
    *(uint64_t *)(frame + 0x300) = 0x101c27018;  /* 0x100837488 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c27028;  /* 0x100837494 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x100837498 */
    *(uint64_t *)(frame + 0x2dc) = 0x1e4d0;  /* 0x1008374a0 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c27038;  /* 0x1008374b4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c27048;  /* 0x1008374b8 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x1008374bc */
    *(uint64_t *)(frame + 0x2ac) = 0x1e4d3;  /* 0x1008374cc */
    *(uint64_t *)(frame + 0x2a0) = 0x101c27058;  /* 0x1008374d0 */
    *(uint64_t *)(frame + 0x290) = 0x101c27068;  /* 0x1008374e4 */
    *(uint64_t *)(frame + 0x280) = 0x101c27078;  /* 0x1008374e8 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x1008374ec */
    *(uint64_t *)(frame + 0x26c) = 0x1e4d7;  /* 0x1008374f8 */
    *(uint64_t *)(frame + 0x260) = 0x101c27088;  /* 0x100837504 */
    *(uint64_t *)(frame + 0x250) = 0x101c27098;  /* 0x100837510 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x100837514 */
    *(uint64_t *)(frame + 0x23c) = 0x1e4da;  /* 0x10083751c */
    *(uint64_t *)(frame + 0x230) = 0x101c270a8;  /* 0x100837528 */
    *(uint64_t *)(frame + 0x220) = 0x101c270b8;  /* 0x100837534 */
    *(uint64_t *)(frame + 0x210) = 0x101c270c8;  /* 0x100837540 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x100837544 */
    *(uint64_t *)(frame + 0x1fc) = 0x1e4de;  /* 0x100837550 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c270d8;  /* 0x10083755c */
    *(uint64_t *)(frame + 0x1e0) = 0x101c270e8;  /* 0x100837568 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x10083756c */
    *(uint64_t *)(frame + 0x1cc) = 0x1e4e1;  /* 0x100837574 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c270f8;  /* 0x100837580 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c27108;  /* 0x10083758c */
    *(uint64_t *)(frame + 0x1a0) = 0x101c27118;  /* 0x100837598 */
    *(uint64_t *)(frame + 0x190) = 0x101c27128;  /* 0x1008375a4 */
    *(uint64_t *)(frame + 0x180) = 0x101c27138;  /* 0x1008375b0 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x1008375b4 */
    *(uint64_t *)(frame + 0x16c) = 0x1e4e7;  /* 0x1008375c0 */
    *(uint64_t *)(frame + 0x160) = 0x101c27148;  /* 0x1008375d4 */
    *(uint64_t *)(frame + 0x150) = 0x101c27158;  /* 0x1008375d8 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x1008375dc */
    *(uint64_t *)(frame + 0x13c) = 0x1e4ea;  /* 0x1008375e4 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x1008375e8 */
    *(uint64_t *)(frame + 0x12c) = 0x1e4eb;  /* 0x1008375f0 */
    *(uint64_t *)(frame + 0x120) = 0x101c27168;  /* 0x100837604 */
    *(uint64_t *)(frame + 0x110) = 0x101c27178;  /* 0x100837608 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x10083760c */
    *(uint64_t *)(frame + 0xfc) = 0x1e4c4;  /* 0x100837610 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x100837614 */
    *(uint64_t *)(frame + 0xec) = 0x1e4bf;  /* 0x10083761c */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x100837620 */
    *(uint64_t *)(frame + 0xdc) = 0x1e4c2;  /* 0x100837628 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10083762c */
    *(uint64_t *)(frame + 0xcc) = 0x1e4c5;  /* 0x100837634 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x100837638 */
    *(uint64_t *)(frame + 0xbc) = 0x1e4c8;  /* 0x100837640 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x100837644 */
    *(uint64_t *)(frame + 0xac) = 0x1e4cb;  /* 0x10083764c */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x100837650 */
    *(uint64_t *)(frame + 0x9c) = 0x1e4ce;  /* 0x10083765c */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x100837660 */
    *(uint64_t *)(frame + 0x8c) = 0x1e4d1;  /* 0x100837668 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x10083766c */
    *(uint64_t *)(frame + 0x7c) = 0x1e4d5;  /* 0x100837678 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x10083767c */
    *(uint64_t *)(frame + 0x6c) = 0x1e4d8;  /* 0x100837684 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x100837688 */
    *(uint64_t *)(frame + 0x5c) = 0x1e4db;  /* 0x100837690 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x100837694 */
    *(uint64_t *)(frame + 0x4c) = 0x1e4df;  /* 0x1008376a0 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x1008376a4 */
    *(uint64_t *)(frame + 0x3c) = 0x1e4e2;  /* 0x1008376ac */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x1008376b0 */
    *(uint64_t *)(frame + 0x2c) = 0x1e4e5;  /* 0x1008376bc */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x1008376c0 */
    *(uint64_t *)(frame + 0x1c) = 0x1e4e8;  /* 0x1008376c8 */
    *(uint64_t *)(frame + 0x10) = 0x101a2a2e0;  /* 0x1008376cc */
    *(uint64_t *)(frame + 0xc) = 0x1e4ec;  /* 0x1008376d8 */
    goto L_1008382a8;  /* dispatch[1] */  /* 0x1008376e0 */
    *(uint64_t *)(frame + 0x38c) = ((0x244ca0c4c945326b | ~ 0xce39b258) < 0x2eb927c0 ? 1 : 0);  /* 0x100837744 */
    *(uint64_t *)(frame + 0x37c) = ((0x15d4b781a | ~ 0x8264c88f) == 0xc7c97f29 ? 1 : 0);  /* 0x100837794 */
    if (((0x15d4b781a | ~ 0x8264c88f) == 0xc7c97f29 ) goto L_100837758;  /* 0x1008377a4 */
    goto L_1008377a8;  /* 0x1008377a4 */
    uint64_t v8_77f4 = (0x11eb024b & ~ (0x28efd105 / 0x3c127bea) | 0xcb2419fe) | (0x28efd105 / 0x3c127bea) | 0xcb2419fe & ~ 0x11eb024b ^ (0x11eb024b & ~ 0x274f648d) | (0x274f648d & ~ 0x11eb024b);  /* 0x1008377f4 */
    uint64_t v8_7810 = (v8_77f4 | ~ (0x28efd105 / 0x3c127bea) | 0xcb2419fe | ~ 0x274f648d) | 0xb5d5eb9d & ~ (v8_77f4 | ~ (0x28efd105 / 0x3c127bea) | 0xcb2419fe | ~ 0x274f648d) ^ 0xb5d5eb9d;  /* 0x100837810 */
    *(uint64_t *)(frame + 0x35c) = (v8_7810 != 0xcc1ac9bc ? 1 : 0);  /* 0x100837824 */
    if ((v8_7810 != 0xcc1ac9bc ) goto L_100837848;  /* 0x10083783c */
    goto L_100837840;  /* 0x10083783c */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100837844 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10083784c */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x100837854 */
    goto *(0x800875ff00837868);  /* unresolved indirect jump */  /* 0x100837864 */
    uint64_t v8_78b8 = (0xc0588628 | ~ 0x3a100000) | ~ 0xfa588628 + 0xa0d60000 + 0x97f90000 - (0x97f90000 & (0xc0588628 | ~ 0x3a100000) | ~ 0xfa588628 + 0xa0d60000);  /* 0x1008378b8 */
    *(uint64_t *)(frame + 0x32c) = (v8_78b8 < 0x3b90000 ? 1 : 0);  /* 0x1008378cc */
    *(uint64_t *)(frame + 0x31c) = ((w24 - (w24 & ~ (0xeeffdadf ^ w24)) + 0xeeffdadf) < 0x20c0000 ? 1 : 0);  /* 0x10083791c */
    if (((w24 - (w24 & ~ (0xeeffdadf ^ w24)) + 0xeeffdadf) < 0x20c0000 ) goto L_1008378d0;  /* 0x10083792c */
    goto L_100837930;  /* 0x10083792c */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x10083799c */
    goto L_1008379bc;  /* dispatch[1] */  /* 0x1008379ac */
    _nanosleep(x20, x20, a2);  /* 0x1008379b8 */
    _nanosleep(x20, x20, a2);  /* 0x100837a10 */
    *(uint64_t *)(frame + 0x2ec) = ((w23 - (w23 & ~ (0x28167dfa ^ w23)) + 0x28167dfa) * 0x61b70000 != 0x77a10000 ? 1 : 0);  /* 0x100837a14 */
    if (((w23 - (w23 & ~ (0x28167dfa ^ w23)) + 0x28167dfa) * 0x61b70000 != 0x77a10000 ) goto L_100837a28;  /* 0x100837a24 */
    goto L_1008379b0;  /* 0x100837a24 */
    uint64_t v8_7a64 = (0x47b10000 & ~ 0xcdcd806b) | (0xcdcd806b & ~ 0x47b10000) ^ (0x47b10000 & ~ 0x6a67c736) | (0x6a67c736 & ~ 0x47b10000) | ~ (0xcdcd806b | ~ 0x6a67c736);  /* 0x100837a64 */
    uint64_t v8_7ab0 = ((v8_7a64 + 0x708f0000) & 0x827c0000 | 0xd0a20000 madd (v8_7a64 + 0x708f0000) & 0x827c0000 & 0xd0a20000 != 0xa1e70000 ? 1 : 0);  /* 0x100837ab0 */
    *(uint64_t *)(frame + 0x2cc) = v8_7ab0;  /* 0x100837ab4 */
    goto *(dispatch_101c27038[v8_7ab0]);  /* table 101c27038, 64 entries; first: 0x100837ac8, 0x100837ac8, 0x100837ac8, 0x100837b30, 0x100837dc4, 0x100837b4c ... */  /* 0x100837ac4 */
    /* 0x100837ae4: umull x8, w8, w9 */
    /* 0x100837b04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2bc) = ((0x6877c5ad / 0xfcd998f7) >> 0x0 ^ w21 + (0x6877c5ad / 0xfcd998f7) >> 0x0 & w21 >> 0x0 >> 0x0 != 0xcd630000 ? 1 : 0);  /* 0x100837b1c */
    uint64_t v8_7b24 = dispatch_table_101c27048[((0x6877c5ad / 0xfcd998f7) >> 0x0 ^ w21 + (0x6877c5ad / 0xfcd998f7) >> 0x0 & w21 >> 0x0 >> 0x0 != 0xcd630000 ? 1 : 0)];  /* 0x100837b24 */
    goto *(v8_7b24);  /* unresolved indirect jump */  /* 0x100837b2c */
    *(uint64_t *)(frame + 0x29c) = (0 == 0x0 ? 1 : 0);  /* 0x100837b38 */
    if ((0 == 0x0 ) goto L_100837b4c;  /* 0x100837b48 */
    goto L_100837dc4;  /* 0x100837b48 */
    /* 0x100837b84: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x28c) = (0x6eee0000 < (0x7e77450b | ~ 0x9a70ee80) ^ 0x58010000 & 0xd8030000 - 0x5c830000 + 0x5c830000 ? 1 : 0);  /* 0x100837ba4 */
    uint64_t v8_7bac = dispatch_table_101c27068[(0x6eee0000 < (0x7e77450b | ~ 0x9a70ee80) ^ 0x58010000 & 0xd8030000 - 0x5c830000 + 0x5c830000 ? 1 : 0)];  /* 0x100837bac */
    goto *(v8_7bac);  /* unresolved indirect jump */  /* 0x100837bb4 */
    ___error(0, x20, a2);  /* 0x100837bb8 */
    ___error(0, x20, a2);  /* 0x100837c00 */
    *(uint64_t *)(frame + 0x27c) = ((0xdffbafef & ~ (w28 ^ 0xdffbafef)) * 0x9cee0000 == 0x66bd0000 ? 1 : 0);  /* 0x100837c04 */
    if (((0xdffbafef & ~ (w28 ^ 0xdffbafef)) * 0x9cee0000 == 0x66bd0000 ) goto L_100837bbc;  /* 0x100837c14 */
    goto L_100837c18;  /* 0x100837c14 */
    uint64_t v8_7c50 = (0x95530000 & ~ 0x46ffff7c) | (0x46ffff7c & ~ 0x95530000) & 0x4cc10000 + (0x95530000 & ~ 0x46ffff7c) | (0x46ffff7c & ~ 0x95530000) | 0x4cc10000;  /* 0x100837c50 */
    *(uint64_t *)(frame + 0x25c) = ((v8_7c50 + 0x1cb80000) - (0x1cb80000 & v8_7c50) < 0x94ec0000 ? 1 : 0);  /* 0x100837c78 */
    if (((v8_7c50 + 0x1cb80000) - (0x1cb80000 & v8_7c50) < 0x94ec0000 ) goto L_100837c8c;  /* 0x100837c88 */
    goto L_100837c8c;  /* 0x100837c88 */
    *(uint64_t *)(frame + 0x24c) = ((0x8d2eb1aa / 0x1477de1d) & ~ (w25 ^ (0x8d2eb1aa / 0x1477de1d)) * 0x891f0000 ^ 0xef670000 > 0xc15a0000 ? 1 : 0);  /* 0x100837cd4 */
    uint64_t v9_7cdc = dispatch_table_101c27098[((0x8d2eb1aa / 0x1477de1d) & ~ (w25 ^ (0x8d2eb1aa / 0x1477de1d)) * 0x891f0000 ^ 0xef670000 > 0xc15a0000 ? 1 : 0)];  /* 0x100837cdc */
    goto *(v9_7cdc);  /* unresolved indirect jump */  /* 0x100837ce4 */
    uint64_t v9_7d40 = (0xe7d34000 & ~ 0xe7534000) | 0xd7290000 madd (0xe7d34000 & ~ 0xe7534000) & 0xd7290000 + 0x9e130000 - (0xe7d34000 & ~ 0xe7534000) | 0xd7290000 madd (0xe7d34000 & ~ 0xe7534000) & 0xd7290000 & 0x9e130000;  /* 0x100837d40 */
    *(uint64_t *)(frame + 0x22c) = (v9_7d40 < 0x8ffc0000 ? 1 : 0);  /* 0x100837d54 */
    *(uint64_t *)(frame + 0x21c) = ((0x13af029 | w27) madd (0x13af029 & w27) == 0xdd030000 ? 1 : 0);  /* 0x100837d94 */
    if (((0x13af029 | w27) madd (0x13af029 & w27) == 0xdd030000 ) goto L_100837d58;  /* 0x100837da4 */
    goto L_100837da8;  /* 0x100837da4 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100837db0 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_100837930;  /* 0x100837dc0 */
    goto L_100837dc4;  /* 0x100837dc0 */
    _getpid();  /* 0x100837dc4 */
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x100837e28 */
    goto L_100837e64;  /* dispatch[0] */  /* 0x100837e60 */
    uint64_t v8_7ea0 = ((0x31f80000 | ~ 0x3868f095f305b7ac + 0x3868f0961d21b7ac) + 0x2d960000 - 0xe73d0000 - 0x2d960000 + 0x0 > 0xa42e0000 ? 1 : 0);  /* 0x100837ea0 */
    *(uint64_t *)(frame + 0x1dc) = v8_7ea0;  /* 0x100837ea4 */
    goto *(dispatch_101c270e8[v8_7ea0]);  /* table 101c270e8, 64 entries; first: 0x100837eb8, 0x100837e64, 0x100837f2c, 0x100837f2c, 0x100837f9c, 0x100837f2c ... */  /* 0x100837eb4 */
    /* 0x100837f10: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x100837f28 */
    *(uint64_t *)(frame + 0x1ac) = ((0x65dd0000 | ~ 0xc048efef9ff8a1f + 0xc048efef9ff8a1f) madd 0xa95e0000 == 0xe3e40000 ? 1 : 0);  /* 0x100837f88 */
    if (((0x65dd0000 | ~ 0xc048efef9ff8a1f + 0xc048efef9ff8a1f) madd 0xa95e0000 == 0xe3e40000 ) goto L_100837f2c;  /* 0x100837f98 */
    goto L_100837f9c;  /* 0x100837f98 */
    *(uint64_t *)(frame + 0x19c) = (0 > 0x0 ? 1 : 0);  /* 0x100837fa4 */
    if ((0 > 0x0 ) goto L_100837fb8;  /* 0x100837fb4 */
    goto L_100838160;  /* 0x100837fb4 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100837fe8 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100837ff4 */
    goto L_10083800c;  /* dispatch[1] */  /* 0x100837ffc */
    _kill(0, 0x0, a2);  /* 0x100838008 */
    _kill(0, 0x0, a2);  /* 0x10083806c */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x100838070 */
    goto L_100838000;  /* dispatch[1] */  /* 0x100838080 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x100838100 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x10083814c */
    goto L_100838160;  /* dispatch[0] */  /* 0x10083815c */
    *(uint64_t *)(frame + 0x11c) = 0x0;  /* 0x1008381a0 */
    *(uint64_t *)(frame + 0x10c) = 0;  /* 0x1008381a4 */
    goto *(0x800875ff008376e4);  /* unresolved indirect jump */  /* 0x1008381b4 */
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x100838230 */
    *(uint64_t *)(frame + 0x3ac) = 0x0;  /* 0x10083828c */
    goto L_1008376e4;  /* dispatch[0] */  /* 0x10083829c */
    /* 0x1008382c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3dc) = 0x0;  /* 0x1008382f0 */
    goto L_1008381b8;  /* dispatch[0] */  /* 0x100838300 */
}

// ---- 0x100838304..0x10084c734 (20748 insns) ----
uint64_t sub_100838304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x510];
    uint64_t r_3b38;
    uint64_t r_3d70;
    uint64_t r_4934;
    uint64_t r_4d60;
    uint64_t r_78d4;
    uint64_t r_7de0;
    uint64_t r_8350;
    uint64_t r_8ae0;
    uint64_t r_9e08;
    uint64_t r_a328;
    uint64_t r_a6d8;
    uint64_t r_ab30;
    uint64_t r_acf0;
    uint64_t r_bf0c;
    uint64_t r_eb8c;
    uint64_t r_ee08;
    uint64_t t_16d0;
    uint64_t t_1864;
    uint64_t t_186c;
    uint64_t t_3224;
    uint64_t t_3510;
    uint64_t t_3b40;
    uint64_t t_3d78;
    uint64_t t_4188;
    uint64_t t_4248;
    uint64_t t_447c;
    uint64_t t_4480;
    uint64_t t_44e8;
    uint64_t t_4544;
    uint64_t t_4664;
    uint64_t t_4674;
    uint64_t t_467c;
    uint64_t t_493c;
    uint64_t t_5054;
    uint64_t t_5754;
    uint64_t t_5868;
    uint64_t t_5d5c;
    uint64_t t_5d6c;
    uint64_t t_5d74;
    uint64_t t_6ed4;
    uint64_t t_6ffc;
    uint64_t t_7098;
    uint64_t t_7110;
    uint64_t t_74cc;
    uint64_t t_75a4;
    uint64_t t_75ac;
    uint64_t t_76b0;
    uint64_t t_76b8;
    uint64_t t_7938;
    uint64_t t_7980;
    uint64_t t_7aa8;
    uint64_t t_7af8;
    uint64_t t_7de8;
    uint64_t t_7ec4;
    uint64_t t_80cc;
    uint64_t t_87d4;
    uint64_t t_883c;
    uint64_t t_8ae8;
    uint64_t t_8d54;
    uint64_t t_8e04;
    uint64_t t_8e0c;
    uint64_t t_8f6c;
    uint64_t t_9208;
    uint64_t t_9218;
    uint64_t t_9220;
    uint64_t t_9238;
    uint64_t t_9328;
    uint64_t t_96cc;
    uint64_t t_9b48;
    uint64_t t_9e10;
    uint64_t t_a174;
    uint64_t t_a330;
    uint64_t t_a43c;
    uint64_t t_a498;
    uint64_t t_a610;
    uint64_t t_a618;
    uint64_t t_a764;
    uint64_t t_a7b8;
    uint64_t t_acf8;
    uint64_t t_b1d4;
    uint64_t t_b230;
    uint64_t t_b658;
    uint64_t t_b660;
    uint64_t t_b75c;
    uint64_t t_b8a0;
    uint64_t t_b918;
    uint64_t t_b93c;
    uint64_t t_b944;
    uint64_t t_bd84;
    uint64_t t_be00;
    uint64_t t_bff0;
    uint64_t t_c044;
    uint64_t t_c1c4;
    uint64_t t_c1cc;
    uint64_t t_cc08;
    uint64_t t_cc0c;
    uint64_t t_ea54;
    uint64_t t_ea58;
    uint64_t t_ec70;
    uint64_t t_ec78;
    uint64_t t_ef78;
    uint64_t v10_1380;
    uint64_t v10_19c0;
    uint64_t v10_1ba8;
    uint64_t v10_27a4;
    uint64_t v10_2938;
    uint64_t v10_29a0;
    uint64_t v10_29c0;
    uint64_t v10_2af4;
    uint64_t v10_2d24;
    uint64_t v10_3360;
    uint64_t v10_358c;
    uint64_t v10_388c;
    uint64_t v10_3ca8;
    uint64_t v10_406c;
    uint64_t v10_407c;
    uint64_t v10_45d4;
    uint64_t v10_4ab4;
    uint64_t v10_524c;
    uint64_t v10_52ac;
    uint64_t v10_563c;
    uint64_t v10_5644;
    uint64_t v10_5e60;
    uint64_t v10_5f80;
    uint64_t v10_6170;
    uint64_t v10_6de0;
    uint64_t v10_6f60;
    uint64_t v10_72bc;
    uint64_t v10_7a24;
    uint64_t v10_820c;
    uint64_t v10_8290;
    uint64_t v10_97d4;
    uint64_t v10_9a14;
    uint64_t v10_9a44;
    uint64_t v10_9ddc;
    uint64_t v10_a690;
    uint64_t v10_b398;
    uint64_t v10_b48c;
    uint64_t v10_b878;
    uint64_t v10_b9bc;
    uint64_t v10_be4c;
    uint64_t v10_bf68;
    uint64_t v10_c0bc;
    uint64_t v10_c188;
    uint64_t v10_c1c0;
    uint64_t v10_c220;
    uint64_t v10_c278;
    uint64_t v10_c5c0;
    uint64_t v10_cb28;
    uint64_t v10_d70c;
    uint64_t v10_fae0;
    uint64_t v11_1bac;
    uint64_t v11_3e34;
    uint64_t v11_3ea4;
    uint64_t v11_4c6c;
    uint64_t v11_4c78;
    uint64_t v11_6e9c;
    uint64_t v11_6f44;
    uint64_t v11_7f44;
    uint64_t v11_7f9c;
    uint64_t v11_7fbc;
    uint64_t v11_84e4;
    uint64_t v11_8870;
    uint64_t v11_8bac;
    uint64_t v11_98dc;
    uint64_t v11_9ecc;
    uint64_t v11_a594;
    uint64_t v11_a5b4;
    uint64_t v11_ad64;
    uint64_t v11_ad74;
    uint64_t v11_b480;
    uint64_t v11_b55c;
    uint64_t v11_b9c;
    uint64_t v11_c09c;
    uint64_t v11_c5bc;
    uint64_t v11_c774;
    uint64_t v11_c7c4;
    uint64_t v11_d710;
    uint64_t v11_d71c;
    uint64_t v11_f9dc;
    uint64_t v11_fa30;
    uint64_t v12_19b4;
    uint64_t v12_27a0;
    uint64_t v12_2d18;
    uint64_t v12_3ac4;
    uint64_t v12_3b10;
    uint64_t v12_4ad4;
    uint64_t v12_7fb0;
    uint64_t v12_886c;
    uint64_t v12_b38c;
    uint64_t v12_b54c;
    uint64_t v12_b5d0;
    uint64_t v12_c71c;
    uint64_t v12_da40;
    uint64_t v13_2c88;
    uint64_t v13_4178;
    uint64_t v13_a988;
    uint64_t v13_ad68;
    uint64_t v13_b550;
    uint64_t v13_b558;
    uint64_t v13_b598;
    uint64_t v13_c088;
    uint64_t v14_15b4;
    uint64_t v14_16a4;
    uint64_t v14_2828;
    uint64_t v14_28c8;
    uint64_t v14_3628;
    uint64_t v14_3818;
    uint64_t v14_420c;
    uint64_t v14_4214;
    uint64_t v14_4454;
    uint64_t v14_4618;
    uint64_t v14_49b4;
    uint64_t v14_4a2c;
    uint64_t v14_4d04;
    uint64_t v14_4d0c;
    uint64_t v14_4d2c;
    uint64_t v14_5c6c;
    uint64_t v14_5c80;
    uint64_t v14_766c;
    uint64_t v14_7708;
    uint64_t v14_7d0c;
    uint64_t v14_7db8;
    uint64_t v14_8560;
    uint64_t v14_8a1c;
    uint64_t v14_9930;
    uint64_t v14_af10;
    uint64_t v14_ba14;
    uint64_t v14_ba30;
    uint64_t v14_c08c;
    uint64_t v14_c950;
    uint64_t v14_caac;
    uint64_t v14_cb94;
    uint64_t v14_d988;
    uint64_t v15_1834;
    uint64_t v15_1844;
    uint64_t v15_2a84;
    uint64_t v15_3694;
    uint64_t v15_3c08;
    uint64_t v15_3c18;
    uint64_t v15_3d40;
    uint64_t v15_4030;
    uint64_t v15_5c74;
    uint64_t v15_6c2c;
    uint64_t v15_6fc4;
    uint64_t v15_6fe4;
    uint64_t v15_758c;
    uint64_t v15_7a94;
    uint64_t v15_7c6c;
    uint64_t v15_7dcc;
    uint64_t v15_8c78;
    uint64_t v15_b32c;
    uint64_t v15_ba10;
    uint64_t v15_bb78;
    uint64_t v15_e918;
    uint64_t v15_edc4;
    uint64_t v16_809c;
    uint64_t v16_9300;
    uint64_t v16_9b14;
    uint64_t v21_1934;
    uint64_t v21_2b94;
    uint64_t v21_b21c;
    uint64_t v21_c6b0;
    uint64_t v21_efdc;
    uint64_t v22_36d0;
    uint64_t v22_4e6c;
    uint64_t v22_7800;
    uint64_t v24_bb58;
    uint64_t v3_bbdc;
    uint64_t v8_1058;
    uint64_t v8_10ac;
    uint64_t v8_11fc;
    uint64_t v8_18b4;
    uint64_t v8_1a44;
    uint64_t v8_1a58;
    uint64_t v8_1acc;
    uint64_t v8_1ee4;
    uint64_t v8_1f54;
    uint64_t v8_1fd0;
    uint64_t v8_20e8;
    uint64_t v8_2144;
    uint64_t v8_21b0;
    uint64_t v8_22e4;
    uint64_t v8_230;
    uint64_t v8_2350;
    uint64_t v8_23ac;
    uint64_t v8_2aa0;
    uint64_t v8_2ac;
    uint64_t v8_2af8;
    uint64_t v8_2c14;
    uint64_t v8_2c8;
    uint64_t v8_2dec;
    uint64_t v8_2e18;
    uint64_t v8_2e54;
    uint64_t v8_2ed0;
    uint64_t v8_2f10;
    uint64_t v8_2fd0;
    uint64_t v8_311c;
    uint64_t v8_3178;
    uint64_t v8_31e0;
    uint64_t v8_322c;
    uint64_t v8_3268;
    uint64_t v8_330;
    uint64_t v8_33dc;
    uint64_t v8_3450;
    uint64_t v8_346c;
    uint64_t v8_3598;
    uint64_t v8_36bc;
    uint64_t v8_380;
    uint64_t v8_39f0;
    uint64_t v8_3da0;
    uint64_t v8_3da8;
    uint64_t v8_3f04;
    uint64_t v8_3f18;
    uint64_t v8_40a8;
    uint64_t v8_42a0;
    uint64_t v8_430c;
    uint64_t v8_4380;
    uint64_t v8_43c;
    uint64_t v8_463c;
    uint64_t v8_46e8;
    uint64_t v8_4704;
    uint64_t v8_476c;
    uint64_t v8_48a0;
    uint64_t v8_4c;
    uint64_t v8_4eb0;
    uint64_t v8_4f04;
    uint64_t v8_4f20;
    uint64_t v8_500c;
    uint64_t v8_5070;
    uint64_t v8_50b0;
    uint64_t v8_50dc;
    uint64_t v8_5150;
    uint64_t v8_51c8;
    uint64_t v8_5334;
    uint64_t v8_5388;
    uint64_t v8_5394;
    uint64_t v8_53dc;
    uint64_t v8_54a4;
    uint64_t v8_54b4;
    uint64_t v8_54b8;
    uint64_t v8_55ac;
    uint64_t v8_55d8;
    uint64_t v8_5648;
    uint64_t v8_5740;
    uint64_t v8_57bc;
    uint64_t v8_584;
    uint64_t v8_5850;
    uint64_t v8_5a70;
    uint64_t v8_5ac8;
    uint64_t v8_5c4;
    uint64_t v8_5cd0;
    uint64_t v8_5e0;
    uint64_t v8_5e6c;
    uint64_t v8_6104;
    uint64_t v8_618;
    uint64_t v8_624c;
    uint64_t v8_631c;
    uint64_t v8_6408;
    uint64_t v8_64e8;
    uint64_t v8_66bc;
    uint64_t v8_67e8;
    uint64_t v8_6878;
    uint64_t v8_6a70;
    uint64_t v8_7088;
    uint64_t v8_70e0;
    uint64_t v8_70f4;
    uint64_t v8_711c;
    uint64_t v8_71c8;
    uint64_t v8_7438;
    uint64_t v8_778c;
    uint64_t v8_77cc;
    uint64_t v8_780c;
    uint64_t v8_7988;
    uint64_t v8_7b2c;
    uint64_t v8_7b58;
    uint64_t v8_8194;
    uint64_t v8_86ac;
    uint64_t v8_8724;
    uint64_t v8_8828;
    uint64_t v8_894;
    uint64_t v8_8a90;
    uint64_t v8_9040;
    uint64_t v8_91a8;
    uint64_t v8_920;
    uint64_t v8_9390;
    uint64_t v8_9694;
    uint64_t v8_97e0;
    uint64_t v8_9850;
    uint64_t v8_9d88;
    uint64_t v8_9f3c;
    uint64_t v8_9f4;
    uint64_t v8_a1e4;
    uint64_t v8_a83c;
    uint64_t v8_a8bc;
    uint64_t v8_aa50;
    uint64_t v8_aae8;
    uint64_t v8_ac50;
    uint64_t v8_acdc;
    uint64_t v8_af50;
    uint64_t v8_b130;
    uint64_t v8_b648;
    uint64_t v8_b8d8;
    uint64_t v8_bab0;
    uint64_t v8_bad0;
    uint64_t v8_baf0;
    uint64_t v8_bbb0;
    uint64_t v8_bc00;
    uint64_t v8_bdc4;
    uint64_t v8_bdd8;
    uint64_t v8_bf7c;
    uint64_t v8_bfb4;
    uint64_t v8_c034;
    uint64_t v8_c0c;
    uint64_t v8_c0fc;
    uint64_t v8_c110;
    uint64_t v8_c138;
    uint64_t v8_c1b4;
    uint64_t v8_c330;
    uint64_t v8_c3c8;
    uint64_t v8_c488;
    uint64_t v8_c4f8;
    uint64_t v8_c528;
    uint64_t v8_c55c;
    uint64_t v8_c5fc;
    uint64_t v8_c630;
    uint64_t v8_cbfc;
    uint64_t v8_cc54;
    uint64_t v8_cfd0;
    uint64_t v8_d028;
    uint64_t v8_d08;
    uint64_t v8_d088;
    uint64_t v8_d108;
    uint64_t v8_d18;
    uint64_t v8_d2b0;
    uint64_t v8_d314;
    uint64_t v8_d380;
    uint64_t v8_d404;
    uint64_t v8_d440;
    uint64_t v8_d508;
    uint64_t v8_d5d4;
    uint64_t v8_d638;
    uint64_t v8_dac;
    uint64_t v8_dad8;
    uint64_t v8_dd0c;
    uint64_t v8_dd1c;
    uint64_t v8_de0c;
    uint64_t v8_df4;
    uint64_t v8_df98;
    uint64_t v8_e030;
    uint64_t v8_e160;
    uint64_t v8_e20;
    uint64_t v8_e244;
    uint64_t v8_e298;
    uint64_t v8_e3a8;
    uint64_t v8_e3fc;
    uint64_t v8_e450;
    uint64_t v8_e4c8;
    uint64_t v8_e64c;
    uint64_t v8_e678;
    uint64_t v8_e6e8;
    uint64_t v8_e74;
    uint64_t v8_e97c;
    uint64_t v8_ea3c;
    uint64_t v8_ea4;
    uint64_t v8_ee68;
    uint64_t v8_eed0;
    uint64_t v8_f20c;
    uint64_t v8_f378;
    uint64_t v8_f3c0;
    uint64_t v8_f444;
    uint64_t v8_f570;
    uint64_t v8_f5c;
    uint64_t v8_f640;
    uint64_t v8_f67c;
    uint64_t v8_f70c;
    uint64_t v8_f774;
    uint64_t v8_f808;
    uint64_t v8_f8c0;
    uint64_t v8_f944;
    uint64_t v8_f954;
    uint64_t v8_fc64;
    uint64_t v8_fcc;
    uint64_t v8_fd24;
    uint64_t v8_fd6c;
    uint64_t v8_fdd8;
    uint64_t v8_fe74;
    uint64_t v8_ffe0;
    uint64_t v9_104c;
    uint64_t v9_129c;
    uint64_t v9_1320;
    uint64_t v9_138c;
    uint64_t v9_1544;
    uint64_t v9_172c;
    uint64_t v9_1790;
    uint64_t v9_1b48;
    uint64_t v9_1bc0;
    uint64_t v9_2490;
    uint64_t v9_24f4;
    uint64_t v9_2590;
    uint64_t v9_336c;
    uint64_t v9_3724;
    uint64_t v9_3750;
    uint64_t v9_37c0;
    uint64_t v9_3944;
    uint64_t v9_3974;
    uint64_t v9_3988;
    uint64_t v9_4118;
    uint64_t v9_4b54;
    uint64_t v9_4b94;
    uint64_t v9_4c00;
    uint64_t v9_4cac;
    uint64_t v9_4cbc;
    uint64_t v9_5118;
    uint64_t v9_5324;
    uint64_t v9_5538;
    uint64_t v9_5638;
    uint64_t v9_5834;
    uint64_t v9_58c4;
    uint64_t v9_59c0;
    uint64_t v9_60f8;
    uint64_t v9_617c;
    uint64_t v9_6310;
    uint64_t v9_63fc;
    uint64_t v9_686c;
    uint64_t v9_6904;
    uint64_t v9_6c4;
    uint64_t v9_6dec;
    uint64_t v9_70c;
    uint64_t v9_750;
    uint64_t v9_7540;
    uint64_t v9_7688;
    uint64_t v9_7788;
    uint64_t v9_7868;
    uint64_t v9_78b8;
    uint64_t v9_7924;
    uint64_t v9_79a4;
    uint64_t v9_7ae8;
    uint64_t v9_7b84;
    uint64_t v9_7d24;
    uint64_t v9_80c;
    uint64_t v9_84c;
    uint64_t v9_8974;
    uint64_t v9_8998;
    uint64_t v9_90bc;
    uint64_t v9_959c;
    uint64_t v9_9b9c;
    uint64_t v9_9c00;
    uint64_t v9_a93c;
    uint64_t v9_aadc;
    uint64_t v9_abf0;
    uint64_t v9_aea8;
    uint64_t v9_b05c;
    uint64_t v9_b0d0;
    uint64_t v9_bcfc;
    uint64_t v9_bdd4;
    uint64_t v9_c028;
    uint64_t v9_c10c;
    uint64_t v9_c184;
    uint64_t v9_c354;
    uint64_t v9_c3bc;
    uint64_t v9_c524;
    uint64_t v9_c6c4;
    uint64_t v9_cb8;
    uint64_t v9_d6b8;
    uint64_t v9_d720;
    uint64_t v9_d760;
    uint64_t v9_d894;
    uint64_t v9_da0;
    uint64_t v9_db9c;
    uint64_t v9_e1d0;
    uint64_t v9_e538;
    uint64_t v9_e598;
    uint64_t v9_eac8;
    uint64_t v9_efc8;
    uint64_t v9_f564;
    uint64_t v9_fa94;
    uint64_t v9_fb04;
    uint64_t v9_fdf0;
L_100838304:;
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xeb0) = 0x101c27188;  /* 0x100838340 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xeac) = ((0xb0dbf1f & ~ 0x9848ace0) << 0x1 - 0x934513ff * 0x910b5c90 == 0x55164c21 ? 1 : 0);  /* 0x100838380 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xea0) = 0x101c27198;  /* 0x100838390 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe8c) = 0x1e4ff;  /* 0x1008383a0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe7c) = 0x1e500;  /* 0x1008383a8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe70) = 0x101c271a8;  /* 0x1008383bc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe60) = 0x101c271b8;  /* 0x1008383c0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe50) = 0x101c271c8;  /* 0x1008383d4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe40) = 0x101c271d8;  /* 0x1008383d8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe30) = 0x101c271e8;  /* 0x1008383e4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe1c) = 0x1e506;  /* 0x1008383ec */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe0c) = 0x1e50b;  /* 0x1008383f4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xdfc) = 0x1e508;  /* 0x100838404 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xdf0) = 0x101c271f8;  /* 0x100838408 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xde0) = 0x101c27208;  /* 0x100838414 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xdcc) = 0x1e50b;  /* 0x100838418 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xdc0) = 0x101c27218;  /* 0x100838424 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xdb0) = 0x101c27228;  /* 0x100838430 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd9c) = 0x1e50e;  /* 0x100838438 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd90) = 0x101c27238;  /* 0x10083844c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd80) = 0x101c27248;  /* 0x100838450 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd6c) = 0x1e511;  /* 0x100838460 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd60) = 0x101c27258;  /* 0x10083846c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd50) = 0x101c27268;  /* 0x100838478 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd40) = 0x101c27278;  /* 0x100838484 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd30) = 0x101c27288;  /* 0x100838490 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd1c) = 0x1e517;  /* 0x100838498 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd0c) = 0x1e518;  /* 0x1008384a0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd00) = 0x101c27298;  /* 0x1008384ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcf0) = 0x101c272a8;  /* 0x1008384b8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xce0) = 0x101c272b8;  /* 0x1008384c4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcd0) = 0x101c272c8;  /* 0x1008384d0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcc0) = 0x101c272d8;  /* 0x1008384e4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcac) = 0x1e51e;  /* 0x1008384ec */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xca0) = 0x101c272e8;  /* 0x1008384fc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc90) = 0x101c272f8;  /* 0x100838508 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc7c) = 0x1e7ab;  /* 0x100838510 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc6c) = 0x1e522;  /* 0x100838518 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc60) = 0x101c27308;  /* 0x100838524 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc50) = 0x101c27318;  /* 0x100838530 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc40) = 0x101c27328;  /* 0x10083853c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc30) = 0x101c27338;  /* 0x100838548 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc1c) = 0x1e528;  /* 0x100838558 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc10) = 0x101c27348;  /* 0x10083855c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc00) = 0x101c27358;  /* 0x100838568 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbec) = 0x1e52b;  /* 0x100838570 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbe0) = 0x101c27368;  /* 0x10083857c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbd0) = 0x101c27378;  /* 0x100838588 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbc0) = 0x101c27388;  /* 0x100838594 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbb0) = 0x101c27398;  /* 0x1008385a0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xba0) = 0x101c273a8;  /* 0x1008385ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb8c) = 0x1e532;  /* 0x1008385b4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb80) = 0x101c273b8;  /* 0x1008385c0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb70) = 0x101c273c8;  /* 0x1008385cc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb5c) = 0x1e536;  /* 0x1008385d4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb50) = 0x101c273d8;  /* 0x1008385e8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb40) = 0x101c273e8;  /* 0x1008385ec */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb2c) = 0x1e539;  /* 0x1008385f4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb20) = 0x101c273f8;  /* 0x100838600 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb10) = 0x101c27408;  /* 0x10083860c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb00) = 0x101c27418;  /* 0x100838618 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xaec) = 0x1e53d;  /* 0x100838620 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xae0) = 0x101c27428;  /* 0x10083862c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xad0) = 0x101c27438;  /* 0x100838638 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xabc) = 0x1e540;  /* 0x100838640 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xaac) = 0x1e541;  /* 0x100838648 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xaa0) = 0x101c27448;  /* 0x100838654 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa90) = 0x101c27458;  /* 0x100838660 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa7c) = 0x1e545;  /* 0x100838668 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa70) = 0x101c27468;  /* 0x100838674 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa60) = 0x101c27478;  /* 0x100838680 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa4c) = 0x1e548;  /* 0x100838690 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa40) = 0x101c27488;  /* 0x100838694 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa30) = 0x101c27498;  /* 0x1008386a8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa20) = 0x101c274a8;  /* 0x1008386ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa10) = 0x101c274b8;  /* 0x1008386b8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9fc) = 0x1e54e;  /* 0x1008386c0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9ec) = 0x1e54f;  /* 0x1008386c8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9e0) = 0x101c274c8;  /* 0x1008386d4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9d0) = 0x101c274d8;  /* 0x1008386e0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9c0) = 0x101c274e8;  /* 0x1008386ec */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9b0) = 0x101c274f8;  /* 0x1008386f8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9a0) = 0x101c27508;  /* 0x100838704 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x990) = 0x101c27518;  /* 0x100838710 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x980) = 0x101c27528;  /* 0x10083871c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x970) = 0x101a2a2e0;  /* 0x100838720 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x96c) = 0x1e559;  /* 0x100838728 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x960) = 0x101c27538;  /* 0x100838734 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x950) = 0x101c27548;  /* 0x100838740 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x93c) = 0x1e55c;  /* 0x100838750 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x930) = 0x101c27558;  /* 0x100838754 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x920) = 0x101c27568;  /* 0x100838768 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x910) = 0x101c27578;  /* 0x10083876c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x900) = 0x101c27588;  /* 0x100838780 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8f0) = 0x101c27598;  /* 0x100838784 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8dc) = 0x1e562;  /* 0x10083878c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8d0) = 0x101c275a8;  /* 0x100838798 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8c0) = 0x101c275b8;  /* 0x1008387a4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8ac) = 0x1e565;  /* 0x1008387ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8a0) = 0x101c275c8;  /* 0x1008387b8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x890) = 0x101c275d8;  /* 0x1008387c4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x880) = 0x101c275e8;  /* 0x1008387d0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x870) = 0x101c275f8;  /* 0x1008387dc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x85c) = 0x1e56b;  /* 0x1008387e4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x850) = 0x101c27608;  /* 0x1008387f8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x840) = 0x101c27618;  /* 0x1008387fc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x82c) = 0x1e56e;  /* 0x100838804 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x820) = 0x101c27628;  /* 0x100838810 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x810) = 0x101c27638;  /* 0x10083881c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x800) = 0x101c27648;  /* 0x100838828 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7f0) = 0x101c27658;  /* 0x100838834 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7dc) = 0x1e575;  /* 0x10083883c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7d0) = 0x101c27668;  /* 0x100838848 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7c0) = 0x101c27678;  /* 0x100838854 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7b0) = 0x101c27688;  /* 0x100838860 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7a0) = 0x101a2a2e0;  /* 0x100838864 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x79c) = 0x1e57a;  /* 0x10083886c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x78c) = 0x1e57b;  /* 0x100838874 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x780) = 0x101c27698;  /* 0x100838888 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x770) = 0x101c276a8;  /* 0x10083888c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x75c) = 0x1e57e;  /* 0x100838894 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x750) = 0x101c276b8;  /* 0x1008388a0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x740) = 0x101c276c8;  /* 0x1008388ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x72c) = 0x1e582;  /* 0x1008388b4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x720) = 0x101c276d8;  /* 0x1008388c0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x710) = 0x101c276e8;  /* 0x1008388cc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x700) = 0x101c276f8;  /* 0x1008388d8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6f0) = 0x101c27708;  /* 0x1008388e4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6e0) = 0x101c27718;  /* 0x1008388f0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6d0) = 0x101a2a2e0;  /* 0x1008388f4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6cc) = 0x1e589;  /* 0x1008388fc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6c0) = 0x101c27728;  /* 0x100838908 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6b0) = 0x101c27738;  /* 0x100838914 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6a0) = 0x101a2a2e0;  /* 0x100838918 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x69c) = 0x1e58c;  /* 0x100838920 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x690) = 0x101c27748;  /* 0x10083892c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x680) = 0x101c27758;  /* 0x100838938 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x670) = 0x101c27768;  /* 0x100838944 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x65c) = 0x1e590;  /* 0x10083894c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x64c) = 0x1e56b;  /* 0x100838950 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x640) = 0x101a2a2e0;  /* 0x100838954 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x63c) = 0x1e592;  /* 0x10083895c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x630) = 0x101c27778;  /* 0x100838968 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x620) = 0x101c27788;  /* 0x100838974 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x610) = 0x101a2a2e0;  /* 0x100838978 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x60c) = 0x1e595;  /* 0x100838980 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5fc) = 0x1e568;  /* 0x100838988 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5f0) = 0x101a2a2e0;  /* 0x10083898c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5ec) = 0x1e597;  /* 0x100838994 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5e0) = 0x101c27798;  /* 0x1008389a8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5d0) = 0x101c277a8;  /* 0x1008389ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5c0) = 0x101a2a2e0;  /* 0x1008389b0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5bc) = 0x1e59e;  /* 0x1008389b8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5b0) = 0x101a2a2e0;  /* 0x1008389bc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5ac) = 0x1e59b;  /* 0x1008389c4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5a0) = 0x101c277b8;  /* 0x1008389d8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x590) = 0x101c277c8;  /* 0x1008389dc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x580) = 0x101a2a2e0;  /* 0x1008389e0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x57c) = 0x1e59e;  /* 0x1008389e4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x570) = 0x101c277d8;  /* 0x1008389f0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x560) = 0x101c277e8;  /* 0x1008389fc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x550) = 0x101c277f8;  /* 0x100838a08 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x540) = 0x101c27808;  /* 0x100838a14 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x530) = 0x101c27818;  /* 0x100838a20 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x520) = 0x101c27828;  /* 0x100838a2c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x510) = 0x101c27838;  /* 0x100838a38 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x500) = 0x101a2a2e0;  /* 0x100838a3c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4fc) = 0x1e5a7;  /* 0x100838a44 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4f0) = 0x101c27848;  /* 0x100838a50 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4e0) = 0x101c27858;  /* 0x100838a5c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4cc) = 0x1e5aa;  /* 0x100838a64 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4c0) = 0x101c27868;  /* 0x100838a70 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4b0) = 0x101c27878;  /* 0x100838a7c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x49c) = 0x1e5ad;  /* 0x100838a84 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x490) = 0x101c27888;  /* 0x100838a98 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x480) = 0x101c27898;  /* 0x100838a9c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x46c) = 0x1e5b0;  /* 0x100838aa4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x460) = 0x101c278a8;  /* 0x100838ab0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x450) = 0x101c278b8;  /* 0x100838abc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x43c) = 0x1e5b5;  /* 0x100838ac4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x430) = 0x101c278c8;  /* 0x100838ad0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x420) = 0x101c278d8;  /* 0x100838adc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x410) = 0x101c278e8;  /* 0x100838ae8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x400) = 0x101c278f8;  /* 0x100838af4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3f0) = 0x101c27908;  /* 0x100838b00 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3dc) = 0x1e5bc;  /* 0x100838b10 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3d0) = 0x101c27918;  /* 0x100838b14 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3c0) = 0x101c27928;  /* 0x100838b20 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3b0) = 0x101a2a2e0;  /* 0x100838b24 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3ac) = 0x1e5bf;  /* 0x100838b2c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3a0) = 0x101a2a2e0;  /* 0x100838b30 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x39c) = 0x1e5c0;  /* 0x100838b38 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x38c) = 0x1e5c2;  /* 0x100838b40 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x380) = 0x101c27938;  /* 0x100838b4c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x370) = 0x101c27948;  /* 0x100838b58 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x360) = 0x101c27958;  /* 0x100838b64 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x34c) = 0x1e5c7;  /* 0x100838b6c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x33c) = 0x1e5c8;  /* 0x100838b74 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x330) = 0x101c27968;  /* 0x100838b88 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x320) = 0x101c27978;  /* 0x100838b8c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x310) = 0x101c27988;  /* 0x100838b98 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x300) = 0x101a2a2e0;  /* 0x100838b9c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2fc) = 0x1e5cc;  /* 0x100838ba4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2ec) = 0x1e5ad;  /* 0x100838ba8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2e0) = 0x101a2a2e0;  /* 0x100838bac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2dc) = 0x1e5ce;  /* 0x100838bb4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2d0) = 0x101a2a2e0;  /* 0x100838bb8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2cc) = 0x1e5cf;  /* 0x100838bc0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2c0) = 0x101c27998;  /* 0x100838bcc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2b0) = 0x101c279a8;  /* 0x100838bd8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2a0) = 0x101a2a2e0;  /* 0x100838bdc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x29c) = 0x1e5d3;  /* 0x100838be4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x290) = 0x101c279b8;  /* 0x100838bf0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x280) = 0x101c279c8;  /* 0x100838bfc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x270) = 0x101a2a2e0;  /* 0x100838c00 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x24c) = 0x1e5d8;  /* 0x100838c08 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x240) = 0x101c279d8;  /* 0x100838c14 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x230) = 0x101c279e8;  /* 0x100838c20 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x220) = 0x101a2a2e0;  /* 0x100838c24 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x20c) = 0x1e5dc;  /* 0x100838c2c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x200) = 0x101c279f8;  /* 0x100838c38 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1f0) = 0x101c27a08;  /* 0x100838c44 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1cc) = 0x1e5e0;  /* 0x100838c4c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1c0) = 0x101c27a18;  /* 0x100838c60 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1b0) = 0x101c27a28;  /* 0x100838c64 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x18c) = 0x1e5e4;  /* 0x100838c6c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x180) = 0x101c27a38;  /* 0x100838c78 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x170) = 0x101c27a48;  /* 0x100838c84 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x150) = 0x101c27a58;  /* 0x100838c90 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x140) = 0x101c27a68;  /* 0x100838c9c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x130) = 0x101c27a78;  /* 0x100838ca8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x120) = 0x101c27a88;  /* 0x100838cb4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x110) = 0x101c27a98;  /* 0x100838cc0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x100) = 0x101c27aa8;  /* 0x100838ccc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xec) = 0x1e5f0;  /* 0x100838cd4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe0) = 0x101c27ab8;  /* 0x100838ce0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd0) = 0x101c27ac8;  /* 0x100838cec */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbc) = 0x1e5f3;  /* 0x100838cf4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb0) = 0x101c27ad8;  /* 0x100838d08 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa0) = 0x101c27ae8;  /* 0x100838d0c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8c) = 0x1e5f7;  /* 0x100838d14 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x80) = 0x101c27af8;  /* 0x100838d20 */
    *(uint64_t *)(frame + 0x40f0) = 0x101c27c38;  /* 0x100838d2c */
    *(uint64_t *)(frame + 0x3ffc) = 0x1e62a;  /* 0x100838d34 */
    *(uint64_t *)(frame + 0x2ef0) = 0x101c28888;  /* 0x100838d40 */
    *(uint64_t *)(frame + 0x2dfc) = 0x1e76a;  /* 0x100838d50 */
    *(uint64_t *)(frame + 0x2ce0) = 0x101c28a28;  /* 0x100838d54 */
    *(uint64_t *)(frame + 0x2730) = 0x101c28de8;  /* 0x100838d70 */
    *(uint64_t *)(frame + 0x26fc) = 0x1e7e6;  /* 0x100838d80 */
    *(uint64_t *)(frame + 0x26a0) = 0x101c28e48;  /* 0x100838d84 */
    *(uint64_t *)(frame + 0x2690) = 0x101c28e58;  /* 0x100838da0 */
    *(uint64_t *)(frame + 0x2680) = 0x101c28e68;  /* 0x100838dac */
    *(uint64_t *)(frame + 0x26c0) = 0x101a2a2e0;  /* 0x100838db0 */
    *(uint64_t *)(frame + 0x26bc) = 0x1e7ea;  /* 0x100838db8 */
    *(uint64_t *)(frame + 0x26b0) = 0x101c28e38;  /* 0x100838dc4 */
    *(uint64_t *)(frame + 0x26e0) = 0x101c28e28;  /* 0x100838dd0 */
    *(uint64_t *)(frame + 0x26d0) = 0x101a2a2e0;  /* 0x100838dd4 */
    *(uint64_t *)(frame + 0x26cc) = 0x1e7e9;  /* 0x100838ddc */
    *(uint64_t *)(frame + 0x26f0) = 0x101c28e18;  /* 0x100838de8 */
    *(uint64_t *)(frame + 0x2700) = 0x101a2a2e0;  /* 0x100838df4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x21c) = 0x1e933;  /* 0x100838df8 */
    *(uint64_t *)(frame + 0x2720) = 0x101c28df8;  /* 0x100838dfc */
    *(uint64_t *)(frame + 0x2710) = 0x101c28e08;  /* 0x100838e08 */
    *(uint64_t *)(frame + 0x276c) = 0x1e7dc;  /* 0x100838e10 */
    *(uint64_t *)(frame + 0x273c) = 0x1e7e1;  /* 0x100838e18 */
    *(uint64_t *)(frame + 0x2740) = 0x101a2a2e0;  /* 0x100838e24 */
    *(uint64_t *)(frame + 0x2760) = 0x101c28dc8;  /* 0x100838e28 */
    *(uint64_t *)(frame + 0x2750) = 0x101c28dd8;  /* 0x100838e34 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x210) = 0x101a2a2e0;  /* 0x100838e40 */
    *(uint64_t *)(frame + 0x2790) = 0x101c28da8;  /* 0x100838e44 */
    *(uint64_t *)(frame + 0x2780) = 0x101c28db8;  /* 0x100838e50 */
    *(uint64_t *)(frame + 0x2770) = 0x101a2a2e0;  /* 0x100838e54 */
    *(uint64_t *)(frame + 0x27f0) = 0x101c28d68;  /* 0x100838e58 */
    *(uint64_t *)(frame + 0x27cc) = 0x1e7d5;  /* 0x100838e60 */
    *(uint64_t *)(frame + 0x27a0) = 0x101a2a2e0;  /* 0x100838e64 */
    *(uint64_t *)(frame + 0x279c) = 0x1e7d9;  /* 0x100838e6c */
    *(uint64_t *)(frame + 0x27c0) = 0x101c28d88;  /* 0x100838e78 */
    *(uint64_t *)(frame + 0x27b0) = 0x101c28d98;  /* 0x100838e84 */
    *(uint64_t *)(frame + 0x27e0) = 0x101c28d78;  /* 0x100838e90 */
    *(uint64_t *)(frame + 0x27d0) = 0x101a2a2e0;  /* 0x100838e9c */
    *(uint64_t *)(frame + 0x2810) = 0x101c28d58;  /* 0x100838ea0 */
    *(uint64_t *)(frame + 0x27fc) = 0x1e7d2;  /* 0x100838ea8 */
    *(uint64_t *)(frame + 0x2800) = 0x101a2a2e0;  /* 0x100838eb4 */
    *(uint64_t *)(frame + 0x28d0) = 0x101c28cc8;  /* 0x100838eb8 */
    *(uint64_t *)(frame + 0x282c) = 0x1e7cf;  /* 0x100838ec0 */
    *(uint64_t *)(frame + 0x2820) = 0x101a2a2e0;  /* 0x100838ec4 */
    *(uint64_t *)(frame + 0x281c) = 0x1e7d0;  /* 0x100838ecc */
    *(uint64_t *)(frame + 0x28ac) = 0x1e7c5;  /* 0x100838ed4 */
    *(uint64_t *)(frame + 0x2840) = 0x101c28d48;  /* 0x100838ee0 */
    *(uint64_t *)(frame + 0x2830) = 0x101a2a2e0;  /* 0x100838ee4 */
    *(uint64_t *)(frame + 0x2860) = 0x101c28d28;  /* 0x100838ef0 */
    *(uint64_t *)(frame + 0x2850) = 0x101c28d38;  /* 0x100838efc */
    *(uint64_t *)(frame + 0x2880) = 0x101c28d08;  /* 0x100838f08 */
    *(uint64_t *)(frame + 0x2870) = 0x101c28d18;  /* 0x100838f14 */
    *(uint64_t *)(frame + 0x28a0) = 0x101c28ce8;  /* 0x100838f20 */
    *(uint64_t *)(frame + 0x2890) = 0x101c28cf8;  /* 0x100838f2c */
    *(uint64_t *)(frame + 0x28c0) = 0x101c28cd8;  /* 0x100838f38 */
    *(uint64_t *)(frame + 0x28b0) = 0x101a2a2e0;  /* 0x100838f44 */
    *(uint64_t *)(frame + 0x2930) = 0x101c28c88;  /* 0x100838f48 */
    *(uint64_t *)(frame + 0x290c) = 0x1e7be;  /* 0x100838f50 */
    *(uint64_t *)(frame + 0x28e0) = 0x101a2a2e0;  /* 0x100838f54 */
    *(uint64_t *)(frame + 0x28dc) = 0x1e7c2;  /* 0x100838f5c */
    *(uint64_t *)(frame + 0x2900) = 0x101c28ca8;  /* 0x100838f68 */
    *(uint64_t *)(frame + 0x28f0) = 0x101c28cb8;  /* 0x100838f74 */
    *(uint64_t *)(frame + 0x2920) = 0x101c28c98;  /* 0x100838f80 */
    *(uint64_t *)(frame + 0x2910) = 0x101a2a2e0;  /* 0x100838f8c */
    *(uint64_t *)(frame + 0x2a10) = 0x101c28bd8;  /* 0x100838f90 */
    *(uint64_t *)(frame + 0x298c) = 0x1e7b5;  /* 0x100838f98 */
    *(uint64_t *)(frame + 0x2940) = 0x101a2a2e0;  /* 0x100838f9c */
    *(uint64_t *)(frame + 0x293c) = 0x1e7bb;  /* 0x100838fa4 */
    *(uint64_t *)(frame + 0x2960) = 0x101c28c68;  /* 0x100838fb0 */
    *(uint64_t *)(frame + 0x2950) = 0x101c28c78;  /* 0x100838fbc */
    *(uint64_t *)(frame + 0x2980) = 0x101c28c48;  /* 0x100838fc8 */
    *(uint64_t *)(frame + 0x2970) = 0x101c28c58;  /* 0x100838fd4 */
    *(uint64_t *)(frame + 0x29cc) = 0x1e7b1;  /* 0x100838fdc */
    *(uint64_t *)(frame + 0x29a0) = 0x101c28c38;  /* 0x100838fe8 */
    *(uint64_t *)(frame + 0x2990) = 0x101a2a2e0;  /* 0x100838fec */
    *(uint64_t *)(frame + 0x29c0) = 0x101c28c18;  /* 0x100838ff8 */
    *(uint64_t *)(frame + 0x29b0) = 0x101c28c28;  /* 0x100839004 */
    *(uint64_t *)(frame + 0x29e0) = 0x101c28c08;  /* 0x100839010 */
    *(uint64_t *)(frame + 0x29d0) = 0x101a2a2e0;  /* 0x10083901c */
    *(uint64_t *)(frame + 0x2a00) = 0x101c28be8;  /* 0x100839020 */
    *(uint64_t *)(frame + 0x29f0) = 0x101c28bf8;  /* 0x10083902c */
    *(uint64_t *)(frame + 0x2a40) = 0x101c28bb8;  /* 0x100839038 */
    *(uint64_t *)(frame + 0x2a30) = 0x101c28bc8;  /* 0x100839044 */
    *(uint64_t *)(frame + 0x2a20) = 0x101a2a2e0;  /* 0x100839048 */
    *(uint64_t *)(frame + 0x2a1c) = 0x1e933;  /* 0x10083904c */
    *(uint64_t *)(frame + 0x2a60) = 0x101c28ba8;  /* 0x100839054 */
    *(uint64_t *)(frame + 0x2a50) = 0x101a2a2e0;  /* 0x100839060 */
    *(uint64_t *)(frame + 0x2a4c) = 0x1e7ab;  /* 0x100839064 */
    *(uint64_t *)(frame + 0x2a80) = 0x101a2a2e0;  /* 0x100839068 */
    *(uint64_t *)(frame + 0x2a7c) = 0x1e7a5;  /* 0x100839070 */
    *(uint64_t *)(frame + 0x2a70) = 0x101c28b98;  /* 0x10083907c */
    *(uint64_t *)(frame + 0x2aa0) = 0x101c28b78;  /* 0x100839084 */
    *(uint64_t *)(frame + 0x2a90) = 0x101c28b88;  /* 0x100839090 */
    *(uint64_t *)(frame + 0x2b0c) = 0x1e79c;  /* 0x100839098 */
    *(uint64_t *)(frame + 0x2ad0) = 0x101c28b58;  /* 0x1008390a4 */
    *(uint64_t *)(frame + 0x2ab0) = 0x101a2a2e0;  /* 0x1008390a8 */
    *(uint64_t *)(frame + 0x2aac) = 0x1e7a8;  /* 0x1008390ac */
    *(uint64_t *)(frame + 0x2ac0) = 0x101c28b68;  /* 0x1008390b8 */
    *(uint64_t *)(frame + 0x2adc) = 0x1e79f;  /* 0x1008390c4 */
    *(uint64_t *)(frame + 0x2b00) = 0x101c28b38;  /* 0x1008390c8 */
    *(uint64_t *)(frame + 0x2af0) = 0x101c28b48;  /* 0x1008390d4 */
    *(uint64_t *)(frame + 0x2ae0) = 0x101a2a2e0;  /* 0x1008390dc */
    *(uint64_t *)(frame + 0x2b4c) = 0x1e798;  /* 0x1008390e0 */
    *(uint64_t *)(frame + 0x2b20) = 0x101a2a2e0;  /* 0x1008390ec */
    *(uint64_t *)(frame + 0x2b1c) = 0x1e79f;  /* 0x1008390f0 */
    *(uint64_t *)(frame + 0x2b10) = 0x101a2a2e0;  /* 0x1008390f4 */
    *(uint64_t *)(frame + 0x2b40) = 0x101c28b18;  /* 0x1008390f8 */
    *(uint64_t *)(frame + 0x2b30) = 0x101c28b28;  /* 0x100839104 */
    *(uint64_t *)(frame + 0x2b50) = 0x101a2a2e0;  /* 0x10083910c */
    *(uint64_t *)(frame + 0x2b8c) = 0x1e794;  /* 0x100839110 */
    *(uint64_t *)(frame + 0x2b90) = 0x101a2a2e0;  /* 0x10083911c */
    *(uint64_t *)(frame + 0x2b60) = 0x101a2a2e0;  /* 0x100839120 */
    *(uint64_t *)(frame + 0x2b5c) = 0x1e79f;  /* 0x100839124 */
    *(uint64_t *)(frame + 0x2b80) = 0x101c28af8;  /* 0x100839130 */
    *(uint64_t *)(frame + 0x2b70) = 0x101c28b08;  /* 0x10083913c */
    *(uint64_t *)(frame + 0x2bdc) = 0x1e933;  /* 0x100839140 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101c28ae8;  /* 0x10083914c */
    *(uint64_t *)(frame + 0x2ba0) = 0x101a2a2e0;  /* 0x100839150 */
    *(uint64_t *)(frame + 0x2b9c) = 0x1e7a8;  /* 0x100839154 */
    *(uint64_t *)(frame + 0x2bd0) = 0x101a2a2e0;  /* 0x100839158 */
    *(uint64_t *)(frame + 0x2bcc) = 0x1e790;  /* 0x100839160 */
    *(uint64_t *)(frame + 0x2bc0) = 0x101c28ad8;  /* 0x10083916c */
    *(uint64_t *)(frame + 0x2bf0) = 0x101c28ac8;  /* 0x10083917c */
    *(uint64_t *)(frame + 0x2be0) = 0x101a2a2e0;  /* 0x100839184 */
    *(uint64_t *)(frame + 0x2c0c) = 0x1e78c;  /* 0x100839188 */
    *(uint64_t *)(frame + 0x2c00) = 0x101c28ab8;  /* 0x100839194 */
    *(uint64_t *)(frame + 0x2c3c) = 0x1e788;  /* 0x1008391a0 */
    *(uint64_t *)(frame + 0x2c30) = 0x101c28a98;  /* 0x1008391a4 */
    *(uint64_t *)(frame + 0x2c20) = 0x101c28aa8;  /* 0x1008391b0 */
    *(uint64_t *)(frame + 0x2c10) = 0x101a2a2e0;  /* 0x1008391b4 */
    *(uint64_t *)(frame + 0x2c50) = 0x101a2a2e0;  /* 0x1008391c0 */
    *(uint64_t *)(frame + 0x2c4c) = 0x1e787;  /* 0x1008391c8 */
    *(uint64_t *)(frame + 0x2c40) = 0x101a2a2e0;  /* 0x1008391cc */
    *(uint64_t *)(frame + 0x2cb0) = 0x101c28a58;  /* 0x1008391d4 */
    *(uint64_t *)(frame + 0x2c8c) = 0x1e783;  /* 0x1008391dc */
    *(uint64_t *)(frame + 0x2c60) = 0x101a2a2e0;  /* 0x1008391e0 */
    *(uint64_t *)(frame + 0x2c5c) = 0x1e754;  /* 0x1008391e4 */
    *(uint64_t *)(frame + 0x2c80) = 0x101c28a78;  /* 0x1008391f0 */
    *(uint64_t *)(frame + 0x2c70) = 0x101c28a88;  /* 0x1008391fc */
    *(uint64_t *)(frame + 0x2ca0) = 0x101c28a68;  /* 0x100839208 */
    *(uint64_t *)(frame + 0x2c90) = 0x101a2a2e0;  /* 0x100839214 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1e0) = 0x101a2a2e0;  /* 0x100839218 */
    *(uint64_t *)(frame + 0x2cd0) = 0x101c28a38;  /* 0x10083921c */
    *(uint64_t *)(frame + 0x2cc0) = 0x101c28a48;  /* 0x100839228 */
    *(uint64_t *)(frame + 0x2d7c) = 0x1e773;  /* 0x100839230 */
    *(uint64_t *)(frame + 0x2d1c) = 0x1e77a;  /* 0x100839238 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101a2a2e0;  /* 0x10083923c */
    *(uint64_t *)(frame + 0x2cec) = 0x1e77d;  /* 0x100839244 */
    *(uint64_t *)(frame + 0x2d10) = 0x101c28a08;  /* 0x100839250 */
    *(uint64_t *)(frame + 0x2d00) = 0x101c28a18;  /* 0x10083925c */
    *(uint64_t *)(frame + 0x2d30) = 0x101c289f8;  /* 0x100839268 */
    *(uint64_t *)(frame + 0x2d20) = 0x101a2a2e0;  /* 0x100839274 */
    *(uint64_t *)(frame + 0x2d50) = 0x101c289d8;  /* 0x100839278 */
    *(uint64_t *)(frame + 0x2d40) = 0x101c289e8;  /* 0x100839284 */
    *(uint64_t *)(frame + 0x2d70) = 0x101c289b8;  /* 0x100839290 */
    *(uint64_t *)(frame + 0x2d60) = 0x101c289c8;  /* 0x10083929c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1a0) = 0x101a2a2e0;  /* 0x1008392a8 */
    *(uint64_t *)(frame + 0x2dc0) = 0x101c28978;  /* 0x1008392ac */
    *(uint64_t *)(frame + 0x2d90) = 0x101c289a8;  /* 0x1008392b8 */
    *(uint64_t *)(frame + 0x2d80) = 0x101a2a2e0;  /* 0x1008392bc */
    *(uint64_t *)(frame + 0x2db0) = 0x101c28988;  /* 0x1008392c8 */
    *(uint64_t *)(frame + 0x2da0) = 0x101c28998;  /* 0x1008392d4 */
    *(uint64_t *)(frame + 0x2de0) = 0x101c28968;  /* 0x1008392e0 */
    *(uint64_t *)(frame + 0x2dd0) = 0x101a2a2e0;  /* 0x1008392e4 */
    *(uint64_t *)(frame + 0x2dcc) = 0x1e76d;  /* 0x1008392ec */
    *(uint64_t *)(frame + 0x2df0) = 0x101c28958;  /* 0x1008392f8 */
    *(uint64_t *)(frame + 0x2e00) = 0x101a2a2e0;  /* 0x100839304 */
    *(uint64_t *)(frame + 0x2e80) = 0x101c288e8;  /* 0x100839308 */
    *(uint64_t *)(frame + 0x2e0c) = 0x1e769;  /* 0x100839310 */
    *(uint64_t *)(frame + 0x2e10) = 0x101a2a2e0;  /* 0x10083931c */
    *(uint64_t *)(frame + 0x2e30) = 0x101c28938;  /* 0x100839320 */
    *(uint64_t *)(frame + 0x2e20) = 0x101c28948;  /* 0x10083932c */
    *(uint64_t *)(frame + 0x2e50) = 0x101c28918;  /* 0x100839338 */
    *(uint64_t *)(frame + 0x2e40) = 0x101c28928;  /* 0x100839344 */
    *(uint64_t *)(frame + 0x2e70) = 0x101c288f8;  /* 0x100839350 */
    *(uint64_t *)(frame + 0x2e60) = 0x101c28908;  /* 0x10083935c */
    *(uint64_t *)(frame + 0x2ee0) = 0x101c28898;  /* 0x100839368 */
    *(uint64_t *)(frame + 0x2e8c) = 0x1e760;  /* 0x100839370 */
    *(uint64_t *)(frame + 0x2e90) = 0x101a2a2e0;  /* 0x10083937c */
    *(uint64_t *)(frame + 0x2eb0) = 0x101c288c8;  /* 0x100839380 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101c288d8;  /* 0x10083938c */
    *(uint64_t *)(frame + 0x2ed0) = 0x101c288a8;  /* 0x100839398 */
    *(uint64_t *)(frame + 0x2ec0) = 0x101c288b8;  /* 0x1008393a4 */
    *(uint64_t *)(frame + 0x3010) = 0x101c287d8;  /* 0x1008393b0 */
    *(uint64_t *)(frame + 0x2f30) = 0x101a2a2e0;  /* 0x1008393b4 */
    *(uint64_t *)(frame + 0x2f2c) = 0x1e754;  /* 0x1008393b8 */
    *(uint64_t *)(frame + 0x2f00) = 0x101a2a2e0;  /* 0x1008393bc */
    *(uint64_t *)(frame + 0x2efc) = 0x1e757;  /* 0x1008393c4 */
    *(uint64_t *)(frame + 0x2f20) = 0x101c28868;  /* 0x1008393d0 */
    *(uint64_t *)(frame + 0x2f10) = 0x101c28878;  /* 0x1008393dc */
    *(uint64_t *)(frame + 0x2f4c) = 0x1e752;  /* 0x1008393e8 */
    *(uint64_t *)(frame + 0x2f40) = 0x101a2a2e0;  /* 0x1008393ec */
    *(uint64_t *)(frame + 0x2f3c) = 0x1e753;  /* 0x1008393f4 */
    *(uint64_t *)(frame + 0x2f60) = 0x101c28858;  /* 0x100839400 */
    *(uint64_t *)(frame + 0x2f50) = 0x101a2a2e0;  /* 0x10083940c */
    *(uint64_t *)(frame + 0x2f80) = 0x101c28838;  /* 0x100839410 */
    *(uint64_t *)(frame + 0x2f70) = 0x101c28848;  /* 0x10083941c */
    *(uint64_t *)(frame + 0x2fa0) = 0x101c28818;  /* 0x100839428 */
    *(uint64_t *)(frame + 0x2f90) = 0x101c28828;  /* 0x100839434 */
    *(uint64_t *)(frame + 0x2fd0) = 0x101c287f8;  /* 0x100839440 */
    *(uint64_t *)(frame + 0x2fc0) = 0x101c28808;  /* 0x10083944c */
    *(uint64_t *)(frame + 0x2fb0) = 0x101a2a2e0;  /* 0x100839450 */
    *(uint64_t *)(frame + 0x2fac) = 0x1e74b;  /* 0x100839454 */
    *(uint64_t *)(frame + 0x2fec) = 0x1e74b;  /* 0x100839460 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101a2a2e0;  /* 0x100839464 */
    *(uint64_t *)(frame + 0x2fdc) = 0x1e748;  /* 0x10083946c */
    *(uint64_t *)(frame + 0x3000) = 0x101c287e8;  /* 0x100839478 */
    *(uint64_t *)(frame + 0x2ff0) = 0x101a2a2e0;  /* 0x100839484 */
    *(uint64_t *)(frame + 0x3f20) = 0x101c27d78;  /* 0x100839488 */
    *(uint64_t *)(frame + 0x302c) = 0x1e70f;  /* 0x100839490 */
    *(uint64_t *)(frame + 0x3020) = 0x101a2a2e0;  /* 0x100839494 */
    *(uint64_t *)(frame + 0x301c) = 0x1e744;  /* 0x10083949c */
    *(uint64_t *)(frame + 0x3050) = 0x101c287b8;  /* 0x1008394a4 */
    *(uint64_t *)(frame + 0x3040) = 0x101c287c8;  /* 0x1008394b0 */
    *(uint64_t *)(frame + 0x3030) = 0x101a2a2e0;  /* 0x1008394b4 */
    *(uint64_t *)(frame + 0x3070) = 0x101c287a8;  /* 0x1008394c0 */
    *(uint64_t *)(frame + 0x3060) = 0x101a2a2e0;  /* 0x1008394c4 */
    *(uint64_t *)(frame + 0x305c) = 0x1e740;  /* 0x1008394cc */
    *(uint64_t *)(frame + 0x3090) = 0x101a2a2e0;  /* 0x1008394d0 */
    *(uint64_t *)(frame + 0x308c) = 0x1e73d;  /* 0x1008394d8 */
    *(uint64_t *)(frame + 0x3080) = 0x101c28798;  /* 0x1008394e4 */
    *(uint64_t *)(frame + 0x3130) = 0x101c28728;  /* 0x1008394ec */
    *(uint64_t *)(frame + 0x30cc) = 0x1e739;  /* 0x1008394f4 */
    *(uint64_t *)(frame + 0x30a0) = 0x101a2a2e0;  /* 0x1008394f8 */
    *(uint64_t *)(frame + 0x309c) = 0x1e712;  /* 0x1008394fc */
    *(uint64_t *)(frame + 0x30c0) = 0x101c28778;  /* 0x100839508 */
    *(uint64_t *)(frame + 0x30b0) = 0x101c28788;  /* 0x100839514 */
    *(uint64_t *)(frame + 0x310c) = 0x1e735;  /* 0x10083951c */
    *(uint64_t *)(frame + 0x30e0) = 0x101c28768;  /* 0x100839528 */
    *(uint64_t *)(frame + 0x30d0) = 0x101a2a2e0;  /* 0x10083952c */
    *(uint64_t *)(frame + 0x3100) = 0x101c28748;  /* 0x100839538 */
    *(uint64_t *)(frame + 0x30f0) = 0x101c28758;  /* 0x100839544 */
    *(uint64_t *)(frame + 0x3120) = 0x101c28738;  /* 0x100839550 */
    *(uint64_t *)(frame + 0x3110) = 0x101a2a2e0;  /* 0x10083955c */
    *(uint64_t *)(frame + 0x3170) = 0x101c286f8;  /* 0x100839560 */
    *(uint64_t *)(frame + 0x313c) = 0x1e732;  /* 0x100839568 */
    *(uint64_t *)(frame + 0x3140) = 0x101a2a2e0;  /* 0x100839574 */
    *(uint64_t *)(frame + 0x3160) = 0x101c28708;  /* 0x100839578 */
    *(uint64_t *)(frame + 0x3150) = 0x101c28718;  /* 0x100839584 */
    *(uint64_t *)(frame + 0x31d0) = 0x101c286b8;  /* 0x100839590 */
    *(uint64_t *)(frame + 0x31ac) = 0x1e729;  /* 0x100839598 */
    *(uint64_t *)(frame + 0x3180) = 0x101a2a2e0;  /* 0x10083959c */
    *(uint64_t *)(frame + 0x317c) = 0x1e72d;  /* 0x1008395a4 */
    *(uint64_t *)(frame + 0x31a0) = 0x101c286d8;  /* 0x1008395b0 */
    *(uint64_t *)(frame + 0x3190) = 0x101c286e8;  /* 0x1008395bc */
    *(uint64_t *)(frame + 0x31c0) = 0x101c286c8;  /* 0x1008395c8 */
    *(uint64_t *)(frame + 0x31b0) = 0x101a2a2e0;  /* 0x1008395d4 */
    *(uint64_t *)(frame + 0x3e50) = 0x101c27e08;  /* 0x1008395d8 */
    *(uint64_t *)(frame + 0x31ec) = 0x1e725;  /* 0x1008395e0 */
    *(uint64_t *)(frame + 0x31e0) = 0x101a2a2e0;  /* 0x1008395e4 */
    *(uint64_t *)(frame + 0x31dc) = 0x1e726;  /* 0x1008395ec */
    *(uint64_t *)(frame + 0x3e0c) = 0x1e64f;  /* 0x1008395f4 */
    *(uint64_t *)(frame + 0x3200) = 0x101c286a8;  /* 0x100839600 */
    *(uint64_t *)(frame + 0x31f0) = 0x101a2a2e0;  /* 0x100839604 */
    *(uint64_t *)(frame + 0x3e00) = 0x101c27e48;  /* 0x100839610 */
    *(uint64_t *)(frame + 0x3df0) = 0x101c27e58;  /* 0x10083961c */
    *(uint64_t *)(frame + 0x3e20) = 0x101c27e38;  /* 0x100839628 */
    *(uint64_t *)(frame + 0x3e10) = 0x101a2a2e0;  /* 0x100839634 */
    *(uint64_t *)(frame + 0x3e40) = 0x101c27e18;  /* 0x100839638 */
    *(uint64_t *)(frame + 0x3e30) = 0x101c27e28;  /* 0x100839644 */
    *(uint64_t *)(frame + 0x3eec) = 0x1e63e;  /* 0x100839650 */
    *(uint64_t *)(frame + 0x3e5c) = 0x1e648;  /* 0x100839658 */
    *(uint64_t *)(frame + 0x3e60) = 0x101a2a2e0;  /* 0x100839664 */
    *(uint64_t *)(frame + 0x3e80) = 0x101c27de8;  /* 0x100839668 */
    *(uint64_t *)(frame + 0x3e70) = 0x101c27df8;  /* 0x100839674 */
    *(uint64_t *)(frame + 0x3e8c) = 0x1e645;  /* 0x10083967c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x19c) = 0x1e933;  /* 0x100839680 */
    *(uint64_t *)(frame + 0x3eb0) = 0x101c27dc8;  /* 0x100839684 */
    *(uint64_t *)(frame + 0x3ea0) = 0x101c27dd8;  /* 0x100839690 */
    *(uint64_t *)(frame + 0x3e90) = 0x101a2a2e0;  /* 0x100839694 */
    *(uint64_t *)(frame + 0x3ed0) = 0x101c27db8;  /* 0x1008396a0 */
    *(uint64_t *)(frame + 0x3ec0) = 0x101a2a2e0;  /* 0x1008396a4 */
    *(uint64_t *)(frame + 0x3ebc) = 0x1e641;  /* 0x1008396ac */
    *(uint64_t *)(frame + 0x3ee0) = 0x101c27da8;  /* 0x1008396b8 */
    *(uint64_t *)(frame + 0x3ef0) = 0x101a2a2e0;  /* 0x1008396c4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x190) = 0x101a2a2e0;  /* 0x1008396c8 */
    *(uint64_t *)(frame + 0x3f10) = 0x101c27d88;  /* 0x1008396cc */
    *(uint64_t *)(frame + 0x3f00) = 0x101c27d98;  /* 0x1008396d8 */
    *(uint64_t *)(frame + 0x3f3c) = 0x1e639;  /* 0x1008396e0 */
    *(uint64_t *)(frame + 0x3f2c) = 0x1e63a;  /* 0x1008396e8 */
    *(uint64_t *)(frame + 0x3f30) = 0x101a2a2e0;  /* 0x1008396f4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x160) = 0x101a2a2e0;  /* 0x1008396f8 */
    *(uint64_t *)(frame + 0x3f80) = 0x101c27d38;  /* 0x1008396fc */
    *(uint64_t *)(frame + 0x3f50) = 0x101c27d68;  /* 0x100839708 */
    *(uint64_t *)(frame + 0x3f40) = 0x101a2a2e0;  /* 0x10083970c */
    *(uint64_t *)(frame + 0x3f70) = 0x101c27d48;  /* 0x100839718 */
    *(uint64_t *)(frame + 0x3f60) = 0x101c27d58;  /* 0x100839724 */
    *(uint64_t *)(frame + 0x3fa0) = 0x101a2a2e0;  /* 0x100839728 */
    *(uint64_t *)(frame + 0x3f9c) = 0x1e631;  /* 0x100839730 */
    *(uint64_t *)(frame + 0x3f90) = 0x101c27d28;  /* 0x10083973c */
    *(uint64_t *)(frame + 0x3fe0) = 0x101c27cf8;  /* 0x100839748 */
    *(uint64_t *)(frame + 0x3fb0) = 0x101a2a2e0;  /* 0x10083974c */
    *(uint64_t *)(frame + 0x3fac) = 0x1e630;  /* 0x100839754 */
    *(uint64_t *)(frame + 0x3fd0) = 0x101c27d08;  /* 0x100839760 */
    *(uint64_t *)(frame + 0x3fc0) = 0x101c27d18;  /* 0x10083976c */
    *(uint64_t *)(frame + 0x3ff0) = 0x101c27ce8;  /* 0x100839778 */
    *(uint64_t *)(frame + 0x4000) = 0x101a2a2e0;  /* 0x100839784 */
    *(uint64_t *)(frame + 0x40a0) = 0x101c27c78;  /* 0x100839788 */
    *(uint64_t *)(frame + 0x401c) = 0x1e627;  /* 0x100839794 */
    *(uint64_t *)(frame + 0x4010) = 0x101a2a2e0;  /* 0x100839798 */
    *(uint64_t *)(frame + 0x400c) = 0x1e629;  /* 0x1008397a4 */
    *(uint64_t *)(frame + 0x407c) = 0x1e621;  /* 0x1008397ac */
    *(uint64_t *)(frame + 0x4030) = 0x101c27cd8;  /* 0x1008397b8 */
    *(uint64_t *)(frame + 0x4020) = 0x101a2a2e0;  /* 0x1008397bc */
    *(uint64_t *)(frame + 0x4050) = 0x101c27cb8;  /* 0x1008397c8 */
    *(uint64_t *)(frame + 0x4040) = 0x101c27cc8;  /* 0x1008397d4 */
    *(uint64_t *)(frame + 0x4070) = 0x101c27c98;  /* 0x1008397e0 */
    *(uint64_t *)(frame + 0x4060) = 0x101c27ca8;  /* 0x1008397ec */
    *(uint64_t *)(frame + 0x4090) = 0x101c27c88;  /* 0x1008397f8 */
    *(uint64_t *)(frame + 0x4080) = 0x101a2a2e0;  /* 0x100839804 */
    *(uint64_t *)(frame + 0x40c0) = 0x101c27c68;  /* 0x100839808 */
    *(uint64_t *)(frame + 0x40ac) = 0x1e61e;  /* 0x100839810 */
    *(uint64_t *)(frame + 0x40b0) = 0x101a2a2e0;  /* 0x10083981c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x70) = 0x101a2a2e0;  /* 0x100839820 */
    *(uint64_t *)(frame + 0x40e0) = 0x101c27c48;  /* 0x100839824 */
    *(uint64_t *)(frame + 0x40d0) = 0x101c27c58;  /* 0x100839830 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6c) = 0x1e5f9;  /* 0x100839838 */
    *(uint64_t *)(frame + 0x40fc) = 0x1e618;  /* 0x100839840 */
    *(uint64_t *)(frame + 0x4100) = 0x101a2a2e0;  /* 0x10083984c */
    *(uint64_t *)((frame + 0x140) + 0x3fe0) = 0x101c27c18;  /* 0x100839850 */
    *(uint64_t *)(frame + 0x4110) = 0x101c27c28;  /* 0x10083985c */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x14) = 0x101c27bf8;  /* 0x100839868 */
    *(uint64_t *)((frame + 0x140) + 0x3ffc) = 0x1e614;  /* 0x100839870 */
    *(uint64_t *)((frame + 0x140) + 0x3ff0) = 0x101a2a2e0;  /* 0x100839874 */
    *(uint64_t *)((frame + 0x140) + 0x3fec) = 0x1e624;  /* 0x10083987c */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x4) = 0x101c27c08;  /* 0x100839888 */
    *(uint64_t *)((frame + 0x140) + 0x4000) = 0x101a2a2e0;  /* 0x100839894 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x74) = 0x101c27ba8;  /* 0x100839898 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x20) = 0x1e611;  /* 0x1008398a0 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x24) = 0x101a2a2e0;  /* 0x1008398ac */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x44) = 0x101c27bd8;  /* 0x1008398b0 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x34) = 0x101c27be8;  /* 0x1008398bc */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x64) = 0x101c27bb8;  /* 0x1008398c8 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x54) = 0x101c27bc8;  /* 0x1008398d4 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xd4) = 0x101c27b68;  /* 0x1008398e0 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x90) = 0x1e609;  /* 0x1008398e8 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x84) = 0x101a2a2e0;  /* 0x1008398ec */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x80) = 0x1e60a;  /* 0x1008398f4 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xa4) = 0x101c27b98;  /* 0x100839900 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0x94) = 0x101a2a2e0;  /* 0x10083990c */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xc4) = 0x101c27b78;  /* 0x100839910 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xb4) = 0x101c27b88;  /* 0x10083991c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x30) = 0x101c27b28;  /* 0x100839928 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc) = 0x1e600;  /* 0x100839930 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xe4) = 0x101a2a2e0;  /* 0x100839934 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xe0) = 0x1e603;  /* 0x10083993c */
    *(uint64_t *)((sp + 0x4) + 0x250) = 0x101c27b48;  /* 0x100839948 */
    *(uint64_t *)((sp + 0x4) + 0x14c + 0xf4) = 0x101c27b58;  /* 0x100839954 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x20) = 0x101c27b38;  /* 0x100839960 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x10) = 0x101a2a2e0;  /* 0x10083996c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x60) = 0x101c27b08;  /* 0x100839970 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3c) = 0x1e5fc;  /* 0x100839978 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x40) = 0x101a2a2e0;  /* 0x100839984 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x50) = 0x101c27b18;  /* 0x100839988 */
    *(uint64_t *)(frame + 0x3de0) = 0x101c27e68;  /* 0x100839994 */
    *(uint64_t *)(frame + 0x3dd0) = 0x101c27e78;  /* 0x1008399a0 */
    *(uint64_t *)(frame + 0x3dc0) = 0x101c27e88;  /* 0x1008399ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x90) = 0x101a2a2e0;  /* 0x1008399b8 */
    *(uint64_t *)(frame + 0x3db0) = 0x101c27e98;  /* 0x1008399bc */
    *(uint64_t *)(frame + 0x3da0) = 0x101c27ea8;  /* 0x1008399c8 */
    *(uint64_t *)(frame + 0x3d8c) = 0x1e658;  /* 0x1008399d0 */
    *(uint64_t *)(frame + 0x3d80) = 0x101c27eb8;  /* 0x1008399dc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc0) = 0x101a2a2e0;  /* 0x1008399e8 */
    *(uint64_t *)(frame + 0x3d70) = 0x101c27ec8;  /* 0x1008399ec */
    *(uint64_t *)(frame + 0x3d5c) = 0x1e65b;  /* 0x1008399f4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xf0) = 0x101a2a2e0;  /* 0x100839a00 */
    *(uint64_t *)(frame + 0x3d50) = 0x101c27ed8;  /* 0x100839a04 */
    *(uint64_t *)(frame + 0x3d40) = 0x101c27ee8;  /* 0x100839a10 */
    *(uint64_t *)(frame + 0x3d2c) = 0x1e65e;  /* 0x100839a18 */
    *(uint64_t *)(frame + 0x3d20) = 0x101c27ef8;  /* 0x100839a24 */
    *(uint64_t *)(frame + 0x3d10) = 0x101c27f08;  /* 0x100839a30 */
    *(uint64_t *)(frame + 0x3d00) = 0x101c27f18;  /* 0x100839a3c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x15c) = 0x1e933;  /* 0x100839a48 */
    *(uint64_t *)(frame + 0x3cf0) = 0x101c27f28;  /* 0x100839a4c */
    *(uint64_t *)(frame + 0x3cdc) = 0x1e664;  /* 0x100839a54 */
    *(uint64_t *)(frame + 0x3cd0) = 0x101c27f38;  /* 0x100839a60 */
    *(uint64_t *)(frame + 0x3cc0) = 0x101c27f48;  /* 0x100839a6c */
    *(uint64_t *)(frame + 0x3cb0) = 0x101c27f58;  /* 0x100839a78 */
    *(uint64_t *)(frame + 0x3ca0) = 0x101c27f68;  /* 0x100839a84 */
    *(uint64_t *)(frame + 0x3c90) = 0x101c27f78;  /* 0x100839a90 */
    *(uint64_t *)(frame + 0x3c80) = 0x101c27f88;  /* 0x100839a9c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1dc) = 0x1e933;  /* 0x100839aa8 */
    *(uint64_t *)(frame + 0x3c70) = 0x101c27f98;  /* 0x100839aac */
    *(uint64_t *)(frame + 0x3c5c) = 0x1e66d;  /* 0x100839ab4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1d0) = 0x101a2a2e0;  /* 0x100839ac0 */
    *(uint64_t *)(frame + 0x3c50) = 0x101c27fa8;  /* 0x100839ac4 */
    *(uint64_t *)(frame + 0x3c40) = 0x101c27fb8;  /* 0x100839ad0 */
    *(uint64_t *)(frame + 0x3c2c) = 0x1e670;  /* 0x100839ad8 */
    *(uint64_t *)(frame + 0x3c20) = 0x101c27fc8;  /* 0x100839ae4 */
    *(uint64_t *)(frame + 0x3c10) = 0x101c27fd8;  /* 0x100839af0 */
    *(uint64_t *)(frame + 0x3c00) = 0x101c27fe8;  /* 0x100839afc */
    *(uint64_t *)(frame + 0x3bec) = 0x1e674;  /* 0x100839b04 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x26c) = 0x1e936;  /* 0x100839b0c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x25c) = 0x1e933;  /* 0x100839b10 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x250) = 0x101a2a2e0;  /* 0x100839b14 */
    *(uint64_t *)(frame + 0x3bdc) = 0x1e645;  /* 0x100839b18 */
    *(uint64_t *)(frame + 0x3bcc) = 0x1e676;  /* 0x100839b20 */
    *(uint64_t *)(frame + 0x3bc0) = 0x101c27ff8;  /* 0x100839b2c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x260) = 0x101a2a2e0;  /* 0x100839b38 */
    *(uint64_t *)(frame + 0x3bb0) = 0x101c28008;  /* 0x100839b3c */
    *(uint64_t *)(frame + 0x3b9c) = 0x1e679;  /* 0x100839b44 */
    *(uint64_t *)(frame + 0x3b90) = 0x101c28018;  /* 0x100839b50 */
    *(uint64_t *)(frame + 0x3b80) = 0x101c28028;  /* 0x100839b5c */
    *(uint64_t *)(frame + 0x3b6c) = 0x1e644;  /* 0x100839b64 */
    *(uint64_t *)(frame + 0x3b5c) = 0x1e67d;  /* 0x100839b6c */
    *(uint64_t *)(frame + 0x3b3c) = 0x1e67f;  /* 0x100839b74 */
    *(uint64_t *)(frame + 0x3b30) = 0x101c28038;  /* 0x100839b80 */
    *(uint64_t *)(frame + 0x3b20) = 0x101c28048;  /* 0x100839b8c */
    *(uint64_t *)(frame + 0x3b4c) = 0x1e682;  /* 0x100839b94 */
    *(uint64_t *)(frame + 0x3b0c) = 0x1e682;  /* 0x100839b98 */
    *(uint64_t *)(frame + 0x3b00) = 0x101c28058;  /* 0x100839ba4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2f0) = 0x101a2a2e0;  /* 0x100839bb0 */
    *(uint64_t *)(frame + 0x3af0) = 0x101c28068;  /* 0x100839bb4 */
    *(uint64_t *)(frame + 0x3ae0) = 0x101c28078;  /* 0x100839bc0 */
    *(uint64_t *)(frame + 0x3acc) = 0x1e687;  /* 0x100839bc8 */
    *(uint64_t *)(frame + 0x3ac0) = 0x101c28088;  /* 0x100839bd4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x350) = 0x101a2a2e0;  /* 0x100839be0 */
    *(uint64_t *)(frame + 0x3ab0) = 0x101c28098;  /* 0x100839be4 */
    *(uint64_t *)(frame + 0x3a9c) = 0x1e68a;  /* 0x100839bec */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x340) = 0x101a2a2e0;  /* 0x100839bf8 */
    *(uint64_t *)(frame + 0x3a80) = 0x101c280a8;  /* 0x100839bfc */
    *(uint64_t *)(frame + 0x3a70) = 0x101c280b8;  /* 0x100839c08 */
    *(uint64_t *)(frame + 0x3a5c) = 0x1e68e;  /* 0x100839c10 */
    *(uint64_t *)(frame + 0x3a50) = 0x101c280c8;  /* 0x100839c1c */
    *(uint64_t *)(frame + 0x3a40) = 0x101c280d8;  /* 0x100839c28 */
    *(uint64_t *)(frame + 0x3a30) = 0x101c280e8;  /* 0x100839c34 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x390) = 0x101a2a2e0;  /* 0x100839c40 */
    *(uint64_t *)(frame + 0x3a20) = 0x101c280f8;  /* 0x100839c44 */
    *(uint64_t *)(frame + 0x3a0c) = 0x1e695;  /* 0x100839c4c */
    *(uint64_t *)(frame + 0x3a00) = 0x101c28108;  /* 0x100839c58 */
    *(uint64_t *)(frame + 0x39f0) = 0x101c28118;  /* 0x100839c64 */
    *(uint64_t *)(frame + 0x39e0) = 0x101c28128;  /* 0x100839c70 */
    *(uint64_t *)(frame + 0x39d0) = 0x101c28138;  /* 0x100839c7c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3e0) = 0x101a2a2e0;  /* 0x100839c88 */
    *(uint64_t *)(frame + 0x39c0) = 0x101c28148;  /* 0x100839c8c */
    *(uint64_t *)(frame + 0x39ac) = 0x1e69c;  /* 0x100839c94 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x470) = 0x101a2a2e0;  /* 0x100839ca0 */
    *(uint64_t *)(frame + 0x39a0) = 0x101c28158;  /* 0x100839ca4 */
    *(uint64_t *)(frame + 0x3990) = 0x101c28168;  /* 0x100839cb0 */
    *(uint64_t *)(frame + 0x397c) = 0x1e69f;  /* 0x100839cb8 */
    *(uint64_t *)(frame + 0x3970) = 0x101c28178;  /* 0x100839cc4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x440) = 0x101a2a2e0;  /* 0x100839cd0 */
    *(uint64_t *)(frame + 0x3960) = 0x101c28188;  /* 0x100839cd4 */
    *(uint64_t *)(frame + 0x394c) = 0x1e6a2;  /* 0x100839cdc */
    *(uint64_t *)(frame + 0x3940) = 0x101c28198;  /* 0x100839ce8 */
    *(uint64_t *)(frame + 0x3930) = 0x101c281a8;  /* 0x100839cf4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4a0) = 0x101a2a2e0;  /* 0x100839d00 */
    *(uint64_t *)(frame + 0x3920) = 0x101c281b8;  /* 0x100839d04 */
    *(uint64_t *)(frame + 0x3910) = 0x101c281c8;  /* 0x100839d10 */
    *(uint64_t *)(frame + 0x38fc) = 0x1e6a8;  /* 0x100839d18 */
    *(uint64_t *)(frame + 0x38f0) = 0x101c281d8;  /* 0x100839d24 */
    *(uint64_t *)(frame + 0x38e0) = 0x101c281e8;  /* 0x100839d30 */
    *(uint64_t *)(frame + 0x38d0) = 0x101c281f8;  /* 0x100839d3c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4d0) = 0x101a2a2e0;  /* 0x100839d48 */
    *(uint64_t *)(frame + 0x38c0) = 0x101c28208;  /* 0x100839d4c */
    *(uint64_t *)(frame + 0x38b0) = 0x101c28218;  /* 0x100839d58 */
    *(uint64_t *)(frame + 0x389c) = 0x1e6af;  /* 0x100839d60 */
    *(uint64_t *)(frame + 0x3890) = 0x101c28228;  /* 0x100839d6c */
    *(uint64_t *)(frame + 0x3880) = 0x101c28238;  /* 0x100839d78 */
    *(uint64_t *)(frame + 0x386c) = 0x1e6b2;  /* 0x100839d80 */
    *(uint64_t *)(frame + 0x3860) = 0x101c28248;  /* 0x100839d8c */
    *(uint64_t *)(frame + 0x3850) = 0x101c28258;  /* 0x100839d98 */
    *(uint64_t *)(frame + 0x3840) = 0x101c28268;  /* 0x100839da4 */
    *(uint64_t *)(frame + 0x3830) = 0x101c28278;  /* 0x100839db0 */
    *(uint64_t *)(frame + 0x3820) = 0x101c28288;  /* 0x100839dbc */
    *(uint64_t *)(frame + 0x380c) = 0x1e6b8;  /* 0x100839dc4 */
    *(uint64_t *)(frame + 0x3a8c) = 0x1e68b;  /* 0x100839dcc */
    *(uint64_t *)(frame + 0x37fc) = 0x1e68b;  /* 0x100839dd0 */
    *(uint64_t *)(frame + 0x37ec) = 0x1e6ba;  /* 0x100839dd8 */
    *(uint64_t *)(frame + 0x37e0) = 0x101c28298;  /* 0x100839de4 */
    *(uint64_t *)(frame + 0x37d0) = 0x101c282a8;  /* 0x100839df0 */
    *(uint64_t *)(frame + 0x37bc) = 0x1e6bd;  /* 0x100839df8 */
    *(uint64_t *)(frame + 0x37b0) = 0x101c282b8;  /* 0x100839e04 */
    *(uint64_t *)(frame + 0x37a0) = 0x101c282c8;  /* 0x100839e10 */
    *(uint64_t *)(frame + 0x378c) = 0x1e6c1;  /* 0x100839e18 */
    *(uint64_t *)(frame + 0x376c) = 0x1e6c3;  /* 0x100839e20 */
    *(uint64_t *)(frame + 0x3760) = 0x101c282d8;  /* 0x100839e2c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x600) = 0x101a2a2e0;  /* 0x100839e38 */
    *(uint64_t *)(frame + 0x3750) = 0x101c282e8;  /* 0x100839e3c */
    *(uint64_t *)(frame + 0x373c) = 0x1e6c6;  /* 0x100839e44 */
    *(uint64_t *)(frame + 0x3730) = 0x101c282f8;  /* 0x100839e50 */
    *(uint64_t *)(frame + 0x3720) = 0x101c28308;  /* 0x100839e5c */
    *(uint64_t *)(frame + 0x377c) = 0x1e6c9;  /* 0x100839e64 */
    *(uint64_t *)(frame + 0x370c) = 0x1e6c9;  /* 0x100839e68 */
    *(uint64_t *)(frame + 0x3700) = 0x101c28318;  /* 0x100839e74 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x650) = 0x101a2a2e0;  /* 0x100839e80 */
    *(uint64_t *)(frame + 0x36f0) = 0x101c28328;  /* 0x100839e84 */
    *(uint64_t *)(frame + 0x36cc) = 0x1e6cd;  /* 0x100839e8c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x660) = 0x101a2a2e0;  /* 0x100839e98 */
    *(uint64_t *)(frame + 0x36c0) = 0x101c28338;  /* 0x100839e9c */
    *(uint64_t *)(frame + 0x36b0) = 0x101c28348;  /* 0x100839ea8 */
    *(uint64_t *)(frame + 0x368c) = 0x1e6d1;  /* 0x100839eb0 */
    *(uint64_t *)(frame + 0x3680) = 0x101c28358;  /* 0x100839ebc */
    *(uint64_t *)(frame + 0x3670) = 0x101c28368;  /* 0x100839ec8 */
    *(uint64_t *)(frame + 0x364c) = 0x1e6d5;  /* 0x100839ed0 */
    *(uint64_t *)(frame + 0x3640) = 0x101c28378;  /* 0x100839edc */
    *(uint64_t *)(frame + 0x3630) = 0x101c28388;  /* 0x100839ee8 */
    *(uint64_t *)(frame + 0x369c) = 0x1e6d8;  /* 0x100839ef0 */
    *(uint64_t *)(frame + 0x365c) = 0x1e6d8;  /* 0x100839ef4 */
    *(uint64_t *)(frame + 0x361c) = 0x1e6d8;  /* 0x100839ef8 */
    *(uint64_t *)(frame + 0x3600) = 0x101c28398;  /* 0x100839f04 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x760) = 0x101a2a2e0;  /* 0x100839f10 */
    *(uint64_t *)(frame + 0x35f0) = 0x101c283a8;  /* 0x100839f14 */
    *(uint64_t *)(frame + 0x35dc) = 0x1e6dc;  /* 0x100839f1c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x730) = 0x101a2a2e0;  /* 0x100839f28 */
    *(uint64_t *)(frame + 0x35d0) = 0x101c283b8;  /* 0x100839f2c */
    *(uint64_t *)(frame + 0x35c0) = 0x101c283c8;  /* 0x100839f38 */
    *(uint64_t *)(frame + 0x35ac) = 0x1e6df;  /* 0x100839f40 */
    *(uint64_t *)(frame + 0x35a0) = 0x101c283d8;  /* 0x100839f4c */
    *(uint64_t *)(frame + 0x3590) = 0x101c283e8;  /* 0x100839f58 */
    *(uint64_t *)(frame + 0x3580) = 0x101c283f8;  /* 0x100839f64 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x790) = 0x101a2a2e0;  /* 0x100839f70 */
    *(uint64_t *)(frame + 0x3570) = 0x101c28408;  /* 0x100839f74 */
    *(uint64_t *)(frame + 0x355c) = 0x1e6e5;  /* 0x100839f7c */
    *(uint64_t *)(frame + 0x3550) = 0x101c28418;  /* 0x100839f88 */
    *(uint64_t *)(frame + 0x3540) = 0x101c28428;  /* 0x100839f94 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7e0) = 0x101a2a2e0;  /* 0x100839fa0 */
    *(uint64_t *)(frame + 0x3530) = 0x101c28438;  /* 0x100839fa4 */
    *(uint64_t *)(frame + 0x351c) = 0x1e6ea;  /* 0x100839fac */
    *(uint64_t *)(frame + 0x3510) = 0x101c28448;  /* 0x100839fb8 */
    *(uint64_t *)(frame + 0x3500) = 0x101c28458;  /* 0x100839fc4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x830) = 0x101a2a2e0;  /* 0x100839fd0 */
    *(uint64_t *)(frame + 0x34f0) = 0x101c28468;  /* 0x100839fd4 */
    *(uint64_t *)(frame + 0x34e0) = 0x101c28478;  /* 0x100839fe0 */
    *(uint64_t *)(frame + 0x34cc) = 0x1e6f0;  /* 0x100839fe8 */
    *(uint64_t *)(frame + 0x34c0) = 0x101c28488;  /* 0x100839ff4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x860) = 0x101a2a2e0;  /* 0x10083a000 */
    *(uint64_t *)(frame + 0x34b0) = 0x101c28498;  /* 0x10083a004 */
    *(uint64_t *)(frame + 0x349c) = 0x1e6f3;  /* 0x10083a00c */
    *(uint64_t *)(frame + 0x3490) = 0x101c284a8;  /* 0x10083a018 */
    *(uint64_t *)(frame + 0x3480) = 0x101c284b8;  /* 0x10083a024 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8b0) = 0x101a2a2e0;  /* 0x10083a030 */
    *(uint64_t *)(frame + 0x3470) = 0x101c284c8;  /* 0x10083a034 */
    *(uint64_t *)(frame + 0x3460) = 0x101c284d8;  /* 0x10083a040 */
    *(uint64_t *)(frame + 0x344c) = 0x1e6f9;  /* 0x10083a048 */
    *(uint64_t *)(frame + 0x3440) = 0x101c284e8;  /* 0x10083a054 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8e0) = 0x101a2a2e0;  /* 0x10083a060 */
    *(uint64_t *)(frame + 0x3430) = 0x101c284f8;  /* 0x10083a064 */
    *(uint64_t *)(frame + 0x341c) = 0x1e6fc;  /* 0x10083a06c */
    *(uint64_t *)(frame + 0x3410) = 0x101c28508;  /* 0x10083a078 */
    *(uint64_t *)(frame + 0x3400) = 0x101c28518;  /* 0x10083a084 */
    *(uint64_t *)(frame + 0x33f0) = 0x101c28528;  /* 0x10083a090 */
    *(uint64_t *)(frame + 0x33e0) = 0x101c28538;  /* 0x10083a09c */
    *(uint64_t *)(frame + 0x33d0) = 0x101c28548;  /* 0x10083a0a8 */
    *(uint64_t *)(frame + 0x33c0) = 0x101c28558;  /* 0x10083a0b4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x940) = 0x101a2a2e0;  /* 0x10083a0c0 */
    *(uint64_t *)(frame + 0x33b0) = 0x101c28568;  /* 0x10083a0c4 */
    *(uint64_t *)(frame + 0x339c) = 0x1e706;  /* 0x10083a0cc */
    *(uint64_t *)(frame + 0x338c) = 0x1e707;  /* 0x10083a0d4 */
    *(uint64_t *)(frame + 0x3380) = 0x101c28578;  /* 0x10083a0e0 */
    *(uint64_t *)(frame + 0x3370) = 0x101c28588;  /* 0x10083a0ec */
    *(uint64_t *)(frame + 0x3360) = 0x101c28598;  /* 0x10083a0f8 */
    *(uint64_t *)(frame + 0x334c) = 0x1e70b;  /* 0x10083a100 */
    *(uint64_t *)(frame + 0x333c) = 0x1e70c;  /* 0x10083a108 */
    *(uint64_t *)(frame + 0x3330) = 0x101c285a8;  /* 0x10083a114 */
    *(uint64_t *)(frame + 0x3320) = 0x101c285b8;  /* 0x10083a120 */
    *(uint64_t *)(frame + 0x3310) = 0x101c285c8;  /* 0x10083a12c */
    *(uint64_t *)(frame + 0x3300) = 0x101c285d8;  /* 0x10083a138 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe90) = 0x101a2a2e0;  /* 0x10083a13c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe80) = 0x101a2a2e0;  /* 0x10083a140 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe20) = 0x101a2a2e0;  /* 0x10083a144 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa00) = 0x101a2a2e0;  /* 0x10083a148 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x9f0) = 0x101a2a2e0;  /* 0x10083a14c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe10) = 0x101a2a2e0;  /* 0x10083a150 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xe00) = 0x101a2a2e0;  /* 0x10083a154 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xdd0) = 0x101a2a2e0;  /* 0x10083a158 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xda0) = 0x101a2a2e0;  /* 0x10083a15c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd70) = 0x101a2a2e0;  /* 0x10083a160 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa50) = 0x101a2a2e0;  /* 0x10083a164 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd20) = 0x101a2a2e0;  /* 0x10083a168 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd10) = 0x101a2a2e0;  /* 0x10083a16c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcb0) = 0x101a2a2e0;  /* 0x10083a170 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc80) = 0x101a2a2e0;  /* 0x10083a174 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xab0) = 0x101a2a2e0;  /* 0x10083a178 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xa80) = 0x101a2a2e0;  /* 0x10083a17c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc70) = 0x101a2a2e0;  /* 0x10083a180 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc20) = 0x101a2a2e0;  /* 0x10083a184 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xbf0) = 0x101a2a2e0;  /* 0x10083a188 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb90) = 0x101a2a2e0;  /* 0x10083a18c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xaf0) = 0x101a2a2e0;  /* 0x10083a190 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xac0) = 0x101a2a2e0;  /* 0x10083a194 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb60) = 0x101a2a2e0;  /* 0x10083a198 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xb30) = 0x101a2a2e0;  /* 0x10083a19c */
    *(uint64_t *)(frame + 0x3d90) = 0x101a2a2e0;  /* 0x10083a1a0 */
    *(uint64_t *)(frame + 0x3d60) = 0x101a2a2e0;  /* 0x10083a1a4 */
    *(uint64_t *)(frame + 0x3d30) = 0x101a2a2e0;  /* 0x10083a1a8 */
    *(uint64_t *)(frame + 0x3ce0) = 0x101a2a2e0;  /* 0x10083a1ac */
    *(uint64_t *)(frame + 0x3c60) = 0x101a2a2e0;  /* 0x10083a1b0 */
    *(uint64_t *)(frame + 0x3c30) = 0x101a2a2e0;  /* 0x10083a1b4 */
    *(uint64_t *)(frame + 0x3bf0) = 0x101a2a2e0;  /* 0x10083a1b8 */
    *(uint64_t *)(frame + 0x3be0) = 0x101a2a2e0;  /* 0x10083a1bc */
    *(uint64_t *)(frame + 0x3bd0) = 0x101a2a2e0;  /* 0x10083a1c0 */
    *(uint64_t *)(frame + 0x3ba0) = 0x101a2a2e0;  /* 0x10083a1c4 */
    *(uint64_t *)(frame + 0x3b70) = 0x101a2a2e0;  /* 0x10083a1c8 */
    *(uint64_t *)(frame + 0x3b60) = 0x101a2a2e0;  /* 0x10083a1cc */
    *(uint64_t *)(frame + 0x3b50) = 0x101a2a2e0;  /* 0x10083a1d0 */
    *(uint64_t *)(frame + 0x3b40) = 0x101a2a2e0;  /* 0x10083a1d4 */
    *(uint64_t *)(frame + 0x3b10) = 0x101a2a2e0;  /* 0x10083a1d8 */
    *(uint64_t *)(frame + 0x3ad0) = 0x101a2a2e0;  /* 0x10083a1dc */
    *(uint64_t *)(frame + 0x3aa0) = 0x101a2a2e0;  /* 0x10083a1e0 */
    *(uint64_t *)(frame + 0x3a90) = 0x101a2a2e0;  /* 0x10083a1e4 */
    *(uint64_t *)(frame + 0x3a60) = 0x101a2a2e0;  /* 0x10083a1e8 */
    *(uint64_t *)(frame + 0x3a10) = 0x101a2a2e0;  /* 0x10083a1ec */
    *(uint64_t *)(frame + 0x39b0) = 0x101a2a2e0;  /* 0x10083a1f0 */
    *(uint64_t *)(frame + 0x3980) = 0x101a2a2e0;  /* 0x10083a1f4 */
    *(uint64_t *)(frame + 0x3950) = 0x101a2a2e0;  /* 0x10083a1f8 */
    *(uint64_t *)(frame + 0x3900) = 0x101a2a2e0;  /* 0x10083a1fc */
    *(uint64_t *)(frame + 0x38a0) = 0x101a2a2e0;  /* 0x10083a200 */
    *(uint64_t *)(frame + 0x3870) = 0x101a2a2e0;  /* 0x10083a204 */
    *(uint64_t *)(frame + 0x3810) = 0x101a2a2e0;  /* 0x10083a208 */
    *(uint64_t *)(frame + 0x3800) = 0x101a2a2e0;  /* 0x10083a20c */
    *(uint64_t *)(frame + 0x37f0) = 0x101a2a2e0;  /* 0x10083a210 */
    *(uint64_t *)(frame + 0x37c0) = 0x101a2a2e0;  /* 0x10083a214 */
    *(uint64_t *)(frame + 0x3790) = 0x101a2a2e0;  /* 0x10083a218 */
    *(uint64_t *)(frame + 0x3780) = 0x101a2a2e0;  /* 0x10083a21c */
    *(uint64_t *)(frame + 0x3770) = 0x101a2a2e0;  /* 0x10083a220 */
    *(uint64_t *)(frame + 0x3740) = 0x101a2a2e0;  /* 0x10083a224 */
    *(uint64_t *)(frame + 0x3710) = 0x101a2a2e0;  /* 0x10083a228 */
    *(uint64_t *)(frame + 0x36e0) = 0x101a2a2e0;  /* 0x10083a22c */
    *(uint64_t *)(frame + 0x36dc) = 0x1e933;  /* 0x10083a230 */
    *(uint64_t *)(frame + 0x36d0) = 0x101a2a2e0;  /* 0x10083a234 */
    *(uint64_t *)(frame + 0x36a0) = 0x101a2a2e0;  /* 0x10083a238 */
    *(uint64_t *)(frame + 0x3690) = 0x101a2a2e0;  /* 0x10083a23c */
    *(uint64_t *)(frame + 0x3660) = 0x101a2a2e0;  /* 0x10083a240 */
    *(uint64_t *)(frame + 0x3650) = 0x101a2a2e0;  /* 0x10083a244 */
    *(uint64_t *)(frame + 0x3620) = 0x101a2a2e0;  /* 0x10083a248 */
    *(uint64_t *)(frame + 0x3610) = 0x101a2a2e0;  /* 0x10083a24c */
    *(uint64_t *)(frame + 0x360c) = 0x1e933;  /* 0x10083a250 */
    *(uint64_t *)(frame + 0x35e0) = 0x101a2a2e0;  /* 0x10083a254 */
    *(uint64_t *)(frame + 0x35b0) = 0x101a2a2e0;  /* 0x10083a258 */
    *(uint64_t *)(frame + 0x3560) = 0x101a2a2e0;  /* 0x10083a25c */
    *(uint64_t *)(frame + 0x3520) = 0x101a2a2e0;  /* 0x10083a260 */
    *(uint64_t *)(frame + 0x34d0) = 0x101a2a2e0;  /* 0x10083a264 */
    *(uint64_t *)(frame + 0x34a0) = 0x101a2a2e0;  /* 0x10083a268 */
    *(uint64_t *)(frame + 0x3450) = 0x101a2a2e0;  /* 0x10083a26c */
    *(uint64_t *)(frame + 0x3420) = 0x101a2a2e0;  /* 0x10083a270 */
    *(uint64_t *)(frame + 0x33a0) = 0x101a2a2e0;  /* 0x10083a274 */
    *(uint64_t *)(frame + 0x3390) = 0x101a2a2e0;  /* 0x10083a278 */
    *(uint64_t *)(frame + 0x3350) = 0x101a2a2e0;  /* 0x10083a27c */
    *(uint64_t *)(frame + 0x3340) = 0x101a2a2e0;  /* 0x10083a280 */
    *(uint64_t *)(frame + 0x32f0) = 0x101a2a2e0;  /* 0x10083a284 */
    *(uint64_t *)(frame + 0x32ec) = 0x1e712;  /* 0x10083a288 */
    *(uint64_t *)(frame + 0x32e0) = 0x101c285e8;  /* 0x10083a294 */
    *(uint64_t *)(frame + 0x32d0) = 0x101c285f8;  /* 0x10083a2a0 */
    *(uint64_t *)(frame + 0x32c0) = 0x101a2a2e0;  /* 0x10083a2a4 */
    *(uint64_t *)(frame + 0x32bc) = 0x1e715;  /* 0x10083a2ac */
    *(uint64_t *)(frame + 0x32b0) = 0x101c28608;  /* 0x10083a2b8 */
    *(uint64_t *)(frame + 0x32a0) = 0x101c28618;  /* 0x10083a2c4 */
    *(uint64_t *)(frame + 0x3290) = 0x101c28628;  /* 0x10083a2d0 */
    *(uint64_t *)(frame + 0x3280) = 0x101c28638;  /* 0x10083a2dc */
    *(uint64_t *)(frame + 0x3270) = 0x101a2a2e0;  /* 0x10083a2e0 */
    *(uint64_t *)(frame + 0x326c) = 0x1e71c;  /* 0x10083a2e8 */
    *(uint64_t *)(frame + 0x3260) = 0x101c28648;  /* 0x10083a2f4 */
    *(uint64_t *)(frame + 0x3250) = 0x101c28658;  /* 0x10083a300 */
    *(uint64_t *)(frame + 0x3240) = 0x101c28668;  /* 0x10083a30c */
    *(uint64_t *)(frame + 0x3230) = 0x101c28678;  /* 0x10083a318 */
    *(uint64_t *)(frame + 0x3220) = 0x101c28688;  /* 0x10083a324 */
    *(uint64_t *)(frame + 0x3210) = 0x101c28698;  /* 0x10083a330 */
    *(uint64_t *)(frame + 0x2670) = 0x101a2a2e0;  /* 0x10083a334 */
    *(uint64_t *)(frame + 0x266c) = 0x1e7f0;  /* 0x10083a33c */
    *(uint64_t *)(frame + 0x2660) = 0x101c28e78;  /* 0x10083a348 */
    *(uint64_t *)(frame + 0x2650) = 0x101c28e88;  /* 0x10083a354 */
    *(uint64_t *)(frame + 0x2640) = 0x101c28e98;  /* 0x10083a360 */
    *(uint64_t *)(frame + 0x2630) = 0x101c28ea8;  /* 0x10083a36c */
    *(uint64_t *)(frame + 0x2620) = 0x101c28eb8;  /* 0x10083a378 */
    *(uint64_t *)(frame + 0x2610) = 0x101a2a2e0;  /* 0x10083a37c */
    *(uint64_t *)(frame + 0x260c) = 0x1e7f7;  /* 0x10083a384 */
    *(uint64_t *)(frame + 0x2600) = 0x101c28ec8;  /* 0x10083a390 */
    *(uint64_t *)(frame + 0x25f0) = 0x101c28ed8;  /* 0x10083a39c */
    *(uint64_t *)(frame + 0x25e0) = 0x101a2a2e0;  /* 0x10083a3a0 */
    *(uint64_t *)(frame + 0x25dc) = 0x1e7fa;  /* 0x10083a3a8 */
    *(uint64_t *)(frame + 0x25d0) = 0x101c28ee8;  /* 0x10083a3b4 */
    *(uint64_t *)(frame + 0x25c0) = 0x101a2a2e0;  /* 0x10083a3b8 */
    *(uint64_t *)(frame + 0x25bc) = 0x1e7fc;  /* 0x10083a3c0 */
    *(uint64_t *)(frame + 0x25b0) = 0x101a2a2e0;  /* 0x10083a3c4 */
    *(uint64_t *)(frame + 0x25ac) = 0x1e7d9;  /* 0x10083a3c8 */
    *(uint64_t *)(frame + 0x25a0) = 0x101a2a2e0;  /* 0x10083a3cc */
    *(uint64_t *)(frame + 0x259c) = 0x1e7fe;  /* 0x10083a3d4 */
    *(uint64_t *)(frame + 0x2590) = 0x101c28ef8;  /* 0x10083a3e0 */
    *(uint64_t *)(frame + 0x2580) = 0x101c28f08;  /* 0x10083a3ec */
    *(uint64_t *)(frame + 0x2570) = 0x101a2a2e0;  /* 0x10083a3f0 */
    *(uint64_t *)(frame + 0x256c) = 0x1e801;  /* 0x10083a3f8 */
    *(uint64_t *)(frame + 0x2560) = 0x101c28f18;  /* 0x10083a404 */
    *(uint64_t *)(frame + 0x2550) = 0x101c28f28;  /* 0x10083a410 */
    *(uint64_t *)(frame + 0x2540) = 0x101a2a2e0;  /* 0x10083a414 */
    *(uint64_t *)(frame + 0x253c) = 0x1e7d8;  /* 0x10083a41c */
    *(uint64_t *)(frame + 0x2530) = 0x101a2a2e0;  /* 0x10083a420 */
    *(uint64_t *)(frame + 0x252c) = 0x1e805;  /* 0x10083a428 */
    *(uint64_t *)(frame + 0x2520) = 0x101c28f38;  /* 0x10083a434 */
    *(uint64_t *)(frame + 0x2510) = 0x101c28f48;  /* 0x10083a440 */
    *(uint64_t *)(frame + 0x2500) = 0x101a2a2e0;  /* 0x10083a444 */
    *(uint64_t *)(frame + 0x24fc) = 0x1e80c;  /* 0x10083a44c */
    *(uint64_t *)(frame + 0x24f0) = 0x101a2a2e0;  /* 0x10083a450 */
    *(uint64_t *)(frame + 0x24ec) = 0x1e809;  /* 0x10083a458 */
    *(uint64_t *)(frame + 0x24e0) = 0x101c28f58;  /* 0x10083a464 */
    *(uint64_t *)(frame + 0x24d0) = 0x101c28f68;  /* 0x10083a470 */
    *(uint64_t *)(frame + 0x24c0) = 0x101a2a2e0;  /* 0x10083a474 */
    *(uint64_t *)(frame + 0x24bc) = 0x1e80c;  /* 0x10083a480 */
    *(uint64_t *)(frame + 0x24b0) = 0x101c28f78;  /* 0x10083a484 */
    *(uint64_t *)(frame + 0x24a0) = 0x101c28f88;  /* 0x10083a498 */
    *(uint64_t *)(frame + 0x2490) = 0x101c28f98;  /* 0x10083a49c */
    *(uint64_t *)(frame + 0x2480) = 0x101c28fa8;  /* 0x10083a4b0 */
    *(uint64_t *)(frame + 0x2470) = 0x101c28fb8;  /* 0x10083a4b4 */
    *(uint64_t *)(frame + 0x2460) = 0x101a2a2e0;  /* 0x10083a4b8 */
    *(uint64_t *)(frame + 0x245c) = 0x1e813;  /* 0x10083a4c8 */
    *(uint64_t *)(frame + 0x2450) = 0x101c28fc8;  /* 0x10083a4cc */
    *(uint64_t *)(frame + 0x2440) = 0x101c28fd8;  /* 0x10083a4d8 */
    *(uint64_t *)(frame + 0x2430) = 0x101a2a2e0;  /* 0x10083a4dc */
    *(uint64_t *)(frame + 0x242c) = 0x1e816;  /* 0x10083a4e4 */
    *(uint64_t *)(frame + 0x2420) = 0x101c28fe8;  /* 0x10083a4f8 */
    *(uint64_t *)(frame + 0x2410) = 0x101c28ff8;  /* 0x10083a4fc */
    *(uint64_t *)(frame + 0x2400) = 0x101a2a2e0;  /* 0x10083a500 */
    *(uint64_t *)(frame + 0x23fc) = 0x1e819;  /* 0x10083a508 */
    *(uint64_t *)(frame + 0x23ec) = 0x1e81a;  /* 0x10083a510 */
    *(uint64_t *)(frame + 0x23e0) = 0x101c29008;  /* 0x10083a51c */
    *(uint64_t *)(frame + 0x23d0) = 0x101c29018;  /* 0x10083a528 */
    *(uint64_t *)(frame + 0x23c0) = 0x101c29028;  /* 0x10083a534 */
    *(uint64_t *)(frame + 0x23b0) = 0x101c29038;  /* 0x10083a540 */
    *(uint64_t *)(frame + 0x23a0) = 0x101c29048;  /* 0x10083a54c */
    *(uint64_t *)(frame + 0x23f0) = 0x101a2a2e0;  /* 0x10083a558 */
    *(uint64_t *)(frame + 0x2390) = 0x101c29058;  /* 0x10083a55c */
    *(uint64_t *)(frame + 0x237c) = 0x1e823;  /* 0x10083a564 */
    *(uint64_t *)(frame + 0x2370) = 0x101c29068;  /* 0x10083a570 */
    *(uint64_t *)(frame + 0x2360) = 0x101c29078;  /* 0x10083a57c */
    *(uint64_t *)(frame + 0x2350) = 0x101c29088;  /* 0x10083a588 */
    *(uint64_t *)(frame + 0x2340) = 0x101c29098;  /* 0x10083a594 */
    *(uint64_t *)(frame + 0x2330) = 0x101c290a8;  /* 0x10083a5a0 */
    *(uint64_t *)(frame + 0x2320) = 0x101c290b8;  /* 0x10083a5ac */
    *(uint64_t *)(frame + 0x2380) = 0x101a2a2e0;  /* 0x10083a5b8 */
    *(uint64_t *)(frame + 0x2310) = 0x101c290c8;  /* 0x10083a5bc */
    *(uint64_t *)(frame + 0x2300) = 0x101a2a2e0;  /* 0x10083a5c0 */
    *(uint64_t *)(frame + 0x22fc) = 0x1e82c;  /* 0x10083a5c8 */
    *(uint64_t *)(frame + 0x22ec) = 0x1e82d;  /* 0x10083a5d0 */
    *(uint64_t *)(frame + 0x22e0) = 0x101c290d8;  /* 0x10083a5dc */
    *(uint64_t *)(frame + 0x22f0) = 0x101a2a2e0;  /* 0x10083a5e8 */
    *(uint64_t *)(frame + 0x22d0) = 0x101c290e8;  /* 0x10083a5ec */
    *(uint64_t *)(frame + 0x22bc) = 0x1e830;  /* 0x10083a5f4 */
    *(uint64_t *)(frame + 0x22b0) = 0x101c290f8;  /* 0x10083a600 */
    *(uint64_t *)(frame + 0x22a0) = 0x101c29108;  /* 0x10083a60c */
    *(uint64_t *)(frame + 0x22c0) = 0x101a2a2e0;  /* 0x10083a618 */
    *(uint64_t *)(frame + 0x2290) = 0x101c29118;  /* 0x10083a61c */
    *(uint64_t *)(frame + 0x2280) = 0x101c29128;  /* 0x10083a628 */
    *(uint64_t *)(frame + 0x226c) = 0x1e836;  /* 0x10083a630 */
    *(uint64_t *)(frame + 0x2260) = 0x101c29138;  /* 0x10083a63c */
    *(uint64_t *)(frame + 0x2250) = 0x101c29148;  /* 0x10083a648 */
    *(uint64_t *)(frame + 0x2240) = 0x101c29158;  /* 0x10083a654 */
    *(uint64_t *)(frame + 0x2270) = 0x101a2a2e0;  /* 0x10083a660 */
    *(uint64_t *)(frame + 0x2230) = 0x101c29168;  /* 0x10083a664 */
    *(uint64_t *)(frame + 0x2220) = 0x101c29178;  /* 0x10083a670 */
    *(uint64_t *)(frame + 0x220c) = 0x1e83d;  /* 0x10083a678 */
    *(uint64_t *)(frame + 0x2200) = 0x101c29188;  /* 0x10083a684 */
    *(uint64_t *)(frame + 0x2210) = 0x101a2a2e0;  /* 0x10083a690 */
    *(uint64_t *)(frame + 0x21f0) = 0x101c29198;  /* 0x10083a694 */
    *(uint64_t *)(frame + 0x21dc) = 0x1e840;  /* 0x10083a69c */
    *(uint64_t *)(frame + 0x21e0) = 0x101a2a2e0;  /* 0x10083a6a8 */
    *(uint64_t *)(frame + 0x21d0) = 0x101c291a8;  /* 0x10083a6ac */
    *(uint64_t *)(frame + 0x21bc) = 0x1e842;  /* 0x10083a6b4 */
    *(uint64_t *)(frame + 0x21c0) = 0x101a2a2e0;  /* 0x10083a6c0 */
    *(uint64_t *)(frame + 0x21b0) = 0x101c291b8;  /* 0x10083a6c4 */
    *(uint64_t *)(frame + 0x21a0) = 0x101c291c8;  /* 0x10083a6d0 */
    *(uint64_t *)(frame + 0x2190) = 0x101a2a2e0;  /* 0x10083a6d4 */
    *(uint64_t *)(frame + 0x218c) = 0x1e819;  /* 0x10083a6d8 */
    *(uint64_t *)(frame + 0x2180) = 0x101a2a2e0;  /* 0x10083a6dc */
    *(uint64_t *)(frame + 0x217c) = 0x1e846;  /* 0x10083a6e4 */
    *(uint64_t *)(frame + 0x2170) = 0x101a2a2e0;  /* 0x10083a6e8 */
    *(uint64_t *)(frame + 0x216c) = 0x1e847;  /* 0x10083a6f0 */
    *(uint64_t *)(frame + 0x2160) = 0x101a2a2e0;  /* 0x10083a6f4 */
    *(uint64_t *)(frame + 0x215c) = 0x1e849;  /* 0x10083a6fc */
    *(uint64_t *)(frame + 0x2150) = 0x101c291d8;  /* 0x10083a708 */
    *(uint64_t *)(frame + 0x2140) = 0x101c291e8;  /* 0x10083a714 */
    *(uint64_t *)(frame + 0x2130) = 0x101a2a2e0;  /* 0x10083a718 */
    *(uint64_t *)(frame + 0x212c) = 0x1e852;  /* 0x10083a720 */
    *(uint64_t *)(frame + 0x2120) = 0x101a2a2e0;  /* 0x10083a724 */
    *(uint64_t *)(frame + 0x211c) = 0x1e84d;  /* 0x10083a72c */
    *(uint64_t *)(frame + 0x2110) = 0x101a2a2e0;  /* 0x10083a730 */
    *(uint64_t *)(frame + 0x210c) = 0x1e852;  /* 0x10083a734 */
    *(uint64_t *)(frame + 0x2100) = 0x101a2a2e0;  /* 0x10083a738 */
    *(uint64_t *)(frame + 0x20fc) = 0x1e84f;  /* 0x10083a740 */
    *(uint64_t *)(frame + 0x20f0) = 0x101c291f8;  /* 0x10083a74c */
    *(uint64_t *)(frame + 0x20e0) = 0x101c29208;  /* 0x10083a758 */
    *(uint64_t *)(frame + 0x20d0) = 0x101a2a2e0;  /* 0x10083a75c */
    *(uint64_t *)(frame + 0x20cc) = 0x1e852;  /* 0x10083a768 */
    *(uint64_t *)(frame + 0x20c0) = 0x101c29218;  /* 0x10083a76c */
    *(uint64_t *)(frame + 0x20b0) = 0x101c29228;  /* 0x10083a778 */
    *(uint64_t *)(frame + 0x20a0) = 0x101a2a2e0;  /* 0x10083a77c */
    *(uint64_t *)(frame + 0x209c) = 0x1e933;  /* 0x10083a780 */
    *(uint64_t *)(frame + 0x2090) = 0x101c29238;  /* 0x10083a78c */
    *(uint64_t *)(frame + 0x2080) = 0x101c29248;  /* 0x10083a798 */
    *(uint64_t *)(frame + 0x2070) = 0x101a2a2e0;  /* 0x10083a79c */
    *(uint64_t *)(frame + 0x206c) = 0x1e858;  /* 0x10083a7a4 */
    *(uint64_t *)(frame + 0x2060) = 0x101a2a2e0;  /* 0x10083a7a8 */
    *(uint64_t *)(frame + 0x205c) = 0x1e859;  /* 0x10083a7b0 */
    *(uint64_t *)(frame + 0x2050) = 0x101c29258;  /* 0x10083a7bc */
    *(uint64_t *)(frame + 0x2040) = 0x101c29268;  /* 0x10083a7c8 */
    *(uint64_t *)(frame + 0x2030) = 0x101a2a2e0;  /* 0x10083a7cc */
    *(uint64_t *)(frame + 0x202c) = 0x1e85d;  /* 0x10083a7d4 */
    *(uint64_t *)(frame + 0x2020) = 0x101c29278;  /* 0x10083a7e0 */
    *(uint64_t *)(frame + 0x2010) = 0x101c29288;  /* 0x10083a7ec */
    *(uint64_t *)(frame + 0x2000) = 0x101a2a2e0;  /* 0x10083a7f0 */
    *(uint64_t *)(frame + 0x1ffc) = 0x1e860;  /* 0x10083a7f8 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101c29298;  /* 0x10083a804 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101c292a8;  /* 0x10083a810 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101a2a2e0;  /* 0x10083a814 */
    *(uint64_t *)(frame + 0x1fcc) = 0x1e864;  /* 0x10083a81c */
    *(uint64_t *)(frame + 0x1fc0) = 0x101c292b8;  /* 0x10083a828 */
    *(uint64_t *)(frame + 0x1fb0) = 0x101c292c8;  /* 0x10083a834 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101a2a2e0;  /* 0x10083a838 */
    *(uint64_t *)(frame + 0x1f9c) = 0x1e867;  /* 0x10083a840 */
    *(uint64_t *)(frame + 0x1f90) = 0x101a2a2e0;  /* 0x10083a844 */
    *(uint64_t *)(frame + 0x1f8c) = 0x1e869;  /* 0x10083a84c */
    *(uint64_t *)(frame + 0x1f80) = 0x101a2a2e0;  /* 0x10083a850 */
    *(uint64_t *)(frame + 0x1f7c) = 0x1e86a;  /* 0x10083a858 */
    *(uint64_t *)(frame + 0x1f70) = 0x101c292d8;  /* 0x10083a864 */
    *(uint64_t *)(frame + 0x1f60) = 0x101a2a2e0;  /* 0x10083a868 */
    *(uint64_t *)(frame + 0x1f5c) = 0x1e86c;  /* 0x10083a870 */
    *(uint64_t *)(frame + 0x1f50) = 0x101c292e8;  /* 0x10083a87c */
    *(uint64_t *)(frame + 0x1f40) = 0x101c292f8;  /* 0x10083a888 */
    *(uint64_t *)(frame + 0x1f30) = 0x101c29308;  /* 0x10083a894 */
    *(uint64_t *)(frame + 0x1f20) = 0x101c29318;  /* 0x10083a8a0 */
    *(uint64_t *)(frame + 0x1f10) = 0x101a2a2e0;  /* 0x10083a8a4 */
    *(uint64_t *)(frame + 0x1f0c) = 0x1e872;  /* 0x10083a8ac */
    *(uint64_t *)(frame + 0x1f00) = 0x101a2a2e0;  /* 0x10083a8b0 */
    *(uint64_t *)(frame + 0x1efc) = 0x1e873;  /* 0x10083a8b8 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101c29328;  /* 0x10083a8c4 */
    *(uint64_t *)(frame + 0x1ee0) = 0x101c29338;  /* 0x10083a8d0 */
    *(uint64_t *)(frame + 0x1ed0) = 0x101c29348;  /* 0x10083a8dc */
    *(uint64_t *)(frame + 0x1ec0) = 0x101c29358;  /* 0x10083a8e8 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101a2a2e0;  /* 0x10083a8ec */
    *(uint64_t *)(frame + 0x1eac) = 0x1e879;  /* 0x10083a8f4 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101c29368;  /* 0x10083a900 */
    *(uint64_t *)(frame + 0x1e90) = 0x101c29378;  /* 0x10083a90c */
    *(uint64_t *)(frame + 0x1e80) = 0x101a2a2e0;  /* 0x10083a910 */
    *(uint64_t *)(frame + 0x1e7c) = 0x1e87c;  /* 0x10083a918 */
    *(uint64_t *)(frame + 0x1e70) = 0x101c29388;  /* 0x10083a924 */
    *(uint64_t *)(frame + 0x1e60) = 0x101c29398;  /* 0x10083a930 */
    *(uint64_t *)(frame + 0x1e50) = 0x101c293a8;  /* 0x10083a93c */
    *(uint64_t *)(frame + 0x1e40) = 0x101c293b8;  /* 0x10083a948 */
    *(uint64_t *)(frame + 0x1e30) = 0x101c293c8;  /* 0x10083a954 */
    *(uint64_t *)(frame + 0x1e20) = 0x101c293d8;  /* 0x10083a960 */
    *(uint64_t *)(frame + 0x1e10) = 0x101c293e8;  /* 0x10083a96c */
    *(uint64_t *)(frame + 0x1e00) = 0x101c293f8;  /* 0x10083a978 */
    *(uint64_t *)(frame + 0x1df0) = 0x101c29408;  /* 0x10083a984 */
    *(uint64_t *)(frame + 0x1de0) = 0x101a2a2e0;  /* 0x10083a988 */
    *(uint64_t *)(frame + 0x1ddc) = 0x1e888;  /* 0x10083a990 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101c29418;  /* 0x10083a99c */
    *(uint64_t *)(frame + 0x1dc0) = 0x101c29428;  /* 0x10083a9a8 */
    *(uint64_t *)(frame + 0x1db0) = 0x101a2a2e0;  /* 0x10083a9ac */
    *(uint64_t *)(frame + 0x1dac) = 0x1e88b;  /* 0x10083a9b4 */
    *(uint64_t *)(frame + 0x1da0) = 0x101c29438;  /* 0x10083a9c0 */
    *(uint64_t *)(frame + 0x1d90) = 0x101a2a2e0;  /* 0x10083a9c4 */
    *(uint64_t *)(frame + 0x1d8c) = 0x1e88d;  /* 0x10083a9cc */
    *(uint64_t *)(frame + 0x1d80) = 0x101a2a2e0;  /* 0x10083a9d0 */
    *(uint64_t *)(frame + 0x1d7c) = 0x1e88e;  /* 0x10083a9d8 */
    *(uint64_t *)(frame + 0x1d70) = 0x101c29448;  /* 0x10083a9e4 */
    *(uint64_t *)(frame + 0x1d60) = 0x101c29458;  /* 0x10083a9f0 */
    *(uint64_t *)(frame + 0x1d50) = 0x101c29468;  /* 0x10083a9fc */
    *(uint64_t *)(frame + 0x1d40) = 0x101c29478;  /* 0x10083aa08 */
    *(uint64_t *)(frame + 0x1d30) = 0x101a2a2e0;  /* 0x10083aa0c */
    *(uint64_t *)(frame + 0x1d2c) = 0x1e894;  /* 0x10083aa14 */
    *(uint64_t *)(frame + 0x1d20) = 0x101c29488;  /* 0x10083aa20 */
    *(uint64_t *)(frame + 0x1d10) = 0x101c29498;  /* 0x10083aa2c */
    *(uint64_t *)(frame + 0x1d00) = 0x101a2a2e0;  /* 0x10083aa30 */
    *(uint64_t *)(frame + 0x1cfc) = 0x1e897;  /* 0x10083aa38 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101c294a8;  /* 0x10083aa44 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101c294b8;  /* 0x10083aa50 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101c294c8;  /* 0x10083aa5c */
    *(uint64_t *)(frame + 0x1cc0) = 0x101c294d8;  /* 0x10083aa68 */
    *(uint64_t *)(frame + 0x1cb0) = 0x101c294e8;  /* 0x10083aa74 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101c294f8;  /* 0x10083aa80 */
    *(uint64_t *)(frame + 0x1c90) = 0x101a2a2e0;  /* 0x10083aa84 */
    *(uint64_t *)(frame + 0x1c8c) = 0x1e8a0;  /* 0x10083aa8c */
    *(uint64_t *)(frame + 0x1c80) = 0x101c29508;  /* 0x10083aa98 */
    *(uint64_t *)(frame + 0x1c70) = 0x101c29518;  /* 0x10083aaa4 */
    *(uint64_t *)(frame + 0x1c60) = 0x101c29528;  /* 0x10083aab0 */
    *(uint64_t *)(frame + 0x1c50) = 0x101c29538;  /* 0x10083aabc */
    *(uint64_t *)(frame + 0x1c40) = 0x101c29548;  /* 0x10083aac8 */
    *(uint64_t *)(frame + 0x1c30) = 0x101a2a2e0;  /* 0x10083aacc */
    *(uint64_t *)(frame + 0x1c2c) = 0x1e8a7;  /* 0x10083aad4 */
    *(uint64_t *)(frame + 0x1c20) = 0x101c29558;  /* 0x10083aae0 */
    *(uint64_t *)(frame + 0x1c10) = 0x101c29568;  /* 0x10083aaec */
    *(uint64_t *)(frame + 0x1c00) = 0x101a2a2e0;  /* 0x10083aaf0 */
    *(uint64_t *)(frame + 0x1bfc) = 0x1e8aa;  /* 0x10083aaf8 */
    *(uint64_t *)(frame + 0x1bf0) = 0x101c29578;  /* 0x10083ab04 */
    *(uint64_t *)(frame + 0x1be0) = 0x101c29588;  /* 0x10083ab10 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101a2a2e0;  /* 0x10083ab14 */
    *(uint64_t *)(frame + 0x1bcc) = 0x1e8ad;  /* 0x10083ab1c */
    *(uint64_t *)(frame + 0x1bc0) = 0x101c29598;  /* 0x10083ab28 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101c295a8;  /* 0x10083ab34 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101c295b8;  /* 0x10083ab40 */
    *(uint64_t *)(frame + 0x1b90) = 0x101c295c8;  /* 0x10083ab4c */
    *(uint64_t *)(frame + 0x1b80) = 0x101a2a2e0;  /* 0x10083ab50 */
    *(uint64_t *)(frame + 0x1b7c) = 0x1e8b3;  /* 0x10083ab58 */
    *(uint64_t *)(frame + 0x1b70) = 0x101c295d8;  /* 0x10083ab64 */
    *(uint64_t *)(frame + 0x1b60) = 0x101c295e8;  /* 0x10083ab70 */
    *(uint64_t *)(frame + 0x1b50) = 0x101c295f8;  /* 0x10083ab7c */
    *(uint64_t *)(frame + 0x1b40) = 0x101c29608;  /* 0x10083ab88 */
    *(uint64_t *)(frame + 0x1b30) = 0x101c29618;  /* 0x10083ab94 */
    *(uint64_t *)(frame + 0x1b20) = 0x101a2a2e0;  /* 0x10083ab98 */
    *(uint64_t *)(frame + 0x1b1c) = 0x1e8ba;  /* 0x10083aba0 */
    *(uint64_t *)(frame + 0x1b10) = 0x101c29628;  /* 0x10083abac */
    *(uint64_t *)(frame + 0x1b00) = 0x101c29638;  /* 0x10083abb8 */
    *(uint64_t *)(frame + 0x1af0) = 0x101a2a2e0;  /* 0x10083abbc */
    *(uint64_t *)(frame + 0x1aec) = 0x1e8bd;  /* 0x10083abc4 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101c29648;  /* 0x10083abd0 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101c29658;  /* 0x10083abdc */
    *(uint64_t *)(frame + 0x1ac0) = 0x101c29668;  /* 0x10083abe8 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101a2a2e0;  /* 0x10083abec */
    *(uint64_t *)(frame + 0x1aac) = 0x1e8c1;  /* 0x10083abf4 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101c29678;  /* 0x10083ac00 */
    *(uint64_t *)(frame + 0x1a90) = 0x101c29688;  /* 0x10083ac0c */
    *(uint64_t *)(frame + 0x1a7c) = 0x1e894;  /* 0x10083ac10 */
    *(uint64_t *)(frame + 0x1a6c) = 0x1e8c5;  /* 0x10083ac18 */
    *(uint64_t *)(frame + 0x1a60) = 0x101c29698;  /* 0x10083ac24 */
    *(uint64_t *)(frame + 0x1a50) = 0x101c296a8;  /* 0x10083ac38 */
    *(uint64_t *)(frame + 0x1420) = 0x101c29a98;  /* 0x10083ac44 */
    *(uint64_t *)(frame + 0x1050) = 0x101a2a2e0;  /* 0x10083ac48 */
    *(uint64_t *)(frame + 0x102c) = 0x1e5c5;  /* 0x10083ac50 */
    *(uint64_t *)(frame + 0x8cc) = 0x1e76b;  /* 0x10083ac58 */
    *(uint64_t *)(frame + 0x8c0) = 0x101a2a2e0;  /* 0x10083ac5c */
    *(uint64_t *)(frame + 0x8ec) = 0x1e764;  /* 0x10083ac64 */
    *(uint64_t *)(frame + 0x8e0) = 0x101a2a2e0;  /* 0x10083ac68 */
    *(uint64_t *)(frame + 0x8dc) = 0x1e767;  /* 0x10083ac70 */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x10083ac74 */
    *(uint64_t *)(frame + 0x90c) = 0x1e75e;  /* 0x10083ac7c */
    *(uint64_t *)(frame + 0x900) = 0x101a2a2e0;  /* 0x10083ac80 */
    *(uint64_t *)(frame + 0x8fc) = 0x1e761;  /* 0x10083ac88 */
    *(uint64_t *)(frame + 0x8f0) = 0x101a2a2e0;  /* 0x10083ac8c */
    *(uint64_t *)(frame + 0x92c) = 0x1e758;  /* 0x10083ac94 */
    *(uint64_t *)(frame + 0x920) = 0x101a2a2e0;  /* 0x10083ac98 */
    *(uint64_t *)(frame + 0x91c) = 0x1e75b;  /* 0x10083aca0 */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x10083aca4 */
    *(uint64_t *)(frame + 0x94c) = 0x1e750;  /* 0x10083acac */
    *(uint64_t *)(frame + 0x940) = 0x101a2a2e0;  /* 0x10083acb0 */
    *(uint64_t *)(frame + 0x93c) = 0x1e755;  /* 0x10083acb8 */
    *(uint64_t *)(frame + 0x930) = 0x101a2a2e0;  /* 0x10083acbc */
    *(uint64_t *)(frame + 0x96c) = 0x1e749;  /* 0x10083acc4 */
    *(uint64_t *)(frame + 0x960) = 0x101a2a2e0;  /* 0x10083acc8 */
    *(uint64_t *)(frame + 0x95c) = 0x1e74c;  /* 0x10083acd0 */
    *(uint64_t *)(frame + 0x950) = 0x101a2a2e0;  /* 0x10083acd4 */
    *(uint64_t *)(frame + 0x98c) = 0x1e741;  /* 0x10083acdc */
    *(uint64_t *)(frame + 0x980) = 0x101a2a2e0;  /* 0x10083ace0 */
    *(uint64_t *)(frame + 0x97c) = 0x1e745;  /* 0x10083ace8 */
    *(uint64_t *)(frame + 0x970) = 0x101a2a2e0;  /* 0x10083acec */
    *(uint64_t *)(frame + 0x9ac) = 0x1e73a;  /* 0x10083acf4 */
    *(uint64_t *)(frame + 0x9a0) = 0x101a2a2e0;  /* 0x10083acf8 */
    *(uint64_t *)(frame + 0x99c) = 0x1e73e;  /* 0x10083ad00 */
    *(uint64_t *)(frame + 0x990) = 0x101a2a2e0;  /* 0x10083ad04 */
    *(uint64_t *)(frame + 0x9cc) = 0x1e733;  /* 0x10083ad0c */
    *(uint64_t *)(frame + 0x9c0) = 0x101a2a2e0;  /* 0x10083ad10 */
    *(uint64_t *)(frame + 0x9bc) = 0x1e736;  /* 0x10083ad18 */
    *(uint64_t *)(frame + 0x9b0) = 0x101a2a2e0;  /* 0x10083ad1c */
    *(uint64_t *)(frame + 0x9ec) = 0x1e72a;  /* 0x10083ad24 */
    *(uint64_t *)(frame + 0x9e0) = 0x101a2a2e0;  /* 0x10083ad28 */
    *(uint64_t *)(frame + 0x9dc) = 0x1e72f;  /* 0x10083ad30 */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x10083ad34 */
    *(uint64_t *)(frame + 0xa0c) = 0x1e723;  /* 0x10083ad3c */
    *(uint64_t *)(frame + 0xa00) = 0x101a2a2e0;  /* 0x10083ad40 */
    *(uint64_t *)(frame + 0x9fc) = 0x1e727;  /* 0x10083ad48 */
    *(uint64_t *)(frame + 0x9f0) = 0x101a2a2e0;  /* 0x10083ad4c */
    *(uint64_t *)(frame + 0xa2c) = 0x1e71d;  /* 0x10083ad54 */
    *(uint64_t *)(frame + 0xa20) = 0x101a2a2e0;  /* 0x10083ad58 */
    *(uint64_t *)(frame + 0xa1c) = 0x1e720;  /* 0x10083ad60 */
    *(uint64_t *)(frame + 0xa10) = 0x101a2a2e0;  /* 0x10083ad64 */
    *(uint64_t *)(frame + 0xa4c) = 0x1e717;  /* 0x10083ad6c */
    *(uint64_t *)(frame + 0xa40) = 0x101a2a2e0;  /* 0x10083ad70 */
    *(uint64_t *)(frame + 0xa3c) = 0x1e71a;  /* 0x10083ad78 */
    *(uint64_t *)(frame + 0xa30) = 0x101a2a2e0;  /* 0x10083ad7c */
    *(uint64_t *)(frame + 0xa6c) = 0x1e710;  /* 0x10083ad84 */
    *(uint64_t *)(frame + 0xa60) = 0x101a2a2e0;  /* 0x10083ad88 */
    *(uint64_t *)(frame + 0xa5c) = 0x1e713;  /* 0x10083ad90 */
    *(uint64_t *)(frame + 0xa50) = 0x101a2a2e0;  /* 0x10083ad94 */
    *(uint64_t *)(frame + 0xa8c) = 0x1e708;  /* 0x10083ad9c */
    *(uint64_t *)(frame + 0xa80) = 0x101a2a2e0;  /* 0x10083ada0 */
    *(uint64_t *)(frame + 0xa7c) = 0x1e70d;  /* 0x10083ada8 */
    *(uint64_t *)(frame + 0xa70) = 0x101a2a2e0;  /* 0x10083adac */
    *(uint64_t *)(frame + 0xaac) = 0x1e700;  /* 0x10083adb4 */
    *(uint64_t *)(frame + 0xaa0) = 0x101a2a2e0;  /* 0x10083adb8 */
    *(uint64_t *)(frame + 0xa9c) = 0x1e704;  /* 0x10083adc0 */
    *(uint64_t *)(frame + 0xa90) = 0x101a2a2e0;  /* 0x10083adc4 */
    *(uint64_t *)(frame + 0xacc) = 0x1e6fa;  /* 0x10083adcc */
    *(uint64_t *)(frame + 0xac0) = 0x101a2a2e0;  /* 0x10083add0 */
    *(uint64_t *)(frame + 0xabc) = 0x1e6fd;  /* 0x10083add8 */
    *(uint64_t *)(frame + 0xab0) = 0x101a2a2e0;  /* 0x10083addc */
    *(uint64_t *)(frame + 0xaec) = 0x1e6f4;  /* 0x10083ade4 */
    *(uint64_t *)(frame + 0xae0) = 0x101a2a2e0;  /* 0x10083ade8 */
    *(uint64_t *)(frame + 0xadc) = 0x1e6f7;  /* 0x10083adf0 */
    *(uint64_t *)(frame + 0xad0) = 0x101a2a2e0;  /* 0x10083adf4 */
    *(uint64_t *)(frame + 0xb0c) = 0x1e6ee;  /* 0x10083adfc */
    *(uint64_t *)(frame + 0xb00) = 0x101a2a2e0;  /* 0x10083ae00 */
    *(uint64_t *)(frame + 0xafc) = 0x1e6f1;  /* 0x10083ae08 */
    *(uint64_t *)(frame + 0xaf0) = 0x101a2a2e0;  /* 0x10083ae0c */
    *(uint64_t *)(frame + 0xb2c) = 0x1e6e8;  /* 0x10083ae14 */
    *(uint64_t *)(frame + 0xb20) = 0x101a2a2e0;  /* 0x10083ae18 */
    *(uint64_t *)(frame + 0xb1c) = 0x1e6eb;  /* 0x10083ae20 */
    *(uint64_t *)(frame + 0xb10) = 0x101a2a2e0;  /* 0x10083ae24 */
    *(uint64_t *)(frame + 0xb4c) = 0x1e6e0;  /* 0x10083ae2c */
    *(uint64_t *)(frame + 0xb40) = 0x101a2a2e0;  /* 0x10083ae30 */
    *(uint64_t *)(frame + 0xb3c) = 0x1e6e3;  /* 0x10083ae38 */
    *(uint64_t *)(frame + 0xb30) = 0x101a2a2e0;  /* 0x10083ae3c */
    *(uint64_t *)(frame + 0xb6c) = 0x1e6da;  /* 0x10083ae44 */
    *(uint64_t *)(frame + 0xb60) = 0x101a2a2e0;  /* 0x10083ae48 */
    *(uint64_t *)(frame + 0xb5c) = 0x1e6dd;  /* 0x10083ae50 */
    *(uint64_t *)(frame + 0xb50) = 0x101a2a2e0;  /* 0x10083ae54 */
    *(uint64_t *)(frame + 0xb8c) = 0x1e6d2;  /* 0x10083ae5c */
    *(uint64_t *)(frame + 0xb80) = 0x101a2a2e0;  /* 0x10083ae60 */
    *(uint64_t *)(frame + 0xb7c) = 0x1e6d6;  /* 0x10083ae68 */
    *(uint64_t *)(frame + 0xb70) = 0x101a2a2e0;  /* 0x10083ae6c */
    *(uint64_t *)(frame + 0xbac) = 0x1e6ca;  /* 0x10083ae74 */
    *(uint64_t *)(frame + 0xba0) = 0x101a2a2e0;  /* 0x10083ae78 */
    *(uint64_t *)(frame + 0xb9c) = 0x1e6ce;  /* 0x10083ae80 */
    *(uint64_t *)(frame + 0xb90) = 0x101a2a2e0;  /* 0x10083ae84 */
    *(uint64_t *)(frame + 0xbcc) = 0x1e6c4;  /* 0x10083ae8c */
    *(uint64_t *)(frame + 0xbc0) = 0x101a2a2e0;  /* 0x10083ae90 */
    *(uint64_t *)(frame + 0xbbc) = 0x1e6c7;  /* 0x10083ae98 */
    *(uint64_t *)(frame + 0xbb0) = 0x101a2a2e0;  /* 0x10083ae9c */
    *(uint64_t *)(frame + 0xbec) = 0x1e6bb;  /* 0x10083aea4 */
    *(uint64_t *)(frame + 0xbe0) = 0x101a2a2e0;  /* 0x10083aea8 */
    *(uint64_t *)(frame + 0xbdc) = 0x1e6be;  /* 0x10083aeb0 */
    *(uint64_t *)(frame + 0xbd0) = 0x101a2a2e0;  /* 0x10083aeb4 */
    *(uint64_t *)(frame + 0xc0c) = 0x1e6b3;  /* 0x10083aebc */
    *(uint64_t *)(frame + 0xc00) = 0x101a2a2e0;  /* 0x10083aec0 */
    *(uint64_t *)(frame + 0xbfc) = 0x1e6b6;  /* 0x10083aec8 */
    *(uint64_t *)(frame + 0xbf0) = 0x101a2a2e0;  /* 0x10083aecc */
    *(uint64_t *)(frame + 0xc2c) = 0x1e6ad;  /* 0x10083aed4 */
    *(uint64_t *)(frame + 0xc20) = 0x101a2a2e0;  /* 0x10083aed8 */
    *(uint64_t *)(frame + 0xc1c) = 0x1e6b0;  /* 0x10083aee0 */
    *(uint64_t *)(frame + 0xc10) = 0x101a2a2e0;  /* 0x10083aee4 */
    *(uint64_t *)(frame + 0xc4c) = 0x1e6a6;  /* 0x10083aeec */
    *(uint64_t *)(frame + 0xc40) = 0x101a2a2e0;  /* 0x10083aef0 */
    *(uint64_t *)(frame + 0xc3c) = 0x1e6a9;  /* 0x10083aef8 */
    *(uint64_t *)(frame + 0xc30) = 0x101a2a2e0;  /* 0x10083aefc */
    *(uint64_t *)(frame + 0xc6c) = 0x1e6a0;  /* 0x10083af04 */
    *(uint64_t *)(frame + 0xc60) = 0x101a2a2e0;  /* 0x10083af08 */
    *(uint64_t *)(frame + 0xc5c) = 0x1e6a3;  /* 0x10083af10 */
    *(uint64_t *)(frame + 0xc50) = 0x101a2a2e0;  /* 0x10083af14 */
    *(uint64_t *)(frame + 0xc8c) = 0x1e699;  /* 0x10083af1c */
    *(uint64_t *)(frame + 0xc80) = 0x101a2a2e0;  /* 0x10083af20 */
    *(uint64_t *)(frame + 0xc7c) = 0x1e69d;  /* 0x10083af28 */
    *(uint64_t *)(frame + 0xc70) = 0x101a2a2e0;  /* 0x10083af2c */
    *(uint64_t *)(frame + 0xcac) = 0x1e693;  /* 0x10083af34 */
    *(uint64_t *)(frame + 0xca0) = 0x101a2a2e0;  /* 0x10083af38 */
    *(uint64_t *)(frame + 0xc9c) = 0x1e696;  /* 0x10083af40 */
    *(uint64_t *)(frame + 0xc90) = 0x101a2a2e0;  /* 0x10083af44 */
    *(uint64_t *)(frame + 0xccc) = 0x1e68c;  /* 0x10083af4c */
    *(uint64_t *)(frame + 0xcc0) = 0x101a2a2e0;  /* 0x10083af50 */
    *(uint64_t *)(frame + 0xcbc) = 0x1e68f;  /* 0x10083af58 */
    *(uint64_t *)(frame + 0xcb0) = 0x101a2a2e0;  /* 0x10083af5c */
    *(uint64_t *)(frame + 0xcec) = 0x1e685;  /* 0x10083af64 */
    *(uint64_t *)(frame + 0xce0) = 0x101a2a2e0;  /* 0x10083af68 */
    *(uint64_t *)(frame + 0xcdc) = 0x1e688;  /* 0x10083af70 */
    *(uint64_t *)(frame + 0xcd0) = 0x101a2a2e0;  /* 0x10083af74 */
    *(uint64_t *)(frame + 0xd0c) = 0x1e67a;  /* 0x10083af7c */
    *(uint64_t *)(frame + 0xd00) = 0x101a2a2e0;  /* 0x10083af80 */
    *(uint64_t *)(frame + 0xcfc) = 0x1e680;  /* 0x10083af88 */
    *(uint64_t *)(frame + 0xcf0) = 0x101a2a2e0;  /* 0x10083af8c */
    *(uint64_t *)(frame + 0xd2c) = 0x1e671;  /* 0x10083af94 */
    *(uint64_t *)(frame + 0xd20) = 0x101a2a2e0;  /* 0x10083af98 */
    *(uint64_t *)(frame + 0xd1c) = 0x1e677;  /* 0x10083afa0 */
    *(uint64_t *)(frame + 0xd10) = 0x101a2a2e0;  /* 0x10083afa4 */
    *(uint64_t *)(frame + 0xd4c) = 0x1e66b;  /* 0x10083afac */
    *(uint64_t *)(frame + 0xd40) = 0x101a2a2e0;  /* 0x10083afb0 */
    *(uint64_t *)(frame + 0xd3c) = 0x1e66e;  /* 0x10083afb8 */
    *(uint64_t *)(frame + 0xd30) = 0x101a2a2e0;  /* 0x10083afbc */
    *(uint64_t *)(frame + 0xd6c) = 0x1e665;  /* 0x10083afc4 */
    *(uint64_t *)(frame + 0xd60) = 0x101a2a2e0;  /* 0x10083afc8 */
    *(uint64_t *)(frame + 0xd5c) = 0x1e668;  /* 0x10083afd0 */
    *(uint64_t *)(frame + 0xd50) = 0x101a2a2e0;  /* 0x10083afd4 */
    *(uint64_t *)(frame + 0xd8c) = 0x1e65f;  /* 0x10083afdc */
    *(uint64_t *)(frame + 0xd80) = 0x101a2a2e0;  /* 0x10083afe0 */
    *(uint64_t *)(frame + 0xd7c) = 0x1e662;  /* 0x10083afe8 */
    *(uint64_t *)(frame + 0xd70) = 0x101a2a2e0;  /* 0x10083afec */
    *(uint64_t *)(frame + 0xdac) = 0x1e659;  /* 0x10083aff4 */
    *(uint64_t *)(frame + 0xda0) = 0x101a2a2e0;  /* 0x10083aff8 */
    *(uint64_t *)(frame + 0xd9c) = 0x1e65c;  /* 0x10083b000 */
    *(uint64_t *)(frame + 0xd90) = 0x101a2a2e0;  /* 0x10083b004 */
    *(uint64_t *)(frame + 0xdcc) = 0x1e653;  /* 0x10083b00c */
    *(uint64_t *)(frame + 0xdc0) = 0x101a2a2e0;  /* 0x10083b010 */
    *(uint64_t *)(frame + 0xdbc) = 0x1e656;  /* 0x10083b018 */
    *(uint64_t *)(frame + 0xdb0) = 0x101a2a2e0;  /* 0x10083b01c */
    *(uint64_t *)(frame + 0xdec) = 0x1e64c;  /* 0x10083b024 */
    *(uint64_t *)(frame + 0xde0) = 0x101a2a2e0;  /* 0x10083b028 */
    *(uint64_t *)(frame + 0xddc) = 0x1e650;  /* 0x10083b030 */
    *(uint64_t *)(frame + 0xdd0) = 0x101a2a2e0;  /* 0x10083b034 */
    *(uint64_t *)(frame + 0xe0c) = 0x1e646;  /* 0x10083b03c */
    *(uint64_t *)(frame + 0xe00) = 0x101a2a2e0;  /* 0x10083b040 */
    *(uint64_t *)(frame + 0xdfc) = 0x1e649;  /* 0x10083b048 */
    *(uint64_t *)(frame + 0xdf0) = 0x101a2a2e0;  /* 0x10083b04c */
    *(uint64_t *)(frame + 0xe2c) = 0x1e63f;  /* 0x10083b054 */
    *(uint64_t *)(frame + 0xe20) = 0x101a2a2e0;  /* 0x10083b058 */
    *(uint64_t *)(frame + 0xe1c) = 0x1e642;  /* 0x10083b060 */
    *(uint64_t *)(frame + 0xe10) = 0x101a2a2e0;  /* 0x10083b064 */
    *(uint64_t *)(frame + 0xe4c) = 0x1e637;  /* 0x10083b06c */
    *(uint64_t *)(frame + 0xe40) = 0x101a2a2e0;  /* 0x10083b070 */
    *(uint64_t *)(frame + 0xe3c) = 0x1e63b;  /* 0x10083b078 */
    *(uint64_t *)(frame + 0xe30) = 0x101a2a2e0;  /* 0x10083b07c */
    *(uint64_t *)(frame + 0xe6c) = 0x1e62e;  /* 0x10083b084 */
    *(uint64_t *)(frame + 0xe60) = 0x101a2a2e0;  /* 0x10083b088 */
    *(uint64_t *)(frame + 0xe5c) = 0x1e634;  /* 0x10083b090 */
    *(uint64_t *)(frame + 0xe50) = 0x101a2a2e0;  /* 0x10083b094 */
    *(uint64_t *)(frame + 0xe8c) = 0x1e625;  /* 0x10083b09c */
    *(uint64_t *)(frame + 0xe80) = 0x101a2a2e0;  /* 0x10083b0a0 */
    *(uint64_t *)(frame + 0xe7c) = 0x1e62b;  /* 0x10083b0a8 */
    *(uint64_t *)(frame + 0xe70) = 0x101a2a2e0;  /* 0x10083b0ac */
    *(uint64_t *)(frame + 0xeac) = 0x1e61f;  /* 0x10083b0b4 */
    *(uint64_t *)(frame + 0xea0) = 0x101a2a2e0;  /* 0x10083b0b8 */
    *(uint64_t *)(frame + 0xe9c) = 0x1e622;  /* 0x10083b0c0 */
    *(uint64_t *)(frame + 0xe90) = 0x101a2a2e0;  /* 0x10083b0c4 */
    *(uint64_t *)(frame + 0xecc) = 0x1e619;  /* 0x10083b0cc */
    *(uint64_t *)(frame + 0xec0) = 0x101a2a2e0;  /* 0x10083b0d0 */
    *(uint64_t *)(frame + 0xebc) = 0x1e61c;  /* 0x10083b0d8 */
    *(uint64_t *)(frame + 0xeb0) = 0x101a2a2e0;  /* 0x10083b0dc */
    *(uint64_t *)(frame + 0xeec) = 0x1e612;  /* 0x10083b0e4 */
    *(uint64_t *)(frame + 0xee0) = 0x101a2a2e0;  /* 0x10083b0e8 */
    *(uint64_t *)(frame + 0xedc) = 0x1e616;  /* 0x10083b0f0 */
    *(uint64_t *)(frame + 0xed0) = 0x101a2a2e0;  /* 0x10083b0f4 */
    *(uint64_t *)(frame + 0xf0c) = 0x1e60b;  /* 0x10083b0fc */
    *(uint64_t *)(frame + 0xf00) = 0x101a2a2e0;  /* 0x10083b100 */
    *(uint64_t *)(frame + 0xefc) = 0x1e60e;  /* 0x10083b108 */
    *(uint64_t *)(frame + 0xef0) = 0x101a2a2e0;  /* 0x10083b10c */
    *(uint64_t *)(frame + 0xf2c) = 0x1e604;  /* 0x10083b114 */
    *(uint64_t *)(frame + 0xf20) = 0x101a2a2e0;  /* 0x10083b118 */
    *(uint64_t *)(frame + 0xf1c) = 0x1e607;  /* 0x10083b120 */
    *(uint64_t *)(frame + 0xf10) = 0x101a2a2e0;  /* 0x10083b124 */
    *(uint64_t *)(frame + 0xf4c) = 0x1e5fe;  /* 0x10083b12c */
    *(uint64_t *)(frame + 0xf40) = 0x101a2a2e0;  /* 0x10083b130 */
    *(uint64_t *)(frame + 0xf3c) = 0x1e601;  /* 0x10083b138 */
    *(uint64_t *)(frame + 0xf30) = 0x101a2a2e0;  /* 0x10083b13c */
    *(uint64_t *)(frame + 0xf6c) = 0x1e5f5;  /* 0x10083b144 */
    *(uint64_t *)(frame + 0xf60) = 0x101a2a2e0;  /* 0x10083b148 */
    *(uint64_t *)(frame + 0xf5c) = 0x1e5fa;  /* 0x10083b150 */
    *(uint64_t *)(frame + 0xf50) = 0x101a2a2e0;  /* 0x10083b154 */
    *(uint64_t *)(frame + 0xf8c) = 0x1e5ee;  /* 0x10083b15c */
    *(uint64_t *)(frame + 0xf80) = 0x101a2a2e0;  /* 0x10083b160 */
    *(uint64_t *)(frame + 0xf7c) = 0x1e5f1;  /* 0x10083b168 */
    *(uint64_t *)(frame + 0xf70) = 0x101a2a2e0;  /* 0x10083b16c */
    *(uint64_t *)(frame + 0xfac) = 0x1e5e8;  /* 0x10083b174 */
    *(uint64_t *)(frame + 0xfa0) = 0x101a2a2e0;  /* 0x10083b178 */
    *(uint64_t *)(frame + 0xf9c) = 0x1e5eb;  /* 0x10083b180 */
    *(uint64_t *)(frame + 0xf90) = 0x101a2a2e0;  /* 0x10083b184 */
    *(uint64_t *)(frame + 0xfcc) = 0x1e5e1;  /* 0x10083b18c */
    *(uint64_t *)(frame + 0xfc0) = 0x101a2a2e0;  /* 0x10083b190 */
    *(uint64_t *)(frame + 0xfbc) = 0x1e5e5;  /* 0x10083b198 */
    *(uint64_t *)(frame + 0xfb0) = 0x101a2a2e0;  /* 0x10083b19c */
    *(uint64_t *)(frame + 0xfec) = 0x1e5d9;  /* 0x10083b1a4 */
    *(uint64_t *)(frame + 0xfe0) = 0x101a2a2e0;  /* 0x10083b1a8 */
    *(uint64_t *)(frame + 0xfdc) = 0x1e5dd;  /* 0x10083b1b0 */
    *(uint64_t *)(frame + 0xfd0) = 0x101a2a2e0;  /* 0x10083b1b4 */
    *(uint64_t *)(frame + 0x100c) = 0x1e5d0;  /* 0x10083b1bc */
    *(uint64_t *)(frame + 0x1000) = 0x101a2a2e0;  /* 0x10083b1c0 */
    *(uint64_t *)(frame + 0xffc) = 0x1e5d4;  /* 0x10083b1c8 */
    *(uint64_t *)(frame + 0xff0) = 0x101a2a2e0;  /* 0x10083b1cc */
    *(uint64_t *)(frame + 0x101c) = 0x1e5c9;  /* 0x10083b1d4 */
    *(uint64_t *)(frame + 0x1020) = 0x101a2a2e0;  /* 0x10083b1e0 */
    *(uint64_t *)(frame + 0x1010) = 0x101a2a2e0;  /* 0x10083b1e4 */
    *(uint64_t *)(frame + 0x13d0) = 0x101c29ad8;  /* 0x10083b1e8 */
    *(uint64_t *)(frame + 0x103c) = 0x1e5bd;  /* 0x10083b1f0 */
    *(uint64_t *)(frame + 0x1040) = 0x101a2a2e0;  /* 0x10083b1f8 */
    *(uint64_t *)(frame + 0x1030) = 0x101a2a2e0;  /* 0x10083b1fc */
    *(uint64_t *)(frame + 0x106c) = 0x1e5b3;  /* 0x10083b200 */
    *(uint64_t *)(frame + 0x1060) = 0x101a2a2e0;  /* 0x10083b204 */
    *(uint64_t *)(frame + 0x105c) = 0x1e5b7;  /* 0x10083b20c */
    *(uint64_t *)(frame + 0x104c) = 0x1e5ba;  /* 0x10083b214 */
    *(uint64_t *)(frame + 0x108c) = 0x1e5ab;  /* 0x10083b21c */
    *(uint64_t *)(frame + 0x1080) = 0x101a2a2e0;  /* 0x10083b220 */
    *(uint64_t *)(frame + 0x107c) = 0x1e5ae;  /* 0x10083b228 */
    *(uint64_t *)(frame + 0x1070) = 0x101a2a2e0;  /* 0x10083b22c */
    *(uint64_t *)(frame + 0x10ac) = 0x1e5a5;  /* 0x10083b234 */
    *(uint64_t *)(frame + 0x10a0) = 0x101a2a2e0;  /* 0x10083b238 */
    *(uint64_t *)(frame + 0x109c) = 0x1e5a8;  /* 0x10083b240 */
    *(uint64_t *)(frame + 0x1090) = 0x101a2a2e0;  /* 0x10083b244 */
    *(uint64_t *)(frame + 0x10cc) = 0x1e59f;  /* 0x10083b24c */
    *(uint64_t *)(frame + 0x10c0) = 0x101a2a2e0;  /* 0x10083b250 */
    *(uint64_t *)(frame + 0x10bc) = 0x1e5a2;  /* 0x10083b258 */
    *(uint64_t *)(frame + 0x10b0) = 0x101a2a2e0;  /* 0x10083b25c */
    *(uint64_t *)(frame + 0x10ec) = 0x1e598;  /* 0x10083b264 */
    *(uint64_t *)(frame + 0x10e0) = 0x101a2a2e0;  /* 0x10083b268 */
    *(uint64_t *)(frame + 0x10dc) = 0x1e59c;  /* 0x10083b270 */
    *(uint64_t *)(frame + 0x10d0) = 0x101a2a2e0;  /* 0x10083b274 */
    *(uint64_t *)(frame + 0x110c) = 0x1e58e;  /* 0x10083b27c */
    *(uint64_t *)(frame + 0x1100) = 0x101a2a2e0;  /* 0x10083b280 */
    *(uint64_t *)(frame + 0x10fc) = 0x1e593;  /* 0x10083b288 */
    *(uint64_t *)(frame + 0x10f0) = 0x101a2a2e0;  /* 0x10083b28c */
    *(uint64_t *)(frame + 0x112c) = 0x1e587;  /* 0x10083b294 */
    *(uint64_t *)(frame + 0x1120) = 0x101a2a2e0;  /* 0x10083b298 */
    *(uint64_t *)(frame + 0x111c) = 0x1e58a;  /* 0x10083b2a0 */
    *(uint64_t *)(frame + 0x1110) = 0x101a2a2e0;  /* 0x10083b2a4 */
    *(uint64_t *)(frame + 0x114c) = 0x1e580;  /* 0x10083b2ac */
    *(uint64_t *)(frame + 0x1140) = 0x101a2a2e0;  /* 0x10083b2b0 */
    *(uint64_t *)(frame + 0x113c) = 0x1e584;  /* 0x10083b2b8 */
    *(uint64_t *)(frame + 0x1130) = 0x101a2a2e0;  /* 0x10083b2bc */
    *(uint64_t *)(frame + 0x116c) = 0x1e576;  /* 0x10083b2c4 */
    *(uint64_t *)(frame + 0x1160) = 0x101a2a2e0;  /* 0x10083b2c8 */
    *(uint64_t *)(frame + 0x115c) = 0x1e57c;  /* 0x10083b2d0 */
    *(uint64_t *)(frame + 0x1150) = 0x101a2a2e0;  /* 0x10083b2d4 */
    *(uint64_t *)(frame + 0x118c) = 0x1e570;  /* 0x10083b2dc */
    *(uint64_t *)(frame + 0x1180) = 0x101a2a2e0;  /* 0x10083b2e0 */
    *(uint64_t *)(frame + 0x117c) = 0x1e573;  /* 0x10083b2e8 */
    *(uint64_t *)(frame + 0x1170) = 0x101a2a2e0;  /* 0x10083b2ec */
    *(uint64_t *)(frame + 0x11ac) = 0x1e569;  /* 0x10083b2f4 */
    *(uint64_t *)(frame + 0x11a0) = 0x101a2a2e0;  /* 0x10083b2f8 */
    *(uint64_t *)(frame + 0x119c) = 0x1e56c;  /* 0x10083b300 */
    *(uint64_t *)(frame + 0x1190) = 0x101a2a2e0;  /* 0x10083b304 */
    *(uint64_t *)(frame + 0x11cc) = 0x1e563;  /* 0x10083b30c */
    *(uint64_t *)(frame + 0x11c0) = 0x101a2a2e0;  /* 0x10083b310 */
    *(uint64_t *)(frame + 0x11bc) = 0x1e566;  /* 0x10083b318 */
    *(uint64_t *)(frame + 0x11b0) = 0x101a2a2e0;  /* 0x10083b31c */
    *(uint64_t *)(frame + 0x11ec) = 0x1e55d;  /* 0x10083b324 */
    *(uint64_t *)(frame + 0x11e0) = 0x101a2a2e0;  /* 0x10083b328 */
    *(uint64_t *)(frame + 0x11dc) = 0x1e560;  /* 0x10083b330 */
    *(uint64_t *)(frame + 0x11d0) = 0x101a2a2e0;  /* 0x10083b334 */
    *(uint64_t *)(frame + 0x120c) = 0x1e557;  /* 0x10083b33c */
    *(uint64_t *)(frame + 0x1200) = 0x101a2a2e0;  /* 0x10083b340 */
    *(uint64_t *)(frame + 0x11fc) = 0x1e55a;  /* 0x10083b348 */
    *(uint64_t *)(frame + 0x11f0) = 0x101a2a2e0;  /* 0x10083b34c */
    *(uint64_t *)(frame + 0x122c) = 0x1e551;  /* 0x10083b354 */
    *(uint64_t *)(frame + 0x1220) = 0x101a2a2e0;  /* 0x10083b358 */
    *(uint64_t *)(frame + 0x121c) = 0x1e554;  /* 0x10083b360 */
    *(uint64_t *)(frame + 0x1210) = 0x101a2a2e0;  /* 0x10083b364 */
    *(uint64_t *)(frame + 0x124c) = 0x1e549;  /* 0x10083b36c */
    *(uint64_t *)(frame + 0x1240) = 0x101a2a2e0;  /* 0x10083b370 */
    *(uint64_t *)(frame + 0x123c) = 0x1e54c;  /* 0x10083b378 */
    *(uint64_t *)(frame + 0x1230) = 0x101a2a2e0;  /* 0x10083b37c */
    *(uint64_t *)(frame + 0x126c) = 0x1e543;  /* 0x10083b384 */
    *(uint64_t *)(frame + 0x1260) = 0x101a2a2e0;  /* 0x10083b388 */
    *(uint64_t *)(frame + 0x125c) = 0x1e546;  /* 0x10083b390 */
    *(uint64_t *)(frame + 0x1250) = 0x101a2a2e0;  /* 0x10083b394 */
    *(uint64_t *)(frame + 0x128c) = 0x1e53a;  /* 0x10083b39c */
    *(uint64_t *)(frame + 0x1280) = 0x101a2a2e0;  /* 0x10083b3a0 */
    *(uint64_t *)(frame + 0x127c) = 0x1e53e;  /* 0x10083b3a8 */
    *(uint64_t *)(frame + 0x1270) = 0x101a2a2e0;  /* 0x10083b3ac */
    *(uint64_t *)(frame + 0x12ac) = 0x1e534;  /* 0x10083b3b4 */
    *(uint64_t *)(frame + 0x12a0) = 0x101a2a2e0;  /* 0x10083b3b8 */
    *(uint64_t *)(frame + 0x129c) = 0x1e537;  /* 0x10083b3c0 */
    *(uint64_t *)(frame + 0x1290) = 0x101a2a2e0;  /* 0x10083b3c4 */
    *(uint64_t *)(frame + 0x12cc) = 0x1e52d;  /* 0x10083b3cc */
    *(uint64_t *)(frame + 0x12c0) = 0x101a2a2e0;  /* 0x10083b3d0 */
    *(uint64_t *)(frame + 0x12bc) = 0x1e530;  /* 0x10083b3d8 */
    *(uint64_t *)(frame + 0x12b0) = 0x101a2a2e0;  /* 0x10083b3dc */
    *(uint64_t *)(frame + 0x12ec) = 0x1e526;  /* 0x10083b3e4 */
    *(uint64_t *)(frame + 0x12e0) = 0x101a2a2e0;  /* 0x10083b3e8 */
    *(uint64_t *)(frame + 0x12dc) = 0x1e529;  /* 0x10083b3f0 */
    *(uint64_t *)(frame + 0x12d0) = 0x101a2a2e0;  /* 0x10083b3f4 */
    *(uint64_t *)(frame + 0x130c) = 0x1e51f;  /* 0x10083b3fc */
    *(uint64_t *)(frame + 0x1300) = 0x101a2a2e0;  /* 0x10083b400 */
    *(uint64_t *)(frame + 0x12fc) = 0x1e523;  /* 0x10083b408 */
    *(uint64_t *)(frame + 0x12f0) = 0x101a2a2e0;  /* 0x10083b40c */
    *(uint64_t *)(frame + 0x132c) = 0x1e519;  /* 0x10083b414 */
    *(uint64_t *)(frame + 0x1320) = 0x101a2a2e0;  /* 0x10083b418 */
    *(uint64_t *)(frame + 0x131c) = 0x1e51c;  /* 0x10083b420 */
    *(uint64_t *)(frame + 0x1310) = 0x101a2a2e0;  /* 0x10083b424 */
    *(uint64_t *)(frame + 0x134c) = 0x1e512;  /* 0x10083b42c */
    *(uint64_t *)(frame + 0x1340) = 0x101a2a2e0;  /* 0x10083b430 */
    *(uint64_t *)(frame + 0x133c) = 0x1e515;  /* 0x10083b438 */
    *(uint64_t *)(frame + 0x1330) = 0x101a2a2e0;  /* 0x10083b43c */
    *(uint64_t *)(frame + 0x136c) = 0x1e50c;  /* 0x10083b444 */
    *(uint64_t *)(frame + 0x1360) = 0x101a2a2e0;  /* 0x10083b448 */
    *(uint64_t *)(frame + 0x135c) = 0x1e50f;  /* 0x10083b450 */
    *(uint64_t *)(frame + 0x1350) = 0x101a2a2e0;  /* 0x10083b454 */
    *(uint64_t *)(frame + 0x138c) = 0x1e504;  /* 0x10083b45c */
    *(uint64_t *)(frame + 0x1380) = 0x101a2a2e0;  /* 0x10083b460 */
    *(uint64_t *)(frame + 0x137c) = 0x1e509;  /* 0x10083b468 */
    *(uint64_t *)(frame + 0x1370) = 0x101a2a2e0;  /* 0x10083b46c */
    *(uint64_t *)(frame + 0x139c) = 0x1e501;  /* 0x10083b474 */
    *(uint64_t *)(frame + 0x13a0) = 0x101a2a2e0;  /* 0x10083b480 */
    *(uint64_t *)(frame + 0x1390) = 0x101a2a2e0;  /* 0x10083b484 */
    *(uint64_t *)(frame + 0x13c0) = 0x101c29ae8;  /* 0x10083b488 */
    *(uint64_t *)(frame + 0x13ac) = 0x1e4fd;  /* 0x10083b490 */
    *(uint64_t *)(frame + 0x13b0) = 0x101a2a2e0;  /* 0x10083b49c */
    *(uint64_t *)(frame + 0x1a80) = 0x101a2a2e0;  /* 0x10083b4a0 */
    *(uint64_t *)(frame + 0x13f0) = 0x101c29ac8;  /* 0x10083b4a4 */
    *(uint64_t *)(frame + 0x13e0) = 0x101a2a2e0;  /* 0x10083b4b0 */
    *(uint64_t *)(frame + 0x13dc) = 0x1e936;  /* 0x10083b4b4 */
    *(uint64_t *)(frame + 0x1410) = 0x101c29aa8;  /* 0x10083b4bc */
    *(uint64_t *)(frame + 0x1400) = 0x101c29ab8;  /* 0x10083b4c8 */
    *(uint64_t *)(frame + 0x143c) = 0x1e92f;  /* 0x10083b4d0 */
    *(uint64_t *)(frame + 0x142c) = 0x1e930;  /* 0x10083b4d8 */
    *(uint64_t *)(frame + 0x1430) = 0x101a2a2e0;  /* 0x10083b4e4 */
    *(uint64_t *)(frame + 0x1460) = 0x101c29a78;  /* 0x10083b4e8 */
    *(uint64_t *)(frame + 0x1450) = 0x101c29a88;  /* 0x10083b4f4 */
    *(uint64_t *)(frame + 0x1440) = 0x101a2a2e0;  /* 0x10083b4fc */
    *(uint64_t *)(frame + 0x14cc) = 0x1e926;  /* 0x10083b500 */
    *(uint64_t *)(frame + 0x1490) = 0x101c29a58;  /* 0x10083b50c */
    *(uint64_t *)(frame + 0x1470) = 0x101a2a2e0;  /* 0x10083b510 */
    *(uint64_t *)(frame + 0x146c) = 0x1e933;  /* 0x10083b514 */
    *(uint64_t *)(frame + 0x1480) = 0x101c29a68;  /* 0x10083b520 */
    *(uint64_t *)(frame + 0x149c) = 0x1e929;  /* 0x10083b52c */
    *(uint64_t *)(frame + 0x14d0) = 0x101a2a2e0;  /* 0x10083b530 */
    *(uint64_t *)(frame + 0x14c0) = 0x101c29a38;  /* 0x10083b534 */
    *(uint64_t *)(frame + 0x14b0) = 0x101c29a48;  /* 0x10083b540 */
    *(uint64_t *)(frame + 0x14a0) = 0x101a2a2e0;  /* 0x10083b544 */
    *(uint64_t *)(frame + 0x14ec) = 0x1e924;  /* 0x10083b54c */
    *(uint64_t *)(frame + 0x14f0) = 0x101a2a2e0;  /* 0x10083b554 */
    *(uint64_t *)(frame + 0x14e0) = 0x101a2a2e0;  /* 0x10083b558 */
    *(uint64_t *)(frame + 0x14dc) = 0x1e929;  /* 0x10083b55c */
    *(uint64_t *)(frame + 0x152c) = 0x1e920;  /* 0x10083b560 */
    *(uint64_t *)(frame + 0x1530) = 0x101a2a2e0;  /* 0x10083b56c */
    *(uint64_t *)(frame + 0x1500) = 0x101a2a2e0;  /* 0x10083b570 */
    *(uint64_t *)(frame + 0x14fc) = 0x1e929;  /* 0x10083b574 */
    *(uint64_t *)(frame + 0x1520) = 0x101c29a18;  /* 0x10083b580 */
    *(uint64_t *)(frame + 0x1510) = 0x101c29a28;  /* 0x10083b58c */
    *(uint64_t *)(frame + 0x17c0) = 0x101c29858;  /* 0x10083b590 */
    *(uint64_t *)(frame + 0x1540) = 0x101a2a2e0;  /* 0x10083b5a0 */
    *(uint64_t *)(frame + 0x153c) = 0x1e933;  /* 0x10083b5a4 */
    *(uint64_t *)(frame + 0x1560) = 0x101c299f8;  /* 0x10083b5a8 */
    *(uint64_t *)(frame + 0x1550) = 0x101c29a08;  /* 0x10083b5b4 */
    *(uint64_t *)(frame + 0x1590) = 0x101c299d8;  /* 0x10083b5c0 */
    *(uint64_t *)(frame + 0x1580) = 0x101c299e8;  /* 0x10083b5cc */
    *(uint64_t *)(frame + 0x1570) = 0x101a2a2e0;  /* 0x10083b5d0 */
    *(uint64_t *)(frame + 0x156c) = 0x1e91c;  /* 0x10083b5d4 */
    *(uint64_t *)(frame + 0x15d0) = 0x101a2a2e0;  /* 0x10083b5d8 */
    *(uint64_t *)(frame + 0x15cc) = 0x1e916;  /* 0x10083b5e0 */
    *(uint64_t *)(frame + 0x15a0) = 0x101a2a2e0;  /* 0x10083b5e4 */
    *(uint64_t *)(frame + 0x159c) = 0x1e919;  /* 0x10083b5ec */
    *(uint64_t *)(frame + 0x15c0) = 0x101c299b8;  /* 0x10083b5f8 */
    *(uint64_t *)(frame + 0x15b0) = 0x101c299c8;  /* 0x10083b604 */
    *(uint64_t *)(frame + 0x15ec) = 0x1e914;  /* 0x10083b60c */
    *(uint64_t *)(frame + 0x15e0) = 0x101a2a2e0;  /* 0x10083b618 */
    *(uint64_t *)(frame + 0x15dc) = 0x1e91c;  /* 0x10083b61c */
    *(uint64_t *)(frame + 0x1610) = 0x101c29998;  /* 0x10083b624 */
    *(uint64_t *)(frame + 0x1600) = 0x101c299a8;  /* 0x10083b630 */
    *(uint64_t *)(frame + 0x15f0) = 0x101a2a2e0;  /* 0x10083b634 */
    *(uint64_t *)(frame + 0x1630) = 0x101c29988;  /* 0x10083b640 */
    *(uint64_t *)(frame + 0x1620) = 0x101a2a2e0;  /* 0x10083b644 */
    *(uint64_t *)(frame + 0x161c) = 0x1e910;  /* 0x10083b64c */
    *(uint64_t *)(frame + 0x1650) = 0x101a2a2e0;  /* 0x10083b650 */
    *(uint64_t *)(frame + 0x164c) = 0x1e90d;  /* 0x10083b658 */
    *(uint64_t *)(frame + 0x1640) = 0x101c29978;  /* 0x10083b664 */
    *(uint64_t *)(frame + 0x16ec) = 0x1e903;  /* 0x10083b66c */
    *(uint64_t *)(frame + 0x168c) = 0x1e909;  /* 0x10083b674 */
    *(uint64_t *)(frame + 0x1660) = 0x101a2a2e0;  /* 0x10083b678 */
    *(uint64_t *)(frame + 0x165c) = 0x1e8dc;  /* 0x10083b67c */
    *(uint64_t *)(frame + 0x1680) = 0x101c29958;  /* 0x10083b688 */
    *(uint64_t *)(frame + 0x1670) = 0x101c29968;  /* 0x10083b694 */
    *(uint64_t *)(frame + 0x16a0) = 0x101c29948;  /* 0x10083b6a0 */
    *(uint64_t *)(frame + 0x1690) = 0x101a2a2e0;  /* 0x10083b6ac */
    *(uint64_t *)(frame + 0x16c0) = 0x101c29928;  /* 0x10083b6b0 */
    *(uint64_t *)(frame + 0x16b0) = 0x101c29938;  /* 0x10083b6bc */
    *(uint64_t *)(frame + 0x16e0) = 0x101c29908;  /* 0x10083b6c8 */
    *(uint64_t *)(frame + 0x16d0) = 0x101c29918;  /* 0x10083b6d4 */
    *(uint64_t *)(frame + 0x1a70) = 0x101a2a2e0;  /* 0x10083b6e0 */
    *(uint64_t *)(frame + 0x1710) = 0x101c298e8;  /* 0x10083b6e4 */
    *(uint64_t *)(frame + 0x1700) = 0x101c298f8;  /* 0x10083b6f0 */
    *(uint64_t *)(frame + 0x16f0) = 0x101a2a2e0;  /* 0x10083b6f4 */
    *(uint64_t *)(frame + 0x1770) = 0x101c29898;  /* 0x10083b700 */
    *(uint64_t *)(frame + 0x1720) = 0x101a2a2e0;  /* 0x10083b704 */
    *(uint64_t *)(frame + 0x171c) = 0x1e900;  /* 0x10083b70c */
    *(uint64_t *)(frame + 0x1740) = 0x101c298c8;  /* 0x10083b718 */
    *(uint64_t *)(frame + 0x1730) = 0x101c298d8;  /* 0x10083b724 */
    *(uint64_t *)(frame + 0x1760) = 0x101c298a8;  /* 0x10083b730 */
    *(uint64_t *)(frame + 0x1750) = 0x101c298b8;  /* 0x10083b73c */
    *(uint64_t *)(frame + 0x17b0) = 0x101c29868;  /* 0x10083b748 */
    *(uint64_t *)(frame + 0x1780) = 0x101a2a2e0;  /* 0x10083b74c */
    *(uint64_t *)(frame + 0x177c) = 0x1e8f9;  /* 0x10083b754 */
    *(uint64_t *)(frame + 0x17a0) = 0x101c29878;  /* 0x10083b760 */
    *(uint64_t *)(frame + 0x1790) = 0x101c29888;  /* 0x10083b76c */
    *(uint64_t *)(frame + 0x1a40) = 0x101a2a2e0;  /* 0x10083b770 */
    *(uint64_t *)(frame + 0x17fc) = 0x1e8f0;  /* 0x10083b778 */
    *(uint64_t *)(frame + 0x17d0) = 0x101a2a2e0;  /* 0x10083b77c */
    *(uint64_t *)(frame + 0x17cc) = 0x1e8f3;  /* 0x10083b784 */
    *(uint64_t *)(frame + 0x17f0) = 0x101c29838;  /* 0x10083b790 */
    *(uint64_t *)(frame + 0x17e0) = 0x101c29848;  /* 0x10083b79c */
    *(uint64_t *)(frame + 0x1820) = 0x101c29818;  /* 0x10083b7a4 */
    *(uint64_t *)(frame + 0x1810) = 0x101c29828;  /* 0x10083b7b0 */
    *(uint64_t *)(frame + 0x1800) = 0x101a2a2e0;  /* 0x10083b7b4 */
    *(uint64_t *)(frame + 0x1880) = 0x101c297c8;  /* 0x10083b7c0 */
    *(uint64_t *)(frame + 0x1830) = 0x101a2a2e0;  /* 0x10083b7c4 */
    *(uint64_t *)(frame + 0x182c) = 0x1e8ed;  /* 0x10083b7cc */
    *(uint64_t *)(frame + 0x1850) = 0x101c297f8;  /* 0x10083b7d8 */
    *(uint64_t *)(frame + 0x1840) = 0x101c29808;  /* 0x10083b7e4 */
    *(uint64_t *)(frame + 0x1870) = 0x101c297d8;  /* 0x10083b7f0 */
    *(uint64_t *)(frame + 0x1860) = 0x101c297e8;  /* 0x10083b7fc */
    *(uint64_t *)(frame + 0x1a3c) = 0x1e8c8;  /* 0x10083b800 */
    *(uint64_t *)(frame + 0x18dc) = 0x1e8df;  /* 0x10083b808 */
    *(uint64_t *)(frame + 0x1890) = 0x101a2a2e0;  /* 0x10083b80c */
    *(uint64_t *)(frame + 0x188c) = 0x1e8e6;  /* 0x10083b814 */
    *(uint64_t *)(frame + 0x18b0) = 0x101c297a8;  /* 0x10083b820 */
    *(uint64_t *)(frame + 0x18a0) = 0x101c297b8;  /* 0x10083b82c */
    *(uint64_t *)(frame + 0x18d0) = 0x101c29788;  /* 0x10083b838 */
    *(uint64_t *)(frame + 0x18c0) = 0x101c29798;  /* 0x10083b844 */
    *(uint64_t *)(frame + 0x1a30) = 0x101a2a2e0;  /* 0x10083b848 */
    *(uint64_t *)(frame + 0x1900) = 0x101c29768;  /* 0x10083b84c */
    *(uint64_t *)(frame + 0x18f0) = 0x101c29778;  /* 0x10083b858 */
    *(uint64_t *)(frame + 0x18e0) = 0x101a2a2e0;  /* 0x10083b85c */
    *(uint64_t *)(frame + 0x1930) = 0x101c29748;  /* 0x10083b860 */
    *(uint64_t *)(frame + 0x1920) = 0x101c29758;  /* 0x10083b86c */
    *(uint64_t *)(frame + 0x1910) = 0x101a2a2e0;  /* 0x10083b870 */
    *(uint64_t *)(frame + 0x190c) = 0x1e8dc;  /* 0x10083b874 */
    *(uint64_t *)(frame + 0x194c) = 0x1e8d8;  /* 0x10083b880 */
    *(uint64_t *)(frame + 0x1940) = 0x101a2a2e0;  /* 0x10083b884 */
    *(uint64_t *)(frame + 0x193c) = 0x1e8d9;  /* 0x10083b88c */
    *(uint64_t *)(frame + 0x1960) = 0x101c29738;  /* 0x10083b8a0 */
    *(uint64_t *)(frame + 0x1950) = 0x101a2a2e0;  /* 0x10083b8a4 */
    *(uint64_t *)(frame + 0x1980) = 0x101c29718;  /* 0x10083b8b0 */
    *(uint64_t *)(frame + 0x1970) = 0x101c29728;  /* 0x10083b8bc */
    *(uint64_t *)(frame + 0x19a0) = 0x101c296f8;  /* 0x10083b8c8 */
    *(uint64_t *)(frame + 0x1990) = 0x101c29708;  /* 0x10083b8d4 */
    *(uint64_t *)(frame + 0x19d0) = 0x101c296d8;  /* 0x10083b8d8 */
    *(uint64_t *)(frame + 0x19c0) = 0x101c296e8;  /* 0x10083b8e4 */
    *(uint64_t *)(frame + 0x19b0) = 0x101a2a2e0;  /* 0x10083b8e8 */
    *(uint64_t *)(frame + 0x19ac) = 0x1e8d1;  /* 0x10083b8ec */
    *(uint64_t *)(frame + 0x19ec) = 0x1e8d1;  /* 0x10083b8f8 */
    *(uint64_t *)(frame + 0x19e0) = 0x101a2a2e0;  /* 0x10083b8fc */
    *(uint64_t *)(frame + 0x19dc) = 0x1e8ce;  /* 0x10083b904 */
    *(uint64_t *)(frame + 0x1a10) = 0x101c296b8;  /* 0x10083b90c */
    *(uint64_t *)(frame + 0x1a00) = 0x101c296c8;  /* 0x10083b918 */
    *(uint64_t *)(frame + 0x19f0) = 0x101a2a2e0;  /* 0x10083b91c */
    *(uint64_t *)(frame + 0x1a2c) = 0x1e891;  /* 0x10083b920 */
    *(uint64_t *)(frame + 0x1a20) = 0x101a2a2e0;  /* 0x10083b924 */
    *(uint64_t *)(frame + 0x1a1c) = 0x1e8ca;  /* 0x10083b92c */
    *(uint64_t *)(frame + 0x8bc) = 0x1e76e;  /* 0x10083b934 */
    *(uint64_t *)(frame + 0x8b0) = 0x101a2a2e0;  /* 0x10083b938 */
    *(uint64_t *)(frame + 0x8ac) = 0x1e771;  /* 0x10083b940 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x10083b944 */
    *(uint64_t *)(frame + 0x89c) = 0x1e774;  /* 0x10083b94c */
    *(uint64_t *)(frame + 0x890) = 0x101a2a2e0;  /* 0x10083b950 */
    *(uint64_t *)(frame + 0x88c) = 0x1e778;  /* 0x10083b958 */
    *(uint64_t *)(frame + 0x880) = 0x101a2a2e0;  /* 0x10083b95c */
    *(uint64_t *)(frame + 0x87c) = 0x1e77b;  /* 0x10083b964 */
    *(uint64_t *)(frame + 0x870) = 0x101a2a2e0;  /* 0x10083b968 */
    *(uint64_t *)(frame + 0x86c) = 0x1e77e;  /* 0x10083b970 */
    *(uint64_t *)(frame + 0x860) = 0x101a2a2e0;  /* 0x10083b974 */
    *(uint64_t *)(frame + 0x85c) = 0x1e781;  /* 0x10083b97c */
    *(uint64_t *)(frame + 0x850) = 0x101a2a2e0;  /* 0x10083b980 */
    *(uint64_t *)(frame + 0x84c) = 0x1e784;  /* 0x10083b988 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x10083b98c */
    *(uint64_t *)(frame + 0x83c) = 0x1e789;  /* 0x10083b994 */
    *(uint64_t *)(frame + 0x830) = 0x101a2a2e0;  /* 0x10083b998 */
    *(uint64_t *)(frame + 0x82c) = 0x1e78d;  /* 0x10083b9a0 */
    *(uint64_t *)(frame + 0x820) = 0x101a2a2e0;  /* 0x10083b9a4 */
    *(uint64_t *)(frame + 0x81c) = 0x1e791;  /* 0x10083b9ac */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x10083b9b0 */
    *(uint64_t *)(frame + 0x80c) = 0x1e795;  /* 0x10083b9b8 */
    *(uint64_t *)(frame + 0x800) = 0x101a2a2e0;  /* 0x10083b9bc */
    *(uint64_t *)(frame + 0x7fc) = 0x1e799;  /* 0x10083b9c4 */
    *(uint64_t *)(frame + 0x7f0) = 0x101a2a2e0;  /* 0x10083b9c8 */
    *(uint64_t *)(frame + 0x7ec) = 0x1e79d;  /* 0x10083b9d0 */
    *(uint64_t *)(frame + 0x7e0) = 0x101a2a2e0;  /* 0x10083b9d4 */
    *(uint64_t *)(frame + 0x7dc) = 0x1e7a0;  /* 0x10083b9dc */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x10083b9e0 */
    *(uint64_t *)(frame + 0x7cc) = 0x1e7a3;  /* 0x10083b9e8 */
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x10083b9ec */
    *(uint64_t *)(frame + 0x7bc) = 0x1e7a6;  /* 0x10083b9f4 */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x10083b9f8 */
    *(uint64_t *)(frame + 0x7ac) = 0x1e7a9;  /* 0x10083ba00 */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x10083ba04 */
    *(uint64_t *)(frame + 0x79c) = 0x1e7ac;  /* 0x10083ba0c */
    *(uint64_t *)(frame + 0x790) = 0x101a2a2e0;  /* 0x10083ba10 */
    *(uint64_t *)(frame + 0x78c) = 0x1e7af;  /* 0x10083ba18 */
    *(uint64_t *)(frame + 0x780) = 0x101a2a2e0;  /* 0x10083ba1c */
    *(uint64_t *)(frame + 0x77c) = 0x1e7b3;  /* 0x10083ba24 */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x10083ba28 */
    *(uint64_t *)(frame + 0x76c) = 0x1e7b6;  /* 0x10083ba30 */
    *(uint64_t *)(frame + 0x760) = 0x101a2a2e0;  /* 0x10083ba34 */
    *(uint64_t *)(frame + 0x75c) = 0x1e7b9;  /* 0x10083ba3c */
    *(uint64_t *)(frame + 0x750) = 0x101a2a2e0;  /* 0x10083ba40 */
    *(uint64_t *)(frame + 0x74c) = 0x1e7bc;  /* 0x10083ba48 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x10083ba4c */
    *(uint64_t *)(frame + 0x73c) = 0x1e7bf;  /* 0x10083ba54 */
    *(uint64_t *)(frame + 0x730) = 0x101a2a2e0;  /* 0x10083ba58 */
    *(uint64_t *)(frame + 0x72c) = 0x1e7c3;  /* 0x10083ba60 */
    *(uint64_t *)(frame + 0x720) = 0x101a2a2e0;  /* 0x10083ba64 */
    *(uint64_t *)(frame + 0x71c) = 0x1e7c6;  /* 0x10083ba6c */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x10083ba70 */
    *(uint64_t *)(frame + 0x70c) = 0x1e7c9;  /* 0x10083ba78 */
    *(uint64_t *)(frame + 0x700) = 0x101a2a2e0;  /* 0x10083ba7c */
    *(uint64_t *)(frame + 0x6fc) = 0x1e7cc;  /* 0x10083ba84 */
    *(uint64_t *)(frame + 0x6f0) = 0x101a2a2e0;  /* 0x10083ba88 */
    *(uint64_t *)(frame + 0x6ec) = 0x1e7d3;  /* 0x10083ba90 */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x10083ba94 */
    *(uint64_t *)(frame + 0x6dc) = 0x1e7d6;  /* 0x10083ba9c */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x10083baa0 */
    *(uint64_t *)(frame + 0x6cc) = 0x1e7da;  /* 0x10083baa8 */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x10083baac */
    *(uint64_t *)(frame + 0x6bc) = 0x1e7df;  /* 0x10083bab4 */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x10083bab8 */
    *(uint64_t *)(frame + 0x6ac) = 0x1e7e2;  /* 0x10083bac0 */
    *(uint64_t *)(frame + 0x6a0) = 0x101a2a2e0;  /* 0x10083bac4 */
    *(uint64_t *)(frame + 0x69c) = 0x1e7e7;  /* 0x10083bacc */
    *(uint64_t *)(frame + 0x690) = 0x101a2a2e0;  /* 0x10083bad0 */
    *(uint64_t *)(frame + 0x68c) = 0x1e7eb;  /* 0x10083bad8 */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x10083badc */
    *(uint64_t *)(frame + 0x67c) = 0x1e7ee;  /* 0x10083bae4 */
    *(uint64_t *)(frame + 0x670) = 0x101a2a2e0;  /* 0x10083bae8 */
    *(uint64_t *)(frame + 0x66c) = 0x1e7f2;  /* 0x10083baf0 */
    *(uint64_t *)(frame + 0x660) = 0x101a2a2e0;  /* 0x10083baf4 */
    *(uint64_t *)(frame + 0x65c) = 0x1e7f5;  /* 0x10083bafc */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x10083bb00 */
    *(uint64_t *)(frame + 0x64c) = 0x1e7f8;  /* 0x10083bb08 */
    *(uint64_t *)(frame + 0x640) = 0x101a2a2e0;  /* 0x10083bb0c */
    *(uint64_t *)(frame + 0x63c) = 0x1e7ff;  /* 0x10083bb14 */
    *(uint64_t *)(frame + 0x630) = 0x101a2a2e0;  /* 0x10083bb18 */
    *(uint64_t *)(frame + 0x62c) = 0x1e802;  /* 0x10083bb20 */
    *(uint64_t *)(frame + 0x620) = 0x101a2a2e0;  /* 0x10083bb24 */
    *(uint64_t *)(frame + 0x61c) = 0x1e806;  /* 0x10083bb2c */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x10083bb30 */
    *(uint64_t *)(frame + 0x60c) = 0x1e80a;  /* 0x10083bb38 */
    *(uint64_t *)(frame + 0x600) = 0x101a2a2e0;  /* 0x10083bb3c */
    *(uint64_t *)(frame + 0x5fc) = 0x1e80d;  /* 0x10083bb44 */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x10083bb48 */
    *(uint64_t *)(frame + 0x5ec) = 0x1e811;  /* 0x10083bb50 */
    *(uint64_t *)(frame + 0x5e0) = 0x101a2a2e0;  /* 0x10083bb54 */
    *(uint64_t *)(frame + 0x5dc) = 0x1e814;  /* 0x10083bb5c */
    *(uint64_t *)(frame + 0x5d0) = 0x101a2a2e0;  /* 0x10083bb60 */
    *(uint64_t *)(frame + 0x5cc) = 0x1e817;  /* 0x10083bb68 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x10083bb6c */
    *(uint64_t *)(frame + 0x5bc) = 0x1e81b;  /* 0x10083bb74 */
    *(uint64_t *)(frame + 0x5b0) = 0x101a2a2e0;  /* 0x10083bb78 */
    *(uint64_t *)(frame + 0x5ac) = 0x1e81e;  /* 0x10083bb80 */
    *(uint64_t *)(frame + 0x5a0) = 0x101a2a2e0;  /* 0x10083bb84 */
    *(uint64_t *)(frame + 0x59c) = 0x1e821;  /* 0x10083bb8c */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x10083bb90 */
    *(uint64_t *)(frame + 0x58c) = 0x1e824;  /* 0x10083bb98 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x10083bb9c */
    *(uint64_t *)(frame + 0x57c) = 0x1e827;  /* 0x10083bba4 */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x10083bba8 */
    *(uint64_t *)(frame + 0x56c) = 0x1e82a;  /* 0x10083bbb0 */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x10083bbb4 */
    *(uint64_t *)(frame + 0x55c) = 0x1e82e;  /* 0x10083bbbc */
    *(uint64_t *)(frame + 0x550) = 0x101a2a2e0;  /* 0x10083bbc0 */
    *(uint64_t *)(frame + 0x54c) = 0x1e831;  /* 0x10083bbc8 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x10083bbcc */
    *(uint64_t *)(frame + 0x53c) = 0x1e834;  /* 0x10083bbd4 */
    *(uint64_t *)(frame + 0x530) = 0x101a2a2e0;  /* 0x10083bbd8 */
    *(uint64_t *)(frame + 0x52c) = 0x1e838;  /* 0x10083bbe0 */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x10083bbe4 */
    *(uint64_t *)(frame + 0x51c) = 0x1e83b;  /* 0x10083bbec */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x10083bbf0 */
    *(uint64_t *)(frame + 0x50c) = 0x1e83e;  /* 0x10083bbf8 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x10083bbfc */
    *(uint64_t *)(frame + 0x4fc) = 0x1e843;  /* 0x10083bc04 */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x10083bc08 */
    *(uint64_t *)(frame + 0x4ec) = 0x1e84a;  /* 0x10083bc10 */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x10083bc14 */
    *(uint64_t *)(frame + 0x4dc) = 0x1e850;  /* 0x10083bc1c */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x10083bc20 */
    *(uint64_t *)(frame + 0x4cc) = 0x1e853;  /* 0x10083bc28 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x10083bc2c */
    *(uint64_t *)(frame + 0x4bc) = 0x1e856;  /* 0x10083bc34 */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x10083bc38 */
    *(uint64_t *)(frame + 0x4ac) = 0x1e85b;  /* 0x10083bc40 */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x10083bc44 */
    *(uint64_t *)(frame + 0x49c) = 0x1e85e;  /* 0x10083bc4c */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x10083bc50 */
    *(uint64_t *)(frame + 0x48c) = 0x1e862;  /* 0x10083bc58 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x10083bc5c */
    *(uint64_t *)(frame + 0x47c) = 0x1e865;  /* 0x10083bc64 */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x10083bc68 */
    *(uint64_t *)(frame + 0x46c) = 0x1e86d;  /* 0x10083bc70 */
    *(uint64_t *)(frame + 0x460) = 0x101a2a2e0;  /* 0x10083bc74 */
    *(uint64_t *)(frame + 0x45c) = 0x1e870;  /* 0x10083bc7c */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x10083bc80 */
    *(uint64_t *)(frame + 0x44c) = 0x1e874;  /* 0x10083bc88 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x10083bc8c */
    *(uint64_t *)(frame + 0x43c) = 0x1e877;  /* 0x10083bc94 */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x10083bc98 */
    *(uint64_t *)(frame + 0x42c) = 0x1e87a;  /* 0x10083bca0 */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x10083bca4 */
    *(uint64_t *)(frame + 0x41c) = 0x1e87d;  /* 0x10083bcac */
    *(uint64_t *)(frame + 0x410) = 0x101a2a2e0;  /* 0x10083bcb0 */
    *(uint64_t *)(frame + 0x40c) = 0x1e880;  /* 0x10083bcb8 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x10083bcbc */
    *(uint64_t *)(frame + 0x3fc) = 0x1e883;  /* 0x10083bcc4 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x10083bcc8 */
    *(uint64_t *)(frame + 0x3ec) = 0x1e886;  /* 0x10083bcd0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x10083bcd4 */
    *(uint64_t *)(frame + 0x3dc) = 0x1e889;  /* 0x10083bcdc */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x10083bce0 */
    *(uint64_t *)(frame + 0x3cc) = 0x1e88f;  /* 0x10083bce8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x10083bcec */
    *(uint64_t *)(frame + 0x3bc) = 0x1e892;  /* 0x10083bcf4 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x10083bcf8 */
    *(uint64_t *)(frame + 0x3ac) = 0x1e895;  /* 0x10083bd00 */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x10083bd04 */
    *(uint64_t *)(frame + 0x39c) = 0x1e898;  /* 0x10083bd0c */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x10083bd10 */
    *(uint64_t *)(frame + 0x38c) = 0x1e89b;  /* 0x10083bd18 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x10083bd1c */
    *(uint64_t *)(frame + 0x37c) = 0x1e89e;  /* 0x10083bd24 */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x10083bd28 */
    *(uint64_t *)(frame + 0x36c) = 0x1e8a1;  /* 0x10083bd30 */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x10083bd34 */
    *(uint64_t *)(frame + 0x35c) = 0x1e8a4;  /* 0x10083bd3c */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x10083bd40 */
    *(uint64_t *)(frame + 0x34c) = 0x1e8a8;  /* 0x10083bd48 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x10083bd4c */
    *(uint64_t *)(frame + 0x33c) = 0x1e8ab;  /* 0x10083bd54 */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x10083bd58 */
    *(uint64_t *)(frame + 0x32c) = 0x1e8ae;  /* 0x10083bd60 */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x10083bd64 */
    *(uint64_t *)(frame + 0x31c) = 0x1e8b1;  /* 0x10083bd6c */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x10083bd70 */
    *(uint64_t *)(frame + 0x30c) = 0x1e8b5;  /* 0x10083bd78 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x10083bd7c */
    *(uint64_t *)(frame + 0x2fc) = 0x1e8b8;  /* 0x10083bd84 */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x10083bd88 */
    *(uint64_t *)(frame + 0x2ec) = 0x1e8bb;  /* 0x10083bd90 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x10083bd94 */
    *(uint64_t *)(frame + 0x2dc) = 0x1e8be;  /* 0x10083bd9c */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x10083bda0 */
    *(uint64_t *)(frame + 0x2cc) = 0x1e8c2;  /* 0x10083bda8 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x10083bdac */
    *(uint64_t *)(frame + 0x2bc) = 0x1e8c6;  /* 0x10083bdb4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x10083bdb8 */
    *(uint64_t *)(frame + 0x2ac) = 0x1e8cb;  /* 0x10083bdc0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x10083bdc4 */
    *(uint64_t *)(frame + 0x29c) = 0x1e8cf;  /* 0x10083bdcc */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x10083bdd0 */
    *(uint64_t *)(frame + 0x28c) = 0x1e8d2;  /* 0x10083bdd8 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x10083bddc */
    *(uint64_t *)(frame + 0x27c) = 0x1e8d5;  /* 0x10083bde4 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x10083bde8 */
    *(uint64_t *)(frame + 0x26c) = 0x1e8da;  /* 0x10083bdf0 */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x10083bdf4 */
    *(uint64_t *)(frame + 0x25c) = 0x1e8dd;  /* 0x10083bdfc */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x10083be00 */
    *(uint64_t *)(frame + 0x24c) = 0x1e8e1;  /* 0x10083be08 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x10083be0c */
    *(uint64_t *)(frame + 0x23c) = 0x1e8e4;  /* 0x10083be14 */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x10083be18 */
    *(uint64_t *)(frame + 0x22c) = 0x1e8e7;  /* 0x10083be20 */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x10083be24 */
    *(uint64_t *)(frame + 0x21c) = 0x1e8ea;  /* 0x10083be2c */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x10083be30 */
    *(uint64_t *)(frame + 0x20c) = 0x1e8ee;  /* 0x10083be38 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x10083be3c */
    *(uint64_t *)(frame + 0x1fc) = 0x1e8f1;  /* 0x10083be44 */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x10083be48 */
    *(uint64_t *)(frame + 0x1ec) = 0x1e8f4;  /* 0x10083be50 */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x10083be54 */
    *(uint64_t *)(frame + 0x1dc) = 0x1e8f7;  /* 0x10083be5c */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x10083be60 */
    *(uint64_t *)(frame + 0x1cc) = 0x1e8fa;  /* 0x10083be68 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x10083be6c */
    *(uint64_t *)(frame + 0x1bc) = 0x1e8fe;  /* 0x10083be74 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x10083be78 */
    *(uint64_t *)(frame + 0x1ac) = 0x1e901;  /* 0x10083be80 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x10083be84 */
    *(uint64_t *)(frame + 0x19c) = 0x1e904;  /* 0x10083be8c */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x10083be90 */
    *(uint64_t *)(frame + 0x18c) = 0x1e907;  /* 0x10083be98 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x10083be9c */
    *(uint64_t *)(frame + 0x17c) = 0x1e90a;  /* 0x10083bea4 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x10083bea8 */
    *(uint64_t *)(frame + 0x16c) = 0x1e90e;  /* 0x10083beb0 */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x10083beb4 */
    *(uint64_t *)(frame + 0x15c) = 0x1e911;  /* 0x10083bebc */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x10083bec0 */
    *(uint64_t *)(frame + 0x14c) = 0x1e917;  /* 0x10083bec8 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x10083becc */
    *(uint64_t *)(frame + 0x13c) = 0x1e91a;  /* 0x10083bed4 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x10083bed8 */
    *(uint64_t *)(frame + 0x12c) = 0x1e91d;  /* 0x10083bee0 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x10083bee4 */
    *(uint64_t *)(frame + 0x11c) = 0x1e921;  /* 0x10083beec */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x10083bef0 */
    *(uint64_t *)(frame + 0x10c) = 0x1e927;  /* 0x10083bef8 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x10083befc */
    *(uint64_t *)(frame + 0xfc) = 0x1e92a;  /* 0x10083bf04 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x10083bf08 */
    *(uint64_t *)(frame + 0xec) = 0x1e92d;  /* 0x10083bf10 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x10083bf14 */
    *(uint64_t *)(frame + 0xdc) = 0x1e931;  /* 0x10083bf1c */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10083bf20 */
    *(uint64_t *)(frame + 0xcc) = 0x1e934;  /* 0x10083bf28 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x10083bf2c */
    *(uint64_t *)(frame + 0xbc) = 0x1e937;  /* 0x10083bf34 */
    if (((0xb0dbf1f & ~ 0x9848ace0) << 0x1 - 0x934513ff * 0x910b5c90 == 0x55164c21 ) goto L_10084baa0;  /* 0x10083bf3c */
    goto L_10084baf8;  /* 0x10083bf3c */
    uint64_t v8_bf7c = (0x88a03eec & ~ 0x2c95b1a7) | (0x2c95b1a7 & ~ 0x88a03eec) ^ (0x88a03eec & ~ 0x51d9d789) | (0x51d9d789 & ~ 0x88a03eec) | ~ (0x2c95b1a7 | ~ 0x51d9d789);  /* 0x10083bf7c */
    uint64_t v8_bfb4 = (0x5f4bb869 | ~ (v8_bf7c | ~ 0x52ed11af)) & ~ (v8_bf7c | ~ 0x52ed11af) & ~ 0x5f4bb869 + 0xa249864e - (0xa249864e & (0x5f4bb869 | ~ (v8_bf7c | ~ 0x52ed11af)) & ~ (v8_bf7c | ~ 0x52ed11af) & ~ 0x5f4bb869);  /* 0x10083bfb4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x84c) = (v8_bfb4 < 0xa529e31c ? 1 : 0);  /* 0x10083bfc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x850)) + (v8_bfb4 < 0xa529e31c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083bff4 */
L_10083bff8:;
    uint64_t v9_c028 = (0x95142ca9 & ~ 0x3ffffdb6) | (0x3ffffdb6 & ~ 0x95142ca9) + 0x6488f3d3 | ~ 0x57e36e6b * (0x95142ca9 & ~ 0x3ffffdb6) | (0x3ffffdb6 & ~ 0x95142ca9) + 0x6488f3d3 & ~ 0x57e36e6b;  /* 0x10083c028 */
    uint64_t v8_c034 = (0x95142ca9 & ~ 0x3ffffdb6) | (0x3ffffdb6 & ~ 0x95142ca9) + 0x6488f3d3 | 0x57e36e6b madd (0x95142ca9 & ~ 0x3ffffdb6) | (0x3ffffdb6 & ~ 0x95142ca9) + 0x6488f3d3 & 0x57e36e6b;  /* 0x10083c034 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x83c) = (v8_c034 == 0x819833b0 ? 1 : 0);  /* 0x10083c04c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x840)) + (v8_c034 == 0x819833b0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083c05c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x50)) */  /* 0x10083c060 */
    /* 0x10083c0b0: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x81c) = 0x0;  /* 0x10083c0c8 */
    uint64_t v8_c0fc = (0xb31b479e & ~ (0x5188ed47 | ~ 0x99b4f60c) & ~ 0x1180e404) + (0xb31b479e | ~ (0x5188ed47 | ~ 0x99b4f60c) & ~ 0x1180e404);  /* 0x10083c0fc */
    /* 0x10083c118: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x80c) = ((v8_c0fc + 0x68f835b8) >> 0x1 >> 0x3e > 0x3682aea2 ? 1 : 0);  /* 0x10083c130 */
    uint64_t v8_c138 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x810)) + ((v8_c0fc + 0x68f835b8) >> 0x1 >> 0x3e > 0x3682aea2 ? 1 : 0));  /* 0x10083c138 */
    goto *(v8_c138);  /* unresolved indirect jump */  /* 0x10083c140 */
    _getpid();  /* 0x10083c144 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7fc) = ((0xac04481c | ~ (0x6016a947ee0cd87c | ~ 0xbda66f9f)) | 0x98d47653 < 0xee9398e6 ? 1 : 0);  /* 0x10083c1b8 */
    uint64_t v10_c1c0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x800)) + ((0xac04481c | ~ (0x6016a947ee0cd87c | ~ 0xbda66f9f)) | 0x98d47653 < 0xee9398e6 ? 1 : 0));  /* 0x10083c1c0 */
    goto *(v10_c1c0);  /* unresolved indirect jump */  /* 0x10083c1d0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7ec) = ((0x9926584 & ~ (0xa7b9c32d | ~ 0x282db66a)) + 0xc017ac29 & 0x30791e35 != 0x9c278cf ? 1 : 0);  /* 0x10083c218 */
    uint64_t v10_c220 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x7f0)) + ((0x9926584 & ~ (0xa7b9c32d | ~ 0x282db66a)) + 0xc017ac29 & 0x30791e35 != 0x9c278cf ? 1 : 0));  /* 0x10083c220 */
    goto *(v10_c220);  /* unresolved indirect jump */  /* 0x10083c228 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7ec) = ((0x9926584 & ~ (0xa7b9c32d | ~ 0x282db66a)) + 0xc017ac29 & 0x30791e35 != 0x9c278cf ? 1 : 0);  /* 0x10083c270 */
    uint64_t v10_c278 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x7f0)) + ((0x9926584 & ~ (0xa7b9c32d | ~ 0x282db66a)) + 0xc017ac29 & 0x30791e35 != 0x9c278cf ? 1 : 0));  /* 0x10083c278 */
    goto *(v10_c278);  /* unresolved indirect jump */  /* 0x10083c280 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7cc) = 0x0;  /* 0x10083c2dc */
    /* 0x10083c31c: umull x8, w8, w9 */
    uint64_t v8_c330 = ((0x10cff72b / 0x44d7176) + 0x95634c7 & 0xda46f8e + (0x10cff72b / 0x44d7176) + 0x95634c7 | 0xda46f8e >> 0x3e > 0xd8271e58 ? 1 : 0);  /* 0x10083c330 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7bc) = v8_c330;  /* 0x10083c334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x7c0)) + v8_c330));  /* unresolved indirect jump */  /* 0x10083c344 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x7ac) = (0 > 0x0 ? 1 : 0);  /* 0x10083c350 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x7b0)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083c360 */
    _kill(0, 0x9, a2);  /* 0x10083c368 */
    *(uint64_t *)((sp + 0x4) + 0x14c) = 0x0;  /* 0x10083c380 */
    /* 0x10083c3a0: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x77c) = 0x1;  /* 0x10083c3d4 */
    /* 0x10083c40c: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x76c) = 0x1;  /* 0x10083c424 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x770)) + 0x1));  /* unresolved indirect jump */  /* 0x10083c434 */
    _nanosleep((sp + 0x4) + 0x14c, (sp + 0x4) + 0x14c, a2);  /* 0x10083c440 */
    uint64_t v8_c488 = (0x8370814f / 0x238b0e05) | ~ 0x83910000 + 0x64ab0000 & ~ 0xcd50000 - (0xcd50000 & ~ (0x8370814f / 0x238b0e05) | ~ 0x83910000 + 0x64ab0000);  /* 0x10083c488 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x74c) = (v8_c488 != 0xe5ab0000 ? 1 : 0);  /* 0x10083c49c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x750)) + (v8_c488 != 0xe5ab0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083c4ac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x73c) = ((w22 + 0xac509d6) & ~ w21 - (w21 & ~ (w22 + 0xac509d6)) + 0x44990000 > 0x8b230000 ? 1 : 0);  /* 0x10083c4f0 */
    uint64_t v8_c4f8 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x740)) + ((w22 + 0xac509d6) & ~ w21 - (w21 & ~ (w22 + 0xac509d6)) + 0x44990000 > 0x8b230000 ? 1 : 0));  /* 0x10083c4f8 */
    goto *(v8_c4f8);  /* unresolved indirect jump */  /* 0x10083c500 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x71c) = (0 == 0x0 ? 1 : 0);  /* 0x10083c50c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x720)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083c51c */
    uint64_t v8_c55c = (0x5f900000 & ~ 0x7dc5c3dc) | (0x7dc5c3dc & ~ 0x5f900000) ^ (0x5f900000 & ~ 0xe47d25e8) | (0xe47d25e8 & ~ 0x5f900000) | ~ (0x7dc5c3dc | ~ 0xe47d25e8);  /* 0x10083c55c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x70c) = ((v8_c55c & ~ 0x14b40000) | ~ (v8_c55c | 0x14b40000) & ~ 0xe2d80000 + 0xb3210000 < 0x734a0000 ? 1 : 0);  /* 0x10083c5a4 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6fc) = ((0x527de0daa9e0000 & ~ w24) << 0x0 - (0x527de0daa9e0000 ^ w24) < 0x80f70000 ? 1 : 0);  /* 0x10083c5f4 */
    uint64_t v8_c5fc = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x700)) + ((0x527de0daa9e0000 & ~ w24) << 0x0 - (0x527de0daa9e0000 ^ w24) < 0x80f70000 ? 1 : 0));  /* 0x10083c5fc */
    goto *(v8_c5fc);  /* unresolved indirect jump */  /* 0x10083c604 */
    ___error(0, (sp + 0x4) + 0x14c, a2);  /* 0x10083c608 */
    /* 0x10083c640: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6ec) = 0x0;  /* 0x10083c658 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x6f0)) + 0x0));  /* unresolved indirect jump */  /* 0x10083c668 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6dc) = ((0x7a591240 & ~ w23) | ~ (0x7a591240 | ~ w23) + w20 == 0x6c260000 ? 1 : 0);  /* 0x10083c6bc */
    uint64_t v9_c6c4 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x6e0)) + ((0x7a591240 & ~ w23) | ~ (0x7a591240 | ~ w23) + w20 == 0x6c260000 ? 1 : 0));  /* 0x10083c6c4 */
    goto *(v9_c6c4);  /* unresolved indirect jump */  /* 0x10083c6cc */
    /* 0x10083c6fc: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6bc) = 0x1;  /* 0x10083c714 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x6c0)) + 0x1));  /* unresolved indirect jump */  /* 0x10083c72c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6ac) = ((0x989ac8d & ~ 0x5acc0977) - (0x5acc0977 & ~ 0x989ac8d) ^ 0x12fb0000 + 0x35050000 > 0x38b70000 ? 1 : 0);  /* 0x10083c76c */
    uint64_t v11_c774 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x6b0)) + ((0x989ac8d & ~ 0x5acc0977) - (0x5acc0977 & ~ 0x989ac8d) ^ 0x12fb0000 + 0x35050000 > 0x38b70000 ? 1 : 0));  /* 0x10083c774 */
    goto *(v11_c774);  /* unresolved indirect jump */  /* 0x10083c77c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x6ac) = ((0x989ac8d & ~ 0x5acc0977) - (0x5acc0977 & ~ 0x989ac8d) ^ 0x12fb0000 + 0x35050000 > 0x38b70000 ? 1 : 0);  /* 0x10083c7bc */
    uint64_t v11_c7c4 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x6b0)) + ((0x989ac8d & ~ 0x5acc0977) - (0x5acc0977 & ~ 0x989ac8d) ^ 0x12fb0000 + 0x35050000 > 0x38b70000 ? 1 : 0));  /* 0x10083c7c4 */
    goto *(v11_c7c4);  /* unresolved indirect jump */  /* 0x10083c7cc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x68c) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x10083c7d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x690)) + ((*(uint32_t *)(0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083c7e8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x67c) = 0x0;  /* 0x10083c82c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x66c) = 0x0;  /* 0x10083c878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x670)) + 0x0));  /* unresolved indirect jump */  /* 0x10083c888 */
    goto L_10083bff8;  /* 0x10083c890 */
L_10083c894:;
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x59c) = 0x0;  /* 0x10083c900 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x58c) = ((0xffffffffffff42cd & ~ (0xffffffffeefd42cd & ~ 0xbfbe0000)) * 0x49660000 < 0x4fa70000 ? 1 : 0);  /* 0x10083c948 */
    uint64_t v14_c950 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x590)) + ((0xffffffffffff42cd & ~ (0xffffffffeefd42cd & ~ 0xbfbe0000)) * 0x49660000 < 0x4fa70000 ? 1 : 0));  /* 0x10083c950 */
    goto *(v14_c950);  /* unresolved indirect jump */  /* 0x10083c958 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5dc) = 0x0;  /* 0x10083c9c0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x5cc) = 0x0;  /* 0x10083c9f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x5d0)) + 0x0));  /* unresolved indirect jump */  /* 0x10083ca04 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x56c) = 0x0;  /* 0x10083ca64 */
    uint64_t v14_caac = ((0xbccd7b70 / 0x53848707) + 0x24cb0000 & 0x6de20000 + (0xbccd7b70 / 0x53848707) + 0x24cb0000 | 0x6de20000 & 0x5a6e0000 == 0xcafe0000 ? 1 : 0);  /* 0x10083caac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x55c) = v14_caac;  /* 0x10083cab0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x560)) + v14_caac));  /* unresolved indirect jump */  /* 0x10083cac0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x54c) = *(uint32_t *)(frame + 0xb0);  /* 0x10083cac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x550)) + *(uint32_t *)(frame + 0xb0)));  /* unresolved indirect jump */  /* 0x10083cad8 */
    uint64_t v10_cb28 = (0x910d0000 & ~ (0x5a0238d6 & ~ 0xbc283d43 - 0x1402c3e6b)) & ~ 0x12320000 | ~ (0x910d0000 & ~ (0x5a0238d6 & ~ 0xbc283d43 - 0x1402c3e6b)) | ~ 0x12320000;  /* 0x10083cb28 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x53c) = ((v10_cb28 + (0x64e70000 & ~ v10_cb28 - 0x64e70000)) > 0x42040000 ? 1 : 0);  /* 0x10083cb54 */
    uint64_t v14_cb94 = ((0xd2ee6f97 / 0xff30aefb) & 0x93280000 & 0x5e3e0000 + (0xd2ee6f97 / 0xff30aefb) & 0x93280000 | 0x5e3e0000 | 0x15df0000 > 0x11dd0000 ? 1 : 0);  /* 0x10083cb94 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x52c) = v14_cb94;  /* 0x10083cb98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x530)) + v14_cb94));  /* unresolved indirect jump */  /* 0x10083cba8 */
    _objc_end_catch(0, (sp + 0x4) + 0x14c, a2);  /* 0x10083cbac */
    goto L_10084b0dc;  /* 0x10083cbb0 */
L_10083cbb4:;
    /* 0x10083cbdc: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x2bc) = ((0x8aa8f59b / 0x983ebafa) ^ 0xfbe30000 >> 0x0 > 0xb0820000 ? 1 : 0);  /* 0x10083cbf4 */
    uint64_t v8_cbfc = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x2c0)) + ((0x8aa8f59b / 0x983ebafa) ^ 0xfbe30000 >> 0x0 > 0xb0820000 ? 1 : 0));  /* 0x10083cbfc */
    goto *(v8_cbfc);  /* unresolved indirect jump */  /* 0x10083cc04 */
    uint64_t t_cc08 = sub_1001850e0(0, (sp + 0x4) + 0x14c, a2, a3, a4, a5);  /* 0x10083cc08 */
    uint64_t t_cc0c = sub_1001850e0(t_cc08, (sp + 0x4) + 0x14c, a2, a3, a4, a5);  /* 0x10083cc0c */
L_10083cc10:;
    /* 0x10083cc50: umull x8, w8, w9 */
    uint64_t v8_cc54 = (0xfbbd0000 | ~ (0x7145fdb5 | ~ 0xdd41fe80)) ^ 0x42690000 + (0xfbbd0000 | ~ (0x7145fdb5 | ~ 0xdd41fe80)) & 0x42690000 >> 0x0;  /* 0x10083cc54 */
    *(uint64_t *)(frame + 0x3e7c) = (v8_cc54 != 0x6a250000 ? 1 : 0);  /* 0x10083cc68 */
    if ((v8_cc54 != 0x6a250000 ) goto L_10083ccac;  /* 0x10083cca4 */
    goto L_10083cca8;  /* 0x10083cca4 */
    *(uint64_t *)(frame + 0x3e6c) = 0x1;  /* 0x10083ccd0 */
    goto L_10083ccac;  /* dispatch[1] */  /* 0x10083cce0 */
    *(uint64_t *)(frame + 0x3e4c) = 0x1;  /* 0x10083cd58 */
    *(uint64_t *)(frame + 0x3e3c) = 0x0;  /* 0x10083cdb8 */
    goto L_10083cdcc;  /* dispatch[0] */  /* 0x10083cdc8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8)) */  /* 0x10083cdcc */
    *(uint64_t *)(frame + 0x3e2c) = ((0x6bcf0000 | ~ (0xc63dcf59 & ~ 0x6f027975)) * 0xc0a00000 | 0x367e0000 < 0xbf4d0000 ? 1 : 0);  /* 0x10083ce1c */
    *(uint64_t *)(frame + 0x3e1c) = 0x1;  /* 0x10083ce60 */
    goto L_10083ce74;  /* dispatch[1] */  /* 0x10083ce70 */
    _getpid();  /* 0x10083ce74 */
    /* 0x10083ce94: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3dfc) = ((0x273d1aab / 0x8be4d6e5) >> 0x0 == 0xd09d0000 ? 1 : 0);  /* 0x10083ceac */
    *(uint64_t *)(frame + 0x3dec) = ((*(uint32_t *)(frame + 0xb0) + 0xffffffff36084786) > 0xb2720000 ? 1 : 0);  /* 0x10083cee8 */
    if (((*(uint32_t *)(frame + 0xb0) + 0xffffffff36084786) > 0xb2720000 ) goto L_10083cecc;  /* 0x10083cef8 */
    goto L_10083cefc;  /* 0x10083cef8 */
    *(uint64_t *)(frame + 0x3ddc) = (0 > 0x0 ? 1 : 0);  /* 0x10083cf04 */
    if ((0 > 0x0 ) goto L_10083cf18;  /* 0x10083cf14 */
    goto L_10083cff0;  /* 0x10083cf14 */
    /* 0x10083cf3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3dcc) = ((0x52eddbd6ba203b24 | ~ 0x606c0000) & 0x52eddbd6fa6c3b24 == 0x1b2a0000 ? 1 : 0);  /* 0x10083cf6c */
    uint64_t v8_cfd0 = ((0x2c020000 | ~ (0x98bd9499 / 0x2379f6e3) | 0xd52a0000 madd (0x98bd9499 / 0x2379f6e3) & 0xd52a0000 & ~ 0xed1f0000) > 0x7f2e0000 ? 1 : 0);  /* 0x10083cfd0 */
    *(uint64_t *)(frame + 0x3dbc) = v8_cfd0;  /* 0x10083cfd4 */
    goto *(dispatch_101c27e88[v8_cfd0]);  /* table 101c27e88, 64 entries; first: 0x10083cf98, 0x10083cfe8, 0x10083d068, 0x10083d068, 0x10083d0bc, 0x10083d068 ... */  /* 0x10083cfe4 */
    _kill(0, 0x0, a2);  /* 0x10083cfec */
    uint64_t v8_d028 = (0x15fc77cb / 0x2f88b647) ^ 0xf2da0000 + 0x92540000 & ~ (0x3e1d0000 ^ (0x15fc77cb / 0x2f88b647) ^ 0xf2da0000 + 0x92540000);  /* 0x10083d028 */
    *(uint64_t *)(frame + 0x3dac) = (v8_d028 != 0x27470000 ? 1 : 0);  /* 0x10083d03c */
    uint64_t v8_d088 = (0xa07e0000 & ~ (0x91b9b9a0 & ~ 0xb7552e1c) << 0x0 - 0x26ec97bc) | (0x91b9b9a0 & ~ 0xb7552e1c) << 0x0 - 0x26ec97bc & ~ 0xa07e0000;  /* 0x10083d088 */
    /* 0x10083d098: umull x8, w8, w15 */
    *(uint64_t *)(frame + 0x3d9c) = ((v8_d088 + (0x48b0000 | ~ v8_d088)) + 0x0 >> 0x0 > 0xf9080000 ? 1 : 0);  /* 0x10083d0a8 */
    if (((v8_d088 + (0x48b0000 | ~ v8_d088)) + 0x0 >> 0x0 > 0xf9080000 ) goto L_10083d068;  /* 0x10083d0b8 */
    goto L_10083d0bc;  /* 0x10083d0b8 */
    /* 0x10083d104: umull x8, w8, w9 */
    uint64_t v8_d108 = (0x88850000 | ~ (0x20a89e9f & ~ 0xcd87c3c5) + 0x549e0000) & ~ (0x88850000 & ~ (0x20a89e9f & ~ 0xcd87c3c5) + 0x549e0000) >> 0x0;  /* 0x10083d108 */
    *(uint64_t *)(frame + 0x3d7c) = (v8_d108 == 0x53e60000 ? 1 : 0);  /* 0x10083d11c */
    if ((v8_d108 == 0x53e60000 ) goto L_10083d18c;  /* 0x10083d12c */
    goto L_10083d130;  /* 0x10083d12c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = 0x8e7a461a;  /* 0x10083d174 */
    *(uint64_t *)(frame + 0x3d6c) = ((0x75164767 & ~ 0x15b3d49) & 0x30480000 != 0xda5b0000 ? 1 : 0);  /* 0x10083d178 */
    if (((0x75164767 & ~ 0x15b3d49) & 0x30480000 != 0xda5b0000 ) goto L_10083d1ec;  /* 0x10083d188 */
    goto L_10083d18c;  /* 0x10083d188 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(0x19008f61a);  /* 0x10083d19c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(0x19008f61a);  /* 0x10083d1d4 */
    *(uint64_t *)(frame + 0x3d6c) = ((0x75164767 & ~ 0x15b3d49) & 0x30480000 != 0xda5b0000 ? 1 : 0);  /* 0x10083d1d8 */
    if (((0x75164767 & ~ 0x15b3d49) & 0x30480000 != 0xda5b0000 ) goto L_10083d1ec;  /* 0x10083d1e8 */
    goto L_10083d18c;  /* 0x10083d1e8 */
    *(uint64_t *)(frame + 0x3d4c) = ((0x1d84f9c9 & ~ 0xd4380000) | ~ 0xddbcf9c9 + 0x718f0000 & ~ 0xa41c0000 >= 0x2a080000 ? 1 : 0);  /* 0x10083d248 */
    uint64_t v8_d2b0 = ((0x1e7ff1283 & ~ 0x1e5111283) & 0x71800000 + (0x1e7ff1283 & ~ 0x1e5111283) | 0x71800000 | 0x84d60000 > 0xafc80000 ? 1 : 0);  /* 0x10083d2b0 */
    *(uint64_t *)(frame + 0x3d3c) = v8_d2b0;  /* 0x10083d2b4 */
    goto *(dispatch_101c27ee8[v8_d2b0]);  /* table 101c27ee8, 64 entries; first: 0x10083d24c, 0x10083d2cc, 0x10083d354, 0x10083d354, 0x10083d354, 0x10083d398 ... */  /* 0x10083d2c4 */
    goto L_10083d660;  /* 0x10083d2c8 */
L_10083d2cc:;
    /* 0x10083d2f8: umull x8, w8, w9 */
    uint64_t v8_d314 = (0x12912d42 & ~ 0x92c82d42) >> (*(uint32_t *)(0x19008f61a)) & ~ 0x53470000 << (*(uint32_t *)(0x19008f61a)) - (0x12912d42 & ~ 0x92c82d42) >> (*(uint32_t *)(0x19008f61a)) ^ 0x53470000;  /* 0x10083d314 */
    *(uint64_t *)(frame + 0x3d1c) = (v8_d314 < 0xd6a70000 ? 1 : 0);  /* 0x10083d328 */
    uint64_t v8_d380 = ((0x11db784bb & ~ 0xe8bbe002) - 0x60088002 & ~ (0x60d0000 ^ (0x11db784bb & ~ 0xe8bbe002) - 0x60088002) != 0xa7210000 ? 1 : 0);  /* 0x10083d380 */
    *(uint64_t *)(frame + 0x3d0c) = v8_d380;  /* 0x10083d384 */
    goto *(dispatch_101c27f08[v8_d380]);  /* table 101c27f08, 64 entries; first: 0x10083d354, 0x10083d398, 0x10083d3bc, 0x10083d3bc, 0x10083d44c, 0x10083d3bc ... */  /* 0x10083d394 */
    _nanosleep(*(uint64_t *)(frame + 0x28), *(uint64_t *)(frame + 0x28), a2);  /* 0x10083d3a0 */
    *(uint64_t *)(frame + 0x3cfc) = *(uint32_t *)(0x19008f61a);  /* 0x10083d3a8 */
    goto *(0x80087a990083d3bc);  /* unresolved indirect jump */  /* 0x10083d3b8 */
    uint64_t v8_d404 = (0xc54add5bbc4570 & ~ 0x89420000) - (0x89420000 & ~ 0xc54add5bbc4570) + (0x86c90000 | ~ (0xc54add5bbc4570 & ~ 0x89420000) - (0x89420000 & ~ 0xc54add5bbc4570));  /* 0x10083d404 */
    *(uint64_t *)(frame + 0x3cec) = ((v8_d404 - 0xe830000) - 0xfa640000 + 0xe830000 + (*(uint32_t *)(0x19008f61a)) < 0xc400000 ? 1 : 0);  /* 0x10083d438 */
    uint64_t v8_d440 = dispatch_table_101c27f28[((v8_d404 - 0xe830000) - 0xfa640000 + 0xe830000 + (*(uint32_t *)(0x19008f61a)) < 0xc400000 ? 1 : 0)];  /* 0x10083d440 */
    goto *(v8_d440);  /* unresolved indirect jump */  /* 0x10083d448 */
    /* 0x10083d490: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ccc) = ((0x10cd0a7f7 >> (*(uint32_t *)(0x19008f61a))) > 0xbf0f0000 ? 1 : 0);  /* 0x10083d4a8 */
    *(uint64_t *)(frame + 0x3cbc) = ((0x1d9e9f7ff & ~ 0) << (*(uint32_t *)(0x19008f61a)) - (0x1d9e9f7ff ^ 0) * 0xd8730000 < 0x725b0000 ? 1 : 0);  /* 0x10083d500 */
    uint64_t v8_d508 = dispatch_table_101c27f48[((0x1d9e9f7ff & ~ 0) << (*(uint32_t *)(0x19008f61a)) - (0x1d9e9f7ff ^ 0) * 0xd8730000 < 0x725b0000 ? 1 : 0)];  /* 0x10083d508 */
    goto *(v8_d508);  /* unresolved indirect jump */  /* 0x10083d510 */
    *(uint64_t *)(frame + 0x3cac) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x10083d51c */
    if ((0 == (*(uint32_t *)(0x19008f61a)) ) goto L_10083d530;  /* 0x10083d52c */
    goto L_10083d8bc;  /* 0x10083d52c */
    *(uint64_t *)(frame + 0x3c9c) = ((0x777c0000 & ~ 0x67e1c6525b2a21d) | (0x67e1c6525b2a21d & ~ 0x777c0000) - 0x1b570000 > 0x6440000 ? 1 : 0);  /* 0x10083d594 */
    uint64_t v8_d5d4 = (0x3673243f / 0xe297829f) - 0xa1040000 + (sp + 0x4) + 0x14c & (sp + 0x4) + 0x250 + (0x3673243f / 0xe297829f) - 0xa1040000 + (sp + 0x4) + 0x14c | (sp + 0x4) + 0x250;  /* 0x10083d5d4 */
    *(uint64_t *)(frame + 0x3c8c) = ((v8_d5d4 | 0x55a70000) < 0x9260000 ? 1 : 0);  /* 0x10083d5e4 */
    if (((v8_d5d4 | 0x55a70000) < 0x9260000 ) goto L_10083d5b8;  /* 0x10083d5f4 */
    goto L_10083d5f8;  /* 0x10083d5f4 */
    ___error(0, *(uint64_t *)(frame + 0x28), a2);  /* 0x10083d5f8 */
    uint64_t v8_d638 = (0xeedabf0 / 0x9f3ce0aa) ^ 0x709a0000 + 0x66500000 | 0x3e8b0000 & ~ (0xeedabf0 / 0x9f3ce0aa) ^ 0x709a0000 + 0x66500000 ^ 0x3e8b0000;  /* 0x10083d638 */
    *(uint64_t *)(frame + 0x3c7c) = (v8_d638 > 0xe7d40000 ? 1 : 0);  /* 0x10083d64c */
    if ((v8_d638 > 0xe7d40000 ) goto L_10083d2c8;  /* 0x10083d65c */
    goto L_10083d660;  /* 0x10083d65c */
L_10083d660:;
    /* 0x10083d67c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c6c) = ((0xf6c5fcc8 / 0x7f411246) >> (*(uint32_t *)(0x19008f61a)) + 0xe1040000 ^ 0xb3010000 > 0xc1cb0000 ? 1 : 0);  /* 0x10083d6b0 */
    uint64_t v9_d6b8 = dispatch_table_101c27f98[((0xf6c5fcc8 / 0x7f411246) >> (*(uint32_t *)(0x19008f61a)) + 0xe1040000 ^ 0xb3010000 > 0xc1cb0000 ? 1 : 0)];  /* 0x10083d6b8 */
    goto *(v9_d6b8);  /* unresolved indirect jump */  /* 0x10083d6c0 */
    uint64_t v10_d70c = (0xa55d0000 & ~ 0xeccff212) | (0xeccff212 & ~ 0xa55d0000) ^ (0xa55d0000 & ~ 0xebd40000) | (0xebd40000 & ~ 0xa55d0000) & ~ 0x89c00000;  /* 0x10083d70c */
    uint64_t v11_d710 = (0xa55d0000 & ~ 0xeccff212) | (0xeccff212 & ~ 0xa55d0000) ^ (0xa55d0000 & ~ 0xebd40000) | (0xebd40000 & ~ 0xa55d0000) | ~ 0x89c00000;  /* 0x10083d710 */
    uint64_t v11_d71c = (0xa55d0000 & ~ 0xeccff212) | (0xeccff212 & ~ 0xa55d0000) ^ (0xa55d0000 & ~ 0xebd40000) | (0xebd40000 & ~ 0xa55d0000) & 0x89c00000;  /* 0x10083d71c */
    uint64_t v9_d720 = (0xa55d0000 & ~ 0xeccff212) | (0xeccff212 & ~ 0xa55d0000) ^ (0xa55d0000 & ~ 0xebd40000) | (0xebd40000 & ~ 0xa55d0000) | 0x89c00000;  /* 0x10083d720 */
    *(uint64_t *)(frame + 0x3c4c) = ((v9_d720 madd v11_d71c) | 0x96990000 madd (v9_d720 madd v11_d71c) & 0x96990000 > 0x344c0000 ? 1 : 0);  /* 0x10083d758 */
    uint64_t v9_d760 = dispatch_table_101c27fa8[((v9_d720 madd v11_d71c) | 0x96990000 madd (v9_d720 madd v11_d71c) & 0x96990000 > 0x344c0000 ? 1 : 0)];  /* 0x10083d760 */
    goto *(v9_d760);  /* unresolved indirect jump */  /* 0x10083d788 */
    *(uint64_t *)(frame + 0x3c3c) = ((0x1b42d16192ecb | w23) & ~ (0x1b42d16192ecb & ~ w23) | 0xa6f00000 > 0xe5d60000 ? 1 : 0);  /* 0x10083d7d0 */
    if (((0x1b42d16192ecb | w23) & ~ (0x1b42d16192ecb & ~ w23) | 0xa6f00000 > 0xe5d60000 ) goto L_10083d7e4;  /* 0x10083d7e0 */
    goto L_10083d78c;  /* 0x10083d7e0 */
    *(uint64_t *)(frame + 0x3c1c) = ((0x16dce0000 & ~ (0x1698e0000 & ~ 0x64400000)) > 0xb56a0000 ? 1 : 0);  /* 0x10083d838 */
    *(uint64_t *)(frame + 0x3c0c) = ((0xfdfb1fd3 | w20) madd (0xfdfb1fd3 & w20) + w21 - (w21 & (0xfdfb1fd3 | w20) madd (0xfdfb1fd3 & w20)) < w22 ? 1 : 0);  /* 0x10083d88c */
    uint64_t v9_d894 = dispatch_table_101c27fd8[((0xfdfb1fd3 | w20) madd (0xfdfb1fd3 & w20) + w21 - (w21 & (0xfdfb1fd3 | w20) madd (0xfdfb1fd3 & w20)) < w22 ? 1 : 0)];  /* 0x10083d894 */
    goto *(v9_d894);  /* unresolved indirect jump */  /* 0x10083d89c */
    *(uint64_t *)(frame + 0x3bfc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x10083d8a8 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ) goto L_10083d2cc;  /* 0x10083d8b8 */
    goto L_10083d8bc;  /* 0x10083d8b8 */
    goto L_10083cc10;  /* 0x10083d8bc */
L_10083d8c0:;
    *(uint64_t *)(frame + 0x3b2c) = ((0x5eec21b6fcc24a8 & ~ 0x5eec21b6fcc24a8) < 0xb8d80000 ? 1 : 0);  /* 0x10083d938 */
    uint64_t v14_d988 = ((0x8bc00000 | ~ 0x7eff3fdb + 0xf65d3fdb) | 0xb43e0000 madd (0x8bc00000 | ~ 0x7eff3fdb + 0xf65d3fdb) & 0xb43e0000 < 0x5fd20000 ? 1 : 0);  /* 0x10083d988 */
    *(uint64_t *)(frame + 0x3b1c) = v14_d988;  /* 0x10083d98c */
    goto *(dispatch_101c28048[v14_d988]);  /* table 101c28048, 64 entries; first: 0x10083d954, 0x10083d9a0, 0x100849808, 0x10083d9d4, 0x100845ec0, 0x100845e94 ... */  /* 0x10083d99c */
    *(uint64_t *)(frame + 0x3afc) = *(uint32_t *)(frame + 0xa0);  /* 0x10083d9a4 */
    goto *(dispatch_101c28058[*(uint32_t *)(frame + 0xa0)]);  /* table 101c28058, 64 entries; first: 0x100849808, 0x10083d9d4, 0x100845ec0, 0x100845e94, 0x100845f2c, 0x100845ec0 ... */  /* 0x10083d9b4 */
    *(uint64_t *)(frame + 0x3afc) = *(uint32_t *)(frame + 0xa0);  /* 0x10083d9c0 */
    goto *(dispatch_101c28058[*(uint32_t *)(frame + 0xa0)]);  /* table 101c28058, 64 entries; first: 0x100849808, 0x10083d9d4, 0x100845ec0, 0x100845e94, 0x100845f2c, 0x100845ec0 ... */  /* 0x10083d9d0 */
    _objc_end_catch(0xe5d60000, *(uint64_t *)(frame + 0x28), a2);  /* 0x10083d9d4 */
    goto L_100849808;  /* 0x10083d9d8 */
L_10083d9dc:;
    uint64_t v12_da40 = (0x6628602c & ~ 0x4acee81f) | (0x4acee81f & ~ 0x6628602c) ^ 0x3230000 & 0xdb2b0000 | (0x6628602c & ~ 0x4acee81f) | (0x4acee81f & ~ 0x6628602c) ^ 0x20540000 & ~ 0xdb2b0000;  /* 0x10083da40 */
    /* 0x10083da4c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x37dc) = ((v12_da40 >> (*(uint32_t *)(0x19008f61a))) == 0xbd780000 ? 1 : 0);  /* 0x10083da64 */
    if (((v12_da40 >> (*(uint32_t *)(0x19008f61a))) == 0xbd780000 ) goto L_10084c6d0;  /* 0x10083da74 */
    goto L_10084c6d0;  /* 0x10083da74 */
    uint64_t v8_dad8 = ((0x3e470000 & ~ 0x2112e052a) | (0x2112e052a & ~ 0x3e470000) ^ (0x3e470000 & ~ 0x40be0000) | (0x40be0000 & ~ 0x3e470000) > 0x7f380000 ? 1 : 0);  /* 0x10083dad8 */
    *(uint64_t *)(frame + 0x1d1c) = v8_dad8;  /* 0x10083dadc */
    goto *(dispatch_101c29488[v8_dad8]);  /* table 101c29488, 64 entries; first: 0x10083db00, 0x10083dafc, 0x10083db64, 0x10083db00, 0x10083dbe0, 0x10083dbe0 ... */  /* 0x10083daf8 */
    /* 0x10083db30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d0c) = ((0xfdffeadf >> (*(uint32_t *)(0x19008f61a)) + 0x8d540000) > 0x9c7a0000 ? 1 : 0);  /* 0x10083db50 */
    if (((0xfdffeadf >> (*(uint32_t *)(0x19008f61a)) + 0x8d540000) > 0x9c7a0000 ) goto L_10083db00;  /* 0x10083db60 */
    goto L_10083db64;  /* 0x10083db60 */
    /* 0x10083db80: umull x9, w9, w10 */
    uint64_t v9_db9c = (0x1eb674ab / 0xf0faa7c1) >> (*(uint32_t *)(0x19008f61a)) & 0xd90c0000 | ~ (0x1eb674ab / 0xf0faa7c1) >> (*(uint32_t *)(0x19008f61a)) | ~ 0xd90c0000;  /* 0x10083db9c */
    *(uint64_t *)(frame + 0x1cec) = ((v9_db9c & ~ 0xe1cb0000) > 0x68a80000 ? 1 : 0);  /* 0x10083dbc0 */
    *(uint64_t *)(frame + 0x1cdc) = ((0xba375bd96095f058 ^ (*(uint32_t *)(0x19008f61a))) | 0xbd180000 > 0xe6f20000 ? 1 : 0);  /* 0x10083dc3c */
    if (((0xba375bd96095f058 ^ (*(uint32_t *)(0x19008f61a))) | 0xbd180000 > 0xe6f20000 ) goto L_10083dbe0;  /* 0x10083dc4c */
    goto L_10083dc50;  /* 0x10083dc4c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x98)) */  /* 0x10083dc50 */
    *(uint64_t *)(frame + 0x1ccc) = 0x0;  /* 0x10083dca0 */
    /* 0x10083dcf0: umull x8, w8, w9 */
    uint64_t v8_dd0c = (0xa9b10000 & ~ (0x8e5f8509f6a00000 >> (*(uint32_t *)(0x19008f61a)))) | (0x8e5f8509f6a00000 >> (*(uint32_t *)(0x19008f61a))) & ~ 0xa9b10000;  /* 0x10083dd0c */
    uint64_t v8_dd1c = (v8_dd0c ^ (0xa9b10000 & ~ 0x20690000) | (0x20690000 & ~ 0xa9b10000)) | ~ (0x8e5f8509f6a00000 >> (*(uint32_t *)(0x19008f61a))) | ~ 0x20690000;  /* 0x10083dd1c */
    *(uint64_t *)(frame + 0x1cbc) = (v8_dd1c == 0x4a960000 ? 1 : 0);  /* 0x10083dd30 */
    if ((v8_dd1c == 0x4a960000 ) goto L_10083dcbc;  /* 0x10083dd40 */
    goto L_10083dd44;  /* 0x10083dd40 */
    _getpid();  /* 0x10083dd44 */
    /* 0x10083dd9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1cac) = ((0x6dd1d3a04000000 & ~ 0x48340000) >> (*(uint32_t *)(0x19008f61a)) != 0xd84f0000 ? 1 : 0);  /* 0x10083ddb4 */
    if (((0x6dd1d3a04000000 & ~ 0x48340000) >> (*(uint32_t *)(0x19008f61a)) != 0xd84f0000 ) goto L_10083ddd0;  /* 0x10083ddcc */
    goto L_10083ddd0;  /* 0x10083ddcc */
    /* 0x10083ddf0: umull x8, w8, w9 */
    uint64_t v8_de0c = (0xb15df577 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0xa6d80000 + 0x8c160000 - (0xb15df577 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0xa6d80000 & 0x8c160000;  /* 0x10083de0c */
    *(uint64_t *)(frame + 0x1c9c) = (v8_de0c > 0x38ca0000 ? 1 : 0);  /* 0x10083de20 */
    if ((v8_de0c > 0x38ca0000 ) goto L_10083ddd0;  /* 0x10083de30 */
    goto L_10083de34;  /* 0x10083de30 */
    *(uint64_t *)(frame + 0x1c7c) = ((0x5e07645d / 0x2a3024ef) + 0x7c280000 | 0x2800000 & 0x22a20000 != 0xcc020000 ? 1 : 0);  /* 0x10083de7c */
    /* 0x10083decc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c6c) = ((0x80eb0000 >> (*(uint32_t *)(0x19008f61a))) > 0xafb70000 ? 1 : 0);  /* 0x10083dee4 */
    if (((0x80eb0000 >> (*(uint32_t *)(0x19008f61a))) > 0xafb70000 ) goto L_10083de80;  /* 0x10083def4 */
    goto L_10083def8;  /* 0x10083def4 */
    *(uint64_t *)(frame + 0x1c5c) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x10083df00 */
    if ((0 > (*(uint32_t *)(0x19008f61a)) ) goto L_10083df14;  /* 0x10083df10 */
    goto L_10083dfd8;  /* 0x10083df10 */
    /* 0x10083df30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c4c) = ((0x7a6dcd888f7be348 >> (*(uint32_t *)(0x19008f61a))) != 0x46140000 ? 1 : 0);  /* 0x10083df48 */
    uint64_t v8_df98 = (0xa8f70000 & ~ (0x7a2e0000 & ~ 0x8021200) | ~ (0x7a2e0000 | ~ 0x8021200)) & ~ (0x7a2e0000 & ~ 0x8021200) | ~ (0x7a2e0000 | ~ 0x8021200) & ~ 0xa8f70000;  /* 0x10083df98 */
    *(uint64_t *)(frame + 0x1c3c) = ((v8_df98 - 0xd4600000) - 0x73550000 + 0xd4600000 > 0x68980000 ? 1 : 0);  /* 0x10083dfbc */
    if (((v8_df98 - 0xd4600000) - 0x73550000 + 0xd4600000 > 0x68980000 ) goto L_10083df6c;  /* 0x10083dfcc */
    goto L_10083dfd0;  /* 0x10083dfcc */
    _kill(0, *(uint32_t *)(0x19008f61a), a2);  /* 0x10083dfd4 */
    uint64_t v8_e030 = ((0xbe3baec0 & ~ 0x1f24b561) << (*(uint32_t *)(0x19008f61a)) - 0xa11f1ba1 | 0xab0d0000 & ~ 0x9cce0000 + 0xb10a0000 > 0xbff20000 ? 1 : 0);  /* 0x10083e030 */
    *(uint64_t *)(frame + 0x1c1c) = v8_e030;  /* 0x10083e034 */
    goto *(dispatch_101c29558[v8_e030]);  /* table 101c29558, 64 entries; first: 0x10083e050, 0x10083e6f4, 0x10083e0b4, 0x10083e6f4, 0x10083e108, 0x10083e108 ... */  /* 0x10083e04c */
L_10083e050:;
    *(uint64_t *)((sp + 0x4) + 0x250) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10083e09c */
    *(uint64_t *)(frame + 0x1c0c) = ((0xffe7eb57 & ~ 0xeec6eb57) | 0x6d160000 > 0xeceb0000 ? 1 : 0);  /* 0x10083e0a0 */
    if (((0xffe7eb57 & ~ 0xeec6eb57) | 0x6d160000 > 0xeceb0000 ) goto L_10083e6f4;  /* 0x10083e0b0 */
    goto L_10083e0b4;  /* 0x10083e0b0 */
    *(uint64_t *)(frame + 0x1bec) = ((0x28b30000 & ~ (0xffffffffdd7f6e14 | ~ 0x62480000)) != 0x90c00000 ? 1 : 0);  /* 0x10083e0fc */
    uint64_t v8_e160 = (0x31250e4b | w23) madd (0x31250e4b & w23) | 0x53000000 madd (0x31250e4b | w23) madd (0x31250e4b & w23) & 0x53000000 | 0xc3dc0000;  /* 0x10083e160 */
    *(uint64_t *)(frame + 0x1bdc) = (v8_e160 > 0x64800000 ? 1 : 0);  /* 0x10083e174 */
    if ((v8_e160 > 0x64800000 ) goto L_10083e188;  /* 0x10083e184 */
    goto L_10083e108;  /* 0x10083e184 */
    uint64_t v9_e1d0 = 0x43f10000 & ~ (0xcd95f962 / 0x1526f80b) | 0xe69e0000 madd (0xcd95f962 / 0x1526f80b) & 0xe69e0000 ^ 0x43f10000 - 0x43f10000;  /* 0x10083e1d0 */
    *(uint64_t *)(frame + 0x1bbc) = ((0xcd95f962 / 0x1526f80b) | 0xe69e0000 madd (0xcd95f962 / 0x1526f80b) & 0xe69e0000 + v9_e1d0 == 0x8c990000 ? 1 : 0);  /* 0x10083e1e8 */
    *(uint64_t *)(frame + 0x1bac) = ((0xae1c1b753fa90000 & ~ 0xe8bbe002) - (0xe8bbe002 & ~ 0xae1c1b753fa90000) > 0x6ef90000 ? 1 : 0);  /* 0x10083e23c */
    uint64_t v8_e244 = dispatch_table_101c295a8[((0xae1c1b753fa90000 & ~ 0xe8bbe002) - (0xe8bbe002 & ~ 0xae1c1b753fa90000) > 0x6ef90000 ? 1 : 0)];  /* 0x10083e244 */
    goto *(v8_e244);  /* unresolved indirect jump */  /* 0x10083e24c */
    _nanosleep((sp + 0x4) + 0x250, (sp + 0x4) + 0x250, a2);  /* 0x10083e258 */
    uint64_t v8_e298 = (0xbff37fef & ~ 0x8312312f) & 0x108e0000 ^ 0xfcd20000 - 0x37330000 + (0xbff37fef & ~ 0x8312312f) & 0x108e0000 & ~ 0xfcd20000;  /* 0x10083e298 */
    *(uint64_t *)(frame + 0x1b9c) = (v8_e298 > 0x8ea80000 ? 1 : 0);  /* 0x10083e2ac */
    if ((v8_e298 > 0x8ea80000 ) goto L_10083e310;  /* 0x10083e2c4 */
    goto L_10083e2c8;  /* 0x10083e2c4 */
    *(uint64_t *)(frame + 0x1b8c) = 0x1;  /* 0x10083e2fc */
    goto L_10083e310;  /* dispatch[1] */  /* 0x10083e30c */
    *(uint64_t *)(frame + 0x1b8c) = 0x1;  /* 0x10083e344 */
    goto L_10083e310;  /* dispatch[1] */  /* 0x10083e354 */
    *(uint64_t *)(frame + 0x1b6c) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10083e360 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ) goto L_10083e374;  /* 0x10083e370 */
    goto L_10083e60c;  /* 0x10083e370 */
    uint64_t v8_e3a8 = (0x665873c1 & ~ 0x1c9b85e0) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x7ac3f621 & 0x600000 + 0x76350000;  /* 0x10083e3a8 */
    *(uint64_t *)(frame + 0x1b5c) = (v8_e3a8 > 0x420c0000 ? 1 : 0);  /* 0x10083e3bc */
    /* 0x10083e3e8: umull x8, w8, w9 */
    uint64_t v8_e3fc = (w22 + 0x1eaf0000) + (0x9427391e & ~ 0x9083d9cf - 0x98cc19ef) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10083e3fc */
    *(uint64_t *)(frame + 0x1b4c) = (v8_e3fc < 0x5f560000 ? 1 : 0);  /* 0x10083e410 */
    if ((v8_e3fc < 0x5f560000 ) goto L_10083e424;  /* 0x10083e420 */
    goto L_10083e3c0;  /* 0x10083e420 */
    ___error(0, (sp + 0x4) + 0x250, a2);  /* 0x10083e424 */
    /* 0x10083e444: umull x9, w8, w9 */
    uint64_t v8_e450 = (0x1dcf0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x1dcf0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x246009a5);  /* 0x10083e450 */
    *(uint64_t *)(frame + 0x1b3c) = ((v8_e450 + 0x6310000) ^ 0x1e350000 < 0x5faa0000 ? 1 : 0);  /* 0x10083e47c */
    if (((v8_e450 + 0x6310000) ^ 0x1e350000 < 0x5faa0000 ) goto L_10083e490;  /* 0x10083e48c */
    goto L_10083e490;  /* 0x10083e48c */
    /* 0x10083e4b8: umull x8, w8, w9 */
    uint64_t v8_e4c8 = (0xe5d60000 & ~ (0x644a32ea / 0x6c85630c) + 0x840b0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | (0x644a32ea / 0x6c85630c) + 0x840b0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0xe5d60000;  /* 0x10083e4c8 */
    *(uint64_t *)(frame + 0x1b2c) = (v8_e4c8 < 0xd3230000 ? 1 : 0);  /* 0x10083e4e0 */
    if ((v8_e4c8 < 0xd3230000 ) goto L_10083e490;  /* 0x10083e4f0 */
    goto L_10083e4f4;  /* 0x10083e4f0 */
    uint64_t v9_e538 = (0xbbc0c185 & ~ 0xa6fe5427) - (0xa6fe5427 & ~ 0xbbc0c185) * 0xbd160000 | 0xe50d0000 | ~ 0xd7140000 & (0xd7140000 | ~ (0xbbc0c185 & ~ 0xa6fe5427) - (0xa6fe5427 & ~ 0xbbc0c185) * 0xbd160000 | 0xe50d0000);  /* 0x10083e538 */
    *(uint64_t *)(frame + 0x1b0c) = (v9_e538 >= 0x8c030000 ? 1 : 0);  /* 0x10083e54c */
    if ((v9_e538 >= 0x8c030000 ) goto L_10083e560;  /* 0x10083e55c */
    goto L_10083e560;  /* 0x10083e55c */
    uint64_t v9_e598 = (0xfc9da170 / 0x7ddf4706) & 0x86d50000 & w20 + (0xfc9da170 / 0x7ddf4706) & 0x86d50000 | w20 & (sp + 0x4) + 0x14c | (0xfc9da170 / 0x7ddf4706) & 0x86d50000 & w20 + (0xfc9da170 / 0x7ddf4706) & 0x86d50000 | w20 & ~ (sp + 0x4) + 0x14c;  /* 0x10083e598 */
    *(uint64_t *)(frame + 0x1afc) = (v9_e598 >= 0xf9870000 ? 1 : 0);  /* 0x10083e5ac */
    if ((v9_e598 >= 0xf9870000 ) goto L_10083e5c0;  /* 0x10083e5bc */
    goto L_10083e560;  /* 0x10083e5bc */
    *(uint64_t *)(frame + 0x1adc) = 0x0;  /* 0x10083e5d8 */
    *(uint64_t *)(frame + 0x1acc) = 0;  /* 0x10083e5dc */
    goto *(0x80087a990083e5f0);  /* unresolved indirect jump */  /* 0x10083e5ec */
    *(uint64_t *)(frame + 0x1abc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10083e5f8 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ) goto L_10083e188;  /* 0x10083e608 */
    goto L_10083e60c;  /* 0x10083e608 */
    uint64_t v8_e64c = (0x53110000 & ~ (0x536a53b8 / 0xc466cac1)) | (0x536a53b8 / 0xc466cac1) & ~ 0x53110000 ^ (0x53110000 & ~ 0x9b870000) | (0x9b870000 & ~ 0x53110000);  /* 0x10083e64c */
    uint64_t v8_e678 = (v8_e64c | ~ (0x536a53b8 / 0xc466cac1) | ~ 0x9b870000) + 0x69ef0000 + (0x8ed0000 & ~ (v8_e64c | ~ (0x536a53b8 / 0xc466cac1) | ~ 0x9b870000) ^ 0x8ed0000 - 0x8ed0000);  /* 0x10083e678 */
    *(uint64_t *)(frame + 0x1a9c) = (v8_e678 < 0x3caf0000 ? 1 : 0);  /* 0x10083e68c */
    *(uint64_t *)(frame + 0x1a8c) = ((0x2cb8eff3 & ~ 0x7c425289) - (0x7c425289 & ~ 0x2cb8eff3) ^ 0x1d320000 + 0xbf0b0000 ^ 0xb9110000 < 0x3d0a0000 ? 1 : 0);  /* 0x10083e6e0 */
    uint64_t v8_e6e8 = dispatch_table_101c29688[((0x2cb8eff3 & ~ 0x7c425289) - (0x7c425289 & ~ 0x2cb8eff3) ^ 0x1d320000 + 0xbf0b0000 ^ 0xb9110000 < 0x3d0a0000 ? 1 : 0)];  /* 0x10083e6e8 */
    goto *(v8_e6e8);  /* unresolved indirect jump */  /* 0x10083e6f0 */
    *(uint64_t *)((sp + 0x4) + 0x250) = *(uint32_t *)(0xfcd20000);  /* 0x10083e6f8 */
    goto L_10083e050;  /* 0x10083e6fc */
L_10083e700:;
    *(uint64_t *)(frame + 0x19cc) = 0;  /* 0x10083e710 */
    *(uint64_t *)(frame + 0x19bc) = 0x1;  /* 0x10083e770 */
    goto L_10083e854;  /* dispatch[1] */  /* 0x10083e780 */
    *(uint64_t *)(frame + 0x1a0c) = 0x0;  /* 0x10083e800 */
    *(uint64_t *)(frame + 0x19fc) = ((0x41f50000 & ~ (0x36444094 | ~ 0xefd70000)) + 0xa32d0000 > 0x8c0a0000 ? 1 : 0);  /* 0x10083e840 */
    if (((0x41f50000 & ~ (0x36444094 | ~ 0xefd70000)) + 0xa32d0000 > 0x8c0a0000 ) goto L_10083e854;  /* 0x10083e850 */
    goto L_10083e81c;  /* 0x10083e850 */
    *(uint64_t *)(frame + 0x199c) = ((0xffffffff3ed6876b & ~ 0xc7e0000) << (*(uint32_t *)(0xfcd20000)) - 0xffffffff32a8876b < 0x7af20000 ? 1 : 0);  /* 0x10083e8b8 */
    *(uint64_t *)(frame + 0x198c) = ((0x14ba2d6df & ~ 0xb6440000) << (*(uint32_t *)(0xfcd20000)) - 0x1fde6d6df ^ 0x5c770000 < 0x16420000 ? 1 : 0);  /* 0x10083e910 */
    uint64_t v15_e918 = dispatch_table_101c29708[((0x14ba2d6df & ~ 0xb6440000) << (*(uint32_t *)(0xfcd20000)) - 0x1fde6d6df ^ 0x5c770000 < 0x16420000 ? 1 : 0)];  /* 0x10083e918 */
    goto *(v15_e918);  /* unresolved indirect jump */  /* 0x10083e920 */
    *(uint64_t *)(frame + 0x197c) = *(uint32_t *)(frame + 0xa8);  /* 0x10083e928 */
    goto *(dispatch_101c29718[*(uint32_t *)(frame + 0xa8)]);  /* table 101c29718, 64 entries; first: 0x100840b2c, 0x10083e93c, 0x10083e9bc, 0x10083e9bc, 0x10083e9f0, 0x10083e9bc ... */  /* 0x10083e938 */
    uint64_t v8_e97c = (0x7370d587 / 0x99c56ffb) + (0x7370d587 / 0x99c56ffb) & 0x6d520000 - 0x6d520000 * 0x6a320000 & ~ (0x7370d587 / 0x99c56ffb) + (0x7370d587 / 0x99c56ffb) & 0x6d520000 - 0x6d520000 * 0x6a320000 ^ 0x6de10000;  /* 0x10083e97c */
    *(uint64_t *)(frame + 0x196c) = (v8_e97c < 0x5ff00000 ? 1 : 0);  /* 0x10083e998 */
    *(uint64_t *)(frame + 0x195c) = 0x1;  /* 0x10083e9dc */
    goto L_10083e9bc;  /* dispatch[1] */  /* 0x10083e9ec */
    _objc_end_catch(0, (sp + 0x4) + 0x250, a2);  /* 0x10083e9f0 */
    goto L_100840b2c;  /* 0x10083e9f4 */
L_10083e9f8:;
    /* 0x10083ea28: umull x8, w8, w9 */
    uint64_t v8_ea3c = ((0x4a2cffb3 & ~ 0xbbbce2c1) - (0xbbbce2c1 & ~ 0x4a2cffb3) + 0x41c0000 >> (*(uint32_t *)(0xfcd20000)) > 0xebc50000 ? 1 : 0);  /* 0x10083ea3c */
    *(uint64_t *)(frame + 0x163c) = v8_ea3c;  /* 0x10083ea40 */
    switch (v8_ea3c) {  /* table 0x101c29978 */  /* 0x10083ea50 */
        case 0: goto L_10083ea54;
        case 1: goto L_10083ea58;
    }
    uint64_t t_ea54 = sub_1001850e0(0, (sp + 0x4) + 0x250, a2, a3, a4, a5);  /* 0x10083ea54 */
    uint64_t t_ea58 = sub_1001850e0(t_ea54, (sp + 0x4) + 0x250, a2, a3, a4, a5);  /* 0x10083ea58 */
    *(uint64_t *)(frame + 0x35ec) = 0;  /* 0x10083ea60 */
    goto *(0x80087a9900848674);  /* unresolved indirect jump */  /* 0x10083ea70 */
    uint64_t v9_eac8 = (0xd23b1f1e / 0x7c0415db) | 0xcc710000 * 0x91070000 & 0x8cf60000 | ~ (0xd23b1f1e / 0x7c0415db) | 0xcc710000 * 0x91070000 | ~ 0x8cf60000;  /* 0x10083eac8 */
    *(uint64_t *)(frame + 0x1fbc) = ((v9_eac8 - (*(uint32_t *)(0xfcd20000))) == (*(uint32_t *)(0xfcd20000)) ? 1 : 0);  /* 0x10083ead8 */
    if (((v9_eac8 - (*(uint32_t *)(0xfcd20000))) == (*(uint32_t *)(0xfcd20000)) ) goto L_10083eb3c;  /* 0x10083eaf4 */
    goto L_10083eaf8;  /* 0x10083eaf4 */
    *(uint64_t *)(frame + 0x1fac) = 0x0;  /* 0x10083eb28 */
    goto L_10083eb80;  /* dispatch[0] */  /* 0x10083eb38 */
    *(uint64_t *)(frame + 0x1fac) = 0x0;  /* 0x10083eb6c */
    goto L_10083eb80;  /* dispatch[0] */  /* 0x10083eb7c */
    id r_eb8c = [(sp + 0x4) + 0x250 setResourceValue:(sp + 0x4) + 0x14c forKey:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)) error:*(uint32_t *)(0xfcd20000)];  /* 0x10083eb8c */
    _objc_release((sp + 0x4) + 0x14c);  /* 0x10083eb98 */
    _objc_release((sp + 0x4) + 0x250);  /* 0x10083eba0 */
    *(uint64_t *)(frame + 0x1f6c) = r_eb8c;  /* 0x10083eba4 */
    goto *(dispatch_101c292d8[r_eb8c]);  /* table 101c292d8, 64 entries; first: 0x10083ebb8, 0x10083ee74, 0x10083ebf8, 0x10083ebf8, 0x10083ebf8, 0x10083ec68 ... */  /* 0x10083ebb4 */
    *(uint64_t *)(frame + 0x1f4c) = *(uint32_t *)(0xfcd20000);  /* 0x10083ebd8 */
    /* 0x10083ec44: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x1f3c) = ((0xa08ecb6000000000 >> (*(uint32_t *)(0xfcd20000))) < 0xca2e0000 ? 1 : 0);  /* 0x10083ec54 */
    if (((0xa08ecb6000000000 >> (*(uint32_t *)(0xfcd20000))) < 0xca2e0000 ) goto L_10083ec68;  /* 0x10083ec64 */
    goto L_10083ebf8;  /* 0x10083ec64 */
    uint64_t t_ec70 = sub_1001b04a0(x22 + (*(uint32_t *)(0xfcd20000)), *(uint32_t *)(0xfcd20000), (sp + 0x4) + 0x14c, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x10083ec70 */
    uint64_t t_ec78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ec70);  /* 0x10083ec78 */
    *(uint64_t *)(frame + 0xb0) = t_ec78;  /* 0x10083ec7c */
    /* 0x10083ecb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f2c) = ((0x24f887cd8a826eff >> (*(uint32_t *)(0xfcd20000))) | 0xfa3d0000 * 0x960a0000 == 0x81980000 ? 1 : 0);  /* 0x10083ece4 */
    *(uint64_t *)(frame + 0x1f1c) = *(uint32_t *)(0xfcd20000);  /* 0x10083ecec */
    goto *(0x80087a990083ed00);  /* unresolved indirect jump */  /* 0x10083ecfc */
    _objc_retainAutorelease(t_ec78, *(uint32_t *)(0xfcd20000), (sp + 0x4) + 0x14c);  /* 0x10083ed04 */
    *(uint64_t *)(frame + 0x1eec) = 0x0;  /* 0x10083ed78 */
    /* 0x10083edc0: umull x15, w15, w12 */
    uint64_t v15_edc4 = (0x4de80000 & ~ 0xb9d428f) | (0xb9d428f & ~ 0x4de80000) ^ (0x4de80000 & ~ 0xfd20d9ed) | (0xfd20d9ed & ~ 0x4de80000) >> (*(uint32_t *)(0xfcd20000));  /* 0x10083edc4 */
    *(uint64_t *)(frame + 0x1edc) = ((v15_edc4 | 0xd8730000) madd (v15_edc4 & 0xd8730000) * 0x12f30000 == 0x71ae0000 ? 1 : 0);  /* 0x10083edf0 */
    if (((v15_edc4 | 0xd8730000) madd (v15_edc4 & 0xd8730000) * 0x12f30000 == 0x71ae0000 ) goto L_10083ed9c;  /* 0x10083ee00 */
    goto L_10083ee04;  /* 0x10083ee00 */
    id r_ee08 = [t_ec78 UTF8String:(sp + 0x4) + 0x14c];  /* 0x10083ee08 */
    /* 0x10083ee2c: umull x8, w8, w9 */
    /* 0x10083ee48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ecc) = ((0xff669cc8 >> (*(uint32_t *)(0xfcd20000))) + 0x2b870000 >> (*(uint32_t *)(0xfcd20000)) > 0x7e2e0000 ? 1 : 0);  /* 0x10083ee60 */
    uint64_t v8_ee68 = dispatch_table_101c29348[((0xff669cc8 >> (*(uint32_t *)(0xfcd20000))) + 0x2b870000 >> (*(uint32_t *)(0xfcd20000)) > 0x7e2e0000 ? 1 : 0)];  /* 0x10083ee68 */
    goto *(v8_ee68);  /* unresolved indirect jump */  /* 0x10083ee70 */
    /* 0x10083eec8: umull x9, w8, w9 */
    uint64_t v8_eed0 = (0x57fa0000 & ~ 0x8c412894) | (0x8c412894 & ~ 0x57fa0000) + 0xbfe90000 - 0xcae40000 - 0xbfe90000 - (0x2ef70000 >> (*(uint32_t *)(0xfcd20000)));  /* 0x10083eed0 */
    *(uint64_t *)(frame + 0x145c) = (0xb4910000 > (0x2ef70000 >> (*(uint32_t *)(0xfcd20000))) + v8_eed0 ? 1 : 0);  /* 0x10083eee8 */
    if ((0xb4910000 > (0x2ef70000 >> (*(uint32_t *)(0xfcd20000))) + v8_eed0 ) goto L_10084c14c;  /* 0x10083eefc */
    goto L_10084c144;  /* 0x10083eefc */
    /* 0x10083ef48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15bc) = ((0x1eff7cba1 >> (*(uint32_t *)(0xfcd20000))) == 0x82950000 ? 1 : 0);  /* 0x10083ef60 */
    if (((0x1eff7cba1 >> (*(uint32_t *)(0xfcd20000))) == 0x82950000 ) goto L_10084c5ec;  /* 0x10083ef70 */
    goto L_10084c5f4;  /* 0x10083ef70 */
    uint64_t t_ef78 = (uint64_t)__Unwind_Resume(r_ee08, @selector(UTF8String), (sp + 0x4) + 0x14c);  /* 0x10083ef78 */
    _objc_release(x22);  /* 0x10083ef80 */
    /* 0x10083efac: umull x8, w8, w9 */
    uint64_t v9_efc8 = 0x79070000 & ~ (0xfebf6f4f & ~ (0xb2890c4a & ~ 0x7c3f6745)) >> (*(uint32_t *)(0xfcd20000)) | 0x95450000 ^ 0x79070000 - 0x79070000;  /* 0x10083efc8 */
    uint64_t v21_efdc = ((0xfebf6f4f & ~ (0xb2890c4a & ~ 0x7c3f6745)) >> (*(uint32_t *)(0xfcd20000)) | 0x95450000 + v9_efc8 == 0xf86f0000 ? 1 : 0);  /* 0x10083efdc */
    _objc_release(x22);  /* 0x10083efe4 */
    *(uint64_t *)(frame + 0x2abc) = v21_efdc;  /* 0x10083efe8 */
    goto *(dispatch_101c28b68[v21_efdc]);  /* table 101c28b68, 64 entries; first: 0x10083effc, 0x10083ef84, 0x10084c2a8, 0x10084c2a0, 0x10084c2a0, 0x10084893c ... */  /* 0x10083eff8 */
    *(uint64_t *)(frame + 0x2a3c) = *(uint32_t *)(0xfcd20000);  /* 0x10083f000 */
    goto *(0x80087a990084c668);  /* unresolved indirect jump */  /* 0x10083f014 */
    *(uint64_t *)(frame + 0x2a9c) = ((*(uint32_t *)(0xfcd20000) + 0xe39980553380000) > 0xb6bc0000 ? 1 : 0);  /* 0x10083f09c */
    if (((*(uint32_t *)(0xfcd20000) + 0xe39980553380000) > 0xb6bc0000 ) goto L_10084c2a0;  /* 0x10083f0ac */
    goto L_10084c2a8;  /* 0x10083f0ac */
    *(uint64_t *)(frame + 0x23dc) = 0x0;  /* 0x10083f0f0 */
    *(uint64_t *)(frame + 0x23cc) = 0x1;  /* 0x10083f138 */
    goto L_10083f14c;  /* dispatch[1] */  /* 0x10083f148 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) */  /* 0x10083f14c */
    *(uint64_t *)(frame + 0x23bc) = ((0xdc377d24 & ~ 0x20dd0000 - 0x1d921fa48) ^ 0x3cee0000 + 0x9d9a0000 > 0x76b00000 ? 1 : 0);  /* 0x10083f1a4 */
    /* 0x10083f1ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x23ac) = ((0x20080004 | r_eb8c) madd (0x20080004 & r_eb8c) & 0xe6d40000 >> (*(uint32_t *)(0xfcd20000)) > 0xf3960000 ? 1 : 0);  /* 0x10083f204 */
    uint64_t v8_f20c = dispatch_table_101c29038[((0x20080004 | r_eb8c) madd (0x20080004 & r_eb8c) & 0xe6d40000 >> (*(uint32_t *)(0xfcd20000)) > 0xf3960000 ? 1 : 0)];  /* 0x10083f20c */
    goto *(v8_f20c);  /* unresolved indirect jump */  /* 0x10083f214 */
    _getpid();  /* 0x10083f218 */
    *(uint64_t *)(frame + 0x239c) = 0x1;  /* 0x10083f270 */
    goto L_10083f28c;  /* dispatch[1] */  /* 0x10083f288 */
    *(uint64_t *)(frame + 0x238c) = ((0x610000 | ~ 0xffffffff933bb6c0) & ~ 0xf5400000 & 0xa9630000 != 0x242b0000 ? 1 : 0);  /* 0x10083f2cc */
    if (((0x610000 | ~ 0xffffffff933bb6c0) & ~ 0xf5400000 & 0xa9630000 != 0x242b0000 ) goto L_10083f334;  /* 0x10083f2dc */
    goto L_10083f2e0;  /* 0x10083f2dc */
    *(uint64_t *)(frame + 0x238c) = ((0x610000 | ~ 0xffffffff933bb6c0) & ~ 0xf5400000 & 0xa9630000 != 0x242b0000 ? 1 : 0);  /* 0x10083f320 */
    if (((0x610000 | ~ 0xffffffff933bb6c0) & ~ 0xf5400000 & 0xa9630000 != 0x242b0000 ) goto L_10083f334;  /* 0x10083f330 */
    goto L_10083f2e0;  /* 0x10083f330 */
    /* 0x10083f350: umull x8, w8, w9 */
    uint64_t v8_f378 = ((0xb97ffbff >> (*(uint32_t *)(0xfcd20000))) & 0xaff60000 + (0xb97ffbff >> (*(uint32_t *)(0xfcd20000))) | 0xaff60000 == 0x74520000 ? 1 : 0);  /* 0x10083f378 */
    *(uint64_t *)(frame + 0x236c) = v8_f378;  /* 0x10083f37c */
    uint64_t v8_f3c0 = (0x9b6b6133 & ~ 0xe2d2008a) | (0xe2d2008a & ~ 0x9b6b6133) - 0xecbc0000 | 0xee5d0000 & ~ (0x69110000 ^ (0x9b6b6133 & ~ 0xe2d2008a) | (0xe2d2008a & ~ 0x9b6b6133) - 0xecbc0000 | 0xee5d0000);  /* 0x10083f3c0 */
    *(uint64_t *)(frame + 0x235c) = (v8_f3c0 != 0xd92e0000 ? 1 : 0);  /* 0x10083f3d4 */
    if ((v8_f3c0 != 0xd92e0000 ) goto L_10083f3e8;  /* 0x10083f3e4 */
    goto L_10083f390;  /* 0x10083f3e4 */
    *(uint64_t *)(frame + 0x234c) = (0 > (*(uint32_t *)(0xfcd20000)) ? 1 : 0);  /* 0x10083f3f0 */
    if ((0 > (*(uint32_t *)(0xfcd20000)) ) goto L_10083f404;  /* 0x10083f400 */
    goto L_10083f4cc;  /* 0x10083f400 */
    /* 0x10083f420: umull x9, w8, w9 */
    uint64_t v8_f444 = (0x532c0000 | ~ (0x4f20000 >> (*(uint32_t *)(0xfcd20000))) + (0x4f20000 >> (*(uint32_t *)(0xfcd20000)) - 0xfaabba5f)) & ~ (0x532c0000 & ~ (0x4f20000 >> (*(uint32_t *)(0xfcd20000))) + (0x4f20000 >> (*(uint32_t *)(0xfcd20000)) - 0xfaabba5f));  /* 0x10083f444 */
    *(uint64_t *)(frame + 0x233c) = ((v8_f444 * 0xf3030000) > 0xe6180000 ? 1 : 0);  /* 0x10083f464 */
    *(uint64_t *)(frame + 0x232c) = ((0x37940000 & ~ (0x84dfbf8 | ~ 0x3f460000)) > 0xa6ac0000 ? 1 : 0);  /* 0x10083f4b0 */
    if (((0x37940000 & ~ (0x84dfbf8 | ~ 0x3f460000)) > 0xa6ac0000 ) goto L_10083f470;  /* 0x10083f4c0 */
    goto L_10083f4c4;  /* 0x10083f4c0 */
    _kill(0, *(uint32_t *)(0xfcd20000), (sp + 0x4) + 0x14c);  /* 0x10083f4c8 */
    *(uint64_t *)(frame + 0x231c) = 0x1;  /* 0x10083f510 */
    uint64_t v9_f564 = (0x11002008 | ~ (0x3756f008 | ~ 0x99a9267a)) & 0xf0f0000 - 0x16630000 - 0xc44a0000 + 0x16630000 & ~ 0x78550000 * (0x78550000 & ~ (0x11002008 | ~ (0x3756f008 | ~ 0x99a9267a)) & 0xf0f0000 - 0x16630000 - 0xc44a0000 + 0x16630000);  /* 0x10083f564 */
    uint64_t v8_f570 = (0x11002008 | ~ (0x3756f008 | ~ 0x99a9267a)) & 0xf0f0000 - 0x16630000 - 0xc44a0000 + 0x16630000 | 0x78550000 madd (0x11002008 | ~ (0x3756f008 | ~ 0x99a9267a)) & 0xf0f0000 - 0x16630000 - 0xc44a0000 + 0x16630000 & 0x78550000;  /* 0x10083f570 */
    *(uint64_t *)(frame + 0x230c) = (v8_f570 > 0x2bb00000 ? 1 : 0);  /* 0x10083f584 */
    if ((v8_f570 > 0x2bb00000 ) goto L_10083f524;  /* 0x10083f594 */
    goto L_10083f598;  /* 0x10083f594 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) = *(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000);  /* 0x10083f5a8 */
    *(uint64_t *)(frame + 0x22dc) = ((0xc7060000 & ~ 0xb127948cf934c10d) | (0xb127948cf934c10d & ~ 0xc7060000) - 0xcd90000 & 0x8530000 < 0x5f8e0000 ? 1 : 0);  /* 0x10083f5fc */
    uint64_t v8_f640 = (0x99860000 & ~ 0xffffffff97870b31) | (0xffffffff97870b31 & ~ 0x99860000) ^ (0x99860000 & ~ 0x61340000) | (0x61340000 & ~ 0x99860000);  /* 0x10083f640 */
    *(uint64_t *)(frame + 0x22cc) = ((v8_f640 | ~ (0xffffffff97870b31 | ~ 0x61340000)) ^ 0xbe030000 & 0xbe130000 < 0x39cd0000 ? 1 : 0);  /* 0x10083f674 */
    uint64_t v8_f67c = dispatch_table_101c290e8[((v8_f640 | ~ (0xffffffff97870b31 | ~ 0x61340000)) ^ 0xbe030000 & 0xbe130000 < 0x39cd0000 ? 1 : 0)];  /* 0x10083f67c */
    goto *(v8_f67c);  /* unresolved indirect jump */  /* 0x10083f684 */
    *(uint64_t *)(frame + 0x22ac) = ((0x1aafb4dbf | ~ 0x9c6c0000) == 0xc9c10000 ? 1 : 0);  /* 0x10083f6dc */
    /* 0x10083f708: umull x8, w8, w9 */
    uint64_t v8_f70c = (0xa4252774 & ~ 0xc3dd36ae) << (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) - 0x67f811da ubfx (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000));  /* 0x10083f70c */
    *(uint64_t *)(frame + 0x229c) = ((v8_f70c + 0x4a9e0000) < 0xf3960000 ? 1 : 0);  /* 0x10083f72c */
    if (((v8_f70c + 0x4a9e0000) < 0xf3960000 ) goto L_10083f740;  /* 0x10083f73c */
    goto L_10083f6e0;  /* 0x10083f73c */
    _nanosleep(*(uint64_t *)(frame + 0xa0), *(uint64_t *)(frame + 0xa0), (sp + 0x4) + 0x14c);  /* 0x10083f748 */
    uint64_t v8_f774 = (0xb5de6577 / 0xb91c224d) & ~ 0x69fb0000 << (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) - (0xb5de6577 / 0xb91c224d) ^ 0x69fb0000;  /* 0x10083f774 */
    *(uint64_t *)(frame + 0x228c) = ((v8_f774 ^ 0x4e560000) * 0xd6410000 == 0x56720000 ? 1 : 0);  /* 0x10083f7a0 */
    if (((v8_f774 ^ 0x4e560000) * 0xd6410000 == 0x56720000 ) goto L_10083f7b4;  /* 0x10083f7b0 */
    goto L_10083f7b4;  /* 0x10083f7b0 */
    /* 0x10083f7e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x227c) = ((0xfefbffcb & ~ 0x7698ffcb) >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) == 0x8fbd0000 ? 1 : 0);  /* 0x10083f800 */
    uint64_t v8_f808 = dispatch_table_101c29128[((0xfefbffcb & ~ 0x7698ffcb) >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) == 0x8fbd0000 ? 1 : 0)];  /* 0x10083f808 */
    goto *(v8_f808);  /* unresolved indirect jump */  /* 0x10083f810 */
    *(uint64_t *)(frame + 0x225c) = (0 == (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) ? 1 : 0);  /* 0x10083f81c */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) ) goto L_10083f830;  /* 0x10083f82c */
    goto L_10083fb38;  /* 0x10083f82c */
    *(uint64_t *)(frame + 0x224c) = ((0x47870000 | ~ (0x12402089 | ~ 0xaa50000)) + 0x24d0000 < 0x58bc0000 ? 1 : 0);  /* 0x10083f87c */
    /* 0x10083f8b4: eon w8, w8, w26 */
    uint64_t v8_f8c0 = (0xffffffffb66e5e1a | ~ (sp + 0x4) + 0x250) & ~ (0xffffffffb66e5e1a & (sp + 0x4) + 0x250) + (r_ee08 - (r_ee08 & ~ (0xffffffffb66e5e1a | ~ (sp + 0x4) + 0x250) & ~ (0xffffffffb66e5e1a & (sp + 0x4) + 0x250)));  /* 0x10083f8c0 */
    *(uint64_t *)(frame + 0x223c) = (v8_f8c0 < 0x9f380000 ? 1 : 0);  /* 0x10083f8d4 */
    if ((v8_f8c0 < 0x9f380000 ) goto L_10083f8e8;  /* 0x10083f8e4 */
    goto L_10083f880;  /* 0x10083f8e4 */
    ___error(0, *(uint64_t *)(frame + 0xa0), (sp + 0x4) + 0x14c);  /* 0x10083f8e8 */
    uint64_t v8_f944 = (0xb1250000 & ~ (0xfdd955fe / 0x3d3a5ee9) | 0x9b0d0000 madd (0xfdd955fe / 0x3d3a5ee9) & 0x9b0d0000) | (0xfdd955fe / 0x3d3a5ee9) | 0x9b0d0000 madd (0xfdd955fe / 0x3d3a5ee9) & 0x9b0d0000 & ~ 0xb1250000;  /* 0x10083f944 */
    uint64_t v8_f954 = (v8_f944 ^ (0xb1250000 & ~ 0x4f180000) | (0x4f180000 & ~ 0xb1250000)) | ~ (0xfdd955fe / 0x3d3a5ee9) | 0x9b0d0000 madd (0xfdd955fe / 0x3d3a5ee9) & 0x9b0d0000 | ~ 0x4f180000;  /* 0x10083f954 */
    /* 0x10083f960: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x222c) = ((v8_f954 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) > 0x84c00000 ? 1 : 0);  /* 0x10083f978 */
    if (((v8_f954 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) > 0x84c00000 ) goto L_10083f9e8;  /* 0x10083f990 */
    goto L_10083f994;  /* 0x10083f990 */
    *(uint64_t *)(frame + 0x221c) = ((0x9000000 & ~ 0xffffffffed5da1e9) | (0xffffffffed5da1e9 & ~ 0x9000000) * 0x305d0000 != 0xbc200000 ? 1 : 0);  /* 0x10083f9d4 */
    uint64_t v11_f9dc = dispatch_table_101c29178[((0x9000000 & ~ 0xffffffffed5da1e9) | (0xffffffffed5da1e9 & ~ 0x9000000) * 0x305d0000 != 0xbc200000 ? 1 : 0)];  /* 0x10083f9dc */
    goto *(v11_f9dc);  /* unresolved indirect jump */  /* 0x10083f9e4 */
    *(uint64_t *)(frame + 0x221c) = ((0x9000000 & ~ 0xffffffffed5da1e9) | (0xffffffffed5da1e9 & ~ 0x9000000) * 0x305d0000 != 0xbc200000 ? 1 : 0);  /* 0x10083fa28 */
    uint64_t v11_fa30 = dispatch_table_101c29178[((0x9000000 & ~ 0xffffffffed5da1e9) | (0xffffffffed5da1e9 & ~ 0x9000000) * 0x305d0000 != 0xbc200000 ? 1 : 0)];  /* 0x10083fa30 */
    goto *(v11_fa30);  /* unresolved indirect jump */  /* 0x10083fa38 */
    /* 0x10083fa64: umull x9, w9, w10 */
    uint64_t v9_fa94 = ((0xbfffbdef >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) - 0xf5640000 + 0x15c2a0000 > 0x5c470000 ? 1 : 0);  /* 0x10083fa94 */
    *(uint64_t *)(frame + 0x21fc) = v9_fa94;  /* 0x10083fa98 */
    goto *(dispatch_101c29188[v9_fa94]);  /* table 101c29188, 64 entries; first: 0x10083faac, 0x10083faac, 0x10083fb1c, 0x10083faac, 0x10083fb38, 0x10083f688 ... */  /* 0x10083faa8 */
    uint64_t v10_fae0 = (0x98bf0000 & ~ (r_ee08 + (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) | (r_ee08 + (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & ~ 0x98bf0000;  /* 0x10083fae0 */
    /* 0x10083fae4: eon w9, w9, w10 */
    uint64_t v9_fb04 = ((0xd110000 & ~ (0x98bf0000 & (0x9ed03d14 & ~ 0x766a3784)) | (0x9ed03d14 & ~ 0x766a3784) & ~ 0x98bf0000 | ~ 0xc37c0000) > 0xaf8b0000 ? 1 : 0);  /* 0x10083fb04 */
    *(uint64_t *)(frame + 0x21ec) = v9_fb04;  /* 0x10083fb08 */
    goto *(dispatch_101c29198[v9_fb04]);  /* table 101c29198, 64 entries; first: 0x10083fb1c, 0x10083faac, 0x10083fb38, 0x10083f688, 0x10083fb40, 0x10083fb40 ... */  /* 0x10083fb18 */
    *(uint64_t *)(frame + 0x21cc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) ? 1 : 0);  /* 0x10083fb24 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) ) goto L_10083f688;  /* 0x10083fb34 */
    goto L_10083fb38;  /* 0x10083fb34 */
    *(uint64_t *)(frame + 0x21ac) = *(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000);  /* 0x10083fb3c */
    *(uint64_t *)(frame + 0x219c) = *(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000);  /* 0x10083fb40 */
    goto *(0x80087a990083f0b0);  /* unresolved indirect jump */  /* 0x10083fb50 */
    goto L_10083fc18;  /* 0x10083fb58 */
L_10083fb5c:;
    *(uint64_t *)(frame + 0x214c) = 0x0;  /* 0x10083fbb8 */
    *(uint64_t *)(frame + 0x213c) = ((0x4757d1854dd32baa & ~ 0x4757d18549d02baa) > 0xc2d40000 ? 1 : 0);  /* 0x10083fc04 */
    if (((0x4757d1854dd32baa & ~ 0x4757d18549d02baa) > 0xc2d40000 ) goto L_10083fbdc;  /* 0x10083fc14 */
    goto L_10083fc18;  /* 0x10083fc14 */
L_10083fc18:;
    uint64_t v8_fc64 = (0xd9bd0000 & ~ 0xb90ac77f) | (0xb90ac77f & ~ 0xd9bd0000) ^ (0xd9bd0000 & ~ 0x43eae578) | (0x43eae578 & ~ 0xd9bd0000) | ~ (0xb90ac77f | ~ 0x43eae578);  /* 0x10083fc64 */
    *(uint64_t *)(frame + 0x20bc) = ((0x10820000 & ~ (v8_fc64 | ~ 0xaac30000) & (0x820000 | ~ v8_fc64)) > 0x5c8e0000 ? 1 : 0);  /* 0x10083fca0 */
    if (((0x10820000 & ~ (v8_fc64 | ~ 0xaac30000) & (0x820000 | ~ v8_fc64)) > 0x5c8e0000 ) goto L_10084aa10;  /* 0x10083fcb4 */
    goto L_10084aa18;  /* 0x10083fcb4 */
    /* 0x10083fcf8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x18fc) = ((0x8ebb274eb32fb9d8 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) * 0x5e6b0000 > 0x26fb0000 ? 1 : 0);  /* 0x10083fd1c */
    uint64_t v8_fd24 = dispatch_table_101c29768[((0x8ebb274eb32fb9d8 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) * 0x5e6b0000 > 0x26fb0000 ? 1 : 0)];  /* 0x10083fd24 */
    goto *(v8_fd24);  /* unresolved indirect jump */  /* 0x10083fd30 */
    /* 0x10083fd54: umull x8, w8, w9 */
    uint64_t v8_fd6c = (0x24e40000 & ~ (0x57dffb7f >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) | (0x57dffb7f >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & ~ 0x24e40000;  /* 0x10083fd6c */
    *(uint64_t *)(frame + 0x18ec) = ((0xed8d0000 & ~ v8_fd6c) | (v8_fd6c & ~ 0xed8d0000) > 0xb7290000 ? 1 : 0);  /* 0x10083fd98 */
    if (((0xed8d0000 & ~ v8_fd6c) | (v8_fd6c & ~ 0xed8d0000) > 0xb7290000 ) goto L_10083fdac;  /* 0x10083fda8 */
    goto L_10083fd34;  /* 0x10083fda8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x90)) */  /* 0x10083fdac */
    /* 0x10083fdcc: umull x9, w8, w9 */
    uint64_t v8_fdd8 = (0x562c0000 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) + (0x562c0000 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) - 0xc2010280);  /* 0x10083fdd8 */
    uint64_t v9_fdf0 = (v8_fdd8 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & ~ 0xca3e0000 << (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000));  /* 0x10083fdf0 */
    *(uint64_t *)(frame + 0x18cc) = ((v9_fdf0 - (0xca3e0000 ^ v8_fdd8)) ^ 0xf5f50000 > 0xa0930000 ? 1 : 0);  /* 0x10083fe14 */
    uint64_t v8_fe74 = (0xee410000 & ~ 0x20000000) | (0x20000000 & ~ 0xee410000) ^ (0xee410000 & ~ 0x7ab10000) | (0x7ab10000 & ~ 0xee410000) + 0x1ad80000;  /* 0x10083fe74 */
    *(uint64_t *)(frame + 0x18bc) = ((v8_fe74 - 0xbfef0000) - 0x1ad80000 != 0x4f620000 ? 1 : 0);  /* 0x10083fe90 */
    if (((v8_fe74 - 0xbfef0000) - 0x1ad80000 != 0x4f620000 ) goto L_10083fea4;  /* 0x10083fea0 */
    goto L_10083fe38;  /* 0x10083fea0 */
    _getpid();  /* 0x10083fea4 */
    *(uint64_t *)(frame + 0x18ac) = ((0xc77e0000 & ~ 0x32a63319 - 0xc77e0000 + 0xf5d83319) != 0x769c0000 ? 1 : 0);  /* 0x10083ff0c */
    if (((0xc77e0000 & ~ 0x32a63319 - 0xc77e0000 + 0xf5d83319) != 0x769c0000 ) goto L_10083ff20;  /* 0x10083ff1c */
    goto L_10083ff20;  /* 0x10083ff1c */
    *(uint64_t *)(frame + 0x189c) = ((0x5a520000 & ~ 0x1f077c71 - 0x5a520000 + 0xbcb47c71) | ~ 0xca610000 > 0xfd6e0000 ? 1 : 0);  /* 0x10083ff88 */
    if (((0x5a520000 & ~ 0x1f077c71 - 0x5a520000 + 0xbcb47c71) | ~ 0xca610000 > 0xfd6e0000 ) goto L_10083ff20;  /* 0x10083ff98 */
    goto L_10083ff9c;  /* 0x10083ff98 */
    /* 0x10083ffc4: umull x8, w8, w9 */
    uint64_t v8_ffe0 = (0xffffffffce168921 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & 0xa51d0000 | ~ (0xffffffffce168921 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) | ~ 0xa51d0000;  /* 0x10083ffe0 */
    *(uint64_t *)(frame + 0x187c) = (v8_ffe0 > 0xf1d80000 ? 1 : 0);  /* 0x10083fff4 */
    uint64_t v8_4c = (0x5679f718 | ~ 0xa0d3ef32) & ~ (0x5679f718 & ~ 0xa0d3ef32) - 0x75570000 - 0xe9230000 + 0x75570000 - 0x97d80000 + 0xcecf0000;  /* 0x10084004c */
    *(uint64_t *)(frame + 0x186c) = ((v8_4c | 0xa4f40000) > 0x3f490000 ? 1 : 0);  /* 0x10084006c */
    if (((v8_4c | 0xa4f40000) > 0x3f490000 ) goto L_100840080;  /* 0x10084007c */
    goto L_100840018;  /* 0x10084007c */
    *(uint64_t *)(frame + 0x185c) = (0 > (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) ? 1 : 0);  /* 0x100840088 */
    if ((0 > (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) ) goto L_10084009c;  /* 0x100840098 */
    goto L_100840160;  /* 0x100840098 */
    *(uint64_t *)(frame + 0x184c) = 0x0;  /* 0x1008400f8 */
    *(uint64_t *)(frame + 0x183c) = ((0x93169f87 / 0xe75f08e2) & 0xf2240000 madd 0x160f0000 > 0x698a0000 ? 1 : 0);  /* 0x100840144 */
    if (((0x93169f87 / 0xe75f08e2) & 0xf2240000 madd 0x160f0000 > 0x698a0000 ) goto L_100840104;  /* 0x100840154 */
    goto L_100840158;  /* 0x100840154 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000), (sp + 0x4) + 0x14c);  /* 0x10084015c */
    *(uint64_t *)(frame + 0x181c) = 0x1;  /* 0x1008401b4 */
    goto L_1008401e4;  /* dispatch[1] */  /* 0x1008401d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000);  /* 0x1008401e0 */
    uint64_t v8_230 = (r_ee08 & ~ 0x69a06a02cfe3d5) | (0x69a06a02cfe3d5 & ~ r_ee08) ^ (r_ee08 & ~ 0x19a60000) | (0x19a60000 & ~ r_ee08) + 0x99a50000;  /* 0x100840230 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000);  /* 0x100840254 */
    *(uint64_t *)(frame + 0x180c) = ((v8_230 & 0x77050000) != 0x7ef60000 ? 1 : 0);  /* 0x100840258 */
    if (((v8_230 & 0x77050000) != 0x7ef60000 ) goto L_10084026c;  /* 0x100840268 */
    goto L_1008401e4;  /* 0x100840268 */
    uint64_t v8_2ac = (0x8f7c0000 & ~ 0x590bc12c23ad8d04) | (0x590bc12c23ad8d04 & ~ 0x8f7c0000) ^ (0x8f7c0000 & ~ 0x66c0000) | (0x66c0000 & ~ 0x8f7c0000);  /* 0x1008402ac */
    uint64_t v8_2c8 = (v8_2ac | ~ (0x590bc12c23ad8d04 | ~ 0x66c0000)) & ~ 0xde750000 - (0xde750000 & ~ (v8_2ac | ~ (0x590bc12c23ad8d04 | ~ 0x66c0000)));  /* 0x1008402c8 */
    *(uint64_t *)(frame + 0x17ec) = ((v8_2c8 | 0xa3030000) == 0x36e0000 ? 1 : 0);  /* 0x1008402e8 */
    /* 0x10084031c: umull x8, w8, w9 */
    uint64_t v8_330 = ((0x90acbf401f780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) != 0x5b080000 ? 1 : 0);  /* 0x100840330 */
    *(uint64_t *)(frame + 0x17dc) = v8_330;  /* 0x100840334 */
    goto *(dispatch_101c29848[v8_330]);  /* table 101c29848, 40 entries; first: 0x1008402ec, 0x100840348, 0x100840350, 0x100840350, 0x100840350, 0x1008403b8 ... */  /* 0x100840344 */
    *(uint64_t *)(frame + 0x17bc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000);  /* 0x10084034c */
    /* 0x100840374: umull x9, w8, w9 */
    uint64_t v8_380 = (0x1aaa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + (0x1aaa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) - 0xf177f697);  /* 0x100840380 */
    *(uint64_t *)(frame + 0x17ac) = ((0x22cd0000 | v8_380) - 0x52400000 > 0x74a0000 ? 1 : 0);  /* 0x1008403a4 */
    if (((0x22cd0000 | v8_380) - 0x52400000 > 0x74a0000 ) goto L_1008403b8;  /* 0x1008403b4 */
    goto L_100840350;  /* 0x1008403b4 */
    _nanosleep(*(uint64_t *)(frame + 0x88), *(uint64_t *)(frame + 0x88), (sp + 0x4) + 0x14c);  /* 0x1008403c0 */
    /* 0x100840418: eon w8, w8, w9 */
    uint64_t v8_43c = (0xd1d90000 & ~ 0x5bf6fbd22cb4f2b0) | (0x5bf6fbd22cb4f2b0 & ~ 0xd1d90000) | ~ 0x8bf20000 + 0x6fdd0000 - (0x6fdd0000 & ~ (0xd1d90000 & ~ 0x5bf6fbd22cb4f2b0) | (0x5bf6fbd22cb4f2b0 & ~ 0xd1d90000) | ~ 0x8bf20000);  /* 0x10084043c */
    *(uint64_t *)(frame + 0x179c) = (v8_43c > 0xe2c10000 ? 1 : 0);  /* 0x100840450 */
    if ((v8_43c > 0xe2c10000 ) goto L_1008404bc;  /* 0x100840468 */
    goto L_10084046c;  /* 0x100840468 */
    *(uint64_t *)(frame + 0x178c) = 0x1;  /* 0x1008404a8 */
    goto L_10084050c;  /* dispatch[1] */  /* 0x1008404b8 */
    *(uint64_t *)(frame + 0x178c) = 0x1;  /* 0x1008404f8 */
    goto L_10084050c;  /* dispatch[1] */  /* 0x100840508 */
    *(uint64_t *)(frame + 0x176c) = 0x0;  /* 0x100840544 */
    uint64_t v8_584 = (0x8efb0000 | ~ (0xc3108000 | (0xf312d65b & ~ 0xcb55a980))) madd (0x8efb0000 & ~ (0xc3108000 | (0xf312d65b & ~ 0xcb55a980)));  /* 0x100840584 */
    *(uint64_t *)(frame + 0x175c) = ((v8_584 * 0x41500000) | (sp + 0x4) + 0x250 madd (v8_584 * 0x41500000) & (sp + 0x4) + 0x250 == 0xeaac0000 ? 1 : 0);  /* 0x1008405bc */
    uint64_t v8_5c4 = dispatch_table_101c298a8[((v8_584 * 0x41500000) | (sp + 0x4) + 0x250 madd (v8_584 * 0x41500000) & (sp + 0x4) + 0x250 == 0xeaac0000 ? 1 : 0)];  /* 0x1008405c4 */
    goto *(v8_5c4);  /* unresolved indirect jump */  /* 0x1008405cc */
    *(uint64_t *)(frame + 0x174c) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008405d8 */
    uint64_t v8_5e0 = dispatch_table_101c298b8[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1008405e0 */
    goto *(v8_5e0);  /* unresolved indirect jump */  /* 0x1008405e8 */
    ___error(0, *(uint64_t *)(frame + 0x88), (sp + 0x4) + 0x14c);  /* 0x1008405ec */
    uint64_t v8_618 = (0xeabfef5c & ~ 0x2ac50000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) - 0xc07aef5c;  /* 0x100840618 */
    *(uint64_t *)(frame + 0x173c) = ((v8_618 madd 0xa2380000) - 0xd60d0000 + 0x1e9e0000 < 0x5d6a0000 ? 1 : 0);  /* 0x100840654 */
    if (((v8_618 madd 0xa2380000) - 0xd60d0000 + 0x1e9e0000 < 0x5d6a0000 ) goto L_100840668;  /* 0x100840664 */
    goto L_100840668;  /* 0x100840664 */
    *(uint64_t *)(frame + 0x172c) = ((0x78550000 & (0x722f13f2 & ~ r_eb8c)) | (0x722f13f2 & ~ r_eb8c) & ~ 0x78550000 & 0x6d180000 < 0x651d0000 ? 1 : 0);  /* 0x1008406bc */
    uint64_t v9_6c4 = dispatch_table_101c298d8[((0x78550000 & (0x722f13f2 & ~ r_eb8c)) | (0x722f13f2 & ~ r_eb8c) & ~ 0x78550000 & 0x6d180000 < 0x651d0000 ? 1 : 0)];  /* 0x1008406c4 */
    goto *(v9_6c4);  /* unresolved indirect jump */  /* 0x1008406cc */
    uint64_t v9_70c = (0xcb0b0000 & ~ 0xe1a6fc4f) | (0xe1a6fc4f & ~ 0xcb0b0000) ^ (0xcb0b0000 & ~ 0xa3662a51) | (0xa3662a51 & ~ 0xcb0b0000) | ~ (0xe1a6fc4f | ~ 0xa3662a51);  /* 0x10084070c */
    uint64_t v9_750 = (0xce780000 & ~ (v9_70c | 0xa08d0000) + 0xd5a60000) | (v9_70c | 0xa08d0000) + 0xd5a60000 & ~ 0xce780000 ^ (0xce780000 & ~ 0xd7080000) | (0xd7080000 & ~ 0xce780000);  /* 0x100840750 */
    *(uint64_t *)(frame + 0x170c) = (v9_750 > 0x2c200000 ? 1 : 0);  /* 0x100840764 */
    if ((v9_750 > 0x2c200000 ) goto L_100840778;  /* 0x100840774 */
    goto L_100840778;  /* 0x100840774 */
    *(uint64_t *)(frame + 0x16fc) = 0x0;  /* 0x1008407b4 */
    goto L_1008407c8;  /* dispatch[0] */  /* 0x1008407c4 */
    /* 0x1008407fc: umull x9, w9, w10 */
    uint64_t v9_80c = 0x45180000 & ~ (0x207c909e919da2f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10084080c */
    *(uint64_t *)(frame + 0x16dc) = (v9_80c > 0xcea90000 ? 1 : 0);  /* 0x100840820 */
    /* 0x100840840: umull x9, w9, w10 */
    uint64_t v9_84c = (0xf7c0f0ff / 0x5eef52ba) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) + 0 - 0x25780000;  /* 0x10084084c */
    *(uint64_t *)(frame + 0x16cc) = ((v9_84c - 0) + 0xda190000 < 0x58a00000 ? 1 : 0);  /* 0x100840870 */
    if (((v9_84c - 0) + 0xda190000 < 0x58a00000 ) goto L_100840884;  /* 0x100840880 */
    goto L_100840824;  /* 0x100840880 */
    *(uint64_t *)(frame + 0x16bc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10084088c */
    uint64_t v8_894 = dispatch_table_101c29928[((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100840894 */
    goto *(v8_894);  /* unresolved indirect jump */  /* 0x10084089c */
    *(uint64_t *)(frame + 0x16ac) = 0x1;  /* 0x1008408e0 */
    uint64_t v8_920 = (0xd35b0000 & ~ 0x1f422fc1c401b994) | (0x1f422fc1c401b994 & ~ 0xd35b0000) ^ (0xd35b0000 & ~ 0x52670000) | (0x52670000 & ~ 0xd35b0000);  /* 0x100840920 */
    *(uint64_t *)(frame + 0x169c) = ((v8_920 | 0xb5dc0000) & 0xfdff0000 != 0x4c560000 ? 1 : 0);  /* 0x10084094c */
    if (((v8_920 | 0xb5dc0000) & 0xfdff0000 != 0x4c560000 ) goto L_100840960;  /* 0x10084095c */
    goto L_1008408f4;  /* 0x10084095c */
    *(uint64_t *)(frame + 0x167c) = 0x1;  /* 0x1008409b0 */
    /* 0x1008409e8: umull x9, w8, w9 */
    uint64_t v8_9f4 = (0x80aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + (0x80aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) - 0x45a60000);  /* 0x1008409f4 */
    *(uint64_t *)(frame + 0x166c) = (0x12210000 != v8_9f4 ? 1 : 0);  /* 0x100840a08 */
    if ((0x12210000 != v8_9f4 ) goto L_10083fcb8;  /* 0x100840a18 */
    goto L_1008409b4;  /* 0x100840a18 */
    *(uint64_t *)(frame + 0x148c) = 0;  /* 0x100840a28 */
    goto *(0x80087a990084aaa4);  /* unresolved indirect jump */  /* 0x100840a3c */
    *(uint64_t *)(frame + 0x151c) = 0x0;  /* 0x100840ac8 */
    *(uint64_t *)(frame + 0x150c) = 0x0;  /* 0x100840b18 */
    goto L_100840b2c;  /* dispatch[0] */  /* 0x100840b28 */
L_100840b2c:;
    *(uint64_t *)(frame + 0x148c) = 0;  /* 0x100840b34 */
    goto *(0x80087a990084aaa4);  /* unresolved indirect jump */  /* 0x100840b48 */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x100840b4c */
    /* 0x100840b84: umull x11, w11, w12 */
    uint64_t v11_b9c = (0x7dad6054 / 0x5ba6820f) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) madd 0x8c770000;  /* 0x100840b9c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xd8c) = (v11_b9c > 0x9a9b0000 ? 1 : 0);  /* 0x100840bb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0xd90)) + (v11_b9c > 0x9a9b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100840bc0 */
L_100840bc4:;
    uint64_t v8_c0c = (0xd2550000 & ~ 0xffffffffc4f00705) | (0xffffffffc4f00705 & ~ 0xd2550000) & ~ 0xb280000 | ~ (0xd2550000 & ~ 0xffffffffc4f00705) | (0xffffffffc4f00705 & ~ 0xd2550000) | ~ 0xb280000;  /* 0x100840c0c */
    *(uint64_t *)(frame + 0x278c) = ((v8_c0c & 0x98ba0000) < 0x33ba0000 ? 1 : 0);  /* 0x100840c2c */
    if (((v8_c0c & 0x98ba0000) < 0x33ba0000 ) goto L_100840c7c;  /* 0x100840c74 */
    goto L_100840c78;  /* 0x100840c74 */
    *(uint64_t *)(frame + 0x277c) = ((0x84200000 | (0xffffffff395ff2c2 & ~ 0x9d2a0000)) - 0xf7760000 + (*(uint32_t *)(frame + 0xa0)) == 0xdd790000 ? 1 : 0);  /* 0x100840cb0 */
    uint64_t v9_cb8 = dispatch_table_101c28db8[((0x84200000 | (0xffffffff395ff2c2 & ~ 0x9d2a0000)) - 0xf7760000 + (*(uint32_t *)(frame + 0xa0)) == 0xdd790000 ? 1 : 0)];  /* 0x100840cb8 */
    goto *(v9_cb8);  /* unresolved indirect jump */  /* 0x100840cc0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x18)) */  /* 0x100840cc4 */
    _getpid();  /* 0x100840cc8 */
    /* 0x100840d00: umull x9, w8, w9 */
    uint64_t v8_d08 = (0xf6ff7fff & ~ (0xd01f51e3 & ~ 0x36e53f5c)) * 0xed40000 - (0x20d10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)));  /* 0x100840d08 */
    uint64_t v8_d18 = (0x20d10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + v8_d08 + 0xc94f0000;  /* 0x100840d18 */
    *(uint64_t *)(frame + 0x275c) = ((v8_d18 - 0xbd760000) - 0xc94f0000 < 0xfd150000 ? 1 : 0);  /* 0x100840d3c */
    if (((v8_d18 - 0xbd760000) - 0xc94f0000 < 0xfd150000 ) goto L_100840d78;  /* 0x100840d74 */
    goto L_100840d78;  /* 0x100840d74 */
    uint64_t v9_da0 = (0x8024c15c | ~ 0xbf936d2b) + 0xf3cd0000 ^ 0x10310000 | ~ 0xd6680000 * (0x8024c15c | ~ 0xbf936d2b) + 0xf3cd0000 ^ 0x10310000 & ~ 0xd6680000;  /* 0x100840da0 */
    uint64_t v8_dac = (0x8024c15c | ~ 0xbf936d2b) + 0xf3cd0000 ^ 0x10310000 | 0xd6680000 madd (0x8024c15c | ~ 0xbf936d2b) + 0xf3cd0000 ^ 0x10310000 & 0xd6680000;  /* 0x100840dac */
    *(uint64_t *)(frame + 0x274c) = (v8_dac < 0x36740000 ? 1 : 0);  /* 0x100840db8 */
    if ((v8_dac < 0x36740000 ) goto L_100840dcc;  /* 0x100840dc8 */
    goto L_100840d78;  /* 0x100840dc8 */
    uint64_t v8_df4 = (0x4a76db94 & ~ 0xa0ad9397) + 0xe9440000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000));  /* 0x100840df4 */
    /* 0x100840e00: umull x8, w8, w9 */
    uint64_t v8_e20 = ((v8_df4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + 0x3bef0000 > 0x70070000 ? 1 : 0);  /* 0x100840e20 */
    *(uint64_t *)(frame + 0x272c) = v8_e20;  /* 0x100840e24 */
    uint64_t v8_e74 = (0xa891b7e1 & ~ 0xe9b56157) - (0xe9b56157 & ~ 0xa891b7e1) + 0x5f00000 * 0xcbe60000 & ~ 0xd2c80000 - (0xd2c80000 & ~ (0xa891b7e1 & ~ 0xe9b56157) - (0xe9b56157 & ~ 0xa891b7e1) + 0x5f00000 * 0xcbe60000);  /* 0x100840e74 */
    *(uint64_t *)(frame + 0x271c) = (v8_e74 > 0xc17e0000 ? 1 : 0);  /* 0x100840e80 */
    if ((v8_e74 > 0xc17e0000 ) goto L_100840e50;  /* 0x100840e90 */
    goto L_100840e94;  /* 0x100840e90 */
    *(uint64_t *)(frame + 0x270c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100840e9c */
    uint64_t v8_ea4 = dispatch_table_101c28e08[(0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100840ea4 */
    goto *(v8_ea4);  /* unresolved indirect jump */  /* 0x100840eac */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000), 0xdd790000);  /* 0x100840eb4 */
    *(uint64_t *)(frame + 0x26ec) = 0x1;  /* 0x100840f18 */
    goto L_100840f58;  /* dispatch[1] */  /* 0x100840f28 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100840f3c */
    *(uint64_t *)(frame + 0x26dc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100840f44 */
    goto *(0x80087a9900840f88);  /* unresolved indirect jump */  /* 0x100840f54 */
    uint64_t v8_f5c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x100840f5c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(v8_f5c);  /* 0x100840f68 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(v8_f5c);  /* 0x100840f6c */
    *(uint64_t *)(frame + 0x26dc) = *(uint32_t *)(v8_f5c);  /* 0x100840f74 */
    goto *(0x80087a9900840f88);  /* unresolved indirect jump */  /* 0x100840f84 */
    *(uint64_t *)(frame + 0x26ac) = 0;  /* 0x100840f88 */
    uint64_t v8_fcc = (0x68e3cd57 | ~ 0xf4fc8cb) | ~ (0xf4fc8cb | ~ 0x68e3cd57) & 0xb7050000 & ~ 0x78550000 | ~ (0x68e3cd57 | ~ 0xf4fc8cb) | ~ (0xf4fc8cb | ~ 0x68e3cd57) & 0xb7050000 | 0x78550000;  /* 0x100840fcc */
    *(uint64_t *)(frame + 0x269c) = (v8_fcc != 0x62830000 ? 1 : 0);  /* 0x100840fd8 */
    if ((v8_fcc != 0x62830000 ) goto L_100840fec;  /* 0x100840fe8 */
    goto L_100840fa4;  /* 0x100840fe8 */
    _nanosleep(*(uint64_t *)(frame + 0x48), *(uint64_t *)(frame + 0x48), 0xdd790000);  /* 0x100840ff4 */
    uint64_t v9_104c = (0x42d0000 & ~ 0x1d6f655c7 - 0x42d0000 + 0x1d2db55c7) | ~ 0xdd990000 * (0x42d0000 & ~ 0x1d6f655c7 - 0x42d0000 + 0x1d2db55c7) & ~ 0xdd990000;  /* 0x10084104c */
    uint64_t v8_1058 = (0x42d0000 & ~ 0x1d6f655c7 - 0x42d0000 + 0x1d2db55c7) | 0xdd990000 madd (0x42d0000 & ~ 0x1d6f655c7 - 0x42d0000 + 0x1d2db55c7) & 0xdd990000;  /* 0x100841058 */
    *(uint64_t *)(frame + 0x268c) = (v8_1058 > 0x56040000 ? 1 : 0);  /* 0x10084106c */
    if ((v8_1058 > 0x56040000 ) goto L_100841088;  /* 0x100841084 */
    goto L_100841088;  /* 0x100841084 */
    /* 0x100841098: umull x8, w8, w26 */
    uint64_t v8_10ac = ((*(uint32_t *)(0x8efb0000 + 0x7bc)) / (*(uint32_t *)(0 + 0x7c0)) + r_eb8c >> (*(uint32_t *)(v8_f5c)) | ~ 0xf6d40000 < (sp + 0x4) + 0x250 ? 1 : 0);  /* 0x1008410ac */
    *(uint64_t *)(frame + 0x267c) = v8_10ac;  /* 0x1008410b0 */
    goto *(dispatch_101c28e68[v8_10ac]);  /* table 101c28e68, 64 entries; first: 0x1008410c4, 0x100841088, 0x1008413d0, 0x1008410e0, 0x10084116c, 0x10084116c ... */  /* 0x1008410c0 */
    *(uint64_t *)(frame + 0x265c) = (0 == (*(uint32_t *)(v8_f5c)) ? 1 : 0);  /* 0x1008410cc */
    if ((0 == (*(uint32_t *)(v8_f5c)) ) goto L_1008410e0;  /* 0x1008410dc */
    goto L_1008413d0;  /* 0x1008410dc */
    *(uint64_t *)(frame + 0x264c) = ((0x31700000 & ~ 0xc411c7b000000000) & ~ (0xc411c7b000000000 & ~ 0x31700000) > 0xc1b80000 ? 1 : 0);  /* 0x100841148 */
    *(uint64_t *)(frame + 0x263c) = ((0x42280000 | ~ (0x2d8476fe | ~ 0xcf2c0000) + 0x75d60000) == 0x25780000 ? 1 : 0);  /* 0x1008411a0 */
    if (((0x42280000 | ~ (0x2d8476fe | ~ 0xcf2c0000) + 0x75d60000) == 0x25780000 ) goto L_10084116c;  /* 0x1008411b0 */
    goto L_1008411b4;  /* 0x1008411b0 */
    ___error(0, *(uint64_t *)(frame + 0x48), 0xdd790000);  /* 0x1008411b4 */
    /* 0x1008411f4: eon w8, w8, w11 */
    uint64_t v8_11fc = (0x7b5df7ff & ~ 0xc4e10000) | ~ 0xfffdf7ff + (0x7b5df7ff & ~ 0xc4e10000) | ~ 0xfffdf7ff - (0x7b5df7ff & ~ 0xc4e10000) | ~ 0xfffdf7ff & ~ 0xa1120000;  /* 0x1008411fc */
    *(uint64_t *)(frame + 0x262c) = ((v8_11fc | 0xaacb0000) != 0xd7420000 ? 1 : 0);  /* 0x10084121c */
    if (((v8_11fc | 0xaacb0000) != 0xd7420000 ) goto L_100841238;  /* 0x100841234 */
    goto L_100841238;  /* 0x100841234 */
    uint64_t v9_129c = ((0xfbee3359 & ~ 0x786a0000) + 0xe1f70000 - 0xd4380000 - 0xe1f70000 - 0xc0ab0000 - 0x3d350000 + 0xc0ab0000 < 0x3a60000 ? 1 : 0);  /* 0x10084129c */
    *(uint64_t *)(frame + 0x261c) = v9_129c;  /* 0x1008412a4 */
    goto *(dispatch_101c28eb8[v9_129c]);  /* table 101c28eb8, 64 entries; first: 0x1008412b8, 0x100841238, 0x10084132c, 0x10084132c, 0x1008413b4, 0x10084132c ... */  /* 0x1008412b4 */
    *(uint64_t *)(frame + 0x25fc) = ((0x2f68f47cdcc7bb80 | ~ 0xa12e0000) - 0x97460000 + (*(uint32_t *)(frame + 0xa8)) < 0xaf490000 ? 1 : 0);  /* 0x100841318 */
    uint64_t v9_1320 = dispatch_table_101c28ec8[((0x2f68f47cdcc7bb80 | ~ 0xa12e0000) - 0x97460000 + (*(uint32_t *)(frame + 0xa8)) < 0xaf490000 ? 1 : 0)];  /* 0x100841320 */
    goto *(v9_1320);  /* unresolved indirect jump */  /* 0x100841328 */
    uint64_t v10_1380 = (0x75fefef4 & ~ 0x34f63cd4) | 0x41b00000 - 0x11d40000 - 0xca690000 + 0x11d40000 & ~ 0x61530000 * (0x61530000 & ~ (0x75fefef4 & ~ 0x34f63cd4) | 0x41b00000 - 0x11d40000 - 0xca690000 + 0x11d40000);  /* 0x100841380 */
    uint64_t v9_138c = (0x75fefef4 & ~ 0x34f63cd4) | 0x41b00000 - 0x11d40000 - 0xca690000 + 0x11d40000 | 0x61530000 madd (0x75fefef4 & ~ 0x34f63cd4) | 0x41b00000 - 0x11d40000 - 0xca690000 + 0x11d40000 & 0x61530000;  /* 0x10084138c */
    *(uint64_t *)(frame + 0x25ec) = (v9_138c == 0xbcbe0000 ? 1 : 0);  /* 0x1008413a0 */
    if ((v9_138c == 0xbcbe0000 ) goto L_10084132c;  /* 0x1008413b0 */
    goto L_1008413b4;  /* 0x1008413b0 */
    *(uint64_t *)(frame + 0x25cc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_f5c)) ? 1 : 0);  /* 0x1008413bc */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(v8_f5c)) ) goto L_100840f88;  /* 0x1008413cc */
    goto L_1008413d0;  /* 0x1008413cc */
    goto L_100840bc4;  /* 0x1008413d0 */
L_1008413d4:;
    /* 0x10084142c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x24dc) = ((0xc94bcc75 >> (*(uint32_t *)(v8_f5c))) > 0x9ae30000 ? 1 : 0);  /* 0x100841444 */
    *(uint64_t *)(frame + 0x24cc) = ((0xfe20bb75 | ~ 0xc4f90000) & 0xfef9bb75 > 0x486a0000 ? 1 : 0);  /* 0x100841494 */
    if (((0xfe20bb75 | ~ 0xc4f90000) & 0xfef9bb75 > 0x486a0000 ) goto L_1008415cc;  /* 0x1008414a4 */
    goto L_100841460;  /* 0x1008414a4 */
    uint64_t v9_1544 = (0x36000000 & ~ 0xadf2df8bff060000) | (0xadf2df8bff060000 & ~ 0x36000000) ^ 0xe78c0000 | ~ (0xadf2df8bff060000 | ~ 0xd18c0000);  /* 0x100841544 */
    *(uint64_t *)(frame + 0x251c) = (v9_1544 < 0xd6f40000 ? 1 : 0);  /* 0x100841558 */
    /* 0x10084158c: umull x14, w14, w12 */
    uint64_t v14_15b4 = ((0x11c5582ae >> (*(uint32_t *)(v8_f5c))) | 0x8f2d0000 madd (0x11c5582ae >> (*(uint32_t *)(v8_f5c))) & 0x8f2d0000 > 0xef440000 ? 1 : 0);  /* 0x1008415b4 */
    *(uint64_t *)(frame + 0x250c) = v14_15b4;  /* 0x1008415b8 */
    goto *(dispatch_101c28f48[v14_15b4]);  /* table 101c28f48, 64 entries; first: 0x1008415cc, 0x10084157c, 0x100841460, 0x100841460, 0x100841460, 0x1008415cc ... */  /* 0x1008415c8 */
    *(uint64_t *)(frame + 0x24ac) = 0x1;  /* 0x100841644 */
    *(uint64_t *)(frame + 0x249c) = ((0x4ae20000 | ~ 0x22c977f8c6130000 + 0x22c977f8c6130000) + (*(uint32_t *)(v8_f5c)) | 0x93430000 != 0xdb7d0000 ? 1 : 0);  /* 0x10084169c */
    uint64_t v14_16a4 = dispatch_table_101c28f88[((0x4ae20000 | ~ 0x22c977f8c6130000 + 0x22c977f8c6130000) + (*(uint32_t *)(v8_f5c)) | 0x93430000 != 0xdb7d0000 ? 1 : 0)];  /* 0x1008416a4 */
    goto *(v14_16a4);  /* unresolved indirect jump */  /* 0x1008416ac */
    *(uint64_t *)(frame + 0x248c) = *(uint32_t *)(frame + 0x98);  /* 0x1008416b4 */
    goto *(dispatch_101c28f98[*(uint32_t *)(frame + 0x98)]);  /* table 101c28f98, 64 entries; first: 0x10083fc18, 0x1008416c8, 0x100848e90, 0x100848ebc, 0x100848f40, 0x100848ebc ... */  /* 0x1008416c4 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x48), 0xdd790000);  /* 0x1008416c8 */
    goto L_10083fc18;  /* 0x1008416cc */
L_1008416d0:;
    uint64_t t_16d0 = sub_1001850e0(0, *(uint64_t *)(frame + 0x48), 0xdd790000, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x1008416d0 */
    /* 0x100841704: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x29ac) = (0xa260000 > (0x2f010000 >> (*(uint32_t *)(v8_f5c))) + (0x2f010000 >> (*(uint32_t *)(v8_f5c)) - 0x2100000) ? 1 : 0);  /* 0x100841724 */
    uint64_t v9_172c = dispatch_table_101c28c28[(0xa260000 > (0x2f010000 >> (*(uint32_t *)(v8_f5c))) + (0x2f010000 >> (*(uint32_t *)(v8_f5c)) - 0x2100000) ? 1 : 0)];  /* 0x10084172c */
    goto *(v9_172c);  /* unresolved indirect jump */  /* 0x100841734 */
    /* 0x100841764: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x299c) = ((0x11dde3f57 & ~ 0x18d20000 - 0x222ea7eae) >> (*(uint32_t *)(v8_f5c)) * 0xf6ea0000 != 0xedf90000 ? 1 : 0);  /* 0x100841788 */
    uint64_t v9_1790 = dispatch_table_101c28c38[((0x11dde3f57 & ~ 0x18d20000 - 0x222ea7eae) >> (*(uint32_t *)(v8_f5c)) * 0xf6ea0000 != 0xedf90000 ? 1 : 0)];  /* 0x100841790 */
    goto *(v9_1790);  /* unresolved indirect jump */  /* 0x100841798 */
    *(uint64_t *)(frame + 0x297c) = ((0x10788c112 & ~ 0x1648cc112) * 0x27e80000 > 0x8b890000 ? 1 : 0);  /* 0x1008417e8 */
    /* 0x100841824: umull x15, w15, w12 */
    uint64_t v15_1834 = (0xffc36deb & ~ (0x6ec165eb & ~ 0x91c24cc9)) >> (*(uint32_t *)(v8_f5c)) + (0xffc36deb & ~ (0x6ec165eb & ~ 0x91c24cc9)) >> (*(uint32_t *)(v8_f5c)) ^ 0x23950000;  /* 0x100841834 */
    uint64_t v15_1844 = ((v15_1834 - (0xffc36deb & ~ (0x6ec165eb & ~ 0x91c24cc9)) >> (*(uint32_t *)(v8_f5c)) & ~ 0x23950000) * 0xc5830000 > 0xeffd0000 ? 1 : 0);  /* 0x100841844 */
    *(uint64_t *)(frame + 0x296c) = v15_1844;  /* 0x100841848 */
    goto *(dispatch_101c28c58[v15_1844]);  /* table 101c28c58, 64 entries; first: 0x10084185c, 0x10084180c, 0x1008418e8, 0x1008418f0, 0x1008418f0, 0x100841954 ... */  /* 0x100841858 */
    uint64_t t_1864 = sub_1001b04a0(*(uint32_t *)(v8_f5c) + 0x8efb0000, *(uint32_t *)(v8_f5c), 0xdd790000, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100841864 */
    uint64_t t_186c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1864);  /* 0x10084186c */
    *(uint64_t *)(frame + 0xb0) = t_186c;  /* 0x100841870 */
    uint64_t v8_18b4 = (0xd3160000 | ~ (0xa2df38a3 | ~ 0x1f8ad32f)) + (0xfb8c0000 | ~ (0xd3160000 | ~ (0xa2df38a3 | ~ 0x1f8ad32f))) + (*(uint32_t *)(v8_f5c));  /* 0x1008418b4 */
    *(uint64_t *)(frame + 0x295c) = ((v8_18b4 + 0xb73c0000) > 0x3a5c0000 ? 1 : 0);  /* 0x1008418d4 */
    if (((v8_18b4 + 0xb73c0000) > 0x3a5c0000 ) goto L_1008418f0;  /* 0x1008418e4 */
    goto L_1008418e8;  /* 0x1008418e4 */
    _objc_retainAutorelease(t_186c, *(uint32_t *)(v8_f5c), 0xdd790000);  /* 0x1008418ec */
    uint64_t v21_1934 = ((0xa3ddb04d / 0x43d2a250) + 0x4d1c0000 - (0x4d1c0000 & (0xa3ddb04d / 0x43d2a250)) & 0x6b1e0000 + 0x69690000 < 0xce820000 ? 1 : 0);  /* 0x100841934 */
    _objc_retainAutorelease(t_186c, *(uint32_t *)(v8_f5c), 0xdd790000);  /* 0x10084193c */
    *(uint64_t *)(frame + 0x294c) = v21_1934;  /* 0x100841940 */
    goto *(dispatch_101c28c78[v21_1934]);  /* table 101c28c78, 64 entries; first: 0x1008418f0, 0x100841954, 0x10084c590, 0x10084c590, 0x10084c590, 0x10084b338 ... */  /* 0x100841950 */
    uint64_t v12_19b4 = (0x6e27dbbc | ~ 0xf7de1f5d) & 0xffffdffd - 0x1a270000 + 0x540c0000 | ~ 0xf5ba0000 * (0x6e27dbbc | ~ 0xf7de1f5d) & 0xffffdffd - 0x1a270000 + 0x540c0000 & ~ 0xf5ba0000;  /* 0x1008419b4 */
    uint64_t v10_19c0 = (0x6e27dbbc | ~ 0xf7de1f5d) & 0xffffdffd - 0x1a270000 + 0x540c0000 | 0xf5ba0000 madd (0x6e27dbbc | ~ 0xf7de1f5d) & 0xffffdffd - 0x1a270000 + 0x540c0000 & 0xf5ba0000;  /* 0x1008419c0 */
    /* 0x1008419d0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x292c) = ((v10_19c0 >> (*(uint32_t *)(v8_f5c))) >> (*(uint32_t *)(v8_f5c)) < 0x9e350000 ? 1 : 0);  /* 0x1008419e8 */
    if (((v10_19c0 >> (*(uint32_t *)(v8_f5c))) >> (*(uint32_t *)(v8_f5c)) < 0x9e350000 ) goto L_10084c590;  /* 0x1008419f8 */
    goto L_10084c590;  /* 0x1008419f8 */
L_1008419fc:;
    uint64_t v8_1a44 = (0x32759e09ad8e4ad4 | ~ 0x17350000) & ~ (0x32759e09ad8e4ad4 & ~ 0x17350000) & 0x31480000 + (0x32759e09ad8e4ad4 | ~ 0x17350000) & ~ (0x32759e09ad8e4ad4 & ~ 0x17350000) & 0x31480000 ^ 0x99e40000;  /* 0x100841a44 */
    uint64_t v8_1a58 = ((v8_1a44 - (0x32759e09ad8e4ad4 | ~ 0x17350000) & ~ (0x32759e09ad8e4ad4 & ~ 0x17350000) & 0x31480000 & ~ 0x99e40000) < 0x29ab0000 ? 1 : 0);  /* 0x100841a58 */
    *(uint64_t *)(frame + 0x2f1c) = v8_1a58;  /* 0x100841a5c */
    goto *(dispatch_101c28868[v8_1a58]);  /* table 101c28868, 64 entries; first: 0x100841a74, 0x100842748, 0x100841af8, 0x100842748, 0x100841b88, 0x100841b88 ... */  /* 0x100841a70 */
L_100841a74:;
    /* 0x100841a9c: umull x8, w8, w9 */
    uint64_t v8_1acc = (0x1a430000 & ~ (0xaec677dc >> (*(uint32_t *)(v8_f5c)))) | (0xaec677dc >> (*(uint32_t *)(v8_f5c))) & ~ 0x1a430000 ^ (0x1a430000 & ~ 0x227a0000) | (0x227a0000 & ~ 0x1a430000);  /* 0x100841acc */
    *(uint64_t *)(frame + 0x2f0c) = (v8_1acc > 0x54040000 ? 1 : 0);  /* 0x100841ae4 */
    if ((v8_1acc > 0x54040000 ) goto L_100842748;  /* 0x100841af4 */
    goto L_100841af8;  /* 0x100841af4 */
    uint64_t v9_1b48 = (0x4e125c30df86e501 | ~ 0xf6750000) & (0xf6750000 | ~ 0x4e125c30df86e501) + 0x280e0000 - 0x1ff80000 - 0x280e0000 * 0xe6cc0000;  /* 0x100841b48 */
    *(uint64_t *)(frame + 0x2eec) = (v9_1b48 != 0xb2140000 ? 1 : 0);  /* 0x100841b5c */
    /* 0x100841b94: umull x10, w9, w15 */
    uint64_t v10_1ba8 = (0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000 & ~ 0x16a40000;  /* 0x100841ba8 */
    uint64_t v11_1bac = (0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000 | ~ 0x16a40000;  /* 0x100841bac */
    uint64_t v9_1bc0 = (0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000 | 0x16a40000 madd (0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000 & 0x16a40000;  /* 0x100841bc0 */
    *(uint64_t *)(frame + 0x2edc) = (v9_1bc0 > 0xfb590000 ? 1 : 0);  /* 0x100841bcc */
    if ((v9_1bc0 > 0xfb590000 ) goto L_100841b88;  /* 0x100841bdc */
    goto L_100841be0;  /* 0x100841bdc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x10)) */  /* 0x100841be0 */
    /* 0x100841c14: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ecc) = ((0xd3717dfc & ~ 0x907064d8) - 0x6a5b0000 >> (*(uint32_t *)(v8_f5c)) * 0xc6850000 > 0xb87b0000 ? 1 : 0);  /* 0x100841c38 */
    *(uint64_t *)(frame + 0x2ebc) = ((0x6452fffe0a610000 & ~ 0x6452fffe74a30000) & 0xb7c70000 < 0xbd510000 ? 1 : 0);  /* 0x100841ca0 */
    if (((0x6452fffe0a610000 & ~ 0x6452fffe74a30000) & 0xb7c70000 < 0xbd510000 ) goto L_100841cb4;  /* 0x100841cb0 */
    goto L_100841c64;  /* 0x100841cb0 */
    _getpid();  /* 0x100841cb4 */
    *(uint64_t *)(frame + 0x2eac) = ((0x14150000 & ~ 0x7d8fcd80) | ~ 0x19660000 | 0x6ba00000 == 0xbc010000 ? 1 : 0);  /* 0x100841d00 */
    if (((0x14150000 & ~ 0x7d8fcd80) | ~ 0x19660000 | 0x6ba00000 == 0xbc010000 ) goto L_100841d74;  /* 0x100841d10 */
    goto L_100841d14;  /* 0x100841d10 */
    /* 0x100841d30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e9c) = ((0x125b83e4 >> (*(uint32_t *)(v8_f5c))) ^ 0xd5e40000 + 0xccf20000 > 0x201b0000 ? 1 : 0);  /* 0x100841d60 */
    if (((0x125b83e4 >> (*(uint32_t *)(v8_f5c))) ^ 0xd5e40000 + 0xccf20000 > 0x201b0000 ) goto L_100841dd4;  /* 0x100841d70 */
    goto L_100841d74;  /* 0x100841d70 */
    /* 0x100841d90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e9c) = ((0x125b83e4 >> (*(uint32_t *)(v8_f5c))) ^ 0xd5e40000 + 0xccf20000 > 0x201b0000 ? 1 : 0);  /* 0x100841dc0 */
    if (((0x125b83e4 >> (*(uint32_t *)(v8_f5c))) ^ 0xd5e40000 + 0xccf20000 > 0x201b0000 ) goto L_100841dd4;  /* 0x100841dd0 */
    goto L_100841d74;  /* 0x100841dd0 */
    *(uint64_t *)(frame + 0x2e7c) = 0x0;  /* 0x100841e24 */
    /* 0x100841e68: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0x2e6c) = ((0x1a83afff4 & ~ 0x13261fff4) >> (*(uint32_t *)(v8_f5c)) < 0xa71a0000 ? 1 : 0);  /* 0x100841e78 */
    if (((0x1a83afff4 & ~ 0x13261fff4) >> (*(uint32_t *)(v8_f5c)) < 0xa71a0000 ) goto L_100841e8c;  /* 0x100841e88 */
    goto L_100841e50;  /* 0x100841e88 */
    *(uint64_t *)(frame + 0x2e5c) = (0 > (*(uint32_t *)(v8_f5c)) ? 1 : 0);  /* 0x100841e94 */
    if ((0 > (*(uint32_t *)(v8_f5c)) ) goto L_100841ea8;  /* 0x100841ea4 */
    goto L_100841f7c;  /* 0x100841ea4 */
    uint64_t v8_1ee4 = (0xee770000 & ~ (0x3daffff7 & ~ 0xf1360000) << (*(uint32_t *)(v8_f5c)) - 0xcc99fff7) | (0x3daffff7 & ~ 0xf1360000) << (*(uint32_t *)(v8_f5c)) - 0xcc99fff7 & ~ 0xee770000;  /* 0x100841ee4 */
    *(uint64_t *)(frame + 0x2e4c) = ((v8_1ee4 | 0xeecb0000) < 0xe3ba0000 ? 1 : 0);  /* 0x100841f04 */
    uint64_t v8_1f54 = (0xeefdf79b & ~ 0xa30e0000) << (*(uint32_t *)(v8_f5c)) - 0x4df3f79b & 0xe9de0000 + (0x49240000 | ~ (0xeefdf79b & ~ 0xa30e0000) << (*(uint32_t *)(v8_f5c)) - 0x4df3f79b & 0xe9de0000);  /* 0x100841f54 */
    *(uint64_t *)(frame + 0x2e3c) = (v8_1f54 == 0x4eb0000 ? 1 : 0);  /* 0x100841f60 */
    if ((v8_1f54 == 0x4eb0000 ) goto L_100841f30;  /* 0x100841f70 */
    goto L_100841f74;  /* 0x100841f70 */
    _kill(0, *(uint32_t *)(v8_f5c), 0xdd790000);  /* 0x100841f78 */
    /* 0x100841fb0: umull x8, w8, w9 */
    uint64_t v8_1fd0 = ((0xd6640000 | ~ 0x410c0450) & ~ (0xd6640000 & ~ 0x410c0450) >> (*(uint32_t *)(v8_f5c)) + 0xdfb00000 > 0x2820000 ? 1 : 0);  /* 0x100841fd0 */
    *(uint64_t *)(frame + 0x2e2c) = v8_1fd0;  /* 0x100841fd4 */
    *(uint64_t *)(frame + 0x2e1c) = ((*(uint32_t *)(frame + 0x88) + 0xffffffff13ad0000) < 0x70560000 ? 1 : 0);  /* 0x100842028 */
    if (((*(uint32_t *)(frame + 0x88) + 0xffffffff13ad0000) < 0x70560000 ) goto L_100842004;  /* 0x100842038 */
    goto L_10084203c;  /* 0x100842038 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000);  /* 0x10084204c */
    *(uint64_t *)(frame + 0x2dec) = 0x1;  /* 0x100842098 */
    uint64_t v8_20e8 = ((0xfffffffffde73b4a | ~ 0x27c00000) | 0xd7c80000 | 0x25220000 - (0xfffffffffde73b4a | ~ 0x27c00000) | 0xd7c80000 < 0xc00b0000 ? 1 : 0);  /* 0x1008420e8 */
    *(uint64_t *)(frame + 0x2ddc) = v8_20e8;  /* 0x1008420ec */
    goto *(dispatch_101c28968[v8_20e8]);  /* table 101c28968, 38 entries; first: 0x10084209c, 0x100842100, 0x100842174, 0x100842174, 0x1008421c8, 0x100842174 ... */  /* 0x1008420fc */
    /* 0x10084211c: umull x8, w8, w9 */
    uint64_t v8_2144 = ((0xa7b47e9a / 0x89848437) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) - 0xa3870000 + t_186c != 0xd2c90000 ? 1 : 0);  /* 0x100842144 */
    *(uint64_t *)(frame + 0x2dbc) = v8_2144;  /* 0x100842148 */
    /* 0x1008421a4: umull x8, w8, w16 */
    uint64_t v8_21b0 = ((0xbc90000 | ~ 0x1ab99d184976b780) & ~ 0xa4fc0000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) > 0x46d10000 ? 1 : 0);  /* 0x1008421b0 */
    *(uint64_t *)(frame + 0x2dac) = v8_21b0;  /* 0x1008421b4 */
    goto *(dispatch_101c28988[v8_21b0]);  /* table 101c28988, 34 entries; first: 0x1008421c8, 0x100842174, 0x100842220, 0x100842220, 0x100842294, 0x100842220 ... */  /* 0x1008421c4 */
    _nanosleep(*(uint64_t *)(frame + 0x38), *(uint64_t *)(frame + 0x38), 0xdd790000);  /* 0x1008421d0 */
    *(uint64_t *)(frame + 0x2d9c) = ((0x41510184 | (*(uint32_t *)(frame + 0x98))) + 0x7f440000 > 0x7570000 ? 1 : 0);  /* 0x10084220c */
    if (((0x41510184 | (*(uint32_t *)(frame + 0x98))) + 0x7f440000 > 0x7570000 ) goto L_100842220;  /* 0x10084221c */
    goto L_100842220;  /* 0x10084221c */
    *(uint64_t *)(frame + 0x2d8c) = ((0x3e4f0224 & ~ 0xe70000) | ~ (0x3e4f0224 | ~ 0xe70000) * 0x944e0000 > 0xd0390000 ? 1 : 0);  /* 0x100842280 */
    if (((0x3e4f0224 & ~ 0xe70000) | ~ (0x3e4f0224 | ~ 0xe70000) * 0x944e0000 > 0xd0390000 ) goto L_100842220;  /* 0x100842290 */
    goto L_100842294;  /* 0x100842290 */
    uint64_t v8_22e4 = (0xbd34db6a & ~ 0xef3442ad - 0xbd34db6a + 0x520099c7) & 0x3c90000 * 0x6b130000 & 0x8f0a0000 & ~ (0xbd34db6a & ~ 0xef3442ad - 0xbd34db6a + 0x520099c7) & 0x3c90000 * 0x6b130000 & ~ 0x8f0a0000;  /* 0x1008422e4 */
    *(uint64_t *)(frame + 0x2d6c) = (v8_22e4 != 0x2d5b0000 ? 1 : 0);  /* 0x1008422f8 */
    *(uint64_t *)(frame + 0x2d5c) = ((r_ee08 & ~ 0xdb08847f) | (0xdb08847f & ~ r_ee08) - 0x43c40000 - 0x2d8f0000 + t_186c > 0x4cab0000 ? 1 : 0);  /* 0x100842348 */
    uint64_t v8_2350 = dispatch_table_101c289c8[((r_ee08 & ~ 0xdb08847f) | (0xdb08847f & ~ r_ee08) - 0x43c40000 - 0x2d8f0000 + t_186c > 0x4cab0000 ? 1 : 0)];  /* 0x100842350 */
    goto *(v8_2350);  /* unresolved indirect jump */  /* 0x100842358 */
    *(uint64_t *)(frame + 0x2d4c) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0);  /* 0x100842364 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ) goto L_100842378;  /* 0x100842374 */
    goto L_1008425b8;  /* 0x100842374 */
    ___error(0, *(uint64_t *)(frame + 0x38), 0xdd790000);  /* 0x100842378 */
    /* 0x1008423a8: umull x8, w8, w9 */
    uint64_t v8_23ac = (0xd67d1400 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x1008423ac */
    *(uint64_t *)(frame + 0x2d3c) = ((v8_23ac + 0xb7ab0000) < 0xa9560000 ? 1 : 0);  /* 0x1008423cc */
    if (((v8_23ac + 0xb7ab0000) < 0xa9560000 ) goto L_100842410;  /* 0x1008423dc */
    goto L_1008423e0;  /* 0x1008423dc */
    *(uint64_t *)(frame + 0x2d2c) = 0x0;  /* 0x1008423fc */
    goto L_100842440;  /* dispatch[0] */  /* 0x10084240c */
    *(uint64_t *)(frame + 0x2d2c) = 0x0;  /* 0x10084242c */
    goto L_100842440;  /* dispatch[0] */  /* 0x10084243c */
    /* 0x10084247c: umull x9, w9, w10 */
    uint64_t v9_2490 = ((*(uint32_t *)(frame + 0x90)) + 0xfffffffec2473743 * 0x4f520000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) < 0x47940000 ? 1 : 0);  /* 0x100842490 */
    *(uint64_t *)(frame + 0x2d0c) = v9_2490;  /* 0x100842494 */
    goto *(dispatch_101c28a08[v9_2490]);  /* table 101c28a08, 18 entries; first: 0x1008424c8, 0x1008424c8, 0x100842514, 0x1008424c8, 0x10084256c, 0x10084256c ... */  /* 0x1008424c4 */
    uint64_t v9_24f4 = (0x1e4f0000 | ~ 0xf6d5ff5f + 0xf6d5ff5f) + (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) & 0x39120000 | v21_1934 & ~ (0x1e4f0000 | ~ 0xf6d5ff5f + 0xf6d5ff5f) + (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) & 0x39120000 ^ v21_1934;  /* 0x1008424f4 */
    *(uint64_t *)(frame + 0x2cfc) = (v9_24f4 > 0x1a470000 ? 1 : 0);  /* 0x100842500 */
    if ((v9_24f4 > 0x1a470000 ) goto L_1008424c8;  /* 0x100842510 */
    goto L_100842514;  /* 0x100842510 */
    *(uint64_t *)(frame + 0x2cdc) = ((0x49779fe4fea70000 & ~ 0x49779fe4f2250000) > 0xc4ef0000 ? 1 : 0);  /* 0x100842568 */
    *(uint64_t *)(frame + 0x2ccc) = ((*(uint32_t *)(0x78550000 + 0x5fc)) / (*(uint32_t *)(0 + 0x600)) ^ 0x4d1c0000 | r_eb8c == (sp + 0x4) + 0x250 ? 1 : 0);  /* 0x100842588 */
    uint64_t v9_2590 = dispatch_table_101c28a38[((*(uint32_t *)(0x78550000 + 0x5fc)) / (*(uint32_t *)(0 + 0x600)) ^ 0x4d1c0000 | r_eb8c == (sp + 0x4) + 0x250 ? 1 : 0)];  /* 0x100842590 */
    goto *(v9_2590);  /* unresolved indirect jump */  /* 0x100842598 */
    *(uint64_t *)(frame + 0x2cbc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0);  /* 0x1008425a4 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ) goto L_100842100;  /* 0x1008425b4 */
    goto L_1008425b8;  /* 0x1008425b4 */
    *(uint64_t *)(frame + 0x2cac) = ((0x150885bae | ~ 0xb0830000) & ~ (0x150885bae & ~ 0xb0830000) == 0xacd30000 ? 1 : 0);  /* 0x100842620 */
    *(uint64_t *)(frame + 0x2c9c) = 0x1;  /* 0x100842660 */
    goto L_100842674;  /* dispatch[1] */  /* 0x100842670 */
    /* 0x1008426c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c7c) = ((0x3f85c8220000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) > 0xe7590000 ? 1 : 0);  /* 0x1008426d8 */
    *(uint64_t *)(frame + 0x2c6c) = 0x0;  /* 0x100842734 */
    goto L_1008419fc;  /* dispatch[0] */  /* 0x100842744 */
    goto L_100841a74;  /* 0x10084274c */
L_100842750:;
    uint64_t v12_27a0 = (0x7e100000 & ~ 0x61ecbe4c) | (0x61ecbe4c & ~ 0x7e100000) ^ (0x7e100000 & ~ 0xd280c32a) | (0xd280c32a & ~ 0x7e100000) & 0x21100000;  /* 0x1008427a0 */
    uint64_t v10_27a4 = (0x7e100000 & ~ 0x61ecbe4c) | (0x61ecbe4c & ~ 0x7e100000) ^ (0x7e100000 & ~ 0xd280c32a) | (0xd280c32a & ~ 0x7e100000) + 0x21100000;  /* 0x1008427a4 */
    *(uint64_t *)(frame + 0x2b3c) = ((v10_27a4 - v12_27a0) | 0xa7ec0000 != 0x97330000 ? 1 : 0);  /* 0x1008427c8 */
    *(uint64_t *)(frame + 0x2b2c) = ((0xeb330000 | ~ (0x1befedb73 & ~ 0x81500000)) madd (0xeb330000 & ~ (0x1befedb73 & ~ 0x81500000)) < 0xe9380000 ? 1 : 0);  /* 0x100842820 */
    uint64_t v14_2828 = dispatch_table_101c28b28[((0xeb330000 | ~ (0x1befedb73 & ~ 0x81500000)) madd (0xeb330000 & ~ (0x1befedb73 & ~ 0x81500000)) < 0xe9380000 ? 1 : 0)];  /* 0x100842828 */
    goto *(v14_2828);  /* unresolved indirect jump */  /* 0x100842830 */
    *(uint64_t *)(frame + 0x2b7c) = 0x1;  /* 0x100842870 */
    /* 0x1008428ac: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2b6c) = ((0x69365c5157880000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) | 0x83830000 < 0xa04c0000 ? 1 : 0);  /* 0x1008428c0 */
    uint64_t v14_28c8 = dispatch_table_101c28b08[((0x69365c5157880000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) | 0x83830000 < 0xa04c0000 ? 1 : 0)];  /* 0x1008428c8 */
    goto *(v14_28c8);  /* unresolved indirect jump */  /* 0x1008428d0 */
    uint64_t v10_2938 = (0x12f2bc0223550000 & ~ 0xd90000) << (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) - 0x12f2bc02238c0000 ^ 0x16720000;  /* 0x100842938 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x95c) = (v10_2938 > 0xeada0000 ? 1 : 0);  /* 0x10084294c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x960)) + (v10_2938 > 0xeada0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084295c */
    /* 0x10084299c: eon w10, w10, w9 */
    uint64_t v10_29a0 = (0xf12efc9d | ~ 0xe7720000) & ~ (0xf12efc9d & ~ 0xe7720000) + (0xf12efc9d | ~ 0xe7720000) & ~ (0xf12efc9d & ~ 0xe7720000);  /* 0x1008429a0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x94c) = ((v10_29a0 - (0xf12efc9d | ~ 0xe7720000) & ~ (0xf12efc9d & ~ 0xe7720000) & ~ 0xd56c0000) < 0xc1330000 ? 1 : 0);  /* 0x1008429b8 */
    uint64_t v10_29c0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x950)) + ((v10_29a0 - (0xf12efc9d | ~ 0xe7720000) & ~ (0xf12efc9d & ~ 0xe7720000) & ~ 0xd56c0000) < 0xc1330000 ? 1 : 0));  /* 0x1008429c0 */
    goto *(v10_29c0);  /* unresolved indirect jump */  /* 0x1008429c8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x92c) = ((0xfffffffff7a9e5da & ~ 0x41e70000) + 0xdc800000 ^ 0xfc610000 > 0xc6b00000 ? 1 : 0);  /* 0x100842a2c */
    /* 0x100842a6c: umull x15, w15, w13 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x91c) = ((0x2a918bf8d9d00000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) != 0x52db0000 ? 1 : 0);  /* 0x100842a7c */
    uint64_t v15_2a84 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x920)) + ((0x2a918bf8d9d00000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) != 0x52db0000 ? 1 : 0));  /* 0x100842a84 */
    goto *(v15_2a84);  /* unresolved indirect jump */  /* 0x100842a8c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x90c) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0);  /* 0x100842a98 */
    uint64_t v8_2aa0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x910)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0));  /* 0x100842aa0 */
    goto *(v8_2aa0);  /* unresolved indirect jump */  /* 0x100842aa8 */
    uint64_t v10_2af4 = (0xfe0d0000 | ~ 0x10023006 + 0x10023006) + (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) & ~ 0xf9b60000 & ~ 0xf5650000;  /* 0x100842af4 */
    uint64_t v8_2af8 = 0xf5650000 | ~ (0xfe0d0000 | ~ 0x10023006 + 0x10023006) + (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) & ~ 0xf9b60000;  /* 0x100842af8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x51c) = ((v8_2af8 & ~ v10_2af4) != 0xbabd0000 ? 1 : 0);  /* 0x100842b10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x520)) + ((v8_2af8 & ~ v10_2af4) != 0xbabd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100842b20 */
    /* 0x100842b2c: svc #0x80 */
    /* 0x100842b34: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) goto L_100842b50;  /* 0x100842b3c */
L_100842b40:;
    /* 0x100842b4c: svc #0x80 */
L_100842b50:;
    uint64_t v21_2b94 = ((0x4d7311c1 / 0xde084cdc) + 0xde390000 | 0xcf4e0000 madd (0x4d7311c1 / 0xde084cdc) + 0xde390000 & 0xcf4e0000 > 0xd5fd0000 ? 1 : 0);  /* 0x100842b94 */
    /* 0x100842ba0: svc #0x80 */
    /* 0x100842ba8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) goto L_100842bc4;  /* 0x100842bb0 */
L_100842bb4:;
    /* 0x100842bc0: svc #0x80 */
L_100842bc4:;
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x50c) = v21_2b94;  /* 0x100842bc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x510)) + v21_2b94));  /* unresolved indirect jump */  /* 0x100842bd4 */
    /* 0x100842c10: umull x8, w8, w9 */
    uint64_t v8_2c14 = (0xb143f0e7 / 0x9d648b09) & ~ 0x8d7e0000 - (0x8d7e0000 & ~ (0xb143f0e7 / 0x9d648b09)) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100842c14 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4ec) = ((v8_2c14 * 0xbec00000) <= (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0xe6650000) ? 1 : 0);  /* 0x100842c38 */
    /* 0x100842c6c: umull x13, w13, w10 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4dc) = ((0x6627866c / 0x89194602) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) + 0x4b2d0000 < 0x7ea90000 ? 1 : 0);  /* 0x100842c80 */
    uint64_t v13_2c88 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x4e0)) + ((0x6627866c / 0x89194602) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) + 0x4b2d0000 < 0x7ea90000 ? 1 : 0));  /* 0x100842c88 */
    goto *(v13_2c88);  /* unresolved indirect jump */  /* 0x100842c90 */
    uint64_t v12_2d18 = (0xc516519b / 0xf027f09d) + 0x91f10000 & 0x80d0000 & ~ 0x84cc0000 * (0x84cc0000 & ~ (0xc516519b / 0xf027f09d) + 0x91f10000 & 0x80d0000);  /* 0x100842d18 */
    uint64_t v10_2d24 = (0xc516519b / 0xf027f09d) + 0x91f10000 & 0x80d0000 | 0x84cc0000 madd (0xc516519b / 0xf027f09d) + 0x91f10000 & 0x80d0000 & 0x84cc0000;  /* 0x100842d24 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4bc) = (v10_2d24 != 0xf95c0000 ? 1 : 0);  /* 0x100842d38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x4c0)) + (v10_2d24 != 0xf95c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100842d4c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x100837000;  /* 0x100842d5c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x100837000;  /* 0x100842dac */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x4ac) = 0x0;  /* 0x100842db0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x4b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100842dc0 */
L_100842dc4:;
    /* 0x100842de0: umull x9, w8, w9 */
    uint64_t v8_2dec = (0x206d0000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) + (0x206d0000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) - 0x24822126);  /* 0x100842dec */
    /* 0x100842df8: bfxil w9, w8, #0x1d, #3 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x48c) = ((0x68a10000 & (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) < 0xadbb0000 ? 1 : 0);  /* 0x100842e10 */
    uint64_t v8_2e18 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x490)) + ((0x68a10000 & (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) < 0xadbb0000 ? 1 : 0));  /* 0x100842e18 */
    goto *(v8_2e18);  /* unresolved indirect jump */  /* 0x100842e20 */
    uint64_t v8_2e54 = (0xa0b096ac / 0xc03b48a9) ^ 0x8f430000 + (0x2ff60000 & ~ (0xa0b096ac / 0xc03b48a9) ^ 0x8f430000 ^ 0x2ff60000 - 0x2ff60000);  /* 0x100842e54 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x47c) = ((v8_2e54 | 0x250c0000) < 0xf47a0000 ? 1 : 0);  /* 0x100842e78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x480)) + ((v8_2e54 | 0x250c0000) < 0xf47a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100842e88 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x78)) */  /* 0x100842e8c */
    _getpid();  /* 0x100842e90 */
    uint64_t v8_2ed0 = (0xb9760000 & ~ 0x7f7b2bad) | (0x7f7b2bad & ~ 0xb9760000) ^ (0xb9760000 & ~ 0x8063c7ef) | (0x8063c7ef & ~ 0xb9760000) - 0x921d0000;  /* 0x100842ed0 */
    uint64_t v8_2f10 = ((v8_2ed0 - 0x25700000) + 0x921d0000 + 0x343d0000 - (v8_2ed0 - 0x25700000) + 0x921d0000 & 0x343d0000 | 0xa11b0000 < 0xd8c80000 ? 1 : 0);  /* 0x100842f10 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x45c) = v8_2f10;  /* 0x100842f14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x460)) + v8_2f10));  /* unresolved indirect jump */  /* 0x100842f2c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x44c) = 0x0;  /* 0x100842f64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x450)) + 0x0));  /* unresolved indirect jump */  /* 0x100842f74 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x44c) = 0x0;  /* 0x100842fac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x450)) + 0x0));  /* unresolved indirect jump */  /* 0x100842fbc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x42c) = (0 > (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0);  /* 0x100842fc8 */
    uint64_t v8_2fd0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x430)) + (0 > (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0));  /* 0x100842fd0 */
    goto *(v8_2fd0);  /* unresolved indirect jump */  /* 0x100842fd8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x41c) = ((0xfffff3b7 & ~ 0x64dff3b7) + 0x4ea80000 & 0x143a0000 < 0x5ab60000 ? 1 : 0);  /* 0x100843028 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x40c) = 0x1;  /* 0x10084305c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x410)) + 0x1));  /* unresolved indirect jump */  /* 0x10084306c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843074 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3fc) = ((0xbfc26d76 & ~ 0x2e4e0000) | ~ (0xbfc26d76 | ~ 0x2e4e0000) madd 0xd8a20000 > 0x4c1d0000 ? 1 : 0);  /* 0x1008430cc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3ec) = ((0x214593ae / 0xe45744ad) - 0x8a6e0000 + 0x1f5e40000 > 0xc1fd0000 ? 1 : 0);  /* 0x100843114 */
    uint64_t v8_311c = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x3f0)) + ((0x214593ae / 0xe45744ad) - 0x8a6e0000 + 0x1f5e40000 > 0xc1fd0000 ? 1 : 0));  /* 0x10084311c */
    goto *(v8_311c);  /* unresolved indirect jump */  /* 0x100843124 */
    uint64_t v8_3178 = ((0xcbf77aa7 | ~ 0x400fd4c5) & ~ 0xe89d0000 - (0xcbf77aa7 | ~ 0x400fd4c5) & 0xe89d0000 madd 0xe6690000 > 0x2b3f0000 ? 1 : 0);  /* 0x100843178 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3cc) = v8_3178;  /* 0x10084317c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x3d0)) + v8_3178));  /* unresolved indirect jump */  /* 0x10084318c */
    *(uint64_t *)(t_186c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000);  /* 0x1008431a0 */
    uint64_t v8_31e0 = (0x776f0000 & ~ 0x64004808) | (0x64004808 & ~ 0x776f0000) | ~ 0xa8270000 | 0x9a690000 - (0x776f0000 & ~ 0x64004808) | (0x64004808 & ~ 0x776f0000) | ~ 0xa8270000;  /* 0x1008431e0 */
    *(uint64_t *)(t_186c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100843204 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x3bc) = (v8_31e0 > 0x57690000 ? 1 : 0);  /* 0x100843208 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x3c0)) + (v8_31e0 > 0x57690000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100843218 */
    uint64_t t_3224 = (uint64_t)_nanosleep(t_186c, t_186c, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843224 */
    uint64_t v8_322c = (t_3224 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10084322c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x37c) = v8_322c;  /* 0x100843230 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x380)) + v8_322c));  /* unresolved indirect jump */  /* 0x100843240 */
    ___error(t_3224, t_186c, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843244 */
    /* 0x100843264: umull x8, w8, w9 */
    uint64_t v8_3268 = (0xcb68c8dd / 0xacf8c4a0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843268 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x36c) = ((v8_3268 * 0xc4230000) | 0x16890000 > 0x529f0000 ? 1 : 0);  /* 0x100843294 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x370)) + ((v8_3268 * 0xc4230000) | 0x16890000 > 0x529f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008432a4 */
L_1008432a8:;
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x35c) = 0x1;  /* 0x100843304 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x360)) + 0x1));  /* unresolved indirect jump */  /* 0x100843314 */
    goto L_1008432a8;  /* 0x100843318 */
L_10084331c:;
    uint64_t v10_3360 = (0x52510000 & ~ (0xb7290b46 & ~ 0x156b2d66) | ~ (0xb7290b46 | ~ 0x156b2d66)) * 0x6e7f0000 | ~ 0x88c10000 * (0x52510000 & ~ (0xb7290b46 & ~ 0x156b2d66) | ~ (0xb7290b46 | ~ 0x156b2d66)) * 0x6e7f0000 & ~ 0x88c10000;  /* 0x100843360 */
    uint64_t v9_336c = (0x52510000 & ~ (0xb7290b46 & ~ 0x156b2d66) | ~ (0xb7290b46 | ~ 0x156b2d66)) * 0x6e7f0000 | 0x88c10000 madd (0x52510000 & ~ (0xb7290b46 & ~ 0x156b2d66) | ~ (0xb7290b46 | ~ 0x156b2d66)) * 0x6e7f0000 & 0x88c10000;  /* 0x10084336c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x32c) = (v9_336c != 0xdeaf0000 ? 1 : 0);  /* 0x100843380 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x31c) = 0x1;  /* 0x1008433c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x320)) + 0x1));  /* unresolved indirect jump */  /* 0x1008433d4 */
    uint64_t v8_33dc = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008433dc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x30c) = v8_33dc;  /* 0x1008433e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x310)) + v8_33dc));  /* unresolved indirect jump */  /* 0x1008433f0 */
    goto L_100842dc4;  /* 0x1008433f8 */
L_1008433fc:;
    uint64_t v8_3450 = (0x6c170000 & ~ 0x2b30c0b7) | (0x2b30c0b7 & ~ 0x6c170000) ^ (0x6c170000 & ~ 0xc994e9d6) | (0xc994e9d6 & ~ 0x6c170000) & 0x58880000;  /* 0x100843450 */
    /* 0x100843468: umull x8, w8, w9 */
    uint64_t v8_346c = (v8_3450 + 0xcb70000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084346c */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8fc) = (v8_346c > 0xca660000 ? 1 : 0);  /* 0x100843480 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x900)) + (v8_346c > 0xca660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100843490 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x1008434a4 */
    uint64_t t_3510 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843510 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843520 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100843528 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8ec) = 0x1;  /* 0x10084352c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x8f0)) + 0x1));  /* unresolved indirect jump */  /* 0x10084353c */
    uint64_t v10_358c = (0xf659b014 & ~ 0x59a04790 - 0xf659b014 + 0x16d2af784) | ~ 0xe4040000 * (0xf659b014 & ~ 0x59a04790 - 0xf659b014 + 0x16d2af784) & ~ 0xe4040000;  /* 0x10084358c */
    uint64_t v8_3598 = (0xf659b014 & ~ 0x59a04790 - 0xf659b014 + 0x16d2af784) | 0xe4040000 madd (0xf659b014 & ~ 0x59a04790 - 0xf659b014 + 0x16d2af784) & 0xe4040000;  /* 0x100843598 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x8cc) = ((v8_3598 * 0xe7a70000) == 0x5a060000 ? 1 : 0);  /* 0x1008435b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x8d0)) + ((v8_3598 * 0xe7a70000) == 0x5a060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008435c8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1bc) = 0;  /* 0x1008435d8 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1ac) = ((0x561b0000 & ~ (0xbd99f378 | ~ 0xa1e5acdb)) ^ 0xf0440000 + 0x43f10000 > 0x80940000 ? 1 : 0);  /* 0x100843620 */
    uint64_t v14_3628 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x1b0)) + ((0x561b0000 & ~ (0xbd99f378 | ~ 0xa1e5acdb)) ^ 0xf0440000 + 0x43f10000 > 0x80940000 ? 1 : 0));  /* 0x100843628 */
    goto *(v14_3628);  /* unresolved indirect jump */  /* 0x100843630 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1fc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10084364c */
    /* 0x100843690: umull x15, w15, w12 */
    uint64_t v15_3694 = 0x9535ffab >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843694 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0x1ec) = ((v15_3694 * 0xd1d50000) > 0x36ff0000 ? 1 : 0);  /* 0x1008436a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0x1f0)) + ((v15_3694 * 0xd1d50000) > 0x36ff0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008436b4 */
    uint64_t v8_36bc = (0x25430000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008436bc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcdc) = v8_36bc;  /* 0x1008436c0 */
    uint64_t v22_36d0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000;  /* 0x1008436d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0xce0)) + v8_36bc));  /* unresolved indirect jump */  /* 0x1008436dc */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xccc) = 0;  /* 0x1008436e8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0x250 + 0xcd0)));  /* unresolved indirect jump */  /* 0x1008436f8 */
    uint64_t v9_3724 = (0xd603d831 / 0xb5ebf4bc) | 0x91dd0000 & ~ 0x7a470000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843724 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xcbc) = ((v9_3724 - (0xd603d831 / 0xb5ebf4bc) | 0x91dd0000 ^ 0x7a470000) + 0x72e10000 > 0xa8f60000 ? 1 : 0);  /* 0x100843748 */
    uint64_t v9_3750 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0xcc0)) + ((v9_3724 - (0xd603d831 / 0xb5ebf4bc) | 0x91dd0000 ^ 0x7a470000) + 0x72e10000 > 0xa8f60000 ? 1 : 0));  /* 0x100843750 */
    goto *(v9_3750);  /* unresolved indirect jump */  /* 0x100843758 */
    uint64_t v9_37c0 = (0x10b95cc68 & ~ 0x11d60000 - 0x225d998d0) | 0x44050000 madd (0x10b95cc68 & ~ 0x11d60000 - 0x225d998d0) & 0x44050000 & 0xfbd50000;  /* 0x1008437c0 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc9c) = (v9_37c0 < 0x51880000 ? 1 : 0);  /* 0x1008437d4 */
    /* 0x100843814: umull x14, w14, w12 */
    uint64_t v14_3818 = (0x43210000 & ~ 0xfeee37cf) | (0xfeee37cf & ~ 0x43210000) + 0x67390000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843818 */
    *(uint64_t *)((sp + 0x4) + 0x250 + 0xc8c) = (v14_3818 > 0x9a140000 ? 1 : 0);  /* 0x100843824 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x250 + 0xc90)) + (v14_3818 > 0x9a140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100843834 */
    /* 0x100843888: umull x10, w10, w11 */
    uint64_t v10_388c = (0xa1492e10 & ~ 0xc728fc2b) - (0xc728fc2b & ~ 0xa1492e10) | 0xe2500000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084388c */
    *(uint64_t *)(frame + 0x2a0c) = (v10_388c != 0x6e1c0000 ? 1 : 0);  /* 0x1008438a0 */
    *(uint64_t *)(frame + 0x29fc) = 0x0;  /* 0x1008438e0 */
    goto L_1008438f4;  /* dispatch[0] */  /* 0x1008438f0 */
    [0x25430000 length:*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)];  /* 0x1008438f8 */
    uint64_t v9_3944 = (0x73250000 & ~ (0xe127374 & ~ 0x8f63d9f7 - 0x8f841df7) + 0x93fd0000) | (0xe127374 & ~ 0x8f63d9f7 - 0x8f841df7) + 0x93fd0000 & ~ 0x73250000;  /* 0x100843944 */
    uint64_t v9_3974 = (v9_3944 ^ 0x39d0000) | ~ (0xe127374 & ~ 0x8f63d9f7 - 0x8f841df7) + 0x93fd0000 | ~ 0x70b80000 + (v9_3944 ^ 0x39d0000) | ~ (0xe127374 & ~ 0x8f63d9f7 - 0x8f841df7) + 0x93fd0000 | ~ 0x70b80000 ^ 0xd4e40000;  /* 0x100843974 */
    uint64_t v9_3988 = ((v9_3974 - (v9_3944 ^ 0x39d0000) | ~ (0xe127374 & ~ 0x8f63d9f7 - 0x8f841df7) + 0x93fd0000 | ~ 0x70b80000 & ~ 0xd4e40000) != 0x6ae50000 ? 1 : 0);  /* 0x100843988 */
    *(uint64_t *)(frame + 0x29ec) = v9_3988;  /* 0x10084398c */
    goto *(dispatch_101c28bf8[v9_3988]);  /* table 101c28bf8, 64 entries; first: 0x1008439a4, 0x1008439a4, 0x1008439ec, 0x1008439a4, 0x1008416d4, 0x100843a08 ... */  /* 0x1008439a0 */
    /* 0x1008439b4: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0x29dc) = ((0x351c3d4b | ~ 0x7fca0000) ^ 0x6a440000 < 0x24360000 ? 1 : 0);  /* 0x1008439d8 */
    if (((0x351c3d4b | ~ 0x7fca0000) ^ 0x6a440000 < 0x24360000 ) goto L_1008439a4;  /* 0x1008439e8 */
    goto L_1008439ec;  /* 0x1008439e8 */
    uint64_t v8_39f0 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008439f0 */
    *(uint64_t *)(frame + 0x29bc) = v8_39f0;  /* 0x1008439f4 */
    goto *(dispatch_101c28c18[v8_39f0]);  /* table 101c28c18, 64 entries; first: 0x1008416d4, 0x100843a08, 0x100841738, 0x100841738, 0x100841738, 0x10084179c ... */  /* 0x100843a04 */
    *(uint64_t *)(frame + 0x208c) = 0x0;  /* 0x100843a74 */
    goto L_100843a94;  /* dispatch[0] */  /* 0x100843a90 */
    uint64_t v12_3ac4 = ((0x6346a3ba / 0xf02f011b) ^ 0x93950000 & 0xcafd0000 + (0x6346a3ba / 0xf02f011b) ^ 0x93950000 | 0xcafd0000 != 0xc8d0000 ? 1 : 0);  /* 0x100843ac4 */
    *(uint64_t *)(frame + 0x207c) = v12_3ac4;  /* 0x100843acc */
    goto *(dispatch_101c29248[v12_3ac4]);  /* table 101c29248, 64 entries; first: 0x100843ae0, 0x100843b2c, 0x100843bc8, 0x100843bc8, 0x100843c40, 0x100843bc8 ... */  /* 0x100843adc */
    uint64_t v12_3b10 = ((0x6346a3ba / 0xf02f011b) ^ 0x93950000 & 0xcafd0000 + (0x6346a3ba / 0xf02f011b) ^ 0x93950000 | 0xcafd0000 != 0xc8d0000 ? 1 : 0);  /* 0x100843b10 */
    *(uint64_t *)(frame + 0x207c) = v12_3b10;  /* 0x100843b18 */
    goto *(dispatch_101c29248[v12_3b10]);  /* table 101c29248, 64 entries; first: 0x100843ae0, 0x100843b2c, 0x100843bc8, 0x100843bc8, 0x100843c40, 0x100843bc8 ... */  /* 0x100843b28 */
    id r_3b38 = [0x400800000000021f fileURLWithPath:0];  /* 0x100843b38 */
    uint64_t t_3b40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3b38);  /* 0x100843b40 */
    *(uint64_t *)(frame + 0x204c) = 0x1;  /* 0x100843bb4 */
    uint64_t v15_3c08 = (0x439b0000 & ~ (0x8f5c0000 | ~ (0x68decdef | ~ 0x9441a7df)) madd (0x8f5c0000 & ~ (0x68decdef | ~ 0x9441a7df))) | (0x8f5c0000 | ~ (0x68decdef | ~ 0x9441a7df)) madd (0x8f5c0000 & ~ (0x68decdef | ~ 0x9441a7df)) & ~ 0x439b0000;  /* 0x100843c08 */
    uint64_t v15_3c18 = (v15_3c08 ^ (0x439b0000 & ~ 0x7540000) | (0x7540000 & ~ 0x439b0000)) | ~ (0x8f5c0000 | ~ (0x68decdef | ~ 0x9441a7df)) madd (0x8f5c0000 & ~ (0x68decdef | ~ 0x9441a7df)) | ~ 0x7540000;  /* 0x100843c18 */
    *(uint64_t *)(frame + 0x203c) = ((v15_3c18 & ~ (0x4cdd0000 ^ v15_3c18)) > 0x6fea0000 ? 1 : 0);  /* 0x100843c2c */
    if (((v15_3c18 & ~ (0x4cdd0000 ^ v15_3c18)) > 0x6fea0000 ) goto L_100843bc8;  /* 0x100843c3c */
    goto L_100843c40;  /* 0x100843c3c */
    uint64_t v10_3ca8 = (0x1c400000 & ~ 0xd07ee6c9) | (0xd07ee6c9 & ~ 0x1c400000) ^ 0x51b50000 | ~ (0xd07ee6c9 | ~ 0x4df50000) | 0x63cf0000 & ~ (0x1c400000 & ~ 0xd07ee6c9) | (0xd07ee6c9 & ~ 0x1c400000) ^ 0x51b50000 | ~ (0xd07ee6c9 | ~ 0x4df50000) ^ 0x63cf0000;  /* 0x100843ca8 */
    *(uint64_t *)(frame + 0x201c) = ((v10_3ca8 | 0x69b20000) < 0x8fd20000 ? 1 : 0);  /* 0x100843cc8 */
    if (((v10_3ca8 | 0x69b20000) < 0x8fd20000 ) goto L_100849d94;  /* 0x100843cd8 */
    goto L_100849d94;  /* 0x100843cd8 */
    *(uint64_t *)(t_3b40 + 0xc5c) = 0;  /* 0x100843cf4 */
    /* 0x100843d3c: umull x15, w15, w12 */
    uint64_t v15_3d40 = (0x895c0000 & ~ 0x49598fc0) | (0x49598fc0 & ~ 0x895c0000) ^ (0x895c0000 & ~ 0x798b5ae2) | (0x798b5ae2 & ~ 0x895c0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843d40 */
    *(uint64_t *)(t_3b40 + 0xc4c) = ((v15_3d40 | 0xbf200000) + 0xf1ff0000 > 0x72fe0000 ? 1 : 0);  /* 0x100843d54 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3b40 + 0xc50)) + ((v15_3d40 | 0xbf200000) + 0xf1ff0000 > 0x72fe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100843d64 */
    id r_3d70 = [*(uint64_t *)(frame + 0x58) domain:0];  /* 0x100843d70 */
    uint64_t t_3d78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3d70);  /* 0x100843d78 */
    uint64_t v8_3da0 = (0xd061e0f1 / 0x404e4095) & 0x310000 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843da0 */
    uint64_t v8_3da8 = (v8_3da0 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100843da8 */
    *(uint64_t *)(t_3b40 + 0xc3c) = v8_3da8;  /* 0x100843dac */
    *(uint64_t *)(t_3b40 + 0xc2c) = 0;  /* 0x100843db0 */
    goto *(*(uint64_t *)(*(uint64_t *)(t_3b40 + 0xc30)));  /* unresolved indirect jump */  /* 0x100843dc0 */
    *(uint64_t *)(t_3b40 + 0xc0c) = ((0xcadda80afefe2089 & ~ 0xcadda80a90e82089) & 0xff8e0000 ^ 0xade80000 < 0x28e90000 ? 1 : 0);  /* 0x100843e2c */
    uint64_t v11_3e34 = *(uint64_t *)((*(uint64_t *)(t_3b40 + 0xc10)) + ((0xcadda80afefe2089 & ~ 0xcadda80a90e82089) & 0xff8e0000 ^ 0xade80000 < 0x28e90000 ? 1 : 0));  /* 0x100843e34 */
    goto *(v11_3e34);  /* unresolved indirect jump */  /* 0x100843e3c */
    *(uint64_t *)(t_3b40 + 0xbfc) = ((0x5cd95651c4b0cffa | ~ 0xa22b0000) - 0xcb1a0000 - 0xc5c40000 + 0xcb1a0000 & 0x40fa0000 == 0xca330000 ? 1 : 0);  /* 0x100843e9c */
    uint64_t v11_3ea4 = *(uint64_t *)((*(uint64_t *)(t_3b40 + 0xc00)) + ((0x5cd95651c4b0cffa | ~ 0xa22b0000) - 0xcb1a0000 - 0xc5c40000 + 0xcb1a0000 & 0x40fa0000 == 0xca330000 ? 1 : 0));  /* 0x100843ea4 */
    goto *(v11_3ea4);  /* unresolved indirect jump */  /* 0x100843eac */
    [t_3d78 isEqualToString:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50))];  /* 0x100843ec8 */
    uint64_t v8_3f04 = (0xdcb40306 | ~ 0xfbe2f3ed) + 0xf0cd0000 & ~ 0x49fc0000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843f04 */
    uint64_t v8_3f18 = (v8_3f04 - (0xdcb40306 | ~ 0xfbe2f3ed) + 0xf0cd0000 ^ 0x49fc0000) & ~ (v8_3f04 - (0xdcb40306 | ~ 0xfbe2f3ed) + 0xf0cd0000 ^ 0x49fc0000) ^ 0x1c140000;  /* 0x100843f18 */
    *(uint64_t *)(t_3b40 + 0xbdc) = (v8_3f18 > 0x11170000 ? 1 : 0);  /* 0x100843f2c */
    *(uint64_t *)(t_3b40 + 0xbcc) = 0x1;  /* 0x100843f90 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3b40 + 0xbd0)) + 0x1));  /* unresolved indirect jump */  /* 0x100843fa0 */
    *(uint64_t *)(t_3b40 + 0xbbc) = 0;  /* 0x100843fa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3b40 + 0xbc0)) + 0));  /* unresolved indirect jump */  /* 0x100843fb4 */
    _objc_release(t_3d78);  /* 0x100843fbc */
    *(uint64_t *)(t_3b40 + 0xadc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100843fdc */
    *(uint64_t *)(t_3b40 + 0xacc) = ((0x56eff858c47ba2ab & ~ 0xc1360000) - (0xc1360000 & ~ 0x56eff858c47ba2ab) * 0x2bce0000 > 0xa920000 ? 1 : 0);  /* 0x100844028 */
    uint64_t v15_4030 = *(uint64_t *)((*(uint64_t *)(t_3b40 + 0xad0)) + ((0x56eff858c47ba2ab & ~ 0xc1360000) - (0xc1360000 & ~ 0x56eff858c47ba2ab) * 0x2bce0000 > 0xa920000 ? 1 : 0));  /* 0x100844030 */
    goto *(v15_4030);  /* unresolved indirect jump */  /* 0x100844038 */
    uint64_t v10_406c = (0x95fb98e7 / 0x6880f7ed) | 0xff320000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084406c */
    /* 0x100844078: umull x10, w10, w11 */
    uint64_t v10_407c = v10_406c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084407c */
    *(uint64_t *)(t_3b40 + 0xbac) = (v10_407c > 0xa5380000 ? 1 : 0);  /* 0x100844090 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3b40 + 0xbb0)) + (v10_407c > 0xa5380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008440a0 */
    uint64_t v8_40a8 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008440a8 */
    *(uint64_t *)(frame + 0x1e4c) = v8_40a8;  /* 0x1008440ac */
    goto *(dispatch_101c293a8[v8_40a8]);  /* table 101c293a8, 64 entries; first: 0x1008440c0, 0x10084418c, 0x10084414c, 0x10084414c, 0x100844184, 0x10084414c ... */  /* 0x1008440bc */
    /* 0x100844114: umull x9, w9, w10 */
    uint64_t v9_4118 = (0xdffbfffb & ~ 0x4f4bfffb) ^ 0x8c590000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844118 */
    *(uint64_t *)(frame + 0x1e3c) = (v9_4118 > 0x66e10000 ? 1 : 0);  /* 0x10084412c */
    *(uint64_t *)(frame + 0x1e2c) = ((0xd4d7ac0e / 0xe53308e2) ^ 0x64d60000 + (0xd4d7ac0e / 0xe53308e2) & 0x64d60000 | 0xf9db0000 < 0x5fd70000 ? 1 : 0);  /* 0x100844170 */
    uint64_t v13_4178 = dispatch_table_101c293c8[((0xd4d7ac0e / 0xe53308e2) ^ 0x64d60000 + (0xd4d7ac0e / 0xe53308e2) & 0x64d60000 | 0xf9db0000 < 0x5fd70000 ? 1 : 0)];  /* 0x100844178 */
    goto *(v13_4178);  /* unresolved indirect jump */  /* 0x100844180 */
    uint64_t t_4188 = sub_100008000(0, @selector(isEqualToString:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844188 */
    *(uint64_t *)(frame + 0x1e1c) = 0x1;  /* 0x1008441e4 */
    uint64_t v14_420c = 0x7eafdfbd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084420c */
    /* 0x100844210: umull x14, w14, w12 */
    uint64_t v14_4214 = v14_420c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844214 */
    *(uint64_t *)(frame + 0x1e0c) = ((v14_4214 ^ 0x9dc80000) + (v14_4214 & 0x9dc80000) | ~ 0xceec0000 > 0x91810000 ? 1 : 0);  /* 0x100844234 */
    if (((v14_4214 ^ 0x9dc80000) + (v14_4214 & 0x9dc80000) | ~ 0xceec0000 > 0x91810000 ) goto L_100844200;  /* 0x100844244 */
    goto L_100844248;  /* 0x100844244 */
    uint64_t t_4248 = sub_1001badf4(t_4188, @selector(isEqualToString:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844248 */
    uint64_t v8_42a0 = ((0xc981586933d00000 & ~ 0xc981586918580000) & 0x84040000 | ~ (0xc981586933d00000 & ~ 0xc981586918580000) | ~ 0x84040000 > 0x9b210000 ? 1 : 0);  /* 0x1008442a0 */
    *(uint64_t *)(frame + 0x1dfc) = v8_42a0;  /* 0x1008442a4 */
    goto *(dispatch_101c293f8[v8_42a0]);  /* table 101c293f8, 64 entries; first: 0x10084c1c8, 0x10084c1c0, 0x100849fe0, 0x10084c1c0, 0x10084a04c, 0x10084a04c ... */  /* 0x1008442b4 */
    /* 0x100844308: umull x8, w8, w9 */
    uint64_t v8_430c = (0x7ffd7ef3 & ~ 0x6c887ef3) + 0x14b80000 | 0xe8bb0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084430c */
    *(uint64_t *)(frame + 0x14bc) = (v8_430c > 0x748c0000 ? 1 : 0);  /* 0x100844320 */
    *(uint64_t *)(frame + 0x14ac) = ((0x7f2e985f & ~ (0x3a2e9856 & ~ 0x4720804f)) + 0x87410000 | 0xef4b0000 == 0xfdd0000 ? 1 : 0);  /* 0x100844368 */
    if (((0x7f2e985f & ~ (0x3a2e9856 & ~ 0x4720804f)) + 0x87410000 | 0xef4b0000 == 0xfdd0000 ) goto L_100844340;  /* 0x100844378 */
    goto L_100840b2c;  /* 0x100844378 */
    uint64_t v8_4380 = (t_4248 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100844380 */
    *(uint64_t *)(frame + 0x33ec) = v8_4380;  /* 0x100844384 */
    goto *(dispatch_101c28528[v8_4380]);  /* table 101c28528, 64 entries; first: 0x100844398, 0x100844480, 0x100844430, 0x100844430, 0x100844430, 0x100844478 ... */  /* 0x100844394 */
    *(uint64_t *)(frame + 0x33dc) = ((0x988e0000 & ~ 0xe9e7b5c6) | (0xe9e7b5c6 & ~ 0x988e0000) ^ 0x984a0000 < 0xb27e0000 ? 1 : 0);  /* 0x100844414 */
    uint64_t v14_4454 = (0x1d71dd59 & ~ 0xf1348044 - 0x1d71dd59 + 0xec455d1d) | 0x189f0000 + 0x4e510000 - (0x4e510000 & (0x1d71dd59 & ~ 0xf1348044 - 0x1d71dd59 + 0xec455d1d) | 0x189f0000);  /* 0x100844454 */
    *(uint64_t *)(frame + 0x33cc) = ((v14_4454 + 0x14570000) < 0x96230000 ? 1 : 0);  /* 0x100844464 */
    if (((v14_4454 + 0x14570000) < 0x96230000 ) goto L_100844478;  /* 0x100844474 */
    goto L_100844430;  /* 0x100844474 */
    uint64_t t_447c = sub_100008000(t_4248, @selector(isEqualToString:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x10084447c */
    uint64_t t_4480 = sub_1001badf4(t_447c, @selector(isEqualToString:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844480 */
    *(uint64_t *)(frame + 0x33bc) = 0x1;  /* 0x1008444d0 */
    goto L_1008444ec;  /* dispatch[1] */  /* 0x1008444e0 */
    uint64_t t_44e8 = sub_100825990(t_4248, @selector(isEqualToString:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x1008444e8 */
    uint64_t t_4544 = sub_100825990(t_4248, @selector(isEqualToString:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844544 */
    *(uint64_t *)(frame + 0x33ac) = 0x1;  /* 0x100844548 */
    goto L_10084455c;  /* dispatch[1] */  /* 0x100844558 */
    uint64_t v10_45d4 = ((0x82900000 & ~ 0x2e1c4a91a24c0000) | (0x2e1c4a91a24c0000 & ~ 0x82900000) ^ 0x446e0000 - 0x11d90000 + 0x10ef50000 < 0xa0230000 ? 1 : 0);  /* 0x1008445d4 */
    *(uint64_t *)(frame + 0x337c) = v10_45d4;  /* 0x1008445d8 */
    uint64_t v14_4618 = (0xe010da4e / 0x64aabd0c) + 0xf70e0000 - (0xe010da4e / 0x64aabd0c) & 0xf70e0000 | 0xf82b0000 & ~ 0x4eeb0000 - (0x4eeb0000 & ~ (0xe010da4e / 0x64aabd0c) + 0xf70e0000 - (0xe010da4e / 0x64aabd0c) & 0xf70e0000 | 0xf82b0000);  /* 0x100844618 */
    *(uint64_t *)(frame + 0x336c) = (v14_4618 != 0x15be0000 ? 1 : 0);  /* 0x100844624 */
    if ((v14_4618 != 0x15be0000 ) goto L_100844638;  /* 0x100844634 */
    goto L_1008445f4;  /* 0x100844634 */
    uint64_t v8_463c = (t_4544 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10084463c */
    *(uint64_t *)(frame + 0x335c) = v8_463c;  /* 0x100844640 */
    goto *(dispatch_101c28598[v8_463c]);  /* table 101c28598, 64 entries; first: 0x100844654, 0x10084472c, 0x10084bd90, 0x10084bd74, 0x1008496c4, 0x10084bd74 ... */  /* 0x100844650 */
    uint64_t t_4664 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)));  /* 0x100844664 */
    uint64_t t_4674 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)));  /* 0x100844674 */
    uint64_t t_467c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4674);  /* 0x10084467c */
    uint64_t v8_46e8 = (0x589d0000 & ~ (0x17d4c66d / 0xe75519ac)) | (0x17d4c66d / 0xe75519ac) & ~ 0x589d0000 ^ 0x7eea0000 | ~ (0x17d4c66d / 0xe75519ac) | ~ 0x26770000;  /* 0x1008446e8 */
    /* 0x100844700: umull x8, w8, w9 */
    uint64_t v8_4704 = (v8_46e8 + 0x1ad0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844704 */
    *(uint64_t *)(frame + 0x332c) = (v8_4704 > 0xf09d0000 ? 1 : 0);  /* 0x100844718 */
    if ((v8_4704 > 0xf09d0000 ) goto L_10084bd74;  /* 0x100844728 */
    goto L_10084bd90;  /* 0x100844728 */
    uint64_t v8_476c = (0xa5fe1f3a / 0x2bc98e97) + 0x723e0000 + 0xa2470000 - (0xa5fe1f3a / 0x2bc98e97) + 0x723e0000 & 0xa2470000 & ~ (0xa5fe1f3a / 0x2bc98e97) + 0x723e0000 + 0xa2470000 - (0xa5fe1f3a / 0x2bc98e97) + 0x723e0000 & 0xa2470000 ^ 0x1cb90000;  /* 0x10084476c */
    *(uint64_t *)(frame + 0x2f6c) = (v8_476c != 0x6a490000 ? 1 : 0);  /* 0x100844780 */
    if ((v8_476c != 0x6a490000 ) goto L_10084c424;  /* 0x100844790 */
    goto L_10084c3f8;  /* 0x100844790 */
    *(uint64_t *)(t_467c + 0x100) = 0x0;  /* 0x1008447d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_4664)) + 0x0));  /* unresolved indirect jump */  /* 0x1008447f8 */
    *(uint64_t *)(t_467c + 0xf0) = 0x0;  /* 0x100844828 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0xf4)) + 0x0));  /* unresolved indirect jump */  /* 0x100844838 */
    *(uint64_t *)(t_467c + 0xf0) = 0x0;  /* 0x100844868 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0xf4)) + 0x0));  /* unresolved indirect jump */  /* 0x100844878 */
    uint64_t v8_48a0 = (0xf2f70000 | ~ 0xabf2c910 + 0xabf2c910) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008448a0 */
    *(uint64_t *)(t_467c + 0xd0) = ((0x9c9e0000 & ~ v8_48a0) | (v8_48a0 & ~ 0x9c9e0000) * 0x42c20000 < 0x73670000 ? 1 : 0);  /* 0x1008448d4 */
    *(uint64_t *)(t_467c + 0xc0) = 0x1;  /* 0x100844920 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0xc4)) + 0x1));  /* unresolved indirect jump */  /* 0x100844930 */
    id r_4934 = [0 stringByDeletingLastPathComponent:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50))];  /* 0x100844934 */
    uint64_t t_493c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4934);  /* 0x10084493c */
    *(uint64_t *)(t_467c + 0xb0) = 0x0;  /* 0x100844970 */
    /* 0x1008449b0: umull x14, w14, w12 */
    uint64_t v14_49b4 = (0xdcd53ba0 / 0x2fa5e116) + 0xbd7a0000 - (0xbd7a0000 & (0xdcd53ba0 / 0x2fa5e116)) + 0x8e770000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008449b4 */
    *(uint64_t *)(t_467c + 0xa0) = (v14_49b4 == 0x43610000 ? 1 : 0);  /* 0x1008449c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0xa4)) + (v14_49b4 == 0x43610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008449d0 */
    *(uint64_t *)(t_467c + 0x70) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1008449f0 */
    /* 0x100844a28: umull x14, w14, w12 */
    uint64_t v14_4a2c = (0x658c1961 | ~ 0xa89887f6) & ~ 0x20880160 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844a2c */
    *(uint64_t *)(t_467c + 0x60) = ((v14_4a2c | 0x61e20000) | ~ 0x64fa0000 != 0x3ccf0000 ? 1 : 0);  /* 0x100844a44 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0x64)) + ((v14_4a2c | 0x61e20000) | ~ 0x64fa0000 != 0x3ccf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100844a54 */
    [0xaef0000 createDirectoryAtPath:t_493c withIntermediateDirectories:*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) attributes:*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) error:*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)];  /* 0x100844a6c */
    /* 0x100844ab0: umull x10, w10, w11 */
    uint64_t v10_4ab4 = (0x2636215d / 0xe17cd5e) + 0x71400000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844ab4 */
    *(uint64_t *)(t_467c + 0x50) = (v10_4ab4 > 0x27560000 ? 1 : 0);  /* 0x100844ac8 */
    uint64_t v12_4ad4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) - 0xc0170000;  /* 0x100844ad4 */
    *(uint64_t *)(t_467c + 0x40) = ((0x840000 & ~ 0x3fd60000) * v12_4ad4 == 0x88de0000 ? 1 : 0);  /* 0x100844b04 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0x44)) + ((0x840000 & ~ 0x3fd60000) * v12_4ad4 == 0x88de0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100844b14 */
    *(uint64_t *)(t_467c + 0x30) = 0;  /* 0x100844b18 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0x34)) + 0));  /* unresolved indirect jump */  /* 0x100844b28 */
    /* 0x100844b50: umull x9, w9, w10 */
    uint64_t v9_4b54 = (0xce1584a6 / 0xa74d9250) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844b54 */
    uint64_t v9_4b94 = (0x593b0000 & ~ (v9_4b54 * 0xd0020000)) | (v9_4b54 * 0xd0020000) & ~ 0x593b0000 ^ 0x18c40000 | ~ (v9_4b54 * 0xd0020000) | ~ 0x41ff0000;  /* 0x100844b94 */
    *(uint64_t *)((frame + 0x140) + 0x3fdc) = (v9_4b94 != 0x77bc0000 ? 1 : 0);  /* 0x100844ba8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4120)) + (v9_4b94 != 0x77bc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100844bb8 */
    /* 0x100844bfc: umull x9, w9, w10 */
    uint64_t v9_4c00 = 0x29576432f4e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844c00 */
    *(uint64_t *)(frame + 0x410c) = ((v9_4c00 | 0x11a40000) madd (v9_4c00 & 0x11a40000) > 0x98650000 ? 1 : 0);  /* 0x100844c2c */
    if (((v9_4c00 | 0x11a40000) madd (v9_4c00 & 0x11a40000) > 0x98650000 ) goto L_100844c40;  /* 0x100844c3c */
    goto L_100844bbc;  /* 0x100844c3c */
    /* 0x100844c68: umull x11, w9, w11 */
    uint64_t v11_4c6c = 0x58c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844c6c */
    uint64_t v11_4c78 = (v11_4c6c + (0x58da3072 / 0xa76e74cf) - v11_4c6c) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844c78 */
    uint64_t v9_4cac = (0x29400000 & ~ (v11_4c6c + (0x58da3072 / 0xa76e74cf) - v11_4c6c)) | (v11_4c78 & ~ 0x29400000) ^ 0x31cc0000 | ~ (0x188c0000 | ~ (v11_4c6c + (0x58da3072 / 0xa76e74cf) - v11_4c6c));  /* 0x100844cac */
    /* 0x100844cb8: umull x9, w9, w11 */
    uint64_t v9_4cbc = v9_4cac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844cbc */
    *(uint64_t *)(frame + 0x40ec) = (v9_4cbc < 0x45520000 ? 1 : 0);  /* 0x100844cd8 */
    uint64_t v14_4d04 = 0x389e42f5400a6a50 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d04 */
    /* 0x100844d08: umull x14, w14, w11 */
    uint64_t v14_4d0c = v14_4d04 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d0c */
    /* 0x100844d28: umull x14, w14, w12 */
    uint64_t v14_4d2c = (v14_4d0c | 0x7f610000) madd (v14_4d0c & 0x7f610000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d2c */
    *(uint64_t *)(frame + 0x40dc) = (v14_4d2c > 0x96a50000 ? 1 : 0);  /* 0x100844d38 */
    if ((v14_4d2c > 0x96a50000 ) goto L_100844cf8;  /* 0x100844d48 */
    goto L_100844d4c;  /* 0x100844d48 */
    id r_4d60 = [0xbc540000 writeToFile:0 options:0x40000000 error:*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)];  /* 0x100844d60 */
    *(uint64_t *)(frame + 0x40cc) = ((0xbb720f57 & ~ 0x156a1a7b) | (0x156a1a7b & ~ 0xbb720f57) != 0x64870000 ? 1 : 0);  /* 0x100844d9c */
    if (((0xbb720f57 & ~ 0x156a1a7b) | (0x156a1a7b & ~ 0xbb720f57) != 0x64870000 ) goto L_100849f04;  /* 0x100844dac */
    goto L_100849efc;  /* 0x100844dac */
    _objc_release(t_493c);  /* 0x100844db4 */
    *(uint64_t *)(t_467c + 0x10) = 0x1;  /* 0x100844e20 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0x14)) + 0x1));  /* unresolved indirect jump */  /* 0x100844e30 */
    _objc_release(0xaef0000);  /* 0x100844e38 */
    uint64_t v22_4e6c = ((0xc5a10000 & ~ (0xa7ba6846 / 0x1fcde90b)) | (0xa7ba6846 / 0x1fcde90b) & ~ 0xc5a10000 - 0xc6590000 != 0xf5de0000 ? 1 : 0);  /* 0x100844e6c */
    _objc_release(0xaef0000);  /* 0x100844e74 */
    *(uint64_t *)(t_467c) = v22_4e6c;  /* 0x100844e78 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_467c + 0x4)) + v22_4e6c));  /* unresolved indirect jump */  /* 0x100844e88 */
    goto L_1008473e0;  /* 0x100844e90 */
L_100844e94:;
    uint64_t v8_4eb0 = (0x5ea4a0c6 & ~ 0x323570cb) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844eb0 */
    uint64_t v8_4f04 = (0x60060000 & ~ (v8_4eb0 - 0x6c91d00d) - 0x2aea0000 - 0x84a0000 + 0x2aea0000 - 0x1c660000 + 0xb72c0000) | (v8_4eb0 - 0x6c91d00d) - 0x2aea0000 - 0x84a0000 + 0x2aea0000 - 0x1c660000 + 0xb72c0000 & ~ 0x60060000;  /* 0x100844f04 */
    uint64_t v8_4f20 = (v8_4f04 ^ 0xaad40000) | ~ (v8_4eb0 - 0x6c91d00d) - 0x2aea0000 - 0x84a0000 + 0x2aea0000 - 0x1c660000 + 0xb72c0000 | ~ 0xcad20000;  /* 0x100844f20 */
    *(uint64_t *)(frame + 0x375c) = (v8_4f20 == 0xe08a0000 ? 1 : 0);  /* 0x100844f34 */
    if ((v8_4f20 == 0xe08a0000 ) goto L_1008472cc;  /* 0x100844f44 */
    goto L_1008472d4;  /* 0x100844f44 */
L_100844f48:;
    *(uint64_t *)(frame + 0x155c) = ((0x2adbc89d & ~ 0xa7a50000 - 0xb85a913a) != 0xe2b60000 ? 1 : 0);  /* 0x100844f98 */
    if (((0x2adbc89d & ~ 0xa7a50000 - 0xb85a913a) != 0xe2b60000 ) goto L_10084c390;  /* 0x100844fa8 */
    goto L_10084c388;  /* 0x100844fa8 */
    *(uint64_t *)(frame + 0x2f7c) = t_186c;  /* 0x100844fb0 */
    goto *(dispatch_101c28838[t_186c]);  /* table 101c28838, 64 entries; first: 0x100844fc8, 0x100844fc4, 0x10084c3f8, 0x10084c424, 0x10084c1e4, 0x10084c3f8 ... */  /* 0x100844fc0 */
    _objc_end_catch(0, @selector(writeToFile:options:error:), 0);  /* 0x100844fc4 */
    /* 0x100845008: umull x8, w8, w9 */
    uint64_t v8_500c = 0xffffffffff1e9798 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084500c */
    *(uint64_t *)(frame + 0x2acc) = ((v8_500c + 0x582b0000) - 0x15760000 - 0x582b0000 > 0xbee30000 ? 1 : 0);  /* 0x10084503c */
    if (((v8_500c + 0x582b0000) - 0x15760000 - 0x582b0000 > 0xbee30000 ) goto L_10083ef84;  /* 0x100845050 */
    goto L_10083ef7c;  /* 0x100845050 */
    uint64_t t_5054 = sub_1001850e0(0, @selector(writeToFile:options:error:), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845054 */
    uint64_t v8_5070 = (0x860333e6 & ~ 0xee7f0129) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845070 */
    *(uint64_t *)(frame + 0x32dc) = ((v8_5070 - 0x687c32cf) | 0x7ea50000 & ~ (v8_5070 - 0x687c32cf) ^ 0x7ea50000 & 0xcfba0000 != 0x69310000 ? 1 : 0);  /* 0x1008450a8 */
    uint64_t v8_50b0 = dispatch_table_101c285e8[((v8_5070 - 0x687c32cf) | 0x7ea50000 & ~ (v8_5070 - 0x687c32cf) ^ 0x7ea50000 & 0xcfba0000 != 0x69310000 ? 1 : 0)];  /* 0x1008450b0 */
    goto *(v8_50b0);  /* unresolved indirect jump */  /* 0x1008450b8 */
    uint64_t v8_50dc = (0x3e668c73 / 0xea9773f5) & ~ v22_4e6c << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008450dc */
    *(uint64_t *)(frame + 0x32cc) = ((v8_50dc - (0x3e668c73 / 0xea9773f5) ^ v22_4e6c) ^ 0xa5d0000 * 0x442d0000 < 0x42a30000 ? 1 : 0);  /* 0x100845110 */
    uint64_t v9_5118 = dispatch_table_101c285f8[((v8_50dc - (0x3e668c73 / 0xea9773f5) ^ v22_4e6c) ^ 0xa5d0000 * 0x442d0000 < 0x42a30000 ? 1 : 0)];  /* 0x100845118 */
    goto *(v9_5118);  /* unresolved indirect jump */  /* 0x100845120 */
    /* indirect call through *(uint64_t *)(0xa3ad0000) */  /* 0x100845124 */
    /* 0x10084514c: umull x8, w8, w9 */
    uint64_t v8_5150 = 0xffaf7fef >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845150 */
    *(uint64_t *)(frame + 0x32ac) = ((v8_5150 | ~ 0x7f020000) & ~ (v8_5150 & ~ 0x7f020000) + 0x5fb30000 < 0xb4780000 ? 1 : 0);  /* 0x100845188 */
    *(uint64_t *)(frame + 0x329c) = 0;  /* 0x10084518c */
    goto *(0x80087a99008451a0);  /* unresolved indirect jump */  /* 0x10084519c */
    _getpid();  /* 0x1008451a0 */
    /* 0x1008451c4: umull x8, w8, w9 */
    uint64_t v8_51c8 = (0xbe081679 & ~ 0x929b6039) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008451c8 */
    *(uint64_t *)(frame + 0x328c) = ((v8_51c8 - 0xfc2a0000) != 0xa13f0000 ? 1 : 0);  /* 0x1008451e8 */
    if (((v8_51c8 - 0xfc2a0000) != 0xa13f0000 ) goto L_100845204;  /* 0x100845200 */
    goto L_100845264;  /* 0x100845200 */
    uint64_t v10_524c = ((0xffdcbcff & ~ 0x1faabcff) ^ 0x28660000 & 0x8cdf0000 | ~ (0xffdcbcff & ~ 0x1faabcff) ^ 0x28660000 | 0x8cdf0000 < 0x63010000 ? 1 : 0);  /* 0x10084524c */
    *(uint64_t *)(frame + 0x327c) = v10_524c;  /* 0x100845250 */
    goto *(dispatch_101c28638[v10_524c]);  /* table 101c28638, 64 entries; first: 0x1008452c4, 0x100845264, 0x100845354, 0x100845354, 0x100845354, 0x1008453d8 ... */  /* 0x100845260 */
    uint64_t v10_52ac = ((0xffdcbcff & ~ 0x1faabcff) ^ 0x28660000 & 0x8cdf0000 | ~ (0xffdcbcff & ~ 0x1faabcff) ^ 0x28660000 | 0x8cdf0000 < 0x63010000 ? 1 : 0);  /* 0x1008452ac */
    *(uint64_t *)(frame + 0x327c) = v10_52ac;  /* 0x1008452b0 */
    goto *(dispatch_101c28638[v10_52ac]);  /* table 101c28638, 64 entries; first: 0x1008452c4, 0x100845264, 0x100845354, 0x100845354, 0x100845354, 0x1008453d8 ... */  /* 0x1008452c0 */
    uint64_t v9_5324 = (0xcd0c0000 & ~ (0x1910723a / 0x55ce96)) | (0x1910723a / 0x55ce96) & ~ 0xcd0c0000 ^ 0x8e680000 & 0xd8400000 | (0xcd0c0000 & ~ (0x1910723a / 0x55ce96)) | (0x1910723a / 0x55ce96) & ~ 0xcd0c0000 ^ 0x71970000 & ~ 0xd8400000;  /* 0x100845324 */
    uint64_t v8_5334 = (v9_5324 ^ (0xd8400000 & ~ 0xa00000) | (0xa00000 & ~ 0xd8400000)) | ~ (0xcd0c0000 & ~ (0x1910723a / 0x55ce96)) | (0x1910723a / 0x55ce96) & ~ 0xcd0c0000 ^ 0x8e680000 | ~ 0xa00000;  /* 0x100845334 */
    *(uint64_t *)(frame + 0x325c) = (v8_5334 != 0xf6430000 ? 1 : 0);  /* 0x100845348 */
    uint64_t v8_5388 = (0xc5a10000 & ~ 0x42e3aa3c) | (0x42e3aa3c & ~ 0xc5a10000) ^ (0xc5a10000 & ~ 0x4df25f08) | (0x4df25f08 & ~ 0xc5a10000) | ~ (0x42e3aa3c | ~ 0x4df25f08);  /* 0x100845388 */
    uint64_t v8_5394 = (v8_5388 & ~ 0x34bc0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845394 */
    *(uint64_t *)(frame + 0x324c) = ((v8_5394 - (v8_5388 ^ 0x34bc0000)) + 0xe2350000 ^ 0xafe40000 < 0xf4490000 ? 1 : 0);  /* 0x1008453c4 */
    if (((v8_5394 - (v8_5388 ^ 0x34bc0000)) + 0xe2350000 ^ 0xafe40000 < 0xf4490000 ) goto L_1008453d8;  /* 0x1008453d4 */
    goto L_100845354;  /* 0x1008453d4 */
    uint64_t v8_53dc = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008453dc */
    *(uint64_t *)(frame + 0x323c) = v8_53dc;  /* 0x1008453e0 */
    goto *(dispatch_101c28668[v8_53dc]);  /* table 101c28668, 64 entries; first: 0x1008454e8, 0x1008453f4, 0x100845478, 0x100845478, 0x1008454e0, 0x100845478 ... */  /* 0x1008453f0 */
    *(uint64_t *)(frame + 0x322c) = ((0xf3850000 & ~ 0x159c363555f00000) & ~ (0x159c363555f00000 & ~ 0xf3850000) != 0xa0030000 ? 1 : 0);  /* 0x10084545c */
    uint64_t v8_54a4 = (0xf77be77f & ~ 0xd43b6576) & ~ (0x76310000 ^ (0xf77be77f & ~ 0xd43b6576)) + (0xf77be77f & ~ 0xd43b6576) & ~ (0x76310000 ^ (0xf77be77f & ~ 0xd43b6576)) ^ 0x53d30000;  /* 0x1008454a4 */
    uint64_t v8_54b4 = (v8_54a4 - (0xf77be77f & ~ 0xd43b6576) & ~ (0x76310000 ^ (0xf77be77f & ~ 0xd43b6576)) & ~ 0x53d30000) & ~ 0x137a0000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008454b4 */
    uint64_t v8_54b8 = v8_54b4 - (v8_54a4 - (0xf77be77f & ~ 0xd43b6576) & ~ (0x76310000 ^ (0xf77be77f & ~ 0xd43b6576)) & ~ 0x53d30000) ^ 0x137a0000;  /* 0x1008454b8 */
    *(uint64_t *)(frame + 0x321c) = (v8_54b8 == 0x98dd0000 ? 1 : 0);  /* 0x1008454cc */
    if ((v8_54b8 == 0x98dd0000 ) goto L_100845478;  /* 0x1008454dc */
    goto L_1008454e0;  /* 0x1008454dc */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0);  /* 0x1008454e4 */
    /* 0x100845534: umull x9, w8, w9 */
    uint64_t v9_5538 = 0x93a40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845538 */
    *(uint64_t *)(frame + 0x320c) = (0x33290000 == (v9_5538 + (v9_5538 - 0x1efb1915d)) ? 1 : 0);  /* 0x100845554 */
    uint64_t v8_55ac = (0xe93238eb & ~ 0x6e2c2a31) | (0x6e2c2a31 & ~ 0xe93238eb) & 0x642b0000 + t_493c - 0x6bf30000 - t_493c & 0xc37c0000 & ~ (0xe93238eb & ~ 0x6e2c2a31) | (0x6e2c2a31 & ~ 0xe93238eb) & 0x642b0000 + t_493c - 0x6bf30000 - t_493c & ~ 0xc37c0000;  /* 0x1008455ac */
    *(uint64_t *)(frame + 0x31fc) = (v8_55ac > 0xbccc0000 ? 1 : 0);  /* 0x1008455c0 */
    if ((v8_55ac > 0xbccc0000 ) goto L_100845568;  /* 0x1008455d0 */
    goto L_1008455d4;  /* 0x1008455d0 */
    uint64_t v8_55d8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1008455d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint32_t *)(v8_55d8);  /* 0x1008455e4 */
    /* 0x100845604: umull x8, w8, w9 */
    uint64_t v9_5638 = 0xdb9d0000 & ~ (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) | 0x14200000 madd (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) & 0x14200000;  /* 0x100845638 */
    uint64_t v10_563c = (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) | 0x14200000 madd (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) & 0x14200000 & ~ 0xdb9d0000;  /* 0x10084563c */
    uint64_t v10_5644 = (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) | 0x14200000 madd (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) & 0x14200000 & 0xdb9d0000;  /* 0x100845644 */
    uint64_t v8_5648 = (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) | 0x14200000 madd (0x13bae6a1f >> (*(uint32_t *)(v8_55d8))) & 0x14200000 | 0xdb9d0000;  /* 0x100845648 */
    *(uint64_t *)(frame + 0x31cc) = ((v8_5648 madd v10_5644) < 0x30210000 ? 1 : 0);  /* 0x100845660 */
    *(uint64_t *)(frame + 0x31bc) = 0x0;  /* 0x100845688 */
    goto L_10084569c;  /* dispatch[0] */  /* 0x100845698 */
    /* 0x1008456c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x319c) = ((0xa4ab4859 >> (*(uint32_t *)(v8_55d8))) + 0x58e10000 < 0x3690000 ? 1 : 0);  /* 0x1008456e8 */
    *(uint64_t *)(frame + 0x318c) = ((0x8290e38b | ~ 0x9b88e4c9) & 0x9b98e7cb | 0xd2240000 + 0x291f0000 | t_467c < 0xa4880000 ? 1 : 0);  /* 0x100845738 */
    uint64_t v8_5740 = dispatch_table_101c286e8[((0x8290e38b | ~ 0x9b88e4c9) & 0x9b98e7cb | 0xd2240000 + 0x291f0000 | t_467c < 0xa4880000 ? 1 : 0)];  /* 0x100845740 */
    goto *(v8_5740);  /* unresolved indirect jump */  /* 0x100845748 */
    uint64_t t_5754 = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x80), *(uint64_t *)(frame + 0x80), 0);  /* 0x100845754 */
    *(uint64_t *)(frame + 0x316c) = (t_5754 == (*(uint32_t *)(v8_55d8)) ? 1 : 0);  /* 0x100845760 */
    if ((t_5754 == (*(uint32_t *)(v8_55d8)) ) goto L_100845774;  /* 0x100845770 */
    goto L_100845a1c;  /* 0x100845770 */
    uint64_t v8_57bc = (0xc2240000 & ~ 0x1d89b111d) | (0x1d89b111d & ~ 0xc2240000) ^ (0xc2240000 & ~ 0xfb5e0000) | (0xfb5e0000 & ~ 0xc2240000) & 0x776b0000;  /* 0x1008457bc */
    *(uint64_t *)(frame + 0x315c) = ((v8_57bc | 0xc5c20000) madd (v8_57bc & 0xc5c20000) > 0xc8920000 ? 1 : 0);  /* 0x1008457f0 */
    /* 0x100845824: umull x8, w8, w9 */
    uint64_t v9_5834 = (0xffffffffe39f6ca2 >> (*(uint32_t *)(v8_55d8))) & ~ t_4664 * (t_4664 & ~ (0xffffffffe39f6ca2 >> (*(uint32_t *)(v8_55d8))));  /* 0x100845834 */
    uint64_t v8_5850 = ((0xffffffffe39f6ca2 >> (*(uint32_t *)(v8_55d8))) | t_4664 madd (0xffffffffe39f6ca2 >> (*(uint32_t *)(v8_55d8))) & t_4664 > 0xda130000 ? 1 : 0);  /* 0x100845850 */
    *(uint64_t *)(frame + 0x314c) = v8_5850;  /* 0x100845854 */
    goto *(dispatch_101c28718[v8_5850]);  /* table 101c28718, 64 entries; first: 0x1008457f4, 0x100845868, 0x100845904, 0x100845904, 0x100845964, 0x100845904 ... */  /* 0x100845864 */
    uint64_t t_5868 = (uint64_t)___error(t_5754, *(uint64_t *)(frame + 0x80), 0);  /* 0x100845868 */
    uint64_t v9_58c4 = (0xd05b0000 & ~ 0x3b45073736ae8987) | (0x3b45073736ae8987 & ~ 0xd05b0000) ^ (0xd05b0000 & ~ 0x85380000) | (0x85380000 & ~ 0xd05b0000);  /* 0x1008458c4 */
    *(uint64_t *)(frame + 0x312c) = ((v9_58c4 | 0x9100000) & 0x3df40000 < 0x691f0000 ? 1 : 0);  /* 0x1008458f0 */
    if (((v9_58c4 | 0x9100000) & 0x3df40000 < 0x691f0000 ) goto L_100845904;  /* 0x100845900 */
    goto L_100845904;  /* 0x100845900 */
    /* 0x10084592c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x311c) = ((0x14ae10c08 >> (*(uint32_t *)(v8_55d8))) | 0xb1040000 == 0x33d80000 ? 1 : 0);  /* 0x100845950 */
    if (((0x14ae10c08 >> (*(uint32_t *)(v8_55d8))) | 0xb1040000 == 0x33d80000 ) goto L_100845904;  /* 0x100845960 */
    goto L_100845964;  /* 0x100845960 */
    uint64_t v9_59c0 = (0xdb470000 & ~ 0xffffffff94ba2a02) | (0xffffffff94ba2a02 & ~ 0xdb470000) ^ (0xdb470000 & ~ 0x6f490000) | (0x6f490000 & ~ 0xdb470000);  /* 0x1008459c0 */
    *(uint64_t *)(frame + 0x30fc) = ((v9_59c0 | ~ (0xffffffff94ba2a02 | ~ 0x6f490000)) | 0x3c600000 > 0x6dba0000 ? 1 : 0);  /* 0x1008459e8 */
    *(uint64_t *)(frame + 0x30ec) = 0;  /* 0x1008459ec */
    goto *(0x80087a9900845a00);  /* unresolved indirect jump */  /* 0x1008459fc */
    *(uint64_t *)(frame + 0x30dc) = ((*(uint32_t *)(t_5868)) == (*(uint32_t *)(v8_55d8)) ? 1 : 0);  /* 0x100845a08 */
    if (((*(uint32_t *)(t_5868)) == (*(uint32_t *)(v8_55d8)) ) goto L_10084569c;  /* 0x100845a18 */
    goto L_100845a1c;  /* 0x100845a18 */
    uint64_t v8_5a70 = (0xc57a0000 & ~ 0x7eca5830) | (0x7eca5830 & ~ 0xc57a0000) ^ (0xc57a0000 & ~ 0x34380000) | (0x34380000 & ~ 0xc57a0000) | 0x60760000;  /* 0x100845a70 */
    *(uint64_t *)(frame + 0x30bc) = (v8_5a70 < 0x33400000 ? 1 : 0);  /* 0x100845a84 */
    uint64_t v8_5ac8 = (0x195adde3 & ~ 0xf99abea2) << (*(uint32_t *)(v8_55d8)) - 0xe0c06341 - 0x59c50000 & ~ 0xfeed0000 | ~ (0x195adde3 & ~ 0xf99abea2) << (*(uint32_t *)(v8_55d8)) - 0xe0c06341 - 0x59c50000 | 0xfeed0000;  /* 0x100845ac8 */
    *(uint64_t *)(frame + 0x30ac) = ((v8_5ac8 + 0xad0000) > 0xba0000 ? 1 : 0);  /* 0x100845aec */
    if (((v8_5ac8 + 0xad0000) > 0xba0000 ) goto L_100845a88;  /* 0x100845afc */
    goto L_100845058;  /* 0x100845afc */
    *(uint64_t *)(frame + 0x2fcc) = 0x1;  /* 0x100845b60 */
    *(uint64_t *)(frame + 0x2fbc) = 0x0;  /* 0x100845b94 */
    goto L_100845ca0;  /* dispatch[0] */  /* 0x100845ba4 */
    *(uint64_t *)(frame + 0x300c) = 0x1;  /* 0x100845c20 */
    uint64_t v14_5c6c = (0x3de0afc6fd28be4a & ~ 0x544b0000) << (*(uint32_t *)(v8_55d8)) - 0x3de0afc6a963be4a + (0x3de0afc6fd28be4a & ~ 0x544b0000) << (*(uint32_t *)(v8_55d8)) - 0x3de0afc6a963be4a ^ 0xe7830000;  /* 0x100845c6c */
    uint64_t v15_5c74 = (v14_5c6c - (0x3de0afc6fd28be4a & ~ 0x544b0000) << (*(uint32_t *)(v8_55d8)) - 0x3de0afc6a963be4a & ~ 0xe7830000) ^ 0x33280000;  /* 0x100845c74 */
    uint64_t v14_5c80 = (v14_5c6c - (0x3de0afc6fd28be4a & ~ 0x544b0000) << (*(uint32_t *)(v8_55d8)) - 0x3de0afc6a963be4a & ~ 0xe7830000) + (0x33280000 & ~ v15_5c74 - 0x33280000);  /* 0x100845c80 */
    *(uint64_t *)(frame + 0x2ffc) = (v14_5c80 > 0x65090000 ? 1 : 0);  /* 0x100845c8c */
    if ((v14_5c80 > 0x65090000 ) goto L_100845ca0;  /* 0x100845c9c */
    goto L_100845c34;  /* 0x100845c9c */
    uint64_t v8_5cd0 = (0xbec5fd82 & ~ 0xe3276b46) | (0xe3276b46 & ~ 0xbec5fd82) | 0x914f0000 & ~ (0xbec5fd82 & ~ 0xe3276b46) | (0xe3276b46 & ~ 0xbec5fd82) & ~ 0x914f0000;  /* 0x100845cd0 */
    /* 0x100845cfc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f9c) = ((v8_5cd0 | 0xb51e0000) madd (v8_5cd0 & 0xb51e0000) >> (*(uint32_t *)(v8_55d8)) > 0x66350000 ? 1 : 0);  /* 0x100845d14 */
    *(uint64_t *)(frame + 0x2f8c) = *(uint32_t *)(v8_55d8);  /* 0x100845d1c */
    goto *(0x80087a9900844fac);  /* unresolved indirect jump */  /* 0x100845d2c */
    *(uint64_t *)(frame + 0x3efc) = (t_5868 == (*(uint32_t *)(v8_55d8)) ? 1 : 0);  /* 0x100845d38 */
    if ((t_5868 == (*(uint32_t *)(v8_55d8)) ) goto L_100845e0c;  /* 0x100845d48 */
    goto L_100845d4c;  /* 0x100845d48 */
    uint64_t t_5d5c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_55d8), 0x165a00000, 0);  /* 0x100845d5c */
    uint64_t t_5d6c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_55d8), *(uint32_t *)(v8_55d8), 0);  /* 0x100845d6c */
    uint64_t t_5d74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5d6c);  /* 0x100845d74 */
    *(uint64_t *)(frame + 0x3edc) = 0x1;  /* 0x100845df8 */
    goto L_10084a448;  /* dispatch[1] */  /* 0x100845e08 */
    /* 0x100845e38: umull x8, w8, w9 */
    uint64_t v10_5e60 = (0xfe869e56 >> (*(uint32_t *)(v8_55d8))) + 0xddde0000 | ~ 0xcae90000 * (0xfe869e56 >> (*(uint32_t *)(v8_55d8))) + 0xddde0000 & ~ 0xcae90000;  /* 0x100845e60 */
    uint64_t v8_5e6c = (0xfe869e56 >> (*(uint32_t *)(v8_55d8))) + 0xddde0000 | 0xcae90000 madd (0xfe869e56 >> (*(uint32_t *)(v8_55d8))) + 0xddde0000 & 0xcae90000;  /* 0x100845e6c */
    *(uint64_t *)(frame + 0x3aec) = (v8_5e6c == 0xe8d10000 ? 1 : 0);  /* 0x100845e80 */
    if ((v8_5e6c == 0xe8d10000 ) goto L_100845e94;  /* 0x100845e90 */
    goto L_100845ec0;  /* 0x100845e90 */
    /* 0x100845e9c: svc #0x80 */
    /* 0x100845ea4: svc #0x80 */
    if ((*(uint32_t *)(v8_55d8)) <= (*(uint32_t *)(v8_55d8))) goto L_100845ec0;  /* 0x100845eac */
L_100845eb0:;
    /* 0x100845ebc: svc #0x80 */
L_100845ec0:;
    /* 0x100845ef4: svc #0x80 */
    /* 0x100845efc: svc #0x80 */
    if ((*(uint32_t *)(v8_55d8)) <= (*(uint32_t *)(v8_55d8))) goto L_100845f18;  /* 0x100845f04 */
L_100845f08:;
    /* 0x100845f14: svc #0x80 */
L_100845f18:;
    *(uint64_t *)(frame + 0x3adc) = ((0x21b70000 | ~ 0x25b70000) & 0x7fff0000 > 0xc0120000 ? 1 : 0);  /* 0x100845f18 */
    if (((0x21b70000 | ~ 0x25b70000) & 0x7fff0000 > 0xc0120000 ) goto L_100845ec0;  /* 0x100845f28 */
    goto L_100845f2c;  /* 0x100845f28 */
    uint64_t v10_5f80 = (0x2003022 & ~ 0x40b23022) + (0x2003022 & ~ 0x40b23022) ^ 0xec210000 - (0x2003022 & ~ 0x40b23022) & ~ 0xec210000 + 0xf3c80000;  /* 0x100845f80 */
    *(uint64_t *)(frame + 0x3abc) = (v10_5f80 < 0x52400000 ? 1 : 0);  /* 0x100845f94 */
    *(uint64_t *)(frame + 0x3aac) = 0x0;  /* 0x100845fec */
    goto L_100846000;  /* dispatch[0] */  /* 0x100845ffc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x0)) = *(uint32_t *)(v8_55d8) + 0x100837000;  /* 0x100846068 */
    *(uint64_t *)(frame + 0x3a7c) = ((0x429ead09bfbf05b0 & ~ 0x429ead0956e705b0) < 0xbcd80000 ? 1 : 0);  /* 0x1008460a0 */
    if (((0x429ead09bfbf05b0 & ~ 0x429ead0956e705b0) < 0xbcd80000 ) goto L_1008460bc;  /* 0x1008460b8 */
    goto L_1008460c0;  /* 0x1008460b8 */
    uint64_t v9_60f8 = (0xb4808c03 | ~ 0xb374299) - 0x4acf0000 + 0xc6f30000 | ~ 0x56f10000 * (0xb4808c03 | ~ 0xb374299) - 0x4acf0000 + 0xc6f30000 & ~ 0x56f10000;  /* 0x1008460f8 */
    uint64_t v8_6104 = (0xb4808c03 | ~ 0xb374299) - 0x4acf0000 + 0xc6f30000 | 0x56f10000 madd (0xb4808c03 | ~ 0xb374299) - 0x4acf0000 + 0xc6f30000 & 0x56f10000;  /* 0x100846104 */
    *(uint64_t *)(frame + 0x3a6c) = (v8_6104 > 0xea290000 ? 1 : 0);  /* 0x10084611c */
    if ((v8_6104 > 0xea290000 ) goto L_1008460c0;  /* 0x10084612c */
    goto L_100846130;  /* 0x10084612c */
    uint64_t v10_6170 = (0xffffffff859406a4 | ~ 0x36ea0000) & ~ 0x4800000 & ~ 0x13c90000 * (0x13c90000 & (0xffffffff859406a4 | ~ 0x36ea0000) & ~ 0x4800000);  /* 0x100846170 */
    uint64_t v9_617c = (0x13c90000 | ~ (0xffffffff859406a4 | ~ 0x36ea0000) & ~ 0x4800000) madd (0x13c90000 & ~ (0xffffffff859406a4 | ~ 0x36ea0000) & ~ 0x4800000);  /* 0x10084617c */
    *(uint64_t *)(frame + 0x3a4c) = ((v9_617c & 0x26db0000) | ~ (v9_617c | ~ 0x26db0000) == 0xe2460000 ? 1 : 0);  /* 0x1008461a8 */
    *(uint64_t *)(frame + 0x3a3c) = 0x0;  /* 0x1008461f0 */
    goto L_100846204;  /* dispatch[0] */  /* 0x100846200 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x0)) */  /* 0x100846204 */
    _getpid();  /* 0x100846208 */
    /* 0x100846228: umull x8, w8, w9 */
    uint64_t v8_624c = (0xffffffffacc7f67b >> (*(uint32_t *)(v8_55d8))) | 0x179b0000 & ~ 0xad530000 - (0xad530000 & ~ (0xffffffffacc7f67b >> (*(uint32_t *)(v8_55d8))) | 0x179b0000);  /* 0x10084624c */
    *(uint64_t *)(frame + 0x3a2c) = (v8_624c < 0x9be60000 ? 1 : 0);  /* 0x100846260 */
    if ((v8_624c < 0x9be60000 ) goto L_100846274;  /* 0x100846270 */
    goto L_100846274;  /* 0x100846270 */
    *(uint64_t *)(frame + 0x3a1c) = ((0xe72f1ebd / 0xd111af10) & 0x33930000 * 0x10d60000 ^ 0xac490000 > 0x77850000 ? 1 : 0);  /* 0x1008462bc */
    if (((0xe72f1ebd / 0xd111af10) & 0x33930000 * 0x10d60000 ^ 0xac490000 > 0x77850000 ) goto L_1008462d0;  /* 0x1008462cc */
    goto L_100846274;  /* 0x1008462cc */
    uint64_t v9_6310 = (0x16700000 & ~ 0xe5897f97 - 0x16700000 + 0xf3f97f97) | ~ 0x6b570000 * (0x16700000 & ~ 0xe5897f97 - 0x16700000 + 0xf3f97f97) & ~ 0x6b570000;  /* 0x100846310 */
    uint64_t v8_631c = (0x16700000 & ~ 0xe5897f97 - 0x16700000 + 0xf3f97f97) | 0x6b570000 madd (0x16700000 & ~ 0xe5897f97 - 0x16700000 + 0xf3f97f97) & 0x6b570000;  /* 0x10084631c */
    *(uint64_t *)(frame + 0x39fc) = ((v8_631c | 0x3fc40000) < 0x26ab0000 ? 1 : 0);  /* 0x10084633c */
    /* 0x100846378: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x39ec) = ((0x7df7eb35 | ~ 0x313e0000) >> (*(uint32_t *)(v8_55d8)) < 0x98db0000 ? 1 : 0);  /* 0x100846390 */
    if (((0x7df7eb35 | ~ 0x313e0000) >> (*(uint32_t *)(v8_55d8)) < 0x98db0000 ) goto L_1008463a4;  /* 0x1008463a0 */
    goto L_100846348;  /* 0x1008463a0 */
    *(uint64_t *)(frame + 0x39dc) = (0 > (*(uint32_t *)(v8_55d8)) ? 1 : 0);  /* 0x1008463ac */
    if ((0 > (*(uint32_t *)(v8_55d8)) ) goto L_1008463c0;  /* 0x1008463bc */
    goto L_100846444;  /* 0x1008463bc */
    *(uint64_t *)(frame + 0x39cc) = *(uint32_t *)(v8_55d8);  /* 0x1008463c4 */
    uint64_t v9_63fc = (0xf687a957 & ~ 0x24557890) | (0x24557890 & ~ 0xf687a957) * 0x2f270000 | ~ 0xe74a0000 * (0xf687a957 & ~ 0x24557890) | (0x24557890 & ~ 0xf687a957) * 0x2f270000 & ~ 0xe74a0000;  /* 0x1008463fc */
    uint64_t v8_6408 = (0xf687a957 & ~ 0x24557890) | (0x24557890 & ~ 0xf687a957) * 0x2f270000 | 0xe74a0000 madd (0xf687a957 & ~ 0x24557890) | (0x24557890 & ~ 0xf687a957) * 0x2f270000 & 0xe74a0000;  /* 0x100846408 */
    *(uint64_t *)(frame + 0x39bc) = ((v8_6408 ^ 0x597e0000) < 0x2eab0000 ? 1 : 0);  /* 0x100846428 */
    if (((v8_6408 ^ 0x597e0000) < 0x2eab0000 ) goto L_1008463c8;  /* 0x100846438 */
    goto L_10084643c;  /* 0x100846438 */
    _kill(0, *(uint32_t *)(v8_55d8), *(uint32_t *)(v8_55d8));  /* 0x100846440 */
    *(uint64_t *)(frame + 0x399c) = 0x0;  /* 0x10084648c */
    goto L_1008464ac;  /* dispatch[0] */  /* 0x1008464a8 */
L_1008464ac:;
    uint64_t v8_64e8 = (0x8440000 & ~ (0xff7af7ed & ~ (0xf772f7ed & ~ 0xdd2a0000))) | ~ (0x8440000 | ~ (0xff7af7ed & ~ (0xf772f7ed & ~ 0xdd2a0000)));  /* 0x1008464e8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x20)) = *(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000);  /* 0x100846514 */
    *(uint64_t *)(frame + 0x398c) = ((0x85870000 & ~ v8_64e8) | (v8_64e8 & ~ 0x85870000) == 0xce2c0000 ? 1 : 0);  /* 0x100846518 */
    if (((0x85870000 & ~ v8_64e8) | (v8_64e8 & ~ 0x85870000) == 0xce2c0000 ) goto L_100846b54;  /* 0x100846528 */
    goto L_10084652c;  /* 0x100846528 */
    *(uint64_t *)(frame + 0x396c) = *(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000);  /* 0x100846530 */
    *(uint64_t *)(frame + 0x395c) = *(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000);  /* 0x100846534 */
    goto *(0x80087a9900846548);  /* unresolved indirect jump */  /* 0x100846544 */
    *(uint64_t *)(frame + 0x393c) = 0x1;  /* 0x10084658c */
    *(uint64_t *)(frame + 0x392c) = 0x0;  /* 0x1008465f0 */
    goto L_100846604;  /* dispatch[0] */  /* 0x100846600 */
    _nanosleep(*(uint64_t *)(frame + 0x20), *(uint64_t *)(frame + 0x20), *(uint32_t *)(v8_55d8));  /* 0x10084660c */
    *(uint64_t *)(frame + 0x391c) = ((0x6f7b777f & ~ 0x4f7b4765) & 0x7c90000 - 0x51ff0000 & 0xbf70000 == 0x84170000 ? 1 : 0);  /* 0x100846660 */
    if (((0x6f7b777f & ~ 0x4f7b4765) & 0x7c90000 - 0x51ff0000 & 0xbf70000 == 0x84170000 ) goto L_100846674;  /* 0x100846670 */
    goto L_100846674;  /* 0x100846670 */
    uint64_t v8_66bc = ((0x9baa4a91 & ~ 0xbd810000) << (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000)) - 0x262b4a91 & 0x48810000 == 0xe6910000 ? 1 : 0);  /* 0x1008466bc */
    *(uint64_t *)(frame + 0x390c) = v8_66bc;  /* 0x1008466c0 */
    goto *(dispatch_101c281c8[v8_66bc]);  /* table 101c281c8, 33 entries; first: 0x1008466d4, 0x100846674, 0x100846720, 0x100846720, 0x100846720, 0x100846790 ... */  /* 0x1008466d0 */
    *(uint64_t *)(frame + 0x38ec) = ((0xbbaeebde & ~ 0xd05e0000 - 0x1279fd7bc) & 0xedc50000 == 0xc9160000 ? 1 : 0);  /* 0x10084671c */
    *(uint64_t *)(frame + 0x38dc) = 0x1;  /* 0x10084677c */
    goto L_100846790;  /* dispatch[1] */  /* 0x10084678c */
    *(uint64_t *)(frame + 0x38cc) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000)) ? 1 : 0);  /* 0x100846798 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000)) ) goto L_1008467ac;  /* 0x1008467a8 */
    goto L_100846a2c;  /* 0x1008467a8 */
    ___error(0, *(uint64_t *)(frame + 0x20), *(uint32_t *)(v8_55d8));  /* 0x1008467ac */
    uint64_t v8_67e8 = (0x3c52373e & ~ 0x652b0551) - 0xeb60000 + (0xda2f0000 & ~ (0x3c52373e & ~ 0x652b0551) - 0xeb60000 ^ 0xda2f0000 - 0xda2f0000);  /* 0x1008467e8 */
    *(uint64_t *)(frame + 0x38bc) = ((v8_67e8 | 0xbe1d0000) madd (v8_67e8 & 0xbe1d0000) > 0xf1570000 ? 1 : 0);  /* 0x100846820 */
    if (((v8_67e8 | 0xbe1d0000) madd (v8_67e8 & 0xbe1d0000) > 0xf1570000 ) goto L_100846834;  /* 0x100846830 */
    goto L_100846834;  /* 0x100846830 */
    /* 0x10084685c: umull x8, w8, w9 */
    uint64_t v9_686c = (0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000))) & ~ 0x170c0000 * (0x170c0000 & ~ (0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000))));  /* 0x10084686c */
    uint64_t v8_6878 = (0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000))) | 0x170c0000 madd (0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000))) & 0x170c0000;  /* 0x100846878 */
    *(uint64_t *)(frame + 0x38ac) = (v8_6878 == 0xb97a0000 ? 1 : 0);  /* 0x100846890 */
    if ((v8_6878 == 0xb97a0000 ) goto L_100846834;  /* 0x1008468a0 */
    goto L_1008468a4;  /* 0x1008468a0 */
    /* 0x1008468d8: umull x9, w9, w10 */
    uint64_t v9_6904 = ((0x96f85bfd479ee40 >> (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000))) | 0x22200000 + 0x61e00000 == 0xa6480000 ? 1 : 0);  /* 0x100846904 */
    *(uint64_t *)(frame + 0x388c) = v9_6904;  /* 0x100846908 */
    goto *(dispatch_101c28228[v9_6904]);  /* table 101c28228, 21 entries; first: 0x10084691c, 0x10084691c, 0x10084691c, 0x100846968, 0x1008469b0, 0x1008469b0 ... */  /* 0x100846918 */
    *(uint64_t *)(frame + 0x387c) = 0x0;  /* 0x100846954 */
    goto L_10084691c;  /* dispatch[0] */  /* 0x100846964 */
    *(uint64_t *)(frame + 0x385c) = 0x1;  /* 0x1008469ac */
    *(uint64_t *)(frame + 0x384c) = ((0x11b971d4a & ~ 0xac8e0000) | ~ 0x1bf9f1d4a + 0x791c0000 > 0x211a0000 ? 1 : 0);  /* 0x1008469fc */
    if (((0x11b971d4a & ~ 0xac8e0000) | ~ 0x1bf9f1d4a + 0x791c0000 > 0x211a0000 ) goto L_100846a10;  /* 0x100846a0c */
    goto L_1008469b0;  /* 0x100846a0c */
    *(uint64_t *)(frame + 0x383c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000)) ? 1 : 0);  /* 0x100846a18 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_55d8) + 0x1018eb000)) ) goto L_100846548;  /* 0x100846a28 */
    goto L_100846a2c;  /* 0x100846a28 */
    uint64_t v8_6a70 = (0xbff70000 & (0x169235f5 & ~ 0x5eeef352)) | (0x169235f5 & ~ 0x5eeef352) & ~ 0xbff70000 ^ (0xbff70000 & ~ 0xd5390000) | (0xd5390000 & ~ 0xbff70000);  /* 0x100846a70 */
    *(uint64_t *)(frame + 0x382c) = (v8_6a70 != 0x1b8f0000 ? 1 : 0);  /* 0x100846a84 */
    *(uint64_t *)(frame + 0x381c) = ((0xf88f3aaf & ~ 0x2a1c0000) ^ 0x97fc0000 + 0xa4ca0000 > 0xf2850000 ? 1 : 0);  /* 0x100846ad4 */
    if (((0xf88f3aaf & ~ 0x2a1c0000) ^ 0x97fc0000 + 0xa4ca0000 > 0xf2850000 ) goto L_100846a90;  /* 0x100846ae4 */
    goto L_100846ae8;  /* 0x100846ae4 */
    *(uint64_t *)(frame + 0x3a7c) = ((0x429ead09bfbf05b0 & ~ 0x429ead0956e705b0) < 0xbcd80000 ? 1 : 0);  /* 0x100846b34 */
    if (((0x429ead09bfbf05b0 & ~ 0x429ead0956e705b0) < 0xbcd80000 ) goto L_1008460bc;  /* 0x100846b50 */
    goto L_1008460c0;  /* 0x100846b50 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x0)) = *(uint32_t *)(0xb0980000);  /* 0x100846b58 */
    goto L_1008464ac;  /* 0x100846b5c */
L_100846b60:;
    *(uint64_t *)(frame + 0x367c) = ((0x573b0000 & ~ 0x80a971c6) | (0x80a971c6 & ~ 0x573b0000) ^ 0x10140000 & 0x15dc0000 * 0x61de0000 == 0xc8bf0000 ? 1 : 0);  /* 0x100846bc8 */
    /* 0x100846c14: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x366c) = ((0x4cc897400acec30a & ~ 0xa9fb0000) - 0xa1310000 >> (*(uint32_t *)(0xb0980000)) != 0x237b0000 ? 1 : 0);  /* 0x100846c24 */
    uint64_t v15_6c2c = dispatch_table_101c28368[((0x4cc897400acec30a & ~ 0xa9fb0000) - 0xa1310000 >> (*(uint32_t *)(0xb0980000)) != 0x237b0000 ? 1 : 0)];  /* 0x100846c2c */
    goto *(v15_6c2c);  /* unresolved indirect jump */  /* 0x100846c34 */
    *(uint64_t *)(frame + 0x36bc) = 0x0;  /* 0x100846c8c */
    /* 0x100846cc8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x36ac) = ((0xc329efef >> (*(uint32_t *)(0xb0980000))) | 0x5d20000 > 0xc63b0000 ? 1 : 0);  /* 0x100846cdc */
    if (((0xc329efef >> (*(uint32_t *)(0xb0980000))) | 0x5d20000 > 0xc63b0000 ) goto L_100846cb8;  /* 0x100846cec */
    goto L_100849808;  /* 0x100846cec */
    *(uint64_t *)(frame + 0x241c) = 0x1;  /* 0x100846d70 */
    goto L_100846da8;  /* dispatch[1] */  /* 0x100846d90 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100846da4 */
    /* 0x100846dc4: umull x9, w9, w10 */
    uint64_t v10_6de0 = (0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000 & ~ 0xc5fe0000 * (0xc5fe0000 & ~ (0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000);  /* 0x100846de0 */
    uint64_t v9_6dec = (0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000 | 0xc5fe0000 madd (0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000 & 0xc5fe0000;  /* 0x100846dec */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100846e10 */
    *(uint64_t *)(frame + 0x240c) = (v9_6dec > 0xc960000 ? 1 : 0);  /* 0x100846e14 */
    if ((v9_6dec > 0xc960000 ) goto L_10083f0b0;  /* 0x100846e24 */
    goto L_100846da8;  /* 0x100846e24 */
    /* 0x100846e80: umull x12, w11, w12 */
    uint64_t v11_6e9c = (0xcf0000 == (0x28d40000 >> (*(uint32_t *)(0xb0980000))) + (0x28d40000 >> (*(uint32_t *)(0xb0980000)) - 0x2109ffddab9c0000) ? 1 : 0);  /* 0x100846e9c */
    *(uint64_t *)(frame + 0x403c) = v11_6e9c;  /* 0x100846ea0 */
    goto *(dispatch_101c27cc8[v11_6e9c]);  /* table 101c27cc8, 64 entries; first: 0x10084a568, 0x10084a568, 0x10084a5f8, 0x10084a568, 0x10084a64c, 0x10084a64c ... */  /* 0x100846eb0 */
    *(uint64_t *)(frame + 0x3f8c) = (0 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x100846ebc */
    if ((0 == (*(uint32_t *)(0xb0980000)) ) goto L_100846ed8;  /* 0x100846ecc */
    goto L_100846ed0;  /* 0x100846ecc */
    uint64_t t_6ed4 = sub_100008000(0x43f10000, *(uint64_t *)(frame + 0x20), *(uint32_t *)(v8_55d8), 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100846ed4 */
    uint64_t v11_6f44 = (0x43c1b041 / 0x5f61d5c8) | 0x96f50000 madd (0x43c1b041 / 0x5f61d5c8) & 0x96f50000 ^ 0x37780000 & 0x61ba0000 | (0x43c1b041 / 0x5f61d5c8) | 0x96f50000 madd (0x43c1b041 / 0x5f61d5c8) & 0x96f50000 ^ 0x88050000 & ~ 0x61ba0000;  /* 0x100846f44 */
    uint64_t v10_6f60 = (v11_6f44 ^ 0x7a580000) | ~ (0x43c1b041 / 0x5f61d5c8) | 0x96f50000 madd (0x43c1b041 / 0x5f61d5c8) & 0x96f50000 ^ 0x37780000 | ~ 0x1be20000;  /* 0x100846f60 */
    *(uint64_t *)(frame + 0x3f7c) = (v10_6f60 > 0x4c690000 ? 1 : 0);  /* 0x100846f78 */
    uint64_t v15_6fc4 = (0x89580000 & ~ 0x5c921343) | (0x5c921343 & ~ 0x89580000) ^ (0x89580000 & ~ 0xf8ee10d1) | (0xf8ee10d1 & ~ 0x89580000) | ~ (0x5c921343 | ~ 0xf8ee10d1);  /* 0x100846fc4 */
    /* 0x100846fd8: umull x15, w15, w13 */
    uint64_t v15_6fe4 = ((v15_6fc4 + 0xc7cc0000) + 0x7df10000 - (0x7df10000 & (v15_6fc4 + 0xc7cc0000)) >> (*(uint32_t *)(0xb0980000)) < 0xed460000 ? 1 : 0);  /* 0x100846fe4 */
    *(uint64_t *)(frame + 0x3f6c) = v15_6fe4;  /* 0x100846fe8 */
    goto *(dispatch_101c27d48[v15_6fe4]);  /* table 101c27d48, 64 entries; first: 0x100846f98, 0x100846ffc, 0x100847094, 0x10084709c, 0x10084709c, 0x100847128 ... */  /* 0x100846ff8 */
    uint64_t t_6ffc = sub_1001badf4((0x89580000 & ~ 0xf8ee10d1) | (0xf8ee10d1 & ~ 0x89580000), 0x89580000 & ~ 0xf8ee10d1, 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100846ffc */
    /* 0x10084704c: umull x8, w8, w9 */
    /* 0x100847068: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f5c) = ((0x104037553 >> (*(uint32_t *)(0xb0980000))) * 0xe3720000 >> (*(uint32_t *)(0xb0980000)) < 0x82a0000 ? 1 : 0);  /* 0x100847080 */
    uint64_t v8_7088 = dispatch_table_101c27d58[((0x104037553 >> (*(uint32_t *)(0xb0980000))) * 0xe3720000 >> (*(uint32_t *)(0xb0980000)) < 0x82a0000 ? 1 : 0)];  /* 0x100847088 */
    goto *(v8_7088);  /* unresolved indirect jump */  /* 0x100847090 */
    uint64_t t_7098 = sub_100825990(0x43f10000, 0x89580000 & ~ 0xf8ee10d1, 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847098 */
    uint64_t v8_70e0 = (0x93640000 & ~ (0x1fbff42af & ~ 0x20ac0000)) | (0x1fbff42af & ~ 0x20ac0000) & ~ 0x93640000 ^ (0x93640000 & ~ 0x21090000) | (0x21090000 & ~ 0x93640000);  /* 0x1008470e0 */
    uint64_t v8_70f4 = (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) + (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) ^ 0x21730000;  /* 0x1008470f4 */
    uint64_t t_7110 = sub_100825990(0x43f10000, 0x89580000 & ~ 0xf8ee10d1, 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847110 */
    *(uint64_t *)(frame + 0x3f4c) = ((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0);  /* 0x100847114 */
    uint64_t v8_711c = dispatch_table_101c27d68[((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0)];  /* 0x10084711c */
    goto *(v8_711c);  /* unresolved indirect jump */  /* 0x100847124 */
    *(uint64_t *)(frame + 0x3f1c) = ((0x4080801 | ~ (0x24982a3d | ~ 0x4e0a1c83)) ^ 0xc2e50000 + 0x1c7a0000 & 0x9d0f0000 != 0x8faa0000 ? 1 : 0);  /* 0x10084717c */
    *(uint64_t *)(frame + 0x3f0c) = 0;  /* 0x100847180 */
    goto *(0x80087a9900845d30);  /* unresolved indirect jump */  /* 0x100847190 */
    /* 0x1008471b0: umull x8, w8, w9 */
    uint64_t v8_71c8 = (0xe1a0ff0f >> (*(uint32_t *)(0xb0980000))) & (*(uint32_t *)(0xb0980000)) + (0xe1a0ff0f >> (*(uint32_t *)(0xb0980000))) | 0x6f420000;  /* 0x1008471c8 */
    *(uint64_t *)(frame + 0x158c) = ((v8_71c8 | 0xbc920000) madd (v8_71c8 & 0xbc920000) < 0xbf930000 ? 1 : 0);  /* 0x100847200 */
    /* 0x10084723c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x157c) = ((0x1fdf01ef >> (*(uint32_t *)(0xb0980000))) + 0x7e250000 > 0x36110000 ? 1 : 0);  /* 0x100847250 */
    if (((0x1fdf01ef >> (*(uint32_t *)(0xb0980000))) + 0x7e250000 > 0x36110000 ) goto L_100844f48;  /* 0x100847260 */
    goto L_10084722c;  /* 0x100847260 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xdc) = ((0xd0d70000 | ~ (0x4af46ee9 | ~ 0x527f0000)) + 0x41940000 < 0x2460000 ? 1 : 0);  /* 0x1008472b8 */
    uint64_t v10_72bc = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xe0);  /* 0x1008472bc */
    goto *(*(uint64_t *)(v10_72bc + ((0xd0d70000 | ~ (0x4af46ee9 | ~ 0x527f0000)) + 0x41940000 < 0x2460000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008472c8 */
    _objc_release(0x85fa0000);  /* 0x1008472d0 */
    /* 0x100847314: umull x8, w8, w9 */
    _objc_release(0x85fa0000);  /* 0x100847330 */
    *(uint64_t *)(frame + 0x374c) = ((0x9e23117502dec539 >> (*(uint32_t *)(0xb0980000))) > 0xb6f0000 ? 1 : 0);  /* 0x100847334 */
    if (((0x9e23117502dec539 >> (*(uint32_t *)(0xb0980000))) > 0xb6f0000 ) goto L_1008472cc;  /* 0x100847344 */
    goto L_100847348;  /* 0x100847344 */
    *(uint64_t *)(frame + 0x372c) = 0x1;  /* 0x100847394 */
    *(uint64_t *)(frame + 0x371c) = ((0xe5c5335e & ~ 0x81000000 + 0x68c00000) == 0x889e0000 ? 1 : 0);  /* 0x1008473cc */
    if (((0xe5c5335e & ~ 0x81000000 + 0x68c00000) == 0x889e0000 ) goto L_1008473a8;  /* 0x1008473dc */
    goto L_1008473e0;  /* 0x1008473dc */
L_1008473e0:;
    uint64_t v8_7438 = ((0xe7efe7e2 & ~ 0xc7ae2002) & 0xd7e20000 ^ 0x34670000 + (0xe7efe7e2 & ~ 0xc7ae2002) & 0xd7e20000 & 0x34670000 == 0xe5180000 ? 1 : 0);  /* 0x100847438 */
    *(uint64_t *)(frame + 0x36fc) = v8_7438;  /* 0x10084743c */
    goto *(dispatch_101c28318[v8_7438]);  /* table 101c28318, 64 entries; first: 0x100847458, 0x100847450, 0x100847458, 0x10084b0dc, 0x100846cb8, 0x100846cb8 ... */  /* 0x10084744c */
    _objc_release(0x21090000);  /* 0x100847454 */
    _objc_release(0x21090000);  /* 0x1008474b0 */
    *(uint64_t *)(frame + 0x36ec) = ((0xfabf15394a970000 & ~ 0xf0f30000 - 0xf57e2a7304fb0000) > 0x981b0000 ? 1 : 0);  /* 0x1008474b4 */
    if (((0xfabf15394a970000 & ~ 0xf0f30000 - 0xf57e2a7304fb0000) > 0x981b0000 ) goto L_10084b0dc;  /* 0x1008474c4 */
    goto L_100847458;  /* 0x1008474c4 */
    uint64_t t_74cc = sub_10085b0fc(0, 0x89580000 & ~ 0xf8ee10d1, 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008474cc */
    uint64_t v9_7540 = ((0x785b0000 & ~ 0xc000000) | (0xc000000 & ~ 0x785b0000) ^ 0xbdf90000 + 0x243c0000 - 0x73820000 - 0x243c0000 > 0x94cb0000 ? 1 : 0);  /* 0x100847540 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x12c) = v9_7540;  /* 0x100847544 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x11c) = 0x1;  /* 0x100847588 */
    uint64_t v15_758c = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x120);  /* 0x10084758c */
    goto *(*(uint64_t *)(v15_758c + 0x1));  /* unresolved indirect jump */  /* 0x100847598 */
    uint64_t t_75a4 = sub_1006a6650(*(uint32_t *)(0xb0980000), 0x89580000 & ~ 0xf8ee10d1, 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008475a4 */
    uint64_t t_75ac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_75a4);  /* 0x1008475ac */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x10c) = 0x1;  /* 0x100847624 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xfc) = ((0x8fe50000 & ~ 0x8048a0a7 + 0x19050000) + 0xfada0a7 == 0xb7010000 ? 1 : 0);  /* 0x100847668 */
    uint64_t v14_766c = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x100);  /* 0x10084766c */
    goto *(*(uint64_t *)(v14_766c + ((0x8fe50000 & ~ 0x8048a0a7 + 0x19050000) + 0xfada0a7 == 0xb7010000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100847678 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xafc) = (0x85fa0000 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x100847684 */
    uint64_t v9_7688 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xb00);  /* 0x100847688 */
    goto *(*(uint64_t *)(v9_7688 + (0x85fa0000 == (*(uint32_t *)(0xb0980000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084769c */
    uint64_t t_76b0 = sub_1001b04a0((*(uint32_t *)(0xb0980000) + 0x1018dd000) + (*(uint32_t *)(0xb0980000)), *(uint32_t *)(0xb0980000), 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008476b0 */
    uint64_t t_76b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_76b0);  /* 0x1008476b8 */
    *(uint64_t *)(frame + 0x60) = t_76b8;  /* 0x1008476bc */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa9c) = *(uint32_t *)(0xb0980000);  /* 0x1008476c4 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa8c) = 0x0;  /* 0x100847704 */
    uint64_t v14_7708 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa90);  /* 0x100847708 */
    goto *(*(uint64_t *)(v14_7708 + 0x0));  /* unresolved indirect jump */  /* 0x100847714 */
    /* 0x100847750: umull x8, w8, w9 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa6c) = ((0x45155588 & ~ 0xf37c577 - 0x45155588 + 0x4a2290ff) >> (*(uint32_t *)(0xb0980000)) + 0x140620000 < 0xb4ed0000 ? 1 : 0);  /* 0x100847784 */
    uint64_t v9_7788 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa70);  /* 0x100847788 */
    uint64_t v8_778c = *(uint64_t *)(v9_7788 + ((0x45155588 & ~ 0xf37c577 - 0x45155588 + 0x4a2290ff) >> (*(uint32_t *)(0xb0980000)) + 0x140620000 < 0xb4ed0000 ? 1 : 0));  /* 0x10084778c */
    goto *(v8_778c);  /* unresolved indirect jump */  /* 0x100847798 */
    _objc_retainAutorelease(t_76b8, *(uint32_t *)(0xb0980000), 0xf8ee10d1 & ~ 0x89580000);  /* 0x10084779c */
    uint64_t v8_77cc = (0xfb090000 & ~ 0x12c7a0bc) | (0x12c7a0bc & ~ 0xfb090000) ^ (0xfb090000 & ~ 0x4f158878) | (0x4f158878 & ~ 0xfb090000) | 0x513f0000;  /* 0x1008477cc */
    /* 0x1008477d8: umull x9, w8, w9 */
    uint64_t v22_7800 = ((0x807a0000 ^ (0x12d30000 >> (*(uint32_t *)(0xb0980000))) + (v8_77cc - (0x12d30000 >> (*(uint32_t *)(0xb0980000))))) < 0x56450000 ? 1 : 0);  /* 0x100847800 */
    _objc_retainAutorelease(0, *(uint32_t *)(0xb0980000), 0xf8ee10d1 & ~ 0x89580000);  /* 0x100847804 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa5c) = v22_7800;  /* 0x100847808 */
    uint64_t v8_780c = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa60);  /* 0x10084780c */
    goto *(*(uint64_t *)(v8_780c + v22_7800));  /* unresolved indirect jump */  /* 0x100847818 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa3c) = ((0x28000490 | ~ (0xaa0806b6 | ~ 0x6c533dd1)) | 0xe9b00000 & 0xf9b00000 != 0x4d120000 ? 1 : 0);  /* 0x100847864 */
    uint64_t v9_7868 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa40);  /* 0x100847868 */
    goto *(*(uint64_t *)(v9_7868 + ((0x28000490 | ~ (0xaa0806b6 | ~ 0x6c533dd1)) | 0xe9b00000 & 0xf9b00000 != 0x4d120000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100847874 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa2c) = 0x0;  /* 0x1008478b4 */
    uint64_t v9_78b8 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa30);  /* 0x1008478b8 */
    goto *(*(uint64_t *)(v9_78b8 + 0x0));  /* unresolved indirect jump */  /* 0x1008478c4 */
    id r_78d4 = [t_76b8 UTF8String:0xf8ee10d1 & ~ 0x89580000];  /* 0x1008478d4 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa1c) = 0x1;  /* 0x100847920 */
    uint64_t v9_7924 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa20);  /* 0x100847924 */
    goto *(*(uint64_t *)(v9_7924 + 0x1));  /* unresolved indirect jump */  /* 0x100847930 */
    uint64_t t_7938 = sub_100825990(r_78d4, @selector(UTF8String), 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847938 */
    uint64_t t_7980 = sub_100825990(r_78d4, @selector(UTF8String), 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847980 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa0c) = ((0xb32d0000 & ~ (0x1d6ec834f & ~ 0x70f00000)) < 0x31a90000 ? 1 : 0);  /* 0x100847984 */
    uint64_t v8_7988 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xa10);  /* 0x100847988 */
    goto *(*(uint64_t *)(v8_7988 + ((0xb32d0000 & ~ (0x1d6ec834f & ~ 0x70f00000)) < 0x31a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100847994 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9dc) = (t_7980 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x1008479a0 */
    uint64_t v9_79a4 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9e0);  /* 0x1008479a4 */
    goto *(*(uint64_t *)(v9_79a4 + (t_7980 == (*(uint32_t *)(0xb0980000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008479b0 */
    uint64_t v10_7a24 = (0xd263eda300b6c59d & ~ 0xd1360000) - (0xd1360000 & ~ 0xd263eda300b6c59d) & 0x36a0000 | ~ 0x2b8d0000 & (0xd263eda300b6c59d & ~ 0xd1360000) - (0xd1360000 & ~ 0xd263eda300b6c59d) & 0x36a0000 | 0x2b8d0000;  /* 0x100847a24 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9cc) = (v10_7a24 > 0x35230000 ? 1 : 0);  /* 0x100847a38 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9bc) = ((0x64b30000 | ~ 0x34e0aab2c7480000 + 0x34e0aab3922a0000) > 0x1ba00000 ? 1 : 0);  /* 0x100847a90 */
    uint64_t v15_7a94 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9c0);  /* 0x100847a94 */
    goto *(*(uint64_t *)(v15_7a94 + ((0x64b30000 | ~ 0x34e0aab2c7480000 + 0x34e0aab3922a0000) > 0x1ba00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100847aa0 */
    uint64_t t_7aa8 = sub_100008000(r_78d4, @selector(UTF8String), 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847aa8 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9ac) = 0x0;  /* 0x100847adc */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x99c) = *(uint32_t *)(0xb0980000);  /* 0x100847ae4 */
    uint64_t v9_7ae8 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x9a0);  /* 0x100847ae8 */
    goto *(*(uint64_t *)(v9_7ae8 + 0x8));  /* unresolved indirect jump */  /* 0x100847af4 */
    uint64_t t_7af8 = sub_1001badf4(t_7aa8, @selector(UTF8String), 0xf8ee10d1 & ~ 0x89580000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847af8 */
    uint64_t v8_7b2c = (0xf3770000 & ~ (0xab7b8d27 | ~ 0xd28dd025 + 0xd28dd025) + (*(uint32_t *)(0xb0980000))) | (0xab7b8d27 | ~ 0xd28dd025 + 0xd28dd025) + (*(uint32_t *)(0xb0980000)) & ~ 0xf3770000;  /* 0x100847b2c */
    /* 0x100847b54: umull x8, w8, w9 */
    uint64_t v8_7b58 = (v8_7b2c ^ 0xf1700000) | ~ (0xab7b8d27 | ~ 0xd28dd025 + 0xd28dd025) + (*(uint32_t *)(0xb0980000)) | ~ 0x2070000 >> (*(uint32_t *)(0xb0980000));  /* 0x100847b58 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x98c) = ((v8_7b58 | ~ 0xc89d0000) & ~ (v8_7b58 & ~ 0xc89d0000) > 0x97320000 ? 1 : 0);  /* 0x100847b80 */
    uint64_t v9_7b84 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x990);  /* 0x100847b84 */
    goto *(*(uint64_t *)(v9_7b84 + ((v8_7b58 | ~ 0xc89d0000) & ~ (v8_7b58 & ~ 0xc89d0000) > 0x97320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100847b90 */
    /* 0x100847be8: umull x10, w10, w11 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x14c) = ((0xc1ca22b4260e0000 >> (*(uint32_t *)(0xb0980000))) != 0xd3dd0000 ? 1 : 0);  /* 0x100847c00 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x13c) = 0x1;  /* 0x100847c68 */
    uint64_t v15_7c6c = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x140);  /* 0x100847c6c */
    goto *(*(uint64_t *)(v15_7c6c + 0x1));  /* unresolved indirect jump */  /* 0x100847c78 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x17c) = 0x1;  /* 0x100847cc8 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x16c) = 0x1;  /* 0x100847d08 */
    uint64_t v14_7d0c = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0x170);  /* 0x100847d0c */
    goto *(*(uint64_t *)(v14_7d0c + 0x1));  /* unresolved indirect jump */  /* 0x100847d18 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xd2c) = 0x101a1e000;  /* 0x100847d20 */
    uint64_t v9_7d24 = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xd30);  /* 0x100847d24 */
    goto *(*(uint64_t *)(v9_7d24 + 0x8));  /* unresolved indirect jump */  /* 0x100847d30 */
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(0x85fa0000);  /* 0x100847d34 */
    _objc_retain(*(uint64_t *)(0x85fa0000));  /* 0x100847d38 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xcfc) = 0x1;  /* 0x100847d74 */
    /* 0x100847da8: umull x14, w14, w11 */
    uint64_t v14_7db8 = (0x785e0000 & ~ (0x24cec5fffded028c >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000))) | (0x24cec5fffded028c >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) & ~ 0x785e0000;  /* 0x100847db8 */
    *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xcec) = ((v14_7db8 + 0x762a0000) > 0xda60000 ? 1 : 0);  /* 0x100847dc8 */
    uint64_t v15_7dcc = *(uint64_t *)(((v8_70f4 - (v8_70e0 | ~ (0x1fbff42af & ~ 0x20ac0000) | ~ 0x21090000) & ~ 0x21730000) != 0x8d5e0000 ? 1 : 0) + 0xcf0);  /* 0x100847dcc */
    goto *(*(uint64_t *)(v15_7dcc + ((v14_7db8 + 0x762a0000) > 0xda60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100847dd8 */
    id r_7de0 = [0 UTF8String:0];  /* 0x100847de0 */
    uint64_t t_7de8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7de0);  /* 0x100847de8 */
    /* 0x100847e34: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x357c) = ((0xdc5eb5fe >> (*(uint32_t *)(0xb0980000))) | 0x23770000 == 0x1f3e0000 ? 1 : 0);  /* 0x100847e64 */
    *(uint64_t *)(frame + 0x356c) = 0x0;  /* 0x100847ea8 */
    goto L_100847ebc;  /* dispatch[0] */  /* 0x100847eb8 */
    uint64_t t_7ec4 = sub_10026225c(0x70f00000, t_7de8, 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847ec4 */
    *(uint64_t *)(frame + 0x354c) = t_7ec4;  /* 0x100847ec8 */
    goto *(dispatch_101c28418[t_7ec4]);  /* table 101c28418, 64 entries; first: 0x100847edc, 0x10083f018, 0x100847f6c, 0x100847f6c, 0x100847f6c, 0x100847fe4 ... */  /* 0x100847ed8 */
    /* 0x100847f20: umull x11, w11, w12 */
    uint64_t v11_7f44 = (0x83c53645 >> (*(uint32_t *)(0xb0980000))) * 0x75610000 + 0x24340000 - (0x83c53645 >> (*(uint32_t *)(0xb0980000))) * 0x75610000 & 0x24340000;  /* 0x100847f44 */
    *(uint64_t *)(frame + 0x353c) = (v11_7f44 != 0x5f680000 ? 1 : 0);  /* 0x100847f58 */
    if ((v11_7f44 != 0x5f680000 ) goto L_100847f6c;  /* 0x100847f68 */
    goto L_100847f6c;  /* 0x100847f68 */
    uint64_t v11_7f9c = (0xb4490000 & ~ (0xbe61236e / 0xb531ef1a)) | (0xbe61236e / 0xb531ef1a) & ~ 0xb4490000 ^ (0xb4490000 & ~ 0x29130000) | (0x29130000 & ~ 0xb4490000);  /* 0x100847f9c */
    uint64_t v12_7fb0 = (v11_7f9c | ~ (0xbe61236e / 0xb531ef1a) | ~ 0x29130000) & ~ 0x57180000 * (0x57180000 & ~ (v11_7f9c | ~ (0xbe61236e / 0xb531ef1a) | ~ 0x29130000));  /* 0x100847fb0 */
    uint64_t v11_7fbc = (v11_7f9c | ~ (0xbe61236e / 0xb531ef1a) | ~ 0x29130000) | 0x57180000 madd (v11_7f9c | ~ (0xbe61236e / 0xb531ef1a) | ~ 0x29130000) & 0x57180000;  /* 0x100847fbc */
    *(uint64_t *)(frame + 0x352c) = (v11_7fbc != 0xd5470000 ? 1 : 0);  /* 0x100847fd0 */
    if ((v11_7fbc != 0xd5470000 ) goto L_100847fe4;  /* 0x100847fe0 */
    goto L_100847f6c;  /* 0x100847fe0 */
    /* 0x100848044: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x350c) = ((0x222d0000 >> (*(uint32_t *)(0xb0980000))) < 0x5e020000 ? 1 : 0);  /* 0x10084805c */
    uint64_t v16_809c = (0xb3ece819 | ~ 0xe52512ae) + 0xd2480000 & 0x113a0000 + (0xb3ece819 | ~ 0xe52512ae) + 0xd2480000 | 0x113a0000 - 0x941d0000;  /* 0x10084809c */
    *(uint64_t *)(frame + 0x34fc) = ((v16_809c - 0x5f100000) + 0x941d0000 == 0x776b0000 ? 1 : 0);  /* 0x1008480b0 */
    if (((v16_809c - 0x5f100000) + 0x941d0000 == 0x776b0000 ) goto L_100848078;  /* 0x1008480c0 */
    goto L_1008480c4;  /* 0x1008480c0 */
    uint64_t t_80cc = sub_1001b04a0(v22_7800 + (*(uint32_t *)(0xb0980000)), *(uint32_t *)(0xb0980000), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008480cc */
    _objc_retainAutoreleasedReturnValue(t_80cc);  /* 0x1008480d4 */
    *(uint64_t *)(frame + 0x34ec) = 0x1;  /* 0x100848148 */
    goto L_100848160;  /* dispatch[1] */  /* 0x100848158 */
    _objc_retainAutorelease(0, *(uint32_t *)(0xb0980000), 0);  /* 0x10084815c */
    /* 0x100848184: umull x8, w8, w9 */
    uint64_t v8_8194 = (0xf15e8d2e & ~ 0xe7d04242) - (0xe7d04242 & ~ 0xf15e8d2e) >> (*(uint32_t *)(0xb0980000)) | ~ 0x80050000 & (0x80050000 | ~ (0xf15e8d2e & ~ 0xe7d04242) - (0xe7d04242 & ~ 0xf15e8d2e) >> (*(uint32_t *)(0xb0980000)));  /* 0x100848194 */
    _objc_retainAutorelease(0, *(uint32_t *)(0xb0980000), 0);  /* 0x1008481a8 */
    *(uint64_t *)(frame + 0x34dc) = (v8_8194 == 0xac180000 ? 1 : 0);  /* 0x1008481ac */
    if ((v8_8194 == 0xac180000 ) goto L_100848160;  /* 0x1008481bc */
    goto L_1008481c0;  /* 0x1008481bc */
    uint64_t v10_820c = (0xb260000 & ~ (0xb83f8072 / 0xf1e02b66) * 0x3ac90000) | (0xb83f8072 / 0xf1e02b66) * 0x3ac90000 & ~ 0xb260000 ^ 0x8b3c0000;  /* 0x10084820c */
    *(uint64_t *)(frame + 0x34bc) = ((v10_820c + 0x209f0000) < 0xd0d60000 ? 1 : 0);  /* 0x10084822c */
    if (((v10_820c + 0x209f0000) < 0xd0d60000 ) goto L_100848240;  /* 0x10084823c */
    goto L_100848240;  /* 0x10084823c */
    *(uint64_t *)(frame + 0x34ac) = ((0x915c0000 | ~ (0xb7d0000 & ~ 0x1934e3ee - 0xb7d0000 + 0x1249e3ee) | ~ 0x6fa40000) > 0x43600000 ? 1 : 0);  /* 0x100848288 */
    uint64_t v10_8290 = dispatch_table_101c28498[((0x915c0000 | ~ (0xb7d0000 & ~ 0x1934e3ee - 0xb7d0000 + 0x1249e3ee) | ~ 0x6fa40000) > 0x43600000 ? 1 : 0)];  /* 0x100848290 */
    goto *(v10_8290);  /* unresolved indirect jump */  /* 0x100848298 */
    /* 0x1008482d0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x348c) = ((0x5f489595 >> (*(uint32_t *)(0xb0980000))) * 0x82d60000 & 0xa4210000 > 0xa8640000 ? 1 : 0);  /* 0x100848300 */
    *(uint64_t *)(frame + 0x347c) = 0x0;  /* 0x100848338 */
    goto L_10084834c;  /* dispatch[0] */  /* 0x100848348 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x10084834c */
    id r_8350 = [0 UTF8String:0];  /* 0x100848350 */
    /* 0x100848380: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x346c) = ((0x285d2910f >> (*(uint32_t *)(0xb0980000))) - 0x208d0000 + 0x7cb60000 < 0xb1140000 ? 1 : 0);  /* 0x1008483b4 */
    if (((0x285d2910f >> (*(uint32_t *)(0xb0980000))) - 0x208d0000 + 0x7cb60000 < 0xb1140000 ) goto L_10084b65c;  /* 0x1008483c4 */
    goto L_10084b654;  /* 0x1008483c4 */
    /* 0x100848404: eon w11, w11, w12 */
    *(uint64_t *)(frame + 0x2bfc) = ((0x348ee6f3 | ~ 0x61790000) & (0x1080000 & ~ 0x76a0b03) | ~ 0x61790000 < 0x87120000 ? 1 : 0);  /* 0x10084842c */
    *(uint64_t *)(frame + 0x2bec) = ((0xf73130cc & ~ 0x8a4a0000 - 0x174ac6198) | 0xe9480000 & ~ 0x18b60000 > 0xa4e40000 ? 1 : 0);  /* 0x100848470 */
    if (((0xf73130cc & ~ 0x8a4a0000 - 0x174ac6198) | 0xe9480000 & ~ 0x18b60000 > 0xa4e40000 ) goto L_100848440;  /* 0x100848480 */
    goto L_10084b0dc;  /* 0x100848480 */
    uint64_t v11_84e4 = (0x1c7f0000 & ~ 0x3c720c2) | (0x3c720c2 & ~ 0x1c7f0000) ^ 0x8c8e0000 + 0x6e7d0000 - (0x1c7f0000 & ~ 0x3c720c2) | (0x3c720c2 & ~ 0x1c7f0000) ^ 0x8c8e0000 & 0x6e7d0000;  /* 0x1008484e4 */
    *(uint64_t *)(frame + 0x2afc) = ((v11_84e4 & 0x53890000) > 0xd4230000 ? 1 : 0);  /* 0x100848504 */
    uint64_t v14_8560 = (0x771c0dcf6fb2105 & ~ 0xf73d0000 - 0xee381b8f8c1420a) & 0xed90000 + (0x771c0dcf6fb2105 & ~ 0xf73d0000 - 0xee381b8f8c1420a) | 0xed90000;  /* 0x100848560 */
    *(uint64_t *)(frame + 0x2aec) = (v14_8560 < 0x27710000 ? 1 : 0);  /* 0x10084856c */
    if ((v14_8560 < 0x27710000 ) goto L_100844fc8;  /* 0x10084857c */
    goto L_100848518;  /* 0x10084857c */
    *(uint64_t *)(frame + 0x2bbc) = 0x1;  /* 0x100848614 */
    *(uint64_t *)(frame + 0x2bac) = 0x1;  /* 0x100848660 */
    goto L_10083effc;  /* dispatch[1] */  /* 0x100848670 */
    uint64_t v8_86ac = (0xa342c6b6 / 0xe775296b) ^ 0x60160000 & 0x66d70000 + (0x92a90000 | ~ (0xa342c6b6 / 0xe775296b) ^ 0x60160000 & 0x66d70000);  /* 0x1008486ac */
    *(uint64_t *)(frame + 0x35cc) = ((v8_86ac + (*(uint32_t *)(0xb0980000))) < 0x8c30000 ? 1 : 0);  /* 0x1008486c4 */
    if (((v8_86ac + (*(uint32_t *)(0xb0980000))) < 0x8c30000 ) goto L_1008486d8;  /* 0x1008486d4 */
    goto L_1008486d8;  /* 0x1008486d4 */
    /* 0x100848704: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35bc) = ((0x8da00000 & ~ (0x850b82b6 & ~ 0x37c80e9a)) ubfx (*(uint32_t *)(0xb0980000)) < 0x46150000 ? 1 : 0);  /* 0x10084871c */
    uint64_t v8_8724 = dispatch_table_101c283c8[((0x8da00000 & ~ (0x850b82b6 & ~ 0x37c80e9a)) ubfx (*(uint32_t *)(0xb0980000)) < 0x46150000 ? 1 : 0)];  /* 0x100848724 */
    goto *(v8_8724);  /* unresolved indirect jump */  /* 0x10084872c */
    *(uint64_t *)(frame + 0x359c) = 0x0;  /* 0x1008487b8 */
    *(uint64_t *)(frame + 0x358c) = 0;  /* 0x1008487c0 */
    goto *(0x80087a9900847ddc);  /* unresolved indirect jump */  /* 0x1008487d0 */
    uint64_t t_87d4 = sub_1017189b4(r_8350, @selector(dataWithContentsOfFile:), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008487d4 */
    uint64_t v8_8828 = (0x80be7e7228ad9370 & ~ 0x80050000 - 0x17cfce4d15626e0) * 0x9500000 & (v8_8194 == 0xac180000 ? 1 : 0) | ~ (0x80be7e7228ad9370 & ~ 0x80050000 - 0x17cfce4d15626e0) * 0x9500000 | (v8_8194 == 0xac180000 ? 1 : 0);  /* 0x100848828 */
    uint64_t t_883c = sub_1017189b4(t_87d4, @selector(dataWithContentsOfFile:), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084883c */
    *(uint64_t *)(t_7de8 + 0xe2c) = (v8_8828 < 0xa1d50000 ? 1 : 0);  /* 0x100848840 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_7de8 + 0xe30)) + (v8_8828 < 0xa1d50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100848850 */
    uint64_t v12_886c = (*(uint64_t *)((*(uint64_t *)(t_7de8 + 0xe30)) + (v8_8828 < 0xa1d50000 ? 1 : 0))) & (*(uint32_t *)(0xa1d50000 + 0x71c)) / (*(uint32_t *)(0x80be7e72a8a89370 + 0x720)) | 0x342e0000;  /* 0x10084886c */
    uint64_t v11_8870 = (*(uint32_t *)(0xa1d50000 + 0x71c)) / (*(uint32_t *)(0x80be7e72a8a89370 + 0x720)) | 0x342e0000 + (*(uint64_t *)((*(uint64_t *)(t_7de8 + 0xe30)) + (v8_8828 < 0xa1d50000 ? 1 : 0)));  /* 0x100848870 */
    *(uint64_t *)(frame + 0x28bc) = ((v11_8870 - v12_886c) | 0x846f0000 < 0x34620000 ? 1 : 0);  /* 0x100848894 */
    if (((v11_8870 - v12_886c) | 0x846f0000 < 0x34620000 ) goto L_100848b70;  /* 0x1008488a4 */
    goto L_100848bc4;  /* 0x1008488a4 */
    /* 0x100848910: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a5c) = ((0x26147bf269280000 >> (*(uint32_t *)(0xb0980000))) == 0x34ff0000 ? 1 : 0);  /* 0x100848928 */
    if (((0x26147bf269280000 >> (*(uint32_t *)(0xb0980000))) == 0x34ff0000 ) goto L_10084af90;  /* 0x100848938 */
    goto L_10084af98;  /* 0x100848938 */
    /* 0x100848960: umull x9, w9, w10 */
    uint64_t v9_8974 = (0x3de208e1 / 0xbcbb20c9) >> (*(uint32_t *)(0xb0980000)) + (0xa0d30000 | ~ (0x3de208e1 / 0xbcbb20c9) >> (*(uint32_t *)(0xb0980000)));  /* 0x100848974 */
    uint64_t v9_8998 = (0x9a210000 & ~ (v9_8974 + (*(uint32_t *)(0xb0980000)))) | (v9_8974 + (*(uint32_t *)(0xb0980000))) & ~ 0x9a210000 ^ 0x44ec0000;  /* 0x100848998 */
    *(uint64_t *)(frame + 0x2a6c) = (v9_8998 > 0x46f0000 ? 1 : 0);  /* 0x1008489b0 */
    /* 0x1008489f8: umull x14, w14, w11 */
    uint64_t v14_8a1c = (0xeecbfedf >> (*(uint32_t *)(0xb0980000))) | 0x6f750000 madd (0xeecbfedf >> (*(uint32_t *)(0xb0980000))) & 0x6f750000 + 0x117e0000;  /* 0x100848a1c */
    *(uint64_t *)(frame + 0x2a5c) = (v14_8a1c < 0xa2790000 ? 1 : 0);  /* 0x100848a28 */
    if ((v14_8a1c < 0xa2790000 ) goto L_100843838;  /* 0x100848a38 */
    goto L_1008489e4;  /* 0x100848a38 */
    uint64_t v8_8a90 = (0x5f35360e / 0xb922c52d) + 0x6d2a0000 - (0x5f35360e / 0xb922c52d) & 0x6d2a0000 | 0x626b0000 + 0x4bcb0000 - 0x18df0000 - 0x4bcb0000;  /* 0x100848a90 */
    *(uint64_t *)(frame + 0x13cc) = (v8_8a90 > 0xafe90000 ? 1 : 0);  /* 0x100848aa4 */
    if ((v8_8a90 > 0xafe90000 ) goto L_10084c684;  /* 0x100848ab8 */
    goto L_10084c68c;  /* 0x100848ab8 */
    return t_883c;  /* 0x100848ad8 */
    id r_8ae0 = objc_msgSend(*(uint32_t *)(0xb0980000) + 0x1018dd000, t_186c);  /* 0x100848ae0 */
    uint64_t t_8ae8 = sub_100825990(r_8ae0, t_186c, 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848ae8 */
    *(uint64_t *)(frame + 0x28cc) = ((0x15880000 | ~ 0x82ba463bc7570000 + 0x82ba463cb95d0000) > 0x93a70000 ? 1 : 0);  /* 0x100848b54 */
    if (((0x15880000 | ~ 0x82ba463bc7570000 + 0x82ba463cb95d0000) > 0x93a70000 ) goto L_100848b70;  /* 0x100848b6c */
    goto L_100848854;  /* 0x100848b6c */
    uint64_t v11_8bac = ((0x15a5461f / 0xeb8fc5ab) | 0x342e0000 + 0xe26f0000 - (0xe26f0000 & (0x15a5461f / 0xeb8fc5ab) | 0x342e0000) | 0x846f0000 < 0x34620000 ? 1 : 0);  /* 0x100848bac */
    *(uint64_t *)(frame + 0x28bc) = v11_8bac;  /* 0x100848bb0 */
    goto *(dispatch_101c28cd8[v11_8bac]);  /* table 101c28cd8, 64 entries; first: 0x100848bc4, 0x100848b70, 0x100848c40, 0x100848c40, 0x100848ca0, 0x100848c40 ... */  /* 0x100848bc0 */
    *(uint64_t *)(frame + 0x289c) = ((0x820240f6 / 0x5ca2cf71) ^ 0xa0240000 | 0x4bcb0000 ^ 0xa81a0000 < 0xc2350000 ? 1 : 0);  /* 0x100848c24 */
    uint64_t v15_8c78 = (0x9200000 & ~ 0xf55154c507b30000) | (0xf55154c507b30000 & ~ 0x9200000) ^ (0x9200000 & ~ 0x69a90000) | (0x69a90000 & ~ 0x9200000);  /* 0x100848c78 */
    *(uint64_t *)(frame + 0x288c) = ((v15_8c78 | ~ (0xf55154c507b30000 | ~ 0x69a90000)) == 0xd3320000 ? 1 : 0);  /* 0x100848c8c */
    if (((v15_8c78 | ~ (0xf55154c507b30000 | ~ 0x69a90000)) == 0xd3320000 ) goto L_100848c40;  /* 0x100848c9c */
    goto L_100848ca0;  /* 0x100848c9c */
    *(uint64_t *)(frame + 0x287c) = (t_8ae8 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x100848ca8 */
    if ((t_8ae8 == (*(uint32_t *)(0xb0980000)) ) goto L_100848d58;  /* 0x100848cb8 */
    goto L_100848cbc;  /* 0x100848cb8 */
    *(uint64_t *)(frame + 0x286c) = 0x1;  /* 0x100848d2c */
    *(uint64_t *)(frame + 0x285c) = (0xb1ce0000 == (*(uint32_t *)(0xb0980000) + 0xc61f0000) ? 1 : 0);  /* 0x100848d3c */
    if ((0xb1ce0000 == (*(uint32_t *)(0xb0980000) + 0xc61f0000) ) goto L_100848d34;  /* 0x100848d4c */
    goto L_100848d50;  /* 0x100848d4c */
    uint64_t t_8d54 = sub_100008000(r_8ae0, 0x9200000 & ~ 0x69a90000, 0x69a90000 & ~ 0x9200000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848d54 */
    *(uint64_t *)(frame + 0x284c) = ((0x27a76cd0 & ~ 0x92dba5fd) + 0xb6a60000 | 0xf7f10000 & 0xfffb0000 > 0xf37a0000 ? 1 : 0);  /* 0x100848da8 */
    *(uint64_t *)(frame + 0x283c) = 0x0;  /* 0x100848df0 */
    goto L_100848dd4;  /* dispatch[0] */  /* 0x100848e00 */
    uint64_t t_8e04 = sub_1001badf4(t_8d54, 0x9200000 & ~ 0x69a90000, 0x69a90000 & ~ 0x9200000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848e04 */
    uint64_t t_8e0c = sub_100825990(r_8ae0, 0x9200000 & ~ 0x69a90000, 0x69a90000 & ~ 0x9200000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848e0c */
    *(uint64_t *)(frame + 0x280c) = (t_8e0c == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x100848e18 */
    if ((t_8e0c == (*(uint32_t *)(0xb0980000)) ) goto L_100848e2c;  /* 0x100848e28 */
    goto L_100848f5c;  /* 0x100848e28 */
    *(uint64_t *)(frame + 0x247c) = 0x1;  /* 0x100848e7c */
    goto L_100848ebc;  /* dispatch[1] */  /* 0x100848e8c */
    /* 0x100848e98: svc #0x80 */
    /* 0x100848ea0: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_100848ebc;  /* 0x100848ea8 */
L_100848eac:;
    /* 0x100848eb8: svc #0x80 */
L_100848ebc:;
    /* 0x100848ee8: umull x8, w8, w9 */
    /* 0x100848f08: svc #0x80 */
    /* 0x100848f10: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_100848f2c;  /* 0x100848f18 */
L_100848f1c:;
    /* 0x100848f28: svc #0x80 */
L_100848f2c:;
    *(uint64_t *)(frame + 0x246c) = ((0xbebb00a4 >> (*(uint32_t *)(0xb0980000))) == 0x39ae0000 ? 1 : 0);  /* 0x100848f2c */
    if (((0xbebb00a4 >> (*(uint32_t *)(0xb0980000))) == 0x39ae0000 ) goto L_100848ebc;  /* 0x100848f3c */
    goto L_100848f40;  /* 0x100848f3c */
    *(uint64_t *)(frame + 0x244c) = *(uint32_t *)(0xb0980000);  /* 0x100848f44 */
    *(uint64_t *)(frame + 0x243c) = 0;  /* 0x100848f48 */
    goto *(0x80087a9900846cf0);  /* unresolved indirect jump */  /* 0x100848f58 */
    uint64_t t_8f6c = (uint64_t)_dispatch_time(*(uint32_t *)(0xb0980000), 0x165a00000, *(uint32_t *)(0xb0980000));  /* 0x100848f6c */
    *(uint64_t *)(frame + 0x27ec) = 0x1;  /* 0x100848fb0 */
    _dispatch_get_global_queue(*(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000));  /* 0x100848fc0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100848fc8 */
    *(uint64_t *)(frame + 0x27dc) = *(uint32_t *)(0xb0980000);  /* 0x100848fcc */
    goto *(0x80087a9900848fe0);  /* unresolved indirect jump */  /* 0x100848fdc */
    /* 0x10084903c: umull x8, w8, w9 */
    uint64_t v8_9040 = (0xcd80dedb & ~ 0xbf796f9d) << (*(uint32_t *)(0xb0980000)) - 0x72f9b146 + 0xcfa20000 ^ 0x8e210000 >> (*(uint32_t *)(0xb0980000));  /* 0x100849040 */
    *(uint64_t *)(frame + 0x27bc) = (v8_9040 != 0x25ae0000 ? 1 : 0);  /* 0x100849054 */
    if ((v8_9040 != 0x25ae0000 ) goto L_10084b8ac;  /* 0x100849064 */
    goto L_10084b890;  /* 0x100849064 */
    uint64_t v9_90bc = ((0x7bcdd16c | ~ 0xfece20ca) + 0xc7c70000 + (0x7bcdd16c | ~ 0xfece20ca) + 0xc7c70000 & 0xbef0000 - 0xbef0000 != 0x687e0000 ? 1 : 0);  /* 0x1008490bc */
    *(uint64_t *)(frame + 0x20ec) = v9_90bc;  /* 0x1008490c0 */
    *(uint64_t *)(frame + 0x20dc) = 0x0;  /* 0x10084911c */
    goto L_10083fc18;  /* dispatch[0] */  /* 0x10084912c */
    *(uint64_t *)(frame + 0x404c) = 0;  /* 0x100849130 */
    goto *(dispatch_101c27cb8[0]);  /* table 101c27cb8, 64 entries; first: 0x100846e28, 0x10084914c, 0x10084a568, 0x10084a568, 0x10084a5f8, 0x10084a568 ... */  /* 0x100849148 */
    uint64_t v8_91a8 = ((0x7c850000 | ~ (0xfadd044b & ~ 0x7040044b) + 0xb6530000) & (0xfadd044b & ~ 0x7040044b) + 0xb6530000 | 0x837a0000 < 0xa9a60000 ? 1 : 0);  /* 0x1008491a8 */
    *(uint64_t *)(frame + 0x35fc) = v8_91a8;  /* 0x1008491ac */
    goto *(dispatch_101c28398[v8_91a8]);  /* table 101c28398, 64 entries; first: 0x10083ea5c, 0x1008491c4, 0x100848674, 0x1008491c4, 0x1008486d8, 0x1008486d8 ... */  /* 0x1008491c0 */
    *(uint64_t *)(frame + 0x35ec) = 0;  /* 0x1008491c8 */
    goto *(0x80087a9900848674);  /* unresolved indirect jump */  /* 0x1008491d8 */
    *(uint64_t *)(frame + 0x1d9c) = (0x4008000000000211 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x1008491e4 */
    if ((0x4008000000000211 == (*(uint32_t *)(0xb0980000)) ) goto L_1008494e4;  /* 0x1008491f4 */
    goto L_1008491f8;  /* 0x1008491f4 */
    uint64_t t_9208 = (uint64_t)_dispatch_time(*(uint32_t *)(0xb0980000), 0x165a00000, *(uint32_t *)(0xb0980000));  /* 0x100849208 */
    uint64_t t_9218 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000));  /* 0x100849218 */
    uint64_t t_9220 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9218);  /* 0x100849220 */
    uint64_t t_9238 = (uint64_t)_dispatch_after(t_9208, t_9220, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x100849238 */
    _objc_release(t_9220);  /* 0x100849240 */
    *(uint64_t *)(frame + 0x1d6c) = 0x1;  /* 0x1008492b4 */
    /* 0x1008492f0: umull x16, w16, w14 */
    uint64_t v16_9300 = (0xffffffff54b73fe5 >> (*(uint32_t *)(0xb0980000))) & 0xc56d0000 + (0xffffffff54b73fe5 >> (*(uint32_t *)(0xb0980000))) | 0xc56d0000;  /* 0x100849300 */
    *(uint64_t *)(frame + 0x1d5c) = (v16_9300 != 0xf9f20000 ? 1 : 0);  /* 0x10084930c */
    if ((v16_9300 != 0xf9f20000 ) goto L_100849320;  /* 0x10084931c */
    goto L_1008492d0;  /* 0x10084931c */
    uint64_t t_9328 = sub_100af9a94(0, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100849328 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x10084932c */
    uint64_t v8_9390 = (0x8c3f7a22 / 0x600e5117) | 0x71fc0000 madd (0x8c3f7a22 / 0x600e5117) & 0x71fc0000 & ~ (0x8c3f7a22 / 0x600e5117) | 0x71fc0000 madd (0x8c3f7a22 / 0x600e5117) & 0x71fc0000 ^ 0x47500000;  /* 0x100849390 */
    *(uint64_t *)(frame + 0x1d4c) = ((v8_9390 | 0x54bd0000) madd (v8_9390 & 0x54bd0000) < 0x9e900000 ? 1 : 0);  /* 0x1008493c4 */
    if (((v8_9390 | 0x54bd0000) madd (v8_9390 & 0x54bd0000) < 0x9e900000 ) goto L_100849438;  /* 0x1008493f4 */
    goto L_1008493f8;  /* 0x1008493f4 */
    /* 0x100849400: svc #0x80 */
    /* 0x100849408: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_100849424;  /* 0x100849410 */
L_100849414:;
    /* 0x100849420: svc #0x80 */
L_100849424:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849434 */
    /* 0x100849498: svc #0x80 */
    /* 0x1008494a0: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_1008494bc;  /* 0x1008494a8 */
L_1008494ac:;
    /* 0x1008494b8: svc #0x80 */
L_1008494bc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x1008494cc */
    *(uint64_t *)(frame + 0x1d3c) = ((0x6ac8e0e18ffd0000 & ~ 0x6ac8e0e10d6d0000) != 0xc1640000 ? 1 : 0);  /* 0x1008494d0 */
    if (((0x6ac8e0e18ffd0000 & ~ 0x6ac8e0e10d6d0000) != 0xc1640000 ) goto L_10083da78;  /* 0x1008494e0 */
    goto L_100849438;  /* 0x1008494e0 */
    /* 0x1008494f0: svc #0x80 */
    /* 0x1008494f8: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_100849514;  /* 0x100849500 */
L_100849504:;
    /* 0x100849510: svc #0x80 */
L_100849514:;
    /* 0x100849588: umull x9, w9, w10 */
    uint64_t v9_959c = ((0x7ce20000 & ~ 0xffffffffdef51479) | (0xffffffffdef51479 & ~ 0x7ce20000) ^ 0x663a0000 >> (*(uint32_t *)(0xb0980000)) == 0xa7520000 ? 1 : 0);  /* 0x10084959c */
    *(uint64_t *)(frame + 0x192c) = v9_959c;  /* 0x1008495a0 */
    goto *(dispatch_101c29748[v9_959c]);  /* table 101c29748, 64 entries; first: 0x1008495f0, 0x1008495dc, 0x1008495f0, 0x10083fcb8, 0x10083fd34, 0x10083fd38 ... */  /* 0x1008495d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x1008495ec */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849640 */
    *(uint64_t *)(frame + 0x191c) = 0x1;  /* 0x100849644 */
    goto L_10083fcb8;  /* dispatch[1] */  /* 0x100849654 */
    uint64_t v8_9694 = (0x2197bc5a / 0x1136549) | 0x1e450000 * 0x47f0000 ^ 0x5c780000 + (0x2197bc5a / 0x1136549) | 0x1e450000 * 0x47f0000 & 0x5c780000;  /* 0x100849694 */
    *(uint64_t *)(frame + 0x406c) = (v8_9694 != 0x424e0000 ? 1 : 0);  /* 0x1008496a8 */
    *(uint64_t *)(frame + 0x405c) = *(uint32_t *)(0xb0980000);  /* 0x1008496b0 */
    goto *(0x80087a9900849130);  /* unresolved indirect jump */  /* 0x1008496c0 */
    uint64_t t_96cc = sub_100af9a94(0x23330000, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008496cc */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x1008496d0 */
    *(uint64_t *)(frame + 0x330c) = ((0x1f854717fd325d3c | (*(uint32_t *)(0xb0980000))) & 0x12480000 < 0x4f500000 ? 1 : 0);  /* 0x100849740 */
    if (((0x1f854717fd325d3c | (*(uint32_t *)(0xb0980000))) & 0x12480000 < 0x4f500000 ) goto L_10084c4ec;  /* 0x10084976c */
    goto L_10084c4b0;  /* 0x10084976c */
    uint64_t v10_97d4 = (0x59f00000 | ~ 0x23e41a53fc2b3ca8 + 0x23e41a53fc2b3ca8) + (*(uint32_t *)(0xb0980000)) | ~ 0xb6a60000 * (0x59f00000 | ~ 0x23e41a53fc2b3ca8 + 0x23e41a53fc2b3ca8) + (*(uint32_t *)(0xb0980000)) & ~ 0xb6a60000;  /* 0x1008497d4 */
    uint64_t v8_97e0 = (0x59f00000 | ~ 0x23e41a53fc2b3ca8 + 0x23e41a53fc2b3ca8) + (*(uint32_t *)(0xb0980000)) | 0xb6a60000 madd (0x59f00000 | ~ 0x23e41a53fc2b3ca8 + 0x23e41a53fc2b3ca8) + (*(uint32_t *)(0xb0980000)) & 0xb6a60000;  /* 0x1008497e0 */
    *(uint64_t *)(frame + 0x307c) = (v8_97e0 != 0xe1a10000 ? 1 : 0);  /* 0x1008497f4 */
    if ((v8_97e0 != 0xe1a10000 ) goto L_10084c0dc;  /* 0x100849804 */
    goto L_10084c0d4;  /* 0x100849804 */
L_100849808:;
    _objc_release(0);  /* 0x10084980c */
    goto L_10084b0dc;  /* 0x100849810 */
L_100849814:;
    _objc_release(t_96cc);  /* 0x100849818 */
    /* 0x100849838: umull x8, w8, w9 */
    uint64_t v8_9850 = (0xa2868eaa >> (*(uint32_t *)(0xb0980000))) - 0xa9bc0000 & 0x27db0000 | ~ (0xa2868eaa >> (*(uint32_t *)(0xb0980000))) - 0xa9bc0000 | ~ 0x27db0000;  /* 0x100849850 */
    _objc_release(t_96cc);  /* 0x100849868 */
    *(uint64_t *)(0x46490000 + 0xb3c) = (v8_9850 < 0xb8790000 ? 1 : 0);  /* 0x10084986c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0xb40)) + (v8_9850 < 0xb8790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084987c */
    /* 0x1008498bc: umull x11, w11, w12 */
    /* 0x1008498d8: umull x11, w11, w12 */
    uint64_t v11_98dc = (0x7f93de71 & ~ 0x56fcff37) | (0x56fcff37 & ~ 0x7f93de71) >> (*(uint32_t *)(0xb0980000)) * 0x52940000 >> (*(uint32_t *)(0xb0980000));  /* 0x1008498dc */
    *(uint64_t *)(0x46490000 + 0xb1c) = (v11_98dc != 0xa32c0000 ? 1 : 0);  /* 0x1008498f0 */
    uint64_t v14_9930 = (0x116d0000 & ~ 0x18dffefe) & ~ (0x18dffefe & ~ 0x116d0000) + 0xfd970000 ^ 0x3d120000 + (0x116d0000 & ~ 0x18dffefe) & ~ (0x18dffefe & ~ 0x116d0000) + 0xfd970000 & 0x3d120000;  /* 0x100849930 */
    *(uint64_t *)(0x46490000 + 0xb0c) = (v14_9930 > 0x48e70000 ? 1 : 0);  /* 0x10084993c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0xb10)) + (v14_9930 > 0x48e70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084994c */
    *(uint64_t *)(frame + 0x1e9c) = ((0xf0490000 & ~ 0x1eb97376f) | (0x1eb97376f & ~ 0xf0490000) == 0xfe020000 ? 1 : 0);  /* 0x1008499b0 */
    if (((0xf0490000 & ~ 0x1eb97376f) | (0x1eb97376f & ~ 0xf0490000) == 0xfe020000 ) goto L_1008499c4;  /* 0x1008499c0 */
    goto L_1008499c4;  /* 0x1008499c0 */
    uint64_t v10_9a14 = (0x30730000 & ~ 0x8b4bafc87d93540) | (0x8b4bafc87d93540 & ~ 0x30730000) ^ (0x30730000 & ~ 0x4bfe0000) | (0x4bfe0000 & ~ 0x30730000);  /* 0x100849a14 */
    /* 0x100849a24: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1e8c) = ((v10_9a14 >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) < 0xd5380000 ? 1 : 0);  /* 0x100849a3c */
    uint64_t v10_9a44 = dispatch_table_101c29378[((v10_9a14 >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) < 0xd5380000 ? 1 : 0)];  /* 0x100849a44 */
    goto *(v10_9a44);  /* unresolved indirect jump */  /* 0x100849a4c */
    *(uint64_t *)(frame + 0x1e6c) = 0x0;  /* 0x100849ac8 */
    uint64_t v16_9b14 = (0x172f0000 & ~ 0x1aaed99c) | (0x1aaed99c & ~ 0x172f0000) ^ (0x172f0000 & ~ 0x856a69e3) | (0x856a69e3 & ~ 0x172f0000) - 0x4be20000;  /* 0x100849b14 */
    *(uint64_t *)(frame + 0x1e5c) = ((v16_9b14 + 0xc9730000) * 0x17a90000 | 0xd77b0000 > 0x12940000 ? 1 : 0);  /* 0x100849b2c */
    if (((v16_9b14 + 0xc9730000) * 0x17a90000 | 0xd77b0000 > 0x12940000 ) goto L_1008440a4;  /* 0x100849b3c */
    goto L_100849af0;  /* 0x100849b3c */
    uint64_t t_9b48 = sub_100af9a94(t_96cc, *(uint32_t *)(0xb0980000), 0x172f0000 & ~ 0x856a69e3, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100849b48 */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x100849b4c */
    goto L_100849c18;  /* 0x100849b50 */
L_100849b54:;
    /* 0x100849b7c: umull x9, w9, w10 */
    uint64_t v9_9b9c = ((0x5df26fb / 0x71973be9) >> (*(uint32_t *)(0xb0980000)) >> (*(uint32_t *)(0xb0980000)) | 0xd6a20000 == 0x516d0000 ? 1 : 0);  /* 0x100849b9c */
    *(uint64_t *)(0x46490000 + 0x62c) = v9_9b9c;  /* 0x100849ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x630)) + v9_9b9c));  /* unresolved indirect jump */  /* 0x100849bb0 */
    *(uint64_t *)(0x46490000 + 0x61c) = ((0xe5240000 | ~ 0xd9bf7cf5 + 0x1b1ea7cf5) ^ 0x432e0000 < 0x5a900000 ? 1 : 0);  /* 0x100849bf8 */
    uint64_t v9_9c00 = *(uint64_t *)((*(uint64_t *)(0x46490000 + 0x620)) + ((0xe5240000 | ~ 0xd9bf7cf5 + 0x1b1ea7cf5) ^ 0x432e0000 < 0x5a900000 ? 1 : 0));  /* 0x100849c00 */
    goto *(v9_9c00);  /* unresolved indirect jump */  /* 0x100849c08 */
    _objc_begin_catch(t_9b48, *(uint32_t *)(0xb0980000), 0x172f0000 & ~ 0x856a69e3);  /* 0x100849c0c */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(0xb0980000);  /* 0x100849c14 */
L_100849c18:;
    *(uint64_t *)(0x46490000 + 0x87c) = ((0xffdfbb6d & ~ 0x8fcdbb6d) != 0x82e30000 ? 1 : 0);  /* 0x100849c98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x880)) + ((0xffdfbb6d & ~ 0x8fcdbb6d) != 0x82e30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100849cb0 */
    /* 0x100849cbc: svc #0x80 */
    /* 0x100849cc4: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_100849ce0;  /* 0x100849ccc */
L_100849cd0:;
    /* 0x100849cdc: svc #0x80 */
L_100849ce0:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849cf0 */
    /* 0x100849d48: svc #0x80 */
    /* 0x100849d50: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_100849d6c;  /* 0x100849d58 */
L_100849d5c:;
    /* 0x100849d68: svc #0x80 */
L_100849d6c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849d7c */
    *(uint64_t *)(0x46490000 + 0x86c) = ((0x30000 | (0xbb3c33ff & ~ 0x933f0000)) | 0x19b40000 != 0x4f910000 ? 1 : 0);  /* 0x100849d80 */
    uint64_t v8_9d88 = *(uint64_t *)((*(uint64_t *)(0x46490000 + 0x870)) + ((0x30000 | (0xbb3c33ff & ~ 0x933f0000)) | 0x19b40000 != 0x4f910000 ? 1 : 0));  /* 0x100849d88 */
    goto *(v8_9d88);  /* unresolved indirect jump */  /* 0x100849d90 */
    /* 0x100849dbc: umull x10, w10, w11 */
    uint64_t v10_9ddc = ((0xba74ce48 / 0xfe9909c5) + 0x4f910000 - v8_9d88 - 0x4f910000 >> (*(uint32_t *)(0xb0980000)) ^ 0xa9b60000 < 0x4c430000 ? 1 : 0);  /* 0x100849ddc */
    *(uint64_t *)(frame + 0x200c) = v10_9ddc;  /* 0x100849de8 */
    goto *(dispatch_101c29288[v10_9ddc]);  /* table 101c29288, 64 entries; first: 0x100849dfc, 0x100849d94, 0x100849ea0, 0x100849ea0, 0x10083ea74, 0x100849ea0 ... */  /* 0x100849df8 */
    id r_9e08 = [0x4008000000000213 numberWithBool:*(uint32_t *)(0xb0980000)];  /* 0x100849e08 */
    uint64_t t_9e10 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9e08);  /* 0x100849e10 */
    *(uint64_t *)(frame + 0x1fec) = ((0xc0200000 | ~ (0xffffffff45f69777 | ~ 0xf6dc0000)) > 0x5b80000 ? 1 : 0);  /* 0x100849e8c */
    if (((0xc0200000 | ~ (0xffffffff45f69777 | ~ 0xf6dc0000)) > 0x5b80000 ) goto L_100849ea0;  /* 0x100849e9c */
    goto L_100849ea0;  /* 0x100849e9c */
    /* 0x100849ec0: eon w11, w11, w8 */
    uint64_t v11_9ecc = (0x55313461f7bd95ab | ~ 0x2ce20000) + (0x53140000 & ~ (0x55313461f7bd95ab | ~ 0x2ce20000)) & ~ (0x8740000 ^ (0x55313461f7bd95ab | ~ 0x2ce20000) + (0x53140000 & ~ (0x55313461f7bd95ab | ~ 0x2ce20000)));  /* 0x100849ecc */
    *(uint64_t *)(frame + 0x1fdc) = (v11_9ecc > 0x44760000 ? 1 : 0);  /* 0x100849ee0 */
    if ((v11_9ecc > 0x44760000 ) goto L_100849ea0;  /* 0x100849ef0 */
    goto L_10083ea74;  /* 0x100849ef0 */
    goto L_100844f48;  /* 0x100849ef8 */
L_100849efc:;
    _objc_release(((0x30000 | (0xbb3c33ff & ~ 0x933f0000)) | 0x19b40000 != 0x4f910000 ? 1 : 0));  /* 0x100849f00 */
    uint64_t v8_9f3c = (0x7eedbe34 & ~ 0xb51f5826) * 0x9c6c0000 & 0x281d0000 | 0x74ac0000 & ~ (0x7eedbe34 & ~ 0xb51f5826) * 0x9c6c0000 & 0x281d0000 & 0x74ac0000;  /* 0x100849f3c */
    _objc_release(((0x30000 | (0xbb3c33ff & ~ 0x933f0000)) | 0x19b40000 != 0x4f910000 ? 1 : 0));  /* 0x100849f54 */
    *(uint64_t *)(frame + 0x40bc) = (v8_9f3c == 0xbcf60000 ? 1 : 0);  /* 0x100849f58 */
    if ((v8_9f3c == 0xbcf60000 ) goto L_100849efc;  /* 0x100849f68 */
    goto L_100849f6c;  /* 0x100849f68 */
    *(uint64_t *)(frame + 0x409c) = 0x0;  /* 0x100849fcc */
    goto L_10084af1c;  /* dispatch[0] */  /* 0x100849fdc */
    *(uint64_t *)(frame + 0x1dcc) = ((0x2a3d0000 & ~ (0x1a7abd72 / 0xecd4946e) ^ 0x2280000 & ~ 0x9cc70000) < 0x444b0000 ? 1 : 0);  /* 0x10084a038 */
    if (((0x2a3d0000 & ~ (0x1a7abd72 / 0xecd4946e) ^ 0x2280000 & ~ 0x9cc70000) < 0x444b0000 ) goto L_10084a04c;  /* 0x10084a048 */
    goto L_10084a04c;  /* 0x10084a048 */
    *(uint64_t *)(frame + 0x1dbc) = 0x0;  /* 0x10084a094 */
    goto L_1008491dc;  /* dispatch[0] */  /* 0x10084a0a4 */
    *(uint64_t *)(frame + 0x363c) = 0x1;  /* 0x10084a108 */
    *(uint64_t *)(frame + 0x362c) = 0x0;  /* 0x10084a158 */
    goto L_100849808;  /* dispatch[0] */  /* 0x10084a168 */
    uint64_t t_a174 = sub_100af9a94(0, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a174 */
    goto L_10084a25c;  /* 0x10084a17c */
L_10084a180:;
    *(uint64_t *)(frame + 0x3bbc) = 0;  /* 0x10084a184 */
    goto *(0x80007a990084a198);  /* unresolved indirect jump */  /* 0x10084a194 */
    /* 0x10084a1c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3bac) = ((0xe0388ce4aab00000 >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) == 0x4e230000 ? 1 : 0);  /* 0x10084a1dc */
    uint64_t v8_a1e4 = dispatch_table_101c28008[((0xe0388ce4aab00000 >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) == 0x4e230000 ? 1 : 0)];  /* 0x10084a1e4 */
    goto *(v8_a1e4);  /* unresolved indirect jump */  /* 0x10084a1ec */
    *(uint64_t *)(frame + 0x3b8c) = 0x0;  /* 0x10084a248 */
    goto L_10084bd08;  /* dispatch[0] */  /* 0x10084a258 */
L_10084a25c:;
    *(uint64_t *)(frame + 0xa0) = 0x101c28018;  /* 0x10084a25c */
    /* 0x10084a298: svc #0x80 */
    /* 0x10084a2a0: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_10084a2bc;  /* 0x10084a2a8 */
L_10084a2ac:;
    /* 0x10084a2b8: svc #0x80 */
L_10084a2bc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x8)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084a2cc */
    *(uint64_t *)(frame + 0xb0) = 0x26d550000;  /* 0x10084a2e0 */
    goto L_10083cc10;  /* 0x10084a310 */
L_10084a314:;
    id r_a328 = [*(uint32_t *)(0xb0980000) dataWithContentsOfFile:0 options:*(uint32_t *)(0xb0980000) error:0x444b0000];  /* 0x10084a328 */
    uint64_t t_a330 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a328);  /* 0x10084a330 */
    *(uint64_t *)(0x7ce60000 + 0xd3c) = *(uint32_t *)(0xb0980000);  /* 0x10084a33c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd40)) + 0x8));  /* unresolved indirect jump */  /* 0x10084a34c */
    *(uint64_t *)(0x7ce60000 + 0xd2c) = *(uint32_t *)(0xb0980000);  /* 0x10084a354 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd30)) + 0x8));  /* unresolved indirect jump */  /* 0x10084a364 */
    /* 0x10084a3b8: umull x9, w9, w10 */
    *(uint64_t *)(0x7ce60000 + 0x28c) = ((0x10b026ff1 >> (*(uint32_t *)(0xb0980000))) > 0x6b220000 ? 1 : 0);  /* 0x10084a3d0 */
    *(uint64_t *)(0x7ce60000 + 0x27c) = 0x1;  /* 0x10084a418 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x280)) + 0x1));  /* unresolved indirect jump */  /* 0x10084a428 */
    uint64_t t_a43c = (uint64_t)_dispatch_after(0x7ce60000, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a43c */
    _objc_release(0xc4b20000);  /* 0x10084a444 */
    uint64_t t_a498 = (uint64_t)_dispatch_after(0x7ce60000, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a498 */
    _objc_release(0xc4b20000);  /* 0x10084a4a0 */
    *(uint64_t *)(frame + 0x3ecc) = ((t_a330 - 0xffffffffd9fb9cc1) + 0x71eb0000 | 0x5ad30000 < 0x6eff0000 ? 1 : 0);  /* 0x10084a4a4 */
    if (((t_a330 - 0xffffffffd9fb9cc1) + 0x71eb0000 | 0x5ad30000 < 0x6eff0000 ) goto L_10084a42c;  /* 0x10084a4b4 */
    goto L_10084a4b8;  /* 0x10084a4b4 */
    *(uint64_t *)(frame + 0x3eac) = ((0xffefcef7 & ~ 0x9e264ef1) madd 0x40660000 | 0x3b8e0000 == 0xc9b10000 ? 1 : 0);  /* 0x10084a50c */
    *(uint64_t *)(frame + 0x3e9c) = ((0xf4f1660a & ~ 0xb6543629 + 0xbf540000) | 0x3cf90000 & 0xfdfb0000 == 0xe0830000 ? 1 : 0);  /* 0x10084a554 */
    if (((0xf4f1660a & ~ 0xb6543629 + 0xbf540000) | 0x3cf90000 & 0xfdfb0000 == 0xe0830000 ) goto L_10084a530;  /* 0x10084a564 */
    goto L_10084a16c;  /* 0x10084a564 */
    uint64_t v11_a594 = (0x101a1f000 & ~ 0x7f7f5c00) | (0x7f7f5c00 & ~ 0x101a1f000) ^ (0x101a1f000 & ~ 0xbaf26797) | (0xbaf26797 & ~ 0x101a1f000);  /* 0x10084a594 */
    uint64_t v11_a5b4 = (v11_a594 | ~ (0x7f7f5c00 | ~ 0xbaf26797)) & 0xd2730000 ^ 0xbf540000 + (v11_a594 | ~ (0x7f7f5c00 | ~ 0xbaf26797)) & 0xd2730000 & 0xbf540000;  /* 0x10084a5b4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0xb0980000))) + 0x3ffc) = ((v11_a5b4 | 0x101a1f000) madd (v11_a5b4 & 0x101a1f000) == 0xef0a0000 ? 1 : 0);  /* 0x10084a5e4 */
    if (((v11_a5b4 | 0x101a1f000) madd (v11_a5b4 & 0x101a1f000) == 0xef0a0000 ) goto L_10084a568;  /* 0x10084a5f4 */
    goto L_10084a5f8;  /* 0x10084a5f4 */
    uint64_t t_a610 = sub_1001b04a0((*(uint32_t *)(0xb0980000) + 0x1018dd000) + (*(uint32_t *)(0xb0980000)), *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a610 */
    uint64_t t_a618 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a610);  /* 0x10084a618 */
    *(uint64_t *)(frame + 0xa8) = t_a618;  /* 0x10084a61c */
    _objc_retainAutorelease(t_a618, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a624 */
    *(uint64_t *)(frame + 0x3fec) = 0;  /* 0x10084a638 */
    goto *(0x80087a990084a64c);  /* unresolved indirect jump */  /* 0x10084a648 */
    uint64_t v10_a690 = (0x42660000 & ~ 0x703e88c86cb9cb74) | (0x703e88c86cb9cb74 & ~ 0x42660000) ^ (0x42660000 & ~ 0x6ff80000) | (0x6ff80000 & ~ 0x42660000);  /* 0x10084a690 */
    *(uint64_t *)(frame + 0x3fdc) = ((v10_a690 | ~ (0x703e88c86cb9cb74 | ~ 0x6ff80000)) ^ 0x73cd0000 < 0x907c0000 ? 1 : 0);  /* 0x10084a6b8 */
    if (((v10_a690 | ~ (0x703e88c86cb9cb74 | ~ 0x6ff80000)) ^ 0x73cd0000 < 0x907c0000 ) goto L_10084a6cc;  /* 0x10084a6c8 */
    goto L_10084a64c;  /* 0x10084a6c8 */
    id r_a6d8 = [t_a618 UTF8String:*(uint32_t *)(0xb0980000) + 0x101931000];  /* 0x10084a6d8 */
    /* 0x10084a728: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3fcc) = ((0xb0379a0004e80000 >> (*(uint32_t *)(0xb0980000))) + 0x71bd0000 > 0x8eb0000 ? 1 : 0);  /* 0x10084a74c */
    if (((0xb0379a0004e80000 >> (*(uint32_t *)(0xb0980000))) + 0x71bd0000 > 0x8eb0000 ) goto L_10084a768;  /* 0x10084a75c */
    goto L_10084a760;  /* 0x10084a75c */
    uint64_t t_a764 = sub_100825990(r_a6d8, @selector(UTF8String), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a764 */
    uint64_t t_a7b8 = sub_100825990(r_a6d8, @selector(UTF8String), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a7b8 */
    *(uint64_t *)(frame + 0x3fbc) = 0x0;  /* 0x10084a7bc */
    goto L_100846eb4;  /* dispatch[0] */  /* 0x10084a7cc */
    _objc_begin_catch(r_a6d8, @selector(UTF8String), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a7d4 */
    _objc_begin_catch(r_a6d8, @selector(UTF8String), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a81c */
    *(uint64_t *)(frame + 0x254c) = ((0xce140000 | ~ (0x1000000 | ~ 0xef3ad2be) | ~ 0x0) < 0xee3f0000 ? 1 : 0);  /* 0x10084a820 */
    if (((0xce140000 | ~ (0x1000000 | ~ 0xef3ad2be) | ~ 0x0) < 0xee3f0000 ) goto L_10084b764;  /* 0x10084a834 */
    goto L_10084a7d8;  /* 0x10084a834 */
    uint64_t v8_a83c = ((dispatch_table_101c28f28[((0xce140000 | ~ (0x1000000 | ~ 0xef3ad2be) | ~ 0x0) < 0xee3f0000 ? 1 : 0)]) == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x10084a83c */
    *(uint64_t *)(0x7ce60000 + 0xe4c) = v8_a83c;  /* 0x10084a840 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xe50)) + v8_a83c));  /* unresolved indirect jump */  /* 0x10084a850 */
    uint64_t v8_a8bc = ((0xcbd2751 & ~ 0x5c3ddf69) | (0x5c3ddf69 & ~ 0xcbd2751) madd 0x95740000 + 0x1da80000 - 0xfb8d0000 - 0x1da80000 == 0x8eea0000 ? 1 : 0);  /* 0x10084a8bc */
    *(uint64_t *)(0x7ce60000 + 0xe3c) = v8_a8bc;  /* 0x10084a8c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xe40)) + v8_a8bc));  /* unresolved indirect jump */  /* 0x10084a8d0 */
    uint64_t v9_a93c = ((0x6b200000 | ~ 0x1fee3016f955e4e0 + 0x1fee3016f955e4e0) + (*(uint32_t *)(0xb0980000)) & 0x59010000 + 0x4ffc0000 > 0x3a110000 ? 1 : 0);  /* 0x10084a93c */
    *(uint64_t *)(0x7ce60000 + 0xdec) = v9_a93c;  /* 0x10084a940 */
    *(uint64_t *)(0x7ce60000 + 0xddc) = ((0xcc11137 & ~ 0x6e152a23) | ~ (0xcc11137 | ~ 0x6e152a23) + 0x9c0d0000 | 0xe7760000 == 0xe3b70000 ? 1 : 0);  /* 0x10084a980 */
    uint64_t v13_a988 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xde0)) + ((0xcc11137 & ~ 0x6e152a23) | ~ (0xcc11137 | ~ 0x6e152a23) + 0x9c0d0000 | 0xe7760000 == 0xe3b70000 ? 1 : 0));  /* 0x10084a988 */
    goto *(v13_a988);  /* unresolved indirect jump */  /* 0x10084a990 */
    *(uint64_t *)(0x7ce60000 + 0xdbc) = 0x1;  /* 0x10084a9f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xdc0)) + 0x1));  /* unresolved indirect jump */  /* 0x10084aa0c */
    _objc_release(((t_a330 - 0xffffffffd9fb9cc1) + 0x71eb0000 | 0x5ad30000 < 0x6eff0000 ? 1 : 0));  /* 0x10084aa14 */
    /* 0x10084aa40: umull x8, w8, w9 */
    uint64_t v8_aa50 = (0xc51c220 | ~ (0x6d75f620 | ~ 0x1ed1ca6b)) >> (*(uint32_t *)(0xb0980000)) | 0x10207b000 & ~ (0xc51c220 | ~ (0x6d75f620 | ~ 0x1ed1ca6b)) >> (*(uint32_t *)(0xb0980000)) & 0x10207b000;  /* 0x10084aa50 */
    _objc_release(((t_a330 - 0xffffffffd9fb9cc1) + 0x71eb0000 | 0x5ad30000 < 0x6eff0000 ? 1 : 0));  /* 0x10084aa84 */
    *(uint64_t *)(frame + 0x20ac) = ((v8_aa50 | 0x1cdc0000) madd (v8_aa50 & 0x1cdc0000) < 0xd59d0000 ? 1 : 0);  /* 0x10084aa88 */
    if (((v8_aa50 | 0x1cdc0000) madd (v8_aa50 & 0x1cdc0000) < 0xd59d0000 ) goto L_10084b0dc;  /* 0x10084aa98 */
    goto L_10084aa10;  /* 0x10084aa98 */
    _objc_release(((v8_aa50 | 0x1cdc0000) madd (v8_aa50 & 0x1cdc0000) < 0xd59d0000 ? 1 : 0));  /* 0x10084aaa0 */
    uint64_t v9_aadc = (0x5808104 | ~ (0x594c146 | ~ 0xe5808f1c)) * 0xe9c00000 | ~ 0x1cdc0000 * (0x5808104 | ~ (0x594c146 | ~ 0xe5808f1c)) * 0xe9c00000 & ~ 0x1cdc0000;  /* 0x10084aadc */
    uint64_t v8_aae8 = (0x5808104 | ~ (0x594c146 | ~ 0xe5808f1c)) * 0xe9c00000 | 0x1cdc0000 madd (0x5808104 | ~ (0x594c146 | ~ 0xe5808f1c)) * 0xe9c00000 & 0x1cdc0000;  /* 0x10084aae8 */
    _objc_release(((v8_aa50 | 0x1cdc0000) madd (v8_aa50 & 0x1cdc0000) < 0xd59d0000 ? 1 : 0));  /* 0x10084ab0c */
    *(uint64_t *)(frame + 0x147c) = ((v8_aae8 & 0x8f250000) != 0xf84f0000 ? 1 : 0);  /* 0x10084ab10 */
    if (((v8_aae8 & 0x8f250000) != 0xf84f0000 ) goto L_10084b0dc;  /* 0x10084ab20 */
    goto L_10084aa9c;  /* 0x10084ab20 */
    *(uint64_t *)(frame + 0xb0) = *(uint64_t *)(0x1cdc0000 + 0x2b0);  /* 0x10084ab2c */
    id r_ab30 = objc_msgSend(((v8_aae8 & 0x8f250000) != 0xf84f0000 ? 1 : 0), *(uint64_t *)(0x1cdc0000 + 0x2b0));  /* 0x10084ab30 */
    *(uint64_t *)(0x7ce60000 + 0xac) = 0x1;  /* 0x10084ab88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xb0)) + 0x1));  /* unresolved indirect jump */  /* 0x10084ab98 */
    *(uint64_t *)(0x7ce60000 + 0x9c) = ((0x99cc1140ee170000 & ~ 0xe6570000 - 0x33982280f6570000) > 0xf2c30000 ? 1 : 0);  /* 0x10084abe8 */
    uint64_t v9_abf0 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xa0)) + ((0x99cc1140ee170000 & ~ 0xe6570000 - 0x33982280f6570000) > 0xf2c30000 ? 1 : 0));  /* 0x10084abf0 */
    goto *(v9_abf0);  /* unresolved indirect jump */  /* 0x10084abf8 */
    *(uint64_t *)(0x7ce60000 + 0x7c) = (r_ab30 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x10084ac04 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x80)) + (r_ab30 == (*(uint32_t *)(0xb0980000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084ac14 */
    uint64_t v8_ac50 = (0x96164ec9 & ~ 0x3e8a2081) << (*(uint32_t *)(0xb0980000)) - 0xa89c6e48 ^ 0xb240000 + (*(uint32_t *)(0xb0980000)) + (*(uint32_t *)(0xb0980000));  /* 0x10084ac50 */
    *(uint64_t *)(0x7ce60000 + 0x5c) = ((v8_ac50 ^ 0x44310000) > 0x13ac0000 ? 1 : 0);  /* 0x10084ac70 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x60)) + ((v8_ac50 ^ 0x44310000) > 0x13ac0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084ac84 */
    /* 0x10084acb0: umull x8, w8, w9 */
    *(uint64_t *)(0x7ce60000 + 0x4c) = ((0xf2caa893 >> (*(uint32_t *)(0xb0980000))) * 0x564a0000 == 0x33900000 ? 1 : 0);  /* 0x10084acd4 */
    uint64_t v8_acdc = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x50)) + ((0xf2caa893 >> (*(uint32_t *)(0xb0980000))) * 0x564a0000 == 0x33900000 ? 1 : 0));  /* 0x10084acdc */
    goto *(v8_acdc);  /* unresolved indirect jump */  /* 0x10084ace4 */
    id r_acf0 = [0x4008000000000217 defaultManager:*(uint32_t *)(0xb0980000) + 0x101931000];  /* 0x10084acf0 */
    uint64_t t_acf8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_acf0);  /* 0x10084acf8 */
    *(uint64_t *)(0x7ce60000 + 0x2c) = 0;  /* 0x10084ad00 */
    *(uint64_t *)(0x7ce60000 + 0x1c) = 0;  /* 0x10084ad04 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20)));  /* unresolved indirect jump */  /* 0x10084ad14 */
    goto L_10084b0dc;  /* 0x10084ad20 */
L_10084ad24:;
    uint64_t v11_ad64 = (0xa89c6e48 & ~ (0x473d90df & ~ (*(uint64_t *)(0x7ce60000 + 0x50))) + 0xf77b0000) | (0x473d90df & ~ (*(uint64_t *)(0x7ce60000 + 0x50))) + 0xf77b0000 & ~ 0xa89c6e48;  /* 0x10084ad64 */
    uint64_t v13_ad68 = (0xa89c6e48 & ~ (*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20)))) | (*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20))) & ~ 0xa89c6e48;  /* 0x10084ad68 */
    uint64_t v11_ad74 = (v11_ad64 ^ v13_ad68) | ~ (0x473d90df & ~ (*(uint64_t *)(0x7ce60000 + 0x50))) + 0xf77b0000 | ~ (*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20)));  /* 0x10084ad74 */
    *(uint64_t *)(frame + 0x342c) = (v11_ad74 < 0xdf7a0000 ? 1 : 0);  /* 0x10084ad88 */
    if ((v11_ad74 < 0xdf7a0000 ) goto L_10084ad9c;  /* 0x10084ad98 */
    goto L_10084ad24;  /* 0x10084ad98 */
    *(uint64_t *)(frame + 0x340c) = ((0x70d70000 & ~ (0x814da7e1 | ~ 0x5d2b8d8b) & ~ (0x814da7e1 & ~ 0x5d2b8d8b)) | 0x91d20000 != 0x1e6d0000 ? 1 : 0);  /* 0x10084adf0 */
    *(uint64_t *)(frame + 0x33fc) = ((0x1281163f8 | ~ 0xc61f0000) & ~ 0x110000 & ~ 0x30250000 + 0xb480000 < 0x790b0000 ? 1 : 0);  /* 0x10084ae3c */
    if (((0x1281163f8 | ~ 0xc61f0000) & ~ 0x110000 & ~ 0x30250000 + 0xb480000 < 0x790b0000 ) goto L_10084437c;  /* 0x10084ae4c */
    goto L_10084ae0c;  /* 0x10084ae4c */
    _objc_release(0);  /* 0x10084ae54 */
    _objc_autoreleaseReturnValue(t_76b8);  /* 0x10084ae5c */
    uint64_t v9_aea8 = (0xc98fea1c & ~ 0xf6fce846) | 0x5e5d0000 | ~ 0xf5c90000 & ~ (0xc98fea1c & ~ 0xf6fce846) | 0x5e5d0000 & ~ 0xf5c90000 ^ 0xb5830000;  /* 0x10084aea8 */
    *(uint64_t *)(frame + 0x141c) = (v9_aea8 < 0x9b940000 ? 1 : 0);  /* 0x10084aebc */
    *(uint64_t *)(frame + 0x140c) = ((0x77500000 & ~ 0x1ad7e7ff) | (0x1ad7e7ff & ~ 0x77500000) ^ 0x23010000 & 0x2b110000 < 0x7aa30000 ? 1 : 0);  /* 0x10084af08 */
    uint64_t v14_af10 = dispatch_table_101c29aa8[((0x77500000 & ~ 0x1ad7e7ff) | (0x1ad7e7ff & ~ 0x77500000) ^ 0x23010000 & 0x2b110000 < 0x7aa30000 ? 1 : 0)];  /* 0x10084af10 */
    goto *(v14_af10);  /* unresolved indirect jump */  /* 0x10084af18 */
    _objc_release(t_acf8);  /* 0x10084af20 */
    /* 0x10084af40: umull x8, w8, w9 */
    uint64_t v8_af50 = (0x416df718ddc6be0 >> (*(uint32_t *)(0xb0980000))) - ((v8_aae8 & 0x8f250000) != 0xf84f0000 ? 1 : 0) - 0x1cdc0000 + ((v8_aae8 & 0x8f250000) != 0xf84f0000 ? 1 : 0);  /* 0x10084af50 */
    /* 0x10084af5c: umull x8, w8, w9 */
    _objc_release(t_acf8);  /* 0x10084af78 */
    *(uint64_t *)(frame + 0x408c) = ((v8_af50 >> (*(uint32_t *)(0xb0980000))) < 0x80cb0000 ? 1 : 0);  /* 0x10084af7c */
    if (((v8_af50 >> (*(uint32_t *)(0xb0980000))) < 0x80cb0000 ) goto L_100849658;  /* 0x10084af8c */
    goto L_10084af1c;  /* 0x10084af8c */
    _objc_begin_catch(t_acf8, @selector(defaultManager), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084af94 */
    _objc_begin_catch(t_acf8, @selector(defaultManager), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084afd8 */
    *(uint64_t *)(frame + 0x1a4c) = 0x0;  /* 0x10084afdc */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(0xb0980000);  /* 0x10084afec */
    goto L_10084af90;  /* dispatch[0] */  /* 0x10084aff4 */
    *(uint64_t *)(0x7ce60000 + 0xd5c) = ((0xff7d0000 & ~ (0x26200000 & ~ 0xfb7d0000)) | 0xf19c0000 > 0x23fc0000 ? 1 : 0);  /* 0x10084b054 */
    uint64_t v9_b05c = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd60)) + ((0xff7d0000 & ~ (0x26200000 & ~ 0xfb7d0000)) | 0xf19c0000 > 0x23fc0000 ? 1 : 0));  /* 0x10084b05c */
    goto *(v9_b05c);  /* unresolved indirect jump */  /* 0x10084b064 */
    *(uint64_t *)(0x7ce60000 + 0xd4c) = ((0xac500000 & ~ 0x127c9e33cc0086f4 - 0xac500000 + 0x127c9e33605086f4) * 0x1a70000 > 0xcc1a0000 ? 1 : 0);  /* 0x10084b0c8 */
    uint64_t v9_b0d0 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd50)) + ((0xac500000 & ~ 0x127c9e33cc0086f4 - 0xac500000 + 0x127c9e33605086f4) * 0x1a70000 > 0xcc1a0000 ? 1 : 0));  /* 0x10084b0d0 */
    goto *(v9_b0d0);  /* unresolved indirect jump */  /* 0x10084b0d8 */
L_10084b0dc:;
    uint64_t v8_b130 = ((0x32310000 & ~ (0xfa7d5efd & ~ 0xe8ca0000 - 0x10d34bdfa)) | (0xfa7d5efd & ~ 0xe8ca0000 - 0x10d34bdfa) & ~ 0x32310000 != 0xea580000 ? 1 : 0);  /* 0x10084b130 */
    *(uint64_t *)(frame + 0x13fc) = v8_b130;  /* 0x10084b134 */
    goto *(dispatch_101c29ab8[v8_b130]);  /* table 101c29ab8, 64 entries; first: 0x10084b14c, 0x10084b15c, 0x10084b15c, 0x100848a3c, 0x10084c68c, 0x10084c684 ... */  /* 0x10084b148 */
    _objc_release(((v8_af50 >> (*(uint32_t *)(0xb0980000))) < 0x80cb0000 ? 1 : 0));  /* 0x10084b150 */
    _objc_release(((v8_aae8 & 0x8f250000) != 0xf84f0000 ? 1 : 0));  /* 0x10084b158 */
    _objc_release(((v8_af50 >> (*(uint32_t *)(0xb0980000))) < 0x80cb0000 ? 1 : 0));  /* 0x10084b1a4 */
    _objc_release(((v8_aae8 & 0x8f250000) != 0xf84f0000 ? 1 : 0));  /* 0x10084b1ac */
    *(uint64_t *)(frame + 0x13ec) = ((0xbd4efd / 0x96596f3a) madd 0x94630000 ^ 0x58ca0000 > 0x1d170000 ? 1 : 0);  /* 0x10084b1b0 */
    if (((0xbd4efd / 0x96596f3a) madd 0x94630000 ^ 0x58ca0000 > 0x1d170000 ) goto L_100848a3c;  /* 0x10084b1c0 */
    goto L_10084b15c;  /* 0x10084b1c0 */
    uint64_t t_b1d4 = (uint64_t)_dispatch_after(t_acf8, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b1d4 */
    _objc_release(0xc4b20000);  /* 0x10084b1dc */
    uint64_t v21_b21c = (((0xbd4efd / 0x96596f3a) madd 0x94630000 ^ 0x58ca0000 > 0x1d170000 ? 1 : 0) + 0x3fbe6acd & 0xfe410000 != 0xd54b0000 ? 1 : 0);  /* 0x10084b21c */
    uint64_t t_b230 = (uint64_t)_dispatch_after(t_acf8, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b230 */
    _objc_release(0xc4b20000);  /* 0x10084b238 */
    *(uint64_t *)(0x7ce60000 + 0x8bc) = v21_b21c;  /* 0x10084b23c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x8c0)) + v21_b21c));  /* unresolved indirect jump */  /* 0x10084b24c */
    *(uint64_t *)(0x7ce60000 + 0x89c) = ((0x22400000 | (0x272b659834f835 & ~ 0x32710000)) != 0x93530000 ? 1 : 0);  /* 0x10084b2d4 */
    /* 0x10084b308: umull x15, w15, w13 */
    *(uint64_t *)(0x7ce60000 + 0x88c) = ((0x41aed706eaf958de >> (*(uint32_t *)(0xb0980000))) - 0xcffa0000 - 0x1c60000 + 0xcffa0000 < 0x90650000 ? 1 : 0);  /* 0x10084b324 */
    uint64_t v15_b32c = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x890)) + ((0x41aed706eaf958de >> (*(uint32_t *)(0xb0980000))) - 0xcffa0000 - 0x1c60000 + 0xcffa0000 < 0x90650000 ? 1 : 0));  /* 0x10084b32c */
    goto *(v15_b32c);  /* unresolved indirect jump */  /* 0x10084b334 */
    uint64_t v12_b38c = (0xd08bd650 & ~ 0x968ddf07) | (0x968ddf07 & ~ 0xd08bd650) ^ 0x1c260000 | ~ 0xbbf90000 * (0xd08bd650 & ~ 0x968ddf07) | (0x968ddf07 & ~ 0xd08bd650) ^ 0x1c260000 & ~ 0xbbf90000;  /* 0x10084b38c */
    uint64_t v10_b398 = (0xd08bd650 & ~ 0x968ddf07) | (0x968ddf07 & ~ 0xd08bd650) ^ 0x1c260000 | 0xbbf90000 madd (0xd08bd650 & ~ 0x968ddf07) | (0x968ddf07 & ~ 0xd08bd650) ^ 0x1c260000 & 0xbbf90000;  /* 0x10084b398 */
    /* 0x10084b3a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x28fc) = ((v10_b398 >> (*(uint32_t *)(0xb0980000))) == 0xc3fc0000 ? 1 : 0);  /* 0x10084b3bc */
    *(uint64_t *)(frame + 0x28ec) = ((0x7bfe3fb6 & ~ 0xe88e0000 - 0x10f6e7f6c) + 0x76710000 | 0x38680000 < 0x7b140000 ? 1 : 0);  /* 0x10084b404 */
    if (((0x7bfe3fb6 & ~ 0xe88e0000 - 0x10f6e7f6c) + 0x76710000 | 0x38680000 < 0x7b140000 ) goto L_100848adc;  /* 0x10084b414 */
    goto L_10084b3d8;  /* 0x10084b414 */
    uint64_t v11_b480 = (0x30570000 & ~ 0xbd42cff2) | (0xbd42cff2 & ~ 0x30570000) ^ 0x4a290000 & ~ 0x85c40000 | ~ 0x9f0f0000 * (0x30570000 & ~ 0xbd42cff2) | (0xbd42cff2 & ~ 0x30570000) ^ 0x4a290000 & ~ 0x85c40000 & ~ 0x9f0f0000;  /* 0x10084b480 */
    uint64_t v10_b48c = (0x9f0f0000 | ~ (0x30570000 & ~ 0xbd42cff2) | (0xbd42cff2 & ~ 0x30570000) ^ 0x4a290000 & ~ 0x85c40000) madd (0x9f0f0000 & ~ (0x30570000 & ~ 0xbd42cff2) | (0xbd42cff2 & ~ 0x30570000) ^ 0x4a290000 & ~ 0x85c40000);  /* 0x10084b48c */
    *(uint64_t *)(frame + 0x304c) = (v10_b48c > 0x19700000 ? 1 : 0);  /* 0x10084b4a0 */
    *(uint64_t *)(frame + 0x303c) = 0x1;  /* 0x10084b4fc */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(0xb0980000);  /* 0x10084b50c */
    goto L_1008496d4;  /* dispatch[1] */  /* 0x10084b514 */
    *(uint64_t *)(0x444b0000) = 0;  /* 0x10084b518 */
    uint64_t v12_b54c = 0xb4640000 & ~ (0xa5301a3e / 0xf761017) - 0x48e70000 | 0x101a1f000 madd (0xa5301a3e / 0xf761017) - 0x48e70000 & 0x101a1f000;  /* 0x10084b54c */
    uint64_t v13_b550 = (0xa5301a3e / 0xf761017) - 0x48e70000 | 0x101a1f000 madd (0xa5301a3e / 0xf761017) - 0x48e70000 & 0x101a1f000 & ~ 0xb4640000;  /* 0x10084b550 */
    uint64_t v13_b558 = (0xa5301a3e / 0xf761017) - 0x48e70000 | 0x101a1f000 madd (0xa5301a3e / 0xf761017) - 0x48e70000 & 0x101a1f000 & 0xb4640000;  /* 0x10084b558 */
    uint64_t v11_b55c = (0xa5301a3e / 0xf761017) - 0x48e70000 | 0x101a1f000 madd (0xa5301a3e / 0xf761017) - 0x48e70000 & 0x101a1f000 | 0xb4640000;  /* 0x10084b55c */
    *(uint64_t *)(0x444b0000) = 0;  /* 0x10084b57c */
    *(uint64_t *)(0x7ce60000 + 0xd7c) = ((v11_b55c madd v13_b558) > 0x22f80000 ? 1 : 0);  /* 0x10084b580 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd80)) + ((v11_b55c madd v13_b558) > 0x22f80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084b590 */
    uint64_t v13_b598 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd80)) + ((v11_b55c madd v13_b558) > 0x22f80000 ? 1 : 0))) + 0xbe0);  /* 0x10084b598 */
    *(uint64_t *)(0x7ce60000 + 0xb6c) = ((0xa0d3ef32 & v13_b598) | 0xbf870000 - 0xb4640000 - 0x48e70000 + 0xb4640000 < 0xde4e0000 ? 1 : 0);  /* 0x10084b5c8 */
    uint64_t v12_b5d0 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xb70)) + ((0xa0d3ef32 & v13_b598) | 0xbf870000 - 0xb4640000 - 0x48e70000 + 0xb4640000 < 0xde4e0000 ? 1 : 0));  /* 0x10084b5d0 */
    goto *(v12_b5d0);  /* unresolved indirect jump */  /* 0x10084b5d8 */
    *(uint64_t *)(0x7ce60000 + 0xb4c) = ((0x2c1bbe92 & ~ 0xa260000) << (*(uint32_t *)(0xb0980000)) - 0x263dbe92 | 0x9bdd0000 ^ 0x21190000 > 0xb49d0000 ? 1 : 0);  /* 0x10084b640 */
    uint64_t v8_b648 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xb50)) + ((0x2c1bbe92 & ~ 0xa260000) << (*(uint32_t *)(0xb0980000)) - 0x263dbe92 | 0x9bdd0000 ^ 0x21190000 > 0xb49d0000 ? 1 : 0));  /* 0x10084b648 */
    goto *(v8_b648);  /* unresolved indirect jump */  /* 0x10084b650 */
    uint64_t t_b658 = sub_100825990(t_acf8, @selector(UTF8String), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b658 */
    uint64_t t_b660 = sub_100825990(t_acf8, @selector(UTF8String), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b660 */
    *(uint64_t *)(frame + 0x345c) = 0;  /* 0x10084b664 */
    goto *(0x80087a990084b678);  /* unresolved indirect jump */  /* 0x10084b674 */
    *(uint64_t *)(frame + 0x343c) = 0x0;  /* 0x10084b6e4 */
    goto L_10084ad24;  /* dispatch[0] */  /* 0x10084b6f4 */
    *(uint64_t *)(frame + 0x37ac) = 0x1;  /* 0x10084b740 */
    goto L_10083ea54;  /* dispatch[1] */  /* 0x10084b750 */
    uint64_t t_b75c = sub_100af9a94(0x444b0000, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b75c */
    *(uint64_t *)(frame + 0x98) = *(uint32_t *)(0xb0980000);  /* 0x10084b764 */
    /* 0x10084b798: svc #0x80 */
    /* 0x10084b7a0: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_10084b7bc;  /* 0x10084b7a8 */
L_10084b7ac:;
    /* 0x10084b7b8: svc #0x80 */
L_10084b7bc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084b7cc */
    *(uint64_t *)(frame + 0xa0) = 0x1a4bc0000;  /* 0x10084b7d4 */
    *(uint64_t *)(frame + 0xa8) = 0x165950000;  /* 0x10084b7dc */
    goto L_100840bc4;  /* 0x10084b810 */
L_10084b814:;
    uint64_t v10_b878 = ((0xffffffffcf85f3df & ~ 0xc0ec0000) << (*(uint32_t *)(0xb0980000)) - 0xffffffff0f69f3df + 0x8afc0000 < 0x5f6a0000 ? 1 : 0);  /* 0x10084b878 */
    *(uint64_t *)(frame + 0x258c) = v10_b878;  /* 0x10084b87c */
    goto *(dispatch_101c28ef8[v10_b878]);  /* table 101c28ef8, 64 entries; first: 0x10084be20, 0x10084be20, 0x10084be20, 0x10084be8c, 0x10084a7d0, 0x10084a7d8 ... */  /* 0x10084b88c */
    uint64_t t_b8a0 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b8a0 */
    _objc_release(0x72b90000);  /* 0x10084b8a8 */
    uint64_t v8_b8d8 = (0x101a1f000 | ~ (0x2fb95362c1f93a53 | ~ 0xb4710000) | ~ (0xb4710000 | ~ 0x2fb95362c1f93a53)) & ~ (0x101a1f000 & ~ (0x2fb95362c1f93a53 | ~ 0xb4710000) | ~ (0xb4710000 | ~ 0x2fb95362c1f93a53));  /* 0x10084b8d8 */
    uint64_t t_b918 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b918 */
    _objc_release(0x72b90000);  /* 0x10084b920 */
    *(uint64_t *)(frame + 0x27ac) = ((0x528d0000 | ~ v8_b8d8) madd (0x528d0000 & ~ v8_b8d8) < 0x62520000 ? 1 : 0);  /* 0x10084b924 */
    if (((0x528d0000 | ~ v8_b8d8) madd (0x528d0000 & ~ v8_b8d8) < 0x62520000 ) goto L_10084b890;  /* 0x10084b934 */
    goto L_10084b754;  /* 0x10084b934 */
    uint64_t t_b93c = sub_100825990(*(uint32_t *)(0xb0980000), 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b93c */
    uint64_t t_b944 = sub_100825990(*(uint32_t *)(0xb0980000), 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b944 */
    *(uint64_t *)(0xbc3b0000 + 0x97c) = *(uint32_t *)(0xb0980000);  /* 0x10084b94c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0x980)) + 0x8));  /* unresolved indirect jump */  /* 0x10084b95c */
    /* 0x10084b99c: umull x10, w10, w11 */
    uint64_t v10_b9bc = ((0xf07d6a24 & ~ 0x30a688ad) | (0x30a688ad & ~ 0xf07d6a24) >> (*(uint32_t *)(0xb0980000)) | 0xdaff0000 > 0x9ea80000 ? 1 : 0);  /* 0x10084b9bc */
    *(uint64_t *)(0xbc3b0000 + 0x23c) = v10_b9bc;  /* 0x10084b9c0 */
    uint64_t v15_ba10 = (0x5ec7dc6d & ~ 0xdd3bb59f) + 0x15810000 | 0xe13c0000 madd (0x5ec7dc6d & ~ 0xdd3bb59f) + 0x15810000 & 0xe13c0000 ^ 0x16710000;  /* 0x10084ba10 */
    uint64_t v14_ba14 = (0x5ec7dc6d & ~ 0xdd3bb59f) + 0x15810000 | 0xe13c0000 madd (0x5ec7dc6d & ~ 0xdd3bb59f) + 0x15810000 & 0xe13c0000 & ~ 0x16710000;  /* 0x10084ba14 */
    *(uint64_t *)(0xbc3b0000 + 0x22c) = ((v14_ba14 << (*(uint32_t *)(0xb0980000))) - v15_ba10 == 0x9bfb0000 ? 1 : 0);  /* 0x10084ba28 */
    uint64_t v14_ba30 = *(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0x230)) + ((v14_ba14 << (*(uint32_t *)(0xb0980000))) - v15_ba10 == 0x9bfb0000 ? 1 : 0));  /* 0x10084ba30 */
    goto *(v14_ba30);  /* unresolved indirect jump */  /* 0x10084ba38 */
    _objc_retain(*(uint64_t *)(0xb4710000 + 0x268));  /* 0x10084ba40 */
    _objc_retain(*(uint64_t *)(0xb4710000 + 0x268));  /* 0x10084ba88 */
    *(uint64_t *)(0xbc3b0000 + 0xdac) = 0x1;  /* 0x10084ba8c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xdb0)) + 0x1));  /* unresolved indirect jump */  /* 0x10084ba9c */
    uint64_t v8_bab0 = (fp - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bab0 */
    uint64_t v8_bad0 = (v8_bab0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bad0 */
    uint64_t v8_baf0 = (v8_bad0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084baf0 */
    uint64_t v24_bb58 = (v8_baf0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bb58 */
    uint64_t v15_bb78 = (v24_bb58 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bb78 */
    *(uint64_t *)(0xbc3b0000 + 0xe9c) = 0x1;  /* 0x10084bb98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xea0)) + 0x1));  /* unresolved indirect jump */  /* 0x10084bba8 */
    *(uint64_t *)(frame + 0x70) = (v8_baf0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbac */
    uint64_t v8_bbb0 = (v15_bb78 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbb0 */
    *(uint64_t *)(frame + 0x38) = v8_bbb0;  /* 0x10084bbb4 */
    *(uint64_t *)(frame + 0x28) = (v8_bbb0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbc8 */
    *(uint64_t *)(frame + 0x0) = (v8_bbb0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbd4 */
    uint64_t v3_bbdc = (v8_bbb0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbdc */
    *(uint64_t *)(frame + 0x30) = (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbf0 */
    uint64_t v8_bc00 = (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc00 */
    *(uint64_t *)(frame + 0xb0) = v8_bc00;  /* 0x10084bc04 */
    *(uint64_t *)(0xbc3b0000 + 0xe6c) = 0x0;  /* 0x10084bc54 */
    *(uint64_t *)(frame + 0x98) = v8_baf0 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc60 */
    *(uint64_t *)(frame + 0xa0) = v15_bb78;  /* 0x10084bc60 */
    *(uint64_t *)(frame + 0x10) = (v15_bb78 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc64 */
    *(uint64_t *)(frame + 0x18) = v24_bb58 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc64 */
    *(uint64_t *)(frame + 0x40) = v15_bb78 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc68 */
    *(uint64_t *)(frame + 0x48) = (v24_bb58 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc68 */
    *(uint64_t *)(frame + 0xa8) = (v24_bb58 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc6c */
    *(uint64_t *)(frame + 0x78) = (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc70 */
    *(uint64_t *)(frame + 0x80) = (v15_bb78 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc70 */
    *(uint64_t *)(frame + 0x8) = v8_bbb0 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc74 */
    *(uint64_t *)(frame + 0x20) = v3_bbdc;  /* 0x10084bc78 */
    *(uint64_t *)(frame + 0x50) = v3_bbdc - (*(uint32_t *)(0xb0980000));  /* 0x10084bc7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xe70)) + 0x0));  /* unresolved indirect jump */  /* 0x10084bc84 */
    *(uint64_t *)(0xbc3b0000 + 0xe5c) = ((0x48a5008 | ~ 0x74ebd7eb) + 0x1bbf0000 & 0x5f5a0000 + 0xb8580000 > 0x146a0000 ? 1 : 0);  /* 0x10084bcf4 */
    uint64_t v9_bcfc = *(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xe60)) + ((0x48a5008 | ~ 0x74ebd7eb) + 0x1bbf0000 & 0x5f5a0000 + 0xb8580000 > 0x146a0000 ? 1 : 0));  /* 0x10084bcfc */
    goto *(v9_bcfc);  /* unresolved indirect jump */  /* 0x10084bd04 */
    _objc_begin_catch(v24_bb58, (v15_bb78 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)), v8_bbb0 - (*(uint32_t *)(0xb0980000)));  /* 0x10084bd0c */
    _objc_begin_catch(v24_bb58, (v15_bb78 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)), v8_bbb0 - (*(uint32_t *)(0xb0980000)));  /* 0x10084bd58 */
    *(uint64_t *)(frame + 0x3b7c) = ((0xf47c6fed / 0x18885973) madd 0x91ff0000 | 0x1a0e0000 == 0x3ec90000 ? 1 : 0);  /* 0x10084bd5c */
    if (((0xf47c6fed / 0x18885973) madd 0x91ff0000 | 0x1a0e0000 == 0x3ec90000 ) goto L_10084bd08;  /* 0x10084bd70 */
    goto L_10084a25c;  /* 0x10084bd70 */
    uint64_t t_bd84 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084bd84 */
    _objc_release(0x72b90000);  /* 0x10084bd8c */
    uint64_t v8_bdc4 = (0xb4710000 & ~ 0xabdd2669) | (0xabdd2669 & ~ 0xb4710000) ^ (0xb4710000 & ~ 0x52df763e) | (0x52df763e & ~ 0xb4710000) | ~ (0xabdd2669 | ~ 0x52df763e);  /* 0x10084bdc4 */
    uint64_t v9_bdd4 = (v8_baf0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) & (v8_bdc4 + 0x1) - ((0xf47c6fed / 0x18885973) madd 0x91ff0000 | 0x1a0e0000 == 0x3ec90000 ? 1 : 0) - 0x1;  /* 0x10084bdd4 */
    uint64_t v8_bdd8 = (v8_bdc4 + 0x1) - ((0xf47c6fed / 0x18885973) madd 0x91ff0000 | 0x1a0e0000 == 0x3ec90000 ? 1 : 0) - 0x1 + (v8_baf0 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bdd8 */
    uint64_t t_be00 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084be00 */
    _objc_release(0x72b90000);  /* 0x10084be08 */
    *(uint64_t *)(frame + 0x331c) = ((v8_bdd8 - v9_bdd4) == 0xecee0000 ? 1 : 0);  /* 0x10084be0c */
    if (((v8_bdd8 - v9_bdd4) == 0xecee0000 ) goto L_10084bd74;  /* 0x10084be1c */
    goto L_1008496c4;  /* 0x10084be1c */
    uint64_t v10_be4c = (0x9ca10000 | ~ (0x65733439 & ~ 0xd073c1bd)) ^ (dispatch_table_101c285b8[((v8_bdd8 - v9_bdd4) == 0xecee0000 ? 1 : 0)]) + (0x9ca10000 | ~ (0x65733439 & ~ 0xd073c1bd)) & (dispatch_table_101c285b8[((v8_bdd8 - v9_bdd4) == 0xecee0000 ? 1 : 0)]);  /* 0x10084be4c */
    *(uint64_t *)(frame + 0x257c) = ((v10_be4c | 0xecee0000) madd (v10_be4c & 0xecee0000) < 0xe04d0000 ? 1 : 0);  /* 0x10084be78 */
    if (((v10_be4c | 0xecee0000) madd (v10_be4c & 0xecee0000) < 0xe04d0000 ) goto L_10084be8c;  /* 0x10084be88 */
    goto L_10084be20;  /* 0x10084be88 */
    *(uint64_t *)(frame + 0x255c) = 0x1;  /* 0x10084beec */
    goto L_10084a7d8;  /* dispatch[1] */  /* 0x10084befc */
    id r_bf0c = [*(uint64_t *)(0x85fa0000) code:*(uint32_t *)(0xb0980000) + 0x101931000];  /* 0x10084bf0c */
    uint64_t v10_bf68 = (0x51590000 & ~ (0x662b7516 / 0x6841f68d) + 0xfe920000) | (0x662b7516 / 0x6841f68d) + 0xfe920000 & ~ 0x51590000 ^ 0xeb250000;  /* 0x10084bf68 */
    *(uint64_t *)(0xbc3b0000 + 0xb7c) = ((v10_bf68 - 0xe5fb0000) > 0xfca10000 ? 1 : 0);  /* 0x10084bf88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xb80)) + ((v10_bf68 - 0xe5fb0000) > 0xfca10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084bfa0 */
    *(uint64_t *)(0xbc3b0000 + 0xb6c) = 0x1;  /* 0x10084bfd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xb70)) + 0x1));  /* unresolved indirect jump */  /* 0x10084bfe8 */
    uint64_t t_bff0 = sub_100825990(0x72b90000, @selector(code), *(uint32_t *)(0xb0980000) + 0x101931000, v3_bbdc, (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), v3_bbdc - (*(uint32_t *)(0xb0980000)));  /* 0x10084bff0 */
    uint64_t t_c044 = sub_100825990(0x72b90000, @selector(code), *(uint32_t *)(0xb0980000) + 0x101931000, v3_bbdc, (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), v3_bbdc - (*(uint32_t *)(0xb0980000)));  /* 0x10084c044 */
    *(uint64_t *)(frame + 0x1ebc) = ((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0);  /* 0x10084c048 */
    if (((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ) goto L_10084bfec;  /* 0x10084c058 */
    goto L_100849950;  /* 0x10084c058 */
    uint64_t v13_c088 = 0x1ec00000 & ~ (dispatch_table_101c29358[((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0)]);  /* 0x10084c088 */
    uint64_t v14_c08c = (dispatch_table_101c29358[((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0)]) & ~ 0x1ec00000;  /* 0x10084c08c */
    uint64_t v11_c09c = 0x17529ddff | ~ (dispatch_table_101c29358[((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0)]);  /* 0x10084c09c */
    uint64_t v10_c0bc = ((0x1ec00000 & ~ 0x17529ddff) | (0x17529ddff & ~ 0x1ec00000) ^ (v13_c088 | v14_c08c) | ~ v11_c09c | 0xd8550000 > 0x46fb0000 ? 1 : 0);  /* 0x10084c0bc */
    *(uint64_t *)(0xbc3b0000 + 0xb9c) = v10_c0bc;  /* 0x10084c0c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xba0)) + v10_c0bc));  /* unresolved indirect jump */  /* 0x10084c0d0 */
    _objc_begin_catch(0x64660000, @selector(code), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084c0d8 */
    uint64_t v9_c10c = ((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0) & ~ (0xa3621ba8 & ~ 0x64660000) << (*(uint32_t *)(0xb0980000)) - 0xc7041ba8 + 0x2510000;  /* 0x10084c10c */
    uint64_t v8_c110 = (0xa3621ba8 & ~ 0x64660000) << (*(uint32_t *)(0xb0980000)) - 0xc7041ba8 + 0x2510000 & ~ ((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0);  /* 0x10084c110 */
    _objc_begin_catch(0x64660000, @selector(code), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084c12c */
    *(uint64_t *)(frame + 0x306c) = ((v9_c10c | v8_c110) > 0x5f570000 ? 1 : 0);  /* 0x10084c130 */
    if (((v9_c10c | v8_c110) > 0x5f570000 ) goto L_10084c0d4;  /* 0x10084c140 */
    goto L_10084b418;  /* 0x10084c140 */
    _objc_release(((v9_c10c | v8_c110) > 0x5f570000 ? 1 : 0));  /* 0x10084c148 */
    uint64_t v9_c184 = (0x6dac444f | ~ 0xe09c98d1) & ~ 0x608c0041 ^ 0x49240000 & 0x4fa60000 & ~ ((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0);  /* 0x10084c184 */
    uint64_t v10_c188 = (0x6dac444f | ~ 0xe09c98d1) & ~ 0x608c0041 ^ 0x49240000 & 0x4fa60000 ^ ((0x8090000 | ~ (0x8cc8bcf7 & ~ 0xd4215af2)) & 0x382f0000 * 0x60890000 < 0x1ec00000 ? 1 : 0);  /* 0x10084c188 */
    _objc_release(((v9_c10c | v8_c110) > 0x5f570000 ? 1 : 0));  /* 0x10084c1a8 */
    *(uint64_t *)(frame + 0x144c) = ((0x6dac444f | ~ 0xe09c98d1) & ~ 0x608c0041 ^ 0x49240000 & 0x4fa60000 + v10_c188 - v9_c184 > 0xeb0000 ? 1 : 0);  /* 0x10084c1ac */
    uint64_t v8_c1b4 = dispatch_table_101c29a88[((0x6dac444f | ~ 0xe09c98d1) & ~ 0x608c0041 ^ 0x49240000 & 0x4fa60000 + v10_c188 - v9_c184 > 0xeb0000 ? 1 : 0)];  /* 0x10084c1b4 */
    goto *(v8_c1b4);  /* unresolved indirect jump */  /* 0x10084c1bc */
    uint64_t t_c1c4 = sub_100825990(0x72b90000, @selector(code), *(uint32_t *)(0xb0980000) + 0x101931000, v3_bbdc, (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), v3_bbdc - (*(uint32_t *)(0xb0980000)));  /* 0x10084c1c4 */
    uint64_t t_c1cc = sub_100825990(0x72b90000, @selector(code), *(uint32_t *)(0xb0980000) + 0x101931000, v3_bbdc, (v3_bbdc - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), v3_bbdc - (*(uint32_t *)(0xb0980000)));  /* 0x10084c1cc */
    *(uint64_t *)(frame + 0x1dec) = 0;  /* 0x10084c1d0 */
    goto *(0x80087a9900849fe0);  /* unresolved indirect jump */  /* 0x10084c1e0 */
    *(uint64_t *)((v15_bb78 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000))) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084c23c */
    *(uint64_t *)(frame + 0x88) = 0x1a5e80000;  /* 0x10084c244 */
    *(uint64_t *)(frame + 0xb0) = 0x178ad0000;  /* 0x10084c24c */
    *(uint64_t *)(frame + 0x98) = 0xbffb0000;  /* 0x10084c25c */
    *(uint64_t *)(frame + 0x90) = 0x146020000;  /* 0x10084c270 */
    goto L_1008419fc;  /* 0x10084c29c */
L_10084c2a0:;
    _objc_release(0x739e0000);  /* 0x10084c2a4 */
    _objc_release(0x739e0000);  /* 0x10084c308 */
    *(uint64_t *)(frame + 0x2a8c) = 0x1;  /* 0x10084c30c */
    goto L_10084893c;  /* dispatch[1] */  /* 0x10084c31c */
    /* 0x10084c350: umull x9, w9, w10 */
    uint64_t v9_c354 = (dispatch_table_101c28b88[0x1] + 0xfb4fbffd) - (dispatch_table_101c28b88[0x1] & 0xfb4fbffd) >> (*(uint32_t *)(0xb0980000));  /* 0x10084c354 */
    *(uint64_t *)(0x739e0000 + 0xcc) = ((v9_c354 | 0xbddc0000) < 0xf45c0000 ? 1 : 0);  /* 0x10084c374 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x739e0000 + 0xd0)) + ((v9_c354 | 0xbddc0000) < 0xf45c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084c384 */
    _objc_release(0x739e0000);  /* 0x10084c38c */
    /* 0x10084c3ac: umull x9, w8, w9 */
    uint64_t v9_c3bc = (0x20220000 >> (*(uint32_t *)(0xb0980000))) + (0x20220000 >> (*(uint32_t *)(0xb0980000)) - 0x1ed3fb5e7) >> (*(uint32_t *)(0xb0980000));  /* 0x10084c3bc */
    uint64_t v8_c3c8 = (0x30a10000 & ~ (0x20220000 >> (*(uint32_t *)(0xb0980000))) + (0x20220000 >> (*(uint32_t *)(0xb0980000)) - 0x1ed3fb5e7)) | (v9_c3bc & ~ 0x30a10000);  /* 0x10084c3c8 */
    _objc_release(0x739e0000);  /* 0x10084c3e0 */
    *(uint64_t *)(frame + 0x154c) = (v8_c3c8 != 0xda4c0000 ? 1 : 0);  /* 0x10084c3e4 */
    if ((v8_c3c8 != 0xda4c0000 ) goto L_10084b0dc;  /* 0x10084c3f4 */
    goto L_10084c388;  /* 0x10084c3f4 */
    /* 0x10084c400: svc #0x80 */
    /* 0x10084c408: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_10084c424;  /* 0x10084c410 */
L_10084c414:;
    /* 0x10084c420: svc #0x80 */
L_10084c424:;
    /* 0x10084c440: umull x8, w8, w9 */
    /* 0x10084c478: svc #0x80 */
    /* 0x10084c480: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_10084c49c;  /* 0x10084c488 */
L_10084c48c:;
    /* 0x10084c498: svc #0x80 */
L_10084c49c:;
    *(uint64_t *)(frame + 0x2f5c) = ((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ? 1 : 0);  /* 0x10084c49c */
    if (((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ) goto L_10084c3f8;  /* 0x10084c4ac */
    goto L_10084c1e4;  /* 0x10084c4ac */
    /* 0x10084c4b8: svc #0x80 */
    /* 0x10084c4c0: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_10084c4dc;  /* 0x10084c4c8 */
L_10084c4cc:;
    /* 0x10084c4d8: svc #0x80 */
L_10084c4dc:;
    *(uint64_t *)(((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ? 1 : 0)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084c4e8 */
    /* 0x10084c514: umull x9, w8, w9 */
    uint64_t v9_c524 = 0x933f0000 & (0x1e600000 >> (*(uint32_t *)(0xb0980000))) + (0x1e600000 >> (*(uint32_t *)(0xb0980000)) - 0x4b6e104000000000);  /* 0x10084c524 */
    uint64_t v8_c528 = 0x933f0000 ^ (0x1e600000 >> (*(uint32_t *)(0xb0980000))) + (0x1e600000 >> (*(uint32_t *)(0xb0980000)) - 0x4b6e104000000000);  /* 0x10084c528 */
    /* 0x10084c548: svc #0x80 */
    /* 0x10084c550: svc #0x80 */
    if ((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000))) goto L_10084c56c;  /* 0x10084c558 */
L_10084c55c:;
    /* 0x10084c568: svc #0x80 */
L_10084c56c:;
    *(uint64_t *)(((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ? 1 : 0)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084c578 */
    *(uint64_t *)(frame + 0x32fc) = ((v8_c528 + v9_c524) < 0x6a250000 ? 1 : 0);  /* 0x10084c57c */
    if (((v8_c528 + v9_c524) < 0x6a250000 ) goto L_10084c4b0;  /* 0x10084c58c */
    goto L_100845058;  /* 0x10084c58c */
    uint64_t v11_c5bc = (0x1ca9691b & ~ 0x6a250000) - (0x6a250000 & ~ 0x1ca9691b) ^ (dispatch_table_101c285d8[((v8_c528 + v9_c524) < 0x6a250000 ? 1 : 0)]);  /* 0x10084c5bc */
    uint64_t v10_c5c0 = (0x1ca9691b & ~ 0x6a250000) - (0x6a250000 & ~ 0x1ca9691b) | (dispatch_table_101c285d8[((v8_c528 + v9_c524) < 0x6a250000 ? 1 : 0)]);  /* 0x10084c5c0 */
    *(uint64_t *)(frame + 0x291c) = ((v10_c5c0 & ~ v11_c5bc) > 0x25990000 ? 1 : 0);  /* 0x10084c5d8 */
    if (((v10_c5c0 & ~ v11_c5bc) > 0x25990000 ) goto L_10084b338;  /* 0x10084c5e8 */
    goto L_10084c590;  /* 0x10084c5e8 */
    _objc_release(0x8f040000);  /* 0x10084c5f0 */
    uint64_t v8_c630 = ((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ? 1 : 0) + (0x803082c1 & ~ (0xecfa92cd & ~ 0x8335a7d1)) + 0x56470000 & 0x48b0000;  /* 0x10084c630 */
    _objc_release(0x8f040000);  /* 0x10084c648 */
    *(uint64_t *)(frame + 0x15ac) = (v8_c630 != 0x1030000 ? 1 : 0);  /* 0x10084c64c */
    if ((v8_c630 != 0x1030000 ) goto L_100847194;  /* 0x10084c65c */
    goto L_10084c5ec;  /* 0x10084c65c */
    _objc_release((v8_c630 != 0x1030000 ? 1 : 0));  /* 0x10084c664 */
    _objc_release((v8_c630 != 0x1030000 ? 1 : 0));  /* 0x10084c66c */
    *(uint64_t *)(frame + 0x2a2c) = ((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ? 1 : 0);  /* 0x10084c670 */
    goto *(0x80087a990084b0dc);  /* unresolved indirect jump */  /* 0x10084c680 */
    _objc_release(0x6a820000);  /* 0x10084c688 */
    uint64_t v21_c6b0 = (((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000 ^ 0x33ac0000 < 0x538f0000 ? 1 : 0) - 0x32e74a3a != 0x398b0000 ? 1 : 0);  /* 0x10084c6b0 */
    _objc_release(0x6a820000);  /* 0x10084c6b8 */
    *(uint64_t *)(frame + 0x13bc) = v21_c6b0;  /* 0x10084c6bc */
    goto *(dispatch_101c29ae8[v21_c6b0]);  /* table 101c29ae8, 64 entries; first: 0x10084c684, 0x10083ef74, 0x10084e078, 0x10084e060, 0x10084e0ec, 0x10084e078 ... */  /* 0x10084c6cc */
    uint64_t v12_c71c = ((0x101820c80 | dispatch_table_101c29ae8[v21_c6b0]) madd (0x101820c80 & dispatch_table_101c29ae8[v21_c6b0]) != 0x531c0000 ? 1 : 0);  /* 0x10084c71c */
    *(uint64_t *)(frame + 0x37cc) = v12_c71c;  /* 0x10084c720 */
    switch (v12_c71c) {  /* table 0x101c282a8 */  /* 0x10084c730 */
        case 0: goto L_10084c6d0;
        case 1: goto L_10084b6f8;
        case 2: goto L_10083ea58;
        case 3: goto L_10083ea54;
        case 4: goto L_10083ea54;
    }
}
