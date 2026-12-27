// C / non-method helpers around 0x1010e0000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1010e24b4..0x1010e2724 (156 insns) ----
uint64_t sub_1010e24b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t v8_2678;
L_1010e24b4:;
    *(uint64_t *)(frame + 0x54) = 0x101f3c608;  /* 0x1010e24e0 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1010e2520 */
    *(uint64_t *)(frame + 0x44) = 0x101f3c618;  /* 0x1010e2530 */
    *(uint64_t *)(frame + 0x34) = 0x101f3c628;  /* 0x1010e2554 */
    *(uint64_t *)(frame + 0x24) = 0x101f3c638;  /* 0x1010e2560 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010e256c */
    *(uint64_t *)(frame + 0x10) = 0x23f0;  /* 0x1010e2574 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010e2578 */
    *(uint64_t *)(frame + 0x0) = 0x23f3;  /* 0x1010e2580 */
    goto L_1010e25a4;  /* dispatch[0] */  /* 0x1010e258c */
    [*(uint64_t *)(a0 + 0x20) oswm6SlLzO:a2];  /* 0x1010e2598 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e25a0 */
    /* 0x1010e25c0: umull x8, w8, w9 */
    /* 0x1010e25e0: eon w8, w8, w9 */
    [*(uint64_t *)(a0 + 0x20) oswm6SlLzO:a2];  /* 0x1010e2600 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2608 */
    *(uint64_t *)(frame + 0x40) = ((0x3946afaf & ~ 0x0) | (0x0 & ~ 0x3946afaf) & ~ 0xad3cc28d > 0xa8564529 ? 1 : 0);  /* 0x1010e260c */
    if (((0x3946afaf & ~ 0x0) | (0x0 & ~ 0x3946afaf) & ~ 0xad3cc28d > 0xa8564529 ) goto L_1010e25a4;  /* 0x1010e261c */
    goto L_1010e2620;  /* 0x1010e261c */
    /* 0x1010e262c: fmov d0, #1.00000000 */
    [0 setAlpha:a2];  /* 0x1010e2630 */
    uint64_t v8_2678 = (0x2f96dd70 & ~ 0x5e67bb7137b9dd6) | (0x5e67bb7137b9dd6 & ~ 0x2f96dd70) ^ 0x33f1e56c | ~ (0x5e67bb7137b9dd6 | ~ 0x1c67381c);  /* 0x1010e2678 */
    *(uint64_t *)(frame + 0x30) = ((v8_2678 | 0xc49e08ad) madd (v8_2678 & 0xc49e08ad) ^ 0x69f7513a < 0x6f3b898 ? 1 : 0);  /* 0x1010e26bc */
    if (((v8_2678 | 0xc49e08ad) madd (v8_2678 & 0xc49e08ad) ^ 0x69f7513a < 0x6f3b898 ) goto L_1010e2700;  /* 0x1010e26cc */
    goto L_1010e2708;  /* 0x1010e26cc */
    _objc_release(0);  /* 0x1010e26d8 */
    __Unwind_Resume(0, @selector(setAlpha:), a2);  /* 0x1010e26e0 */
    return 0;  /* 0x1010e26fc */
    _objc_release(0);  /* 0x1010e2704 */
    _objc_release(0);  /* 0x1010e270c */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1010e2710 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xd4)));  /* unresolved indirect jump */  /* 0x1010e2720 */
}

// ---- 0x1010e2724..0x1010e29b4 (164 insns) ----
uint64_t sub_1010e2724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v8_297c;
    uint64_t v9_278c;
L_1010e2724:;
    *(uint64_t *)(frame + 0x54) = 0x101f3c648;  /* 0x1010e274c */
    uint64_t v9_278c = (0x28528476 / 0x1fb4fe77) + 0xa61c5586 & 0xe3996850 + 0xfb7987f9 - (0x28528476 / 0x1fb4fe77) + 0xa61c5586 & 0xe3996850 & 0xfb7987f9;  /* 0x1010e278c */
    *(uint64_t *)(frame + 0x50) = (v9_278c < 0xfc571cd6 ? 1 : 0);  /* 0x1010e27ac */
    *(uint64_t *)(frame + 0x44) = 0x101f3c658;  /* 0x1010e27b0 */
    *(uint64_t *)(frame + 0x34) = 0x101f3c668;  /* 0x1010e27c4 */
    *(uint64_t *)(frame + 0x24) = 0x101f3c678;  /* 0x1010e27d0 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010e27dc */
    *(uint64_t *)(frame + 0x10) = 0x23f8;  /* 0x1010e27e4 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010e27e8 */
    *(uint64_t *)(frame + 0x0) = 0x23fb;  /* 0x1010e27f0 */
    if ((v9_278c < 0xfc571cd6 ) goto L_1010e2814;  /* 0x1010e27fc */
    goto L_1010e2800;  /* 0x1010e27fc */
    [*(uint64_t *)(a0 + 0x20) oswm6SlLzO:a2];  /* 0x1010e2808 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2810 */
    /* 0x1010e2848: umull x8, w8, w9 */
    [*(uint64_t *)(a0 + 0x20) oswm6SlLzO:a2];  /* 0x1010e288c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2894 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1010e2898 */
    goto L_1010e28ac;  /* dispatch[0] */  /* 0x1010e28a8 */
    /* 0x1010e28b8: fmov d0, #1.00000000 */
    [0 setAlpha:a2];  /* 0x1010e28bc */
    *(uint64_t *)(frame + 0x30) = ((0x99cb7183 & ~ 0xac8ea94d) | 0xff73edb7 & 0xff7fedf7 > 0x5c7e593b ? 1 : 0);  /* 0x1010e2910 */
    if (((0x99cb7183 & ~ 0xac8ea94d) | 0xff73edb7 & 0xff7fedf7 > 0x5c7e593b ) goto L_1010e292c;  /* 0x1010e2920 */
    goto L_1010e2924;  /* 0x1010e2920 */
    _objc_release(0);  /* 0x1010e2928 */
    _objc_release(0);  /* 0x1010e2970 */
    *(uint64_t *)(frame + 0x20) = ((0x30635a33 & ~ 0xc9378495 + 0xffffffff7e89c580) | 0xb1f213e2 & 0xdd84e679 < 0x7ed75b5d ? 1 : 0);  /* 0x1010e2974 */
    uint64_t v8_297c = dispatch_table_101f3c678[((0x30635a33 & ~ 0xc9378495 + 0xffffffff7e89c580) | 0xb1f213e2 & 0xdd84e679 < 0x7ed75b5d ? 1 : 0)];  /* 0x1010e297c */
    goto *(v8_297c);  /* unresolved indirect jump */  /* 0x1010e2984 */
    return 0;  /* 0x1010e299c */
    _objc_release(0);  /* 0x1010e29a8 */
    __Unwind_Resume(0, @selector(setAlpha:), a2);  /* 0x1010e29b0 */
}

// ---- 0x1010e29b4..0x1010e2c48 (165 insns) ----
uint64_t sub_1010e29b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_2bc0;
    uint64_t v8_2ba4;
    uint64_t v8_2c3c;
L_1010e29b4:;
    *(uint64_t *)(frame + 0x54) = 0x101f3c688;  /* 0x1010e29dc */
    /* 0x1010e2a3c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1010e2a60 */
    *(uint64_t *)(frame + 0x44) = 0x101f3c698;  /* 0x1010e2a64 */
    *(uint64_t *)(frame + 0x34) = 0x101f3c6a8;  /* 0x1010e2a78 */
    *(uint64_t *)(frame + 0x24) = 0x101f3c6b8;  /* 0x1010e2a84 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010e2a90 */
    *(uint64_t *)(frame + 0x10) = 0x2400;  /* 0x1010e2a98 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010e2a9c */
    *(uint64_t *)(frame + 0x0) = 0x2403;  /* 0x1010e2aa4 */
    goto L_1010e2bd8;  /* dispatch[1] */  /* 0x1010e2ab0 */
    return a0;  /* 0x1010e2ac8 */
    _objc_release(x20);  /* 0x1010e2ad0 */
    _objc_release(x20);  /* 0x1010e2b1c */
    *(uint64_t *)(frame + 0xc0) = ((a0 + 0x7ecc6ee0) + 0xffcfbfff != 0x61e3b7a7 ? 1 : 0);  /* 0x1010e2b20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((a0 + 0x7ecc6ee0) + 0xffcfbfff != 0x61e3b7a7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010e2b30 */
    /* 0x1010e2b40: fmov d0, #1.00000000 */
    [0 setAlpha:a2];  /* 0x1010e2b44 */
    /* 0x1010e2b78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = ((0x556e3a0e / 0x2f4a924e) + 0x9781bdbb >> 0x3e | 0xbf9a7c1c == 0xf818d50d ? 1 : 0);  /* 0x1010e2b9c */
    uint64_t v8_2ba4 = *(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + ((0x556e3a0e / 0x2f4a924e) + 0x9781bdbb >> 0x3e | 0xbf9a7c1c == 0xf818d50d ? 1 : 0));  /* 0x1010e2ba4 */
    goto *(v8_2ba4);  /* unresolved indirect jump */  /* 0x1010e2bac */
    _objc_release(0);  /* 0x1010e2bb8 */
    uint64_t t_2bc0 = (uint64_t)__Unwind_Resume(0, @selector(setAlpha:), a2);  /* 0x1010e2bc0 */
    [*(uint64_t *)(0 + 0x20) oswm6SlLzO:a2];  /* 0x1010e2bcc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2bd4 */
    [*(uint64_t *)(0 + 0x20) oswm6SlLzO:a2];  /* 0x1010e2c28 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2c30 */
    *(uint64_t *)(frame + 0xe0) = ((0xfbb95075 & ((a0 + 0x7ecc6ee0) + 0xffcfbfff != 0x61e3b7a7 ? 1 : 0)) != 0xc948e87b ? 1 : 0);  /* 0x1010e2c34 */
    uint64_t v8_2c3c = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((0xfbb95075 & ((a0 + 0x7ecc6ee0) + 0xffcfbfff != 0x61e3b7a7 ? 1 : 0)) != 0xc948e87b ? 1 : 0));  /* 0x1010e2c3c */
    goto *(v8_2c3c);  /* unresolved indirect jump */  /* 0x1010e2c44 */
}

// ---- 0x1010e461c..0x1010e56d4 (1070 insns) ----
uint64_t sub_1010e461c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5e0];
    uint64_t r_4e3c;
    uint64_t r_4e60;
    uint64_t r_50a4;
    uint64_t r_5158;
    uint64_t r_5290;
    uint64_t r_52a4;
    uint64_t r_52d4;
    uint64_t r_53c0;
    uint64_t t_4ac0;
    uint64_t t_4ac8;
    uint64_t t_4bb0;
    uint64_t t_4bb8;
    uint64_t t_4e44;
    uint64_t t_54e8;
    uint64_t v10_4a6c;
    uint64_t v10_510c;
    uint64_t v10_5344;
    uint64_t v10_5390;
    uint64_t v11_50fc;
    uint64_t v11_527c;
    uint64_t v12_5100;
    uint64_t v12_5108;
    uint64_t v13_5208;
    uint64_t v14_51fc;
    uint64_t v23_55d0;
    uint64_t v23_56b4;
    uint64_t v8_5018;
    uint64_t v8_5064;
    uint64_t v8_54d0;
    uint64_t v9_4a78;
    uint64_t v9_5620;
