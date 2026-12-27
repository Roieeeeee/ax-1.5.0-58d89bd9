// C / non-method helpers around 0x100c10000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100c1e188..0x100c1e704 (351 insns) ----
uint64_t sub_100c1e188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_e1dc;
    uint64_t t_e1e4;
    uint64_t t_e388;
    uint64_t t_e404;
    uint64_t t_e440;
    uint64_t t_e44c;
    uint64_t t_e454;
    uint64_t t_e474;
    uint64_t t_e47c;
    uint64_t t_e484;
    uint64_t t_e490;
    uint64_t t_e65c;
    uint64_t v8_e318;
L_100c1e188:;
    *(uint64_t *)(frame + 0x1a0) = 0xd775;  /* 0x100c1e1d4 */
    uint64_t t_e1dc = (uint64_t)_objc_retain(a1);  /* 0x100c1e1dc */
    uint64_t t_e1e4 = (uint64_t)_objc_retain(a2);  /* 0x100c1e1e4 */
    _objc_retain(a3);  /* 0x100c1e1ec */
    *(uint64_t *)(frame + 0x134) = 0x101d4ca48;  /* 0x100c1e1f8 */
    *(uint64_t *)(frame + 0x124) = 0x101d4ca58;  /* 0x100c1e204 */
    *(uint64_t *)(frame + 0x110) = 0xd778;  /* 0x100c1e210 */
    *(uint64_t *)(frame + 0x104) = 0x101d4ca68;  /* 0x100c1e21c */
    *(uint64_t *)(frame + 0xf0) = 0xd77a;  /* 0x100c1e228 */
    *(uint64_t *)(frame + 0xe0) = 0xd77f;  /* 0x100c1e234 */
    *(uint64_t *)(frame + 0xd0) = 0xd77c;  /* 0x100c1e240 */
    *(uint64_t *)(frame + 0xc4) = 0x101d4ca78;  /* 0x100c1e24c */
    *(uint64_t *)(frame + 0xb4) = 0x101d4ca88;  /* 0x100c1e258 */
    *(uint64_t *)(frame + 0xa0) = 0xd77f;  /* 0x100c1e260 */
    *(uint64_t *)(frame + 0x94) = 0x101d4ca98;  /* 0x100c1e26c */
    *(uint64_t *)(frame + 0x84) = 0x101d4caa8;  /* 0x100c1e278 */
    *(uint64_t *)(frame + 0x70) = 0xd782;  /* 0x100c1e284 */
    *(uint64_t *)(frame + 0x64) = 0x101d4cab8;  /* 0x100c1e290 */
    *(uint64_t *)(frame + 0x54) = 0x101d4cac8;  /* 0x100c1e29c */
    *(uint64_t *)(frame + 0x40) = 0xd785;  /* 0x100c1e2a8 */
    *(uint64_t *)(frame + 0x30) = 0xd776;  /* 0x100c1e2b4 */
    *(uint64_t *)(frame + 0x20) = 0xd77d;  /* 0x100c1e2c0 */
    *(uint64_t *)(frame + 0x10) = 0xd780;  /* 0x100c1e2cc */
    *(uint64_t *)(frame + 0x0) = 0xd783;  /* 0x100c1e2d8 */
    uint64_t v8_e318 = (0xa61e3953 & ~ 0xa0a0a39b - 0xacdcd41b) & ~ (0xa61e3953 & ~ 0xa0a0a39b - 0xacdcd41b) ^ 0x42e641ef + (0x8487d5a9 | ~ (0xa61e3953 & ~ 0xa0a0a39b - 0xacdcd41b) & ~ (0xa61e3953 & ~ 0xa0a0a39b - 0xacdcd41b) ^ 0x42e641ef);  /* 0x100c1e318 */
    *(uint64_t *)(frame + 0x130) = ((v8_e318 madd 0xbd7ce39a) == 0x76916602 ? 1 : 0);  /* 0x100c1e338 */
    if (((v8_e318 madd 0xbd7ce39a) == 0x76916602 ) goto L_100c1e53c;  /* 0x100c1e348 */
    goto L_100c1e53c;  /* 0x100c1e348 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100c1e354 */
    goto *(0x80087fc100c1e690);  /* unresolved indirect jump */  /* 0x100c1e364 */
    /* ldr d0, [x26 + 0xd60] (untracked base) */
    *(uint64_t *)(frame + 0x144) = x0;  /* 0x100c1e36c */
    *(uint64_t *)(frame + 0x14c) = x28;  /* 0x100c1e380 */
    *(uint64_t *)(frame + 0x154) = a1;  /* 0x100c1e380 */
    uint64_t t_e388 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x100c1e388 */
    *(uint64_t *)(frame + 0x15c) = t_e388;  /* 0x100c1e38c */
    *(uint64_t *)(frame + 0x164) = a2;  /* 0x100c1e38c */
    /* 0x100c1e3c8: umull x8, w8, w9 */
    /* ldr d0, [x26 + 0xd60] (untracked base) */
    *(uint64_t *)(frame + 0x144) = x0;  /* 0x100c1e3e8 */
    *(uint64_t *)(frame + 0x14c) = x28;  /* 0x100c1e3fc */
    *(uint64_t *)(frame + 0x154) = a1;  /* 0x100c1e3fc */
    uint64_t t_e404 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x100c1e404 */
    *(uint64_t *)(frame + 0x15c) = t_e404;  /* 0x100c1e408 */
    *(uint64_t *)(frame + 0x164) = a2;  /* 0x100c1e408 */
    *(uint64_t *)(frame + 0x50) = ((w24 - (w24 & ~ (0xfb9ff17d ^ w24)) + 0xfb9ff17d) >> x0 & x0 != 0x636f0000 ? 1 : 0);  /* 0x100c1e410 */
    if (((w24 - (w24 & ~ (0xfb9ff17d ^ w24)) + 0xfb9ff17d) >> x0 & x0 != 0x636f0000 ) goto L_100c1e424;  /* 0x100c1e420 */
    goto L_100c1e394;  /* 0x100c1e420 */
    _objc_retain(x24);  /* 0x100c1e42c */
    uint64_t t_e440 = (uint64_t)_objc_retain(frame + 0x84);  /* 0x100c1e440 */
    uint64_t t_e44c = (uint64_t)_objc_retain(x26);  /* 0x100c1e44c */
    uint64_t t_e454 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x38));  /* 0x100c1e454 */
    /* 0x100c1e458: fmov d0, x25 */
    /* 0x100c1e460: fmov d1, x0 */
    *(uint64_t *)((fp - x0) + 0x40) = x0;  /* 0x100c1e46c */
    *(uint64_t *)((fp - x0) + 0x48) = x0;  /* 0x100c1e46c */
    uint64_t t_e474 = (uint64_t)_objc_retain(a1);  /* 0x100c1e474 */
    uint64_t t_e47c = (uint64_t)_objc_retain(a3);  /* 0x100c1e47c */
    uint64_t t_e484 = (uint64_t)_objc_retain(a2);  /* 0x100c1e484 */
    uint64_t t_e490 = (uint64_t)_dispatch_async(0x101c73840, fp - x0, a2);  /* 0x100c1e490 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x50));  /* 0x100c1e498 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x48));  /* 0x100c1e4a0 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x40));  /* 0x100c1e4a8 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x38));  /* 0x100c1e4b0 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x58));  /* 0x100c1e4b8 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x30));  /* 0x100c1e4c0 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x28));  /* 0x100c1e4c8 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x20));  /* 0x100c1e4d0 */
    _objc_release(a1);  /* 0x100c1e4d8 */
    _objc_release(a3);  /* 0x100c1e4e0 */
    _objc_release(a2);  /* 0x100c1e4e8 */
    return 0;  /* 0x100c1e508 */
    *(uint64_t *)(frame + 0x220) = 0;  /* 0x100c1e514 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x224)));  /* unresolved indirect jump */  /* 0x100c1e538 */
    /* 0x100c1e56c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x120) = ((0x92000000 >> x0) > 0x25a80000 ? 1 : 0);  /* 0x100c1e58c */
    if (((0x92000000 >> x0) > 0x25a80000 ) goto L_100c1e53c;  /* 0x100c1e59c */
    goto L_100c1e5a0;  /* 0x100c1e59c */
    *(uint64_t *)(frame + 0x2c0) = (0 == x0 ? 1 : 0);  /* 0x100c1e5a8 */
    if ((0 == x0 ) goto L_100c1e5c8;  /* 0x100c1e5c4 */
    goto L_100c1e65c;  /* 0x100c1e5c4 */
    *(uint64_t *)(frame + 0x280) = ((0xdd3c1948 | ~ 0xf955fe45 + 0x10c7efe45) | x0 < 0x63790000 ? 1 : 0);  /* 0x100c1e60c */
    *(uint64_t *)(frame + 0x270) = ((0xc9f91fd55dc0000 & ~ 0xc9f91fd5b390000) < 0xb57a0000 ? 1 : 0);  /* 0x100c1e648 */
    if (((0xc9f91fd55dc0000 & ~ 0xc9f91fd5b390000) < 0xb57a0000 ) goto L_100c1e34c;  /* 0x100c1e658 */
    goto L_100c1e628;  /* 0x100c1e658 */
    uint64_t t_e65c = sub_10171dbbc(0, fp - x0, a2, a3, a4, a5);  /* 0x100c1e65c */
    *(uint64_t *)(frame + 0x250) = 0;  /* 0x100c1e668 */
    goto *(0x80087fc100c1e690);  /* unresolved indirect jump */  /* 0x100c1e678 */
    /* 0x100c1e688: pacda x10, x9 */
    *(uint64_t *)(frame + 0x13c) = 0x101930000;  /* 0x100c1e68c */
    /* 0x100c1e6e8: pacda x11, x10 */
    *(uint64_t *)(frame + 0x13c) = 0x101930000;  /* 0x100c1e6ec */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x100c1e6f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + 0x0));  /* unresolved indirect jump */  /* 0x100c1e700 */
}

