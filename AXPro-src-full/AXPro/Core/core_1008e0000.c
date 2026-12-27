// C / non-method helpers around 0x1008e0000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1008e023c..0x1008e0898 (407 insns) ----
uint64_t sub_1008e023c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_4c0;
    uint64_t t_4c8;
    uint64_t t_4d4;
    uint64_t v13_434;
    uint64_t v13_458;
    uint64_t v14_724;
    uint64_t v14_7ec;
    uint64_t v15_7e8;
    uint64_t v8_85c;
    uint64_t v9_440;
    uint64_t v9_464;
L_1008e023c:;
    *(uint64_t *)(frame + 0x164) = 0x101c3be18;  /* 0x1008e0268 */
    /* 0x1008e0294: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x1008e02c4 */
    *(uint64_t *)(frame + 0x154) = 0x101c3be28;  /* 0x1008e02d4 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1008e02e0 */
    *(uint64_t *)(frame + 0x140) = 0x2119e;  /* 0x1008e02f0 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008e02f4 */
    *(uint64_t *)(frame + 0x130) = 0x2119f;  /* 0x1008e02fc */
    *(uint64_t *)(frame + 0x124) = 0x101c3be38;  /* 0x1008e0308 */
    *(uint64_t *)(frame + 0x114) = 0x101c3be48;  /* 0x1008e0314 */
    *(uint64_t *)(frame + 0x104) = 0x101c3be58;  /* 0x1008e0320 */
    *(uint64_t *)(frame + 0xf4) = 0x101c3be68;  /* 0x1008e032c */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008e0330 */
    *(uint64_t *)(frame + 0xe0) = 0x211a5;  /* 0x1008e0338 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3be78;  /* 0x1008e0344 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3be88;  /* 0x1008e0350 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008e0354 */
    *(uint64_t *)(frame + 0xb0) = 0x211a9;  /* 0x1008e035c */
    *(uint64_t *)(frame + 0xa4) = 0x101c3be98;  /* 0x1008e0368 */
    *(uint64_t *)(frame + 0x94) = 0x101c3bea8;  /* 0x1008e0374 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008e0378 */
    *(uint64_t *)(frame + 0x80) = 0x211ac;  /* 0x1008e0388 */
    *(uint64_t *)(frame + 0x74) = 0x101c3beb8;  /* 0x1008e0394 */
    *(uint64_t *)(frame + 0x64) = 0x101c3bec8;  /* 0x1008e03a0 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008e03b4 */
    *(uint64_t *)(frame + 0x50) = 0x2119c;  /* 0x1008e03c0 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008e03c4 */
    *(uint64_t *)(frame + 0x40) = 0x211a0;  /* 0x1008e03cc */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008e03d0 */
    *(uint64_t *)(frame + 0x30) = 0x211a3;  /* 0x1008e03d8 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008e03dc */
    *(uint64_t *)(frame + 0x20) = 0x211a6;  /* 0x1008e03e4 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008e03e8 */
    *(uint64_t *)(frame + 0x10) = 0x211aa;  /* 0x1008e03f0 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008e03f4 */
    *(uint64_t *)(frame + 0x0) = 0x211ad;  /* 0x1008e03fc */
    goto L_1008e0408;  /* dispatch[1] */  /* 0x1008e0404 */
    uint64_t v13_434 = (0xa85ea442 & ~ 0xcf6800c) << 0x1 - 0xa4a8244e | ~ 0x208d8635 * (0xa85ea442 & ~ 0xcf6800c) << 0x1 - 0xa4a8244e & ~ 0x208d8635;  /* 0x1008e0434 */
    uint64_t v9_440 = (0xa85ea442 & ~ 0xcf6800c) << 0x1 - 0xa4a8244e | 0x208d8635 madd (0xa85ea442 & ~ 0xcf6800c) << 0x1 - 0xa4a8244e & 0x208d8635;  /* 0x1008e0440 */
    uint64_t v13_458 = (v9_440 + 0xf15b80ab) - 0xcae65fe9 - 0xf15b80ab & ~ 0x90123656 * (0x90123656 & ~ (v9_440 + 0xf15b80ab) - 0xcae65fe9 - 0xf15b80ab);  /* 0x1008e0458 */
    uint64_t v9_464 = (v9_440 + 0xf15b80ab) - 0xcae65fe9 - 0xf15b80ab | 0x90123656 madd (v9_440 + 0xf15b80ab) - 0xcae65fe9 - 0xf15b80ab & 0x90123656;  /* 0x1008e0464 */
    *(uint64_t *)(frame + 0x150) = (v9_464 == 0xb0ef3842 ? 1 : 0);  /* 0x1008e047c */
    if ((v9_464 == 0xb0ef3842 ) goto L_1008e0408;  /* 0x1008e048c */
    goto L_1008e0490;  /* 0x1008e048c */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1008e04a4 */
    goto *(0x8008b63c008e04cc);  /* unresolved indirect jump */  /* 0x1008e04b4 */
    uint64_t t_4c0 = sub_1001b04a0(0x1018e0693, 0x91, a2, a3, a4, a5);  /* 0x1008e04c0 */
    uint64_t t_4c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4c0);  /* 0x1008e04c8 */
    uint64_t t_4d4 = sub_1001b04a0(0x1018e0693, 0x91, a2, a3, a4, a5);  /* 0x1008e04d4 */
    _objc_retainAutoreleasedReturnValue(t_4d4);  /* 0x1008e04dc */
    *(uint64_t *)(frame + 0x110) = 0;  /* 0x1008e04e4 */
    goto *(0x8008b63c008e04f8);  /* unresolved indirect jump */  /* 0x1008e04f4 */
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1008e0510 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x1008e057c */
    goto L_1008e0818;  /* dispatch[0] */  /* 0x1008e058c */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1008e05e4 */
    goto L_1008e0614;  /* dispatch[1] */  /* 0x1008e05f4 */
    return x20;  /* 0x1008e0610 */
    _objc_release(0);  /* 0x1008e0618 */
    _objc_release(0);  /* 0x1008e066c */
    *(uint64_t *)(frame + 0x250) = ((0x137ac7ec & ~ 0x281b316f3 - 0x137ac7ec + 0x292c9d11f) == 0xbab07133 ? 1 : 0);  /* 0x1008e0670 */
    if (((0x137ac7ec & ~ 0x281b316f3 - 0x137ac7ec + 0x292c9d11f) == 0xbab07133 ) goto L_1008e0614;  /* 0x1008e0680 */
    goto L_1008e0684;  /* 0x1008e0680 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x1008e06dc */
    /* 0x1008e0710: umull x14, w14, w12 */
    uint64_t v14_724 = (0x960095b9 / 0x3841693a) + 0xfab3854b >> 0x3f & ~ 0x8716ba13 << 0x1 - (0x960095b9 / 0x3841693a) + 0xfab3854b >> 0x3f ^ 0x8716ba13;  /* 0x1008e0724 */
    *(uint64_t *)(frame + 0x220) = (v14_724 == 0xa0ceaaf8 ? 1 : 0);  /* 0x1008e0730 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + (v14_724 == 0xa0ceaaf8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008e0740 */
    __Unwind_Resume(x20, -0x11559, 0);  /* 0x1008e0748 */
    /* 0x1008e0778: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x1008e07b0 */
    uint64_t v15_7e8 = 0xe3b2ea8e & (0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870 & ~ 0x9a24b6a7 - (0x9a24b6a7 & ~ (0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870);  /* 0x1008e07e8 */
    uint64_t v14_7ec = (0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870 & ~ 0x9a24b6a7 - (0x9a24b6a7 & ~ (0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870) + 0xe3b2ea8e;  /* 0x1008e07ec */
    *(uint64_t *)(frame + 0x280) = ((v14_7ec - v15_7e8) < 0x2e856a64 ? 1 : 0);  /* 0x1008e07fc */
    if (((v14_7ec - v15_7e8) < 0x2e856a64 ) goto L_1008e07cc;  /* 0x1008e080c */
    goto L_1008e05f8;  /* 0x1008e080c */
    _objc_release(0);  /* 0x1008e0814 */
    uint64_t v8_85c = (0x137ac7ec & ~ 0x370941d0c56f02e8) | (0x370941d0c56f02e8 & ~ 0x137ac7ec) ^ (0x137ac7ec & ~ x20) | (x20 & ~ 0x137ac7ec) | ~ (0x370941d0c56f02e8 | ~ x20);  /* 0x1008e085c */
    _objc_release(0);  /* 0x1008e0880 */
    *(uint64_t *)(frame + 0xf0) = ((v8_85c + 0xc14c8dc0) < 0x55da69d8 ? 1 : 0);  /* 0x1008e0884 */
    if (((v8_85c + 0xc14c8dc0) < 0x55da69d8 ) goto L_1008e0810;  /* 0x1008e0894 */
    goto L_1008e074c;  /* 0x1008e0894 */
}

// ---- 0x1008e0898..0x1008e0df4 (343 insns) ----
uint64_t sub_1008e0898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_b80;
    uint64_t t_b9c;
    uint64_t t_d30;
    uint64_t t_d7c;
    uint64_t v10_c60;
    uint64_t v14_b70;
    uint64_t v8_c6c;
L_1008e0898:;
    *(uint64_t *)(frame + 0x164) = 0x101c3bed8;  /* 0x1008e08c4 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x1008e0904 */
    *(uint64_t *)(frame + 0x154) = 0x101c3bee8;  /* 0x1008e0914 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1008e0920 */
    *(uint64_t *)(frame + 0x140) = 0x211b7;  /* 0x1008e0930 */
    *(uint64_t *)(frame + 0x134) = 0x101c3bef8;  /* 0x1008e093c */
    *(uint64_t *)(frame + 0x124) = 0x101c3bf08;  /* 0x1008e0948 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1008e094c */
    *(uint64_t *)(frame + 0x110) = 0x211ba;  /* 0x1008e0954 */
    *(uint64_t *)(frame + 0x104) = 0x101c3bf18;  /* 0x1008e0960 */
    *(uint64_t *)(frame + 0xf4) = 0x101c3bf28;  /* 0x1008e096c */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008e0970 */
    *(uint64_t *)(frame + 0xe0) = 0x211be;  /* 0x1008e0978 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3bf38;  /* 0x1008e0984 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3bf48;  /* 0x1008e0990 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008e0994 */
    *(uint64_t *)(frame + 0xb0) = 0x211c2;  /* 0x1008e099c */
    *(uint64_t *)(frame + 0xa4) = 0x101c3bf58;  /* 0x1008e09a8 */
    *(uint64_t *)(frame + 0x94) = 0x101c3bf68;  /* 0x1008e09b4 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008e09b8 */
    *(uint64_t *)(frame + 0x80) = 0x211c5;  /* 0x1008e09c0 */
    *(uint64_t *)(frame + 0x74) = 0x101c3bf78;  /* 0x1008e09cc */
    *(uint64_t *)(frame + 0x64) = 0x101c3bf88;  /* 0x1008e09d8 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008e09dc */
    *(uint64_t *)(frame + 0x50) = 0x211b5;  /* 0x1008e09e0 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008e09e4 */
    *(uint64_t *)(frame + 0x40) = 0x211b8;  /* 0x1008e09ec */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008e09f0 */
    *(uint64_t *)(frame + 0x30) = 0x211bc;  /* 0x1008e09f8 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008e09fc */
    *(uint64_t *)(frame + 0x20) = 0x211bf;  /* 0x1008e0a08 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008e0a0c */
    *(uint64_t *)(frame + 0x10) = 0x211c3;  /* 0x1008e0a14 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008e0a18 */
    *(uint64_t *)(frame + 0x0) = 0x211c6;  /* 0x1008e0a20 */
    goto L_1008e0a2c;  /* dispatch[0] */  /* 0x1008e0a28 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x1008e0a6c */
    goto L_1008e0a80;  /* dispatch[0] */  /* 0x1008e0a7c */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1008e0a8c */
    goto *(0x8008238a008e0d3c);  /* unresolved indirect jump */  /* 0x1008e0aa4 */
    return a0;  /* 0x1008e0ac0 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x1008e0b20 */
    *(uint64_t *)(frame + 0x220) = ((0x3c216e03d5567730 & ~ 0x3534773e) madd 0x3ff127e5 < 0x7637bfab ? 1 : 0);  /* 0x1008e0b68 */
    uint64_t v14_b70 = *(uint64_t *)((*(uint64_t *)(frame + 0x224)) + ((0x3c216e03d5567730 & ~ 0x3534773e) madd 0x3ff127e5 < 0x7637bfab ? 1 : 0));  /* 0x1008e0b70 */
    goto *(v14_b70);  /* unresolved indirect jump */  /* 0x1008e0b78 */
    uint64_t t_b80 = (uint64_t)__Unwind_Resume(x20, a1, a2);  /* 0x1008e0b80 */
    uint64_t t_b9c = sub_1008e0df4(x20, -0x11559, t_b80, 0x0, a4, a5);  /* 0x1008e0b9c */
    /* 0x1008e0bbc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x1008e0c00 */
    goto L_1008e0dd8;  /* dispatch[1] */  /* 0x1008e0c10 */
    uint64_t v10_c60 = (0xd88c6774 | ~ 0xffffffffeedc2327 + 0xffffffffeedc2327) + 0x1 & ~ 0x9149a605 * (0x9149a605 & ~ (0xd88c6774 | ~ 0xffffffffeedc2327 + 0xffffffffeedc2327) + 0x1);  /* 0x1008e0c60 */
    uint64_t v8_c6c = (0xd88c6774 | ~ 0xffffffffeedc2327 + 0xffffffffeedc2327) + 0x1 | 0x9149a605 madd (0xd88c6774 | ~ 0xffffffffeedc2327 + 0xffffffffeedc2327) + 0x1 & 0x9149a605;  /* 0x1008e0c6c */
    *(uint64_t *)(frame + 0x260) = ((v8_c6c | 0x660544bf) madd (v8_c6c & 0x660544bf) != 0x9db4a3d3 ? 1 : 0);  /* 0x1008e0ca4 */
    if (((v8_c6c | 0x660544bf) madd (v8_c6c & 0x660544bf) != 0x9db4a3d3 ) goto L_1008e0cc0;  /* 0x1008e0cb4 */
    goto L_1008e0cb8;  /* 0x1008e0cb4 */
    _objc_release(t_b80);  /* 0x1008e0cbc */
    /* 0x1008e0ce8: umull x8, w8, w9 */
    _objc_release(t_b80);  /* 0x1008e0d0c */
    *(uint64_t *)(frame + 0x250) = ((0x0 & ~ 0xed049052) > 0x4cf9a445 ? 1 : 0);  /* 0x1008e0d10 */
    if (((0x0 & ~ 0xed049052) > 0x4cf9a445 ) goto L_1008e0cb8;  /* 0x1008e0d20 */
    goto L_1008e0ac4;  /* 0x1008e0d20 */
    uint64_t t_d30 = sub_1001b04a0(0x67e5eb7a, 0xa1, t_b80, 0x0, a4, a5);  /* 0x1008e0d30 */
    _objc_retainAutoreleasedReturnValue(t_d30);  /* 0x1008e0d38 */
    uint64_t t_d7c = sub_1001b04a0(0x67e5eb7a, 0xa1, t_b80, 0x0, a4, a5);  /* 0x1008e0d7c */
    _objc_retainAutoreleasedReturnValue(t_d7c);  /* 0x1008e0d84 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1008e0d88 */
    goto L_1008e0b84;  /* dispatch[1] */  /* 0x1008e0d98 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x1008e0da8 */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x1008e0dbc */
    goto L_1008e0aa8;  /* dispatch[1] */  /* 0x1008e0dcc */
    _objc_release(t_b80);  /* 0x1008e0dd4 */
    _objc_release(t_b80);  /* 0x1008e0ddc */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x1008e0de0 */
    goto *(0x8008238a008e0d9c);  /* unresolved indirect jump */  /* 0x1008e0df0 */
}

// ---- 0x1008e0df4..0x1008e35f4 (2560 insns) ----
uint64_t sub_1008e0df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9c0];
    uint64_t r_2440;
    uint64_t r_2b88;
    uint64_t t_2090;
    uint64_t t_2100;
    uint64_t t_212c;
    uint64_t t_2b4c;
    uint64_t t_300c;
    uint64_t t_31b4;
    uint64_t t_3210;
    uint64_t v10_1a9c;
    uint64_t v10_1c20;
    uint64_t v10_305c;
    uint64_t v11_29c8;
    uint64_t v11_29d4;
    uint64_t v11_2d70;
    uint64_t v12_1a90;
    uint64_t v12_2868;
    uint64_t v13_1f08;
    uint64_t v14_1b08;
    uint64_t v14_2c20;
    uint64_t v14_2ce8;
    uint64_t v15_28bc;
    uint64_t v16_28b0;
    uint64_t v16_2dd8;
    uint64_t v8_16f0;
    uint64_t v8_176c;
    uint64_t v8_1d08;
    uint64_t v8_1d84;
    uint64_t v8_1df8;
    uint64_t v8_200c;
    uint64_t v8_2040;
    uint64_t v8_211c;
    uint64_t v8_226c;
    uint64_t v8_22e4;
    uint64_t v8_2360;
    uint64_t v8_2754;
    uint64_t v8_29d8;
    uint64_t v8_2a0c;
    uint64_t v8_2a60;
    uint64_t v8_2aec;
    uint64_t v8_2e78;
    uint64_t v8_2f04;
    uint64_t v8_30e8;
    uint64_t v8_30f8;
    uint64_t v8_3168;
    uint64_t v8_31a4;
    uint64_t v8_31ec;
    uint64_t v8_3368;
    uint64_t v9_189c;
    uint64_t v9_1a0c;
    uint64_t v9_1a38;
    uint64_t v9_1d78;
    uint64_t v9_1ee8;
    uint64_t v9_29cc;
    uint64_t v9_3280;
    uint64_t v9_35c0;
L_1008e0df4:;
    *(uint64_t *)(frame + 0xc1ffffa0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008e0e38 */
    *(uint64_t *)(frame + 0xc1ffff98) = 0x101c3bf98;  /* 0x1008e0e48 */
    /* 0x1008e0e88: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1ffff94) = 0x0;  /* 0x1008e0ea0 */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x101c3bfa8;  /* 0x1008e0eb8 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0x101a2a2e0;  /* 0x1008e0ebc */
    *(uint64_t *)(frame + 0xc1ffff74) = 0x211d0;  /* 0x1008e0ecc */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x101a2a2e0;  /* 0x1008e0ed0 */
    *(uint64_t *)(frame + 0xc1ffff64) = 0x211d1;  /* 0x1008e0ed8 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x101c3bfb8;  /* 0x1008e0eec */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x101c3bfc8;  /* 0x1008e0ef0 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x101c3bfd8;  /* 0x1008e0efc */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101a2a2e0;  /* 0x1008e0f00 */
    *(uint64_t *)(frame + 0xc1ffff24) = 0x211d5;  /* 0x1008e0f08 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x101c3bfe8;  /* 0x1008e0f1c */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101c3bff8;  /* 0x1008e0f20 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101a2a2e0;  /* 0x1008e0f24 */
    *(uint64_t *)(frame + 0xc1fffef4) = 0x211de;  /* 0x1008e0f34 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101c3c008;  /* 0x1008e0f38 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101c3c018;  /* 0x1008e0f44 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101a2a2e0;  /* 0x1008e0f48 */
    *(uint64_t *)(frame + 0xc1fffec4) = 0x211db;  /* 0x1008e0f50 */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101c3c028;  /* 0x1008e0f64 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101c3c038;  /* 0x1008e0f68 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101a2a2e0;  /* 0x1008e0f74 */
    *(uint64_t *)(frame + 0xc1fffe94) = 0x211de;  /* 0x1008e0f80 */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101c3c048;  /* 0x1008e0f8c */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101c3c058;  /* 0x1008e0f98 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101a2a2e0;  /* 0x1008e0f9c */
    *(uint64_t *)(frame + 0xc1fffe64) = 0x211e1;  /* 0x1008e0fa4 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101c3c068;  /* 0x1008e0fb0 */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101c3c078;  /* 0x1008e0fbc */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101a2a2e0;  /* 0x1008e0fc0 */
    *(uint64_t *)(frame + 0xc1fffe34) = 0x211e4;  /* 0x1008e0fc8 */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101c3c088;  /* 0x1008e0fd4 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101c3c098;  /* 0x1008e0fe0 */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101c3c0a8;  /* 0x1008e0fec */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101c3c0b8;  /* 0x1008e0ff8 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101c3c0c8;  /* 0x1008e1004 */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101a2a2e0;  /* 0x1008e1008 */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0x211ea;  /* 0x1008e1010 */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101c3c0d8;  /* 0x1008e101c */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101c3c0e8;  /* 0x1008e1028 */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101a2a2e0;  /* 0x1008e102c */
    *(uint64_t *)(frame + 0xc1fffda4) = 0x211ed;  /* 0x1008e1034 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101c3c0f8;  /* 0x1008e1040 */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101c3c108;  /* 0x1008e104c */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101c3c118;  /* 0x1008e1058 */
    *(uint64_t *)(frame + 0xc1fffd68) = 0x101c3c128;  /* 0x1008e1064 */
    *(uint64_t *)(frame + 0xc1fffd58) = 0x101a2a2e0;  /* 0x1008e1068 */
    *(uint64_t *)(frame + 0xc1fffd54) = 0x211f3;  /* 0x1008e1070 */
    *(uint64_t *)(frame + 0xc1fffd48) = 0x101c3c138;  /* 0x1008e107c */
    *(uint64_t *)(frame + 0xc1fffd38) = 0x101c3c148;  /* 0x1008e1088 */
    *(uint64_t *)(frame + 0xc1fffd28) = 0x101a2a2e0;  /* 0x1008e108c */
    *(uint64_t *)(frame + 0xc1fffd24) = 0x211f6;  /* 0x1008e1094 */
    *(uint64_t *)(frame + 0xc1fffd18) = 0x101a2a2e0;  /* 0x1008e1098 */
    *(uint64_t *)(frame + 0xc1fffd14) = 0x2122e;  /* 0x1008e10a0 */
    *(uint64_t *)(frame + 0xc1fffd08) = 0x101a2a2e0;  /* 0x1008e10a4 */
    *(uint64_t *)(frame + 0xc1fffd04) = 0x211f8;  /* 0x1008e10ac */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0x101c3c158;  /* 0x1008e10b8 */
    *(uint64_t *)(frame + 0xc1fffce8) = 0x101c3c168;  /* 0x1008e10c4 */
    *(uint64_t *)(frame + 0xc1fffcd8) = 0x101a2a2e0;  /* 0x1008e10c8 */
    *(uint64_t *)(frame + 0xc1fffcd4) = 0x211fb;  /* 0x1008e10d0 */
    *(uint64_t *)(frame + 0xc1fffcc8) = 0x101a2a2e0;  /* 0x1008e10d4 */
    *(uint64_t *)(frame + 0xc1fffcc4) = 0x211fd;  /* 0x1008e10dc */
    *(uint64_t *)(frame + 0xc1fffcb8) = 0x101c3c178;  /* 0x1008e10e8 */
    *(uint64_t *)(frame + 0xc1fffca8) = 0x101c3c188;  /* 0x1008e10f4 */
    *(uint64_t *)(frame + 0xc1fffc98) = 0x101c3c198;  /* 0x1008e1100 */
    *(uint64_t *)(frame + 0xc1fffc88) = 0x101a2a2e0;  /* 0x1008e1104 */
    *(uint64_t *)(frame + 0xc1fffc84) = 0x21201;  /* 0x1008e110c */
    *(uint64_t *)(frame + 0xc1fffc78) = 0x101c3c1a8;  /* 0x1008e1118 */
    *(uint64_t *)(frame + 0xc1fffc68) = 0x101c3c1b8;  /* 0x1008e1124 */
    *(uint64_t *)(frame + 0xc1fffc58) = 0x101a2a2e0;  /* 0x1008e1128 */
    *(uint64_t *)(frame + 0xc1fffc54) = 0x21204;  /* 0x1008e1130 */
    *(uint64_t *)(frame + 0xc1fffc48) = 0x101c3c1c8;  /* 0x1008e113c */
    *(uint64_t *)(frame + 0xc1fffc38) = 0x101c3c1d8;  /* 0x1008e1148 */
    *(uint64_t *)(frame + 0xc1fffc28) = 0x101a2a2e0;  /* 0x1008e114c */
    *(uint64_t *)(frame + 0xc1fffc24) = 0x21207;  /* 0x1008e1154 */
    *(uint64_t *)(frame + 0xc1fffc18) = 0x101a2a2e0;  /* 0x1008e1158 */
    *(uint64_t *)(frame + 0xc1fffc14) = 0x21208;  /* 0x1008e1160 */
    *(uint64_t *)(frame + 0xc1fffc08) = 0x101c3c1e8;  /* 0x1008e116c */
    *(uint64_t *)(frame + 0xc1fffbf8) = 0x101c3c1f8;  /* 0x1008e1178 */
    *(uint64_t *)(frame + 0xc1fffbe8) = 0x101c3c208;  /* 0x1008e1184 */
    *(uint64_t *)(frame + 0xc1fffbd8) = 0x101c3c218;  /* 0x1008e1190 */
    *(uint64_t *)(frame + 0xc1fffbc8) = 0x101c3c228;  /* 0x1008e119c */
    *(uint64_t *)(frame + 0xc1fffbb8) = 0x101a2a2e0;  /* 0x1008e11a0 */
    *(uint64_t *)(frame + 0xc1fffbb4) = 0x2120f;  /* 0x1008e11a8 */
    *(uint64_t *)(frame + 0xc1fffba8) = 0x101c3c238;  /* 0x1008e11b4 */
    *(uint64_t *)(frame + 0xc1fffb98) = 0x101c3c248;  /* 0x1008e11c0 */
    *(uint64_t *)(frame + 0xc1fffb88) = 0x101a2a2e0;  /* 0x1008e11c4 */
    *(uint64_t *)(frame + 0xc1fffb84) = 0x21212;  /* 0x1008e11cc */
    *(uint64_t *)(frame + 0xc1fffb78) = 0x101c3c258;  /* 0x1008e11d8 */
    *(uint64_t *)(frame + 0xc1fffb68) = 0x101c3c268;  /* 0x1008e11e4 */
    *(uint64_t *)(frame + 0xc1fffb58) = 0x101c3c278;  /* 0x1008e11f0 */
    *(uint64_t *)(frame + 0xc1fffb48) = 0x101c3c288;  /* 0x1008e11fc */
    *(uint64_t *)(frame + 0xc1fffb38) = 0x101a2a2e0;  /* 0x1008e1200 */
    *(uint64_t *)(frame + 0xc1fffb34) = 0x21218;  /* 0x1008e1208 */
    *(uint64_t *)(frame + 0xc1fffb28) = 0x101c3c298;  /* 0x1008e1214 */
    *(uint64_t *)(frame + 0xc1fffb18) = 0x101c3c2a8;  /* 0x1008e1220 */
    *(uint64_t *)(frame + 0xc1fffb08) = 0x101a2a2e0;  /* 0x1008e1224 */
    *(uint64_t *)(frame + 0xc1fffb04) = 0x2121b;  /* 0x1008e122c */
    *(uint64_t *)(frame + 0xc1fffaf8) = 0x101c3c2b8;  /* 0x1008e1238 */
    *(uint64_t *)(frame + 0xc1fffae8) = 0x101c3c2c8;  /* 0x1008e1244 */
    *(uint64_t *)(frame + 0xc1fffad8) = 0x101c3c2d8;  /* 0x1008e1250 */
    *(uint64_t *)(frame + 0xc1fffac8) = 0x101c3c2e8;  /* 0x1008e125c */
    *(uint64_t *)(frame + 0xc1fffab8) = 0x101c3c2f8;  /* 0x1008e1268 */
    *(uint64_t *)(frame + 0xc1fffaa8) = 0x101a2a2e0;  /* 0x1008e126c */
    *(uint64_t *)(frame + 0xc1fffaa4) = 0x21222;  /* 0x1008e1274 */
    *(uint64_t *)(frame + 0xc1fffa98) = 0x101c3c308;  /* 0x1008e1280 */
    *(uint64_t *)(frame + 0xc1fffa88) = 0x101c3c318;  /* 0x1008e128c */
    *(uint64_t *)(frame + 0xc1fffa78) = 0x101c3c328;  /* 0x1008e1298 */
    *(uint64_t *)(frame + 0xc1fffa68) = 0x101c3c338;  /* 0x1008e12a4 */
    *(uint64_t *)(frame + 0xc1fffa58) = 0x101c3c348;  /* 0x1008e12b0 */
    *(uint64_t *)(frame + 0xc1fffa48) = 0x101a2a2e0;  /* 0x1008e12b4 */
    *(uint64_t *)(frame + 0xc1fffa44) = 0x21228;  /* 0x1008e12bc */
    *(uint64_t *)(frame + 0xc1fffa38) = 0x101c3c358;  /* 0x1008e12c8 */
    *(uint64_t *)(frame + 0xc1fffa28) = 0x101c3c368;  /* 0x1008e12d4 */
    *(uint64_t *)(frame + 0xc1fffa18) = 0x101a2a2e0;  /* 0x1008e12d8 */
    *(uint64_t *)(frame + 0xc1fffa14) = 0x2122b;  /* 0x1008e12e0 */
    *(uint64_t *)(frame + 0xc1fffa08) = 0x101c3c378;  /* 0x1008e12ec */
    *(uint64_t *)(frame + 0xc1fff9f8) = 0x101c3c388;  /* 0x1008e12f8 */
    *(uint64_t *)(frame + 0xc1fff9e8) = 0x101a2a2e0;  /* 0x1008e12fc */
    *(uint64_t *)(frame + 0xc1fff9e4) = 0x2122e;  /* 0x1008e1300 */
    *(uint64_t *)(frame + 0xc1fff9d8) = 0x101c3c398;  /* 0x1008e1314 */
    *(uint64_t *)(frame + 0xc1fff9c8) = 0x101c3c3a8;  /* 0x1008e1318 */
    *(uint64_t *)(frame + 0xc1fff9b8) = 0x101a2a2e0;  /* 0x1008e131c */
    *(uint64_t *)(frame + 0xc1fff9b4) = 0x21231;  /* 0x1008e1324 */
    *(uint64_t *)(frame + 0xc1fff9a8) = 0x101a2a2e0;  /* 0x1008e1328 */
    *(uint64_t *)(frame + 0xc1fff9a4) = 0x21232;  /* 0x1008e1330 */
    *(uint64_t *)(frame + 0xc1fff998) = 0x101a2a2e0;  /* 0x1008e1334 */
    *(uint64_t *)(frame + 0xc1fff994) = 0x21234;  /* 0x1008e1344 */
    *(uint64_t *)(frame + 0xc1fff988) = 0x101c3c3b8;  /* 0x1008e1348 */
    *(uint64_t *)(frame + 0xc1fff978) = 0x101c3c3c8;  /* 0x1008e1354 */
    *(uint64_t *)(frame + 0xc1fff968) = 0x101a2a2e0;  /* 0x1008e1358 */
    *(uint64_t *)(frame + 0xc1fff964) = 0x21237;  /* 0x1008e1360 */
    *(uint64_t *)(frame + 0xc1fff958) = 0x101a2a2e0;  /* 0x1008e1364 */
    *(uint64_t *)(frame + 0xc1fff954) = 0x21248;  /* 0x1008e136c */
    *(uint64_t *)(frame + 0xc1fff948) = 0x101a2a2e0;  /* 0x1008e1370 */
    *(uint64_t *)(frame + 0xc1fff944) = 0x21239;  /* 0x1008e1378 */
    *(uint64_t *)(frame + 0xc1fff938) = 0x101a2a2e0;  /* 0x1008e137c */
    *(uint64_t *)(frame + 0xc1fff934) = 0x21245;  /* 0x1008e1380 */
    *(uint64_t *)(frame + 0xc1fff928) = 0x101a2a2e0;  /* 0x1008e1384 */
    *(uint64_t *)(frame + 0xc1fff924) = 0x2123b;  /* 0x1008e138c */
    *(uint64_t *)(frame + 0xc1fff918) = 0x101a2a2e0;  /* 0x1008e1390 */
    *(uint64_t *)(frame + 0xc1fff914) = 0x21245;  /* 0x1008e1394 */
    *(uint64_t *)(frame + 0xc1fff908) = 0x101a2a2e0;  /* 0x1008e1398 */
    *(uint64_t *)(frame + 0xc1fff904) = 0x2123d;  /* 0x1008e13a0 */
    *(uint64_t *)(frame + 0xc1fff8f8) = 0x101c3c3d8;  /* 0x1008e13ac */
    *(uint64_t *)(frame + 0xc1fff8e8) = 0x101c3c3e8;  /* 0x1008e13b8 */
    *(uint64_t *)(frame + 0xc1fff8d8) = 0x101a2a2e0;  /* 0x1008e13bc */
    *(uint64_t *)(frame + 0xc1fff8d4) = 0x21245;  /* 0x1008e13c0 */
    *(uint64_t *)(frame + 0xc1fff8c8) = 0x101a2a2e0;  /* 0x1008e13c4 */
    *(uint64_t *)(frame + 0xc1fff8c4) = 0x21241;  /* 0x1008e13cc */
    *(uint64_t *)(frame + 0xc1fff8b4) = 0x21242;  /* 0x1008e13d4 */
    *(uint64_t *)(frame + 0xc1fff8a8) = 0x101c3c3f8;  /* 0x1008e13e0 */
    *(uint64_t *)(frame + 0xc1fff8b8) = 0x101a2a2e0;  /* 0x1008e13ec */
    *(uint64_t *)(frame + 0xc1fff898) = 0x101c3c408;  /* 0x1008e13f0 */
    *(uint64_t *)(frame + 0xc1fff888) = 0x101a2a2e0;  /* 0x1008e13f4 */
    *(uint64_t *)(frame + 0xc1fff884) = 0x21245;  /* 0x1008e13f8 */
    *(uint64_t *)(frame + 0xc1fff878) = 0x101c3c418;  /* 0x1008e1404 */
    *(uint64_t *)(frame + 0xc1fff868) = 0x101c3c428;  /* 0x1008e1410 */
    *(uint64_t *)(frame + 0xc1fff858) = 0x101a2a2e0;  /* 0x1008e1414 */
    *(uint64_t *)(frame + 0xc1fff854) = 0x21248;  /* 0x1008e1418 */
    *(uint64_t *)(frame + 0xc1fff848) = 0x101a2a2e0;  /* 0x1008e141c */
    *(uint64_t *)(frame + 0xc1fff844) = 0x211ce;  /* 0x1008e1424 */
    *(uint64_t *)(frame + 0xc1fff838) = 0x101a2a2e0;  /* 0x1008e1428 */
    *(uint64_t *)(frame + 0xc1fff834) = 0x211d2;  /* 0x1008e1430 */
    *(uint64_t *)(frame + 0xc1fff828) = 0x101a2a2e0;  /* 0x1008e1434 */
    *(uint64_t *)(frame + 0xc1fff824) = 0x211d6;  /* 0x1008e143c */
    *(uint64_t *)(frame + 0xc1fff818) = 0x101a2a2e0;  /* 0x1008e1440 */
    *(uint64_t *)(frame + 0xc1fff814) = 0x211d9;  /* 0x1008e1448 */
    *(uint64_t *)(frame + 0xc1fff808) = 0x101a2a2e0;  /* 0x1008e144c */
    *(uint64_t *)(frame + 0xc1fff804) = 0x211dc;  /* 0x1008e1454 */
    *(uint64_t *)(frame + 0xc1fff7f8) = 0x101a2a2e0;  /* 0x1008e1458 */
    *(uint64_t *)(frame + 0xc1fff7f4) = 0x211df;  /* 0x1008e1460 */
    *(uint64_t *)(frame + 0xc1fff7e8) = 0x101a2a2e0;  /* 0x1008e1464 */
    *(uint64_t *)(frame + 0xc1fff7e4) = 0x211e2;  /* 0x1008e146c */
    *(uint64_t *)(frame + 0xc1fff7d8) = 0x101a2a2e0;  /* 0x1008e1470 */
    *(uint64_t *)(frame + 0xc1fff7d4) = 0x211e5;  /* 0x1008e1478 */
    *(uint64_t *)(frame + 0xc1fff7c8) = 0x101a2a2e0;  /* 0x1008e147c */
    *(uint64_t *)(frame + 0xc1fff7c4) = 0x211e8;  /* 0x1008e1484 */
    *(uint64_t *)(frame + 0xc1fff7b8) = 0x101a2a2e0;  /* 0x1008e1488 */
    *(uint64_t *)(frame + 0xc1fff7b4) = 0x211eb;  /* 0x1008e1490 */
    *(uint64_t *)(frame + 0xc1fff7a8) = 0x101a2a2e0;  /* 0x1008e1494 */
    *(uint64_t *)(frame + 0xc1fff7a4) = 0x211ee;  /* 0x1008e149c */
    *(uint64_t *)(frame + 0xc1fff798) = 0x101a2a2e0;  /* 0x1008e14a0 */
    *(uint64_t *)(frame + 0xc1fff794) = 0x211f1;  /* 0x1008e14a8 */
    *(uint64_t *)(frame + 0xc1fff788) = 0x101a2a2e0;  /* 0x1008e14ac */
    *(uint64_t *)(frame + 0xc1fff784) = 0x211f4;  /* 0x1008e14b4 */
    *(uint64_t *)(frame + 0xc1fff778) = 0x101a2a2e0;  /* 0x1008e14b8 */
    *(uint64_t *)(frame + 0xc1fff774) = 0x211f9;  /* 0x1008e14c0 */
    *(uint64_t *)(frame + 0xc1fff768) = 0x101a2a2e0;  /* 0x1008e14c4 */
    *(uint64_t *)(frame + 0xc1fff764) = 0x211fe;  /* 0x1008e14cc */
    *(uint64_t *)(frame + 0xc1fff758) = 0x101a2a2e0;  /* 0x1008e14d0 */
    *(uint64_t *)(frame + 0xc1fff754) = 0x21202;  /* 0x1008e14d8 */
    *(uint64_t *)(frame + 0xc1fff748) = 0x101a2a2e0;  /* 0x1008e14dc */
    *(uint64_t *)(frame + 0xc1fff744) = 0x21205;  /* 0x1008e14e4 */
    *(uint64_t *)(frame + 0xc1fff738) = 0x101a2a2e0;  /* 0x1008e14e8 */
    *(uint64_t *)(frame + 0xc1fff734) = 0x2120a;  /* 0x1008e14f0 */
    *(uint64_t *)(frame + 0xc1fff728) = 0x101a2a2e0;  /* 0x1008e14f4 */
    *(uint64_t *)(frame + 0xc1fff724) = 0x2120d;  /* 0x1008e14fc */
    *(uint64_t *)(frame + 0xc1fff718) = 0x101a2a2e0;  /* 0x1008e1500 */
    *(uint64_t *)(frame + 0xc1fff714) = 0x21210;  /* 0x1008e1508 */
    *(uint64_t *)(frame + 0xc1fff708) = 0x101a2a2e0;  /* 0x1008e150c */
    *(uint64_t *)(frame + 0xc1fff704) = 0x21213;  /* 0x1008e1514 */
    *(uint64_t *)(frame + 0xc1fff6f8) = 0x101a2a2e0;  /* 0x1008e1518 */
    *(uint64_t *)(frame + 0xc1fff6f4) = 0x21216;  /* 0x1008e1520 */
    *(uint64_t *)(frame + 0xc1fff6e8) = 0x101a2a2e0;  /* 0x1008e1524 */
    *(uint64_t *)(frame + 0xc1fff6e4) = 0x21219;  /* 0x1008e152c */
    *(uint64_t *)(frame + 0xc1fff6d8) = 0x101a2a2e0;  /* 0x1008e1530 */
    *(uint64_t *)(frame + 0xc1fff6d4) = 0x2121d;  /* 0x1008e1538 */
    *(uint64_t *)(frame + 0xc1fff6c8) = 0x101a2a2e0;  /* 0x1008e153c */
    *(uint64_t *)(frame + 0xc1fff6c4) = 0x21220;  /* 0x1008e1544 */
    *(uint64_t *)(frame + 0xc1fff6b8) = 0x101a2a2e0;  /* 0x1008e1548 */
    *(uint64_t *)(frame + 0xc1fff6b4) = 0x21223;  /* 0x1008e1550 */
    *(uint64_t *)(frame + 0xc1fff6a8) = 0x101a2a2e0;  /* 0x1008e1554 */
    *(uint64_t *)(frame + 0xc1fff6a4) = 0x21226;  /* 0x1008e155c */
    *(uint64_t *)(frame + 0xc1fff698) = 0x101a2a2e0;  /* 0x1008e1560 */
    *(uint64_t *)(frame + 0xc1fff694) = 0x21229;  /* 0x1008e1568 */
    *(uint64_t *)(frame + 0xc1fff688) = 0x101a2a2e0;  /* 0x1008e156c */
    *(uint64_t *)(frame + 0xc1fff684) = 0x2122c;  /* 0x1008e1574 */
    *(uint64_t *)(frame + 0xc1fff678) = 0x101a2a2e0;  /* 0x1008e1578 */
    *(uint64_t *)(frame + 0xc1fff674) = 0x2122f;  /* 0x1008e1580 */
    *(uint64_t *)(frame + 0xc1fff668) = 0x101a2a2e0;  /* 0x1008e1584 */
    *(uint64_t *)(frame + 0xc1fff664) = 0x21235;  /* 0x1008e158c */
    *(uint64_t *)(frame + 0xc1fff658) = 0x101a2a2e0;  /* 0x1008e1590 */
    *(uint64_t *)(frame + 0xc1fff654) = 0x2123e;  /* 0x1008e1598 */
    *(uint64_t *)(frame + 0xc1fff648) = 0x101a2a2e0;  /* 0x1008e159c */
    *(uint64_t *)(frame + 0xc1fff644) = 0x21243;  /* 0x1008e15a4 */
    *(uint64_t *)(frame + 0xc1fff638) = 0x101a2a2e0;  /* 0x1008e15a8 */
    *(uint64_t *)(frame + 0xc1fff634) = 0x21246;  /* 0x1008e15b0 */
    goto L_1008e343c;  /* dispatch[0] */  /* 0x1008e15b8 */
    /* 0x1008e15f8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffe84) = 0x1;  /* 0x1008e161c */
    goto L_1008e1648;  /* dispatch[1] */  /* 0x1008e1644 */
    /* 0x1008e166c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffe74) = ((0xe9ef4def | ~ 0x6bf7c891) & ~ 0x69e74881 + 0x592f3f8e >> 0x38 < 0x730c2e48 ? 1 : 0);  /* 0x1008e167c */
    if (((0xe9ef4def | ~ 0x6bf7c891) & ~ 0x69e74881 + 0x592f3f8e >> 0x38 < 0x730c2e48 ) goto L_1008e1690;  /* 0x1008e168c */
    goto L_1008e1648;  /* 0x1008e168c */
    /* 0x1008e16c8: umull x9, w8, w9 */
    uint64_t v8_16f0 = ((0x1b0a2d61 ^ (0x5ea1b5fb / 0x9bc4b3f8) & 0x980630c3 + (0x5ea1b5fb / 0x9bc4b3f8) | 0x980630c3 - 0x0 + 0x0) > 0x2d79f079 ? 1 : 0);  /* 0x1008e16f0 */
    *(uint64_t *)(frame + 0xc1fffe54) = v8_16f0;  /* 0x1008e16f4 */
    goto *(dispatch_101c3c068[v8_16f0]);  /* table 101c3c068, 64 entries; first: 0x1008e3520, 0x1008e3514, 0x1008e17b0, 0x1008e3514, 0x1008e28e8, 0x1008e28e8 ... */  /* 0x1008e1708 */
    *(uint64_t *)(frame + 0xc1fffd44) = ((0x908a9f39 & ~ 0x736041b5ae5a8d8) | (0x736041b5ae5a8d8 & ~ 0x908a9f39) ^ 0x6c42aa3 - 0x5e075b06 < 0x31c284d8 ? 1 : 0);  /* 0x1008e1764 */
    uint64_t v8_176c = dispatch_table_101c3c138[((0x908a9f39 & ~ 0x736041b5ae5a8d8) | (0x736041b5ae5a8d8 & ~ 0x908a9f39) ^ 0x6c42aa3 - 0x5e075b06 < 0x31c284d8 ? 1 : 0)];  /* 0x1008e176c */
    goto *(v8_176c);  /* unresolved indirect jump */  /* 0x1008e1774 */
    *(uint64_t *)(frame + 0xc1fff874) = 0;  /* 0x1008e1798 */
    goto *(0x80085aa4008e30d0);  /* unresolved indirect jump */  /* 0x1008e17ac */
    /* 0x1008e1804: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffe24) = 0x1;  /* 0x1008e1824 */
    goto L_1008e28e8;  /* dispatch[1] */  /* 0x1008e1834 */
    _objc_release(a3);  /* 0x1008e183c */
    _objc_release(a2);  /* 0x1008e1844 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff5f0));  /* 0x1008e184c */
    __Unwind_Resume(*(uint64_t *)(frame + 0xc1fff628), a1, a2);  /* 0x1008e1854 */
    uint64_t v9_189c = 0x11259820 & ~ (0x178c011d & ~ 0x7218e401) | (0x7218e401 & ~ 0x178c011d) ^ (0x178c011d & ~ 0xab0d3a3a) | (0xab0d3a3a & ~ 0x178c011d);  /* 0x1008e189c */
    *(uint64_t *)(frame + 0xc1fffdf4) = ((v9_189c | ~ 0x13e5d830) * 0x68170403 < 0xcd78f3c0 ? 1 : 0);  /* 0x1008e18cc */
    if (((v9_189c | ~ 0x13e5d830) * 0x68170403 < 0xcd78f3c0 ) goto L_1008e18e0;  /* 0x1008e18dc */
    goto L_1008e18e0;  /* 0x1008e18dc */
    *(uint64_t *)(frame + 0xc1fffde4) = 0x0;  /* 0x1008e18f8 */
    goto L_1008e190c;  /* dispatch[0] */  /* 0x1008e1908 */
    *(uint64_t *)(frame + 0xc1fffdc4) = 0x1;  /* 0x1008e1978 */
    goto L_1008e3594;  /* dispatch[1] */  /* 0x1008e1988 */
    /* 0x1008e19bc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1fffee4) = 0x1;  /* 0x1008e19d4 */
    goto L_1008e19e8;  /* dispatch[1] */  /* 0x1008e19e4 */
    uint64_t v9_1a0c = (0xa7d072a1 & ~ 0x77611cb8) | (0x77611cb8 & ~ 0xa7d072a1) + (0xa7d072a1 & ~ 0x77611cb8) | (0x77611cb8 & ~ 0xa7d072a1) ^ 0x1796f2b8;  /* 0x1008e1a0c */
    *(uint64_t *)(frame + 0xc1fffed4) = ((v9_1a0c - (0xa7d072a1 & ~ 0x77611cb8) | (0x77611cb8 & ~ 0xa7d072a1) & ~ 0x1796f2b8) + 0xeb0288c3 > 0x8b9ec70 ? 1 : 0);  /* 0x1008e1a30 */
    uint64_t v9_1a38 = dispatch_table_101c3c018[((v9_1a0c - (0xa7d072a1 & ~ 0x77611cb8) | (0x77611cb8 & ~ 0xa7d072a1) & ~ 0x1796f2b8) + 0xeb0288c3 > 0x8b9ec70 ? 1 : 0)];  /* 0x1008e1a38 */
    goto *(v9_1a38);  /* unresolved indirect jump */  /* 0x1008e1a40 */
    /* 0x1008e1a64: eon w10, w10, w11 */
    uint64_t v12_1a90 = (0x2dc2bfa4 | ~ 0xdf7208fd) & ~ (0x2dc2bfa4 & ~ 0xdf7208fd) | ~ 0xf11fab3e * (0x2dc2bfa4 | ~ 0xdf7208fd) & ~ (0x2dc2bfa4 & ~ 0xdf7208fd) & ~ 0xf11fab3e;  /* 0x1008e1a90 */
    uint64_t v10_1a9c = (0x2dc2bfa4 | ~ 0xdf7208fd) & ~ (0x2dc2bfa4 & ~ 0xdf7208fd) | 0xf11fab3e madd (0x2dc2bfa4 | ~ 0xdf7208fd) & ~ (0x2dc2bfa4 & ~ 0xdf7208fd) & 0xf11fab3e;  /* 0x1008e1a9c */
    *(uint64_t *)(frame + 0xc1fffeb4) = ((v10_1a9c & 0x3351f64c) == 0x3f55d92b ? 1 : 0);  /* 0x1008e1abc */
    uint64_t v14_1b08 = (0x58c0c3f8 & ~ (0x30291e03 / 0xadcf535e) & ~ 0x9702d1a5 | ~ (0x30291e03 / 0xadcf535e) | 0x9702d1a5) | ~ 0x57a5e97e | ~ (0x58c0c3f8 & ~ (0x30291e03 / 0xadcf535e) & ~ 0x9702d1a5 | ~ (0x30291e03 / 0xadcf535e) | 0x9702d1a5) | 0x57a5e97e;  /* 0x1008e1b08 */
    *(uint64_t *)(frame + 0xc1fffea4) = (v14_1b08 < 0x6c45d2b2 ? 1 : 0);  /* 0x1008e1b14 */
    if ((v14_1b08 < 0x6c45d2b2 ) goto L_1008e1ad8;  /* 0x1008e1b24 */
    goto L_1008e15bc;  /* 0x1008e1b24 */
    *(uint64_t *)(frame + 0xc1fffc94) = ((*(uint64_t *)(frame + 0xc1fff628)) == 0x0 ? 1 : 0);  /* 0x1008e1b34 */
    if (((*(uint64_t *)(frame + 0xc1fff628)) == 0x0 ) goto L_1008e2630;  /* 0x1008e1b44 */
    goto L_1008e1b48;  /* 0x1008e1b44 */
    *(uint64_t *)(frame + 0xc1fff610) = *(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10));  /* 0x1008e1b50 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0x1;  /* 0x1008e1bb8 */
    goto L_1008e1bcc;  /* dispatch[1] */  /* 0x1008e1bc8 */
    /* 0x1008e1be8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffc64) = ((0xdfa5b24f & ~ (0x37 & ~ 0x3a1f1f72)) & ~ (0x37 & ~ 0x3a1f1f72) & ~ 0xdfa5b24f != 0xf5f0124e ? 1 : 0);  /* 0x1008e1c18 */
    uint64_t v10_1c20 = dispatch_table_101c3c1b8[((0xdfa5b24f & ~ (0x37 & ~ 0x3a1f1f72)) & ~ (0x37 & ~ 0x3a1f1f72) & ~ 0xdfa5b24f != 0xf5f0124e ? 1 : 0)];  /* 0x1008e1c20 */
    goto *(v10_1c20);  /* unresolved indirect jump */  /* 0x1008e1c28 */
    *(uint64_t *)(frame + 0xc1fffc44) = 0x0;  /* 0x1008e1c8c */
    *(uint64_t *)(frame + 0xc1fffc34) = ((0xc82c65f4 / 0x5d9d4e8a) & 0x16d739fc + 0xcbffaed2 | 0xe50cfb24 > 0x4f58cacf ? 1 : 0);  /* 0x1008e1cd4 */
    if (((0xc82c65f4 / 0x5d9d4e8a) & 0x16d739fc + 0xcbffaed2 | 0xe50cfb24 > 0x4f58cacf ) goto L_1008e1ce8;  /* 0x1008e1ce4 */
    goto L_1008e1cb4;  /* 0x1008e1ce4 */
    *(uint64_t *)(frame + 0xc1fffc04) = ((*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) ? 1 : 0);  /* 0x1008e1d00 */
    uint64_t v8_1d08 = dispatch_table_101c3c1e8[((*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) ? 1 : 0)];  /* 0x1008e1d08 */
    goto *(v8_1d08);  /* unresolved indirect jump */  /* 0x1008e1d10 */
    uint64_t v9_1d78 = (0x22041120 & ~ (0x11fa5c702b279922 & ~ 0xa2141369)) | ~ 0xf088ea1d * (0x22041120 & ~ (0x11fa5c702b279922 & ~ 0xa2141369)) & ~ 0xf088ea1d;  /* 0x1008e1d78 */
    uint64_t v8_1d84 = (0x22041120 & ~ (0x11fa5c702b279922 & ~ 0xa2141369)) | 0xf088ea1d madd (0x22041120 & ~ (0x11fa5c702b279922 & ~ 0xa2141369)) & 0xf088ea1d;  /* 0x1008e1d84 */
    *(uint64_t *)(frame + 0xc1fffbf4) = (v8_1d84 > 0x7b44a5f0 ? 1 : 0);  /* 0x1008e1d98 */
    /* 0x1008e1dc4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffbe4) = ((0x6b83b41f / 0xf4c530f9) ^ 0x3d79a7d0 - 0x0 + 0x0 >> 0x1e - 0x4d021f0c + 0x16a < 0x77542552 ? 1 : 0);  /* 0x1008e1df0 */
    uint64_t v8_1df8 = dispatch_table_101c3c208[((0x6b83b41f / 0xf4c530f9) ^ 0x3d79a7d0 - 0x0 + 0x0 >> 0x1e - 0x4d021f0c + 0x16a < 0x77542552 ? 1 : 0)];  /* 0x1008e1df8 */
    goto *(v8_1df8);  /* unresolved indirect jump */  /* 0x1008e1e00 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0xc1fff608), a1, a2);  /* 0x1008e1e08 */
    *(uint64_t *)(frame + 0xc1fffbd4) = 0;  /* 0x1008e1e14 */
    goto *(0x80085aa4008e1e28);  /* unresolved indirect jump */  /* 0x1008e1e24 */
L_1008e1e28:;
    /* 0x1008e1e64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffbc4) = 0x0;  /* 0x1008e1e80 */
    goto L_1008e1e94;  /* dispatch[0] */  /* 0x1008e1e90 */
    uint64_t v9_1ee8 = (0x65ff79f6 & ~ 0x40b3ffdb) - (0x40b3ffdb & ~ 0x65ff79f6) + (0x65ff79f6 & ~ 0x40b3ffdb) - (0x40b3ffdb & ~ 0x65ff79f6) ^ 0x1214227b;  /* 0x1008e1ee8 */
    *(uint64_t *)(frame + 0xc1fffba4) = ((v9_1ee8 - (0x65ff79f6 & ~ 0x40b3ffdb) - (0x40b3ffdb & ~ 0x65ff79f6) & ~ 0x1214227b) < 0x17bdb8ea ? 1 : 0);  /* 0x1008e1f00 */
    uint64_t v13_1f08 = dispatch_table_101c3c238[((v9_1ee8 - (0x65ff79f6 & ~ 0x40b3ffdb) - (0x40b3ffdb & ~ 0x65ff79f6) & ~ 0x1214227b) < 0x17bdb8ea ? 1 : 0)];  /* 0x1008e1f08 */
    goto *(v13_1f08);  /* unresolved indirect jump */  /* 0x1008e1f34 */
    goto L_1008e1e28;  /* 0x1008e1f38 */
L_1008e1f3c:;
    /* 0x1008e1f78: umull x13, w13, w14 */
    /* 0x1008e1f98: pacda x14, x9 */
    *(uint64_t *)(0x3150cda6) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1008e1f9c */
    *(uint64_t *)(0x3150cda6 + 0x8) = 0xc2000000;  /* 0x1008e1fa4 */
    *(uint64_t *)(0x3150cda6 + 0x10) = 0x1008fa2a0;  /* 0x1008e1fb0 */
    *(uint64_t *)(frame + 0xc1fffb94) = 0x1;  /* 0x1008e1fb4 */
    goto L_1008e1fec;  /* dispatch[1] */  /* 0x1008e1fc4 */
    /* 0x1008e1fcc: pacda x13, x9 */
    *(uint64_t *)(0x3150cda6) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1008e1fd0 */
    *(uint64_t *)(0x3150cda6 + 0x8) = 0xc2000000;  /* 0x1008e1fd8 */
    *(uint64_t *)(0x3150cda6 + 0x10) = 0x1008fa2a0;  /* 0x1008e1fe4 */
    goto L_1008e1f3c;  /* 0x1008e1fe8 */
L_1008e1fec:;
    uint64_t v8_200c = (0xf9be3b87 & ~ 0x21b21b9b) - (0x21b21b9b & ~ 0xf9be3b87) + (0x4d021f0c | ~ (0xf9be3b87 & ~ 0x21b21b9b) - (0x21b21b9b & ~ 0xf9be3b87));  /* 0x1008e200c */
    uint64_t v8_2040 = (0x44950000 & ~ (v8_200c + 0xc2000000)) | (v8_200c + 0xc2000000) & ~ 0x44950000 ^ (0x44950000 & ~ 0x2daf0000) | (0x2daf0000 & ~ 0x44950000);  /* 0x1008e2040 */
    *(uint64_t *)(frame + 0xc1fffb74) = ((v8_2040 | ~ (v8_200c + 0xc2000000) | ~ 0x2daf0000) * 0x3ee00000 < 0x37fc0000 ? 1 : 0);  /* 0x1008e2068 */
    if (((v8_2040 | ~ (v8_200c + 0xc2000000) | ~ 0x2daf0000) * 0x3ee00000 < 0x37fc0000 ) goto L_1008e2084;  /* 0x1008e2080 */
    goto L_1008e20a4;  /* 0x1008e2080 */
    uint64_t t_2090 = (uint64_t)_objc_retain(a2);  /* 0x1008e2090 */
    _objc_retain(a3);  /* 0x1008e209c */
    /* 0x1008e20c4: umull x8, w8, w9 */
    uint64_t t_2100 = (uint64_t)_objc_retain(a2);  /* 0x1008e2100 */
    _objc_retain(a3);  /* 0x1008e210c */
    *(uint64_t *)(frame + 0xc1fffb64) = ((0x1a2e8c4797f81493 >> 0xc2000000) >> 0xc2000000 ^ 0x1a790000 + 0xa1610000 > 0xfc5a0000 ? 1 : 0);  /* 0x1008e2114 */
    uint64_t v8_211c = dispatch_table_101c3c268[((0x1a2e8c4797f81493 >> 0xc2000000) >> 0xc2000000 ^ 0x1a790000 + 0xa1610000 > 0xfc5a0000 ? 1 : 0)];  /* 0x1008e211c */
    goto *(v8_211c);  /* unresolved indirect jump */  /* 0x1008e2124 */
    uint64_t t_212c = sub_10062eb14(0x3150cda6, a1, a2, a3, a4, a5);  /* 0x1008e212c */
    *(uint64_t *)(frame + 0xc1fffb54) = ((0x67c98aa7 / 0xbf300e2b) | ~ 0x897c0000 + 0xe27b0000 < 0xaaab0000 ? 1 : 0);  /* 0x1008e2174 */
    if (((0x67c98aa7 / 0xbf300e2b) | ~ 0x897c0000 + 0xe27b0000 < 0xaaab0000 ) goto L_1008e21f0;  /* 0x1008e218c */
    goto L_1008e2190;  /* 0x1008e218c */
L_1008e2190:;
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x28));  /* 0x1008e21d8 */
    *(uint64_t *)(frame + 0xc1fffb44) = 0x0;  /* 0x1008e21dc */
    goto L_1008e21f0;  /* dispatch[0] */  /* 0x1008e21ec */
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x28));  /* 0x1008e21f4 */
    goto L_1008e2190;  /* 0x1008e21f8 */
L_1008e21fc:;
    /* 0x1008e2234: umull x8, w8, w9 */
    uint64_t v8_226c = ((0x1727aa62248397f1 >> 0xc2000000) | 0x93850000 madd (0x1727aa62248397f1 >> 0xc2000000) & 0x93850000 > 0xf91a0000 ? 1 : 0);  /* 0x1008e226c */
    *(uint64_t *)(frame + 0xc1fffb24) = v8_226c;  /* 0x1008e2270 */
    goto *(dispatch_101c3c298[v8_226c]);  /* table 101c3c298, 64 entries; first: 0x1008e2290, 0x1008e2314, 0x1008e2314, 0x1008e2320, 0x1008e234c, 0x1008e2380 ... */  /* 0x1008e228c */
L_1008e2290:;
    /* 0x1008e22e0: umull x8, w8, w9 */
    uint64_t v8_22e4 = (0x1740001f8f16f200 & ~ 0x1740001f9cc5f200) | 0x54750000 & ~ (0x1740001f8f16f200 & ~ 0x1740001f9cc5f200) & ~ 0x54750000 >> 0xc2000000;  /* 0x1008e22e4 */
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x20));  /* 0x1008e22fc */
    *(uint64_t *)(frame + 0xc1fffb14) = (v8_22e4 < 0xe4b50000 ? 1 : 0);  /* 0x1008e2300 */
    if ((v8_22e4 < 0xe4b50000 ) goto L_1008e2320;  /* 0x1008e2310 */
    goto L_1008e2314;  /* 0x1008e2310 */
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x20));  /* 0x1008e2318 */
    goto L_1008e2290;  /* 0x1008e231c */
L_1008e2320:;
    *(uint64_t *)(frame + 0xc1fffaf4) = (0xc2000000 == (*(uint64_t *)(frame + 0xc1fff628)) ? 1 : 0);  /* 0x1008e2338 */
    if ((0xc2000000 == (*(uint64_t *)(frame + 0xc1fff628)) ) goto L_1008e2380;  /* 0x1008e2348 */
    goto L_1008e234c;  /* 0x1008e2348 */
    uint64_t v8_2360 = ((*(uint64_t *)(*(uint64_t *)((v8_22e4 < 0xe4b50000 ? 1 : 0) + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) ? 1 : 0);  /* 0x1008e2360 */
    *(uint64_t *)(frame + 0xc1fffc04) = v8_2360;  /* 0x1008e2364 */
    goto *(dispatch_101c3c1e8[v8_2360]);  /* table 101c3c1e8, 64 entries; first: 0x1008e1d14, 0x1008e1e0c, 0x1008e1d9c, 0x1008e1d9c, 0x1008e1e04, 0x1008e1d9c ... */  /* 0x1008e237c */
    *(uint64_t *)(frame + 0xc1fffae4) = ((0x487be9b8 / 0x6c1aad7f) & 0x4e370000 | 0x41640000 * 0x9a3a0000 < 0x97900000 ? 1 : 0);  /* 0x1008e23c8 */
    *(uint64_t *)(frame + 0xc1fffad4) = ((0x8da75739769b5238 | ~ 0x6c9b0000) >= 0x9460000 ? 1 : 0);  /* 0x1008e2418 */
    if (((0x8da75739769b5238 | ~ 0x6c9b0000) >= 0x9460000 ) goto L_1008e23d4;  /* 0x1008e2428 */
    goto L_1008e242c;  /* 0x1008e2428 */
    id r_2440 = objc_msgSend(0, *(uint64_t *)(frame + 0xc1fff5f8));  /* 0x1008e2440 */
    *(uint64_t *)(frame + 0xc1fff628) = r_2440;  /* 0x1008e2444 */
    *(uint64_t *)(frame + 0xc1fffac4) = ((0x230c0000 | ~ 0x4a9aa526873d0000) & ~ 0x22b40000 > 0xe6760000 ? 1 : 0);  /* 0x1008e24b8 */
    if (((0x230c0000 | ~ 0x4a9aa526873d0000) & ~ 0x22b40000 > 0xe6760000 ) goto L_1008e24cc;  /* 0x1008e24c8 */
    goto L_1008e24cc;  /* 0x1008e24c8 */
    *(uint64_t *)(frame + 0xc1fffab4) = ((0x2ed444146901c88 & ~ 0x1d790000) + 0xa45d0000 < 0xd44c0000 ? 1 : 0);  /* 0x1008e2520 */
    if (((0x2ed444146901c88 & ~ 0x1d790000) + 0xa45d0000 < 0xd44c0000 ) goto L_1008e2534;  /* 0x1008e2530 */
    goto L_1008e24cc;  /* 0x1008e2530 */
    *(uint64_t *)(frame + 0xc1fffa94) = 0x1;  /* 0x1008e25b0 */
    *(uint64_t *)(frame + 0xc1fffa84) = 0x1;  /* 0x1008e25fc */
    goto L_1008e2610;  /* dispatch[1] */  /* 0x1008e260c */
    *(uint64_t *)(frame + 0xc1fffa74) = (r_2440 == 0xc2000000 ? 1 : 0);  /* 0x1008e261c */
    if ((r_2440 == 0xc2000000 ) goto L_1008e2630;  /* 0x1008e262c */
    goto L_1008e1ce8;  /* 0x1008e262c */
    *(uint64_t *)(frame + 0xc1fffa64) = 0x0;  /* 0x1008e2670 */
    goto L_1008e2690;  /* dispatch[0] */  /* 0x1008e2684 */
    _objc_release((v8_22e4 < 0xe4b50000 ? 1 : 0));  /* 0x1008e268c */
    /* 0x1008e26b8: umull x8, w8, w9 */
    _objc_release((v8_22e4 < 0xe4b50000 ? 1 : 0));  /* 0x1008e26d4 */
    *(uint64_t *)(frame + 0xc1fffa54) = ((0x9ff1da51f60000 >> 0xc2000000) != 0xa820000 ? 1 : 0);  /* 0x1008e26d8 */
    if (((0x9ff1da51f60000 >> 0xc2000000) != 0xa820000 ) goto L_1008e26ec;  /* 0x1008e26e8 */
    goto L_1008e2690;  /* 0x1008e26e8 */
    /* 0x1008e2728: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffa34) = ((0xc17b6817 & ~ 0xdfd405ad) + 0x24ef0000 >> 0xc2000000 >> 0xc2000000 + 0x3b1c0000 > 0x6d450000 ? 1 : 0);  /* 0x1008e274c */
    uint64_t v8_2754 = dispatch_table_101c3c358[((0xc17b6817 & ~ 0xdfd405ad) + 0x24ef0000 >> 0xc2000000 >> 0xc2000000 + 0x3b1c0000 > 0x6d450000 ? 1 : 0)];  /* 0x1008e2754 */
    goto *(v8_2754);  /* unresolved indirect jump */  /* 0x1008e2760 */
    *(uint64_t *)(frame + 0xc1fff628) = 0;  /* 0x1008e2764 */
    *(uint64_t *)(frame + 0xc1fff874) = 0;  /* 0x1008e2788 */
    goto *(0x80085aa4008e30d0);  /* unresolved indirect jump */  /* 0x1008e279c */
    *(uint64_t *)(frame + 0xc1fff628) = 0;  /* 0x1008e27a0 */
    *(uint64_t *)(frame + 0xc1fff874) = 0;  /* 0x1008e27c4 */
    goto *(0x80085aa4008e30d0);  /* unresolved indirect jump */  /* 0x1008e27d8 */
    *(uint64_t *)(frame + 0xc1fff628) = 0;  /* 0x1008e27dc */
    _objc_release(*(uint64_t *)(0x31500000 + 0x28));  /* 0x1008e27e4 */
    _objc_release(*(uint64_t *)(0x31500000 + 0x20));  /* 0x1008e27ec */
    /* 0x1008e2864: umull x12, w12, w13 */
    uint64_t v12_2868 = (0xb92bd24b / 0x16cad032) ^ 0x48fa0000 | 0x8b330000 madd (0xb92bd24b / 0x16cad032) ^ 0x48fa0000 & 0x8b330000 >> 0xc2000000;  /* 0x1008e2868 */
    *(uint64_t *)(frame + 0xc1fff8a4) = (v12_2868 < 0x1f650000 ? 1 : 0);  /* 0x1008e287c */
    uint64_t v16_28b0 = (0x59d90000 | ~ 0x1196ff9cf + 0x1196ff9cf) + 0xc2000000 & ~ 0x3ee10000 * (0x3ee10000 & ~ (0x59d90000 | ~ 0x1196ff9cf + 0x1196ff9cf) + 0xc2000000);  /* 0x1008e28b0 */
    uint64_t v15_28bc = (0x59d90000 | ~ 0x1196ff9cf + 0x1196ff9cf) + 0xc2000000 | 0x3ee10000 madd (0x59d90000 | ~ 0x1196ff9cf + 0x1196ff9cf) + 0xc2000000 & 0x3ee10000;  /* 0x1008e28bc */
    *(uint64_t *)(frame + 0xc1fff894) = ((v15_28bc - 0x21540000) - 0x3c8f0000 + 0x21540000 == 0x94b60000 ? 1 : 0);  /* 0x1008e28d4 */
    if (((v15_28bc - 0x21540000) - 0x3c8f0000 + 0x21540000 == 0x94b60000 ) goto L_1008e2890;  /* 0x1008e28e4 */
    goto L_1008e1778;  /* 0x1008e28e4 */
    *(uint64_t *)(frame + 0xc1fffe14) = ((0x3b4a04a5611783c4 | ~ 0x59d90000 + 0x3ee10000) * 0x17b60000 > 0x973f0000 ? 1 : 0);  /* 0x1008e2948 */
    if (((0x3b4a04a5611783c4 | ~ 0x59d90000 + 0x3ee10000) * 0x17b60000 > 0x973f0000 ) goto L_1008e295c;  /* 0x1008e2958 */
    goto L_1008e28e8;  /* 0x1008e2958 */
    *(uint64_t *)(frame + 0xc1fffe04) = ((*(uint64_t *)(0x10207b000 + 0x1c0)) == 0x54750000 ? 1 : 0);  /* 0x1008e2968 */
    if (((*(uint64_t *)(0x10207b000 + 0x1c0)) == 0x54750000 ) goto L_1008e1858;  /* 0x1008e2978 */
    goto L_1008e297c;  /* 0x1008e2978 */
    uint64_t v11_29c8 = (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & 0x9e1c0000 | (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & ~ 0x9e1c0000 & 0xaf6d0000;  /* 0x1008e29c8 */
    uint64_t v9_29cc = (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & 0x9e1c0000 | (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & ~ 0x9e1c0000 & ~ 0xaf6d0000;  /* 0x1008e29cc */
    uint64_t v11_29d4 = 0xaf6d0000 & ~ (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & 0x9e1c0000 | (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & ~ 0x9e1c0000;  /* 0x1008e29d4 */
    uint64_t v8_29d8 = 0xaf6d0000 | ~ (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & 0x9e1c0000 | (0xefb5ffff & ~ (0x6785e5b5 & ~ 0x88317b7a)) & ~ 0x9e1c0000;  /* 0x1008e29d8 */
    *(uint64_t *)(frame + 0xc1fffd74) = ((0x59600000 & ~ (v8_29d8 madd v11_29d4)) | (v8_29d8 madd v11_29d4) & ~ 0x59600000 < 0x14e60000 ? 1 : 0);  /* 0x1008e2a04 */
    uint64_t v8_2a0c = dispatch_table_101c3c118[((0x59600000 & ~ (v8_29d8 madd v11_29d4)) | (v8_29d8 madd v11_29d4) & ~ 0x59600000 < 0x14e60000 ? 1 : 0)];  /* 0x1008e2a0c */
    goto *(v8_2a0c);  /* unresolved indirect jump */  /* 0x1008e2a14 */
    _objc_sync_exit(0xd37a0000, *(uint64_t *)(frame + 0xc1fff5f8), (v8_22e4 < 0xe4b50000 ? 1 : 0));  /* 0x1008e2a1c */
    uint64_t v8_2a60 = (0x2a5e035 & ~ 0x470a68d1) << 0xc2000000 - 0x45af88e4 ^ 0x88480000 | 0x84730000 & ~ (0x2a5e035 & ~ 0x470a68d1) << 0xc2000000 - 0x45af88e4 ^ 0x77b70000 & ~ 0x84730000;  /* 0x1008e2a60 */
    /* 0x1008e2a6c: umull x8, w8, w9 */
    _objc_sync_exit(0xd37a0000, *(uint64_t *)(frame + 0xc1fff5f8), (v8_22e4 < 0xe4b50000 ? 1 : 0));  /* 0x1008e2a88 */
    *(uint64_t *)(frame + 0xc1fffd64) = ((v8_2a60 >> 0xc2000000) != 0xe130000 ? 1 : 0);  /* 0x1008e2a8c */
    if (((v8_2a60 >> 0xc2000000) != 0xe130000 ) goto L_1008e170c;  /* 0x1008e2a9c */
    goto L_1008e2a20;  /* 0x1008e2a9c */
    _objc_release(0x10207b000);  /* 0x1008e2aa4 */
    *(uint64_t *)(0xd37a0000 + 0x1c8) = 0;  /* 0x1008e2aa8 */
    uint64_t v8_2aec = (0x54750000 & ~ 0x61c8a22) | (0x61c8a22 & ~ 0x54750000) ^ (0x54750000 & ~ 0x47a00000) | (0x47a00000 & ~ 0x54750000) - 0x17e90000;  /* 0x1008e2aec */
    _objc_release(0x10207b000);  /* 0x1008e2b20 */
    *(uint64_t *)(0xd37a0000 + 0x1c8) = 0;  /* 0x1008e2b28 */
    *(uint64_t *)(frame + 0xc1fffce4) = ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0);  /* 0x1008e2b2c */
    if (((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ) goto L_1008e2b40;  /* 0x1008e2b3c */
    goto L_1008e2aa0;  /* 0x1008e2b3c */
    _objc_release(*(uint64_t *)(0xd37a0000 + 0x1c8));  /* 0x1008e2b40 */
    uint64_t t_2b4c = (uint64_t)_objc_sync_exit(0xd37a0000, *(uint64_t *)(frame + 0xc1fff5f8), (v8_22e4 < 0xe4b50000 ? 1 : 0));  /* 0x1008e2b4c */
    _objc_release(0xd37a0000);  /* 0x1008e2b54 */
    /* 0x1008e2b58: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) + 0x20) = 0xc2000000;  /* 0x1008e2b60 */
    *(uint64_t *)(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) + 0x28) = 0xc2000000;  /* 0x1008e2b60 */
    *(uint64_t *)(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0)) = 0xc2000000;  /* 0x1008e2b64 */
    *(uint64_t *)(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) + 0x8) = 0xc2000000;  /* 0x1008e2b64 */
    _objc_retain(*(uint64_t *)(frame + 0xc1fff608));  /* 0x1008e2b6c */
    *(uint64_t *)(frame + 0xc1fff5f8) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1008e2b78 */
    id r_2b88 = [0 countByEnumeratingWithState:((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) objects:*(uint64_t *)(frame + 0xc1fff600) count:0xc2000000];  /* 0x1008e2b88 */
    *(uint64_t *)(frame + 0xc1fff628) = r_2b88;  /* 0x1008e2b8c */
    *(uint64_t *)(frame + 0xc1fffcb4) = 0x0;  /* 0x1008e2bd4 */
    /* 0x1008e2c0c: umull x14, w14, w12 */
    uint64_t v14_2c20 = ((0x1cafe6cfe >> 0xc2000000) >> 0xc2000000 & ~ (0x62760000 ^ (0x1cafe6cfe >> 0xc2000000) >> 0xc2000000) < 0xf3ac0000 ? 1 : 0);  /* 0x1008e2c20 */
    *(uint64_t *)(frame + 0xc1fffca4) = v14_2c20;  /* 0x1008e2c24 */
    goto *(dispatch_101c3c188[v14_2c20]);  /* table 101c3c188, 64 entries; first: 0x1008e2bf8, 0x1008e1b28, 0x1008e1b48, 0x1008e2630, 0x1008e1bcc, 0x1008e1bcc ... */  /* 0x1008e2c34 */
    *(uint64_t *)(frame + 0xc1fff628) = r_2b88;  /* 0x1008e2c38 */
    *(uint64_t *)(frame + 0xc1fff8f4) = 0x1;  /* 0x1008e2ca8 */
    /* 0x1008e2cd0: umull x14, w14, w12 */
    uint64_t v14_2ce8 = (0x62116491 / 0xcc067b80) >> 0xc2000000 + 0x1c250000 | ~ 0x7bae0000 & (0x62116491 / 0xcc067b80) >> 0xc2000000 + 0x1c250000 | 0x7bae0000;  /* 0x1008e2ce8 */
    *(uint64_t *)(frame + 0xc1fff8e4) = (v14_2ce8 > 0xbf190000 ? 1 : 0);  /* 0x1008e2cf4 */
    if ((v14_2ce8 > 0xbf190000 ) goto L_1008e2cc4;  /* 0x1008e2d04 */
    goto L_1008e1778;  /* 0x1008e2d04 */
    uint64_t v11_2d70 = (0x18a7652 / 0x89f372b6) & 0xd8330000 - 0x32d10000 + 0xa7c80000 + 0x81020000 - (0x18a7652 / 0x89f372b6) & 0xd8330000 - 0x32d10000 + 0xa7c80000 & 0x81020000;  /* 0x1008e2d70 */
    *(uint64_t *)(frame + 0xc1fffd94) = (v11_2d70 < 0x83ad0000 ? 1 : 0);  /* 0x1008e2d8c */
    uint64_t v16_2dd8 = (0x66690000 & (0xce908cca / 0xe6439227) & ~ (0x9a310000 ^ (0xce908cca / 0xe6439227)) ^ 0x19b00000) | (0xce908cca / 0xe6439227) & ~ (0x9a310000 ^ (0xce908cca / 0xe6439227)) ^ 0xe64f0000 & ~ 0x66690000;  /* 0x1008e2dd8 */
    *(uint64_t *)(frame + 0xc1fffd84) = ((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0);  /* 0x1008e2dec */
    if (((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ) goto L_1008e2dac;  /* 0x1008e2dfc */
    goto L_1008e2e00;  /* 0x1008e2dfc */
    [r_2b88 copy:dispatch_table_101c3c108[((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0)]];  /* 0x1008e2e00 */
    *(uint64_t *)(0x10207b000 + 0x1c0) = 0;  /* 0x1008e2e10 */
    *(uint64_t *)(frame + 0xc1fff608) = 0;  /* 0x1008e2e18 */
    uint64_t v8_2e78 = ((0xfffb79ee & ~ 0x31310000) + (0x56e60000 & ~ (0xfffb79ee & ~ 0x31310000) - 0x56e60000) ^ 0x22960000 > 0xe71f0000 ? 1 : 0);  /* 0x1008e2e78 */
    *(uint64_t *)(frame + 0xc1fffcf4) = v8_2e78;  /* 0x1008e2e7c */
    goto *(dispatch_101c3c158[v8_2e78]);  /* table 101c3c158, 64 entries; first: 0x1008e2aac, 0x1008e2aa0, 0x1008e2aa0, 0x1008e2b40, 0x1008e2bf8, 0x1008e2bf8 ... */  /* 0x1008e2e8c */
    *(uint64_t *)(frame + 0xc1fff628) = 0;  /* 0x1008e2e90 */
    _objc_sync_exit(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0), @selector(copy), dispatch_table_101c3c108[((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0)]);  /* 0x1008e2e9c */
    /* 0x1008e2ed0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fff984) = ((0x9ee41d6b >> 0xc2000000) + 0x5e280000 - (0x9ee41d6b >> 0xc2000000) & 0xc2000000 == 0x1cf70000 ? 1 : 0);  /* 0x1008e2efc */
    uint64_t v8_2f04 = dispatch_table_101c3c3b8[((0x9ee41d6b >> 0xc2000000) + 0x5e280000 - (0x9ee41d6b >> 0xc2000000) & 0xc2000000 == 0x1cf70000 ? 1 : 0)];  /* 0x1008e2f04 */
    goto *(v8_2f04);  /* unresolved indirect jump */  /* 0x1008e2f10 */
    _objc_release(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0));  /* 0x1008e2f18 */
    /* 0x1008e2f78: umull x8, w8, w9 */
    _objc_release(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0));  /* 0x1008e2f94 */
    *(uint64_t *)(frame + 0xc1fff974) = ((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000 < 0xa7880000 ? 1 : 0);  /* 0x1008e2f98 */
    if (((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000 < 0xa7880000 ) goto L_1008e1838;  /* 0x1008e2fa8 */
    goto L_1008e2f1c;  /* 0x1008e2fa8 */
    _objc_release(0x57ee0000);  /* 0x1008e2fb0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008e2fec;  /* 0x1008e2fc8 */
L_1008e2fcc:;
    return 0;  /* 0x1008e2fe8 */
L_1008e2fec:;
    ___stack_chk_fail(0, @selector(copy), dispatch_table_101c3c108[((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0)]);  /* 0x1008e2fec */
    *(uint64_t *)(frame + 0xc1ffff34) = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == 0xc2000000 ? 1 : 0);  /* 0x1008e2ff8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == 0xc2000000 ) goto L_1008e198c;  /* 0x1008e3008 */
    goto L_1008e300c;  /* 0x1008e3008 */
    uint64_t t_300c = sub_10171a9fc(0, @selector(copy), dispatch_table_101c3c108[((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0)], 0x8c300000 & ~ 0x66690000, 0xc2000000, a5);  /* 0x1008e300c */
    uint64_t v10_305c = ((0x360f0000 & ~ (0x247292a4 / 0x13cf9d64) | ~ 0x70290000) + (0x360f0000 | ~ (0x247292a4 / 0x13cf9d64) | ~ 0x70290000) != 0xe5d0000 ? 1 : 0);  /* 0x1008e305c */
    *(uint64_t *)(frame + 0xc1ffff14) = v10_305c;  /* 0x1008e3068 */
    /* 0x1008e3094: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0xc1ffff04) = ((0xf65c5d5a / 0xe9a392a8) >> 0xc2000000 ^ 0x4e140000 + 0x45d50000 == 0xb4cb0000 ? 1 : 0);  /* 0x1008e30ac */
    if (((0xf65c5d5a / 0xe9a392a8) >> 0xc2000000 ^ 0x4e140000 + 0x45d50000 == 0xb4cb0000 ) goto L_1008e3088;  /* 0x1008e30bc */
    goto L_1008e15bc;  /* 0x1008e30bc */
    _objc_release(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0));  /* 0x1008e30c4 */
    _objc_release(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0));  /* 0x1008e30cc */
    uint64_t v8_30e8 = ((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000 < 0xa7880000 ? 1 : 0) + 0x7440ec6f - ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0);  /* 0x1008e30e8 */
    uint64_t v8_30f8 = (0xa1320000 & ~ (v8_30e8 - ((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000 < 0xa7880000 ? 1 : 0))) | (v8_30e8 - ((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000 < 0xa7880000 ? 1 : 0)) & ~ 0xa1320000;  /* 0x1008e30f8 */
    _objc_release(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0));  /* 0x1008e3114 */
    _objc_release(((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0));  /* 0x1008e311c */
    *(uint64_t *)(frame + 0xc1fff864) = ((v8_30f8 + 0x10207b000) != 0x2c040000 ? 1 : 0);  /* 0x1008e3120 */
    if (((v8_30f8 + 0x10207b000) != 0x2c040000 ) goto L_1008e1838;  /* 0x1008e3130 */
    goto L_1008e30c0;  /* 0x1008e3130 */
    _objc_release(a3);  /* 0x1008e3138 */
    _objc_release(a2);  /* 0x1008e3140 */
    uint64_t v8_3168 = ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) - 0x4678493bcdef5e2c - ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0);  /* 0x1008e3168 */
    _objc_release(a3);  /* 0x1008e3190 */
    _objc_release(a2);  /* 0x1008e3198 */
    *(uint64_t *)(frame + 0xc1fff9c4) = ((v8_3168 + ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) + 0xeec20000) > 0xead90000 ? 1 : 0);  /* 0x1008e319c */
    uint64_t v8_31a4 = dispatch_table_101c3c3a8[((v8_3168 + ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) + 0xeec20000) > 0xead90000 ? 1 : 0)];  /* 0x1008e31a4 */
    goto *(v8_31a4);  /* unresolved indirect jump */  /* 0x1008e31ac */
    uint64_t t_31b4 = (uint64_t)_objc_retain(a2);  /* 0x1008e31b4 */
    _objc_retain(a3);  /* 0x1008e31bc */
    uint64_t v8_31ec = (0x7060d5b2 & ~ 0x228236ee) | ~ 0x72e2f7fe & ~ ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0) - (0x7060d5b2 & ~ 0x228236ee) | ~ 0x72e2f7fe & ((v8_2aec - 0x8680000) + 0x1c090000 < 0x8aa40000 ? 1 : 0);  /* 0x1008e31ec */
    uint64_t t_3210 = (uint64_t)_objc_retain(a2);  /* 0x1008e3210 */
    _objc_retain(a3);  /* 0x1008e3218 */
    *(uint64_t *)(frame + 0xc1ffff44) = ((v8_31ec + 0xc7d20000) > 0x65d60000 ? 1 : 0);  /* 0x1008e3224 */
    if (((v8_31ec + 0xc7d20000) > 0x65d60000 ) goto L_1008e2ff0;  /* 0x1008e3234 */
    goto L_1008e31b0;  /* 0x1008e3234 */
    /* 0x1008e327c: umull x9, w9, w10 */
    uint64_t v9_3280 = (0x926c0000 & ~ 0x4f3d9490) | (0x4f3d9490 & ~ 0x926c0000) ^ (0x926c0000 & ~ 0x6b733ebf) | (0x6b733ebf & ~ 0x926c0000) >> 0xc2000000;  /* 0x1008e3280 */
    *(uint64_t *)(frame + 0xc1fffa04) = ((v9_3280 + 0x50e50000) & 0xf48a0000 + (v9_3280 + 0x50e50000) | 0xf48a0000 == 0xe96c0000 ? 1 : 0);  /* 0x1008e32b4 */
    *(uint64_t *)(frame + 0xc1fff9f4) = ((0x1d5dc6e050c00000 & ~ 0x37f00000) == 0x6d8b0000 ? 1 : 0);  /* 0x1008e32f0 */
    if (((0x1d5dc6e050c00000 & ~ 0x37f00000) == 0x6d8b0000 ) goto L_1008e32d0;  /* 0x1008e3300 */
    goto L_1008e3304;  /* 0x1008e3300 */
    /* 0x1008e3330: umull x8, w8, w9 */
    uint64_t v8_3368 = (0xe2990000 & ~ (0xffffffffdae089d0 >> 0xc2000000)) | (0xffffffffdae089d0 >> 0xc2000000) & ~ 0xe2990000 ^ 0x54ff0000 | ~ (0xffffffffdae089d0 >> 0xc2000000) | ~ 0xb6660000;  /* 0x1008e3368 */
    *(uint64_t *)(frame + 0xc1fff9d4) = ((v8_3368 ^ 0x5ecc0000) > 0x45d60000 ? 1 : 0);  /* 0x1008e3388 */
    if (((v8_3368 ^ 0x5ecc0000) > 0x45d60000 ) goto L_1008e3144;  /* 0x1008e3398 */
    goto L_1008e3134;  /* 0x1008e3398 */
    *(uint64_t *)(frame + 0xc1fff600) = dispatch_table_101c3c388[((0x1d5dc6e050c00000 & ~ 0x37f00000) == 0x6d8b0000 ? 1 : 0)];  /* 0x1008e339c */
    *(uint64_t *)(frame + 0xc1fff620) = 0x6d8b0000;  /* 0x1008e33a0 */
    _objc_retain(((v8_30f8 + 0x10207b000) != 0x2c040000 ? 1 : 0));  /* 0x1008e33b0 */
    *(uint64_t *)(frame + 0xc1ffff54) = ((0xfb70effb | ~ 0x46d20000) == 0x862b0000 ? 1 : 0);  /* 0x1008e33f0 */
    if (((0xfb70effb | ~ 0x46d20000) == 0x862b0000 ) goto L_1008e31b0;  /* 0x1008e3400 */
    goto L_1008e31c0;  /* 0x1008e3400 */
    _objc_release(0x5b1c0000);  /* 0x1008e3408 */
    _objc_release(0x5b1c0000);  /* 0x1008e3410 */
    *(uint64_t *)(frame + 0xc1fffd34) = 0xc2000000;  /* 0x1008e3418 */
    goto *(0x80085aa4008e3304);  /* unresolved indirect jump */  /* 0x1008e3428 */
    *(uint64_t *)(frame + 0xc1ffff84) = 0x1;  /* 0x1008e3490 */
    goto L_1008e339c;  /* dispatch[1] */  /* 0x1008e34a0 */
    _objc_release(((v8_31ec + 0xc7d20000) > 0x65d60000 ? 1 : 0));  /* 0x1008e34a8 */
    _objc_release(((v8_31ec + 0xc7d20000) > 0x65d60000 ? 1 : 0));  /* 0x1008e34fc */
    *(uint64_t *)(frame + 0xc1fffa24) = ((0x2cc70000 & ~ (0x9af5a824 | ~ 0x5b1c0000) & ~ 0x1a140000) == 0x5c6c0000 ? 1 : 0);  /* 0x1008e3500 */
    if (((0x2cc70000 & ~ (0x9af5a824 | ~ 0x5b1c0000) & ~ 0x1a140000) == 0x5c6c0000 ) goto L_1008e34a4;  /* 0x1008e3510 */
    goto L_1008e3238;  /* 0x1008e3510 */
    _objc_retain(*(uint64_t *)(((v8_31ec + 0xc7d20000) > 0x65d60000 ? 1 : 0) + 0x130));  /* 0x1008e3518 */
    _objc_sync_enter(0, @selector(copy), dispatch_table_101c3c108[((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0)]);  /* 0x1008e351c */
    _objc_retain(0x5b1c0000);  /* 0x1008e3578 */
    _objc_sync_enter(0, @selector(copy), dispatch_table_101c3c108[((v16_2dd8 ^ (0x66690000 & ~ 0x8c300000) | (0x8c300000 & ~ 0x66690000)) == 0xc42a0000 ? 1 : 0)]);  /* 0x1008e357c */
    *(uint64_t *)(frame + 0xc1fffe44) = 0x1;  /* 0x1008e3580 */
    goto L_1008e3514;  /* dispatch[1] */  /* 0x1008e3590 */
    uint64_t v9_35c0 = dispatch_table_101c3c078[0x1] - (dispatch_table_101c3c078[0x1] & ~ (0x20820000 ^ dispatch_table_101c3c078[0x1])) + 0x20820000;  /* 0x1008e35c0 */
    *(uint64_t *)(frame + 0xc1fffdb4) = ((v9_35c0 * 0x3ca40000) < 0x47020000 ? 1 : 0);  /* 0x1008e35e0 */
    if (((v9_35c0 * 0x3ca40000) < 0x47020000 ) goto L_1008e3594;  /* 0x1008e35f0 */
    goto L_1008e2d08;  /* 0x1008e35f0 */
}

// ---- 0x1008e35f4..0x1008f0f90 (13927 insns) ----
uint64_t sub_1008e35f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb60];
    uint64_t r_653c;
    uint64_t r_6664;
    uint64_t r_6b98;
    uint64_t r_7b98;
    uint64_t r_8204;
    uint64_t r_86f0;
    uint64_t r_91c8;
    uint64_t r_9674;
    uint64_t r_a174;
    uint64_t r_a398;
    uint64_t r_ac80;
    uint64_t r_bb0c;
    uint64_t r_c8f8;
    uint64_t r_ce38;
    uint64_t r_de6c;
    uint64_t r_e5a4;
    uint64_t r_f50c;
    uint64_t r_fea4;
    uint64_t t_6544;
    uint64_t t_666c;
    uint64_t t_7124;
    uint64_t t_712c;
    uint64_t t_72d8;
    uint64_t t_74f0;
    uint64_t t_75f0;
    uint64_t t_78f0;
    uint64_t t_79f8;
    uint64_t t_7a00;
    uint64_t t_7ba0;
    uint64_t t_7ba8;
    uint64_t t_7bb0;
    uint64_t t_820c;
    uint64_t t_8448;
    uint64_t t_8450;
    uint64_t t_8638;
    uint64_t t_8960;
    uint64_t t_8968;
    uint64_t t_8c28;
    uint64_t t_8c30;
    uint64_t t_92b8;
    uint64_t t_9830;
    uint64_t t_9838;
    uint64_t t_9a88;
    uint64_t t_9a90;
    uint64_t t_9bbc;
    uint64_t t_9bc4;
    uint64_t t_a3a0;
    uint64_t t_a5c;
    uint64_t t_a79c;
    uint64_t t_a854;
    uint64_t t_a85c;
    uint64_t t_a9e4;
    uint64_t t_a9ec;
    uint64_t t_ac8;
    uint64_t t_b6dc;
    uint64_t t_bbfc;
    uint64_t t_bc04;
    uint64_t t_c0e0;
    uint64_t t_c0e8;
    uint64_t t_c1c0;
    uint64_t t_c538;
    uint64_t t_c5d8;
    uint64_t t_c5e0;
    uint64_t t_cbcc;
    uint64_t t_cbd4;
    uint64_t t_ccd8;
    uint64_t t_ce40;
    uint64_t t_cfec;
    uint64_t t_d040;
    uint64_t t_d2d8;
    uint64_t t_d828;
    uint64_t t_d830;
    uint64_t t_d880;
    uint64_t t_d888;
    uint64_t t_dbcc;
    uint64_t t_dbd4;
    uint64_t t_e3e8;
    uint64_t t_e3f0;
    uint64_t t_e5ac;
    uint64_t t_e6a8;
    uint64_t t_ef48;
    uint64_t t_ef50;
    uint64_t t_f514;
    uint64_t t_f528;
    uint64_t t_f530;
    uint64_t t_fbbc;
    uint64_t t_fbc4;
    uint64_t t_fd10;
    uint64_t t_feac;
    uint64_t v10_680;
    uint64_t v10_6ed8;
    uint64_t v10_70e0;
    uint64_t v10_70f0;
    uint64_t v10_7248;
    uint64_t v10_874c;
    uint64_t v10_884;
    uint64_t v10_89c0;
    uint64_t v10_89fc;
    uint64_t v10_8a48;
    uint64_t v10_8db8;
    uint64_t v10_9898;
    uint64_t v10_994c;
    uint64_t v10_a014;
    uint64_t v10_a680;
    uint64_t v10_b3d0;
    uint64_t v10_b48;
    uint64_t v10_b540;
    uint64_t v10_bb90;
    uint64_t v10_bbe4;
    uint64_t v10_cb4c;
    uint64_t v10_cc6c;
    uint64_t v10_d10c;
    uint64_t v10_d71c;
    uint64_t v10_d72c;
    uint64_t v10_e444;
    uint64_t v10_edf4;
    uint64_t v10_f48;
    uint64_t v10_f78;
    uint64_t v10_f8d4;
    uint64_t v10_fdfc;
    uint64_t v11_5f4c;
    uint64_t v11_6f80;
    uint64_t v11_7004;
    uint64_t v11_738c;
    uint64_t v11_73dc;
    uint64_t v11_7574;
    uint64_t v11_7958;
    uint64_t v11_84a0;
    uint64_t v11_928;
    uint64_t v11_9714;
    uint64_t v11_9728;
    uint64_t v11_a474;
    uint64_t v11_a674;
    uint64_t v11_bab0;
    uint64_t v11_d7b0;
    uint64_t v11_defc;
    uint64_t v11_df38;
    uint64_t v11_df88;
    uint64_t v11_e8e8;
    uint64_t v11_f38;
    uint64_t v11_fc38;
    uint64_t v12_5f48;
    uint64_t v12_723c;
    uint64_t v12_89b4;
    uint64_t v12_f3c;
    uint64_t v12_f44;
    uint64_t v12_fc34;
    uint64_t v13_72a4;
    uint64_t v13_bcb0;
    uint64_t v13_c9b8;
    uint64_t v13_d7a4;
    uint64_t v14_78ac;
    uint64_t v14_7e0c;
    uint64_t v14_8600;
    uint64_t v14_8b10;
    uint64_t v14_91a0;
    uint64_t v14_9660;
    uint64_t v14_9818;
    uint64_t v14_9cbc;
    uint64_t v14_9d68;
    uint64_t v14_abf4;
    uint64_t v14_c180;
    uint64_t v14_c3fc;
    uint64_t v14_cef0;
    uint64_t v14_e008;
    uint64_t v14_e3c8;
    uint64_t v14_ed58;
    uint64_t v14_f93c;
    uint64_t v14_fdb8;
    uint64_t v15_7b6c;
    uint64_t v15_81b8;
    uint64_t v15_81e4;
    uint64_t v15_88c8;
    uint64_t v15_927c;
    uint64_t v15_92a8;
    uint64_t v15_a540;
    uint64_t v15_a9a4;
    uint64_t v15_c3f0;
    uint64_t v15_e94c;
    uint64_t v15_ec6c;
    uint64_t v15_ec7c;
    uint64_t v20_510;
    uint64_t v22_e1c4;
    uint64_t v25_d03c;
    uint64_t v26_68fc;
    uint64_t v8_10;
    uint64_t v8_3fc;
    uint64_t v8_5b4;
    uint64_t v8_5fc;
    uint64_t v8_6230;
    uint64_t v8_6318;
    uint64_t v8_637c;
    uint64_t v8_6418;
    uint64_t v8_6650;
    uint64_t v8_6778;
    uint64_t v8_6788;
    uint64_t v8_67d4;
    uint64_t v8_6984;
    uint64_t v8_69e8;
    uint64_t v8_6ae0;
    uint64_t v8_6ee4;
    uint64_t v8_77e8;
    uint64_t v8_7a0;
    uint64_t v8_7bfc;
    uint64_t v8_7e6c;
    uint64_t v8_8270;
    uint64_t v8_8fb0;
    uint64_t v8_9008;
    uint64_t v8_9308;
    uint64_t v8_93ac;
    uint64_t v8_940c;
    uint64_t v8_954c;
    uint64_t v8_adac;
    uint64_t v8_aee8;
    uint64_t v8_af68;
    uint64_t v8_b0f0;
    uint64_t v8_b170;
    uint64_t v8_b254;
    uint64_t v8_b30c;
    uint64_t v8_b58;
    uint64_t v8_b66c;
    uint64_t v8_b6d0;
    uint64_t v8_b8c8;
    uint64_t v8_b98c;
    uint64_t v8_bdfc;
    uint64_t v8_bf00;
    uint64_t v8_c7ec;
    uint64_t v8_cd80;
    uint64_t v8_cfb4;
    uint64_t v8_d3f8;
    uint64_t v8_d414;
    uint64_t v8_d56c;
    uint64_t v8_d8cc;
    uint64_t v8_dc40;
    uint64_t v8_e124;
    uint64_t v8_e1a0;
    uint64_t v8_e234;
    uint64_t v8_ea20;
    uint64_t v8_ea30;
    uint64_t v8_eab8;
    uint64_t v8_f15c;
    uint64_t v8_f350;
    uint64_t v8_f63c;
    uint64_t v8_f6c4;
    uint64_t v8_f990;
    uint64_t v8_f9d4;
    uint64_t v8_fac8;
    uint64_t v8_fcdc;
    uint64_t v9_184;
    uint64_t v9_278;
    uint64_t v9_36a0;
    uint64_t v9_5ff0;
    uint64_t v9_608c;
    uint64_t v9_64bc;
    uint64_t v9_6ad4;
    uint64_t v9_794;
    uint64_t v9_84ac;
    uint64_t v9_8590;
    uint64_t v9_87e8;
    uint64_t v9_8b74;
    uint64_t v9_905c;
    uint64_t v9_90b4;
    uint64_t v9_9408;
    uint64_t v9_9494;
    uint64_t v9_95fc;
    uint64_t v9_9ba4;
    uint64_t v9_9f74;
    uint64_t v9_a3fc;
    uint64_t v9_a5c4;
    uint64_t v9_aaa4;
    uint64_t v9_ab5c;
    uint64_t v9_b0;
    uint64_t v9_b388;
    uint64_t v9_b3dc;
    uint64_t v9_b44;
    uint64_t v9_b724;
    uint64_t v9_c310;
    uint64_t v9_c4b8;
    uint64_t v9_ca4;
    uint64_t v9_cd74;
    uint64_t v9_cfb8;
    uint64_t v9_d390;
    uint64_t v9_d968;
    uint64_t v9_df94;
    uint64_t v9_e10;
    uint64_t v9_e118;
    uint64_t v9_e8c;
    uint64_t v9_f4f4;
    uint64_t v9_f6b8;
    uint64_t v9_fe08;
L_1008e35f4:;
    *(uint64_t *)(frame + 0x60) = a1;  /* 0x1008e3620 */
    *(uint64_t *)(frame + 0x68) = a3;  /* 0x1008e3620 */
    *(uint64_t *)(frame + 0x78) = a2;  /* 0x1008e3624 */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1008e3628 */
    *(uint64_t *)(frame + 0x750) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008e3638 */
    *(uint64_t *)(frame + 0x3748) = 0x101c3c438;  /* 0x1008e3648 */
    uint64_t v9_36a0 = (0xbffeffff & ~ 0xaf3efed0) ^ 0xd297d41f | 0x4ac3f4c6 madd (0xbffeffff & ~ 0xaf3efed0) ^ 0xd297d41f & 0x4ac3f4c6 + 0x6a661578;  /* 0x1008e36a0 */
    *(uint64_t *)(frame + 0x744) = ((v9_36a0 - 0x87999285) - 0x6a661578 < 0x33cb9639 ? 1 : 0);  /* 0x1008e36c4 */
    *(uint64_t *)(frame + 0x3738) = 0x101c3c448;  /* 0x1008e36d4 */
    *(uint64_t *)(frame + 0x3728) = 0x101a2a2e0;  /* 0x1008e36e0 */
    *(uint64_t *)(frame + 0x724) = 0x2126d;  /* 0x1008e36f0 */
    *(uint64_t *)(frame + 0x3718) = 0x101c3c458;  /* 0x1008e36fc */
    *(uint64_t *)(frame + 0x3708) = 0x101c3c468;  /* 0x1008e3708 */
    *(uint64_t *)(frame + 0x36f8) = 0x101a2a2e0;  /* 0x1008e370c */
    *(uint64_t *)(frame + 0x6f4) = 0x21270;  /* 0x1008e3714 */
    *(uint64_t *)(frame + 0x36e8) = 0x101c3c478;  /* 0x1008e3720 */
    *(uint64_t *)(frame + 0x36d8) = 0x101c3c488;  /* 0x1008e372c */
    *(uint64_t *)(frame + 0x36c8) = 0x101c3c498;  /* 0x1008e3738 */
    *(uint64_t *)(frame + 0x36b8) = 0x101c3c4a8;  /* 0x1008e3744 */
    *(uint64_t *)(frame + 0x36a8) = 0x101c3c4b8;  /* 0x1008e3750 */
    *(uint64_t *)(frame + 0x3698) = 0x101a2a2e0;  /* 0x1008e3754 */
    *(uint64_t *)(frame + 0x3694) = 0x21276;  /* 0x1008e375c */
    *(uint64_t *)(frame + 0x3688) = 0x101a2a2e0;  /* 0x1008e3760 */
    *(uint64_t *)(frame + 0x3684) = 0x21279;  /* 0x1008e3768 */
    *(uint64_t *)(frame + 0x3678) = 0x101a2a2e0;  /* 0x1008e376c */
    *(uint64_t *)(frame + 0x3674) = 0x21278;  /* 0x1008e3774 */
    *(uint64_t *)(frame + 0x3668) = 0x101a2a2e0;  /* 0x1008e3778 */
    *(uint64_t *)(frame + 0x3664) = 0x21279;  /* 0x1008e3784 */
    *(uint64_t *)(frame + 0x3658) = 0x101c3c4c8;  /* 0x1008e3788 */
    *(uint64_t *)(frame + 0x3648) = 0x101c3c4d8;  /* 0x1008e3794 */
    *(uint64_t *)(frame + 0x3638) = 0x101a2a2e0;  /* 0x1008e3798 */
    *(uint64_t *)(frame + 0x3634) = 0x2127c;  /* 0x1008e37a0 */
    *(uint64_t *)(frame + 0x3628) = 0x101a2a2e0;  /* 0x1008e37a4 */
    *(uint64_t *)(frame + 0x3624) = 0x2127d;  /* 0x1008e37b4 */
    *(uint64_t *)(frame + 0x3618) = 0x101c3c4e8;  /* 0x1008e37c0 */
    *(uint64_t *)(frame + 0x3608) = 0x101c3c4f8;  /* 0x1008e37cc */
    *(uint64_t *)(frame + 0x35f8) = 0x101c3c508;  /* 0x1008e37d8 */
    *(uint64_t *)(frame + 0x35e8) = 0x101c3c518;  /* 0x1008e37e4 */
    *(uint64_t *)(frame + 0x35d8) = 0x101c3c528;  /* 0x1008e37f0 */
    *(uint64_t *)(frame + 0x35c8) = 0x101a2a2e0;  /* 0x1008e37fc */
    *(uint64_t *)(frame + 0x35c4) = 0x21283;  /* 0x1008e3804 */
    *(uint64_t *)(frame + 0x35b8) = 0x101c3c538;  /* 0x1008e3810 */
    *(uint64_t *)(frame + 0x35a8) = 0x101c3c548;  /* 0x1008e381c */
    *(uint64_t *)(frame + 0x3598) = 0x101c3c558;  /* 0x1008e3828 */
    *(uint64_t *)(frame + 0x3588) = 0x101c3c568;  /* 0x1008e3834 */
    *(uint64_t *)(frame + 0x3578) = 0x101c3c578;  /* 0x1008e3840 */
    *(uint64_t *)(frame + 0x3568) = 0x101a2a2e0;  /* 0x1008e3844 */
    *(uint64_t *)(frame + 0x3564) = 0x2128a;  /* 0x1008e384c */
    *(uint64_t *)(frame + 0x3558) = 0x101c3c588;  /* 0x1008e3858 */
    *(uint64_t *)(frame + 0x3548) = 0x101c3c598;  /* 0x1008e3864 */
    *(uint64_t *)(frame + 0x3538) = 0x101a2a2e0;  /* 0x1008e3868 */
    *(uint64_t *)(frame + 0x3534) = 0x21549;  /* 0x1008e3870 */
    *(uint64_t *)(frame + 0x3528) = 0x101c3c5a8;  /* 0x1008e387c */
    *(uint64_t *)(frame + 0x3518) = 0x101c3c5b8;  /* 0x1008e3888 */
    *(uint64_t *)(frame + 0x3508) = 0x101c3c5c8;  /* 0x1008e3894 */
    *(uint64_t *)(frame + 0x34f8) = 0x101c3c5d8;  /* 0x1008e38a0 */
    *(uint64_t *)(frame + 0x34e8) = 0x101a2a2e0;  /* 0x1008e38a4 */
    *(uint64_t *)(frame + 0x34e4) = 0x21293;  /* 0x1008e38ac */
    *(uint64_t *)(frame + 0x34d8) = 0x101a2a2e0;  /* 0x1008e38b0 */
    *(uint64_t *)(frame + 0x34d4) = 0x21294;  /* 0x1008e38b8 */
    *(uint64_t *)(frame + 0x34c8) = 0x101c3c5e8;  /* 0x1008e38c4 */
    *(uint64_t *)(frame + 0x34b8) = 0x101c3c5f8;  /* 0x1008e38d0 */
    *(uint64_t *)(frame + 0x34a8) = 0x101a2a2e0;  /* 0x1008e38d4 */
    *(uint64_t *)(frame + 0x34a4) = 0x21298;  /* 0x1008e38dc */
    *(uint64_t *)(frame + 0x3498) = 0x101c3c608;  /* 0x1008e38e8 */
    *(uint64_t *)(frame + 0x3488) = 0x101c3c618;  /* 0x1008e38f4 */
    *(uint64_t *)(frame + 0x3478) = 0x101a2a2e0;  /* 0x1008e38f8 */
    *(uint64_t *)(frame + 0x3474) = 0x2129b;  /* 0x1008e3900 */
    *(uint64_t *)(frame + 0x3468) = 0x101c3c628;  /* 0x1008e390c */
    *(uint64_t *)(frame + 0x3458) = 0x101c3c638;  /* 0x1008e3918 */
    *(uint64_t *)(frame + 0x3448) = 0x101c3c648;  /* 0x1008e3924 */
    *(uint64_t *)(frame + 0x3438) = 0x101c3c658;  /* 0x1008e3930 */
    *(uint64_t *)(frame + 0x3428) = 0x101a2a2e0;  /* 0x1008e3934 */
    *(uint64_t *)(frame + 0x3424) = 0x212a1;  /* 0x1008e393c */
    *(uint64_t *)(frame + 0x3418) = 0x101c3c668;  /* 0x1008e3948 */
    *(uint64_t *)(frame + 0x3408) = 0x101c3c678;  /* 0x1008e3954 */
    *(uint64_t *)(frame + 0x33f8) = 0x101a2a2e0;  /* 0x1008e3958 */
    *(uint64_t *)(frame + 0x33f4) = 0x212a4;  /* 0x1008e3960 */
    *(uint64_t *)(frame + 0x33e8) = 0x101c3c688;  /* 0x1008e396c */
    *(uint64_t *)(frame + 0x33d8) = 0x101c3c698;  /* 0x1008e3978 */
    *(uint64_t *)(frame + 0x33c8) = 0x101c3c6a8;  /* 0x1008e3984 */
    *(uint64_t *)(frame + 0x33b8) = 0x101c3c6b8;  /* 0x1008e3990 */
    *(uint64_t *)(frame + 0x33a8) = 0x101a2a2e0;  /* 0x1008e3994 */
    *(uint64_t *)(frame + 0x33a4) = 0x212aa;  /* 0x1008e399c */
    *(uint64_t *)(frame + 0x3398) = 0x101c3c6c8;  /* 0x1008e39a8 */
    *(uint64_t *)(frame + 0x3388) = 0x101c3c6d8;  /* 0x1008e39b4 */
    *(uint64_t *)(frame + 0x3378) = 0x101a2a2e0;  /* 0x1008e39b8 */
    *(uint64_t *)(frame + 0x3374) = 0x212ad;  /* 0x1008e39c0 */
    *(uint64_t *)(frame + 0x3368) = 0x101c3c6e8;  /* 0x1008e39cc */
    *(uint64_t *)(frame + 0x3358) = 0x101c3c6f8;  /* 0x1008e39d8 */
    *(uint64_t *)(frame + 0x3348) = 0x101c3c708;  /* 0x1008e39e4 */
    *(uint64_t *)(frame + 0x3338) = 0x101a2a2e0;  /* 0x1008e39e8 */
    *(uint64_t *)(frame + 0x3334) = 0x212b1;  /* 0x1008e39f0 */
    *(uint64_t *)(frame + 0x3328) = 0x101c3c718;  /* 0x1008e39fc */
    *(uint64_t *)(frame + 0x3318) = 0x101c3c728;  /* 0x1008e3a08 */
    *(uint64_t *)(frame + 0x3308) = 0x101a2a2e0;  /* 0x1008e3a0c */
    *(uint64_t *)(frame + 0x3304) = 0x212b4;  /* 0x1008e3a14 */
    *(uint64_t *)(frame + 0x32f8) = 0x101c3c738;  /* 0x1008e3a20 */
    *(uint64_t *)(frame + 0x32e8) = 0x101c3c748;  /* 0x1008e3a2c */
    *(uint64_t *)(frame + 0x32d8) = 0x101a2a2e0;  /* 0x1008e3a30 */
    *(uint64_t *)(frame + 0x32d4) = 0x212b8;  /* 0x1008e3a38 */
    *(uint64_t *)(frame + 0x32c8) = 0x101c3c758;  /* 0x1008e3a44 */
    *(uint64_t *)(frame + 0x32b8) = 0x101c3c768;  /* 0x1008e3a50 */
    *(uint64_t *)(frame + 0x32a8) = 0x101c3c778;  /* 0x1008e3a5c */
    *(uint64_t *)(frame + 0x3298) = 0x101c3c788;  /* 0x1008e3a68 */
    *(uint64_t *)(frame + 0x3288) = 0x101a2a2e0;  /* 0x1008e3a6c */
    *(uint64_t *)(frame + 0x3284) = 0x212be;  /* 0x1008e3a74 */
    *(uint64_t *)(frame + 0x3278) = 0x101a2a2e0;  /* 0x1008e3a78 */
    *(uint64_t *)(frame + 0x3274) = 0x2152a;  /* 0x1008e3a80 */
    *(uint64_t *)(frame + 0x3268) = 0x101a2a2e0;  /* 0x1008e3a84 */
    *(uint64_t *)(frame + 0x3264) = 0x212c0;  /* 0x1008e3a8c */
    *(uint64_t *)(frame + 0x3258) = 0x101c3c798;  /* 0x1008e3a98 */
    *(uint64_t *)(frame + 0x3248) = 0x101c3c7a8;  /* 0x1008e3aa4 */
    *(uint64_t *)(frame + 0x3238) = 0x101a2a2e0;  /* 0x1008e3aa8 */
    *(uint64_t *)(frame + 0x3234) = 0x21549;  /* 0x1008e3aac */
    *(uint64_t *)(frame + 0x3228) = 0x101a2a2e0;  /* 0x1008e3ab0 */
    *(uint64_t *)(frame + 0x3224) = 0x212c4;  /* 0x1008e3ab8 */
    *(uint64_t *)(frame + 0x3218) = 0x101a2a2e0;  /* 0x1008e3abc */
    *(uint64_t *)(frame + 0x3214) = 0x21548;  /* 0x1008e3ac4 */
    *(uint64_t *)(frame + 0x3208) = 0x101a2a2e0;  /* 0x1008e3ac8 */
    *(uint64_t *)(frame + 0x3204) = 0x212c6;  /* 0x1008e3ad0 */
    *(uint64_t *)(frame + 0x31f8) = 0x101a2a2e0;  /* 0x1008e3ad4 */
    *(uint64_t *)(frame + 0x31f4) = 0x21548;  /* 0x1008e3ad8 */
    *(uint64_t *)(frame + 0x31e8) = 0x101a2a2e0;  /* 0x1008e3adc */
    *(uint64_t *)(frame + 0x31e4) = 0x212c8;  /* 0x1008e3aec */
    *(uint64_t *)(frame + 0x31d8) = 0x101c3c7b8;  /* 0x1008e3af0 */
    *(uint64_t *)(frame + 0x31c8) = 0x101c3c7c8;  /* 0x1008e3afc */
    *(uint64_t *)(frame + 0x31b8) = 0x101a2a2e0;  /* 0x1008e3b00 */
    *(uint64_t *)(frame + 0x31b4) = 0x21548;  /* 0x1008e3b04 */
    *(uint64_t *)(frame + 0x31a8) = 0x101a2a2e0;  /* 0x1008e3b08 */
    *(uint64_t *)(frame + 0x31a4) = 0x212cc;  /* 0x1008e3b10 */
    *(uint64_t *)(frame + 0x3198) = 0x101c3c7d8;  /* 0x1008e3b1c */
    *(uint64_t *)(frame + 0x3188) = 0x101c3c7e8;  /* 0x1008e3b28 */
    *(uint64_t *)(frame + 0x3178) = 0x101a2a2e0;  /* 0x1008e3b2c */
    *(uint64_t *)(frame + 0x3174) = 0x212d4;  /* 0x1008e3b34 */
    *(uint64_t *)(frame + 0x3168) = 0x101a2a2e0;  /* 0x1008e3b38 */
    *(uint64_t *)(frame + 0x3164) = 0x212d0;  /* 0x1008e3b40 */
    *(uint64_t *)(frame + 0x3158) = 0x101c3c7f8;  /* 0x1008e3b4c */
    *(uint64_t *)(frame + 0x3148) = 0x101c3c808;  /* 0x1008e3b58 */
    *(uint64_t *)(frame + 0x3138) = 0x101a2a2e0;  /* 0x1008e3b5c */
    *(uint64_t *)(frame + 0x3134) = 0x212d3;  /* 0x1008e3b64 */
    *(uint64_t *)(frame + 0x3128) = 0x101a2a2e0;  /* 0x1008e3b68 */
    *(uint64_t *)(frame + 0x3124) = 0x212d4;  /* 0x1008e3b6c */
    *(uint64_t *)(frame + 0x3118) = 0x101c3c818;  /* 0x1008e3b78 */
    *(uint64_t *)(frame + 0x3108) = 0x101c3c828;  /* 0x1008e3b84 */
    *(uint64_t *)(frame + 0x30f8) = 0x101a2a2e0;  /* 0x1008e3b88 */
    *(uint64_t *)(frame + 0x30f4) = 0x21548;  /* 0x1008e3b8c */
    *(uint64_t *)(frame + 0x30e8) = 0x101a2a2e0;  /* 0x1008e3b90 */
    *(uint64_t *)(frame + 0x30e4) = 0x212d8;  /* 0x1008e3b98 */
    *(uint64_t *)(frame + 0x30d8) = 0x101a2a2e0;  /* 0x1008e3b9c */
    *(uint64_t *)(frame + 0x30d4) = 0x212d9;  /* 0x1008e3bac */
    *(uint64_t *)(frame + 0x30c8) = 0x101c3c838;  /* 0x1008e3bb0 */
    *(uint64_t *)(frame + 0x30b8) = 0x101c3c848;  /* 0x1008e3bbc */
    *(uint64_t *)(frame + 0x30a8) = 0x101a2a2e0;  /* 0x1008e3bc0 */
    *(uint64_t *)(frame + 0x30a4) = 0x21548;  /* 0x1008e3bc4 */
    *(uint64_t *)(frame + 0x3098) = 0x101c3c858;  /* 0x1008e3bd0 */
    *(uint64_t *)(frame + 0x3088) = 0x101c3c868;  /* 0x1008e3bdc */
    *(uint64_t *)(frame + 0x3078) = 0x101a2a2e0;  /* 0x1008e3be0 */
    *(uint64_t *)(frame + 0x3074) = 0x212df;  /* 0x1008e3be8 */
    *(uint64_t *)(frame + 0x3068) = 0x101c3c878;  /* 0x1008e3bf4 */
    *(uint64_t *)(frame + 0x3058) = 0x101c3c888;  /* 0x1008e3c00 */
    *(uint64_t *)(frame + 0x3048) = 0x101c3c898;  /* 0x1008e3c0c */
    *(uint64_t *)(frame + 0x3038) = 0x101c3c8a8;  /* 0x1008e3c18 */
    *(uint64_t *)(frame + 0x3028) = 0x101c3c8b8;  /* 0x1008e3c24 */
    *(uint64_t *)(frame + 0x3018) = 0x101a2a2e0;  /* 0x1008e3c28 */
    *(uint64_t *)(frame + 0x3014) = 0x212e7;  /* 0x1008e3c30 */
    *(uint64_t *)(frame + 0x3008) = 0x101a2a2e0;  /* 0x1008e3c34 */
    *(uint64_t *)(frame + 0x3004) = 0x212e8;  /* 0x1008e3c3c */
    *(uint64_t *)(frame + 0x2ff8) = 0x101c3c8c8;  /* 0x1008e3c48 */
    *(uint64_t *)(frame + 0x2fe8) = 0x101c3c8d8;  /* 0x1008e3c54 */
    *(uint64_t *)(frame + 0x2fd8) = 0x101a2a2e0;  /* 0x1008e3c58 */
    *(uint64_t *)(frame + 0x2fd4) = 0x212eb;  /* 0x1008e3c60 */
    *(uint64_t *)(frame + 0x2fc8) = 0x101c3c8e8;  /* 0x1008e3c6c */
    *(uint64_t *)(frame + 0x2fb8) = 0x101c3c8f8;  /* 0x1008e3c78 */
    *(uint64_t *)(frame + 0x2fa8) = 0x101a2a2e0;  /* 0x1008e3c7c */
    *(uint64_t *)(frame + 0x2fa4) = 0x212ee;  /* 0x1008e3c84 */
    *(uint64_t *)(frame + 0x2f98) = 0x101c3c908;  /* 0x1008e3c90 */
    *(uint64_t *)(frame + 0x2f88) = 0x101c3c918;  /* 0x1008e3c9c */
    *(uint64_t *)(frame + 0x2f78) = 0x101c3c928;  /* 0x1008e3ca8 */
    *(uint64_t *)(frame + 0x2f68) = 0x101c3c938;  /* 0x1008e3cb4 */
    *(uint64_t *)(frame + 0x2f58) = 0x101a2a2e0;  /* 0x1008e3cb8 */
    *(uint64_t *)(frame + 0x2f54) = 0x212f5;  /* 0x1008e3cc0 */
    *(uint64_t *)(frame + 0x2f48) = 0x101c3c948;  /* 0x1008e3ccc */
    *(uint64_t *)(frame + 0x2f38) = 0x101c3c958;  /* 0x1008e3cd8 */
    *(uint64_t *)(frame + 0x2f28) = 0x101c3c968;  /* 0x1008e3ce4 */
    *(uint64_t *)(frame + 0x2f18) = 0x101c3c978;  /* 0x1008e3cf0 */
    *(uint64_t *)(frame + 0x2f08) = 0x101c3c988;  /* 0x1008e3cfc */
    *(uint64_t *)(frame + 0x2ef8) = 0x101c3c998;  /* 0x1008e3d08 */
    *(uint64_t *)(frame + 0x2ee8) = 0x101c3c9a8;  /* 0x1008e3d14 */
    *(uint64_t *)(frame + 0x2ed8) = 0x101a2a2e0;  /* 0x1008e3d18 */
    *(uint64_t *)(frame + 0x2ed4) = 0x212fe;  /* 0x1008e3d20 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101c3c9b8;  /* 0x1008e3d2c */
    *(uint64_t *)(frame + 0x2eb8) = 0x101c3c9c8;  /* 0x1008e3d38 */
    *(uint64_t *)(frame + 0x2ea8) = 0x101a2a2e0;  /* 0x1008e3d3c */
    *(uint64_t *)(frame + 0x2ea4) = 0x21301;  /* 0x1008e3d44 */
    *(uint64_t *)(frame + 0x2e98) = 0x101a2a2e0;  /* 0x1008e3d48 */
    *(uint64_t *)(frame + 0x2e94) = 0x21302;  /* 0x1008e3d50 */
    *(uint64_t *)(frame + 0x2e88) = 0x101c3c9d8;  /* 0x1008e3d5c */
    *(uint64_t *)(frame + 0x2e78) = 0x101c3c9e8;  /* 0x1008e3d68 */
    *(uint64_t *)(frame + 0x2e68) = 0x101c3c9f8;  /* 0x1008e3d74 */
    *(uint64_t *)(frame + 0x2e58) = 0x101c3ca08;  /* 0x1008e3d80 */
    *(uint64_t *)(frame + 0x2e48) = 0x101a2a2e0;  /* 0x1008e3d84 */
    *(uint64_t *)(frame + 0x2e44) = 0x21308;  /* 0x1008e3d8c */
    *(uint64_t *)(frame + 0x2e38) = 0x101c3ca18;  /* 0x1008e3d98 */
    *(uint64_t *)(frame + 0x2e28) = 0x101c3ca28;  /* 0x1008e3da4 */
    *(uint64_t *)(frame + 0x2e18) = 0x101c3ca38;  /* 0x1008e3db0 */
    *(uint64_t *)(frame + 0x2e08) = 0x101a2a2e0;  /* 0x1008e3db4 */
    *(uint64_t *)(frame + 0x2e04) = 0x2130d;  /* 0x1008e3dbc */
    *(uint64_t *)(frame + 0x2df8) = 0x101c3ca48;  /* 0x1008e3dc8 */
    *(uint64_t *)(frame + 0x2de8) = 0x101c3ca58;  /* 0x1008e3dd4 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101a2a2e0;  /* 0x1008e3dd8 */
    *(uint64_t *)(frame + 0x2dd4) = 0x21310;  /* 0x1008e3de0 */
    *(uint64_t *)(frame + 0x2dc8) = 0x101c3ca68;  /* 0x1008e3dec */
    *(uint64_t *)(frame + 0x2db8) = 0x101c3ca78;  /* 0x1008e3df8 */
    *(uint64_t *)(frame + 0x2da8) = 0x101c3ca88;  /* 0x1008e3e04 */
    *(uint64_t *)(frame + 0x2d98) = 0x101c3ca98;  /* 0x1008e3e10 */
    *(uint64_t *)(frame + 0x2d88) = 0x101c3caa8;  /* 0x1008e3e1c */
    *(uint64_t *)(frame + 0x2d78) = 0x101a2a2e0;  /* 0x1008e3e20 */
    *(uint64_t *)(frame + 0x2d74) = 0x21316;  /* 0x1008e3e28 */
    *(uint64_t *)(frame + 0x2d68) = 0x101c3cab8;  /* 0x1008e3e34 */
    *(uint64_t *)(frame + 0x2d58) = 0x101c3cac8;  /* 0x1008e3e40 */
    *(uint64_t *)(frame + 0x2d48) = 0x101a2a2e0;  /* 0x1008e3e44 */
    *(uint64_t *)(frame + 0x2d44) = 0x212eb;  /* 0x1008e3e48 */
    *(uint64_t *)(frame + 0x2d38) = 0x101c3cad8;  /* 0x1008e3e54 */
    *(uint64_t *)(frame + 0x2d28) = 0x101c3cae8;  /* 0x1008e3e60 */
    *(uint64_t *)(frame + 0x2d18) = 0x101a2a2e0;  /* 0x1008e3e64 */
    *(uint64_t *)(frame + 0x2d14) = 0x2131c;  /* 0x1008e3e6c */
    *(uint64_t *)(frame + 0x2d08) = 0x101a2a2e0;  /* 0x1008e3e70 */
    *(uint64_t *)(frame + 0x2d04) = 0x2131d;  /* 0x1008e3e78 */
    *(uint64_t *)(frame + 0x2cf8) = 0x101c3caf8;  /* 0x1008e3e84 */
    *(uint64_t *)(frame + 0x2ce8) = 0x101c3cb08;  /* 0x1008e3e90 */
    *(uint64_t *)(frame + 0x2cd8) = 0x101c3cb18;  /* 0x1008e3e9c */
    *(uint64_t *)(frame + 0x2cc8) = 0x101a2a2e0;  /* 0x1008e3ea0 */
    *(uint64_t *)(frame + 0x2cc4) = 0x21322;  /* 0x1008e3ea8 */
    *(uint64_t *)(frame + 0x2cb8) = 0x101c3cb28;  /* 0x1008e3eb4 */
    *(uint64_t *)(frame + 0x2ca8) = 0x101c3cb38;  /* 0x1008e3ec0 */
    *(uint64_t *)(frame + 0x2c98) = 0x101a2a2e0;  /* 0x1008e3ec4 */
    *(uint64_t *)(frame + 0x2c94) = 0x2137a;  /* 0x1008e3ecc */
    *(uint64_t *)(frame + 0x2c88) = 0x101a2a2e0;  /* 0x1008e3ed0 */
    *(uint64_t *)(frame + 0x2c84) = 0x21326;  /* 0x1008e3ed8 */
    *(uint64_t *)(frame + 0x2c78) = 0x101c3cb48;  /* 0x1008e3ee4 */
    *(uint64_t *)(frame + 0x2c68) = 0x101c3cb58;  /* 0x1008e3ef0 */
    *(uint64_t *)(frame + 0x2c58) = 0x101c3cb68;  /* 0x1008e3efc */
    *(uint64_t *)(frame + 0x2c48) = 0x101c3cb78;  /* 0x1008e3f08 */
    *(uint64_t *)(frame + 0x2c38) = 0x101a2a2e0;  /* 0x1008e3f0c */
    *(uint64_t *)(frame + 0x2c34) = 0x2132c;  /* 0x1008e3f14 */
    *(uint64_t *)(frame + 0x2c28) = 0x101c3cb88;  /* 0x1008e3f20 */
    *(uint64_t *)(frame + 0x2c18) = 0x101c3cb98;  /* 0x1008e3f2c */
    *(uint64_t *)(frame + 0x2c08) = 0x101a2a2e0;  /* 0x1008e3f30 */
    *(uint64_t *)(frame + 0x2c04) = 0x21330;  /* 0x1008e3f38 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101c3cba8;  /* 0x1008e3f44 */
    *(uint64_t *)(frame + 0x2be8) = 0x101c3cbb8;  /* 0x1008e3f50 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101a2a2e0;  /* 0x1008e3f54 */
    *(uint64_t *)(frame + 0x28e8) = 0x101c3cd78;  /* 0x1008e3f74 */
    *(uint64_t *)(frame + 0x28b8) = 0x101a2a2e0;  /* 0x1008e3f78 */
    *(uint64_t *)(frame + 0x28b4) = 0x21377;  /* 0x1008e3f7c */
    *(uint64_t *)(frame + 0x28a8) = 0x101a2a2e0;  /* 0x1008e3f80 */
    *(uint64_t *)(frame + 0x28d8) = 0x101c3cd88;  /* 0x1008e3f8c */
    *(uint64_t *)(frame + 0x28c8) = 0x101a2a2e0;  /* 0x1008e3f90 */
    *(uint64_t *)(frame + 0x28c4) = 0x2136a;  /* 0x1008e3f98 */
    *(uint64_t *)(frame + 0x2924) = 0x21362;  /* 0x1008e3fa4 */
    *(uint64_t *)(frame + 0x28f8) = 0x101a2a2e0;  /* 0x1008e3fa8 */
    *(uint64_t *)(frame + 0x28f4) = 0x21366;  /* 0x1008e3fb0 */
    *(uint64_t *)(frame + 0x2918) = 0x101c3cd58;  /* 0x1008e3fbc */
    *(uint64_t *)(frame + 0x2908) = 0x101c3cd68;  /* 0x1008e3fc8 */
    *(uint64_t *)(frame + 0x2938) = 0x101c3cd48;  /* 0x1008e3fdc */
    *(uint64_t *)(frame + 0x2928) = 0x101a2a2e0;  /* 0x1008e3fe0 */
    *(uint64_t *)(frame + 0x29b4) = 0x21357;  /* 0x1008e3fe4 */
    *(uint64_t *)(frame + 0x2954) = 0x2135f;  /* 0x1008e3fec */
    *(uint64_t *)(frame + 0x2948) = 0x101c3cd38;  /* 0x1008e3ff8 */
    *(uint64_t *)(frame + 0x29a8) = 0x101c3ccf8;  /* 0x1008e3ffc */
    *(uint64_t *)(frame + 0x2978) = 0x101c3cd18;  /* 0x1008e4000 */
    *(uint64_t *)(frame + 0x2968) = 0x101c3cd28;  /* 0x1008e400c */
    *(uint64_t *)(frame + 0x2958) = 0x101a2a2e0;  /* 0x1008e4010 */
    *(uint64_t *)(frame + 0x2998) = 0x101c3cd08;  /* 0x1008e401c */
    *(uint64_t *)(frame + 0x2988) = 0x101a2a2e0;  /* 0x1008e4020 */
    *(uint64_t *)(frame + 0x2984) = 0x2135b;  /* 0x1008e4028 */
    *(uint64_t *)(frame + 0x29f8) = 0x101a2a2e0;  /* 0x1008e402c */
    *(uint64_t *)(frame + 0x29c4) = 0x21377;  /* 0x1008e403c */
    *(uint64_t *)(frame + 0x29b8) = 0x101a2a2e0;  /* 0x1008e4040 */
    *(uint64_t *)(frame + 0x29f4) = 0x21353;  /* 0x1008e4044 */
    *(uint64_t *)(frame + 0x29e8) = 0x101c3ccd8;  /* 0x1008e4048 */
    *(uint64_t *)(frame + 0x29d8) = 0x101c3cce8;  /* 0x1008e4054 */
    *(uint64_t *)(frame + 0x29c8) = 0x101a2a2e0;  /* 0x1008e4058 */
    *(uint64_t *)(frame + 0x2a08) = 0x101a2a2e0;  /* 0x1008e406c */
    *(uint64_t *)(frame + 0x2a04) = 0x2137a;  /* 0x1008e4070 */
    *(uint64_t *)(frame + 0x2a28) = 0x101c3ccb8;  /* 0x1008e407c */
    *(uint64_t *)(frame + 0x2a18) = 0x101c3ccc8;  /* 0x1008e4088 */
    *(uint64_t *)(frame + 0x2a58) = 0x101c3cc98;  /* 0x1008e408c */
    *(uint64_t *)(frame + 0x2a48) = 0x101c3cca8;  /* 0x1008e4098 */
    *(uint64_t *)(frame + 0x2a38) = 0x101a2a2e0;  /* 0x1008e409c */
    *(uint64_t *)(frame + 0x2a34) = 0x2134f;  /* 0x1008e40a0 */
    *(uint64_t *)(frame + 0x2a78) = 0x101a2a2e0;  /* 0x1008e40a4 */
    *(uint64_t *)(frame + 0x2a74) = 0x2134b;  /* 0x1008e40ac */
    *(uint64_t *)(frame + 0x2a68) = 0x101a2a2e0;  /* 0x1008e40b0 */
    *(uint64_t *)(frame + 0x2a64) = 0x2134c;  /* 0x1008e40b8 */
    *(uint64_t *)(frame + 0x2bd4) = 0x21334;  /* 0x1008e40bc */
    *(uint64_t *)(frame + 0x2ab8) = 0x101a2a2e0;  /* 0x1008e40c0 */
    *(uint64_t *)(frame + 0x2ab4) = 0x21347;  /* 0x1008e40c8 */
    *(uint64_t *)(frame + 0x2a88) = 0x101a2a2e0;  /* 0x1008e40cc */
    *(uint64_t *)(frame + 0x2a84) = 0x2134f;  /* 0x1008e40d0 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101c3cc78;  /* 0x1008e40dc */
    *(uint64_t *)(frame + 0x2a98) = 0x101c3cc88;  /* 0x1008e40e8 */
    *(uint64_t *)(frame + 0x2ad4) = 0x21345;  /* 0x1008e40f8 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101a2a2e0;  /* 0x1008e40fc */
    *(uint64_t *)(frame + 0x2ac4) = 0x2137a;  /* 0x1008e4100 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101c3cbc8;  /* 0x1008e4104 */
    *(uint64_t *)(frame + 0x2bb8) = 0x101c3cbd8;  /* 0x1008e4108 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101a2a2e0;  /* 0x1008e410c */
    *(uint64_t *)(frame + 0x2ae4) = 0x21386;  /* 0x1008e4114 */
    *(uint64_t *)(frame + 0x2ad8) = 0x101a2a2e0;  /* 0x1008e4118 */
    *(uint64_t *)(frame + 0x2b48) = 0x101c3cc28;  /* 0x1008e4124 */
    *(uint64_t *)(frame + 0x2af8) = 0x101a2a2e0;  /* 0x1008e4128 */
    *(uint64_t *)(frame + 0x2af4) = 0x21343;  /* 0x1008e4130 */
    *(uint64_t *)(frame + 0x2b18) = 0x101c3cc58;  /* 0x1008e413c */
    *(uint64_t *)(frame + 0x2b08) = 0x101c3cc68;  /* 0x1008e4148 */
    *(uint64_t *)(frame + 0x2b38) = 0x101c3cc38;  /* 0x1008e4154 */
    *(uint64_t *)(frame + 0x2b28) = 0x101c3cc48;  /* 0x1008e4160 */
    *(uint64_t *)(frame + 0x2b88) = 0x101c3cbf8;  /* 0x1008e416c */
    *(uint64_t *)(frame + 0x2b58) = 0x101a2a2e0;  /* 0x1008e4170 */
    *(uint64_t *)(frame + 0x2b54) = 0x2133d;  /* 0x1008e4178 */
    *(uint64_t *)(frame + 0x2b78) = 0x101c3cc08;  /* 0x1008e4184 */
    *(uint64_t *)(frame + 0x2b68) = 0x101c3cc18;  /* 0x1008e4190 */
    *(uint64_t *)(frame + 0x2ba8) = 0x101a2a2e0;  /* 0x1008e4194 */
    *(uint64_t *)(frame + 0x2ba4) = 0x21337;  /* 0x1008e419c */
    *(uint64_t *)(frame + 0x2b98) = 0x101c3cbe8;  /* 0x1008e41a8 */
    *(uint64_t *)(frame + 0x28a4) = 0x2136c;  /* 0x1008e41b0 */
    *(uint64_t *)(frame + 0x2898) = 0x101c3cd98;  /* 0x1008e41c4 */
    *(uint64_t *)(frame + 0x2888) = 0x101c3cda8;  /* 0x1008e41c8 */
    *(uint64_t *)(frame + 0x2878) = 0x101a2a2e0;  /* 0x1008e41cc */
    *(uint64_t *)(frame + 0x2874) = 0x21376;  /* 0x1008e41d4 */
    *(uint64_t *)(frame + 0x2868) = 0x101a2a2e0;  /* 0x1008e41d8 */
    *(uint64_t *)(frame + 0x2864) = 0x21370;  /* 0x1008e41e0 */
    *(uint64_t *)(frame + 0x2858) = 0x101c3cdb8;  /* 0x1008e41f4 */
    *(uint64_t *)(frame + 0x2848) = 0x101c3cdc8;  /* 0x1008e41f8 */
    *(uint64_t *)(frame + 0x2838) = 0x101a2a2e0;  /* 0x1008e41fc */
    *(uint64_t *)(frame + 0x2834) = 0x21373;  /* 0x1008e420c */
    *(uint64_t *)(frame + 0x2828) = 0x101c3cdd8;  /* 0x1008e4210 */
    *(uint64_t *)(frame + 0x2818) = 0x101c3cde8;  /* 0x1008e421c */
    *(uint64_t *)(frame + 0x2808) = 0x101a2a2e0;  /* 0x1008e4220 */
    *(uint64_t *)(frame + 0x2804) = 0x21376;  /* 0x1008e4224 */
    *(uint64_t *)(frame + 0x27f8) = 0x101a2a2e0;  /* 0x1008e4228 */
    *(uint64_t *)(frame + 0x27f4) = 0x21377;  /* 0x1008e422c */
    *(uint64_t *)(frame + 0x27e8) = 0x101c3cdf8;  /* 0x1008e4238 */
    *(uint64_t *)(frame + 0x27d8) = 0x101c3ce08;  /* 0x1008e4244 */
    *(uint64_t *)(frame + 0x27c8) = 0x101a2a2e0;  /* 0x1008e4248 */
    *(uint64_t *)(frame + 0x27c4) = 0x2137a;  /* 0x1008e4254 */
    *(uint64_t *)(frame + 0x27b8) = 0x101c3ce18;  /* 0x1008e4258 */
    *(uint64_t *)(frame + 0x27a8) = 0x101c3ce28;  /* 0x1008e4264 */
    *(uint64_t *)(frame + 0x2798) = 0x101a2a2e0;  /* 0x1008e4268 */
    *(uint64_t *)(frame + 0x2794) = 0x21548;  /* 0x1008e426c */
    *(uint64_t *)(frame + 0x2788) = 0x101c3ce38;  /* 0x1008e4278 */
    *(uint64_t *)(frame + 0x2778) = 0x101c3ce48;  /* 0x1008e4284 */
    *(uint64_t *)(frame + 0x2768) = 0x101a2a2e0;  /* 0x1008e4288 */
    *(uint64_t *)(frame + 0x2764) = 0x21380;  /* 0x1008e4290 */
    *(uint64_t *)(frame + 0x2758) = 0x101c3ce58;  /* 0x1008e429c */
    *(uint64_t *)(frame + 0x2748) = 0x101c3ce68;  /* 0x1008e42a8 */
    *(uint64_t *)(frame + 0x2738) = 0x101a2a2e0;  /* 0x1008e42ac */
    *(uint64_t *)(frame + 0x2734) = 0x21383;  /* 0x1008e42b4 */
    *(uint64_t *)(frame + 0x2728) = 0x101c3ce78;  /* 0x1008e42c0 */
    *(uint64_t *)(frame + 0x2718) = 0x101c3ce88;  /* 0x1008e42cc */
    *(uint64_t *)(frame + 0x2708) = 0x101c3ce98;  /* 0x1008e42d8 */
    *(uint64_t *)(frame + 0x26f8) = 0x101c3cea8;  /* 0x1008e42e4 */
    *(uint64_t *)(frame + 0x26e8) = 0x101c3ceb8;  /* 0x1008e42f0 */
    *(uint64_t *)(frame + 0x26d8) = 0x101a2a2e0;  /* 0x1008e42f4 */
    *(uint64_t *)(frame + 0x26d4) = 0x21389;  /* 0x1008e42fc */
    *(uint64_t *)(frame + 0x26c8) = 0x101c3cec8;  /* 0x1008e4308 */
    *(uint64_t *)(frame + 0x26b8) = 0x101c3ced8;  /* 0x1008e4314 */
    *(uint64_t *)(frame + 0x26a8) = 0x101a2a2e0;  /* 0x1008e4318 */
    *(uint64_t *)(frame + 0x26a4) = 0x2138c;  /* 0x1008e4320 */
    *(uint64_t *)(frame + 0x2698) = 0x101c3cee8;  /* 0x1008e432c */
    *(uint64_t *)(frame + 0x2688) = 0x101c3cef8;  /* 0x1008e4338 */
    *(uint64_t *)(frame + 0x2678) = 0x101a2a2e0;  /* 0x1008e433c */
    *(uint64_t *)(frame + 0x2674) = 0x2138f;  /* 0x1008e4344 */
    *(uint64_t *)(frame + 0x2668) = 0x101a2a2e0;  /* 0x1008e4348 */
    *(uint64_t *)(frame + 0x2664) = 0x21390;  /* 0x1008e4350 */
    *(uint64_t *)(frame + 0x2658) = 0x101c3cf08;  /* 0x1008e435c */
    *(uint64_t *)(frame + 0x2648) = 0x101c3cf18;  /* 0x1008e4368 */
    *(uint64_t *)(frame + 0x2638) = 0x101a2a2e0;  /* 0x1008e436c */
    *(uint64_t *)(frame + 0x2634) = 0x21393;  /* 0x1008e4374 */
    *(uint64_t *)(frame + 0x2628) = 0x101a2a2e0;  /* 0x1008e4378 */
    *(uint64_t *)(frame + 0x2624) = 0x21395;  /* 0x1008e4380 */
    *(uint64_t *)(frame + 0x2618) = 0x101c3cf28;  /* 0x1008e438c */
    *(uint64_t *)(frame + 0x2608) = 0x101c3cf38;  /* 0x1008e4398 */
    *(uint64_t *)(frame + 0x25f8) = 0x101c3cf48;  /* 0x1008e43a4 */
    *(uint64_t *)(frame + 0x25e8) = 0x101c3cf58;  /* 0x1008e43b0 */
    *(uint64_t *)(frame + 0x25d8) = 0x101a2a2e0;  /* 0x1008e43b4 */
    *(uint64_t *)(frame + 0x25d4) = 0x2139b;  /* 0x1008e43bc */
    *(uint64_t *)(frame + 0x25c8) = 0x101c3cf68;  /* 0x1008e43c8 */
    *(uint64_t *)(frame + 0x25b8) = 0x101c3cf78;  /* 0x1008e43d4 */
    *(uint64_t *)(frame + 0x25a8) = 0x101a2a2e0;  /* 0x1008e43d8 */
    *(uint64_t *)(frame + 0x25a4) = 0x2152a;  /* 0x1008e43dc */
    *(uint64_t *)(frame + 0x2598) = 0x101a2a2e0;  /* 0x1008e43e0 */
    *(uint64_t *)(frame + 0x2594) = 0x2139f;  /* 0x1008e43e8 */
    *(uint64_t *)(frame + 0x2588) = 0x101c3cf88;  /* 0x1008e43f4 */
    *(uint64_t *)(frame + 0x2578) = 0x101c3cf98;  /* 0x1008e4400 */
    *(uint64_t *)(frame + 0x2568) = 0x101a2a2e0;  /* 0x1008e4404 */
    *(uint64_t *)(frame + 0x2564) = 0x213a2;  /* 0x1008e440c */
    *(uint64_t *)(frame + 0x2558) = 0x101c3cfa8;  /* 0x1008e4418 */
    *(uint64_t *)(frame + 0x2548) = 0x101c3cfb8;  /* 0x1008e4424 */
    *(uint64_t *)(frame + 0x2538) = 0x101a2a2e0;  /* 0x1008e4428 */
    *(uint64_t *)(frame + 0x2534) = 0x21548;  /* 0x1008e4434 */
    *(uint64_t *)(frame + 0x2528) = 0x101c3cfc8;  /* 0x1008e4438 */
    *(uint64_t *)(frame + 0x2518) = 0x101c3cfd8;  /* 0x1008e444c */
    *(uint64_t *)(frame + 0x2508) = 0x101c3cfe8;  /* 0x1008e4450 */
    *(uint64_t *)(frame + 0x24f8) = 0x101c3cff8;  /* 0x1008e445c */
    *(uint64_t *)(frame + 0x24e8) = 0x101a2a2e0;  /* 0x1008e4460 */
    *(uint64_t *)(frame + 0x24e4) = 0x213ab;  /* 0x1008e4468 */
    *(uint64_t *)(frame + 0x24d8) = 0x101c3d008;  /* 0x1008e447c */
    *(uint64_t *)(frame + 0x24c8) = 0x101c3d018;  /* 0x1008e4480 */
    *(uint64_t *)(frame + 0x24b8) = 0x101c3d028;  /* 0x1008e4494 */
    *(uint64_t *)(frame + 0x24a8) = 0x101c3d038;  /* 0x1008e4498 */
    *(uint64_t *)(frame + 0x2498) = 0x101a2a2e0;  /* 0x1008e449c */
    *(uint64_t *)(frame + 0x2494) = 0x213b1;  /* 0x1008e44ac */
    *(uint64_t *)(frame + 0x2488) = 0x101c3d048;  /* 0x1008e44b0 */
    *(uint64_t *)(frame + 0x2478) = 0x101c3d058;  /* 0x1008e44bc */
    *(uint64_t *)(frame + 0x2468) = 0x101a2a2e0;  /* 0x1008e44c0 */
    *(uint64_t *)(frame + 0x2464) = 0x213b4;  /* 0x1008e44c8 */
    *(uint64_t *)(frame + 0x2458) = 0x101c3d068;  /* 0x1008e44dc */
    *(uint64_t *)(frame + 0x2448) = 0x101c3d078;  /* 0x1008e44e0 */
    *(uint64_t *)(frame + 0x2438) = 0x101c3d088;  /* 0x1008e44f4 */
    *(uint64_t *)(frame + 0x2428) = 0x101c3d098;  /* 0x1008e44f8 */
    *(uint64_t *)(frame + 0x2418) = 0x101a2a2e0;  /* 0x1008e44fc */
    *(uint64_t *)(frame + 0x2414) = 0x213ba;  /* 0x1008e4504 */
    *(uint64_t *)(frame + 0x2408) = 0x101a2a2e0;  /* 0x1008e4508 */
    *(uint64_t *)(frame + 0x2404) = 0x213bb;  /* 0x1008e4510 */
    *(uint64_t *)(frame + 0x23f8) = 0x101c3d0a8;  /* 0x1008e4524 */
    *(uint64_t *)(frame + 0x23e8) = 0x101c3d0b8;  /* 0x1008e4528 */
    *(uint64_t *)(frame + 0x23d8) = 0x101a2a2e0;  /* 0x1008e452c */
    *(uint64_t *)(frame + 0x23d4) = 0x213bf;  /* 0x1008e453c */
    *(uint64_t *)(frame + 0x23c8) = 0x101c3d0c8;  /* 0x1008e4540 */
    *(uint64_t *)(frame + 0x23b8) = 0x101c3d0d8;  /* 0x1008e454c */
    *(uint64_t *)(frame + 0x23a8) = 0x101a2a2e0;  /* 0x1008e4550 */
    *(uint64_t *)(frame + 0x23a4) = 0x213c2;  /* 0x1008e4558 */
    *(uint64_t *)(frame + 0x2398) = 0x101c3d0e8;  /* 0x1008e456c */
    *(uint64_t *)(frame + 0x2388) = 0x101c3d0f8;  /* 0x1008e4570 */
    *(uint64_t *)(frame + 0x2378) = 0x101a2a2e0;  /* 0x1008e4574 */
    *(uint64_t *)(frame + 0x2374) = 0x213c6;  /* 0x1008e457c */
    *(uint64_t *)(frame + 0x2368) = 0x101a2a2e0;  /* 0x1008e4580 */
    *(uint64_t *)(frame + 0x2364) = 0x213c7;  /* 0x1008e4588 */
    *(uint64_t *)(frame + 0x2358) = 0x101c3d108;  /* 0x1008e459c */
    *(uint64_t *)(frame + 0x2348) = 0x101c3d118;  /* 0x1008e45a0 */
    *(uint64_t *)(frame + 0x2338) = 0x101a2a2e0;  /* 0x1008e45a4 */
    *(uint64_t *)(frame + 0x2334) = 0x213cb;  /* 0x1008e45ac */
    *(uint64_t *)(frame + 0x2328) = 0x101a2a2e0;  /* 0x1008e45b0 */
    *(uint64_t *)(frame + 0x2324) = 0x213cc;  /* 0x1008e45b8 */
    *(uint64_t *)(frame + 0x2318) = 0x101c3d128;  /* 0x1008e45cc */
    *(uint64_t *)(frame + 0x2308) = 0x101c3d138;  /* 0x1008e45d0 */
    *(uint64_t *)(frame + 0x22f8) = 0x101a2a2e0;  /* 0x1008e45d4 */
    *(uint64_t *)(frame + 0x22f4) = 0x213d0;  /* 0x1008e45dc */
    *(uint64_t *)(frame + 0x22e8) = 0x101a2a2e0;  /* 0x1008e45e0 */
    *(uint64_t *)(frame + 0x22e4) = 0x213d1;  /* 0x1008e45e8 */
    *(uint64_t *)(frame + 0x22d8) = 0x101c3d148;  /* 0x1008e45fc */
    *(uint64_t *)(frame + 0x22c8) = 0x101c3d158;  /* 0x1008e4600 */
    *(uint64_t *)(frame + 0x22b8) = 0x101c3d168;  /* 0x1008e4614 */
    *(uint64_t *)(frame + 0x22a8) = 0x101c3d178;  /* 0x1008e4618 */
    *(uint64_t *)(frame + 0x2298) = 0x101a2a2e0;  /* 0x1008e461c */
    *(uint64_t *)(frame + 0x2294) = 0x213d7;  /* 0x1008e4624 */
    *(uint64_t *)(frame + 0x2288) = 0x101a2a2e0;  /* 0x1008e4628 */
    *(uint64_t *)(frame + 0x2284) = 0x213d8;  /* 0x1008e4630 */
    *(uint64_t *)(frame + 0x2278) = 0x101c3d188;  /* 0x1008e4644 */
    *(uint64_t *)(frame + 0x2268) = 0x101c3d198;  /* 0x1008e4648 */
    *(uint64_t *)(frame + 0x2258) = 0x101a2a2e0;  /* 0x1008e464c */
    *(uint64_t *)(frame + 0x2254) = 0x213dc;  /* 0x1008e465c */
    *(uint64_t *)(frame + 0x2248) = 0x101c3d1a8;  /* 0x1008e4660 */
    *(uint64_t *)(frame + 0x2238) = 0x101c3d1b8;  /* 0x1008e466c */
    *(uint64_t *)(frame + 0x2228) = 0x101a2a2e0;  /* 0x1008e4670 */
    *(uint64_t *)(frame + 0x2224) = 0x213df;  /* 0x1008e4678 */
    *(uint64_t *)(frame + 0x2218) = 0x101c3d1c8;  /* 0x1008e468c */
    *(uint64_t *)(frame + 0x2208) = 0x101c3d1d8;  /* 0x1008e4690 */
    *(uint64_t *)(frame + 0x21f8) = 0x101c3d1e8;  /* 0x1008e46a4 */
    *(uint64_t *)(frame + 0x21e8) = 0x101c3d1f8;  /* 0x1008e46a8 */
    *(uint64_t *)(frame + 0x21d8) = 0x101a2a2e0;  /* 0x1008e46ac */
    *(uint64_t *)(frame + 0x21d4) = 0x213e5;  /* 0x1008e46bc */
    *(uint64_t *)(frame + 0x21c8) = 0x101c3d208;  /* 0x1008e46c0 */
    *(uint64_t *)(frame + 0x21b8) = 0x101c3d218;  /* 0x1008e46cc */
    *(uint64_t *)(frame + 0x21a8) = 0x101a2a2e0;  /* 0x1008e46d0 */
    *(uint64_t *)(frame + 0x21a4) = 0x213e8;  /* 0x1008e46d8 */
    *(uint64_t *)(frame + 0x2198) = 0x101c3d228;  /* 0x1008e46ec */
    *(uint64_t *)(frame + 0x2188) = 0x101c3d238;  /* 0x1008e46f0 */
    *(uint64_t *)(frame + 0x2178) = 0x101c3d248;  /* 0x1008e4704 */
    *(uint64_t *)(frame + 0x2168) = 0x101c3d258;  /* 0x1008e4708 */
    *(uint64_t *)(frame + 0x2158) = 0x101a2a2e0;  /* 0x1008e470c */
    *(uint64_t *)(frame + 0x2154) = 0x213ee;  /* 0x1008e471c */
    *(uint64_t *)(frame + 0x2148) = 0x101c3d268;  /* 0x1008e4720 */
    *(uint64_t *)(frame + 0x2138) = 0x101c3d278;  /* 0x1008e472c */
    *(uint64_t *)(frame + 0x2128) = 0x101a2a2e0;  /* 0x1008e4730 */
    *(uint64_t *)(frame + 0x2124) = 0x213f1;  /* 0x1008e4738 */
    *(uint64_t *)(frame + 0x2118) = 0x101c3d288;  /* 0x1008e474c */
    *(uint64_t *)(frame + 0x2108) = 0x101c3d298;  /* 0x1008e4750 */
    *(uint64_t *)(frame + 0x20f8) = 0x101a2a2e0;  /* 0x1008e4754 */
    *(uint64_t *)(frame + 0x20f4) = 0x213f5;  /* 0x1008e4764 */
    *(uint64_t *)(frame + 0x20e8) = 0x101c3d2a8;  /* 0x1008e4768 */
    *(uint64_t *)(frame + 0x20d8) = 0x101c3d2b8;  /* 0x1008e4774 */
    *(uint64_t *)(frame + 0x20c8) = 0x101a2a2e0;  /* 0x1008e4778 */
    *(uint64_t *)(frame + 0x20c4) = 0x213f8;  /* 0x1008e4780 */
    *(uint64_t *)(frame + 0x20b8) = 0x101c3d2c8;  /* 0x1008e4794 */
    *(uint64_t *)(frame + 0x20a8) = 0x101c3d2d8;  /* 0x1008e4798 */
    *(uint64_t *)(frame + 0x2098) = 0x101a2a2e0;  /* 0x1008e479c */
    *(uint64_t *)(frame + 0x2094) = 0x213fc;  /* 0x1008e47ac */
    *(uint64_t *)(frame + 0x2088) = 0x101c3d2e8;  /* 0x1008e47b0 */
    *(uint64_t *)(frame + 0x2078) = 0x101c3d2f8;  /* 0x1008e47c4 */
    *(uint64_t *)(frame + 0x2068) = 0x101c3d308;  /* 0x1008e47c8 */
    *(uint64_t *)(frame + 0x2058) = 0x101c3d318;  /* 0x1008e47dc */
    *(uint64_t *)(frame + 0x2048) = 0x101c3d328;  /* 0x1008e47e0 */
    *(uint64_t *)(frame + 0x2038) = 0x101a2a2e0;  /* 0x1008e47e4 */
    *(uint64_t *)(frame + 0x2034) = 0x21402;  /* 0x1008e47f4 */
    *(uint64_t *)(frame + 0x2028) = 0x101c3d338;  /* 0x1008e47f8 */
    *(uint64_t *)(frame + 0x2018) = 0x101c3d348;  /* 0x1008e4804 */
    *(uint64_t *)(frame + 0x2008) = 0x101a2a2e0;  /* 0x1008e4808 */
    *(uint64_t *)(frame + 0x2004) = 0x21405;  /* 0x1008e4810 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101c3d358;  /* 0x1008e4824 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101c3d368;  /* 0x1008e4828 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101a2a2e0;  /* 0x1008e482c */
    *(uint64_t *)(frame + 0x1fd4) = 0x21408;  /* 0x1008e483c */
    *(uint64_t *)(frame + 0x1fc8) = 0x101c3d378;  /* 0x1008e4840 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101c3d388;  /* 0x1008e484c */
    *(uint64_t *)(frame + 0x1fa8) = 0x101a2a2e0;  /* 0x1008e4850 */
    *(uint64_t *)(frame + 0x1fa4) = 0x2140b;  /* 0x1008e4858 */
    *(uint64_t *)(frame + 0x1f98) = 0x101c3d398;  /* 0x1008e486c */
    *(uint64_t *)(frame + 0x1f88) = 0x101c3d3a8;  /* 0x1008e4870 */
    *(uint64_t *)(frame + 0x1f78) = 0x101c3d3b8;  /* 0x1008e4884 */
    *(uint64_t *)(frame + 0x1f68) = 0x101c3d3c8;  /* 0x1008e4888 */
    *(uint64_t *)(frame + 0x1f58) = 0x101c3d3d8;  /* 0x1008e4894 */
    *(uint64_t *)(frame + 0x1f48) = 0x101a2a2e0;  /* 0x1008e4898 */
    *(uint64_t *)(frame + 0x1f44) = 0x21412;  /* 0x1008e48a0 */
    *(uint64_t *)(frame + 0x1f38) = 0x101c3d3e8;  /* 0x1008e48b4 */
    *(uint64_t *)(frame + 0x1f28) = 0x101c3d3f8;  /* 0x1008e48b8 */
    *(uint64_t *)(frame + 0x1f18) = 0x101a2a2e0;  /* 0x1008e48bc */
    *(uint64_t *)(frame + 0x1f14) = 0x21415;  /* 0x1008e48c4 */
    *(uint64_t *)(frame + 0x1f08) = 0x101a2a2e0;  /* 0x1008e48c8 */
    *(uint64_t *)(frame + 0x1f04) = 0x21417;  /* 0x1008e48d0 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101a2a2e0;  /* 0x1008e48d4 */
    *(uint64_t *)(frame + 0x1ef4) = 0x21418;  /* 0x1008e48e4 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101c3d408;  /* 0x1008e48e8 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101c3d418;  /* 0x1008e48fc */
    *(uint64_t *)(frame + 0x1ec8) = 0x101c3d428;  /* 0x1008e4900 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101c3d438;  /* 0x1008e4914 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101c3d448;  /* 0x1008e4918 */
    *(uint64_t *)(frame + 0x1e98) = 0x101a2a2e0;  /* 0x1008e491c */
    *(uint64_t *)(frame + 0x1e94) = 0x2141f;  /* 0x1008e492c */
    *(uint64_t *)(frame + 0x1e88) = 0x101c3d458;  /* 0x1008e4930 */
    *(uint64_t *)(frame + 0x1e78) = 0x101c3d468;  /* 0x1008e4944 */
    *(uint64_t *)(frame + 0x1e68) = 0x101c3d478;  /* 0x1008e4948 */
    *(uint64_t *)(frame + 0x1e58) = 0x101c3d488;  /* 0x1008e4954 */
    *(uint64_t *)(frame + 0x1e48) = 0x101a2a2e0;  /* 0x1008e4958 */
    *(uint64_t *)(frame + 0x1e44) = 0x21425;  /* 0x1008e4960 */
    *(uint64_t *)(frame + 0x1e38) = 0x101a2a2e0;  /* 0x1008e4964 */
    *(uint64_t *)(frame + 0x1e34) = 0x2146b;  /* 0x1008e496c */
    *(uint64_t *)(frame + 0x1e28) = 0x101a2a2e0;  /* 0x1008e4970 */
    *(uint64_t *)(frame + 0x1e24) = 0x21427;  /* 0x1008e4978 */
    *(uint64_t *)(frame + 0x1e18) = 0x101a2a2e0;  /* 0x1008e497c */
    *(uint64_t *)(frame + 0x1e14) = 0x21548;  /* 0x1008e4980 */
    *(uint64_t *)(frame + 0x1e08) = 0x101a2a2e0;  /* 0x1008e4984 */
    *(uint64_t *)(frame + 0x1e04) = 0x21429;  /* 0x1008e498c */
    *(uint64_t *)(frame + 0x1df8) = 0x101c3d498;  /* 0x1008e4998 */
    *(uint64_t *)(frame + 0x1de8) = 0x101c3d4a8;  /* 0x1008e49a4 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101a2a2e0;  /* 0x1008e49a8 */
    *(uint64_t *)(frame + 0x1dd4) = 0x21545;  /* 0x1008e49ac */
    *(uint64_t *)(frame + 0x1dc8) = 0x101a2a2e0;  /* 0x1008e49b0 */
    *(uint64_t *)(frame + 0x1dc4) = 0x2142d;  /* 0x1008e49b8 */
    *(uint64_t *)(frame + 0x1db8) = 0x101a2a2e0;  /* 0x1008e49bc */
    *(uint64_t *)(frame + 0x1db4) = 0x2145d;  /* 0x1008e49c4 */
    *(uint64_t *)(frame + 0x1da8) = 0x101a2a2e0;  /* 0x1008e49c8 */
    *(uint64_t *)(frame + 0x1da4) = 0x2142f;  /* 0x1008e49d0 */
    *(uint64_t *)(frame + 0x1d98) = 0x101a2a2e0;  /* 0x1008e49d4 */
    *(uint64_t *)(frame + 0x1d94) = 0x2145c;  /* 0x1008e49dc */
    *(uint64_t *)(frame + 0x1d84) = 0x21431;  /* 0x1008e49ec */
    *(uint64_t *)(frame + 0x1d78) = 0x101c3d4b8;  /* 0x1008e49f0 */
    *(uint64_t *)(frame + 0x1d68) = 0x101c3d4c8;  /* 0x1008e49fc */
    *(uint64_t *)(frame + 0x1d44) = 0x21435;  /* 0x1008e4a04 */
    *(uint64_t *)(frame + 0x1d24) = 0x21437;  /* 0x1008e4a34 */
    *(uint64_t *)(frame + 0x14f4) = 0x214c5;  /* 0x1008e4a4c */
    *(uint64_t *)(frame + 0x14b4) = 0x214c9;  /* 0x1008e4a54 */
    *(uint64_t *)(frame + 0x1188) = 0x101a2a2e0;  /* 0x1008e4a58 */
    *(uint64_t *)(frame + 0x1148) = 0x101c3dbd8;  /* 0x1008e4a64 */
    *(uint64_t *)(frame + 0xf58) = 0x101c3dd38;  /* 0x1008e4a70 */
    *(uint64_t *)(frame + 0xd88) = 0x101c3de58;  /* 0x1008e4a7c */
    *(uint64_t *)(frame + 0xd54) = 0x21549;  /* 0x1008e4a88 */
    *(uint64_t *)(frame + 0xd14) = 0x2126e;  /* 0x1008e4a90 */
    *(uint64_t *)(frame + 0x8b4) = 0x21371;  /* 0x1008e4a98 */
    *(uint64_t *)(frame + 0x8a8) = 0x101a2a2e0;  /* 0x1008e4a9c */
    *(uint64_t *)(frame + 0x8a4) = 0x21374;  /* 0x1008e4aa4 */
    *(uint64_t *)(frame + 0x898) = 0x101a2a2e0;  /* 0x1008e4aa8 */
    *(uint64_t *)(frame + 0x8d4) = 0x21367;  /* 0x1008e4ab0 */
    *(uint64_t *)(frame + 0x8c8) = 0x101a2a2e0;  /* 0x1008e4ab4 */
    *(uint64_t *)(frame + 0x8c4) = 0x2136d;  /* 0x1008e4abc */
    *(uint64_t *)(frame + 0x8b8) = 0x101a2a2e0;  /* 0x1008e4ac0 */
    *(uint64_t *)(frame + 0x8f4) = 0x21360;  /* 0x1008e4ac8 */
    *(uint64_t *)(frame + 0x8e8) = 0x101a2a2e0;  /* 0x1008e4acc */
    *(uint64_t *)(frame + 0x8e4) = 0x21363;  /* 0x1008e4ad4 */
    *(uint64_t *)(frame + 0x8d8) = 0x101a2a2e0;  /* 0x1008e4ad8 */
    *(uint64_t *)(frame + 0x914) = 0x21359;  /* 0x1008e4ae0 */
    *(uint64_t *)(frame + 0x908) = 0x101a2a2e0;  /* 0x1008e4ae4 */
    *(uint64_t *)(frame + 0x904) = 0x2135d;  /* 0x1008e4aec */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x1008e4af0 */
    *(uint64_t *)(frame + 0x934) = 0x21350;  /* 0x1008e4af8 */
    *(uint64_t *)(frame + 0x928) = 0x101a2a2e0;  /* 0x1008e4afc */
    *(uint64_t *)(frame + 0x924) = 0x21354;  /* 0x1008e4b04 */
    *(uint64_t *)(frame + 0x918) = 0x101a2a2e0;  /* 0x1008e4b08 */
    *(uint64_t *)(frame + 0x954) = 0x21348;  /* 0x1008e4b10 */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x1008e4b14 */
    *(uint64_t *)(frame + 0x944) = 0x2134d;  /* 0x1008e4b1c */
    *(uint64_t *)(frame + 0x938) = 0x101a2a2e0;  /* 0x1008e4b20 */
    *(uint64_t *)(frame + 0x974) = 0x2133e;  /* 0x1008e4b28 */
    *(uint64_t *)(frame + 0x968) = 0x101a2a2e0;  /* 0x1008e4b2c */
    *(uint64_t *)(frame + 0x964) = 0x21341;  /* 0x1008e4b34 */
    *(uint64_t *)(frame + 0x958) = 0x101a2a2e0;  /* 0x1008e4b38 */
    *(uint64_t *)(frame + 0x994) = 0x21338;  /* 0x1008e4b40 */
    *(uint64_t *)(frame + 0x988) = 0x101a2a2e0;  /* 0x1008e4b44 */
    *(uint64_t *)(frame + 0x984) = 0x2133b;  /* 0x1008e4b4c */
    *(uint64_t *)(frame + 0x978) = 0x101a2a2e0;  /* 0x1008e4b50 */
    *(uint64_t *)(frame + 0x9b4) = 0x21332;  /* 0x1008e4b58 */
    *(uint64_t *)(frame + 0x9a8) = 0x101a2a2e0;  /* 0x1008e4b5c */
    *(uint64_t *)(frame + 0x9a4) = 0x21335;  /* 0x1008e4b64 */
    *(uint64_t *)(frame + 0x998) = 0x101a2a2e0;  /* 0x1008e4b68 */
    *(uint64_t *)(frame + 0x9d4) = 0x2132a;  /* 0x1008e4b70 */
    *(uint64_t *)(frame + 0x9c8) = 0x101a2a2e0;  /* 0x1008e4b74 */
    *(uint64_t *)(frame + 0x9c4) = 0x2132d;  /* 0x1008e4b7c */
    *(uint64_t *)(frame + 0x9b8) = 0x101a2a2e0;  /* 0x1008e4b80 */
    *(uint64_t *)(frame + 0x9f4) = 0x21323;  /* 0x1008e4b88 */
    *(uint64_t *)(frame + 0x9e8) = 0x101a2a2e0;  /* 0x1008e4b8c */
    *(uint64_t *)(frame + 0x9e4) = 0x21327;  /* 0x1008e4b94 */
    *(uint64_t *)(frame + 0x9d8) = 0x101a2a2e0;  /* 0x1008e4b98 */
    *(uint64_t *)(frame + 0xa14) = 0x2131a;  /* 0x1008e4ba0 */
    *(uint64_t *)(frame + 0xa08) = 0x101a2a2e0;  /* 0x1008e4ba4 */
    *(uint64_t *)(frame + 0xa04) = 0x2131e;  /* 0x1008e4bac */
    *(uint64_t *)(frame + 0x9f8) = 0x101a2a2e0;  /* 0x1008e4bb0 */
    *(uint64_t *)(frame + 0xa34) = 0x21314;  /* 0x1008e4bb8 */
    *(uint64_t *)(frame + 0xa28) = 0x101a2a2e0;  /* 0x1008e4bbc */
    *(uint64_t *)(frame + 0xa24) = 0x21317;  /* 0x1008e4bc4 */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x1008e4bc8 */
    *(uint64_t *)(frame + 0xa54) = 0x2130e;  /* 0x1008e4bd0 */
    *(uint64_t *)(frame + 0xa48) = 0x101a2a2e0;  /* 0x1008e4bd4 */
    *(uint64_t *)(frame + 0xa44) = 0x21311;  /* 0x1008e4bdc */
    *(uint64_t *)(frame + 0xa38) = 0x101a2a2e0;  /* 0x1008e4be0 */
    *(uint64_t *)(frame + 0xa74) = 0x21306;  /* 0x1008e4be8 */
    *(uint64_t *)(frame + 0xa68) = 0x101a2a2e0;  /* 0x1008e4bec */
    *(uint64_t *)(frame + 0xa64) = 0x2130a;  /* 0x1008e4bf4 */
    *(uint64_t *)(frame + 0xa58) = 0x101a2a2e0;  /* 0x1008e4bf8 */
    *(uint64_t *)(frame + 0xa94) = 0x212ff;  /* 0x1008e4c00 */
    *(uint64_t *)(frame + 0xa88) = 0x101a2a2e0;  /* 0x1008e4c04 */
    *(uint64_t *)(frame + 0xa84) = 0x21303;  /* 0x1008e4c0c */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x1008e4c10 */
    *(uint64_t *)(frame + 0xab4) = 0x212f9;  /* 0x1008e4c18 */
    *(uint64_t *)(frame + 0xaa8) = 0x101a2a2e0;  /* 0x1008e4c1c */
    *(uint64_t *)(frame + 0xaa4) = 0x212fc;  /* 0x1008e4c24 */
    *(uint64_t *)(frame + 0xa98) = 0x101a2a2e0;  /* 0x1008e4c28 */
    *(uint64_t *)(frame + 0xad4) = 0x212f3;  /* 0x1008e4c30 */
    *(uint64_t *)(frame + 0xac8) = 0x101a2a2e0;  /* 0x1008e4c34 */
    *(uint64_t *)(frame + 0xac4) = 0x212f6;  /* 0x1008e4c3c */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x1008e4c40 */
    *(uint64_t *)(frame + 0xaf4) = 0x212ec;  /* 0x1008e4c48 */
    *(uint64_t *)(frame + 0xae8) = 0x101a2a2e0;  /* 0x1008e4c4c */
    *(uint64_t *)(frame + 0xae4) = 0x212f0;  /* 0x1008e4c54 */
    *(uint64_t *)(frame + 0xad8) = 0x101a2a2e0;  /* 0x1008e4c58 */
    *(uint64_t *)(frame + 0xb14) = 0x212e4;  /* 0x1008e4c60 */
    *(uint64_t *)(frame + 0xb08) = 0x101a2a2e0;  /* 0x1008e4c64 */
    *(uint64_t *)(frame + 0xb04) = 0x212e9;  /* 0x1008e4c6c */
    *(uint64_t *)(frame + 0xaf8) = 0x101a2a2e0;  /* 0x1008e4c70 */
    *(uint64_t *)(frame + 0xb34) = 0x212dd;  /* 0x1008e4c78 */
    *(uint64_t *)(frame + 0xb28) = 0x101a2a2e0;  /* 0x1008e4c7c */
    *(uint64_t *)(frame + 0xb24) = 0x212e0;  /* 0x1008e4c84 */
    *(uint64_t *)(frame + 0xb18) = 0x101a2a2e0;  /* 0x1008e4c88 */
    *(uint64_t *)(frame + 0xb54) = 0x212d5;  /* 0x1008e4c90 */
    *(uint64_t *)(frame + 0xb48) = 0x101a2a2e0;  /* 0x1008e4c94 */
    *(uint64_t *)(frame + 0xb44) = 0x212da;  /* 0x1008e4c9c */
    *(uint64_t *)(frame + 0xb38) = 0x101a2a2e0;  /* 0x1008e4ca0 */
    *(uint64_t *)(frame + 0xb74) = 0x212cd;  /* 0x1008e4ca8 */
    *(uint64_t *)(frame + 0xb68) = 0x101a2a2e0;  /* 0x1008e4cac */
    *(uint64_t *)(frame + 0xb64) = 0x212d1;  /* 0x1008e4cb4 */
    *(uint64_t *)(frame + 0xb58) = 0x101a2a2e0;  /* 0x1008e4cb8 */
    *(uint64_t *)(frame + 0xb94) = 0x212c1;  /* 0x1008e4cc0 */
    *(uint64_t *)(frame + 0xb88) = 0x101a2a2e0;  /* 0x1008e4cc4 */
    *(uint64_t *)(frame + 0xb84) = 0x212c9;  /* 0x1008e4ccc */
    *(uint64_t *)(frame + 0xb78) = 0x101a2a2e0;  /* 0x1008e4cd0 */
    *(uint64_t *)(frame + 0xbb4) = 0x212b9;  /* 0x1008e4cd8 */
    *(uint64_t *)(frame + 0xba8) = 0x101a2a2e0;  /* 0x1008e4cdc */
    *(uint64_t *)(frame + 0xba4) = 0x212bc;  /* 0x1008e4ce4 */
    *(uint64_t *)(frame + 0xb98) = 0x101a2a2e0;  /* 0x1008e4ce8 */
    *(uint64_t *)(frame + 0xbd4) = 0x212b2;  /* 0x1008e4cf0 */
    *(uint64_t *)(frame + 0xbc8) = 0x101a2a2e0;  /* 0x1008e4cf4 */
    *(uint64_t *)(frame + 0xbc4) = 0x212b6;  /* 0x1008e4cfc */
    *(uint64_t *)(frame + 0xbb8) = 0x101a2a2e0;  /* 0x1008e4d00 */
    *(uint64_t *)(frame + 0xbf4) = 0x212ab;  /* 0x1008e4d08 */
    *(uint64_t *)(frame + 0xbe8) = 0x101a2a2e0;  /* 0x1008e4d0c */
    *(uint64_t *)(frame + 0xbe4) = 0x212af;  /* 0x1008e4d14 */
    *(uint64_t *)(frame + 0xbd8) = 0x101a2a2e0;  /* 0x1008e4d18 */
    *(uint64_t *)(frame + 0xc14) = 0x212a5;  /* 0x1008e4d20 */
    *(uint64_t *)(frame + 0xc08) = 0x101a2a2e0;  /* 0x1008e4d24 */
    *(uint64_t *)(frame + 0xc04) = 0x212a8;  /* 0x1008e4d2c */
    *(uint64_t *)(frame + 0xbf8) = 0x101a2a2e0;  /* 0x1008e4d30 */
    *(uint64_t *)(frame + 0xc34) = 0x2129f;  /* 0x1008e4d38 */
    *(uint64_t *)(frame + 0xc28) = 0x101a2a2e0;  /* 0x1008e4d3c */
    *(uint64_t *)(frame + 0xc24) = 0x212a2;  /* 0x1008e4d44 */
    *(uint64_t *)(frame + 0xc18) = 0x101a2a2e0;  /* 0x1008e4d48 */
    *(uint64_t *)(frame + 0xc54) = 0x21299;  /* 0x1008e4d50 */
    *(uint64_t *)(frame + 0xc48) = 0x101a2a2e0;  /* 0x1008e4d54 */
    *(uint64_t *)(frame + 0xc44) = 0x2129c;  /* 0x1008e4d5c */
    *(uint64_t *)(frame + 0xc38) = 0x101a2a2e0;  /* 0x1008e4d60 */
    *(uint64_t *)(frame + 0xc74) = 0x21291;  /* 0x1008e4d68 */
    *(uint64_t *)(frame + 0xc68) = 0x101a2a2e0;  /* 0x1008e4d6c */
    *(uint64_t *)(frame + 0xc64) = 0x21295;  /* 0x1008e4d74 */
    *(uint64_t *)(frame + 0xc58) = 0x101a2a2e0;  /* 0x1008e4d78 */
    *(uint64_t *)(frame + 0xc94) = 0x2128b;  /* 0x1008e4d80 */
    *(uint64_t *)(frame + 0xc88) = 0x101a2a2e0;  /* 0x1008e4d84 */
    *(uint64_t *)(frame + 0xc84) = 0x2128e;  /* 0x1008e4d8c */
    *(uint64_t *)(frame + 0xc78) = 0x101a2a2e0;  /* 0x1008e4d90 */
    *(uint64_t *)(frame + 0xcb4) = 0x21284;  /* 0x1008e4d98 */
    *(uint64_t *)(frame + 0xca8) = 0x101a2a2e0;  /* 0x1008e4d9c */
    *(uint64_t *)(frame + 0xca4) = 0x21287;  /* 0x1008e4da4 */
    *(uint64_t *)(frame + 0xc98) = 0x101a2a2e0;  /* 0x1008e4da8 */
    *(uint64_t *)(frame + 0xcd4) = 0x2127e;  /* 0x1008e4db0 */
    *(uint64_t *)(frame + 0xcc8) = 0x101a2a2e0;  /* 0x1008e4db4 */
    *(uint64_t *)(frame + 0xcc4) = 0x21281;  /* 0x1008e4dbc */
    *(uint64_t *)(frame + 0xcb8) = 0x101a2a2e0;  /* 0x1008e4dc0 */
    *(uint64_t *)(frame + 0xcf4) = 0x21274;  /* 0x1008e4dc8 */
    *(uint64_t *)(frame + 0xce8) = 0x101a2a2e0;  /* 0x1008e4dcc */
    *(uint64_t *)(frame + 0xce4) = 0x2127a;  /* 0x1008e4dd4 */
    *(uint64_t *)(frame + 0xcd8) = 0x101a2a2e0;  /* 0x1008e4dd8 */
    *(uint64_t *)(frame + 0xd04) = 0x21271;  /* 0x1008e4de0 */
    *(uint64_t *)(frame + 0xd08) = 0x101a2a2e0;  /* 0x1008e4dec */
    *(uint64_t *)(frame + 0xcf8) = 0x101a2a2e0;  /* 0x1008e4df0 */
    *(uint64_t *)(frame + 0x1d88) = 0x101a2a2e0;  /* 0x1008e4df4 */
    *(uint64_t *)(frame + 0xd48) = 0x101c3de78;  /* 0x1008e4df8 */
    *(uint64_t *)(frame + 0xd28) = 0x101a2a2e0;  /* 0x1008e4dfc */
    *(uint64_t *)(frame + 0xd24) = 0x2126b;  /* 0x1008e4e04 */
    *(uint64_t *)(frame + 0xd18) = 0x101a2a2e0;  /* 0x1008e4e08 */
    *(uint64_t *)(frame + 0xd38) = 0x101c3de88;  /* 0x1008e4e14 */
    *(uint64_t *)(frame + 0xd58) = 0x101a2a2e0;  /* 0x1008e4e20 */
    *(uint64_t *)(frame + 0x1d58) = 0x101a2a2e0;  /* 0x1008e4e24 */
    *(uint64_t *)(frame + 0xd78) = 0x101c3de68;  /* 0x1008e4e28 */
    *(uint64_t *)(frame + 0xd68) = 0x101a2a2e0;  /* 0x1008e4e34 */
    *(uint64_t *)(frame + 0xd64) = 0x21548;  /* 0x1008e4e38 */
    *(uint64_t *)(frame + 0xef8) = 0x101c3dd78;  /* 0x1008e4e3c */
    *(uint64_t *)(frame + 0xd98) = 0x101a2a2e0;  /* 0x1008e4e4c */
    *(uint64_t *)(frame + 0xd94) = 0x21545;  /* 0x1008e4e50 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c3de38;  /* 0x1008e4e54 */
    *(uint64_t *)(frame + 0xda8) = 0x101c3de48;  /* 0x1008e4e60 */
    *(uint64_t *)(frame + 0xde8) = 0x101c3de18;  /* 0x1008e4e6c */
    *(uint64_t *)(frame + 0xdd8) = 0x101c3de28;  /* 0x1008e4e78 */
    *(uint64_t *)(frame + 0xdc8) = 0x101a2a2e0;  /* 0x1008e4e7c */
    *(uint64_t *)(frame + 0xdc4) = 0x21542;  /* 0x1008e4e80 */
    *(uint64_t *)(frame + 0xe28) = 0x101a2a2e0;  /* 0x1008e4e84 */
    *(uint64_t *)(frame + 0xe24) = 0x2153c;  /* 0x1008e4e8c */
    *(uint64_t *)(frame + 0xdf8) = 0x101a2a2e0;  /* 0x1008e4e90 */
    *(uint64_t *)(frame + 0xdf4) = 0x2153f;  /* 0x1008e4e98 */
    *(uint64_t *)(frame + 0xe18) = 0x101c3ddf8;  /* 0x1008e4ea4 */
    *(uint64_t *)(frame + 0xe08) = 0x101c3de08;  /* 0x1008e4eb0 */
    *(uint64_t *)(frame + 0xe64) = 0x21538;  /* 0x1008e4eb8 */
    *(uint64_t *)(frame + 0xe38) = 0x101a2a2e0;  /* 0x1008e4ec4 */
    *(uint64_t *)(frame + 0xe34) = 0x21542;  /* 0x1008e4ec8 */
    *(uint64_t *)(frame + 0xe58) = 0x101c3ddd8;  /* 0x1008e4ed4 */
    *(uint64_t *)(frame + 0xe48) = 0x101c3dde8;  /* 0x1008e4ee0 */
    *(uint64_t *)(frame + 0xe88) = 0x101c3ddb8;  /* 0x1008e4ee8 */
    *(uint64_t *)(frame + 0xe78) = 0x101c3ddc8;  /* 0x1008e4ef4 */
    *(uint64_t *)(frame + 0xe68) = 0x101a2a2e0;  /* 0x1008e4ef8 */
    *(uint64_t *)(frame + 0xea8) = 0x101c3dda8;  /* 0x1008e4f04 */
    *(uint64_t *)(frame + 0xe98) = 0x101a2a2e0;  /* 0x1008e4f08 */
    *(uint64_t *)(frame + 0xe94) = 0x21534;  /* 0x1008e4f10 */
    *(uint64_t *)(frame + 0xec8) = 0x101a2a2e0;  /* 0x1008e4f14 */
    *(uint64_t *)(frame + 0xec4) = 0x21531;  /* 0x1008e4f1c */
    *(uint64_t *)(frame + 0xeb8) = 0x101c3dd98;  /* 0x1008e4f28 */
    *(uint64_t *)(frame + 0xee8) = 0x101c3dd88;  /* 0x1008e4f34 */
    *(uint64_t *)(frame + 0xed8) = 0x101a2a2e0;  /* 0x1008e4f38 */
    *(uint64_t *)(frame + 0xed4) = 0x21530;  /* 0x1008e4f40 */
    *(uint64_t *)(frame + 0xf34) = 0x2152a;  /* 0x1008e4f4c */
    *(uint64_t *)(frame + 0xf08) = 0x101a2a2e0;  /* 0x1008e4f50 */
    *(uint64_t *)(frame + 0xf04) = 0x2152d;  /* 0x1008e4f58 */
    *(uint64_t *)(frame + 0xf28) = 0x101c3dd58;  /* 0x1008e4f64 */
    *(uint64_t *)(frame + 0xf18) = 0x101c3dd68;  /* 0x1008e4f70 */
    *(uint64_t *)(frame + 0xf48) = 0x101c3dd48;  /* 0x1008e4f7c */
    *(uint64_t *)(frame + 0xf38) = 0x101a2a2e0;  /* 0x1008e4f88 */
    *(uint64_t *)(frame + 0xfd8) = 0x101c3dcd8;  /* 0x1008e4f8c */
    *(uint64_t *)(frame + 0xf94) = 0x21524;  /* 0x1008e4f94 */
    *(uint64_t *)(frame + 0xf68) = 0x101a2a2e0;  /* 0x1008e4f98 */
    *(uint64_t *)(frame + 0xf64) = 0x21527;  /* 0x1008e4fa0 */
    *(uint64_t *)(frame + 0xf88) = 0x101c3dd18;  /* 0x1008e4fac */
    *(uint64_t *)(frame + 0xf78) = 0x101c3dd28;  /* 0x1008e4fb8 */
    *(uint64_t *)(frame + 0xfa8) = 0x101c3dd08;  /* 0x1008e4fc4 */
    *(uint64_t *)(frame + 0xf98) = 0x101a2a2e0;  /* 0x1008e4fd0 */
    *(uint64_t *)(frame + 0xfc8) = 0x101c3dce8;  /* 0x1008e4fd4 */
    *(uint64_t *)(frame + 0xfb8) = 0x101c3dcf8;  /* 0x1008e4fe0 */
    *(uint64_t *)(frame + 0x1038) = 0x101c3dc98;  /* 0x1008e4fec */
    *(uint64_t *)(frame + 0x1014) = 0x2151b;  /* 0x1008e4ff4 */
    *(uint64_t *)(frame + 0xfe8) = 0x101a2a2e0;  /* 0x1008e4ff8 */
    *(uint64_t *)(frame + 0xfe4) = 0x2151e;  /* 0x1008e5000 */
    *(uint64_t *)(frame + 0x1008) = 0x101c3dcb8;  /* 0x1008e500c */
    *(uint64_t *)(frame + 0xff8) = 0x101c3dcc8;  /* 0x1008e5018 */
    *(uint64_t *)(frame + 0x1028) = 0x101c3dca8;  /* 0x1008e5024 */
    *(uint64_t *)(frame + 0x1018) = 0x101a2a2e0;  /* 0x1008e5030 */
    *(uint64_t *)(frame + 0x10b8) = 0x101c3dc38;  /* 0x1008e5034 */
    *(uint64_t *)(frame + 0x1074) = 0x21513;  /* 0x1008e503c */
    *(uint64_t *)(frame + 0x1048) = 0x101a2a2e0;  /* 0x1008e5040 */
    *(uint64_t *)(frame + 0x1044) = 0x21517;  /* 0x1008e5048 */
    *(uint64_t *)(frame + 0x1068) = 0x101c3dc78;  /* 0x1008e5054 */
    *(uint64_t *)(frame + 0x1058) = 0x101c3dc88;  /* 0x1008e5060 */
    *(uint64_t *)(frame + 0x1088) = 0x101c3dc68;  /* 0x1008e506c */
    *(uint64_t *)(frame + 0x1078) = 0x101a2a2e0;  /* 0x1008e5078 */
    *(uint64_t *)(frame + 0x10a8) = 0x101c3dc48;  /* 0x1008e507c */
    *(uint64_t *)(frame + 0x1098) = 0x101c3dc58;  /* 0x1008e5088 */
    *(uint64_t *)(frame + 0x1d54) = 0x21459;  /* 0x1008e5094 */
    *(uint64_t *)(frame + 0x1118) = 0x101c3dbf8;  /* 0x1008e5098 */
    *(uint64_t *)(frame + 0x10f4) = 0x21545;  /* 0x1008e509c */
    *(uint64_t *)(frame + 0x10c8) = 0x101a2a2e0;  /* 0x1008e50a0 */
    *(uint64_t *)(frame + 0x10c4) = 0x2150d;  /* 0x1008e50a8 */
    *(uint64_t *)(frame + 0x10e8) = 0x101c3dc18;  /* 0x1008e50b4 */
    *(uint64_t *)(frame + 0x10d8) = 0x101c3dc28;  /* 0x1008e50c0 */
    *(uint64_t *)(frame + 0x1108) = 0x101c3dc08;  /* 0x1008e50cc */
    *(uint64_t *)(frame + 0x10f8) = 0x101a2a2e0;  /* 0x1008e50d8 */
    *(uint64_t *)(frame + 0x1138) = 0x101c3dbe8;  /* 0x1008e50dc */
    *(uint64_t *)(frame + 0x1124) = 0x21507;  /* 0x1008e50e4 */
    *(uint64_t *)(frame + 0x1128) = 0x101a2a2e0;  /* 0x1008e50f0 */
    *(uint64_t *)(frame + 0x1338) = 0x101c3da88;  /* 0x1008e50f4 */
    *(uint64_t *)(frame + 0x1168) = 0x101a2a2e0;  /* 0x1008e50f8 */
    *(uint64_t *)(frame + 0x1164) = 0x21545;  /* 0x1008e50fc */
    *(uint64_t *)(frame + 0x1158) = 0x101a2a2e0;  /* 0x1008e5100 */
    *(uint64_t *)(frame + 0x1154) = 0x21504;  /* 0x1008e5108 */
    *(uint64_t *)(frame + 0x1184) = 0x21501;  /* 0x1008e5110 */
    *(uint64_t *)(frame + 0x1174) = 0x21502;  /* 0x1008e5118 */
    *(uint64_t *)(frame + 0x1178) = 0x101a2a2e0;  /* 0x1008e5120 */
    *(uint64_t *)(frame + 0x11e4) = 0x214f9;  /* 0x1008e5124 */
    *(uint64_t *)(frame + 0x1194) = 0x214ff;  /* 0x1008e512c */
    *(uint64_t *)(frame + 0x1198) = 0x101a2a2e0;  /* 0x1008e5138 */
    *(uint64_t *)(frame + 0x11b8) = 0x101c3dbb8;  /* 0x1008e513c */
    *(uint64_t *)(frame + 0x11a8) = 0x101c3dbc8;  /* 0x1008e5148 */
    *(uint64_t *)(frame + 0x11d8) = 0x101c3db98;  /* 0x1008e5154 */
    *(uint64_t *)(frame + 0x11c8) = 0x101c3dba8;  /* 0x1008e5160 */
    *(uint64_t *)(frame + 0x1d48) = 0x101a2a2e0;  /* 0x1008e516c */
    *(uint64_t *)(frame + 0x1208) = 0x101c3db78;  /* 0x1008e5170 */
    *(uint64_t *)(frame + 0x11f8) = 0x101c3db88;  /* 0x1008e517c */
    *(uint64_t *)(frame + 0x11e8) = 0x101a2a2e0;  /* 0x1008e5180 */
    *(uint64_t *)(frame + 0x1268) = 0x101c3db28;  /* 0x1008e518c */
    *(uint64_t *)(frame + 0x1218) = 0x101a2a2e0;  /* 0x1008e5190 */
    *(uint64_t *)(frame + 0x1214) = 0x214f6;  /* 0x1008e5198 */
    *(uint64_t *)(frame + 0x1238) = 0x101c3db58;  /* 0x1008e51a4 */
    *(uint64_t *)(frame + 0x1228) = 0x101c3db68;  /* 0x1008e51b0 */
    *(uint64_t *)(frame + 0x1258) = 0x101c3db38;  /* 0x1008e51bc */
    *(uint64_t *)(frame + 0x1248) = 0x101c3db48;  /* 0x1008e51c8 */
    *(uint64_t *)(frame + 0x12a8) = 0x101c3daf8;  /* 0x1008e51d4 */
    *(uint64_t *)(frame + 0x1278) = 0x101a2a2e0;  /* 0x1008e51d8 */
    *(uint64_t *)(frame + 0x1274) = 0x214f0;  /* 0x1008e51e0 */
    *(uint64_t *)(frame + 0x1298) = 0x101c3db08;  /* 0x1008e51ec */
    *(uint64_t *)(frame + 0x1288) = 0x101c3db18;  /* 0x1008e51f8 */
    *(uint64_t *)(frame + 0x12c8) = 0x101a2a2e0;  /* 0x1008e51fc */
    *(uint64_t *)(frame + 0x12c4) = 0x214ea;  /* 0x1008e5204 */
    *(uint64_t *)(frame + 0x12b8) = 0x101c3dae8;  /* 0x1008e5210 */
    *(uint64_t *)(frame + 0x1308) = 0x101c3dab8;  /* 0x1008e521c */
    *(uint64_t *)(frame + 0x12d8) = 0x101a2a2e0;  /* 0x1008e5220 */
    *(uint64_t *)(frame + 0x12d4) = 0x214e9;  /* 0x1008e5228 */
    *(uint64_t *)(frame + 0x12f8) = 0x101c3dac8;  /* 0x1008e5234 */
    *(uint64_t *)(frame + 0x12e8) = 0x101c3dad8;  /* 0x1008e5240 */
    *(uint64_t *)(frame + 0x1328) = 0x101c3da98;  /* 0x1008e5248 */
    *(uint64_t *)(frame + 0x1318) = 0x101c3daa8;  /* 0x1008e5254 */
    *(uint64_t *)(frame + 0x1384) = 0x214dc;  /* 0x1008e525c */
    *(uint64_t *)(frame + 0x1358) = 0x101c3da78;  /* 0x1008e5268 */
    *(uint64_t *)(frame + 0x1348) = 0x101a2a2e0;  /* 0x1008e526c */
    *(uint64_t *)(frame + 0x1344) = 0x21545;  /* 0x1008e5270 */
    *(uint64_t *)(frame + 0x1378) = 0x101a2a2e0;  /* 0x1008e5274 */
    *(uint64_t *)(frame + 0x1374) = 0x214dd;  /* 0x1008e527c */
    *(uint64_t *)(frame + 0x1368) = 0x101c3da68;  /* 0x1008e5288 */
    *(uint64_t *)(frame + 0x1468) = 0x101c3d9e8;  /* 0x1008e528c */
    *(uint64_t *)(frame + 0x1398) = 0x101a2a2e0;  /* 0x1008e5298 */
    *(uint64_t *)(frame + 0x1394) = 0x21545;  /* 0x1008e529c */
    *(uint64_t *)(frame + 0x1388) = 0x101a2a2e0;  /* 0x1008e52a0 */
    *(uint64_t *)(frame + 0x1458) = 0x101c3d9f8;  /* 0x1008e52a4 */
    *(uint64_t *)(frame + 0x13a8) = 0x101a2a2e0;  /* 0x1008e52b4 */
    *(uint64_t *)(frame + 0x13a4) = 0x214da;  /* 0x1008e52b8 */
    *(uint64_t *)(frame + 0x13c8) = 0x101c3da48;  /* 0x1008e52bc */
    *(uint64_t *)(frame + 0x13b8) = 0x101c3da58;  /* 0x1008e52c8 */
    *(uint64_t *)(frame + 0x13f8) = 0x101c3da28;  /* 0x1008e52d4 */
    *(uint64_t *)(frame + 0x13e8) = 0x101c3da38;  /* 0x1008e52e0 */
    *(uint64_t *)(frame + 0x13d8) = 0x101a2a2e0;  /* 0x1008e52e4 */
    *(uint64_t *)(frame + 0x13d4) = 0x214d7;  /* 0x1008e52e8 */
    *(uint64_t *)(frame + 0x1438) = 0x101a2a2e0;  /* 0x1008e52ec */
    *(uint64_t *)(frame + 0x1434) = 0x214d1;  /* 0x1008e52f4 */
    *(uint64_t *)(frame + 0x1408) = 0x101a2a2e0;  /* 0x1008e52f8 */
    *(uint64_t *)(frame + 0x1404) = 0x214d4;  /* 0x1008e5300 */
    *(uint64_t *)(frame + 0x1428) = 0x101c3da08;  /* 0x1008e530c */
    *(uint64_t *)(frame + 0x1418) = 0x101c3da18;  /* 0x1008e5318 */
    *(uint64_t *)(frame + 0x1444) = 0x214d7;  /* 0x1008e5324 */
    *(uint64_t *)(frame + 0x1448) = 0x101a2a2e0;  /* 0x1008e5330 */
    *(uint64_t *)(frame + 0x1484) = 0x214da;  /* 0x1008e5334 */
    *(uint64_t *)(frame + 0x1474) = 0x214cd;  /* 0x1008e533c */
    *(uint64_t *)(frame + 0x1478) = 0x101a2a2e0;  /* 0x1008e5348 */
    *(uint64_t *)(frame + 0x1d38) = 0x101a2a2e0;  /* 0x1008e534c */
    *(uint64_t *)(frame + 0x14a8) = 0x101c3d9c8;  /* 0x1008e5350 */
    *(uint64_t *)(frame + 0x1498) = 0x101c3d9d8;  /* 0x1008e535c */
    *(uint64_t *)(frame + 0x1488) = 0x101a2a2e0;  /* 0x1008e5360 */
    *(uint64_t *)(frame + 0x14e8) = 0x101c3d9a8;  /* 0x1008e536c */
    *(uint64_t *)(frame + 0x14c8) = 0x101a2a2e0;  /* 0x1008e5370 */
    *(uint64_t *)(frame + 0x14c4) = 0x21545;  /* 0x1008e5374 */
    *(uint64_t *)(frame + 0x14b8) = 0x101a2a2e0;  /* 0x1008e5378 */
    *(uint64_t *)(frame + 0x14d8) = 0x101c3d9b8;  /* 0x1008e5384 */
    *(uint64_t *)(frame + 0x14f8) = 0x101a2a2e0;  /* 0x1008e5390 */
    *(uint64_t *)(frame + 0x1d18) = 0x101c3d4d8;  /* 0x1008e5394 */
    *(uint64_t *)(frame + 0x1518) = 0x101a2a2e0;  /* 0x1008e5398 */
    *(uint64_t *)(frame + 0x1514) = 0x21545;  /* 0x1008e539c */
    *(uint64_t *)(frame + 0x1508) = 0x101a2a2e0;  /* 0x1008e53a0 */
    *(uint64_t *)(frame + 0x1504) = 0x214c4;  /* 0x1008e53a8 */
    *(uint64_t *)(frame + 0x1578) = 0x101c3d968;  /* 0x1008e53b0 */
    *(uint64_t *)(frame + 0x1534) = 0x21545;  /* 0x1008e53b4 */
    *(uint64_t *)(frame + 0x1528) = 0x101a2a2e0;  /* 0x1008e53b8 */
    *(uint64_t *)(frame + 0x1524) = 0x214c2;  /* 0x1008e53c0 */
    *(uint64_t *)(frame + 0x1548) = 0x101c3d998;  /* 0x1008e53cc */
    *(uint64_t *)(frame + 0x1538) = 0x101a2a2e0;  /* 0x1008e53d8 */
    *(uint64_t *)(frame + 0x1568) = 0x101c3d978;  /* 0x1008e53dc */
    *(uint64_t *)(frame + 0x1558) = 0x101c3d988;  /* 0x1008e53e8 */
    *(uint64_t *)(frame + 0x15f8) = 0x101c3d908;  /* 0x1008e53f4 */
    *(uint64_t *)(frame + 0x15d4) = 0x214b5;  /* 0x1008e53fc */
    *(uint64_t *)(frame + 0x1588) = 0x101a2a2e0;  /* 0x1008e5400 */
    *(uint64_t *)(frame + 0x1584) = 0x214bb;  /* 0x1008e5408 */
    *(uint64_t *)(frame + 0x15a8) = 0x101c3d948;  /* 0x1008e5414 */
    *(uint64_t *)(frame + 0x1598) = 0x101c3d958;  /* 0x1008e5420 */
    *(uint64_t *)(frame + 0x15c8) = 0x101c3d928;  /* 0x1008e542c */
    *(uint64_t *)(frame + 0x15b8) = 0x101c3d938;  /* 0x1008e5438 */
    *(uint64_t *)(frame + 0x15e8) = 0x101c3d918;  /* 0x1008e5444 */
    *(uint64_t *)(frame + 0x15d8) = 0x101a2a2e0;  /* 0x1008e5450 */
    *(uint64_t *)(frame + 0x1658) = 0x101c3d8b8;  /* 0x1008e5454 */
    *(uint64_t *)(frame + 0x1604) = 0x214b2;  /* 0x1008e545c */
    *(uint64_t *)(frame + 0x1608) = 0x101a2a2e0;  /* 0x1008e5468 */
    *(uint64_t *)(frame + 0x1628) = 0x101c3d8e8;  /* 0x1008e546c */
    *(uint64_t *)(frame + 0x1618) = 0x101c3d8f8;  /* 0x1008e5478 */
    *(uint64_t *)(frame + 0x1d34) = 0x21458;  /* 0x1008e5484 */
    *(uint64_t *)(frame + 0x1648) = 0x101c3d8c8;  /* 0x1008e5488 */
    *(uint64_t *)(frame + 0x1638) = 0x101c3d8d8;  /* 0x1008e5494 */
    *(uint64_t *)(frame + 0x1694) = 0x214a8;  /* 0x1008e549c */
    *(uint64_t *)(frame + 0x1664) = 0x214ab;  /* 0x1008e54a4 */
    *(uint64_t *)(frame + 0x1668) = 0x101a2a2e0;  /* 0x1008e54b0 */
    *(uint64_t *)(frame + 0x1688) = 0x101c3d898;  /* 0x1008e54b4 */
    *(uint64_t *)(frame + 0x1678) = 0x101c3d8a8;  /* 0x1008e54c0 */
    *(uint64_t *)(frame + 0x1d28) = 0x101a2a2e0;  /* 0x1008e54cc */
    *(uint64_t *)(frame + 0x16b8) = 0x101c3d878;  /* 0x1008e54d0 */
    *(uint64_t *)(frame + 0x16a8) = 0x101c3d888;  /* 0x1008e54dc */
    *(uint64_t *)(frame + 0x1698) = 0x101a2a2e0;  /* 0x1008e54e0 */
    *(uint64_t *)(frame + 0x16d8) = 0x101c3d868;  /* 0x1008e54ec */
    *(uint64_t *)(frame + 0x16c8) = 0x101a2a2e0;  /* 0x1008e54f0 */
    *(uint64_t *)(frame + 0x16c4) = 0x214a4;  /* 0x1008e54f8 */
    *(uint64_t *)(frame + 0x16f8) = 0x101a2a2e0;  /* 0x1008e54fc */
    *(uint64_t *)(frame + 0x16f4) = 0x214a0;  /* 0x1008e5504 */
    *(uint64_t *)(frame + 0x16e8) = 0x101c3d858;  /* 0x1008e5510 */
    *(uint64_t *)(frame + 0x1d08) = 0x101c3d4e8;  /* 0x1008e5514 */
    *(uint64_t *)(frame + 0x1714) = 0x2149d;  /* 0x1008e551c */
    *(uint64_t *)(frame + 0x1708) = 0x101a2a2e0;  /* 0x1008e5520 */
    *(uint64_t *)(frame + 0x1704) = 0x2149f;  /* 0x1008e5528 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101a2a2e0;  /* 0x1008e552c */
    *(uint64_t *)(frame + 0x1738) = 0x101c3d838;  /* 0x1008e5530 */
    *(uint64_t *)(frame + 0x1728) = 0x101c3d848;  /* 0x1008e553c */
    *(uint64_t *)(frame + 0x1718) = 0x101a2a2e0;  /* 0x1008e5540 */
    *(uint64_t *)(frame + 0x1778) = 0x101c3d808;  /* 0x1008e554c */
    *(uint64_t *)(frame + 0x1748) = 0x101a2a2e0;  /* 0x1008e5550 */
    *(uint64_t *)(frame + 0x1744) = 0x2149a;  /* 0x1008e5558 */
    *(uint64_t *)(frame + 0x1768) = 0x101c3d818;  /* 0x1008e5564 */
    *(uint64_t *)(frame + 0x1758) = 0x101c3d828;  /* 0x1008e5570 */
    *(uint64_t *)(frame + 0x1794) = 0x21494;  /* 0x1008e557c */
    *(uint64_t *)(frame + 0x1788) = 0x101c3d7f8;  /* 0x1008e5588 */
    *(uint64_t *)(frame + 0x1cf4) = 0x21455;  /* 0x1008e558c */
    *(uint64_t *)(frame + 0x17b8) = 0x101c3d7d8;  /* 0x1008e5590 */
    *(uint64_t *)(frame + 0x17a8) = 0x101c3d7e8;  /* 0x1008e559c */
    *(uint64_t *)(frame + 0x1798) = 0x101a2a2e0;  /* 0x1008e55a0 */
    *(uint64_t *)(frame + 0x17f8) = 0x101c3d7a8;  /* 0x1008e55ac */
    *(uint64_t *)(frame + 0x17c8) = 0x101a2a2e0;  /* 0x1008e55b0 */
    *(uint64_t *)(frame + 0x17c4) = 0x21491;  /* 0x1008e55b8 */
    *(uint64_t *)(frame + 0x17e8) = 0x101c3d7b8;  /* 0x1008e55c4 */
    *(uint64_t *)(frame + 0x17d8) = 0x101c3d7c8;  /* 0x1008e55d0 */
    *(uint64_t *)(frame + 0x1814) = 0x2148b;  /* 0x1008e55dc */
    *(uint64_t *)(frame + 0x1808) = 0x101c3d798;  /* 0x1008e55e8 */
    *(uint64_t *)(frame + 0x1868) = 0x101c3d758;  /* 0x1008e55ec */
    *(uint64_t *)(frame + 0x1838) = 0x101c3d778;  /* 0x1008e55f0 */
    *(uint64_t *)(frame + 0x1828) = 0x101c3d788;  /* 0x1008e55fc */
    *(uint64_t *)(frame + 0x1818) = 0x101a2a2e0;  /* 0x1008e5600 */
    *(uint64_t *)(frame + 0x1858) = 0x101c3d768;  /* 0x1008e560c */
    *(uint64_t *)(frame + 0x1848) = 0x101a2a2e0;  /* 0x1008e5610 */
    *(uint64_t *)(frame + 0x1844) = 0x21488;  /* 0x1008e5618 */
    *(uint64_t *)(frame + 0x19a8) = 0x101a2a2e0;  /* 0x1008e561c */
    *(uint64_t *)(frame + 0x18a4) = 0x21481;  /* 0x1008e5624 */
    *(uint64_t *)(frame + 0x1878) = 0x101a2a2e0;  /* 0x1008e5628 */
    *(uint64_t *)(frame + 0x1874) = 0x21484;  /* 0x1008e5630 */
    *(uint64_t *)(frame + 0x1898) = 0x101c3d738;  /* 0x1008e563c */
    *(uint64_t *)(frame + 0x1888) = 0x101c3d748;  /* 0x1008e5648 */
    *(uint64_t *)(frame + 0x1924) = 0x21478;  /* 0x1008e5650 */
    *(uint64_t *)(frame + 0x18b8) = 0x101c3d728;  /* 0x1008e565c */
    *(uint64_t *)(frame + 0x18a8) = 0x101a2a2e0;  /* 0x1008e5660 */
    *(uint64_t *)(frame + 0x18d8) = 0x101c3d708;  /* 0x1008e566c */
    *(uint64_t *)(frame + 0x18c8) = 0x101c3d718;  /* 0x1008e5678 */
    *(uint64_t *)(frame + 0x18f8) = 0x101c3d6e8;  /* 0x1008e5684 */
    *(uint64_t *)(frame + 0x18e8) = 0x101c3d6f8;  /* 0x1008e5690 */
    *(uint64_t *)(frame + 0x1918) = 0x101c3d6c8;  /* 0x1008e569c */
    *(uint64_t *)(frame + 0x1908) = 0x101c3d6d8;  /* 0x1008e56a8 */
    *(uint64_t *)(frame + 0x19a4) = 0x2146f;  /* 0x1008e56b0 */
    *(uint64_t *)(frame + 0x1938) = 0x101c3d6b8;  /* 0x1008e56bc */
    *(uint64_t *)(frame + 0x1928) = 0x101a2a2e0;  /* 0x1008e56c0 */
    *(uint64_t *)(frame + 0x1958) = 0x101c3d698;  /* 0x1008e56cc */
    *(uint64_t *)(frame + 0x1948) = 0x101c3d6a8;  /* 0x1008e56d8 */
    *(uint64_t *)(frame + 0x1978) = 0x101c3d678;  /* 0x1008e56e4 */
    *(uint64_t *)(frame + 0x1968) = 0x101c3d688;  /* 0x1008e56f0 */
    *(uint64_t *)(frame + 0x1998) = 0x101c3d658;  /* 0x1008e56fc */
    *(uint64_t *)(frame + 0x1988) = 0x101c3d668;  /* 0x1008e5708 */
    *(uint64_t *)(frame + 0x1a34) = 0x214be;  /* 0x1008e570c */
    *(uint64_t *)(frame + 0x19e8) = 0x101a2a2e0;  /* 0x1008e5710 */
    *(uint64_t *)(frame + 0x19e4) = 0x214be;  /* 0x1008e5714 */
    *(uint64_t *)(frame + 0x19b8) = 0x101a2a2e0;  /* 0x1008e5718 */
    *(uint64_t *)(frame + 0x19b4) = 0x2146e;  /* 0x1008e5720 */
    *(uint64_t *)(frame + 0x19d8) = 0x101c3d638;  /* 0x1008e572c */
    *(uint64_t *)(frame + 0x19c8) = 0x101c3d648;  /* 0x1008e5738 */
    *(uint64_t *)(frame + 0x1a28) = 0x101a2a2e0;  /* 0x1008e573c */
    *(uint64_t *)(frame + 0x1a24) = 0x21467;  /* 0x1008e5744 */
    *(uint64_t *)(frame + 0x19f8) = 0x101a2a2e0;  /* 0x1008e5748 */
    *(uint64_t *)(frame + 0x19f4) = 0x2146a;  /* 0x1008e5750 */
    *(uint64_t *)(frame + 0x1a18) = 0x101c3d618;  /* 0x1008e575c */
    *(uint64_t *)(frame + 0x1a08) = 0x101c3d628;  /* 0x1008e5768 */
    *(uint64_t *)(frame + 0x1a58) = 0x101a2a2e0;  /* 0x1008e576c */
    *(uint64_t *)(frame + 0x1a54) = 0x214be;  /* 0x1008e5770 */
    *(uint64_t *)(frame + 0x1a48) = 0x101a2a2e0;  /* 0x1008e5774 */
    *(uint64_t *)(frame + 0x1a44) = 0x21465;  /* 0x1008e577c */
    *(uint64_t *)(frame + 0x1a38) = 0x101a2a2e0;  /* 0x1008e5780 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101a2a2e0;  /* 0x1008e5784 */
    *(uint64_t *)(frame + 0x1a78) = 0x101a2a2e0;  /* 0x1008e5788 */
    *(uint64_t *)(frame + 0x1a74) = 0x214be;  /* 0x1008e578c */
    *(uint64_t *)(frame + 0x1a68) = 0x101a2a2e0;  /* 0x1008e5790 */
    *(uint64_t *)(frame + 0x1a64) = 0x21463;  /* 0x1008e5798 */
    *(uint64_t *)(frame + 0x1a94) = 0x21545;  /* 0x1008e57a4 */
    *(uint64_t *)(frame + 0x1a88) = 0x101a2a2e0;  /* 0x1008e57a8 */
    *(uint64_t *)(frame + 0x1a84) = 0x21461;  /* 0x1008e57b0 */
    *(uint64_t *)(frame + 0x1ac4) = 0x2145d;  /* 0x1008e57b4 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101c3d5f8;  /* 0x1008e57b8 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101c3d608;  /* 0x1008e57c4 */
    *(uint64_t *)(frame + 0x1a98) = 0x101a2a2e0;  /* 0x1008e57c8 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101c3d5e8;  /* 0x1008e57d4 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101a2a2e0;  /* 0x1008e57d8 */
    *(uint64_t *)(frame + 0x1ad4) = 0x2145c;  /* 0x1008e57dc */
    *(uint64_t *)(frame + 0x1ac8) = 0x101a2a2e0;  /* 0x1008e57e0 */
    *(uint64_t *)(frame + 0x1b08) = 0x101a2a2e0;  /* 0x1008e57e8 */
    *(uint64_t *)(frame + 0x1b04) = 0x21459;  /* 0x1008e57ec */
    *(uint64_t *)(frame + 0x1af8) = 0x101c3d5d8;  /* 0x1008e57f8 */
    *(uint64_t *)(frame + 0x1b38) = 0x101c3d5b8;  /* 0x1008e57fc */
    *(uint64_t *)(frame + 0x1b28) = 0x101c3d5c8;  /* 0x1008e5808 */
    *(uint64_t *)(frame + 0x1b18) = 0x101a2a2e0;  /* 0x1008e580c */
    *(uint64_t *)(frame + 0x1b14) = 0x21458;  /* 0x1008e5810 */
    *(uint64_t *)(frame + 0x1b74) = 0x21452;  /* 0x1008e5820 */
    *(uint64_t *)(frame + 0x1b48) = 0x101a2a2e0;  /* 0x1008e5824 */
    *(uint64_t *)(frame + 0x1b44) = 0x21455;  /* 0x1008e5828 */
    *(uint64_t *)(frame + 0x1b68) = 0x101c3d598;  /* 0x1008e5834 */
    *(uint64_t *)(frame + 0x1b58) = 0x101c3d5a8;  /* 0x1008e5840 */
    *(uint64_t *)(frame + 0x1b98) = 0x101c3d578;  /* 0x1008e5848 */
    *(uint64_t *)(frame + 0x1b88) = 0x101c3d588;  /* 0x1008e5854 */
    *(uint64_t *)(frame + 0x1b78) = 0x101a2a2e0;  /* 0x1008e5858 */
    *(uint64_t *)(frame + 0x1bd4) = 0x2144c;  /* 0x1008e5868 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101a2a2e0;  /* 0x1008e586c */
    *(uint64_t *)(frame + 0x1ba4) = 0x2144f;  /* 0x1008e5870 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101c3d558;  /* 0x1008e587c */
    *(uint64_t *)(frame + 0x1bb8) = 0x101c3d568;  /* 0x1008e5888 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101c3d538;  /* 0x1008e5890 */
    *(uint64_t *)(frame + 0x1be8) = 0x101c3d548;  /* 0x1008e589c */
    *(uint64_t *)(frame + 0x1bd8) = 0x101a2a2e0;  /* 0x1008e58a0 */
    *(uint64_t *)(frame + 0x1c24) = 0x21447;  /* 0x1008e58a4 */
    *(uint64_t *)(frame + 0x1c18) = 0x101a2a2e0;  /* 0x1008e58a8 */
    *(uint64_t *)(frame + 0x1c14) = 0x21448;  /* 0x1008e58b0 */
    *(uint64_t *)(frame + 0x1c08) = 0x101a2a2e0;  /* 0x1008e58b4 */
    *(uint64_t *)(frame + 0x1c04) = 0x21449;  /* 0x1008e58b8 */
    *(uint64_t *)(frame + 0x1c34) = 0x21449;  /* 0x1008e58cc */
    *(uint64_t *)(frame + 0x1c28) = 0x101a2a2e0;  /* 0x1008e58d0 */
    *(uint64_t *)(frame + 0x1c64) = 0x21443;  /* 0x1008e58d4 */
    *(uint64_t *)(frame + 0x1c58) = 0x101c3d518;  /* 0x1008e58d8 */
    *(uint64_t *)(frame + 0x1c48) = 0x101c3d528;  /* 0x1008e58e4 */
    *(uint64_t *)(frame + 0x1c38) = 0x101a2a2e0;  /* 0x1008e58e8 */
    *(uint64_t *)(frame + 0x1ce4) = 0x2143b;  /* 0x1008e58ec */
    *(uint64_t *)(frame + 0x1c84) = 0x21441;  /* 0x1008e58f4 */
    *(uint64_t *)(frame + 0x1c78) = 0x101a2a2e0;  /* 0x1008e58f8 */
    *(uint64_t *)(frame + 0x1c74) = 0x2144c;  /* 0x1008e58fc */
    *(uint64_t *)(frame + 0x1c68) = 0x101a2a2e0;  /* 0x1008e5900 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101c3d4f8;  /* 0x1008e5904 */
    *(uint64_t *)(frame + 0x1ca4) = 0x2143f;  /* 0x1008e590c */
    *(uint64_t *)(frame + 0x1c98) = 0x101a2a2e0;  /* 0x1008e5910 */
    *(uint64_t *)(frame + 0x1c94) = 0x2144f;  /* 0x1008e5914 */
    *(uint64_t *)(frame + 0x1c88) = 0x101a2a2e0;  /* 0x1008e5918 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101c3d508;  /* 0x1008e591c */
    *(uint64_t *)(frame + 0x1cb8) = 0x101a2a2e0;  /* 0x1008e5920 */
    *(uint64_t *)(frame + 0x1cb4) = 0x21452;  /* 0x1008e5924 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101a2a2e0;  /* 0x1008e5928 */
    *(uint64_t *)(frame + 0x894) = 0x21378;  /* 0x1008e5930 */
    *(uint64_t *)(frame + 0x888) = 0x101a2a2e0;  /* 0x1008e5934 */
    *(uint64_t *)(frame + 0x884) = 0x2137b;  /* 0x1008e593c */
    *(uint64_t *)(frame + 0x878) = 0x101a2a2e0;  /* 0x1008e5940 */
    *(uint64_t *)(frame + 0x874) = 0x2137e;  /* 0x1008e5948 */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x1008e594c */
    *(uint64_t *)(frame + 0x864) = 0x21381;  /* 0x1008e5954 */
    *(uint64_t *)(frame + 0x858) = 0x101a2a2e0;  /* 0x1008e5958 */
    *(uint64_t *)(frame + 0x854) = 0x21384;  /* 0x1008e5960 */
    *(uint64_t *)(frame + 0x848) = 0x101a2a2e0;  /* 0x1008e5964 */
    *(uint64_t *)(frame + 0x844) = 0x21387;  /* 0x1008e596c */
    *(uint64_t *)(frame + 0x838) = 0x101a2a2e0;  /* 0x1008e5970 */
    *(uint64_t *)(frame + 0x834) = 0x2138a;  /* 0x1008e5978 */
    *(uint64_t *)(frame + 0x828) = 0x101a2a2e0;  /* 0x1008e597c */
    *(uint64_t *)(frame + 0x824) = 0x2138d;  /* 0x1008e5984 */
    *(uint64_t *)(frame + 0x818) = 0x101a2a2e0;  /* 0x1008e5988 */
    *(uint64_t *)(frame + 0x814) = 0x21391;  /* 0x1008e5990 */
    *(uint64_t *)(frame + 0x808) = 0x101a2a2e0;  /* 0x1008e5994 */
    *(uint64_t *)(frame + 0x804) = 0x21396;  /* 0x1008e599c */
    *(uint64_t *)(frame + 0x7f8) = 0x101a2a2e0;  /* 0x1008e59a0 */
    *(uint64_t *)(frame + 0x7f4) = 0x21399;  /* 0x1008e59a8 */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x1008e59ac */
    *(uint64_t *)(frame + 0x7e4) = 0x2139c;  /* 0x1008e59b4 */
    *(uint64_t *)(frame + 0x7d8) = 0x101a2a2e0;  /* 0x1008e59b8 */
    *(uint64_t *)(frame + 0x7d4) = 0x213a0;  /* 0x1008e59c0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101a2a2e0;  /* 0x1008e59c4 */
    *(uint64_t *)(frame + 0x7c4) = 0x213a3;  /* 0x1008e59cc */
    *(uint64_t *)(frame + 0x7b8) = 0x101a2a2e0;  /* 0x1008e59d0 */
    *(uint64_t *)(frame + 0x7b4) = 0x213a6;  /* 0x1008e59d8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101a2a2e0;  /* 0x1008e59dc */
    *(uint64_t *)(frame + 0x7a4) = 0x213a9;  /* 0x1008e59e4 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x1008e59e8 */
    *(uint64_t *)(frame + 0x794) = 0x213ac;  /* 0x1008e59f0 */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x1008e59f4 */
    *(uint64_t *)(frame + 0x784) = 0x213af;  /* 0x1008e59fc */
    *(uint64_t *)(frame + 0x778) = 0x101a2a2e0;  /* 0x1008e5a00 */
    *(uint64_t *)(frame + 0x774) = 0x213b2;  /* 0x1008e5a08 */
    *(uint64_t *)(frame + 0x768) = 0x101a2a2e0;  /* 0x1008e5a0c */
    *(uint64_t *)(frame + 0x764) = 0x213b5;  /* 0x1008e5a14 */
    *(uint64_t *)(frame + 0x758) = 0x101a2a2e0;  /* 0x1008e5a18 */
    *(uint64_t *)(frame + 0x754) = 0x213b8;  /* 0x1008e5a20 */
    *(uint64_t *)(frame + 0x748) = 0x101a2a2e0;  /* 0x1008e5a24 */
    *(uint64_t *)(frame + 0x744) = 0x213bd;  /* 0x1008e5a2c */
    *(uint64_t *)(frame + 0x738) = 0x101a2a2e0;  /* 0x1008e5a30 */
    *(uint64_t *)(frame + 0x734) = 0x213c0;  /* 0x1008e5a38 */
    *(uint64_t *)(frame + 0x728) = 0x101a2a2e0;  /* 0x1008e5a3c */
    *(uint64_t *)(frame + 0x724) = 0x213c3;  /* 0x1008e5a44 */
    *(uint64_t *)(frame + 0x718) = 0x101a2a2e0;  /* 0x1008e5a48 */
    *(uint64_t *)(frame + 0x714) = 0x213c8;  /* 0x1008e5a50 */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x1008e5a54 */
    *(uint64_t *)(frame + 0x704) = 0x213cd;  /* 0x1008e5a5c */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x1008e5a60 */
    *(uint64_t *)(frame + 0x6f4) = 0x213d2;  /* 0x1008e5a68 */
    *(uint64_t *)(frame + 0x6e8) = 0x101a2a2e0;  /* 0x1008e5a6c */
    *(uint64_t *)(frame + 0x6e4) = 0x213d5;  /* 0x1008e5a74 */
    *(uint64_t *)(frame + 0x6d8) = 0x101a2a2e0;  /* 0x1008e5a78 */
    *(uint64_t *)(frame + 0x6d4) = 0x213da;  /* 0x1008e5a80 */
    *(uint64_t *)(frame + 0x6c8) = 0x101a2a2e0;  /* 0x1008e5a84 */
    *(uint64_t *)(frame + 0x6c4) = 0x213dd;  /* 0x1008e5a8c */
    *(uint64_t *)(frame + 0x6b8) = 0x101a2a2e0;  /* 0x1008e5a90 */
    *(uint64_t *)(frame + 0x6b4) = 0x213e0;  /* 0x1008e5a98 */
    *(uint64_t *)(frame + 0x6a8) = 0x101a2a2e0;  /* 0x1008e5a9c */
    *(uint64_t *)(frame + 0x6a4) = 0x213e3;  /* 0x1008e5aa4 */
    *(uint64_t *)(frame + 0x698) = 0x101a2a2e0;  /* 0x1008e5aa8 */
    *(uint64_t *)(frame + 0x694) = 0x213e6;  /* 0x1008e5ab0 */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x1008e5ab4 */
    *(uint64_t *)(frame + 0x684) = 0x213e9;  /* 0x1008e5abc */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x1008e5ac0 */
    *(uint64_t *)(frame + 0x674) = 0x213ec;  /* 0x1008e5ac8 */
    *(uint64_t *)(frame + 0x668) = 0x101a2a2e0;  /* 0x1008e5acc */
    *(uint64_t *)(frame + 0x664) = 0x213ef;  /* 0x1008e5ad4 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x1008e5ad8 */
    *(uint64_t *)(frame + 0x654) = 0x213f2;  /* 0x1008e5ae0 */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x1008e5ae4 */
    *(uint64_t *)(frame + 0x644) = 0x213f6;  /* 0x1008e5aec */
    *(uint64_t *)(frame + 0x638) = 0x101a2a2e0;  /* 0x1008e5af0 */
    *(uint64_t *)(frame + 0x634) = 0x213f9;  /* 0x1008e5af8 */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x1008e5afc */
    *(uint64_t *)(frame + 0x624) = 0x213fd;  /* 0x1008e5b04 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x1008e5b08 */
    *(uint64_t *)(frame + 0x614) = 0x21400;  /* 0x1008e5b10 */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x1008e5b14 */
    *(uint64_t *)(frame + 0x604) = 0x21403;  /* 0x1008e5b1c */
    *(uint64_t *)(frame + 0x5f8) = 0x101a2a2e0;  /* 0x1008e5b20 */
    *(uint64_t *)(frame + 0x5f4) = 0x21406;  /* 0x1008e5b28 */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x1008e5b2c */
    *(uint64_t *)(frame + 0x5e4) = 0x21409;  /* 0x1008e5b34 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x1008e5b38 */
    *(uint64_t *)(frame + 0x5d4) = 0x2140c;  /* 0x1008e5b40 */
    *(uint64_t *)(frame + 0x5c8) = 0x101a2a2e0;  /* 0x1008e5b44 */
    *(uint64_t *)(frame + 0x5c4) = 0x2140f;  /* 0x1008e5b4c */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x1008e5b50 */
    *(uint64_t *)(frame + 0x5b4) = 0x21413;  /* 0x1008e5b58 */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x1008e5b5c */
    *(uint64_t *)(frame + 0x5a4) = 0x2141a;  /* 0x1008e5b64 */
    *(uint64_t *)(frame + 0x598) = 0x101a2a2e0;  /* 0x1008e5b68 */
    *(uint64_t *)(frame + 0x594) = 0x2141d;  /* 0x1008e5b70 */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x1008e5b74 */
    *(uint64_t *)(frame + 0x584) = 0x21420;  /* 0x1008e5b7c */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x1008e5b80 */
    *(uint64_t *)(frame + 0x574) = 0x21423;  /* 0x1008e5b88 */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x1008e5b8c */
    *(uint64_t *)(frame + 0x564) = 0x2142a;  /* 0x1008e5b94 */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x1008e5b98 */
    *(uint64_t *)(frame + 0x554) = 0x21432;  /* 0x1008e5ba0 */
    *(uint64_t *)(frame + 0x548) = 0x101a2a2e0;  /* 0x1008e5ba4 */
    *(uint64_t *)(frame + 0x544) = 0x21438;  /* 0x1008e5bac */
    *(uint64_t *)(frame + 0x538) = 0x101a2a2e0;  /* 0x1008e5bb0 */
    *(uint64_t *)(frame + 0x534) = 0x2143c;  /* 0x1008e5bb8 */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x1008e5bbc */
    *(uint64_t *)(frame + 0x524) = 0x21444;  /* 0x1008e5bc4 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x1008e5bc8 */
    *(uint64_t *)(frame + 0x514) = 0x2144a;  /* 0x1008e5bd0 */
    *(uint64_t *)(frame + 0x508) = 0x101a2a2e0;  /* 0x1008e5bd4 */
    *(uint64_t *)(frame + 0x504) = 0x2144d;  /* 0x1008e5bdc */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x1008e5be0 */
    *(uint64_t *)(frame + 0x4f4) = 0x21450;  /* 0x1008e5be8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x1008e5bec */
    *(uint64_t *)(frame + 0x4e4) = 0x21453;  /* 0x1008e5bf4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x1008e5bf8 */
    *(uint64_t *)(frame + 0x4d4) = 0x21456;  /* 0x1008e5c00 */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x1008e5c04 */
    *(uint64_t *)(frame + 0x4c4) = 0x2145a;  /* 0x1008e5c0c */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x1008e5c10 */
    *(uint64_t *)(frame + 0x4b4) = 0x2145e;  /* 0x1008e5c18 */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x1008e5c1c */
    *(uint64_t *)(frame + 0x4a4) = 0x21468;  /* 0x1008e5c24 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x1008e5c28 */
    *(uint64_t *)(frame + 0x494) = 0x2146c;  /* 0x1008e5c30 */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x1008e5c34 */
    *(uint64_t *)(frame + 0x484) = 0x21470;  /* 0x1008e5c3c */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x1008e5c40 */
    *(uint64_t *)(frame + 0x474) = 0x21473;  /* 0x1008e5c48 */
    *(uint64_t *)(frame + 0x468) = 0x101a2a2e0;  /* 0x1008e5c4c */
    *(uint64_t *)(frame + 0x464) = 0x21476;  /* 0x1008e5c54 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x1008e5c58 */
    *(uint64_t *)(frame + 0x454) = 0x21479;  /* 0x1008e5c60 */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x1008e5c64 */
    *(uint64_t *)(frame + 0x444) = 0x2147c;  /* 0x1008e5c6c */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x1008e5c70 */
    *(uint64_t *)(frame + 0x434) = 0x2147f;  /* 0x1008e5c78 */
    *(uint64_t *)(frame + 0x428) = 0x101a2a2e0;  /* 0x1008e5c7c */
    *(uint64_t *)(frame + 0x424) = 0x21482;  /* 0x1008e5c84 */
    *(uint64_t *)(frame + 0x418) = 0x101a2a2e0;  /* 0x1008e5c88 */
    *(uint64_t *)(frame + 0x414) = 0x21485;  /* 0x1008e5c90 */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x1008e5c94 */
    *(uint64_t *)(frame + 0x404) = 0x21489;  /* 0x1008e5c9c */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x1008e5ca0 */
    *(uint64_t *)(frame + 0x3f4) = 0x2148c;  /* 0x1008e5ca8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101a2a2e0;  /* 0x1008e5cac */
    *(uint64_t *)(frame + 0x3e4) = 0x2148f;  /* 0x1008e5cb4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x1008e5cb8 */
    *(uint64_t *)(frame + 0x3d4) = 0x21492;  /* 0x1008e5cc0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x1008e5cc4 */
    *(uint64_t *)(frame + 0x3c4) = 0x21495;  /* 0x1008e5ccc */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x1008e5cd0 */
    *(uint64_t *)(frame + 0x3b4) = 0x21498;  /* 0x1008e5cd8 */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x1008e5cdc */
    *(uint64_t *)(frame + 0x3a4) = 0x2149b;  /* 0x1008e5ce4 */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x1008e5ce8 */
    *(uint64_t *)(frame + 0x394) = 0x214a2;  /* 0x1008e5cf0 */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x1008e5cf4 */
    *(uint64_t *)(frame + 0x384) = 0x214a6;  /* 0x1008e5cfc */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x1008e5d00 */
    *(uint64_t *)(frame + 0x374) = 0x214a9;  /* 0x1008e5d08 */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x1008e5d0c */
    *(uint64_t *)(frame + 0x364) = 0x214ac;  /* 0x1008e5d14 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x1008e5d18 */
    *(uint64_t *)(frame + 0x354) = 0x214af;  /* 0x1008e5d20 */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x1008e5d24 */
    *(uint64_t *)(frame + 0x344) = 0x214b3;  /* 0x1008e5d2c */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x1008e5d30 */
    *(uint64_t *)(frame + 0x334) = 0x214b6;  /* 0x1008e5d38 */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x1008e5d3c */
    *(uint64_t *)(frame + 0x324) = 0x214b9;  /* 0x1008e5d44 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x1008e5d48 */
    *(uint64_t *)(frame + 0x314) = 0x214bc;  /* 0x1008e5d50 */
    *(uint64_t *)(frame + 0x308) = 0x101a2a2e0;  /* 0x1008e5d54 */
    *(uint64_t *)(frame + 0x304) = 0x214bf;  /* 0x1008e5d5c */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x1008e5d60 */
    *(uint64_t *)(frame + 0x2f4) = 0x214c6;  /* 0x1008e5d68 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x1008e5d6c */
    *(uint64_t *)(frame + 0x2e4) = 0x214ca;  /* 0x1008e5d74 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x1008e5d78 */
    *(uint64_t *)(frame + 0x2d4) = 0x214ce;  /* 0x1008e5d80 */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x1008e5d84 */
    *(uint64_t *)(frame + 0x2c4) = 0x214d2;  /* 0x1008e5d8c */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x1008e5d90 */
    *(uint64_t *)(frame + 0x2b4) = 0x214d5;  /* 0x1008e5d98 */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x1008e5d9c */
    *(uint64_t *)(frame + 0x2a4) = 0x214d8;  /* 0x1008e5da4 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x1008e5da8 */
    *(uint64_t *)(frame + 0x294) = 0x214de;  /* 0x1008e5db0 */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x1008e5db4 */
    *(uint64_t *)(frame + 0x284) = 0x214e1;  /* 0x1008e5dbc */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x1008e5dc0 */
    *(uint64_t *)(frame + 0x274) = 0x214e4;  /* 0x1008e5dc8 */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x1008e5dcc */
    *(uint64_t *)(frame + 0x264) = 0x214e7;  /* 0x1008e5dd4 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x1008e5dd8 */
    *(uint64_t *)(frame + 0x254) = 0x214eb;  /* 0x1008e5de0 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x1008e5de4 */
    *(uint64_t *)(frame + 0x244) = 0x214ee;  /* 0x1008e5dec */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x1008e5df0 */
    *(uint64_t *)(frame + 0x234) = 0x214f1;  /* 0x1008e5df8 */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x1008e5dfc */
    *(uint64_t *)(frame + 0x224) = 0x214f4;  /* 0x1008e5e04 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x1008e5e08 */
    *(uint64_t *)(frame + 0x214) = 0x214f7;  /* 0x1008e5e10 */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x1008e5e14 */
    *(uint64_t *)(frame + 0x204) = 0x214fa;  /* 0x1008e5e1c */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x1008e5e20 */
    *(uint64_t *)(frame + 0x1f4) = 0x214fd;  /* 0x1008e5e28 */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x1008e5e2c */
    *(uint64_t *)(frame + 0x1e4) = 0x21505;  /* 0x1008e5e34 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x1008e5e38 */
    *(uint64_t *)(frame + 0x1d4) = 0x21508;  /* 0x1008e5e40 */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x1008e5e44 */
    *(uint64_t *)(frame + 0x1c4) = 0x2150b;  /* 0x1008e5e4c */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x1008e5e50 */
    *(uint64_t *)(frame + 0x1b4) = 0x2150e;  /* 0x1008e5e58 */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x1008e5e5c */
    *(uint64_t *)(frame + 0x1a4) = 0x21511;  /* 0x1008e5e64 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x1008e5e68 */
    *(uint64_t *)(frame + 0x194) = 0x21514;  /* 0x1008e5e70 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x1008e5e74 */
    *(uint64_t *)(frame + 0x184) = 0x21518;  /* 0x1008e5e7c */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x1008e5e80 */
    *(uint64_t *)(frame + 0x174) = 0x2151c;  /* 0x1008e5e88 */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x1008e5e8c */
    *(uint64_t *)(frame + 0x164) = 0x2151f;  /* 0x1008e5e94 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x1008e5e98 */
    *(uint64_t *)(frame + 0x154) = 0x21522;  /* 0x1008e5ea0 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x1008e5ea4 */
    *(uint64_t *)(frame + 0x144) = 0x21525;  /* 0x1008e5eac */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x1008e5eb0 */
    *(uint64_t *)(frame + 0x134) = 0x21528;  /* 0x1008e5eb8 */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x1008e5ebc */
    *(uint64_t *)(frame + 0x124) = 0x2152b;  /* 0x1008e5ec4 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x1008e5ec8 */
    *(uint64_t *)(frame + 0x114) = 0x2152e;  /* 0x1008e5ed0 */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x1008e5ed4 */
    *(uint64_t *)(frame + 0x104) = 0x21532;  /* 0x1008e5edc */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x1008e5ee0 */
    *(uint64_t *)(frame + 0xf4) = 0x21535;  /* 0x1008e5ee8 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x1008e5eec */
    *(uint64_t *)(frame + 0xe4) = 0x21539;  /* 0x1008e5ef4 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x1008e5ef8 */
    *(uint64_t *)(frame + 0xd4) = 0x2153d;  /* 0x1008e5f00 */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x1008e5f04 */
    *(uint64_t *)(frame + 0xc4) = 0x21540;  /* 0x1008e5f0c */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x1008e5f10 */
    *(uint64_t *)(frame + 0xb4) = 0x21543;  /* 0x1008e5f18 */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x1008e5f1c */
    *(uint64_t *)(frame + 0xa4) = 0x21546;  /* 0x1008e5f24 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x1008e5f28 */
    *(uint64_t *)(frame + 0x94) = 0x2154a;  /* 0x1008e5f30 */
    if (((v9_36a0 - 0x87999285) - 0x6a661578 < 0x33cb9639 ) goto L_1008f0b00;  /* 0x1008e5f38 */
    goto L_1008f0b30;  /* 0x1008e5f38 */
    uint64_t v12_5f48 = (dispatch_table_101c3c438[((v9_36a0 - 0x87999285) - 0x6a661578 < 0x33cb9639 ? 1 : 0)]) & ~ (*(uint32_t *)(0x2154a + 0x7cc)) - (*(uint32_t *)(0x21545 + 0x7d0));  /* 0x1008e5f48 */
    uint64_t v11_5f4c = (*(uint32_t *)(0x2154a + 0x7cc)) - (*(uint32_t *)(0x21545 + 0x7d0)) & ~ (dispatch_table_101c3c438[((v9_36a0 - 0x87999285) - 0x6a661578 < 0x33cb9639 ? 1 : 0)]);  /* 0x1008e5f4c */
    *(uint64_t *)(frame + 0x3434) = ((v12_5f48 | v11_5f4c) | 0xadc85b09 ^ 0xf30c629 > 0x91ddbb14 ? 1 : 0);  /* 0x1008e5f7c */
    if (((v12_5f48 | v11_5f4c) | 0xadc85b09 ^ 0xf30c629 > 0x91ddbb14 ) goto L_1008e9fac;  /* 0x1008e5f8c */
    goto L_1008ea42c;  /* 0x1008e5f8c */
    uint64_t v9_5ff0 = ((0xf0ff8f8b & ~ 0xcdb37539) - 0x6244377c & ~ 0x5df16945 << 0x1 - (0xf0ff8f8b & ~ 0xcdb37539) - 0x6244377c ^ 0x5df16945 == 0x54c3c856 ? 1 : 0);  /* 0x1008e5ff0 */
    *(uint64_t *)(frame + 0x1234) = v9_5ff0;  /* 0x1008e5ff4 */
    goto *(dispatch_101c3db58[v9_5ff0]);  /* table 101c3db58, 64 entries; first: 0x1008f0124, 0x1008f0124, 0x1008f01a0, 0x1008f0124, 0x1008eca8c, 0x1008eca8c ... */  /* 0x1008e6004 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008e6040;  /* 0x1008e601c */
L_1008e6020:;
    return 0x21443;  /* 0x1008e603c */
L_1008e6040:;
    ___stack_chk_fail(0x21443, 0x101c3d518, 0x21461);  /* 0x1008e6040 */
    /* 0x1008e6044: fcvtzs x2, d0 */
    uint64_t v9_608c = (0x824bda3b & ~ 0x2623ec1f - 0x126b4105f) | 0xf82dda29 + (0x824bda3b & ~ 0x2623ec1f - 0x126b4105f) | 0xf82dda29 & 0x21dde84b - 0x21dde84b;  /* 0x1008e608c */
    *(uint64_t *)(frame + 0x1734) = ((v9_608c | 0x806a6551) > 0xfc47b4d3 ? 1 : 0);  /* 0x1008e60ac */
    if (((v9_608c | 0x806a6551) > 0xfc47b4d3 ) goto L_1008ef490;  /* 0x1008e60bc */
    goto L_1008ef490;  /* 0x1008e60bc */
    *(uint64_t *)(frame + 0x2584) = 0x1;  /* 0x1008e60d0 */
    goto *(0x80088cd8008ed9a0);  /* unresolved indirect jump */  /* 0x1008e60e0 */
L_1008e60e4:;
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x1008e60e8 */
L_1008e60ec:;
    *(uint64_t *)(frame + 0x1ab4) = ((0xdd417067 | ~ 0xe2dd1d81) & (0xe2dd1d81 | ~ 0xdd417067) < 0x668985d5 ? 1 : 0);  /* 0x1008e614c */
    if (((0xdd417067 | ~ 0xe2dd1d81) & (0xe2dd1d81 | ~ 0xdd417067) < 0x668985d5 ) goto L_1008e616c;  /* 0x1008e6160 */
    goto L_1008e6164;  /* 0x1008e6160 */
    _objc_release(0x8c201022);  /* 0x1008e6168 */
    /* 0x1008e6188: umull x8, w8, w9 */
    _objc_release(0x8c201022);  /* 0x1008e61bc */
    *(uint64_t *)(frame + 0x1aa4) = 0x1;  /* 0x1008e61c0 */
    goto L_1008efb18;  /* dispatch[1] */  /* 0x1008e61d0 */
    *(uint64_t *)(frame + 0x1fc4) = 0x1;  /* 0x1008e61d8 */
    goto *(0x80088cd8008e61ec);  /* unresolved indirect jump */  /* 0x1008e61e8 */
    uint64_t v8_6230 = (0x5eb79277 / 0x50f750f4) & 0xdca30af6 + (0x5eb79277 / 0x50f750f4) | 0xdca30af6 + 0x197678fa + (0xc4d9d05b | ~ (0x5eb79277 / 0x50f750f4) & 0xdca30af6 + (0x5eb79277 / 0x50f750f4) | 0xdca30af6);  /* 0x1008e6230 */
    *(uint64_t *)(frame + 0x1fb4) = ((v8_6230 + 0x1) < 0x70ad998b ? 1 : 0);  /* 0x1008e6248 */
    *(uint64_t *)(frame + 0x80) = @selector(setObject:forKeyedSubscript:);  /* 0x1008e625c */
    if (((v8_6230 + 0x1) < 0x70ad998b ) goto L_1008e61ec;  /* 0x1008e6264 */
    goto L_1008e6268;  /* 0x1008e6264 */
    *(uint64_t *)(frame + 0x88) = 0x0;  /* 0x1008e6268 */
    *(uint64_t *)(frame + 0x1f94) = ((0x5f2ff18b & ~ 0x29477ad7fbffd3) | (0x29477ad7fbffd3 & ~ 0x5f2ff18b) > 0x1ec4636 ? 1 : 0);  /* 0x1008e62d0 */
    if (((0x5f2ff18b & ~ 0x29477ad7fbffd3) | (0x29477ad7fbffd3 & ~ 0x5f2ff18b) > 0x1ec4636 ) goto L_1008e62e4;  /* 0x1008e62e0 */
    goto L_1008e62e4;  /* 0x1008e62e0 */
    uint64_t v8_6318 = (0x684cad0c | ~ 0x17a8a661 + 0x17a8a661) madd 0x157b5174 | ~ 0x4fbca678 & ~ (0x684cad0c | ~ 0x17a8a661 + 0x17a8a661) madd 0x157b5174 & ~ 0x4fbca678;  /* 0x1008e6318 */
    /* 0x1008e632c: eon w8, w8, w11 */
    *(uint64_t *)(frame + 0x1f84) = ((v8_6318 + v8_6318) - (v8_6318 & ~ 0x96c805b6) == 0xb6b22b1f ? 1 : 0);  /* 0x1008e6354 */
    if (((v8_6318 + v8_6318) - (v8_6318 & ~ 0x96c805b6) == 0xb6b22b1f ) goto L_1008e62e4;  /* 0x1008e6364 */
    goto L_1008e6368;  /* 0x1008e6364 */
    *(uint64_t *)(frame + 0x1f74) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x10))) == (*(uint64_t *)(frame + 0x50)) ? 1 : 0);  /* 0x1008e6374 */
    uint64_t v8_637c = dispatch_table_101c3d3b8[((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x10))) == (*(uint64_t *)(frame + 0x50)) ? 1 : 0)];  /* 0x1008e637c */
    goto *(v8_637c);  /* unresolved indirect jump */  /* 0x1008e6384 */
    *(uint64_t *)(frame + 0x1f64) = ((0xffe9779f423c616e | ~ 0x9cf7139a) < 0x8666b65 ? 1 : 0);  /* 0x1008e63d4 */
    /* 0x1008e6404: umull x8, w8, w9 */
    uint64_t v8_6418 = (0x413538b & ~ 0xe8fc77fc - 0xf1027802) >> 0x2 >> 0x3a | ~ 0x8c201022 & (0x413538b & ~ 0xe8fc77fc - 0xf1027802) >> 0x2 >> 0x3a | 0x8c201022;  /* 0x1008e6418 */
    /* 0x1008e6424: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f54) = ((v8_6418 >> 0x3b) == 0x2d13eed3 ? 1 : 0);  /* 0x1008e643c */
    if (((v8_6418 >> 0x3b) == 0x2d13eed3 ) goto L_1008e63d8;  /* 0x1008e644c */
    goto L_1008e6450;  /* 0x1008e644c */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x48), 0x101c3d518, 0x21461);  /* 0x1008e6454 */
    *(uint64_t *)(frame + 0x1f34) = ((0xae80b9e6 | ~ 0x494e97c6) | ~ (0x494e97c6 | ~ 0xae80b9e6) + 0x59c0fcc5 < 0x96fb0f7e ? 1 : 0);  /* 0x1008e64b4 */
    uint64_t v9_64bc = dispatch_table_101c3d3e8[((0xae80b9e6 | ~ 0x494e97c6) | ~ (0x494e97c6 | ~ 0xae80b9e6) + 0x59c0fcc5 < 0x96fb0f7e ? 1 : 0)];  /* 0x1008e64bc */
    goto *(v9_64bc);  /* unresolved indirect jump */  /* 0x1008e64c4 */
    *(uint64_t *)(frame + 0x1f24) = 0x0;  /* 0x1008e6520 */
    goto L_1008e6534;  /* dispatch[0] */  /* 0x1008e6530 */
    id r_653c = objc_msgSend(0, a1);  /* 0x1008e653c */
    uint64_t t_6544 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_653c);  /* 0x1008e6544 */
    _objc_release(t_6544);  /* 0x1008e654c */
    *(uint64_t *)(frame + 0x1ee4) = (t_6544 == 0x0 ? 1 : 0);  /* 0x1008e6558 */
    if ((t_6544 == 0x0 ) goto L_1008e691c;  /* 0x1008e6568 */
    goto L_1008e656c;  /* 0x1008e6568 */
    /* 0x1008e65ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ed4) = 0x1;  /* 0x1008e65e0 */
    /* 0x1008e6618: eon w8, w8, w9 */
    /* 0x1008e6630: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ec4) = ((0x651decb4 & ~ 0xffecf7ff) | (0xffecf7ff & ~ 0x651decb4) | ~ 0xccb87dc2 >> 0x1 >> 0x37 > 0x78392c39 ? 1 : 0);  /* 0x1008e6648 */
    uint64_t v8_6650 = dispatch_table_101c3d428[((0x651decb4 & ~ 0xffecf7ff) | (0xffecf7ff & ~ 0x651decb4) | ~ 0xccb87dc2 >> 0x1 >> 0x37 > 0x78392c39 ? 1 : 0)];  /* 0x1008e6650 */
    goto *(v8_6650);  /* unresolved indirect jump */  /* 0x1008e6658 */
    id r_6664 = objc_msgSend(0, a1);  /* 0x1008e6664 */
    uint64_t t_666c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6664);  /* 0x1008e666c */
    *(uint64_t *)(frame + 0x1eb4) = ((0x9f523742caed9fa0 & ~ 0x43bac47e - 0x3ea46e855444fb7e) < 0x60c6872e ? 1 : 0);  /* 0x1008e66c4 */
    /* 0x1008e6704: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ea4) = ((w25 - 0x2589aad0) - 0x44b9b687 + w25 ^ 0xd8aaea3d * 0xa819e321 >> 0x3e < 0xe642a9a0 ? 1 : 0);  /* 0x1008e671c */
    if (((w25 - 0x2589aad0) - 0x44b9b687 + w25 ^ 0xd8aaea3d * 0xa819e321 >> 0x3e < 0xe642a9a0 ) goto L_1008e6730;  /* 0x1008e672c */
    goto L_1008e66c8;  /* 0x1008e672c */
    uint64_t v8_6778 = (0xf3d85b20 / 0xe1d06416) | 0x57d67c9d madd (0xf3d85b20 / 0xe1d06416) & 0x57d67c9d + (0xf3d85b20 / 0xe1d06416) | 0x57d67c9d madd (0xf3d85b20 / 0xe1d06416) & 0x57d67c9d ^ 0x4eeb607a;  /* 0x1008e6778 */
    uint64_t v8_6788 = (v8_6778 - (0xf3d85b20 / 0xe1d06416) | 0x57d67c9d madd (0xf3d85b20 / 0xe1d06416) & 0x57d67c9d & ~ 0x4eeb607a) * 0x53bdcbdf;  /* 0x1008e6788 */
    *(uint64_t *)(frame + 0x1e84) = (v8_6788 != 0xac4a49f2 ? 1 : 0);  /* 0x1008e679c */
    uint64_t v8_67d4 = (w27 & ~ 0xac574a98) | (0xac574a98 & ~ w27) ^ (w27 & ~ 0xfad0dbac) | (0xfad0dbac & ~ w27) | ~ (0xac574a98 | ~ 0xfad0dbac);  /* 0x1008e67d4 */
    *(uint64_t *)(frame + 0x1e74) = ((v8_67d4 & 0x461fac21) * 0x36c0ef16 != 0xd19e1c1d ? 1 : 0);  /* 0x1008e6800 */
    if (((v8_67d4 & 0x461fac21) * 0x36c0ef16 != 0xd19e1c1d ) goto L_1008e6814;  /* 0x1008e6810 */
    goto L_1008e67a0;  /* 0x1008e6810 */
    [*(uint64_t *)(frame + 0x40) setObject:t_666c forKeyedSubscript:0];  /* 0x1008e6824 */
    *(uint64_t *)(frame + 0x1e64) = 0x1;  /* 0x1008e687c */
    goto L_1008e6898;  /* dispatch[1] */  /* 0x1008e688c */
    _objc_release(t_666c);  /* 0x1008e6894 */
    /* 0x1008e68c0: umull x8, w8, w9 */
    uint64_t v26_68fc = ((0xfb9fdcfa & ~ (0xfb9fc8fa & ~ 0xba8614b0)) >> 0x3e + 0x15e17d92 - 0x7efb8520 - 0x15e17d92 - 0x85771c18 < 0x4654c2a6 ? 1 : 0);  /* 0x1008e68fc */
    _objc_release(t_666c);  /* 0x1008e6904 */
    *(uint64_t *)(frame + 0x1e54) = v26_68fc;  /* 0x1008e6908 */
    goto *(dispatch_101c3d488[v26_68fc]);  /* table 101c3d488, 64 entries; first: 0x1008e691c, 0x1008e6890, 0x1008e99e4, 0x1008e99e4, 0x1008efb18, 0x1008e99e4 ... */  /* 0x1008e6918 */
    *(uint64_t *)(frame + 0x19d4) = ((0x87f9c6bf & ~ 0x82dcea01af5efab8) | (0x82dcea01af5efab8 & ~ 0x87f9c6bf) == 0xa1046b8a ? 1 : 0);  /* 0x1008e697c */
    uint64_t v8_6984 = dispatch_table_101c3d638[((0x87f9c6bf & ~ 0x82dcea01af5efab8) | (0x82dcea01af5efab8 & ~ 0x87f9c6bf) == 0xa1046b8a ? 1 : 0)];  /* 0x1008e6984 */
    goto *(v8_6984);  /* unresolved indirect jump */  /* 0x1008e6994 */
L_1008e6998:;
    *(uint64_t *)(frame + 0x19c4) = ((0xd95cbc4f | ~ (0xed9febff | ~ 0xfb2d3e50) & ~ (0xed9febff & ~ 0xfb2d3e50)) > 0x18601aa2 ? 1 : 0);  /* 0x1008e69e0 */
    uint64_t v8_69e8 = dispatch_table_101c3d648[((0xd95cbc4f | ~ (0xed9febff | ~ 0xfb2d3e50) & ~ (0xed9febff & ~ 0xfb2d3e50)) > 0x18601aa2 ? 1 : 0)];  /* 0x1008e69e8 */
    goto *(v8_69e8);  /* unresolved indirect jump */  /* 0x1008e69f0 */
    goto L_1008e6998;  /* 0x1008e69f4 */
L_1008e69f8:;
    *(uint64_t *)(frame + 0x1994) = 0x1;  /* 0x1008e6a38 */
    *(uint64_t *)(frame + 0x1984) = ((w23 + 0x90064) != 0x53b0cd15 ? 1 : 0);  /* 0x1008e6a70 */
    if (((w23 + 0x90064) != 0x53b0cd15 ) goto L_1008e6a84;  /* 0x1008e6a80 */
    goto L_1008e6a3c;  /* 0x1008e6a80 */
    *(uint64_t *)(frame + 0x1974) = (0x1 == (*(uint64_t *)(frame + 0x58)) ? 1 : 0);  /* 0x1008e6a90 */
    if ((0x1 == (*(uint64_t *)(frame + 0x58)) ) goto L_1008e6aa4;  /* 0x1008e6aa0 */
    goto L_1008e6268;  /* 0x1008e6aa0 */
    uint64_t v9_6ad4 = (0xd4ab2f35 | ~ 0x9ddafd3f + 0x9ddafd3f) + 0x1 | ~ 0xec71d968 * (0xd4ab2f35 | ~ 0x9ddafd3f + 0x9ddafd3f) + 0x1 & ~ 0xec71d968;  /* 0x1008e6ad4 */
    uint64_t v8_6ae0 = (0xd4ab2f35 | ~ 0x9ddafd3f + 0x9ddafd3f) + 0x1 | 0xec71d968 madd (0xd4ab2f35 | ~ 0x9ddafd3f + 0x9ddafd3f) + 0x1 & 0xec71d968;  /* 0x1008e6ae0 */
    *(uint64_t *)(frame + 0x1964) = ((v8_6ae0 | 0x1a8c1fc8) & ~ (v8_6ae0 ^ 0x1a8c1fc8) ^ 0x452b0179 < 0x8b32261e ? 1 : 0);  /* 0x1008e6b14 */
    /* 0x1008e6b50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1954) = ((0xf6dcfffb & ~ 0xf654aebb) + 0xe34acce0 >> 0x3f | ~ 0xdb372521 > 0xe1d74612 ? 1 : 0);  /* 0x1008e6b70 */
    if (((0xf6dcfffb & ~ 0xf654aebb) + 0xe34acce0 >> 0x3f | ~ 0xdb372521 > 0xe1d74612 ) goto L_1008e6b84;  /* 0x1008e6b80 */
    goto L_1008e6b20;  /* 0x1008e6b80 */
    id r_6b98 = objc_msgSend(*(uint64_t *)(frame + 0x48), *(uint64_t *)(frame + 0x18));  /* 0x1008e6b98 */
    *(uint64_t *)(frame + 0x58) = r_6b98;  /* 0x1008e6b9c */
    *(uint64_t *)(frame + 0x1944) = 0x0;  /* 0x1008e6c00 */
    goto L_1008e6c1c;  /* dispatch[0] */  /* 0x1008e6c18 */
    /* 0x1008e6c60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1934) = 0x0;  /* 0x1008e6c78 */
    goto L_1008e6c8c;  /* dispatch[0] */  /* 0x1008e6c88 */
    *(uint64_t *)(frame + 0x1914) = 0x1;  /* 0x1008e6ca8 */
    /* 0x1008e6ce8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1904) = 0x0;  /* 0x1008e6d04 */
    goto L_1008e6d18;  /* dispatch[0] */  /* 0x1008e6d14 */
    *(uint64_t *)(frame + 0x18f4) = (r_6b98 == 0x0 ? 1 : 0);  /* 0x1008e6d24 */
    if ((r_6b98 == 0x0 ) goto L_1008ec9e4;  /* 0x1008e6d34 */
    goto L_1008e61d4;  /* 0x1008e6d34 */
    goto L_1008e6e0c;  /* 0x1008e6d38 */
L_1008e6d3c:;
    *(uint64_t *)(frame + 0x1a14) = ((-2078932992) & ~ (0xfa5d83da / 0xb2dab879) | ~ 0xa4d64230 + 0xf530cee6 < 0xc080cb4d ? 1 : 0);  /* 0x1008e6d88 */
    if (((-2078932992) & ~ (0xfa5d83da / 0xb2dab879) | ~ 0xa4d64230 + 0xf530cee6 < 0xc080cb4d ) goto L_1008e6da4;  /* 0x1008e6d98 */
    goto L_1008e6d9c;  /* 0x1008e6d98 */
    _objc_release(t_666c);  /* 0x1008e6da0 */
    _objc_release(t_666c);  /* 0x1008e6df0 */
    *(uint64_t *)(frame + 0x1a04) = ((0x2386bdeb / 0x591e162c) & 0x51c8b424 + 0x84af5069 | 0x9da06d42 > 0x3faf0de ? 1 : 0);  /* 0x1008e6df4 */
    if (((0x2386bdeb / 0x591e162c) & 0x51c8b424 + 0x84af5069 | 0x9da06d42 > 0x3faf0de ) goto L_1008e6e08;  /* 0x1008e6e04 */
    goto L_1008e6da4;  /* 0x1008e6e04 */
    goto L_1008e6e10;  /* 0x1008e6e08 */
L_1008e6e0c:;
L_1008e6e10:;
    *(uint64_t *)(frame + 0x1554) = ((0xb251a3b9 / 0x7c38723b) - 0x70780be6 - 0x5022ca6d + 0x237ab24f2 > 0x7fa0b2f1 ? 1 : 0);  /* 0x1008e6e78 */
    if (((0xb251a3b9 / 0x7c38723b) - 0x70780be6 - 0x5022ca6d + 0x237ab24f2 > 0x7fa0b2f1 ) goto L_1008efa88;  /* 0x1008e6e8c */
    goto L_1008efa90;  /* 0x1008e6e8c */
    uint64_t v10_6ed8 = (0x83a4b984 & ~ 0x59a833bfddc248ca) | (0x59a833bfddc248ca & ~ 0x83a4b984) ^ 0xda3f770b | ~ 0x4c901e7e * (0x83a4b984 & ~ 0x59a833bfddc248ca) | (0x59a833bfddc248ca & ~ 0x83a4b984) ^ 0xda3f770b & ~ 0x4c901e7e;  /* 0x1008e6ed8 */
    uint64_t v8_6ee4 = (0x83a4b984 & ~ 0x59a833bfddc248ca) | (0x59a833bfddc248ca & ~ 0x83a4b984) ^ 0xda3f770b | 0x4c901e7e madd (0x83a4b984 & ~ 0x59a833bfddc248ca) | (0x59a833bfddc248ca & ~ 0x83a4b984) ^ 0xda3f770b & 0x4c901e7e;  /* 0x1008e6ee4 */
    *(uint64_t *)(frame + 0x17b4) = (v8_6ee4 != 0x98d88987 ? 1 : 0);  /* 0x1008e6ef8 */
    if ((v8_6ee4 != 0x98d88987 ) goto L_1008f0ec4;  /* 0x1008e6f08 */
    goto L_1008f0ec4;  /* 0x1008e6f08 */
    *(uint64_t *)(frame + 0x3364) = w25;  /* 0x1008e6f0c */
    goto *(dispatch_101c3c6e8[index]);  /* table 101c3c6e8, 64 entries; first: 0x1008e6f20, 0x1008e72f4, 0x1008e6fc0, 0x1008e6fc0, 0x1008e6fc0, 0x1008e7020 ... */  /* 0x1008e6f1c */
    uint64_t v11_6f80 = (0x1f0b814d & ~ 0x957f31cb - 0xa98031d3) | 0x58b53faf madd (0x1f0b814d & ~ 0x957f31cb - 0xa98031d3) & 0x58b53faf + 0x58b65522;  /* 0x1008e6f80 */
    *(uint64_t *)(frame + 0x3354) = ((v11_6f80 | ~ 0x980702e2) > 0xf3510ab4 ? 1 : 0);  /* 0x1008e6fa4 */
    if (((v11_6f80 | ~ 0x980702e2) > 0xf3510ab4 ) goto L_1008e6fc0;  /* 0x1008e6fbc */
    goto L_1008e6fc0;  /* 0x1008e6fbc */
    uint64_t v11_7004 = ((0x57038795 & ~ 0xd2f77937) + (0x9070d047 & ~ (0x57038795 & ~ 0xd2f77937) ^ 0x9070d047 - 0x9070d047) != 0x51a0e25f ? 1 : 0);  /* 0x1008e7004 */
    *(uint64_t *)(frame + 0x3344) = v11_7004;  /* 0x1008e700c */
    goto *(dispatch_101c3c708[v11_7004]);  /* table 101c3c708, 64 entries; first: 0x1008e6fc0, 0x1008e7020, 0x1008e70a0, 0x1008e70a0, 0x1008e7118, 0x1008e70a0 ... */  /* 0x1008e701c */
    *(uint64_t *)(frame + 0x3324) = ((0xd2ce4108 | (0x5f558fc2 & ~ 0xd6cedb4f)) < 0x83a5efb1 ? 1 : 0);  /* 0x1008e708c */
    if (((0xd2ce4108 | (0x5f558fc2 & ~ 0xd6cedb4f)) < 0x83a5efb1 ) goto L_1008e70a0;  /* 0x1008e709c */
    goto L_1008e70a0;  /* 0x1008e709c */
    uint64_t v10_70e0 = (0x241169a0 & ~ (0xc9f9896e / 0x5b715a8) * 0x3ce1e667 & 0xe53e87fb) | (0xc9f9896e / 0x5b715a8) * 0x3ce1e667 & 0xe53e87fb & ~ 0x241169a0;  /* 0x1008e70e0 */
    uint64_t v10_70f0 = (v10_70e0 ^ (0x241169a0 & ~ 0xa821fb0a) | (0xa821fb0a & ~ 0x241169a0)) | ~ (0xc9f9896e / 0x5b715a8) * 0x3ce1e667 & 0xe53e87fb | ~ 0xa821fb0a;  /* 0x1008e70f0 */
    *(uint64_t *)(frame + 0x3314) = (v10_70f0 == 0xcc27939 ? 1 : 0);  /* 0x1008e7104 */
    if ((v10_70f0 == 0xcc27939 ) goto L_1008e70a0;  /* 0x1008e7114 */
    goto L_1008e7118;  /* 0x1008e7114 */
    uint64_t t_7124 = sub_1001b04a0(0x1018e0693, 0x91, *(uint64_t *)(frame + 0x70), *(uint64_t *)(frame + 0x28), 0x10, 0x101c3d7d8);  /* 0x1008e7124 */
    uint64_t t_712c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7124);  /* 0x1008e712c */
    /* 0x1008e7170: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x32f4) = ((0x124e67413 & ~ 0xec7aff87) + (0x9748ca5c & ~ (0x124e67413 & ~ 0xec7aff87)) == 0xcf09c6ec ? 1 : 0);  /* 0x1008e7188 */
    /* 0x1008e71c8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x32e4) = 0x0;  /* 0x1008e71d8 */
    goto L_1008e71ec;  /* dispatch[0] */  /* 0x1008e71e8 */
    uint64_t v12_723c = (0x46d81d37 / 0xa4aff1c3) & 0xdadaa786 | ~ (0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786 | ~ 0xf0b59785 * (0x46d81d37 / 0xa4aff1c3) & 0xdadaa786 | ~ (0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786 & ~ 0xf0b59785;  /* 0x1008e723c */
    uint64_t v10_7248 = (0x46d81d37 / 0xa4aff1c3) & 0xdadaa786 | ~ (0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786 | 0xf0b59785 madd (0x46d81d37 / 0xa4aff1c3) & 0xdadaa786 | ~ (0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786 & 0xf0b59785;  /* 0x1008e7248 */
    /* 0x1008e7254: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x32c4) = ((v10_7248 >> 0x38) > 0x343b8eba ? 1 : 0);  /* 0x1008e726c */
    uint64_t v13_72a4 = (0xd5190fe6 | ~ 0xecbee552 + 0xecbee552) + 0x1 + 0xea8a7f65 + (0xcb49dce & ~ (0xd5190fe6 | ~ 0xecbee552 + 0xecbee552) + 0x1 ^ 0xcb49dce - 0xcb49dce);  /* 0x1008e72a4 */
    *(uint64_t *)(frame + 0x32b4) = (v13_72a4 == 0x6936fde8 ? 1 : 0);  /* 0x1008e72b0 */
    if ((v13_72a4 == 0x6936fde8 ) goto L_1008e7280;  /* 0x1008e72c0 */
    goto L_1008e72c4;  /* 0x1008e72c0 */
    uint64_t t_72d8 = sub_1008e0df4(x23, -0x11559, t_712c, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e72d8 */
    *(uint64_t *)(frame + 0x32a4) = 0x1;  /* 0x1008e72e0 */
    goto *(0x80088cd8008ef3ec);  /* unresolved indirect jump */  /* 0x1008e72f0 */
    *(uint64_t *)(frame + 0x3094) = 0x0;  /* 0x1008e7344 */
    goto L_1008e7368;  /* dispatch[0] */  /* 0x1008e7364 */
    uint64_t v11_738c = (0xab9ec18f / 0x35a43660) ^ 0x86ccf403 + (0xab9ec18f / 0x35a43660) ^ 0x86ccf403 ^ 0xce9cf1f7 - (0xab9ec18f / 0x35a43660) ^ 0x86ccf403 & ~ 0xce9cf1f7;  /* 0x1008e738c */
    /* ldr x1, [x27 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x3084) = (v11_738c == 0xfeb31239 ? 1 : 0);  /* 0x1008e73a4 */
    if ((v11_738c == 0xfeb31239 ) goto L_1008e73b8;  /* 0x1008e73b4 */
    goto L_1008e7408;  /* 0x1008e73b4 */
    uint64_t v11_73dc = (0xab9ec18f / 0x35a43660) ^ 0x86ccf403 + (0xab9ec18f / 0x35a43660) ^ 0x86ccf403 ^ 0xce9cf1f7 - (0xab9ec18f / 0x35a43660) ^ 0x86ccf403 & ~ 0xce9cf1f7;  /* 0x1008e73dc */
    /* ldr x1, [x27 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x3084) = (v11_73dc == 0xfeb31239 ? 1 : 0);  /* 0x1008e73f4 */
    if ((v11_73dc == 0xfeb31239 ) goto L_1008e73b8;  /* 0x1008e7404 */
    goto L_1008e7408;  /* 0x1008e7404 */
    *(uint64_t *)(frame + 0x3064) = 0x1;  /* 0x1008e7488 */
    *(uint64_t *)(frame + 0x3054) = 0x0;  /* 0x1008e74d4 */
    goto L_1008e74ac;  /* dispatch[0] */  /* 0x1008e74e4 */
    uint64_t t_74f0 = sub_1008f0f90(a3, x0, *(uint64_t *)(frame + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e74f0 */
    *(uint64_t *)(frame + 0x3044) = t_74f0;  /* 0x1008e74f4 */
    goto *(dispatch_101c3c898[t_74f0]);  /* table 101c3c898, 64 entries; first: 0x1008e7508, 0x1008e7708, 0x1008e759c, 0x1008e759c, 0x1008e759c, 0x1008e75f0 ... */  /* 0x1008e7504 */
    uint64_t v11_7574 = (0x6c57a00e | ~ (0x5ff2e449eeec3d0c | ~ 0x1124cc7f)) madd (0x6c57a00e & ~ (0x5ff2e449eeec3d0c | ~ 0x1124cc7f)) * 0xb53088eb;  /* 0x1008e7574 */
    *(uint64_t *)(frame + 0x3034) = (v11_7574 < 0xd1dfb594 ? 1 : 0);  /* 0x1008e7588 */
    *(uint64_t *)(frame + 0x3024) = 0x1;  /* 0x1008e75dc */
    goto L_1008e75f0;  /* dispatch[1] */  /* 0x1008e75ec */
    uint64_t t_75f0 = sub_1001badf4(t_74f0, x0, *(uint64_t *)(frame + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e75f0 */
    /* 0x1008e75fc: svc #0x80 */
    /* 0x1008e7604: svc #0x80 */
    goto L_1008e7620;  /* 0x1008e760c */
L_1008e7610:;
    /* 0x1008e761c: svc #0x80 */
L_1008e7620:;
    /* 0x1008e7684: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2ff4) = 0x1;  /* 0x1008e76d8 */
    goto L_1008f0e54;  /* dispatch[1] */  /* 0x1008e7704 */
    /* 0x1008e774c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d34) = ((0x3 & ~ 0xbab601e3) > 0x3e4ac714 ? 1 : 0);  /* 0x1008e7778 */
    if (((0x3 & ~ 0xbab601e3) > 0x3e4ac714 ) goto L_1008e7790;  /* 0x1008e778c */
    goto L_1008e7794;  /* 0x1008e778c */
    _objc_retain(a3);  /* 0x1008e7790 */
    _objc_retain(0);  /* 0x1008e77dc */
    *(uint64_t *)(frame + 0x2d24) = ((0xb19e9e78 / 0xf9ab018e) & ~ (0x6d38a383 ^ (0xb19e9e78 / 0xf9ab018e)) * 0x6dd5be5d ^ 0xfadf036 < 0x95437905 ? 1 : 0);  /* 0x1008e77e0 */
    uint64_t v8_77e8 = dispatch_table_101c3cae8[((0xb19e9e78 / 0xf9ab018e) & ~ (0x6d38a383 ^ (0xb19e9e78 / 0xf9ab018e)) * 0x6dd5be5d ^ 0xfadf036 < 0x95437905 ? 1 : 0)];  /* 0x1008e77e8 */
    goto *(v8_77e8);  /* unresolved indirect jump */  /* 0x1008e77f0 */
    _objc_retain(*(uint64_t *)(frame + 0x30));  /* 0x1008e77f8 */
    /* 0x1008e7830: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x2cf4) = ((0x627101b4 & ~ 0xa82bb520) != 0x20db3331 ? 1 : 0);  /* 0x1008e7870 */
    uint64_t v14_78ac = (0x77a6a72c & ~ 0x84b1b1d0) | (0x84b1b1d0 & ~ 0x77a6a72c) + (0xe6bd0acd & ~ (0x77a6a72c & ~ 0x84b1b1d0) | (0x84b1b1d0 & ~ 0x77a6a72c) ^ 0xe6bd0acd - 0xe6bd0acd);  /* 0x1008e78ac */
    /* 0x1008e78b0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2ce4) = ((v14_78ac >> 0x3e) | ~ 0x1de34306 & ~ (v14_78ac >> 0x3e) & 0x1de34306 > 0x75e1316 ? 1 : 0);  /* 0x1008e78d0 */
    if (((v14_78ac >> 0x3e) | ~ 0x1de34306 & ~ (v14_78ac >> 0x3e) & 0x1de34306 > 0x75e1316 ) goto L_1008e78e4;  /* 0x1008e78e0 */
    goto L_1008e788c;  /* 0x1008e78e0 */
    uint64_t t_78f0 = sub_1008f0f90(a3, 0xa660a3ec, *(uint64_t *)(frame + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e78f0 */
    *(uint64_t *)(frame + 0x2cd4) = t_78f0;  /* 0x1008e78f4 */
    goto *(dispatch_101c3cb18[t_78f0]);  /* table 101c3cb18, 64 entries; first: 0x1008ebd98, 0x1008e7908, 0x1008e7f30, 0x1008e7f30, 0x1008e7f30, 0x1008ee080 ... */  /* 0x1008e7904 */
    uint64_t v11_7958 = (0x83183da5 & ~ 0x6f852976) & ~ (0x6f852976 & ~ 0x83183da5) + 0xfab5f13a + (0xa12f86b4 | ~ (0x83183da5 & ~ 0x6f852976) & ~ (0x6f852976 & ~ 0x83183da5) + 0xfab5f13a);  /* 0x1008e7958 */
    *(uint64_t *)(frame + 0x2c74) = ((v11_7958 + 0x1) & ~ 0x8396ad6e == 0xeb29e6e6 ? 1 : 0);  /* 0x1008e7980 */
    *(uint64_t *)(frame + 0x2c64) = ((0x88e08210 | (0x8066174f88e986b0 & ~ 0xeee2c254)) < 0xd7287c49 ? 1 : 0);  /* 0x1008e79dc */
    if (((0x88e08210 | (0x8066174f88e986b0 & ~ 0xeee2c254)) < 0xd7287c49 ) goto L_1008e79f0;  /* 0x1008e79ec */
    goto L_1008e799c;  /* 0x1008e79ec */
    uint64_t t_79f8 = sub_1001b04a0(0x76d7c499, 0x81, *(uint64_t *)(frame + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e79f8 */
    uint64_t t_7a00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_79f8);  /* 0x1008e7a00 */
    /* 0x1008e7a4c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2c54) = 0x1;  /* 0x1008e7a64 */
    *(uint64_t *)(frame + 0x2c44) = 0x1;  /* 0x1008e7aac */
    goto L_1008e7ac0;  /* dispatch[1] */  /* 0x1008e7abc */
    /* 0x1008e7b08: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2c24) = ((0xbd2903f8 / 0xc500e397) - 0xfa49dc7 >> 0x3e - 0x4d4ac007 < 0xfeef0c32 ? 1 : 0);  /* 0x1008e7b2c */
    uint64_t v15_7b6c = (0x558a5e39fcbbf758 & ~ 0x558a5e39543b7250) - 0xd90994bc + 0x1af0581a4 ^ 0xc699268 + (0x558a5e39fcbbf758 & ~ 0x558a5e39543b7250) - 0xd90994bc + 0x1af0581a4 & 0xc699268;  /* 0x1008e7b6c */
    *(uint64_t *)(frame + 0x2c14) = (v15_7b6c == 0xe9cbdd79 ? 1 : 0);  /* 0x1008e7b78 */
    if ((v15_7b6c == 0xe9cbdd79 ) goto L_1008e7b44;  /* 0x1008e7b88 */
    goto L_1008e7b8c;  /* 0x1008e7b88 */
    id r_7b98 = objc_msgSend(*(uint64_t *)(frame + 0x30), a1);  /* 0x1008e7b98 */
    uint64_t t_7ba0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7b98);  /* 0x1008e7ba0 */
    uint64_t t_7ba8 = sub_10062cba4(t_7ba0, a1, t_7a00, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e7ba8 */
    uint64_t t_7bb0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7ba8);  /* 0x1008e7bb0 */
    uint64_t v8_7bfc = (0x2d8819aa & ~ 0xcfc2f02d) - (0xcfc2f02d & ~ 0x2d8819aa) + 0xfd819489 - (0x2d8819aa & ~ 0xcfc2f02d) - (0xcfc2f02d & ~ 0x2d8819aa) & 0xfd819489;  /* 0x1008e7bfc */
    /* 0x1008e7c08: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2bf4) = ((v8_7bfc >> 0x3b) | 0x8d67afe1 madd (v8_7bfc >> 0x3b) & 0x1 == 0x181d5809 ? 1 : 0);  /* 0x1008e7c44 */
    if (((v8_7bfc >> 0x3b) | 0x8d67afe1 madd (v8_7bfc >> 0x3b) & 0x1 == 0x181d5809 ) goto L_1008ecf7c;  /* 0x1008e7c54 */
    goto L_1008ecf84;  /* 0x1008e7c54 */
    _objc_release(t_7ba0);  /* 0x1008e7c60 */
    /* 0x1008e7cc8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2a54) = 0x0;  /* 0x1008e7ce0 */
    *(uint64_t *)(frame + 0x2a44) = ((0xc2009143 | ~ 0x5b523ccd) - 0x3099d0b + 0x16538fc4 > 0xf11663d5 ? 1 : 0);  /* 0x1008e7d2c */
    if (((0xc2009143 | ~ 0x5b523ccd) - 0x3099d0b + 0x16538fc4 > 0xf11663d5 ) goto L_1008e7d00;  /* 0x1008e7d3c */
    goto L_1008e7e2c;  /* 0x1008e7d3c */
    *(uint64_t *)(frame + 0x2aa4) = ((0x493a45f5 & ~ 0x6fd772717c8d2fde) | (0x6fd772717c8d2fde & ~ 0x493a45f5) ^ 0x10a6f6ad > 0xd7dcf0e6 ? 1 : 0);  /* 0x1008e7dc4 */
    /* 0x1008e7dfc: umull x14, w14, w12 */
    uint64_t v14_7e0c = (0x62906794 & ~ (0xcd293f6e & ~ 0xee60d92a - 0xcd293f6e + 0x2349e644) >> 0x3f) | (0xcd293f6e & ~ 0xee60d92a - 0xcd293f6e + 0x2349e644) >> 0x3f & ~ 0x62906794;  /* 0x1008e7e0c */
    *(uint64_t *)(frame + 0x2a94) = (v14_7e0c != 0x7074b527 ? 1 : 0);  /* 0x1008e7e18 */
    if ((v14_7e0c != 0x7074b527 ) goto L_1008e7e2c;  /* 0x1008e7e28 */
    goto L_1008e7de0;  /* 0x1008e7e28 */
    uint64_t v8_7e6c = (0x44010f08 | ~ (0x4db798cc41b2f38 | ~ 0x47410f4d)) + (0x44010f08 | ~ (0x4db798cc41b2f38 | ~ 0x47410f4d)) ^ 0xb216a4c1 - (0x44010f08 | ~ (0x4db798cc41b2f38 | ~ 0x47410f4d)) & ~ 0xb216a4c1;  /* 0x1008e7e6c */
    *(uint64_t *)(frame + 0x2a24) = ((v8_7e6c + 0xda122105) - (v8_7e6c & 0xda122105) < 0xbfcada4 ? 1 : 0);  /* 0x1008e7e94 */
    if (((v8_7e6c + 0xda122105) - (v8_7e6c & 0xda122105) < 0xbfcada4 ) goto L_1008ee014;  /* 0x1008e7ea4 */
    goto L_1008ee01c;  /* 0x1008e7ea4 */
    goto L_1008ee080;  /* 0x1008e7eac */
L_1008e7eb0:;
    *(uint64_t *)(frame + 0x2cb4) = 0x0;  /* 0x1008e7f0c */
    *(uint64_t *)(frame + 0x2ca4) = ((0x18dc1b55 & ~ (0x18101643 & ~ 0xc263c861)) != 0x90b4e130 ? 1 : 0);  /* 0x1008e7f50 */
    if (((0x18dc1b55 & ~ (0x18101643 & ~ 0xc263c861)) != 0x90b4e130 ) goto L_1008ee080;  /* 0x1008e7f60 */
    goto L_1008e7f30;  /* 0x1008e7f60 */
    _objc_release(t_7ba0);  /* 0x1008e7f6c */
    /* 0x1008e7fa0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x30c4) = 0x1;  /* 0x1008e7fc4 */
    *(uint64_t *)(frame + 0x30b4) = ((0xe176f8f9 & ~ 0x7b057197bacd1006 - 0xe176f8f9 + 0x7b0571975bbbe8ff) != 0x91e97298 ? 1 : 0);  /* 0x1008e8014 */
    if (((0xe176f8f9 & ~ 0x7b057197bacd1006 - 0xe176f8f9 + 0x7b0571975bbbe8ff) != 0x91e97298 ) goto L_1008eb9e0;  /* 0x1008e8024 */
    goto L_1008e7fe8;  /* 0x1008e8024 */
    *(uint64_t *)(frame + 0x2144) = ((0x657b5aa7 / 0xbd647a4e) | 0x1edae118 * 0xcb75f9e8 | 0xe0f2a87b != 0xad7d47d7 ? 1 : 0);  /* 0x1008e8080 */
    if (((0x657b5aa7 / 0xbd647a4e) | 0x1edae118 * 0xcb75f9e8 | 0xe0f2a87b != 0xad7d47d7 ) goto L_1008e8094;  /* 0x1008e8090 */
    goto L_1008e8094;  /* 0x1008e8090 */
    /* 0x1008e80c8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2134) = 0x1;  /* 0x1008e80e0 */
    goto L_1008e80f4;  /* dispatch[1] */  /* 0x1008e80f0 */
    /* 0x1008e8154: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x2114) = (0xab1944ff > (0x1440765d & ~ 0x86f4952a) | ~ 0x96f4f77f madd 0xd1bcfc4e - 0x0 + 0x0 ? 1 : 0);  /* 0x1008e8174 */
    uint64_t v15_81b8 = (0xf70fc2f3 & ~ (0x4200339e / 0xcf935ed1)) | (0x4200339e / 0xcf935ed1) & ~ 0xf70fc2f3 ^ (0xf70fc2f3 & ~ 0xcfb6213d) | (0xcfb6213d & ~ 0xf70fc2f3);  /* 0x1008e81b8 */
    *(uint64_t *)(frame + 0x2104) = ((v15_81b8 | ~ (0x4200339e / 0xcf935ed1) | ~ 0xcfb6213d) | ~ 0x6116aa0 + 0xc3f16add > 0xce61ffd3 ? 1 : 0);  /* 0x1008e81dc */
    uint64_t v15_81e4 = dispatch_table_101c3d298[((v15_81b8 | ~ (0x4200339e / 0xcf935ed1) | ~ 0xcfb6213d) | ~ 0x6116aa0 + 0xc3f16add > 0xce61ffd3 ? 1 : 0)];  /* 0x1008e81e4 */
    goto *(v15_81e4);  /* unresolved indirect jump */  /* 0x1008e81ec */
    id r_8204 = [t_7bb0 arrayByAddingObjectsFromArray:0x0];  /* 0x1008e8204 */
    uint64_t t_820c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8204);  /* 0x1008e820c */
    *(uint64_t *)(frame + 0x48) = t_820c;  /* 0x1008e8210 */
    *(uint64_t *)(frame + 0x20e4) = ((0xebf1ffef & ~ (0x63d178af & ~ 0xa9b1cf40)) | 0x1084e030 & 0x5bace272 + 0xccb0792d > 0x3aa161df ? 1 : 0);  /* 0x1008e8268 */
    uint64_t v8_8270 = dispatch_table_101c3d2a8[((0xebf1ffef & ~ (0x63d178af & ~ 0xa9b1cf40)) | 0x1084e030 & 0x5bace272 + 0xccb0792d > 0x3aa161df ? 1 : 0)];  /* 0x1008e8270 */
    goto *(v8_8270);  /* unresolved indirect jump */  /* 0x1008e8284 */
    _objc_release(0x0);  /* 0x1008e8294 */
    *(uint64_t *)(frame + 0x1bf4) = 0x1;  /* 0x1008e82a4 */
    goto *(0x80088cd8008f07fc);  /* unresolved indirect jump */  /* 0x1008e82b4 */
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x1008e82bc */
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x1008e8304 */
    *(uint64_t *)(frame + 0x1bb4) = ((0x7cbcf4df & ~ 0x5bf10948) + 0xcc6b1fcc & ~ 0xc7b5e704 < 0x764130aa ? 1 : 0);  /* 0x1008e8308 */
    if (((0x7cbcf4df & ~ 0x5bf10948) + 0xcc6b1fcc & ~ 0xc7b5e704 < 0x764130aa ) goto L_1008e82c0;  /* 0x1008e8318 */
    goto L_1008e831c;  /* 0x1008e8318 */
    goto L_1008e8e58;  /* 0x1008e831c */
L_1008e8320:;
    *(uint64_t *)(frame + 0x15e4) = 0x0;  /* 0x1008e835c */
    goto L_1008e8370;  /* dispatch[0] */  /* 0x1008e836c */
    /* 0x1008e83bc: eon w11, w11, w12 */
    *(uint64_t *)(frame + 0x15c4) = ((0x4cf9f4e0293ca703 | ~ 0x571a32cc) + (0x9f7ccb1c & ~ (0x4cf9f4e0293ca703 | ~ 0x571a32cc)) < 0x2df663c5 ? 1 : 0);  /* 0x1008e83d4 */
    *(uint64_t *)(frame + 0x15b4) = ((0xf12ee0e8 & ~ 0x41802c2) | (0x41802c2 & ~ 0xf12ee0e8) < 0x2b0b3f41 ? 1 : 0);  /* 0x1008e842c */
    if (((0xf12ee0e8 & ~ 0x41802c2) | (0x41802c2 & ~ 0xf12ee0e8) < 0x2b0b3f41 ) goto L_1008e83f0;  /* 0x1008e843c */
    goto L_1008e8440;  /* 0x1008e843c */
    uint64_t t_8448 = sub_1001b04a0(((0x7cbcf4df & ~ 0x5bf10948) + 0xcc6b1fcc & ~ 0xc7b5e704 < 0x764130aa ? 1 : 0) + 0x2e57, 0xa1, 0x0, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8448 */
    uint64_t t_8450 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8448);  /* 0x1008e8450 */
    uint64_t v11_84a0 = (0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5 | ~ (0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5 | ~ 0xd238d3b6 * (0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5 | ~ (0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5 & ~ 0xd238d3b6;  /* 0x1008e84a0 */
    uint64_t v9_84ac = (0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5 | ~ (0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5 | 0xd238d3b6 madd (0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5 | ~ (0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5 & 0xd238d3b6;  /* 0x1008e84ac */
    *(uint64_t *)(frame + 0x15a4) = ((v9_84ac | 0xa049d045) madd (v9_84ac & 0xa049d045) < 0x5dc72c9 ? 1 : 0);  /* 0x1008e84e8 */
    *(uint64_t *)(frame + 0x1594) = 0x1;  /* 0x1008e853c */
    goto L_1008e8550;  /* dispatch[1] */  /* 0x1008e854c */
    uint64_t v9_8590 = (0xa082e406 & ~ 0x4e9df00c) | (0x4e9df00c & ~ 0xa082e406) + (0xa082e406 & ~ 0x4e9df00c) | (0x4e9df00c & ~ 0xa082e406) & 0x47ac7df - 0x47ac7df;  /* 0x1008e8590 */
    /* 0x1008e859c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1574) = ((v9_8590 >> 0x3c) < 0x7d4237d5 ? 1 : 0);  /* 0x1008e85b4 */
    uint64_t v14_8600 = (0x6dc8f01e & ~ 0xbe06dda4 - 0x141971dd8) & ~ 0x296a824f << 0x1 - (0x6dc8f01e & ~ 0xbe06dda4 - 0x141971dd8) ^ 0x296a824f | 0x30840011;  /* 0x1008e8600 */
    *(uint64_t *)(frame + 0x1564) = ((v14_8600 & 0xb6ef0515) == 0xfadf554b ? 1 : 0);  /* 0x1008e8610 */
    if (((v14_8600 & 0xb6ef0515) == 0xfadf554b ) goto L_1008e85d8;  /* 0x1008e8620 */
    goto L_1008e8624;  /* 0x1008e8620 */
    uint64_t t_8638 = sub_1008e0df4(t_7ba0, -0x1155a, t_8450, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8638 */
    goto L_1008eccdc;  /* 0x1008e863c */
L_1008e8640:;
    _objc_release(t_8450);  /* 0x1008e8648 */
    *(uint64_t *)(frame + 0x1364) = 0x0;  /* 0x1008e8694 */
    *(uint64_t *)(frame + 0x1354) = 0x0;  /* 0x1008e86d4 */
    goto L_1008efb18;  /* dispatch[0] */  /* 0x1008e86e4 */
    id r_86f0 = objc_msgSend(*(uint64_t *)(frame + 0x40), -0x1155a);  /* 0x1008e86f0 */
    _objc_release(t_8450);  /* 0x1008e86f8 */
    *(uint64_t *)(frame + 0x1834) = 0;  /* 0x1008e870c */
    goto *(0x80088cd8008e8720);  /* unresolved indirect jump */  /* 0x1008e871c */
    uint64_t v10_874c = (0x254475e8 & ~ (0xe5716db2 & ~ 0x160ad24d - 0xe5716db2 + 0xf37bbfff)) | (0xe5716db2 & ~ 0x160ad24d - 0xe5716db2 + 0xf37bbfff) & ~ 0x254475e8;  /* 0x1008e874c */
    *(uint64_t *)(frame + 0x1824) = (v10_874c != 0xae928763 ? 1 : 0);  /* 0x1008e8770 */
    if ((v10_874c != 0xae928763 ) goto L_1008e8784;  /* 0x1008e8780 */
    goto L_1008e8720;  /* 0x1008e8780 */
    uint64_t v9_87e8 = ((0xfd21ec73 / 0x1530e4cf) | 0x45e0f96e madd (0xfd21ec73 / 0x1530e4cf) & 0x45e0f96e ^ 0xfca54168 + 0xfbbd8f53 > 0xd6d18f43 ? 1 : 0);  /* 0x1008e87e8 */
    *(uint64_t *)(frame + 0x1804) = v9_87e8;  /* 0x1008e87ec */
    goto *(dispatch_101c3d798[v9_87e8]);  /* table 101c3d798, 64 entries; first: 0x1008ed34c, 0x1008ed34c, 0x1008ece30, 0x1008ed34c, 0x1008ecec0, 0x1008ecec0 ... */  /* 0x1008e87fc */
    _objc_release(t_8450);  /* 0x1008e8808 */
    /* 0x1008e885c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x14e4) = ((0x64b76db4 | ~ 0xaf5b2bb5) >> 0x3e | 0x9ceb6792 != 0xa3e33509 ? 1 : 0);  /* 0x1008e8880 */
    uint64_t v15_88c8 = (0xdb6de588 & ~ 0x2f94edaf) | (0x2f94edaf & ~ 0xdb6de588) + 0xf099995c + 0x5e247295 - (0x5e247295 & (0xdb6de588 & ~ 0x2f94edaf) | (0x2f94edaf & ~ 0xdb6de588) + 0xf099995c);  /* 0x1008e88c8 */
    *(uint64_t *)(frame + 0x14d4) = (v15_88c8 > 0x2cada200 ? 1 : 0);  /* 0x1008e88d4 */
    if ((v15_88c8 > 0x2cada200 ) goto L_1008efb18;  /* 0x1008e88e4 */
    goto L_1008e889c;  /* 0x1008e88e4 */
    *(uint64_t *)(frame + 0x22a4) = 0x0;  /* 0x1008e893c */
    goto L_1008e88e8;  /* dispatch[0] */  /* 0x1008e894c */
    uint64_t t_8960 = sub_1001b04a0(0x274e1f37, 0x81, t_8450, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8960 */
    uint64_t t_8968 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8960);  /* 0x1008e8968 */
    *(uint64_t *)(frame + 0x18) = t_8968;  /* 0x1008e896c */
    uint64_t v12_89b4 = (0xd734d23f & ~ 0xa32f40fe - 0xd734d23f + 0x741b92c1) | ~ 0x6189fad7 * (0xd734d23f & ~ 0xa32f40fe - 0xd734d23f + 0x741b92c1) & ~ 0x6189fad7;  /* 0x1008e89b4 */
    uint64_t v10_89c0 = (0xd734d23f & ~ 0xa32f40fe - 0xd734d23f + 0x741b92c1) | 0x6189fad7 madd (0xd734d23f & ~ 0xa32f40fe - 0xd734d23f + 0x741b92c1) & 0x6189fad7;  /* 0x1008e89c0 */
    *(uint64_t *)(frame + 0x2274) = ((0xc7224b92 & ~ (v10_89c0 & 0xf13d7c8a)) | (v10_89c0 & 0xf13d7c8a) & ~ 0xc7224b92 == 0x137514cd ? 1 : 0);  /* 0x1008e89f4 */
    uint64_t v10_89fc = dispatch_table_101c3d188[((0xc7224b92 & ~ (v10_89c0 & 0xf13d7c8a)) | (v10_89c0 & 0xf13d7c8a) & ~ 0xc7224b92 == 0x137514cd ? 1 : 0)];  /* 0x1008e89fc */
    goto *(v10_89fc);  /* unresolved indirect jump */  /* 0x1008e8a04 */
    /* 0x1008e8a18: eon w10, w10, w11 */
    uint64_t v10_8a48 = ((0x934ecbc6 & ~ 0x33870af4) + 0x8973b5b7 - (0x8973b5b7 & ~ (0x934ecbc6 & ~ 0x33870af4)) + 0x5899b537 > 0x2bb85e8f ? 1 : 0);  /* 0x1008e8a48 */
    *(uint64_t *)(frame + 0x2264) = v10_8a48;  /* 0x1008e8a4c */
    goto *(dispatch_101c3d198[v10_8a48]);  /* table 101c3d198, 64 entries; first: 0x1008e8a08, 0x1008e8a60, 0x1008e8af4, 0x1008e8af4, 0x1008e8b38, 0x1008e8af4 ... */  /* 0x1008e8a5c */
    /* 0x1008e8a98: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2244) = 0x1;  /* 0x1008e8ad0 */
    uint64_t v14_8b10 = (0x212ddadd / 0xc4c6275f) | 0x33444db1 + (0x9b74850b & ~ (0x212ddadd / 0xc4c6275f) | 0x33444db1 ^ 0x9b74850b - 0x9b74850b);  /* 0x1008e8b10 */
    /* 0x1008e8b14: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2234) = ((v14_8b10 >> 0x3b) == 0xbcb88e21 ? 1 : 0);  /* 0x1008e8b24 */
    if (((v14_8b10 >> 0x3b) == 0xbcb88e21 ) goto L_1008e8af4;  /* 0x1008e8b34 */
    goto L_1008e8b38;  /* 0x1008e8b34 */
    uint64_t v9_8b74 = (0x5fb9f72e / 0xd5d2a4e2) + 0xff6ab33 + (0x5fb9f72e / 0xd5d2a4e2) + 0xff6ab33 ^ 0xd6327598 - (0x5fb9f72e / 0xd5d2a4e2) + 0xff6ab33 & ~ 0xd6327598;  /* 0x1008e8b74 */
    *(uint64_t *)(frame + 0x2214) = ((v9_8b74 + 0x288a4d32) < 0x31ac92b6 ? 1 : 0);  /* 0x1008e8b94 */
    if (((v9_8b74 + 0x288a4d32) < 0x31ac92b6 ) goto L_1008e8bb0;  /* 0x1008e8ba8 */
    goto L_1008e8bac;  /* 0x1008e8ba8 */
    *(uint64_t *)(0xc7b5e704 + 0x30) = t_8968;  /* 0x1008e8bac */
    *(uint64_t *)(0xc7b5e704 + 0x30) = t_8968;  /* 0x1008e8c04 */
    *(uint64_t *)(frame + 0x2204) = 0x1;  /* 0x1008e8c08 */
    goto L_1008e8c1c;  /* dispatch[1] */  /* 0x1008e8c18 */
    uint64_t t_8c28 = sub_1001b04a0(0x274e1fb8, 0x81, t_8450, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8c28 */
    uint64_t t_8c30 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8c28);  /* 0x1008e8c30 */
    /* 0x1008e8c58: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0x21f4) = ((0xc882c80 & ~ (0x4800000 | (0x649640b3 & ~ 0x9684901f))) > 0x170dc17 ? 1 : 0);  /* 0x1008e8c88 */
    if (((0xc882c80 & ~ (0x4800000 | (0x649640b3 & ~ 0x9684901f))) > 0x170dc17 ) goto L_1008e8ca4;  /* 0x1008e8ca0 */
    goto L_1008e8cf8;  /* 0x1008e8ca0 */
    *(uint64_t *)(frame + 0x21e4) = 0x0;  /* 0x1008e8ce4 */
    goto L_1008e8d4c;  /* dispatch[0] */  /* 0x1008e8cf4 */
    *(uint64_t *)(frame + 0x21e4) = 0x0;  /* 0x1008e8d38 */
    goto L_1008e8d4c;  /* dispatch[0] */  /* 0x1008e8d48 */
    *(uint64_t *)(frame + 0x21c4) = 0;  /* 0x1008e8d5c */
    goto *(0x80088cd8008e8d74);  /* unresolved indirect jump */  /* 0x1008e8d6c */
    uint64_t v10_8db8 = ((0x27a43c07 & ~ (0x1ee9c684 / 0x2415ceb1)) & ~ (0x1ee9c684 / 0x2415ceb1) & ~ 0x27a43c07 + 0x17e81e72e < 0x32018de8 ? 1 : 0);  /* 0x1008e8db8 */
    *(uint64_t *)(frame + 0x21b4) = v10_8db8;  /* 0x1008e8dc0 */
    goto *(dispatch_101c3d218[v10_8db8]);  /* table 101c3d218, 64 entries; first: 0x1008e8dd4, 0x1008e8d74, 0x1008efe3c, 0x1008efe3c, 0x1008efe94, 0x1008efe3c ... */  /* 0x1008e8dd0 */
    *(uint64_t *)(frame + 0x2194) = 0x1;  /* 0x1008e8e30 */
    goto L_1008efe3c;  /* dispatch[1] */  /* 0x1008e8e40 */
    goto L_1008ecf08;  /* 0x1008e8e4c */
L_1008e8e50:;
L_1008e8e58:;
    *(uint64_t *)(frame + 0x1b94) = 0x0;  /* 0x1008e8ebc */
    goto L_1008eefe0;  /* dispatch[0] */  /* 0x1008e8ecc */
    *(uint64_t *)(frame + 0x6c4) = 0x0;  /* 0x1008e8ed8 */
    goto L_1008e8ef0;  /* dispatch[0] */  /* 0x1008e8eec */
    /* 0x1008e8f38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6b4) = 0x0;  /* 0x1008e8f50 */
    goto L_1008ecff0;  /* dispatch[0] */  /* 0x1008e8f60 */
    goto L_1008ed058;  /* 0x1008e8f64 */
L_1008e8f68:;
    *(uint64_t *)(frame + 0x1244) = 0x16f6d27a;  /* 0x1008e8f68 */
    goto *(dispatch_101c3db48[0x16f6d27a]);  /* table 101c3db48, 64 entries; first: 0x1008e5f90, 0x1008e8f84, 0x1008f0124, 0x1008f0124, 0x1008f01a0, 0x1008f0124 ... */  /* 0x1008e8f80 */
    uint64_t v8_8fb0 = (0xfcbd3afa & ~ (0xed664e53 | ~ 0x3d5a8d82 + 0x3d5a8d82) + 0x1) | (0xed664e53 | ~ 0x3d5a8d82 + 0x3d5a8d82) + 0x1 & ~ 0xfcbd3afa;  /* 0x1008e8fb0 */
    *(uint64_t *)(frame + 0x10e4) = ((v8_8fb0 ^ 0xdcece872) | 0xb60188cd madd (v8_8fb0 ^ 0xdcece872) & 0xb60188cd * 0xa28dbf77 > 0x703c6d1c ? 1 : 0);  /* 0x1008e9000 */
    uint64_t v8_9008 = dispatch_table_101c3dc18[((v8_8fb0 ^ 0xdcece872) | 0xb60188cd madd (v8_8fb0 ^ 0xdcece872) & 0xb60188cd * 0xa28dbf77 > 0x703c6d1c ? 1 : 0)];  /* 0x1008e9008 */
    goto *(v8_9008);  /* unresolved indirect jump */  /* 0x1008e9010 */
    uint64_t v9_905c = ((0x9b0eea4c / 0xe7766d1a) + 0xec11a400 + 0x6c21643d - (0x9b0eea4c / 0xe7766d1a) + 0xec11a400 & 0x6c21643d != 0xa04c9c52 ? 1 : 0);  /* 0x1008e905c */
    *(uint64_t *)(frame + 0x2944) = v9_905c;  /* 0x1008e9060 */
    goto *(dispatch_101c3cd38[v9_905c]);  /* table 101c3cd38, 64 entries; first: 0x1008e9074, 0x1008e9074, 0x1008e90dc, 0x1008e9074, 0x1008e9168, 0x1008e9168 ... */  /* 0x1008e9070 */
    uint64_t v9_90b4 = (0x81460e3e / 0x2491586c) * 0x5806906b ^ 0xd3d0ff6c & ~ 0xa155c7f6 | ~ (0x81460e3e / 0x2491586c) * 0x5806906b ^ 0x2c2f0093 | 0xa155c7f6;  /* 0x1008e90b4 */
    *(uint64_t *)(frame + 0x2934) = (v9_90b4 == 0x9fb80545 ? 1 : 0);  /* 0x1008e90c8 */
    if ((v9_90b4 == 0x9fb80545 ) goto L_1008e9074;  /* 0x1008e90d8 */
    goto L_1008e90dc;  /* 0x1008e90d8 */
    /* 0x1008e9124: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x80) = @selector(setObject:forKeyedSubscript:);  /* 0x1008e9148 */
    *(uint64_t *)(frame + 0x2914) = (0x6e43fbc3 > (0x6bc8a8fd / 0x5ac6b1ea) + 0x9a9074a & 0x98495d64 - 0x0 + 0x0 ? 1 : 0);  /* 0x1008e914c */
    uint64_t v14_91a0 = ((0x21272d3c | ~ (0xf338f913 & ~ 0xaf2fdf78)) madd (0x21272d3c & ~ (0xf338f913 & ~ 0xaf2fdf78)) ^ 0xde468863 - 0x62f3d688 < 0x5d7dbe97 ? 1 : 0);  /* 0x1008e91a0 */
    *(uint64_t *)(frame + 0x2904) = v14_91a0;  /* 0x1008e91a4 */
    goto *(dispatch_101c3cd68[v14_91a0]);  /* table 101c3cd68, 64 entries; first: 0x1008e91b8, 0x1008e9168, 0x1008e9250, 0x1008e9250, 0x1008e92b4, 0x1008e9250 ... */  /* 0x1008e91b4 */
    id r_91c8 = [t_7a00 setObject:t_8450 forKeyedSubscript:0x16f6d27a];  /* 0x1008e91c8 */
    _objc_release(0x16f6d27a);  /* 0x1008e91d0 */
    /* 0x1008e9214: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x28e4) = 0x0;  /* 0x1008e922c */
    uint64_t v15_927c = (0x63270c90 & ~ 0x35572d78) | (0x35572d78 & ~ 0x63270c90) ^ (0x63270c90 & ~ 0x621c05a6) | (0x621c05a6 & ~ 0x63270c90) | ~ (0x35572d78 | ~ 0x621c05a6);  /* 0x1008e927c */
    /* 0x1008e9290: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x28d4) = ((v15_927c ^ 0x4781afb9) + 0x8590c6fa - (v15_927c ^ 0x4781afb9) & 0x8590c6fa >> 0x3b > 0x233ac480 ? 1 : 0);  /* 0x1008e92a0 */
    uint64_t v15_92a8 = dispatch_table_101c3cd88[((v15_927c ^ 0x4781afb9) + 0x8590c6fa - (v15_927c ^ 0x4781afb9) & 0x8590c6fa >> 0x3b > 0x233ac480 ? 1 : 0)];  /* 0x1008e92a8 */
    goto *(v15_92a8);  /* unresolved indirect jump */  /* 0x1008e92b0 */
    uint64_t t_92b8 = sub_100257698(t_7a00, 0x63270c90 & ~ 0x621c05a6, 0x621c05a6 & ~ 0x63270c90, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e92b8 */
    uint64_t v8_9308 = (0x5f5729e9 & ~ 0xef4e4dd8) | ~ (0x5f5729e9 | ~ 0xef4e4dd8) + 0x2a7a197c + 0x50b5e653 - (0x5f5729e9 & ~ 0xef4e4dd8) | ~ (0x5f5729e9 | ~ 0xef4e4dd8) + 0x2a7a197c & 0x50b5e653;  /* 0x1008e9308 */
    /* 0x1008e9314: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2784) = ((v8_9308 >> 0x3f) != 0x5d1a3797 ? 1 : 0);  /* 0x1008e932c */
    if (((v8_9308 >> 0x3f) != 0x5d1a3797 ) goto L_1008f070c;  /* 0x1008e933c */
    goto L_1008f0704;  /* 0x1008e933c */
    uint64_t v8_93ac = (0x5324c41 & ~ (0xaf368d96 / 0xc8034806) | 0x4a292d1c madd (0xaf368d96 / 0xc8034806) & 0x4a292d1c + 0x2926edc3) | (0xaf368d96 / 0xc8034806) | 0x4a292d1c madd (0xaf368d96 / 0xc8034806) & 0x4a292d1c + 0x2926edc3 & ~ 0x5324c41;  /* 0x1008e93ac */
    *(uint64_t *)(frame + 0x2854) = (v8_93ac == 0xe5fff061 ? 1 : 0);  /* 0x1008e93c0 */
    if ((v8_93ac == 0xe5fff061 ) goto L_1008e93d4;  /* 0x1008e93d0 */
    goto L_1008e93dc;  /* 0x1008e93d0 */
    _objc_release(t_92b8);  /* 0x1008e93d8 */
    uint64_t v9_9408 = 0x723f9917 ^ (0xa2f0014b & ~ (0xaa95cd4f / 0xea99be84) * 0x50a64115) | (0xaa95cd4f / 0xea99be84) * 0x50a64115 & ~ 0xa2f0014b;  /* 0x1008e9408 */
    uint64_t v8_940c = (0xa2f0014b & ~ (0xaa95cd4f / 0xea99be84) * 0x50a64115) | (0xaa95cd4f / 0xea99be84) * 0x50a64115 & ~ 0xa2f0014b & ~ v9_9408;  /* 0x1008e940c */
    _objc_release(t_92b8);  /* 0x1008e9424 */
    *(uint64_t *)(frame + 0x2844) = (v8_940c < 0xd1eeaf67 ? 1 : 0);  /* 0x1008e9428 */
    if ((v8_940c < 0xd1eeaf67 ) goto L_1008e943c;  /* 0x1008e9438 */
    goto L_1008e93dc;  /* 0x1008e9438 */
    uint64_t v9_9494 = (0xdf65289d & ~ (0x3fa37ea7 | ~ 0x3f4cd6a4) | ~ 0x3feffea7) & 0xbdc373ad + (0xdf65289d & ~ (0x3fa37ea7 | ~ 0x3f4cd6a4) | ~ 0x3feffea7) | 0xbdc373ad;  /* 0x1008e9494 */
    *(uint64_t *)(frame + 0x2824) = (v9_9494 != 0xbcb3c8a5 ? 1 : 0);  /* 0x1008e94a8 */
    *(uint64_t *)(frame + 0x2814) = 0x0;  /* 0x1008e94ec */
    goto L_1008ec420;  /* dispatch[0] */  /* 0x1008e94fc */
    uint64_t v8_954c = (0x5132ba90 & ~ (0xef64c725 / 0x9402f56e) & ~ 0x20155512 + 0x958d8f4f) | (0xef64c725 / 0x9402f56e) & ~ 0x20155512 + 0x958d8f4f & ~ 0x5132ba90;  /* 0x1008e954c */
    *(uint64_t *)(frame + 0x2bc4) = (v8_954c != 0xa64088fa ? 1 : 0);  /* 0x1008e9560 */
    if ((v8_954c != 0xa64088fa ) goto L_1008efca8;  /* 0x1008e9570 */
    goto L_1008efca0;  /* 0x1008e9570 */
    *(uint64_t *)(frame + 0x2704) = t_92b8;  /* 0x1008e9574 */
    goto *(dispatch_101c3ce98[t_92b8]);  /* table 101c3ce98, 64 entries; first: 0x1008ec04c, 0x1008e9594, 0x1008ebe20, 0x1008ebe18, 0x1008ebe88, 0x1008ebe20 ... */  /* 0x1008e9590 */
    /* 0x1008e95c0: eon w10, w10, w11 */
    uint64_t v9_95fc = ((0xd68fadcf & ~ 0x6ddd671e) & ~ (0xd68fadcf & ~ 0x6ddd671e) + 0x8a248c72 - 0x313cb387 - 0x8a248c72 | 0x60c392df > 0x6a4fe1ce ? 1 : 0);  /* 0x1008e95fc */
    *(uint64_t *)(frame + 0x2524) = v9_95fc;  /* 0x1008e9600 */
    /* 0x1008e9644: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2514) = ((0xf0a4e781 | ~ 0xf964e805) & ~ 0xf024e001 + 0x72e72b38 >> 0x3f | 0xeeaa2912 < 0x1f75bdc7 ? 1 : 0);  /* 0x1008e9658 */
    uint64_t v14_9660 = dispatch_table_101c3cfd8[((0xf0a4e781 | ~ 0xf964e805) & ~ 0xf024e001 + 0x72e72b38 >> 0x3f | 0xeeaa2912 < 0x1f75bdc7 ? 1 : 0)];  /* 0x1008e9660 */
    goto *(v14_9660);  /* unresolved indirect jump */  /* 0x1008e9668 */
    id r_9674 = objc_msgSend(*(uint64_t *)(frame + 0x30), t_92b8);  /* 0x1008e9674 */
    *(uint64_t *)(frame + 0x40) = r_9674;  /* 0x1008e9678 */
    *(uint64_t *)(frame + 0x2504) = 0x0;  /* 0x1008e96b0 */
    goto L_1008e96d0;  /* dispatch[0] */  /* 0x1008e96c0 */
    /* 0x1008e96c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x723f9917 + 0x20) = q0;  /* 0x1008e96c8 */
    *(uint64_t *)(0x723f9917 + 0x28) = q0;  /* 0x1008e96c8 */
    *(uint64_t *)(0x723f9917) = q0;  /* 0x1008e96cc */
    *(uint64_t *)(0x723f9917 + 0x8) = q0;  /* 0x1008e96cc */
    uint64_t v11_9714 = (0xad62e7fd & ~ 0x16df35e8390fd8d) | (0x16df35e8390fd8d & ~ 0xad62e7fd) ^ (0xad62e7fd & ~ 0xc532b024) | (0xc532b024 & ~ 0xad62e7fd);  /* 0x1008e9714 */
    uint64_t v11_9728 = (0xe2e2d759 & ~ (v11_9714 | ~ (0x16df35e8390fd8d | ~ 0xc532b024))) | (v11_9714 | ~ (0x16df35e8390fd8d | ~ 0xc532b024)) & ~ 0xe2e2d759;  /* 0x1008e9728 */
    /* 0x1008e9748: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x723f9917) = q0;  /* 0x1008e974c */
    *(uint64_t *)(0x723f9917 + 0x8) = q0;  /* 0x1008e974c */
    *(uint64_t *)(0x723f9917 + 0x20) = q0;  /* 0x1008e9750 */
    *(uint64_t *)(0x723f9917 + 0x28) = q0;  /* 0x1008e9750 */
    *(uint64_t *)(frame + 0x24f4) = ((v11_9728 + 0x5140261d) < 0xe7820da9 ? 1 : 0);  /* 0x1008e9754 */
    if (((v11_9728 + 0x5140261d) < 0xe7820da9 ) goto L_1008e9768;  /* 0x1008e9764 */
    goto L_1008e96d0;  /* 0x1008e9764 */
    *(uint64_t *)(frame + 0x24d4) = ((0x101480907 & ~ 0x8205e215) << 0x1 - 0x1834deb12 < 0xc98a2b12 ? 1 : 0);  /* 0x1008e97d4 */
    /* 0x1008e9804: eon w14, w14, w10 */
    uint64_t v14_9818 = ((0xbf49bdbf | ~ 0xc105fda4) + (0xbf49bdbf | ~ 0xc105fda4) - (0xbf49bdbf | ~ 0xc105fda4) & ~ 0x5d21f1e4 | 0x613cff6d != 0x1a6f1f82 ? 1 : 0);  /* 0x1008e9818 */
    *(uint64_t *)(frame + 0x24c4) = v14_9818;  /* 0x1008e981c */
    goto *(dispatch_101c3d018[v14_9818]);  /* table 101c3d018, 64 entries; first: 0x1008e97e8, 0x1008e9830, 0x1008e98c8, 0x1008e98c8, 0x1008e9900, 0x1008e98c8 ... */  /* 0x1008e982c */
    uint64_t t_9830 = sub_1008d6a8c(r_9674, t_92b8, 0x621c05a6 & ~ 0x63270c90, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e9830 */
    uint64_t t_9838 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9830);  /* 0x1008e9838 */
    uint64_t v10_9898 = ((0xdbd6326f & ~ (0xda9c41a1 / 0x3564bf0c)) | (0xda9c41a1 / 0x3564bf0c) & 0x4204810 ^ 0xed24000 | 0xb10db7ef < 0x7a5a234e ? 1 : 0);  /* 0x1008e9898 */
    *(uint64_t *)(frame + 0x24b4) = v10_9898;  /* 0x1008e98a4 */
    /* 0x1008e98d4: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x24a4) = 0x0;  /* 0x1008e98ec */
    goto L_1008e9900;  /* dispatch[0] */  /* 0x1008e98fc */
    uint64_t v10_994c = (0x84330747 / 0x9144f47f) + 0xc2e35989 & 0xd5afdade ^ 0x3cb408f3 + (0x84330747 / 0x9144f47f) + 0xc2e35989 & 0xd5afdade & 0x3cb408f3;  /* 0x1008e994c */
    *(uint64_t *)(frame + 0x2484) = (v10_994c == 0x767a3a8d ? 1 : 0);  /* 0x1008e9960 */
    if ((v10_994c == 0x767a3a8d ) goto L_1008ed6e4;  /* 0x1008e9970 */
    goto L_1008ed6e4;  /* 0x1008e9970 */
    *(uint64_t *)(frame + 0x1df4) = 0x1;  /* 0x1008e99e0 */
    *(uint64_t *)(frame + 0x1de4) = 0;  /* 0x1008e99e4 */
    goto *(0x80088cd8008efb18);  /* unresolved indirect jump */  /* 0x1008e99f4 */
    goto L_1008eb9dc;  /* 0x1008e99f8 */
L_1008e99fc:;
    goto L_1008e60e4;  /* 0x1008e9a00 */
L_1008e9a04:;
    /* 0x1008e9a50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdb4) = 0x1;  /* 0x1008e9a68 */
    goto L_1008ef95c;  /* dispatch[1] */  /* 0x1008e9a78 */
    uint64_t t_9a88 = sub_1001b04a0(0xca3b9deb, 0x81, 0x621c05a6 & ~ 0x63270c90, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e9a88 */
    uint64_t t_9a90 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9a88);  /* 0x1008e9a90 */
    *(uint64_t *)(frame + 0x10) = t_9a90;  /* 0x1008e9a94 */
    *(uint64_t *)(0x8a2ccf0f + 0x20) = t_9a90;  /* 0x1008e9a9c */
    /* 0x1008e9b14: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x22d4) = ((0x18c8c934 | (0x8e0536a80b18525f & ~ 0x98fffdf4)) ^ 0xcfa59756 >> 0x3d > 0x4119f712 ? 1 : 0);  /* 0x1008e9b2c */
    if (((0x18c8c934 | (0x8e0536a80b18525f & ~ 0x98fffdf4)) ^ 0xcfa59756 >> 0x3d > 0x4119f712 ) goto L_1008e9b40;  /* 0x1008e9b3c */
    goto L_1008e9b40;  /* 0x1008e9b3c */
    *(uint64_t *)(frame + 0x22c4) = ((0xb47923fdbf6fea & ~ 0xd8fdfe7d) - (0xd8fdfe7d & ~ 0xb47923fdbf6fea) | 0xb88588e9 > 0x73e120eb ? 1 : 0);  /* 0x1008e9b9c */
    uint64_t v9_9ba4 = dispatch_table_101c3d158[((0xb47923fdbf6fea & ~ 0xd8fdfe7d) - (0xd8fdfe7d & ~ 0xb47923fdbf6fea) | 0xb88588e9 > 0x73e120eb ? 1 : 0)];  /* 0x1008e9ba4 */
    goto *(v9_9ba4);  /* unresolved indirect jump */  /* 0x1008e9bac */
    uint64_t t_9bbc = sub_1001b04a0(0xca3b91b5, 0x81, 0x621c05a6 & ~ 0x63270c90, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e9bbc */
    uint64_t t_9bc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9bbc);  /* 0x1008e9bc4 */
    *(uint64_t *)(frame + 0x22b4) = ((0xc5a226318966fdd8 & ~ 0xc5a22631a7132a16) < 0xfa302201 ? 1 : 0);  /* 0x1008e9c3c */
    if (((0xc5a226318966fdd8 & ~ 0xc5a22631a7132a16) < 0xfa302201 ) goto L_1008e88e8;  /* 0x1008e9c4c */
    goto L_1008e88e8;  /* 0x1008e9c4c */
    *(uint64_t *)(frame + 0x1cd4) = 0x1;  /* 0x1008e9c64 */
    /* 0x1008e9ca0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1cc4) = ((0x5f95d9c0 & ~ 0x4ba3c2c5) - (0x4ba3c2c5 & ~ 0x5f95d9c0) >> 0x3d + 0xc43a7e59 < 0x6254d9fe ? 1 : 0);  /* 0x1008e9cb4 */
    uint64_t v14_9cbc = dispatch_table_101c3d508[((0x5f95d9c0 & ~ 0x4ba3c2c5) - (0x4ba3c2c5 & ~ 0x5f95d9c0) >> 0x3d + 0xc43a7e59 < 0x6254d9fe ? 1 : 0)];  /* 0x1008e9cbc */
    goto *(v14_9cbc);  /* unresolved indirect jump */  /* 0x1008e9cc4 */
    /* 0x1008e9cfc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d14) = ((0xaf015bbc & ~ 0xef3581e8) != 0x78b3f677 ? 1 : 0);  /* 0x1008e9d30 */
    uint64_t v14_9d68 = (0x8732e8d669e12abc & ~ 0x8732e8d678b2a239) | 0xc951184c & ~ (0x4349c021 ^ (0x8732e8d669e12abc & ~ 0x8732e8d678b2a239) | 0xc951184c);  /* 0x1008e9d68 */
    *(uint64_t *)(frame + 0x1d04) = (v14_9d68 < 0x7b7715e ? 1 : 0);  /* 0x1008e9d74 */
    if ((v14_9d68 < 0x7b7715e ) goto L_1008e9d4c;  /* 0x1008e9d84 */
    goto L_1008ef100;  /* 0x1008e9d84 */
    /* 0x1008e9dd8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x31d4) = 0x1;  /* 0x1008e9dfc */
    *(uint64_t *)(frame + 0x31c4) = ((0x77299414 | ~ 0x49b664fe + 0x6d140079) | 0x9841ff30 > 0x84a24149 ? 1 : 0);  /* 0x1008e9e40 */
    if (((0x77299414 | ~ 0x49b664fe + 0x6d140079) | 0x9841ff30 > 0x84a24149 ) goto L_1008eb9e0;  /* 0x1008e9e50 */
    goto L_1008e9e18;  /* 0x1008e9e50 */
    *(uint64_t *)(frame + 0x2054) = ((0xf57880c5 & ~ 0xffcffffd) | (0xffcffffd & ~ 0xf57880c5) ^ 0xdb738cac > 0x7fee51f4 ? 1 : 0);  /* 0x1008e9ec0 */
    if (((0xf57880c5 & ~ 0xffcffffd) | (0xffcffffd & ~ 0xf57880c5) ^ 0xdb738cac > 0x7fee51f4 ) goto L_1008e9ed4;  /* 0x1008e9ed0 */
    goto L_1008e9ed4;  /* 0x1008e9ed0 */
    /* 0x1008e9f08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2044) = 0x1;  /* 0x1008e9f20 */
    goto L_1008e9f34;  /* dispatch[1] */  /* 0x1008e9f30 */
    uint64_t v9_9f74 = (0x9a2c9d31 & ~ (0x5435f7f5 & ~ (0x92d09da2 / 0xfe6dfb0d)) | (0x92d09da2 / 0xfe6dfb0d) & ~ 0x5435f7f5) | (0x5435f7f5 & ~ (0x92d09da2 / 0xfe6dfb0d)) | (0x92d09da2 / 0xfe6dfb0d) & ~ 0x5435f7f5 & ~ 0x9a2c9d31;  /* 0x1008e9f74 */
    *(uint64_t *)(frame + 0x2024) = ((v9_9f74 + 0x8d882000) < 0x15b50498 ? 1 : 0);  /* 0x1008e9f94 */
    if (((v9_9f74 + 0x8d882000) < 0x15b50498 ) goto L_1008f0c4c;  /* 0x1008e9fa8 */
    goto L_1008f0c4c;  /* 0x1008e9fa8 */
    uint64_t v10_a014 = ((0x8005058 | ~ 0x1e95a122) & 0x1e95f17a + 0x1b23290a - (0x8005058 | ~ 0x1e95a122) & 0x1e95f17a & 0x1b23290a | 0xbf32003d == 0x309c0b52 ? 1 : 0);  /* 0x1008ea014 */
    *(uint64_t *)(frame + 0x3414) = v10_a014;  /* 0x1008ea018 */
    goto *(dispatch_101c3c668[v10_a014]);  /* table 101c3c668, 64 entries; first: 0x1008ea02c, 0x1008ea02c, 0x1008ea098, 0x1008ea02c, 0x1008ea128, 0x1008ea128 ... */  /* 0x1008ea028 */
    /* 0x1008ea048: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3404) = 0x0;  /* 0x1008ea084 */
    goto L_1008ea098;  /* dispatch[0] */  /* 0x1008ea094 */
    /* 0x1008ea0e8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x33e4) = ((0x1266c2cdf & ~ 0x9a062ca2) - (0x9a062ca2 & ~ 0x1266c2cdf) >> 0x3e + 0x2e5a029 > 0x85e5d866 ? 1 : 0);  /* 0x1008ea10c */
    *(uint64_t *)(frame + 0x33d4) = 0x0;  /* 0x1008ea15c */
    goto L_1008ea170;  /* dispatch[0] */  /* 0x1008ea16c */
    id r_a174 = [t_92b8 isEqual:*(uint64_t *)(t_8450 + 0x28)];  /* 0x1008ea174 */
    /* 0x1008ea1b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33c4) = ((0x2f4cf23a / 0x866bb3b2) | 0xd6aff8db >> 0x3f | 0x7ea42cbe < 0xe1e3ed37 ? 1 : 0);  /* 0x1008ea1d8 */
    if (((0x2f4cf23a / 0x866bb3b2) | 0xd6aff8db >> 0x3f | 0x7ea42cbe < 0xe1e3ed37 ) goto L_1008f0d5c;  /* 0x1008ea1e8 */
    goto L_1008f0d54;  /* 0x1008ea1e8 */
    *(uint64_t *)(frame + 0x3154) = ((0x986d1277 / 0xe4dd886f) + 0x1343e92f ^ 0x359f4c68 < 0x66e12bdb ? 1 : 0);  /* 0x1008ea234 */
    if (((0x986d1277 / 0xe4dd886f) + 0x1343e92f ^ 0x359f4c68 < 0x66e12bdb ) goto L_1008ef2a4;  /* 0x1008ea244 */
    goto L_1008ef29c;  /* 0x1008ea244 */
L_1008ea248:;
    /* 0x1008ea284: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1af4) = 0x1;  /* 0x1008ea2b0 */
    goto L_1008f03c4;  /* dispatch[1] */  /* 0x1008ea2c4 */
    *(uint64_t *)(frame + 0x60) = @selector(objectForKeyedSubscript:);  /* 0x1008ea2d0 */
    *(uint64_t *)(frame + 0x3464) = 0x1;  /* 0x1008ea32c */
    *(uint64_t *)(frame + 0x3454) = 0x0;  /* 0x1008ea378 */
    goto L_1008ea38c;  /* dispatch[0] */  /* 0x1008ea388 */
    id r_a398 = [*(uint64_t *)(frame + 0x30) objectForKeyedSubscript:t_9838];  /* 0x1008ea398 */
    uint64_t t_a3a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a398);  /* 0x1008ea3a0 */
    /* 0x1008ea3e0: umull x9, w9, w10 */
    uint64_t v9_a3fc = (0x5a3be8fc | ~ 0xffffffff3f8d9408 + 0xffffffff3f8d9408) + 0x1 >> 0x3f + (0x5a3be8fc | ~ 0xffffffff3f8d9408 + 0xffffffff3f8d9408) + 0x1 >> 0x3f ^ 0x0 - 0xfc95ac9;  /* 0x1008ea3fc */
    *(uint64_t *)(frame + 0x3444) = (v9_a3fc > 0x3cea212d ? 1 : 0);  /* 0x1008ea410 */
    if ((v9_a3fc > 0x3cea212d ) goto L_1008ea42c;  /* 0x1008ea428 */
    goto L_1008e5f3c;  /* 0x1008ea428 */
    *(uint64_t *)(frame + 0x3434) = ((0xdce45455 & ~ 0x67d11773) | (0x67d11773 & ~ 0xdce45455) | 0xadc85b09 ^ 0xf30c629 > 0x91ddbb14 ? 1 : 0);  /* 0x1008ea46c */
    uint64_t v11_a474 = dispatch_table_101c3c658[((0xdce45455 & ~ 0x67d11773) | (0x67d11773 & ~ 0xdce45455) | 0xadc85b09 ^ 0xf30c629 > 0x91ddbb14 ? 1 : 0)];  /* 0x1008ea474 */
    goto *(v11_a474);  /* unresolved indirect jump */  /* 0x1008ea47c */
    /* 0x1008ea4d0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3194) = ((0x9d4dd19b & ~ 0xfada7fdd) | (0xfada7fdd & ~ 0x9d4dd19b) >> 0x3b > 0xcf68b6a6 ? 1 : 0);  /* 0x1008ea4e8 */
    /* 0x1008ea520: umull x15, w15, w12 */
    uint64_t v15_a540 = (0xa7c44fa0 & ~ (0x4b96cbea | ~ 0x4b6f89cd) >> 0x3e) | (0x4b96cbea | ~ 0x4b6f89cd) >> 0x3e & ~ 0xa7c44fa0 ^ (0xa7c44fa0 & ~ 0x8da51978) | (0x8da51978 & ~ 0xa7c44fa0);  /* 0x1008ea540 */
    /* 0x1008ea544: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x3184) = ((v15_a540 >> 0x3e) > 0xef836990 ? 1 : 0);  /* 0x1008ea554 */
    if (((v15_a540 >> 0x3e) > 0xef836990 ) goto L_1008ea50c;  /* 0x1008ea564 */
    goto L_1008ef2f4;  /* 0x1008ea564 */
    /* 0x1008ea594: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x35e4) = ((0x17cff693 & ~ 0xba061946) | (0xba061946 & ~ 0x17cff693) >> 0x3e & 0x2 | 0xe906e888 > 0xf48f12be ? 1 : 0);  /* 0x1008ea5bc */
    uint64_t v9_a5c4 = dispatch_table_101c3c518[((0x17cff693 & ~ 0xba061946) | (0xba061946 & ~ 0x17cff693) >> 0x3e & 0x2 | 0xe906e888 > 0xf48f12be ? 1 : 0)];  /* 0x1008ea5c4 */
    goto *(v9_a5c4);  /* unresolved indirect jump */  /* 0x1008ea5cc */
    *(uint64_t *)(frame + 0x35d4) = 0x0;  /* 0x1008ea60c */
    goto L_1008ea620;  /* dispatch[0] */  /* 0x1008ea61c */
    uint64_t v11_a674 = (0x2be4095e & ~ (0xf77fefff & ~ 0x1016c942) + 0xab177e59) | (0xf77fefff & ~ 0x1016c942) + 0xab177e59 & ~ 0x2be4095e ^ 0xf30d32dd;  /* 0x1008ea674 */
    uint64_t v10_a680 = (0x2be4095e & ~ (0xf77fefff & ~ 0x1016c942) + 0xab177e59) | (0xf77fefff & ~ 0x1016c942) + 0xab177e59 & ~ 0x2be4095e ^ 0x8424d20;  /* 0x1008ea680 */
    *(uint64_t *)(frame + 0x35b4) = ((v11_a674 | 0x384a7f2d) madd (v11_a674 & 0x384a7f2d) == 0xed4afc75 ? 1 : 0);  /* 0x1008ea6b4 */
    *(uint64_t *)(frame + 0x35a4) = ((0xcc60d49ed2692662 | ~ 0xdde15c68) & ~ 0x11553420 & 0x3cac2924 > 0x8464e0ee ? 1 : 0);  /* 0x1008ea6f4 */
    if (((0xcc60d49ed2692662 | ~ 0xdde15c68) & ~ 0x11553420 & 0x3cac2924 > 0x8464e0ee ) goto L_1008ea6d0;  /* 0x1008ea704 */
    goto L_1008ea708;  /* 0x1008ea704 */
    *(uint64_t *)(frame + 0x3594) = 0x0;  /* 0x1008ea714 */
    goto L_1008ea728;  /* dispatch[0] */  /* 0x1008ea724 */
    *(uint64_t *)(frame + 0x3584) = ((0x38f5ffbf & ~ 0x7d5ed0f0 - 0x7ea12f0e) + 0x3e0ab9e1 > 0x62704754 ? 1 : 0);  /* 0x1008ea77c */
    *(uint64_t *)(frame + 0x3574) = 0x1;  /* 0x1008ea784 */
    goto *(0x80088cd8008ea798);  /* unresolved indirect jump */  /* 0x1008ea794 */
    uint64_t t_a79c = sub_1008e0df4(0x8da51978 & ~ 0xa7c44fa0, @selector(objectForKeyedSubscript:), t_9838, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ea79c */
    goto L_1008ed51c;  /* 0x1008ea7a0 */
L_1008ea7a4:;
    /* 0x1008ea7f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3524) = 0x0;  /* 0x1008ea810 */
    *(uint64_t *)(frame + 0x3514) = ((0x6fee2dfa & ~ 0xfa621d8) != 0x7a50e866 ? 1 : 0);  /* 0x1008ea840 */
    if (((0x6fee2dfa & ~ 0xfa621d8) != 0x7a50e866 ) goto L_1008ea854;  /* 0x1008ea850 */
    goto L_1008ea824;  /* 0x1008ea850 */
    uint64_t t_a854 = sub_100238df0(t_a79c, @selector(objectForKeyedSubscript:), t_9838, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ea854 */
    uint64_t t_a85c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a854);  /* 0x1008ea85c */
    *(uint64_t *)(frame + 0x30) = t_a85c;  /* 0x1008ea860 */
    *(uint64_t *)(frame + 0x3504) = ((0x27ff2249 / 0xe749351f) & 0x975ed538 * 0xab170db != 0x3e2edb4 ? 1 : 0);  /* 0x1008ea8a8 */
    *(uint64_t *)(frame + 0x34f4) = 0x0;  /* 0x1008ea8e0 */
    goto L_1008ea8f4;  /* dispatch[0] */  /* 0x1008ea8f0 */
    *(uint64_t *)(frame + 0x34c4) = 0x1;  /* 0x1008ea968 */
    uint64_t v15_a9a4 = (0xa8a99b08 | ~ 0x9b311986 + 0x9b311986) + 0x1 & ~ 0xc774d69a << 0x1 - (0xa8a99b08 | ~ 0x9b311986 + 0x9b311986) + 0x1 ^ 0xc774d69a;  /* 0x1008ea9a4 */
    /* 0x1008ea9b4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x34b4) = ((v15_a9a4 ^ 0x94b0d07f) + (v15_a9a4 & 0x94b0d07f) >> 0x3e > 0xdb607fe4 ? 1 : 0);  /* 0x1008ea9c4 */
    if (((v15_a9a4 ^ 0x94b0d07f) + (v15_a9a4 & 0x94b0d07f) >> 0x3e > 0xdb607fe4 ) goto L_1008ea984;  /* 0x1008ea9d4 */
    goto L_1008ea9d8;  /* 0x1008ea9d4 */
    uint64_t t_a9e4 = sub_1001b04a0(0x1018e03ce, 0x81, t_9838, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ea9e4 */
    uint64_t t_a9ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a9e4);  /* 0x1008ea9ec */
    *(uint64_t *)(frame + 0x3494) = ((0xbafcc3f7 / 0x966b7e0e) | 0x3c003c00 ^ 0x80404019 & 0xa0545439 == 0xa8ccfe03 ? 1 : 0);  /* 0x1008eaa3c */
    if (((0xbafcc3f7 / 0x966b7e0e) | 0x3c003c00 ^ 0x80404019 & 0xa0545439 == 0xa8ccfe03 ) goto L_1008efdc4;  /* 0x1008eaa4c */
    goto L_1008efdc4;  /* 0x1008eaa4c */
    /* 0x1008eaa80: umull x9, w9, w10 */
    uint64_t v9_aaa4 = (0x6dcefbfb & ~ 0xa8b093a4) >> 0x3d * 0xbc1ddc89 + (0x6dcefbfb & ~ 0xa8b093a4) >> 0x3d * 0xbc1ddc89 & 0x8f2fec6 - 0x8f2fec6;  /* 0x1008eaaa4 */
    *(uint64_t *)(frame + 0x3254) = (v9_aaa4 > 0x298f04d1 ? 1 : 0);  /* 0x1008eaab8 */
    /* 0x1008eaaf0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3244) = 0x1;  /* 0x1008eab00 */
    goto L_1008eac1c;  /* dispatch[1] */  /* 0x1008eab10 */
    uint64_t v9_ab5c = (0x829a5096 & ~ 0x70361911) | (0x70361911 & ~ 0x829a5096) ^ (0x829a5096 & ~ 0xd2306479) | (0xd2306479 & ~ 0x829a5096) | ~ (0x70361911 | ~ 0xd2306479);  /* 0x1008eab5c */
    /* 0x1008eab7c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x3554) = ((v9_ab5c + 0x5ec21996) - (v9_ab5c & 0x5ec21996) - 0x0 + 0x0 >> 0x1a * 0x877b5087 != 0xa4b5e194 ? 1 : 0);  /* 0x1008eabac */
    /* 0x1008eabe4: umull x14, w14, w11 */
    uint64_t v14_abf4 = (0x1661add1 & ~ 0x9917a1d3) - (0x9917a1d3 & ~ 0x1661add1) >> 0x3c & ~ 0xe6d1d779 - (0xe6d1d779 & ~ (0x1661add1 & ~ 0x9917a1d3) - (0x9917a1d3 & ~ 0x1661add1) >> 0x3c);  /* 0x1008eabf4 */
    /* 0x1008eabf8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3544) = ((v14_abf4 >> 0x3e) > 0x83c7a307 ? 1 : 0);  /* 0x1008eac08 */
    if (((v14_abf4 >> 0x3e) > 0x83c7a307 ) goto L_1008eabd0;  /* 0x1008eac18 */
    goto L_1008eac1c;  /* 0x1008eac18 */
    *(uint64_t *)(frame + 0xd44) = 0x1;  /* 0x1008eac5c */
    goto L_1008f0a78;  /* dispatch[1] */  /* 0x1008eac74 */
    id r_ac80 = objc_msgSend(t_a9ec, 0x81);  /* 0x1008eac80 */
    *(uint64_t *)(frame + 0x1294) = 0x1;  /* 0x1008eacec */
    goto L_1008ead08;  /* dispatch[1] */  /* 0x1008eacfc */
    _objc_release(t_a9ec);  /* 0x1008ead04 */
    _objc_release(t_a9ec);  /* 0x1008ead58 */
    *(uint64_t *)(frame + 0x1284) = 0x0;  /* 0x1008ead5c */
    goto L_1008ead70;  /* dispatch[0] */  /* 0x1008ead6c */
    uint64_t v8_adac = (0xa187c1d6 & ~ 0x205832eb) | (0x205832eb & ~ 0xa187c1d6) ^ (0xa187c1d6 & ~ 0x81424b1d) | (0x81424b1d & ~ 0xa187c1d6) ^ 0x81bd0c7f;  /* 0x1008eadac */
    *(uint64_t *)(frame + 0x1264) = ((v8_adac + 0x597c3c26) + (v8_adac + 0x597c3c26) & 0x2468f3bf - 0x2468f3bf > 0xda5158b1 ? 1 : 0);  /* 0x1008eade0 */
    *(uint64_t *)(frame + 0x1254) = ((0x68f6cb52 & ~ 0x5b4734b5 - 0x68f6cb52 + 0x33b1ffe7) | 0xd65330c7 != 0xe775eca9 ? 1 : 0);  /* 0x1008eae20 */
    if (((0x68f6cb52 & ~ 0x5b4734b5 - 0x68f6cb52 + 0x33b1ffe7) | 0xd65330c7 != 0xe775eca9 ) goto L_1008e8f68;  /* 0x1008eae30 */
    goto L_1008eadfc;  /* 0x1008eae30 */
    _objc_release(t_a9ec);  /* 0x1008eae3c */
    goto L_1008efb18;  /* 0x1008eae40 */
L_1008eae44:;
    /* 0x1008eae6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2fc4) = 0x1;  /* 0x1008eae84 */
    goto L_1008eae9c;  /* dispatch[1] */  /* 0x1008eae94 */
    /* 0x1008eaed0: umull x8, w8, w9 */
    uint64_t v8_aee8 = *(uint64_t *)(dispatch_table_101c3db38[((0x68f6cb52 & ~ 0x5b4734b5 - 0x68f6cb52 + 0x33b1ffe7) | 0xd65330c7 != 0xe775eca9 ? 1 : 0)]);  /* 0x1008eaee8 */
    *(uint64_t *)(frame + 0x2fb4) = 0x1;  /* 0x1008eaeec */
    goto L_1008eaf00;  /* dispatch[1] */  /* 0x1008eaefc */
    /* indirect call through v8_aee8 */  /* 0x1008eaf00 */
    uint64_t v8_af68 = (0xc6c4fe3 & ~ 0x44012308) | (0x44012308 & ~ 0xc6c4fe3) ^ (0xc6c4fe3 & ~ 0x64cc1fb2) | (0x64cc1fb2 & ~ 0xc6c4fe3) | ~ (0x44012308 | ~ 0x64cc1fb2);  /* 0x1008eaf68 */
    *(uint64_t *)(frame + 0x2f94) = ((v8_af68 & ~ 0x34742761) << 0x1 - (v8_af68 ^ 0x34742761) > 0x7a32a7e5 ? 1 : 0);  /* 0x1008eaf94 */
    *(uint64_t *)(frame + 0x2f84) = ((0xfff7cff7 & ~ 0xb9020280) < 0xffb0808a ? 1 : 0);  /* 0x1008eafe8 */
    if (((0xfff7cff7 & ~ 0xb9020280) < 0xffb0808a ) goto L_1008eaffc;  /* 0x1008eaff8 */
    goto L_1008eafa0;  /* 0x1008eaff8 */
    _getpid();  /* 0x1008eaffc */
    *(uint64_t *)(frame + 0x2f74) = 0x0;  /* 0x1008eb05c */
    goto L_1008eb078;  /* dispatch[0] */  /* 0x1008eb074 */
    *(uint64_t *)(frame + 0x2f64) = 0x0;  /* 0x1008eb0ac */
    goto L_1008eb0c0;  /* dispatch[0] */  /* 0x1008eb0bc */
    uint64_t v8_b0f0 = (0x910cd760 & ~ 0x71805d48 - 0x910cd760 + 0xe08c8a28) + 0x2a8dfcac - (0x2a8dfcac & (0x910cd760 & ~ 0x71805d48 - 0x910cd760 + 0xe08c8a28));  /* 0x1008eb0f0 */
    *(uint64_t *)(frame + 0x2f44) = ((v8_b0f0 + 0x700ac97a) != 0x419288df ? 1 : 0);  /* 0x1008eb114 */
    /* 0x1008eb150: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f34) = ((0x635c33be905a014 & ~ 0) << 0x1 - (0x635c33be905a014 ^ 0) - 0x89128bbe >> 0x3e < 0x4b061476 ? 1 : 0);  /* 0x1008eb168 */
    uint64_t v8_b170 = dispatch_table_101c3c958[((0x635c33be905a014 & ~ 0) << 0x1 - (0x635c33be905a014 ^ 0) - 0x89128bbe >> 0x3e < 0x4b061476 ? 1 : 0)];  /* 0x1008eb170 */
    goto *(v8_b170);  /* unresolved indirect jump */  /* 0x1008eb178 */
    *(uint64_t *)(frame + 0x2f24) = (0 > 0x0 ? 1 : 0);  /* 0x1008eb184 */
    if ((0 > 0x0 ) goto L_1008eb198;  /* 0x1008eb194 */
    goto L_1008eb268;  /* 0x1008eb194 */
    *(uint64_t *)(frame + 0x2f14) = ((0x2b300243 & ~ 0x769cf3c4) | 0x66f34418 + 0x98901f0e < 0xa9e59d5c ? 1 : 0);  /* 0x1008eb1e4 */
    *(uint64_t *)(frame + 0x2f04) = ((0x40004400 | ~ 0xf7b6dfed) - 0x722d1913 - 0xe0d84a98 + 0xf280aec6 | 0x9f3faa12 > 0x61b0a698 ? 1 : 0);  /* 0x1008eb24c */
    uint64_t v8_b254 = dispatch_table_101c3c988[((0x40004400 | ~ 0xf7b6dfed) - 0x722d1913 - 0xe0d84a98 + 0xf280aec6 | 0x9f3faa12 > 0x61b0a698 ? 1 : 0)];  /* 0x1008eb254 */
    goto *(v8_b254);  /* unresolved indirect jump */  /* 0x1008eb25c */
    _kill(0, 0x9, r_9674);  /* 0x1008eb264 */
    /* 0x1008eb284: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ef4) = ((0x3fadfd19 & ~ (0x92ebd399 / 0x8379e055) >> 0x3e) | ~ 0x22822a05 > 0xd2a7540b ? 1 : 0);  /* 0x1008eb2b4 */
    uint64_t v8_b30c = ((0x448c5bac & ~ 0x89c12285) | 0x12c232ac madd (0x448c5bac & ~ 0x89c12285) & 0x12c232ac - 0x23ffb476 + 0x504530b7 < 0x2f488393 ? 1 : 0);  /* 0x1008eb30c */
    *(uint64_t *)(frame + 0x2ee4) = v8_b30c;  /* 0x1008eb310 */
    goto *(dispatch_101c3c9a8[v8_b30c]);  /* table 101c3c9a8, 64 entries; first: 0x1008eb324, 0x1008eb2c0, 0x1008eb3a8, 0x1008eb39c, 0x1008eb3a8, 0x1008eb438 ... */  /* 0x1008eb320 */
    *(uint64_t *)(frame + 0x2ec4) = ((0xe4231085 | ~ (0xfbd1620a & ~ 0x5f5d89e)) + 0xe5195880 - 0xc30cc681 - 0xe5195880 < 0x18b5181b ? 1 : 0);  /* 0x1008eb380 */
    uint64_t v9_b388 = dispatch_table_101c3c9b8[((0xe4231085 | ~ (0xfbd1620a & ~ 0x5f5d89e)) + 0xe5195880 - 0xc30cc681 - 0xe5195880 < 0x18b5181b ? 1 : 0)];  /* 0x1008eb388 */
    goto *(v9_b388);  /* unresolved indirect jump */  /* 0x1008eb398 */
    *(uint64_t *)(0x0) = 0x0;  /* 0x1008eb3a4 */
    uint64_t v10_b3d0 = (0x147dbd13 & ~ 0x2ab0622) - (0x2ab0622 & ~ 0x147dbd13) | ~ t_a9ec * (0x147dbd13 & ~ 0x2ab0622) - (0x2ab0622 & ~ 0x147dbd13) & ~ t_a9ec;  /* 0x1008eb3d0 */
    uint64_t v9_b3dc = (0x147dbd13 & ~ 0x2ab0622) - (0x2ab0622 & ~ 0x147dbd13) | t_a9ec madd (0x147dbd13 & ~ 0x2ab0622) - (0x2ab0622 & ~ 0x147dbd13) & t_a9ec;  /* 0x1008eb3dc */
    /* 0x1008eb400: umull x9, w9, w10 */
    *(uint64_t *)(0x0) = 0x0;  /* 0x1008eb420 */
    *(uint64_t *)(frame + 0x2eb4) = ((v9_b3dc & ~ 0x71260000) << 0x0 - (v9_b3dc ^ 0x71260000) >> 0x0 < 0xdf7c0000 ? 1 : 0);  /* 0x1008eb424 */
    if (((v9_b3dc & ~ 0x71260000) << 0x0 - (v9_b3dc ^ 0x71260000) >> 0x0 < 0xdf7c0000 ) goto L_1008eb438;  /* 0x1008eb434 */
    goto L_1008eb3a8;  /* 0x1008eb434 */
    *(uint64_t *)(frame + 0x2e84) = ((0x17f1a012b | t_8450) madd (0x17f1a012b & t_8450) * 0xb9f60000 < 0xe9570000 ? 1 : 0);  /* 0x1008eb484 */
    *(uint64_t *)(frame + 0x2e74) = 0x1;  /* 0x1008eb4cc */
    goto L_1008eb488;  /* dispatch[1] */  /* 0x1008eb4dc */
    _nanosleep(0x0, 0x0, r_9674);  /* 0x1008eb4e8 */
    /* 0x1008eb510: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e64) = ((0x5a34477f | ~ 0x4a225eae + 0x4a225eae) + 0x0 >> 0x0 | 0x10010000 & 0x0 == 0xd2ab0000 ? 1 : 0);  /* 0x1008eb538 */
    uint64_t v10_b540 = dispatch_table_101c3c9f8[((0x5a34477f | ~ 0x4a225eae + 0x4a225eae) + 0x0 >> 0x0 | 0x10010000 & 0x0 == 0xd2ab0000 ? 1 : 0)];  /* 0x1008eb540 */
    goto *(v10_b540);  /* unresolved indirect jump */  /* 0x1008eb550 */
    *(uint64_t *)(frame + 0x2e54) = ((0x93700000 | ~ 0xeecfc5d3 + 0xeecfc5d3) - 0x2bf60000 == 0x86b60000 ? 1 : 0);  /* 0x1008eb598 */
    if (((0x93700000 | ~ 0xeecfc5d3 + 0xeecfc5d3) - 0x2bf60000 == 0x86b60000 ) goto L_1008eb5ac;  /* 0x1008eb5a8 */
    goto L_1008eb604;  /* 0x1008eb5a8 */
    *(uint64_t *)(frame + 0x2e54) = ((0x93700000 | ~ 0xeecfc5d3 + 0xeecfc5d3) - 0x2bf60000 == 0x86b60000 ? 1 : 0);  /* 0x1008eb5f0 */
    if (((0x93700000 | ~ 0xeecfc5d3 + 0xeecfc5d3) - 0x2bf60000 == 0x86b60000 ) goto L_1008eb5ac;  /* 0x1008eb600 */
    goto L_1008eb604;  /* 0x1008eb600 */
    *(uint64_t *)(frame + 0x2e34) = (0 == 0x0 ? 1 : 0);  /* 0x1008eb60c */
    if ((0 == 0x0 ) goto L_1008eb620;  /* 0x1008eb61c */
    goto L_1008eb874;  /* 0x1008eb61c */
    uint64_t v8_b66c = ((0x6f71d048 / 0x7b344922) madd 0x81d60000 & ~ 0x26170000 << 0x0 - (0x6f71d048 / 0x7b344922) madd 0x81d60000 ^ 0x26170000 < 0xfce70000 ? 1 : 0);  /* 0x1008eb66c */
    *(uint64_t *)(frame + 0x2e24) = v8_b66c;  /* 0x1008eb670 */
    /* 0x1008eb690: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e14) = ((r_ac80 + 0x8f964208) | 0x624eb703 madd (r_ac80 + 0x8f964208) & 0x624eb703 > 0x69850000 ? 1 : 0);  /* 0x1008eb6c8 */
    uint64_t v8_b6d0 = dispatch_table_101c3ca38[((r_ac80 + 0x8f964208) | 0x624eb703 madd (r_ac80 + 0x8f964208) & 0x624eb703 > 0x69850000 ? 1 : 0)];  /* 0x1008eb6d0 */
    goto *(v8_b6d0);  /* unresolved indirect jump */  /* 0x1008eb6d8 */
    uint64_t t_b6dc = (uint64_t)___error(0, 0x0, r_9674);  /* 0x1008eb6dc */
    uint64_t v9_b724 = (0x991720eb & ~ 0xf475c380) - (0xf475c380 & ~ 0x991720eb) + 0xa8d10000 | 0x6ab10000 + (0xf88f0000 | ~ (0x991720eb & ~ 0xf475c380) - (0xf475c380 & ~ 0x991720eb) + 0xa8d10000 | 0x6ab10000);  /* 0x1008eb724 */
    *(uint64_t *)(frame + 0x2df4) = (v9_b724 != 0xc9c90000 ? 1 : 0);  /* 0x1008eb738 */
    if ((v9_b724 != 0xc9c90000 ) goto L_1008eb74c;  /* 0x1008eb748 */
    goto L_1008eb74c;  /* 0x1008eb748 */
    /* 0x1008eb788: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2de4) = ((0xfdf4fbfe & ~ 0xd5b0f826) - 0x30160000 + 0x77ef0000 >> 0x0 == 0xb6620000 ? 1 : 0);  /* 0x1008eb7a0 */
    if (((0xfdf4fbfe & ~ 0xd5b0f826) - 0x30160000 + 0x77ef0000 >> 0x0 == 0xb6620000 ) goto L_1008eb74c;  /* 0x1008eb7b0 */
    goto L_1008eb7b4;  /* 0x1008eb7b0 */
    /* 0x1008eb7dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2dc4) = ((0xf97c7bfb & ~ 0x5a860000) << 0x0 - 0xa3fa7bfb < 0x2b830000 ? 1 : 0);  /* 0x1008eb80c */
    *(uint64_t *)(frame + 0x2db4) = ((0x217eff7e & ~ 0x66a43beb) == 0x65370000 ? 1 : 0);  /* 0x1008eb844 */
    if (((0x217eff7e & ~ 0x66a43beb) == 0x65370000 ) goto L_1008eb810;  /* 0x1008eb854 */
    goto L_1008eb858;  /* 0x1008eb854 */
    *(uint64_t *)(frame + 0x2da4) = ((*(uint32_t *)(t_b6dc)) == 0x0 ? 1 : 0);  /* 0x1008eb860 */
    if (((*(uint32_t *)(t_b6dc)) == 0x0 ) goto L_1008eb438;  /* 0x1008eb870 */
    goto L_1008eb874;  /* 0x1008eb870 */
    uint64_t v8_b8c8 = ((0xd386f68e | ~ 0x4adb91d) & ~ (0xd386f68e & ~ 0x4adb91d) - 0xdaae0000 - 0x1f7e0000 + 0x1b5070000 == 0xf99e0000 ? 1 : 0);  /* 0x1008eb8c8 */
    *(uint64_t *)(frame + 0x2d94) = v8_b8c8;  /* 0x1008eb8cc */
    *(uint64_t *)(frame + 0x2d84) = ((0x209241ca & ~ (0x229643ca & ~ 0xe49a6def)) & 0x43c0000 ^ 0xd7460000 < 0x14010000 ? 1 : 0);  /* 0x1008eb91c */
    if (((0x209241ca & ~ (0x229643ca & ~ 0xe49a6def)) & 0x43c0000 ^ 0xd7460000 < 0x14010000 ) goto L_1008eb8d0;  /* 0x1008eb92c */
    goto L_1008eb930;  /* 0x1008eb92c */
    uint64_t v8_b98c = (0x7ff7e2d319b3b8 & ~ 0xa27f0000) - (0xa27f0000 & ~ 0x7ff7e2d319b3b8) * 0xfcec0000 | ~ 0x8cef0000 & (0x8cef0000 | ~ (0x7ff7e2d319b3b8 & ~ 0xa27f0000) - (0xa27f0000 & ~ 0x7ff7e2d319b3b8) * 0xfcec0000);  /* 0x1008eb98c */
    *(uint64_t *)(frame + 0x2d64) = (v8_b98c >= 0xe69b0000 ? 1 : 0);  /* 0x1008eb9a0 */
    *(uint64_t *)(frame + 0x2d54) = 0x1;  /* 0x1008eb9c4 */
    goto L_1008eb9a8;  /* dispatch[1] */  /* 0x1008eb9d4 */
L_1008eb9dc:;
    _objc_release(t_a85c);  /* 0x1008eb9e4 */
    *(uint64_t *)(frame + 0xd44) = 0x1;  /* 0x1008eba28 */
    goto L_1008f0a78;  /* dispatch[1] */  /* 0x1008eba44 */
    goto L_1008eeed4;  /* 0x1008eba50 */
L_1008eba54:;
    /* 0x1008eba8c: umull x11, w11, w12 */
    uint64_t v11_bab0 = (0x8cef0000 & ~ 0x25d607c16b6b9a0) | (0x25d607c16b6b9a0 & ~ 0x8cef0000) ^ (0x8cef0000 & ~ dispatch_table_101c3de78[0x1]) | (dispatch_table_101c3de78[0x1] & ~ 0x8cef0000);  /* 0x1008ebab0 */
    *(uint64_t *)(frame + 0x2304) = ((v11_bab0 | ~ (0x25d607c16b6b9a0 | ~ dispatch_table_101c3de78[0x1])) == 0xb97b0000 ? 1 : 0);  /* 0x1008ebacc */
    if (((v11_bab0 | ~ (0x25d607c16b6b9a0 | ~ dispatch_table_101c3de78[0x1])) == 0xb97b0000 ) goto L_1008eba54;  /* 0x1008ebadc */
    goto L_1008e9a7c;  /* 0x1008ebadc */
    *(uint64_t *)(frame + 0x2b24) = (0 == 0x0 ? 1 : 0);  /* 0x1008ebae8 */
    if ((0 == 0x0 ) goto L_1008ebcbc;  /* 0x1008ebaf8 */
    goto L_1008ebafc;  /* 0x1008ebaf8 */
    id r_bb0c = objc_msgSend(a3, 0);  /* 0x1008ebb0c */
    /* 0x1008ebb70: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x29a4) = ((0x6fecfef7 & ~ 0x61240822) ^ 0x54af0000 - 0xf22d0000 - 0x34520000 + 0xf22d0000 >> 0x0 > 0x1db80000 ? 1 : 0);  /* 0x1008ebb88 */
    uint64_t v10_bb90 = dispatch_table_101c3ccf8[((0x6fecfef7 & ~ 0x61240822) ^ 0x54af0000 - 0xf22d0000 - 0x34520000 + 0xf22d0000 >> 0x0 > 0x1db80000 ? 1 : 0)];  /* 0x1008ebb90 */
    goto *(v10_bb90);  /* unresolved indirect jump */  /* 0x1008ebb98 */
    *(uint64_t *)(frame + 0x2994) = ((0x933f0000 & ~ (0xe7efd273 | ~ 0xb0889f64)) + 0x1cfa0000 - 0xdbe70000 - 0x1cfa0000 != 0xf2680000 ? 1 : 0);  /* 0x1008ebbdc */
    uint64_t v10_bbe4 = dispatch_table_101c3cd08[((0x933f0000 & ~ (0xe7efd273 | ~ 0xb0889f64)) + 0x1cfa0000 - 0xdbe70000 - 0x1cfa0000 != 0xf2680000 ? 1 : 0)];  /* 0x1008ebbe4 */
    goto *(v10_bbe4);  /* unresolved indirect jump */  /* 0x1008ebbec */
    uint64_t t_bbfc = sub_1001b04a0(0xaaf10000, 0x0, r_9674, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ebbfc */
    uint64_t t_bc04 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bbfc);  /* 0x1008ebc04 */
    /* 0x1008ebc30: umull x9, w8, w9 */
    /* 0x1008ebc48: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x2974) = 0x0;  /* 0x1008ebc5c */
    /* 0x1008ebc98: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x2964) = ((0x94e6bcde & ~ 0x3cf5eea3) - (0x3cf5eea3 & ~ 0x94e6bcde) + 0xc92c0000 >> 0x0 < 0x89100000 ? 1 : 0);  /* 0x1008ebca8 */
    uint64_t v13_bcb0 = dispatch_table_101c3cd28[((0x94e6bcde & ~ 0x3cf5eea3) - (0x3cf5eea3 & ~ 0x94e6bcde) + 0xc92c0000 >> 0x0 < 0x89100000 ? 1 : 0)];  /* 0x1008ebcb0 */
    goto *(v13_bcb0);  /* unresolved indirect jump */  /* 0x1008ebcb8 */
    *(uint64_t *)(frame + 0x2b14) = 0x0;  /* 0x1008ebd1c */
    goto L_1008ebd38;  /* dispatch[0] */  /* 0x1008ebd2c */
    _objc_release(t_a9ec);  /* 0x1008ebd34 */
    _objc_release(t_a9ec);  /* 0x1008ebd80 */
    *(uint64_t *)(frame + 0x2b04) = ((0x12201b6ae & ~ 0x61560000) ^ 0x2040000 | 0x3d690000 == 0xd7900000 ? 1 : 0);  /* 0x1008ebd84 */
    if (((0x12201b6ae & ~ 0x61560000) ^ 0x2040000 | 0x3d690000 == 0xd7900000 ) goto L_1008ebd38;  /* 0x1008ebd94 */
    goto L_1008ebd98;  /* 0x1008ebd94 */
    uint64_t v8_bdfc = ((0x509a0000 & ~ (0xec1b065b / 0x20c42b5f)) | (0xec1b065b / 0x20c42b5f) & ~ 0x509a0000 ^ 0x12c0000 | ~ 0xd7c0000 > 0xf6200000 ? 1 : 0);  /* 0x1008ebdfc */
    *(uint64_t *)(frame + 0x26f4) = v8_bdfc;  /* 0x1008ebe00 */
    goto *(dispatch_101c3cea8[v8_bdfc]);  /* table 101c3cea8, 64 entries; first: 0x1008ebe20, 0x1008ebe18, 0x1008ebe88, 0x1008ebe20, 0x1008ebf18, 0x1008ebf10 ... */  /* 0x1008ebe14 */
    _objc_release(t_bc04);  /* 0x1008ebe1c */
    _objc_release(t_bc04);  /* 0x1008ebe70 */
    *(uint64_t *)(frame + 0x26e4) = ((0xffffffffc1650000 & ~ 0xd2cb0000 - 0xfffffffed5130000) < 0x29330000 ? 1 : 0);  /* 0x1008ebe74 */
    if (((0xffffffffc1650000 & ~ 0xd2cb0000 - 0xfffffffed5130000) < 0x29330000 ) goto L_1008ebe20;  /* 0x1008ebe84 */
    goto L_1008ebe88;  /* 0x1008ebe84 */
    /* 0x1008ebed0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x26c4) = ((0xe9da4a76 & ~ 0x41eb0000) - (0x41eb0000 & ~ 0xe9da4a76) >> 0x0 & ~ 0x55df0000 == 0x4d570000 ? 1 : 0);  /* 0x1008ebef8 */
    uint64_t v8_bf00 = dispatch_table_101c3cec8[((0xe9da4a76 & ~ 0x41eb0000) - (0x41eb0000 & ~ 0xe9da4a76) >> 0x0 & ~ 0x55df0000 == 0x4d570000 ? 1 : 0)];  /* 0x1008ebf00 */
    goto *(v8_bf00);  /* unresolved indirect jump */  /* 0x1008ebf0c */
    _objc_release(t_bc04);  /* 0x1008ebf14 */
    _objc_release(t_bc04);  /* 0x1008ebf6c */
    *(uint64_t *)(frame + 0x26b4) = ((0x45ee22fb9fff0000 & ~ 0x45ee22fb86ff0000) < 0x5a990000 ? 1 : 0);  /* 0x1008ebf70 */
    if (((0x45ee22fb9fff0000 & ~ 0x45ee22fb86ff0000) < 0x5a990000 ) goto L_1008ebf84;  /* 0x1008ebf80 */
    goto L_1008ebf18;  /* 0x1008ebf80 */
    *(uint64_t *)(frame + 0x2694) = ((0x99ff0000 | ~ 0xefe9ef42 + 0xefe9ef42) + 0x0 | 0xa81c0000 == 0xb2dd0000 ? 1 : 0);  /* 0x1008ebfe8 */
    /* 0x1008ec024: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x2684) = 0x0;  /* 0x1008ec038 */
    goto L_1008ec04c;  /* dispatch[0] */  /* 0x1008ec048 */
    /* 0x1008ec07c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2654) = 0x0;  /* 0x1008ec0ac */
    goto L_1008ec0c0;  /* dispatch[0] */  /* 0x1008ec0bc */
    *(uint64_t *)(frame + 0x2644) = 0;  /* 0x1008ec0c0 */
    goto *(0x80088cd8008ec0d4);  /* unresolved indirect jump */  /* 0x1008ec0d0 */
    uint64_t t_c0e0 = sub_1001b04a0(0x1018dd000, 0x0, r_9674, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec0e0 */
    uint64_t t_c0e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c0e0);  /* 0x1008ec0e8 */
    *(uint64_t *)(frame + 0x2614) = 0x0;  /* 0x1008ec13c */
    /* 0x1008ec17c: umull x14, w14, w12 */
    uint64_t v14_c180 = (0x5dd60000 & ~ 0x8b4c3c50) | (0x8b4c3c50 & ~ 0x5dd60000) ^ (0x5dd60000 & ~ 0xae8272d1) | (0xae8272d1 & ~ 0x5dd60000) >> 0x0;  /* 0x1008ec180 */
    *(uint64_t *)(frame + 0x2604) = ((v14_c180 | ~ 0xee310000) & ~ (v14_c180 & ~ 0xee310000) != 0xce70000 ? 1 : 0);  /* 0x1008ec198 */
    if (((v14_c180 | ~ 0xee310000) & ~ (v14_c180 & ~ 0xee310000) != 0xce70000 ) goto L_1008ec1ac;  /* 0x1008ec1a8 */
    goto L_1008ec158;  /* 0x1008ec1a8 */
    uint64_t t_c1c0 = sub_1008e0df4(t_bc04, 0xfffe0000, t_c0e8, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec1c0 */
    *(uint64_t *)(frame + 0x25f4) = ((0x694acbd3aa71a0 | ~ 0x599d0000) & (0x599d0000 | ~ 0x694acbd3aa71a0) < 0xe3e10000 ? 1 : 0);  /* 0x1008ec238 */
    if (((0x694acbd3aa71a0 | ~ 0x599d0000) & (0x599d0000 | ~ 0x694acbd3aa71a0) < 0xe3e10000 ) goto L_1008ec254;  /* 0x1008ec248 */
    goto L_1008ec24c;  /* 0x1008ec248 */
    _objc_release(t_c0e8);  /* 0x1008ec250 */
    _objc_release(t_c0e8);  /* 0x1008ec298 */
    *(uint64_t *)(frame + 0x25e4) = ((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ? 1 : 0);  /* 0x1008ec29c */
    if (((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ) goto L_1008ec254;  /* 0x1008ec2ac */
    goto L_1008ec2b0;  /* 0x1008ec2ac */
    uint64_t v9_c310 = (0xffffffffa52cf688 & ~ 0xb54e0000 - 0xfffffffeb58fed10) + 0xa9b10000 + (0xffffffffa52cf688 & ~ 0xb54e0000 - 0xfffffffeb58fed10) & 0xfb960000 - 0xfb960000;  /* 0x1008ec310 */
    *(uint64_t *)(frame + 0x25c4) = (v9_c310 < 0xf0fc0000 ? 1 : 0);  /* 0x1008ec324 */
    *(uint64_t *)(frame + 0x25b4) = 0x1;  /* 0x1008ec338 */
    goto L_1008ef408;  /* dispatch[1] */  /* 0x1008ec348 */
    /* 0x1008ec384: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2894) = ((0xd936808c / 0x42f7e6ff) >> 0x0 >> 0x0 + 0xcad90000 < 0xc4e30000 ? 1 : 0);  /* 0x1008ec3b4 */
    uint64_t v15_c3f0 = (0xde640000 | ~ 0x3646b9b0 + 0x3646b9b0) + 0x0 & ~ 0x47ce0000 * (0x47ce0000 & ~ (0xde640000 | ~ 0x3646b9b0 + 0x3646b9b0) + 0x0);  /* 0x1008ec3f0 */
    uint64_t v14_c3fc = (0xde640000 | ~ 0x3646b9b0 + 0x3646b9b0) + 0x0 | 0x47ce0000 madd (0xde640000 | ~ 0x3646b9b0 + 0x3646b9b0) + 0x0 & 0x47ce0000;  /* 0x1008ec3fc */
    *(uint64_t *)(frame + 0x2884) = ((v14_c3fc * 0xcaa40000) != 0xd1f20000 ? 1 : 0);  /* 0x1008ec40c */
    if (((v14_c3fc * 0xcaa40000) != 0xd1f20000 ) goto L_1008ec420;  /* 0x1008ec41c */
    goto L_1008ec3d0;  /* 0x1008ec41c */
    _objc_release(r_bb0c);  /* 0x1008ec424 */
    goto L_1008eeed4;  /* 0x1008ec428 */
L_1008ec42c:;
    *(uint64_t *)(frame + 0x1614) = 0;  /* 0x1008ec42c */
    goto *(dispatch_101c3d8f8[0]);  /* table 101c3d8f8, 64 entries; first: 0x1008ec440, 0x1008ec45c, 0x1008e8320, 0x1008e8320, 0x1008e8370, 0x1008e8320 ... */  /* 0x1008ec43c */
    *(uint64_t *)(frame + 0x15f4) = 0x0;  /* 0x1008ec448 */
    goto *(0x80088cd8008e8320);  /* unresolved indirect jump */  /* 0x1008ec458 */
    uint64_t v9_c4b8 = (0x9d3d0000 & ~ 0xc25948d0) | (0xc25948d0 & ~ 0x9d3d0000) ^ 0x3adf0000 + 0x5c40000 & ~ 0x47850000 | ~ (0x9d3d0000 & ~ 0xc25948d0) | (0xc25948d0 & ~ 0x9d3d0000) ^ 0x3adf0000 + 0x5c40000 | ~ 0x47850000;  /* 0x1008ec4b8 */
    *(uint64_t *)(frame + 0x1334) = (v9_c4b8 > 0x362b0000 ? 1 : 0);  /* 0x1008ec4cc */
    /* 0x1008ec510: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1324) = ((0x210000 | ~ 0xfb770000) >> 0x0 != 0xb8920000 ? 1 : 0);  /* 0x1008ec520 */
    if (((0x210000 | ~ 0xfb770000) >> 0x0 != 0xb8920000 ) goto L_1008ec534;  /* 0x1008ec530 */
    goto L_1008ec4f0;  /* 0x1008ec530 */
    uint64_t t_c538 = sub_10087f97c(r_9674, 0xfffe0000, t_c0e8, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec538 */
    *(uint64_t *)(frame + 0x1314) = 0x1;  /* 0x1008ec574 */
    /* 0x1008ec5a4: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1304) = ((0xd9982972 / 0xf55aa6c4) >> 0x0 & ~ 0x94c70000 + 0x34fa0000 < 0x2a250000 ? 1 : 0);  /* 0x1008ec5c4 */
    if (((0xd9982972 / 0xf55aa6c4) >> 0x0 & ~ 0x94c70000 + 0x34fa0000 < 0x2a250000 ) goto L_1008ec598;  /* 0x1008ec5d4 */
    goto L_1008ec5d8;  /* 0x1008ec5d4 */
    uint64_t t_c5d8 = sub_100238df0(t_c538, 0xfffe0000, t_c0e8, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec5d8 */
    uint64_t t_c5e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c5d8);  /* 0x1008ec5e0 */
    *(uint64_t *)(frame + 0x12f4) = ((0xdfad0000 & ~ 0x1b729a000000000) | (0x1b729a000000000 & ~ 0xdfad0000) < 0x32a60000 ? 1 : 0);  /* 0x1008ec658 */
    *(uint64_t *)(frame + 0x12e4) = 0x0;  /* 0x1008ec6c4 */
    goto L_1008ec684;  /* dispatch[0] */  /* 0x1008ec6d4 */
    *(uint64_t *)(frame + 0x12b4) = ((0x8413b6b8 / 0xb883f3d8) | 0x2c4f0000 madd (0x8413b6b8 / 0xb883f3d8) & 0x2c4f0000 != 0x367e0000 ? 1 : 0);  /* 0x1008ec730 */
    /* 0x1008ec770: umull x14, w14, w11 */
    /* 0x1008ec784: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x12a4) = 0x0;  /* 0x1008ec79c */
    goto L_1008ec750;  /* dispatch[0] */  /* 0x1008ec7ac */
    _objc_release(t_c0e8);  /* 0x1008ec7b4 */
    uint64_t v8_c7ec = (0xffffffffd14abfb3 ^ ((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ? 1 : 0)) + (0xffffffffd14abfb3 & ((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ? 1 : 0));  /* 0x1008ec7ec */
    _objc_release(t_c0e8);  /* 0x1008ec804 */
    *(uint64_t *)(frame + 0x27d4) = (v8_c7ec < 0x11b20000 ? 1 : 0);  /* 0x1008ec808 */
    if ((v8_c7ec < 0x11b20000 ) goto L_1008ec7b0;  /* 0x1008ec818 */
    goto L_1008ee080;  /* 0x1008ec818 */
    _objc_sync_enter(r_bb0c, @selector(isEqualToDictionary:), t_c0e8);  /* 0x1008ec820 */
    *(uint64_t *)(frame + 0x3614) = ((0x851aefb700000000 & ~ 0xfe770000) < 0x25170000 ? 1 : 0);  /* 0x1008ec8a4 */
    if (((0x851aefb700000000 & ~ 0xfe770000) < 0x25170000 ) goto L_1008f0dd0;  /* 0x1008ec8b8 */
    goto L_1008f0dd0;  /* 0x1008ec8b8 */
    *(uint64_t *)(frame + 0x1bf4) = 0x0;  /* 0x1008ec8c8 */
    goto *(0x80088cd8008f07fc);  /* unresolved indirect jump */  /* 0x1008ec8d8 */
    *(uint64_t *)(frame + 0x18) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1008ec8e8 */
    id r_c8f8 = [t_820c countByEnumeratingWithState:*(uint64_t *)(frame + 0x70) objects:*(uint64_t *)(frame + 0x28) count:0x0];  /* 0x1008ec8f8 */
    *(uint64_t *)(frame + 0x58) = r_c8f8;  /* 0x1008ec8fc */
    /* 0x1008ec930: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2084) = 0x0;  /* 0x1008ec954 */
    *(uint64_t *)(frame + 0x2074) = ((0x32c90000 & ~ 0x8152f6a2499ca023 - 0x32c90000 + 0x8152f6a27b55a023) | 0xde970000 != 0x45700000 ? 1 : 0);  /* 0x1008ec9b0 */
    uint64_t v13_c9b8 = dispatch_table_101c3d2f8[((0x32c90000 & ~ 0x8152f6a2499ca023 - 0x32c90000 + 0x8152f6a27b55a023) | 0xde970000 != 0x45700000 ? 1 : 0)];  /* 0x1008ec9b8 */
    goto *(v13_c9b8);  /* unresolved indirect jump */  /* 0x1008ec9c0 */
    *(uint64_t *)(frame + 0x2064) = (r_c8f8 == 0x0 ? 1 : 0);  /* 0x1008ec9d0 */
    if ((r_c8f8 == 0x0 ) goto L_1008ec9e4;  /* 0x1008ec9e0 */
    goto L_1008e9e54;  /* 0x1008ec9e0 */
    /* 0x1008eca20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x18e4) = 0x1;  /* 0x1008eca54 */
    goto L_1008ee0fc;  /* dispatch[1] */  /* 0x1008eca68 */
    goto L_1008e6e0c;  /* 0x1008eca6c */
L_1008eca70:;
    *(uint64_t *)(frame + 0x35f4) = (0x101c3d6f8 == r_c8f8 ? 1 : 0);  /* 0x1008eca78 */
    if ((0x101c3d6f8 == r_c8f8 ) goto L_1008ea568;  /* 0x1008eca88 */
    goto L_1008ed51c;  /* 0x1008eca88 */
    *(uint64_t *)(frame + 0x11f4) = 0x1;  /* 0x1008ecac8 */
    goto L_1008ecadc;  /* dispatch[1] */  /* 0x1008ecad8 */
    uint64_t v10_cb4c = ((0x725f9231 & ~ 0x721f9231) * 0xd8b70000 | 0x7e290000 madd (0x725f9231 & ~ 0x721f9231) * 0xd8b70000 & 0x7e290000 == 0x971a0000 ? 1 : 0);  /* 0x1008ecb4c */
    *(uint64_t *)(frame + 0x11d4) = v10_cb4c;  /* 0x1008ecb50 */
    /* 0x1008ecb84: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x11c4) = 0x1;  /* 0x1008ecbb0 */
    goto L_1008ecb74;  /* dispatch[1] */  /* 0x1008ecbc0 */
    uint64_t t_cbcc = sub_1001b04a0(r_c8f8 + 0x0, 0x0, *(uint64_t *)(frame + 0x70), *(uint64_t *)(frame + 0x28), 0x0, 0x101c3d7d8);  /* 0x1008ecbcc */
    uint64_t t_cbd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cbcc);  /* 0x1008ecbd4 */
    uint64_t v10_cc6c = ((0xf2870000 & ~ 0x3bd2c0ac0c0000) | (0x3bd2c0ac0c0000 & ~ 0xf2870000) ^ 0x49d90000 | ~ (0x3bd2c0ac0c0000 | ~ 0xbb5e0000) > 0xadaa0000 ? 1 : 0);  /* 0x1008ecc6c */
    *(uint64_t *)(frame + 0x11b4) = v10_cc6c;  /* 0x1008ecc70 */
    *(uint64_t *)(frame + 0x11a4) = ((0x900c9237 | ~ 0xa6050000) == 0xe8fc0000 ? 1 : 0);  /* 0x1008eccb0 */
    if (((0x900c9237 | ~ 0xa6050000) == 0xe8fc0000 ) goto L_1008ecc8c;  /* 0x1008eccc0 */
    goto L_1008eccc4;  /* 0x1008eccc0 */
    uint64_t t_ccd8 = sub_1008e0df4(t_bc04, 0xfffe0000, t_cbd4, 0x0, 0x0, 0x101c3d7d8);  /* 0x1008eccd8 */
L_1008eccdc:;
    *(uint64_t *)(frame + 0xfb4) = 0x0;  /* 0x1008ecd30 */
    goto L_1008ecd44;  /* dispatch[0] */  /* 0x1008ecd40 */
    _objc_release(t_cbd4);  /* 0x1008ecd48 */
    uint64_t v9_cd74 = (0xb5520c56 & ~ 0x7e68fb1d - 0xb5520c56 + 0xcb3af74b) & ~ 0x3ffb0000 * (0x3ffb0000 & ~ (0xb5520c56 & ~ 0x7e68fb1d - 0xb5520c56 + 0xcb3af74b));  /* 0x1008ecd74 */
    uint64_t v8_cd80 = (0xb5520c56 & ~ 0x7e68fb1d - 0xb5520c56 + 0xcb3af74b) | 0x3ffb0000 madd (0xb5520c56 & ~ 0x7e68fb1d - 0xb5520c56 + 0xcb3af74b) & 0x3ffb0000;  /* 0x1008ecd80 */
    _objc_release(t_cbd4);  /* 0x1008ecdb0 */
    *(uint64_t *)(frame + 0xfa4) = ((v8_cd80 * 0x9d4c0000) ^ 0x3a220000 > 0x41e60000 ? 1 : 0);  /* 0x1008ecdb4 */
    if (((v8_cd80 * 0x9d4c0000) ^ 0x3a220000 > 0x41e60000 ) goto L_1008ecd4c;  /* 0x1008ecdc4 */
    goto L_1008ed2dc;  /* 0x1008ecdc4 */
    *(uint64_t *)(frame + 0x1144) = 0x0;  /* 0x1008ece1c */
    goto L_1008f0cdc;  /* dispatch[0] */  /* 0x1008ece2c */
    id r_ce38 = [0 date:t_cbd4];  /* 0x1008ece38 */
    uint64_t t_ce40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ce38);  /* 0x1008ece40 */
    /* 0x1008ece84: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x17e4) = 0x0;  /* 0x1008ece9c */
    /* 0x1008ececc: umull x14, w14, w11 */
    uint64_t v14_cef0 = ((0x9557f94c / 0xcf7af482) >> 0x0 & ~ 0x6ea70000 | ~ (0x9557f94c / 0xcf7af482) >> 0x0 | 0x6ea70000 + 0xe2c90000 < 0x5bbd0000 ? 1 : 0);  /* 0x1008ecef0 */
    *(uint64_t *)(frame + 0x17d4) = v14_cef0;  /* 0x1008ecef4 */
    goto *(dispatch_101c3d7c8[v14_cef0]);  /* table 101c3d7c8, 64 entries; first: 0x1008ecec0, 0x1008e6e90, 0x1008f0ec4, 0x1008f0ec4, 0x1008ef9e0, 0x1008f0ec4 ... */  /* 0x1008ecf04 */
L_1008ecf08:;
    /* 0x1008ecf34: umull x8, w8, w9 */
    /* 0x1008ecf50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bc4) = 0x1;  /* 0x1008ecf68 */
    goto L_1008e82c0;  /* dispatch[1] */  /* 0x1008ecf78 */
    _objc_release(t_bc04);  /* 0x1008ecf80 */
    /* 0x1008ecf9c: eon w9, w8, w21 */
    uint64_t v8_cfb4 = (0x50ab0000 | ~ (0xe9dffd7c & ~ 0x77234c9d)) & ~ 0x77234c9d & ~ 0xdea00000 & ((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ? 1 : 0);  /* 0x1008ecfb4 */
    uint64_t v9_cfb8 = (0x50ab0000 | ~ (0xe9dffd7c & ~ 0x77234c9d)) & ~ 0x77234c9d & ~ 0xdea00000 & ~ ((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ? 1 : 0);  /* 0x1008ecfb8 */
    _objc_release(t_bc04);  /* 0x1008ecfd4 */
    *(uint64_t *)(frame + 0x2be4) = ((v9_cfb8 - v8_cfb4) > 0xce380000 ? 1 : 0);  /* 0x1008ecfd8 */
    if (((v9_cfb8 - v8_cfb4) > 0xce380000 ) goto L_1008ecf7c;  /* 0x1008ecfe8 */
    goto L_1008e9500;  /* 0x1008ecfe8 */
    uint64_t t_cfec = sub_10171ac04(0, @selector(date), t_cbd4, 0x0, 0x0, 0x101c3d7d8);  /* 0x1008ecfec */
    uint64_t v25_d03c = ((0x50ab0000 | ~ 0x148e84ce8c6d7ba0 + 0x148e84cf6b0d7ba0) - t_bc04 - 0xdea00000 madd 0xf99b0000 < ((0xa8610000 & ~ 0x116190000) | (0x116190000 & ~ 0xa8610000) < 0x9c1b0000 ? 1 : 0) ? 1 : 0);  /* 0x1008ed03c */
    uint64_t t_d040 = sub_10171ac04(t_cfec, @selector(date), t_cbd4, 0x0, 0x0, 0x101c3d7d8);  /* 0x1008ed040 */
    *(uint64_t *)(frame + 0x36a4) = v25_d03c;  /* 0x1008ed044 */
    goto *(dispatch_101c3c4b8[v25_d03c]);  /* table 101c3c4b8, 64 entries; first: 0x1008ecfec, 0x1008ed058, 0x1008f0764, 0x1008f076c, 0x1008ec81c, 0x1008f0764 ... */  /* 0x1008ed054 */
L_1008ed058:;
    *(uint64_t *)(frame + 0x3654) = 0x1;  /* 0x1008ed0ac */
    goto L_1008f076c;  /* dispatch[1] */  /* 0x1008ed0c0 */
    /* 0x1008ed0e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1884) = ((0x10f21c717 & ~ (dispatch_table_101c3c4c8[0x1] ^ 0x10f21c717)) >> 0x0 + 0x101c3c4c8 > 0xd1b00000 ? 1 : 0);  /* 0x1008ed104 */
    uint64_t v10_d10c = dispatch_table_101c3d748[((0x10f21c717 & ~ (dispatch_table_101c3c4c8[0x1] ^ 0x10f21c717)) >> 0x0 + 0x101c3c4c8 > 0xd1b00000 ? 1 : 0)];  /* 0x1008ed10c */
    goto *(v10_d10c);  /* unresolved indirect jump */  /* 0x1008ed114 */
    /* 0x1008ed170: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1864) = 0x1;  /* 0x1008ed194 */
    *(uint64_t *)(frame + 0x1854) = ((0xcd0a333510b20000 | ~ 0xc67a0000) | ~ 0xcd0a3335d6fa0000 < 0xf9900000 ? 1 : 0);  /* 0x1008ed1e0 */
    if (((0xcd0a333510b20000 | ~ 0xc67a0000) | ~ 0xcd0a3335d6fa0000 < 0xf9900000 ) goto L_1008e86e8;  /* 0x1008ed1f0 */
    goto L_1008ed1b0;  /* 0x1008ed1f0 */
    /* 0x1008ed218: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfd4) = 0x1;  /* 0x1008ed248 */
    goto L_1008ed25c;  /* dispatch[1] */  /* 0x1008ed258 */
    /* 0x1008ed280: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfc4) = 0x0;  /* 0x1008ed2b8 */
    goto L_1008ed25c;  /* dispatch[0] */  /* 0x1008ed2c8 */
    uint64_t t_d2d8 = sub_1008e0df4(*(uint64_t *)(t_c0e8 + 0x20), 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ed2d8 */
    /* 0x1008ed31c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf84) = 0x0;  /* 0x1008ed334 */
    goto L_1008ee9e0;  /* dispatch[0] */  /* 0x1008ed348 */
    /* 0x1008ed374: umull x9, w9, w10 */
    uint64_t v9_d390 = (dispatch_table_101c3dd18[0x0] & ~ (0x3e509a6b | ~ 0x1e95a888 + 0x1e95a888) + 0x0 >> 0x0 >> 0x0 + 0x5960000) | (0x3e509a6b | ~ 0x1e95a888 + 0x1e95a888) + 0x0 >> 0x0 >> 0x0 + 0x5960000 & ~ dispatch_table_101c3dd18[0x0];  /* 0x1008ed390 */
    *(uint64_t *)(frame + 0x17f4) = (v9_d390 < 0xe8d70000 ? 1 : 0);  /* 0x1008ed3a4 */
    if ((v9_d390 < 0xe8d70000 ) goto L_1008ed34c;  /* 0x1008ed3b4 */
    goto L_1008ece30;  /* 0x1008ed3b4 */
    _objc_release(v25_d03c);  /* 0x1008ed3bc */
    uint64_t v8_d3f8 = (t_ce40 & ~ 0x100491043) | (0x100491043 & ~ t_ce40) ^ (t_ce40 & ~ 0xae770000) | (0xae770000 & ~ t_ce40) | ~ (0x100491043 | ~ 0xae770000);  /* 0x1008ed3f8 */
    uint64_t v8_d414 = (v8_d3f8 | 0x9a7f0000) & ~ (v8_d3f8 ^ 0x9a7f0000) | ~ 0x2fa40000 & (v8_d3f8 | 0x9a7f0000) & ~ (v8_d3f8 ^ 0x9a7f0000) | 0x2fa40000;  /* 0x1008ed414 */
    _objc_release(v25_d03c);  /* 0x1008ed42c */
    *(uint64_t *)(frame + 0xf14) = (v8_d414 > 0xc2a70000 ? 1 : 0);  /* 0x1008ed430 */
    if ((v8_d414 > 0xc2a70000 ) goto L_1008ed3c0;  /* 0x1008ed440 */
    goto L_1008ed444;  /* 0x1008ed440 */
    *(uint64_t *)(frame + 0xef4) = ((0x22248a38 & ~ 0x1e8cd2b - 0x22248a38 + 0x23cc4713) * 0xca760000 ^ 0x100000 | 0xf56a0000 == 0x7c630000 ? 1 : 0);  /* 0x1008ed4a0 */
    *(uint64_t *)(frame + 0xee4) = 0x0;  /* 0x1008ed508 */
    goto L_1008ed51c;  /* dispatch[0] */  /* 0x1008ed518 */
L_1008ed51c:;
    _objc_sync_exit(v25_d03c, 0x0, a2);  /* 0x1008ed524 */
    uint64_t v8_d56c = (0x95080000 & ~ (0x287f4920 / 0x5c656239) & ~ (0x287f4920 / 0x5c656239) ^ 0x9000000) | (0x287f4920 / 0x5c656239) & ~ (0x287f4920 / 0x5c656239) ^ 0x9000000 & 0xaf70000;  /* 0x1008ed56c */
    *(uint64_t *)(frame + 0xeb4) = ((v8_d56c * 0xf7d30000) < 0xc3200000 ? 1 : 0);  /* 0x1008ed58c */
    if (((v8_d56c * 0xf7d30000) < 0xc3200000 ) goto L_1008ed5c0;  /* 0x1008ed5a4 */
    goto L_1008ed5a8;  /* 0x1008ed5a4 */
    _objc_release(v25_d03c);  /* 0x1008ed5ac */
    _objc_release(0x2fa40000);  /* 0x1008ed5b4 */
    _objc_release(t_ce40);  /* 0x1008ed5bc */
    _objc_release(v25_d03c);  /* 0x1008ed604 */
    _objc_release(0x2fa40000);  /* 0x1008ed60c */
    _objc_release(t_ce40);  /* 0x1008ed614 */
    *(uint64_t *)(frame + 0xea4) = 0x0;  /* 0x1008ed618 */
    goto L_1008ed62c;  /* dispatch[0] */  /* 0x1008ed628 */
    *(uint64_t *)(frame + 0xe84) = ((0x14f57a673 & ~ 0xd7310000 - 0x2e7be4ce6) ^ 0x576a0000 * 0xa730000 < 0x2a710000 ? 1 : 0);  /* 0x1008ed688 */
    *(uint64_t *)(frame + 0xe74) = 0x0;  /* 0x1008ed6d0 */
    goto L_1008e6008;  /* dispatch[0] */  /* 0x1008ed6e0 */
    uint64_t v10_d71c = (0x69279da0 / 0x95fa96eb) | 0x101a29000 madd (0x69279da0 / 0x95fa96eb) & 0x101a29000 + (0x69279da0 / 0x95fa96eb) | 0x101a29000 madd (0x69279da0 / 0x95fa96eb) & 0x101a29000 ^ 0x101a29000;  /* 0x1008ed71c */
    uint64_t v10_d72c = (v10_d71c - (0x69279da0 / 0x95fa96eb) | 0x101a29000 madd (0x69279da0 / 0x95fa96eb) & 0x101a29000 & ~ 0x101a29000) + 0x846b0000;  /* 0x1008ed72c */
    *(uint64_t *)(frame + 0x2474) = (v10_d72c > 0x93780000 ? 1 : 0);  /* 0x1008ed740 */
    if ((v10_d72c > 0x93780000 ) goto L_1008ed6e4;  /* 0x1008ed750 */
    goto L_1008ed754;  /* 0x1008ed750 */
    uint64_t v13_d7a4 = (0xb1899054 / 0x970de628) ^ 0x15410000 | 0xaa960000 & ~ 0xea80000 * (0xea80000 & ~ (0xb1899054 / 0x970de628) ^ 0x15410000 | 0xaa960000);  /* 0x1008ed7a4 */
    uint64_t v11_d7b0 = (0xb1899054 / 0x970de628) ^ 0x15410000 | 0xaa960000 | 0xea80000 madd (0xb1899054 / 0x970de628) ^ 0x15410000 | 0xaa960000 & 0xea80000;  /* 0x1008ed7b0 */
    *(uint64_t *)(frame + 0x2454) = (v11_d7b0 != 0xd28c0000 ? 1 : 0);  /* 0x1008ed7c4 */
    *(uint64_t *)(frame + 0x2444) = 0x1;  /* 0x1008ed808 */
    goto L_1008ed81c;  /* dispatch[1] */  /* 0x1008ed818 */
    uint64_t t_d828 = sub_1001b04a0(0x66d20000, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ed828 */
    uint64_t t_d830 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d828);  /* 0x1008ed830 */
    *(uint64_t *)(frame + 0x2434) = 0x0;  /* 0x1008ed854 */
    *(uint64_t *)(frame + 0x2424) = 0;  /* 0x1008ed858 */
    goto *(0x80088cd8008ed86c);  /* unresolved indirect jump */  /* 0x1008ed868 */
    uint64_t t_d880 = sub_1001b04a0(0x66d20000, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ed880 */
    uint64_t t_d888 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d880);  /* 0x1008ed888 */
    uint64_t v8_d8cc = (0xe435a198 / 0x2f59d355) & 0xb8160000 | 0x7a90000 & ~ 0x19240000 | ~ (0xe435a198 / 0x2f59d355) & 0xb8160000 | 0x7a90000 | ~ 0x19240000;  /* 0x1008ed8cc */
    *(uint64_t *)(frame + 0x23f4) = (v8_d8cc != 0x15a20000 ? 1 : 0);  /* 0x1008ed8e0 */
    if ((v8_d8cc != 0x15a20000 ) goto L_1008ed8f8;  /* 0x1008ed8f0 */
    goto L_1008ed8f4;  /* 0x1008ed8f0 */
    *(uint64_t *)(frame + 0x23e4) = 0x0;  /* 0x1008ed900 */
    goto *(0x80088cd8008ed914);  /* unresolved indirect jump */  /* 0x1008ed910 */
    /* 0x1008ed93c: umull x9, w9, w10 */
    uint64_t v9_d968 = (0x172e4aaa & ~ 0x540cd42) >> 0x0 + (0x172e4aaa & ~ 0x540cd42) >> 0x0 ^ 0x9a630000 | 0x75da0000 & ~ (0x172e4aaa & ~ 0x540cd42) >> 0x0 + (0x172e4aaa & ~ 0x540cd42) >> 0x0 ^ 0x9a630000 & ~ 0x75da0000;  /* 0x1008ed968 */
    *(uint64_t *)(frame + 0x23c4) = (v9_d968 > 0xae580000 ? 1 : 0);  /* 0x1008ed97c */
    if ((v9_d968 > 0xae580000 ) goto L_1008f0868;  /* 0x1008ed98c */
    goto L_1008f0868;  /* 0x1008ed98c */
    goto L_1008e60ec;  /* 0x1008ed994 */
L_1008ed998:;
    _objc_release(t_ce40);  /* 0x1008ed99c */
    _objc_release(t_ce40);  /* 0x1008ed9e4 */
    *(uint64_t *)(frame + 0x2574) = ((0xfaf8ad2d & ~ 0x66d20000) << 0x0 - 0x9c2aad2d & 0x50a00000 < 0xb7ce0000 ? 1 : 0);  /* 0x1008ed9e8 */
    if (((0xfaf8ad2d & ~ 0x66d20000) << 0x0 - 0x9c2aad2d & 0x50a00000 < 0xb7ce0000 ) goto L_1008ed9fc;  /* 0x1008ed9f8 */
    goto L_1008ed998;  /* 0x1008ed9f8 */
    *(uint64_t *)(frame + 0x2554) = 0x0;  /* 0x1008eda60 */
    /* 0x1008eda9c: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x2544) = 0x0;  /* 0x1008edad8 */
    goto L_1008eda84;  /* dispatch[0] */  /* 0x1008edae8 */
    *(uint64_t *)(frame + 0x20b4) = 0x0;  /* 0x1008edb70 */
    goto L_1008f09dc;  /* dispatch[0] */  /* 0x1008edb84 */
    _objc_release(0xf8c10000);  /* 0x1008edb8c */
    _objc_release(0xf8c10000);  /* 0x1008edb94 */
    *(uint64_t *)(frame + 0x1b24) = 0;  /* 0x1008edb98 */
    goto *(0x80088cd8008edbac);  /* unresolved indirect jump */  /* 0x1008edba8 */
L_1008edbac:;
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008edbb0 */
    goto L_1008ea248;  /* 0x1008edbb4 */
L_1008edbb8:;
    uint64_t t_dbcc = sub_1001b04a0(0x1018dd000, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008edbcc */
    uint64_t t_dbd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dbcc);  /* 0x1008edbd4 */
    /* 0x1008edc20: umull x8, w8, w9 */
    uint64_t v8_dc40 = ((0x81395cb3 / 0x9cedc81d) | 0xeffd0000 madd (0x81395cb3 / 0x9cedc81d) & 0xeffd0000 >> 0x0 >> 0x0 + 0x9400000 < 0x38920000 ? 1 : 0);  /* 0x1008edc40 */
    *(uint64_t *)(frame + 0x18c4) = v8_dc40;  /* 0x1008edc44 */
    *(uint64_t *)(frame + 0x18b4) = 0;  /* 0x1008edc48 */
    goto *(0x80088cd8008edc5c);  /* unresolved indirect jump */  /* 0x1008edc58 */
    /* 0x1008edcc8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1894) = 0x1;  /* 0x1008edce0 */
    goto L_1008ed0c4;  /* dispatch[1] */  /* 0x1008edcf0 */
    _objc_release(t_dbd4);  /* 0x1008edcf8 */
    /* 0x1008edd20: umull x8, w8, w9 */
    _objc_release(t_dbd4);  /* 0x1008edd60 */
    *(uint64_t *)(frame + 0xff4) = (0x859e944c00000000 == (v25_d03c + 0x0) ? 1 : 0);  /* 0x1008edd64 */
    if ((0x859e944c00000000 == (v25_d03c + 0x0) ) goto L_1008edcfc;  /* 0x1008edd74 */
    goto L_1008ed1f4;  /* 0x1008edd74 */
    _objc_release(t_dbd4);  /* 0x1008edd7c */
    _objc_release(t_d888);  /* 0x1008edd84 */
    _objc_release(v25_d03c);  /* 0x1008edd8c */
    _objc_release(v25_d03c);  /* 0x1008edd94 */
    _objc_release(t_c0e8);  /* 0x1008edd9c */
    _objc_release(0x0);  /* 0x1008edda4 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008eddac */
    _objc_release(0xf8c10000);  /* 0x1008eddb4 */
    _objc_release((0x859e944c00000000 == (v25_d03c + 0x0) ? 1 : 0));  /* 0x1008eddbc */
    /* 0x1008edddc: umull x8, w8, w9 */
    _objc_release(t_dbd4);  /* 0x1008ede10 */
    _objc_release(t_d888);  /* 0x1008ede18 */
    _objc_release(v25_d03c);  /* 0x1008ede20 */
    _objc_release(v25_d03c);  /* 0x1008ede28 */
    _objc_release(t_c0e8);  /* 0x1008ede30 */
    _objc_release(0x0);  /* 0x1008ede38 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008ede40 */
    _objc_release(0xf8c10000);  /* 0x1008ede48 */
    _objc_release((0x859e944c00000000 == (v25_d03c + 0x0) ? 1 : 0));  /* 0x1008ede50 */
    *(uint64_t *)(frame + 0x20d4) = ((0xd9afe04c / 0x3fc06b3a) >> 0x0 + 0x9d340000 & 0x4eca0000 < 0xe83c0000 ? 1 : 0);  /* 0x1008ede54 */
    if (((0xd9afe04c / 0x3fc06b3a) >> 0x0 + 0x9d340000 & 0x4eca0000 < 0xe83c0000 ) goto L_1008edaec;  /* 0x1008ede64 */
    goto L_1008edd78;  /* 0x1008ede64 */
    id r_de6c = objc_msgSend(t_dbd4, 0x0);  /* 0x1008ede6c */
    *(uint64_t *)(frame + 0x1764) = 0x0;  /* 0x1008edeb8 */
    goto L_1008edecc;  /* dispatch[0] */  /* 0x1008edec8 */
    uint64_t v11_defc = (0x629b0000 & ~ (0xafaa6c7c & ~ 0xa4c1365a) << 0x0 - 0xb6b5a26) | (0xafaa6c7c & ~ 0xa4c1365a) << 0x0 - 0xb6b5a26 & ~ 0x629b0000;  /* 0x1008edefc */
    /* 0x1008edf10: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1754) = ((v11_defc ^ (0x629b0000 & ~ 0x92030000) | (0x92030000 & ~ 0x629b0000)) >> 0x0 | ~ 0x60e30000 != 0x712f0000 ? 1 : 0);  /* 0x1008edf30 */
    uint64_t v11_df38 = dispatch_table_101c3d828[((v11_defc ^ (0x629b0000 & ~ 0x92030000) | (0x92030000 & ~ 0x629b0000)) >> 0x0 | ~ 0x60e30000 != 0x712f0000 ? 1 : 0)];  /* 0x1008edf38 */
    goto *(v11_df38);  /* unresolved indirect jump */  /* 0x1008edf40 */
    uint64_t v11_df88 = (0x77e02f5a & ~ 0xc660b469) << 0x0 - 0xb1809b33 | ~ 0x60c40000 * (0x77e02f5a & ~ 0xc660b469) << 0x0 - 0xb1809b33 & ~ 0x60c40000;  /* 0x1008edf88 */
    uint64_t v9_df94 = (0x77e02f5a & ~ 0xc660b469) << 0x0 - 0xb1809b33 | 0x60c40000 madd (0x77e02f5a & ~ 0xc660b469) << 0x0 - 0xb1809b33 & 0x60c40000;  /* 0x1008edf94 */
    *(uint64_t *)(frame + 0x1d74) = ((v9_df94 & 0xc6360000) == 0x2d90000 ? 1 : 0);  /* 0x1008edfb4 */
    *(uint64_t *)(frame + 0x1d64) = ((0x9fff6cf6 & ~ 0x455d0000) - (0x455d0000 & ~ 0x9fff6cf6) + 0xfeaa0000 ^ 0xc6050000 < 0x9f480000 ? 1 : 0);  /* 0x1008ee000 */
    uint64_t v14_e008 = dispatch_table_101c3d4c8[((0x9fff6cf6 & ~ 0x455d0000) - (0x455d0000 & ~ 0x9fff6cf6) + 0xfeaa0000 ^ 0xc6050000 < 0x9f480000 ? 1 : 0)];  /* 0x1008ee008 */
    goto *(v14_e008);  /* unresolved indirect jump */  /* 0x1008ee010 */
    _objc_release(v25_d03c);  /* 0x1008ee018 */
    _objc_release(v25_d03c);  /* 0x1008ee068 */
    *(uint64_t *)(frame + 0x2a14) = ((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ? 1 : 0);  /* 0x1008ee06c */
    if (((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ) goto L_1008ee080;  /* 0x1008ee07c */
    goto L_1008ee014;  /* 0x1008ee07c */
L_1008ee080:;
    /* 0x1008ee0b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x27b4) = 0x1;  /* 0x1008ee0e0 */
    goto L_1008f0bd8;  /* dispatch[1] */  /* 0x1008ee0f0 */
    _objc_release((0x859e944c00000000 == (v25_d03c + 0x0) ? 1 : 0));  /* 0x1008ee0f8 */
    uint64_t v9_e118 = (0x2b18f8e0 / 0x619dba19) & ~ ((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ? 1 : 0) * ((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ? 1 : 0) & ~ (0x2b18f8e0 / 0x619dba19);  /* 0x1008ee118 */
    uint64_t v8_e124 = (0x2b18f8e0 / 0x619dba19) | ((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ? 1 : 0) madd (0x2b18f8e0 / 0x619dba19) & ((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ? 1 : 0);  /* 0x1008ee124 */
    /* 0x1008ee130: umull x9, w8, w9 */
    _objc_release((0x859e944c00000000 == (v25_d03c + 0x0) ? 1 : 0));  /* 0x1008ee160 */
    *(uint64_t *)(frame + 0x18d4) = ((0xa00000 | (v8_e124 - 0x70680000 + 0x70680000)) < 0xe5da0000 ? 1 : 0);  /* 0x1008ee164 */
    if (((0xa00000 | (v8_e124 - 0x70680000 + 0x70680000)) < 0xe5da0000 ) goto L_1008edbb8;  /* 0x1008ee174 */
    goto L_1008ee0f4;  /* 0x1008ee174 */
    _objc_release(t_dbd4);  /* 0x1008ee17c */
    uint64_t v8_e1a0 = (0x3dafd7de5ce5467 | ((0xa00000 | (v8_e124 - 0x70680000 + 0x70680000)) < 0xe5da0000 ? 1 : 0)) & ~ (0x3dafd7de5ce5467 & ~ ((0xa00000 | (v8_e124 - 0x70680000 + 0x70680000)) < 0xe5da0000 ? 1 : 0));  /* 0x1008ee1a0 */
    /* 0x1008ee1ac: umull x8, w8, w9 */
    uint64_t v22_e1c4 = (((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000 + 0xf780000 | 0x2ca90000 < 0xc4400000 ? 1 : 0) + (v8_e1a0 >> 0x0) < 0x6cf80000 ? 1 : 0);  /* 0x1008ee1c4 */
    _objc_release(t_dbd4);  /* 0x1008ee1cc */
    *(uint64_t *)(frame + 0xd74) = v22_e1c4;  /* 0x1008ee1d0 */
    goto *(dispatch_101c3de68[v22_e1c4]);  /* table 101c3de68, 64 entries; first: 0x1008ee180, 0x1008eb9e0, 0x1008f0a58, 0x1008f0a78, 0x1008f0af8, 0x1008f0a58 ... */  /* 0x1008ee1e0 */
    uint64_t v8_e234 = (0x18fbee3a & ~ 0x11950000 - 0x226adc74) | 0x9cef0000 & ~ (0x18fbee3a & ~ 0x11950000 - 0x226adc74) | 0x9cef0000 ^ 0x4500000;  /* 0x1008ee234 */
    *(uint64_t *)(frame + 0x1464) = (v8_e234 > 0x888a0000 ? 1 : 0);  /* 0x1008ee248 */
    /* 0x1008ee27c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x1454) = 0x0;  /* 0x1008ee290 */
    goto L_1008ef7ec;  /* dispatch[0] */  /* 0x1008ee2a0 */
    *(uint64_t *)(frame + 0x10d4) = 0x1;  /* 0x1008ee2dc */
    goto L_1008ee2f0;  /* dispatch[1] */  /* 0x1008ee2ec */
    /* 0x1008ee32c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x10b4) = 0x1;  /* 0x1008ee374 */
    /* 0x1008ee3b4: umull x15, w14, w12 */
    uint64_t v14_e3c8 = (0x21f30000 != (0xf4ef57e9 & ~ 0x3def0000) >> 0x0 + (0xf4ef57e9 & ~ 0x3def0000 - 0x1bdefafd2) - (0xf4ef57e9 & ~ 0x3def0000) >> 0x0 ? 1 : 0);  /* 0x1008ee3c8 */
    *(uint64_t *)(frame + 0x10a4) = v14_e3c8;  /* 0x1008ee3cc */
    goto *(dispatch_101c3dc48[v14_e3c8]);  /* table 101c3dc48, 64 entries; first: 0x1008ee390, 0x1008ee3e0, 0x1008ee498, 0x1008ee498, 0x1008ee498, 0x1008ee4e0 ... */  /* 0x1008ee3dc */
    uint64_t t_e3e8 = sub_1001b04a0(0 + 0x0, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ee3e8 */
    uint64_t t_e3f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e3e8);  /* 0x1008ee3f0 */
    uint64_t v10_e444 = (0xe080000 & ~ 0xfff99627) | (0xfff99627 & ~ 0xe080000) ^ (0xe080000 & ~ 0xd087a5ab) | (0xd087a5ab & ~ 0xe080000) | ~ (0xfff99627 | ~ 0xd087a5ab);  /* 0x1008ee444 */
    /* 0x1008ee450: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1094) = ((v10_e444 >> 0x0) * 0x29fe0000 != 0x90950000 ? 1 : 0);  /* 0x1008ee474 */
    *(uint64_t *)(frame + 0x1084) = ((0x8800000 | (0x1353dbedc & ~ 0x88c0000)) != 0x87c10000 ? 1 : 0);  /* 0x1008ee4cc */
    if (((0x8800000 | (0x1353dbedc & ~ 0x88c0000)) != 0x87c10000 ) goto L_1008ee4e0;  /* 0x1008ee4dc */
    goto L_1008ee498;  /* 0x1008ee4dc */
    /* 0x1008ee510: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1064) = 0x0;  /* 0x1008ee534 */
    /* 0x1008ee564: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x1054) = 0x0;  /* 0x1008ee584 */
    goto L_1008ee598;  /* dispatch[0] */  /* 0x1008ee594 */
    id r_e5a4 = [r_9674 objectForKeyedSubscript:t_e3f0];  /* 0x1008ee5a4 */
    uint64_t t_e5ac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e5a4);  /* 0x1008ee5ac */
    *(uint64_t *)(frame + 0x1034) = 0x1;  /* 0x1008ee628 */
    *(uint64_t *)(frame + 0x1024) = 0x1;  /* 0x1008ee690 */
    goto L_1008ee6a4;  /* dispatch[1] */  /* 0x1008ee6a0 */
    uint64_t t_e6a8 = sub_1008fb168(t_e5ac, @selector(objectForKeyedSubscript:), t_e3f0, a3, 0x0, 0x101c3d7d8);  /* 0x1008ee6a8 */
    _objc_release(t_e5ac);  /* 0x1008ee6b0 */
    *(uint64_t *)(frame + 0x1004) = ((0x1bdd0000 | ~ 0x6bda85ed2e10000 + 0x6bda85ed2e10000) + 0x0 > 0x8fb10000 ? 1 : 0);  /* 0x1008ee720 */
    if (((0x1bdd0000 | ~ 0x6bda85ed2e10000 + 0x6bda85ed2e10000) + 0x0 > 0x8fb10000 ) goto L_1008edcf4;  /* 0x1008ee738 */
    goto L_1008edcfc;  /* 0x1008ee738 */
    /* 0x1008ee764: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xe14) = 0x0;  /* 0x1008ee7b0 */
    goto L_1008ee83c;  /* dispatch[0] */  /* 0x1008ee7c0 */
    *(uint64_t *)(frame + 0xe54) = ((0xea377e01 / 0xa534c37d) madd 0x3da50000 + 0x37250000 < 0x9fea0000 ? 1 : 0);  /* 0x1008ee810 */
    *(uint64_t *)(frame + 0xe44) = 0;  /* 0x1008ee814 */
    goto *(0x80088cd8008e9a04);  /* unresolved indirect jump */  /* 0x1008ee824 */
    goto L_1008edbac;  /* 0x1008ee830 */
L_1008ee834:;
    _objc_release(0xe3560000);  /* 0x1008ee838 */
    _objc_release(0xe3560000);  /* 0x1008ee87c */
    *(uint64_t *)(frame + 0xe04) = 0x0;  /* 0x1008ee880 */
    goto L_1008ee894;  /* dispatch[0] */  /* 0x1008ee890 */
    uint64_t v11_e8e8 = (0xb5210000 & ~ (0x5c5d9b35 / 0xc2664fe8)) | (0x5c5d9b35 / 0xc2664fe8) & ~ 0xb5210000 & 0x50110000 | ~ (0xb5210000 & ~ (0x5c5d9b35 / 0xc2664fe8)) | (0x5c5d9b35 / 0xc2664fe8) & ~ 0xb5210000 | ~ 0x50110000;  /* 0x1008ee8e8 */
    *(uint64_t *)(frame + 0xde4) = ((v11_e8e8 + 0xa3dc0000) > 0x7d810000 ? 1 : 0);  /* 0x1008ee908 */
    uint64_t v15_e94c = (0xc0369277 & ~ 0x59370eb0) - (0x59370eb0 & ~ 0xc0369277) | 0x67b30000 + 0xafd30000 + (0xe5f70000 & ~ (0xc0369277 & ~ 0x59370eb0) - (0x59370eb0 & ~ 0xc0369277) | 0x67b30000 ^ 0xe5f70000 - 0xe5f70000);  /* 0x1008ee94c */
    *(uint64_t *)(frame + 0xdd4) = ((v15_e94c - 0x20d90000) - 0xafd30000 == 0x8f650000 ? 1 : 0);  /* 0x1008ee960 */
    if (((v15_e94c - 0x20d90000) - 0xafd30000 == 0x8f650000 ) goto L_1008ee924;  /* 0x1008ee970 */
    goto L_1008e9a04;  /* 0x1008ee970 */
    *(uint64_t *)(frame + 0x2b44) = ((0xd0fe4c780fb60000 & ~ 0x69420000) > 0x94390000 ? 1 : 0);  /* 0x1008ee9c0 */
    *(uint64_t *)(frame + 0x2b34) = 0;  /* 0x1008ee9c4 */
    goto *(0x80088cd8008ebae0);  /* unresolved indirect jump */  /* 0x1008ee9d4 */
    _objc_release(0xe3560000);  /* 0x1008ee9dc */
    uint64_t v8_ea20 = (0x0 & ~ (0xf56d665e & ~ v22_e1c4) - (v22_e1c4 & ~ 0xf56d665e)) | (0xf56d665e & ~ v22_e1c4) - (v22_e1c4 & ~ 0xf56d665e) & ~ 0x0;  /* 0x1008eea20 */
    uint64_t v8_ea30 = (v8_ea20 ^ (0x0 & ~ 0x18b10000) | (0x18b10000 & ~ 0x0)) | ~ (0xf56d665e & ~ v22_e1c4) - (v22_e1c4 & ~ 0xf56d665e) | ~ 0x18b10000;  /* 0x1008eea30 */
    _objc_release(0xe3560000);  /* 0x1008eea48 */
    *(uint64_t *)(frame + 0xf74) = (v8_ea30 < 0x16410000 ? 1 : 0);  /* 0x1008eea4c */
    if ((v8_ea30 < 0x16410000 ) goto L_1008ee9d8;  /* 0x1008eea5c */
    goto L_1008eea60;  /* 0x1008eea5c */
    /* 0x1008eea8c: umull x8, w8, w9 */
    uint64_t v8_eab8 = (0x1488dac26 & ~ 0x3d160000) - (0x3d160000 & ~ 0x1488dac26) & 0xc7050000 + (0x1488dac26 & ~ 0x3d160000) - (0x3d160000 & ~ 0x1488dac26) | 0xc7050000;  /* 0x1008eeab8 */
    *(uint64_t *)(frame + 0xf54) = (v8_eab8 > 0x3acc0000 ? 1 : 0);  /* 0x1008eeacc */
    *(uint64_t *)(frame + 0xf44) = 0x1;  /* 0x1008eeb08 */
    goto L_1008eeaf0;  /* dispatch[1] */  /* 0x1008eeb18 */
    _objc_release((v8_ea30 < 0x16410000 ? 1 : 0));  /* 0x1008eeb20 */
    _objc_release(v25_d03c);  /* 0x1008eeb28 */
    _objc_release(v22_e1c4);  /* 0x1008eeb30 */
    /* 0x1008eeb5c: umull x8, w8, w9 */
    _objc_release((v8_ea30 < 0x16410000 ? 1 : 0));  /* 0x1008eeb84 */
    _objc_release(v25_d03c);  /* 0x1008eeb8c */
    _objc_release(v22_e1c4);  /* 0x1008eeb94 */
    *(uint64_t *)(frame + 0x2744) = 0x0;  /* 0x1008eeb98 */
    goto L_1008eebac;  /* dispatch[0] */  /* 0x1008eeba8 */
    *(uint64_t *)(frame + 0x2724) = ((0x16427db3 & ~ 0xa82a0084) | (0xa82a0084 & ~ 0x16427db3) & 0x80860000 | 0x3f200000 + 0xa4320000 > 0xd5e80000 ? 1 : 0);  /* 0x1008eec14 */
    uint64_t v15_ec6c = (0x61b30000 & ~ (0x10d9afbfe & ~ 0x365f0000) << 0x0 - 0x13bc5fbfe) | (0x10d9afbfe & ~ 0x365f0000) << 0x0 - 0x13bc5fbfe & ~ 0x61b30000;  /* 0x1008eec6c */
    uint64_t v15_ec7c = (v15_ec6c ^ (0x61b30000 & ~ 0xb1ce0000) | (0xb1ce0000 & ~ 0x61b30000)) | ~ (0x10d9afbfe & ~ 0x365f0000) << 0x0 - 0x13bc5fbfe | ~ 0xb1ce0000;  /* 0x1008eec7c */
    *(uint64_t *)(frame + 0x2714) = (v15_ec7c > 0x93be0000 ? 1 : 0);  /* 0x1008eec88 */
    if ((v15_ec7c > 0x93be0000 ) goto L_1008e9574;  /* 0x1008eec98 */
    goto L_1008eec30;  /* 0x1008eec98 */
    /* 0x1008eece0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2b94) = 0x0;  /* 0x1008eed04 */
    uint64_t v14_ed58 = (0xb6c30000 & ~ 0xf775eff4) | (0xf775eff4 & ~ 0xb6c30000) ^ (0xb6c30000 & ~ 0x39c60000) | (0x39c60000 & ~ 0xb6c30000) | ~ (0xf775eff4 | ~ 0x39c60000);  /* 0x1008eed58 */
    *(uint64_t *)(frame + 0x2b84) = ((v14_ed58 * 0x199a0000) == 0xe140000 ? 1 : 0);  /* 0x1008eed68 */
    if (((v14_ed58 * 0x199a0000) == 0xe140000 ) goto L_1008eed28;  /* 0x1008eed78 */
    goto L_1008eed7c;  /* 0x1008eed78 */
    [(v8_ea30 < 0x16410000 ? 1 : 0) length:t_e3f0];  /* 0x1008eed80 */
    /* 0x1008eede0: umull x10, w10, w11 */
    uint64_t v10_edf4 = ((0xa24b78bd / 0x298787a2) | 0x61410000 | 0xacfd0000 madd (0xa24b78bd / 0x298787a2) | 0x61410000 & 0xacfd0000 >> 0x0 < 0x70040000 ? 1 : 0);  /* 0x1008eedf4 */
    *(uint64_t *)(frame + 0x2b74) = v10_edf4;  /* 0x1008eedf8 */
    goto *(dispatch_101c3cc08[v10_edf4]);  /* table 101c3cc08, 64 entries; first: 0x1008f0f24, 0x1008f0f24, 0x1008ee974, 0x1008f0f24, 0x1008ee9c4, 0x1008ee9c4 ... */  /* 0x1008eee08 */
    *(uint64_t *)(frame + 0x29e4) = ((0x275ceaf68 | ~ 0xb3160000) == 0xc7730000 ? 1 : 0);  /* 0x1008eee80 */
    *(uint64_t *)(frame + 0x29d4) = ((0xcaa80000 | ~ 0x20b37249f + 0x2af86249f) > 0xdd40000 ? 1 : 0);  /* 0x1008eeec0 */
    if (((0xcaa80000 | ~ 0x20b37249f + 0x2af86249f) > 0xdd40000 ) goto L_1008eeed4;  /* 0x1008eeed0 */
    goto L_1008eee9c;  /* 0x1008eeed0 */
L_1008eeed4:;
    *(uint64_t *)(frame + 0x27e4) = 0x0;  /* 0x1008eef2c */
    goto L_1008ec7b8;  /* dispatch[0] */  /* 0x1008eef3c */
    uint64_t t_ef48 = sub_1001b04a0(dispatch_table_101c3cdf8[0x0] + 0xc0030000, 0x0, t_e3f0, a3, 0x0, 0x101c3d7d8);  /* 0x1008eef48 */
    uint64_t t_ef50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ef48);  /* 0x1008eef50 */
    *(uint64_t *)(frame + 0x88) = t_ef50;  /* 0x1008eef54 */
    *(uint64_t *)(0x8a420000 + 0x18) = t_ef50;  /* 0x1008eef5c */
    *(uint64_t *)(frame + 0x2314) = ((0x9c3d9d6a / 0x1c7d89be) + 0x546c0000 | ~ 0x21f20000 ^ 0x50d90000 < 0xd560000 ? 1 : 0);  /* 0x1008eefc4 */
    if (((0x9c3d9d6a / 0x1c7d89be) + 0x546c0000 | ~ 0x21f20000 ^ 0x50d90000 < 0xd560000 ) goto L_1008eba54;  /* 0x1008eefd4 */
    goto L_1008eba54;  /* 0x1008eefd4 */
    _objc_release(v25_d03c);  /* 0x1008eefdc */
    /* 0x1008ef008: umull x8, w8, w9 */
    _objc_release(v25_d03c);  /* 0x1008ef034 */
    *(uint64_t *)(frame + 0x1b84) = ((0xc0030000 & ~ 0x1e18c0c70 - 0xc0030000 + 0x1218f0c70) == 0xdde80000 ? 1 : 0);  /* 0x1008ef038 */
    if (((0xc0030000 & ~ 0x1e18c0c70 - 0xc0030000 + 0x1218f0c70) == 0xdde80000 ) goto L_1008eefd8;  /* 0x1008ef048 */
    goto L_1008ef04c;  /* 0x1008ef048 */
    *(uint64_t *)(frame + 0x1b64) = 0x1;  /* 0x1008ef0c4 */
    goto L_1008ef0e4;  /* dispatch[1] */  /* 0x1008ef0d8 */
    _objc_release(0xc0030000);  /* 0x1008ef0e0 */
    _objc_release(0xc0030000);  /* 0x1008ef0e8 */
    *(uint64_t *)(frame + 0x1b54) = 0;  /* 0x1008ef0ec */
    goto *(0x80088cd8008ef100);  /* unresolved indirect jump */  /* 0x1008ef0fc */
    uint64_t v8_f15c = ((0x4dfb0000 | ~ (0x1280000 | ~ 0x188840) & ~ 0x96c50000) madd (0x4dfb0000 & ~ (0x1280000 | ~ 0x188840) & ~ 0x96c50000) == 0x61d00000 ? 1 : 0);  /* 0x1008ef15c */
    *(uint64_t *)(frame + 0x1b34) = v8_f15c;  /* 0x1008ef160 */
    goto *(dispatch_101c3d5b8[v8_f15c]);  /* table 101c3d5b8, 64 entries; first: 0x1008edb90, 0x1008edb88, 0x1008edbac, 0x1008edb90, 0x1008f03cc, 0x1008f03c4 ... */  /* 0x1008ef174 */
    _objc_release(0xe3560000);  /* 0x1008ef17c */
    /* 0x1008ef19c: umull x8, w8, w9 */
    /* 0x1008ef1b8: umull x8, w8, w9 */
    _objc_release(0xe3560000);  /* 0x1008ef1d4 */
    *(uint64_t *)(frame + 0x16a4) = ((0xc0030000 | ~ 0x800041 + 0x800041) + 0x0 >> 0x0 < 0xf6a00000 ? 1 : 0);  /* 0x1008ef1d8 */
    if (((0xc0030000 | ~ 0x800041 + 0x800041) + 0x0 >> 0x0 < 0xf6a00000 ) goto L_1008ef1ec;  /* 0x1008ef1e8 */
    goto L_1008ef178;  /* 0x1008ef1e8 */
    *(uint64_t *)(frame + 0x1684) = 0x0;  /* 0x1008ef21c */
    goto L_1008f0538;  /* dispatch[0] */  /* 0x1008ef22c */
    *(uint64_t *)(frame + 0x2754) = 0x0;  /* 0x1008ef280 */
    goto L_1008eeb1c;  /* dispatch[0] */  /* 0x1008ef298 */
    _objc_release(0xe3560000);  /* 0x1008ef2a0 */
    _objc_release(0xe3560000);  /* 0x1008ef2dc */
    *(uint64_t *)(frame + 0x3144) = 0x1;  /* 0x1008ef2e0 */
    goto L_1008ef2f4;  /* dispatch[1] */  /* 0x1008ef2f0 */
    /* 0x1008ef33c: umull x8, w8, w9 */
    uint64_t v8_f350 = ((0x60dacac5 & ~ 0x981db6a0) | 0xbd200000 & 0xed470000 + (0x60dacac5 & ~ 0x981db6a0) | 0xbd200000 | 0xed470000 >> 0x0 > 0x74900000 ? 1 : 0);  /* 0x1008ef350 */
    *(uint64_t *)(frame + 0x3114) = v8_f350;  /* 0x1008ef354 */
    goto *(dispatch_101c3c818[v8_f350]);  /* table 101c3c818, 64 entries; first: 0x1008ef370, 0x1008ef368, 0x1008ef370, 0x1008eb9e0, 0x1008e7fe8, 0x1008e7fe8 ... */  /* 0x1008ef364 */
    _objc_release((v8_ea30 < 0x16410000 ? 1 : 0));  /* 0x1008ef36c */
    /* 0x1008ef3b0: umull x8, w8, w9 */
    _objc_release((v8_ea30 < 0x16410000 ? 1 : 0));  /* 0x1008ef3cc */
    *(uint64_t *)(frame + 0x3104) = ((0x11f90000 & ~ 0x88479bda - 0x11f90000 + 0x99be9bda) >> 0x0 != 0xf8060000 ? 1 : 0);  /* 0x1008ef3d0 */
    if (((0x11f90000 & ~ 0x88479bda - 0x11f90000 + 0x99be9bda) >> 0x0 != 0xf8060000 ) goto L_1008eb9e0;  /* 0x1008ef3e0 */
    goto L_1008ef370;  /* 0x1008ef3e0 */
    _objc_release(0xe3560000);  /* 0x1008ef3e8 */
    _objc_release(0xe3560000);  /* 0x1008ef3f0 */
    *(uint64_t *)(frame + 0x3294) = 0;  /* 0x1008ef3f4 */
    goto *(0x80088cd8008ef408);  /* unresolved indirect jump */  /* 0x1008ef404 */
    *(uint64_t *)(frame + 0xf24) = 0x0;  /* 0x1008ef478 */
    goto L_1008ed3c0;  /* dispatch[0] */  /* 0x1008ef48c */
    /* 0x1008ef4ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1724) = ((0x12687ea52 | dispatch_table_101c3dd58[0x0]) madd (0x12687ea52 & dispatch_table_101c3dd58[0x0]) > 0x12490000 ? 1 : 0);  /* 0x1008ef4ec */
    uint64_t v9_f4f4 = dispatch_table_101c3d848[((0x12687ea52 | dispatch_table_101c3dd58[0x0]) madd (0x12687ea52 & dispatch_table_101c3dd58[0x0]) > 0x12490000 ? 1 : 0)];  /* 0x1008ef4f4 */
    goto *(v9_f4f4);  /* unresolved indirect jump */  /* 0x1008ef4fc */
    id r_f50c = [v25_d03c numberWithInteger:t_e3f0];  /* 0x1008ef50c */
    uint64_t t_f514 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f50c);  /* 0x1008ef514 */
    uint64_t t_f528 = sub_1001b04a0(0xb6cc0000, 0x0, t_e3f0, a3, 0x0, 0x101c3d7d8);  /* 0x1008ef528 */
    uint64_t t_f530 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f528);  /* 0x1008ef530 */
    /* 0x1008ef570: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16e4) = 0x1;  /* 0x1008ef594 */
    *(uint64_t *)(frame + 0x16d4) = ((0xfe128772 / 0xdf587b10 + 0xb5010000) ^ 0xe6380000 > 0x13460000 ? 1 : 0);  /* 0x1008ef5d8 */
    if (((0xfe128772 / 0xdf587b10 + 0xb5010000) ^ 0xe6380000 > 0x13460000 ) goto L_1008ef5ec;  /* 0x1008ef5e8 */
    goto L_1008ef5bc;  /* 0x1008ef5e8 */
    [r_9674 setObject:t_f514 forKeyedSubscript:t_f530];  /* 0x1008ef5fc */
    uint64_t v8_f63c = (0x4512181c / 0x99afd1a6) + (0x4512181c / 0x99afd1a6) ^ 0xfe500000 - (0x4512181c / 0x99afd1a6) & ~ 0xfe500000 + 0xaa490000;  /* 0x1008ef63c */
    *(uint64_t *)(frame + 0x16b4) = ((v8_f63c & 0x30a0000) == 0xe0e40000 ? 1 : 0);  /* 0x1008ef65c */
    if (((v8_f63c & 0x30a0000) == 0xe0e40000 ) goto L_1008ef178;  /* 0x1008ef66c */
    goto L_1008ef180;  /* 0x1008ef66c */
    uint64_t v9_f6b8 = (0xbee6d21e & ~ 0xcc4c49d4) | ~ 0xb5ff0000 & ~ (0xbee6d21e & ~ 0xcc4c49d4) & ~ 0xb5ff0000 & ~ 0x246d0000 * (0xbee6d21e & ~ 0xcc4c49d4) | ~ 0xb5ff0000 & ~ (0xbee6d21e & ~ 0xcc4c49d4) & ~ 0xb5ff0000 & 0x246d0000;  /* 0x1008ef6b8 */
    uint64_t v8_f6c4 = (0x246d0000 | ~ (0xbee6d21e & ~ 0xcc4c49d4) | ~ 0xb5ff0000 & ~ (0xbee6d21e & ~ 0xcc4c49d4) & ~ 0xb5ff0000) madd (0x246d0000 & ~ (0xbee6d21e & ~ 0xcc4c49d4) | ~ 0xb5ff0000 & ~ (0xbee6d21e & ~ 0xcc4c49d4) & ~ 0xb5ff0000);  /* 0x1008ef6c4 */
    *(uint64_t *)(frame + 0x1424) = ((v8_f6c4 | 0xd9cf0000) madd (v8_f6c4 & 0xd9cf0000) > 0x3a120000 ? 1 : 0);  /* 0x1008ef6fc */
    if (((v8_f6c4 | 0xd9cf0000) madd (v8_f6c4 & 0xd9cf0000) > 0x3a120000 ) goto L_1008ef710;  /* 0x1008ef70c */
    goto L_1008ef718;  /* 0x1008ef70c */
    _objc_release(t_f530);  /* 0x1008ef714 */
    _objc_release(t_f530);  /* 0x1008ef71c */
    *(uint64_t *)(frame + 0x1414) = 0x0;  /* 0x1008ef724 */
    goto *(0x80088cd8008ef738);  /* unresolved indirect jump */  /* 0x1008ef734 */
    *(uint64_t *)(frame + 0x13f4) = 0x1;  /* 0x1008ef784 */
    *(uint64_t *)(frame + 0x13e4) = ((0x1ffdfa5cc & ~ 0x18d9da5cc) ^ 0xb7560000 > 0x8a150000 ? 1 : 0);  /* 0x1008ef7d8 */
    if (((0x1ffdfa5cc & ~ 0x18d9da5cc) ^ 0xb7560000 > 0x8a150000 ) goto L_1008ef7ec;  /* 0x1008ef7e8 */
    goto L_1008ef7a8;  /* 0x1008ef7e8 */
    *(uint64_t *)(frame + 0x13c4) = 0x1;  /* 0x1008ef868 */
    goto L_1008f04b8;  /* dispatch[1] */  /* 0x1008ef878 */
    uint64_t v10_f8d4 = (0x31fc1fd7 & ~ 0xe1fbbb42) | (0xe1fbbb42 & ~ 0x31fc1fd7) + 0x26720000 & 0x8b810000 + (0x31fc1fd7 & ~ 0xe1fbbb42) | (0xe1fbbb42 & ~ 0x31fc1fd7) + 0x26720000 & 0x8b810000 & 0x4b310000 - 0x4b310000;  /* 0x1008ef8d4 */
    *(uint64_t *)(frame + 0x14a4) = (v10_f8d4 != 0xd80c0000 ? 1 : 0);  /* 0x1008ef8e8 */
    /* 0x1008ef91c: umull x14, w14, w12 */
    uint64_t v14_f93c = ((0xb3f3b13c | ~ 0x348b0000) >> 0x0 | 0x238b0000 madd (0xb3f3b13c | ~ 0x348b0000) >> 0x0 & 0x238b0000 == 0x99440000 ? 1 : 0);  /* 0x1008ef93c */
    *(uint64_t *)(frame + 0x1494) = v14_f93c;  /* 0x1008ef940 */
    goto *(dispatch_101c3d9d8[v14_f93c]);  /* table 101c3d9d8, 64 entries; first: 0x1008eae38, 0x1008ef904, 0x1008ee270, 0x1008ee270, 0x1008ef7ec, 0x1008ee270 ... */  /* 0x1008ef950 */
    _objc_release(0x65980000);  /* 0x1008ef958 */
    uint64_t v8_f990 = (0xb6cc0000 & ~ 0x508f8b1e) | (0x508f8b1e & ~ 0xb6cc0000) ^ (0xb6cc0000 & ~ 0xc849a0c3) | (0xc849a0c3 & ~ 0xb6cc0000) | ~ (0x508f8b1e | ~ 0xc849a0c3);  /* 0x1008ef990 */
    _objc_release(0x65980000);  /* 0x1008ef9c8 */
    *(uint64_t *)(frame + 0xda4) = ((v8_f990 & ~ 0x5ed70000) << 0x0 - (v8_f990 ^ 0x5ed70000) - 0xe7910000 * 0xf2ad0000 != 0xb2430000 ? 1 : 0);  /* 0x1008ef9cc */
    uint64_t v8_f9d4 = dispatch_table_101c3de48[((v8_f990 & ~ 0x5ed70000) << 0x0 - (v8_f990 ^ 0x5ed70000) - 0xe7910000 * 0xf2ad0000 != 0xb2430000 ? 1 : 0)];  /* 0x1008ef9d4 */
    goto *(v8_f9d4);  /* unresolved indirect jump */  /* 0x1008ef9dc */
    /* 0x1008efa54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1784) = ((0xeadc0666edc00000 & ~ 0xdf580000) >> 0x0 < 0xaf190000 ? 1 : 0);  /* 0x1008efa6c */
    *(uint64_t *)(frame + 0x1774) = 0x0;  /* 0x1008efa74 */
    goto *(0x80088cd8008ede68);  /* unresolved indirect jump */  /* 0x1008efa84 */
    _objc_release(0x65980000);  /* 0x1008efa8c */
    /* 0x1008efac4: umull x8, w8, w9 */
    uint64_t v8_fac8 = (0xe7910000 & ~ 0xb0278c4c) | (0xb0278c4c & ~ 0xe7910000) ^ (0xe7910000 & ~ 0x1c8b2209) | (0x1c8b2209 & ~ 0xe7910000) >> 0x0;  /* 0x1008efac8 */
    /* 0x1008efae4: umull x8, w8, w9 */
    _objc_release(0x65980000);  /* 0x1008efb00 */
    *(uint64_t *)(frame + 0x1544) = ((v8_fac8 & 0x5ed70000) | ~ (v8_fac8 | ~ 0x5ed70000) >> 0x0 < 0x43a90000 ? 1 : 0);  /* 0x1008efb04 */
    if (((v8_fac8 & 0x5ed70000) | ~ (v8_fac8 | ~ 0x5ed70000) >> 0x0 < 0x43a90000 ) goto L_1008efb18;  /* 0x1008efb14 */
    goto L_1008efa88;  /* 0x1008efb14 */
L_1008efb18:;
    /* 0x1008efb7c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd84) = 0x0;  /* 0x1008efb94 */
    goto L_1008ee180;  /* dispatch[0] */  /* 0x1008efba8 */
    goto L_1008efb18;  /* 0x1008efbb0 */
L_1008efbb4:;
    uint64_t t_fbbc = sub_1001b04a0(dispatch_table_101c3de58[0x0] + 0x6b110000, 0x0, t_f514, t_f530, 0x0, 0x101c3d7d8);  /* 0x1008efbbc */
    uint64_t t_fbc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fbbc);  /* 0x1008efbc4 */
    *(uint64_t *)(frame + 0x50) = t_fbc4;  /* 0x1008efbc8 */
    *(uint64_t *)(0x19e80000 + 0x10) = t_fbc4;  /* 0x1008efbcc */
    uint64_t v12_fc34 = 0x5640000 | ~ (0x89ab9eec | ~ 0x64243610) & ~ (0x89ab9eec & ~ 0x64243610) + 0xdb960000 - 0x67500000 - 0xdb960000 | 0x7eb60000;  /* 0x1008efc34 */
    uint64_t v11_fc38 = (0x89ab9eec | ~ 0x64243610) & ~ (0x89ab9eec & ~ 0x64243610) + 0xdb960000 - 0x67500000 - 0xdb960000 | 0x7eb60000 + v12_fc34;  /* 0x1008efc38 */
    *(uint64_t *)(frame + 0x2354) = (v11_fc38 == 0xa9b00000 ? 1 : 0);  /* 0x1008efc4c */
    *(uint64_t *)(frame + 0x2344) = ((0xe00b0000 & ~ 0xf7bfe9b7) | (0xf7bfe9b7 & ~ 0xe00b0000) != 0xa8860000 ? 1 : 0);  /* 0x1008efc8c */
    if (((0xe00b0000 & ~ 0xf7bfe9b7) | (0xf7bfe9b7 & ~ 0xe00b0000) != 0xa8860000 ) goto L_1008eef40;  /* 0x1008efc9c */
    goto L_1008efc60;  /* 0x1008efc9c */
    _objc_release(t_f514);  /* 0x1008efca4 */
    uint64_t v8_fcdc = (0x6b110000 & ~ (0x8c3db032 / 0x43d0409d) | 0xa0600000 & 0xab610000) | (0x8c3db032 / 0x43d0409d) | 0xa0600000 & 0xab610000 & ~ 0x6b110000;  /* 0x1008efcdc */
    _objc_release(t_f514);  /* 0x1008efcf4 */
    *(uint64_t *)(frame + 0x2bb4) = (v8_fcdc > 0xf98b0000 ? 1 : 0);  /* 0x1008efcf8 */
    if ((v8_fcdc > 0xf98b0000 ) goto L_1008efca0;  /* 0x1008efd08 */
    goto L_1008eec9c;  /* 0x1008efd08 */
    uint64_t t_fd10 = sub_100257698(r_9674, 0x0, t_f514, t_f530, 0x0, 0x101c3d7d8);  /* 0x1008efd10 */
    *(uint64_t *)(frame + 0x1634) = ((0xb112068e & ~ 0x3d160000) & ~ 0x8f610000 > 0x29d50000 ? 1 : 0);  /* 0x1008efd68 */
    *(uint64_t *)(frame + 0x1624) = ((0xedb50000 | ~ 0x1facb4c0d9d60000 + 0x1facb4c0d9d60000) + 0x0 | ~ 0xf7300000 > 0xcd5e0000 ? 1 : 0);  /* 0x1008efdb0 */
    uint64_t v14_fdb8 = dispatch_table_101c3d8e8[((0xedb50000 | ~ 0x1facb4c0d9d60000 + 0x1facb4c0d9d60000) + 0x0 | ~ 0xf7300000 > 0xcd5e0000 ? 1 : 0)];  /* 0x1008efdb8 */
    goto *(v14_fdb8);  /* unresolved indirect jump */  /* 0x1008efdc0 */
    /* 0x1008efdec: umull x9, w9, w10 */
    uint64_t v10_fdfc = (0x3fbfbff9 & ~ (0x3f9bb361 & ~ 0x22ac2ff8)) >> 0x0 & ~ 0xf7300000 * (0xf7300000 & ~ (0x3fbfbff9 & ~ (0x3f9bb361 & ~ 0x22ac2ff8)) >> 0x0);  /* 0x1008efdfc */
    uint64_t v9_fe08 = (0x3fbfbff9 & ~ (0x3f9bb361 & ~ 0x22ac2ff8)) >> 0x0 | 0xf7300000 madd (0x3fbfbff9 & ~ (0x3f9bb361 & ~ 0x22ac2ff8)) >> 0x0 & 0xf7300000;  /* 0x1008efe08 */
    *(uint64_t *)(frame + 0x3484) = ((v9_fe08 + 0x1a3b0000) < 0x716e0000 ? 1 : 0);  /* 0x1008efe28 */
    if (((v9_fe08 + 0x1a3b0000) < 0x716e0000 ) goto L_1008ea2c8;  /* 0x1008efe38 */
    goto L_1008efdc4;  /* 0x1008efe38 */
    *(uint64_t *)(frame + 0x2184) = 0x0;  /* 0x1008efe80 */
    goto L_1008efe94;  /* dispatch[0] */  /* 0x1008efe90 */
    id r_fea4 = [0x4008000000000216 arrayWithObjects:(v8_fcdc > 0xf98b0000 ? 1 : 0) count:0x0];  /* 0x1008efea4 */
    uint64_t t_feac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fea4);  /* 0x1008efeac */
    *(uint64_t *)(frame + 0x2174) = 0x1;  /* 0x1008eff0c */
    *(uint64_t *)(frame + 0x2164) = ((0xf8ae0000 | ~ (0x60a60000 & ~ 0xf54c0000) | ~ 0xf5ee0000) == 0x2a9a0000 ? 1 : 0);  /* 0x1008eff5c */
    if (((0xf8ae0000 | ~ (0x60a60000 & ~ 0xf54c0000) | ~ 0xf5ee0000) == 0x2a9a0000 ) goto L_1008eff30;  /* 0x1008eff6c */
    goto L_1008e8028;  /* 0x1008eff6c */
    *(uint64_t *)(frame + 0x1c54) = 0x0;  /* 0x1008eff84 */
    *(uint64_t *)(frame + 0x1c44) = 0x0;  /* 0x1008effc0 */
    goto L_1008ec8bc;  /* dispatch[0] */  /* 0x1008effd0 */
    _objc_retain(t_feac);  /* 0x1008effd4 */
    uint64_t v8_10 = (0x72d2b5c3 & ~ (0x7bdeb5cb & ~ 0x76f3b5c7)) & 0x6b110000 + 0x6b110000 + (0x72d2b5c3 & ~ (0x7bdeb5cb & ~ 0x76f3b5c7)) + 0x6b110000;  /* 0x1008f0010 */
    _objc_retain(0);  /* 0x1008f0030 */
    *(uint64_t *)(frame + 0x704) = ((v8_10 * 0xdca10000) < 0x6f570000 ? 1 : 0);  /* 0x1008f0034 */
    if (((v8_10 * 0xdca10000) < 0x6f570000 ) goto L_1008f0048;  /* 0x1008f0044 */
    goto L_1008effd8;  /* 0x1008f0044 */
    /* 0x1008f009c: umull x9, w9, w10 */
    uint64_t v9_b0 = ((0xa9394cae / 0xb5a4411a) & 0x20180000 | ~ (0xa9394cae / 0xb5a4411a) | ~ 0xdce70000 | ~ 0xacdf0000 >> 0x0 > 0x809c0000 ? 1 : 0);  /* 0x1008f00b0 */
    *(uint64_t *)(frame + 0x6e4) = v9_b0;  /* 0x1008f00b4 */
    goto *(dispatch_101c3c478[v9_b0]);  /* table 101c3c478, 64 entries; first: 0x1008f00c8, 0x1008f00c8, 0x1008f00c8, 0x1008e8ed0, 0x1008e8ef0, 0x1008e8f64 ... */  /* 0x1008f00c4 */
    *(uint64_t *)(frame + 0x6d4) = 0x0;  /* 0x1008f0110 */
    goto L_1008f00c8;  /* dispatch[0] */  /* 0x1008f0120 */
    /* 0x1008f014c: umull x9, w9, w10 */
    uint64_t v9_184 = ((0x12840820 | ~ 0xd7bfcdb6) >> 0x0 | 0x72a90000 madd (0x12840820 | ~ 0xd7bfcdb6) >> 0x0 & 0x72a90000 * 0x6ade0000 == 0x84870000 ? 1 : 0);  /* 0x1008f0184 */
    *(uint64_t *)(frame + 0x1224) = v9_184;  /* 0x1008f018c */
    goto *(dispatch_101c3db68[v9_184]);  /* table 101c3db68, 64 entries; first: 0x1008f01a0, 0x1008f0124, 0x1008eca8c, 0x1008eca8c, 0x1008eca8c, 0x1008ecadc ... */  /* 0x1008f019c */
    /* 0x1008f01d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1204) = ((0xe7140000 & ~ (0x2a64b875 / 0x1d9cb34e) | ~ 0x94050000 >> 0x0) > 0xed1e0000 ? 1 : 0);  /* 0x1008f01f4 */
    if (((0xe7140000 & ~ (0x2a64b875 / 0x1d9cb34e) | ~ 0x94050000 >> 0x0) > 0xed1e0000 ) goto L_1008eca8c;  /* 0x1008f0204 */
    goto L_1008eca8c;  /* 0x1008f0204 */
    /* 0x1008f0264: umull x9, w9, w10 */
    uint64_t v9_278 = ((0xa1ed0000 & ~ 0xeefddede) | (0xeefddede & ~ 0xa1ed0000) ^ 0x5b570000 | ~ (0xeefddede | ~ 0xfaba0000) >> 0x0 >> 0x0 > 0xb85b0000 ? 1 : 0);  /* 0x1008f0278 */
    *(uint64_t *)(frame + 0x1114) = v9_278;  /* 0x1008f027c */
    *(uint64_t *)(frame + 0x1104) = 0x1;  /* 0x1008f02bc */
    goto L_1008efb18;  /* dispatch[1] */  /* 0x1008f02cc */
    *(uint64_t *)(frame + 0x3394) = 0x0;  /* 0x1008f032c */
    goto L_1008f0348;  /* dispatch[0] */  /* 0x1008f033c */
    _objc_release(0x65980000);  /* 0x1008f0344 */
    _objc_release(0x65980000);  /* 0x1008f03ac */
    *(uint64_t *)(frame + 0x3384) = 0x1;  /* 0x1008f03b0 */
    goto L_1008e6f0c;  /* dispatch[1] */  /* 0x1008f03c0 */
    _objc_release(0x734f0000);  /* 0x1008f03c8 */
    uint64_t v8_3fc = (0x1fd5f5ea & ~ 0xccbfc5c8) - (0xccbfc5c8 & ~ 0x1fd5f5ea) & 0x8a0000 & 0xef3d0000 + (0x1fd5f5ea & ~ 0xccbfc5c8) - (0xccbfc5c8 & ~ 0x1fd5f5ea) & 0x8a0000 | 0xef3d0000;  /* 0x1008f03fc */
    _objc_release(0x734f0000);  /* 0x1008f0414 */
    *(uint64_t *)(frame + 0x1ae4) = (v8_3fc > 0x9c300000 ? 1 : 0);  /* 0x1008f0418 */
    if ((v8_3fc > 0x9c300000 ) goto L_1008f03c4;  /* 0x1008f0428 */
    goto L_1008e60e4;  /* 0x1008f0428 */
    /* 0x1008f0468: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x1008f0498 */
    goto L_1008effd4;  /* dispatch[1] */  /* 0x1008f04ac */
    _objc_release(t_f514);  /* 0x1008f04b4 */
    /* 0x1008f04e8: umull x9, w8, w9 */
    uint64_t v20_510 = ((0x286f4300 & ~ 0x58b0f2e5) | (0x58b0f2e5 & ~ 0x286f4300) + 0x3a080000 - 0x2c820000 + 0x2c820000 + 0xfb9f0000 > 0xb1830000 ? 1 : 0);  /* 0x1008f0510 */
    _objc_release(t_f514);  /* 0x1008f0518 */
    *(uint64_t *)(frame + 0x13b4) = v20_510;  /* 0x1008f051c */
    goto *(dispatch_101c3da58[v20_510]);  /* table 101c3da58, 64 entries; first: 0x1008f04b0, 0x1008eae38, 0x1008e86b8, 0x1008e86b8, 0x1008efb18, 0x1008e86b8 ... */  /* 0x1008f052c */
    _objc_release(t_f514);  /* 0x1008f0534 */
    _objc_release(t_f514);  /* 0x1008f056c */
    *(uint64_t *)(frame + 0x1674) = (0x8468d0b810300000 < v20_510 ? 1 : 0);  /* 0x1008f0570 */
    if ((0x8468d0b810300000 < v20_510 ) goto L_1008f0530;  /* 0x1008f0580 */
    goto L_1008f0584;  /* 0x1008f0580 */
    uint64_t v8_5b4 = (0xd7abbaa4 | ~ 0x495c0050) & ~ (0xd7abbaa4 & ~ 0x495c0050) + 0x9ccf0000 - (0x9ccf0000 & ~ (0xd7abbaa4 | ~ 0x495c0050) & ~ (0xd7abbaa4 & ~ 0x495c0050));  /* 0x1008f05b4 */
    *(uint64_t *)(frame + 0x1654) = ((v8_5b4 + 0x18a20000) | 0x85120000 madd (v8_5b4 + 0x18a20000) & 0x85120000 < 0xd68f0000 ? 1 : 0);  /* 0x1008f05f4 */
    uint64_t v8_5fc = dispatch_table_101c3d8b8[((v8_5b4 + 0x18a20000) | 0x85120000 madd (v8_5b4 + 0x18a20000) & 0x85120000 < 0xd68f0000 ? 1 : 0)];  /* 0x1008f05fc */
    goto *(v8_5fc);  /* unresolved indirect jump */  /* 0x1008f0604 */
    *(uint64_t *)(frame + 0x50) = (v8_5b4 + 0x18a20000) & 0x85120000;  /* 0x1008f0608 */
    uint64_t v10_680 = (0x95cbd9a1 / 0x96c6d905) | 0xda6b0000 | 0xe2b00000 madd (0x95cbd9a1 / 0x96c6d905) | 0xda6b0000 & 0xe2b00000 + 0x9f270000;  /* 0x1008f0680 */
    *(uint64_t *)(frame + 0x1ff4) = (v10_680 < 0xda220000 ? 1 : 0);  /* 0x1008f0694 */
    *(uint64_t *)(frame + 0x1fe4) = 0x0;  /* 0x1008f06f0 */
    goto L_1008e61d4;  /* dispatch[0] */  /* 0x1008f0700 */
    _objc_release(0xf1d50000);  /* 0x1008f0708 */
    _objc_release(0xf1d50000);  /* 0x1008f074c */
    *(uint64_t *)(frame + 0x2774) = 0x1;  /* 0x1008f0750 */
    goto L_1008ef230;  /* dispatch[1] */  /* 0x1008f0760 */
    _objc_retain(*(uint64_t *)(0x1 + 0x130));  /* 0x1008f0768 */
    uint64_t v9_794 = (0xa17e3074 & ~ 0xdd9048d1) - (0xdd9048d1 & ~ 0xa17e3074) | ~ 0xf1ac0000 * (0xa17e3074 & ~ 0xdd9048d1) - (0xdd9048d1 & ~ 0xa17e3074) & ~ 0xf1ac0000;  /* 0x1008f0794 */
    uint64_t v8_7a0 = (0xa17e3074 & ~ 0xdd9048d1) - (0xdd9048d1 & ~ 0xa17e3074) | 0xf1ac0000 madd (0xa17e3074 & ~ 0xdd9048d1) - (0xdd9048d1 & ~ 0xa17e3074) & 0xf1ac0000;  /* 0x1008f07a0 */
    /* 0x1008f07bc: umull x8, w8, w9 */
    _objc_retain(0xf1d50000);  /* 0x1008f07dc */
    *(uint64_t *)(frame + 0x3644) = ((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0);  /* 0x1008f07e0 */
    if (((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ) goto L_1008f0764;  /* 0x1008f07f0 */
    goto L_1008ec81c;  /* 0x1008f07f0 */
    _objc_release(0xf1ac0000);  /* 0x1008f07f8 */
    /* 0x1008f0830: umull x8, w8, w9 */
    _objc_release(0xf1ac0000);  /* 0x1008f0850 */
    *(uint64_t *)(frame + 0x1be4) = ((0x21c00000 | ~ (0xbfdfcbf7 | ~ 0x21e00000)) >> 0x0 & 0x0 > 0x19bd0000 ? 1 : 0);  /* 0x1008f0854 */
    if (((0x21c00000 | ~ (0xbfdfcbf7 | ~ 0x21e00000)) >> 0x0 & 0x0 > 0x19bd0000 ) goto L_1008f07f4;  /* 0x1008f0864 */
    goto L_1008ecf08;  /* 0x1008f0864 */
    uint64_t v10_884 = (dispatch_table_101c3d548[((0x21c00000 | ~ (0xbfdfcbf7 | ~ 0x21e00000)) >> 0x0 & 0x0 > 0x19bd0000 ? 1 : 0)]) + 0x77790000;  /* 0x1008f0884 */
    *(uint64_t *)(frame + 0x23b4) = ((0xd51fe7cf / 0x84ab02f3) + v10_884 | 0xe8320000 > 0xe7ee0000 ? 1 : 0);  /* 0x1008f08a8 */
    if (((0xd51fe7cf / 0x84ab02f3) + v10_884 | 0xe8320000 > 0xe7ee0000 ) goto L_1008f08bc;  /* 0x1008f08b8 */
    goto L_1008f0868;  /* 0x1008f08b8 */
    uint64_t v11_928 = ((0xf4800000 & ~ 0x1f52abe1ab820000) | (0x1f52abe1ab820000 & ~ 0xf4800000) ^ 0x3030000 | ~ 0x4beb0000 < 0xcfa50000 ? 1 : 0);  /* 0x1008f0928 */
    *(uint64_t *)(frame + 0x2394) = v11_928;  /* 0x1008f092c */
    /* 0x1008f0964: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x2384) = 0x0;  /* 0x1008f0974 */
    goto L_1008efbb4;  /* dispatch[0] */  /* 0x1008f0984 */
    _objc_release(0x3ba80000);  /* 0x1008f098c */
    _objc_release(0x3ba80000);  /* 0x1008f09c4 */
    *(uint64_t *)(frame + 0x1644) = 0x0;  /* 0x1008f09c8 */
    goto L_1008efd0c;  /* dispatch[0] */  /* 0x1008f09d8 */
    _objc_release(0x3ba80000);  /* 0x1008f09e0 */
    _objc_release(0x3ba80000);  /* 0x1008f0a40 */
    *(uint64_t *)(frame + 0x20a4) = 0x1;  /* 0x1008f0a44 */
    goto L_1008ec8dc;  /* dispatch[1] */  /* 0x1008f0a54 */
    uint64_t t_a5c = (uint64_t)_objc_sync_exit(0xf1d50000, @selector(arrayWithObjects:count:), (v8_fcdc > 0xf98b0000 ? 1 : 0));  /* 0x1008f0a5c */
    _objc_release(0xf1d50000);  /* 0x1008f0a64 */
    _objc_release(0x3ba80000);  /* 0x1008f0a6c */
    _objc_release(((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0));  /* 0x1008f0a74 */
    /* 0x1008f0aac: umull x8, w8, w9 */
    uint64_t t_ac8 = (uint64_t)_objc_sync_exit(0xf1d50000, @selector(arrayWithObjects:count:), (v8_fcdc > 0xf98b0000 ? 1 : 0));  /* 0x1008f0ac8 */
    _objc_release(0xf1d50000);  /* 0x1008f0ad0 */
    _objc_release(0x3ba80000);  /* 0x1008f0ad8 */
    _objc_release(((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0));  /* 0x1008f0ae0 */
    *(uint64_t *)(frame + 0xd34) = 0x1;  /* 0x1008f0ae4 */
    goto L_1008f0a58;  /* dispatch[1] */  /* 0x1008f0af4 */
    __Unwind_Resume(t_feac, @selector(arrayWithObjects:count:), (v8_fcdc > 0xf98b0000 ? 1 : 0));  /* 0x1008f0afc */
    _objc_retain(a2);  /* 0x1008f0b2c */
    uint64_t v9_b44 = ((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0) & ~ (0x7e0e9cc0 / 0x8c252af);  /* 0x1008f0b44 */
    uint64_t v10_b48 = (0x7e0e9cc0 / 0x8c252af) & ~ ((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0);  /* 0x1008f0b48 */
    uint64_t v8_b58 = (0x7e0e9cc0 / 0x8c252af) | ((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0) madd (0x7e0e9cc0 / 0x8c252af) & ((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0);  /* 0x1008f0b58 */
    /* 0x1008f0b64: umull x8, w8, w9 */
    _objc_retain(a2);  /* 0x1008f0bc0 */
    *(uint64_t *)(frame + 0x734) = ((v8_b58 >> 0x0) | 0x1 madd (v8_b58 >> 0x0) & 0x1 < 0xc1d90000 ? 1 : 0);  /* 0x1008f0bc4 */
    if (((v8_b58 >> 0x0) | 0x1 madd (v8_b58 >> 0x0) & 0x1 < 0xc1d90000 ) goto L_1008f042c;  /* 0x1008f0bd4 */
    goto L_1008f0b00;  /* 0x1008f0bd4 */
    _objc_release(t_a85c);  /* 0x1008f0bdc */
    _objc_release(a3);  /* 0x1008f0be4 */
    /* 0x1008f0c04: umull x8, w8, w9 */
    _objc_release(t_a85c);  /* 0x1008f0c2c */
    _objc_release(a3);  /* 0x1008f0c34 */
    *(uint64_t *)(frame + 0x27a4) = 0x0;  /* 0x1008f0c38 */
    goto L_1008eb9e0;  /* dispatch[0] */  /* 0x1008f0c48 */
    uint64_t v9_ca4 = (0x5ffe242690d7958 & dispatch_table_101c3ce28[0x0]) | ~ (0x5ffe24216f27958 | ~ dispatch_table_101c3ce28[0x0]) * 0x5c290000;  /* 0x1008f0ca4 */
    *(uint64_t *)(frame + 0x2014) = (v9_ca4 < 0x7c60000 ? 1 : 0);  /* 0x1008f0cc0 */
    if ((v9_ca4 < 0x7c60000 ) goto L_1008f0c4c;  /* 0x1008f0cd0 */
    goto L_1008f0608;  /* 0x1008f0cd0 */
    _objc_release((frame + 0x760) - 0x0 - 0x0 - 0x0 - 0x0 - 0x0 - 0x0 - 0x0);  /* 0x1008f0cd8 */
    /* 0x1008f0d20: umull x8, w8, w9 */
    _objc_release((frame + 0x760) - 0x0 - 0x0 - 0x0 - 0x0 - 0x0 - 0x0 - 0x0);  /* 0x1008f0d3c */
    *(uint64_t *)(frame + 0x1134) = 0x1;  /* 0x1008f0d40 */
    goto L_1008f0208;  /* dispatch[1] */  /* 0x1008f0d50 */
    _objc_release(((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0));  /* 0x1008f0d58 */
    _objc_release(((v8_7a0 + (0x21e00000 & ~ (v8_7a0 ^ 0x21e00000) - 0x21e00000)) >> 0x0 > 0xfe0d0000 ? 1 : 0));  /* 0x1008f0db8 */
    *(uint64_t *)(frame + 0x33b4) = ((0x0 & ~ 0x0 - 0x0) + 0x780e0000 < 0xd14f0000 ? 1 : 0);  /* 0x1008f0dbc */
    if (((0x0 & ~ 0x0 - 0x0) + 0x780e0000 < 0xd14f0000 ) goto L_1008f02d0;  /* 0x1008f0dcc */
    goto L_1008f0d54;  /* 0x1008f0dcc */
    /* 0x1008f0e04: umull x9, w9, w10 */
    uint64_t v9_e10 = 0xc6c26820eb06d000 & ~ (dispatch_table_101c3c6b8[((0x0 & ~ 0x0 - 0x0) + 0x780e0000 < 0xd14f0000 ? 1 : 0)]) ^ 0xc6c26820eb06d000;  /* 0x1008f0e10 */
    *(uint64_t *)(frame + 0x3604) = (v9_e10 == 0x1a40000 ? 1 : 0);  /* 0x1008f0e30 */
    if ((v9_e10 == 0x1a40000 ) goto L_1008f0dd0;  /* 0x1008f0e40 */
    goto L_1008eca70;  /* 0x1008f0e40 */
    *(uint64_t *)(0xc8081000) = 0x100837000;  /* 0x1008f0e50 */
    /* 0x1008f0e78: umull x9, w9, w10 */
    uint64_t v9_e8c = (0x3db7fb7f & ~ 0x38a7bb2a) >> 0x0 - (dispatch_table_101c3c6b8[((0x0 & ~ 0x0 - 0x0) + 0x780e0000 < 0xd14f0000 ? 1 : 0)]) + 0xb1310000;  /* 0x1008f0e8c */
    *(uint64_t *)(0xc8081000) = 0x100837000;  /* 0x1008f0eac */
    *(uint64_t *)(frame + 0x2fe4) = (v9_e8c < 0xb82c0000 ? 1 : 0);  /* 0x1008f0eb0 */
    if ((v9_e8c < 0xb82c0000 ) goto L_1008f0e44;  /* 0x1008f0ec0 */
    goto L_1008eae44;  /* 0x1008f0ec0 */
    /* 0x1008f0ee0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17a4) = ((0x67ac9ab8 / 0xb2971173) >> 0x0 | 0xa590000 + 0x24a50000 > 0x3e010000 ? 1 : 0);  /* 0x1008f0f10 */
    if (((0x67ac9ab8 / 0xb2971173) >> 0x0 | 0xa590000 + 0x24a50000 > 0x3e010000 ) goto L_1008f0ec4;  /* 0x1008f0f20 */
    goto L_1008ef9e0;  /* 0x1008f0f20 */
    uint64_t v11_f38 = (dispatch_table_101c3d7e8[((0x67ac9ab8 / 0xb2971173) >> 0x0 | 0xa590000 + 0x24a50000 > 0x3e010000 ? 1 : 0)]) & ~ 0x40120a14;  /* 0x1008f0f38 */
    uint64_t v12_f3c = 0x40120a14 & ~ (dispatch_table_101c3d7e8[((0x67ac9ab8 / 0xb2971173) >> 0x0 | 0xa590000 + 0x24a50000 > 0x3e010000 ? 1 : 0)]);  /* 0x1008f0f3c */
    uint64_t v12_f44 = 0x40120a14 & (dispatch_table_101c3d7e8[((0x67ac9ab8 / 0xb2971173) >> 0x0 | 0xa590000 + 0x24a50000 > 0x3e010000 ? 1 : 0)]);  /* 0x1008f0f44 */
    uint64_t v10_f48 = 0x40120a14 | (dispatch_table_101c3d7e8[((0x67ac9ab8 / 0xb2971173) >> 0x0 | 0xa590000 + 0x24a50000 > 0x3e010000 ? 1 : 0)]);  /* 0x1008f0f48 */
    uint64_t v10_f78 = ((v10_f48 madd v12_f44) + (v10_f48 madd v12_f44) ^ 0x101c3d7e8 - (v10_f48 madd v12_f44) & ~ 0x101c3d7e8 | 0xf3ba0000 == 0x43b80000 ? 1 : 0);  /* 0x1008f0f78 */
    *(uint64_t *)(frame + 0x2b64) = v10_f78;  /* 0x1008f0f7c */
    goto *(dispatch_101c3cc18[v10_f78]);  /* table 101c3cc18, 64 entries; first: 0x1008ee974, 0x1008f0f24, 0x1008ee9c4, 0x1008ee9c4, 0x1008ebae0, 0x1008ee9c4 ... */  /* 0x1008f0f8c */
}
