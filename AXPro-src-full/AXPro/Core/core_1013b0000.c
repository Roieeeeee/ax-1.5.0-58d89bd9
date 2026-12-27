// C / non-method helpers around 0x1013b0000 (16 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1013b2154..0x1013b2474 (200 insns) ----
uint64_t sub_1013b2154(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x510];
    uint64_t t_22c0;
    uint64_t t_22d8;
    uint64_t t_236c;
    uint64_t t_2384;
    uint64_t v8_2320;
L_1013b2154:;
    *(uint64_t *)(frame + 0xa4) = 0x101f9e8b8;  /* 0x1013b2184 */
    /* 0x1013b2190: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xa0) = a1;  /* 0x1013b219c */
    *(uint64_t *)(frame + 0x64) = 0x101f9e8c8;  /* 0x1013b21a8 */
    *(uint64_t *)(frame + 0x54) = 0x101f9e8d8;  /* 0x1013b21b4 */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1013b21c0 */
    *(uint64_t *)(frame + 0x40) = 0xdf78;  /* 0x1013b21c8 */
    *(uint64_t *)(frame + 0x34) = 0x101f9e8e8;  /* 0x1013b21d4 */
    *(uint64_t *)(frame + 0x24) = 0x101f9e8f8;  /* 0x1013b21e0 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1013b21e4 */
    *(uint64_t *)(frame + 0x10) = 0xdf76;  /* 0x1013b21ec */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1013b21f0 */
    *(uint64_t *)(frame + 0x0) = 0xdf79;  /* 0x1013b21f8 */
    goto *(dispatch_101f9e8b8[a1]);  /* table 101f9e8b8, 64 entries; first: 0x1013b2204, 0x1013b23a4, 0x1013b22e4, 0x1013b2288, 0x1013b22e4, 0x1013b23a4 ... */  /* 0x1013b2200 */
    /* 0x1013b2234: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1013b2268 */
    goto L_1013b22e4;  /* dispatch[0] */  /* 0x1013b2284 */
    /* 0x1013b2298: pacda x10, x9 */
    *(uint64_t *)(frame + 0x6c) = 0x101930000;  /* 0x1013b229c */
    *(uint64_t *)(frame + 0x74) = 0xc2000000;  /* 0x1013b22a4 */
    *(uint64_t *)(frame + 0x7c) = 0x1013b2474;  /* 0x1013b22b4 */
    uint64_t t_22c0 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x1013b22c0 */
    *(uint64_t *)(frame + 0x8c) = t_22c0;  /* 0x1013b22c8 */
    *(uint64_t *)(frame + 0x94) = *(uint64_t *)(a0 + 0x28);  /* 0x1013b22c8 */
    uint64_t t_22d8 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), frame + 0xc1fffffc, a2);  /* 0x1013b22d8 */
    _objc_release(t_22c0);  /* 0x1013b22e0 */
    uint64_t v8_2320 = (0xa1ac928e / 0xccba0459 + 0xeeb6a005) | 0xd7b19d49 madd (0xa1ac928e / 0xccba0459 + 0xeeb6a005) & 0xd7b19d49 | 0xec620000;  /* 0x1013b2320 */
    /* 0x1013b2344: pacda x10, x9 */
    *(uint64_t *)(frame + 0x6c) = 0x101930000;  /* 0x1013b2348 */
    *(uint64_t *)(frame + 0x74) = 0xc2000000;  /* 0x1013b2350 */
    *(uint64_t *)(frame + 0x7c) = 0x1013b2474;  /* 0x1013b2360 */
    uint64_t t_236c = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x1013b236c */
    *(uint64_t *)(frame + 0x8c) = t_236c;  /* 0x1013b2374 */
    *(uint64_t *)(frame + 0x94) = *(uint64_t *)(a0 + 0x28);  /* 0x1013b2374 */
    uint64_t t_2384 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), frame + 0xc1fffffc, a2);  /* 0x1013b2384 */
    _objc_release(t_236c);  /* 0x1013b238c */
    *(uint64_t *)(frame + 0x50) = (v8_2320 != 0x72350000 ? 1 : 0);  /* 0x1013b2390 */
    if ((v8_2320 != 0x72350000 ) goto L_1013b23a4;  /* 0x1013b23a0 */
    goto L_1013b22e4;  /* 0x1013b23a0 */
    *(uint64_t *)(frame + 0x30) = ((0x56730000 | ~ 0x898e86a4 + 0x1367c86a4) | 0xd00a0000 != 0xfe00000 ? 1 : 0);  /* 0x1013b2400 */
    *(uint64_t *)(frame + 0x20) = ((0xffffffff7cf9e8f0 & ~ 0xffffffff05cfe8f0) + 0x6fdb0000 > 0x2bc40000 ? 1 : 0);  /* 0x1013b2440 */
    if (((0xffffffff7cf9e8f0 & ~ 0xffffffff05cfe8f0) + 0x6fdb0000 > 0x2bc40000 ) goto L_1013b2454;  /* 0x1013b2450 */
    goto L_1013b241c;  /* 0x1013b2450 */
    return 0;  /* 0x1013b2470 */
}

// ---- 0x1013b2474..0x1013b2944 (308 insns) ----
uint64_t sub_1013b2474(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t r_25c0;
    uint64_t r_25e0;
    uint64_t r_2604;
    uint64_t t_24e0;
    uint64_t t_24e8;
    uint64_t t_2598;
    uint64_t t_25a0;
    uint64_t t_25c8;
    uint64_t t_25e8;
    uint64_t v8_2788;
    uint64_t v8_281c;
    uint64_t v8_28e4;
L_1013b2474:;
    *(uint64_t *)(frame + 0xe0) = 0xdf8b;  /* 0x1013b24b0 */
    [*(uint64_t *)(a0 + 0x20) setEnabled:0x1];  /* 0x1013b24c4 */
    uint64_t t_24e0 = sub_1010434e8(0x1018e9f6c, 0x81, 0x1, a3, a4, a5);  /* 0x1013b24e0 */
    uint64_t t_24e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_24e0);  /* 0x1013b24e8 */
    *(uint64_t *)(frame + 0xd0) = 0xdf88;  /* 0x1013b24fc */
    *(uint64_t *)(frame + 0xc0) = 0xdf85;  /* 0x1013b2508 */
    *(uint64_t *)(frame + 0xb0) = 0xdf85;  /* 0x1013b250c */
    *(uint64_t *)(frame + 0xa4) = 0x101f9e908;  /* 0x1013b251c */
    *(uint64_t *)(frame + 0x94) = 0x101f9e918;  /* 0x1013b2528 */
    *(uint64_t *)(frame + 0x80) = 0xdf88;  /* 0x1013b2530 */
    *(uint64_t *)(frame + 0x74) = 0x101f9e928;  /* 0x1013b253c */
    *(uint64_t *)(frame + 0x64) = 0x101f9e938;  /* 0x1013b2548 */
    *(uint64_t *)(frame + 0x50) = 0xdf8b;  /* 0x1013b2550 */
    *(uint64_t *)(frame + 0x44) = 0x101f9e948;  /* 0x1013b255c */
    *(uint64_t *)(frame + 0x34) = 0x101f9e958;  /* 0x1013b2568 */
    *(uint64_t *)(frame + 0x20) = 0xdf86;  /* 0x1013b2574 */
    *(uint64_t *)(frame + 0x10) = 0xdf89;  /* 0x1013b2580 */
    *(uint64_t *)(frame + 0x0) = 0xdf8c;  /* 0x1013b258c */
    uint64_t t_2598 = sub_1010434e8(0x1018e9fed, 0x81, 0x1, a3, a4, a5);  /* 0x1013b2598 */
    uint64_t t_25a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2598);  /* 0x1013b25a0 */
    id r_25c0 = [x20 vUM9abQ3Px:t_24e8 error:0x0 fallbackCode:t_25a0];  /* 0x1013b25c0 */
    uint64_t t_25c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_25c0);  /* 0x1013b25c8 */
    id r_25e0 = [0x400800000000023e systemRedColor:t_24e8];  /* 0x1013b25e0 */
    uint64_t t_25e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_25e0);  /* 0x1013b25e8 */
    id r_2604 = [x20 MJgmYPNzLc:t_25c8 color:t_25e8];  /* 0x1013b2604 */
    _objc_release(t_25e8);  /* 0x1013b260c */
    _objc_release(t_25c8);  /* 0x1013b2614 */
    _objc_release(t_25a0);  /* 0x1013b261c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013b2650;  /* 0x1013b2648 */
L_1013b264c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013b264c */
L_1013b2650:;
    goto L_1018dae94;  /* 0x1013b2650 */
L_1013b2654:;
    _objc_release(t_25e8);  /* 0x1013b265c */
    goto L_1013b2668;  /* 0x1013b2660 */
L_1013b2664:;
L_1013b2668:;
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1013b26bc */
    goto L_1013b26d8;  /* dispatch[1] */  /* 0x1013b26cc */
    _objc_release(t_25c8);  /* 0x1013b26d4 */
    _objc_release(t_25c8);  /* 0x1013b271c */
    *(uint64_t *)(frame + 0x1e0) = ((0x3b2f22dd | ~ 0xbc0090c1 + 0xbc0090c1) + 0x1 | 0x4888def5 > 0x216edaa0 ? 1 : 0);  /* 0x1013b2720 */
    if (((0x3b2f22dd | ~ 0xbc0090c1 + 0xbc0090c1) + 0x1 | 0x4888def5 > 0x216edaa0 ) goto L_1013b2734;  /* 0x1013b2730 */
    goto L_1013b26d8;  /* 0x1013b2730 */
    goto L_1013b273c;  /* 0x1013b2734 */
L_1013b2738:;
L_1013b273c:;
    uint64_t v8_2788 = (0x28e20c1a & ~ 0xffffffffd4f9ea45) | (0xffffffffd4f9ea45 & ~ 0x28e20c1a) ^ 0x5b49ea7 | ~ (0xffffffffd4f9ea45 | ~ 0x3d5692bd);  /* 0x1013b2788 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_2788 * 0x92de48e0) != 0x5391aa3 ? 1 : 0);  /* 0x1013b27a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((v8_2788 * 0x92de48e0) != 0x5391aa3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013b27b8 */
    _objc_release(t_25a0);  /* 0x1013b27c0 */
    _objc_release(t_25a0);  /* 0x1013b2810 */
    *(uint64_t *)(frame + 0x1b0) = ((0xf7fff79b & ~ 0xf1467399) & 0x8c72df00 + 0xda28fc27 & 0xfc281a7f < 0x711738b7 ? 1 : 0);  /* 0x1013b2814 */
    uint64_t v8_281c = *(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + ((0xf7fff79b & ~ 0xf1467399) & 0x8c72df00 + 0xda28fc27 & 0xfc281a7f < 0x711738b7 ? 1 : 0));  /* 0x1013b281c */
    goto *(v8_281c);  /* unresolved indirect jump */  /* 0x1013b2824 */
    goto L_1013b2830;  /* 0x1013b2828 */
L_1013b282c:;
L_1013b2830:;
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1013b2894 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1));  /* unresolved indirect jump */  /* 0x1013b28a4 */
    _objc_release(t_24e8);  /* 0x1013b28ac */
    uint64_t v8_28e4 = (0x7b7a2e3f & ~ 0x685d5bac) | (0x685d5bac & ~ 0x7b7a2e3f) ^ (0x7b7a2e3f & ~ 0x5a7d4fda) | (0x5a7d4fda & ~ 0x7b7a2e3f) | ~ (0x685d5bac | ~ 0x5a7d4fda);  /* 0x1013b28e4 */
    /* 0x1013b28f0: umull x8, w8, w9 */
    _objc_release(t_24e8);  /* 0x1013b2924 */
    *(uint64_t *)(frame + 0x180) = ((v8_28e4 >> 0x3c) | 0xc909b3a9 ^ 0x7b3fe5b7 > 0x927ebedd ? 1 : 0);  /* 0x1013b2928 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((v8_28e4 >> 0x3c) | 0xc909b3a9 ^ 0x7b3fe5b7 > 0x927ebedd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013b2938 */
    __Unwind_Resume(0, @selector(MJgmYPNzLc:color:), t_25c8);  /* 0x1013b2940 */
}

// ---- 0x1013b4c60..0x1013b5cec (1059 insns) ----
uint64_t sub_1013b4c60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x610];
    uint64_t r_5b3c;
    uint64_t r_5bb0;
    uint64_t t_54f0;
    uint64_t t_59b0;
    uint64_t v10_52c0;
    uint64_t v10_5314;
    uint64_t v10_5558;
    uint64_t v10_563c;
    uint64_t v10_56c8;
    uint64_t v10_57b4;
    uint64_t v11_53bc;
    uint64_t v11_5420;
    uint64_t v11_5470;
    uint64_t v11_5ae0;
    uint64_t v11_5afc;
    uint64_t v12_5308;
    uint64_t v12_5af0;
    uint64_t v17_50f8;
    uint64_t v17_5108;
    uint64_t v17_514c;
    uint64_t v2_5100;
    uint64_t v3_5104;
    uint64_t v8_508c;
    uint64_t v8_5564;
    uint64_t v8_5c0c;
    uint64_t v9_51d4;
    uint64_t v9_5c00;