// ---- 0x100c1e704..0x100c237d4 (5172 insns) ----
uint64_t sub_100c1e704(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t r_117c;
    uint64_t r_2600;
    uint64_t r_27e4;
    uint64_t r_2b78;
    uint64_t r_2bc8;
    uint64_t r_2f58;
    uint64_t r_327c;
    uint64_t r_32e4;
    uint64_t t_1160;
    uint64_t t_1168;
    uint64_t t_1184;
    uint64_t t_162c;
    uint64_t t_1c90;
    uint64_t t_1c98;
    uint64_t t_1f80;
    uint64_t t_23e0;
    uint64_t t_2700;
    uint64_t t_2708;
    uint64_t t_27ec;
    uint64_t t_2d00;
    uint64_t t_2db0;
    uint64_t t_2e08;
    uint64_t t_2e2c;
    uint64_t t_2e98;
    uint64_t t_2f60;
    uint64_t t_3164;
    uint64_t t_34ac;
    uint64_t t_350c;
    uint64_t t_48;
    uint64_t t_574;
    uint64_t t_5e8;
    uint64_t t_620;
    uint64_t t_890;
    uint64_t t_ac;
    uint64_t t_cac;
    uint64_t t_d04;
    uint64_t t_d3c;
    uint64_t t_e30;
    uint64_t t_f1c;
    uint64_t t_f84;
    uint64_t t_fb80;
    uint64_t t_fbd4;
    uint64_t t_fde4;
    uint64_t t_fdec;
    uint64_t v10_10a8;
    uint64_t v10_118;
    uint64_t v10_1538;
    uint64_t v10_19e4;
    uint64_t v10_21d0;
    uint64_t v10_21d4;
    uint64_t v10_24bc;
    uint64_t v10_28d4;
    uint64_t v10_2b28;
    uint64_t v10_2b60;
    uint64_t v10_3230;
    uint64_t v10_3268;
    uint64_t v10_33f8;
    uint64_t v10_3724;
    uint64_t v10_372c;
    uint64_t v10_bc8;
    uint64_t v10_bd0;
    uint64_t v10_d98;
    uint64_t v10_f7bc;
    uint64_t v10_fe48;
    uint64_t v11_1780;
    uint64_t v11_3134;
    uint64_t v11_35c0;
    uint64_t v11_474;
    uint64_t v12_13d0;
    uint64_t v12_3128;
    uint64_t v13_2170;
    uint64_t v13_25dc;
    uint64_t v13_2664;
    uint64_t v13_2f40;
    uint64_t v14_1244;
    uint64_t v14_14a0;
    uint64_t v14_1598;
    uint64_t v14_16f4;
    uint64_t v14_180;
    uint64_t v14_1b7c;
    uint64_t v14_1f40;
    uint64_t v14_1f70;
    uint64_t v14_222c;
    uint64_t v14_2508;
    uint64_t v14_2844;
    uint64_t v14_299c;
    uint64_t v14_36fc;
    uint64_t v14_38;
    uint64_t v14_7a4;
    uint64_t v14_a60;
    uint64_t v14_df4;
    uint64_t v14_f750;
    uint64_t v14_fa28;
    uint64_t v14_fa74;
    uint64_t v14_fdd0;
    uint64_t v15_1238;
    uint64_t v15_1310;
    uint64_t v15_1334;
    uint64_t v15_13c4;
    uint64_t v15_174;
    uint64_t v15_1ac8;
    uint64_t v15_20ac;
    uint64_t v15_2ca4;
    uint64_t v15_2ccc;
    uint64_t v15_de8;
    uint64_t v15_f858;
    uint64_t v16_1304;
    uint64_t v16_1434;
    uint64_t v16_30bc;
    uint64_t v17_26e0;
    uint64_t v22_3358;
    uint64_t v26_32d8;
    uint64_t v26_360c;
    uint64_t v8_1990;
    uint64_t v8_22b4;
    uint64_t v8_2ba8;
    uint64_t v8_2d80;
    uint64_t v8_2e14;
    uint64_t v8_2eac;
    uint64_t v8_314;
    uint64_t v8_3520;
    uint64_t v8_35bc;
    uint64_t v8_3730;
    uint64_t v8_376c;
    uint64_t v8_37c8;
    uint64_t v8_5fc;
    uint64_t v8_964;
    uint64_t v8_98c;
    uint64_t v8_af8;
    uint64_t v8_b8;
    uint64_t v8_b80;
    uint64_t v8_bd4;
    uint64_t v8_c7c;
    uint64_t v8_cd4;
    uint64_t v8_d18;
    uint64_t v8_f08;
    uint64_t v8_f5c;
    uint64_t v8_f8ec;
    uint64_t v8_f90;
    uint64_t v8_f944;
    uint64_t v8_fac8;
    uint64_t v8_fb68;
    uint64_t v8_fbf0;
    uint64_t v8_fc44;
    uint64_t v9_180c;
    uint64_t v9_1de4;
    uint64_t v9_2754;
    uint64_t v9_294c;
    uint64_t v9_32bc;
    uint64_t v9_3334;
    uint64_t v9_3404;
    uint64_t v9_3494;
    uint64_t v9_357c;
    uint64_t v9_3684;
    uint64_t v9_3720;
    uint64_t v9_9f0;
    uint64_t v9_bc4;
    uint64_t v9_fabc;
    uint64_t v9_ff08;
L_100c1e704:;
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13b0) = 0x101d4cad8;  /* 0x100c1e73c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100c1e7c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13a0) = 0x101d4cae8;  /* 0x100c1e7d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1390) = 0x101c73840;  /* 0x100c1e7dc */
    *(uint64_t *)(frame + 0x70) = 0xd78c;  /* 0x100c1e7ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1380) = 0x101d4caf8;  /* 0x100c1e7f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1370) = 0x101d4cb08;  /* 0x100c1e7fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1360) = 0x101c73840;  /* 0x100c1e800 */
    *(uint64_t *)(frame + 0x40) = 0xd78f;  /* 0x100c1e808 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1350) = 0x101d4cb18;  /* 0x100c1e81c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1340) = 0x101d4cb28;  /* 0x100c1e820 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1330) = 0x101d4cb38;  /* 0x100c1e834 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1320) = 0x101d4cb48;  /* 0x100c1e838 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1310) = 0x101d4cb58;  /* 0x100c1e844 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1300) = 0x101c73840;  /* 0x100c1e848 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0xd795;  /* 0x100c1e850 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12f0) = 0x101c73840;  /* 0x100c1e854 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0xd866;  /* 0x100c1e85c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12e0) = 0x101c73840;  /* 0x100c1e860 */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0xd797;  /* 0x100c1e868 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12d0) = 0x101d4cb68;  /* 0x100c1e87c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12c0) = 0x101d4cb78;  /* 0x100c1e880 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12b0) = 0x101c73840;  /* 0x100c1e884 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0xd79a;  /* 0x100c1e894 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12a0) = 0x101d4cb88;  /* 0x100c1e898 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1290) = 0x101d4cb98;  /* 0x100c1e8ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1280) = 0x101d4cba8;  /* 0x100c1e8b0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1270) = 0x101d4cbb8;  /* 0x100c1e8c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1260) = 0x101d4cbc8;  /* 0x100c1e8c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1250) = 0x101c73840;  /* 0x100c1e8cc */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = 0xd7a0;  /* 0x100c1e8dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1240) = 0x101d4cbd8;  /* 0x100c1e8e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1230) = 0x101d4cbe8;  /* 0x100c1e8ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1220) = 0x101c73840;  /* 0x100c1e8f0 */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = 0xd7a3;  /* 0x100c1e900 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1210) = 0x101d4cbf8;  /* 0x100c1e90c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1200) = 0x101d4cc08;  /* 0x100c1e918 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11f0) = 0x101c73840;  /* 0x100c1e924 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0xd7a7;  /* 0x100c1e92c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11e0) = 0x101d4cc18;  /* 0x100c1e938 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11d0) = 0x101d4cc28;  /* 0x100c1e94c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11c0) = 0x101c73840;  /* 0x100c1e950 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0xd866;  /* 0x100c1e954 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11b0) = 0x101c73840;  /* 0x100c1e958 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0xd7ab;  /* 0x100c1e960 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11a0) = 0x101d4cc38;  /* 0x100c1e96c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1190) = 0x101d4cc48;  /* 0x100c1e978 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1180) = 0x101c73840;  /* 0x100c1e97c */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0xd891;  /* 0x100c1e984 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1170) = 0x101d4cc58;  /* 0x100c1e990 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1160) = 0x101d4cc68;  /* 0x100c1e99c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1150) = 0x101d4cc78;  /* 0x100c1e9a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1140) = 0x101d4cc88;  /* 0x100c1e9b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1130) = 0x101d4cc98;  /* 0x100c1e9c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1120) = 0x101c73840;  /* 0x100c1e9c4 */
    *(uint64_t *)((sp - 0x1) + 0x11cc) = 0xd7b4;  /* 0x100c1e9cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1110) = 0x101d4cca8;  /* 0x100c1e9d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1100) = 0x101d4ccb8;  /* 0x100c1e9e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10f0) = 0x101d4ccc8;  /* 0x100c1e9f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10e0) = 0x101c73840;  /* 0x100c1e9f4 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0xd7b8;  /* 0x100c1e9fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10d0) = 0x101c73840;  /* 0x100c1ea00 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0xd866;  /* 0x100c1ea04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10c0) = 0x101d4ccd8;  /* 0x100c1ea10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10b0) = 0x101d4cce8;  /* 0x100c1ea1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10a0) = 0x101c73840;  /* 0x100c1ea20 */
    *(uint64_t *)((sp - 0x1) + 0x114c) = 0xd7bc;  /* 0x100c1ea28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1090) = 0x101d4ccf8;  /* 0x100c1ea34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1080) = 0x101d4cd08;  /* 0x100c1ea40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1070) = 0x101c73840;  /* 0x100c1ea44 */
    *(uint64_t *)((sp - 0x1) + 0x111c) = 0xd7bf;  /* 0x100c1ea4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1060) = 0x101c73840;  /* 0x100c1ea50 */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0xd7c1;  /* 0x100c1ea58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1050) = 0x101d4cd18;  /* 0x100c1ea64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1040) = 0x101d4cd28;  /* 0x100c1ea70 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1030) = 0x101c73840;  /* 0x100c1ea74 */
    *(uint64_t *)((sp - 0x1) + 0x10dc) = 0xd866;  /* 0x100c1ea78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1020) = 0x101c73840;  /* 0x100c1ea7c */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0xd7c5;  /* 0x100c1ea84 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1010) = 0x101c73840;  /* 0x100c1ea88 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0xd891;  /* 0x100c1ea8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1000) = 0x101d4cd38;  /* 0x100c1ea98 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xff0) = 0x101d4cd48;  /* 0x100c1eaa4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfe0) = 0x101c73840;  /* 0x100c1eaa8 */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0xd7c9;  /* 0x100c1eab0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfd0) = 0x101d4cd58;  /* 0x100c1eabc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfc0) = 0x101d4cd68;  /* 0x100c1eac8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0) = 0x101c73840;  /* 0x100c1eacc */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0xd7cc;  /* 0x100c1ead4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfa0) = 0x101d4cd78;  /* 0x100c1eae0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf90) = 0x101d4cd88;  /* 0x100c1eaec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf80) = 0x101d4cd98;  /* 0x100c1eaf8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf70) = 0x101d4cda8;  /* 0x100c1eb04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf60) = 0x101d4cdb8;  /* 0x100c1eb10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf50) = 0x101c73840;  /* 0x100c1eb14 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0xd7d2;  /* 0x100c1eb1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf40) = 0x101d4cdc8;  /* 0x100c1eb28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf30) = 0x101d4cdd8;  /* 0x100c1eb34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf20) = 0x101c73840;  /* 0x100c1eb38 */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0xd7d5;  /* 0x100c1eb40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf10) = 0x101d4cde8;  /* 0x100c1eb4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf00) = 0x101d4cdf8;  /* 0x100c1eb58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xef0) = 0x101d4ce08;  /* 0x100c1eb64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xee0) = 0x101d4ce18;  /* 0x100c1eb70 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xed0) = 0x101c73840;  /* 0x100c1eb74 */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0xd7db;  /* 0x100c1eb7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xec0) = 0x101d4ce28;  /* 0x100c1eb88 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xeb0) = 0x101d4ce38;  /* 0x100c1eb94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xea0) = 0x101d4ce48;  /* 0x100c1eba0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe90) = 0x101c73840;  /* 0x100c1eba4 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = 0xd7df;  /* 0x100c1ebac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe80) = 0x101c73840;  /* 0x100c1ebb0 */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0xd7e0;  /* 0x100c1ebb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe70) = 0x101c73840;  /* 0x100c1ebbc */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0xd866;  /* 0x100c1ebc0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe60) = 0x101c73840;  /* 0x100c1ebc4 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0xd7e2;  /* 0x100c1ebcc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe50) = 0x101d4ce58;  /* 0x100c1ebd8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe40) = 0x101d4ce68;  /* 0x100c1ebe4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe30) = 0x101c73840;  /* 0x100c1ebe8 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = 0xd891;  /* 0x100c1ebec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20) = 0x101d4ce78;  /* 0x100c1ec00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10) = 0x101d4ce88;  /* 0x100c1ec04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe00) = 0x101c73840;  /* 0x100c1ec08 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0xd7e8;  /* 0x100c1ec10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdf0) = 0x101c73840;  /* 0x100c1ec14 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0xd7e9;  /* 0x100c1ec1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xde0) = 0x101d4ce98;  /* 0x100c1ec30 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdd0) = 0x101d4cea8;  /* 0x100c1ec34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdc0) = 0x101d4ceb8;  /* 0x100c1ec48 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdb0) = 0x101d4cec8;  /* 0x100c1ec4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0) = 0x101d4ced8;  /* 0x100c1ec58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd90) = 0x101c73840;  /* 0x100c1ec5c */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0xd7ef;  /* 0x100c1ec64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd80) = 0x101d4cee8;  /* 0x100c1ec78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70) = 0x101d4cef8;  /* 0x100c1ec7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd60) = 0x101c73840;  /* 0x100c1ec80 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0xd7f2;  /* 0x100c1ec90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd50) = 0x101d4cf08;  /* 0x100c1ec94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd40) = 0x101d4cf18;  /* 0x100c1eca8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd30) = 0x101d4cf28;  /* 0x100c1ecac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd20) = 0x101d4cf38;  /* 0x100c1ecb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd10) = 0x101c73840;  /* 0x100c1ecbc */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0xd7f8;  /* 0x100c1ecc4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00) = 0x101d4cf48;  /* 0x100c1ecd8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcf0) = 0x101d4cf58;  /* 0x100c1ecdc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xce0) = 0x101c73840;  /* 0x100c1ece0 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0xd866;  /* 0x100c1ece4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcd0) = 0x101c73840;  /* 0x100c1ece8 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0xd7fc;  /* 0x100c1ecf0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcc0) = 0x101d4cf68;  /* 0x100c1ecfc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcb0) = 0x101d4cf78;  /* 0x100c1ed08 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xca0) = 0x101c73840;  /* 0x100c1ed0c */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0xd891;  /* 0x100c1ed10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc90) = 0x101d4cf88;  /* 0x100c1ed1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc80) = 0x101d4cf98;  /* 0x100c1ed28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc70) = 0x101c73840;  /* 0x100c1ed2c */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0xd802;  /* 0x100c1ed34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc60) = 0x101c73840;  /* 0x100c1ed38 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0xd803;  /* 0x100c1ed40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc50) = 0x101d4cfa8;  /* 0x100c1ed4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc40) = 0x101d4cfb8;  /* 0x100c1ed58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc30) = 0x101d4cfc8;  /* 0x100c1ed64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc20) = 0x101d4cfd8;  /* 0x100c1ed70 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc10) = 0x101c73840;  /* 0x100c1ed74 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0xd809;  /* 0x100c1ed7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc00) = 0x101d4cfe8;  /* 0x100c1ed88 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbf0) = 0x101d4cff8;  /* 0x100c1ed94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbe0) = 0x101c73840;  /* 0x100c1ed98 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0xd80c;  /* 0x100c1eda0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbd0) = 0x101d4d008;  /* 0x100c1edac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbc0) = 0x101d4d018;  /* 0x100c1edb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbb0) = 0x101d4d028;  /* 0x100c1edc4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xba0) = 0x101d4d038;  /* 0x100c1edd0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb90) = 0x101d4d048;  /* 0x100c1eddc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb80) = 0x101c73840;  /* 0x100c1ede0 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0xd813;  /* 0x100c1ede8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb70) = 0x101d4d058;  /* 0x100c1edf4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb60) = 0x101d4d068;  /* 0x100c1ee00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb50) = 0x101c73840;  /* 0x100c1ee04 */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0xd891;  /* 0x100c1ee08 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb40) = 0x101c73840;  /* 0x100c1ee0c */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0xd817;  /* 0x100c1ee14 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb30) = 0x101d4d078;  /* 0x100c1ee28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb20) = 0x101d4d088;  /* 0x100c1ee2c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb10) = 0x101d4d098;  /* 0x100c1ee40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00) = 0x101d4d0a8;  /* 0x100c1ee44 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xaf0) = 0x101c73840;  /* 0x100c1ee48 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0xd81d;  /* 0x100c1ee58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xae0) = 0x101d4d0b8;  /* 0x100c1ee5c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xad0) = 0x101d4d0c8;  /* 0x100c1ee68 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xac0) = 0x101c73840;  /* 0x100c1ee6c */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0xd820;  /* 0x100c1ee74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xab0) = 0x101d4d0d8;  /* 0x100c1ee88 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xaa0) = 0x101d4d0e8;  /* 0x100c1ee8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa90) = 0x101d4d0f8;  /* 0x100c1eea0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa80) = 0x101d4d108;  /* 0x100c1eea4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa70) = 0x101c73840;  /* 0x100c1eea8 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = 0xd826;  /* 0x100c1eeb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa60) = 0x101d4d118;  /* 0x100c1eebc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa50) = 0x101d4d128;  /* 0x100c1eec8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa40) = 0x101c73840;  /* 0x100c1eecc */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0xd829;  /* 0x100c1eed4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa30) = 0x101d4d138;  /* 0x100c1eee8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa20) = 0x101d4d148;  /* 0x100c1eeec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa10) = 0x101c73840;  /* 0x100c1eef0 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0xd82d;  /* 0x100c1ef00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa00) = 0x101d4d158;  /* 0x100c1ef04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9f0) = 0x101d4d168;  /* 0x100c1ef18 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9e0) = 0x101d4d178;  /* 0x100c1ef1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9d0) = 0x101d4d188;  /* 0x100c1ef28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9c0) = 0x101c73840;  /* 0x100c1ef2c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0xd833;  /* 0x100c1ef34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9b0) = 0x101d4d198;  /* 0x100c1ef48 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9a0) = 0x101d4d1a8;  /* 0x100c1ef4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x990) = 0x101c73840;  /* 0x100c1ef50 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0xd837;  /* 0x100c1ef60 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x980) = 0x101d4d1b8;  /* 0x100c1ef64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x970) = 0x101d4d1c8;  /* 0x100c1ef70 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x960) = 0x101c73840;  /* 0x100c1ef74 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = 0xd83a;  /* 0x100c1ef7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x950) = 0x101d4d1d8;  /* 0x100c1ef90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x940) = 0x101d4d1e8;  /* 0x100c1ef94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x930) = 0x101d4d1f8;  /* 0x100c1efa8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x920) = 0x101d4d208;  /* 0x100c1efac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x910) = 0x101d4d218;  /* 0x100c1efb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x900) = 0x101c73840;  /* 0x100c1efbc */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0xd840;  /* 0x100c1efc4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8f0) = 0x101d4d228;  /* 0x100c1efd8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8e0) = 0x101d4d238;  /* 0x100c1efdc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8d0) = 0x101d4d248;  /* 0x100c1eff0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8c0) = 0x101d4d258;  /* 0x100c1eff4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8b0) = 0x101c73840;  /* 0x100c1eff8 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0xd846;  /* 0x100c1f008 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8a0) = 0x101d4d268;  /* 0x100c1f00c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x890) = 0x101d4d278;  /* 0x100c1f018 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x880) = 0x101c73840;  /* 0x100c1f01c */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0xd849;  /* 0x100c1f024 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x870) = 0x101d4d288;  /* 0x100c1f038 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x860) = 0x101d4d298;  /* 0x100c1f03c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x850) = 0x101c73840;  /* 0x100c1f040 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0xd84d;  /* 0x100c1f050 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x840) = 0x101d4d2a8;  /* 0x100c1f054 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x830) = 0x101d4d2b8;  /* 0x100c1f060 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x820) = 0x101c73840;  /* 0x100c1f064 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0xd851;  /* 0x100c1f06c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x810) = 0x101d4d2c8;  /* 0x100c1f080 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x800) = 0x101d4d2d8;  /* 0x100c1f084 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7f0) = 0x101d4d2e8;  /* 0x100c1f098 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7e0) = 0x101d4d2f8;  /* 0x100c1f09c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7d0) = 0x101c73840;  /* 0x100c1f0a0 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0xd857;  /* 0x100c1f0a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7c0) = 0x101c73840;  /* 0x100c1f0ac */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0xd858;  /* 0x100c1f0b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7b0) = 0x101d4d308;  /* 0x100c1f0c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7a0) = 0x101c73840;  /* 0x100c1f0c4 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0xd85a;  /* 0x100c1f0cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x790) = 0x101d4d318;  /* 0x100c1f0e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x780) = 0x101d4d328;  /* 0x100c1f0e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x770) = 0x101c73840;  /* 0x100c1f0e8 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0xd85d;  /* 0x100c1f0f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x760) = 0x101c73840;  /* 0x100c1f0f4 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0xd85e;  /* 0x100c1f0fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x750) = 0x101d4d338;  /* 0x100c1f110 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x740) = 0x101d4d348;  /* 0x100c1f114 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x730) = 0x101c73840;  /* 0x100c1f118 */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = 0xd861;  /* 0x100c1f128 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x720) = 0x101d4d358;  /* 0x100c1f12c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x710) = 0x101d4d368;  /* 0x100c1f138 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x700) = 0x101c73840;  /* 0x100c1f13c */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0xd864;  /* 0x100c1f144 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6f0) = 0x101c73840;  /* 0x100c1f148 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0xd865;  /* 0x100c1f150 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6e0) = 0x101c73840;  /* 0x100c1f154 */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0xd866;  /* 0x100c1f158 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6d0) = 0x101c73840;  /* 0x100c1f15c */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0xd867;  /* 0x100c1f164 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6c0) = 0x101c73840;  /* 0x100c1f168 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0xd869;  /* 0x100c1f170 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6b0) = 0x101d4d378;  /* 0x100c1f17c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0) = 0x101d4d388;  /* 0x100c1f188 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x690) = 0x101c73840;  /* 0x100c1f18c */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0xd890;  /* 0x100c1f194 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x680) = 0x101c73840;  /* 0x100c1f198 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0xd86d;  /* 0x100c1f1a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x670) = 0x101c73840;  /* 0x100c1f1a4 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0xd88f;  /* 0x100c1f1ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x660) = 0x101c73840;  /* 0x100c1f1b0 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0xd86f;  /* 0x100c1f1b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x650) = 0x101d4d398;  /* 0x100c1f1c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x640) = 0x101d4d3a8;  /* 0x100c1f1d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x630) = 0x101c73840;  /* 0x100c1f1d4 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0xd88c;  /* 0x100c1f1dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x620) = 0x101c73840;  /* 0x100c1f1e0 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0xd873;  /* 0x100c1f1e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x610) = 0x101d4d3b8;  /* 0x100c1f1f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x600) = 0x101d4d3c8;  /* 0x100c1f200 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5f0) = 0x101c73840;  /* 0x100c1f204 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0xd88b;  /* 0x100c1f20c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5e0) = 0x101c73840;  /* 0x100c1f210 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0xd877;  /* 0x100c1f218 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5d0) = 0x101d4d3d8;  /* 0x100c1f224 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5c0) = 0x101d4d3e8;  /* 0x100c1f230 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5b0) = 0x101c73840;  /* 0x100c1f234 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0xd884;  /* 0x100c1f23c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5a0) = 0x101c73840;  /* 0x100c1f240 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0xd87b;  /* 0x100c1f248 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x590) = 0x101c73840;  /* 0x100c1f24c */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0xd883;  /* 0x100c1f254 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x580) = 0x101c73840;  /* 0x100c1f258 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = 0xd87d;  /* 0x100c1f260 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x570) = 0x101d4d3f8;  /* 0x100c1f26c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x560) = 0x101d4d408;  /* 0x100c1f278 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x550) = 0x101c73840;  /* 0x100c1f27c */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0xd880;  /* 0x100c1f284 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x540) = 0x101d4d418;  /* 0x100c1f290 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x530) = 0x101d4d428;  /* 0x100c1f29c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x520) = 0x101c73840;  /* 0x100c1f2a0 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0xd883;  /* 0x100c1f2a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x510) = 0x101c73840;  /* 0x100c1f2a8 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0xd884;  /* 0x100c1f2ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x500) = 0x101d4d438;  /* 0x100c1f2c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4f0) = 0x101d4d448;  /* 0x100c1f2c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4e0) = 0x101d4d458;  /* 0x100c1f2d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4d0) = 0x101c73840;  /* 0x100c1f2d4 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0xd888;  /* 0x100c1f2dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4c0) = 0x101d4d468;  /* 0x100c1f2f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4b0) = 0x101d4d478;  /* 0x100c1f2f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4a0) = 0x101c73840;  /* 0x100c1f2f8 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0xd88b;  /* 0x100c1f2fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x490) = 0x101c73840;  /* 0x100c1f300 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0xd88c;  /* 0x100c1f304 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x480) = 0x101d4d488;  /* 0x100c1f310 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x470) = 0x101d4d498;  /* 0x100c1f31c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x460) = 0x101c73840;  /* 0x100c1f320 */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0xd88f;  /* 0x100c1f324 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x450) = 0x101c73840;  /* 0x100c1f328 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0xd890;  /* 0x100c1f32c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x440) = 0x101c73840;  /* 0x100c1f330 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0xd891;  /* 0x100c1f334 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x430) = 0x101d4d4a8;  /* 0x100c1f340 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x420) = 0x101d4d4b8;  /* 0x100c1f34c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x410) = 0x101c73840;  /* 0x100c1f350 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0xd78a;  /* 0x100c1f358 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x400) = 0x101c73840;  /* 0x100c1f35c */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0xd78d;  /* 0x100c1f364 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3f0) = 0x101c73840;  /* 0x100c1f368 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0xd790;  /* 0x100c1f370 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3e0) = 0x101c73840;  /* 0x100c1f374 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0xd793;  /* 0x100c1f37c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3d0) = 0x101c73840;  /* 0x100c1f380 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0xd798;  /* 0x100c1f388 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3c0) = 0x101c73840;  /* 0x100c1f38c */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0xd79b;  /* 0x100c1f394 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3b0) = 0x101c73840;  /* 0x100c1f398 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0xd79e;  /* 0x100c1f3a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3a0) = 0x101c73840;  /* 0x100c1f3a4 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0xd7a1;  /* 0x100c1f3ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x390) = 0x101c73840;  /* 0x100c1f3b0 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0xd7a4;  /* 0x100c1f3b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x380) = 0x101c73840;  /* 0x100c1f3bc */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0xd7a8;  /* 0x100c1f3c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x370) = 0x101c73840;  /* 0x100c1f3c8 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0xd7ac;  /* 0x100c1f3d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x360) = 0x101c73840;  /* 0x100c1f3d4 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0xd7af;  /* 0x100c1f3dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x350) = 0x101c73840;  /* 0x100c1f3e0 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0xd7b2;  /* 0x100c1f3e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x340) = 0x101c73840;  /* 0x100c1f3ec */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0xd7b5;  /* 0x100c1f3f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x330) = 0x101c73840;  /* 0x100c1f3f8 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0xd7ba;  /* 0x100c1f400 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x320) = 0x101c73840;  /* 0x100c1f404 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0xd7bd;  /* 0x100c1f40c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x310) = 0x101c73840;  /* 0x100c1f410 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0xd7c2;  /* 0x100c1f418 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x300) = 0x101c73840;  /* 0x100c1f41c */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0xd7c7;  /* 0x100c1f424 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2f0) = 0x101c73840;  /* 0x100c1f428 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0xd7ca;  /* 0x100c1f430 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2e0) = 0x101c73840;  /* 0x100c1f434 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0xd7cd;  /* 0x100c1f43c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2d0) = 0x101c73840;  /* 0x100c1f440 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0xd7d0;  /* 0x100c1f448 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2c0) = 0x101c73840;  /* 0x100c1f44c */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0xd7d3;  /* 0x100c1f454 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2b0) = 0x101c73840;  /* 0x100c1f458 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0xd7d6;  /* 0x100c1f460 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2a0) = 0x101c73840;  /* 0x100c1f464 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0xd7d9;  /* 0x100c1f46c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x290) = 0x101c73840;  /* 0x100c1f470 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0xd7dc;  /* 0x100c1f478 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x280) = 0x101c73840;  /* 0x100c1f47c */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0xd7e3;  /* 0x100c1f484 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x270) = 0x101c73840;  /* 0x100c1f488 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0xd7e6;  /* 0x100c1f490 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x260) = 0x101c73840;  /* 0x100c1f494 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0xd7ea;  /* 0x100c1f49c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x250) = 0x101c73840;  /* 0x100c1f4a0 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0xd7ed;  /* 0x100c1f4a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x240) = 0x101c73840;  /* 0x100c1f4ac */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0xd7f0;  /* 0x100c1f4b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x230) = 0x101c73840;  /* 0x100c1f4b8 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0xd7f3;  /* 0x100c1f4c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x220) = 0x101c73840;  /* 0x100c1f4c4 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0xd7f6;  /* 0x100c1f4cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x210) = 0x101c73840;  /* 0x100c1f4d0 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0xd7f9;  /* 0x100c1f4d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x200) = 0x101c73840;  /* 0x100c1f4dc */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0xd7fd;  /* 0x100c1f4e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1f0) = 0x101c73840;  /* 0x100c1f4e8 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0xd800;  /* 0x100c1f4f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1e0) = 0x101c73840;  /* 0x100c1f4f4 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0xd804;  /* 0x100c1f4fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1d0) = 0x101c73840;  /* 0x100c1f500 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0xd807;  /* 0x100c1f508 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1c0) = 0x101c73840;  /* 0x100c1f50c */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0xd80a;  /* 0x100c1f514 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1b0) = 0x101c73840;  /* 0x100c1f518 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0xd80d;  /* 0x100c1f520 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a0) = 0x101c73840;  /* 0x100c1f524 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0xd810;  /* 0x100c1f52c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x190) = 0x101c73840;  /* 0x100c1f530 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0xd814;  /* 0x100c1f538 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x180) = 0x101c73840;  /* 0x100c1f53c */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0xd818;  /* 0x100c1f544 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x170) = 0x101c73840;  /* 0x100c1f548 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0xd81b;  /* 0x100c1f550 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x160) = 0x101c73840;  /* 0x100c1f554 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0xd81e;  /* 0x100c1f55c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x150) = 0x101c73840;  /* 0x100c1f560 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0xd821;  /* 0x100c1f568 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x140) = 0x101c73840;  /* 0x100c1f56c */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0xd824;  /* 0x100c1f574 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x130) = 0x101c73840;  /* 0x100c1f578 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0xd827;  /* 0x100c1f580 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x120) = 0x101c73840;  /* 0x100c1f584 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0xd82a;  /* 0x100c1f58c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x110) = 0x101c73840;  /* 0x100c1f590 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0xd82e;  /* 0x100c1f598 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x100) = 0x101c73840;  /* 0x100c1f59c */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0xd831;  /* 0x100c1f5a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf0) = 0x101c73840;  /* 0x100c1f5a8 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0xd835;  /* 0x100c1f5b0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe0) = 0x101c73840;  /* 0x100c1f5b4 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0xd838;  /* 0x100c1f5bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd0) = 0x101c73840;  /* 0x100c1f5c0 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0xd83b;  /* 0x100c1f5c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc0) = 0x101c73840;  /* 0x100c1f5cc */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0xd83e;  /* 0x100c1f5d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb0) = 0x101c73840;  /* 0x100c1f5d8 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0xd841;  /* 0x100c1f5e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa0) = 0x101c73840;  /* 0x100c1f5e4 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0xd844;  /* 0x100c1f5ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x90) = 0x101c73840;  /* 0x100c1f5f0 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0xd847;  /* 0x100c1f5f8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x80) = 0x101c73840;  /* 0x100c1f5fc */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0xd84a;  /* 0x100c1f604 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x70) = 0x101c73840;  /* 0x100c1f608 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0xd84f;  /* 0x100c1f610 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x60) = 0x101c73840;  /* 0x100c1f614 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0xd852;  /* 0x100c1f61c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x50) = 0x101c73840;  /* 0x100c1f620 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0xd855;  /* 0x100c1f628 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x40) = 0x101c73840;  /* 0x100c1f62c */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0xd85b;  /* 0x100c1f634 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x30) = 0x101c73840;  /* 0x100c1f638 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0xd85f;  /* 0x100c1f640 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x20) = 0x101c73840;  /* 0x100c1f644 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0xd862;  /* 0x100c1f64c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10) = 0x101c73840;  /* 0x100c1f650 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0xd86a;  /* 0x100c1f658 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101c73840;  /* 0x100c1f65c */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0xd870;  /* 0x100c1f664 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101c73840;  /* 0x100c1f668 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0xd874;  /* 0x100c1f670 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101c73840;  /* 0x100c1f674 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0xd878;  /* 0x100c1f67c */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101c73840;  /* 0x100c1f680 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0xd87e;  /* 0x100c1f688 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101c73840;  /* 0x100c1f68c */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0xd881;  /* 0x100c1f694 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101c73840;  /* 0x100c1f698 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0xd885;  /* 0x100c1f6a0 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101c73840;  /* 0x100c1f6a4 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0xd889;  /* 0x100c1f6ac */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101c73840;  /* 0x100c1f6b0 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0xd88d;  /* 0x100c1f6b8 */
    *(uint64_t *)((sp - 0x1) + 0x30) = 0x101c73840;  /* 0x100c1f6bc */
    *(uint64_t *)((sp - 0x1) + 0x2c) = 0xd892;  /* 0x100c1f6c4 */
    goto L_100c2370c;  /* dispatch[0] */  /* 0x100c1f6cc */
    /* 0x100c1f6d4: ccmp x20, #0, #0, ne */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0;  /* 0x100c1f6dc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x12c0)));  /* unresolved indirect jump */  /* 0x100c1f6ec */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0;  /* 0x100c1f6f8 */
    *(uint64_t *)((sp - 0x1) + 0x133c) = ((0x54104870 | ~ (0xdc9669f0 | ~ 0x54114c7b)) | 0x48b460f0 + 0x16e996e16 > 0x5b6546aa ? 1 : 0);  /* 0x100c1f748 */
    uint64_t v14_f750 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1290)) + ((0x54104870 | ~ (0xdc9669f0 | ~ 0x54114c7b)) | 0x48b460f0 + 0x16e996e16 > 0x5b6546aa ? 1 : 0));  /* 0x100c1f750 */
    goto *(v14_f750);  /* unresolved indirect jump */  /* 0x100c1f758 */
    *(uint64_t *)((sp - 0x1) + 0x132c) = (a0 == 0x1 ? 1 : 0);  /* 0x100c1f75c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1280)) + (a0 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c1f76c */
    uint64_t v10_f7bc = (0xdddce8bb & ~ 0xad767e20) | (0xad767e20 & ~ 0xdddce8bb) ^ (0xdddce8bb & ~ 0x1f3fa315) | (0x1f3fa315 & ~ 0xdddce8bb) - 0xf539394d;  /* 0x100c1f7bc */
    *(uint64_t *)((sp - 0x1) + 0x121c) = ((v10_f7bc + 0x179cc9f13) ^ 0x996abfda + (v10_f7bc + 0x179cc9f13) & 0x996abfda + 0xd18c74b8 < 0xc0d929aa ? 1 : 0);  /* 0x100c1f800 */
    uint64_t v15_f858 = (0x28d8a6ac & ~ 0xcd9b36ec) | (0xcd9b36ec & ~ 0x28d8a6ac) ^ (0x28d8a6ac & ~ 0xb8ee3eac) | (0xb8ee3eac & ~ 0x28d8a6ac) | ~ (0xcd9b36ec | ~ 0xb8ee3eac);  /* 0x100c1f858 */
    *(uint64_t *)((sp - 0x1) + 0x120c) = ((v15_f858 * 0xad2691b1) < 0x52f6b674 ? 1 : 0);  /* 0x100c1f868 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1160)) + ((v15_f858 * 0xad2691b1) < 0x52f6b674 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c1f878 */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x0;  /* 0x100c1f884 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1150)) + 0x0));  /* unresolved indirect jump */  /* 0x100c1f894 */
    uint64_t v8_f8ec = (0x433e489e & ~ 0x85d77980) | (0x85d77980 & ~ 0x433e489e) ^ (0x433e489e & ~ 0xe68d8cf0) | (0xe68d8cf0 & ~ 0x433e489e) | ~ (0x85d77980 | ~ 0xe68d8cf0);  /* 0x100c1f8ec */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = ((v8_f8ec * 0x79a2c1c5) | 0x98381055 madd (v8_f8ec * 0x79a2c1c5) & 0x98381055 & 0xaf62fa3e > 0x2df1bf3d ? 1 : 0);  /* 0x100c1f93c */
    uint64_t v8_f944 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1140)) + ((v8_f8ec * 0x79a2c1c5) | 0x98381055 madd (v8_f8ec * 0x79a2c1c5) & 0x98381055 & 0xaf62fa3e > 0x2df1bf3d ? 1 : 0));  /* 0x100c1f944 */
    goto *(v8_f944);  /* unresolved indirect jump */  /* 0x100c1f94c */
    /* 0x100c1f9b4: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = ((0x84c7cee9 | ~ 0xd263ca1c) >> 0x3d < 0xf285606e ? 1 : 0);  /* 0x100c1f9cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1270)) + ((0x84c7cee9 | ~ 0xd263ca1c) >> 0x3d < 0xf285606e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c1f9e4 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = ((0xfffffffffdd6ef28 & ~ 0xfffffffff5d4ec28 + 0x27a28d13) != 0xfe93a26 ? 1 : 0);  /* 0x100c1fa20 */
    uint64_t v14_fa28 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1260)) + ((0xfffffffffdd6ef28 & ~ 0xfffffffff5d4ec28 + 0x27a28d13) != 0xfe93a26 ? 1 : 0));  /* 0x100c1fa28 */
    goto *(v14_fa28);  /* unresolved indirect jump */  /* 0x100c1fa30 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = ((0xfffffffffdd6ef28 & ~ 0xfffffffff5d4ec28 + 0x27a28d13) != 0xfe93a26 ? 1 : 0);  /* 0x100c1fa6c */
    uint64_t v14_fa74 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1260)) + ((0xfffffffffdd6ef28 & ~ 0xfffffffff5d4ec28 + 0x27a28d13) != 0xfe93a26 ? 1 : 0));  /* 0x100c1fa74 */
    goto *(v14_fa74);  /* unresolved indirect jump */  /* 0x100c1fa7c */
    uint64_t v9_fabc = (0xc930f83a | ~ 0xd71d9d87) & ~ (0xc930f83a & ~ 0xd71d9d87) | ~ 0x5df7676f * (0xc930f83a | ~ 0xd71d9d87) & ~ (0xc930f83a & ~ 0xd71d9d87) & ~ 0x5df7676f;  /* 0x100c1fabc */
    uint64_t v8_fac8 = (0x5df7676f | ~ (0xc930f83a | ~ 0xd71d9d87) & ~ (0xc930f83a & ~ 0xd71d9d87)) madd (0x5df7676f & ~ (0xc930f83a | ~ 0xd71d9d87) & ~ (0xc930f83a & ~ 0xd71d9d87));  /* 0x100c1fac8 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = ((v8_fac8 + 0xfca32b0a) | 0xfe234702 == 0x6f153cb1 ? 1 : 0);  /* 0x100c1faf4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1240)) + ((v8_fac8 + 0xfca32b0a) | 0xfe234702 == 0x6f153cb1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c1fb0c */
    /* 0x100c1fb48: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = ((0x5c02dfad / 0x4057d4e5) | 0x20557d9f >> 0x3c > 0xb393fe3b ? 1 : 0);  /* 0x100c1fb60 */
    uint64_t v8_fb68 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1000)) + ((0x5c02dfad / 0x4057d4e5) | 0x20557d9f >> 0x3c > 0xb393fe3b ? 1 : 0));  /* 0x100c1fb68 */
    goto *(v8_fb68);  /* unresolved indirect jump */  /* 0x100c1fb78 */
    uint64_t t_fb80 = sub_100925198(0x59, 0xb8ee3eac & ~ 0x28d8a6ac, a2, a3, a4, a5);  /* 0x100c1fb80 */
    [0x4008000000000229 class:a2];  /* 0x100c1fb8c */
    uint64_t t_fbd4 = sub_100925198(0x59, @selector(class), a2, a3, a4, a5);  /* 0x100c1fbd4 */
    [0x4008000000000229 class:a2];  /* 0x100c1fbe4 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = ((0xbcee7bec & ~ 0x190c1baab) | 0x23c274b1 & ~ (0xbcee7bec & ~ 0x190c1baab) & 0x23c274b1 >= 0xa5d462c6 ? 1 : 0);  /* 0x100c1fbe8 */
    uint64_t v8_fbf0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xff0)) + ((0xbcee7bec & ~ 0x190c1baab) | 0x23c274b1 & ~ (0xbcee7bec & ~ 0x190c1baab) & 0x23c274b1 >= 0xa5d462c6 ? 1 : 0));  /* 0x100c1fbf0 */
    goto *(v8_fbf0);  /* unresolved indirect jump */  /* 0x100c1fbf8 */
    uint64_t v8_fc44 = (0xf57ed88f & ~ 0xe3c2002) - (0xe3c2002 & ~ 0xf57ed88f) | 0xeb640695 + (0xd504178f | ~ (0xf57ed88f & ~ 0xe3c2002) - (0xe3c2002 & ~ 0xf57ed88f) | 0xeb640695);  /* 0x100c1fc44 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = ((v8_fc44 | 0x1) * 0x45146264 > 0xb7c63b98 ? 1 : 0);  /* 0x100c1fc68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfd0)) + ((v8_fc44 | 0x1) * 0x45146264 > 0xb7c63b98 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c1fc7c */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x1;  /* 0x100c1fcb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x920)) + 0x1));  /* unresolved indirect jump */  /* 0x100c1fcc4 */
    /* 0x100c1fce4: umull x8, w8, w9 */
    /* 0x100c1fd00: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x1;  /* 0x100c1fd18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x910)) + 0x1));  /* unresolved indirect jump */  /* 0x100c1fd28 */
    *(uint64_t *)((sp - 0x1) + 0x99c) = ((0x31872ed1 / 0xecbfe9b4) * 0xae100bcd | 0x300c0000 & 0x701c5410 != 0xb27c0daa ? 1 : 0);  /* 0x100c1fd7c */
    /* 0x100c1fdac: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = ((0xf & ~ 0xa27e6167) - (0xa27e6167 & ~ 0xf) < 0xec50d06c ? 1 : 0);  /* 0x100c1fdc8 */
    uint64_t v14_fdd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8e0)) + ((0xf & ~ 0xa27e6167) - (0xa27e6167 & ~ 0xf) < 0xec50d06c ? 1 : 0));  /* 0x100c1fdd0 */
    goto *(v14_fdd0);  /* unresolved indirect jump */  /* 0x100c1fdd8 */
    uint64_t t_fde4 = sub_100a136f4(((0xbcee7bec & ~ 0x190c1baab) | 0x23c274b1 & ~ (0xbcee7bec & ~ 0x190c1baab) & 0x23c274b1 >= 0xa5d462c6 ? 1 : 0) + 0xac4, 0x81, a2, a3, a4, a5);  /* 0x100c1fde4 */
    uint64_t t_fdec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fde4);  /* 0x100c1fdec */
    *(uint64_t *)((sp - 0x1) + 0x20) = t_fdec;  /* 0x100c1fdf0 */
    uint64_t v10_fe48 = ((0x8ed43b67 & ~ (0x3c2716e1 / 0x6a558afe)) | (0x3c2716e1 / 0x6a558afe) & ~ 0x8ed43b67 + 0xc0581e63 & 0x59b4c790 > 0xa93b9e11 ? 1 : 0);  /* 0x100c1fe48 */
    *(uint64_t *)((sp - 0x1) + 0x97c) = v10_fe48;  /* 0x100c1fe50 */
    /* 0x100c1fe9c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x1;  /* 0x100c1feac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c1febc */
    uint64_t v9_ff08 = (0x200a6078 / 0x545e11e7) | ~ 0x884bc711 + 0x4f5cfcec & ~ (0x200a6078 / 0x545e11e7) | ~ 0x884bc711 + 0x4f5cfcec ^ 0x8455c5fe;  /* 0x100c1ff08 */
    *(uint64_t *)((sp - 0x1) + 0x94c) = (v9_ff08 != 0x28b4db26 ? 1 : 0);  /* 0x100c1ff20 */
    /* 0x100c1ff4c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = 0x0;  /* 0x100c1ff64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x890)) + 0x0));  /* unresolved indirect jump */  /* 0x100c1ff74 */
    *(uint64_t *)((sp - 0x1) + 0x8) = 0x10193c000;  /* 0x100c1ff78 */
    *(uint64_t *)((sp - 0x1) + 0x10) = t_fdec;  /* 0x100c1ff78 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = ((0xdadfa261 & ~ 0x36869cae) * 0x992525b6 | 0x883b401f + 0x165797ae > 0x82eaeca5 ? 1 : 0);  /* 0x100c1ffdc */
    /* 0x100c20020: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = ((0x6ec6910b & ~ 0xf11b26f6 - 0x6ec6910b + 0x9fddb7fd) | 0x73efdc4a >> 0x3b < 0x519ab25a ? 1 : 0);  /* 0x100c20030 */
    uint64_t v14_38 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x600)) + ((0x6ec6910b & ~ 0xf11b26f6 - 0x6ec6910b + 0x9fddb7fd) | 0x73efdc4a >> 0x3b < 0x519ab25a ? 1 : 0));  /* 0x100c20038 */
    goto *(v14_38);  /* unresolved indirect jump */  /* 0x100c20040 */
    uint64_t t_48 = sub_100a21334(0xda8a724f, 0x81, a2, a3, a4, a5);  /* 0x100c20048 */
    uint64_t t_ac = sub_100a21334(0xda8a724f, 0x81, a2, a3, a4, a5);  /* 0x100c200ac */
    *(uint64_t *)((sp - 0x1) + 0x11dc) = ((0 + 0x960f7014b6041f3c) - 0x72b8661c - 0 > 0xecfadbaf ? 1 : 0);  /* 0x100c200b0 */
    uint64_t v8_b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1130)) + ((0 + 0x960f7014b6041f3c) - 0x72b8661c - 0 > 0xecfadbaf ? 1 : 0));  /* 0x100c200b8 */
    goto *(v8_b8);  /* unresolved indirect jump */  /* 0x100c200c0 */
    uint64_t v10_118 = (0x47f3cc1b089d0fd0 & ~ 0x22045891 - 0x8fe7983633366711) + (0x47f3cc1b089d0fd0 & ~ 0x22045891 - 0x8fe7983633366711) & 0x173e45f0 - 0x173e45f0;  /* 0x100c20118 */
    *(uint64_t *)((sp - 0x1) + 0x11bc) = (v10_118 > 0xbe69d861 ? 1 : 0);  /* 0x100c2012c */
    /* 0x100c20154: umull x14, w14, w12 */
    uint64_t v15_174 = (0x5f259bf7 / 0xe7f9e192) >> 0x3d & ~ 0xb4d784dc | ~ 0x4a3b5815 * (0x5f259bf7 / 0xe7f9e192) >> 0x3d & ~ 0xb4d784dc & ~ 0x4a3b5815;  /* 0x100c20174 */
    uint64_t v14_180 = (0x4a3b5815 | ~ (0x5f259bf7 / 0xe7f9e192) >> 0x3d & ~ 0xb4d784dc) madd (0x4a3b5815 & ~ (0x5f259bf7 / 0xe7f9e192) >> 0x3d & ~ 0xb4d784dc);  /* 0x100c20180 */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = (v14_180 > 0x4563dc08 ? 1 : 0);  /* 0x100c2018c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1100)) + (v14_180 > 0x4563dc08 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2019c */
    *(uint64_t *)((sp - 0x1) + 0x119c) = t_ac;  /* 0x100c201a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10f0)) + t_ac));  /* unresolved indirect jump */  /* 0x100c201b0 */
    /* 0x100c201ec: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = 0x0;  /* 0x100c2021c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2022c */
    /* 0x100c2024c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x0;  /* 0x100c20298 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c202a8 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = ((0xfbb6efde & ~ 0xea84adda) | 0xc334ff71 < 0xbe446141 ? 1 : 0);  /* 0x100c2030c */
    uint64_t v8_314 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1090)) + ((0xfbb6efde & ~ 0xea84adda) | 0xc334ff71 < 0xbe446141 ? 1 : 0));  /* 0x100c20314 */
    goto *(v8_314);  /* unresolved indirect jump */  /* 0x100c2031c */
    goto L_100c22cf0;  /* 0x100c20324 */