L_1010e461c:;
    *(uint64_t *)(frame + 0x344) = 0x101f3c988;  /* 0x1010e4658 */
    /* 0x1010e46b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x340) = ((0x9fc7267d0a67f700 & ~ 0xbe60eb91 - 0x3f8e4cfabe6f1391) >> 0x1 >> 0x3c < 0xd4eb97d6 ? 1 : 0);  /* 0x1010e46c8 */
    *(uint64_t *)(frame + 0x334) = 0x101f3c998;  /* 0x1010e46d8 */
    *(uint64_t *)(frame + 0x324) = 0x101f3c9a8;  /* 0x1010e46e4 */
    *(uint64_t *)(frame + 0x314) = 0x101f3c9b8;  /* 0x1010e46f0 */
    *(uint64_t *)(frame + 0x304) = 0x101f3c9c8;  /* 0x1010e46fc */
    *(uint64_t *)(frame + 0x2f4) = 0x101f3c9d8;  /* 0x1010e4708 */
    *(uint64_t *)(frame + 0x2e4) = 0x101f3c9e8;  /* 0x1010e4714 */
    *(uint64_t *)(frame + 0x2d4) = 0x101f3c9f8;  /* 0x1010e4720 */
    *(uint64_t *)(frame + 0x2c4) = 0x101f3ca08;  /* 0x1010e472c */
    *(uint64_t *)(frame + 0x2b4) = 0x101f3ca18;  /* 0x1010e4738 */
    *(uint64_t *)(frame + 0x2a4) = 0x101f3ca28;  /* 0x1010e4744 */
    *(uint64_t *)(frame + 0x294) = 0x101f3ca38;  /* 0x1010e4750 */
    *(uint64_t *)(frame + 0x284) = 0x101f3ca48;  /* 0x1010e475c */
    *(uint64_t *)(frame + 0x274) = 0x101eba490;  /* 0x1010e4768 */
    *(uint64_t *)(frame + 0x270) = 0x249e;  /* 0x1010e4770 */
    *(uint64_t *)(frame + 0x264) = 0x101eba490;  /* 0x1010e4774 */
    *(uint64_t *)(frame + 0x260) = 0x249e;  /* 0x1010e4780 */
    *(uint64_t *)(frame + 0x254) = 0x101f3ca58;  /* 0x1010e4784 */
    *(uint64_t *)(frame + 0x244) = 0x101f3ca68;  /* 0x1010e4798 */
    *(uint64_t *)(frame + 0x234) = 0x101f3ca78;  /* 0x1010e479c */
    *(uint64_t *)(frame + 0x224) = 0x101f3ca88;  /* 0x1010e47b0 */
    *(uint64_t *)(frame + 0x214) = 0x101f3ca98;  /* 0x1010e47b4 */
    *(uint64_t *)(frame + 0x204) = 0x101f3caa8;  /* 0x1010e47c8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101f3cab8;  /* 0x1010e47cc */
    *(uint64_t *)(frame + 0x1e4) = 0x101eba490;  /* 0x1010e47d0 */
    *(uint64_t *)(frame + 0x1e0) = 0x248d;  /* 0x1010e47e0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101f3cac8;  /* 0x1010e47e4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101f3cad8;  /* 0x1010e47f8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101f3cae8;  /* 0x1010e47fc */
    *(uint64_t *)(frame + 0x1a4) = 0x101f3caf8;  /* 0x1010e4810 */
    *(uint64_t *)(frame + 0x194) = 0x101f3cb08;  /* 0x1010e4814 */
    *(uint64_t *)(frame + 0x184) = 0x101eba490;  /* 0x1010e4818 */
    *(uint64_t *)(frame + 0x180) = 0x249d;  /* 0x1010e4820 */
    *(uint64_t *)(frame + 0x174) = 0x101eba490;  /* 0x1010e4824 */
    *(uint64_t *)(frame + 0x170) = 0x2497;  /* 0x1010e482c */
    *(uint64_t *)(frame + 0x164) = 0x101eba490;  /* 0x1010e4830 */
    *(uint64_t *)(frame + 0x160) = 0x2497;  /* 0x1010e4834 */
    *(uint64_t *)(frame + 0x154) = 0x101f3cb18;  /* 0x1010e4840 */
    *(uint64_t *)(frame + 0x144) = 0x101f3cb28;  /* 0x1010e484c */
    *(uint64_t *)(frame + 0x134) = 0x101f3cb38;  /* 0x1010e4858 */
    *(uint64_t *)(frame + 0x124) = 0x101f3cb48;  /* 0x1010e4864 */
    *(uint64_t *)(frame + 0x114) = 0x101f3cb58;  /* 0x1010e4870 */
    *(uint64_t *)(frame + 0x104) = 0x101eba490;  /* 0x1010e4884 */
    *(uint64_t *)(frame + 0x100) = 0x249e;  /* 0x1010e4890 */
    *(uint64_t *)(frame + 0xf4) = 0x101f3cb68;  /* 0x1010e489c */
    *(uint64_t *)(frame + 0xe4) = 0x101f3cb78;  /* 0x1010e48a8 */
    *(uint64_t *)(frame + 0xd4) = 0x101eba490;  /* 0x1010e48ac */
    *(uint64_t *)(frame + 0xd0) = 0x246e;  /* 0x1010e48b4 */
    *(uint64_t *)(frame + 0xc4) = 0x101eba490;  /* 0x1010e48b8 */
    *(uint64_t *)(frame + 0xc0) = 0x2471;  /* 0x1010e48c0 */
    *(uint64_t *)(frame + 0xb4) = 0x101eba490;  /* 0x1010e48c4 */
    *(uint64_t *)(frame + 0xb0) = 0x2474;  /* 0x1010e48cc */
    *(uint64_t *)(frame + 0xa4) = 0x101eba490;  /* 0x1010e48d0 */
    *(uint64_t *)(frame + 0xa0) = 0x2477;  /* 0x1010e48d8 */
    *(uint64_t *)(frame + 0x94) = 0x101eba490;  /* 0x1010e48dc */
    *(uint64_t *)(frame + 0x90) = 0x247a;  /* 0x1010e48e4 */
    *(uint64_t *)(frame + 0x84) = 0x101eba490;  /* 0x1010e48e8 */
    *(uint64_t *)(frame + 0x80) = 0x247e;  /* 0x1010e48f0 */
    *(uint64_t *)(frame + 0x74) = 0x101eba490;  /* 0x1010e48f4 */
    *(uint64_t *)(frame + 0x70) = 0x2483;  /* 0x1010e48fc */
    *(uint64_t *)(frame + 0x64) = 0x101eba490;  /* 0x1010e4900 */
    *(uint64_t *)(frame + 0x60) = 0x2488;  /* 0x1010e4908 */
    *(uint64_t *)(frame + 0x54) = 0x101eba490;  /* 0x1010e490c */
    *(uint64_t *)(frame + 0x50) = 0x248b;  /* 0x1010e4914 */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1010e4918 */
    *(uint64_t *)(frame + 0x40) = 0x248e;  /* 0x1010e4920 */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1010e4924 */
    *(uint64_t *)(frame + 0x30) = 0x2493;  /* 0x1010e492c */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010e4930 */
    *(uint64_t *)(frame + 0x20) = 0x2498;  /* 0x1010e4938 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010e493c */
    *(uint64_t *)(frame + 0x10) = 0x249b;  /* 0x1010e4944 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010e4948 */
    *(uint64_t *)(frame + 0x0) = 0x249f;  /* 0x1010e4950 */
    if (((0x9fc7267d0a67f700 & ~ 0xbe60eb91 - 0x3f8e4cfabe6f1391) >> 0x1 >> 0x3c < 0xd4eb97d6 ) goto L_1010e5498;  /* 0x1010e4958 */
    goto L_1010e5490;  /* 0x1010e4958 */
    /* 0x1010e4990: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x1010e49b4 */
    goto L_1010e5434;  /* dispatch[1] */  /* 0x1010e49c4 */
    /* 0x1010e49ec: umull x9, w9, w10 */
    /* 0x1010e4a08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x1010e4a20 */
    goto L_1010e4a34;  /* dispatch[1] */  /* 0x1010e4a30 */
    /* 0x1010e4a5c: umull x9, w9, w10 */
    uint64_t v10_4a6c = (0xa83574a4 & ~ 0x16fc20c8) << 0x1 - 0xbec9546c >> 0x3b & ~ 0x12b8768b * (0x12b8768b & ~ (0xa83574a4 & ~ 0x16fc20c8) << 0x1 - 0xbec9546c >> 0x3b);  /* 0x1010e4a6c */
    uint64_t v9_4a78 = (0xa83574a4 & ~ 0x16fc20c8) << 0x1 - 0xbec9546c >> 0x3b | 0x12b8768b madd (0xa83574a4 & ~ 0x16fc20c8) << 0x1 - 0xbec9546c >> 0x3b & 0x12b8768b;  /* 0x1010e4a78 */
    *(uint64_t *)(frame + 0x210) = ((v9_4a78 * 0x4d01fc2d) != 0xc1f91a14 ? 1 : 0);  /* 0x1010e4a98 */
    if (((v9_4a78 * 0x4d01fc2d) != 0xc1f91a14 ) goto L_1010e4aac;  /* 0x1010e4aa8 */
    goto L_1010e4a34;  /* 0x1010e4aa8 */
    uint64_t t_4ac0 = sub_1010434e8(0x1018e88b3, 0x91, a2, a3, a4, a5);  /* 0x1010e4ac0 */
    uint64_t t_4ac8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4ac0);  /* 0x1010e4ac8 */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x1010e4b24 */
    *(uint64_t *)(frame + 0x1f0) = 0;  /* 0x1010e4b28 */
    goto *(0x800823c5010e4b3c);  /* unresolved indirect jump */  /* 0x1010e4b38 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x1010e4b8c */
    goto L_1010e55f8;  /* dispatch[0] */  /* 0x1010e4b9c */
    uint64_t t_4bb0 = sub_1010434e8(0x1018de534, 0x81, a2, a3, a4, a5);  /* 0x1010e4bb0 */
    uint64_t t_4bb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4bb0);  /* 0x1010e4bb8 */
    [*(uint64_t *)(t_4ac8 + 0x30) setText:t_4bb8];  /* 0x1010e4bd0 */
    /* 0x1010e4c0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x290) = ((0x6f6ffe8a & ~ (0x4b6cf208 & ~ 0x6f038e82)) >> 0x3e + 0xfa4f7efd > 0x735d65a8 ? 1 : 0);  /* 0x1010e4c30 */
    if (((0x6f6ffe8a & ~ (0x4b6cf208 & ~ 0x6f038e82)) >> 0x3e + 0xfa4f7efd > 0x735d65a8 ) goto L_1010e550c;  /* 0x1010e4c40 */
    goto L_1010e5504;  /* 0x1010e4c40 */
    _objc_release(t_4bb8);  /* 0x1010e4c4c */
    *(uint64_t *)(frame + 0xf0) = ((0x7acd6578 / 0x9a5f24c5) | 0x9e4d75c8 + 0x7de85096 > 0xb0c617dd ? 1 : 0);  /* 0x1010e4c9c */
    if (((0x7acd6578 / 0x9a5f24c5) | 0x9e4d75c8 + 0x7de85096 > 0xb0c617dd ) goto L_1010e5578;  /* 0x1010e4cac */
    goto L_1010e5580;  /* 0x1010e4cac */
    *(uint64_t *)(frame + 0xf0) = ((0x7acd6578 / 0x9a5f24c5) | 0x9e4d75c8 + 0x7de85096 > 0xb0c617dd ? 1 : 0);  /* 0x1010e4d00 */
    if (((0x7acd6578 / 0x9a5f24c5) | 0x9e4d75c8 + 0x7de85096 > 0xb0c617dd ) goto L_1010e5578;  /* 0x1010e4d10 */
    goto L_1010e5580;  /* 0x1010e4d10 */
    /* 0x1010e4d6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0) = ((0x380082a1 & ~ 0x1404855a) - 0x8400 >> 0x3d > 0xfe0ed893 ? 1 : 0);  /* 0x1010e4d84 */
    if (((0x380082a1 & ~ 0x1404855a) - 0x8400 >> 0x3d > 0xfe0ed893 ) goto L_1010e5660;  /* 0x1010e4d94 */
    goto L_1010e5668;  /* 0x1010e4d94 */
    /* 0x1010e4dcc: umull x11, w11, w12 */
    /* 0x1010e4df0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x250) = ((0x50efebf & ~ 0x1) >> 0x1 >> 0x3b < 0x442b0605 ? 1 : 0);  /* 0x1010e4e08 */
    if (((0x50efebf & ~ 0x1) >> 0x1 >> 0x3b < 0x442b0605 ) goto L_1010e5228;  /* 0x1010e4e18 */
    goto L_1010e5228;  /* 0x1010e4e18 */
    *(uint64_t *)(frame + 0x2c0) = 0xdf437bab;  /* 0x1010e4e1c */
    goto *(dispatch_101f3ca08[0xdf437bab]);  /* table 101f3ca08, 64 entries; first: 0x1010e4d98, 0x1010e495c, 0x1010e5434, 0x1010e5434, 0x1010e5434, 0x1010e4ba0 ... */  /* 0x1010e4e30 */
    id r_4e3c = [0 systemRedColor:t_4bb8];  /* 0x1010e4e3c */
    uint64_t t_4e44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4e3c);  /* 0x1010e4e44 */
    id r_4e60 = [0x10193d000 MJgmYPNzLc:0xe2bd3bb9 color:t_4e44];  /* 0x1010e4e60 */
    _objc_release(t_4e44);  /* 0x1010e4e70 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x1010e4e74 */
    goto L_1010e50a8;  /* dispatch[0] */  /* 0x1010e4e84 */
    _objc_release(t_4e44);  /* 0x1010e4e90 */
    goto L_1010e4e9c;  /* 0x1010e4e94 */
L_1010e4e98:;
L_1010e4e9c:;
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x1010e4f1c */
    /* 0x1010e4f4c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1010e4f78 */
    goto L_1010e4f38;  /* dispatch[1] */  /* 0x1010e4f88 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1010e4f94 */
    goto L_1010e4fa8;  /* dispatch[1] */  /* 0x1010e4fa4 */
    uint64_t v8_5018 = ((0x61e1a063 | ~ 0xc456e74befe0d500 + 0xc456e74befe0d500) + 0x1 + 0xbfbdf89c - 0xb66ff7bf - 0xbfbdf89c > 0x96063ddd ? 1 : 0);  /* 0x1010e5018 */
    *(uint64_t *)(frame + 0x120) = v8_5018;  /* 0x1010e501c */
    goto *(dispatch_101f3cb48[v8_5018]);  /* table 101f3cb48, 64 entries; first: 0x1010e5038, 0x1010e5030, 0x1010e5038, 0x1010e4cb4, 0x1010e5580, 0x1010e5578 ... */  /* 0x1010e502c */
    _objc_release(0xe2bd3bb9);  /* 0x1010e5034 */
    uint64_t v8_5064 = (0x24d32b7b / 0xad299d2a) + 0x8fd3de36 & ~ 0x71b44908 - (0x71b44908 & ~ (0x24d32b7b / 0xad299d2a) + 0x8fd3de36) - 0x6c4ba3f0;  /* 0x1010e5064 */
    _objc_release(0xe2bd3bb9);  /* 0x1010e5084 */
    *(uint64_t *)(frame + 0x110) = ((v8_5064 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0);  /* 0x1010e5088 */
    if (((v8_5064 + 0x90ff9f2e) < 0xa9b26077 ) goto L_1010e4cb4;  /* 0x1010e5098 */
    goto L_1010e5038;  /* 0x1010e5098 */
    id r_50a4 = objc_msgSend(0, *(uint64_t *)(0 + 0x390));  /* 0x1010e50a4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1010e50d8;  /* 0x1010e50d0 */
L_1010e50d4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1010e50d4 */
L_1010e50d8:;
    goto L_1018dae94;  /* 0x1010e50d8 */
L_1010e50dc:;
    uint64_t v11_50fc = (dispatch_table_101f3cb58[((v8_5064 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)]) & ~ (0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077 & ~ (0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077;  /* 0x1010e50fc */
    uint64_t v12_5100 = (0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077 & ~ (0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077 & ~ (dispatch_table_101f3cb58[((v8_5064 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)]);  /* 0x1010e5100 */
    uint64_t v12_5108 = (0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077 & ~ (0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077 & (dispatch_table_101f3cb58[((v8_5064 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)]);  /* 0x1010e5108 */
    uint64_t v10_510c = (0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077 & ~ (0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077 | (dispatch_table_101f3cb58[((v8_5064 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)]);  /* 0x1010e510c */
    /* 0x1010e511c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2f0) = ((v10_510c madd v12_5108) >> 0x38 != 0xaa5e19ee ? 1 : 0);  /* 0x1010e5138 */
    if (((v10_510c madd v12_5108) >> 0x38 != 0xaa5e19ee ) goto L_1010e514c;  /* 0x1010e5148 */
    goto L_1010e50dc;  /* 0x1010e5148 */
    id r_5158 = objc_msgSend(*(uint64_t *)(0xe2bd3bb9 + 0x30), 0x6c4ba3f0);  /* 0x1010e5158 */
    *(uint64_t *)(frame + 0x2e0) = ((0x7438dcc2 & ~ 0x1e46cbc) + (0xcf038871 & ~ (0x7438dcc2 & ~ 0x1e46cbc) - 0xcf038871) > 0x5e3ea483 ? 1 : 0);  /* 0x1010e51c4 */
    uint64_t v14_51fc = (0x2ab88dd4 | ~ 0x76944d22 + 0x76944d22) + 0x1 | ~ 0xd3b50b74 * (0x2ab88dd4 | ~ 0x76944d22 + 0x76944d22) + 0x1 & ~ 0xd3b50b74;  /* 0x1010e51fc */
    uint64_t v13_5208 = (0x2ab88dd4 | ~ 0x76944d22 + 0x76944d22) + 0x1 | 0xd3b50b74 madd (0x2ab88dd4 | ~ 0x76944d22 + 0x76944d22) + 0x1 & 0xd3b50b74;  /* 0x1010e5208 */
    *(uint64_t *)(frame + 0x2d0) = (v13_5208 != 0xbbbe6eae ? 1 : 0);  /* 0x1010e5214 */
    if ((v13_5208 != 0xbbbe6eae ) goto L_1010e4e1c;  /* 0x1010e5224 */
    goto L_1010e51d8;  /* 0x1010e5224 */
    *(uint64_t *)(frame + 0x590) = ((0xffffffff4c30b3ea & ~ 0x2ab88dd4) - 0x101e9b000 + 0x1d59ebb74 ^ 0x4817466a > 0xdebb88ed ? 1 : 0);  /* 0x1010e5274 */
    uint64_t v11_527c = dispatch_table_101f3ca68[((0xffffffff4c30b3ea & ~ 0x2ab88dd4) - 0x101e9b000 + 0x1d59ebb74 ^ 0x4817466a > 0xdebb88ed ? 1 : 0)];  /* 0x1010e527c */
    goto *(v11_527c);  /* unresolved indirect jump */  /* 0x1010e5284 */
    id r_5290 = objc_msgSend(*(uint64_t *)(0xe2bd3bb9 + 0x20), *(uint64_t *)(0 + 0x390));  /* 0x1010e5290 */
    id r_52a4 = [a2 length:0x1];  /* 0x1010e52a4 */
    *(uint64_t *)(frame + 0x580) = (r_52a4 == 0x0 ? 1 : 0);  /* 0x1010e52b4 */
    if ((r_52a4 == 0x0 ) goto L_1010e49c8;  /* 0x1010e52c8 */
    goto L_1010e4b3c;  /* 0x1010e52c8 */
    id r_52d4 = [r_52a4 yF6tV2qN8m:0x1];  /* 0x1010e52d4 */
    /* 0x1010e5314: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x320) = ((0xf992b407 & ~ 0xbf0872f1) << 0x1 - 0x469ac6f6 >> 0x3d | 0x21400100 & 0xffffff01 > 0xf0f319fe ? 1 : 0);  /* 0x1010e533c */
    uint64_t v10_5344 = dispatch_table_101f3c9a8[((0xf992b407 & ~ 0xbf0872f1) << 0x1 - 0x469ac6f6 >> 0x3d | 0x21400100 & 0xffffff01 > 0xf0f319fe ? 1 : 0)];  /* 0x1010e5344 */
    goto *(v10_5344);  /* unresolved indirect jump */  /* 0x1010e534c */
    uint64_t v10_5390 = ((0x119706cbc & ~ 0x185f99f6a) & 0xa4f98c70 + 0x2451cb86 - (0x119706cbc & ~ 0x185f99f6a) & 0xa4f98c70 & 0x2451cb86 < 0x725676a1 ? 1 : 0);  /* 0x1010e5390 */
    *(uint64_t *)(frame + 0x310) = v10_5390;  /* 0x1010e5398 */
    goto *(dispatch_101f3c9b8[v10_5390]);  /* table 101f3c9b8, 64 entries; first: 0x1010e5350, 0x1010e53ac, 0x1010e50dc, 0x1010e50dc, 0x1010e50dc, 0x1010e514c ... */  /* 0x1010e53a8 */
    id r_53c0 = objc_msgSend(*(uint64_t *)(a2 + 0x28), 0x6c4ba3f0);  /* 0x1010e53c0 */
    /* 0x1010e53f0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1010e5420 */
    goto L_1010e50dc;  /* dispatch[1] */  /* 0x1010e5430 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x1010e547c */
    goto L_1010e4ba0;  /* dispatch[1] */  /* 0x1010e548c */
    _objc_retain(a2);  /* 0x1010e5494 */
    uint64_t v8_54d0 = (0x145a2142 | ~ 0x24b3fb3e) & ~ (0x145a2142 & ~ 0x24b3fb3e) | ~ 0x6c4ba3f0 + r_52d4 - (r_52d4 & ~ (0x145a2142 | ~ 0x24b3fb3e) & ~ (0x145a2142 & ~ 0x24b3fb3e) | ~ 0x6c4ba3f0);  /* 0x1010e54d0 */
    uint64_t t_54e8 = (uint64_t)_objc_retain(a2);  /* 0x1010e54e8 */
    *(uint64_t *)(frame + 0x330) = (v8_54d0 < 0x6530f06d ? 1 : 0);  /* 0x1010e54f0 */
    if ((v8_54d0 < 0x6530f06d ) goto L_1010e5490;  /* 0x1010e5500 */
    goto L_1010e52cc;  /* 0x1010e5500 */
    _objc_release(r_52a4);  /* 0x1010e5508 */
    _objc_release(r_52a4);  /* 0x1010e555c */
    *(uint64_t *)(frame + 0x5d0) = ((0x124ffffbe | ~ 0x6c4ba3f0) & ~ 0x244ba3b0 < 0x9d1a4b19 ? 1 : 0);  /* 0x1010e5564 */
    if (((0x124ffffbe | ~ 0x6c4ba3f0) & ~ 0x244ba3b0 < 0x9d1a4b19 ) goto L_1010e5504;  /* 0x1010e5574 */
    goto L_1010e509c;  /* 0x1010e5574 */
    _objc_release(a2);  /* 0x1010e557c */
    uint64_t v23_55d0 = ((0x1c7f6c7c0 ^ a2) + (0x1c7f6c7c0 & a2) | r_52a4 madd (0x1c7f6c7c0 ^ a2) + (0x1c7f6c7c0 & a2) & r_52a4 < 0x4cfc6f13 ? 1 : 0);  /* 0x1010e55d0 */
    _objc_release(a2);  /* 0x1010e55d8 */
    *(uint64_t *)(frame + 0x430) = v23_55d0;  /* 0x1010e55dc */
    goto *(dispatch_101f3cb78[v23_55d0]);  /* table 101f3cb78, 64 entries; first: 0x1010e55f0, 0x1010e5578, 0x1010e5cd4, 0x1010e5cd4, 0x1010e5cd4, 0x1010e5adc ... */  /* 0x1010e55ec */
    __Unwind_Resume(r_52d4, 0x6c4ba3f0, (r_52d4 != 0x0 ? 1 : 0));  /* 0x1010e55f4 */
    uint64_t v9_5620 = (dispatch_table_101f3cb78[v23_55d0] & ~ (0xb41a2010 / 0xad2ca5e5) + 0xbf503db1) | ~ (dispatch_table_101f3cb78[v23_55d0] | ~ (0xb41a2010 / 0xad2ca5e5) + 0xbf503db1);  /* 0x1010e5620 */
    /* 0x1010e562c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x510) = ((v9_5620 >> 0x3f) > 0xfb8d616 ? 1 : 0);  /* 0x1010e564c */
    if (((v9_5620 >> 0x3f) > 0xfb8d616 ) goto L_1010e55f8;  /* 0x1010e565c */
    goto L_1010e4e34;  /* 0x1010e565c */
    _objc_release(a2);  /* 0x1010e5664 */
    uint64_t v23_56b4 = ((0xb656a67c | ~ (0x8fa8ad8b | ~ 0x91671ebf) & (0x91671ebf | ~ 0x8fa8ad8b)) + r_52d4 - r_52a4 - r_52d4 + 0x19c02aff < 0x2249b193 ? 1 : 0);  /* 0x1010e56b4 */
    _objc_release(a2);  /* 0x1010e56bc */
    *(uint64_t *)(frame + 0x4e0) = v23_56b4;  /* 0x1010e56c0 */
    goto *(dispatch_101f3cb08[v23_56b4]);  /* table 101f3cb08, 64 entries; first: 0x1010e50a8, 0x1010e5660, 0x1010e4f38, 0x1010e4f38, 0x1010e4f8c, 0x1010e4f38 ... */  /* 0x1010e56d0 */
}

// ---- 0x1010eb5b0..0x1010ebc40 (420 insns) ----
uint64_t sub_1010eb5b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t r_b794;
    uint64_t t_b79c;
    uint64_t t_b970;
    uint64_t t_ba94;
    uint64_t v8_b820;
    uint64_t v8_b8f4;
    uint64_t v8_bb84;
    uint64_t v8_bbfc;
    uint64_t v9_b630;
    uint64_t v9_b64c;
    uint64_t v9_bbf0;
L_1010eb5b0:;
    *(uint64_t *)(frame + 0x124) = 0x101f3d648;  /* 0x1010eb5e4 */
    uint64_t v9_b630 = (0xd489ff9a & ~ (0x40f21d46 & ~ 0xffffffffeba18098) | (0xffffffffeba18098 & ~ 0x40f21d46) * 0x1dcf09e2) | (0x40f21d46 & ~ 0xffffffffeba18098) | (0xffffffffeba18098 & ~ 0x40f21d46) * 0x1dcf09e2 & ~ 0xd489ff9a;  /* 0x1010eb630 */
    uint64_t v9_b64c = (v9_b630 ^ 0xe92344ae) | ~ (0x40f21d46 & ~ 0xffffffffeba18098) | (0xffffffffeba18098 & ~ 0x40f21d46) * 0x1dcf09e2 | ~ 0x3daabb34;  /* 0x1010eb64c */
    *(uint64_t *)(frame + 0x120) = (v9_b64c > 0x841b3eac ? 1 : 0);  /* 0x1010eb664 */
    *(uint64_t *)(frame + 0x114) = 0x101f3d658;  /* 0x1010eb670 */
    *(uint64_t *)(frame + 0x104) = 0x101f3d668;  /* 0x1010eb67c */
    *(uint64_t *)(frame + 0xf4) = 0x101f3d678;  /* 0x1010eb688 */
    *(uint64_t *)(frame + 0xe4) = 0x101f3d688;  /* 0x1010eb694 */
    *(uint64_t *)(frame + 0xd4) = 0x101eba490;  /* 0x1010eb6a0 */
    *(uint64_t *)(frame + 0xd0) = 0x262a;  /* 0x1010eb6a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101eba490;  /* 0x1010eb6ac */
    *(uint64_t *)(frame + 0xc0) = 0x2630;  /* 0x1010eb6b4 */
    *(uint64_t *)(frame + 0xb4) = 0x101eba490;  /* 0x1010eb6b8 */
    *(uint64_t *)(frame + 0xb0) = 0x2630;  /* 0x1010eb6c4 */
    *(uint64_t *)(frame + 0xa4) = 0x101f3d698;  /* 0x1010eb6c8 */
    *(uint64_t *)(frame + 0x94) = 0x101f3d6a8;  /* 0x1010eb6dc */
    *(uint64_t *)(frame + 0x84) = 0x101f3d6b8;  /* 0x1010eb6e0 */
    *(uint64_t *)(frame + 0x74) = 0x101f3d6c8;  /* 0x1010eb6f4 */
    *(uint64_t *)(frame + 0x64) = 0x101f3d6d8;  /* 0x1010eb6f8 */
    *(uint64_t *)(frame + 0x54) = 0x101f3d6e8;  /* 0x1010eb704 */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1010eb708 */
    *(uint64_t *)(frame + 0x40) = 0x2621;  /* 0x1010eb710 */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1010eb714 */
    *(uint64_t *)(frame + 0x30) = 0x2626;  /* 0x1010eb71c */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010eb720 */
    *(uint64_t *)(frame + 0x20) = 0x262b;  /* 0x1010eb728 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010eb73c */
    *(uint64_t *)(frame + 0x10) = 0x262e;  /* 0x1010eb744 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010eb748 */
    *(uint64_t *)(frame + 0x0) = 0x2631;  /* 0x1010eb750 */
    if ((v9_b64c > 0x841b3eac ) goto L_1010ebab0;  /* 0x1010eb760 */
    goto L_1010eba98;  /* 0x1010eb760 */
    *(uint64_t *)(frame + 0x100) = (a0 == 0x0 ? 1 : 0);  /* 0x1010eb770 */
    if ((a0 == 0x0 ) goto L_1010eb89c;  /* 0x1010eb780 */
    goto L_1010eb784;  /* 0x1010eb780 */
    id r_b794 = [0x400800000000023b sharedApplication:a2];  /* 0x1010eb794 */
    uint64_t t_b79c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b794);  /* 0x1010eb79c */
    [t_b79c openURL:a0 options:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)) completionHandler:0x0];  /* 0x1010eb7c0 */
    uint64_t v8_b820 = ((0xa45fdcdf & ~ 0xd17bf106) | ~ 0xa32dedd8 + 0xe659e979 - (0xe659e979 & ~ (0xa45fdcdf & ~ 0xd17bf106) | ~ 0xa32dedd8) > 0x3de58b35 ? 1 : 0);  /* 0x1010eb820 */
    *(uint64_t *)(frame + 0xf0) = v8_b820;  /* 0x1010eb824 */
    goto *(dispatch_101f3d678[v8_b820]);  /* table 101f3d678, 64 entries; first: 0x1010eb838, 0x1010eb840, 0x1010eb89c, 0x1010eb840, 0x1010eb934, 0x1010eb934 ... */  /* 0x1010eb834 */
    _objc_release(t_b79c);  /* 0x1010eb83c */
    _objc_release(t_b79c);  /* 0x1010eb884 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1010eb888 */
    goto L_1010eb89c;  /* dispatch[0] */  /* 0x1010eb898 */
    /* 0x1010eb8c0: umull x8, w8, w9 */
    uint64_t v8_b8f4 = (0x72695fc4 & ~ 0x29e6da60) >> 0x3f | 0x3857cf52 | 0xa3a06c1b madd (0x72695fc4 & ~ 0x29e6da60) >> 0x3f | 0x3857cf52 & 0xa3a06c1b;  /* 0x1010eb8f4 */
    *(uint64_t *)(frame + 0xa0) = (v8_b8f4 < 0xa2497c28 ? 1 : 0);  /* 0x1010eb908 */
    /* 0x1010eb948: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1010eb958 */
    goto L_1010eb96c;  /* dispatch[0] */  /* 0x1010eb968 */
    uint64_t t_b970 = sub_100822cfc(0x0, @selector(openURL:options:completionHandler:), a0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)), 0x0, a5);  /* 0x1010eb970 */
    /* 0x1010eb9c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1010eb9dc */
    goto L_1010ebb44;  /* dispatch[0] */  /* 0x1010eb9ec */
    _objc_release(0xf01433f1);  /* 0x1010eb9f8 */
    goto L_1010eba04;  /* 0x1010eb9fc */
L_1010eba00:;
L_1010eba04:;
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1010eba5c */
    goto L_1010ebbbc;  /* dispatch[1] */  /* 0x1010eba6c */
    return 0;  /* 0x1010eba8c */
    uint64_t t_ba94 = (uint64_t)__Unwind_Resume(0, @selector(openURL:options:completionHandler:), a0);  /* 0x1010eba94 */
    [*(uint64_t *)(0xda21663 + 0x6a8) URLWithString:*(uint64_t *)(0xd517ac4e + 0x20)];  /* 0x1010ebaa4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010ebaac */
    [*(uint64_t *)(0xda21663 + 0x6a8) URLWithString:*(uint64_t *)(0xd517ac4e + 0x20)];  /* 0x1010ebb1c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010ebb24 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x1010ebb28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x90)) + 0x1));  /* unresolved indirect jump */  /* 0x1010ebb38 */
    _objc_release(a0);  /* 0x1010ebb40 */
    uint64_t v8_bb84 = (0xd517ac4e & ~ (0xfebebb7b & ~ 0x465be9bf) | 0x1d14465e) | (0xfebebb7b & ~ 0x465be9bf) | 0x1d14465e & ~ 0xd517ac4e ^ (0xd517ac4e & ~ 0xda21663) | (0xda21663 & ~ 0xd517ac4e);  /* 0x1010ebb84 */
    _objc_release(a0);  /* 0x1010ebb9c */
    *(uint64_t *)(frame + 0x200) = (v8_bb84 < 0x92ed4a2f ? 1 : 0);  /* 0x1010ebba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (v8_bb84 < 0x92ed4a2f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010ebbb0 */
    _objc_release(a0);  /* 0x1010ebbb8 */
    uint64_t v9_bbf0 = (0x3c6bcefe | ~ 0x5223e3c3) | ~ (0x5223e3c3 | ~ 0x3c6bcefe) | ~ 0x1d14465e & ~ 0xd517ac4e * (0xd517ac4e & (0x3c6bcefe | ~ 0x5223e3c3) | ~ (0x5223e3c3 | ~ 0x3c6bcefe) | ~ 0x1d14465e);  /* 0x1010ebbf0 */
    uint64_t v8_bbfc = (0xd517ac4e | ~ (0x3c6bcefe | ~ 0x5223e3c3) | ~ (0x5223e3c3 | ~ 0x3c6bcefe) | ~ 0x1d14465e) madd (0xd517ac4e & ~ (0x3c6bcefe | ~ 0x5223e3c3) | ~ (0x5223e3c3 | ~ 0x3c6bcefe) | ~ 0x1d14465e);  /* 0x1010ebbfc */
    _objc_release(a0);  /* 0x1010ebc20 */
    *(uint64_t *)(frame + 0x1e0) = ((v8_bbfc + 0x7470fa73) < 0xba6b251b ? 1 : 0);  /* 0x1010ebc24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((v8_bbfc + 0x7470fa73) < 0xba6b251b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010ebc34 */
    goto L_100822cfc;  /* 0x1010ebc3c */
}

// ---- 0x1010ebc40..0x1010ebd78 (78 insns) ----
uint64_t sub_1010ebc40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_bd18;
    uint64_t t_bd60;
    uint64_t v8_bcd4;
    uint64_t v8_bd6c;
L_1010ebc40:;
    *(uint64_t *)(frame + 0x24) = 0x101f3d6f8;  /* 0x1010ebc70 */
    /* 0x1010ebc90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0xc3d0a11e / 0xe39aecf0) >> 0x3a - 0xc39aa9a4 + 0xce318bff & 0x882625f == 0x51a58541 ? 1 : 0);  /* 0x1010ebcd0 */
    uint64_t v8_bcd4 = dispatch_table_101f3d6f8[((0xc3d0a11e / 0xe39aecf0) >> 0x3a - 0xc39aa9a4 + 0xce318bff & 0x882625f == 0x51a58541 ? 1 : 0)];  /* 0x1010ebcd4 */
    *(uint64_t *)(frame + 0x14) = 0x101f3d708;  /* 0x1010ebce0 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010ebcec */
    *(uint64_t *)(frame + 0x0) = 0x2638;  /* 0x1010ebcf4 */
    goto *(v8_bcd4);  /* unresolved indirect jump */  /* 0x1010ebcfc */
    return a0;  /* 0x1010ebd10 */
    uint64_t t_bd18 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010ebd18 */
    uint64_t t_bd60 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010ebd60 */
    *(uint64_t *)(frame + 0x70) = ((0xd2818189 / 0xcdf78971) * 0xe3b6d5e8 & ~ 0xc1af834f + 0xa479d3e8 != 0x7b723c8e ? 1 : 0);  /* 0x1010ebd64 */
    uint64_t v8_bd6c = *(uint64_t *)((*(uint64_t *)(frame + 0x74)) + ((0xd2818189 / 0xcdf78971) * 0xe3b6d5e8 & ~ 0xc1af834f + 0xa479d3e8 != 0x7b723c8e ? 1 : 0));  /* 0x1010ebd6c */
    goto *(v8_bd6c);  /* unresolved indirect jump */  /* 0x1010ebd74 */
}

// ---- 0x1010ebd78..0x1010ebf9c (137 insns) ----
uint64_t sub_1010ebd78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_be9c;
    uint64_t t_beb0;
    uint64_t t_bf48;
    uint64_t t_bf5c;
L_1010ebd78:;
    *(uint64_t *)(frame + 0xc2000028) = 0x101f3d718;  /* 0x1010ebdb4 */
    /* 0x1010ebde8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000024) = ((0x3ffc1efc & ~ 0x3db818a8) + 0x2975e92d >> 0x3c + 0xbcb5168f > 0xc4e6e166 ? 1 : 0);  /* 0x1010ebe0c */
    *(uint64_t *)(frame + 0xc2000018) = 0x101f3d728;  /* 0x1010ebe1c */
    *(uint64_t *)(frame + 0xc2000008) = 0x101eba490;  /* 0x1010ebe28 */
    *(uint64_t *)(frame + 0xc2000004) = 0x263b;  /* 0x1010ebe38 */
    if (((0x3ffc1efc & ~ 0x3db818a8) + 0x2975e92d >> 0x3c + 0xbcb5168f > 0xc4e6e166 ) goto L_1010ebe58;  /* 0x1010ebe54 */
    goto L_1010ebebc;  /* 0x1010ebe54 */
    /* 0x1010ebe70: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffc0) = 0x101930000;  /* 0x1010ebe74 */
    *(uint64_t *)(frame + 0xc1ffffc8) = 0xc2000000;  /* 0x1010ebe7c */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x1010ebf9c;  /* 0x1010ebe8c */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0x101933e40;  /* 0x1010ebe8c */
    *(uint64_t *)(frame + 0xc1fffff0) = a1;  /* 0x1010ebe90 */
    *(uint64_t *)(frame + 0xc1ffffe0) = *(uint64_t *)(a0 + 0x20);  /* 0x1010ebe98 */
    uint64_t t_be9c = (uint64_t)_objc_retain(a0);  /* 0x1010ebe9c */
    *(uint64_t *)(frame + 0xc1ffffe8) = t_be9c;  /* 0x1010ebea0 */
    uint64_t t_beb0 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), frame + 0xc1ffffc0, a2);  /* 0x1010ebeb0 */
    _objc_release(t_be9c);  /* 0x1010ebeb8 */
    /* 0x1010ebf1c: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffc0) = 0x101930000;  /* 0x1010ebf20 */
    *(uint64_t *)(frame + 0xc1ffffc8) = 0xc2000000;  /* 0x1010ebf28 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x1010ebf9c;  /* 0x1010ebf38 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0x101933e40;  /* 0x1010ebf38 */
    *(uint64_t *)(frame + 0xc1fffff0) = a1;  /* 0x1010ebf3c */
    *(uint64_t *)(frame + 0xc1ffffe0) = *(uint64_t *)(a0 + 0x20);  /* 0x1010ebf44 */
    uint64_t t_bf48 = (uint64_t)_objc_retain(0);  /* 0x1010ebf48 */
    *(uint64_t *)(frame + 0xc1ffffe8) = t_bf48;  /* 0x1010ebf4c */
    uint64_t t_bf5c = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), frame + 0x0, a2);  /* 0x1010ebf5c */
    _objc_release(t_bf48);  /* 0x1010ebf64 */
    *(uint64_t *)(frame + 0xc2000014) = 0x0;  /* 0x1010ebf68 */
    goto L_1010ebf7c;  /* dispatch[0] */  /* 0x1010ebf78 */
    return 0;  /* 0x1010ebf98 */
}

// ---- 0x1010ebf9c..0x1010ec344 (234 insns) ----
uint64_t sub_1010ebf9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_c2e4;
    uint64_t t_c32c;
    uint64_t v8_c0a8;
L_1010ebf9c:;
    *(uint64_t *)(frame + 0xb4) = 0x101f3d738;  /* 0x1010ebfc0 */
    *(uint64_t *)(frame + 0xb0) = *(uint8_t *)(a0 + 0x30);  /* 0x1010ebfc8 */
    *(uint64_t *)(frame + 0xa4) = 0x101f3d748;  /* 0x1010ebfe0 */
    *(uint64_t *)(frame + 0x94) = 0x101f3d758;  /* 0x1010ebfe4 */
    *(uint64_t *)(frame + 0x84) = 0x101eba490;  /* 0x1010ebff0 */
    *(uint64_t *)(frame + 0x80) = 0x2644;  /* 0x1010ebff8 */
    *(uint64_t *)(frame + 0x74) = 0x101f3d768;  /* 0x1010ec004 */
    *(uint64_t *)(frame + 0x64) = 0x101f3d778;  /* 0x1010ec010 */
    *(uint64_t *)(frame + 0x54) = 0x101eba490;  /* 0x1010ec014 */
    *(uint64_t *)(frame + 0x50) = 0x2644;  /* 0x1010ec018 */
    *(uint64_t *)(frame + 0x44) = 0x101f3d788;  /* 0x1010ec024 */
    *(uint64_t *)(frame + 0x34) = 0x101f3d798;  /* 0x1010ec030 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010ec034 */
    *(uint64_t *)(frame + 0x20) = 0x263f;  /* 0x1010ec03c */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010ec040 */
    *(uint64_t *)(frame + 0x10) = 0x2642;  /* 0x1010ec048 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010ec04c */
    *(uint64_t *)(frame + 0x0) = 0x2645;  /* 0x1010ec054 */
    goto *(dispatch_101f3d738[*(uint8_t *)(a0 + 0x30)]);  /* table 101f3d738, 64 entries; first: 0x1010ec060, 0x1010ec0d4, 0x1010ec2e0, 0x1010ec2e8, 0x1010ec1f4, 0x1010ec2e0 ... */  /* 0x1010ec05c */
    uint64_t v8_c0a8 = (0xc213377c | ~ 0xe8445275) | 0xf27def8a - (0xc213377c | ~ 0xe8445275) + 0x545a7260 + 0x7f67283f - (0xc213377c | ~ 0xe8445275) | 0xf27def8a - (0xc213377c | ~ 0xe8445275) + 0x545a7260 & 0x7f67283f;  /* 0x1010ec0a8 */
    *(uint64_t *)(frame + 0x70) = (v8_c0a8 == 0x3d830b46 ? 1 : 0);  /* 0x1010ec0bc */
    if ((v8_c0a8 == 0x3d830b46 ) goto L_1010ec168;  /* 0x1010ec0d0 */
    goto L_1010ec174;  /* 0x1010ec0d0 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1010ec154 */
    switch (0x1) {  /* table 0x101921dac */  /* 0x1010ec164 */
    }
    [*(uint64_t *)(0x9422211b + 0x20) bqXWtaNRXw:a2];  /* 0x1010ec170 */
    /* 0x1010ec1bc: umull x8, w8, w9 */
    [*(uint64_t *)(0x9422211b + 0x20) bqXWtaNRXw:a2];  /* 0x1010ec1dc */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1010ec1e0 */
    goto L_1010ec1f4;  /* dispatch[1] */  /* 0x1010ec1f0 */
    /* 0x1010ec238: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1010ec25c */
    /* 0x1010ec28c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1010ec2b8 */
    goto L_1010ec280;  /* dispatch[1] */  /* 0x1010ec2c8 */
    return 0;  /* 0x1010ec2dc */
    uint64_t t_c2e4 = sub_100822cfc(0x0, @selector(bqXWtaNRXw:), a2, a3, a4, a5);  /* 0x1010ec2e4 */
    uint64_t t_c32c = sub_100822cfc(0x0, @selector(bqXWtaNRXw:), a2, a3, a4, a5);  /* 0x1010ec32c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1010ec330 */
    switch (0x0) {  /* table 0x1019261f3 */  /* 0x1010ec340 */
    }
}

// ---- 0x1010edd2c..0x1010ef4b4 (1506 insns) ----
uint64_t sub_1010edd2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5d0];
    uint64_t r_e210;
    uint64_t r_e228;
    uint64_t r_e290;
    uint64_t r_e6c0;
    uint64_t r_e6e0;
    uint64_t r_e9e0;
    uint64_t r_eac0;
    uint64_t r_ee14;
    uint64_t t_e158;
    uint64_t t_e1dc;
    uint64_t t_e1e4;
    uint64_t t_e250;
    uint64_t t_e258;
    uint64_t t_e6c8;
    uint64_t t_e6d0;
    uint64_t t_e7f0;
    uint64_t t_e7f8;
    uint64_t t_e9e8;
    uint64_t t_eac8;
    uint64_t t_efbc;
    uint64_t t_efc4;
    uint64_t v10_e358;
    uint64_t v10_ee78;
    uint64_t v10_f334;
    uint64_t v11_e348;
    uint64_t v11_ee6c;
    uint64_t v11_f330;
    uint64_t v11_f33c;
    uint64_t v11_f3c4;
    uint64_t v12_e34c;
    uint64_t v12_e354;
    uint64_t v15_f0a8;
    uint64_t v23_f1f8;
    uint64_t v8_e1f8;
    uint64_t v8_e554;
    uint64_t v8_e630;
    uint64_t v8_e730;
    uint64_t v8_e898;
    uint64_t v8_e92c;
    uint64_t v8_e98c;
    uint64_t v8_e99c;
    uint64_t v8_eb30;
    uint64_t v8_eb8c;
    uint64_t v8_ec14;
    uint64_t v8_ed84;
    uint64_t v8_ef70;
    uint64_t v9_ddc0;
    uint64_t v9_ec08;
    uint64_t v9_ed78;
    uint64_t v9_ef64;
    uint64_t v9_f340;
    uint64_t v9_f3c8;
L_1010edd2c:;
    *(uint64_t *)(frame + 0x560) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1010edd68 */
    *(uint64_t *)(frame + 0x558) = 0x101f3da28;  /* 0x1010edd78 */
    /* 0x1010edd8c: eon w9, w9, w10 */
    uint64_t v9_ddc0 = (0x62dd020f | ~ 0xe9e1a957) & ~ (0x62dd020f & ~ 0xe9e1a957) | 0xc9ef4358 + (0x62dd020f | ~ 0xe9e1a957) & ~ (0x62dd020f & ~ 0xe9e1a957) | 0xc9ef4358 & 0xaeef61d1 - 0xaeef61d1;  /* 0x1010eddc0 */
    *(uint64_t *)(frame + 0x554) = (v9_ddc0 > 0x438b2d7 ? 1 : 0);  /* 0x1010eddd8 */
    *(uint64_t *)(frame + 0x548) = 0x101f3da38;  /* 0x1010edde4 */
    *(uint64_t *)(frame + 0x538) = 0x101f3da48;  /* 0x1010eddf0 */
    *(uint64_t *)(frame + 0x528) = 0x101eba490;  /* 0x1010eddfc */
    *(uint64_t *)(frame + 0x524) = 0x26f8;  /* 0x1010ede04 */
    *(uint64_t *)(frame + 0x518) = 0x101eba490;  /* 0x1010ede08 */
    *(uint64_t *)(frame + 0x514) = 0x26f9;  /* 0x1010ede10 */
    *(uint64_t *)(frame + 0x508) = 0x101f3da58;  /* 0x1010ede1c */
    *(uint64_t *)(frame + 0x4f8) = 0x101f3da68;  /* 0x1010ede28 */
    *(uint64_t *)(frame + 0x4e8) = 0x101f3da78;  /* 0x1010ede34 */
    *(uint64_t *)(frame + 0x4d8) = 0x101f3da88;  /* 0x1010ede40 */
    *(uint64_t *)(frame + 0x4c8) = 0x101f3da98;  /* 0x1010ede4c */
    *(uint64_t *)(frame + 0x4b8) = 0x101eba490;  /* 0x1010ede50 */
    *(uint64_t *)(frame + 0x4b4) = 0x26c1;  /* 0x1010ede58 */
    *(uint64_t *)(frame + 0x4a8) = 0x101f3daa8;  /* 0x1010ede64 */
    *(uint64_t *)(frame + 0x498) = 0x101f3dab8;  /* 0x1010ede70 */
    *(uint64_t *)(frame + 0x488) = 0x101eba490;  /* 0x1010ede74 */
    *(uint64_t *)(frame + 0x484) = 0x26c4;  /* 0x1010ede7c */
    *(uint64_t *)(frame + 0x478) = 0x101f3dac8;  /* 0x1010ede88 */
    *(uint64_t *)(frame + 0x468) = 0x101f3dad8;  /* 0x1010ede94 */
    *(uint64_t *)(frame + 0x458) = 0x101f3dae8;  /* 0x1010edea0 */
    *(uint64_t *)(frame + 0x448) = 0x101f3daf8;  /* 0x1010edeac */
    *(uint64_t *)(frame + 0x438) = 0x101f3db08;  /* 0x1010edeb8 */
    *(uint64_t *)(frame + 0x428) = 0x101f3db18;  /* 0x1010edec4 */
    *(uint64_t *)(frame + 0x418) = 0x101f3db28;  /* 0x1010eded0 */
    *(uint64_t *)(frame + 0x408) = 0x101f3db38;  /* 0x1010ededc */
    *(uint64_t *)(frame + 0x3f8) = 0x101eba490;  /* 0x1010edee0 */
    *(uint64_t *)(frame + 0x3f4) = 0x26de;  /* 0x1010edef0 */
    *(uint64_t *)(frame + 0x3e8) = 0x101eba490;  /* 0x1010edef4 */
    *(uint64_t *)(frame + 0x3e4) = 0x26dd;  /* 0x1010edefc */
    *(uint64_t *)(frame + 0x3d8) = 0x101f3db48;  /* 0x1010edf08 */
    *(uint64_t *)(frame + 0x3c8) = 0x101f3db58;  /* 0x1010edf14 */
    *(uint64_t *)(frame + 0x3b8) = 0x101f3db68;  /* 0x1010edf20 */
    *(uint64_t *)(frame + 0x3a8) = 0x101f3db78;  /* 0x1010edf2c */
    *(uint64_t *)(frame + 0x398) = 0x101f3db88;  /* 0x1010edf38 */
    *(uint64_t *)(frame + 0x388) = 0x101f3db98;  /* 0x1010edf44 */
    *(uint64_t *)(frame + 0x378) = 0x101eba490;  /* 0x1010edf48 */
    *(uint64_t *)(frame + 0x374) = 0x26de;  /* 0x1010edf4c */
    *(uint64_t *)(frame + 0x368) = 0x101eba490;  /* 0x1010edf50 */
    *(uint64_t *)(frame + 0x364) = 0x26dd;  /* 0x1010edf54 */
    *(uint64_t *)(frame + 0x358) = 0x101eba490;  /* 0x1010edf58 */
    *(uint64_t *)(frame + 0x354) = 0x26f7;  /* 0x1010edf60 */
    *(uint64_t *)(frame + 0x348) = 0x101f3dba8;  /* 0x1010edf74 */
    *(uint64_t *)(frame + 0x338) = 0x101f3dbb8;  /* 0x1010edf78 */
    *(uint64_t *)(frame + 0x328) = 0x101f3dbc8;  /* 0x1010edf8c */
    *(uint64_t *)(frame + 0x318) = 0x101f3dbd8;  /* 0x1010edf90 */
    *(uint64_t *)(frame + 0x308) = 0x101f3dbe8;  /* 0x1010edf9c */
    *(uint64_t *)(frame + 0x2f8) = 0x101eba490;  /* 0x1010edfa0 */
    *(uint64_t *)(frame + 0x2f4) = 0x26f7;  /* 0x1010edfa4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101eba490;  /* 0x1010edfa8 */
    *(uint64_t *)(frame + 0x2e4) = 0x26f7;  /* 0x1010edfac */
    *(uint64_t *)(frame + 0x2d8) = 0x101eba490;  /* 0x1010edfb0 */
    *(uint64_t *)(frame + 0x2d4) = 0x26f7;  /* 0x1010edfb4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101eba490;  /* 0x1010edfb8 */
    *(uint64_t *)(frame + 0x2c4) = 0x26f7;  /* 0x1010edfbc */
    *(uint64_t *)(frame + 0x2b8) = 0x101eba490;  /* 0x1010edfc0 */
    *(uint64_t *)(frame + 0x2b4) = 0x26f7;  /* 0x1010edfc4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101f3dbf8;  /* 0x1010edfd0 */
    *(uint64_t *)(frame + 0x298) = 0x101f3dc08;  /* 0x1010edfdc */
    *(uint64_t *)(frame + 0x288) = 0x101f3dc18;  /* 0x1010edfe8 */
    *(uint64_t *)(frame + 0x278) = 0x101f3dc28;  /* 0x1010edff4 */
    *(uint64_t *)(frame + 0x268) = 0x101f3dc38;  /* 0x1010ee000 */
    *(uint64_t *)(frame + 0x258) = 0x101f3dc48;  /* 0x1010ee00c */
    *(uint64_t *)(frame + 0x248) = 0x101eba490;  /* 0x1010ee010 */
    *(uint64_t *)(frame + 0x244) = 0x26f8;  /* 0x1010ee01c */
    *(uint64_t *)(frame + 0x238) = 0x101f3dc58;  /* 0x1010ee020 */
    *(uint64_t *)(frame + 0x228) = 0x101f3dc68;  /* 0x1010ee034 */
    *(uint64_t *)(frame + 0x218) = 0x101f3dc78;  /* 0x1010ee038 */
    *(uint64_t *)(frame + 0x208) = 0x101f3dc88;  /* 0x1010ee044 */
    *(uint64_t *)(frame + 0x1f8) = 0x101eba490;  /* 0x1010ee048 */
    *(uint64_t *)(frame + 0x1f4) = 0x26f8;  /* 0x1010ee04c */
    *(uint64_t *)(frame + 0x1e8) = 0x101eba490;  /* 0x1010ee050 */
    *(uint64_t *)(frame + 0x1e4) = 0x26f9;  /* 0x1010ee054 */
    *(uint64_t *)(frame + 0x1d8) = 0x101f3dc98;  /* 0x1010ee060 */
    *(uint64_t *)(frame + 0x1c8) = 0x101f3dca8;  /* 0x1010ee06c */
    *(uint64_t *)(frame + 0x1b8) = 0x101eba490;  /* 0x1010ee070 */
    *(uint64_t *)(frame + 0x1b4) = 0x26b3;  /* 0x1010ee078 */
    *(uint64_t *)(frame + 0x1a8) = 0x101eba490;  /* 0x1010ee07c */
    *(uint64_t *)(frame + 0x1a4) = 0x26bc;  /* 0x1010ee084 */
    *(uint64_t *)(frame + 0x198) = 0x101eba490;  /* 0x1010ee088 */
    *(uint64_t *)(frame + 0x194) = 0x26bf;  /* 0x1010ee090 */
    *(uint64_t *)(frame + 0x188) = 0x101eba490;  /* 0x1010ee094 */
    *(uint64_t *)(frame + 0x184) = 0x26c2;  /* 0x1010ee09c */
    *(uint64_t *)(frame + 0x178) = 0x101eba490;  /* 0x1010ee0a0 */
    *(uint64_t *)(frame + 0x174) = 0x26c5;  /* 0x1010ee0a8 */
    *(uint64_t *)(frame + 0x168) = 0x101eba490;  /* 0x1010ee0ac */
    *(uint64_t *)(frame + 0x164) = 0x26cc;  /* 0x1010ee0b4 */
    *(uint64_t *)(frame + 0x158) = 0x101eba490;  /* 0x1010ee0b8 */
    *(uint64_t *)(frame + 0x154) = 0x26d0;  /* 0x1010ee0c0 */
    *(uint64_t *)(frame + 0x148) = 0x101eba490;  /* 0x1010ee0c4 */
    *(uint64_t *)(frame + 0x144) = 0x26d4;  /* 0x1010ee0cc */
    *(uint64_t *)(frame + 0x138) = 0x101eba490;  /* 0x1010ee0d0 */
    *(uint64_t *)(frame + 0x134) = 0x26d7;  /* 0x1010ee0d8 */
    *(uint64_t *)(frame + 0x128) = 0x101eba490;  /* 0x1010ee0dc */
    *(uint64_t *)(frame + 0x124) = 0x26da;  /* 0x1010ee0e4 */
    *(uint64_t *)(frame + 0x118) = 0x101eba490;  /* 0x1010ee0e8 */
    *(uint64_t *)(frame + 0x114) = 0x26df;  /* 0x1010ee0f0 */
    *(uint64_t *)(frame + 0x108) = 0x101eba490;  /* 0x1010ee0f4 */
    *(uint64_t *)(frame + 0x104) = 0x26e2;  /* 0x1010ee0fc */
    *(uint64_t *)(frame + 0xf8) = 0x101eba490;  /* 0x1010ee100 */
    *(uint64_t *)(frame + 0xf4) = 0x26ec;  /* 0x1010ee108 */
    *(uint64_t *)(frame + 0xe8) = 0x101eba490;  /* 0x1010ee10c */
    *(uint64_t *)(frame + 0xe4) = 0x26ef;  /* 0x1010ee114 */
    *(uint64_t *)(frame + 0xd8) = 0x101eba490;  /* 0x1010ee118 */
    *(uint64_t *)(frame + 0xd4) = 0x26f2;  /* 0x1010ee120 */
    *(uint64_t *)(frame + 0xc8) = 0x101eba490;  /* 0x1010ee124 */
    *(uint64_t *)(frame + 0xc4) = 0x26f5;  /* 0x1010ee12c */
    *(uint64_t *)(frame + 0xb8) = 0x101eba490;  /* 0x1010ee130 */
    *(uint64_t *)(frame + 0xb4) = 0x26fa;  /* 0x1010ee138 */
    if ((v9_ddc0 > 0x438b2d7 ) goto L_1010ee164;  /* 0x1010ee140 */
    goto L_1010ee144;  /* 0x1010ee140 */
    uint64_t t_e158 = (uint64_t)_objc_retain(a0);  /* 0x1010ee158 */
    _objc_retain(a1);  /* 0x1010ee160 */
    /* 0x1010ee1a4: umull x8, w8, w9 */
    uint64_t t_e1dc = (uint64_t)_objc_retain(a0);  /* 0x1010ee1dc */
    uint64_t t_e1e4 = (uint64_t)_objc_retain(a1);  /* 0x1010ee1e4 */
    *(uint64_t *)(frame + 0x544) = ((0x31ecd8cfdebbe95 & ~ (0x31ecd8c4dc33000 & ~ 0xb9ea9e95)) >> 0x3d | 0x4b825d44 > 0x505e8ff6 ? 1 : 0);  /* 0x1010ee1f0 */
    uint64_t v8_e1f8 = dispatch_table_101f3da38[((0x31ecd8cfdebbe95 & ~ (0x31ecd8c4dc33000 & ~ 0xb9ea9e95)) >> 0x3d | 0x4b825d44 > 0x505e8ff6 ? 1 : 0)];  /* 0x1010ee1f8 */
    goto *(v8_e1f8);  /* unresolved indirect jump */  /* 0x1010ee200 */
    *(uint64_t *)(frame + 0x70) = @selector(class);  /* 0x1010ee20c */
    id r_e210 = [0x4008000000000212 class:a2];  /* 0x1010ee210 */
    *(uint64_t *)(frame + 0x68) = @selector(isKindOfClass:);  /* 0x1010ee224 */
    id r_e228 = [a0 isKindOfClass:r_e210];  /* 0x1010ee228 */
    *(uint64_t *)(frame + 0x534) = r_e228;  /* 0x1010ee22c */
    goto *(dispatch_101f3da48[r_e228]);  /* table 101f3da48, 64 entries; first: 0x1010ee240, 0x1010ee264, 0x1010ee300, 0x1010ee300, 0x1010ee384, 0x1010ee300 ... */  /* 0x1010ee23c */
    uint64_t t_e250 = sub_1010434e8(0x1018de534, 0x81, r_e210, a3, a4, a5);  /* 0x1010ee250 */
    uint64_t t_e258 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e250);  /* 0x1010ee258 */
    *(uint64_t *)(frame + 0x80) = t_e258;  /* 0x1010ee25c */
    goto L_1010ef298;  /* 0x1010ee260 */
L_1010ee264:;
    /* 0x1010ee264: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x20) = q0;  /* 0x1010ee268 */
    *(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x28) = q0;  /* 0x1010ee268 */
    *(uint64_t *)((frame + 0x0) - 0x80 - 0x40) = q0;  /* 0x1010ee26c */
    *(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x8) = q0;  /* 0x1010ee26c */
    _objc_retain(a1);  /* 0x1010ee274 */
    *(uint64_t *)(frame + 0x48) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1010ee280 */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x1010ee280 */
    id r_e290 = [0 countByEnumeratingWithState:(frame + 0x0) - 0x80 - 0x40 objects:(frame + 0x0) - 0x80 - 0x40 - 0x80 count:0x10];  /* 0x1010ee290 */
    *(uint64_t *)(frame + 0x78) = r_e290;  /* 0x1010ee294 */
    /* 0x1010ee2d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x1010ee2ec */
    goto L_1010ee300;  /* dispatch[1] */  /* 0x1010ee2fc */
    uint64_t v11_e348 = 0x507e1fb4 & ~ (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 | 0xada90911 madd (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 & 0xada90911;  /* 0x1010ee348 */
    uint64_t v12_e34c = (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 | 0xada90911 madd (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 & 0xada90911 & ~ 0x507e1fb4;  /* 0x1010ee34c */
    uint64_t v12_e354 = (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 | 0xada90911 madd (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 & 0xada90911 & 0x507e1fb4;  /* 0x1010ee354 */
    uint64_t v10_e358 = (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 | 0xada90911 madd (0x3b6da8d8 & ~ 0xddb0f0d5) ^ 0xd0bf2ac8 & 0xada90911 | 0x507e1fb4;  /* 0x1010ee358 */
    *(uint64_t *)(frame + 0x4f4) = ((v10_e358 madd v12_e354) > 0xb53d4e06 ? 1 : 0);  /* 0x1010ee370 */
    if (((v10_e358 madd v12_e354) > 0xb53d4e06 ) goto L_1010ee300;  /* 0x1010ee380 */
    goto L_1010ee384;  /* 0x1010ee380 */
    *(uint64_t *)(frame + 0x4e4) = (r_e290 == 0x0 ? 1 : 0);  /* 0x1010ee390 */
    if ((r_e290 == 0x0 ) goto L_1010eeed8;  /* 0x1010ee3a0 */
    goto L_1010ee3a4;  /* 0x1010ee3a0 */
    *(uint64_t *)(frame + 0x4d4) = 0;  /* 0x1010ee3cc */
    goto *(0x8008750b010ef2f8);  /* unresolved indirect jump */  /* 0x1010ee3e8 */
    goto L_1010ef0fc;  /* 0x1010ee3f0 */
L_1010ee3f4:;
    *(uint64_t *)(frame + 0x264) = ((0xbf62db568a7a85f7 & ~ 0xe4c4bdc9) > 0x8f0f5703 ? 1 : 0);  /* 0x1010ee47c */
    if (((0xbf62db568a7a85f7 & ~ 0xe4c4bdc9) > 0x8f0f5703 ) goto L_1010ef220;  /* 0x1010ee490 */
    goto L_1010ef228;  /* 0x1010ee490 */
    __Unwind_Resume((frame + 0x0) - 0x80 - 0x40, @selector(countByEnumeratingWithState:objects:count:), (frame + 0x0) - 0x80 - 0x40);  /* 0x1010ee498 */
    *(uint64_t *)(frame + 0x60) = 0x22002209;  /* 0x1010ee49c */
    *(uint64_t *)(frame + 0x4a4) = ((0x74e2ddc3 & ~ 0x10b9d2339 - 0x74e2ddc3 + 0x17f7ffefa) < 0xc845d592 ? 1 : 0);  /* 0x1010ee4fc */
    if (((0x74e2ddc3 & ~ 0x10b9d2339 - 0x74e2ddc3 + 0x17f7ffefa) < 0xc845d592 ) goto L_1010ee510;  /* 0x1010ee50c */
    goto L_1010ee510;  /* 0x1010ee50c */
    uint64_t v8_e554 = (0xb61716ca | ~ 0x70fd5326) | ~ 0xf6ff57ee ^ 0x80b0f59b | 0x587d4881 & ~ (0xb61716ca | ~ 0x70fd5326) | ~ 0xf6ff57ee ^ 0x80b0f59b ^ 0x587d4881;  /* 0x1010ee554 */
    *(uint64_t *)(frame + 0x90) = @selector(whitespaceAndNewlineCharacterSet);  /* 0x1010ee578 */
    *(uint64_t *)(frame + 0x88) = @selector(stringByTrimmingCharactersInSet:);  /* 0x1010ee584 */
    *(uint64_t *)(frame + 0x494) = (v8_e554 == 0xedb47fa7 ? 1 : 0);  /* 0x1010ee588 */
    *(uint64_t *)(frame + 0xa0) = @selector(length);  /* 0x1010ee59c */
    *(uint64_t *)(frame + 0xa8) = @selector(objectForKeyedSubscript:);  /* 0x1010ee59c */
    if ((v8_e554 == 0xedb47fa7 ) goto L_1010ee510;  /* 0x1010ee5a4 */
    goto L_1010ee5a8;  /* 0x1010ee5a4 */
    *(uint64_t *)(frame + 0x98) = 0x0;  /* 0x1010ee5a8 */
    /* 0x1010ee5dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x474) = ((0x953bef34 / 0x9b528708) madd 0x8d31e290 >> 0x3d < 0xba3d4507 ? 1 : 0);  /* 0x1010ee5f4 */
    if (((0x953bef34 / 0x9b528708) madd 0x8d31e290 >> 0x3d < 0xba3d4507 ) goto L_1010ee608;  /* 0x1010ee604 */
    goto L_1010ee608;  /* 0x1010ee604 */
    uint64_t v8_e630 = (0xa1a687bc & ~ 0xd45128bb) << 0x1 - 0x75f7af07 & ~ 0x9b1b1665 - (0x9b1b1665 & ~ (0xa1a687bc & ~ 0xd45128bb) << 0x1 - 0x75f7af07);  /* 0x1010ee630 */
    /* 0x1010ee648: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x464) = (0x386dbce2 < (v8_e630 ^ 0x9d55539d) - 0x0 + 0x0 ? 1 : 0);  /* 0x1010ee670 */
    if ((0x386dbce2 < (v8_e630 ^ 0x9d55539d) - 0x0 + 0x0 ) goto L_1010ee608;  /* 0x1010ee680 */
    goto L_1010ee684;  /* 0x1010ee680 */
    *(uint64_t *)(frame + 0x454) = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x10))) == 0x22002209 ? 1 : 0);  /* 0x1010ee690 */
    if (((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x10))) == 0x22002209 ) goto L_1010ee6ac;  /* 0x1010ee6a0 */
    goto L_1010ee6a4;  /* 0x1010ee6a0 */
    _objc_enumerationMutation(a1, @selector(countByEnumeratingWithState:objects:count:), (frame + 0x0) - 0x80 - 0x40);  /* 0x1010ee6a8 */
    id r_e6c0 = [a0 objectForKeyedSubscript:*(uint64_t *)((*(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x8)) + 0x0)];  /* 0x1010ee6c0 */
    uint64_t t_e6c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e6c0);  /* 0x1010ee6c8 */
    uint64_t t_e6d0 = (uint64_t)_objc_retain(t_e6c8);  /* 0x1010ee6d0 */
    id r_e6e0 = [0x4008000000000214 class:*(uint64_t *)((*(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x8)) + 0x0)];  /* 0x1010ee6e0 */
    [t_e6c8 isKindOfClass:r_e6e0];  /* 0x1010ee6f0 */
    uint64_t v8_e730 = (0x9ffff16d & ~ (0xf1d36e73 / 0x7dfcbf0d)) | (0xf1d36e73 / 0x7dfcbf0d) & ~ 0x9ffff16d ^ (0x9ffff16d & ~ 0xa5d43b00) | (0xa5d43b00 & ~ 0x9ffff16d);  /* 0x1010ee730 */
    *(uint64_t *)(frame + 0x444) = ((v8_e730 ^ 0x753cfb00) + (v8_e730 & 0x753cfb00) * 0x7f172688 > 0x60960caf ? 1 : 0);  /* 0x1010ee764 */
    *(uint64_t *)(frame + 0x434) = ((0x80004842 & ~ 0x26d0d772) | ~ 0xa6d0df72 + 0x8e1e8080 & 0x3fbd9a2d < 0xff682a1 ? 1 : 0);  /* 0x1010ee7b8 */
    if (((0x80004842 & ~ 0x26d0d772) | ~ 0xa6d0df72 + 0x8e1e8080 & 0x3fbd9a2d < 0xff682a1 ) goto L_1010ee770;  /* 0x1010ee7c8 */
    goto L_1010ee7cc;  /* 0x1010ee7c8 */
    *(uint64_t *)(frame + 0x424) = 0;  /* 0x1010ee7cc */
    goto *(dispatch_101f3db18[0]);  /* table 101f3db18, 64 entries; first: 0x1010ee7e0, 0x1010ee8dc, 0x1010ee860, 0x1010ee860, 0x1010eebbc, 0x1010ee860 ... */  /* 0x1010ee7dc */
    uint64_t t_e7f0 = sub_1010434e8(0x1018de534, 0x81, r_e6e0, (frame + 0x0) - 0x80 - 0x40 - 0x80, 0x10, a5);  /* 0x1010ee7f0 */
    uint64_t t_e7f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e7f0);  /* 0x1010ee7f8 */
    *(uint64_t *)(frame + 0x80) = t_e7f8;  /* 0x1010ee7fc */
    /* 0x1010ee830: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x414) = ((0xacf77f1b & ~ 0xf759fd02) | (0xf759fd02 & ~ 0xacf77f1b) - 0x1e9a9523 >> 0x3e | 0xa75aa7be < 0x257ddf04 ? 1 : 0);  /* 0x1010ee854 */
    uint64_t v8_e898 = (0xa12dd462 & ~ 0xa58b75ae) | (0xa58b75ae & ~ 0xa12dd462) ^ (0xa12dd462 & ~ 0xf610542c) | (0xf610542c & ~ 0xa12dd462) | ~ (0xa58b75ae | ~ 0xf610542c);  /* 0x1010ee898 */
    /* 0x1010ee8b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x404) = ((v8_e898 | 0xbe14d79b) & ~ (v8_e898 ^ 0xbe14d79b) >> 0x39 > 0x815ee009 ? 1 : 0);  /* 0x1010ee8c8 */
    if (((v8_e898 | 0xbe14d79b) & ~ (v8_e898 ^ 0xbe14d79b) >> 0x39 > 0x815ee009 ) goto L_1010ee860;  /* 0x1010ee8d8 */
    goto L_1010eebbc;  /* 0x1010ee8d8 */
    uint64_t v8_e92c = ((0xa17fb83f & ~ 0x5d2cbdb9) | (0x5d2cbdb9 & ~ 0xa17fb83f) + 0xe62dcea4 - 0xb828810 - 0xe62dcea4 + 0xf5ac1202 < 0x279c3eee ? 1 : 0);  /* 0x1010ee92c */
    *(uint64_t *)(frame + 0x3d4) = v8_e92c;  /* 0x1010ee930 */
    goto *(dispatch_101f3db48[v8_e92c]);  /* table 101f3db48, 64 entries; first: 0x1010ee944, 0x1010eeb3c, 0x1010ee9dc, 0x1010eeb3c, 0x1010eea58, 0x1010eea58 ... */  /* 0x1010ee940 */
L_1010ee944:;
    uint64_t v8_e98c = (0xdc5ef050 & ~ (0xd4e4a190 | ~ (0xb290e216 | ~ 0x911c8073))) | (0xd4e4a190 | ~ (0xb290e216 | ~ 0x911c8073)) & ~ 0xdc5ef050;  /* 0x1010ee98c */
    uint64_t v8_e99c = (v8_e98c ^ (0xdc5ef050 & ~ 0xe0ef9bf) | (0xe0ef9bf & ~ 0xdc5ef050)) | ~ (0xd4e4a190 | ~ (0xb290e216 | ~ 0x911c8073)) | ~ 0xe0ef9bf;  /* 0x1010ee99c */
    *(uint64_t *)(frame + 0x3c4) = ((v8_e99c & ~ (0xa8c415d2 ^ v8_e99c)) < 0x227ad8cf ? 1 : 0);  /* 0x1010ee9c8 */
    if (((v8_e99c & ~ (0xa8c415d2 ^ v8_e99c)) < 0x227ad8cf ) goto L_1010eeb3c;  /* 0x1010ee9d8 */
    goto L_1010ee9dc;  /* 0x1010ee9d8 */
    id r_e9e0 = [0x4008000000000220 whitespaceAndNewlineCharacterSet:r_e6e0];  /* 0x1010ee9e0 */
    uint64_t t_e9e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e9e0);  /* 0x1010ee9e8 */
    /* 0x1010eea34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3b4) = ((0x549ed5ea | ~ 0x2049484f) | ~ (0x2049484f | ~ 0x549ed5ea) ^ 0xfd123e5a | ~ 0xfa891653 >> 0x3d < 0x89097073 ? 1 : 0);  /* 0x1010eea4c */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x1010eeaa0 */
    goto L_1010eea58;  /* dispatch[1] */  /* 0x1010eeab0 */
    id r_eac0 = [t_e6c8 stringByTrimmingCharactersInSet:t_e9e8];  /* 0x1010eeac0 */
    uint64_t t_eac8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eac0);  /* 0x1010eeac8 */
    *(uint64_t *)(frame + 0x80) = t_eac8;  /* 0x1010eeacc */
    *(uint64_t *)(frame + 0x394) = ((0x194b8661 / 0xd41262ad) - 0x78dbc050 + 0xc4d98e7d | 0x2e5e6296 + 0x16a812a8 < 0x21f7c6d ? 1 : 0);  /* 0x1010eeb28 */
    uint64_t v8_eb30 = dispatch_table_101f3db88[((0x194b8661 / 0xd41262ad) - 0x78dbc050 + 0xc4d98e7d | 0x2e5e6296 + 0x16a812a8 < 0x21f7c6d ? 1 : 0)];  /* 0x1010eeb30 */
    goto *(v8_eb30);  /* unresolved indirect jump */  /* 0x1010eeb38 */
    goto L_1010ee944;  /* 0x1010eeb3c */
L_1010eeb40:;
    /* 0x1010eeb74: umull x8, w8, w9 */
    uint64_t v8_eb8c = (0x49fae649 & ~ 0xb68d21f7 - 0x49fae649 + 0xff77c7be) >> 0x3a & ~ 0xfcc26c6e - (0xfcc26c6e & ~ (0x49fae649 & ~ 0xb68d21f7 - 0x49fae649 + 0xff77c7be) >> 0x3a);  /* 0x1010eeb8c */
    _objc_release(t_e9e8);  /* 0x1010eeba4 */
    *(uint64_t *)(frame + 0x384) = (v8_eb8c > 0x64efa329 ? 1 : 0);  /* 0x1010eeba8 */
    if ((v8_eb8c > 0x64efa329 ) goto L_1010eed40;  /* 0x1010eebb8 */
    goto L_1010eebbc;  /* 0x1010eebb8 */
    uint64_t v9_ec08 = (0x506d704a | ~ 0x11531a19) & 0x517f7a5b * 0x51794366 | ~ 0x206f6cb6 * (0x506d704a | ~ 0x11531a19) & 0x517f7a5b * 0x51794366 & ~ 0x206f6cb6;  /* 0x1010eec08 */
    uint64_t v8_ec14 = (0x506d704a | ~ 0x11531a19) & 0x517f7a5b * 0x51794366 | 0x206f6cb6 madd (0x506d704a | ~ 0x11531a19) & 0x517f7a5b * 0x51794366 & 0x206f6cb6;  /* 0x1010eec14 */
    *(uint64_t *)(frame + 0x344) = (v8_ec14 != 0x3dcdd58 ? 1 : 0);  /* 0x1010eec28 */
    if ((v8_ec14 != 0x3dcdd58 ) goto L_1010eec4c;  /* 0x1010eec38 */
    goto L_1010eec3c;  /* 0x1010eec38 */
    _objc_release(t_e6c8);  /* 0x1010eec40 */
    _objc_release(t_e6c8);  /* 0x1010eec48 */
    /* 0x1010eec68: umull x8, w8, w9 */
    /* 0x1010eec84: umull x9, w8, w9 */
    _objc_release(t_e6c8);  /* 0x1010eeca8 */
    _objc_release(t_e6c8);  /* 0x1010eecb0 */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x1010eecb4 */
    goto L_1010eecc8;  /* dispatch[0] */  /* 0x1010eecc4 */
    [t_e9e8 length:t_e9e8];  /* 0x1010eecd4 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x1010eed28 */
    goto L_1010eed4c;  /* dispatch[1] */  /* 0x1010eed3c */
    _objc_release(t_e9e8);  /* 0x1010eed44 */
    goto L_1010eeb40;  /* 0x1010eed48 */
L_1010eed4c:;
    uint64_t v9_ed78 = (0x8c322f94 & ~ 0x381bb5f1) - (0x381bb5f1 & ~ 0x8c322f94) & ~ 0xb7eabf7a * (0xb7eabf7a & ~ (0x8c322f94 & ~ 0x381bb5f1) - (0x381bb5f1 & ~ 0x8c322f94));  /* 0x1010eed78 */
    uint64_t v8_ed84 = (0x8c322f94 & ~ 0x381bb5f1) - (0x381bb5f1 & ~ 0x8c322f94) | 0xb7eabf7a madd (0x8c322f94 & ~ 0x381bb5f1) - (0x381bb5f1 & ~ 0x8c322f94) & 0xb7eabf7a;  /* 0x1010eed84 */
    *(uint64_t *)(frame + 0x314) = ((v8_ed84 + 0xbc93b270) < 0x5a776322 ? 1 : 0);  /* 0x1010eeda4 */
    if (((v8_ed84 + 0xbc93b270) < 0x5a776322 ) goto L_1010eedb8;  /* 0x1010eedb4 */
    goto L_1010eed4c;  /* 0x1010eedb4 */
    *(uint64_t *)(frame + 0x304) = (0 == 0x0 ? 1 : 0);  /* 0x1010eedc0 */
    if ((0 == 0x0 ) goto L_1010eedd4;  /* 0x1010eedd0 */
    goto L_1010ee3f4;  /* 0x1010eedd0 */
    _objc_release(t_e9e8);  /* 0x1010eedd8 */
    *(uint64_t *)(frame + 0x2a4) = (0x1 == r_e290 ? 1 : 0);  /* 0x1010eedf0 */
    if ((0x1 == r_e290 ) goto L_1010eee04;  /* 0x1010eee00 */
    goto L_1010ee5a8;  /* 0x1010eee00 */
    id r_ee14 = [0 countByEnumeratingWithState:(frame + 0x0) - 0x80 - 0x40 objects:*(uint64_t *)(frame + 0x40) count:0x10];  /* 0x1010eee14 */
    *(uint64_t *)(frame + 0x78) = r_ee14;  /* 0x1010eee18 */
    *(uint64_t *)(frame + 0x294) = 0;  /* 0x1010eee2c */
    goto *(0x8008750b010eee40);  /* unresolved indirect jump */  /* 0x1010eee3c */
L_1010eee40:;
    uint64_t v11_ee6c = (0xe07fbba6 & ~ 0x90e751b5) - (0x90e751b5 & ~ 0xe07fbba6) | ~ 0x68e0438 * (0xe07fbba6 & ~ 0x90e751b5) - (0x90e751b5 & ~ 0xe07fbba6) & ~ 0x68e0438;  /* 0x1010eee6c */
    uint64_t v10_ee78 = (0xe07fbba6 & ~ 0x90e751b5) - (0x90e751b5 & ~ 0xe07fbba6) | 0x68e0438 madd (0xe07fbba6 & ~ 0x90e751b5) - (0x90e751b5 & ~ 0xe07fbba6) & 0x68e0438;  /* 0x1010eee78 */
    /* 0x1010eee84: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x284) = ((v10_ee78 >> 0x3d) < 0x1f0fee43 ? 1 : 0);  /* 0x1010eee9c */
    if (((v10_ee78 >> 0x3d) < 0x1f0fee43 ) goto L_1010eeeb4;  /* 0x1010eeeac */
    goto L_1010eeeb0;  /* 0x1010eeeac */
    goto L_1010eee40;  /* 0x1010eeeb0 */
L_1010eeeb4:;
    *(uint64_t *)(frame + 0x274) = (r_ee14 == 0x0 ? 1 : 0);  /* 0x1010eeec0 */
    if ((r_ee14 == 0x0 ) goto L_1010eeed8;  /* 0x1010eeed4 */
    goto L_1010ee49c;  /* 0x1010eeed4 */
    *(uint64_t *)(frame + 0x234) = 0x0;  /* 0x1010eef14 */
    goto L_1010eef34;  /* dispatch[0] */  /* 0x1010eef28 */
    _objc_release(0xf610542c);  /* 0x1010eef30 */
    uint64_t v9_ef64 = (0x9a5814d8 & ~ 0xba7b31ad) - 0x7d0cdbc2 + 0x11ec20be6 & ~ 0x136f235f * (0x136f235f & ~ (0x9a5814d8 & ~ 0xba7b31ad) - 0x7d0cdbc2 + 0x11ec20be6);  /* 0x1010eef64 */
    uint64_t v8_ef70 = (0x9a5814d8 & ~ 0xba7b31ad) - 0x7d0cdbc2 + 0x11ec20be6 | 0x136f235f madd (0x9a5814d8 & ~ 0xba7b31ad) - 0x7d0cdbc2 + 0x11ec20be6 & 0x136f235f;  /* 0x1010eef70 */
    _objc_release(0xf610542c);  /* 0x1010eef94 */
    *(uint64_t *)(frame + 0x224) = ((v8_ef70 + 0xf6e1c58c) > 0x751f7524 ? 1 : 0);  /* 0x1010eef98 */
    if (((v8_ef70 + 0xf6e1c58c) > 0x751f7524 ) goto L_1010eefac;  /* 0x1010eefa8 */
    goto L_1010eef34;  /* 0x1010eefa8 */
    uint64_t t_efbc = sub_1010434e8(0x1018de534, 0x81, (frame + 0x0) - 0x80 - 0x40, *(uint64_t *)(frame + 0x40), 0x10, a5);  /* 0x1010eefbc */
    uint64_t t_efc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_efbc);  /* 0x1010eefc4 */
    *(uint64_t *)(frame + 0x80) = t_efc4;  /* 0x1010eefc8 */
    /* 0x1010ef008: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x214) = 0x0;  /* 0x1010ef050 */
    uint64_t v15_f0a8 = (0x1e6ca8e9 & ~ (0xa94b6dc7 & ~ 0x9f79bfab - 0xdf7e4033)) | (0xa94b6dc7 & ~ 0x9f79bfab - 0xdf7e4033) & ~ 0x1e6ca8e9 ^ (0x1e6ca8e9 & ~ 0xc9fc4b87) | (0xc9fc4b87 & ~ 0x1e6ca8e9) ^ 0x2c6c0d63;  /* 0x1010ef0a8 */
    *(uint64_t *)(frame + 0x204) = ((v15_f0a8 + 0xbf639588) < 0x88c18a3b ? 1 : 0);  /* 0x1010ef0b8 */
    if (((v15_f0a8 + 0xbf639588) < 0x88c18a3b ) goto L_1010ef298;  /* 0x1010ef0c8 */
    goto L_1010ef074;  /* 0x1010ef0c8 */
    goto L_1010ef0fc;  /* 0x1010ef0cc */
L_1010ef0d0:;
    goto L_1010ef120;  /* 0x1010ef0d8 */
L_1010ef0dc:;
    goto L_1010ef0fc;  /* 0x1010ef0dc */
L_1010ef0e0:;
    _objc_release(0x7d0cdbc2);  /* 0x1010ef0e8 */
    goto L_1010ef108;  /* 0x1010ef0ec */
L_1010ef0f0:;
    goto L_1010ef114;  /* 0x1010ef0f8 */
L_1010ef0fc:;
    goto L_1010ef118;  /* 0x1010ef100 */
L_1010ef104:;
L_1010ef108:;
    _objc_release(t_e6c8);  /* 0x1010ef10c */
L_1010ef114:;
    _objc_release(t_e6c8);  /* 0x1010ef114 */
L_1010ef118:;
    _objc_release(a1);  /* 0x1010ef11c */
L_1010ef120:;
    /* 0x1010ef16c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d4) = ((0xffbfffff & ~ 0xf7263ccb) + 0xe94fcf09 >> 0x3b < 0xdc1766af ? 1 : 0);  /* 0x1010ef184 */
    if (((0xffbfffff & ~ 0xf7263ccb) + 0xe94fcf09 >> 0x3b < 0xdc1766af ) goto L_1010ef1ac;  /* 0x1010ef198 */
    goto L_1010ef19c;  /* 0x1010ef198 */
    _objc_release(0xa12dd462);  /* 0x1010ef1a0 */
    _objc_release(0xf610542c);  /* 0x1010ef1a8 */
    /* 0x1010ef1c8: umull x8, w8, w9 */
    uint64_t v23_f1f8 = ((0x0 | ~ 0x5142b767) | ~ (0x5142b767 | ~ 0x0) ^ 0xf7a289bb + (0x0 | ~ 0x5142b767) | ~ (0x5142b767 | ~ 0x0) & 0xf7a289bb != 0xd757f77c ? 1 : 0);  /* 0x1010ef1f8 */
    _objc_release(0xa12dd462);  /* 0x1010ef200 */
    _objc_release(0xf610542c);  /* 0x1010ef208 */
    *(uint64_t *)(frame + 0x1c4) = v23_f1f8;  /* 0x1010ef20c */
    goto *(dispatch_101f3dca8[v23_f1f8]);  /* table 101f3dca8, 64 entries; first: 0x1010ef1ac, 0x1010ee494, 0x1010ef428, 0x1010ef428, 0x1010ef428, 0x1010ef47c ... */  /* 0x1010ef21c */
    _objc_release(0xf610542c);  /* 0x1010ef224 */
    /* 0x1010ef244: umull x9, w8, w9 */
    _objc_release(0xf610542c);  /* 0x1010ef280 */
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x1010ef284 */
    goto L_1010ef298;  /* dispatch[1] */  /* 0x1010ef294 */
L_1010ef298:;
    _objc_release(0xf610542c);  /* 0x1010ef29c */
    _objc_release(t_e6c8);  /* 0x1010ef2a4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1010ef2f4;  /* 0x1010ef2bc */
L_1010ef2c0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1010ef2f0;  /* 0x1010ef2e8 */
L_1010ef2ec:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1010ef2ec */
L_1010ef2f0:;
    goto L_1018dad84;  /* 0x1010ef2f0 */
L_1010ef2f4:;
    ___stack_chk_fail(t_efc4, 0x81, (frame + 0x0) - 0x80 - 0x40);  /* 0x1010ef2f4 */
    /* 0x1010ef31c: umull x10, w9, w10 */
    uint64_t v11_f330 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (0xa545f1fb & ~ 0xdc8259ab) - (0xdc8259ab & ~ 0xa545f1fb) - 0x0 + 0x0;  /* 0x1010ef330 */
    uint64_t v10_f334 = (0xa545f1fb & ~ 0xdc8259ab) - (0xdc8259ab & ~ 0xa545f1fb) - 0x0 + 0x0 >> 0x1e & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1010ef334 */
    uint64_t v11_f33c = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & (0xa545f1fb & ~ 0xdc8259ab) - (0xdc8259ab & ~ 0xa545f1fb) - 0x0 + 0x0;  /* 0x1010ef33c */
    uint64_t v9_f340 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | (0xa545f1fb & ~ 0xdc8259ab) - (0xdc8259ab & ~ 0xa545f1fb) - 0x0 + 0x0;  /* 0x1010ef340 */
    *(uint64_t *)(frame + 0x4c4) = ((v9_f340 madd v11_f33c) != 0xeb6f4ca ? 1 : 0);  /* 0x1010ef360 */
    if (((v9_f340 madd v11_f33c) != 0xeb6f4ca ) goto L_1010ee49c;  /* 0x1010ef370 */
    goto L_1010ef2f8;  /* 0x1010ef370 */
    *(uint64_t *)(frame + 0x5b8) = 0x101f3dcb8;  /* 0x1010ef380 */
    uint64_t v11_f3c4 = (0xbee28cb / 0x3047a978) + (0xbee28cb / 0x3047a978) ^ 0xe210e5df - (0xbee28cb / 0x3047a978) & ~ 0xe210e5df * 0xd37efe17 & 0xeadd6723;  /* 0x1010ef3c4 */
    uint64_t v9_f3c8 = (0xbee28cb / 0x3047a978) + (0xbee28cb / 0x3047a978) ^ 0xe210e5df - (0xbee28cb / 0x3047a978) & ~ 0xe210e5df * 0xd37efe17 ^ 0xeadd6723;  /* 0x1010ef3c8 */
    *(uint64_t *)(frame + 0x5b4) = ((v9_f3c8 + v11_f3c4) < 0xe590ebfe ? 1 : 0);  /* 0x1010ef3e0 */
    *(uint64_t *)(frame + 0x5a8) = 0x101f3dcc8;  /* 0x1010ef3f0 */
    *(uint64_t *)(frame + 0x598) = 0x101f3dcd8;  /* 0x1010ef3fc */
    *(uint64_t *)(frame + 0x588) = 0x101eba490;  /* 0x1010ef408 */
    *(uint64_t *)(frame + 0x584) = 0x2710;  /* 0x1010ef410 */
    *(uint64_t *)(frame + 0x578) = 0x101eba490;  /* 0x1010ef414 */
    *(uint64_t *)(frame + 0x574) = 0x270d;  /* 0x1010ef41c */
    if (((v9_f3c8 + v11_f3c4) < 0xe590ebfe ) goto L_1010ef428;  /* 0x1010ef424 */
    goto L_1010ef428;  /* 0x1010ef424 */
    *(uint64_t *)(frame + 0x5a4) = 0x1;  /* 0x1010ef468 */
    goto L_1010ef47c;  /* dispatch[1] */  /* 0x1010ef478 */
    *(uint64_t *)(frame + 0x594) = ((*(uint64_t *)(0 + 0x20)) == 0x0 ? 1 : 0);  /* 0x1010ef484 */
    if (((*(uint64_t *)(0 + 0x20)) == 0x0 ) goto L_1010ef4ac;  /* 0x1010ef494 */
    goto L_1010ef498;  /* 0x1010ef494 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x10));  /* unresolved indirect jump */  /* 0x1010ef4a8 */
    return *(uint64_t *)(0 + 0x20);  /* 0x1010ef4b0 */
}