L_1013b4c60:;
    *(uint64_t *)(frame + 0x3cc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013b4c94 */
    *(uint64_t *)(frame + 0x35c) = 0x101f9ecc8;  /* 0x1013b4ca4 */
    *(uint64_t *)(frame + 0x358) = (a0 == 0x0 ? 1 : 0);  /* 0x1013b4cb4 */
    *(uint64_t *)(frame + 0x344) = 0x101f9ecd8;  /* 0x1013b4cc0 */
    *(uint64_t *)(frame + 0x334) = 0x101f9ece8;  /* 0x1013b4ccc */
    *(uint64_t *)(frame + 0x320) = 0xdfe5;  /* 0x1013b4cd4 */
    *(uint64_t *)(frame + 0x314) = 0x101f9ecf8;  /* 0x1013b4ce0 */
    *(uint64_t *)(frame + 0x304) = 0x101f9ed08;  /* 0x1013b4cec */
    *(uint64_t *)(frame + 0x2f4) = 0x101f9ed18;  /* 0x1013b4cf8 */
    *(uint64_t *)(frame + 0x2e4) = 0x101f9ed28;  /* 0x1013b4d04 */
    *(uint64_t *)(frame + 0x2d4) = 0x101f9ed38;  /* 0x1013b4d10 */
    *(uint64_t *)(frame + 0x2c4) = 0x101f9ed48;  /* 0x1013b4d1c */
    *(uint64_t *)(frame + 0x2b4) = 0x101f9ed58;  /* 0x1013b4d28 */
    *(uint64_t *)(frame + 0x2a4) = 0x101f9ed68;  /* 0x1013b4d34 */
    *(uint64_t *)(frame + 0x294) = 0x101f9ed78;  /* 0x1013b4d40 */
    *(uint64_t *)(frame + 0x284) = 0x101f9ed88;  /* 0x1013b4d4c */
    *(uint64_t *)(frame + 0x274) = 0x101f9ed98;  /* 0x1013b4d58 */
    *(uint64_t *)(frame + 0x264) = 0x101f9eda8;  /* 0x1013b4d64 */
    *(uint64_t *)(frame + 0x254) = 0x101f9edb8;  /* 0x1013b4d70 */
    *(uint64_t *)(frame + 0x244) = 0x101f9edc8;  /* 0x1013b4d7c */
    *(uint64_t *)(frame + 0x234) = 0x101f9edd8;  /* 0x1013b4d88 */
    *(uint64_t *)(frame + 0x224) = 0x101f9ede8;  /* 0x1013b4d94 */
    *(uint64_t *)(frame + 0x214) = 0x101f9edf8;  /* 0x1013b4da0 */
    *(uint64_t *)(frame + 0x204) = 0x101f9ee08;  /* 0x1013b4dac */
    *(uint64_t *)(frame + 0x1f0) = 0xdff8;  /* 0x1013b4dbc */
    *(uint64_t *)(frame + 0x1e4) = 0x101f9ee18;  /* 0x1013b4dc0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101f9ee28;  /* 0x1013b4dd4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101f9ee38;  /* 0x1013b4dd8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101f9ee48;  /* 0x1013b4dec */
    *(uint64_t *)(frame + 0x1a4) = 0x101f9ee58;  /* 0x1013b4df0 */
    *(uint64_t *)(frame + 0x194) = 0x101f9ee68;  /* 0x1013b4e04 */
    *(uint64_t *)(frame + 0x184) = 0x101f9ee78;  /* 0x1013b4e08 */
    *(uint64_t *)(frame + 0x174) = 0x101f9ee88;  /* 0x1013b4e14 */
    *(uint64_t *)(frame + 0x160) = 0xe001;  /* 0x1013b4e1c */
    *(uint64_t *)(frame + 0x154) = 0x101f9ee98;  /* 0x1013b4e28 */
    *(uint64_t *)(frame + 0x144) = 0x101f9eea8;  /* 0x1013b4e34 */
    *(uint64_t *)(frame + 0x134) = 0x101f9eeb8;  /* 0x1013b4e40 */
    *(uint64_t *)(frame + 0x124) = 0x101f9eec8;  /* 0x1013b4e4c */
    *(uint64_t *)(frame + 0x114) = 0x101f9eed8;  /* 0x1013b4e58 */
    *(uint64_t *)(frame + 0x104) = 0x101f9eee8;  /* 0x1013b4e64 */
    *(uint64_t *)(frame + 0xf0) = 0xe008;  /* 0x1013b4e6c */
    *(uint64_t *)(frame + 0xe4) = 0x101f9eef8;  /* 0x1013b4e78 */
    *(uint64_t *)(frame + 0xd4) = 0x101f9ef08;  /* 0x1013b4e84 */
    *(uint64_t *)(frame + 0xc0) = 0xe00b;  /* 0x1013b4e8c */
    *(uint64_t *)(frame + 0xb0) = 0xdfe6;  /* 0x1013b4e94 */
    *(uint64_t *)(frame + 0xa0) = 0xdfe9;  /* 0x1013b4e9c */
    *(uint64_t *)(frame + 0x90) = 0xdfec;  /* 0x1013b4ea4 */
    *(uint64_t *)(frame + 0x80) = 0xdfef;  /* 0x1013b4eac */
    *(uint64_t *)(frame + 0x70) = 0xdff3;  /* 0x1013b4eb4 */
    *(uint64_t *)(frame + 0x60) = 0xdff6;  /* 0x1013b4ebc */
    *(uint64_t *)(frame + 0x50) = 0xdff9;  /* 0x1013b4ec4 */
    *(uint64_t *)(frame + 0x40) = 0xdffc;  /* 0x1013b4ecc */
    *(uint64_t *)(frame + 0x30) = 0xdfff;  /* 0x1013b4ed4 */
    *(uint64_t *)(frame + 0x20) = 0xe002;  /* 0x1013b4edc */
    *(uint64_t *)(frame + 0x10) = 0xe006;  /* 0x1013b4ee4 */
    *(uint64_t *)(frame + 0x324) = 0x101eba490;  /* 0x1013b4ef0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101eba490;  /* 0x1013b4ef4 */
    *(uint64_t *)(frame + 0x164) = 0x101eba490;  /* 0x1013b4ef8 */
    *(uint64_t *)(frame + 0xf4) = 0x101eba490;  /* 0x1013b4efc */
    *(uint64_t *)(frame + 0xc4) = 0x101eba490;  /* 0x1013b4f00 */
    *(uint64_t *)(frame + 0xb4) = 0x101eba490;  /* 0x1013b4f04 */
    *(uint64_t *)(frame + 0xa4) = 0x101eba490;  /* 0x1013b4f08 */
    *(uint64_t *)(frame + 0x94) = 0x101eba490;  /* 0x1013b4f0c */
    *(uint64_t *)(frame + 0x84) = 0x101eba490;  /* 0x1013b4f10 */
    *(uint64_t *)(frame + 0x74) = 0x101eba490;  /* 0x1013b4f14 */
    *(uint64_t *)(frame + 0x64) = 0x101eba490;  /* 0x1013b4f18 */
    *(uint64_t *)(frame + 0x54) = 0x101eba490;  /* 0x1013b4f1c */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1013b4f20 */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1013b4f24 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1013b4f28 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1013b4f2c */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1013b4f30 */
    *(uint64_t *)(frame + 0x0) = 0xe009;  /* 0x1013b4f38 */
    if ((a0 == 0x0 ) goto L_1013b5964;  /* 0x1013b4f40 */
    goto L_1013b4f44;  /* 0x1013b4f40 */
    *(uint64_t *)(frame + 0x340) = ((*(uint8_t *)(a0)) == 0x2 ? 1 : 0);  /* 0x1013b4f58 */
    if (((*(uint8_t *)(a0)) == 0x2 ) goto L_1013b4f6c;  /* 0x1013b4f68 */
    goto L_1013b5964;  /* 0x1013b4f68 */
    *(uint64_t *)(frame + 0x330) = ((a1 - 0x71) | 0xf == (a1 - 0x71) ^ 0xfffffffffffffff0 ? 1 : 0);  /* 0x1013b4f88 */
    if (((a1 - 0x71) | 0xf == (a1 - 0x71) ^ 0xfffffffffffffff0 ) goto L_1013b4f9c;  /* 0x1013b4f98 */
    goto L_1013b5964;  /* 0x1013b4f98 */
    /* 0x1013b4fc8: bsl v0.16b, v2.16b, v1.16b */
    *(uint64_t *)(frame + 0x3a4) = *(uint32_t *)(a0 + 0x21);  /* 0x1013b4fd8 */
    *(uint64_t *)(frame + 0x3ac) = *(uint32_t *)(a0 + 0x21);  /* 0x1013b4fd8 */
    *(uint64_t *)(frame + 0x357) = *(uint32_t *)(a0 + 0x21);  /* 0x1013b4fe0 */
    _CCHmac(*(uint32_t *)(a0 + 0x21), fp - (*(uint32_t *)(a0 + 0x21)), *(uint32_t *)(a0 + 0x21));  /* 0x1013b5004 */
    _CCHmac(*(uint32_t *)(a0 + 0x21), fp - (*(uint32_t *)(a0 + 0x21)), *(uint32_t *)(a0 + 0x21));  /* 0x1013b502c */
    /* 0x1013b5044: movi v3.16b, #0xb3 */
    /* 0x1013b5048: bit v0.16b, v2.16b, v3.16b */
    /* 0x1013b5054: bit v2.16b, v5.16b, v3.16b */
    /* 0x1013b5068: movi v4.16b, #0xae */
    /* 0x1013b506c: bit v1.16b, v2.16b, v4.16b */
    /* 0x1013b5070: bif v3.16b, v0.16b, v4.16b */
    /* 0x1013b5080: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1013b5088: fmov x8, d0 */
    uint64_t v8_508c = (a0 + (a1 & (*(uint32_t *)(a0 + 0x21))) + (a1 | (*(uint32_t *)(a0 + 0x21)))) | (a0 + (a1 & (*(uint32_t *)(a0 + 0x21))) + (a1 | (*(uint32_t *)(a0 + 0x21))));  /* 0x1013b508c */
L_1013b50d8:;
    uint64_t v17_50f8 = (0xeadad828 | ~ 0x559678e3 + 0x559678e3) + (*(uint32_t *)(frame + 0x364)) | 0xbd390000 + (0xeadad828 | ~ 0x559678e3 + 0x559678e3) + (*(uint32_t *)(frame + 0x364)) | 0xbd390000 ^ 0x6509eafd;  /* 0x1013b50f8 */
    uint64_t v2_5100 = (v17_50f8 - (0xeadad828 | ~ 0x559678e3 + 0x559678e3) + (*(uint32_t *)(frame + 0x364)) | 0xbd390000 & ~ 0x6509eafd) & ~ 0x639cf343;  /* 0x1013b5100 */
    uint64_t v3_5104 = (v17_50f8 - (0xeadad828 | ~ 0x559678e3 + 0x559678e3) + (*(uint32_t *)(frame + 0x364)) | 0xbd390000 & ~ 0x6509eafd) ^ 0x639cf343;  /* 0x1013b5104 */
    uint64_t v17_5108 = (v17_50f8 - (0xeadad828 | ~ 0x559678e3 + 0x559678e3) + (*(uint32_t *)(frame + 0x364)) | 0xbd390000 & ~ 0x6509eafd) + v3_5104;  /* 0x1013b5108 */
    *(uint64_t *)(frame + 0x310) = ((v17_5108 - v2_5100) > 0xb2c50000 ? 1 : 0);  /* 0x1013b5118 */
    if (((v17_5108 - v2_5100) > 0xb2c50000 ) goto L_1013b5130;  /* 0x1013b5128 */
    goto L_1013b512c;  /* 0x1013b5128 */
    *(uint8_t *)(fp - (*(uint32_t *)(a0 + 0x21))) = 0;  /* 0x1013b512c */
    uint64_t v17_514c = (0xc6249804 / 0xcecf34d5) & 0x13280000 ^ 0x23a20000 & 0x9399f26b + (0xc6249804 / 0xcecf34d5) & 0x13280000 ^ 0x23a20000 | 0x9399f26b;  /* 0x1013b514c */
    *(uint64_t *)(frame + 0x300) = (v17_514c < 0x8e4e0000 ? 1 : 0);  /* 0x1013b5160 */
    if ((v17_514c < 0x8e4e0000 ) goto L_1013b5130;  /* 0x1013b5170 */
    goto L_1013b5174;  /* 0x1013b5170 */
    *(uint64_t *)(frame + 0x2f0) = (v17_514c == 0x8e4e0000 ? 1 : 0);  /* 0x1013b517c */
    if ((v17_514c == 0x8e4e0000 ) goto L_1013b519c;  /* 0x1013b5190 */
    goto L_1013b5194;  /* 0x1013b5190 */
    goto L_1013b50d8;  /* 0x1013b5198 */
L_1013b519c:;
    uint64_t v9_51d4 = (0xc4755851 & ~ 0x7d94bf62) | (0x7d94bf62 & ~ 0xc4755851) - 0x63b30000 + 0x5d080000 & ~ 0xbf293cec | ~ (0xc4755851 & ~ 0x7d94bf62) | (0x7d94bf62 & ~ 0xc4755851) - 0x63b30000 + 0x5d080000 | 0xbf293cec;  /* 0x1013b51d4 */
    *(uint64_t *)(frame + 0x2e0) = (v9_51d4 > 0xbd710000 ? 1 : 0);  /* 0x1013b51e8 */
    if ((v9_51d4 > 0xbd710000 ) goto L_1013b5254;  /* 0x1013b51f8 */
    goto L_1013b51fc;  /* 0x1013b51f8 */
L_1013b51fc:;
    *(uint64_t *)(frame + 0x2d0) = 0x0;  /* 0x1013b5240 */
    goto L_1013b5254;  /* dispatch[0] */  /* 0x1013b5250 */
    *(uint8_t *)(fp - (*(uint32_t *)(frame + 0x364))) = 0;  /* 0x1013b5254 */
    goto L_1013b51fc;  /* 0x1013b5258 */
L_1013b525c:;
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x1013b5264 */
    goto L_1013b519c;  /* dispatch[0] */  /* 0x1013b5278 */
    uint64_t v10_52c0 = (0x57840000 & ~ 0xbc6e25f1) | (0xbc6e25f1 & ~ 0x57840000) ^ (0x57840000 & ~ 0xa01800c) | (0xa01800c & ~ 0x57840000) | ~ (0xbc6e25f1 | ~ 0xa01800c);  /* 0x1013b52c0 */
    uint64_t v12_5308 = (v10_52c0 - 0x90ca0000) + 0x95280000 ^ 0x9b300000 + (v10_52c0 - 0x90ca0000) + 0x95280000 & 0x9b300000 | ~ 0x23e60000 * (v10_52c0 - 0x90ca0000) + 0x95280000 ^ 0x9b300000 + (v10_52c0 - 0x90ca0000) + 0x95280000 & 0x9b300000 & ~ 0x23e60000;  /* 0x1013b5308 */
    uint64_t v10_5314 = (v10_52c0 - 0x90ca0000) + 0x95280000 ^ 0x9b300000 + (v10_52c0 - 0x90ca0000) + 0x95280000 & 0x9b300000 | 0x23e60000 madd (v10_52c0 - 0x90ca0000) + 0x95280000 ^ 0x9b300000 + (v10_52c0 - 0x90ca0000) + 0x95280000 & 0x9b300000 & 0x23e60000;  /* 0x1013b5314 */
    *(uint64_t *)(frame + 0x2b0) = (v10_5314 < 0x78400000 ? 1 : 0);  /* 0x1013b5328 */
    if ((v10_5314 < 0x78400000 ) goto L_1013b533c;  /* 0x1013b5338 */
    goto L_1013b533c;  /* 0x1013b5338 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x1013b5390 */
    goto L_1013b53a4;  /* dispatch[1] */  /* 0x1013b53a0 */
    *(uint64_t *)(frame + 0x290) = ((v8_508c | v8_508c) | (v8_508c | v8_508c) >> (*(uint32_t *)(frame + 0x364)) == (*(uint32_t *)(frame + 0x364)) ? 1 : 0);  /* 0x1013b53b4 */
    uint64_t v11_53bc = dispatch_table_101f9ed78[((v8_508c | v8_508c) | (v8_508c | v8_508c) >> (*(uint32_t *)(frame + 0x364)) == (*(uint32_t *)(frame + 0x364)) ? 1 : 0)];  /* 0x1013b53bc */
    goto *(v11_53bc);  /* unresolved indirect jump */  /* 0x1013b53cc */
    uint64_t v11_5420 = ((0x7b43697c | ~ 0x72d1f2ca) | ~ (0x72d1f2ca | ~ 0x7b43697c) * 0xb7f10000 | 0x1a7e0000 + 0xc8650000 > 0x87d60000 ? 1 : 0);  /* 0x1013b5420 */
    *(uint64_t *)(frame + 0x280) = v11_5420;  /* 0x1013b5424 */
    goto *(dispatch_101f9ed88[v11_5420]);  /* table 101f9ed88, 64 entries; first: 0x1013b5438, 0x1013b54a0, 0x1013b54a0, 0x1013b54a8, 0x1013b53d0, 0x1013b5c48 ... */  /* 0x1013b5434 */
L_1013b5438:;
    /* 0x1013b546c: umull x11, w11, w12 */
    uint64_t v11_5470 = (0xc6f231a4 / 0x33b03d38) & 0x3dbb0000 + 0x3af90000 - (0xc6f231a4 / 0x33b03d38) & 0x3dbb0000 & 0x3af90000 >> (*(uint32_t *)(frame + 0x364));  /* 0x1013b5470 */
    *(uint64_t *)(frame + 0x270) = (v11_5470 < 0xbc2c0000 ? 1 : 0);  /* 0x1013b548c */
    if ((v11_5470 < 0xbc2c0000 ) goto L_1013b54a8;  /* 0x1013b549c */
    goto L_1013b54a0;  /* 0x1013b549c */
    *(uint8_t *)(fp - (*(uint32_t *)(frame + 0x364))) = 0;  /* 0x1013b54a0 */
    goto L_1013b5438;  /* 0x1013b54a4 */
L_1013b54a8:;
    *(uint64_t *)(frame + 0x260) = (v11_5470 == 0xbc2c0000 ? 1 : 0);  /* 0x1013b54b4 */
    if ((v11_5470 == 0xbc2c0000 ) goto L_1013b5c48;  /* 0x1013b54c8 */
    goto L_1013b53d0;  /* 0x1013b54c8 */
    uint64_t t_54f0 = (uint64_t)_malloc(a1 - 0x71);  /* 0x1013b54f0 */
    *(uint64_t *)(frame + 0x250) = (t_54f0 == (*(uint32_t *)(frame + 0x364)) ? 1 : 0);  /* 0x1013b54fc */
    if ((t_54f0 == (*(uint32_t *)(frame + 0x364)) ) goto L_1013b5598;  /* 0x1013b5514 */
    goto L_1013b5518;  /* 0x1013b5514 */
    uint64_t v10_5558 = (0x413b84d4 | ~ 0xe2fb353b + 0xe2fb353b) madd 0x52220000 & ~ 0x855d0000 * (0x855d0000 & ~ (0x413b84d4 | ~ 0xe2fb353b + 0xe2fb353b) madd 0x52220000);  /* 0x1013b5558 */
    uint64_t v8_5564 = (0x413b84d4 | ~ 0xe2fb353b + 0xe2fb353b) madd 0x52220000 | 0x855d0000 madd (0x413b84d4 | ~ 0xe2fb353b + 0xe2fb353b) madd 0x52220000 & 0x855d0000;  /* 0x1013b5564 */
    *(uint64_t *)(frame + 0x210) = ((v8_5564 & 0x62460000) > 0x335f0000 ? 1 : 0);  /* 0x1013b5584 */
    if (((v8_5564 & 0x62460000) > 0x335f0000 ) goto L_1013b5a28;  /* 0x1013b5594 */
    goto L_1013b59f4;  /* 0x1013b5594 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x1013b55dc */
    goto L_1013b55f0;  /* dispatch[0] */  /* 0x1013b55ec */
L_1013b55f0:;
    uint64_t v10_563c = (0x25dc0000 & ~ 0x1fff1086146e499f - 0x25dc0000 + 0x1fff108631b2499f) ^ 0xf8800000 + (0x25dc0000 & ~ 0x1fff1086146e499f - 0x25dc0000 + 0x1fff108631b2499f) & 0xf8800000;  /* 0x1013b563c */
    *(uint64_t *)(frame + 0x230) = (v10_563c > 0x989c0000 ? 1 : 0);  /* 0x1013b5658 */
    if ((v10_563c > 0x989c0000 ) goto L_1013b5690;  /* 0x1013b5668 */
    goto L_1013b566c;  /* 0x1013b5668 */
    *(uint64_t *)(frame + 0x220) = (v10_563c == 0x989c0000 ? 1 : 0);  /* 0x1013b5678 */
    if ((v10_563c == 0x989c0000 ) goto L_1013b5c48;  /* 0x1013b568c */
    goto L_1013b5598;  /* 0x1013b568c */
    *(uint8_t *)(0x101f9edf8) = 0;  /* 0x1013b5690 */
    goto L_1013b55f0;  /* 0x1013b5694 */
L_1013b5698:;
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0x364);  /* 0x1013b56a4 */
    goto *(0x80083ee4013b5bd4);  /* unresolved indirect jump */  /* 0x1013b56b4 */
    uint64_t v10_56c8 = (*(uint32_t *)(0x80083ee4013b5bd4 + 0x3c)) + (0x13b5878 | ~ (*(uint32_t *)(0x80083ee4013b5bd4 + 0x3c))) + (*(uint32_t *)(frame + 0x364));  /* 0x1013b56c8 */
    *(uint64_t *)(frame + 0x140) = ((v10_56c8 ^ 0xc5090000) + 0x238f0000 > 0x698d0000 ? 1 : 0);  /* 0x1013b56f4 */
    if (((v10_56c8 ^ 0xc5090000) + 0x238f0000 > 0x698d0000 ) goto L_1013b57cc;  /* 0x1013b5704 */
    goto L_1013b577c;  /* 0x1013b5704 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x1013b5760 */
    goto L_1013b56b8;  /* dispatch[0] */  /* 0x1013b5778 */
    uint64_t v10_57b4 = ((0xc2b1ec72 | ~ 0x61f549de + 0x61f549de) + (*(uint32_t *)(frame + 0x364)) ^ 0xc5090000 + 0x238f0000 > 0x698d0000 ? 1 : 0);  /* 0x1013b57b4 */
    *(uint64_t *)(frame + 0x140) = v10_57b4;  /* 0x1013b57b8 */
    goto *(dispatch_101f9eea8[v10_57b4]);  /* table 101f9eea8, 64 entries; first: 0x1013b577c, 0x1013b57cc, 0x1013b57ec, 0x1013b5698, 0x1013b57ec, 0x1013b5698 ... */  /* 0x1013b57c8 */
    *(uint64_t *)(frame + 0x130) = (0xe4a10000 == (*(uint32_t *)(frame + 0x364)) ? 1 : 0);  /* 0x1013b57d4 */
    if ((0xe4a10000 == (*(uint32_t *)(frame + 0x364)) ) goto L_1013b5698;  /* 0x1013b57e8 */
    goto L_1013b57ec;  /* 0x1013b57e8 */
    *(uint64_t *)(frame + 0x120) = (0xe4a10000 == (*(uint32_t *)(frame + 0x364)) ? 1 : 0);  /* 0x1013b57f8 */
    if ((0xe4a10000 == (*(uint32_t *)(frame + 0x364)) ) goto L_1013b5698;  /* 0x1013b5808 */
    goto L_1013b57ec;  /* 0x1013b5808 */
    /* 0x1013b584c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1b0) = ((0x40000000 >> (*(uint32_t *)(frame + 0x364))) < 0x86cf0000 ? 1 : 0);  /* 0x1013b5864 */
    if (((0x40000000 >> (*(uint32_t *)(frame + 0x364))) < 0x86cf0000 ) goto L_1013b5ab8;  /* 0x1013b5874 */
    goto L_1013b5ab8;  /* 0x1013b5874 */
    /* 0x1013b58ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e0) = ((0xfaf60000 >> (*(uint32_t *)(frame + 0x364))) < 0xfccd0000 ? 1 : 0);  /* 0x1013b58c4 */
    if (((0xfaf60000 >> (*(uint32_t *)(frame + 0x364))) < 0xfccd0000 ) goto L_1013b58dc;  /* 0x1013b58d4 */
    goto L_1013b58d8;  /* 0x1013b58d4 */
    *(uint8_t *)(0x94e10000) = 0;  /* 0x1013b58d8 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(frame + 0x364)) + 0x4000000 != 0xb2d10000 ? 1 : 0);  /* 0x1013b5930 */
    if (((*(uint32_t *)(frame + 0x364)) + 0x4000000 != 0xb2d10000 ) goto L_1013b5944;  /* 0x1013b5940 */
    goto L_1013b58dc;  /* 0x1013b5940 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(frame + 0x364)) + 0x4000000 == 0xb2d10000 ? 1 : 0);  /* 0x1013b594c */
    if (((*(uint32_t *)(frame + 0x364)) + 0x4000000 == 0xb2d10000 ) goto L_1013b580c;  /* 0x1013b5960 */
    goto L_1013b5878;  /* 0x1013b5960 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013b59b0;  /* 0x1013b5978 */
L_1013b597c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013b59ac;  /* 0x1013b59a4 */
L_1013b59a8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013b59a8 */
L_1013b59ac:;
    goto L_1018dad84;  /* 0x1013b59ac */
L_1013b59b0:;
    uint64_t t_59b0 = (uint64_t)___stack_chk_fail(*(uint32_t *)(frame + 0x364), (*(uint32_t *)(frame + 0x364)) subs (*(uint32_t *)(frame + 0x364)), fp - (*(uint32_t *)(frame + 0x364)));  /* 0x1013b59b0 */
    *(uint64_t *)(frame + 0x590) = (t_59b0 == (*(uint32_t *)(frame + 0x364)) ? 1 : 0);  /* 0x1013b59c0 */
    if ((t_59b0 == (*(uint32_t *)(frame + 0x364)) ) goto L_1013b59d4;  /* 0x1013b59d0 */
    goto L_1013b5708;  /* 0x1013b59d0 */
    *(uint64_t *)(frame + 0x580) = *(uint32_t *)(frame + 0x364);  /* 0x1013b59d8 */
    goto *(0x80083ee4013b5b40);  /* unresolved indirect jump */  /* 0x1013b59f0 */
    *(uint64_t *)(frame + 0x34c) = 0;  /* 0x1013b59f4 */
    *(uint64_t *)(frame + 0x3ec) = 0xe4a10000 subs (*(uint32_t *)(frame + 0x364));  /* 0x1013b59fc */
    *(uint64_t *)(frame + 0x3f4) = fp - (*(uint32_t *)(frame + 0x364));  /* 0x1013b59fc */
    _CCCrypt(*(uint32_t *)(frame + 0x364), *(uint32_t *)(frame + 0x364), *(uint32_t *)(frame + 0x364));  /* 0x1013b5a24 */
    /* 0x1013b5a50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x34c) = 0;  /* 0x1013b5a68 */
    *(uint64_t *)(frame + 0x3ec) = 0xe4a10000 subs (*(uint32_t *)(frame + 0x364));  /* 0x1013b5a70 */
    *(uint64_t *)(frame + 0x3f4) = fp - (*(uint32_t *)(frame + 0x364));  /* 0x1013b5a70 */
    _CCCrypt(*(uint32_t *)(frame + 0x364), *(uint32_t *)(frame + 0x364), *(uint32_t *)(frame + 0x364));  /* 0x1013b5aa0 */
    *(uint64_t *)(frame + 0x600) = ((0x62de8215 >> (*(uint32_t *)(frame + 0x364))) != 0x93b10000 ? 1 : 0);  /* 0x1013b5aa4 */
    if (((0x62de8215 >> (*(uint32_t *)(frame + 0x364))) != 0x93b10000 ) goto L_1013b5878;  /* 0x1013b5ab4 */
    goto L_1013b59f4;  /* 0x1013b5ab4 */
    /* 0x1013b5adc: eon w12, w10, w12 */
    uint64_t v11_5ae0 = (0x93b10000 | ~ 0x419c0009) & ~ (0x93b10000 & ~ 0x419c0009) & ~ (0x93b10000 | ~ 0x419c0009) & ~ (0x93b10000 & ~ 0x419c0009);  /* 0x1013b5ae0 */
    uint64_t v12_5af0 = (v11_5ae0 | ~ (dispatch_table_101f9ee08[((0x62de8215 >> (*(uint32_t *)(frame + 0x364))) != 0x93b10000 ? 1 : 0)])) * (v11_5ae0 & ~ (dispatch_table_101f9ee08[((0x62de8215 >> (*(uint32_t *)(frame + 0x364))) != 0x93b10000 ? 1 : 0)]));  /* 0x1013b5af0 */
    uint64_t v11_5afc = (v11_5ae0 | (dispatch_table_101f9ee08[((0x62de8215 >> (*(uint32_t *)(frame + 0x364))) != 0x93b10000 ? 1 : 0)])) madd (v11_5ae0 & (dispatch_table_101f9ee08[((0x62de8215 >> (*(uint32_t *)(frame + 0x364))) != 0x93b10000 ? 1 : 0)]));  /* 0x1013b5afc */
    *(uint64_t *)(frame + 0x5a0) = (v11_5afc < 0xa2e60000 ? 1 : 0);  /* 0x1013b5b10 */
    if ((v11_5afc < 0xa2e60000 ) goto L_1013b59b4;  /* 0x1013b5b20 */
    goto L_1013b5ab8;  /* 0x1013b5b20 */
    _objc_alloc(0x4008000000000214, *(uint32_t *)(frame + 0x364), *(uint32_t *)(frame + 0x364));  /* 0x1013b5b28 */
    id r_5b3c = objc_msgSend(0, *(uint64_t *)((*(uint32_t *)(frame + 0x364)) + 0x280));  /* 0x1013b5b3c */
    _objc_alloc(0x4008000000000214, *(uint64_t *)((*(uint32_t *)(frame + 0x364)) + 0x280), t_54f0);  /* 0x1013b5b9c */
    id r_5bb0 = objc_msgSend(0, *(uint64_t *)((*(uint32_t *)(frame + 0x364)) + 0x280));  /* 0x1013b5bb0 */
    *(uint64_t *)(frame + 0x570) = 0x1;  /* 0x1013b5bb8 */
    goto L_1013b5708;  /* dispatch[1] */  /* 0x1013b5bc8 */
    _free(t_54f0);  /* 0x1013b5bd0 */
    uint64_t v9_5c00 = (0x13000000 | ~ (0xe4a10000 subs (*(uint32_t *)(frame + 0x364)))) * (0x13000000 & ~ (0xe4a10000 subs (*(uint32_t *)(frame + 0x364))));  /* 0x1013b5c00 */
    uint64_t v8_5c0c = (0x13000000 | (0xe4a10000 subs (*(uint32_t *)(frame + 0x364)))) madd (0x13000000 & (0xe4a10000 subs (*(uint32_t *)(frame + 0x364))));  /* 0x1013b5c0c */
    _free(t_54f0);  /* 0x1013b5c30 */
    *(uint64_t *)(frame + 0x500) = ((v8_5c0c * 0x3e120000) > 0x9d390000 ? 1 : 0);  /* 0x1013b5c34 */
    if (((v8_5c0c * 0x3e120000) > 0x9d390000 ) goto L_1013b5c48;  /* 0x1013b5c44 */
    goto L_1013b5bcc;  /* 0x1013b5c44 */
    *(uint64_t *)(frame + 0x4e0) = ((0x475dc311 / 0x3e697b46) madd 0xab450000 ^ 0x9d660000 < 0x40490000 ? 1 : 0);  /* 0x1013b5c9c */
    *(uint64_t *)(frame + 0x4d0) = ((0xc8a9f8c4 / 0x8caa5a71) madd 0xd3c50000 | 0xd1d80000 == 0x3b910000 ? 1 : 0);  /* 0x1013b5cd8 */
    if (((0xc8a9f8c4 / 0x8caa5a71) madd 0xd3c50000 | 0xd1d80000 == 0x3b910000 ) goto L_1013b5cbc;  /* 0x1013b5ce8 */
    goto L_1013b5964;  /* 0x1013b5ce8 */
}

// ---- 0x1013b5cec..0x1013b7570 (1569 insns) ----
uint64_t sub_1013b5cec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5e0];
    uint64_t r_620c;
    uint64_t r_6624;
    uint64_t r_68f4;
    uint64_t r_6a48;
    uint64_t r_6a98;
    uint64_t r_6c10;
    uint64_t r_6d68;
    uint64_t r_6e70;
    uint64_t r_6f5c;
    uint64_t t_61e4;
    uint64_t t_6a50;
    uint64_t t_6c00;
    uint64_t t_6d70;
    uint64_t t_6e78;
    uint64_t t_6f64;
    uint64_t t_748c;
    uint64_t v10_6e38;
    uint64_t v10_6fcc;
    uint64_t v10_7544;
    uint64_t v11_6af8;
    uint64_t v11_6c78;
    uint64_t v11_717c;
    uint64_t v11_7188;
    uint64_t v11_7540;
    uint64_t v12_7170;
    uint64_t v8_62e0;
    uint64_t v8_6370;
    uint64_t v8_6484;
    uint64_t v8_64e8;
    uint64_t v8_6700;
    uint64_t v8_676c;
    uint64_t v8_68cc;
    uint64_t v8_6958;
    uint64_t v8_6978;
    uint64_t v8_6c98;
    uint64_t v8_6d08;
    uint64_t v8_73e8;
    uint64_t v8_7450;
    uint64_t v9_5d7c;
    uint64_t v9_6c7c;
    uint64_t v9_6f1c;
    uint64_t v9_711c;
    uint64_t v9_733c;
L_1013b5cec:;
    *(uint64_t *)(frame + 0x5c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013b5d24 */
    *(uint64_t *)(frame + 0x5b8) = 0x101f9ef18;  /* 0x1013b5d34 */
    uint64_t v9_5d7c = (0x578a025c & ~ 0xb15eab5f) | (0xb15eab5f & ~ 0x578a025c) ^ 0xdf9369dd | ~ 0x94787b34 & ~ (0x578a025c & ~ 0xb15eab5f) | (0xb15eab5f & ~ 0x578a025c) ^ 0xdf9369dd & ~ 0x94787b34;  /* 0x1013b5d7c */
    *(uint64_t *)(frame + 0x5b4) = (v9_5d7c < 0xbb683e4f ? 1 : 0);  /* 0x1013b5d90 */
    *(uint64_t *)(frame + 0x5a8) = 0x101f9ef28;  /* 0x1013b5da8 */
    *(uint64_t *)(frame + 0x598) = 0x101f9ef38;  /* 0x1013b5dac */
    *(uint64_t *)(frame + 0x588) = 0x101f9ef48;  /* 0x1013b5dc0 */
    *(uint64_t *)(frame + 0x578) = 0x101f9ef58;  /* 0x1013b5dc4 */
    *(uint64_t *)(frame + 0x568) = 0x101f9ef68;  /* 0x1013b5dd8 */
    *(uint64_t *)(frame + 0x558) = 0x101f9ef78;  /* 0x1013b5ddc */
    *(uint64_t *)(frame + 0x548) = 0x101eba490;  /* 0x1013b5de8 */
    *(uint64_t *)(frame + 0x544) = 0xe05f;  /* 0x1013b5df0 */
    *(uint64_t *)(frame + 0x538) = 0x101eba490;  /* 0x1013b5df4 */
    *(uint64_t *)(frame + 0x534) = 0xe062;  /* 0x1013b5dfc */
    *(uint64_t *)(frame + 0x528) = 0x101f9ef88;  /* 0x1013b5e08 */
    *(uint64_t *)(frame + 0x518) = 0x101f9ef98;  /* 0x1013b5e14 */
    *(uint64_t *)(frame + 0x508) = 0x101f9efa8;  /* 0x1013b5e20 */
    *(uint64_t *)(frame + 0x4f8) = 0x101f9efb8;  /* 0x1013b5e2c */
    *(uint64_t *)(frame + 0x4e8) = 0x101f9efc8;  /* 0x1013b5e38 */
    *(uint64_t *)(frame + 0x4d8) = 0x101f9efd8;  /* 0x1013b5e44 */
    *(uint64_t *)(frame + 0x4c8) = 0x101f9efe8;  /* 0x1013b5e50 */
    *(uint64_t *)(frame + 0x4b8) = 0x101f9eff8;  /* 0x1013b5e5c */
    *(uint64_t *)(frame + 0x4a8) = 0x101f9f008;  /* 0x1013b5e68 */
    *(uint64_t *)(frame + 0x498) = 0x101f9f018;  /* 0x1013b5e74 */
    *(uint64_t *)(frame + 0x488) = 0x101f9f028;  /* 0x1013b5e80 */
    *(uint64_t *)(frame + 0x478) = 0x101f9f038;  /* 0x1013b5e8c */
    *(uint64_t *)(frame + 0x468) = 0x101f9f048;  /* 0x1013b5e98 */
    *(uint64_t *)(frame + 0x458) = 0x101eba490;  /* 0x1013b5e9c */
    *(uint64_t *)(frame + 0x454) = 0xe035;  /* 0x1013b5ea4 */
    *(uint64_t *)(frame + 0x448) = 0x101f9f058;  /* 0x1013b5eb0 */
    *(uint64_t *)(frame + 0x438) = 0x101f9f068;  /* 0x1013b5ebc */
    *(uint64_t *)(frame + 0x428) = 0x101eba490;  /* 0x1013b5ec0 */
    *(uint64_t *)(frame + 0x424) = 0xe038;  /* 0x1013b5ec8 */
    *(uint64_t *)(frame + 0x418) = 0x101f9f078;  /* 0x1013b5ed4 */
    *(uint64_t *)(frame + 0x408) = 0x101f9f088;  /* 0x1013b5ee0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101f9f098;  /* 0x1013b5eec */
    *(uint64_t *)(frame + 0x3e8) = 0x101f9f0a8;  /* 0x1013b5ef8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101f9f0b8;  /* 0x1013b5f04 */
    *(uint64_t *)(frame + 0x3c8) = 0x101f9f0c8;  /* 0x1013b5f10 */
    *(uint64_t *)(frame + 0x3b8) = 0x101f9f0d8;  /* 0x1013b5f1c */
    *(uint64_t *)(frame + 0x3a8) = 0x101f9f0e8;  /* 0x1013b5f28 */
    *(uint64_t *)(frame + 0x398) = 0x101f9f0f8;  /* 0x1013b5f34 */
    *(uint64_t *)(frame + 0x388) = 0x101f9f108;  /* 0x1013b5f40 */
    *(uint64_t *)(frame + 0x378) = 0x101eba490;  /* 0x1013b5f4c */
    *(uint64_t *)(frame + 0x374) = 0xe062;  /* 0x1013b5f50 */
    *(uint64_t *)(frame + 0x368) = 0x101eba490;  /* 0x1013b5f54 */
    *(uint64_t *)(frame + 0x364) = 0xe05c;  /* 0x1013b5f5c */
    *(uint64_t *)(frame + 0x358) = 0x101eba490;  /* 0x1013b5f60 */
    *(uint64_t *)(frame + 0x354) = 0xe049;  /* 0x1013b5f68 */
    *(uint64_t *)(frame + 0x348) = 0x101eba490;  /* 0x1013b5f6c */
    *(uint64_t *)(frame + 0x344) = 0xe049;  /* 0x1013b5f70 */
    *(uint64_t *)(frame + 0x338) = 0x101f9f118;  /* 0x1013b5f7c */
    *(uint64_t *)(frame + 0x328) = 0x101f9f128;  /* 0x1013b5f88 */
    *(uint64_t *)(frame + 0x318) = 0x101eba490;  /* 0x1013b5f8c */
    *(uint64_t *)(frame + 0x314) = 0xe05c;  /* 0x1013b5f90 */
    *(uint64_t *)(frame + 0x308) = 0x101eba490;  /* 0x1013b5f94 */
    *(uint64_t *)(frame + 0x304) = 0xe04f;  /* 0x1013b5f9c */
    *(uint64_t *)(frame + 0x2f8) = 0x101eba490;  /* 0x1013b5fa0 */
    *(uint64_t *)(frame + 0x2f4) = 0xe04f;  /* 0x1013b5fa4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101eba490;  /* 0x1013b5fa8 */
    *(uint64_t *)(frame + 0x2e4) = 0xe04f;  /* 0x1013b5fac */
    *(uint64_t *)(frame + 0x2d8) = 0x101f9f138;  /* 0x1013b5fb8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101f9f148;  /* 0x1013b5fc4 */
    *(uint64_t *)(frame + 0x2b8) = 0x101eba490;  /* 0x1013b5fc8 */
    *(uint64_t *)(frame + 0x2b4) = 0xe05c;  /* 0x1013b5fd4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101f9f158;  /* 0x1013b5fd8 */
    *(uint64_t *)(frame + 0x298) = 0x101f9f168;  /* 0x1013b5fec */
    *(uint64_t *)(frame + 0x288) = 0x101f9f178;  /* 0x1013b5ff0 */
    *(uint64_t *)(frame + 0x278) = 0x101f9f188;  /* 0x1013b6004 */
    *(uint64_t *)(frame + 0x268) = 0x101f9f198;  /* 0x1013b6008 */
    *(uint64_t *)(frame + 0x258) = 0x101f9f1a8;  /* 0x1013b601c */
    *(uint64_t *)(frame + 0x248) = 0x101f9f1b8;  /* 0x1013b6020 */
    *(uint64_t *)(frame + 0x238) = 0x101f9f1c8;  /* 0x1013b602c */
    *(uint64_t *)(frame + 0x228) = 0x101eba490;  /* 0x1013b6030 */
    *(uint64_t *)(frame + 0x224) = 0xe05f;  /* 0x1013b6034 */
    *(uint64_t *)(frame + 0x218) = 0x101f9f1d8;  /* 0x1013b6040 */
    *(uint64_t *)(frame + 0x208) = 0x101f9f1e8;  /* 0x1013b604c */
    *(uint64_t *)(frame + 0x1f8) = 0x101eba490;  /* 0x1013b6050 */
    *(uint64_t *)(frame + 0x1f4) = 0xe062;  /* 0x1013b6054 */
    *(uint64_t *)(frame + 0x1e8) = 0x101f9f1f8;  /* 0x1013b6060 */
    *(uint64_t *)(frame + 0x1d8) = 0x101f9f208;  /* 0x1013b606c */
    *(uint64_t *)(frame + 0x1c8) = 0x101eba490;  /* 0x1013b6070 */
    *(uint64_t *)(frame + 0x1c4) = 0xe018;  /* 0x1013b6078 */
    *(uint64_t *)(frame + 0x1b8) = 0x101eba490;  /* 0x1013b607c */
    *(uint64_t *)(frame + 0x1b4) = 0xe01b;  /* 0x1013b6084 */
    *(uint64_t *)(frame + 0x1a8) = 0x101eba490;  /* 0x1013b6088 */
    *(uint64_t *)(frame + 0x1a4) = 0xe01f;  /* 0x1013b6090 */
    *(uint64_t *)(frame + 0x198) = 0x101eba490;  /* 0x1013b6094 */
    *(uint64_t *)(frame + 0x194) = 0xe023;  /* 0x1013b609c */
    *(uint64_t *)(frame + 0x188) = 0x101eba490;  /* 0x1013b60a0 */
    *(uint64_t *)(frame + 0x184) = 0xe026;  /* 0x1013b60a8 */
    *(uint64_t *)(frame + 0x178) = 0x101eba490;  /* 0x1013b60ac */
    *(uint64_t *)(frame + 0x174) = 0xe029;  /* 0x1013b60b4 */
    *(uint64_t *)(frame + 0x168) = 0x101eba490;  /* 0x1013b60b8 */
    *(uint64_t *)(frame + 0x164) = 0xe02c;  /* 0x1013b60c0 */
    *(uint64_t *)(frame + 0x158) = 0x101eba490;  /* 0x1013b60c4 */
    *(uint64_t *)(frame + 0x154) = 0xe030;  /* 0x1013b60cc */
    *(uint64_t *)(frame + 0x148) = 0x101eba490;  /* 0x1013b60d0 */
    *(uint64_t *)(frame + 0x144) = 0xe033;  /* 0x1013b60d8 */
    *(uint64_t *)(frame + 0x138) = 0x101eba490;  /* 0x1013b60dc */
    *(uint64_t *)(frame + 0x134) = 0xe036;  /* 0x1013b60e4 */
    *(uint64_t *)(frame + 0x128) = 0x101eba490;  /* 0x1013b60e8 */
    *(uint64_t *)(frame + 0x124) = 0xe039;  /* 0x1013b60f0 */
    *(uint64_t *)(frame + 0x118) = 0x101eba490;  /* 0x1013b60f4 */
    *(uint64_t *)(frame + 0x114) = 0xe03c;  /* 0x1013b60fc */
    *(uint64_t *)(frame + 0x108) = 0x101eba490;  /* 0x1013b6100 */
    *(uint64_t *)(frame + 0x104) = 0xe03f;  /* 0x1013b6108 */
    *(uint64_t *)(frame + 0xf8) = 0x101eba490;  /* 0x1013b610c */
    *(uint64_t *)(frame + 0xf4) = 0xe043;  /* 0x1013b6114 */
    *(uint64_t *)(frame + 0xe8) = 0x101eba490;  /* 0x1013b6118 */
    *(uint64_t *)(frame + 0xe4) = 0xe04a;  /* 0x1013b6120 */
    *(uint64_t *)(frame + 0xd8) = 0x101eba490;  /* 0x1013b6124 */
    *(uint64_t *)(frame + 0xd4) = 0xe050;  /* 0x1013b612c */
    *(uint64_t *)(frame + 0xc8) = 0x101eba490;  /* 0x1013b6130 */
    *(uint64_t *)(frame + 0xc4) = 0xe053;  /* 0x1013b6138 */
    *(uint64_t *)(frame + 0xb8) = 0x101eba490;  /* 0x1013b613c */
    *(uint64_t *)(frame + 0xb4) = 0xe056;  /* 0x1013b6144 */
    *(uint64_t *)(frame + 0xa8) = 0x101eba490;  /* 0x1013b6148 */
    *(uint64_t *)(frame + 0xa4) = 0xe059;  /* 0x1013b6150 */
    *(uint64_t *)(frame + 0x98) = 0x101eba490;  /* 0x1013b6154 */
    *(uint64_t *)(frame + 0x94) = 0xe05d;  /* 0x1013b615c */
    *(uint64_t *)(frame + 0x88) = 0x101eba490;  /* 0x1013b6160 */
    *(uint64_t *)(frame + 0x84) = 0xe060;  /* 0x1013b6168 */
    if ((v9_5d7c < 0xbb683e4f ) goto L_1013b618c;  /* 0x1013b6170 */
    goto L_1013b6174;  /* 0x1013b6170 */
    _objc_retain(a0);  /* 0x1013b6188 */
    /* 0x1013b61b8: umull x8, w8, w9 */
    uint64_t t_61e4 = (uint64_t)_objc_retain(a0);  /* 0x1013b61e4 */
    *(uint64_t *)(frame + 0x5a4) = 0x1;  /* 0x1013b61f0 */
    goto L_1013b6204;  /* dispatch[1] */  /* 0x1013b6200 */
    id r_620c = [0x4008000000000214 class:a2];  /* 0x1013b620c */
    /* 0x1013b6258: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x594) = ((0x1d1df54b & ~ 0xfcb57ff5) | (0xfcb57ff5 & ~ 0x1d1df54b) >> 0x3e < 0xca797535 ? 1 : 0);  /* 0x1013b6270 */
    if (((0x1d1df54b & ~ 0xfcb57ff5) | (0xfcb57ff5 & ~ 0x1d1df54b) >> 0x3e < 0xca797535 ) goto L_1013b72e0;  /* 0x1013b6280 */
    goto L_1013b72e0;  /* 0x1013b6280 */
    goto L_1013b6308;  /* 0x1013b6284 */
L_1013b6288:;
    /* 0x1013b62a4: umull x9, w8, w9 */
    uint64_t v8_62e0 = (0xc8e6cf40 | (0x324538b9 / 0xdfc723ed) - 0x0 + 0x0) madd (0xc8e6cf40 & (0x324538b9 / 0xdfc723ed) - 0x0 + 0x0) + 0xcef78f79;  /* 0x1013b62e0 */
    *(uint64_t *)(frame + 0x444) = (v8_62e0 < 0x62d9741b ? 1 : 0);  /* 0x1013b62f4 */
    if ((v8_62e0 < 0x62d9741b ) goto L_1013b6284;  /* 0x1013b6304 */
    goto L_1013b6308;  /* 0x1013b6304 */
L_1013b6308:;
    uint64_t v8_6370 = ((0x4dac2f57 | ~ 0x751e93a0ba55280) & ~ 0x3af2f190 | ~ (0x4dac2f57 | ~ 0x751e93a0ba55280) | ~ 0x3af2f190 + 0xa08e3b28 < 0x52f435ef ? 1 : 0);  /* 0x1013b6370 */
    *(uint64_t *)(frame + 0x78) = @selector(length);  /* 0x1013b637c */
    *(uint64_t *)(frame + 0x434) = v8_6370;  /* 0x1013b6380 */
    *(uint64_t *)(frame + 0x60) = @selector(addObject:);  /* 0x1013b6394 */
    goto *(dispatch_101f9f068[v8_6370]);  /* table 101f9f068, 64 entries; first: 0x1013b63a0, 0x1013b6284, 0x1013b640c, 0x1013b640c, 0x1013b640c, 0x1013b6470 ... */  /* 0x1013b639c */
    *(uint64_t *)(frame + 0x414) = ((0x2822a688 & ~ 0x98a66329 - 0xd8a76c29) + 0x40e81a80 != 0xe3e47db4 ? 1 : 0);  /* 0x1013b63f8 */
    if (((0x2822a688 & ~ 0x98a66329 - 0xd8a76c29) + 0x40e81a80 != 0xe3e47db4 ) goto L_1013b640c;  /* 0x1013b6408 */
    goto L_1013b640c;  /* 0x1013b6408 */
    *(uint64_t *)(frame + 0x404) = 0x1;  /* 0x1013b645c */
    goto L_1013b6470;  /* dispatch[1] */  /* 0x1013b646c */
    *(uint64_t *)(frame + 0x3f4) = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x1013b647c */
    uint64_t v8_6484 = dispatch_table_101f9f098[((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x80 - 0x40 + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0)];  /* 0x1013b6484 */
    goto *(v8_6484);  /* unresolved indirect jump */  /* 0x1013b648c */
    uint64_t v8_64e8 = ((0xb1974d6b / 0xa136d3de) | 0x8bd029a madd (0xb1974d6b / 0xa136d3de) & 0x8bd029a * 0x144b594f ^ 0x3e806ce4 > 0xcb118c04 ? 1 : 0);  /* 0x1013b64e8 */
    *(uint64_t *)(frame + 0x3e4) = v8_64e8;  /* 0x1013b64ec */
    *(uint64_t *)(frame + 0x3d4) = ((w27 & ~ 0x537957296b2f66) | (0x537957296b2f66 & ~ w27) & 0x92000319 > 0xeb660a2b ? 1 : 0);  /* 0x1013b652c */
    if (((w27 & ~ 0x537957296b2f66) | (0x537957296b2f66 & ~ w27) & 0x92000319 > 0xeb660a2b ) goto L_1013b64f0;  /* 0x1013b653c */
    goto L_1013b6540;  /* 0x1013b653c */
    _objc_enumerationMutation(a0, @selector(class), r_620c);  /* 0x1013b6544 */
    *(uint64_t *)(frame + 0x3c4) = ((0x1b40bda / 0x2fee5676) * 0x80f9b6d5 | 0x5fe20070 * 0xe54fb91e < 0x524c6538 ? 1 : 0);  /* 0x1013b6590 */
    if (((0x1b40bda / 0x2fee5676) * 0x80f9b6d5 | 0x5fe20070 * 0xe54fb91e < 0x524c6538 ) goto L_1013b6618;  /* 0x1013b65a0 */
    goto L_1013b65a4;  /* 0x1013b65a0 */
L_1013b65a4:;
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x1013b6604 */
    goto L_1013b661c;  /* dispatch[1] */  /* 0x1013b6614 */
    goto L_1013b65a4;  /* 0x1013b6618 */
L_1013b661c:;
    id r_6624 = [x25 length:r_620c];  /* 0x1013b6624 */
    *(uint64_t *)(frame + 0x3a4) = (r_6624 == 0x0 ? 1 : 0);  /* 0x1013b6630 */
    if ((r_6624 == 0x0 ) goto L_1013b6724;  /* 0x1013b6640 */
    goto L_1013b6644;  /* 0x1013b6640 */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x1013b66a8 */
    uint64_t v8_6700 = ((0x8d9bb0e5a5e2800 & w26) + (0x8d9bb0e5a5e2800 | w26) + (frame + 0x0) - 0x80 - 0x40 - 0x80 + 0x679d372d < 0x38967850 ? 1 : 0);  /* 0x1013b6700 */
    *(uint64_t *)(frame + 0x384) = v8_6700;  /* 0x1013b6704 */
    goto *(dispatch_101f9f108[v8_6700]);  /* table 101f9f108, 64 entries; first: 0x1013b6718, 0x1013b66ac, 0x1013b7060, 0x1013b7068, 0x1013b7068, 0x1013b71f4 ... */  /* 0x1013b6714 */
    [*(uint64_t *)(frame + 0x58) length:x25];  /* 0x1013b6720 */
    uint64_t v8_676c = (0x5a043e8d & ~ (0x515373d9 / 0xba4cb44c) | 0xa70714b2) | (0x515373d9 / 0xba4cb44c) | 0xa70714b2 & ~ 0x5a043e8d ^ (0x5a043e8d & ~ 0xb515735f) | (0xb515735f & ~ 0x5a043e8d);  /* 0x1013b676c */
    *(uint64_t *)(frame + 0x2a4) = ((v8_676c + 0x11439b62) - 0xb8f010fc - 0x11439b62 != 0xd9f2d1af ? 1 : 0);  /* 0x1013b679c */
    if (((v8_676c + 0x11439b62) - 0xb8f010fc - 0x11439b62 != 0xd9f2d1af ) goto L_1013b67b0;  /* 0x1013b67ac */
    goto L_1013b67b0;  /* 0x1013b67ac */
    /* 0x1013b67cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x294) = ((0x96e69233 / 0x14092fd8) >> 0x3f + 0xc8252d83 & 0xc0002085 > 0x9bc9a0dc ? 1 : 0);  /* 0x1013b67fc */
    if (((0x96e69233 / 0x14092fd8) >> 0x3f + 0xc8252d83 & 0xc0002085 > 0x9bc9a0dc ) goto L_1013b6810;  /* 0x1013b680c */
    goto L_1013b67b0;  /* 0x1013b680c */
    *(uint64_t *)(frame + 0x284) = (0x1 == (*(uint64_t *)(frame + 0x70)) ? 1 : 0);  /* 0x1013b6820 */
    if ((0x1 == (*(uint64_t *)(frame + 0x70)) ) goto L_1013b6834;  /* 0x1013b6830 */
    goto L_1013b63a0;  /* 0x1013b6830 */
    *(uint64_t *)(frame + 0x274) = ((0x5ed859f8 & ~ 0xa06d738f - 0x5ed859f8 + 0x1f8dc7968) == 0xfe9a44ac ? 1 : 0);  /* 0x1013b687c */
    uint64_t v8_68cc = ((0x1adac51b / 0x240ff7f6) + (0xdd73189b | ~ (0x1adac51b / 0x240ff7f6)) + 0x1 | 0xeeab7ae8 * 0x18f6800b > 0x421c0cd2 ? 1 : 0);  /* 0x1013b68cc */
    *(uint64_t *)(frame + 0x264) = v8_68cc;  /* 0x1013b68d0 */
    goto *(dispatch_101f9f198[v8_68cc]);  /* table 101f9f198, 64 entries; first: 0x1013b6888, 0x1013b68e4, 0x1013b6928, 0x1013b6928, 0x1013b69a0, 0x1013b6928 ... */  /* 0x1013b68e0 */
    id r_68f4 = objc_msgSend(a0, *(uint64_t *)(frame + 0x48));  /* 0x1013b68f4 */
    *(uint64_t *)(frame + 0x70) = r_68f4;  /* 0x1013b68f8 */
    *(uint64_t *)(frame + 0x254) = 0;  /* 0x1013b6914 */
    goto *(0x8008f22d013b6928);  /* unresolved indirect jump */  /* 0x1013b6924 */
    uint64_t v8_6958 = (0x29ab6081 & ~ (0xd641b8d7 / 0xcd17431c)) | (0xd641b8d7 / 0xcd17431c) & ~ 0x29ab6081 ^ (0x29ab6081 & ~ 0x7fa38ff7) | (0x7fa38ff7 & ~ 0x29ab6081);  /* 0x1013b6958 */
    uint64_t v8_6978 = (v8_6958 | ~ (0xd641b8d7 / 0xcd17431c) | ~ 0x7fa38ff7) & 0x6a947160 ^ 0x492f857c + (v8_6958 | ~ (0xd641b8d7 / 0xcd17431c) | ~ 0x7fa38ff7) & 0x6a947160 & 0x492f857c;  /* 0x1013b6978 */
    *(uint64_t *)(frame + 0x244) = (v8_6978 == 0xd784acc8 ? 1 : 0);  /* 0x1013b698c */
    if ((v8_6978 == 0xd784acc8 ) goto L_1013b6928;  /* 0x1013b699c */
    goto L_1013b69a0;  /* 0x1013b699c */
    *(uint64_t *)(frame + 0x234) = (r_68f4 == 0x0 ? 1 : 0);  /* 0x1013b69ac */
    if ((r_68f4 == 0x0 ) goto L_1013b71d8;  /* 0x1013b69bc */
    goto L_1013b6288;  /* 0x1013b69bc */
L_1013b69c4:;
    *(uint64_t *)(frame + 0x2d4) = 0x0;  /* 0x1013b6a20 */
    goto L_1013b7284;  /* dispatch[0] */  /* 0x1013b6a34 */
    id r_6a48 = [a0 componentsSeparatedByCharactersInSet:x26];  /* 0x1013b6a48 */
    uint64_t t_6a50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6a48);  /* 0x1013b6a50 */
    _objc_release(x26);  /* 0x1013b6a60 */
    _objc_release(x25);  /* 0x1013b6a68 */
    /* 0x1013b6a6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(r_68f4 + 0x20) = q0;  /* 0x1013b6a70 */
    *(uint64_t *)(r_68f4 + 0x28) = q0;  /* 0x1013b6a70 */
    *(uint64_t *)(r_68f4) = q0;  /* 0x1013b6a74 */
    *(uint64_t *)(r_68f4 + 0x8) = q0;  /* 0x1013b6a74 */
    _objc_retain(t_6a50);  /* 0x1013b6a7c */
    *(uint64_t *)(frame + 0x48) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013b6a88 */
    id r_6a98 = [0 countByEnumeratingWithState:r_68f4 objects:(frame + 0x0) - 0x80 - 0x40 - 0x80 count:0x10];  /* 0x1013b6a98 */
    *(uint64_t *)(frame + 0x70) = r_6a98;  /* 0x1013b6a9c */
    uint64_t v11_6af8 = (0xa07a2c6d / 0xd2ac423b) & 0x2a0d020 | 0xbd1a2255 ^ 0xe23e10ca + (0xa07a2c6d / 0xd2ac423b) & 0x2a0d020 | 0xbd1a2255 & 0xe23e10ca;  /* 0x1013b6af8 */
    *(uint64_t *)(frame + 0x4a4) = (v11_6af8 < 0x35731528 ? 1 : 0);  /* 0x1013b6b0c */
    if ((v11_6af8 < 0x35731528 ) goto L_1013b7150;  /* 0x1013b6b1c */
    goto L_1013b7150;  /* 0x1013b6b1c */
    goto L_1013b69c4;  /* 0x1013b6b20 */
L_1013b6b24:;
    _objc_release(x26);  /* 0x1013b6b2c */
    *(uint64_t *)(frame + 0x334) = ((0x89bc54a6 & ~ 0xf5877a81) << 0x1 - 0x7c3b2e27 != 0x373b9111 ? 1 : 0);  /* 0x1013b6b74 */
    if (((0x89bc54a6 & ~ 0xf5877a81) << 0x1 - 0x7c3b2e27 != 0x373b9111 ) goto L_1013b7068;  /* 0x1013b6b84 */
    goto L_1013b7060;  /* 0x1013b6b84 */
    *(uint64_t *)(frame + 0x474) = 0;  /* 0x1013b6bb0 */
    goto *(0x8008f22d013b70e8);  /* unresolved indirect jump */  /* 0x1013b6bc0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013b6c00;  /* 0x1013b6bd8 */
L_1013b6bdc:;
    return x25;  /* 0x1013b6bfc */
L_1013b6c00:;
    uint64_t t_6c00 = (uint64_t)___stack_chk_fail(x25, @selector(countByEnumeratingWithState:objects:count:), r_68f4);  /* 0x1013b6c00 */
    id r_6c10 = [t_6a50 isKindOfClass:r_68f4];  /* 0x1013b6c10 */
    *(uint64_t *)(frame + 0x574) = r_6c10;  /* 0x1013b6c14 */
    goto *(dispatch_101f9ef58[r_6c10]);  /* table 101f9ef58, 64 entries; first: 0x1013b6c28, 0x1013b6ccc, 0x1013b7348, 0x1013b7350, 0x1013b73a0, 0x1013b7348 ... */  /* 0x1013b6c24 */
    uint64_t v11_6c78 = (0xffbfcb87 & ~ 0xab934b05) | 0xdcfc97e2 | ~ 0x26551daa & ~ (0xffbfcb87 & ~ 0xab934b05) | 0xdcfc97e2 & ~ 0x26551daa & 0x2bc2b096;  /* 0x1013b6c78 */
    uint64_t v9_6c7c = (0xffbfcb87 & ~ 0xab934b05) | 0xdcfc97e2 | ~ 0x26551daa & ~ (0xffbfcb87 & ~ 0xab934b05) | 0xdcfc97e2 & ~ 0x26551daa & ~ 0x2bc2b096;  /* 0x1013b6c7c */
    uint64_t v8_6c98 = (0xffbfcb87 & ~ 0xab934b05) | 0xdcfc97e2 | ~ 0x26551daa & ~ (0xffbfcb87 & ~ 0xab934b05) | 0xdcfc97e2 & ~ 0x26551daa | ~ 0xd09d5a3b;  /* 0x1013b6c98 */
    *(uint64_t *)(frame + 0x564) = ((v11_6c78 | v9_6c7c) ^ 0xfb5feaad | ~ v8_6c98 != 0xc4797a2 ? 1 : 0);  /* 0x1013b6cb0 */
    if (((v11_6c78 | v9_6c7c) ^ 0xfb5feaad | ~ v8_6c98 != 0xc4797a2 ) goto L_1013b7350;  /* 0x1013b6cc8 */
    goto L_1013b7348;  /* 0x1013b6cc8 */
    uint64_t v8_6d08 = (0xdafffdce & ~ 0x5a9579c4) + 0x4404272 + (0xdafffdce & ~ 0x5a9579c4) + 0x4404272 ^ 0x9d7bed66 - (0xdafffdce & ~ 0x5a9579c4) + 0x4404272 & ~ 0x9d7bed66;  /* 0x1013b6d08 */
    *(uint64_t *)(frame + 0x524) = ((v8_6d08 & ~ 0x3261e873) != 0x1de42fb8 ? 1 : 0);  /* 0x1013b6d2c */
    if (((v8_6d08 & ~ 0x3261e873) != 0x1de42fb8 ) goto L_1013b6d40;  /* 0x1013b6d3c */
    goto L_1013b6d40;  /* 0x1013b6d3c */
    *(uint64_t *)(frame + 0x514) = 0;  /* 0x1013b6d48 */
    goto *(0x8008f22d013b6d5c);  /* unresolved indirect jump */  /* 0x1013b6d58 */
    id r_6d68 = [0x4008000000000226 array:r_68f4];  /* 0x1013b6d68 */
    uint64_t t_6d70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6d68);  /* 0x1013b6d70 */
    *(uint64_t *)(frame + 0x504) = ((0x18cb79462aee3876 & ~ 0x5c4ae09e - 0x3196f28ca193115e) < 0x8f5e763c ? 1 : 0);  /* 0x1013b6df4 */
    if (((0x18cb79462aee3876 & ~ 0x5c4ae09e - 0x3196f28ca193115e) < 0x8f5e763c ) goto L_1013b6e08;  /* 0x1013b6e04 */
    goto L_1013b6e08;  /* 0x1013b6e04 */
    uint64_t v10_6e38 = (0xecb0d292 & ~ (0xd682f128 / 0xd7ffae3a) | ~ 0xa7ea4eb8) + 0x87e08340 - (0x87e08340 & (0xecb0d292 & ~ (0xd682f128 / 0xd7ffae3a) | ~ 0xa7ea4eb8));  /* 0x1013b6e38 */
    *(uint64_t *)(frame + 0x4f4) = (v10_6e38 > 0xcef0a2c ? 1 : 0);  /* 0x1013b6e54 */
    if ((v10_6e38 > 0xcef0a2c ) goto L_1013b6e68;  /* 0x1013b6e64 */
    goto L_1013b6e08;  /* 0x1013b6e64 */
    id r_6e70 = [0x4008000000000220 decimalDigitCharacterSet:r_68f4];  /* 0x1013b6e70 */
    uint64_t t_6e78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6e70);  /* 0x1013b6e78 */
    /* 0x1013b6eb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x1013b6ed0 */
    goto L_1013b6ee4;  /* dispatch[0] */  /* 0x1013b6ee0 */
    /* 0x1013b6f18: umull x9, w9, w10 */
    uint64_t v9_6f1c = (0x9cfa8062 & ~ 0x4fd1ba57 - 0x17025ba97) + 0xbf537521 - (0xbf537521 & (0x9cfa8062 & ~ 0x4fd1ba57 - 0x17025ba97)) >> 0x3b;  /* 0x1013b6f1c */
    *(uint64_t *)(frame + 0x4d4) = ((v9_6f1c | 0xcc987440) == 0x48a356a3 ? 1 : 0);  /* 0x1013b6f3c */
    if (((v9_6f1c | 0xcc987440) == 0x48a356a3 ) goto L_1013b6ee4;  /* 0x1013b6f4c */
    goto L_1013b6f50;  /* 0x1013b6f4c */
    id r_6f5c = [t_6e78 invertedSet:r_68f4];  /* 0x1013b6f5c */
    uint64_t t_6f64 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6f5c);  /* 0x1013b6f64 */
    uint64_t v10_6fcc = (0xd0ac1d3c & ~ 0xe7c83a0b - 0x108104473) | 0xdb2f9fde madd (0xd0ac1d3c & ~ 0xe7c83a0b - 0x108104473) & 0xdb2f9fde | ~ 0x9b0dd7bb;  /* 0x1013b6fcc */
    *(uint64_t *)(frame + 0x4c4) = ((v10_6fcc + 0xb61bc42c) < 0x804a0c02 ? 1 : 0);  /* 0x1013b6ff0 */
    if (((v10_6fcc + 0xb61bc42c) < 0x804a0c02 ) goto L_1013b750c;  /* 0x1013b7000 */
    goto L_1013b750c;  /* 0x1013b7000 */
    *(uint64_t *)(frame + 0x334) = ((0x89bc54a6 & ~ 0xf5877a81) << 0x1 - 0x7c3b2e27 != 0x373b9111 ? 1 : 0);  /* 0x1013b704c */
    if (((0x89bc54a6 & ~ 0xf5877a81) << 0x1 - 0x7c3b2e27 != 0x373b9111 ) goto L_1013b7068;  /* 0x1013b705c */
    goto L_1013b7060;  /* 0x1013b705c */
    _objc_release(t_6e78);  /* 0x1013b7064 */
    _objc_release(t_6e78);  /* 0x1013b70b8 */
    *(uint64_t *)(frame + 0x324) = ((0xed8ad433 | ~ 0x19671d6bd + 0x19671d6bd) != 0x20a4b58b ? 1 : 0);  /* 0x1013b70bc */
    if (((0xed8ad433 | ~ 0x19671d6bd + 0x19671d6bd) != 0x20a4b58b ) goto L_1013b71f4;  /* 0x1013b70cc */
    goto L_1013b7068;  /* 0x1013b70cc */
    goto L_1013b71f4;  /* 0x1013b70d4 */
L_1013b70d8:;
    goto L_1013b70e0;  /* 0x1013b70d8 */
L_1013b70dc:;
L_1013b70e0:;
    goto L_1013b7480;  /* 0x1013b70e4 */
L_1013b70e8:;
    uint64_t v9_711c = (dispatch_table_101f9f128[((0xed8ad433 | ~ 0x19671d6bd + 0x19671d6bd) != 0x20a4b58b ? 1 : 0)]) & ~ 0x170f43917e01dc08 | (0x170f43917e01dc08 & ~ (dispatch_table_101f9f128[((0xed8ad433 | ~ 0x19671d6bd + 0x19671d6bd) != 0x20a4b58b ? 1 : 0)]));  /* 0x1013b711c */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(*(uint64_t *)(0 + 0x10));  /* 0x1013b7138 */
    *(uint64_t *)(frame + 0x464) = (v9_711c == 0xf6ea2cc8 ? 1 : 0);  /* 0x1013b713c */
    if ((v9_711c == 0xf6ea2cc8 ) goto L_1013b70e8;  /* 0x1013b714c */
    goto L_1013b6288;  /* 0x1013b714c */
    uint64_t v12_7170 = (0x15030816 | ~ (dispatch_table_101f9f048[(v9_711c == 0xf6ea2cc8 ? 1 : 0)])) * (0x15030816 & ~ (dispatch_table_101f9f048[(v9_711c == 0xf6ea2cc8 ? 1 : 0)]));  /* 0x1013b7170 */
    uint64_t v11_717c = (0x15030816 | (dispatch_table_101f9f048[(v9_711c == 0xf6ea2cc8 ? 1 : 0)])) madd (0x15030816 & (dispatch_table_101f9f048[(v9_711c == 0xf6ea2cc8 ? 1 : 0)]));  /* 0x1013b717c */
    uint64_t v11_7188 = (v11_717c + (dispatch_table_101f9f128[((0xed8ad433 | ~ 0x19671d6bd + 0x19671d6bd) != 0x20a4b58b ? 1 : 0)])) - (v11_717c & (dispatch_table_101f9f128[((0xed8ad433 | ~ 0x19671d6bd + 0x19671d6bd) != 0x20a4b58b ? 1 : 0)]));  /* 0x1013b7188 */
    *(uint64_t *)(frame + 0x494) = ((v11_7188 | ~ 0x101f9f048) == 0x2d66da9b ? 1 : 0);  /* 0x1013b71a4 */
    if (((v11_7188 | ~ 0x101f9f048) == 0x2d66da9b ) goto L_1013b7150;  /* 0x1013b71b4 */
    goto L_1013b71b8;  /* 0x1013b71b4 */
    *(uint64_t *)(frame + 0x484) = (r_6a98 == 0x0 ? 1 : 0);  /* 0x1013b71c4 */
    if ((r_6a98 == 0x0 ) goto L_1013b71d8;  /* 0x1013b71d4 */
    goto L_1013b6b88;  /* 0x1013b71d4 */
    _objc_release(t_6a50);  /* 0x1013b71dc */
    _objc_release(t_6a50);  /* 0x1013b71e4 */
    goto L_1013b73a0;  /* 0x1013b71f0 */
L_1013b71f4:;
    *(uint64_t *)(frame + 0x214) = ((0x14d00fa8 / 0x18548017) - 0x5965cda0 - 0xba4cb124 + 0x8f7513ed > 0x6b08eea4 ? 1 : 0);  /* 0x1013b7260 */
    if (((0x14d00fa8 / 0x18548017) - 0x5965cda0 - 0xba4cb124 + 0x8f7513ed > 0x6b08eea4 ) goto L_1013b7418;  /* 0x1013b7270 */
    goto L_1013b7410;  /* 0x1013b7270 */
    _objc_release(0x252522b0);  /* 0x1013b7278 */
    _objc_release(0x252522b0);  /* 0x1013b7280 */
    _objc_release(0x252522b0);  /* 0x1013b72c0 */
    _objc_release(0x252522b0);  /* 0x1013b72c8 */
    *(uint64_t *)(frame + 0x2c4) = 0x1;  /* 0x1013b72cc */
    goto L_1013b71f4;  /* dispatch[1] */  /* 0x1013b72dc */
    *(uint64_t *)(frame + 0x584) = ((0x42db13f5e884241d | dispatch_table_101f9f148[0x1]) * 0x30ea831f | 0xe3a59e1b > 0xfa1d708f ? 1 : 0);  /* 0x1013b7334 */
    uint64_t v9_733c = dispatch_table_101f9ef48[((0x42db13f5e884241d | dispatch_table_101f9f148[0x1]) * 0x30ea831f | 0xe3a59e1b > 0xfa1d708f ? 1 : 0)];  /* 0x1013b733c */
    goto *(v9_733c);  /* unresolved indirect jump */  /* 0x1013b7344 */
    _objc_retain(*(uint64_t *)(0));  /* 0x1013b734c */
    _objc_retain(0x1);  /* 0x1013b7388 */
    *(uint64_t *)(frame + 0x554) = ((0xae735b71 / 0x78542af7) madd 0xb77f493e == 0x96517ef3 ? 1 : 0);  /* 0x1013b738c */
    if (((0xae735b71 / 0x78542af7) madd 0xb77f493e == 0x96517ef3 ) goto L_1013b7348;  /* 0x1013b739c */
    goto L_1013b73a0;  /* 0x1013b739c */
L_1013b73a0:;
    uint64_t v8_73e8 = (0xda7d06ff & ~ 0x93171d80 - 0x123e7227e) & 0x382c6b08 | ~ 0x7fec26d2 & (0xda7d06ff & ~ 0x93171d80 - 0x123e7227e) & 0x382c6b08 | 0x7fec26d2;  /* 0x1013b73e8 */
    *(uint64_t *)(frame + 0x1e4) = (v8_73e8 != 0x182c40ee ? 1 : 0);  /* 0x1013b73fc */
    if ((v8_73e8 != 0x182c40ee ) goto L_1013b74a0;  /* 0x1013b740c */
    goto L_1013b7490;  /* 0x1013b740c */
    _objc_release(t_6d70);  /* 0x1013b7414 */
    uint64_t v8_7450 = (0x15b362ff1 & ~ 0x17e130d41) ^ 0x8a10fb4a - ((0xae735b71 / 0x78542af7) madd 0xb77f493e == 0x96517ef3 ? 1 : 0) + ((0xae735b71 / 0x78542af7) madd 0xb77f493e == 0x96517ef3 ? 1 : 0) + 0x1;  /* 0x1013b7450 */
    _objc_release(t_6d70);  /* 0x1013b7468 */
    *(uint64_t *)(frame + 0x204) = (v8_7450 != 0x92efcc16 ? 1 : 0);  /* 0x1013b746c */
    if ((v8_7450 != 0x92efcc16 ) goto L_1013b7480;  /* 0x1013b747c */
    goto L_1013b7410;  /* 0x1013b747c */
L_1013b7480:;
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x1013b7484 */
    uint64_t t_748c = (uint64_t)__Unwind_Resume(0, @selector(invertedSet), r_68f4);  /* 0x1013b748c */
    _objc_release(0x252522b0);  /* 0x1013b7494 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x1013b749c */
    _objc_release(0x252522b0);  /* 0x1013b74ec */
    _objc_autoreleaseReturnValue(0x1);  /* 0x1013b74f4 */
    *(uint64_t *)(frame + 0x1d4) = ((0x29874adeefbf5 & ~ 0x9461190) < 0x9ca4bef9 ? 1 : 0);  /* 0x1013b74f8 */
    if (((0x29874adeefbf5 & ~ 0x9461190) < 0x9ca4bef9 ) goto L_1013b7490;  /* 0x1013b7508 */
    goto L_1013b6bc4;  /* 0x1013b7508 */
    /* 0x1013b7528: umull x10, w10, w11 */
    uint64_t v11_7540 = (0x0 & ~ 0x9ca4bef9) - (0x9ca4bef9 & ~ 0x0) | ~ (dispatch_table_101f9f208[((0x29874adeefbf5 & ~ 0x9461190) < 0x9ca4bef9 ? 1 : 0)]);  /* 0x1013b7540 */
    uint64_t v10_7544 = (0x0 & ~ 0x9ca4bef9) - (0x9ca4bef9 & ~ 0x0) & (dispatch_table_101f9f208[((0x29874adeefbf5 & ~ 0x9461190) < 0x9ca4bef9 ? 1 : 0)]);  /* 0x1013b7544 */
    *(uint64_t *)(frame + 0x4b4) = ((v10_7544 | ~ v11_7540) > 0x91d838c1 ? 1 : 0);  /* 0x1013b755c */
    if (((v10_7544 | ~ v11_7540) > 0x91d838c1 ) goto L_1013b750c;  /* 0x1013b756c */
    goto L_1013b6a38;  /* 0x1013b756c */
}

// ---- 0x1013b7570..0x1013b7ae0 (348 insns) ----
uint64_t sub_1013b7570(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_7940;
    uint64_t t_7964;
    uint64_t v8_79e8;
    uint64_t v8_7aa4;
    uint64_t v9_77e0;
L_1013b7570:;
    *(uint64_t *)(frame + 0x170) = 0x101f9f218;  /* 0x1013b75a4 */
    *(uint64_t *)(frame + 0x16c) = 0;  /* 0x1013b75a8 */
    *(uint64_t *)(frame + 0x160) = 0x101f9f228;  /* 0x1013b75c4 */
    *(uint64_t *)(frame + 0x150) = 0x101eba490;  /* 0x1013b75d0 */
    *(uint64_t *)(frame + 0x14c) = 0xe07a;  /* 0x1013b75e0 */
    *(uint64_t *)(frame + 0x140) = 0x101f9f238;  /* 0x1013b75ec */
    *(uint64_t *)(frame + 0x130) = 0x101f9f248;  /* 0x1013b75f8 */
    *(uint64_t *)(frame + 0x120) = 0x101eba490;  /* 0x1013b760c */
    *(uint64_t *)(frame + 0x11c) = 0xe07d;  /* 0x1013b7614 */
    *(uint64_t *)(frame + 0x110) = 0x101f9f258;  /* 0x1013b7620 */
    *(uint64_t *)(frame + 0x100) = 0x101f9f268;  /* 0x1013b762c */
    *(uint64_t *)(frame + 0xf0) = 0x101f9f278;  /* 0x1013b7638 */
    *(uint64_t *)(frame + 0xe0) = 0x101f9f288;  /* 0x1013b7644 */
    *(uint64_t *)(frame + 0xd0) = 0x101f9f298;  /* 0x1013b7650 */
    *(uint64_t *)(frame + 0xc0) = 0x101f9f2a8;  /* 0x1013b765c */
    *(uint64_t *)(frame + 0xb0) = 0x101f9f2b8;  /* 0x1013b7668 */
    *(uint64_t *)(frame + 0xa0) = 0x101eba490;  /* 0x1013b7674 */
    *(uint64_t *)(frame + 0x9c) = 0xe085;  /* 0x1013b7684 */
    *(uint64_t *)(frame + 0x90) = 0x101f9f2c8;  /* 0x1013b7690 */
    *(uint64_t *)(frame + 0x80) = 0x101f9f2d8;  /* 0x1013b769c */
    *(uint64_t *)(frame + 0x70) = 0x101eba490;  /* 0x1013b76a0 */
    *(uint64_t *)(frame + 0x6c) = 0xe07a;  /* 0x1013b76a4 */
    *(uint64_t *)(frame + 0x60) = 0x101eba490;  /* 0x1013b76a8 */
    *(uint64_t *)(frame + 0x5c) = 0xe078;  /* 0x1013b76b0 */
    *(uint64_t *)(frame + 0x50) = 0x101eba490;  /* 0x1013b76b4 */
    *(uint64_t *)(frame + 0x4c) = 0xe07b;  /* 0x1013b76bc */
    *(uint64_t *)(frame + 0x40) = 0x101eba490;  /* 0x1013b76c0 */
    *(uint64_t *)(frame + 0x3c) = 0xe07e;  /* 0x1013b76c8 */
    *(uint64_t *)(frame + 0x30) = 0x101eba490;  /* 0x1013b76cc */
    *(uint64_t *)(frame + 0x2c) = 0xe083;  /* 0x1013b76d4 */
    *(uint64_t *)(frame + 0x20) = 0x101eba490;  /* 0x1013b76d8 */
    *(uint64_t *)(frame + 0x1c) = 0xe086;  /* 0x1013b76e0 */
    goto *(0x800875ff013b76f4);  /* unresolved indirect jump */  /* 0x1013b76e8 */
    /* 0x1013b7730: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x1013b775c */
    goto L_1013b7770;  /* dispatch[1] */  /* 0x1013b776c */
    /* 0x1013b77c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13c) = ((0xffffffff8c5a698e | ~ 0x89f39a74) | ~ (0x89f39a74 | ~ 0xffffffff8c5a698e) >> 0x3e > 0x9b128169 ? 1 : 0);  /* 0x1013b77d8 */
    uint64_t v9_77e0 = dispatch_table_101f9f238[((0xffffffff8c5a698e | ~ 0x89f39a74) | ~ (0x89f39a74 | ~ 0xffffffff8c5a698e) >> 0x3e > 0x9b128169 ? 1 : 0)];  /* 0x1013b77e0 */
    goto *(v9_77e0);  /* unresolved indirect jump */  /* 0x1013b77f0 */
L_1013b77f4:;
    /* 0x1013b781c: umull x9, w9, w10 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x1013b7848 */
    *(uint64_t *)(frame + 0x12c) = ((0x3 | ~ 0x70c1edc3) < 0x589d9879 ? 1 : 0);  /* 0x1013b784c */
    if (((0x3 | ~ 0x70c1edc3) < 0x589d9879 ) goto L_1013b7ad4;  /* 0x1013b785c */
    goto L_1013b7860;  /* 0x1013b785c */
    /* 0x1013b787c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10c) = 0x1;  /* 0x1013b78a0 */
    goto L_1013b78c0;  /* dispatch[1] */  /* 0x1013b78b0 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x1013b78bc */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x1013b790c */
    *(uint64_t *)(frame + 0xfc) = ((0x1dfec6dd7 & ~ 0xa7e14b00) | ~ 0x1ffed6fd7 < 0x93800000 ? 1 : 0);  /* 0x1013b7910 */
    if (((0x1dfec6dd7 & ~ 0xa7e14b00) | ~ 0x1ffed6fd7 < 0x93800000 ) goto L_1013b7924;  /* 0x1013b7920 */
    goto L_1013b78c0;  /* 0x1013b7920 */
    *(uint64_t *)(frame + 0xec) = (0 == 0x0 ? 1 : 0);  /* 0x1013b792c */
    if ((0 == 0x0 ) goto L_1013b7940;  /* 0x1013b793c */
    goto L_1013b7964;  /* 0x1013b793c */
    uint64_t t_7940 = (uint64_t)___error(0, (frame + 0x0) - 0x10, a2);  /* 0x1013b7940 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(t_7940)) == 0x0 ? 1 : 0);  /* 0x1013b7950 */
    if (((*(uint32_t *)(t_7940)) == 0x0 ) goto L_1013b7860;  /* 0x1013b7960 */
    goto L_1013b7964;  /* 0x1013b7960 */
    uint64_t t_7964 = (uint64_t)_getpid();  /* 0x1013b7964 */
    *(uint64_t *)(frame + 0xcc) = (t_7964 > 0x0 ? 1 : 0);  /* 0x1013b7970 */
    if ((t_7964 > 0x0 ) goto L_1013b7984;  /* 0x1013b7980 */
    goto L_1013b7a64;  /* 0x1013b7980 */
    /* 0x1013b79d4: umull x8, w8, w9 */
    uint64_t v8_79e8 = ((0x40bd24b0 / 0x909c7ea5) ^ 0xa01c0000 | 0x40c30000 madd (0x40bd24b0 / 0x909c7ea5) ^ 0xa01c0000 & 0x40c30000 >> 0x0 > 0x2cf90000 ? 1 : 0);  /* 0x1013b79e8 */
    *(uint64_t *)(frame + 0xbc) = v8_79e8;  /* 0x1013b79ec */
    goto *(dispatch_101f9f2a8[v8_79e8]);  /* table 101f9f2a8, 64 entries; first: 0x1013b7a0c, 0x1013b7a00, 0x1013b7a0c, 0x1013b7a64, 0x1013b7abc, 0x1013b7abc ... */  /* 0x1013b79fc */
    _kill(t_7964, 0x0, a2);  /* 0x1013b7a08 */
    _kill(t_7964, 0x0, a2);  /* 0x1013b7a44 */
    *(uint64_t *)(frame + 0xac) = ((0x2174a8a1 & ~ 0x904d1624) | (0x904d1624 & ~ 0x2174a8a1) + 0xadeb0fe7 != 0xb2f20000 ? 1 : 0);  /* 0x1013b7a48 */
    if (((0x2174a8a1 & ~ 0x904d1624) | (0x904d1624 & ~ 0x2174a8a1) + 0xadeb0fe7 != 0xb2f20000 ) goto L_1013b7a64;  /* 0x1013b7a60 */
    goto L_1013b7a0c;  /* 0x1013b7a60 */
    uint64_t v8_7aa4 = (0xfc5af665 / 0xecffc135) | 0x42800000 & 0x4ba10000 & ~ 0x45fe0000 << 0x0 - (0xfc5af665 / 0xecffc135) | 0x42800000 & 0x4ba10000 ^ 0x45fe0000;  /* 0x1013b7aa4 */
    *(uint64_t *)(frame + 0x8c) = (v8_7aa4 == 0xa7480000 ? 1 : 0);  /* 0x1013b7ab8 */
    *(uint64_t *)(frame + 0x7c) = 0x0;  /* 0x1013b7ac0 */
    goto *(0x800875ff013b7770);  /* unresolved indirect jump */  /* 0x1013b7ad0 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(0x800875ff013b7770);  /* 0x1013b7ad8 */
    goto L_1013b77f4;  /* 0x1013b7adc */
}

// ---- 0x1013b7ae0..0x1013b94b4 (1653 insns) ----
uint64_t sub_1013b7ae0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_9168;
    uint64_t v10_9258;
    uint64_t v5_8778;
    uint64_t v5_87e4;
    uint64_t v8_9064;
    uint64_t v8_90c0;
    uint64_t v8_914c;
L_1013b7ae0:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1013b7b04 */
    *(uint64_t *)(frame + 0x1d0) = 0x101f9f2e8;  /* 0x1013b7b14 */
    *(uint64_t *)(frame + 0x1cc) = ((0xe0705802 | ~ 0x40beb89a) & (0x40beb89a | ~ 0xe0705802) - 0xa02e4e6c != 0xf52c62c0 ? 1 : 0);  /* 0x1013b7b70 */
    *(uint64_t *)(frame + 0x1c0) = 0x101f9f2f8;  /* 0x1013b7b74 */
    *(uint64_t *)(frame + 0x1b0) = 0x101f9f308;  /* 0x1013b7b88 */
    *(uint64_t *)(frame + 0x1a0) = 0x101f9f318;  /* 0x1013b7b8c */
    *(uint64_t *)(frame + 0x190) = 0x101f9f328;  /* 0x1013b7ba0 */
    *(uint64_t *)(frame + 0x180) = 0x101eba490;  /* 0x1013b7ba4 */
    *(uint64_t *)(frame + 0x17c) = 0xe092;  /* 0x1013b7bac */
    *(uint64_t *)(frame + 0x170) = 0x101f9f338;  /* 0x1013b7bb8 */
    *(uint64_t *)(frame + 0x160) = 0x101f9f348;  /* 0x1013b7bc4 */
    *(uint64_t *)(frame + 0x150) = 0x101f9f358;  /* 0x1013b7bd0 */
    *(uint64_t *)(frame + 0x140) = 0x101f9f368;  /* 0x1013b7bdc */
    *(uint64_t *)(frame + 0x130) = 0x101f9f378;  /* 0x1013b7be8 */
    *(uint64_t *)(frame + 0x120) = 0x101f9f388;  /* 0x1013b7bf4 */
    *(uint64_t *)(frame + 0x110) = 0x101f9f398;  /* 0x1013b7c00 */
    *(uint64_t *)(frame + 0x100) = 0x101f9f3a8;  /* 0x1013b7c0c */
    *(uint64_t *)(frame + 0xf0) = 0x101f9f3b8;  /* 0x1013b7c18 */
    *(uint64_t *)(frame + 0xe0) = 0x101f9f3c8;  /* 0x1013b7c24 */
    *(uint64_t *)(frame + 0xd0) = 0x101f9f3d8;  /* 0x1013b7c30 */
    *(uint64_t *)(frame + 0xc0) = 0x101f9f3e8;  /* 0x1013b7c3c */
    *(uint64_t *)(frame + 0xb0) = 0x101f9f3f8;  /* 0x1013b7c48 */
    *(uint64_t *)(frame + 0xa0) = 0x101f9f408;  /* 0x1013b7c54 */
    *(uint64_t *)(frame + 0x90) = 0x101f9f418;  /* 0x1013b7c60 */
    *(uint64_t *)(frame + 0x80) = 0x101eba490;  /* 0x1013b7c64 */
    *(uint64_t *)(frame + 0x7c) = 0xe0a2;  /* 0x1013b7c6c */
    *(uint64_t *)(frame + 0x70) = 0x101eba490;  /* 0x1013b7c70 */
    *(uint64_t *)(frame + 0x6c) = 0xe08d;  /* 0x1013b7c78 */
    *(uint64_t *)(frame + 0x60) = 0x101eba490;  /* 0x1013b7c80 */
    *(uint64_t *)(frame + 0x5c) = 0xe090;  /* 0x1013b7c88 */
    *(uint64_t *)(frame + 0x50) = 0x101eba490;  /* 0x1013b7c94 */
    *(uint64_t *)(frame + 0x4c) = 0xe093;  /* 0x1013b7c9c */
    *(uint64_t *)(frame + 0x40) = 0x101eba490;  /* 0x1013b7ca0 */
    *(uint64_t *)(frame + 0x3c) = 0xe097;  /* 0x1013b7ca8 */
    *(uint64_t *)(frame + 0x30) = 0x101eba490;  /* 0x1013b7cac */
    *(uint64_t *)(frame + 0x2c) = 0xe09a;  /* 0x1013b7cb4 */
    *(uint64_t *)(frame + 0x20) = 0x101eba490;  /* 0x1013b7cb8 */
    *(uint64_t *)(frame + 0x1c) = 0xe09d;  /* 0x1013b7cc0 */
    *(uint64_t *)(frame + 0x10) = 0x101eba490;  /* 0x1013b7cc4 */
    *(uint64_t *)(frame + 0xc) = 0xe0a0;  /* 0x1013b7cd4 */
    if (((0xe0705802 | ~ 0x40beb89a) & (0x40beb89a | ~ 0xe0705802) - 0xa02e4e6c != 0xf52c62c0 ) goto L_1013b7ce4;  /* 0x1013b7cdc */
    goto L_1013b7ce0;  /* 0x1013b7cdc */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x1013b7d40 */
    goto L_1013b7ce4;  /* dispatch[1] */  /* 0x1013b7d50 */
    *(uint64_t *)(frame + 0x1ac) = 0x1;  /* 0x1013b7d5c */
    goto L_1013b7d70;  /* dispatch[1] */  /* 0x1013b7d6c */
    *(uint64_t *)(frame + 0x19c) = 0;  /* 0x1013b7d78 */
    goto *(0x8008df75013b869c);  /* unresolved indirect jump */  /* 0x1013b7de8 */
    *(uint8_t *)(0x101e94630) = 0x69;  /* 0x1013b7df8 */
    *(uint8_t *)(0x101e94630 + 0x1) = 0x6e;  /* 0x1013b7e04 */
    *(uint8_t *)(0x101e94630 + 0x2) = 0x74;  /* 0x1013b7e14 */
    *(uint8_t *)(0x101e94630 + 0x3) = 0x7f;  /* 0x1013b7e28 */
    *(uint8_t *)(0x101e94630 + 0x4) = 0x67;  /* 0x1013b7e30 */
    *(uint8_t *)(0x101e94630 + 0x5) = 0x72;  /* 0x1013b7e40 */
    *(uint8_t *)(0x101e94630 + 0x6) = 0x69;  /* 0x1013b7e50 */
    *(uint8_t *)(0x101e94630 + 0x7) = 0x44444474;  /* 0x1013b7e5c */
    *(uint8_t *)(0x101e94630 + 0x8) = (0xd1 & ~ 0xfa) | 0x2a ^ 0x52;  /* 0x1013b7e80 */
    *(uint8_t *)(0x101e94630 + 0x9) = 0x5f;  /* 0x1013b7e8c */
    *(uint8_t *)(0x101e94630 + 0xa) = 0x65;  /* 0x1013b7e9c */
    *(uint8_t *)(0x101e94630 + 0xb) = 0x7e;  /* 0x1013b7eb4 */
    *(uint8_t *)(0x101e94630 + 0xc) = (0x47 & ~ 0xc8) | 0x88 ^ 0xe6;  /* 0x1013b7ed8 */
    *(uint8_t *)(0x101e94630 + 0xd) = 0x7c;  /* 0x1013b7eec */
    *(uint8_t *)(0x101e94630 + 0xe) = (0xe & ~ 0x6b) | 0x61;  /* 0x1013b7f04 */
    *(uint8_t *)(0x101e94630 + 0xf) = 0x6e;  /* 0x1013b7f14 */
    *(uint8_t *)(0x101e94630 + 0x10) = 0x6b;  /* 0x1013b7f2c */
    *(uint8_t *)(0x101e94630 + 0x11) = 0x65;  /* 0x1013b7f38 */
    *(uint8_t *)(0x101e94630 + 0x12) = 0x70;  /* 0x1013b7f54 */
    *(uint8_t *)(0x101e8fe30) = 0x64;  /* 0x1013b7f64 */
    *(uint8_t *)(0x101e8fe30 + 0x1) = 0x67;  /* 0x1013b7f78 */
    *(uint8_t *)(0x101e8fe30 + 0x2) = 0x55555562;  /* 0x1013b7f84 */
    *(uint8_t *)(0x101e8fe30 + 0x3) = 0x75;  /* 0x1013b7f94 */
    *(uint8_t *)(0x101e8fe30 + 0x4) = 0x58;  /* 0x1013b7fac */
    *(uint8_t *)(0x101e8fe30 + 0x5) = 0x5f;  /* 0x1013b7fbc */
    *(uint8_t *)(0x101e8fe30 + 0x6) = 0x7d;  /* 0x1013b7fd0 */
    *(uint8_t *)(0x101e8fe30 + 0x7) = (0x57 & ~ 0x39) | 0x28;  /* 0x1013b7fec */
    *(uint8_t *)(0x101e8fe30 + 0x8) = 0xffffff74;  /* 0x1013b7ff8 */
    *(uint8_t *)(0x101e8fe30 + 0x9) = 0x69;  /* 0x1013b8004 */
    *(uint8_t *)(0x101e8fe30 + 0xa) = (0x4d | ~ 0xc6) & 0xf6;  /* 0x1013b8020 */
    *(uint8_t *)(0x101e8fe30 + 0xb) = 0xffffff6c;  /* 0x1013b802c */
    *(uint8_t *)(0x101e8fe30 + 0xc) = (0x5a & ~ 0x3f) | 0x25;  /* 0x1013b8048 */
    *(uint8_t *)(0x101e8fe30 + 0xd) = 0xf7 & (0xa | ~ 0x67);  /* 0x1013b8068 */
    *(uint8_t *)(0x101e8fe30 + 0xe) = 0x99999965;  /* 0x1013b8074 */
    /* 0x1013b8084: bfxil w21, w27, #0, #6 */
    *(uint8_t *)(0x101e8fe30 + 0xf) = 0x4c;  /* 0x1013b808c */
    *(uint8_t *)(0x101e8fe30 + 0x10) = 0xab;  /* 0x1013b80a8 */
    *(uint8_t *)(0x101e8fe30 + 0x11) = (0x9d & ~ 0x9d) | 0x0;  /* 0x1013b80c4 */
    *(uint8_t *)(0x101e8fe70) = 0xffffff64;  /* 0x1013b80d0 */
    *(uint8_t *)(0x101e8fe70 + 0x1) = 0x65;  /* 0x1013b80dc */
    *(uint8_t *)(0x101e8fe70 + 0x2) = 0x62;  /* 0x1013b80ec */
    *(uint8_t *)(0x101e8fe70 + 0x3) = 0x75;  /* 0x1013b80f8 */
    *(uint8_t *)(0x101e8fe70 + 0x4) = 0x67;  /* 0x1013b8100 */
    *(uint8_t *)(0x101e8fe70 + 0x5) = 0xdf & (0xa0 | ~ 0xc7);  /* 0x1013b8120 */
    *(uint8_t *)(0x101e8fe70 + 0x6) = 0xea;  /* 0x1013b8138 */
    *(uint8_t *)(0x101e8fe70 + 0x7) = 0x72;  /* 0x1013b8148 */
    *(uint8_t *)(0x101e8fe70 + 0x8) = 0x5f;  /* 0x1013b8154 */
    *(uint8_t *)(0x101e8fe70 + 0x9) = 0x9e;  /* 0x1013b8160 */
    *(uint8_t *)(0x101e8fe70 + 0xa) = 0xffffff74;  /* 0x1013b816c */
    *(uint8_t *)(0x101e8fe70 + 0xb) = 0x74;  /* 0x1013b817c */
    *(uint8_t *)(0x101e8fe70 + 0xc) = (0xe4 & ~ 0x85) | 0x1;  /* 0x1013b8198 */
    *(uint8_t *)(0x101e8fe70 + 0xd) = 0x6f;  /* 0x1013b81ac */
    *(uint8_t *)(0x101e8fe70 + 0xe) = 0x68;  /* 0x1013b81b8 */
    *(uint8_t *)(0x101e8fe70 + 0xf) = (0x40 & ~ 0x25) | 0x25;  /* 0x1013b81d0 */
    *(uint8_t *)(0x101e8fe70 + 0x10) = (0x17 & ~ 0x8c) | 0x88;  /* 0x1013b81f0 */
    *(uint8_t *)(0x101e8fe70 + 0x11) = 0xc1;  /* 0x1013b820c */
    *(uint8_t *)(0x101e8feb0) = 0x69;  /* 0x1013b8214 */
    *(uint8_t *)(0x101e8feb0 + 0x1) = 0x6e;  /* 0x1013b8224 */
    *(uint8_t *)(0x101e8feb0 + 0x2) = 0x7c;  /* 0x1013b8238 */
    *(uint8_t *)(0x101e8feb0 + 0x3) = 0x65;  /* 0x1013b8248 */
    *(uint8_t *)(0x101e8feb0 + 0x4) = 0x67;  /* 0x1013b8258 */
    *(uint8_t *)(0x101e8feb0 + 0x5) = 0x91;  /* 0x1013b8278 */
    *(uint8_t *)(0x101e8feb0 + 0x6) = 0x69;  /* 0x1013b828c */
    *(uint8_t *)(0x101e8feb0 + 0x7) = 0x74;  /* 0x1013b82a4 */
    *(uint8_t *)(0x101e8feb0 + 0x8) = 0x79;  /* 0x1013b82bc */
    *(uint8_t *)(0x101e8feb0 + 0x9) = 0x5f;  /* 0x1013b82c8 */
    *(uint8_t *)(0x101e8feb0 + 0xa) = 0x65;  /* 0x1013b82d4 */
    *(uint8_t *)(0x101e8feb0 + 0xb) = 0x6e;  /* 0x1013b82e4 */
    /* 0x1013b82f4: bfxil w24, w26, #0, #3 */
    *(uint8_t *)(0x101e8feb0 + 0xc) = 0x88;  /* 0x1013b82fc */
    *(uint8_t *)(0x101e8feb0 + 0xd) = 0xbd & (0xc2 | ~ 0xb0);  /* 0x1013b831c */
    *(uint8_t *)(0x101e8feb0 + 0xe) = (0x47 & ~ 0x68) | 0x28 ^ 0x46;  /* 0x1013b8338 */
    *(uint8_t *)(0x101e8feb0 + 0xf) = 0x65;  /* 0x1013b8348 */
    *(uint8_t *)(0x101e8feb0 + 0x10) = 0x73;  /* 0x1013b8358 */
    *(uint8_t *)(0x101e8feb0 + 0x11) = 0x88;  /* 0x1013b8370 */
    *(uint8_t *)(0x101e8fef0) = 0x69;  /* 0x1013b8380 */
    *(uint8_t *)(0x101e8fef0 + 0x1) = 0x6e;  /* 0x1013b8390 */
    *(uint8_t *)(0x101e8fef0 + 0x2) = (0x3a & ~ 0x4e) | 0x44;  /* 0x1013b83ac */
    *(uint8_t *)(0x101e8fef0 + 0x3) = (0x75 | ~ 0xef) & 0xef;  /* 0x1013b83c8 */
    *(uint8_t *)(0x101e8fef0 + 0x4) = 0x67;  /* 0x1013b83d8 */
    *(uint8_t *)(0x101e8fef0 + 0x5) = 0xf1;  /* 0x1013b83f4 */
    *(uint8_t *)(0x101e8fef0 + 0x6) = 0x69;  /* 0x1013b8400 */
    *(uint8_t *)(0x101e8fef0 + 0x7) = 0x74;  /* 0x1013b8410 */
    *(uint8_t *)(0x101e8fef0 + 0x8) = (0xf4 & ~ 0x6b) | 0xb ^ 0xe6;  /* 0x1013b842c */
    *(uint8_t *)(0x101e8fef0 + 0x9) = 0x5f;  /* 0x1013b843c */
    *(uint8_t *)(0x101e8fef0 + 0xa) = 0x73;  /* 0x1013b8448 */
    *(uint8_t *)(0x101e8fef0 + 0xb) = 0x69;  /* 0x1013b8454 */
    *(uint8_t *)(0x101e8fef0 + 0xc) = 0x80 | (0x3b & ~ 0xa3);  /* 0x1013b8474 */
    *(uint8_t *)(0x101e8fef0 + 0xd) = 0x7e;  /* 0x1013b848c */
    *(uint8_t *)(0x101e8fef0 + 0xe) = 0x61;  /* 0x1013b849c */
    *(uint8_t *)(0x101e8fef0 + 0xf) = 0xf4;  /* 0x1013b84b8 */
    *(uint8_t *)(0x101e8fef0 + 0x10) = (0x9a & ~ 0xef) | 0x65;  /* 0x1013b84d4 */
    *(uint8_t *)(0x101e8fef0 + 0x11) = 0x7f;  /* 0x1013b84ec */
    *(uint8_t *)(0x101e8fef0 + 0x12) = 0xffffff65;  /* 0x1013b84f8 */
    *(uint8_t *)(0x101e8fef0 + 0x13) = 0x0;  /* 0x1013b8504 */
    *(uint8_t *)(0x101e8ff30) = 0x69;  /* 0x1013b8514 */
    *(uint8_t *)(0x101e8ff30 + 0x1) = 0x6e;  /* 0x1013b8520 */
    *(uint8_t *)(0x101e8ff30 + 0x2) = 0x74;  /* 0x1013b852c */
    *(uint8_t *)(0x101e8ff30 + 0x3) = (0x26 | ~ 0xbc) & 0xfd;  /* 0x1013b8544 */
    *(uint8_t *)(0x101e8ff30 + 0x4) = (0x3a & ~ 0x76) | 0x44 ^ 0x2b;  /* 0x1013b8560 */
    *(uint8_t *)(0x101e8ff30 + 0x5) = (0x4f & ~ 0xae) | 0xa0 ^ 0x93;  /* 0x1013b8584 */
    *(uint8_t *)(0x101e8ff30 + 0x6) = (0x42 & ~ 0x9f) | 0x9d ^ 0xb4;  /* 0x1013b85a8 */
    *(uint8_t *)(0x101e8ff30 + 0x7) = 0x6a;  /* 0x1013b85c0 */
    *(uint8_t *)(0x101e8ff30 + 0x8) = 0x79;  /* 0x1013b85d0 */
    *(uint8_t *)(0x101e8ff30 + 0x9) = (0x4a & ~ 0x69) | 0x21 ^ 0x7c;  /* 0x1013b85ec */
    *(uint8_t *)(0x101e8ff30 + 0xa) = 0x65;  /* 0x1013b85fc */
    *(uint8_t *)(0x101e8ff30 + 0xb) = 0x76;  /* 0x1013b860c */
    *(uint8_t *)(0x101e8ff30 + 0xc) = (0xd7 & ~ 0x9f) | 0x8 ^ 0x21;  /* 0x1013b8628 */
    *(uint8_t *)(0x101e8ff30 + 0xd) = 0x64;  /* 0x1013b8634 */
    *(uint8_t *)(0x101e8ff30 + 0xe) = (0x94 & ~ 0xf1) | 0x61;  /* 0x1013b8650 */
    *(uint8_t *)(0x101e8ff30 + 0xf) = 0xb3;  /* 0x1013b8668 */
    *(uint8_t *)(0x101e8ff30 + 0x10) = 0xffffff63;  /* 0x1013b8674 */
    *(uint8_t *)(0x101e8ff30 + 0x11) = (0xb9 & ~ 0xdc) | 0x44;  /* 0x1013b868c */
    *(uint8_t *)(0x101e8ff30 + 0x12) = 0x0;  /* 0x1013b8698 */
    *(uint8_t *)(0x101e94630) = (0xd2 & ~ 0xbb) | 0x29;  /* 0x1013b86c4 */
    *(uint8_t *)(0x101e94630 + 0x1) = 0x6e;  /* 0x1013b86d4 */
    *(uint8_t *)(0x101e94630 + 0x2) = 0xdb & (0xa4 | ~ 0xd0);  /* 0x1013b86f4 */
    *(uint8_t *)(0x101e94630 + 0x3) = 0x65;  /* 0x1013b8708 */
    *(uint8_t *)(0x101e94630 + 0x4) = 0x67;  /* 0x1013b8724 */
    *(uint8_t *)(0x101e94630 + 0x5) = 0x72;  /* 0x1013b8738 */
    *(uint8_t *)(0x101e94630 + 0x6) = 0x7d;  /* 0x1013b874c */
    *(uint8_t *)(0x101e94630 + 0x7) = 0x30;  /* 0x1013b8768 */
    uint64_t v5_8778 = (0x735978af & ~ 0xcd799af0 - 0x735978af + 0xbe20e25f) * 0xa62cc887 | ~ 0x72e3a117 * (0x735978af & ~ 0xcd799af0 - 0x735978af + 0xbe20e25f) * 0xa62cc887 & ~ 0x72e3a117;  /* 0x1013b8778 */
    *(uint8_t *)(0x101e94630 + 0x8) = 0xffffff79;  /* 0x1013b8780 */
    *(uint8_t *)(0x101e94630 + 0x9) = 0x5f;  /* 0x1013b8794 */
    *(uint8_t *)(0x101e94630 + 0xa) = 0x65;  /* 0x1013b87a4 */
    *(uint8_t *)(0x101e94630 + 0xb) = (0x13 | ~ 0x9a) & 0xfe;  /* 0x1013b87c0 */
    *(uint8_t *)(0x101e94630 + 0xc) = 0xde & (0xa1 | ~ 0xc8);  /* 0x1013b87e0 */
    uint64_t v5_87e4 = (0x735978af & ~ 0xcd799af0 - 0x735978af + 0xbe20e25f) * 0xa62cc887 | 0x72e3a117 madd (0x735978af & ~ 0xcd799af0 - 0x735978af + 0xbe20e25f) * 0xa62cc887 & 0x72e3a117;  /* 0x1013b87e4 */
    *(uint8_t *)(0x101e94630 + 0xd) = 0x64;  /* 0x1013b87fc */
    *(uint8_t *)(0x101e94630 + 0xe) = 0x65;  /* 0x1013b8810 */
    *(uint8_t *)(0x101e94630 + 0xf) = (0x51 & ~ 0x27) | 0x26 ^ 0x18;  /* 0x1013b8830 */
    *(uint8_t *)(0x101e94630 + 0x10) = 0x63;  /* 0x1013b8844 */
    *(uint8_t *)(0x101e94630 + 0x11) = (0x7c & ~ 0x19) | 0x1;  /* 0x1013b885c */
    *(uint8_t *)(0x101e94630 + 0x12) = 0x70;  /* 0x1013b8878 */
    *(uint8_t *)(0x101e8fe30) = 0x64;  /* 0x1013b888c */
    *(uint8_t *)(0x101e8fe30 + 0x1) = 0x67;  /* 0x1013b88a0 */
    *(uint8_t *)(0x101e8fe30 + 0x2) = 0x37;  /* 0x1013b88bc */
    *(uint8_t *)(0x101e8fe30 + 0x3) = 0x75;  /* 0x1013b88cc */
    *(uint8_t *)(0x101e8fe30 + 0x4) = 0x67;  /* 0x1013b88d8 */
    *(uint8_t *)(0x101e8fe30 + 0x5) = (0xde | ~ 0x7e) & 0x7f;  /* 0x1013b88f4 */
    *(uint8_t *)(0x101e8fe30 + 0x6) = 0x65;  /* 0x1013b8900 */
    *(uint8_t *)(0x101e8fe30 + 0x7) = 0x6e;  /* 0x1013b8910 */
    *(uint8_t *)(0x101e8fe30 + 0x8) = 0x97;  /* 0x1013b892c */
    *(uint8_t *)(0x101e8fe30 + 0x9) = 0x69;  /* 0x1013b893c */
    *(uint8_t *)(0x101e8fe30 + 0xa) = (0xa & ~ 0xc6) | 0xc4 ^ 0xb8;  /* 0x1013b895c */
    *(uint8_t *)(0x101e8fe30 + 0xb) = 0x6f;  /* 0x1013b8970 */
    *(uint8_t *)(0x101e8fe30 + 0xc) = 0x65;  /* 0x1013b8980 */
    *(uint8_t *)(0x101e8fe30 + 0xd) = (0xf5 | ~ 0x67) & 0x6f;  /* 0x1013b8994 */
    *(uint8_t *)(0x101e8fe30 + 0xe) = 0x99999965;  /* 0x1013b89a0 */
    *(uint8_t *)(0x101e8fe30 + 0xf) = 0x5d;  /* 0x1013b89bc */
    *(uint8_t *)(0x101e8fe30 + 0x10) = 0xffffff74;  /* 0x1013b89c8 */
    *(uint8_t *)(0x101e8fe30 + 0x11) = 0x0;  /* 0x1013b89d8 */
    *(uint8_t *)(0x101e8fe70) = 0xffffff64;  /* 0x1013b89e4 */
    *(uint8_t *)(0x101e8fe70 + 0x1) = 0x67;  /* 0x1013b89f8 */
    *(uint8_t *)(0x101e8fe70 + 0x2) = (0x1d & ~ 0x7f) | 0x62;  /* 0x1013b8a14 */
    *(uint8_t *)(0x101e8fe70 + 0x3) = (0xe & ~ 0x7b) | 0x71;  /* 0x1013b8a2c */
    *(uint8_t *)(0x101e8fe70 + 0x4) = 0x67;  /* 0x1013b8a34 */
    *(uint8_t *)(0x101e8fe70 + 0x5) = 0x67;  /* 0x1013b8a44 */
    *(uint8_t *)(0x101e8fe70 + 0x6) = 0xffffff65;  /* 0x1013b8a50 */
    *(uint8_t *)(0x101e8fe70 + 0x7) = 0x7e;  /* 0x1013b8a64 */
    *(uint8_t *)(0x101e8fe70 + 0x8) = 0x5f;  /* 0x1013b8a70 */
    *(uint8_t *)(0x101e8fe70 + 0x9) = 0xffffffffffffffff;  /* 0x1013b8a84 */
    /* 0x1013b8a94: bfxil w30, w28, #0, #6 */
    *(uint8_t *)(0x101e8fe70 + 0xa) = (0xc0 & ~ 0xbb) ^ 0xf;  /* 0x1013b8a9c */
    *(uint8_t *)(0x101e8fe70 + 0xb) = 0x74;  /* 0x1013b8aac */
    *(uint8_t *)(0x101e8fe70 + 0xc) = (0x1b | ~ 0x85) & 0xe5;  /* 0x1013b8ac8 */
    *(uint8_t *)(0x101e8fe70 + 0xd) = 0x63;  /* 0x1013b8ad4 */
    *(uint8_t *)(0x101e8fe70 + 0xe) = 0x68;  /* 0x1013b8ae0 */
    *(uint8_t *)(0x101e8fe70 + 0xf) = (0xb7 & ~ 0x25) | 0x0 ^ 0xfffffff7;  /* 0x1013b8b00 */
    *(uint8_t *)(0x101e8fe70 + 0x10) = 0x6c;  /* 0x1013b8b18 */
    *(uint8_t *)(0x101e8fe70 + 0x11) = 0xffffff00;  /* 0x1013b8b24 */
    *(uint8_t *)(0x101e8feb0) = (0x9d & ~ 0x69) | 0x60 ^ 0x9d;  /* 0x1013b8b40 */
    *(uint8_t *)(0x101e8feb0 + 0x1) = 0x6e;  /* 0x1013b8b50 */
    /* 0x1013b8b5c: bfxil w19, w9, #0, #2 */
    *(uint8_t *)(0x101e8feb0 + 0x2) = 0x88;  /* 0x1013b8b60 */
    *(uint8_t *)(0x101e8feb0 + 0x3) = 0x7f;  /* 0x1013b8b78 */
    *(uint8_t *)(0x101e8feb0 + 0x4) = 0x10 | (0xcd & ~ 0x55);  /* 0x1013b8b98 */
    *(uint8_t *)(0x101e8feb0 + 0x5) = 0xfd & (0x8e | ~ 0xfc);  /* 0x1013b8bb8 */
    *(uint8_t *)(0x101e8feb0 + 0x6) = 0x69;  /* 0x1013b8bc8 */
    *(uint8_t *)(0x101e8feb0 + 0x7) = 0x80 | (0x5b & ~ 0xd0);  /* 0x1013b8be0 */
    *(uint8_t *)(0x101e8feb0 + 0x8) = 0x79;  /* 0x1013b8bec */
    *(uint8_t *)(0x101e8feb0 + 0x9) = 0x5f;  /* 0x1013b8bf8 */
    *(uint8_t *)(0x101e8feb0 + 0xa) = 0x65;  /* 0x1013b8c04 */
    *(uint8_t *)(0x101e8feb0 + 0xb) = 0x6e;  /* 0x1013b8c10 */
    *(uint8_t *)(0x101e8feb0 + 0xc) = 0x74;  /* 0x1013b8c1c */
    *(uint8_t *)(0x101e8feb0 + 0xd) = 0x72;  /* 0x1013b8c2c */
    /* 0x1013b8c38: bfxil w9, w19, #0, #1 */
    *(uint8_t *)(0x101e8feb0 + 0xe) = 0x68;  /* 0x1013b8c3c */
    *(uint8_t *)(0x101e8feb0 + 0xf) = (0xac & ~ 0xc9) | 0x41;  /* 0x1013b8c58 */
    *(uint8_t *)(0x101e8feb0 + 0x10) = 0x7f;  /* 0x1013b8c70 */
    *(uint8_t *)(0x101e8feb0 + 0x11) = 0x8;  /* 0x1013b8c84 */
    *(uint8_t *)(0x101e8fef0) = 0x7b;  /* 0x1013b8c98 */
    *(uint8_t *)(0x101e8fef0 + 0x1) = 0x6e;  /* 0x1013b8ca4 */
    *(uint8_t *)(0x101e8fef0 + 0x2) = (0x3a & ~ 0x4e) | 0x44;  /* 0x1013b8cc0 */
    *(uint8_t *)(0x101e8fef0 + 0x3) = (0x8a & ~ 0xef) | 0x65;  /* 0x1013b8cdc */
    *(uint8_t *)(0x101e8fef0 + 0x4) = (0xe2 & ~ 0x85) | 0x5;  /* 0x1013b8cf0 */
    *(uint8_t *)(0x101e8fef0 + 0x5) = 0xffffff72;  /* 0x1013b8cfc */
    *(uint8_t *)(0x101e8fef0 + 0x6) = 0x69;  /* 0x1013b8d08 */
    *(uint8_t *)(0x101e8fef0 + 0x7) = 0x74;  /* 0x1013b8d18 */
    *(uint8_t *)(0x101e8fef0 + 0x8) = 0x79;  /* 0x1013b8d28 */
    *(uint8_t *)(0x101e8fef0 + 0x9) = 0x5f;  /* 0x1013b8d38 */
    *(uint8_t *)(0x101e8fef0 + 0xa) = 0x73;  /* 0x1013b8d48 */
    *(uint8_t *)(0x101e8fef0 + 0xb) = 0x7f;  /* 0x1013b8d5c */
    *(uint8_t *)(0x101e8fef0 + 0xc) = (0xc4 & ~ 0xa3) | 0x23;  /* 0x1013b8d74 */
    *(uint8_t *)(0x101e8fef0 + 0xd) = 0x10 | (0xed & ~ 0x7c);  /* 0x1013b8d90 */
    *(uint8_t *)(0x101e8fef0 + 0xe) = (0x25 & ~ 0x44) | 0x40;  /* 0x1013b8da8 */
    *(uint8_t *)(0x101e8fef0 + 0xf) = 0x74;  /* 0x1013b8db4 */
    *(uint8_t *)(0x101e8fef0 + 0x10) = (0x9a & ~ 0xef) | 0x65;  /* 0x1013b8dd0 */
    *(uint8_t *)(0x101e8fef0 + 0x11) = 0x72;  /* 0x1013b8de0 */
    *(uint8_t *)(0x101e8fef0 + 0x12) = 0x67;  /* 0x1013b8df4 */
    *(uint8_t *)(0x101e8fef0 + 0x13) = 0x0;  /* 0x1013b8e00 */
    *(uint8_t *)(0x101e8ff30) = 0x69;  /* 0x1013b8e10 */
    *(uint8_t *)(0x101e8ff30 + 0x1) = 0x6e;  /* 0x1013b8e1c */
    *(uint8_t *)(0x101e8ff30 + 0x2) = (0x27 & ~ 0x46) | 0x40 ^ 0x15;  /* 0x1013b8e40 */
    *(uint8_t *)(0x101e8ff30 + 0x3) = 0x65;  /* 0x1013b8e50 */
    *(uint8_t *)(0x101e8ff30 + 0x4) = 0x76;  /* 0x1013b8e68 */
    *(uint8_t *)(0x101e8ff30 + 0x5) = (0x19 & ~ 0xae) | 0xa6 ^ 0xc5;  /* 0x1013b8e88 */
    *(uint8_t *)(0x101e8ff30 + 0x6) = 0x69;  /* 0x1013b8e98 */
    *(uint8_t *)(0x101e8ff30 + 0x7) = 0x74;  /* 0x1013b8ea4 */
    *(uint8_t *)(0x101e8ff30 + 0x8) = (0x8 & ~ 0x2f) | 0x27 ^ 0x5e;  /* 0x1013b8ec0 */
    *(uint8_t *)(0x101e8ff30 + 0x9) = 0x5f;  /* 0x1013b8ed0 */
    *(uint8_t *)(0x101e8ff30 + 0xa) = (0x73 & ~ 0x16) | 0x4;  /* 0x1013b8ef4 */
    *(uint8_t *)(0x101e8ff30 + 0xb) = 0x76;  /* 0x1013b8f04 */
    *(uint8_t *)(0x101e8ff30 + 0xc) = 0x69;  /* 0x1013b8f10 */
    *(uint8_t *)(0x101e8ff30 + 0xd) = 0x64;  /* 0x1013b8f1c */
    *(uint8_t *)(0x101e8ff30 + 0xe) = 0x65;  /* 0x1013b8f2c */
    *(uint8_t *)(0x101e8ff30 + 0xf) = 0xdddddd6e;  /* 0x1013b8f38 */
    *(uint8_t *)(0x101e8ff30 + 0x10) = 0xffffffffffffffe3;  /* 0x1013b8f4c */
    *(uint8_t *)(0x101e8ff30 + 0x11) = 0x65;  /* 0x1013b8f5c */
    *(uint8_t *)(0x101e8ff30 + 0x12) = 0x46 | (0xb9 & ~ 0x46);  /* 0x1013b8f78 */
    *(uint64_t *)(frame + 0x18c) = ((v5_87e4 | 0xd02e7f4e) > 0x3de2221d ? 1 : 0);  /* 0x1013b8f7c */
    if (((v5_87e4 | 0xd02e7f4e) > 0x3de2221d ) goto L_1013b8f90;  /* 0x1013b8f8c */
    goto L_1013b869c;  /* 0x1013b8f8c */
    *(uint64_t *)(frame + 0x16c) = ((0x102021 | ~ 0x45d04c1ff8d7ed4) & ~ 0xa7a91fca * 0xb72cdad8 > 0xbb92d420 ? 1 : 0);  /* 0x1013b8fe4 */
    if (((0x102021 | ~ 0x45d04c1ff8d7ed4) & ~ 0xa7a91fca * 0xb72cdad8 > 0xbb92d420 ) goto L_1013b93fc;  /* 0x1013b8ff4 */
    goto L_1013b9404;  /* 0x1013b8ff4 */
    /* 0x1013b901c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfc) = ((0xc5 | ~ 0x0 + 0x0) + 0x1 | 0x1d madd (0xc5 | ~ 0x0 + 0x0) + 0x1 & 0x1d != 0x2950f15d ? 1 : 0);  /* 0x1013b905c */
    uint64_t v8_9064 = dispatch_table_101f9f3a8[((0xc5 | ~ 0x0 + 0x0) + 0x1 | 0x1d madd (0xc5 | ~ 0x0 + 0x0) + 0x1 & 0x1d != 0x2950f15d ? 1 : 0)];  /* 0x1013b9064 */
    goto *(v8_9064);  /* unresolved indirect jump */  /* 0x1013b906c */
    *(uint64_t *)(frame + 0xec) = ((0x180022c0 ^ (0xc4 & ~ 0xa3)) + (0x180022c0 & (0xc4 & ~ 0xa3)) ^ 0xbd6a95fb + 0x18b18fcb > 0xfb4a0723 ? 1 : 0);  /* 0x1013b90b8 */
    uint64_t v8_90c0 = dispatch_table_101f9f3b8[((0x180022c0 ^ (0xc4 & ~ 0xa3)) + (0x180022c0 & (0xc4 & ~ 0xa3)) ^ 0xbd6a95fb + 0x18b18fcb > 0xfb4a0723 ? 1 : 0)];  /* 0x1013b90c0 */
    goto *(v8_90c0);  /* unresolved indirect jump */  /* 0x1013b90c8 */
    *(uint64_t *)(frame + 0xdc) = 0x0;  /* 0x1013b90d8 */
    goto L_1013b90ec;  /* dispatch[0] */  /* 0x1013b90e8 */
    /* 0x1013b9124: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcc) = ((0x676cebde / 0x47465ad6) | 0x5a madd (0x676cebde / 0x47465ad6) & 0x5a >> 0x3f | ~ 0xe2 != 0xa4373d9d ? 1 : 0);  /* 0x1013b9144 */
    uint64_t v8_914c = dispatch_table_101f9f3d8[((0x676cebde / 0x47465ad6) | 0x5a madd (0x676cebde / 0x47465ad6) & 0x5a >> 0x3f | ~ 0xe2 != 0xa4373d9d ? 1 : 0)];  /* 0x1013b914c */
    goto *(v8_914c);  /* unresolved indirect jump */  /* 0x1013b915c */
    uint64_t t_9168 = (uint64_t)_strcmp(0x72e3a117, dispatch_table_101933fe0[0xca]);  /* 0x1013b9168 */
    _strcmp(0x72e3a117, dispatch_table_101933fe0[0xca]);  /* 0x1013b9174 */
    *(uint64_t *)(frame + 0xbc) = 0;  /* 0x1013b9178 */
    goto *(0x8008df75013b918c);  /* unresolved indirect jump */  /* 0x1013b9188 */
    *(uint64_t *)(frame + 0xac) = (0 == 0x0 ? 1 : 0);  /* 0x1013b9194 */
    if ((0 == 0x0 ) goto L_1013b91a8;  /* 0x1013b91a4 */
    goto L_1013b8ff8;  /* 0x1013b91a4 */
    /* 0x1013b91f0: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x9c) = (0xa683fff8 != (0x4481140 & ~ 0x10081b0) | ~ 0xcc5c9743 - 0x0 + 0x0 ? 1 : 0);  /* 0x1013b9210 */
    if ((0xa683fff8 != (0x4481140 & ~ 0x10081b0) | ~ 0xcc5c9743 - 0x0 + 0x0 ) goto L_1013b9224;  /* 0x1013b9220 */
    goto L_1013b9224;  /* 0x1013b9220 */
    /* 0x1013b9250: eon w10, w10, w9 */
    uint64_t v10_9258 = (0x20343410 | (0x7c203273307f3713 & ~ 0xa234b418)) + (0x20343410 | (0x7c203273307f3713 & ~ 0xa234b418)) - (0x20343410 | (0x7c203273307f3713 & ~ 0xa234b418)) & ~ 0x7a9c0cca;  /* 0x1013b9258 */
    /* 0x1013b9264: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8c) = ((v10_9258 >> 0x3f) != 0xee48fa3f ? 1 : 0);  /* 0x1013b9284 */
    if (((v10_9258 >> 0x3f) != 0xee48fa3f ) goto L_1013b9494;  /* 0x1013b9294 */
    goto L_1013b9224;  /* 0x1013b9294 */
    *(uint64_t *)(frame + 0x10c) = 0x1;  /* 0x1013b92cc */
    goto L_1013b9494;  /* dispatch[1] */  /* 0x1013b92e4 */
    /* 0x1013b9318: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x1013b933c */
    goto L_1013b9360;  /* dispatch[1] */  /* 0x1013b934c */
    _strcmp(0x101933fe0, 0x101e94630);  /* 0x1013b935c */
    _strcmp(0x101933fe0, 0x101e94630);  /* 0x1013b93c0 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x1013b93c4 */
    goto L_1013b9298;  /* dispatch[1] */  /* 0x1013b93d4 */
    *(uint64_t *)(frame + 0x13c) = 0x0;  /* 0x1013b93e8 */
    goto L_1013b92e8;  /* dispatch[0] */  /* 0x1013b93f8 */
    *(uint64_t *)(dispatch_table_101f9f368[0x0]) = 0x1;  /* 0x1013b9400 */
    /* 0x1013b9420: umull x10, w10, w11 */
    /* 0x1013b943c: umull x10, w10, w11 */
    *(uint64_t *)(dispatch_table_101f9f368[0x0]) = 0x1;  /* 0x1013b9458 */
    *(uint64_t *)(frame + 0x15c) = ((0x101f9f368 & ~ 0x0) | (0x0 & ~ 0x101f9f368) >> 0x3b < 0x6254cab2 ? 1 : 0);  /* 0x1013b945c */
    if (((0x101f9f368 & ~ 0x0) | (0x0 & ~ 0x101f9f368) >> 0x3b < 0x6254cab2 ) goto L_1013b9470;  /* 0x1013b946c */
    goto L_1013b93fc;  /* 0x1013b946c */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x1013b9480 */
    goto L_1013b93d8;  /* dispatch[0] */  /* 0x1013b9490 */
    return 0x0;  /* 0x1013b94b0 */
}

// ---- 0x1013b94b4..0x1013b9c6c (494 insns) ----
uint64_t sub_1013b94b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_97d8;
    uint64_t t_9b4c;
    uint64_t v27_9a58;
    uint64_t v8_990c;
    uint64_t v8_9938;
    uint64_t v8_9a10;
    uint64_t v8_9bcc;
    uint64_t v8_9c34;
    uint64_t v9_9560;
    uint64_t v9_992c;
    uint64_t v9_9b5c;
    uint64_t v9_9bc0;
L_1013b94b4:;
    *(uint64_t *)(frame + 0x1a0) = 0x101f9f428;  /* 0x1013b94e8 */
    uint64_t v9_9560 = ((0x806880c0 | (0xf6bb396f & ~ 0x92eb80e0)) ^ 0xcac8b208 | ~ (0xa87ccfd6 | ~ 0x5931368c) | 0x21120de7 > 0x579cb3f8 ? 1 : 0);  /* 0x1013b9560 */
    *(uint64_t *)(frame + 0x19c) = v9_9560;  /* 0x1013b956c */
    *(uint64_t *)(frame + 0x190) = 0x101f9f438;  /* 0x1013b9570 */
    *(uint64_t *)(frame + 0x180) = 0x101eba490;  /* 0x1013b957c */
    *(uint64_t *)(frame + 0x17c) = 0xe0ac;  /* 0x1013b9584 */
    *(uint64_t *)(frame + 0x170) = 0x101f9f448;  /* 0x1013b9590 */
    *(uint64_t *)(frame + 0x160) = 0x101f9f458;  /* 0x1013b959c */
    *(uint64_t *)(frame + 0x150) = 0x101f9f468;  /* 0x1013b95a8 */
    *(uint64_t *)(frame + 0x140) = 0x101eba490;  /* 0x1013b95ac */
    *(uint64_t *)(frame + 0x13c) = 0xe0b0;  /* 0x1013b95b4 */
    *(uint64_t *)(frame + 0x130) = 0x101f9f478;  /* 0x1013b95c0 */
    *(uint64_t *)(frame + 0x120) = 0x101f9f488;  /* 0x1013b95cc */
    *(uint64_t *)(frame + 0x110) = 0x101eba490;  /* 0x1013b95d0 */
    *(uint64_t *)(frame + 0x10c) = 0xe0b3;  /* 0x1013b95d8 */
    *(uint64_t *)(frame + 0x100) = 0x101f9f498;  /* 0x1013b95e4 */
    *(uint64_t *)(frame + 0xf0) = 0x101f9f4a8;  /* 0x1013b95f0 */
    *(uint64_t *)(frame + 0xe0) = 0x101f9f4b8;  /* 0x1013b95fc */
    *(uint64_t *)(frame + 0xd0) = 0x101f9f4c8;  /* 0x1013b9608 */
    *(uint64_t *)(frame + 0xc0) = 0x101f9f4d8;  /* 0x1013b9614 */
    *(uint64_t *)(frame + 0xb0) = 0x101f9f4e8;  /* 0x1013b9620 */
    *(uint64_t *)(frame + 0xa0) = 0x101f9f4f8;  /* 0x1013b962c */
    *(uint64_t *)(frame + 0x90) = 0x101f9f508;  /* 0x1013b9638 */
    *(uint64_t *)(frame + 0x80) = 0x101eba490;  /* 0x1013b963c */
    *(uint64_t *)(frame + 0x7c) = 0xe0ac;  /* 0x1013b9640 */
    *(uint64_t *)(frame + 0x70) = 0x101eba490;  /* 0x1013b9644 */
    *(uint64_t *)(frame + 0x6c) = 0xe0aa;  /* 0x1013b9654 */
    *(uint64_t *)(frame + 0x60) = 0x101eba490;  /* 0x1013b9658 */
    *(uint64_t *)(frame + 0x5c) = 0xe0ae;  /* 0x1013b9660 */
    *(uint64_t *)(frame + 0x50) = 0x101eba490;  /* 0x1013b9664 */
    *(uint64_t *)(frame + 0x4c) = 0xe0b1;  /* 0x1013b966c */
    *(uint64_t *)(frame + 0x40) = 0x101eba490;  /* 0x1013b9678 */
    *(uint64_t *)(frame + 0x3c) = 0xe0b4;  /* 0x1013b9680 */
    *(uint64_t *)(frame + 0x30) = 0x101eba490;  /* 0x1013b968c */
    *(uint64_t *)(frame + 0x2c) = 0xe0b7;  /* 0x1013b969c */
    *(uint64_t *)(frame + 0x20) = 0x101eba490;  /* 0x1013b96a0 */
    *(uint64_t *)(frame + 0x1c) = 0xe0ba;  /* 0x1013b96b0 */
    goto *(dispatch_101f9f428[v9_9560]);  /* table 101f9f428, 64 entries; first: 0x1013b96c8, 0x1013b9718, 0x1013b97cc, 0x1013b9718, 0x1013b98cc, 0x1013b97f8 ... */  /* 0x1013b96c4 */
    /* 0x1013b96e4: svc #0x80 */
    /* 0x1013b96ec: svc #0x80 */
    goto L_1013b9708;  /* 0x1013b96f4 */
L_1013b96f8:;
    /* 0x1013b9704: svc #0x80 */
L_1013b9708:;
    *(uint64_t *)(frame + 0x0) = 0x1013b7570;  /* 0x1013b9714 */
    /* 0x1013b9734: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10) = frame + 0x0;  /* 0x1013b976c */
    /* 0x1013b9784: svc #0x80 */
    /* 0x1013b978c: svc #0x80 */
    goto L_1013b97a8;  /* 0x1013b9794 */
L_1013b9798:;
    /* 0x1013b97a4: svc #0x80 */
L_1013b97a8:;
    *(uint64_t *)(frame + 0x0) = 0x1013b7570;  /* 0x1013b97b4 */
    *(uint64_t *)(frame + 0x18c) = ((0x57846733 / 0xdf4a8182) >> 0x3c * 0x93739a45 ^ 0x365f9d8c > 0x76c8df3f ? 1 : 0);  /* 0x1013b97b8 */
    if (((0x57846733 / 0xdf4a8182) >> 0x3c * 0x93739a45 ^ 0x365f9d8c > 0x76c8df3f ) goto L_1013b9718;  /* 0x1013b97c8 */
    goto L_1013b97cc;  /* 0x1013b97c8 */
    /* indirect call through 0x1013b7570 */  /* 0x1013b97d4 */
    uint64_t t_97d8 = (uint64_t)_getpid();  /* 0x1013b97d8 */
    *(uint64_t *)(frame + 0x16c) = (t_97d8 > 0x0 ? 1 : 0);  /* 0x1013b97e4 */
    if ((t_97d8 > 0x0 ) goto L_1013b97f8;  /* 0x1013b97f4 */
    goto L_1013b98cc;  /* 0x1013b97f4 */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x1013b9850 */
    *(uint64_t *)(frame + 0x18) = t_97d8;  /* 0x1013b985c */
    goto L_1013b9868;  /* dispatch[0] */  /* 0x1013b9864 */
L_1013b9868:;
    _kill(t_97d8, 0x9, 0x1);  /* 0x1013b98b4 */
    *(uint64_t *)(frame + 0x14c) = ((0x5548f0e3 / 0x751bec6d) ^ 0xc2cba450 madd 0x9950741 > 0xf4da9472 ? 1 : 0);  /* 0x1013b98b8 */
    if (((0x5548f0e3 / 0x751bec6d) ^ 0xc2cba450 madd 0x9950741 > 0xf4da9472 ) goto L_1013b9c5c;  /* 0x1013b98c8 */
    goto L_1013b98cc;  /* 0x1013b98c8 */
    uint64_t v8_990c = (0x262f3d4e & ~ 0xaefc2c659f379cc) | (0xaefc2c659f379cc & ~ 0x262f3d4e) ^ (0x262f3d4e & ~ 0xed6290ea) | (0xed6290ea & ~ 0x262f3d4e);  /* 0x1013b990c */
    uint64_t v9_992c = (v8_990c | ~ (0xaefc2c659f379cc | ~ 0xed6290ea)) | ~ 0xc0774d7e * (v8_990c | ~ (0xaefc2c659f379cc | ~ 0xed6290ea)) & ~ 0xc0774d7e;  /* 0x1013b992c */
    uint64_t v8_9938 = (v8_990c | ~ (0xaefc2c659f379cc | ~ 0xed6290ea)) | 0xc0774d7e madd (v8_990c | ~ (0xaefc2c659f379cc | ~ 0xed6290ea)) & 0xc0774d7e;  /* 0x1013b9938 */
    *(uint64_t *)(frame + 0x12c) = ((v8_9938 | 0x89773bfc) madd (v8_9938 & 0x89773bfc) < 0x66e9a868 ? 1 : 0);  /* 0x1013b996c */
    if (((v8_9938 | 0x89773bfc) madd (v8_9938 & 0x89773bfc) < 0x66e9a868 ) goto L_1013b9988;  /* 0x1013b9984 */
    goto L_1013b9990;  /* 0x1013b9984 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x1013b998c */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x1013b9994 */
    *(uint64_t *)(frame + 0x11c) = 0;  /* 0x1013b9998 */
    goto *(0x80081cf8013b99b4);  /* unresolved indirect jump */  /* 0x1013b99a8 */
    ___error(0, 0x9, 0x1);  /* 0x1013b99ac */
    goto L_1013b9b00;  /* 0x1013b99b0 */
L_1013b99b4:;
    *(uint64_t *)(frame + 0xfc) = ((0x806d223e & ~ 0x98ff70db - 0x98ff7523) ^ 0x81090000 | 0x7e840000 ^ 0x733b0000 < 0x4fb0000 ? 1 : 0);  /* 0x1013b9a08 */
    uint64_t v8_9a10 = dispatch_table_101f9f498[((0x806d223e & ~ 0x98ff70db - 0x98ff7523) ^ 0x81090000 | 0x7e840000 ^ 0x733b0000 < 0x4fb0000 ? 1 : 0)];  /* 0x1013b9a10 */
    goto *(v8_9a10);  /* unresolved indirect jump */  /* 0x1013b9a18 */
L_1013b9a1c:;
    uint64_t v27_9a58 = ((0xedc08ef5 / 0xb1161780) + 0x7029610d + 0x8d503e0d - (0x8d503e0d & (0xedc08ef5 / 0xb1161780) + 0x7029610d) < 0x8d4c0000 ? 1 : 0);  /* 0x1013b9a58 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, 0x1);  /* 0x1013b9a64 */
    *(uint64_t *)(frame + 0xec) = v27_9a58;  /* 0x1013b9a68 */
    goto *(dispatch_101f9f4a8[v27_9a58]);  /* table 101f9f4a8, 64 entries; first: 0x1013b9a7c, 0x1013b9af0, 0x1013b9b84, 0x1013b9a98, 0x1013b9b00, 0x1013b99ac ... */  /* 0x1013b9a78 */
    *(uint64_t *)(frame + 0xdc) = (0 == 0x0 ? 1 : 0);  /* 0x1013b9a84 */
    if ((0 == 0x0 ) goto L_1013b9a98;  /* 0x1013b9a94 */
    goto L_1013b9b84;  /* 0x1013b9a94 */
    /* 0x1013b9ac4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcc) = 0x0;  /* 0x1013b9adc */
    goto L_1013b9b00;  /* dispatch[0] */  /* 0x1013b9aec */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, 0x1);  /* 0x1013b9af8 */
    goto L_1013b9a1c;  /* 0x1013b9afc */
L_1013b9b00:;
    /* 0x1013b9b24: eon w9, w8, w25 */
    uint64_t t_9b4c = (uint64_t)___error(0, (frame + 0x0) - 0x10, 0x1);  /* 0x1013b9b4c */
    *(uint64_t *)(frame + 0xbc) = ((0x185d1c6c | ~ (0xa8b0cb72 / 0x3a74eda4) | ~ 0x41690000) & ~ 0x41690000 + 0xa27e0000 > 0xa5e60000 ? 1 : 0);  /* 0x1013b9b54 */
    uint64_t v9_9b5c = dispatch_table_101f9f4d8[((0x185d1c6c | ~ (0xa8b0cb72 / 0x3a74eda4) | ~ 0x41690000) & ~ 0x41690000 + 0xa27e0000 > 0xa5e60000 ? 1 : 0)];  /* 0x1013b9b5c */
    goto *(v9_9b5c);  /* unresolved indirect jump */  /* 0x1013b9b64 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(t_9b4c)) == 0x0 ? 1 : 0);  /* 0x1013b9b70 */
    if (((*(uint32_t *)(t_9b4c)) == 0x0 ) goto L_1013b99b4;  /* 0x1013b9b80 */
    goto L_1013b9b84;  /* 0x1013b9b80 */
    uint64_t v9_9bc0 = (0xf9fedfc7 | ~ 0x615d0000) & ~ (0xf9fedfc7 & ~ 0x615d0000) & ~ 0x9be00000 * (0x9be00000 & ~ (0xf9fedfc7 | ~ 0x615d0000) & ~ (0xf9fedfc7 & ~ 0x615d0000));  /* 0x1013b9bc0 */
    uint64_t v8_9bcc = (0xf9fedfc7 | ~ 0x615d0000) & ~ (0xf9fedfc7 & ~ 0x615d0000) | 0x9be00000 madd (0xf9fedfc7 | ~ 0x615d0000) & ~ (0xf9fedfc7 & ~ 0x615d0000) & 0x9be00000;  /* 0x1013b9bcc */
    *(uint64_t *)(frame + 0x9c) = (v8_9bcc != 0x3bfd0000 ? 1 : 0);  /* 0x1013b9be0 */
    uint64_t v8_9c34 = (0x2d9f1197b3bf379 & ~ 0x59d1f681) - (0x59d1f681 & ~ 0x2d9f1197b3bf379) + (0xd89b255c & ~ (0x2d9f1197b3bf379 & ~ 0x59d1f681) - (0x59d1f681 & ~ 0x2d9f1197b3bf379) ^ 0xd89b255c - 0xd89b255c);  /* 0x1013b9c34 */
    *(uint64_t *)(frame + 0x8c) = (v8_9c34 != 0x4f870000 ? 1 : 0);  /* 0x1013b9c48 */
    if ((v8_9c34 != 0x4f870000 ) goto L_1013b97cc;  /* 0x1013b9c58 */
    goto L_1013b9be4;  /* 0x1013b9c58 */
    _kill(t_97d8, 0x0, 0x1);  /* 0x1013b9c64 */
    goto L_1013b9868;  /* 0x1013b9c68 */
}

// ---- 0x1013b9c6c..0x1013bbad0 (1945 insns) ----
uint64_t sub_1013b9c6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x680];
    uint64_t r_a238;
    uint64_t r_a600;
    uint64_t r_a9d0;
    uint64_t r_af18;
    uint64_t r_b30c;
    uint64_t r_b4dc;
    uint64_t r_b510;
    uint64_t r_b644;
    uint64_t r_b73c;
    uint64_t t_b254;
    uint64_t t_b25c;
    uint64_t t_b4e4;
    uint64_t t_b64c;
    uint64_t t_b744;
    uint64_t t_b8a8;
    uint64_t t_b980;
    uint64_t t_b988;
    uint64_t v10_a568;
    uint64_t v10_a668;
    uint64_t v10_ac48;
    uint64_t v10_ada0;
    uint64_t v10_b210;
    uint64_t v10_b6fc;
    uint64_t v11_b2c4;
    uint64_t v11_b9dc;
    uint64_t v12_a65c;
    uint64_t v12_b9d8;
    uint64_t v13_b2b8;
    uint64_t v14_aec8;
    uint64_t v15_aebc;
    uint64_t v24_b890;
    uint64_t v8_a308;
    uint64_t v8_a41c;
    uint64_t v8_a44c;
    uint64_t v8_a8f4;
    uint64_t v8_aa10;
    uint64_t v8_aa4c;
    uint64_t v8_abc8;
    uint64_t v8_b694;
    uint64_t v9_9ce4;
    uint64_t v9_afd0;
    uint64_t v9_b378;
    uint64_t v9_b700;
L_1013b9c6c:;
    *(uint64_t *)(frame + 0x658) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013b9ca4 */
    *(uint64_t *)(frame + 0x650) = 0x101f9f518;  /* 0x1013b9cb4 */
    uint64_t v9_9ce4 = (0x7b11699d & ~ 0x83401628) - (0x83401628 & ~ 0x7b11699d) | 0x110028cc & ~ (0x7b11699d & ~ 0x83401628) - (0x83401628 & ~ 0x7b11699d) ^ 0x110028cc;  /* 0x1013b9ce4 */
    *(uint64_t *)(frame + 0x64c) = ((v9_9ce4 madd 0xc2b8541) > 0xcbd221c ? 1 : 0);  /* 0x1013b9d0c */
    *(uint64_t *)(frame + 0x640) = 0x101f9f528;  /* 0x1013b9d1c */
    *(uint64_t *)(frame + 0x630) = 0x101f9f538;  /* 0x1013b9d28 */
    *(uint64_t *)(frame + 0x620) = 0x101f9f548;  /* 0x1013b9d34 */
    *(uint64_t *)(frame + 0x610) = 0x101f9f558;  /* 0x1013b9d40 */
    *(uint64_t *)(frame + 0x600) = 0x101f9f568;  /* 0x1013b9d4c */
    *(uint64_t *)(frame + 0x5f0) = 0x101f9f578;  /* 0x1013b9d58 */
    *(uint64_t *)(frame + 0x5e0) = 0x101f9f588;  /* 0x1013b9d64 */
    *(uint64_t *)(frame + 0x5d0) = 0x101eba490;  /* 0x1013b9d70 */
    *(uint64_t *)(frame + 0x5cc) = 0xe117;  /* 0x1013b9d78 */
    *(uint64_t *)(frame + 0x5c0) = 0x101f9f598;  /* 0x1013b9d84 */
    *(uint64_t *)(frame + 0x5b0) = 0x101f9f5a8;  /* 0x1013b9d90 */
    *(uint64_t *)(frame + 0x5a0) = 0x101f9f5b8;  /* 0x1013b9d9c */
    *(uint64_t *)(frame + 0x590) = 0x101f9f5c8;  /* 0x1013b9da8 */
    *(uint64_t *)(frame + 0x580) = 0x101f9f5d8;  /* 0x1013b9db4 */
    *(uint64_t *)(frame + 0x570) = 0x101f9f5e8;  /* 0x1013b9dc0 */
    *(uint64_t *)(frame + 0x560) = 0x101f9f5f8;  /* 0x1013b9dcc */
    *(uint64_t *)(frame + 0x550) = 0x101f9f608;  /* 0x1013b9dd8 */
    *(uint64_t *)(frame + 0x540) = 0x101f9f618;  /* 0x1013b9de4 */
    *(uint64_t *)(frame + 0x530) = 0x101f9f628;  /* 0x1013b9df0 */
    *(uint64_t *)(frame + 0x520) = 0x101f9f638;  /* 0x1013b9dfc */
    *(uint64_t *)(frame + 0x510) = 0x101f9f648;  /* 0x1013b9e08 */
    *(uint64_t *)(frame + 0x500) = 0x101f9f658;  /* 0x1013b9e14 */
    *(uint64_t *)(frame + 0x4f0) = 0x101f9f668;  /* 0x1013b9e20 */
    *(uint64_t *)(frame + 0x4e0) = 0x101f9f678;  /* 0x1013b9e2c */
    *(uint64_t *)(frame + 0x4d0) = 0x101eba490;  /* 0x1013b9e30 */
    *(uint64_t *)(frame + 0x4cc) = 0xe0e3;  /* 0x1013b9e38 */
    *(uint64_t *)(frame + 0x4c0) = 0x101eba490;  /* 0x1013b9e3c */
    *(uint64_t *)(frame + 0x4bc) = 0xe0e4;  /* 0x1013b9e44 */
    *(uint64_t *)(frame + 0x4b0) = 0x101f9f688;  /* 0x1013b9e50 */
    *(uint64_t *)(frame + 0x4a0) = 0x101f9f698;  /* 0x1013b9e5c */
    *(uint64_t *)(frame + 0x490) = 0x101f9f6a8;  /* 0x1013b9e68 */
    *(uint64_t *)(frame + 0x480) = 0x101f9f6b8;  /* 0x1013b9e74 */
    *(uint64_t *)(frame + 0x470) = 0x101f9f6c8;  /* 0x1013b9e80 */
    *(uint64_t *)(frame + 0x460) = 0x101f9f6d8;  /* 0x1013b9e8c */
    *(uint64_t *)(frame + 0x450) = 0x101f9f6e8;  /* 0x1013b9e98 */
    *(uint64_t *)(frame + 0x440) = 0x101f9f6f8;  /* 0x1013b9ea4 */
    *(uint64_t *)(frame + 0x430) = 0x101f9f708;  /* 0x1013b9eb0 */
    *(uint64_t *)(frame + 0x420) = 0x101f9f718;  /* 0x1013b9ebc */
    *(uint64_t *)(frame + 0x410) = 0x101f9f728;  /* 0x1013b9ec8 */
    *(uint64_t *)(frame + 0x400) = 0x101f9f738;  /* 0x1013b9ed4 */
    *(uint64_t *)(frame + 0x3f0) = 0x101f9f748;  /* 0x1013b9ee0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101f9f758;  /* 0x1013b9eec */
    *(uint64_t *)(frame + 0x3d0) = 0x101f9f768;  /* 0x1013b9ef8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101eba490;  /* 0x1013b9efc */
    *(uint64_t *)(frame + 0x3bc) = 0xe117;  /* 0x1013b9f08 */
    *(uint64_t *)(frame + 0x3b0) = 0x101eba490;  /* 0x1013b9f0c */
    *(uint64_t *)(frame + 0x3ac) = 0xe0f9;  /* 0x1013b9f14 */
    *(uint64_t *)(frame + 0x3a0) = 0x101eba490;  /* 0x1013b9f18 */
    *(uint64_t *)(frame + 0x39c) = 0xe0f9;  /* 0x1013b9f1c */
    *(uint64_t *)(frame + 0x390) = 0x101f9f778;  /* 0x1013b9f30 */
    *(uint64_t *)(frame + 0x380) = 0x101f9f788;  /* 0x1013b9f34 */
    *(uint64_t *)(frame + 0x370) = 0x101eba490;  /* 0x1013b9f38 */
    *(uint64_t *)(frame + 0x36c) = 0xe117;  /* 0x1013b9f3c */
    *(uint64_t *)(frame + 0x360) = 0x101eba490;  /* 0x1013b9f40 */
    *(uint64_t *)(frame + 0x35c) = 0xe111;  /* 0x1013b9f48 */
    *(uint64_t *)(frame + 0x350) = 0x101eba490;  /* 0x1013b9f4c */
    *(uint64_t *)(frame + 0x34c) = 0xe111;  /* 0x1013b9f50 */
    *(uint64_t *)(frame + 0x340) = 0x101eba490;  /* 0x1013b9f54 */
    *(uint64_t *)(frame + 0x33c) = 0xe10e;  /* 0x1013b9f5c */
    *(uint64_t *)(frame + 0x330) = 0x101eba490;  /* 0x1013b9f60 */
    *(uint64_t *)(frame + 0x32c) = 0xe10e;  /* 0x1013b9f64 */
    *(uint64_t *)(frame + 0x320) = 0x101eba490;  /* 0x1013b9f68 */
    *(uint64_t *)(frame + 0x31c) = 0xe10e;  /* 0x1013b9f6c */
    *(uint64_t *)(frame + 0x310) = 0x101eba490;  /* 0x1013b9f70 */
    *(uint64_t *)(frame + 0x30c) = 0xe10e;  /* 0x1013b9f74 */
    *(uint64_t *)(frame + 0x300) = 0x101f9f798;  /* 0x1013b9f80 */
    *(uint64_t *)(frame + 0x2f0) = 0x101f9f7a8;  /* 0x1013b9f8c */
    *(uint64_t *)(frame + 0x2e0) = 0x101f9f7b8;  /* 0x1013b9f98 */
    *(uint64_t *)(frame + 0x2d0) = 0x101f9f7c8;  /* 0x1013b9fa4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101f9f7d8;  /* 0x1013b9fb0 */
    *(uint64_t *)(frame + 0x2b0) = 0x101f9f7e8;  /* 0x1013b9fbc */
    *(uint64_t *)(frame + 0x2a0) = 0x101f9f7f8;  /* 0x1013b9fc8 */
    *(uint64_t *)(frame + 0x290) = 0x101f9f808;  /* 0x1013b9fd4 */
    *(uint64_t *)(frame + 0x280) = 0x101f9f818;  /* 0x1013b9fe0 */
    *(uint64_t *)(frame + 0x270) = 0x101f9f828;  /* 0x1013b9fec */
    *(uint64_t *)(frame + 0x260) = 0x101eba490;  /* 0x1013b9ff0 */
    *(uint64_t *)(frame + 0x25c) = 0xe113;  /* 0x1013b9ff8 */
    *(uint64_t *)(frame + 0x250) = 0x101f9f838;  /* 0x1013ba004 */
    *(uint64_t *)(frame + 0x240) = 0x101f9f848;  /* 0x1013ba010 */
    *(uint64_t *)(frame + 0x230) = 0x101eba490;  /* 0x1013ba014 */
    *(uint64_t *)(frame + 0x22c) = 0xe111;  /* 0x1013ba018 */
    *(uint64_t *)(frame + 0x220) = 0x101eba490;  /* 0x1013ba01c */
    *(uint64_t *)(frame + 0x21c) = 0xe117;  /* 0x1013ba020 */
    *(uint64_t *)(frame + 0x210) = 0x101eba490;  /* 0x1013ba024 */
    *(uint64_t *)(frame + 0x20c) = 0xe113;  /* 0x1013ba028 */
    *(uint64_t *)(frame + 0x200) = 0x101eba490;  /* 0x1013ba02c */
    *(uint64_t *)(frame + 0x1fc) = 0xe114;  /* 0x1013ba034 */
    *(uint64_t *)(frame + 0x1f0) = 0x101f9f858;  /* 0x1013ba040 */
    *(uint64_t *)(frame + 0x1e0) = 0x101f9f868;  /* 0x1013ba04c */
    *(uint64_t *)(frame + 0x1d0) = 0x101f9f878;  /* 0x1013ba058 */
    *(uint64_t *)(frame + 0x1c0) = 0x101f9f888;  /* 0x1013ba064 */
    *(uint64_t *)(frame + 0x1b0) = 0x101eba490;  /* 0x1013ba068 */
    *(uint64_t *)(frame + 0x1ac) = 0xe0c2;  /* 0x1013ba070 */
    *(uint64_t *)(frame + 0x1a0) = 0x101eba490;  /* 0x1013ba074 */
    *(uint64_t *)(frame + 0x19c) = 0xe0c5;  /* 0x1013ba07c */
    *(uint64_t *)(frame + 0x190) = 0x101eba490;  /* 0x1013ba080 */
    *(uint64_t *)(frame + 0x18c) = 0xe0c8;  /* 0x1013ba088 */
    *(uint64_t *)(frame + 0x180) = 0x101eba490;  /* 0x1013ba08c */
    *(uint64_t *)(frame + 0x17c) = 0xe0ce;  /* 0x1013ba094 */
    *(uint64_t *)(frame + 0x170) = 0x101eba490;  /* 0x1013ba098 */
    *(uint64_t *)(frame + 0x16c) = 0xe0d1;  /* 0x1013ba0a0 */
    *(uint64_t *)(frame + 0x160) = 0x101eba490;  /* 0x1013ba0a4 */
    *(uint64_t *)(frame + 0x15c) = 0xe0d4;  /* 0x1013ba0ac */
    *(uint64_t *)(frame + 0x150) = 0x101eba490;  /* 0x1013ba0b0 */
    *(uint64_t *)(frame + 0x14c) = 0xe0d7;  /* 0x1013ba0b8 */
    *(uint64_t *)(frame + 0x140) = 0x101eba490;  /* 0x1013ba0bc */
    *(uint64_t *)(frame + 0x13c) = 0xe0da;  /* 0x1013ba0c4 */
    *(uint64_t *)(frame + 0x130) = 0x101eba490;  /* 0x1013ba0c8 */
    *(uint64_t *)(frame + 0x12c) = 0xe0de;  /* 0x1013ba0d0 */
    *(uint64_t *)(frame + 0x120) = 0x101eba490;  /* 0x1013ba0d4 */
    *(uint64_t *)(frame + 0x11c) = 0xe0e1;  /* 0x1013ba0dc */
    *(uint64_t *)(frame + 0x110) = 0x101eba490;  /* 0x1013ba0e0 */
    *(uint64_t *)(frame + 0x10c) = 0xe0e5;  /* 0x1013ba0e8 */
    *(uint64_t *)(frame + 0x100) = 0x101eba490;  /* 0x1013ba0ec */
    *(uint64_t *)(frame + 0xfc) = 0xe0e8;  /* 0x1013ba0f4 */
    *(uint64_t *)(frame + 0xf0) = 0x101eba490;  /* 0x1013ba0f8 */
    *(uint64_t *)(frame + 0xec) = 0xe0eb;  /* 0x1013ba100 */
    *(uint64_t *)(frame + 0xe0) = 0x101eba490;  /* 0x1013ba104 */
    *(uint64_t *)(frame + 0xdc) = 0xe0ee;  /* 0x1013ba10c */
    *(uint64_t *)(frame + 0xd0) = 0x101eba490;  /* 0x1013ba110 */
    *(uint64_t *)(frame + 0xcc) = 0xe0f1;  /* 0x1013ba118 */
    *(uint64_t *)(frame + 0xc0) = 0x101eba490;  /* 0x1013ba11c */
    *(uint64_t *)(frame + 0xbc) = 0xe0f4;  /* 0x1013ba124 */
    *(uint64_t *)(frame + 0xb0) = 0x101eba490;  /* 0x1013ba128 */
    *(uint64_t *)(frame + 0xac) = 0xe0fa;  /* 0x1013ba130 */
    *(uint64_t *)(frame + 0xa0) = 0x101eba490;  /* 0x1013ba134 */
    *(uint64_t *)(frame + 0x9c) = 0xe103;  /* 0x1013ba13c */
    *(uint64_t *)(frame + 0x90) = 0x101eba490;  /* 0x1013ba140 */
    *(uint64_t *)(frame + 0x8c) = 0xe106;  /* 0x1013ba148 */
    *(uint64_t *)(frame + 0x80) = 0x101eba490;  /* 0x1013ba14c */
    *(uint64_t *)(frame + 0x7c) = 0xe109;  /* 0x1013ba154 */
    *(uint64_t *)(frame + 0x70) = 0x101eba490;  /* 0x1013ba158 */
    *(uint64_t *)(frame + 0x6c) = 0xe10c;  /* 0x1013ba160 */
    *(uint64_t *)(frame + 0x60) = 0x101eba490;  /* 0x1013ba164 */
    *(uint64_t *)(frame + 0x5c) = 0xe10f;  /* 0x1013ba16c */
    *(uint64_t *)(frame + 0x50) = 0x101eba490;  /* 0x1013ba170 */
    *(uint64_t *)(frame + 0x4c) = 0xe115;  /* 0x1013ba178 */
    *(uint64_t *)(frame + 0x40) = 0x101eba490;  /* 0x1013ba17c */
    *(uint64_t *)(frame + 0x3c) = 0xe118;  /* 0x1013ba184 */
    if (((v9_9ce4 madd 0xc2b8541) > 0xcbd221c ) goto L_1013bb84c;  /* 0x1013ba18c */
    goto L_1013bb834;  /* 0x1013ba18c */
    *(uint64_t *)(frame + 0x40c) = ((0x4a75a8c8 / 0x5c9186fb) ^ 0x8ec1ee60 + 0x87976e47 | 0x1b12b3c3 > 0x60d33b35 ? 1 : 0);  /* 0x1013ba1d8 */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x1013ba218 */
    goto L_1013ba22c;  /* dispatch[0] */  /* 0x1013ba228 */
    id r_a238 = objc_msgSend(x26, *(uint64_t *)(frame + 0x18));  /* 0x1013ba238 */
    *(uint64_t *)(frame + 0x3ec) = ((0x48032741 | ~ (0x5a2ba3f07807277b | ~ 0xc9232741)) != 0xfac6b4ae ? 1 : 0);  /* 0x1013ba2ac */
    if (((0x48032741 | ~ (0x5a2ba3f07807277b | ~ 0xc9232741)) != 0xfac6b4ae ) goto L_1013ba2c0;  /* 0x1013ba2bc */
    goto L_1013ba2c0;  /* 0x1013ba2bc */
    uint64_t v8_a308 = (0xfdd6fffd & ~ 0x32ab6bd5) - (0x32ab6bd5 & ~ 0xfdd6fffd) + (0x904b9ec0 | ~ (0xfdd6fffd & ~ 0x32ab6bd5) - (0x32ab6bd5 & ~ 0xfdd6fffd));  /* 0x1013ba308 */
    *(uint64_t *)(frame + 0x3dc) = ((v8_a308 + 0x1) > 0xa54f7284 ? 1 : 0);  /* 0x1013ba320 */
    if (((v8_a308 + 0x1) > 0xa54f7284 ) goto L_1013ba2c0;  /* 0x1013ba330 */
    goto L_1013ba334;  /* 0x1013ba330 */
    *(uint64_t *)(frame + 0x3cc) = (r_a238 == 0x7fffffffffffffff ? 1 : 0);  /* 0x1013ba340 */
    if ((r_a238 == 0x7fffffffffffffff ) goto L_1013ba354;  /* 0x1013ba350 */
    goto L_1013bab54;  /* 0x1013ba350 */
    *(uint64_t *)(frame + 0x2fc) = ((0x33bb4b03f9604f82 & ~ 0x2c388fe5) < 0x1a0f1e0e ? 1 : 0);  /* 0x1013ba3b8 */
    if (((0x33bb4b03f9604f82 & ~ 0x2c388fe5) < 0x1a0f1e0e ) goto L_1013ba518;  /* 0x1013ba3c8 */
    goto L_1013ba3cc;  /* 0x1013ba3c8 */
L_1013ba3cc:;
    /* 0x1013ba3f4: umull x8, w8, w9 */
    uint64_t v8_a41c = (0xfd7166e2 & ~ (0x7b709952 & ~ 0x99abd599 - 0x15e4be61d) >> 0x3e) | (0x7b709952 & ~ 0x99abd599 - 0x15e4be61d) >> 0x3e & ~ 0xfd7166e2;  /* 0x1013ba41c */
    *(uint64_t *)(frame + 0x2ec) = ((v8_a41c ^ (0xfd7166e2 & ~ 0x3fb7d077) | (0x3fb7d077 & ~ 0xfd7166e2)) + 0x7061d07d < 0x77a77fa9 ? 1 : 0);  /* 0x1013ba444 */
    uint64_t v8_a44c = dispatch_table_101f9f7a8[((v8_a41c ^ (0xfd7166e2 & ~ 0x3fb7d077) | (0x3fb7d077 & ~ 0xfd7166e2)) + 0x7061d07d < 0x77a77fa9 ? 1 : 0)];  /* 0x1013ba44c */
    goto *(v8_a44c);  /* unresolved indirect jump */  /* 0x1013ba454 */
    *(uint64_t *)(frame + 0x2dc) = ((x25 + 0x1) == (*(uint64_t *)(frame + 0x8)) ? 1 : 0);  /* 0x1013ba468 */
    if (((x25 + 0x1) == (*(uint64_t *)(frame + 0x8)) ) goto L_1013ba51c;  /* 0x1013ba478 */
    goto L_1013ba47c;  /* 0x1013ba478 */
    *(uint64_t *)(frame + 0x4ac) = 0x0;  /* 0x1013ba498 */
    goto L_1013ba7cc;  /* dispatch[0] */  /* 0x1013ba4a8 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x49c) = ((0x293cf9f799e752f2 & ~ 0x293cf9f718072a2b + 0xa3a2d7b3) | ~ 0x21e04a40 < 0xa6a21127 ? 1 : 0);  /* 0x1013ba504 */
    if (((0x293cf9f799e752f2 & ~ 0x293cf9f718072a2b + 0xa3a2d7b3) | ~ 0x21e04a40 < 0xa6a21127 ) goto L_1013ba4ac;  /* 0x1013ba514 */
    goto L_1013ba838;  /* 0x1013ba514 */
    goto L_1013ba3cc;  /* 0x1013ba518 */
L_1013ba51c:;
    uint64_t v10_a568 = (0x53c19c2a & ~ (0xe98c9dda / 0x7ad92c2d) * 0x2d648de7 & 0x5c39cb2c) | (0xe98c9dda / 0x7ad92c2d) * 0x2d648de7 & 0x5c39cb2c & ~ 0x53c19c2a;  /* 0x1013ba568 */
    *(uint64_t *)(frame + 0x2cc) = (v10_a568 == 0x36540281 ? 1 : 0);  /* 0x1013ba57c */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x1013ba5d4 */
    goto L_1013ba5e8;  /* dispatch[1] */  /* 0x1013ba5e4 */
    id r_a600 = objc_msgSend(x25 + 0x1, *(uint64_t *)(frame + 0x0));  /* 0x1013ba600 */
    *(uint64_t *)(frame + 0x8) = r_a600;  /* 0x1013ba604 */
    uint64_t v12_a65c = (0x4d076fb8 | ~ 0x6eafc33f + 0x6eafc33f) + 0x1 | ~ 0xf99e1d2 * (0x4d076fb8 | ~ 0x6eafc33f + 0x6eafc33f) + 0x1 & ~ 0xf99e1d2;  /* 0x1013ba65c */
    uint64_t v10_a668 = (0x4d076fb8 | ~ 0x6eafc33f + 0x6eafc33f) + 0x1 | 0xf99e1d2 madd (0x4d076fb8 | ~ 0x6eafc33f + 0x6eafc33f) + 0x1 & 0xf99e1d2;  /* 0x1013ba668 */
    *(uint64_t *)(frame + 0x2ac) = ((v10_a668 | 0x9d1303cc) madd (v10_a668 & 0x9d1303cc) > 0x19b20ebd ? 1 : 0);  /* 0x1013ba6a0 */
    if (((v10_a668 | 0x9d1303cc) madd (v10_a668 & 0x9d1303cc) > 0x19b20ebd ) goto L_1013ba6bc;  /* 0x1013ba6b8 */
    goto L_1013ba710;  /* 0x1013ba6b8 */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x1013ba6fc */
    goto L_1013ba764;  /* dispatch[0] */  /* 0x1013ba70c */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x1013ba750 */
    goto L_1013ba764;  /* dispatch[0] */  /* 0x1013ba760 */
    *(uint64_t *)(frame + 0x28c) = (r_a600 == 0x0 ? 1 : 0);  /* 0x1013ba770 */
    if ((r_a600 == 0x0 ) goto L_1013bb018;  /* 0x1013ba784 */
    goto L_1013ba788;  /* 0x1013ba784 */
    *(uint64_t *)(frame + 0x18) = @selector(rangeOfCharacterFromSet:);  /* 0x1013ba798 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(frame + 0x20);  /* 0x1013ba798 */
    *(uint64_t *)(frame + 0x4ac) = 0x0;  /* 0x1013ba7b8 */
    goto L_1013ba7cc;  /* dispatch[0] */  /* 0x1013ba7c8 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x49c) = ((0x293cf9f799e752f2 & ~ 0x293cf9f718072a2b + 0xa3a2d7b3) | ~ 0x21e04a40 < 0xa6a21127 ? 1 : 0);  /* 0x1013ba824 */
    if (((0x293cf9f799e752f2 & ~ 0x293cf9f718072a2b + 0xa3a2d7b3) | ~ 0x21e04a40 < 0xa6a21127 ) goto L_1013ba4ac;  /* 0x1013ba834 */
    goto L_1013ba838;  /* 0x1013ba834 */
    *(uint64_t *)(frame + 0x48c) = ((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0x20)) ? 1 : 0);  /* 0x1013ba844 */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0x20)) ) goto L_1013ba940;  /* 0x1013ba854 */
    goto L_1013ba858;  /* 0x1013ba854 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x1013ba8cc */
    uint64_t v8_a8f4 = (0x63c97b6b | ~ 0x76df3310 + 0x76df3310) + 0x1 | 0x9f85aef1 & ~ (0x63c97b6b | ~ 0x76df3310 + 0x76df3310) + 0x1 ^ 0x9f85aef1;  /* 0x1013ba8f4 */
    /* 0x1013ba900: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x46c) = ((v8_a8f4 >> 0x3f) - w28 - w24 + w28 < 0xd91fc6b1 ? 1 : 0);  /* 0x1013ba924 */
    if (((v8_a8f4 >> 0x3f) - w28 - w24 + w28 < 0xd91fc6b1 ) goto L_1013ba938;  /* 0x1013ba934 */
    goto L_1013ba8d0;  /* 0x1013ba934 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x10), *(uint64_t *)(frame + 0x0), x21);  /* 0x1013ba93c */
    *(uint64_t *)(frame + 0x45c) = 0x1;  /* 0x1013ba998 */
    goto L_1013ba9ac;  /* dispatch[1] */  /* 0x1013ba9a8 */
    /* ldr x8, [x21 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x44c) = 0;  /* 0x1013ba9b4 */
    goto *(0x80089529013ba9c8);  /* unresolved indirect jump */  /* 0x1013ba9c4 */
    id r_a9d0 = objc_msgSend(x26, *(uint64_t *)(frame + 0x30));  /* 0x1013ba9d0 */
    uint64_t v8_aa10 = (0x45911587 & ~ 0x19d1c6d0) | (0x19d1c6d0 & ~ 0x45911587) ^ (0x45911587 & ~ 0x7e3da422) | (0x7e3da422 & ~ 0x45911587) | ~ (0x19d1c6d0 | ~ 0x7e3da422);  /* 0x1013baa10 */
    uint64_t v8_aa4c = (v8_aa10 & 0xa9471cb6) | 0x9214a8c7 madd (v8_aa10 & 0xa9471cb6) & 0x9214a8c7 + (0xfc079ef7 | ~ (v8_aa10 & 0xa9471cb6) | 0x9214a8c7 madd (v8_aa10 & 0xa9471cb6) & 0x9214a8c7);  /* 0x1013baa4c */
    *(uint64_t *)(frame + 0x43c) = ((v8_aa4c + 0x1) < 0xb810f7f2 ? 1 : 0);  /* 0x1013baa64 */
    if (((v8_aa4c + 0x1) < 0xb810f7f2 ) goto L_1013baa80;  /* 0x1013baa7c */
    goto L_1013baadc;  /* 0x1013baa7c */
    *(uint64_t *)(frame + 0x42c) = 0x1;  /* 0x1013baac8 */
    goto L_1013baadc;  /* dispatch[1] */  /* 0x1013baad8 */
    *(uint64_t *)(frame + 0x42c) = 0x1;  /* 0x1013bab24 */
    goto L_1013baadc;  /* dispatch[1] */  /* 0x1013bab34 */
    *(uint64_t *)(frame + 0x41c) = (r_a9d0 == 0x0 ? 1 : 0);  /* 0x1013bab40 */
    if ((r_a9d0 == 0x0 ) goto L_1013bab54;  /* 0x1013bab50 */
    goto L_1013ba190;  /* 0x1013bab50 */
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x1013bab58 */
    goto L_1013bb100;  /* 0x1013bab60 */
L_1013bab64:;
    goto L_1013bab6c;  /* 0x1013bab64 */
L_1013bab68:;
L_1013bab6c:;
    uint64_t v8_abc8 = (0xf506773ea3096fc8 & ~ 0x8e95f715 - 0xea0cee7cd0a608a5) ^ 0xd894ccf1 + (0xf506773ea3096fc8 & ~ 0x8e95f715 - 0xea0cee7cd0a608a5) & 0xd894ccf1;  /* 0x1013babc8 */
    *(uint64_t *)(frame + 0x24c) = (v8_abc8 == 0xf0764b4c ? 1 : 0);  /* 0x1013babdc */
    if ((v8_abc8 == 0xf0764b4c ) goto L_1013bba64;  /* 0x1013babf0 */
    goto L_1013bba6c;  /* 0x1013babf0 */
    uint64_t v10_ac48 = ((0xd6d6880b & ~ 0xf5066ce) & 0x68a4601a | 0xc93320a & ~ (0xd6d6880b & ~ 0xf5066ce) & 0x68a4601a ^ 0xc93320a < 0x3acf1ea ? 1 : 0);  /* 0x1013bac48 */
    *(uint64_t *)(frame + 0x5bc) = v10_ac48;  /* 0x1013bac4c */
    goto *(dispatch_101f9f598[v10_ac48]);  /* table 101f9f598, 64 entries; first: 0x1013bb1d8, 0x1013bb1d8, 0x1013bb240, 0x1013bb1d8, 0x1013bb9a4, 0x1013bb9a4 ... */  /* 0x1013bac5c */
    _objc_release(x26);  /* 0x1013bac68 */
    *(uint64_t *)(frame + 0x38c) = ((0x6a05747 & ~ 0x126c1174) + 0x18fa6086 & 0x7f099289 != 0xdf564605 ? 1 : 0);  /* 0x1013bacb4 */
    if (((0x6a05747 & ~ 0x126c1174) + 0x18fa6086 & 0x7f099289 != 0xdf564605 ) goto L_1013bb5c4;  /* 0x1013bacc4 */
    goto L_1013bb5bc;  /* 0x1013bacc4 */
    *(uint64_t *)(frame + 0x4ec) = 0x0;  /* 0x1013bad34 */
    goto L_1013bad48;  /* dispatch[0] */  /* 0x1013bad44 */
    *(uint64_t *)(frame + 0x4dc) = ((0x18b8d89bb701ef44 | ~ 0x742489e0) & (0x742489e0 | ~ 0x18b8d89bb701ef44) == 0x72890af8 ? 1 : 0);  /* 0x1013bad98 */
    uint64_t v10_ada0 = dispatch_table_101f9f678[((0x18b8d89bb701ef44 | ~ 0x742489e0) & (0x742489e0 | ~ 0x18b8d89bb701ef44) == 0x72890af8 ? 1 : 0)];  /* 0x1013bada0 */
    goto *(v10_ada0);  /* unresolved indirect jump */  /* 0x1013bada8 */
    __Unwind_Resume(0, *(uint64_t *)(frame + 0x30), x21);  /* 0x1013badb0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013badf0;  /* 0x1013badc8 */
L_1013badcc:;
    return 0x0;  /* 0x1013badec */
L_1013badf0:;
    ___stack_chk_fail(0x0, *(uint64_t *)(frame + 0x30), x21);  /* 0x1013badf0 */
L_1013badf4:;
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1013badf8 */
    goto L_1013bb3e8;  /* 0x1013badfc */
L_1013bae00:;
    [a0 isKindOfClass:x21];  /* 0x1013bae0c */
    *(uint64_t *)(frame + 0x60c) = ((0xcf93fed8 & ~ (0xc381fed8 & ~ 0x8d934458)) * 0x1a94ee16 & 0x15d7f796 + 0x6fe4a794 < 0x7a4f3fd4 ? 1 : 0);  /* 0x1013bae74 */
    /* 0x1013baea8: umull x14, w14, w12 */
    uint64_t v15_aebc = (0x5df76ed7 & ~ (0x14d366d5 & ~ 0x59a52c06)) >> 0x3e | ~ 0x5be80f28 * (0x5df76ed7 & ~ (0x14d366d5 & ~ 0x59a52c06)) >> 0x3e & ~ 0x5be80f28;  /* 0x1013baebc */
    uint64_t v14_aec8 = (0x5df76ed7 & ~ (0x14d366d5 & ~ 0x59a52c06)) >> 0x3e | 0x5be80f28 madd (0x5df76ed7 & ~ (0x14d366d5 & ~ 0x59a52c06)) >> 0x3e & 0x5be80f28;  /* 0x1013baec8 */
    *(uint64_t *)(frame + 0x5fc) = ((v14_aec8 & ~ (0x98b0c517 ^ v14_aec8)) < 0x12d1ffd7 ? 1 : 0);  /* 0x1013baedc */
    if (((v14_aec8 & ~ (0x98b0c517 ^ v14_aec8)) < 0x12d1ffd7 ) goto L_1013baef0;  /* 0x1013baeec */
    goto L_1013bae90;  /* 0x1013baeec */
    *(uint64_t *)(frame + 0x5ec) = 0;  /* 0x1013baef4 */
    goto *(dispatch_101f9f578[0]);  /* table 101f9f578, 64 entries; first: 0x1013baf3c, 0x1013baf08, 0x1013babf4, 0x1013baf3c, 0x1013bb1d8, 0x1013bb1d8 ... */  /* 0x1013baf04 */
    *(uint64_t *)(frame + 0x30) = @selector(length);  /* 0x1013baf14 */
    id r_af18 = [a0 length:x21];  /* 0x1013baf18 */
    *(uint64_t *)(frame + 0x5dc) = (r_af18 == 0x0 ? 1 : 0);  /* 0x1013baf28 */
    if ((r_af18 == 0x0 ) goto L_1013baf3c;  /* 0x1013baf38 */
    goto L_1013babf4;  /* 0x1013baf38 */
    /* 0x1013baf6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x1013baf84 */
    goto L_1013bb174;  /* dispatch[0] */  /* 0x1013baf94 */
    uint64_t v9_afd0 = (0xc75de47c | ~ 0xdc66f0c4) madd 0xa7c8c0e8 + dispatch_table_101f9f858[0x0] - (dispatch_table_101f9f858[0x0] & (0xc75de47c | ~ 0xdc66f0c4) madd 0xa7c8c0e8);  /* 0x1013bafd0 */
    *(uint64_t *)(frame + 0x50c) = (v9_afd0 != 0x35463aa1 ? 1 : 0);  /* 0x1013bafe4 */
    if ((v9_afd0 != 0x35463aa1 ) goto L_1013baff8;  /* 0x1013baff4 */
    goto L_1013baf98;  /* 0x1013baff4 */
    *(uint64_t *)(frame + 0x4fc) = (r_a600 == 0x0 ? 1 : 0);  /* 0x1013bb004 */
    if ((r_a600 == 0x0 ) goto L_1013bb018;  /* 0x1013bb014 */
    goto L_1013bacc8;  /* 0x1013bb014 */
    *(uint64_t *)(frame + 0x27c) = ((0x4f5b530df6eaf04 & ~ 0x4f5b530fd85671a) | 0x7c50cdee < 0x51b0af6b ? 1 : 0);  /* 0x1013bb068 */
    if (((0x4f5b530df6eaf04 & ~ 0x4f5b530fd85671a) | 0x7c50cdee < 0x51b0af6b ) goto L_1013bb07c;  /* 0x1013bb078 */
    goto L_1013bb08c;  /* 0x1013bb078 */
    _objc_release(0x0);  /* 0x1013bb080 */
    _objc_retain(a0);  /* 0x1013bb088 */
    _objc_release(0x0);  /* 0x1013bb0dc */
    _objc_retain(a0);  /* 0x1013bb0e4 */
    *(uint64_t *)(frame + 0x26c) = ((0x80000010 | ~ (0x90001030 | ~ 0x8f9006d9)) * 0x738b7771 | 0xcade12e1 > 0x1f0494ba ? 1 : 0);  /* 0x1013bb0e8 */
    if (((0x80000010 | ~ (0x90001030 | ~ 0x8f9006d9)) * 0x738b7771 | 0xcade12e1 > 0x1f0494ba ) goto L_1013bb0fc;  /* 0x1013bb0f8 */
    goto L_1013bb08c;  /* 0x1013bb0f8 */
L_1013bb100:;
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1013bb104 */
    /* 0x1013bb138: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x1013bb150 */
    goto L_1013bb174;  /* dispatch[0] */  /* 0x1013bb160 */
    _objc_release(a0);  /* 0x1013bb168 */
    _objc_autoreleaseReturnValue(a0);  /* 0x1013bb170 */
    _objc_release(a0);  /* 0x1013bb1b8 */
    _objc_autoreleaseReturnValue(a0);  /* 0x1013bb1c0 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x1013bb1c4 */
    goto L_1013badb4;  /* dispatch[1] */  /* 0x1013bb1d4 */
    /* 0x1013bb20c: umull x10, w10, w11 */
    uint64_t v10_b210 = (dispatch_table_101f9f868[0x1] - 0x33bd4b26) + (dispatch_table_101f9f868[0x1] + 0x1f22c1b8) | 0x47dff2e5 + 0x1d3a6e8f >> 0x3c;  /* 0x1013bb210 */
    *(uint64_t *)(frame + 0x5ac) = (v10_b210 == 0xdde9db0f ? 1 : 0);  /* 0x1013bb22c */
    if ((v10_b210 == 0xdde9db0f ) goto L_1013bb1d8;  /* 0x1013bb23c */
    goto L_1013bb240;  /* 0x1013bb23c */
    uint64_t t_b254 = sub_1010434e8(0x1018e959a, 0x81, x21, x22, 0x10, a5);  /* 0x1013bb254 */
    uint64_t t_b25c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b254);  /* 0x1013bb25c */
    uint64_t v13_b2b8 = (0xc8004020 / 0x431e8c50) & ~ 0x4fad99e - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) | ~ 0xd8fe221e * (0xc8004020 / 0x431e8c50) & ~ 0x4fad99e - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) & ~ 0xd8fe221e;  /* 0x1013bb2b8 */
    uint64_t v11_b2c4 = (0xc8004020 / 0x431e8c50) & ~ 0x4fad99e - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) | 0xd8fe221e madd (0xc8004020 / 0x431e8c50) & ~ 0x4fad99e - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) & 0xd8fe221e;  /* 0x1013bb2c4 */
    *(uint64_t *)(frame + 0x59c) = ((v11_b2c4 | 0x7cc690c3) != 0x679c41bf ? 1 : 0);  /* 0x1013bb2e4 */
    if (((v11_b2c4 | 0x7cc690c3) != 0x679c41bf ) goto L_1013bb9a4;  /* 0x1013bb2f4 */
    goto L_1013bb9a4;  /* 0x1013bb2f4 */
    goto L_1013bb3e4;  /* 0x1013bb2f8 */
L_1013bb2fc:;
    goto L_1013bab6c;  /* 0x1013bb300 */
L_1013bb304:;
    id r_b30c = [t_b25c class:x21];  /* 0x1013bb30c */
    *(uint64_t *)(frame + 0x62c) = ((0xfff779ff & ~ (0xebe279e8 & ~ 0x9f3541ff)) + 0x173d0507 ^ 0x46d3bbe6 - 0xc0540ba8 == 0x1118a251 ? 1 : 0);  /* 0x1013bb370 */
    uint64_t v9_b378 = dispatch_table_101f9f538[((0xfff779ff & ~ (0xebe279e8 & ~ 0x9f3541ff)) + 0x173d0507 ^ 0x46d3bbe6 - 0xc0540ba8 == 0x1118a251 ? 1 : 0)];  /* 0x1013bb378 */
    goto *(v9_b378);  /* unresolved indirect jump */  /* 0x1013bb380 */
    /* 0x1013bb3b8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x61c) = ((0x454d40de | ~ 0xd84dd4fc + 0xd84dd4fc) + 0x1 & 0xff4b3443 >> 0x3d > 0x293147b1 ? 1 : 0);  /* 0x1013bb3d0 */
    if (((0x454d40de | ~ 0xd84dd4fc + 0xd84dd4fc) + 0x1 & 0xff4b3443 >> 0x3d > 0x293147b1 ) goto L_1013bb384;  /* 0x1013bb3e0 */
    goto L_1013bae00;  /* 0x1013bb3e0 */
L_1013bb3e4:;
L_1013bb3e8:;
    /* 0x1013bb42c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1cc) = ((0x1d0291b5 / 0x88811592) ^ 0xc0000000 | 0x297e87ff >> 0x3c == 0x658ecdd2 ? 1 : 0);  /* 0x1013bb444 */
    if (((0x1d0291b5 / 0x88811592) ^ 0xc0000000 | 0x297e87ff >> 0x3c == 0x658ecdd2 ) goto L_1013bb458;  /* 0x1013bb454 */
    goto L_1013bb460;  /* 0x1013bb454 */
    _objc_release(a0);  /* 0x1013bb45c */
    _objc_release(a0);  /* 0x1013bb4b4 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x1013bb4b8 */
    goto L_1013badac;  /* dispatch[0] */  /* 0x1013bb4c8 */
    id r_b4dc = [a0 componentsSeparatedByString:x26];  /* 0x1013bb4dc */
    uint64_t t_b4e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b4dc);  /* 0x1013bb4e4 */
    _objc_release(x26);  /* 0x1013bb4f0 */
    *(uint64_t *)(frame + 0x0) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013bb500 */
    id r_b510 = [t_b4e4 countByEnumeratingWithState:r_b30c objects:0xe07b18d9 count:0x10];  /* 0x1013bb510 */
    *(uint64_t *)(frame + 0x8) = r_b510;  /* 0x1013bb514 */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x1013bb598 */
    goto L_1013baf98;  /* dispatch[0] */  /* 0x1013bb5a8 */
    _objc_release(x26);  /* 0x1013bb5b4 */
    goto L_1013badf4;  /* 0x1013bb5b8 */
L_1013bb5bc:;
    _objc_release(t_b4e4);  /* 0x1013bb5c0 */
    _objc_release(t_b4e4);  /* 0x1013bb61c */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x1013bb620 */
    goto L_1013bb5bc;  /* dispatch[0] */  /* 0x1013bb630 */
    goto L_1013bb3e8;  /* 0x1013bb634 */
L_1013bb638:;
    id r_b644 = [x26 invertedSet:r_b30c];  /* 0x1013bb644 */
    uint64_t t_b64c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b644);  /* 0x1013bb64c */
    *(uint64_t *)(frame + 0x28) = t_b64c;  /* 0x1013bb650 */
    uint64_t v8_b694 = (0x5f857249 & ~ (0xabd23720 / 0x6a47c846) | ~ 0xfae2a6b8 & (0xfae2a6b8 | ~ (0xabd23720 / 0x6a47c846))) + (0x5f857249 | ~ (0xabd23720 / 0x6a47c846) | ~ 0xfae2a6b8 & (0xfae2a6b8 | ~ (0xabd23720 / 0x6a47c846)));  /* 0x1013bb694 */
    *(uint64_t *)(frame + 0x55c) = ((v8_b694 + 0xdfd5c735) < 0xd3d9a20f ? 1 : 0);  /* 0x1013bb6b4 */
    if (((v8_b694 + 0xdfd5c735) < 0xd3d9a20f ) goto L_1013bb8ec;  /* 0x1013bb6c4 */
    goto L_1013bb8d0;  /* 0x1013bb6c4 */
    uint64_t v10_b6fc = (0xc4d9c9fd & ~ 0xf4b25ec1 - 0xf5456139) madd 0x74a6ba12 & (dispatch_table_101f9f5f8[((v8_b694 + 0xdfd5c735) < 0xd3d9a20f ? 1 : 0)]);  /* 0x1013bb6fc */
    uint64_t v9_b700 = (0xc4d9c9fd & ~ 0xf4b25ec1 - 0xf5456139) madd 0x74a6ba12 ^ (dispatch_table_101f9f5f8[((v8_b694 + 0xdfd5c735) < 0xd3d9a20f ? 1 : 0)]);  /* 0x1013bb700 */
    *(uint64_t *)(frame + 0x56c) = ((v9_b700 + v10_b6fc) < 0xfb204c6e ? 1 : 0);  /* 0x1013bb718 */
    if (((v9_b700 + v10_b6fc) < 0xfb204c6e ) goto L_1013bb638;  /* 0x1013bb728 */
    goto L_1013bb6c8;  /* 0x1013bb728 */
    id r_b73c = [0x24fc512a characterSetWithCharactersInString:t_b4e4];  /* 0x1013bb73c */
    uint64_t t_b744 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b73c);  /* 0x1013bb744 */
    *(uint64_t *)(frame + 0x57c) = ((0xc001efc10a29ce20 & ~ 0xa9e518a1) > 0x533732c2 ? 1 : 0);  /* 0x1013bb7c0 */
    if (((0xc001efc10a29ce20 & ~ 0xa9e518a1) > 0x533732c2 ) goto L_1013bb6c8;  /* 0x1013bb7d0 */
    goto L_1013bb6c8;  /* 0x1013bb7d0 */
    *(uint64_t *)(frame + 0x38c) = ((0x6a05747 & ~ 0x126c1174) + 0x18fa6086 & 0x7f099289 != 0xdf564605 ? 1 : 0);  /* 0x1013bb820 */
    if (((0x6a05747 & ~ 0x126c1174) + 0x18fa6086 & 0x7f099289 != 0xdf564605 ) goto L_1013bb5c4;  /* 0x1013bb830 */
    goto L_1013bb5bc;  /* 0x1013bb830 */
    _objc_retain(a0);  /* 0x1013bb848 */
    uint64_t v24_b890 = ((0x85b0f545 & ~ 0x9a0c88a31237d6d) & 0x0 | ~ (0x85b0f545 & ~ 0x9a0c88a31237d6d) | 0x0 + 0x312e5113 > 0x896980ce ? 1 : 0);  /* 0x1013bb890 */
    uint64_t t_b8a8 = (uint64_t)_objc_retain(a0);  /* 0x1013bb8a8 */
    *(uint64_t *)(frame + 0x63c) = v24_b890;  /* 0x1013bb8b4 */
    goto *(dispatch_101f9f528[v24_b890]);  /* table 101f9f528, 64 entries; first: 0x1013bb304, 0x1013bb834, 0x1013bb384, 0x1013bb384, 0x1013bae00, 0x1013bb384 ... */  /* 0x1013bb8c4 */
    goto L_1013badf4;  /* 0x1013bb8cc */
L_1013bb8d0:;
    _objc_release(t_b744);  /* 0x1013bb8d4 */
    _objc_release(t_b4e4);  /* 0x1013bb8dc */
    /* 0x1013bb8e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4008000000000214 + 0x20) = q0;  /* 0x1013bb8e4 */
    *(uint64_t *)(0x4008000000000214 + 0x28) = q0;  /* 0x1013bb8e4 */
    *(uint64_t *)(0x4008000000000214) = q0;  /* 0x1013bb8e8 */
    *(uint64_t *)(0x4008000000000214 + 0x8) = q0;  /* 0x1013bb8e8 */
    _objc_release(t_b744);  /* 0x1013bb948 */
    _objc_release(t_b4e4);  /* 0x1013bb950 */
    /* 0x1013bb954: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4008000000000214 + 0x20) = q0;  /* 0x1013bb958 */
    *(uint64_t *)(0x4008000000000214 + 0x28) = q0;  /* 0x1013bb958 */
    *(uint64_t *)(0x4008000000000214) = q0;  /* 0x1013bb95c */
    *(uint64_t *)(0x4008000000000214 + 0x8) = q0;  /* 0x1013bb95c */
    *(uint64_t *)(frame + 0x54c) = ((0x11d987543 | v24_b890) madd (0x11d987543 & v24_b890) == 0x586c786c ? 1 : 0);  /* 0x1013bb960 */
    if (((0x11d987543 | v24_b890) madd (0x11d987543 & v24_b890) == 0x586c786c ) goto L_1013bb8d0;  /* 0x1013bb970 */
    goto L_1013bb974;  /* 0x1013bb970 */
    uint64_t t_b980 = sub_1010434e8(0xbbab, 0x81, t_b4e4, 0xe07b18d9, 0x10, a5);  /* 0x1013bb980 */
    uint64_t t_b988 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b980);  /* 0x1013bb988 */
    *(uint64_t *)(frame + 0x53c) = 0;  /* 0x1013bb990 */
    goto *(0x80089529013bba04);  /* unresolved indirect jump */  /* 0x1013bb9a0 */
    uint64_t v12_b9d8 = 0x80089529013bba04 ^ (0xa45d7b1a0e047780 | (0x11d987543 & v24_b890)) madd (0xa45d7b1a0e047780 & (0x11d987543 & v24_b890)) | 0x586c786c;  /* 0x1013bb9d8 */
    uint64_t v11_b9dc = (0xa45d7b1a0e047780 | (0x11d987543 & v24_b890)) madd (0xa45d7b1a0e047780 & (0x11d987543 & v24_b890)) | 0x586c786c & ~ v12_b9d8;  /* 0x1013bb9dc */
    *(uint64_t *)(frame + 0x58c) = (v11_b9dc > 0x299284fd ? 1 : 0);  /* 0x1013bb9f0 */
    if ((v11_b9dc > 0x299284fd ) goto L_1013bb72c;  /* 0x1013bba00 */
    goto L_1013bb9a4;  /* 0x1013bba00 */
    /* 0x1013bba20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x52c) = 0x0;  /* 0x1013bba50 */
    goto L_1013bb4cc;  /* dispatch[0] */  /* 0x1013bba60 */
    _objc_release(0x0);  /* 0x1013bba68 */
    _objc_release(0x0);  /* 0x1013bbab8 */
    *(uint64_t *)(frame + 0x23c) = 0x0;  /* 0x1013bbabc */
    goto L_1013badf4;  /* dispatch[0] */  /* 0x1013bbacc */
}

// ---- 0x1013bbad0..0x1013bbd94 (177 insns) ----
uint64_t sub_1013bbad0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v8_bc04;
    uint64_t v8_bcb4;
    uint64_t v9_bbf8;
L_1013bbad0:;
    *(uint64_t *)(frame + 0x54) = 0x101f9f898;  /* 0x1013bbaf8 */
    *(uint64_t *)(frame + 0x50) = ((0x20004a01 | ~ (0x8c96841e | ~ 0x2892ce13)) * 0xc8f0580a < 0xfbc9113 ? 1 : 0);  /* 0x1013bbb64 */
    *(uint64_t *)(frame + 0x44) = 0x101f9f8a8;  /* 0x1013bbb68 */
    *(uint64_t *)(frame + 0x34) = 0x101f9f8b8;  /* 0x1013bbb84 */
    *(uint64_t *)(frame + 0x24) = 0x101f9f8c8;  /* 0x1013bbb90 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1013bbb9c */
    *(uint64_t *)(frame + 0x10) = 0xe132;  /* 0x1013bbba4 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1013bbba8 */
    *(uint64_t *)(frame + 0x0) = 0xe135;  /* 0x1013bbbb0 */
    if (((0x20004a01 | ~ (0x8c96841e | ~ 0x2892ce13)) * 0xc8f0580a < 0xfbc9113 ) goto L_1013bbbbc;  /* 0x1013bbbb8 */
    goto L_1013bbbc0;  /* 0x1013bbbb8 */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x1013bbbbc */
    uint64_t v9_bbf8 = (0xa22b1d3e & ~ 0xf95319b6 - 0xfda321c6) + 0x7f9bd767 | ~ 0xf33ed473 * (0xa22b1d3e & ~ 0xf95319b6 - 0xfda321c6) + 0x7f9bd767 & ~ 0xf33ed473;  /* 0x1013bbbf8 */
    uint64_t v8_bc04 = (0xa22b1d3e & ~ 0xf95319b6 - 0xfda321c6) + 0x7f9bd767 | 0xf33ed473 madd (0xa22b1d3e & ~ 0xf95319b6 - 0xfda321c6) + 0x7f9bd767 & 0xf33ed473;  /* 0x1013bbc04 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x1013bbc1c */
    *(uint64_t *)(frame + 0x40) = ((v8_bc04 + 0x3ee84fd2) < 0xbb993d7b ? 1 : 0);  /* 0x1013bbc28 */
    if (((v8_bc04 + 0x3ee84fd2) < 0xbb993d7b ) goto L_1013bbc3c;  /* 0x1013bbc38 */
    goto L_1013bbbc0;  /* 0x1013bbc38 */
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x1013bbc44 */
    uint64_t v8_bcb4 = (0xb8c63513 & ~ 0x3f26ffed) | (0x3f26ffed & ~ 0xb8c63513) ^ 0x91a02326 | ~ (0x3f26ffed | ~ 0x29661635) & 0x5ef2d383 | ~ (0xb8c63513 & ~ 0x3f26ffed) | (0x3f26ffed & ~ 0xb8c63513) ^ 0x91a02326 | ~ (0x3f26ffed | ~ 0x29661635) | ~ 0x5ef2d383;  /* 0x1013bbcb4 */
    *(uint64_t *)(frame + 0x30) = ((v8_bcb4 + 0xf71a5192) > 0xbd928045 ? 1 : 0);  /* 0x1013bbcd4 */
    if (((v8_bcb4 + 0xf71a5192) > 0xbd928045 ) goto L_1013bbce8;  /* 0x1013bbce4 */
    goto L_1013bbcf8;  /* 0x1013bbce4 */
    _objc_release(a0);  /* 0x1013bbcec */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x1013bbcf4 */
    _objc_release(a0);  /* 0x1013bbd44 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x1013bbd4c */
    *(uint64_t *)(frame + 0x20) = ((0x151c863a & ~ 0x1a379eda0) | (0x1a379eda0 & ~ 0x151c863a) != 0x60a7afcb ? 1 : 0);  /* 0x1013bbd50 */
    if (((0x151c863a & ~ 0x1a379eda0) | (0x1a379eda0 & ~ 0x151c863a) != 0x60a7afcb ) goto L_1013bbd64;  /* 0x1013bbd60 */
    goto L_1013bbcf8;  /* 0x1013bbd60 */
    return 0x0;  /* 0x1013bbd7c */
    _objc_release(a0);  /* 0x1013bbd88 */
    __Unwind_Resume(0x0, a1, a2);  /* 0x1013bbd90 */
}

// ---- 0x1013bbd94..0x1013bc260 (307 insns) ----
uint64_t sub_1013bbd94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_be34;
    uint64_t t_be48;
    uint64_t t_be50;
    uint64_t t_be64;
    uint64_t t_be6c;
    uint64_t t_be80;
    uint64_t t_be88;
    uint64_t t_bee0;
    uint64_t t_bef4;
    uint64_t t_befc;
    uint64_t t_bf10;
    uint64_t t_bf18;
    uint64_t t_bf2c;
    uint64_t t_bf34;
    uint64_t v0_bfa4;
    uint64_t v10_c1a4;
    uint64_t v8_becc;
    uint64_t v8_bf94;
    uint64_t v8_c1c4;
    uint64_t v9_c210;
L_1013bbd94:;
    *(uint64_t *)(frame + 0xc4) = 0x101f9f8d8;  /* 0x1013bbdcc */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1013bbdd4 */
    *(uint64_t *)(frame + 0xb4) = 0x101f9f8e8;  /* 0x1013bbde4 */
    *(uint64_t *)(frame + 0xa4) = 0x101eba490;  /* 0x1013bbdf0 */
    *(uint64_t *)(frame + 0xa0) = 0xe13a;  /* 0x1013bbdf8 */
    goto *(0x8008e59c013bbe98);  /* unresolved indirect jump */  /* 0x1013bbe14 */
    return a0;  /* 0x1013bbe30 */
    uint64_t t_be34 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x1013bbe34 */
    uint64_t t_be48 = sub_1010434e8(0x1018e93f7, 0x91, a2, a3, a4, a5);  /* 0x1013bbe48 */
    uint64_t t_be50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_be48);  /* 0x1013bbe50 */
    *(uint64_t *)(0x102083000 + 0xd40) = t_be50;  /* 0x1013bbe54 */
    uint64_t t_be64 = sub_1010434e8(0x1018e9488, 0x81, a2, a3, a4, a5);  /* 0x1013bbe64 */
    uint64_t t_be6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_be64);  /* 0x1013bbe6c */
    *(uint64_t *)(0x102083000 + 0xd48) = t_be6c;  /* 0x1013bbe70 */
    uint64_t t_be80 = sub_1010434e8(0x1018e9509, 0x91, a2, a3, a4, a5);  /* 0x1013bbe80 */
    uint64_t t_be88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_be80);  /* 0x1013bbe88 */
    *(uint64_t *)(0x102083000 + 0xd50) = t_be88;  /* 0x1013bbe8c */
    _objc_autoreleasePoolPop(t_be34, 0x91, a2);  /* 0x1013bbe94 */
    uint64_t v8_becc = (0x1820284 & ~ 0x3d1d1aa9ab19e108) | (0x3d1d1aa9ab19e108 & ~ 0x1820284) + 0xe38cd752 + 0xde67cc91 - (0x1820284 & ~ 0x3d1d1aa9ab19e108) | (0x3d1d1aa9ab19e108 & ~ 0x1820284) + 0xe38cd752 & 0xde67cc91;  /* 0x1013bbecc */
    uint64_t t_bee0 = (uint64_t)_objc_autoreleasePoolPush(0, 0x91, a2);  /* 0x1013bbee0 */
    uint64_t t_bef4 = sub_1010434e8(0x1018e93f7, 0x91, a2, a3, a4, a5);  /* 0x1013bbef4 */
    uint64_t t_befc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bef4);  /* 0x1013bbefc */
    *(uint64_t *)(0x102083000 + 0xd40) = t_befc;  /* 0x1013bbf00 */
    uint64_t t_bf10 = sub_1010434e8(0x1018e9488, 0x81, a2, a3, a4, a5);  /* 0x1013bbf10 */
    uint64_t t_bf18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bf10);  /* 0x1013bbf18 */
    *(uint64_t *)(0x102083000 + 0xd48) = t_bf18;  /* 0x1013bbf1c */
    uint64_t t_bf2c = sub_1010434e8(0x1018e9509, 0x91, a2, a3, a4, a5);  /* 0x1013bbf2c */
    uint64_t t_bf34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bf2c);  /* 0x1013bbf34 */
    *(uint64_t *)(0x102083000 + 0xd50) = t_bf34;  /* 0x1013bbf38 */
    _objc_autoreleasePoolPop(t_bee0, 0x91, a2);  /* 0x1013bbf40 */
    *(uint64_t *)(frame + 0x130) = (v8_becc == 0x9ca03a7e ? 1 : 0);  /* 0x1013bbf44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (v8_becc == 0x9ca03a7e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013bbf54 */
    return (0 + (0 | 0x7fffffffff)) + 0x1;  /* 0x1013bbf68 */
L_1013bbf6c:;
    uint64_t v8_bf94 = (0x1f28649f557b2463 & ~ (0 + (0 | 0x7fffffffff)) + 0x1 & 0xffffffffffff) | (0 + (0 | 0x7fffffffff)) + 0x1 & 0xffffffffffff & ~ 0x1f28649f557b2463;  /* 0x1013bbf94 */
    uint64_t v0_bfa4 = (v8_bf94 ^ (0x1f28649f557b2463 & ~ 0x91) | (0x91 & ~ 0x1f28649f557b2463)) | ~ (0 + (0 | 0x7fffffffff)) + 0x1 & 0xffffffffffff | ~ 0x91;  /* 0x1013bbfa4 */
    return v0_bfa4;  /* 0x1013bbfa8 */
L_1013bbfac:;
    *(uint64_t *)(frame + 0x104) = 0x101f9f970;  /* 0x1013bbfc0 */
    *(uint64_t *)(frame + 0x100) = 0;  /* 0x1013bbfc4 */
    *(uint64_t *)(frame + 0xf4) = 0x101f9fb20;  /* 0x1013bbfd4 */
    *(uint64_t *)(frame + 0xe4) = 0x101f9fb30;  /* 0x1013bbfe0 */
    *(uint64_t *)(frame + 0xd4) = 0x101f9fb40;  /* 0x1013bbfec */
    *(uint64_t *)(frame + 0xc4) = 0x101f9fb50;  /* 0x1013bbff8 */
    *(uint64_t *)(frame + 0xb4) = 0x101f9fb60;  /* 0x1013bc004 */
    *(uint64_t *)(frame + 0xa4) = 0x101f9fb70;  /* 0x1013bc010 */
    *(uint64_t *)(frame + 0x94) = 0x101f9fb80;  /* 0x1013bc01c */
    *(uint64_t *)(frame + 0x84) = 0x101f9fb90;  /* 0x1013bc028 */
    *(uint64_t *)(frame + 0x74) = 0x101f9fba0;  /* 0x1013bc034 */
    *(uint64_t *)(frame + 0x64) = 0x101f9fbb0;  /* 0x1013bc040 */
    *(uint64_t *)(frame + 0x54) = 0x101f9fbc0;  /* 0x1013bc04c */
    *(uint64_t *)(frame + 0x44) = 0x101f9fbd0;  /* 0x1013bc058 */
    *(uint64_t *)(frame + 0x34) = 0x101f9f970;  /* 0x1013bc05c */
    *(uint64_t *)(frame + 0x30) = 0x10;  /* 0x1013bc064 */
    *(uint64_t *)(frame + 0x24) = 0x101f9f970;  /* 0x1013bc068 */
    *(uint64_t *)(frame + 0x20) = 0x10;  /* 0x1013bc06c */
    *(uint64_t *)(frame + 0x14) = 0x101f9fbe0;  /* 0x1013bc078 */
    *(uint64_t *)(frame + 0x4) = 0x101f9f970;  /* 0x1013bc07c */
    *(uint64_t *)(frame + 0x0) = 0x10;  /* 0x1013bc080 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)(v0_bfa4)) < 0x70 ? 1 : 0);  /* 0x1013bc090 */
    if (((*(uint8_t *)(v0_bfa4)) < 0x70 ) goto L_1013bc110;  /* 0x1013bc0a0 */
    goto L_1013bc0a4;  /* 0x1013bc0a0 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint8_t *)(v0_bfa4)) < 0x73 ? 1 : 0);  /* 0x1013bc0ac */
    if (((*(uint8_t *)(v0_bfa4)) < 0x73 ) goto L_1013bc190;  /* 0x1013bc0bc */
    goto L_1013bc0c0;  /* 0x1013bc0bc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)(v0_bfa4)) == 0x73 ? 1 : 0);  /* 0x1013bc0cc */
    if (((*(uint8_t *)(v0_bfa4)) == 0x73 ) goto L_1013bc0e0;  /* 0x1013bc0dc */
    goto L_1013bc250;  /* 0x1013bc0dc */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x70 ? 1 : 0);  /* 0x1013bc0ec */
    if (((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x70 ) goto L_1013bc100;  /* 0x1013bc0fc */
    goto L_1013bc1f4;  /* 0x1013bc0fc */
    goto L_1013bc24c;  /* 0x1013bc10c */
L_1013bc110:;
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1013bc118 */
    switch (0x1) {  /* table 0x8008fe76013bc39c */  /* 0x1013bc128 */
    }
    *(uint64_t *)(frame + 0xa0) = (((*(uint8_t *)(v0_bfa4)) == 0x73 ? 1 : 0) == 0x6c ? 1 : 0);  /* 0x1013bc138 */
    switch ((((*(uint8_t *)(v0_bfa4)) == 0x73 ? 1 : 0) == 0x6c ? 1 : 0)) {  /* table 0x8008fe76013bc37c */  /* 0x1013bc148 */
    }
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x72 ? 1 : 0);  /* 0x1013bc158 */
    if (((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x72 ) goto L_1013bc16c;  /* 0x1013bc168 */
    goto L_1013bc1f4;  /* 0x1013bc168 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ? 1 : 0);  /* 0x1013bc178 */
    if (((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ) goto L_1013bc250;  /* 0x1013bc18c */
    goto L_1013bc1f4;  /* 0x1013bc18c */
    *(uint64_t *)(frame + 0xc0) = ((((*(uint8_t *)(v0_bfa4)) == 0x73 ? 1 : 0) == 0x6c ? 1 : 0) == 0x70 ? 1 : 0);  /* 0x1013bc19c */
    uint64_t v10_c1a4 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101f9fbc0[((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ? 1 : 0)]) + 0x40)) + ((((*(uint8_t *)(v0_bfa4)) == 0x73 ? 1 : 0) == 0x6c ? 1 : 0) == 0x70 ? 1 : 0));  /* 0x1013bc1a4 */
    goto *(v10_c1a4);  /* unresolved indirect jump */  /* 0x1013bc1ac */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x63 ? 1 : 0);  /* 0x1013bc1bc */
    uint64_t v8_c1c4 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101f9fbc0[((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ? 1 : 0)])) + ((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x63 ? 1 : 0));  /* 0x1013bc1c4 */
    goto *(v8_c1c4);  /* unresolved indirect jump */  /* 0x1013bc1cc */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ? 1 : 0);  /* 0x1013bc1dc */
    if (((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ) goto L_1013bc250;  /* 0x1013bc1f0 */
    goto L_1013bc1f4;  /* 0x1013bc1f0 */
    goto L_1013bc250;  /* 0x1013bc1f8 */
L_1013bc1fc:;
    *(uint64_t *)(frame + 0x90) = (v10_c1a4 == 0x66 ? 1 : 0);  /* 0x1013bc208 */
    uint64_t v9_c210 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101f9fba0[((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ? 1 : 0)]) + 0x10)) + (v10_c1a4 == 0x66 ? 1 : 0));  /* 0x1013bc210 */
    goto *(v9_c210);  /* unresolved indirect jump */  /* 0x1013bc218 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x70 ? 1 : 0);  /* 0x1013bc22c */
    if (((*(uint8_t *)(v0_bfa4 + 0x1)) == 0x70 ) goto L_1013bc240;  /* 0x1013bc23c */
    goto L_1013bc250;  /* 0x1013bc23c */
L_1013bc24c:;
L_1013bc250:;
    return ((*(uint8_t *)(v0_bfa4 + 0x2)) == 0x0 ? 0x4517000000000000 : 0);  /* 0x1013bc25c */
}

// ---- 0x1013bc260..0x1013bc414 (109 insns) ----
uint64_t sub_1013bc260(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c384;
    uint64_t t_c3b0;
    uint64_t v0_c404;
L_1013bc260:;
    *(uint64_t *)(frame + 0x34) = 0x101f9fbf0;  /* 0x1013bc278 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102083dac)) == 0x0 ? 1 : 0);  /* 0x1013bc298 */
    *(uint64_t *)(frame + 0x24) = 0x101f9f970;  /* 0x1013bc2a4 */
    *(uint64_t *)(frame + 0x20) = 0x12;  /* 0x1013bc2ac */
    *(uint64_t *)(frame + 0x14) = 0x101f9fc00;  /* 0x1013bc2b8 */
    *(uint64_t *)(frame + 0x4) = 0x101f9f970;  /* 0x1013bc2bc */
    *(uint64_t *)(frame + 0x0) = 0x14;  /* 0x1013bc2c4 */
    if (((*(uint32_t *)(0x102083dac)) == 0x0 ) goto L_1013bc2d0;  /* 0x1013bc2cc */
    goto L_1013bc37c;  /* 0x1013bc2cc */
    *(uint8_t *)(0x101f9f907) = 0x67;  /* 0x1013bc2e8 */
    /* 0x1013bc2f8: bfxil w10, w12, #0, #3 */
    *(uint8_t *)(0x101f9f907 + 0x1) = 0x63;  /* 0x1013bc304 */
    *(uint8_t *)(0x101f9f907 + 0x2) = 0xab;  /* 0x1013bc31c */
    *(uint8_t *)(0x101f9f907 + 0x3) = 0x70;  /* 0x1013bc32c */
    *(uint8_t *)(0x101f9f907 + 0x4) = (0xe5 & ~ 0x8c) | 0x8;  /* 0x1013bc348 */
    *(uint8_t *)(0x101f9f907 + 0x5) = 0x64;  /* 0x1013bc358 */
    *(uint8_t *)(0x101f9f907 + 0x6) = 0x61 | (0x9e & ~ 0x61);  /* 0x1013bc378 */
    *(uint64_t *)(0x102083dac) = 0x1;  /* 0x1013bc380 */
    uint64_t t_c384 = sub_1013ff120(a0, a1, a2, a3, a4, a5);  /* 0x1013bc384 */
    *(uint64_t *)(frame + 0x10) = t_c384;  /* 0x1013bc388 */
    goto *(dispatch_101f9fc00[t_c384]);  /* table 101f9fc00, 36 entries; first: 0x1013bc39c, 0x1013bc3a4, 0x1013bc660, 0x1013bc4b4, 0x1013bc69c, 0x1013bc744 ... */  /* 0x1013bc398 */
    goto L_1013bc408;  /* 0x1013bc3a0 */
L_1013bc3a4:;
    uint64_t t_c3b0 = (uint64_t)_dlsym(-2, 0x101f9f907);  /* 0x1013bc3b0 */
    /* 0x1013bc400: ccmp x11, x9, #0, eq */
    uint64_t v0_c404 = ((t_c3b0 == 0x0 ? 0x1013bc260 : t_c3b0) ^ 0xffffff8000000000 & (t_c3b0 == 0x0 ? 0x1013bc260 : t_c3b0) != (t_c3b0 == 0x0 ? 0x1013bc260 : t_c3b0) ^ 0xffffff8000000000 & (t_c3b0 == 0x0 ? 0x1013bc260 : t_c3b0) ? 1 : 0);  /* 0x1013bc404 */
L_1013bc408:;
    return v0_c404;  /* 0x1013bc410 */
}

// ---- 0x1013bc414..0x1013bc754 (208 insns) ----
uint64_t sub_1013bc414(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_c674;
L_1013bc414:;
    *(uint64_t *)(frame + 0x64) = 0x101f9fc10;  /* 0x1013bc438 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x102083db0)) == 0x0 ? 1 : 0);  /* 0x1013bc448 */
    *(uint64_t *)(frame + 0x54) = 0x101f9f970;  /* 0x1013bc45c */
    *(uint64_t *)(frame + 0x50) = 0x16;  /* 0x1013bc464 */
    *(uint64_t *)(frame + 0x44) = 0x101f9fc20;  /* 0x1013bc470 */
    *(uint64_t *)(frame + 0x34) = 0x101f9f970;  /* 0x1013bc474 */
    *(uint64_t *)(frame + 0x30) = 0x18;  /* 0x1013bc47c */
    *(uint64_t *)(frame + 0x24) = 0x101f9fc30;  /* 0x1013bc488 */
    *(uint64_t *)(frame + 0x14) = 0x101f9f970;  /* 0x1013bc48c */
    *(uint64_t *)(frame + 0x10) = 0x1b;  /* 0x1013bc494 */
    *(uint64_t *)(frame + 0x4) = 0x101f9fc40;  /* 0x1013bc4a0 */
    if (((*(uint32_t *)(0x102083db0)) == 0x0 ) goto L_1013bc4b4;  /* 0x1013bc4b0 */
    goto L_1013bc660;  /* 0x1013bc4b0 */
    *(uint8_t *)(0x101f9f950) = 0x88888824;  /* 0x1013bc4cc */
    *(uint8_t *)(0x101f9f950 + 0x1) = 0x73;  /* 0x1013bc4d8 */
    *(uint8_t *)(0x101f9f950 + 0x2) = 0x57;  /* 0x1013bc4f0 */
    *(uint8_t *)(0x101f9f950 + 0x3) = (0x98 | ~ 0x10) & 0x77;  /* 0x1013bc50c */
    *(uint8_t *)(0x101f9f950 + 0x4) = 0x79;  /* 0x1013bc51c */
    *(uint8_t *)(0x101f9f950 + 0x5) = (0xab | ~ 0x7) & 0x57;  /* 0x1013bc538 */
    *(uint8_t *)(0x101f9f950 + 0x6) = 0x57;  /* 0x1013bc548 */
    *(uint8_t *)(0x101f9f950 + 0x7) = (0xbd & ~ 0x38) | 0x0 ^ 0xd6;  /* 0x1013bc56c */
    *(uint8_t *)(0x101f9f950 + 0x8) = 0x6e;  /* 0x1013bc584 */
    *(uint8_t *)(0x101f9f950 + 0x9) = 0x79;  /* 0x1013bc594 */
    *(uint8_t *)(0x101f9f950 + 0xa) = 0x53;  /* 0x1013bc5a4 */
    *(uint8_t *)(0x101f9f950 + 0xb) = 0x69;  /* 0x1013bc5b0 */
    *(uint8_t *)(0x101f9f950 + 0xc) = (0xce & ~ 0x89) | 0x1;  /* 0x1013bc5cc */
    *(uint8_t *)(0x101f9f950 + 0xd) = 0x63;  /* 0x1013bc5dc */
    *(uint8_t *)(0x101f9f950 + 0xe) = 0x96 & (0x6d | ~ 0x4);  /* 0x1013bc5fc */
    *(uint8_t *)(0x101f9f950 + 0xf) = 0x4d;  /* 0x1013bc60c */
    *(uint8_t *)(0x101f9f950 + 0x10) = 0x0;  /* 0x1013bc618 */
    *(uint64_t *)(0x101f9f91c) = 0xfffbda3e;  /* 0x1013bc648 */
    *(uint64_t *)(0x101f9f91c + 0x8) = 0x900190c0;  /* 0x1013bc648 */
    *(uint64_t *)(0x101f9f91c + 0x8) = 0xd65f03c0;  /* 0x1013bc65c */
    *(uint64_t *)(0x102083db0) = 0x1;  /* 0x1013bc664 */
    uint64_t t_c674 = (uint64_t)_dlsym(-2, 0x101f9f950);  /* 0x1013bc674 */
    *(uint64_t *)(frame + 0x40) = (t_c674 == 0x0 ? 1 : 0);  /* 0x1013bc688 */
    if ((t_c674 == 0x0 ) goto L_1013bc744;  /* 0x1013bc698 */
    goto L_1013bc69c;  /* 0x1013bc698 */
    /* 0x1013bc6bc: ccmp x10, x13, #0, eq */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((t_c674 & 0x7fffffffff) + 0)) == 0x350653cf7362f1d5 ? 1 : 0);  /* 0x1013bc6c4 */
    if (((*(uint64_t *)((t_c674 & 0x7fffffffff) + 0)) == 0x350653cf7362f1d5 ) goto L_1013bc740;  /* 0x1013bc6d4 */
    goto L_1013bc6d8;  /* 0x1013bc6d4 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x1013bc6ec */
    goto L_1013bc700;  /* dispatch[0] */  /* 0x1013bc6fc */
    /* 0x1013bc724: ccmp x10, x13, #0, eq */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((t_c674 & 0x7fffffffff) + 0x4)) == 0x350653cf7362f1d5 ? 1 : 0);  /* 0x1013bc72c */
    if (((*(uint64_t *)((t_c674 & 0x7fffffffff) + 0x4)) == 0x350653cf7362f1d5 ) goto L_1013bc740;  /* 0x1013bc73c */
    goto L_1013bc6d8;  /* 0x1013bc73c */
    return (t_c674 & 0x7fffffffff) + 0x4;  /* 0x1013bc750 */
}

// ---- 0x1013bc754..0x1013bc880 (75 insns) ----
uint64_t sub_1013bc754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
L_1013bc754:;
    *(uint64_t *)(frame + 0x54) = 0x101f9fc50;  /* 0x1013bc778 */
    *(uint64_t *)(frame + 0x50) = (a0 == 0x0 ? 1 : 0);  /* 0x1013bc788 */
    *(uint64_t *)(frame + 0x44) = 0x101f9f970;  /* 0x1013bc794 */
    *(uint64_t *)(frame + 0x40) = 0x1d;  /* 0x1013bc79c */
    *(uint64_t *)(frame + 0x34) = 0x101f9fc60;  /* 0x1013bc7a8 */
    *(uint64_t *)(frame + 0x24) = 0x101f9f970;  /* 0x1013bc7ac */
    *(uint64_t *)(frame + 0x20) = 0x1f;  /* 0x1013bc7b4 */
    *(uint64_t *)(frame + 0x14) = 0x101f9fc70;  /* 0x1013bc7c0 */
    *(uint64_t *)(frame + 0x4) = 0x101f9f970;  /* 0x1013bc7c4 */
    *(uint64_t *)(frame + 0x0) = 0x21;  /* 0x1013bc7cc */
    if ((a0 == 0x0 ) goto L_1013bc7f8;  /* 0x1013bc7d4 */
    goto L_1013bc7d8;  /* 0x1013bc7d4 */
    _thread_terminate(a0, a1, a2);  /* 0x1013bc7d8 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x0 ? 1 : 0);  /* 0x1013bc7e4 */
    if ((a1 == 0x0 ) goto L_1013bc830;  /* 0x1013bc7f4 */
    goto L_1013bc814;  /* 0x1013bc7f4 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x0 ? 1 : 0);  /* 0x1013bc800 */
    if ((a1 == 0x0 ) goto L_1013bc830;  /* 0x1013bc810 */
    goto L_1013bc814;  /* 0x1013bc810 */
    _mach_port_destruct(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), a1, 0x0, 0x0);  /* 0x1013bc82c */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x0 ? 1 : 0);  /* 0x1013bc838 */
    if ((a2 == 0x0 ) goto L_1013bc870;  /* 0x1013bc848 */
    goto L_1013bc84c;  /* 0x1013bc848 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013bc86c;  /* 0x1013bc864 */
L_1013bc868:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013bc868 */
L_1013bc86c:;
    goto L_1018da9d4;  /* 0x1013bc86c */
L_1013bc870:;
    return a2;  /* 0x1013bc87c */
}

// ---- 0x1013bc880..0x1013bcca8 (266 insns) ----
uint64_t sub_1013bc880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_c8c4;
    uint64_t t_c9dc;
    uint64_t t_ca08;
    uint64_t t_ca14;
    uint64_t t_ca30;
    uint64_t t_ca64;
    uint64_t t_caf0;
    uint64_t t_cb2c;
    uint64_t t_cb70;
    uint64_t t_cb80;
    uint64_t t_cb88;
    uint64_t t_cbb8;
    uint64_t t_cbdc;
    uint64_t t_cc14;
    uint64_t t_cc1c;
    uint64_t t_cc80;
    uint64_t t_cca0;
L_1013bc880:;
    *(uint64_t *)(frame + 0x3a4) = 0x101f9fc80;  /* 0x1013bc8c0 */
    uint64_t t_c8c4 = sub_1013ff120(a0, a1, a2, a3, a4, a5);  /* 0x1013bc8c4 */
    *(uint64_t *)(frame + 0x3a0) = t_c8c4;  /* 0x1013bc8d8 */
    *(uint64_t *)(frame + 0x124) = 0x101f9fc90;  /* 0x1013bc8dc */
    *(uint64_t *)(frame + 0x114) = 0x101f9fca0;  /* 0x1013bc8f0 */
    *(uint64_t *)(frame + 0x104) = 0x101f9f970;  /* 0x1013bc8f4 */
    *(uint64_t *)(frame + 0x100) = 0x25;  /* 0x1013bc8fc */
    *(uint64_t *)(frame + 0xf4) = 0x101f9fcb0;  /* 0x1013bc908 */
    *(uint64_t *)(frame + 0xe4) = 0x101f9fcc0;  /* 0x1013bc914 */
    *(uint64_t *)(frame + 0xd4) = 0x101f9fcd0;  /* 0x1013bc920 */
    *(uint64_t *)(frame + 0xc4) = 0x101f9f970;  /* 0x1013bc924 */
    *(uint64_t *)(frame + 0xc0) = 0x29;  /* 0x1013bc92c */
    *(uint64_t *)(frame + 0xb4) = 0x101f9f970;  /* 0x1013bc930 */
    *(uint64_t *)(frame + 0xb0) = 0x33;  /* 0x1013bc938 */
    *(uint64_t *)(frame + 0xa4) = 0x101f9fce0;  /* 0x1013bc944 */
    *(uint64_t *)(frame + 0x94) = 0x101f9f970;  /* 0x1013bc948 */
    *(uint64_t *)(frame + 0x90) = 0x33;  /* 0x1013bc94c */
    *(uint64_t *)(frame + 0x84) = 0x101f9fcf0;  /* 0x1013bc958 */
    *(uint64_t *)(frame + 0x74) = 0x101f9f970;  /* 0x1013bc95c */
    *(uint64_t *)(frame + 0x70) = 0x33;  /* 0x1013bc968 */
    *(uint64_t *)(frame + 0x64) = 0x101f9fd00;  /* 0x1013bc96c */
    *(uint64_t *)(frame + 0x54) = 0x101f9f970;  /* 0x1013bc970 */
    *(uint64_t *)(frame + 0x50) = 0x33;  /* 0x1013bc974 */
    *(uint64_t *)(frame + 0x44) = 0x101f9fd10;  /* 0x1013bc980 */
    *(uint64_t *)(frame + 0x34) = 0x101f9f970;  /* 0x1013bc984 */
    *(uint64_t *)(frame + 0x30) = 0x33;  /* 0x1013bc988 */
    *(uint64_t *)(frame + 0x24) = 0x101f9f970;  /* 0x1013bc98c */
    *(uint64_t *)(frame + 0x20) = 0x33;  /* 0x1013bc990 */
    *(uint64_t *)(frame + 0x14) = 0x101f9f970;  /* 0x1013bc994 */
    *(uint64_t *)(frame + 0x10) = 0x34;  /* 0x1013bc99c */
    *(uint64_t *)(frame + 0x4) = 0x101f9f970;  /* 0x1013bc9a0 */
    *(uint64_t *)(frame + 0x0) = 0x35;  /* 0x1013bc9ac */
    goto *(dispatch_101f9fc80[t_c8c4]);  /* table 101f9fc80, 20 entries; first: 0x1013bcbe4, 0x1013bc9b8, 0x1013bca04, 0x1013bc9dc, 0x1013bca00, 0x1013bcbe4 ... */  /* 0x1013bc9b4 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(0x1020f8000 + 0x7b0)) == 0x0 ? 1 : 0);  /* 0x1013bc9c8 */
    if (((*(uint64_t *)(0x1020f8000 + 0x7b0)) == 0x0 ) goto L_1013bc9dc;  /* 0x1013bc9d8 */
    goto L_1013bca04;  /* 0x1013bc9d8 */
    uint64_t t_c9dc = sub_1013bc414(t_c8c4, a1, a2, a3, a4, a5);  /* 0x1013bc9dc */
    *(uint64_t *)(frame + 0x110) = (t_c9dc == 0x0 ? 1 : 0);  /* 0x1013bc9e8 */
    if ((t_c9dc == 0x0 ) goto L_1013bcbe4;  /* 0x1013bc9fc */
    goto L_1013bca00;  /* 0x1013bc9fc */
    *(uint64_t *)(0x1020f8000 + 0x7b0) = t_c9dc;  /* 0x1013bca00 */
    uint64_t t_ca08 = sub_101418fcc(a0, a1, a2, a3, a4, a5);  /* 0x1013bca08 */
    uint64_t t_ca14 = sub_101418fb8(a0, a1, a2, a3, a4, a5);  /* 0x1013bca14 */
    *(uint64_t *)(frame + 0x39c) = 0;  /* 0x1013bca1c */
    uint64_t t_ca30 = (uint64_t)_thread_create(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), frame + 0x39c, a2);  /* 0x1013bca30 */
    *(uint64_t *)(frame + 0xf0) = (t_ca30 == 0x0 ? 1 : 0);  /* 0x1013bca3c */
    if ((t_ca30 == 0x0 ) goto L_1013bca58;  /* 0x1013bca4c */
    goto L_1013bca50;  /* 0x1013bca4c */
    goto L_1013bcbe4;  /* 0x1013bca54 */
L_1013bca58:;
    uint64_t t_ca64 = (uint64_t)_calloc(0x1, 0x4000);  /* 0x1013bca64 */
    /* 0x1013bca70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x37c) = q0;  /* 0x1013bca74 */
    *(uint64_t *)(frame + 0x384) = q0;  /* 0x1013bca74 */
    *(uint64_t *)(frame + 0x35c) = q0;  /* 0x1013bca78 */
    *(uint64_t *)(frame + 0x364) = q0;  /* 0x1013bca78 */
    *(uint64_t *)(frame + 0x33c) = q0;  /* 0x1013bca7c */
    *(uint64_t *)(frame + 0x344) = q0;  /* 0x1013bca7c */
    *(uint64_t *)(frame + 0x31c) = q0;  /* 0x1013bca80 */
    *(uint64_t *)(frame + 0x324) = q0;  /* 0x1013bca80 */
    *(uint64_t *)(frame + 0x2fc) = q0;  /* 0x1013bca84 */
    *(uint64_t *)(frame + 0x304) = q0;  /* 0x1013bca84 */
    *(uint64_t *)(frame + 0x2dc) = q0;  /* 0x1013bca88 */
    *(uint64_t *)(frame + 0x2e4) = q0;  /* 0x1013bca88 */
    *(uint64_t *)(frame + 0x2bc) = q0;  /* 0x1013bca8c */
    *(uint64_t *)(frame + 0x2c4) = q0;  /* 0x1013bca8c */
    *(uint64_t *)(frame + 0x2ac) = q0;  /* 0x1013bca90 */
    *(uint64_t *)(frame + 0x384) = t_ca64 + 0x2;  /* 0x1013bca94 */
    *(uint64_t *)(frame + 0x38c) = (*(uint64_t *)(0x1020f8000 + 0x7b0)) + (*(uint64_t *)(0x1020f8000 + 0x7b0)) | 0x7fffffffff + 0x1;  /* 0x1013bcac0 */
    *(uint64_t *)(frame + 0x37c) = 0x401;  /* 0x1013bcadc */
    *(uint64_t *)(frame + 0x28c) = 0;  /* 0x1013bcae0 */
    *(uint64_t *)(frame + 0x294) = a1 & 0x7fffffffff;  /* 0x1013bcae0 */
    *(uint64_t *)(frame + 0x29c) = a2;  /* 0x1013bcae8 */
    *(uint64_t *)(frame + 0x2a4) = *(uint32_t *)(frame + 0x39c);  /* 0x1013bcae8 */
    uint64_t t_caf0 = sub_10100caf4(t_ca64, 0x4000, a2, a3, a4, a5);  /* 0x1013bcaf0 */
    *(uint64_t *)(frame + 0xe0) = (t_caf0 == 0x0 ? 1 : 0);  /* 0x1013bcb04 */
    if ((t_caf0 == 0x0 ) goto L_1013bcb54;  /* 0x1013bcb14 */
    goto L_1013bcb18;  /* 0x1013bcb14 */
    uint64_t t_cb2c = (uint64_t)_thread_set_exception_ports(*(uint32_t *)(frame + 0x39c), 0x2, t_caf0, 0x80000002, 0x6);  /* 0x1013bcb2c */
    *(uint64_t *)(frame + 0xa0) = (t_cb2c == 0x0 ? 1 : 0);  /* 0x1013bcb38 */
    if ((t_cb2c == 0x0 ) goto L_1013bcb80;  /* 0x1013bcb48 */
    goto L_1013bcb4c;  /* 0x1013bcb48 */
L_1013bcb4c:;
    goto L_1013bcbd4;  /* 0x1013bcb50 */
L_1013bcb54:;
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(frame + 0x39c)) == 0x0 ? 1 : 0);  /* 0x1013bcb5c */
    if (((*(uint32_t *)(frame + 0x39c)) == 0x0 ) goto L_1013bcb74;  /* 0x1013bcb6c */
    goto L_1013bcb70;  /* 0x1013bcb6c */
    uint64_t t_cb70 = (uint64_t)_thread_terminate(*(uint32_t *)(frame + 0x39c), 0x2, t_caf0);  /* 0x1013bcb70 */
    _free(t_ca64);  /* 0x1013bcb78 */
    goto L_1013bcbe0;  /* 0x1013bcb7c */
L_1013bcb80:;
    uint64_t t_cb80 = sub_101419098(0, 0x2, t_caf0, 0x80000002, 0x6, a5);  /* 0x1013bcb80 */
    uint64_t t_cb88 = sub_101418ea0(t_cb80, *(uint32_t *)(frame + 0x39c), t_caf0, 0x80000002, 0x6, a5);  /* 0x1013bcb88 */
    *(uint64_t *)(frame + 0x80) = (t_cb88 == 0x0 ? 1 : 0);  /* 0x1013bcb9c */
    if ((t_cb88 == 0x0 ) goto L_1013bcbd4;  /* 0x1013bcbac */
    goto L_1013bcbb0;  /* 0x1013bcbac */
    uint64_t t_cbb8 = sub_1013e11e8(*(uint32_t *)(frame + 0x39c), t_cb88, frame + 0x28c, 0x80000002, 0x6, a5);  /* 0x1013bcbb8 */
    *(uint64_t *)(frame + 0x60) = t_cbb8;  /* 0x1013bcbbc */
    switch (t_cbb8) {  /* table 0x101f9fd00 */  /* 0x1013bcbcc */
        case 0: goto L_1013bcbd0;
        case 1: goto L_1013bcc08;
        case 2: goto L_1013bcc3c;
        case 3: goto L_1013bcc40;
    }
    goto L_1013bcb4c;  /* 0x1013bcbd0 */
L_1013bcbd4:;
    uint64_t t_cbdc = sub_1013bc754(t_cbb8, t_caf0, t_ca64, 0x80000002, 0x6, a5);  /* 0x1013bcbdc */
L_1013bcbe0:;
L_1013bcbe4:;
    return 0x0;  /* 0x1013bcc04 */
    uint64_t t_cc14 = sub_1013e1320(t_cb88, 0x0, t_ca14, 0x80000002, 0x6, a5);  /* 0x1013bcc14 */
    uint64_t t_cc1c = (uint64_t)_thread_resume(*(uint32_t *)(frame + 0x39c), 0x0, t_ca14);  /* 0x1013bcc1c */
    *(uint64_t *)(frame + 0x3f0) = (t_cc1c == 0x0 ? 1 : 0);  /* 0x1013bcc28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3f4)) + (t_cc1c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013bcc38 */
    goto L_1013bcb4c;  /* 0x1013bcc3c */
L_1013bcc40:;
    /* 0x1013bcc40: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x26c) = q0;  /* 0x1013bcc44 */
    *(uint64_t *)(frame + 0x274) = q0;  /* 0x1013bcc44 */
    *(uint64_t *)(frame + 0x24c) = q0;  /* 0x1013bcc48 */
    *(uint64_t *)(frame + 0x254) = q0;  /* 0x1013bcc48 */
    *(uint64_t *)(frame + 0x22c) = q0;  /* 0x1013bcc4c */
    *(uint64_t *)(frame + 0x234) = q0;  /* 0x1013bcc4c */
    *(uint64_t *)(frame + 0x20c) = q0;  /* 0x1013bcc50 */
    *(uint64_t *)(frame + 0x214) = q0;  /* 0x1013bcc50 */
    *(uint64_t *)(frame + 0x1ec) = q0;  /* 0x1013bcc54 */
    *(uint64_t *)(frame + 0x1f4) = q0;  /* 0x1013bcc54 */
    *(uint64_t *)(frame + 0x1cc) = q0;  /* 0x1013bcc58 */
    *(uint64_t *)(frame + 0x1d4) = q0;  /* 0x1013bcc58 */
    *(uint64_t *)(frame + 0x1ac) = q0;  /* 0x1013bcc5c */
    *(uint64_t *)(frame + 0x1b4) = q0;  /* 0x1013bcc5c */
    *(uint64_t *)(frame + 0x18c) = q0;  /* 0x1013bcc60 */
    *(uint64_t *)(frame + 0x194) = q0;  /* 0x1013bcc60 */
    *(uint64_t *)(frame + 0x16c) = q0;  /* 0x1013bcc64 */
    *(uint64_t *)(frame + 0x174) = q0;  /* 0x1013bcc64 */
    *(uint64_t *)(frame + 0x14c) = q0;  /* 0x1013bcc68 */
    *(uint64_t *)(frame + 0x154) = q0;  /* 0x1013bcc68 */
    *(uint64_t *)(frame + 0x12c) = q0;  /* 0x1013bcc6c */
    *(uint64_t *)(frame + 0x134) = q0;  /* 0x1013bcc6c */
    uint64_t t_cc80 = sub_10100cb50(t_caf0, frame + 0x4dc, 0x64, 0x0, 0x6, a5);  /* 0x1013bcc80 */
    uint64_t t_cca0 = sub_1013bc754(*(uint32_t *)(frame + 0x39c), t_caf0, t_ca64, 0x0, 0x6, a5);  /* 0x1013bcca0 */
    goto L_1013bcbe4;  /* 0x1013bcca4 */
}

// ---- 0x1013bdf3c..0x1013bdff8 (47 insns) ----
uint64_t sub_1013bdf3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t r_df6c;
    uint64_t t_df74;
L_1013bdf3c:;
    *(uint64_t *)(frame + 0x3c) = 0x101fa48f0;  /* 0x1013bdf58 */
    id r_df6c = [0x4008000000000238 processInfo:a2];  /* 0x1013bdf6c */
    uint64_t t_df74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_df6c);  /* 0x1013bdf74 */
    *(uint64_t *)(frame + 0x38) = (t_df74 == 0x0 ? 1 : 0);  /* 0x1013bdf94 */
    *(uint64_t *)(frame + 0x14) = 0x101fa2ae0;  /* 0x1013bdf98 */
    *(uint64_t *)(frame + 0x10) = 0x3b;  /* 0x1013bdfa0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013bdfa4 */
    *(uint64_t *)(frame + 0x0) = 0x3b;  /* 0x1013bdfa8 */
    if ((t_df74 == 0x0 ) goto L_1013bdfcc;  /* 0x1013bdfb0 */
    goto L_1013bdfb4;  /* 0x1013bdfb0 */
    [t_df74 operatingSystemVersion:a2];  /* 0x1013bdfc4 */
    goto L_1013bdfd4;  /* 0x1013bdfc8 */
L_1013bdfcc:;
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1013bdfcc */
    *(uint64_t *)(frame + 0x24) = 0;  /* 0x1013bdfcc */
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x1013bdfd0 */
L_1013bdfd4:;
    _objc_release(t_df74);  /* 0x1013bdfd8 */
    return 0x0;  /* 0x1013bdff4 */
}

// ---- 0x1013bdff8..0x1013be088 (36 insns) ----
uint64_t sub_1013bdff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e018;
    uint64_t t_e05c;
    uint64_t t_e064;
L_1013bdff8:;
    *(uint64_t *)(frame + 0x14) = 0x101fa4900;  /* 0x1013be014 */
    uint64_t t_e018 = sub_1013c8a70(a0, a1, a2, a3, a4, a5);  /* 0x1013be018 */
    *(uint64_t *)(frame + 0x10) = (t_e018 == 0x0 ? 1 : 0);  /* 0x1013be02c */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013be038 */
    *(uint64_t *)(frame + 0x0) = 0x3d;  /* 0x1013be040 */
    if ((t_e018 == 0x0 ) goto L_1013be074;  /* 0x1013be048 */
    goto L_1013be04c;  /* 0x1013be048 */
    uint64_t t_e05c = sub_1013e68d4((*(uint32_t *)(0x1020f88d8)) + t_e018, a1, a2, a3, a4, a5);  /* 0x1013be05c */
    uint64_t t_e064 = sub_1013e7380(t_e05c, a1, a2, a3, a4, a5);  /* 0x1013be064 */
    goto L_1013be078;  /* 0x1013be070 */
L_1013be074:;
L_1013be078:;
    return 0x0;  /* 0x1013be084 */
}