L_100c20328:;
    /* 0x100c20374: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = ((0x9b2b7e99 & ~ 0x10b60f1fe) | (0x10b60f1fe & ~ 0x9b2b7e99) ^ 0x79fda1ac >> 0x3d * 0xcf90a220 < 0xd3bc9b9b ? 1 : 0);  /* 0x100c20398 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x0;  /* 0x100c203ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x530)) + 0x0));  /* unresolved indirect jump */  /* 0x100c203fc */
    goto L_100c21350;  /* 0x100c20400 */
L_100c20404:;
    *(uint64_t *)((sp - 0x1) + 0xe2c) = ((0x1a6baa94d2fb749f & ~ 0x1a6baa94027b449f) & 0x1f87276 == 0xdbf5edd1 ? 1 : 0);  /* 0x100c2046c */
    uint64_t v11_474 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd80)) + ((0x1a6baa94d2fb749f & ~ 0x1a6baa94027b449f) & 0x1f87276 == 0xdbf5edd1 ? 1 : 0));  /* 0x100c20474 */
    goto *(v11_474);  /* unresolved indirect jump */  /* 0x100c2047c */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = 0x0;  /* 0x100c204d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70)) + 0x0));  /* unresolved indirect jump */  /* 0x100c204e8 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1;  /* 0x100c2054c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd50)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2055c */
    uint64_t t_574 = sub_100a136f4(0x1018e6867, 0x91, a2, a3, a4, a5);  /* 0x100c20574 */
    _objc_retainAutoreleasedReturnValue(t_574);  /* 0x100c2057c */
    uint64_t t_5e8 = sub_100a136f4(0x1018e6867, 0x91, a2, a3, a4, a5);  /* 0x100c205e8 */
    _objc_retainAutoreleasedReturnValue(t_5e8);  /* 0x100c205f0 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = ((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0);  /* 0x100c205f4 */
    uint64_t v8_5fc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd40)) + ((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0));  /* 0x100c205fc */
    goto *(v8_5fc);  /* unresolved indirect jump */  /* 0x100c20604 */
    uint64_t t_620 = sub_100990ae0(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100c20620 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x0;  /* 0x100c2066c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd30)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2067c */
    _objc_release(0);  /* 0x100c20684 */
    /* 0x100c206bc: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100c206d8 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1;  /* 0x100c206dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd20)) + 0x1));  /* unresolved indirect jump */  /* 0x100c206ec */
    *(uint64_t *)((sp - 0x1) + 0xdac) = ((0xd67c8f8faeffdff & ~ (0xd67c8f85a876d3f & ~ 0xe06f90c3)) < 0x5ddd0a54 ? 1 : 0);  /* 0x100c20764 */
    uint64_t v14_7a4 = (0xa19033d7 | ~ 0x4b180aec + 0x4b180aec) + 0x1 | 0x3a75abcd & ~ (0xa19033d7 | ~ 0x4b180aec + 0x4b180aec) + 0x1 ^ 0x3a75abcd;  /* 0x100c207a4 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = ((v14_7a4 madd 0xfcfc943e) > 0xbdb95232 ? 1 : 0);  /* 0x100c207b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xcf0)) + ((v14_7a4 madd 0xfcfc943e) > 0xbdb95232 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c207c4 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0;  /* 0x100c207c8 */
    /* 0x100c207f4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x1;  /* 0x100c20818 */
    /* 0x100c20854: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x0;  /* 0x100c20868 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xcb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c20878 */
    uint64_t t_890 = sub_100990ae0(((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0), *(uint64_t *)((sp - 0x1) + 0x10), ((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0), 0x10193c000, a4, a5);  /* 0x100c20890 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x0;  /* 0x100c208e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c208f8 */
    _objc_release(0x10193c000);  /* 0x100c20900 */
    /* 0x100c20930: umull x8, w8, w9 */
    _objc_release(0x10193c000);  /* 0x100c20958 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = ((0xd9e0cb68 & ~ 0x64e10b86) + 0xfc74567e >> 0x3b | 0x10612359 != 0x812002ad ? 1 : 0);  /* 0x100c2095c */
    uint64_t v8_964 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7e0)) + ((0xd9e0cb68 & ~ 0x64e10b86) + 0xfc74567e >> 0x3b | 0x10612359 != 0x812002ad ? 1 : 0));  /* 0x100c20964 */
    goto *(v8_964);  /* unresolved indirect jump */  /* 0x100c2096c */
    _objc_release(((0xbcee7bec & ~ 0x190c1baab) | 0x23c274b1 & ~ (0xbcee7bec & ~ 0x190c1baab) & 0x23c274b1 >= 0xa5d462c6 ? 1 : 0));  /* 0x100c20974 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = (((0xd9e0cb68 & ~ 0x64e10b86) + 0xfc74567e >> 0x3b | 0x10612359 != 0x812002ad ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100c20984 */
    uint64_t v8_98c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7b0)) + (((0xd9e0cb68 & ~ 0x64e10b86) + 0xfc74567e >> 0x3b | 0x10612359 != 0x812002ad ? 1 : 0) == 0x0 ? 1 : 0));  /* 0x100c2098c */
    goto *(v8_98c);  /* unresolved indirect jump */  /* 0x100c20994 */
    _objc_release(((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0));  /* 0x100c2099c */
    uint64_t v9_9f0 = (0xb3c18cce | ~ 0xe2003c43) + 0xa0d5046f & ~ 0xa4e1a3e3 << 0x1 - (0xb3c18cce | ~ 0xe2003c43) + 0xa0d5046f ^ 0xa4e1a3e3 & 0xc6a32af2;  /* 0x100c209f0 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = (v9_9f0 > 0xc41414b6 ? 1 : 0);  /* 0x100c20a04 */
    uint64_t v14_a60 = ((0x13dc92ec | ~ (0x95559496 | ~ 0xa9b7a363)) madd (0x13dc92ec & ~ (0x95559496 | ~ 0xa9b7a363)) madd 0xbd44ed72 > 0x3fcc3e4 ? 1 : 0);  /* 0x100c20a60 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = v14_a60;  /* 0x100c20a64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x780)) + v14_a60));  /* unresolved indirect jump */  /* 0x100c20a74 */
    _objc_release(((0xd9e0cb68 & ~ 0x64e10b86) + 0xfc74567e >> 0x3b | 0x10612359 != 0x812002ad ? 1 : 0));  /* 0x100c20a7c */
    _objc_release(((0 + 0x960f7014b6041f3c) - 0x72b8661c - 0 > 0xecfadbaf ? 1 : 0));  /* 0x100c20a84 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = ((0xff7fbf7d | ~ 0x1481c204) & ~ (0xff7fbf7d & ~ 0x1481c204) - 0x6100c182 != 0x5560af27 ? 1 : 0);  /* 0x100c20af0 */
    uint64_t v8_af8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x750)) + ((0xff7fbf7d | ~ 0x1481c204) & ~ (0xff7fbf7d & ~ 0x1481c204) - 0x6100c182 != 0x5560af27 ? 1 : 0));  /* 0x100c20af8 */
    goto *(v8_af8);  /* unresolved indirect jump */  /* 0x100c20b00 */
    *(uint64_t *)((sp - 0x1) + 0x8) = 0x16e94efd;  /* 0x100c20b04 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0;  /* 0x100c20b04 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = ((0x1ba035f8 & ~ 0xe5cbad07) | (0xe5cbad07 & ~ 0x1ba035f8) ^ 0x48886015 | 0x97318fe2 == 0x5087a6cf ? 1 : 0);  /* 0x100c20b78 */
    uint64_t v8_b80 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x570)) + ((0x1ba035f8 & ~ 0xe5cbad07) | (0xe5cbad07 & ~ 0x1ba035f8) ^ 0x48886015 | 0x97318fe2 == 0x5087a6cf ? 1 : 0));  /* 0x100c20b80 */
    goto *(v8_b80);  /* unresolved indirect jump */  /* 0x100c20b88 */
    _objc_release(0x10193c000);  /* 0x100c20b90 */
    uint64_t v9_bc4 = 0xa7abd071 & ~ (0xc1a957e8 & ~ 0x13584057b) | (0x13584057b & ~ 0xc1a957e8) ^ (0xc1a957e8 & ~ 0x4907155d) | (0x4907155d & ~ 0xc1a957e8);  /* 0x100c20bc4 */
    uint64_t v10_bc8 = (0xc1a957e8 & ~ 0x13584057b) | (0x13584057b & ~ 0xc1a957e8) ^ (0xc1a957e8 & ~ 0x4907155d) | (0x4907155d & ~ 0xc1a957e8) & ~ 0xa7abd071;  /* 0x100c20bc8 */
    uint64_t v10_bd0 = (0xc1a957e8 & ~ 0x13584057b) | (0x13584057b & ~ 0xc1a957e8) ^ (0xc1a957e8 & ~ 0x4907155d) | (0x4907155d & ~ 0xc1a957e8) & 0xa7abd071;  /* 0x100c20bd0 */
    uint64_t v8_bd4 = (0xc1a957e8 & ~ 0x13584057b) | (0x13584057b & ~ 0xc1a957e8) ^ (0xc1a957e8 & ~ 0x4907155d) | (0x4907155d & ~ 0xc1a957e8) | 0xa7abd071;  /* 0x100c20bd4 */
    /* 0x100c20be4: umull x8, w8, w9 */
    _objc_release(0x10193c000);  /* 0x100c20c00 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = ((v8_bd4 madd v10_bd0) >> 0x3e == 0xdec6461a ? 1 : 0);  /* 0x100c20c04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x560)) + ((v8_bd4 madd v10_bd0) >> 0x3e == 0xdec6461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c20c14 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = ((0x8a65cc9d / 0x560f6b4c) + 0xd81a2d51 - 0xeb249c24 - 0xe20a97b + 0x9fbec502 > 0x7f1dc3b3 ? 1 : 0);  /* 0x100c20c74 */
    uint64_t v8_c7c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x12d0)) + ((0x8a65cc9d / 0x560f6b4c) + 0xd81a2d51 - 0xeb249c24 - 0xe20a97b + 0x9fbec502 > 0x7f1dc3b3 ? 1 : 0));  /* 0x100c20c7c */
    goto *(v8_c7c);  /* unresolved indirect jump */  /* 0x100c20c84 */
    /* 0x100c20c8c: ccmp x20, #0, #0, ne */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0;  /* 0x100c20c94 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x12c0)));  /* unresolved indirect jump */  /* 0x100c20ca4 */
    uint64_t t_cac = sub_100a21ec8(*(uint64_t *)(0x1 + 0x30), *(uint64_t *)((sp - 0x1) + 0x10), ((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0), 0x10193c000, a4, a5);  /* 0x100c20cac */
    _objc_retainAutoreleasedReturnValue(t_cac);  /* 0x100c20cb4 */
    uint64_t v8_cd4 = (0x55fa7fbf & ((v8_bd4 madd v10_bd0) >> 0x3e == 0xdec6461a ? 1 : 0)) + (0x55fa7fbf | ((v8_bd4 madd v10_bd0) >> 0x3e == 0xdec6461a ? 1 : 0));  /* 0x100c20cd4 */
    uint64_t t_d04 = sub_100a21ec8(*(uint64_t *)(0x1 + 0x30), *(uint64_t *)((sp - 0x1) + 0x10), ((0x1cbbea5977587dd8 | ~ 0x2d945f74) + 0xeda2e78d < 0x5cfa615 ? 1 : 0), 0x10193c000, a4, a5);  /* 0x100c20d04 */
    _objc_retainAutoreleasedReturnValue(t_d04);  /* 0x100c20d0c */
    *(uint64_t *)((sp - 0x1) + 0x112c) = ((v8_cd4 | 0x9f59e3bf) + 0xc1a957e8 - (0xc1a957e8 & (v8_cd4 | 0x9f59e3bf)) < 0xa65223c7 ? 1 : 0);  /* 0x100c20d10 */
    uint64_t v8_d18 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1080)) + ((v8_cd4 | 0x9f59e3bf) + 0xc1a957e8 - (0xc1a957e8 & (v8_cd4 | 0x9f59e3bf)) < 0xa65223c7 ? 1 : 0));  /* 0x100c20d18 */
    goto *(v8_d18);  /* unresolved indirect jump */  /* 0x100c20d20 */
    uint64_t t_d3c = sub_100990ae0(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100c20d3c */
    _objc_release(0);  /* 0x100c20d44 */
    uint64_t v10_d98 = (0xdd7b8cae / 0x3b4e717) ^ 0x808703d & 0x4f68f63d & ~ 0x19868b6a << 0x1 - (0xdd7b8cae / 0x3b4e717) ^ 0x808703d & 0x4f68f63d ^ 0x19868b6a;  /* 0x100c20d98 */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = (v10_d98 < 0x419274f3 ? 1 : 0);  /* 0x100c20dac */
    uint64_t v15_de8 = (0xe9cc5a17 & ~ (0x62710306 / 0xc57ca948) | ~ 0x971c11f3) & ~ 0x97e63ed * (0x97e63ed & ~ (0xe9cc5a17 & ~ (0x62710306 / 0xc57ca948) | ~ 0x971c11f3));  /* 0x100c20de8 */
    uint64_t v14_df4 = (0xe9cc5a17 & ~ (0x62710306 / 0xc57ca948) | ~ 0x971c11f3) | 0x97e63ed madd (0xe9cc5a17 & ~ (0x62710306 / 0xc57ca948) | ~ 0x971c11f3) & 0x97e63ed;  /* 0x100c20df4 */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = (v14_df4 > 0xa6bc3748 ? 1 : 0);  /* 0x100c20e00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1040)) + (v14_df4 > 0xa6bc3748 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c20e10 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0;  /* 0x100c20e14 */
    goto L_100c2224c;  /* 0x100c20e18 */
L_100c20e1c:;
    uint64_t t_e30 = sub_100990ae0(0xc1a957e8, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c20e30 */
    _objc_release(0);  /* 0x100c20e38 */
L_100c20e3c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c20e70;  /* 0x100c20e68 */
L_100c20e6c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c20e6c */
L_100c20e70:;
    goto L_1018dad64;  /* 0x100c20e70 */
L_100c20e74:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcfc) = 0x1;  /* 0x100c20e80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc50)) + 0x8));  /* unresolved indirect jump */  /* 0x100c20e90 */
    *(uint64_t *)(frame + 0x30) = ((0x6b10857a & ~ 0x4488ccce - 0x6b10857a + 0x5fa6cd39) | 0x8dd5e5f4 - 0x924a68b0 < 0x28c9f981 ? 1 : 0);  /* 0x100c20f00 */
    uint64_t v8_f08 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1350)) + ((0x6b10857a & ~ 0x4488ccce - 0x6b10857a + 0x5fa6cd39) | 0x8dd5e5f4 - 0x924a68b0 < 0x28c9f981 ? 1 : 0));  /* 0x100c20f08 */
    goto *(v8_f08);  /* unresolved indirect jump */  /* 0x100c20f10 */
    uint64_t t_f1c = sub_100a203e4(0, 0, 0x0, 0x0, a4, a5);  /* 0x100c20f1c */
    uint64_t v8_f5c = (0x51655565 & ~ (0x8171b5b4 / 0xb7267e90) & 0x306b75e3) | (0x8171b5b4 / 0xb7267e90) & 0x306b75e3 & ~ 0x51655565 ^ (0x51655565 & ~ 0xb725e43f) | (0xb725e43f & ~ 0x51655565);  /* 0x100c20f5c */
    uint64_t t_f84 = sub_100a203e4(0, 0, 0x0, 0x0, a4, a5);  /* 0x100c20f84 */
    *(uint64_t *)(frame + 0x20) = ((v8_f5c | ~ (0x8171b5b4 / 0xb7267e90) & 0x306b75e3 | ~ 0xb725e43f + 0x17a3c1dd) < 0x569f2240 ? 1 : 0);  /* 0x100c20f88 */
    uint64_t v8_f90 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1340)) + ((v8_f5c | ~ (0x8171b5b4 / 0xb7267e90) & 0x306b75e3 | ~ 0xb725e43f + 0x17a3c1dd) < 0x569f2240 ? 1 : 0));  /* 0x100c20f90 */
    goto *(v8_f90);  /* unresolved indirect jump */  /* 0x100c20f98 */
    *(uint64_t *)(frame + 0x10) = (t_f84 == 0x2 ? 1 : 0);  /* 0x100c20fa4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1330)) + (t_f84 == 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c20fb4 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100c2102c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1320)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2103c */
    /* 0x100c21060: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x91c) = ((0x57da96ff / 0x11f53c0e) >> 0x2 >> 0x35 - 0x8259a563 - 0x405ca27f + 0x8259a563 ^ 0xabe227b2 < 0xe4a9bdf8 ? 1 : 0);  /* 0x100c210a0 */
    uint64_t v10_10a8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x870)) + ((0x57da96ff / 0x11f53c0e) >> 0x2 >> 0x35 - 0x8259a563 - 0x405ca27f + 0x8259a563 ^ 0xabe227b2 < 0xe4a9bdf8 ? 1 : 0));  /* 0x100c210a8 */
    goto *(v10_10a8);  /* unresolved indirect jump */  /* 0x100c210b8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x90c) = 0x1;  /* 0x100c210f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x860)) + 0x1));  /* unresolved indirect jump */  /* 0x100c21108 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x90c) = 0x1;  /* 0x100c21148 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x860)) + 0x1));  /* unresolved indirect jump */  /* 0x100c21158 */
    uint64_t t_1160 = sub_100a136f4(((0xbcee7bec & ~ 0x190c1baab) | 0x23c274b1 & ~ (0xbcee7bec & ~ 0x190c1baab) & 0x23c274b1 >= 0xa5d462c6 ? 1 : 0) + 0x366, 0x81, 0x0, 0x0, a4, a5);  /* 0x100c21160 */
    uint64_t t_1168 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1160);  /* 0x100c21168 */
    id r_117c = objc_msgSend(0xa2d5573, ((v8_f5c | ~ (0x8171b5b4 / 0xb7267e90) & 0x306b75e3 | ~ 0xb725e43f + 0x17a3c1dd) < 0x569f2240 ? 1 : 0));  /* 0x100c2117c */
    uint64_t t_1184 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_117c);  /* 0x100c21184 */
    /* 0x100c211c8: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8ec) = (0x1c1285c4 != (0x8018051b & ~ 0xeb9d2689 - 0xeb9d28ad) - 0x0 + 0x0 ? 1 : 0);  /* 0x100c211e8 */
    /* 0x100c21220: umull x14, w14, w11 */
    uint64_t v15_1238 = (0x5320c8d1 & ~ 0xf6a910b4) | (0xf6a910b4 & ~ 0x5320c8d1) >> 0x39 | 0xf8684d78 | ~ 0x5943df94 * (0x5320c8d1 & ~ 0xf6a910b4) | (0xf6a910b4 & ~ 0x5320c8d1) >> 0x39 | 0xf8684d78 & ~ 0x5943df94;  /* 0x100c21238 */
    uint64_t v14_1244 = (0x5320c8d1 & ~ 0xf6a910b4) | (0xf6a910b4 & ~ 0x5320c8d1) >> 0x39 | 0xf8684d78 | 0x5943df94 madd (0x5320c8d1 & ~ 0xf6a910b4) | (0xf6a910b4 & ~ 0x5320c8d1) >> 0x39 | 0xf8684d78 & 0x5943df94;  /* 0x100c21244 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8dc) = (v14_1244 != 0xb9a829d4 ? 1 : 0);  /* 0x100c21250 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x830)) + (v14_1244 != 0xb9a829d4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c21260 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8bc) = 0x1;  /* 0x100c212cc */
    uint64_t v16_1304 = (0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ (0x485a9960 / 0x4e044759) ^ 0x3db6ea46 - 0x3db6ea46) & ~ 0x9669c008 * (0x9669c008 & ~ (0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ (0x485a9960 / 0x4e044759) ^ 0x3db6ea46 - 0x3db6ea46));  /* 0x100c21304 */
    uint64_t v15_1310 = (0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ (0x485a9960 / 0x4e044759) ^ 0x3db6ea46 - 0x3db6ea46) | 0x9669c008 madd (0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ (0x485a9960 / 0x4e044759) ^ 0x3db6ea46 - 0x3db6ea46) & 0x9669c008;  /* 0x100c21310 */
    uint64_t v15_1334 = ((0x8079be02 & ~ v15_1310) | (v15_1310 & ~ 0x8079be02) ^ (0x8079be02 & ~ 0xfd22316d) | (0xfd22316d & ~ 0x8079be02) < 0xccde68ab ? 1 : 0);  /* 0x100c21334 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8ac) = v15_1334;  /* 0x100c21338 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x800)) + v15_1334));  /* unresolved indirect jump */  /* 0x100c21348 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8) = 0x17a3c1dd;  /* 0x100c2134c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = 0xfd22316d & ~ 0x8079be02;  /* 0x100c2134c */
L_100c21350:;
    _objc_release(t_1168);  /* 0x100c21354 */
    goto L_100c2144c;  /* 0x100c21358 */
L_100c2135c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8) = 0x17a3c1dd;  /* 0x100c2135c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = 0;  /* 0x100c2135c */
    uint64_t v15_13c4 = (0xf7d2dad4 | ~ 0xffffffffc34a1d79 + 0xffffffffc34a1d79) + 0x1 | ~ 0xd3cc3595 * (0xf7d2dad4 | ~ 0xffffffffc34a1d79 + 0xffffffffc34a1d79) + 0x1 & ~ 0xd3cc3595;  /* 0x100c213c4 */
    uint64_t v12_13d0 = (0xf7d2dad4 | ~ 0xffffffffc34a1d79 + 0xffffffffc34a1d79) + 0x1 | 0xd3cc3595 madd (0xf7d2dad4 | ~ 0xffffffffc34a1d79 + 0xffffffffc34a1d79) + 0x1 & 0xd3cc3595;  /* 0x100c213d0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x67c) = ((v12_13d0 + 0xbe638105) > 0x3cc7018d ? 1 : 0);  /* 0x100c213f0 */
    uint64_t v16_1434 = ((0x3e635074 / 0xfc8f443) + 0xd32cd6c7 - 0xe2b82a2b - 0xd32cd6c7 - 0xc88018b1 + 0x17b914c83 & ~ 0x10dae117 < 0x510015ca ? 1 : 0);  /* 0x100c21434 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x66c) = v16_1434;  /* 0x100c21438 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x5c0)) + v16_1434));  /* unresolved indirect jump */  /* 0x100c21448 */
L_100c2144c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ac) = 0;  /* 0x100c21458 */
    uint64_t v14_14a0 = (0xe46aa3cc & ~ (0x8197505f & ~ 0xb899c487 - 0x8197505f + 0x390e94d8) * 0xe196acf7) & ~ 0xcfa7677f | ~ (0xe46aa3cc & ~ (0x8197505f & ~ 0xb899c487 - 0x8197505f + 0x390e94d8) * 0xe196acf7) | ~ 0xcfa7677f;  /* 0x100c214a0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x59c) = (v14_14a0 > 0xe27671cc ? 1 : 0);  /* 0x100c214ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4f0)) + (v14_14a0 > 0xe27671cc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c214bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x58c) = ((*(uint64_t *)((sp - 0x1) + 0x1 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c214cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4e0)) + ((*(uint64_t *)((sp - 0x1) + 0x1 + 0x18)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c214dc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x100c214e4 */
    uint64_t v10_1538 = ((0xfabffed6 / 0xe01be76c) + 0xa4b18635 + 0xf179b091 - (0xfabffed6 / 0xe01be76c) + 0xa4b18635 & 0xf179b091 != 0x18fa998a ? 1 : 0);  /* 0x100c21538 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x56c) = v10_1538;  /* 0x100c2153c */
    /* 0x100c21568: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x55c) = ((0x5 & ~ 0xe2892d50) - (0xe2892d50 & ~ 0x16d6b118e) < 0xfdca7830 ? 1 : 0);  /* 0x100c21590 */
    uint64_t v14_1598 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4b0)) + ((0x5 & ~ 0xe2892d50) - (0xe2892d50 & ~ 0x16d6b118e) < 0xfdca7830 ? 1 : 0));  /* 0x100c21598 */
    goto *(v14_1598);  /* unresolved indirect jump */  /* 0x100c215a0 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x100c215a8 */
    goto L_100c21818;  /* 0x100c215ac */
L_100c215b0:;
    /* 0x100c215fc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xebc) = 0x0;  /* 0x100c21618 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) + 0x0));  /* unresolved indirect jump */  /* 0x100c21628 */
    uint64_t t_162c = sub_100a28c28(*(uint64_t *)(0x1 + 0x28), ((v8_f5c | ~ (0x8171b5b4 / 0xb7267e90) & 0x306b75e3 | ~ 0xb725e43f + 0x17a3c1dd) < 0x569f2240 ? 1 : 0), t_1168, 0x0, a4, a5);  /* 0x100c2162c */
    /* 0x100c2166c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe8c) = 0x0;  /* 0x100c21684 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe7c) = ((0x9ebf8608b89747ae & ~ 0x3b5cce68 - 0x3d7f0c113c62d174) * 0x8e5b1b77 & 0x3c580ae3 < 0x7059ffa ? 1 : 0);  /* 0x100c216ec */
    uint64_t v14_16f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xdd0)) + ((0x9ebf8608b89747ae & ~ 0x3b5cce68 - 0x3d7f0c113c62d174) * 0x8e5b1b77 & 0x3c580ae3 < 0x7059ffa ? 1 : 0));  /* 0x100c216f4 */
    goto *(v14_16f4);  /* unresolved indirect jump */  /* 0x100c216fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe6c) = t_162c;  /* 0x100c21700 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xdc0)) + t_162c));  /* unresolved indirect jump */  /* 0x100c21710 */
    uint64_t v11_1780 = ((0xdbddb0f7 | ~ 0x22cd39cc) + 0x4696dcba | 0x69584231 & ~ (0xdbddb0f7 | ~ 0x22cd39cc) + 0x4696dcba ^ 0x69584231 < 0x370e3e67 ? 1 : 0);  /* 0x100c21780 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe5c) = v11_1780;  /* 0x100c21784 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xdb0)) + v11_1780));  /* unresolved indirect jump */  /* 0x100c21794 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd3c) = 0x1;  /* 0x100c217a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc90)) + 0x8));  /* unresolved indirect jump */  /* 0x100c217b4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd2c) = ((0xcb4be309 & ~ 0x20a2) | (0x20a2 & ~ 0xcb4be309) ^ 0x5abcdb93 < 0x68a64982 ? 1 : 0);  /* 0x100c21804 */
    uint64_t v9_180c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc80)) + ((0xcb4be309 & ~ 0x20a2) | (0x20a2 & ~ 0xcb4be309) ^ 0x5abcdb93 < 0x68a64982 ? 1 : 0));  /* 0x100c2180c */
    goto *(v9_180c);  /* unresolved indirect jump */  /* 0x100c21814 */
L_100c21818:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x52c) = 0x0;  /* 0x100c21880 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x480)) + 0x0));  /* unresolved indirect jump */  /* 0x100c21894 */
    _objc_release(0x51655565);  /* 0x100c2189c */
    _objc_release(0x51655565);  /* 0x100c218ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x51c) = 0x0;  /* 0x100c218f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x470)) + 0x0));  /* unresolved indirect jump */  /* 0x100c21900 */
    goto L_100c229b8;  /* 0x100c21904 */
L_100c21908:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf4c) = 0;  /* 0x100c21908 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xea0)) + 0));  /* unresolved indirect jump */  /* 0x100c21918 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xecc) = ((0x29f0a7c9ff633e7a & ~ 0xdbe662ff) - (0xdbe662ff & ~ 0x29f0a7c9ff633e7a) < 0xce872128 ? 1 : 0);  /* 0x100c21988 */
    uint64_t v8_1990 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) + ((0x29f0a7c9ff633e7a & ~ 0xdbe662ff) - (0xdbe662ff & ~ 0x29f0a7c9ff633e7a) < 0xce872128 ? 1 : 0));  /* 0x100c21990 */
    goto *(v8_1990);  /* unresolved indirect jump */  /* 0x100c21998 */
    /* 0x100c219e0: umull x10, w10, w11 */
    uint64_t v10_19e4 = (0xffffffffe17abab0 | v8_1990) madd (0xffffffffe17abab0 & v8_1990) | ~ (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) >> 0x3e;  /* 0x100c219e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc9c) = (v10_19e4 > 0x395b5ae0 ? 1 : 0);  /* 0x100c219fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xbf0)) + (v10_19e4 > 0x395b5ae0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c21a0c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc7c) = ((0x5189baa4bd820ee & ~ 0xa4de46a7) - (0xa4de46a7 & ~ 0x5189baa4bd820ee) == 0x14e3f241 ? 1 : 0);  /* 0x100c21a68 */
    /* 0x100c21ab0: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc6c) = ((0x10f650ec0 | ~ 0x3dab3878) & ~ 0xd210840 >> 0x3a != 0xa3d1e61f ? 1 : 0);  /* 0x100c21ac0 */
    uint64_t v15_1ac8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xbc0)) + ((0x10f650ec0 | ~ 0x3dab3878) & ~ 0xd210840 >> 0x3a != 0xa3d1e61f ? 1 : 0));  /* 0x100c21ac8 */
    goto *(v15_1ac8);  /* unresolved indirect jump */  /* 0x100c21ad0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc5c) = 0;  /* 0x100c21ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xbb0)) + 0));  /* unresolved indirect jump */  /* 0x100c21ae4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc4c) = 0x0;  /* 0x100c21b2c */
    /* 0x100c21b68: eon w14, w14, w8 */
    /* 0x100c21b78: umull x14, w14, w12 */
    uint64_t v14_1b7c = (0x963fbe98 | ~ 0xac9222ad) + (0x963fbe98 | ~ 0xac9222ad) - (0x963fbe98 | ~ 0xac9222ad) & ~ 0xc5bb34e7 ^ 0x3b1caee >> 0x3c;  /* 0x100c21b7c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc3c) = (v14_1b7c != 0xae55db90 ? 1 : 0);  /* 0x100c21b88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb90)) + (v14_1b7c != 0xae55db90 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c21b98 */
    /* 0x100c21bf8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbdc) = ((0xa8adb8c6 | ~ 0x50b91a13a3e5dc00 + 0x50b91a13a3e5dc00) + 0x1 >> 0x3e * 0x563fdc05 != 0x4dffa1c2 ? 1 : 0);  /* 0x100c21c1c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbcc) = 0x1;  /* 0x100c21c74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb20)) + 0x1));  /* unresolved indirect jump */  /* 0x100c21c84 */
    uint64_t t_1c90 = sub_100a136f4(0x1018e499e, 0x81, t_1168, 0x0, a4, a5);  /* 0x100c21c90 */
    uint64_t t_1c98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1c90);  /* 0x100c21c98 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbbc) = ((0x6ad54bfb | ~ 0x148d801c) & ~ (0x6ad54bfb & ~ 0x148d801c) > 0xb969bd2a ? 1 : 0);  /* 0x100c21d04 */
    /* 0x100c21d54: umull x14, w14, w10 */
    /* 0x100c21d60: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbac) = 0x1;  /* 0x100c21d70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00)) + 0x1));  /* unresolved indirect jump */  /* 0x100c21d80 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb8c) = ((0x19ffc7ddf & ~ 0x1164c7d93) * 0x40265006 == 0x7f861afb ? 1 : 0);  /* 0x100c21ddc */
    uint64_t v9_1de4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xae0)) + ((0x19ffc7ddf & ~ 0x1164c7d93) * 0x40265006 == 0x7f861afb ? 1 : 0));  /* 0x100c21de4 */
    goto *(v9_1de4);  /* unresolved indirect jump */  /* 0x100c21dec */
    /* 0x100c21e38: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfec) = (0xb197f5e2 == (0xa9754d2 & ~ 0x4414df23) | (0x4414df23 & ~ 0xa9754d2) | 0xa2011251 & 0xe2411f7b - 0x0 + 0x0 ? 1 : 0);  /* 0x100c21e58 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfdc) = 0x0;  /* 0x100c21e90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf30)) + 0x0));  /* unresolved indirect jump */  /* 0x100c21ea0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfbc) = 0x1;  /* 0x100c21f04 */
    uint64_t v14_1f40 = (0xb4373013 & ~ (0xafb56c3 & ~ 0xe8b0806f) << 0x1 - 0xe24bd6ac) | (0xafb56c3 & ~ 0xe8b0806f) << 0x1 - 0xe24bd6ac & ~ 0xb4373013;  /* 0x100c21f40 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfac) = ((v14_1f40 + 0xd68df16d) | 0x76b54daa madd (v14_1f40 + 0xd68df16d) & 0x76b54daa < 0x49813c7b ? 1 : 0);  /* 0x100c21f68 */
    uint64_t v14_1f70 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf00)) + ((v14_1f40 + 0xd68df16d) | 0x76b54daa madd (v14_1f40 + 0xd68df16d) & 0x76b54daa < 0x49813c7b ? 1 : 0));  /* 0x100c21f70 */
    goto *(v14_1f70);  /* unresolved indirect jump */  /* 0x100c21f78 */
    uint64_t t_1f80 = sub_100a24cf8(t_1c98, 0x81, t_1168, 0x0, a4, a5);  /* 0x100c21f80 */
    /* 0x100c21fd0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf9c) = 0x0;  /* 0x100c21ff4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xef0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c22004 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = t_1f80;  /* 0x100c22008 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xefc) = 0x0;  /* 0x100c22060 */
    uint64_t v15_20ac = (0x49d75b20 & ~ 0xe28db174) | (0xe28db174 & ~ 0x49d75b20) ^ (0x49d75b20 & ~ 0xf22d3335) | (0xf22d3335 & ~ 0x49d75b20) ^ 0x8206c514;  /* 0x100c220ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xeec) = ((v15_20ac + 0x374e54fa) > 0x407a79b8 ? 1 : 0);  /* 0x100c220bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe40)) + ((v15_20ac + 0x374e54fa) > 0x407a79b8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c220cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = 0xf22d3335 & ~ 0x49d75b20;  /* 0x100c220d0 */
    /* 0x100c220f8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc1c) = ((0xd4064a6d & ~ 0x83532f0f) - (0x83532f0f & ~ 0xd4064a6d) >> 0x3e | 0x817bfffe != 0x9fd3c441 ? 1 : 0);  /* 0x100c2211c */
    /* 0x100c22150: umull x14, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc0c) = (0x3df02759 == (0x82c2c8ac / 0xe5b75c8a) + 0xdbd66eab - 0x0 + 0x0 ? 1 : 0);  /* 0x100c22168 */
    uint64_t v13_2170 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb60)) + (0x3df02759 == (0x82c2c8ac / 0xe5b75c8a) + 0xdbd66eab - 0x0 + 0x0 ? 1 : 0));  /* 0x100c22170 */
    goto *(v13_2170);  /* unresolved indirect jump */  /* 0x100c22178 */
    uint64_t v10_21d0 = (0xae3a1179 / 0xbb429df5) * 0x72908174 + 0xc74e3681 - (0xae3a1179 / 0xbb429df5) * 0x72908174 & 0xc74e3681 + (0xae3a1179 / 0xbb429df5) * 0x72908174 + 0xc74e3681 - (0xae3a1179 / 0xbb429df5) * 0x72908174 & 0xc74e3681 ^ 0x4ce9dd74;  /* 0x100c221d0 */
    uint64_t v10_21d4 = v10_21d0 - (0xae3a1179 / 0xbb429df5) * 0x72908174 + 0xc74e3681 - (0xae3a1179 / 0xbb429df5) * 0x72908174 & 0xc74e3681 & ~ 0x4ce9dd74;  /* 0x100c221d4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf6c) = (v10_21d4 > 0x11ab06f5 ? 1 : 0);  /* 0x100c221e8 */
    uint64_t v14_222c = (0x5b954894 & ~ 0x14f4e680 - 0x5b954894 + 0x4f61ae14) ^ 0xbb8f811 & 0x59d4354e + 0x990090f6 - (0x5b954894 & ~ 0x14f4e680 - 0x5b954894 + 0x4f61ae14) ^ 0xbb8f811 & 0x59d4354e & 0x990090f6;  /* 0x100c2222c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf5c) = (v14_222c < 0x4ffeea23 ? 1 : 0);  /* 0x100c22238 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xeb0)) + (v14_222c < 0x4ffeea23 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c22248 */
L_100c2224c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x4dc) = ((0x13c6b775ad85344a & ~ 0xc21c81f3) | ~ (0x13c6b775ad85344a | ~ 0xc21c81f3) > 0x1b4241c5 ? 1 : 0);  /* 0x100c222ac */
    uint64_t v8_22b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x430)) + ((0x13c6b775ad85344a & ~ 0xc21c81f3) | ~ (0x13c6b775ad85344a | ~ 0xc21c81f3) > 0x1b4241c5 ? 1 : 0));  /* 0x100c222b4 */
    goto *(v8_22b4);  /* unresolved indirect jump */  /* 0x100c222bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x12bc) = ((0x42600100 | ~ 0xb0d28192a80abbd9) & ~ (0xb0d28192a80abbd9 & ~ 0x8d9efa7a) & 0xc6e21952 != 0x651dd75 ? 1 : 0);  /* 0x100c2234c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x12ac) = 0x0;  /* 0x100c223b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1200)) + 0x0));  /* unresolved indirect jump */  /* 0x100c223c8 */
    uint64_t t_23e0 = sub_100990ae0(t_1f80, -0x11559, 0xf22d3335 & ~ 0x49d75b20, 0x0, a4, a5);  /* 0x100c223e0 */
    _objc_release(0xf22d3335 & ~ 0x49d75b20);  /* 0x100c223e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x128c) = 0x1;  /* 0x100c22430 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x127c) = 0x1;  /* 0x100c22438 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x11d0)) + 0x8));  /* unresolved indirect jump */  /* 0x100c22448 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = 0;  /* 0x100c2244c */
    uint64_t v10_24bc = ((0x626e84f8 & ~ 0x1daae460) ^ 0x59010c00 & ~ 0x20bed399 | ~ (0x626e84f8 & ~ 0x1daae460) ^ 0x3e9281 | ~ 0x20bed399 != 0x4144b7ac ? 1 : 0);  /* 0x100c224bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x124c) = v10_24bc;  /* 0x100c224c0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x123c) = ((0x5eaa102f / 0x72dd5195) + 0xa49ff6f3 & ~ 0x5cc5ab6e | ~ 0x97d5e511 > 0xf118f5c6 ? 1 : 0);  /* 0x100c22500 */
    uint64_t v14_2508 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1190)) + ((0x5eaa102f / 0x72dd5195) + 0xa49ff6f3 & ~ 0x5cc5ab6e | ~ 0x97d5e511 > 0xf118f5c6 ? 1 : 0));  /* 0x100c22508 */
    goto *(v14_2508);  /* unresolved indirect jump */  /* 0x100c22510 */
    /* 0x100c22548: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xadc) = 0x1;  /* 0x100c22590 */
    uint64_t v13_25dc = (0xde6775ef | ~ (0x1e48ad88 | ~ 0x1238addb)) madd (0xde6775ef & ~ (0x1e48ad88 | ~ 0x1238addb)) & ~ 0xeb03cbc6 | ~ (0xde6775ef | ~ (0x1e48ad88 | ~ 0x1238addb)) madd (0xde6775ef & ~ (0x1e48ad88 | ~ 0x1238addb)) | ~ 0xeb03cbc6;  /* 0x100c225dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xacc) = (v13_25dc == 0x16be9c27 ? 1 : 0);  /* 0x100c225e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa20)) + (v13_25dc == 0x16be9c27 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c225f8 */
    id r_2600 = [t_1f80 integerValue:0xf22d3335 & ~ 0x49d75b20];  /* 0x100c22600 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = r_2600;  /* 0x100c22604 */
    uint64_t v13_2664 = (0x5c77b9c3 & ~ (0xe39eecfb & ~ 0xc8127550) << 0x1 - 0x2b8c99ab) | (0xe39eecfb & ~ 0xc8127550) << 0x1 - 0x2b8c99ab & ~ 0x5c77b9c3;  /* 0x100c22664 */
    /* 0x100c2267c: umull x13, w13, w14 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xaac) = ((v13_2664 ^ 0x46059d52) >> 0x3e - 0x26a1b414 != 0x1eba3124 ? 1 : 0);  /* 0x100c226a0 */
    uint64_t v17_26e0 = ((0x3e1096ed / 0xaca15127) | 0x1a35c14b + 0x826fcc73 - 0x20eb8417 - 0x826fcc73 - 0xfca41ac2 + 0x18d3304d3 != 0x373fa05 ? 1 : 0);  /* 0x100c226e0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa9c) = v17_26e0;  /* 0x100c226e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9f0)) + v17_26e0));  /* unresolved indirect jump */  /* 0x100c226f4 */
    uint64_t t_2700 = sub_100a136f4(0x1018e66d4, 0x81, 0xf22d3335 & ~ 0x49d75b20, 0x0, a4, a5);  /* 0x100c22700 */
    uint64_t t_2708 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2700);  /* 0x100c22708 */
    uint64_t v9_2754 = (0xfa7dc3ec & ~ (0x21b53e77 / 0x1c443727) + 0x56d9a300 | 0xcb1f8b8a) | (0x21b53e77 / 0x1c443727) + 0x56d9a300 | 0xcb1f8b8a & ~ 0xfa7dc3ec;  /* 0x100c22754 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa8c) = ((v9_2754 + 0x46d) != 0x275 ? 1 : 0);  /* 0x100c22768 */
    /* 0x100c227b4: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa7c) = 0x1;  /* 0x100c227c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9d0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c227d4 */
    id r_27e4 = objc_msgSend(0xf22d3335 & ~ 0x49d75b20, t_1184);  /* 0x100c227e4 */
    uint64_t t_27ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_27e4);  /* 0x100c227ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa5c) = 0;  /* 0x100c22804 */
    uint64_t v14_2844 = (0x3ee1749e & ~ (0xa3ec4f70 | ~ (0x44292641 | ~ 0xe5edf7d5)) * 0x7b476035) | (0xa3ec4f70 | ~ (0x44292641 | ~ 0xe5edf7d5)) * 0x7b476035 & ~ 0x3ee1749e;  /* 0x100c22844 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa4c) = (v14_2844 > 0xd693205d ? 1 : 0);  /* 0x100c22850 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9a0)) + (v14_2844 > 0xd693205d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c22860 */
    /* 0x100c22890: umull x10, w10, w11 */
    /* 0x100c228ac: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa2c) = (0xb88e8d77 != (0xd3c84d3a / 0x4d0554e1) >> 0x39 + 0xf7c4a377 - 0x0 + 0x0 ? 1 : 0);  /* 0x100c228cc */
    uint64_t v10_28d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x980)) + (0xb88e8d77 != (0xd3c84d3a / 0x4d0554e1) >> 0x39 + 0xf7c4a377 - 0x0 + 0x0 ? 1 : 0));  /* 0x100c228d4 */
    goto *(v10_28d4);  /* unresolved indirect jump */  /* 0x100c228dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8) = t_2708;  /* 0x100c228e0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = t_27ec;  /* 0x100c228e0 */
    uint64_t v9_294c = ((0xa4f04fd8 & ~ 0xefaad68c) | 0x37545fd6 madd (0xa4f04fd8 & ~ 0xefaad68c) & 0x37545fd6 + 0x8c7a0420 > 0x9ddda99d ? 1 : 0);  /* 0x100c2294c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6fc) = v9_294c;  /* 0x100c22950 */
    /* 0x100c22984: umull x14, w14, w12 */
    uint64_t v14_299c = ((0x88a5e9e / 0x48954e2f) ^ 0xee24457 >> 0x3d + 0x9d859019 - (0x88a5e9e / 0x48954e2f) ^ 0xee24457 >> 0x3d & 0x9d859019 != 0x7e29a034 ? 1 : 0);  /* 0x100c2299c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ec) = v14_299c;  /* 0x100c229a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x640)) + v14_299c));  /* unresolved indirect jump */  /* 0x100c229b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = t_27ec;  /* 0x100c229b4 */
L_100c229b8:;
    _objc_release(t_1f80);  /* 0x100c229bc */
L_100c229c0:;
    _objc_release(0x42672ee9);  /* 0x100c229c4 */
    goto L_100c2224c;  /* 0x100c229c8 */
L_100c229cc:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9fc) = 0x1;  /* 0x100c22a00 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9ec) = 0x0;  /* 0x100c22a50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x940)) + 0x0));  /* unresolved indirect jump */  /* 0x100c22a60 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9dc) = (t_27ec == 0x0 ? 1 : 0);  /* 0x100c22a6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x930)) + (t_27ec == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c22a80 */
    __Unwind_Resume(*(uint64_t *)((sp - 0x1) + 0x1 + 0x10), t_1184, t_2708);  /* 0x100c22a88 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcac) = 0x1;  /* 0x100c22aec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc00)) + 0x1));  /* unresolved indirect jump */  /* 0x100c22afc */
    uint64_t v10_2b28 = (0xd88fd1a3 & ~ 0xb929b801) | (0xb929b801 & ~ 0xd88fd1a3) | 0xc4479fb9 & ~ (0xd88fd1a3 & ~ 0xb929b801) | (0xb929b801 & ~ 0xd88fd1a3) & ~ 0xc4479fb9;  /* 0x100c22b28 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa1c) = ((v10_2b28 + 0x6c432b8a) + (0x69c68cf0 & ~ (v10_2b28 ^ 0x69c68cf0) - 0x69c68cf0) > 0xb441ad8e ? 1 : 0);  /* 0x100c22b58 */
    uint64_t v10_2b60 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x970)) + ((v10_2b28 + 0x6c432b8a) + (0x69c68cf0 & ~ (v10_2b28 ^ 0x69c68cf0) - 0x69c68cf0) > 0xb441ad8e ? 1 : 0));  /* 0x100c22b60 */
    goto *(v10_2b60);  /* unresolved indirect jump */  /* 0x100c22b68 */
    id r_2b78 = objc_msgSend(0xf22d3335 & ~ 0x49d75b20, *(uint64_t *)(t_2708 + 0x700));  /* 0x100c22b78 */
    uint64_t v8_2ba8 = (0x51655565 & ~ (0x22442905 / 0x1385a728) ^ 0xf9775aa4 | t_27ec) | (0x22442905 / 0x1385a728) ^ 0xf9775aa4 | t_27ec & ~ 0x51655565;  /* 0x100c22ba8 */
    id r_2bc8 = objc_msgSend(0xf22d3335 & ~ 0x49d75b20, *(uint64_t *)(t_2708 + 0x700));  /* 0x100c22bc8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x106c) = (v8_2ba8 == 0xa78a353a ? 1 : 0);  /* 0x100c22bcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfc0)) + (v8_2ba8 == 0xa78a353a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c22bdc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x104c) = ((0x99622b72035bb39 & ~ 0xffe51cd0) - (0xffe51cd0 & ~ 0x99622b72035bb39) > 0xbb5c3006 ? 1 : 0);  /* 0x100c22c68 */
    uint64_t v15_2ca4 = (0xc792319e & ~ (0xff8c95ae / 0xa19422eb) + (0x98c346d8 | ~ (0xff8c95ae / 0xa19422eb)) + 0x1) | (0xff8c95ae / 0xa19422eb) + (0x98c346d8 | ~ (0xff8c95ae / 0xa19422eb)) + 0x1 & ~ 0xc792319e;  /* 0x100c22ca4 */
    /* 0x100c22cac: eon w15, w15, w16 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x103c) = ((v15_2ca4 | ~ 0x65405a49) & ~ (v15_2ca4 & ~ 0x65405a49) == 0xc987dd6a ? 1 : 0);  /* 0x100c22cc4 */
    uint64_t v15_2ccc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf90)) + ((v15_2ca4 | ~ 0x65405a49) & ~ (v15_2ca4 & ~ 0x65405a49) == 0xc987dd6a ? 1 : 0));  /* 0x100c22ccc */
    goto *(v15_2ccc);  /* unresolved indirect jump */  /* 0x100c22cd4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x102c) = r_2bc8;  /* 0x100c22cd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf80)) + r_2bc8));  /* unresolved indirect jump */  /* 0x100c22ce8 */
L_100c22cf0:;
    uint64_t t_2d00 = sub_100990ae0(*(uint64_t *)(0x42672ee9 + 0x58), -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c22d00 */
    goto L_100c20e3c;  /* 0x100c22d04 */
L_100c22d08:;
    uint64_t v8_2d80 = ((0x3d3bbec | ~ (0x2f5e2bd1e944e450 | ~ 0x7002e6b5)) madd (0x3d3bbec & ~ (0x2f5e2bd1e944e450 | ~ 0x7002e6b5)) < 0x34f7e147 ? 1 : 0);  /* 0x100c22d80 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x101c) = v8_2d80;  /* 0x100c22d84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf70)) + v8_2d80));  /* unresolved indirect jump */  /* 0x100c22d98 */
    uint64_t t_2db0 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c22db0 */
    uint64_t t_2e08 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c22e08 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x13bc) = ((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0);  /* 0x100c22e0c */
    uint64_t v8_2e14 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1310)) + ((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0));  /* 0x100c22e14 */
    goto *(v8_2e14);  /* unresolved indirect jump */  /* 0x100c22e1c */
    uint64_t t_2e2c = sub_100a136f4(0xcc2fdbd2, 0x91, 0x0, 0x0, a4, a5);  /* 0x100c22e2c */
    _objc_retainAutoreleasedReturnValue(t_2e2c);  /* 0x100c22e34 */
    /* 0x100c22e70: umull x8, w8, w9 */
    uint64_t t_2e98 = sub_100a136f4(0xcc2fdbd2, 0x91, 0x0, 0x0, a4, a5);  /* 0x100c22e98 */
    _objc_retainAutoreleasedReturnValue(t_2e98);  /* 0x100c22ea0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x12dc) = ((0x7d4a088d & ~ 0xcf4e5173) << 0x1 - 0xb20459fe >> 0x3f < 0x4e26701e ? 1 : 0);  /* 0x100c22ea4 */
    uint64_t v8_2eac = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1230)) + ((0x7d4a088d & ~ 0xcf4e5173) << 0x1 - 0xb20459fe >> 0x3f < 0x4e26701e ? 1 : 0));  /* 0x100c22eac */
    goto *(v8_2eac);  /* unresolved indirect jump */  /* 0x100c22eb4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb5c) = 0x1;  /* 0x100c22f00 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb4c) = ((0x618b25af & ~ 0x514951d1) | ~ 0x7f9fb6c9 == 0x31737841 ? 1 : 0);  /* 0x100c22f38 */
    uint64_t v13_2f40 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xaa0)) + ((0x618b25af & ~ 0x514951d1) | ~ 0x7f9fb6c9 == 0x31737841 ? 1 : 0));  /* 0x100c22f40 */
    goto *(v13_2f40);  /* unresolved indirect jump */  /* 0x100c22f48 */
    id r_2f58 = objc_msgSend(0xf22d3335 & ~ 0x49d75b20, (v8_2ba8 == 0xa78a353a ? 1 : 0));  /* 0x100c22f58 */
    uint64_t t_2f60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f58);  /* 0x100c22f60 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb3c) = ((0x35d0d37bf76c054d | ~ 0xc36bd4bc) + 0xbc3a09c & 0xa24a114 < 0x70af2045 ? 1 : 0);  /* 0x100c22fb8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb2c) = 0;  /* 0x100c22fbc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa80)));  /* unresolved indirect jump */  /* 0x100c22fcc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb0c) = 0;  /* 0x100c22fd8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa60)));  /* unresolved indirect jump */  /* 0x100c22fe8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = t_2f60;  /* 0x100c22fec */
    /* 0x100c2301c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x75c) = 0x0;  /* 0x100c23040 */
    uint64_t v16_30bc = (0x10c000a | (0xd4d23cf5 & ~ 0x559e0cfe)) ^ (0x559e0cfe & ~ 0x4e686b0f) | (0x4e686b0f & ~ 0x559e0cfe) | ~ (0x2b2dc30a | ~ 0x4e686b0f);  /* 0x100c230bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x74c) = (v16_30bc != 0x7acd87b7 ? 1 : 0);  /* 0x100c230c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c230d8 */
    goto L_100c229c0;  /* 0x100c230dc */
L_100c230e0:;
    uint64_t v12_3128 = (0x4e686b0f & ~ 0x5f04d5dfe60e8ecf - 0x4e686b0f + 0x5f04d5dfa866e5c0) | ~ 0x559e0cfe * (0x4e686b0f & ~ 0x5f04d5dfe60e8ecf - 0x4e686b0f + 0x5f04d5dfa866e5c0) & ~ 0x559e0cfe;  /* 0x100c23128 */
    uint64_t v11_3134 = (0x4e686b0f & ~ 0x5f04d5dfe60e8ecf - 0x4e686b0f + 0x5f04d5dfa866e5c0) | 0x559e0cfe madd (0x4e686b0f & ~ 0x5f04d5dfe60e8ecf - 0x4e686b0f + 0x5f04d5dfa866e5c0) & 0x559e0cfe;  /* 0x100c23134 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe4c) = ((v11_3134 - 0x101c72000) < 0x138a924b ? 1 : 0);  /* 0x100c2314c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + ((v11_3134 - 0x101c72000) < 0x138a924b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2315c */
    uint64_t t_3164 = sub_100a3103c(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)), 0x559e0cfe & ~ 0x4e686b0f, 0x4e686b0f & ~ 0x559e0cfe, 0x0, a4, a5);  /* 0x100c23164 */
    /* 0x100c231b0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcdc) = 0x1;  /* 0x100c231e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc30)) + 0x1));  /* unresolved indirect jump */  /* 0x100c231f8 */
    uint64_t v10_3230 = (0xf89c6853 & ~ 0x6a745386) | (0x6a745386 & ~ 0xf89c6853) ^ (0xf89c6853 & ~ 0xd1e58d4b) | (0xd1e58d4b & ~ 0xf89c6853) | ~ (0x6a745386 | ~ 0xd1e58d4b);  /* 0x100c23230 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xccc) = ((v10_3230 + 0x5566793e) | 0x64d2e16b * 0x90048e1a < 0xa2dd4ece ? 1 : 0);  /* 0x100c23260 */
    uint64_t v10_3268 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc20)) + ((v10_3230 + 0x5566793e) | 0x64d2e16b * 0x90048e1a < 0xa2dd4ece ? 1 : 0));  /* 0x100c23268 */
    goto *(v10_3268);  /* unresolved indirect jump */  /* 0x100c23270 */
    id r_327c = objc_msgSend(*(uint64_t *)(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x28), *(uint64_t *)(((0x7d4a088d & ~ 0xcf4e5173) << 0x1 - 0xb20459fe >> 0x3f < 0x4e26701e ? 1 : 0) + 0x930));  /* 0x100c2327c */
    _objc_retainAutoreleasedReturnValue(r_327c);  /* 0x100c23284 */
    uint64_t v9_32bc = (t_2f60 + 0xa0a5a5a6) - 0xcf4e5173 - t_2f60 & ~ 0xcc2f53d5 * (0xcc2f53d5 & ~ (t_2f60 + 0xa0a5a5a6) - 0xcf4e5173 - t_2f60);  /* 0x100c232bc */
    uint64_t v26_32d8 = ((t_2f60 + 0xa0a5a5a6) - 0xcf4e5173 - t_2f60 | 0xcc2f53d5 madd (t_2f60 + 0xa0a5a5a6) - 0xcf4e5173 - t_2f60 & 0xcc2f53d5 == 0x88e567e ? 1 : 0);  /* 0x100c232d8 */
    id r_32e4 = objc_msgSend(*(uint64_t *)(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x28), *(uint64_t *)(((0x7d4a088d & ~ 0xcf4e5173) << 0x1 - 0xb20459fe >> 0x3f < 0x4e26701e ? 1 : 0) + 0x930));  /* 0x100c232e4 */
    _objc_retainAutoreleasedReturnValue(r_32e4);  /* 0x100c232ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100c) = v26_32d8;  /* 0x100c232f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf60)) + v26_32d8));  /* unresolved indirect jump */  /* 0x100c23300 */
    _objc_release(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c23308 */
    uint64_t v9_3334 = 0xfef3374f & ~ ((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x6de42106 ^ 0xfef3374f - 0xfef3374f;  /* 0x100c23334 */
    /* 0x100c23344: umull x8, w8, w9 */
    uint64_t v22_3358 = (((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x6de42106 + v9_3334 >> 0x3e == 0x9d7089cb ? 1 : 0);  /* 0x100c23358 */
    _objc_release(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c23360 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x4cc) = v22_3358;  /* 0x100c23364 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x420)) + v22_3358));  /* unresolved indirect jump */  /* 0x100c23374 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100c233c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1380)) + 0x1));  /* unresolved indirect jump */  /* 0x100c233d0 */
    uint64_t v10_33f8 = (0xfd0054e & ~ 0xedaf4595) | (0xedaf4595 & ~ 0xfd0054e) & ~ 0xe4d5b192 * (0xe4d5b192 & ~ (0xfd0054e & ~ 0xedaf4595) | (0xedaf4595 & ~ 0xfd0054e));  /* 0x100c233f8 */
    uint64_t v9_3404 = (0xfd0054e & ~ 0xedaf4595) | (0xedaf4595 & ~ 0xfd0054e) | 0xe4d5b192 madd (0xfd0054e & ~ 0xedaf4595) | (0xedaf4595 & ~ 0xfd0054e) & 0xe4d5b192;  /* 0x100c23404 */
    *(uint64_t *)(frame + 0x50) = ((v9_3404 madd 0xd6f9a44d) < 0x1c265e23 ? 1 : 0);  /* 0x100c23430 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1370)) + ((v9_3404 madd 0xd6f9a44d) < 0x1c265e23 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c23440 */
    /* 0x100c2346c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb7c) = ((0x276f6ed & ~ 0xe7debe1a - 0x276f6ed + 0xe5a848f7) >> 0x39 | ~ 0xe4d5b192 < 0x73c7dd94 ? 1 : 0);  /* 0x100c2348c */
    uint64_t v9_3494 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xad0)) + ((0x276f6ed & ~ 0xe7debe1a - 0x276f6ed + 0xe5a848f7) >> 0x39 | ~ 0xe4d5b192 < 0x73c7dd94 ? 1 : 0));  /* 0x100c23494 */
    goto *(v9_3494);  /* unresolved indirect jump */  /* 0x100c2349c */
    uint64_t t_34ac = sub_100a29d0c(v22_3358, 0xcf4e5173, *(uint64_t *)(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x48), 0x0, a4, a5);  /* 0x100c234ac */
    _objc_retainAutoreleasedReturnValue(t_34ac);  /* 0x100c234b4 */
    uint64_t t_350c = sub_100a29d0c(v22_3358, 0xcf4e5173, *(uint64_t *)(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x48), 0x0, a4, a5);  /* 0x100c2350c */
    _objc_retainAutoreleasedReturnValue(t_350c);  /* 0x100c23514 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcec) = ((0x192c23621 | ~ 0xcc2f53d5) * 0xfd380705 > 0x99d38a9c ? 1 : 0);  /* 0x100c23518 */
    uint64_t v8_3520 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc40)) + ((0x192c23621 | ~ 0xcc2f53d5) * 0xfd380705 > 0x99d38a9c ? 1 : 0));  /* 0x100c23520 */
    goto *(v8_3520);  /* unresolved indirect jump */  /* 0x100c23528 */
    /* 0x100c2355c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xafc) = ((0x8e4aa582 & ~ (0xa043f2cb | ~ v8_3520)) >> 0x39 == 0x15fd8e35 ? 1 : 0);  /* 0x100c23574 */
    uint64_t v9_357c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa50)) + ((0x8e4aa582 & ~ (0xa043f2cb | ~ v8_3520)) >> 0x39 == 0x15fd8e35 ? 1 : 0));  /* 0x100c2357c */
    goto *(v9_357c);  /* unresolved indirect jump */  /* 0x100c23584 */
    _objc_release(v22_3358);  /* 0x100c2358c */
    _objc_release(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0));  /* 0x100c23594 */
    uint64_t v8_35bc = ((0x192c23621 | ~ 0xcc2f53d5) * 0xfd380705 > 0x99d38a9c ? 1 : 0) & ~ 0x92462153 | (0x92462153 & ~ ((0x192c23621 | ~ 0xcc2f53d5) * 0xfd380705 > 0x99d38a9c ? 1 : 0));  /* 0x100c235bc */
    uint64_t v11_35c0 = ((0x192c23621 | ~ 0xcc2f53d5) * 0xfd380705 > 0x99d38a9c ? 1 : 0) & ~ 0xee355ff2 | (0xee355ff2 & ~ ((0x192c23621 | ~ 0xcc2f53d5) * 0xfd380705 > 0x99d38a9c ? 1 : 0));  /* 0x100c235c0 */
    /* 0x100c235e4: umull x9, w8, w9 */
    uint64_t v26_360c = ((v8_35bc ^ v11_35c0) | ~ (0x92462153 | ~ 0xee355ff2) + 0x7fc5895b - 0x0 + 0x0 + 0xfffffffffce10262 + 0xcf4e5173 != 0x2fe77523 ? 1 : 0);  /* 0x100c2360c */
    _objc_release(v22_3358);  /* 0x100c23614 */
    _objc_release(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0));  /* 0x100c2361c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ec) = v26_360c;  /* 0x100c23620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x740)) + v26_360c));  /* unresolved indirect jump */  /* 0x100c23630 */
    uint64_t v9_3684 = (0x72b490dc / 0x46459dc9) * 0x14d70dd9 | 0x907a7f89 madd (0x72b490dc / 0x46459dc9) * 0x14d70dd9 & 0x907a7f89 + 0xc30a74dd;  /* 0x100c23684 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7cc) = ((v9_3684 - 0x6ce5594e) - 0xc30a74dd < 0xd42635ed ? 1 : 0);  /* 0x100c236ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7bc) = ((0x105f3ebd | ~ 0xa280c875) + 0xc066e567 | 0xe84927e0 * 0x4a53deab == 0x45c44773 ? 1 : 0);  /* 0x100c236f4 */
    uint64_t v14_36fc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x710)) + ((0x105f3ebd | ~ 0xa280c875) + 0xc066e567 | 0xe84927e0 * 0x4a53deab == 0x45c44773 ? 1 : 0));  /* 0x100c236fc */
    goto *(v14_36fc);  /* unresolved indirect jump */  /* 0x100c23704 */
    _objc_autoreleasePoolPush(0, 0xcf4e5173, *(uint64_t *)(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x48));  /* 0x100c23708 */
    uint64_t v9_3720 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0))) & ~ (0x74fb116d / 0xae0caa5a);  /* 0x100c23720 */
    uint64_t v10_3724 = (0x74fb116d / 0xae0caa5a) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c23724 */
    uint64_t v10_372c = (0x74fb116d / 0xae0caa5a) & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c2372c */
    uint64_t v8_3730 = (0x74fb116d / 0xae0caa5a) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c23730 */
    _objc_autoreleasePoolPush(0, 0xcf4e5173, *(uint64_t *)(((0xf88ede00 & (0xf22d3335 & ~ 0x49d75b20)) + 0xcf0df24f > 0x6369f9ff ? 1 : 0) + 0x48));  /* 0x100c23760 */
    *(uint64_t *)(frame + 0x80) = ((v8_3730 madd v10_372c) - v22_3358 + (v22_3358 + 0xcf4e5173) | 0xb6db76a8 < 0x2f0c73b9 ? 1 : 0);  /* 0x100c23764 */
    uint64_t v8_376c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x13a0)) + ((v8_3730 madd v10_372c) - v22_3358 + (v22_3358 + 0xcf4e5173) | 0xb6db76a8 < 0x2f0c73b9 ? 1 : 0));  /* 0x100c2376c */
    goto *(v8_376c);  /* unresolved indirect jump */  /* 0x100c23774 */
    _objc_release(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c2377c */
    _objc_release(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + (v16_30bc != 0x7acd87b7 ? 1 : 0)));  /* 0x100c237bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf8c) = ((0x4f1f538a / 0xd69c3cd) | 0xfb992c70 + (0xcf4e5173 | ~ (0x4f1f538a / 0xd69c3cd) | 0xfb992c70) == 0xba00ac2a ? 1 : 0);  /* 0x100c237c0 */
    uint64_t v8_37c8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xee0)) + ((0x4f1f538a / 0xd69c3cd) | 0xfb992c70 + (0xcf4e5173 | ~ (0x4f1f538a / 0xd69c3cd) | 0xfb992c70) == 0xba00ac2a ? 1 : 0));  /* 0x100c237c8 */
    goto *(v8_37c8);  /* unresolved indirect jump */  /* 0x100c237d0 */
}
