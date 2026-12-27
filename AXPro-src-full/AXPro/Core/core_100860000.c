// C / non-method helpers around 0x100860000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100860320..0x100860828 (322 insns) ----
uint64_t sub_100860320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t r_700;
    uint64_t t_5c4;
    uint64_t t_708;
    uint64_t v23_608;
    uint64_t v8_4d4;
    uint64_t v8_6a4;
    uint64_t v8_790;
L_100860320:;
    *(uint64_t *)(frame + 0x15c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100860350 */
    *(uint64_t *)(frame + 0x110) = 0x1ef98;  /* 0x100860368 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x100860378 */
    *(uint64_t *)(frame + 0x11c) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x100860378 */
    *(uint64_t *)(frame + 0x13c) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x10086039c */
    *(uint64_t *)(frame + 0x144) = *(uint64_t *)(0x10207b000 + 0x110);  /* 0x10086039c */
    *(uint64_t *)(frame + 0x124) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x1008603ac */
    *(uint64_t *)(frame + 0x12c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x1008603ac */
    *(uint64_t *)(frame + 0x104) = 0x101c2c238;  /* 0x1008603b8 */
    *(uint64_t *)(frame + 0xf4) = 0x101c2c248;  /* 0x1008603c4 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008603c8 */
    *(uint64_t *)(frame + 0xe0) = 0x1ef9b;  /* 0x1008603d0 */
    *(uint64_t *)(frame + 0xd4) = 0x101c2c258;  /* 0x1008603dc */
    *(uint64_t *)(frame + 0xc4) = 0x101c2c268;  /* 0x1008603e8 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008603ec */
    *(uint64_t *)(frame + 0xb0) = 0x1ef9f;  /* 0x1008603f4 */
    *(uint64_t *)(frame + 0xa4) = 0x101c2c278;  /* 0x100860400 */
    *(uint64_t *)(frame + 0x94) = 0x101c2c288;  /* 0x10086040c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x100860410 */
    *(uint64_t *)(frame + 0x80) = 0x1efa2;  /* 0x100860418 */
    *(uint64_t *)(frame + 0x74) = 0x101c2c298;  /* 0x100860424 */
    *(uint64_t *)(frame + 0x64) = 0x101c2c2a8;  /* 0x100860430 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100860434 */
    *(uint64_t *)(frame + 0x50) = 0x1efa6;  /* 0x10086043c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x100860440 */
    *(uint64_t *)(frame + 0x40) = 0x1efa7;  /* 0x100860448 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10086044c */
    *(uint64_t *)(frame + 0x30) = 0x1ef99;  /* 0x100860454 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100860458 */
    *(uint64_t *)(frame + 0x20) = 0x1ef9c;  /* 0x100860460 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100860464 */
    *(uint64_t *)(frame + 0x10) = 0x1efa0;  /* 0x10086046c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100860470 */
    *(uint64_t *)(frame + 0x0) = 0x1efa3;  /* 0x100860478 */
    uint64_t v8_4d4 = (0xb0103cfa & ~ 0xe3132104 - 0xb0103cfa + 0xe7377720) & ~ 0x4fddce69 << 0x1 - (0xb0103cfa & ~ 0xe3132104 - 0xb0103cfa + 0xe7377720) ^ 0x4fddce69;  /* 0x1008604d4 */
    *(uint64_t *)(frame + 0x100) = ((v8_4d4 | 0x58d972e0) < 0xfa30d78c ? 1 : 0);  /* 0x1008604fc */
    if (((v8_4d4 | 0x58d972e0) < 0xfa30d78c ) goto L_100860754;  /* 0x100860518 */
    goto L_10086072c;  /* 0x100860518 */
    _objc_autoreleaseReturnValue(0xe30cba9f);  /* 0x100860520 */
    /* 0x10086054c: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0xe30cba9f);  /* 0x100860570 */
    *(uint64_t *)(frame + 0x60) = ((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0);  /* 0x100860574 */
    if (((0x0 | ~ w20) < 0xda4eb396 ) goto L_10086051c;  /* 0x100860584 */
    goto L_100860588;  /* 0x100860584 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008605c4;  /* 0x10086059c */
L_1008605a0:;
    return 0xe30cba9f;  /* 0x1008605c0 */
L_1008605c4:;
    uint64_t t_5c4 = (uint64_t)___stack_chk_fail(0xe30cba9f, a1, a2);  /* 0x1008605c4 */
    _objc_release(x20);  /* 0x1008605cc */
    uint64_t v23_608 = ((0x4ebdbb09 & ~ (0xa0d86ecf / 0xf7e7e8ed) + 0x2e1af77b) | (0xa0d86ecf / 0xf7e7e8ed) + 0x2e1af77b & ~ 0x4ebdbb09 != 0x9e571f21 ? 1 : 0);  /* 0x100860608 */
    _objc_release(x20);  /* 0x100860610 */
    *(uint64_t *)(frame + 0x260) = v23_608;  /* 0x100860614 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x10)) + v23_608));  /* unresolved indirect jump */  /* 0x100860624 */
    *(uint64_t *)(frame + 0x240) = ((0x6f92e500 | ~ (0x168b7cee1 | ~ 0xefce64c7)) madd (0x6f92e500 & ~ (0x168b7cee1 | ~ 0xefce64c7)) == 0x2e2e7b53 ? 1 : 0);  /* 0x10086069c */
    uint64_t v8_6a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x244)) + ((0x6f92e500 | ~ (0x168b7cee1 | ~ 0xefce64c7)) madd (0x6f92e500 & ~ (0x168b7cee1 | ~ 0xefce64c7)) == 0x2e2e7b53 ? 1 : 0));  /* 0x1008606a4 */
    goto *(v8_6a4);  /* unresolved indirect jump */  /* 0x1008606ac */
    _objc_release(0x256f9805);  /* 0x1008606b8 */
    __Unwind_Resume(0, a1, a2);  /* 0x1008606c0 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x1008606d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x40)) + 0x8));  /* unresolved indirect jump */  /* 0x1008606e8 */
    id r_700 = [0x4008000000000212 dictionaryWithObjects:frame + 0x13c forKeys:frame + 0x11c count:0x4];  /* 0x100860700 */
    uint64_t t_708 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_700);  /* 0x100860708 */
    *(uint64_t *)(frame + 0x270) = 0;  /* 0x100860718 */
    goto *(*(uint64_t *)(*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x20)));  /* unresolved indirect jump */  /* 0x100860728 */
    *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xc8) = *(uint64_t *)(0x10207b000 + 0x100);  /* 0x100860730 */
    *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xb0) = *(uint64_t *)(0x101931000);  /* 0x100860738 */
    [0x4008000000000213 numberWithBool:0x0];  /* 0x100860748 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100860750 */
    uint64_t v8_790 = (v23_608 + (0x8b9a2f5c | t_708) madd (0x8b9a2f5c & t_708) + 0x30c5e36b) - (0x8b9a2f5c | t_708) madd (0x8b9a2f5c & t_708) + 0x30c5e36b & v23_608;  /* 0x100860790 */
    *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xc8) = *(uint64_t *)(0x10207b000 + 0x100);  /* 0x1008607a8 */
    *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xb0) = *(uint64_t *)(0x101931000);  /* 0x1008607b0 */
    [0x4008000000000213 numberWithBool:0x0];  /* 0x1008607c0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1008607c8 */
    *(uint64_t *)(frame + 0xf0) = (v8_790 > 0x6cb96157 ? 1 : 0);  /* 0x1008607cc */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x70)) + (v8_790 > 0x6cb96157 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008607dc */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x100860814 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x50)) + 0x1));  /* unresolved indirect jump */  /* 0x100860824 */
}

// ---- 0x100860828..0x1008613a8 (736 insns) ----
uint64_t sub_100860828(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2c0];
    uint64_t r_1280;
    uint64_t r_1294;
    uint64_t r_b40;
    uint64_t t_b14;
    uint64_t t_b48;
    uint64_t t_df0;
    uint64_t v10_1008;
    uint64_t v10_10ac;
    uint64_t v10_12f4;
    uint64_t v10_e74;
    uint64_t v10_eb8;
    uint64_t v10_f30;
    uint64_t v14_fac;
    uint64_t v15_fa0;
    uint64_t v24_1254;
    uint64_t v8_1014;
    uint64_t v8_1120;
    uint64_t v8_1144;
    uint64_t v8_1154;
    uint64_t v8_cb8;
    uint64_t v9_1138;
L_100860828:;
    *(uint64_t *)(frame + 0x2a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100860860 */
    *(uint64_t *)(frame + 0x298) = 0x101c2c2b8;  /* 0x100860870 */
    /* 0x100860890: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x1008608c4 */
    *(uint64_t *)(frame + 0x288) = 0x101c2c2c8;  /* 0x1008608d0 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x1008608dc */
    *(uint64_t *)(frame + 0x274) = 0x1efae;  /* 0x1008608ec */
    *(uint64_t *)(frame + 0x268) = 0x101c2c2d8;  /* 0x1008608f8 */
    *(uint64_t *)(frame + 0x258) = 0x101c2c2e8;  /* 0x100860904 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x100860908 */
    *(uint64_t *)(frame + 0x244) = 0x1efb1;  /* 0x100860910 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x100860914 */
    *(uint64_t *)(frame + 0x234) = 0x1efb3;  /* 0x10086091c */
    *(uint64_t *)(frame + 0x228) = 0x101c2c2f8;  /* 0x100860928 */
    *(uint64_t *)(frame + 0x218) = 0x101c2c308;  /* 0x100860934 */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x100860938 */
    *(uint64_t *)(frame + 0x204) = 0x1efb7;  /* 0x100860940 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c2c318;  /* 0x10086094c */
    *(uint64_t *)(frame + 0x1e8) = 0x101c2c328;  /* 0x100860958 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c2c338;  /* 0x100860964 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c2c348;  /* 0x100860978 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x100860984 */
    *(uint64_t *)(frame + 0x1b4) = 0x1efbd;  /* 0x100860990 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c2c358;  /* 0x10086099c */
    *(uint64_t *)(frame + 0x198) = 0x101c2c368;  /* 0x1008609b0 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x1008609bc */
    *(uint64_t *)(frame + 0x184) = 0x1efc0;  /* 0x1008609c4 */
    *(uint64_t *)(frame + 0x178) = 0x101c2c378;  /* 0x1008609d0 */
    *(uint64_t *)(frame + 0x168) = 0x101c2c388;  /* 0x1008609dc */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x1008609e0 */
    *(uint64_t *)(frame + 0x154) = 0x1efc4;  /* 0x1008609e8 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x1008609ec */
    *(uint64_t *)(frame + 0x144) = 0x1efc5;  /* 0x1008609f4 */
    *(uint64_t *)(frame + 0x138) = 0x101c2c398;  /* 0x100860a00 */
    *(uint64_t *)(frame + 0x128) = 0x101c2c3a8;  /* 0x100860a0c */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x100860a10 */
    *(uint64_t *)(frame + 0x114) = 0x1efc9;  /* 0x100860a18 */
    *(uint64_t *)(frame + 0x108) = 0x101c2c3b8;  /* 0x100860a24 */
    *(uint64_t *)(frame + 0xf8) = 0x101c2c3c8;  /* 0x100860a30 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x100860a34 */
    *(uint64_t *)(frame + 0xe4) = 0x1efcc;  /* 0x100860a3c */
    *(uint64_t *)(frame + 0xd8) = 0x101c2c3d8;  /* 0x100860a48 */
    *(uint64_t *)(frame + 0xc8) = 0x101c2c3e8;  /* 0x100860a54 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x100860a58 */
    *(uint64_t *)(frame + 0xb4) = 0x1efac;  /* 0x100860a5c */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x100860a60 */
    *(uint64_t *)(frame + 0xa4) = 0x1efaf;  /* 0x100860a68 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x100860a6c */
    *(uint64_t *)(frame + 0x94) = 0x1efb5;  /* 0x100860a74 */
    *(uint64_t *)(frame + 0x88) = 0x101a2a2e0;  /* 0x100860a78 */
    *(uint64_t *)(frame + 0x84) = 0x1efb8;  /* 0x100860a80 */
    *(uint64_t *)(frame + 0x78) = 0x101a2a2e0;  /* 0x100860a84 */
    *(uint64_t *)(frame + 0x74) = 0x1efbb;  /* 0x100860a8c */
    *(uint64_t *)(frame + 0x68) = 0x101a2a2e0;  /* 0x100860a90 */
    *(uint64_t *)(frame + 0x64) = 0x1efbe;  /* 0x100860a9c */
    *(uint64_t *)(frame + 0x58) = 0x101a2a2e0;  /* 0x100860aa0 */
    *(uint64_t *)(frame + 0x54) = 0x1efc2;  /* 0x100860aa8 */
    *(uint64_t *)(frame + 0x48) = 0x101a2a2e0;  /* 0x100860aac */
    *(uint64_t *)(frame + 0x44) = 0x1efc6;  /* 0x100860ab4 */
    *(uint64_t *)(frame + 0x38) = 0x101a2a2e0;  /* 0x100860ab8 */
    *(uint64_t *)(frame + 0x34) = 0x1efca;  /* 0x100860ac0 */
    *(uint64_t *)(frame + 0x28) = 0x101a2a2e0;  /* 0x100860ac4 */
    *(uint64_t *)(frame + 0x24) = 0x1efcd;  /* 0x100860acc */
    goto L_1008610ec;  /* dispatch[1] */  /* 0x100860ad4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100860b14;  /* 0x100860aec */
L_100860af0:;
    return x21;  /* 0x100860b10 */
L_100860b14:;
    uint64_t t_b14 = (uint64_t)___stack_chk_fail(x21, a1, a2);  /* 0x100860b14 */
    *(uint64_t *)(frame + 0x1c4) = 0;  /* 0x100860b1c */
    goto *(0x8008321000860e0c);  /* unresolved indirect jump */  /* 0x100860b2c */
    id r_b40 = [*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x638) dataWithBytes:x21 length:0x20];  /* 0x100860b40 */
    uint64_t t_b48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b40);  /* 0x100860b48 */
    *(uint64_t *)(frame + 0x174) = 0x0;  /* 0x100860ba0 */
    goto L_100860bb4;  /* dispatch[0] */  /* 0x100860bb0 */
    *(uint64_t *)(frame + 0x164) = ((0x405e5127 & ~ 0xffffffbf) | (0xffffffbf & ~ 0x405e5127) == 0x3e7f660e ? 1 : 0);  /* 0x100860bf0 */
    if (((0x405e5127 & ~ 0xffffffbf) | (0xffffffbf & ~ 0x405e5127) == 0x3e7f660e ) goto L_100860bb4;  /* 0x100860c00 */
    goto L_100860c04;  /* 0x100860c00 */
    _objc_release(a0);  /* 0x100860c08 */
    *(uint64_t *)(frame + 0x134) = ((0x404000 | (0xc3e1ee10 & ~ 0x3c5c416f)) - 0xd1907548 | 0x64c92904 > 0x293dffdb ? 1 : 0);  /* 0x100860c74 */
    if (((0x404000 | (0xc3e1ee10 & ~ 0x3c5c416f)) - 0xd1907548 | 0x64c92904 > 0x293dffdb ) goto L_100860c90;  /* 0x100860c84 */
    goto L_100860c88;  /* 0x100860c84 */
    _objc_autoreleaseReturnValue(t_b48);  /* 0x100860c8c */
    uint64_t v8_cb8 = (0xceea700f & ~ 0x94aed019) - (0x94aed019 & ~ 0xceea700f) & ~ 0x269d5c1 << 0x1 - (0xceea700f & ~ 0x94aed019) - (0x94aed019 & ~ 0xceea700f) ^ 0x269d5c1;  /* 0x100860cb8 */
    _objc_autoreleaseReturnValue(t_b48);  /* 0x100860ce0 */
    *(uint64_t *)(frame + 0x124) = ((v8_cb8 + 0x6167db5d) | 0x567c3d7 < 0xafa947d7 ? 1 : 0);  /* 0x100860ce4 */
    if (((v8_cb8 + 0x6167db5d) | 0x567c3d7 < 0xafa947d7 ) goto L_100860ad8;  /* 0x100860cf4 */
    goto L_100860c90;  /* 0x100860cf4 */
    _objc_release(0x567c3d7);  /* 0x100860cfc */
    _objc_release(0x567c3d7);  /* 0x100860d44 */
    *(uint64_t *)(frame + 0xf4) = ((0xeb382cd3 / 0xd3624570) - 0x269d5c1 ^ 0x301400a0 & 0xbe3c8da2 != 0x9d7190ad ? 1 : 0);  /* 0x100860d48 */
    if (((0xeb382cd3 / 0xd3624570) - 0x269d5c1 ^ 0x301400a0 & 0xbe3c8da2 != 0x9d7190ad ) goto L_100860d5c;  /* 0x100860d58 */
    goto L_100860cf8;  /* 0x100860d58 */
    *(uint64_t *)(frame + 0xd4) = ((0x45795766 & ~ 0x10dcb6f5a191ecc1) | (0x10dcb6f5a191ecc1 & ~ 0x45795766) > 0x8d60507d ? 1 : 0);  /* 0x100860dd0 */
    *(uint64_t *)(frame + 0xc4) = 0x1;  /* 0x100860dd8 */
    goto *(0x8008321000860dec);  /* unresolved indirect jump */  /* 0x100860de8 */
    uint64_t t_df0 = (uint64_t)__Unwind_Resume(t_b48, @selector(dataWithBytes:length:), x21);  /* 0x100860df0 */
    *(uint64_t *)(frame + 0x1c4) = 0;  /* 0x100860df8 */
    goto *(0x8008321000860e0c);  /* unresolved indirect jump */  /* 0x100860e08 */
    *(uint64_t *)(frame + 0x1a4) = ((0xbce58479 | ~ 0x81382004 + 0x81382004) + 0x1 & 0x7175c33d * 0x77211966 != 0x392382ec ? 1 : 0);  /* 0x100860e6c */
    uint64_t v10_e74 = dispatch_table_101c2c358[((0xbce58479 | ~ 0x81382004 + 0x81382004) + 0x1 & 0x7175c33d * 0x77211966 != 0x392382ec ? 1 : 0)];  /* 0x100860e74 */
    goto *(v10_e74);  /* unresolved indirect jump */  /* 0x100860e7c */
    /* 0x100860eac: umull x10, w10, w11 */
    uint64_t v10_eb8 = (0x9cd066fd & ~ 0xdac123cb - 0xe2e1ac33) & 0xaf809c76 >> 0x3d + (0x1ccd78f1 | ~ (0x9cd066fd & ~ 0xdac123cb - 0xe2e1ac33) & 0xaf809c76 >> 0x3d);  /* 0x100860eb8 */
    *(uint64_t *)(frame + 0x194) = (v10_eb8 != 0x6ee1a315 ? 1 : 0);  /* 0x100860ecc */
    if ((v10_eb8 != 0x6ee1a315 ) goto L_100860b30;  /* 0x100860edc */
    goto L_100860e80;  /* 0x100860edc */
    /* 0x100860f2c: umull x10, w10, w11 */
    uint64_t v10_f30 = (0x1e3ba6d5 & ~ 0x3940ea12) | (0x3940ea12 & ~ 0x1e3ba6d5) ^ (0x1e3ba6d5 & ~ 0xb23b1de4) | (0xb23b1de4 & ~ 0x1e3ba6d5) >> 0x3f;  /* 0x100860f30 */
    *(uint64_t *)(frame + 0x1f4) = ((v10_f30 - 0x69c058b1) == 0x666f0522 ? 1 : 0);  /* 0x100860f50 */
    uint64_t v15_fa0 = (0x1703009 | (0xc61f386f2572be19 & ~ 0x19f170e9)) & ~ 0xd1f2a7fa * (0xd1f2a7fa & (0x1703009 | (0xc61f386f2572be19 & ~ 0x19f170e9)));  /* 0x100860fa0 */
    uint64_t v14_fac = (0xd1f2a7fa | ~ (0x1703009 | (0xc61f386f2572be19 & ~ 0x19f170e9))) madd (0xd1f2a7fa & ~ (0x1703009 | (0xc61f386f2572be19 & ~ 0x19f170e9)));  /* 0x100860fac */
    *(uint64_t *)(frame + 0x1e4) = (v14_fac > 0xf2b527ec ? 1 : 0);  /* 0x100860fb8 */
    if ((v14_fac > 0xf2b527ec ) goto L_100860f6c;  /* 0x100860fc8 */
    goto L_100860fcc;  /* 0x100860fc8 */
    _CC_SHA256(0x269d5c1, @selector(dataWithBytes:length:), t_b48);  /* 0x100860fd4 */
    uint64_t v10_1008 = (0x20b15da5 & ~ 0x8695875a - 0x20b15da5 + 0xa624daff) & ~ 0xa8d72eb6 * (0xa8d72eb6 & ~ (0x20b15da5 & ~ 0x8695875a - 0x20b15da5 + 0xa624daff));  /* 0x100861008 */
    uint64_t v8_1014 = (0x20b15da5 & ~ 0x8695875a - 0x20b15da5 + 0xa624daff) | 0xa8d72eb6 madd (0x20b15da5 & ~ 0x8695875a - 0x20b15da5 + 0xa624daff) & 0xa8d72eb6;  /* 0x100861014 */
    /* 0x100861020: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d4) = ((v8_1014 >> 0x3b) | 0x6b744563 == 0x809fbc1e ? 1 : 0);  /* 0x100861044 */
    if (((v8_1014 >> 0x3b) | 0x6b744563 == 0x809fbc1e ) goto L_100860df4;  /* 0x100861058 */
    goto L_100860b18;  /* 0x100861058 */
    /* 0x100861090: umull x10, w10, w11 */
    uint64_t v10_10ac = (dispatch_table_101c2c338[((v8_1014 >> 0x3b) | 0x6b744563 == 0x809fbc1e ? 1 : 0)]) | ~ 0x0 + 0x0 + 0x1 + 0x10193e000 - (dispatch_table_101c2c338[((v8_1014 >> 0x3b) | 0x6b744563 == 0x809fbc1e ? 1 : 0)]) | ~ 0x0 + 0x0 + 0x1 & 0x10193e000;  /* 0x1008610ac */
    *(uint64_t *)(frame + 0x214) = ((v10_10ac + 0xf47) == 0x4b6 ? 1 : 0);  /* 0x1008610bc */
    if (((v10_10ac + 0xf47) == 0x4b6 ) goto L_10086105c;  /* 0x1008610cc */
    goto L_100860ee0;  /* 0x1008610cc */
    _objc_retain(0x567c3d7);  /* 0x1008610e0 */
    /* 0x1008610e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1008610e8 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1008610e8 */
    uint64_t v8_1120 = (0x23afecaf & ~ (0x3f92cfc8 & ~ 0x9f6d73f9)) | (0x3f92cfc8 & ~ 0x9f6d73f9) & ~ 0x23afecaf ^ (0x23afecaf & ~ 0x269d5c1) | (0x269d5c1 & ~ 0x23afecaf);  /* 0x100861120 */
    uint64_t v9_1138 = (v8_1120 | ~ (0x3f92cfc8 & ~ 0x9f6d73f9) | ~ 0x269d5c1) | ~ 0x278533be * (v8_1120 | ~ (0x3f92cfc8 & ~ 0x9f6d73f9) | ~ 0x269d5c1) & ~ 0x278533be;  /* 0x100861138 */
    uint64_t v8_1144 = (v8_1120 | ~ (0x3f92cfc8 & ~ 0x9f6d73f9) | ~ 0x269d5c1) | 0x278533be madd (v8_1120 | ~ (0x3f92cfc8 & ~ 0x9f6d73f9) | ~ 0x269d5c1) & 0x278533be;  /* 0x100861144 */
    uint64_t v8_1154 = (v8_1144 & ~ ((0xeb382cd3 / 0xd3624570) - 0x269d5c1 ^ 0x301400a0 & 0xbe3c8da2 != 0x9d7190ad ? 1 : 0)) << 0x1 - (v8_1144 ^ ((0xeb382cd3 / 0xd3624570) - 0x269d5c1 ^ 0x301400a0 & 0xbe3c8da2 != 0x9d7190ad ? 1 : 0));  /* 0x100861154 */
    _objc_retain(0x567c3d7);  /* 0x100861178 */
    /* 0x10086117c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100861180 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x100861180 */
    *(uint64_t *)(frame + 0x284) = (v8_1154 > 0x83342e79 ? 1 : 0);  /* 0x100861184 */
    if ((v8_1154 > 0x83342e79 ) goto L_100861198;  /* 0x100861194 */
    goto L_1008610d0;  /* 0x100861194 */
    /* 0x1008611d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x264) = ((0xe2d2fdf5 / 0x639a90ec) ^ 0xa04a7420 | 0x5bb58a1e >> 0x3f != 0xae0589d ? 1 : 0);  /* 0x1008611ec */
    if (((0xe2d2fdf5 / 0x639a90ec) ^ 0xa04a7420 | 0x5bb58a1e >> 0x3f != 0xae0589d ) goto L_100861208;  /* 0x1008611fc */
    goto L_100861200;  /* 0x1008611fc */
    _objc_retainAutorelease(0x567c3d7, @selector(dataWithBytes:length:), t_b48);  /* 0x100861204 */
    /* 0x100861224: umull x8, w8, w9 */
    /* 0x100861240: umull x8, w8, w9 */
    uint64_t v24_1254 = ((0x9a90d2fc / 0x8be5551b) >> 0x37 ^ 0x6bbef75 + (0x9a90d2fc / 0x8be5551b) >> 0x37 & 0x6bbef75 >> 0x3f == 0xfedebc2b ? 1 : 0);  /* 0x100861254 */
    _objc_retainAutorelease(0x567c3d7, @selector(dataWithBytes:length:), t_b48);  /* 0x10086125c */
    *(uint64_t *)(frame + 0x254) = v24_1254;  /* 0x100861260 */
    goto *(dispatch_101c2c2e8[v24_1254]);  /* table 101c2c2e8, 64 entries; first: 0x100861274, 0x100861200, 0x10086105c, 0x10086105c, 0x100860ee0, 0x10086105c ... */  /* 0x100861270 */
    id r_1280 = [0x567c3d7 bytes:t_b48];  /* 0x100861280 */
    id r_1294 = [0x567c3d7 length:t_b48];  /* 0x100861294 */
    uint64_t v10_12f4 = (0xb4f6f422 / 0xcd6c34d7) | 0xed34cd7a madd (0xb4f6f422 / 0xcd6c34d7) & 0xed34cd7a + 0xa74b3ebc - (0xb4f6f422 / 0xcd6c34d7) | 0xed34cd7a madd (0xb4f6f422 / 0xcd6c34d7) & 0xed34cd7a & 0xa74b3ebc;  /* 0x1008612f4 */
    /* 0x100861300: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x224) = (0x81eb03f2 > (v10_12f4 - 0x0 + 0x0) ? 1 : 0);  /* 0x100861320 */
    if ((0x81eb03f2 > (v10_12f4 - 0x0 + 0x0) ) goto L_10086105c;  /* 0x100861330 */
    goto L_10086105c;  /* 0x100861330 */
    *(uint64_t *)(frame + 0x104) = 0x0;  /* 0x100861394 */
    goto L_100860d00;  /* dispatch[0] */  /* 0x1008613a4 */
}

// ---- 0x1008613a8..0x100861ddc (653 insns) ----
uint64_t sub_1008613a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x400];
    uint64_t t_1754;
    uint64_t t_196c;
    uint64_t t_1c08;
    uint64_t t_1c8c;
    uint64_t v11_1d9c;
    uint64_t v11_1dd0;
    uint64_t v13_18d4;
    uint64_t v13_1d14;
    uint64_t v14_1824;
    uint64_t v14_18d0;
    uint64_t v14_1b50;
    uint64_t v8_1760;
    uint64_t v8_19ec;
    uint64_t v8_1c6c;
L_1008613a8:;
    *(uint64_t *)(frame + 0x274) = 0x101c2c3f8;  /* 0x1008613d4 */
    /* 0x100861410: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100861428 */
    *(uint64_t *)(frame + 0x264) = 0x101c2c408;  /* 0x100861438 */
    *(uint64_t *)(frame + 0x254) = 0x101a2a2e0;  /* 0x100861444 */
    *(uint64_t *)(frame + 0x250) = 0x1efdb;  /* 0x100861454 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x100861458 */
    *(uint64_t *)(frame + 0x240) = 0x1efdc;  /* 0x100861460 */
    *(uint64_t *)(frame + 0x234) = 0x101c2c418;  /* 0x10086146c */
    *(uint64_t *)(frame + 0x224) = 0x101c2c428;  /* 0x100861478 */
    *(uint64_t *)(frame + 0x214) = 0x101c2c438;  /* 0x100861484 */
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x100861488 */
    *(uint64_t *)(frame + 0x200) = 0x1efe0;  /* 0x100861490 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c2c448;  /* 0x10086149c */
    *(uint64_t *)(frame + 0x1e4) = 0x101c2c458;  /* 0x1008614a8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x1008614ac */
    *(uint64_t *)(frame + 0x1d0) = 0x1efe7;  /* 0x1008614b8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1008614c4 */
    *(uint64_t *)(frame + 0x1c0) = 0x1efe4;  /* 0x1008614cc */
    *(uint64_t *)(frame + 0x1b4) = 0x101c2c468;  /* 0x1008614d8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c2c478;  /* 0x1008614e4 */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x1008614e8 */
    *(uint64_t *)(frame + 0x190) = 0x1efe7;  /* 0x1008614ec */
    *(uint64_t *)(frame + 0x184) = 0x101c2c488;  /* 0x1008614f8 */
    *(uint64_t *)(frame + 0x174) = 0x101c2c498;  /* 0x100861504 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x100861508 */
    *(uint64_t *)(frame + 0x160) = 0x1efea;  /* 0x100861510 */
    *(uint64_t *)(frame + 0x154) = 0x101c2c4a8;  /* 0x10086151c */
    *(uint64_t *)(frame + 0x144) = 0x101c2c4b8;  /* 0x100861528 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x10086152c */
    *(uint64_t *)(frame + 0x130) = 0x1efed;  /* 0x100861534 */
    *(uint64_t *)(frame + 0x124) = 0x101c2c4c8;  /* 0x100861540 */
    *(uint64_t *)(frame + 0x114) = 0x101c2c4d8;  /* 0x10086154c */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x100861550 */
    *(uint64_t *)(frame + 0x100) = 0x1eff1;  /* 0x100861558 */
    *(uint64_t *)(frame + 0xf4) = 0x101c2c4e8;  /* 0x100861564 */
    *(uint64_t *)(frame + 0xe4) = 0x101c2c4f8;  /* 0x100861570 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x100861574 */
    *(uint64_t *)(frame + 0xd0) = 0x1eff4;  /* 0x10086157c */
    *(uint64_t *)(frame + 0xc4) = 0x101c2c508;  /* 0x100861588 */
    *(uint64_t *)(frame + 0xb4) = 0x101c2c518;  /* 0x100861594 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x100861598 */
    *(uint64_t *)(frame + 0xa0) = 0x1eff8;  /* 0x1008615a0 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1008615a4 */
    *(uint64_t *)(frame + 0x90) = 0x1eff9;  /* 0x1008615ac */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008615b0 */
    *(uint64_t *)(frame + 0x80) = 0x1efd9;  /* 0x1008615b8 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008615bc */
    *(uint64_t *)(frame + 0x70) = 0x1efde;  /* 0x1008615c4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008615c8 */
    *(uint64_t *)(frame + 0x60) = 0x1efe1;  /* 0x1008615d0 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008615d4 */
    *(uint64_t *)(frame + 0x50) = 0x1efe5;  /* 0x1008615dc */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008615e0 */
    *(uint64_t *)(frame + 0x40) = 0x1efe8;  /* 0x1008615e8 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008615ec */
    *(uint64_t *)(frame + 0x30) = 0x1efeb;  /* 0x1008615f4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008615f8 */
    *(uint64_t *)(frame + 0x20) = 0x1efef;  /* 0x100861600 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100861604 */
    *(uint64_t *)(frame + 0x10) = 0x1eff2;  /* 0x10086160c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100861610 */
    *(uint64_t *)(frame + 0x0) = 0x1eff5;  /* 0x100861618 */
    goto L_100861624;  /* dispatch[1] */  /* 0x100861620 */
    *(uint64_t *)(frame + 0x260) = ((0xff7dfb9e & ~ 0xfedca83e) ^ 0xb5bafdfa + 0x1dac2de0 < 0x961167f9 ? 1 : 0);  /* 0x100861668 */
    if (((0xff7dfb9e & ~ 0xfedca83e) ^ 0xb5bafdfa + 0x1dac2de0 < 0x961167f9 ) goto L_100861624;  /* 0x100861678 */
    goto L_10086167c;  /* 0x100861678 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x100861684 */
    goto L_100861698;  /* dispatch[0] */  /* 0x100861694 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x1008616fc */
    goto L_100861710;  /* dispatch[0] */  /* 0x10086170c */
L_100861710:;
    uint64_t t_1754 = sub_101718ca4(a0, a1, a2, a3, a4, a5);  /* 0x100861754 */
    *(uint64_t *)(frame + 0x210) = ((0x41848002 & ~ 0xc7891847) - (0xc7891847 & ~ 0x41848002) | ~ 0xaf1f2488 == 0xa0a3cd07 ? 1 : 0);  /* 0x100861758 */
    uint64_t v8_1760 = dispatch_table_101c2c438[((0x41848002 & ~ 0xc7891847) - (0xc7891847 & ~ 0x41848002) | ~ 0xaf1f2488 == 0xa0a3cd07 ? 1 : 0)];  /* 0x100861760 */
    goto *(v8_1760);  /* unresolved indirect jump */  /* 0x100861768 */
    /* 0x1008617a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1f0) = ((0x9a69017d / 0x48e4a446) + 0xdb576557 >> 0x3c | 0xf5bc6c26 > 0xdc316c08 ? 1 : 0);  /* 0x1008617c8 */
    uint64_t v14_1824 = ((0xd70079b6 & ~ 0x112743c5) | 0xea72822c madd (0xd70079b6 & ~ 0x112743c5) & 0xea72822c + 0x3b37169d > 0x87751123 ? 1 : 0);  /* 0x100861824 */
    *(uint64_t *)(frame + 0x1e0) = v14_1824;  /* 0x100861828 */
    goto *(dispatch_101c2c458[v14_1824]);  /* table 101c2c458, 64 entries; first: 0x1008618f8, 0x1008617e4, 0x1008618b4, 0x1008618b4, 0x1008618f8, 0x1008618b4 ... */  /* 0x100861838 */
    *(uint64_t *)(frame + 0x1b0) = ((0x2180c140 | ~ (0x16780eb42 | ~ 0xb1efc17d)) < 0xfdc78315 ? 1 : 0);  /* 0x1008618a0 */
    uint64_t v14_18d0 = 0x9b248dd1 & ~ (0xd63363ab / 0x64b2e81d) + (0xd63363ab / 0x64b2e81d) ^ 0x4303531 - (0xd63363ab / 0x64b2e81d) & ~ 0x4303531;  /* 0x1008618d0 */
    uint64_t v13_18d4 = 0x9b248dd1 | ~ (0xd63363ab / 0x64b2e81d) + (0xd63363ab / 0x64b2e81d) ^ 0x4303531 - (0xd63363ab / 0x64b2e81d) & ~ 0x4303531;  /* 0x1008618d4 */
    *(uint64_t *)(frame + 0x1a0) = ((v13_18d4 & ~ v14_18d0) == 0x5ee37fde ? 1 : 0);  /* 0x1008618e4 */
    if (((v13_18d4 & ~ v14_18d0) == 0x5ee37fde ) goto L_1008618b4;  /* 0x1008618f4 */
    goto L_1008618f8;  /* 0x1008618f4 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100861958 */
    goto L_100861d68;  /* dispatch[1] */  /* 0x100861968 */
    uint64_t t_196c = sub_101718ca4(t_1754, a1, a2, a3, a4, a5);  /* 0x10086196c */
    goto L_100861710;  /* 0x100861970 */
L_100861974:;
    uint64_t v8_19ec = (0x434f04f332a560 | ~ 0xa64ebe62) + 0x1f47aadc & ~ 0x712f527d - (0x712f527d & ~ (0x434f04f332a560 | ~ 0xa64ebe62) + 0x1f47aadc);  /* 0x1008619ec */
    *(uint64_t *)(frame + 0xf0) = (v8_19ec < 0xafeaa6d4 ? 1 : 0);  /* 0x100861a00 */
    if ((v8_19ec < 0xafeaa6d4 ) goto L_100861a1c;  /* 0x100861a10 */
    goto L_100861a14;  /* 0x100861a10 */
    _objc_release(0xc2cc10d8);  /* 0x100861a18 */
    _objc_release(0xc2cc10d8);  /* 0x100861a70 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100861a74 */
    goto L_100861a1c;  /* dispatch[1] */  /* 0x100861a84 */
    /* 0x100861ad8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100861afc */
    *(uint64_t *)(frame + 0xb0) = ((0x20c27943 | ~ 0xd1aa5d4b + 0xd1aa5d4b) + 0x1 | ~ 0x7c4bd8e1 * 0x26ca1d8f | 0x2611a41f < 0x17e9d8f7 ? 1 : 0);  /* 0x100861b48 */
    uint64_t v14_1b50 = dispatch_table_101c2c518[((0x20c27943 | ~ 0xd1aa5d4b + 0xd1aa5d4b) + 0x1 | ~ 0x7c4bd8e1 * 0x26ca1d8f | 0x2611a41f < 0x17e9d8f7 ? 1 : 0)];  /* 0x100861b50 */
    goto *(v14_1b50);  /* unresolved indirect jump */  /* 0x100861b58 */
    return 0;  /* 0x100861b74 */
    _objc_sync_exit(0xc2cc10d8, a1, a2);  /* 0x100861b7c */
    /* 0x100861bb0: umull x8, w8, w9 */
    _objc_sync_exit(0xc2cc10d8, a1, a2);  /* 0x100861bdc */
    *(uint64_t *)(frame + 0x390) = 0x1;  /* 0x100861be0 */
    goto L_100861974;  /* dispatch[1] */  /* 0x100861bf0 */
    _objc_retain(0xc2cc10d8);  /* 0x100861c00 */
    _objc_sync_enter(0, a1, a2);  /* 0x100861c04 */
    uint64_t t_1c08 = sub_10085b0fc(0, a1, a2, a3, a4, a5);  /* 0x100861c08 */
    uint64_t v8_1c6c = ((0x2fd5b01d | ~ 0x3e76817b) & ~ (0x2fd5b01d & ~ 0x3e76817b) + 0x5c3ffee2 | ~ 0x9bbe4518 + 0x9be62226 < 0x171cbbd1 ? 1 : 0);  /* 0x100861c6c */
    *(uint64_t *)(frame + 0x3a0) = v8_1c6c;  /* 0x100861c70 */
    goto *(dispatch_101c2c4c8[v8_1c6c]);  /* table 101c2c4c8, 64 entries; first: 0x100861b80, 0x100861b78, 0x100861b80, 0x100861974, 0x100861a14, 0x100861a1c ... */  /* 0x100861c80 */
    uint64_t t_1c8c = (uint64_t)_objc_sync_exit(0xc2cc10d8, a1, a2);  /* 0x100861c8c */
    _objc_release(0xc2cc10d8);  /* 0x100861c94 */
    __Unwind_Resume(t_1c08, a1, a2);  /* 0x100861c9c */
    *(uint64_t *)(frame + 0x3d0) = ((0xbdac9e0f & ~ 0x2d84e30c - 0x14dd51b12) | 0xc6d42463 * 0x6521473f == 0x2e6786a ? 1 : 0);  /* 0x100861d0c */
    uint64_t v13_1d14 = *(uint64_t *)((*(uint64_t *)(t_1c08 + 0xd0)) + ((0xbdac9e0f & ~ 0x2d84e30c - 0x14dd51b12) | 0xc6d42463 * 0x6521473f == 0x2e6786a ? 1 : 0));  /* 0x100861d14 */
    goto *(v13_1d14);  /* unresolved indirect jump */  /* 0x100861d34 */
    *(uint64_t *)(frame + 0x3c0) = ((0x11eb1102 | ~ 0x1529ea51) >= 0x96adbc99 ? 1 : 0);  /* 0x100861d54 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_1c08 + 0xc0)) + ((0x11eb1102 | ~ 0x1529ea51) >= 0x96adbc99 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100861d64 */
    uint64_t v11_1d9c = (0x1529ea51 & ~ 0x369ba896) | (0x369ba896 & ~ 0x1529ea51) ^ (0x1529ea51 & ~ 0xbb539a3d) | (0xbb539a3d & ~ 0x1529ea51) + 0xe9aecbfc;  /* 0x100861d9c */
    *(uint64_t *)(frame + 0x3f0) = ((v11_1d9c ^ 0xb6918cae) + 0x101a21000 - 0x101a21000 - 0x101a21000 < 0x656be56 ? 1 : 0);  /* 0x100861dc8 */
    uint64_t v11_1dd0 = *(uint64_t *)((*(uint64_t *)(t_1c08 + 0xf0)) + ((v11_1d9c ^ 0xb6918cae) + 0x101a21000 - 0x101a21000 - 0x101a21000 < 0x656be56 ? 1 : 0));  /* 0x100861dd0 */
    goto *(v11_1dd0);  /* unresolved indirect jump */  /* 0x100861dd8 */
}

// ---- 0x100861ddc..0x1008625a8 (499 insns) ----
uint64_t sub_100861ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t r_243c;
    uint64_t t_1f98;
    uint64_t t_200c;
    uint64_t v10_21e8;
    uint64_t v10_230c;
    uint64_t v10_2310;
    uint64_t v11_2074;
    uint64_t v11_2554;
    uint64_t v11_259c;
    uint64_t v14_2384;
    uint64_t v8_1fdc;
    uint64_t v9_2078;
L_100861ddc:;
    *(uint64_t *)(frame + 0x1c4) = 0x101c2c528;  /* 0x100861e0c */
    *(uint64_t *)(frame + 0x1c0) = 0;  /* 0x100861e10 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c2c538;  /* 0x100861e24 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x100861e30 */
    *(uint64_t *)(frame + 0x1a0) = 0x1f005;  /* 0x100861e40 */
    *(uint64_t *)(frame + 0x194) = 0x101c2c548;  /* 0x100861e4c */
    *(uint64_t *)(frame + 0x184) = 0x101c2c558;  /* 0x100861e58 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x100861e6c */
    *(uint64_t *)(frame + 0x170) = 0x1f008;  /* 0x100861e74 */
    *(uint64_t *)(frame + 0x164) = 0x101c2c568;  /* 0x100861e80 */
    *(uint64_t *)(frame + 0x154) = 0x101c2c578;  /* 0x100861e8c */
    *(uint64_t *)(frame + 0x144) = 0x101c2c588;  /* 0x100861e98 */
    *(uint64_t *)(frame + 0x134) = 0x101c2c598;  /* 0x100861ea4 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x100861ea8 */
    *(uint64_t *)(frame + 0x120) = 0x1f00e;  /* 0x100861eb0 */
    *(uint64_t *)(frame + 0x114) = 0x101c2c5a8;  /* 0x100861ebc */
    *(uint64_t *)(frame + 0x104) = 0x101c2c5b8;  /* 0x100861ec8 */
    *(uint64_t *)(frame + 0xf4) = 0x101c2c5c8;  /* 0x100861ed4 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x100861ed8 */
    *(uint64_t *)(frame + 0xe0) = 0x1f012;  /* 0x100861ee0 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x100861ee4 */
    *(uint64_t *)(frame + 0xd0) = 0x1f013;  /* 0x100861eec */
    *(uint64_t *)(frame + 0xc4) = 0x101c2c5d8;  /* 0x100861ef8 */
    *(uint64_t *)(frame + 0xb4) = 0x101c2c5e8;  /* 0x100861f04 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x100861f08 */
    *(uint64_t *)(frame + 0xa0) = 0x1f017;  /* 0x100861f14 */
    *(uint64_t *)(frame + 0x94) = 0x101c2c5f8;  /* 0x100861f20 */
    *(uint64_t *)(frame + 0x84) = 0x101c2c608;  /* 0x100861f2c */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x100861f30 */
    *(uint64_t *)(frame + 0x70) = 0x1f01b;  /* 0x100861f38 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x100861f3c */
    *(uint64_t *)(frame + 0x60) = 0x1f003;  /* 0x100861f40 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100861f44 */
    *(uint64_t *)(frame + 0x50) = 0x1f006;  /* 0x100861f4c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x100861f50 */
    *(uint64_t *)(frame + 0x40) = 0x1f009;  /* 0x100861f58 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x100861f5c */
    *(uint64_t *)(frame + 0x30) = 0x1f00c;  /* 0x100861f64 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100861f68 */
    *(uint64_t *)(frame + 0x20) = 0x1f00f;  /* 0x100861f70 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100861f74 */
    *(uint64_t *)(frame + 0x10) = 0x1f015;  /* 0x100861f7c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100861f80 */
    *(uint64_t *)(frame + 0x0) = 0x1f018;  /* 0x100861f88 */
    goto *(0x8008ff2200861fa4);  /* unresolved indirect jump */  /* 0x100861f90 */
    uint64_t t_1f98 = sub_10062cba4(a0, a1, a2, a3, a4, a5);  /* 0x100861f98 */
    _objc_retainAutoreleasedReturnValue(t_1f98);  /* 0x100861fa0 */
    uint64_t v8_1fdc = (0x799e091a & ~ 0xc8844082) | (0xc8844082 & ~ 0x799e091a) ^ (0x799e091a & ~ 0xd74c0d20) | (0xd74c0d20 & ~ 0x799e091a) | ~ (0xc8844082 | ~ 0xd74c0d20);  /* 0x100861fdc */
    uint64_t t_200c = sub_10062cba4(a0, a1, a2, a3, a4, a5);  /* 0x10086200c */
    _objc_retainAutoreleasedReturnValue(t_200c);  /* 0x100862014 */
    *(uint64_t *)(frame + 0x1b0) = ((v8_1fdc | 0x781342ac) & 0x7e176abc != 0x35c27f3 ? 1 : 0);  /* 0x100862018 */
    if (((v8_1fdc | 0x781342ac) & 0x7e176abc != 0x35c27f3 ) goto L_10086202c;  /* 0x100862028 */
    goto L_100861fa4;  /* 0x100862028 */
    uint64_t v11_2074 = (0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b & ~ 0x1c222b30 | ~ (0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b | ~ 0x1c222b30 & 0x93d991e9;  /* 0x100862074 */
    uint64_t v9_2078 = (0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b & ~ 0x1c222b30 | ~ (0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b | ~ 0x1c222b30 + 0x93d991e9;  /* 0x100862078 */
    *(uint64_t *)(frame + 0x190) = ((v9_2078 - v11_2074) > 0x2c273d79 ? 1 : 0);  /* 0x100862094 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x1008620dc */
    goto L_1008620b4;  /* dispatch[0] */  /* 0x1008620ec */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x100862140 */
    goto L_100862154;  /* dispatch[1] */  /* 0x100862150 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100862158 */
    goto *(0x8008ff220086216c);  /* unresolved indirect jump */  /* 0x100862168 */
    [0 length:a2];  /* 0x100862178 */
    uint64_t v10_21e8 = ((0x8200980a | ~ 0x287bd10a) | ~ 0xd0e67f74 & (0x8200980a | ~ 0x287bd10a) | 0x40665000 & ~ 0xb5992ff5 != 0xb18aa321 ? 1 : 0);  /* 0x1008621e8 */
    *(uint64_t *)(frame + 0x140) = v10_21e8;  /* 0x1008621ec */
    goto *(dispatch_101c2c588[v10_21e8]);  /* table 101c2c588, 64 entries; first: 0x100862258, 0x100862208, 0x1008622a8, 0x100862258, 0x100862340, 0x100862340 ... */  /* 0x100862204 */
    /* 0x10086221c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100862244 */
    goto L_1008622a8;  /* dispatch[0] */  /* 0x100862254 */
    /* 0x10086226c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100862294 */
    goto L_1008622a8;  /* dispatch[0] */  /* 0x1008622a4 */
    uint64_t v10_230c = (0xb2048342 / 0x48c505a3) | 0x28577934 madd (0xb2048342 / 0x48c505a3) & 0x28577934 | 0x3c41131f + (0xb2048342 / 0x48c505a3) | 0x28577934 madd (0xb2048342 / 0x48c505a3) & 0x28577934 | 0x3c41131f ^ 0x9695fa89;  /* 0x10086230c */
    uint64_t v10_2310 = v10_230c - (0xb2048342 / 0x48c505a3) | 0x28577934 madd (0xb2048342 / 0x48c505a3) & 0x28577934 | 0x3c41131f & ~ 0x9695fa89;  /* 0x100862310 */
    *(uint64_t *)(frame + 0x110) = (v10_2310 < 0xcd35f686 ? 1 : 0);  /* 0x100862324 */
    /* 0x100862378: umull x14, w14, w12 */
    uint64_t v14_2384 = ((0x13f7ff4f3 & ~ 0x13f7150f3) | 0x71c5d567 madd (0x13f7ff4f3 & ~ 0x13f7150f3) & 0x71c5d567 >> 0x1 >> 0x3d > 0xabb3c1a3 ? 1 : 0);  /* 0x100862384 */
    *(uint64_t *)(frame + 0x100) = v14_2384;  /* 0x100862388 */
    goto *(dispatch_101c2c5b8[v14_2384]);  /* table 101c2c5b8, 64 entries; first: 0x10086239c, 0x100862340, 0x1008623bc, 0x100862444, 0x10086253c, 0x10086253c ... */  /* 0x100862398 */
    *(uint64_t *)(frame + 0xf0) = (0 == 0x0 ? 1 : 0);  /* 0x1008623a8 */
    if ((0 == 0x0 ) goto L_100862444;  /* 0x1008623b8 */
    goto L_1008623bc;  /* 0x1008623b8 */
    *(uint64_t *)(frame + 0xc0) = ((0xf002a15e | ~ (0x496b2284 / 0x4e17610c - 0x9cd2cdde) - 0x4d3ef867) < 0x75fd5b4c ? 1 : 0);  /* 0x100862420 */
    if (((0xf002a15e | ~ (0x496b2284 / 0x4e17610c - 0x9cd2cdde) - 0x4d3ef867) < 0x75fd5b4c ) goto L_10086253c;  /* 0x100862430 */
    goto L_10086253c;  /* 0x100862430 */
L_100862434:;
    id r_243c = [0 length:0];  /* 0x10086243c */
    _objc_release(0);  /* 0x100862448 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100862478;  /* 0x100862470 */
L_100862474:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100862474 */
L_100862478:;
    goto L_1018dad84;  /* 0x100862478 */
L_10086247c:;
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x1008624fc */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x100862504 */
    goto *(0x8008ff2200862518);  /* unresolved indirect jump */  /* 0x100862514 */
    _objc_alloc(r_243c, @selector(length), 0);  /* 0x100862518 */
    goto L_100862434;  /* 0x100862524 */
L_100862528:;
    _objc_release(0);  /* 0x100862530 */
    __Unwind_Resume(0, @selector(initWithBase64EncodedString:options:), 0);  /* 0x100862538 */
    uint64_t v11_2554 = (0x541e49df316e999b & ~ 0x8f3e26a2) * (0x8f3e26a2 & ~ 0x541e49df316e999b) + 0x1f7f0e84 - 0x8a688e4a - (0x541e49df316e999b & ~ 0x8f3e26a2) * (0x8f3e26a2 & ~ 0x541e49df316e999b);  /* 0x100862554 */
    *(uint64_t *)(frame + 0x280) = ((v11_2554 * 0xdbfbacf6) ^ 0x7aa23826 - 0x8008ff2200862518 + 0x8008ff230219e518 > 0x655c58e4 ? 1 : 0);  /* 0x100862594 */
    uint64_t v11_259c = dispatch_table_101c2c5e8[((v11_2554 * 0xdbfbacf6) ^ 0x7aa23826 - 0x8008ff2200862518 + 0x8008ff230219e518 > 0x655c58e4 ? 1 : 0)];  /* 0x10086259c */
    goto *(v11_259c);  /* unresolved indirect jump */  /* 0x1008625a4 */
}

// ---- 0x1008625a8..0x100867a24 (5407 insns) ----
uint64_t sub_1008625a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x970];
    uint64_t r_4154;
    uint64_t r_43b0;
    uint64_t r_46f8;
    uint64_t r_48e0;
    uint64_t r_4ee0;
    uint64_t r_5054;
    uint64_t r_5410;
    uint64_t r_627c;
    uint64_t r_6490;
    uint64_t r_6a5c;
    uint64_t r_6dc0;
    uint64_t r_6dd0;
    uint64_t r_6f38;
    uint64_t r_7490;
    uint64_t r_7604;
    uint64_t r_7950;
    uint64_t r_7960;
    uint64_t t_390c;
    uint64_t t_3e94;
    uint64_t t_3e9c;
    uint64_t t_3ff4;
    uint64_t t_3ffc;
    uint64_t t_48e8;
    uint64_t t_4ee8;
    uint64_t t_505c;
    uint64_t t_5418;
    uint64_t t_5800;
    uint64_t t_6498;
    uint64_t t_7920;
    uint64_t v10_37d0;
    uint64_t v10_3bf0;
    uint64_t v10_40b8;
    uint64_t v10_41d8;
    uint64_t v10_47cc;
    uint64_t v10_4bd4;
    uint64_t v10_4c34;
    uint64_t v10_5bec;
    uint64_t v10_5e88;
    uint64_t v10_6688;
    uint64_t v10_671c;
    uint64_t v10_6c48;
    uint64_t v10_6ca4;
    uint64_t v10_6fac;
    uint64_t v11_3d60;
    uint64_t v11_41ac;
    uint64_t v11_5564;
    uint64_t v11_632c;
    uint64_t v11_6c98;
    uint64_t v11_77a8;
    uint64_t v12_3be4;
    uint64_t v12_4e50;
    uint64_t v12_5be0;
    uint64_t v13_362c;
    uint64_t v13_41a8;
    uint64_t v13_4390;
    uint64_t v14_411c;
    uint64_t v14_413c;
    uint64_t v14_48c8;
    uint64_t v14_49ac;
    uint64_t v14_4d40;
    uint64_t v14_569c;
    uint64_t v14_5d54;
    uint64_t v14_65c0;
    uint64_t v14_6db0;
    uint64_t v14_7230;
    uint64_t v15_39e0;
    uint64_t v15_3da4;
    uint64_t v15_3e68;
    uint64_t v15_4fc0;
    uint64_t v15_55b4;
    uint64_t v15_6424;
    uint64_t v15_6448;
    uint64_t v16_5c60;
    uint64_t v16_643c;
    uint64_t v8_3b0c;
    uint64_t v8_43f0;
    uint64_t v8_4504;
    uint64_t v8_547c;
    uint64_t v8_57d8;
    uint64_t v8_593c;
    uint64_t v8_5a94;
    uint64_t v8_5db8;
    uint64_t v8_5e94;
    uint64_t v8_6060;
    uint64_t v8_60e0;
    uint64_t v8_6b4c;
    uint64_t v8_7570;
    uint64_t v8_79f8;
    uint64_t v9_4334;
    uint64_t v9_47d8;
    uint64_t v9_4950;
    uint64_t v9_4a14;
    uint64_t v9_4e5c;
    uint64_t v9_50bc;
    uint64_t v9_51a8;
    uint64_t v9_5374;
    uint64_t v9_5cd4;
    uint64_t v9_5dac;
    uint64_t v9_60cc;
    uint64_t v9_729c;
L_1008625a8:;
    *(uint64_t *)(frame + 0x558) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008625e4 */
    *(uint64_t *)(frame + 0x1550) = 0x101c2c618;  /* 0x1008625f4 */
    /* 0x100862620: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x54c) = ((0x82c383cd / 0x6d5582b) + 0xddb34e7f >> 0x3f < 0xed5bc81c ? 1 : 0);  /* 0x100862638 */
    *(uint64_t *)(frame + 0x1540) = 0x101c2c628;  /* 0x100862648 */
    *(uint64_t *)(frame + 0x1530) = 0x101a2a2e0;  /* 0x100862654 */
    *(uint64_t *)(frame + 0x52c) = 0x1f026;  /* 0x100862664 */
    *(uint64_t *)(frame + 0x1520) = 0x101c2c638;  /* 0x100862670 */
    *(uint64_t *)(frame + 0x1510) = 0x101c2c648;  /* 0x10086267c */
    *(uint64_t *)(frame + 0x1500) = 0x101a2a2e0;  /* 0x100862680 */
    *(uint64_t *)(frame + 0x4fc) = 0x1f029;  /* 0x100862688 */
    *(uint64_t *)(frame + 0x14f0) = 0x101c2c658;  /* 0x100862694 */
    *(uint64_t *)(frame + 0x14e0) = 0x101c2c668;  /* 0x1008626a0 */
    *(uint64_t *)(frame + 0x14d0) = 0x101a2a2e0;  /* 0x1008626a4 */
    *(uint64_t *)(frame + 0x4cc) = 0x1f02d;  /* 0x1008626ac */
    *(uint64_t *)(frame + 0x14c0) = 0x101c2c678;  /* 0x1008626b8 */
    *(uint64_t *)(frame + 0x14b0) = 0x101c2c688;  /* 0x1008626c4 */
    *(uint64_t *)(frame + 0x14a0) = 0x101c2c698;  /* 0x1008626d0 */
    *(uint64_t *)(frame + 0x1490) = 0x101c2c6a8;  /* 0x1008626dc */
    *(uint64_t *)(frame + 0x1480) = 0x101c2c6b8;  /* 0x1008626e8 */
    *(uint64_t *)(frame + 0x1470) = 0x101c2c6c8;  /* 0x1008626f4 */
    *(uint64_t *)(frame + 0x1460) = 0x101c2c6d8;  /* 0x100862700 */
    *(uint64_t *)(frame + 0x1450) = 0x101a2a2e0;  /* 0x10086270c */
    *(uint64_t *)(frame + 0x144c) = 0x1f036;  /* 0x100862714 */
    *(uint64_t *)(frame + 0x1440) = 0x101c2c6e8;  /* 0x100862720 */
    *(uint64_t *)(frame + 0x1430) = 0x101c2c6f8;  /* 0x10086272c */
    *(uint64_t *)(frame + 0x1420) = 0x101a2a2e0;  /* 0x100862730 */
    *(uint64_t *)(frame + 0x141c) = 0x1f03a;  /* 0x100862738 */
    *(uint64_t *)(frame + 0x1410) = 0x101c2c708;  /* 0x100862744 */
    *(uint64_t *)(frame + 0x1400) = 0x101c2c718;  /* 0x100862750 */
    *(uint64_t *)(frame + 0x13f0) = 0x101c2c728;  /* 0x10086275c */
    *(uint64_t *)(frame + 0x13e0) = 0x101a2a2e0;  /* 0x100862760 */
    *(uint64_t *)(frame + 0x13dc) = 0x1f03e;  /* 0x100862768 */
    *(uint64_t *)(frame + 0x13d0) = 0x101c2c738;  /* 0x100862774 */
    *(uint64_t *)(frame + 0x13c0) = 0x101c2c748;  /* 0x100862780 */
    *(uint64_t *)(frame + 0x13b0) = 0x101a2a2e0;  /* 0x100862784 */
    *(uint64_t *)(frame + 0x13ac) = 0x1f140;  /* 0x10086278c */
    *(uint64_t *)(frame + 0x13a0) = 0x101c2c758;  /* 0x100862798 */
    *(uint64_t *)(frame + 0x1390) = 0x101c2c768;  /* 0x1008627a4 */
    *(uint64_t *)(frame + 0x1380) = 0x101a2a2e0;  /* 0x1008627a8 */
    *(uint64_t *)(frame + 0x137c) = 0x1f044;  /* 0x1008627b0 */
    *(uint64_t *)(frame + 0x1370) = 0x101c2c778;  /* 0x1008627bc */
    *(uint64_t *)(frame + 0x1360) = 0x101c2c788;  /* 0x1008627c8 */
    *(uint64_t *)(frame + 0x1350) = 0x101a2a2e0;  /* 0x1008627cc */
    *(uint64_t *)(frame + 0x134c) = 0x1f047;  /* 0x1008627d4 */
    *(uint64_t *)(frame + 0x1340) = 0x101c2c798;  /* 0x1008627e0 */
    *(uint64_t *)(frame + 0x1330) = 0x101c2c7a8;  /* 0x1008627ec */
    *(uint64_t *)(frame + 0x1320) = 0x101c2c7b8;  /* 0x1008627f8 */
    *(uint64_t *)(frame + 0x1310) = 0x101c2c7c8;  /* 0x100862804 */
    *(uint64_t *)(frame + 0x1300) = 0x101c2c7d8;  /* 0x100862810 */
    *(uint64_t *)(frame + 0x12f0) = 0x101a2a2e0;  /* 0x100862814 */
    *(uint64_t *)(frame + 0x12ec) = 0x1f04d;  /* 0x10086281c */
    *(uint64_t *)(frame + 0x12e0) = 0x101c2c7e8;  /* 0x100862828 */
    *(uint64_t *)(frame + 0x12d0) = 0x101c2c7f8;  /* 0x100862834 */
    *(uint64_t *)(frame + 0x12c0) = 0x101a2a2e0;  /* 0x100862838 */
    *(uint64_t *)(frame + 0x12bc) = 0x1f054;  /* 0x100862840 */
    *(uint64_t *)(frame + 0x12b0) = 0x101a2a2e0;  /* 0x100862844 */
    *(uint64_t *)(frame + 0x12ac) = 0x1f051;  /* 0x10086284c */
    *(uint64_t *)(frame + 0x12a0) = 0x101c2c808;  /* 0x100862858 */
    *(uint64_t *)(frame + 0x1290) = 0x101c2c818;  /* 0x100862864 */
    *(uint64_t *)(frame + 0x1280) = 0x101a2a2e0;  /* 0x100862868 */
    *(uint64_t *)(frame + 0x127c) = 0x1f054;  /* 0x10086286c */
    *(uint64_t *)(frame + 0x1270) = 0x101c2c828;  /* 0x100862878 */
    *(uint64_t *)(frame + 0x1260) = 0x101c2c838;  /* 0x100862884 */
    *(uint64_t *)(frame + 0x1250) = 0x101a2a2e0;  /* 0x100862888 */
    *(uint64_t *)(frame + 0x124c) = 0x1f057;  /* 0x100862890 */
    *(uint64_t *)(frame + 0x1240) = 0x101a2a2e0;  /* 0x100862894 */
    *(uint64_t *)(frame + 0x123c) = 0x1f058;  /* 0x10086289c */
    *(uint64_t *)(frame + 0x1230) = 0x101c2c848;  /* 0x1008628a8 */
    *(uint64_t *)(frame + 0x1220) = 0x101c2c858;  /* 0x1008628b4 */
    *(uint64_t *)(frame + 0x1210) = 0x101c2c868;  /* 0x1008628c0 */
    *(uint64_t *)(frame + 0x1200) = 0x101a2a2e0;  /* 0x1008628c4 */
    *(uint64_t *)(frame + 0x11fc) = 0x1f05c;  /* 0x1008628cc */
    *(uint64_t *)(frame + 0x11f0) = 0x101c2c878;  /* 0x1008628d8 */
    *(uint64_t *)(frame + 0x11e0) = 0x101c2c888;  /* 0x1008628e4 */
    *(uint64_t *)(frame + 0x11d0) = 0x101a2a2e0;  /* 0x1008628e8 */
    *(uint64_t *)(frame + 0x11cc) = 0x1f060;  /* 0x1008628f0 */
    *(uint64_t *)(frame + 0x11c0) = 0x101c2c898;  /* 0x1008628fc */
    *(uint64_t *)(frame + 0x11b0) = 0x101c2c8a8;  /* 0x100862908 */
    *(uint64_t *)(frame + 0x11a0) = 0x101a2a2e0;  /* 0x10086290c */
    *(uint64_t *)(frame + 0x119c) = 0x1f067;  /* 0x100862914 */
    *(uint64_t *)(frame + 0x1190) = 0x101c2c8b8;  /* 0x100862920 */
    *(uint64_t *)(frame + 0x1180) = 0x101c2c8c8;  /* 0x10086292c */
    *(uint64_t *)(frame + 0x1170) = 0x101a2a2e0;  /* 0x100862930 */
    *(uint64_t *)(frame + 0x116c) = 0x1f066;  /* 0x100862938 */
    *(uint64_t *)(frame + 0x1160) = 0x101a2a2e0;  /* 0x10086293c */
    *(uint64_t *)(frame + 0x115c) = 0x1f067;  /* 0x100862948 */
    *(uint64_t *)(frame + 0x1150) = 0x101c2c8d8;  /* 0x10086294c */
    *(uint64_t *)(frame + 0x1140) = 0x101c2c8e8;  /* 0x100862960 */
    *(uint64_t *)(frame + 0x1130) = 0x101c2c8f8;  /* 0x100862964 */
    *(uint64_t *)(frame + 0x1120) = 0x101c2c908;  /* 0x100862970 */
    *(uint64_t *)(frame + 0x1110) = 0x101a2a2e0;  /* 0x100862974 */
    *(uint64_t *)(frame + 0x110c) = 0x1f06d;  /* 0x10086297c */
    *(uint64_t *)(frame + 0x1100) = 0x101c2c918;  /* 0x100862990 */
    *(uint64_t *)(frame + 0x10f0) = 0x101c2c928;  /* 0x100862994 */
    *(uint64_t *)(frame + 0x10e0) = 0x101c2c938;  /* 0x1008629a8 */
    *(uint64_t *)(frame + 0x10d0) = 0x101c2c948;  /* 0x1008629ac */
    *(uint64_t *)(frame + 0x10c0) = 0x101a2a2e0;  /* 0x1008629b0 */
    *(uint64_t *)(frame + 0x10bc) = 0x1f073;  /* 0x1008629c0 */
    *(uint64_t *)(frame + 0x10b0) = 0x101c2c958;  /* 0x1008629c4 */
    *(uint64_t *)(frame + 0x10a0) = 0x101c2c968;  /* 0x1008629d8 */
    *(uint64_t *)(frame + 0x1090) = 0x101c2c978;  /* 0x1008629dc */
    *(uint64_t *)(frame + 0x1080) = 0x101c2c988;  /* 0x1008629f0 */
    *(uint64_t *)(frame + 0x1070) = 0x101c2c998;  /* 0x1008629f4 */
    *(uint64_t *)(frame + 0x1060) = 0x101a2a2e0;  /* 0x1008629f8 */
    *(uint64_t *)(frame + 0x105c) = 0x1f07a;  /* 0x100862a08 */
    *(uint64_t *)(frame + 0x1050) = 0x101c2c9a8;  /* 0x100862a0c */
    *(uint64_t *)(frame + 0x1040) = 0x101c2c9b8;  /* 0x100862a20 */
    *(uint64_t *)(frame + 0x1030) = 0x101c2c9c8;  /* 0x100862a24 */
    *(uint64_t *)(frame + 0x1020) = 0x101a2a2e0;  /* 0x100862a28 */
    *(uint64_t *)(frame + 0x101c) = 0x1f07e;  /* 0x100862a30 */
    *(uint64_t *)(frame + 0x1010) = 0x101a2a2e0;  /* 0x100862a34 */
    *(uint64_t *)(frame + 0x100c) = 0x1f140;  /* 0x100862a38 */
    *(uint64_t *)(frame + 0x1000) = 0x101a2a2e0;  /* 0x100862a3c */
    *(uint64_t *)(frame + 0xffc) = 0x1f080;  /* 0x100862a44 */
    *(uint64_t *)(frame + 0xff0) = 0x101c2c9d8;  /* 0x100862a50 */
    *(uint64_t *)(frame + 0xfe0) = 0x101c2c9e8;  /* 0x100862a5c */
    *(uint64_t *)(frame + 0xfd0) = 0x101a2a2e0;  /* 0x100862a60 */
    *(uint64_t *)(frame + 0xfcc) = 0x1f13a;  /* 0x100862a68 */
    *(uint64_t *)(frame + 0xfc0) = 0x101a2a2e0;  /* 0x100862a6c */
    *(uint64_t *)(frame + 0xfbc) = 0x1f084;  /* 0x100862a74 */
    *(uint64_t *)(frame + 0xfb0) = 0x101a2a2e0;  /* 0x100862a78 */
    *(uint64_t *)(frame + 0xfac) = 0x1f139;  /* 0x100862a80 */
    *(uint64_t *)(frame + 0xfa0) = 0x101c2c9f8;  /* 0x100862a8c */
    *(uint64_t *)(frame + 0xf90) = 0x101c2ca08;  /* 0x100862a98 */
    *(uint64_t *)(frame + 0xf80) = 0x101a2a2e0;  /* 0x100862a9c */
    *(uint64_t *)(frame + 0xf7c) = 0x1f088;  /* 0x100862aa4 */
    *(uint64_t *)(frame + 0xf70) = 0x101c2ca18;  /* 0x100862ab0 */
    *(uint64_t *)(frame + 0xf60) = 0x101c2ca28;  /* 0x100862abc */
    *(uint64_t *)(frame + 0xf50) = 0x101c2ca38;  /* 0x100862ac8 */
    *(uint64_t *)(frame + 0xf40) = 0x101c2ca48;  /* 0x100862ad4 */
    *(uint64_t *)(frame + 0xf30) = 0x101a2a2e0;  /* 0x100862ad8 */
    *(uint64_t *)(frame + 0xf2c) = 0x1f08e;  /* 0x100862ae0 */
    *(uint64_t *)(frame + 0xf20) = 0x101c2ca58;  /* 0x100862aec */
    *(uint64_t *)(frame + 0xf10) = 0x101c2ca68;  /* 0x100862af8 */
    *(uint64_t *)(frame + 0xf00) = 0x101c2ca78;  /* 0x100862b04 */
    *(uint64_t *)(frame + 0xef0) = 0x101c2ca88;  /* 0x100862b10 */
    *(uint64_t *)(frame + 0xee0) = 0x101a2a2e0;  /* 0x100862b14 */
    *(uint64_t *)(frame + 0xedc) = 0x1f094;  /* 0x100862b1c */
    *(uint64_t *)(frame + 0xed0) = 0x101c2ca98;  /* 0x100862b28 */
    *(uint64_t *)(frame + 0xec0) = 0x101c2caa8;  /* 0x100862b34 */
    *(uint64_t *)(frame + 0xeb0) = 0x101a2a2e0;  /* 0x100862b38 */
    *(uint64_t *)(frame + 0xeac) = 0x1f097;  /* 0x100862b40 */
    *(uint64_t *)(frame + 0xea0) = 0x101c2cab8;  /* 0x100862b4c */
    *(uint64_t *)(frame + 0xe90) = 0x101c2cac8;  /* 0x100862b58 */
    *(uint64_t *)(frame + 0xe80) = 0x101a2a2e0;  /* 0x100862b5c */
    *(uint64_t *)(frame + 0xe7c) = 0x1f09b;  /* 0x100862b64 */
    *(uint64_t *)(frame + 0xe70) = 0x101c2cad8;  /* 0x100862b70 */
    *(uint64_t *)(frame + 0xe60) = 0x101c2cae8;  /* 0x100862b7c */
    *(uint64_t *)(frame + 0xe50) = 0x101a2a2e0;  /* 0x100862b80 */
    *(uint64_t *)(frame + 0xe4c) = 0x1f09e;  /* 0x100862b88 */
    *(uint64_t *)(frame + 0xe40) = 0x101c2caf8;  /* 0x100862b94 */
    *(uint64_t *)(frame + 0xe30) = 0x101c2cb08;  /* 0x100862ba0 */
    *(uint64_t *)(frame + 0xe20) = 0x101a2a2e0;  /* 0x100862ba4 */
    *(uint64_t *)(frame + 0xe1c) = 0x1f0a2;  /* 0x100862bac */
    *(uint64_t *)(frame + 0xe10) = 0x101c2cb18;  /* 0x100862bb8 */
    *(uint64_t *)(frame + 0xe00) = 0x101c2cb28;  /* 0x100862bc4 */
    *(uint64_t *)(frame + 0xdf0) = 0x101a2a2e0;  /* 0x100862bc8 */
    *(uint64_t *)(frame + 0xdec) = 0x1f0a5;  /* 0x100862bd0 */
    *(uint64_t *)(frame + 0xde0) = 0x101c2cb38;  /* 0x100862bdc */
    *(uint64_t *)(frame + 0xdd0) = 0x101c2cb48;  /* 0x100862be8 */
    *(uint64_t *)(frame + 0xdc0) = 0x101c2cb58;  /* 0x100862bf4 */
    *(uint64_t *)(frame + 0xdb0) = 0x101c2cb68;  /* 0x100862c00 */
    *(uint64_t *)(frame + 0xda0) = 0x101a2a2e0;  /* 0x100862c04 */
    *(uint64_t *)(frame + 0xd9c) = 0x1f0ab;  /* 0x100862c0c */
    *(uint64_t *)(frame + 0xd90) = 0x101c2cb78;  /* 0x100862c18 */
    *(uint64_t *)(frame + 0xd80) = 0x101c2cb88;  /* 0x100862c24 */
    *(uint64_t *)(frame + 0xd70) = 0x101c2cb98;  /* 0x100862c30 */
    *(uint64_t *)(frame + 0xd60) = 0x101c2cba8;  /* 0x100862c3c */
    *(uint64_t *)(frame + 0xd50) = 0x101a2a2e0;  /* 0x100862c40 */
    *(uint64_t *)(frame + 0xd4c) = 0x1f0b1;  /* 0x100862c48 */
    *(uint64_t *)(frame + 0xd40) = 0x101c2cbb8;  /* 0x100862c54 */
    *(uint64_t *)(frame + 0xd30) = 0x101c2cbc8;  /* 0x100862c60 */
    *(uint64_t *)(frame + 0xd20) = 0x101a2a2e0;  /* 0x100862c64 */
    *(uint64_t *)(frame + 0xd1c) = 0x1f0b4;  /* 0x100862c6c */
    *(uint64_t *)(frame + 0xd10) = 0x101c2cbd8;  /* 0x100862c78 */
    *(uint64_t *)(frame + 0xd00) = 0x101c2cbe8;  /* 0x100862c84 */
    *(uint64_t *)(frame + 0xcf0) = 0x101c2cbf8;  /* 0x100862c90 */
    *(uint64_t *)(frame + 0xce0) = 0x101c2cc08;  /* 0x100862c9c */
    *(uint64_t *)(frame + 0xcd0) = 0x101c2cc18;  /* 0x100862ca8 */
    *(uint64_t *)(frame + 0xcc0) = 0x101a2a2e0;  /* 0x100862cac */
    *(uint64_t *)(frame + 0xcbc) = 0x1f0ba;  /* 0x100862cb4 */
    *(uint64_t *)(frame + 0xcb0) = 0x101a2a2e0;  /* 0x100862cb8 */
    *(uint64_t *)(frame + 0xcac) = 0x1f0bb;  /* 0x100862cc0 */
    *(uint64_t *)(frame + 0xca0) = 0x101c2cc28;  /* 0x100862ccc */
    *(uint64_t *)(frame + 0xc90) = 0x101c2cc38;  /* 0x100862cd8 */
    *(uint64_t *)(frame + 0xc80) = 0x101c2cc48;  /* 0x100862ce4 */
    *(uint64_t *)(frame + 0xc70) = 0x101c2cc58;  /* 0x100862cf0 */
    *(uint64_t *)(frame + 0xc60) = 0x101a2a2e0;  /* 0x100862cf4 */
    *(uint64_t *)(frame + 0xc5c) = 0x1f0c1;  /* 0x100862cfc */
    *(uint64_t *)(frame + 0xc50) = 0x101c2cc68;  /* 0x100862d08 */
    *(uint64_t *)(frame + 0xc40) = 0x101c2cc78;  /* 0x100862d14 */
    *(uint64_t *)(frame + 0xc30) = 0x101a2a2e0;  /* 0x100862d18 */
    *(uint64_t *)(frame + 0xc2c) = 0x1f0c4;  /* 0x100862d20 */
    *(uint64_t *)(frame + 0xc20) = 0x101c2cc88;  /* 0x100862d2c */
    *(uint64_t *)(frame + 0xc10) = 0x101c2cc98;  /* 0x100862d38 */
    *(uint64_t *)(frame + 0xc00) = 0x101c2cca8;  /* 0x100862d44 */
    *(uint64_t *)(frame + 0xbf0) = 0x101c2ccb8;  /* 0x100862d50 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c2ccc8;  /* 0x100862d5c */
    *(uint64_t *)(frame + 0xbd0) = 0x101c2ccd8;  /* 0x100862d68 */
    *(uint64_t *)(frame + 0xbc0) = 0x101c2cce8;  /* 0x100862d74 */
    *(uint64_t *)(frame + 0xbb0) = 0x101a2a2e0;  /* 0x100862d78 */
    *(uint64_t *)(frame + 0xbac) = 0x1f0cd;  /* 0x100862d80 */
    *(uint64_t *)(frame + 0xba0) = 0x101a2a2e0;  /* 0x100862d84 */
    *(uint64_t *)(frame + 0xb9c) = 0x1f0ce;  /* 0x100862d8c */
    *(uint64_t *)(frame + 0xb90) = 0x101a2a2e0;  /* 0x100862d90 */
    *(uint64_t *)(frame + 0xb8c) = 0x1f0cf;  /* 0x100862d98 */
    *(uint64_t *)(frame + 0xb80) = 0x101a2a2e0;  /* 0x100862d9c */
    *(uint64_t *)(frame + 0xb7c) = 0x1f0d0;  /* 0x100862da4 */
    *(uint64_t *)(frame + 0xb70) = 0x101c2ccf8;  /* 0x100862db0 */
    *(uint64_t *)(frame + 0xb60) = 0x101c2cd08;  /* 0x100862dbc */
    *(uint64_t *)(frame + 0xb50) = 0x101c2cd18;  /* 0x100862dc8 */
    *(uint64_t *)(frame + 0xb40) = 0x101c2cd28;  /* 0x100862dd4 */
    *(uint64_t *)(frame + 0xb30) = 0x101a2a2e0;  /* 0x100862dd8 */
    *(uint64_t *)(frame + 0xb2c) = 0x1f0d7;  /* 0x100862de0 */
    *(uint64_t *)(frame + 0xb20) = 0x101c2cd38;  /* 0x100862dec */
    *(uint64_t *)(frame + 0xb10) = 0x101c2cd48;  /* 0x100862df8 */
    *(uint64_t *)(frame + 0xb00) = 0x101c2cd58;  /* 0x100862e04 */
    *(uint64_t *)(frame + 0xaf0) = 0x101c2cd68;  /* 0x100862e10 */
    *(uint64_t *)(frame + 0xae0) = 0x101a2a2e0;  /* 0x100862e14 */
    *(uint64_t *)(frame + 0xadc) = 0x1f0dd;  /* 0x100862e1c */
    *(uint64_t *)(frame + 0xad0) = 0x101c2cd78;  /* 0x100862e28 */
    *(uint64_t *)(frame + 0xac0) = 0x101c2cd88;  /* 0x100862e34 */
    *(uint64_t *)(frame + 0xab0) = 0x101a2a2e0;  /* 0x100862e38 */
    *(uint64_t *)(frame + 0xaac) = 0x1f0e0;  /* 0x100862e40 */
    *(uint64_t *)(frame + 0xaa0) = 0x101c2cd98;  /* 0x100862e4c */
    *(uint64_t *)(frame + 0xa90) = 0x101c2cda8;  /* 0x100862e58 */
    *(uint64_t *)(frame + 0xa80) = 0x101a2a2e0;  /* 0x100862e5c */
    *(uint64_t *)(frame + 0xa7c) = 0x1f0e4;  /* 0x100862e64 */
    *(uint64_t *)(frame + 0xa70) = 0x101c2cdb8;  /* 0x100862e70 */
    *(uint64_t *)(frame + 0xa60) = 0x101c2cdc8;  /* 0x100862e7c */
    *(uint64_t *)(frame + 0xa50) = 0x101a2a2e0;  /* 0x100862e80 */
    *(uint64_t *)(frame + 0xa4c) = 0x1f0e7;  /* 0x100862e88 */
    *(uint64_t *)(frame + 0xa40) = 0x101c2cdd8;  /* 0x100862e94 */
    *(uint64_t *)(frame + 0xa30) = 0x101c2cde8;  /* 0x100862ea0 */
    *(uint64_t *)(frame + 0xa20) = 0x101c2cdf8;  /* 0x100862eac */
    *(uint64_t *)(frame + 0xa10) = 0x101c2ce08;  /* 0x100862eb8 */
    *(uint64_t *)(frame + 0xa00) = 0x101a2a2e0;  /* 0x100862ebc */
    *(uint64_t *)(frame + 0x9fc) = 0x1f0ee;  /* 0x100862ec4 */
    *(uint64_t *)(frame + 0x9f0) = 0x101c2ce18;  /* 0x100862ed0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c2ce28;  /* 0x100862edc */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x100862ee0 */
    *(uint64_t *)(frame + 0x9cc) = 0x1f0f1;  /* 0x100862ee8 */
    *(uint64_t *)(frame + 0x9c0) = 0x101c2ce38;  /* 0x100862ef4 */
    *(uint64_t *)(frame + 0x9b0) = 0x101c2ce48;  /* 0x100862f00 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c2ce58;  /* 0x100862f0c */
    *(uint64_t *)(frame + 0x990) = 0x101c2ce68;  /* 0x100862f18 */
    *(uint64_t *)(frame + 0x980) = 0x101c2ce78;  /* 0x100862f24 */
    *(uint64_t *)(frame + 0x970) = 0x101c2ce88;  /* 0x100862f30 */
    *(uint64_t *)(frame + 0x960) = 0x101a2a2e0;  /* 0x100862f34 */
    *(uint64_t *)(frame + 0x95c) = 0x1f0fb;  /* 0x100862f3c */
    *(uint64_t *)(frame + 0x950) = 0x101c2ce98;  /* 0x100862f48 */
    *(uint64_t *)(frame + 0x940) = 0x101a2a2e0;  /* 0x100862f4c */
    *(uint64_t *)(frame + 0x93c) = 0x1f0fd;  /* 0x100862f54 */
    *(uint64_t *)(frame + 0x930) = 0x101c2cea8;  /* 0x100862f60 */
    *(uint64_t *)(frame + 0x920) = 0x101c2ceb8;  /* 0x100862f6c */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x100862f70 */
    *(uint64_t *)(frame + 0x90c) = 0x1f136;  /* 0x100862f78 */
    *(uint64_t *)(frame + 0x900) = 0x101a2a2e0;  /* 0x100862f7c */
    *(uint64_t *)(frame + 0x8fc) = 0x1f102;  /* 0x100862f84 */
    *(uint64_t *)(frame + 0x8f0) = 0x101c2cec8;  /* 0x100862f90 */
    *(uint64_t *)(frame + 0x8e0) = 0x101c2ced8;  /* 0x100862f9c */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x100862fa0 */
    *(uint64_t *)(frame + 0x8cc) = 0x1f139;  /* 0x100862fa4 */
    *(uint64_t *)(frame + 0x8c0) = 0x101a2a2e0;  /* 0x100862fa8 */
    *(uint64_t *)(frame + 0x8bc) = 0x1f106;  /* 0x100862fb0 */
    *(uint64_t *)(frame + 0x8b0) = 0x101a2a2e0;  /* 0x100862fb4 */
    *(uint64_t *)(frame + 0x8ac) = 0x1f135;  /* 0x100862fb8 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x100862fbc */
    *(uint64_t *)(frame + 0x89c) = 0x1f108;  /* 0x100862fc4 */
    *(uint64_t *)(frame + 0x890) = 0x101c2cee8;  /* 0x100862fd8 */
    *(uint64_t *)(frame + 0x880) = 0x101c2cef8;  /* 0x100862fdc */
    *(uint64_t *)(frame + 0x870) = 0x101a2a2e0;  /* 0x100862fe0 */
    *(uint64_t *)(frame + 0x86c) = 0x1f10b;  /* 0x100862ff0 */
    *(uint64_t *)(frame + 0x860) = 0x101c2cf08;  /* 0x100862ff4 */
    *(uint64_t *)(frame + 0x850) = 0x101c2cf18;  /* 0x100863000 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x100863004 */
    *(uint64_t *)(frame + 0x83c) = 0x1f135;  /* 0x100863008 */
    *(uint64_t *)(frame + 0x830) = 0x101a2a2e0;  /* 0x10086300c */
    *(uint64_t *)(frame + 0x82c) = 0x1f10f;  /* 0x100863014 */
    *(uint64_t *)(frame + 0x820) = 0x101a2a2e0;  /* 0x100863018 */
    *(uint64_t *)(frame + 0x81c) = 0x1f122;  /* 0x100863020 */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x100863024 */
    *(uint64_t *)(frame + 0x80c) = 0x1f111;  /* 0x10086302c */
    *(uint64_t *)(frame + 0x800) = 0x101c2cf28;  /* 0x100863038 */
    *(uint64_t *)(frame + 0x7f0) = 0x101c2cf38;  /* 0x100863044 */
    *(uint64_t *)(frame + 0x7e0) = 0x101a2a2e0;  /* 0x100863048 */
    *(uint64_t *)(frame + 0x7dc) = 0x1f11f;  /* 0x100863050 */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x100863054 */
    *(uint64_t *)(frame + 0x7cc) = 0x1f115;  /* 0x10086305c */
    *(uint64_t *)(frame + 0x7c0) = 0x101c2cf48;  /* 0x100863068 */
    *(uint64_t *)(frame + 0x7b0) = 0x101c2cf58;  /* 0x100863074 */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x100863078 */
    *(uint64_t *)(frame + 0x79c) = 0x1f11e;  /* 0x100863080 */
    *(uint64_t *)(frame + 0x790) = 0x101a2a2e0;  /* 0x100863084 */
    *(uint64_t *)(frame + 0x78c) = 0x1f119;  /* 0x10086308c */
    *(uint64_t *)(frame + 0x780) = 0x101c2cf68;  /* 0x100863098 */
    *(uint64_t *)(frame + 0x770) = 0x101c2cf78;  /* 0x1008630a4 */
    *(uint64_t *)(frame + 0x760) = 0x101c2cf88;  /* 0x1008630b0 */
    *(uint64_t *)(frame + 0x750) = 0x101a2a2e0;  /* 0x1008630b4 */
    *(uint64_t *)(frame + 0x74c) = 0x1f11d;  /* 0x1008630bc */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x1008630c0 */
    *(uint64_t *)(frame + 0x73c) = 0x1f11e;  /* 0x1008630c4 */
    *(uint64_t *)(frame + 0x730) = 0x101a2a2e0;  /* 0x1008630c8 */
    *(uint64_t *)(frame + 0x72c) = 0x1f11f;  /* 0x1008630cc */
    *(uint64_t *)(frame + 0x720) = 0x101c2cf98;  /* 0x1008630e0 */
    *(uint64_t *)(frame + 0x710) = 0x101c2cfa8;  /* 0x1008630e4 */
    *(uint64_t *)(frame + 0x700) = 0x101a2a2e0;  /* 0x1008630e8 */
    *(uint64_t *)(frame + 0x6fc) = 0x1f122;  /* 0x1008630ec */
    *(uint64_t *)(frame + 0x6f0) = 0x101c2cfb8;  /* 0x1008630f8 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c2cfc8;  /* 0x100863104 */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x100863108 */
    *(uint64_t *)(frame + 0x6cc) = 0x1f135;  /* 0x10086310c */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x100863110 */
    *(uint64_t *)(frame + 0x6bc) = 0x1f126;  /* 0x100863118 */
    *(uint64_t *)(frame + 0x6b0) = 0x101c2cfd8;  /* 0x100863124 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c2cfe8;  /* 0x100863130 */
    *(uint64_t *)(frame + 0x690) = 0x101a2a2e0;  /* 0x100863134 */
    *(uint64_t *)(frame + 0x68c) = 0x1f132;  /* 0x10086313c */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x100863140 */
    *(uint64_t *)(frame + 0x67c) = 0x1f12a;  /* 0x100863148 */
    *(uint64_t *)(frame + 0x670) = 0x101c2cff8;  /* 0x100863154 */
    *(uint64_t *)(frame + 0x660) = 0x101c2d008;  /* 0x100863160 */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x100863164 */
    *(uint64_t *)(frame + 0x64c) = 0x1f132;  /* 0x100863168 */
    *(uint64_t *)(frame + 0x640) = 0x101a2a2e0;  /* 0x10086316c */
    *(uint64_t *)(frame + 0x63c) = 0x1f12e;  /* 0x100863174 */
    *(uint64_t *)(frame + 0x630) = 0x101c2d018;  /* 0x100863188 */
    *(uint64_t *)(frame + 0x620) = 0x101c2d028;  /* 0x10086318c */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x100863190 */
    *(uint64_t *)(frame + 0x60c) = 0x1f131;  /* 0x100863198 */
    *(uint64_t *)(frame + 0x600) = 0x101a2a2e0;  /* 0x10086319c */
    *(uint64_t *)(frame + 0x5fc) = 0x1f132;  /* 0x1008631a0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101c2d038;  /* 0x1008631ac */
    *(uint64_t *)(frame + 0x5e0) = 0x101c2d048;  /* 0x1008631b8 */
    *(uint64_t *)(frame + 0x5d0) = 0x101a2a2e0;  /* 0x1008631bc */
    *(uint64_t *)(frame + 0x5cc) = 0x1f135;  /* 0x1008631c0 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x1008631c4 */
    *(uint64_t *)(frame + 0x5bc) = 0x1f139;  /* 0x1008631d0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101c2d058;  /* 0x1008631d4 */
    *(uint64_t *)(frame + 0x5a0) = 0x101c2d068;  /* 0x1008631e0 */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x1008631e4 */
    *(uint64_t *)(frame + 0x58c) = 0x1f13d;  /* 0x1008631ec */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x1008631f0 */
    *(uint64_t *)(frame + 0x57c) = 0x1f13a;  /* 0x1008631f4 */
    *(uint64_t *)(frame + 0x570) = 0x101c2d078;  /* 0x100863200 */
    *(uint64_t *)(frame + 0x560) = 0x101c2d088;  /* 0x10086320c */
    *(uint64_t *)(frame + 0x550) = 0x101a2a2e0;  /* 0x100863210 */
    *(uint64_t *)(frame + 0x54c) = 0x1f140;  /* 0x100863214 */
    *(uint64_t *)(frame + 0x540) = 0x101c2d098;  /* 0x100863220 */
    *(uint64_t *)(frame + 0x530) = 0x101c2d0a8;  /* 0x10086322c */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x100863230 */
    *(uint64_t *)(frame + 0x51c) = 0x1f024;  /* 0x100863238 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x10086323c */
    *(uint64_t *)(frame + 0x50c) = 0x1f027;  /* 0x100863244 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x100863248 */
    *(uint64_t *)(frame + 0x4fc) = 0x1f02a;  /* 0x100863250 */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x100863254 */
    *(uint64_t *)(frame + 0x4ec) = 0x1f02e;  /* 0x10086325c */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x100863260 */
    *(uint64_t *)(frame + 0x4dc) = 0x1f031;  /* 0x100863268 */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x10086326c */
    *(uint64_t *)(frame + 0x4cc) = 0x1f034;  /* 0x100863274 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x100863278 */
    *(uint64_t *)(frame + 0x4bc) = 0x1f038;  /* 0x100863280 */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x100863284 */
    *(uint64_t *)(frame + 0x4ac) = 0x1f03b;  /* 0x10086328c */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x100863290 */
    *(uint64_t *)(frame + 0x49c) = 0x1f03f;  /* 0x100863298 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x10086329c */
    *(uint64_t *)(frame + 0x48c) = 0x1f042;  /* 0x1008632a4 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x1008632a8 */
    *(uint64_t *)(frame + 0x47c) = 0x1f045;  /* 0x1008632b0 */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x1008632b4 */
    *(uint64_t *)(frame + 0x46c) = 0x1f048;  /* 0x1008632bc */
    *(uint64_t *)(frame + 0x460) = 0x101a2a2e0;  /* 0x1008632c0 */
    *(uint64_t *)(frame + 0x45c) = 0x1f04b;  /* 0x1008632c8 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x1008632cc */
    *(uint64_t *)(frame + 0x44c) = 0x1f04e;  /* 0x1008632d4 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x1008632d8 */
    *(uint64_t *)(frame + 0x43c) = 0x1f052;  /* 0x1008632e0 */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x1008632e4 */
    *(uint64_t *)(frame + 0x42c) = 0x1f055;  /* 0x1008632ec */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x1008632f0 */
    *(uint64_t *)(frame + 0x41c) = 0x1f059;  /* 0x1008632f8 */
    *(uint64_t *)(frame + 0x410) = 0x101a2a2e0;  /* 0x1008632fc */
    *(uint64_t *)(frame + 0x40c) = 0x1f05d;  /* 0x100863304 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x100863308 */
    *(uint64_t *)(frame + 0x3fc) = 0x1f061;  /* 0x100863310 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x100863314 */
    *(uint64_t *)(frame + 0x3ec) = 0x1f064;  /* 0x10086331c */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x100863320 */
    *(uint64_t *)(frame + 0x3dc) = 0x1f068;  /* 0x100863328 */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x10086332c */
    *(uint64_t *)(frame + 0x3cc) = 0x1f06b;  /* 0x100863334 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x100863338 */
    *(uint64_t *)(frame + 0x3bc) = 0x1f06e;  /* 0x100863340 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x100863344 */
    *(uint64_t *)(frame + 0x3ac) = 0x1f071;  /* 0x10086334c */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x100863350 */
    *(uint64_t *)(frame + 0x39c) = 0x1f075;  /* 0x100863358 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x10086335c */
    *(uint64_t *)(frame + 0x38c) = 0x1f078;  /* 0x100863364 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x100863368 */
    *(uint64_t *)(frame + 0x37c) = 0x1f07b;  /* 0x100863370 */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x100863374 */
    *(uint64_t *)(frame + 0x36c) = 0x1f081;  /* 0x10086337c */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x100863380 */
    *(uint64_t *)(frame + 0x35c) = 0x1f086;  /* 0x100863388 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x10086338c */
    *(uint64_t *)(frame + 0x34c) = 0x1f089;  /* 0x100863394 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x100863398 */
    *(uint64_t *)(frame + 0x33c) = 0x1f08c;  /* 0x1008633a0 */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x1008633a4 */
    *(uint64_t *)(frame + 0x32c) = 0x1f08f;  /* 0x1008633ac */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x1008633b0 */
    *(uint64_t *)(frame + 0x31c) = 0x1f092;  /* 0x1008633b8 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x1008633bc */
    *(uint64_t *)(frame + 0x30c) = 0x1f095;  /* 0x1008633c4 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x1008633c8 */
    *(uint64_t *)(frame + 0x2fc) = 0x1f099;  /* 0x1008633d0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x1008633d4 */
    *(uint64_t *)(frame + 0x2ec) = 0x1f09c;  /* 0x1008633dc */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x1008633e0 */
    *(uint64_t *)(frame + 0x2dc) = 0x1f0a0;  /* 0x1008633e8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x1008633ec */
    *(uint64_t *)(frame + 0x2cc) = 0x1f0a3;  /* 0x1008633f4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x1008633f8 */
    *(uint64_t *)(frame + 0x2bc) = 0x1f0a6;  /* 0x100863400 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x100863404 */
    *(uint64_t *)(frame + 0x2ac) = 0x1f0a9;  /* 0x10086340c */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x100863410 */
    *(uint64_t *)(frame + 0x29c) = 0x1f0ac;  /* 0x100863418 */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x10086341c */
    *(uint64_t *)(frame + 0x28c) = 0x1f0af;  /* 0x100863424 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x100863428 */
    *(uint64_t *)(frame + 0x27c) = 0x1f0b2;  /* 0x100863430 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x100863434 */
    *(uint64_t *)(frame + 0x26c) = 0x1f0b5;  /* 0x10086343c */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x100863440 */
    *(uint64_t *)(frame + 0x25c) = 0x1f0b8;  /* 0x100863448 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x10086344c */
    *(uint64_t *)(frame + 0x24c) = 0x1f0bc;  /* 0x100863454 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x100863458 */
    *(uint64_t *)(frame + 0x23c) = 0x1f0bf;  /* 0x100863460 */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x100863464 */
    *(uint64_t *)(frame + 0x22c) = 0x1f0c2;  /* 0x10086346c */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x100863470 */
    *(uint64_t *)(frame + 0x21c) = 0x1f0c5;  /* 0x100863478 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x10086347c */
    *(uint64_t *)(frame + 0x20c) = 0x1f0c8;  /* 0x100863484 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x100863488 */
    *(uint64_t *)(frame + 0x1fc) = 0x1f0cb;  /* 0x100863490 */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x100863494 */
    *(uint64_t *)(frame + 0x1ec) = 0x1f0d1;  /* 0x10086349c */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x1008634a0 */
    *(uint64_t *)(frame + 0x1dc) = 0x1f0d5;  /* 0x1008634a8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x1008634ac */
    *(uint64_t *)(frame + 0x1cc) = 0x1f0d8;  /* 0x1008634b4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x1008634b8 */
    *(uint64_t *)(frame + 0x1bc) = 0x1f0db;  /* 0x1008634c0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x1008634c4 */
    *(uint64_t *)(frame + 0x1ac) = 0x1f0de;  /* 0x1008634cc */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x1008634d0 */
    *(uint64_t *)(frame + 0x19c) = 0x1f0e1;  /* 0x1008634d8 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x1008634dc */
    *(uint64_t *)(frame + 0x18c) = 0x1f0e5;  /* 0x1008634e4 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x1008634e8 */
    *(uint64_t *)(frame + 0x17c) = 0x1f0e9;  /* 0x1008634f0 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x1008634f4 */
    *(uint64_t *)(frame + 0x16c) = 0x1f0ec;  /* 0x1008634fc */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x100863500 */
    *(uint64_t *)(frame + 0x15c) = 0x1f0ef;  /* 0x100863508 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x10086350c */
    *(uint64_t *)(frame + 0x14c) = 0x1f0f2;  /* 0x100863514 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x100863518 */
    *(uint64_t *)(frame + 0x13c) = 0x1f0f6;  /* 0x100863520 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x100863524 */
    *(uint64_t *)(frame + 0x12c) = 0x1f0f9;  /* 0x10086352c */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x100863530 */
    *(uint64_t *)(frame + 0x11c) = 0x1f0ff;  /* 0x100863538 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x10086353c */
    *(uint64_t *)(frame + 0x10c) = 0x1f103;  /* 0x100863544 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x100863548 */
    *(uint64_t *)(frame + 0xfc) = 0x1f109;  /* 0x100863550 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x100863554 */
    *(uint64_t *)(frame + 0xec) = 0x1f10c;  /* 0x10086355c */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x100863560 */
    *(uint64_t *)(frame + 0xdc) = 0x1f112;  /* 0x100863568 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10086356c */
    *(uint64_t *)(frame + 0xcc) = 0x1f116;  /* 0x100863574 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x100863578 */
    *(uint64_t *)(frame + 0xbc) = 0x1f11b;  /* 0x100863580 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x100863584 */
    *(uint64_t *)(frame + 0xac) = 0x1f120;  /* 0x10086358c */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x100863590 */
    *(uint64_t *)(frame + 0x9c) = 0x1f123;  /* 0x100863598 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x10086359c */
    *(uint64_t *)(frame + 0x8c) = 0x1f127;  /* 0x1008635a4 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x1008635a8 */
    *(uint64_t *)(frame + 0x7c) = 0x1f12b;  /* 0x1008635b0 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x1008635b4 */
    *(uint64_t *)(frame + 0x6c) = 0x1f12f;  /* 0x1008635bc */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x1008635c0 */
    *(uint64_t *)(frame + 0x5c) = 0x1f133;  /* 0x1008635c8 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x1008635cc */
    *(uint64_t *)(frame + 0x4c) = 0x1f137;  /* 0x1008635d4 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x1008635d8 */
    *(uint64_t *)(frame + 0x3c) = 0x1f13b;  /* 0x1008635e0 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x1008635e4 */
    *(uint64_t *)(frame + 0x2c) = 0x1f13e;  /* 0x1008635ec */
    if (((0x82c383cd / 0x6d5582b) + 0xddb34e7f >> 0x3f < 0xed5bc81c ) goto L_100867330;  /* 0x1008635f4 */
    goto L_100867328;  /* 0x1008635f4 */
    uint64_t v13_362c = ((*(uint32_t *)(0x1f13e + 0x19c)) - (*(uint32_t *)(0x1f135 + 0x1a0)) | 0x6cf60fc2 ^ 0x88031224 & 0xca4bd264 == 0xf20187b1 ? 1 : 0);  /* 0x10086362c */
    *(uint64_t *)(frame + 0x138c) = v13_362c;  /* 0x100863634 */
    goto *(dispatch_101c2c768[v13_362c]);  /* table 101c2c768, 64 entries; first: 0x100863648, 0x1008635f8, 0x1008636c8, 0x10086371c, 0x10086371c, 0x100863770 ... */  /* 0x100863644 */
    /* 0x10086368c: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x136c) = 0x1;  /* 0x1008636ac */
    goto L_10086371c;  /* dispatch[1] */  /* 0x1008636c4 */
    *(uint64_t *)(frame + 0x135c) = ((0x5e773826 / 0xc3cb6558) & 0x8331685a madd 0xc64f2ff1 + 0xe41ef36f != 0xce0e765f ? 1 : 0);  /* 0x100863708 */
    if (((0x5e773826 / 0xc3cb6558) & 0x8331685a madd 0xc64f2ff1 + 0xe41ef36f != 0xce0e765f ) goto L_100863770;  /* 0x100863718 */
    goto L_10086371c;  /* 0x100863718 */
    *(uint64_t *)(frame + 0x135c) = ((0x5e773826 / 0xc3cb6558) & 0x8331685a madd 0xc64f2ff1 + 0xe41ef36f != 0xce0e765f ? 1 : 0);  /* 0x10086375c */
    if (((0x5e773826 / 0xc3cb6558) & 0x8331685a madd 0xc64f2ff1 + 0xe41ef36f != 0xce0e765f ) goto L_100863770;  /* 0x10086376c */
    goto L_10086371c;  /* 0x10086376c */
    /* 0x1008637bc: umull x9, w9, w10 */
    uint64_t v10_37d0 = ((0xf22f78be / 0x4b6a43ac) + 0x3eea735e - (0xf22f78be / 0x4b6a43ac) & 0x3eea735e | 0x1a458de8 >> 0x3e == 0x222e5504 ? 1 : 0);  /* 0x1008637d0 */
    *(uint64_t *)(frame + 0x133c) = v10_37d0;  /* 0x1008637d8 */
    *(uint64_t *)(frame + 0x132c) = 0x0;  /* 0x100863810 */
    goto L_100863824;  /* dispatch[0] */  /* 0x100863820 */
    *(uint64_t *)(frame + 0x131c) = ((*(uint64_t *)(0x1f13b + 0x258)) == 0x1 ? 1 : 0);  /* 0x10086382c */
    if (((*(uint64_t *)(0x1f13b + 0x258)) == 0x1 ) goto L_1008639ec;  /* 0x10086383c */
    goto L_100863840;  /* 0x10086383c */
    *(uint64_t *)(frame + 0x130c) = 0x0;  /* 0x100863898 */
    goto L_1008638ac;  /* dispatch[0] */  /* 0x1008638a8 */
L_1008638ac:;
    uint64_t t_390c = sub_101718fc0(0x1f11d, a1, a2, a3, a4, a5);  /* 0x10086390c */
    *(uint64_t *)(frame + 0x12fc) = 0x0;  /* 0x100863910 */
    goto L_100863924;  /* dispatch[0] */  /* 0x100863920 */
    *(uint64_t *)(frame + 0x12dc) = 0x1;  /* 0x100863994 */
    *(uint64_t *)(frame + 0x12cc) = ((0x2440ad8f / 0xdce9fd73) + 0xb5cea53f - 0x945a2d3 - 0xb5cea53f & 0x3c1de820 | 0xc6850baf > 0x630162e8 ? 1 : 0);  /* 0x1008639d8 */
    uint64_t v15_39e0 = dispatch_table_101c2c7f8[((0x2440ad8f / 0xdce9fd73) + 0xb5cea53f - 0x945a2d3 - 0xb5cea53f & 0x3c1de820 | 0xc6850baf > 0x630162e8 ? 1 : 0)];  /* 0x1008639e0 */
    goto *(v15_39e0);  /* unresolved indirect jump */  /* 0x1008639e8 */
    /* 0x100863a38: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x129c) = ((0xbea33bbb | ~ 0x1898538a6cf255d3) & 0x1898538a6dfed5d7 >> 0x3d != 0x3bcaf255 ? 1 : 0);  /* 0x100863a50 */
    *(uint64_t *)(frame + 0x128c) = ((0xffffffffac0b85da & ~ 0xe00125f2) == 0x7271ed7d ? 1 : 0);  /* 0x100863a98 */
    if (((0xffffffffac0b85da & ~ 0xe00125f2) == 0x7271ed7d ) goto L_100863a74;  /* 0x100863aa8 */
    goto L_100863aac;  /* 0x100863aa8 */
    /* 0x100863ae0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x126c) = ((0x19d6a61 & ~ 0x6837b9d1 - 0x19d6a61 + 0x69aad3b0) * 0x22db9468 >> 0x3e | 0xcab7dffc < 0xb1d6a191 ? 1 : 0);  /* 0x100863b04 */
    uint64_t v8_3b0c = dispatch_table_101c2c828[((0x19d6a61 & ~ 0x6837b9d1 - 0x19d6a61 + 0x69aad3b0) * 0x22db9468 >> 0x3e | 0xcab7dffc < 0xb1d6a191 ? 1 : 0)];  /* 0x100863b0c */
    goto *(v8_3b0c);  /* unresolved indirect jump */  /* 0x100863b14 */
    *(uint64_t *)(frame + 0x125c) = ((0xb2f1b33d / 0x940942f9) ^ 0x1f167c61 madd 0x83a01125 > 0xc544b846 ? 1 : 0);  /* 0x100863b64 */
    if (((0xb2f1b33d / 0x940942f9) ^ 0x1f167c61 madd 0x83a01125 > 0xc544b846 ) goto L_100863b18;  /* 0x100863b74 */
    goto L_100863b78;  /* 0x100863b74 */
    _objc_retain(0xe9a82088);  /* 0x100863b7c */
    uint64_t v12_3be4 = (0x1ee7e6ec & ~ 0xfdf767ff) | 0x5252c93 & ~ (0x1ee7e6ec & ~ 0xfdf767ff) & ~ 0xfadad36c & ~ 0x37d036e4 * (0x37d036e4 & ~ (0x1ee7e6ec & ~ 0xfdf767ff) | 0x5252c93 & ~ (0x1ee7e6ec & ~ 0xfdf767ff) & ~ 0xfadad36c);  /* 0x100863be4 */
    uint64_t v10_3bf0 = (0x1ee7e6ec & ~ 0xfdf767ff) | 0x5252c93 & ~ (0x1ee7e6ec & ~ 0xfdf767ff) & ~ 0xfadad36c | 0x37d036e4 madd (0x1ee7e6ec & ~ 0xfdf767ff) | 0x5252c93 & ~ (0x1ee7e6ec & ~ 0xfdf767ff) & ~ 0xfadad36c & 0x37d036e4;  /* 0x100863bf0 */
    *(uint64_t *)(frame + 0x122c) = (v10_3bf0 != 0x4d067707 ? 1 : 0);  /* 0x100863c04 */
    if ((v10_3bf0 != 0x4d067707 ) goto L_100863c20;  /* 0x100863c1c */
    goto L_100863c70;  /* 0x100863c1c */
    *(uint64_t *)(frame + 0x121c) = ((0x57555239 | ~ 0x1bfe4fe2f + 0x1bfe4fe2f) == 0x89222a76 ? 1 : 0);  /* 0x100863c5c */
    if (((0x57555239 | ~ 0x1bfe4fe2f + 0x1bfe4fe2f) == 0x89222a76 ) goto L_100863c70;  /* 0x100863c6c */
    goto L_100863cc0;  /* 0x100863c6c */
    *(uint64_t *)(frame + 0x121c) = ((0x57555239 | ~ 0x1bfe4fe2f + 0x1bfe4fe2f) == 0x89222a76 ? 1 : 0);  /* 0x100863cac */
    if (((0x57555239 | ~ 0x1bfe4fe2f + 0x1bfe4fe2f) == 0x89222a76 ) goto L_100863c70;  /* 0x100863cbc */
    goto L_100863cc0;  /* 0x100863cbc */
    *(uint64_t *)(frame + 0x120c) = 0x0;  /* 0x100863cc8 */
    goto L_100863cdc;  /* dispatch[0] */  /* 0x100863cd8 */
    _objc_retain(0xe9a82088);  /* 0x100863ce0 */
    uint64_t v11_3d60 = ((0x118955b0 & ~ 0xedc96248) | 0x47a70ab0 madd (0x118955b0 & ~ 0xedc96248) & 0x47a70ab0 + 0x85201a7 ^ 0xabc8f89f < 0x6927c108 ? 1 : 0);  /* 0x100863d60 */
    *(uint64_t *)(frame + 0x11bc) = v11_3d60;  /* 0x100863d64 */
    uint64_t v15_3da4 = (0xd57e82a6 & ~ (0x6c66455a / 0x89a4b166) - 0x38300ca - 0x223d9a5e + 0x27900dcc) | (0x6c66455a / 0x89a4b166) - 0x38300ca - 0x223d9a5e + 0x27900dcc & ~ 0xd57e82a6;  /* 0x100863da4 */
    *(uint64_t *)(frame + 0x11ac) = (v15_3da4 < 0xd0db0ba7 ? 1 : 0);  /* 0x100863db0 */
    if ((v15_3da4 < 0xd0db0ba7 ) goto L_100863d84;  /* 0x100863dc0 */
    goto L_100863f54;  /* 0x100863dc0 */
    *(uint64_t *)(frame + 0x11ec) = ((0xeaed48e6 & ~ 0x98f6c858) & 0x81e12df6 + 0xc20abc2e < 0xe1db205c ? 1 : 0);  /* 0x100863e20 */
    uint64_t v15_3e68 = (0xd9c16f14 & ~ 0x1c143f2e - 0x19f96bf4e) | 0xd5149e8c & 0x75d27047 + (0xd9c16f14 & ~ 0x1c143f2e - 0x19f96bf4e) | 0xd5149e8c | 0x75d27047;  /* 0x100863e68 */
    *(uint64_t *)(frame + 0x11dc) = ((v15_3e68 & 0x78fa2f9c) > 0x521c5e3e ? 1 : 0);  /* 0x100863e78 */
    if (((v15_3e68 & 0x78fa2f9c) > 0x521c5e3e ) goto L_100863e44;  /* 0x100863e88 */
    goto L_100863e8c;  /* 0x100863e88 */
    uint64_t t_3e94 = sub_1001b04a0(0x1018de534, 0x81, a2, a3, a4, a5);  /* 0x100863e94 */
    uint64_t t_3e9c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3e94);  /* 0x100863e9c */
    *(uint64_t *)(frame + 0x118c) = ((0x3ff21347fcff7de & ~ 0x3ff21343f8e04de) | 0x53a9a9af > 0x22e1527 ? 1 : 0);  /* 0x100863f10 */
    *(uint64_t *)(frame + 0x117c) = ((0xab6287c5 | ~ 0xe812d5c3) & 0xfc9ffdfb > 0xe18d322c ? 1 : 0);  /* 0x100863f40 */
    if (((0xab6287c5 | ~ 0xe812d5c3) & 0xfc9ffdfb > 0xe18d322c ) goto L_100863f38;  /* 0x100863f50 */
    goto L_100863f54;  /* 0x100863f50 */
    *(uint64_t *)(frame + 0x114c) = 0x1;  /* 0x100863f60 */
    goto *(0x80083b3e00863f7c);  /* unresolved indirect jump */  /* 0x100863f70 */
    _objc_release(0xe9a82088);  /* 0x100863f78 */
    /* 0x100863fac: umull x8, w8, w9 */
    _objc_release(0xe9a82088);  /* 0x100863fd4 */
    *(uint64_t *)(frame + 0x113c) = 0x1;  /* 0x100863fd8 */
    goto L_100863fec;  /* dispatch[1] */  /* 0x100863fe8 */
    uint64_t t_3ff4 = sub_10085767c(0x1, 0x81, a2, a3, a4, a5);  /* 0x100863ff4 */
    uint64_t t_3ffc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3ff4);  /* 0x100863ffc */
    *(uint64_t *)(frame + 0x112c) = 0;  /* 0x100864010 */
    /* 0x10086403c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x111c) = 0x1;  /* 0x100864054 */
    goto L_100864068;  /* dispatch[1] */  /* 0x100864064 */
    uint64_t v10_40b8 = (0xcec9960f / 0x3cd7340f) * 0x2cde7773 & 0xd3620b81 | ~ (0xcec9960f / 0x3cd7340f) * 0x2cde7773 | ~ 0xd3620b81 - 0x2d74fc28;  /* 0x1008640b8 */
    *(uint64_t *)(frame + 0x10fc) = ((v10_40b8 - 0x66b5b370) + 0x2d74fc28 < 0x45296a85 ? 1 : 0);  /* 0x1008640dc */
    uint64_t v14_411c = (0xb77a6bf0 & ~ (0x829a6ae7 & ~ 0x97e4b41f) | (0x97e4b41f & ~ 0x829a6ae7)) | (0x829a6ae7 & ~ 0x97e4b41f) | (0x97e4b41f & ~ 0x829a6ae7) & ~ 0xb77a6bf0;  /* 0x10086411c */
    *(uint64_t *)(frame + 0x10ec) = ((v14_411c ^ (0xb77a6bf0 & ~ 0xf73927ed) | (0xf73927ed & ~ 0xb77a6bf0)) + 0xdffa83d0 > 0x63c828fb ? 1 : 0);  /* 0x100864134 */
    uint64_t v14_413c = dispatch_table_101c2c928[((v14_411c ^ (0xb77a6bf0 & ~ 0xf73927ed) | (0xf73927ed & ~ 0xb77a6bf0)) + 0xdffa83d0 > 0x63c828fb ? 1 : 0)];  /* 0x10086413c */
    goto *(v14_413c);  /* unresolved indirect jump */  /* 0x100864144 */
    *(uint64_t *)(frame + 0x20) = t_3ffc;  /* 0x100864150 */
    id r_4154 = objc_msgSend(t_3e9c, x28);  /* 0x100864154 */
    /* 0x10086419c: eon w10, w10, w11 */
    uint64_t v13_41a8 = 0x4f8a485a & ~ (0x5b506781 & ~ 0x60f9352c) | (0x60f9352c & ~ 0x5b506781) ^ (0x5b506781 & ~ 0xc040d83) | (0xc040d83 & ~ 0x5b506781);  /* 0x1008641a8 */
    uint64_t v11_41ac = (0x5b506781 & ~ 0x60f9352c) | (0x60f9352c & ~ 0x5b506781) ^ (0x5b506781 & ~ 0xc040d83) | (0xc040d83 & ~ 0x5b506781) & ~ 0x4f8a485a;  /* 0x1008641ac */
    uint64_t v10_41d8 = (v13_41a8 | v11_41ac) ^ 0x5cdfa8ec | ~ (0x5b506781 & ~ 0x60f9352c) | (0x60f9352c & ~ 0x5b506781) | ~ 0x9355e0b6 + 0xb636e193;  /* 0x1008641d8 */
    *(uint64_t *)(frame + 0x10dc) = ((v10_41d8 | ~ 0x63943c44) >= 0xeb37f703 ? 1 : 0);  /* 0x1008641fc */
    if (((v10_41d8 | ~ 0x63943c44) >= 0xeb37f703 ) goto L_100864218;  /* 0x100864214 */
    goto L_100864268;  /* 0x100864214 */
    *(uint64_t *)(frame + 0x10cc) = ((0x221 | ~ 0x8789134c) & ~ 0x200 < 0x74eb339d ? 1 : 0);  /* 0x100864254 */
    if (((0x221 | ~ 0x8789134c) & ~ 0x200 < 0x74eb339d ) goto L_100864268;  /* 0x100864264 */
    goto L_1008642b8;  /* 0x100864264 */
    *(uint64_t *)(frame + 0x10cc) = ((0x221 | ~ 0x8789134c) & ~ 0x200 < 0x74eb339d ? 1 : 0);  /* 0x1008642a4 */
    if (((0x221 | ~ 0x8789134c) & ~ 0x200 < 0x74eb339d ) goto L_100864268;  /* 0x1008642b4 */
    goto L_1008642b8;  /* 0x1008642b4 */
    *(uint64_t *)(frame + 0x10ac) = (r_4154 == 0x0 ? 1 : 0);  /* 0x1008642c4 */
    if ((r_4154 == 0x0 ) goto L_1008675ac;  /* 0x1008642d4 */
    goto L_1008642d8;  /* 0x1008642d4 */
    /* 0x100864304: eon w9, w9, w11 */
    /* 0x10086431c: umull x9, w9, w10 */
    uint64_t v9_4334 = (0x8e07a19e & ~ 0xc649478a) & ~ 0x2b2a406c << 0x1 - (0x8e07a19e & ~ 0xc649478a) >> 0x3e ^ 0xecb784fd + (0x8e07a19e & ~ 0xc649478a) & ~ 0x2b2a406c << 0x1 - (0x8e07a19e & ~ 0xc649478a) >> 0x3e & 0x1;  /* 0x100864334 */
    *(uint64_t *)(frame + 0x109c) = (v9_4334 >= 0x1cd63e3f ? 1 : 0);  /* 0x10086434c */
    /* 0x100864374: umull x13, w13, w11 */
    uint64_t v13_4390 = ((0x6dcdfab9 / 0x5a1ee8d3) >> 0x3d & ~ 0x72a1f155 | ~ (0x6dcdfab9 / 0x5a1ee8d3) >> 0x3d | 0x72a1f155 != 0xb7fbf22a ? 1 : 0);  /* 0x100864390 */
    *(uint64_t *)(frame + 0x108c) = v13_4390;  /* 0x100864394 */
    goto *(dispatch_101c2c978[v13_4390]);  /* table 101c2c978, 64 entries; first: 0x100864368, 0x1008643a8, 0x10086442c, 0x10086446c, 0x10086446c, 0x1008644ac ... */  /* 0x1008643a4 */
    id r_43b0 = objc_msgSend(t_3ffc, x28);  /* 0x1008643b0 */
    uint64_t v8_43f0 = (0xd4880186 & ~ 0xbc1d50a8) << 0x1 - 0x6895512e & ~ 0x98eabd70 | ~ (0xd4880186 & ~ 0xbc1d50a8) << 0x1 - 0x6895512e | ~ 0x98eabd70;  /* 0x1008643f0 */
    *(uint64_t *)(frame + 0x107c) = ((v8_43f0 & 0x522ed44d) > 0x6d03fcc6 ? 1 : 0);  /* 0x100864410 */
    if (((v8_43f0 & 0x522ed44d) > 0x6d03fcc6 ) goto L_10086446c;  /* 0x100864428 */
    goto L_10086442c;  /* 0x100864428 */
    /* 0x100864440: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x106c) = 0x1;  /* 0x100864458 */
    goto L_1008644ac;  /* dispatch[1] */  /* 0x100864468 */
    /* 0x100864480: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x106c) = 0x1;  /* 0x100864498 */
    goto L_1008644ac;  /* dispatch[1] */  /* 0x1008644a8 */
    uint64_t v8_4504 = (0x63bf98c8 & ~ (0xd927cd6d & ~ 0xbbf3d737) | (0xbbf3d737 & ~ 0xd927cd6d) ^ 0xb7cd30d4 | ~ (0xbbf3d737 | ~ 0x6eeafdb9)) | (0xd927cd6d & ~ 0xbbf3d737) | (0xbbf3d737 & ~ 0xd927cd6d) ^ 0xb7cd30d4 | ~ (0xbbf3d737 | ~ 0x6eeafdb9) & ~ 0x63bf98c8;  /* 0x100864504 */
    *(uint64_t *)(frame + 0x104c) = ((v8_4504 - 0x1dc6bc6c) == 0x7a048613 ? 1 : 0);  /* 0x100864524 */
    /* 0x100864564: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x103c) = 0x0;  /* 0x100864574 */
    goto L_100864588;  /* dispatch[0] */  /* 0x100864584 */
    *(uint64_t *)(frame + 0x102c) = (r_43b0 == 0x20 ? 1 : 0);  /* 0x100864594 */
    if ((r_43b0 == 0x20 ) goto L_1008645a8;  /* 0x1008645a4 */
    goto L_1008675ac;  /* 0x1008645a4 */
    *(uint64_t *)(frame + 0xf9c) = 0x0;  /* 0x1008645ec */
    goto L_100864600;  /* dispatch[0] */  /* 0x1008645fc */
    *(uint64_t *)(frame + 0xf8c) = 0x1;  /* 0x10086463c */
    goto L_100864650;  /* dispatch[1] */  /* 0x10086464c */
    *(uint64_t *)(frame + 0xf6c) = 0x0;  /* 0x1008646a0 */
    *(uint64_t *)(frame + 0xf5c) = 0x1;  /* 0x1008646e4 */
    goto L_1008646f8;  /* dispatch[1] */  /* 0x1008646f4 */
    id r_46f8 = [t_3ffc mutableCopy:t_3ffc];  /* 0x1008646f8 */
    *(uint64_t *)(frame + 0x10) = r_46f8;  /* 0x1008646fc */
    /* 0x100864728: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf4c) = 0x1;  /* 0x100864758 */
    goto L_10086476c;  /* dispatch[1] */  /* 0x100864768 */
    /* 0x1008647a8: umull x10, w9, w10 */
    uint64_t v10_47cc = (0x67b52e34 | (0x76f52ace | ~ 0xa29e0a6a) | ~ 0xf6ff2aee + 0x46c9349d - 0x0 + 0x0) * (0x76f52ace | ~ 0xa29e0a6a) | ~ 0xf6ff2aee + 0x46c9349d - 0x0 + 0x0 >> 0x1f & ~ 0x67b52e34;  /* 0x1008647cc */
    uint64_t v9_47d8 = (0x67b52e34 | (0x76f52ace | ~ 0xa29e0a6a) | ~ 0xf6ff2aee + 0x46c9349d - 0x0 + 0x0) madd (0x67b52e34 & (0x76f52ace | ~ 0xa29e0a6a) | ~ 0xf6ff2aee + 0x46c9349d - 0x0 + 0x0);  /* 0x1008647d8 */
    *(uint64_t *)(frame + 0xf3c) = (v9_47d8 > 0x3d085a71 ? 1 : 0);  /* 0x1008647ec */
    if ((v9_47d8 > 0x3d085a71 ) goto L_10086476c;  /* 0x1008647fc */
    goto L_100864800;  /* 0x1008647fc */
    *(uint64_t *)(frame + 0xf1c) = ((0xd87eeaaf & ~ 0xb1b0c53a) - (0xb1b0c53a & ~ 0xd87eeaaf) | ~ 0xd939a082 > 0x51469679 ? 1 : 0);  /* 0x100864874 */
    /* 0x1008648a0: eon w14, w14, w10 */
    *(uint64_t *)(frame + 0xf0c) = ((0x15227d2d6 & ~ 0xab4c9958) & ~ 0x35f87974 << 0x1 - (0x15227d2d6 & ~ 0xab4c9958) | ~ 0xbc6ba80b > 0xa47a3e78 ? 1 : 0);  /* 0x1008648c0 */
    uint64_t v14_48c8 = dispatch_table_101c2ca68[((0x15227d2d6 & ~ 0xab4c9958) & ~ 0x35f87974 << 0x1 - (0x15227d2d6 & ~ 0xab4c9958) | ~ 0xbc6ba80b > 0xa47a3e78 ? 1 : 0)];  /* 0x1008648c8 */
    goto *(v14_48c8);  /* unresolved indirect jump */  /* 0x1008648d0 */
    id r_48e0 = objc_msgSend(*(uint64_t *)(frame + 0x18), x28);  /* 0x1008648e0 */
    uint64_t t_48e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_48e0);  /* 0x1008648e8 */
    /* 0x100864938: eon w9, w9, w11 */
    uint64_t v9_4950 = ((0x116a5db9a | ~ 0xff320ce4) + (0x116a5db9a | ~ 0xff320ce4) - (0x116a5db9a | ~ 0xff320ce4) & ~ 0x498171e6 == 0x20d1ab11 ? 1 : 0);  /* 0x100864950 */
    *(uint64_t *)(frame + 0xefc) = v9_4950;  /* 0x100864954 */
    *(uint64_t *)(frame + 0xeec) = ((0xf24fd275 & ~ 0xd087c612 - 0x11517e6dc) + 0xc9a7058b ^ 0x18514400 | 0xc7aea872 < 0xf2991849 ? 1 : 0);  /* 0x1008649a4 */
    uint64_t v14_49ac = dispatch_table_101c2ca88[((0xf24fd275 & ~ 0xd087c612 - 0x11517e6dc) + 0xc9a7058b ^ 0x18514400 | 0xc7aea872 < 0xf2991849 ? 1 : 0)];  /* 0x1008649ac */
    goto *(v14_49ac);  /* unresolved indirect jump */  /* 0x1008649b4 */
    uint64_t v9_4a14 = ((0x8fc455aa | ~ 0xc812daea) + 0x4ab5101d - (0x4ab5101d & ~ (0x8fc455aa | ~ 0xc812daea)) + 0xaa238633 & 0x6a47b41c == 0x36bc8016 ? 1 : 0);  /* 0x100864a14 */
    *(uint64_t *)(frame + 0xecc) = v9_4a14;  /* 0x100864a18 */
    goto *(dispatch_101c2ca98[v9_4a14]);  /* table 101c2ca98, 64 entries; first: 0x100864a2c, 0x100864a2c, 0x100864a7c, 0x100864a2c, 0x100864b00, 0x100864b08 ... */  /* 0x100864a28 */
    *(uint64_t *)(frame + 0xebc) = 0x0;  /* 0x100864a68 */
    goto L_100864a7c;  /* dispatch[0] */  /* 0x100864a78 */
    *(uint64_t *)(frame + 0x0) = @selector(appendData:);  /* 0x100864a88 */
    [r_46f8 appendData:t_48e8];  /* 0x100864a90 */
    /* 0x100864ad4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe9c) = 0x1;  /* 0x100864aec */
    goto L_100864b08;  /* dispatch[1] */  /* 0x100864afc */
    _objc_release(t_48e8);  /* 0x100864b04 */
    _objc_release(t_48e8);  /* 0x100864b70 */
    *(uint64_t *)(frame + 0xe8c) = ((0xdd804607bfbfff6d & ~ 0xa238e5f1 - 0xbb008c0edd471a09) + 0x1b923390 > 0xe68920cd ? 1 : 0);  /* 0x100864b74 */
    if (((0xdd804607bfbfff6d & ~ 0xa238e5f1 - 0xbb008c0edd471a09) + 0x1b923390 > 0xe68920cd ) goto L_100864b08;  /* 0x100864b84 */
    goto L_100864b88;  /* 0x100864b84 */
    uint64_t v10_4bd4 = (0x9f984ddd & ~ 0x62b116e9 - 0x19cc1a911) ^ 0x2d2c60ca + (0x9f984ddd & ~ 0x62b116e9 - 0x19cc1a911) & 0x2d2c60ca ^ 0xe1018206;  /* 0x100864bd4 */
    *(uint64_t *)(frame + 0xe6c) = ((v10_4bd4 | 0xeda6df1) != 0x237db9d8 ? 1 : 0);  /* 0x100864bf4 */
    if (((v10_4bd4 | 0xeda6df1) != 0x237db9d8 ) goto L_100864c08;  /* 0x100864c04 */
    goto L_100864c08;  /* 0x100864c04 */
    uint64_t v10_4c34 = (0x5d1233f4 & ~ 0x1fe90d8a) << 0x1 - 0x42fb3e7e + 0x5f25cba - (0x5f25cba & (0x5d1233f4 & ~ 0x1fe90d8a) << 0x1 - 0x42fb3e7e);  /* 0x100864c34 */
    /* 0x100864c40: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe5c) = ((v10_4c34 >> 0x3e) > 0x755587cf ? 1 : 0);  /* 0x100864c60 */
    if (((v10_4c34 >> 0x3e) > 0x755587cf ) goto L_100864c08;  /* 0x100864c70 */
    goto L_100864c74;  /* 0x100864c70 */
    [0x4008000000000215 mainBundle:t_48e8];  /* 0x100864c7c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100864c84 */
    /* 0x100864cb4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe3c) = ((0xedd6ad5b & ~ 0x0) ^ 0xadd9c8df & 0xa3d224bb + (0xedd6ad5b & ~ 0x0) ^ 0xadd9c8df | 0xa3d224bb > 0xeedd5afb ? 1 : 0);  /* 0x100864cf8 */
    /* 0x100864d34: umull x14, w14, w12 */
    uint64_t v14_4d40 = ((0xa121e5d5 | ~ (0x4625cd4b / 0xeb2e37ce) & 0x1bafeaa8 | (0x4625cd4b / 0xeb2e37ce) & ~ 0x1bafeaa8) >> 0x3e < 0xe894649e ? 1 : 0);  /* 0x100864d40 */
    *(uint64_t *)(frame + 0xe2c) = v14_4d40;  /* 0x100864d44 */
    goto *(dispatch_101c2cb08[v14_4d40]);  /* table 101c2cb08, 64 entries; first: 0x100864d14, 0x100864d58, 0x100864da0, 0x100864da0, 0x100864da0, 0x100864e04 ... */  /* 0x100864d54 */
    *(uint64_t *)(frame + 0xe0c) = 0x0;  /* 0x100864d8c */
    goto L_100864da0;  /* dispatch[0] */  /* 0x100864d9c */
    /* 0x100864dd8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xdfc) = ((0x6bff61fd & ~ 0xf48cb078 - 0x6bff61fd + 0x9f73d185) >> 0x3e != 0x30434ed0 ? 1 : 0);  /* 0x100864df0 */
    if (((0x6bff61fd & ~ 0xf48cb078 - 0x6bff61fd + 0x9f73d185) >> 0x3e != 0x30434ed0 ) goto L_100864e04;  /* 0x100864e00 */
    goto L_100864da0;  /* 0x100864e00 */
    uint64_t v12_4e50 = (0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac + 0x71de8b98 | ~ 0x9ffba3fb * (0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac + 0x71de8b98 & ~ 0x9ffba3fb;  /* 0x100864e50 */
    uint64_t v9_4e5c = (0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac + 0x71de8b98 | 0x9ffba3fb madd (0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac + 0x71de8b98 & 0x9ffba3fb;  /* 0x100864e5c */
    *(uint64_t *)(frame + 0xddc) = (v9_4e5c < 0xfa3e3863 ? 1 : 0);  /* 0x100864e78 */
    /* 0x100864eb8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xdcc) = ((0x77ebfbd6 & ~ 0xf23984f4) | 0x2420db28 >> 0x3e != 0xa1741f06 ? 1 : 0);  /* 0x100864ec8 */
    if (((0x77ebfbd6 & ~ 0xf23984f4) | 0x2420db28 >> 0x3e != 0xa1741f06 ) goto L_100864edc;  /* 0x100864ed8 */
    goto L_100864e98;  /* 0x100864ed8 */
    id r_4ee0 = [0 bundleIdentifier:t_48e8];  /* 0x100864ee0 */
    uint64_t t_4ee8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4ee0);  /* 0x100864ee8 */
    *(uint64_t *)(frame + 0xdbc) = 0x1;  /* 0x100864f44 */
    /* 0x100864f90: umull x15, w15, w12 */
    /* 0x100864fb4: umull x15, w15, w13 */
    uint64_t v15_4fc0 = ((0x5a591acb & ~ 0x1) | (0x1 & ~ 0x5a591acb) ^ (0x5a591acb & ~ 0x7eb7432d) | (0x7eb7432d & ~ 0x5a591acb) >> 0x3d == 0x8ebebfb6 ? 1 : 0);  /* 0x100864fc0 */
    *(uint64_t *)(frame + 0xdac) = v15_4fc0;  /* 0x100864fc4 */
    goto *(dispatch_101c2cb68[v15_4fc0]);  /* table 101c2cb68, 64 entries; first: 0x100864fd8, 0x100864f68, 0x10086500c, 0x10086500c, 0x100865048, 0x10086500c ... */  /* 0x100864fd4 */
    *(uint64_t *)(frame + 0xd8c) = 0;  /* 0x100864fe4 */
    *(uint64_t *)(frame + 0xd7c) = 0x0;  /* 0x100865034 */
    goto L_100865048;  /* dispatch[0] */  /* 0x100865044 */
    id r_5054 = objc_msgSend(t_4ee8, x28);  /* 0x100865054 */
    uint64_t t_505c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5054);  /* 0x10086505c */
    uint64_t v9_50bc = (0x47402d31 & ~ 0xe365fa11) | (0xe365fa11 & ~ 0x47402d31) ^ 0xab4544e7 | 0x3c248bcf & ~ (0x47402d31 & ~ 0xe365fa11) | (0xe365fa11 & ~ 0x47402d31) ^ 0xab4544e7 ^ 0x3c248bcf;  /* 0x1008650bc */
    *(uint64_t *)(frame + 0xd6c) = (v9_50bc < 0x4fe6f16 ? 1 : 0);  /* 0x1008650d0 */
    /* 0x100865104: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xd5c) = 0x0;  /* 0x10086512c */
    goto L_100865140;  /* dispatch[0] */  /* 0x10086513c */
    *(uint64_t *)(frame + 0xd3c) = ((0x3d83900cb8db400 & ~ 0x6bc2db99) - (0x6bc2db99 & ~ 0x3d83900cb8db400) | 0xffdaec5a > 0x50e45ad2 ? 1 : 0);  /* 0x1008651a0 */
    uint64_t v9_51a8 = dispatch_table_101c2cbb8[((0x3d83900cb8db400 & ~ 0x6bc2db99) - (0x6bc2db99 & ~ 0x3d83900cb8db400) | 0xffdaec5a > 0x50e45ad2 ? 1 : 0)];  /* 0x1008651a8 */
    goto *(v9_51a8);  /* unresolved indirect jump */  /* 0x1008651b0 */
    /* 0x1008651e0: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xd2c) = 0x1;  /* 0x100865200 */
    goto L_1008651b4;  /* dispatch[1] */  /* 0x100865210 */
    *(uint64_t *)(frame + 0xd0c) = 0x0;  /* 0x100865268 */
    /* 0x100865298: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xcfc) = 0x0;  /* 0x1008652a8 */
    goto L_1008652bc;  /* dispatch[0] */  /* 0x1008652b8 */
    *(uint64_t *)(frame + 0xcec) = (t_505c == 0x0 ? 1 : 0);  /* 0x1008652c4 */
    if ((t_505c == 0x0 ) goto L_1008652dc;  /* 0x1008652d8 */
    goto L_1008655d8;  /* 0x1008652d8 */
    *(uint64_t *)(frame + 0xcdc) = 0x0;  /* 0x10086531c */
    goto L_100865330;  /* dispatch[0] */  /* 0x10086532c */
    /* 0x100865358: umull x9, w9, w10 */
    uint64_t v9_5374 = (0xff7c7eff & ~ 0xdc64347f) >> 0x1 >> 0x3d ^ 0x1bb82760 + (0xff7c7eff & ~ 0xdc64347f) >> 0x1 >> 0x3d & 0x1bb82760 & 0x259e3a6a;  /* 0x100865374 */
    /* ldr x0, [x21 + 0x638] (untracked base) */
    *(uint64_t *)(frame + 0xccc) = (v9_5374 != 0x27a33f4c ? 1 : 0);  /* 0x10086538c */
    if ((v9_5374 != 0x27a33f4c ) goto L_1008653a0;  /* 0x10086539c */
    goto L_100865330;  /* 0x10086539c */
    *(uint64_t *)(frame + 0xc9c) = ((0x114c4bc7 & ~ 0xcf1adeac) - (0xcf1adeac & ~ 0x114c4bc7) | 0x20ded5a7 + 0x32a3d7e8 & 0xdd80592e > 0x36338870 ? 1 : 0);  /* 0x1008653f8 */
    *(uint64_t *)(frame + 0xc8c) = 0;  /* 0x1008653fc */
    goto *(0x80083b3e00865410);  /* unresolved indirect jump */  /* 0x10086540c */
    id r_5410 = [x0 data:0x4];  /* 0x100865410 */
    uint64_t t_5418 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5410);  /* 0x100865418 */
    uint64_t v8_547c = (0x22d499f8ed905980 | ~ 0x37c9c4b5) + 0x2b094345 + 0x11688e5e - (0x22d499f8ed905980 | ~ 0x37c9c4b5) + 0x2b094345 & 0x11688e5e;  /* 0x10086547c */
    *(uint64_t *)(frame + 0xc7c) = (v8_547c > 0x2a8928ec ? 1 : 0);  /* 0x100865490 */
    /* 0x1008654d0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc6c) = 0x1;  /* 0x1008654e0 */
    goto L_1008654f4;  /* dispatch[1] */  /* 0x1008654f0 */
    /* 0x100865550: umull x10, w10, w11 */
    uint64_t v11_5564 = ((0x9fa81c50 / 0x19e6d455) * 0x67dca010 | 0x6c801492 madd (0x9fa81c50 / 0x19e6d455) * 0x67dca010 & 0x6c801492 >> 0x3e > 0x9f944a24 ? 1 : 0);  /* 0x100865564 */
    *(uint64_t *)(frame + 0xc4c) = v11_5564;  /* 0x10086556c */
    uint64_t v15_55b4 = (0xe9062c7c & ~ 0x1297a00) | (0x1297a00 & ~ 0xe9062c7c) ^ (0xe9062c7c & ~ 0x62d5ef6) | (0x62d5ef6 & ~ 0xe9062c7c) | 0x6a0280c2;  /* 0x1008655b4 */
    *(uint64_t *)(frame + 0xc3c) = ((v15_55b4 & 0x6f1680ef) < 0xa15c9ff7 ? 1 : 0);  /* 0x1008655c4 */
    if (((v15_55b4 & 0x6f1680ef) < 0xa15c9ff7 ) goto L_1008655d8;  /* 0x1008655d4 */
    goto L_10086558c;  /* 0x1008655d4 */
    /* 0x100865604: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1c) = ((0x9697ba50 / 0x6af2df89) >> 0x3c + 0xdcf4747 - (0x9697ba50 / 0x6af2df89) >> 0x3c + 0x41a75522 < 0xb40b4894 ? 1 : 0);  /* 0x100865638 */
    /* 0x100865660: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc0c) = ((0xe90ea8d1 | ~ 0x0 + 0x0) + 0x1 | 0x7dd07376 madd (0xe90ea8d1 | ~ 0x0 + 0x0) + 0x1 & 0x7dd07376 > 0x94836e1f ? 1 : 0);  /* 0x100865694 */
    uint64_t v14_569c = dispatch_table_101c2cc98[((0xe90ea8d1 | ~ 0x0 + 0x0) + 0x1 | 0x7dd07376 madd (0xe90ea8d1 | ~ 0x0 + 0x0) + 0x1 & 0x7dd07376 > 0x94836e1f ? 1 : 0)];  /* 0x10086569c */
    goto *(v14_569c);  /* unresolved indirect jump */  /* 0x1008656a4 */
    [r_46f8 appendData:t_5418];  /* 0x1008656b4 */
    *(uint64_t *)(frame + 0xbfc) = 0x1;  /* 0x1008656fc */
    *(uint64_t *)(frame + 0xbec) = 0x0;  /* 0x10086573c */
    goto L_100865750;  /* dispatch[0] */  /* 0x10086574c */
    *(uint64_t *)(frame + 0xbdc) = (t_505c == 0x0 ? 1 : 0);  /* 0x100865758 */
    if ((t_505c == 0x0 ) goto L_10086576c;  /* 0x100865768 */
    goto L_100867884;  /* 0x100865768 */
    uint64_t v8_57d8 = (0xb1e78010 & ~ 0x3bd93205bf68ef7b) | (0x3bd93205bf68ef7b & ~ 0xb1e78010) ^ 0x2f89c63f | ~ (0x3bd93205bf68ef7b | ~ 0x9e6e462f);  /* 0x1008657d8 */
    *(uint64_t *)(frame + 0xbcc) = (v8_57d8 < 0x7d810210 ? 1 : 0);  /* 0x1008657ec */
    if ((v8_57d8 < 0x7d810210 ) goto L_10086781c;  /* 0x1008657fc */
    goto L_100867824;  /* 0x1008657fc */
    uint64_t t_5800 = sub_101718fc0(0, @selector(appendData:), t_5418, a3, a4, a5);  /* 0x100865800 */
    goto L_1008638ac;  /* 0x100865804 */
L_100865808:;
    *(uint64_t *)(frame + 0x7bc) = 0x0;  /* 0x100865884 */
    /* 0x1008658b0: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x7ac) = 0x0;  /* 0x1008658cc */
    goto L_10086747c;  /* dispatch[0] */  /* 0x1008658dc */
    *(uint64_t *)(frame + 0x77c) = (t_505c == 0x0 ? 1 : 0);  /* 0x1008658ec */
    if ((t_505c == 0x0 ) goto L_100865900;  /* 0x1008658fc */
    goto L_10086747c;  /* 0x1008658fc */
    uint64_t v8_593c = (0xff36d84f / 0xeb1b8419) + 0x4231d2a7 - 0xe0544d11 - 0x4231d2a7 + (0xfa9719cd | ~ (0xff36d84f / 0xeb1b8419) + 0x4231d2a7 - 0xe0544d11 - 0x4231d2a7);  /* 0x10086593c */
    *(uint64_t *)(frame + 0x76c) = (v8_593c == 0x9bc1951c ? 1 : 0);  /* 0x100865950 */
    if ((v8_593c == 0x9bc1951c ) goto L_100867458;  /* 0x100865960 */
    goto L_100867460;  /* 0x100865960 */
    *(uint64_t *)(frame + 0x7fc) = 0x1;  /* 0x1008659a0 */
    /* 0x1008659dc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x7ec) = ((0xcf22edc3 / 0x339e0fb5) madd 0x68421578 >> 0x3f > 0xb5678db5 ? 1 : 0);  /* 0x1008659ec */
    if (((0xcf22edc3 / 0x339e0fb5) madd 0x68421578 >> 0x3f > 0xb5678db5 ) goto L_1008659cc;  /* 0x1008659fc */
    goto L_100865a00;  /* 0x1008659fc */
    goto L_100865de8;  /* 0x100865a00 */
L_100865a04:;
    *(uint64_t *)(frame + 0x6ec) = 0;  /* 0x100865a18 */
    goto *(0x80083b3e008667a0);  /* unresolved indirect jump */  /* 0x100865a2c */
    *(uint64_t *)(frame + 0x88c) = 0x1;  /* 0x100865a50 */
    goto *(0x80083b3e00865a6c);  /* unresolved indirect jump */  /* 0x100865a60 */
    _objc_release(0);  /* 0x100865a68 */
    uint64_t v8_5a94 = (0x4ac53352 / 0x55f2d73e) + 0x697b4aa4 - (0x4ac53352 / 0x55f2d73e) & 0x697b4aa4 & 0xf47bab87 + (0x4ac53352 / 0x55f2d73e) + 0x697b4aa4 - (0x4ac53352 / 0x55f2d73e) & 0x697b4aa4 | 0xf47bab87;  /* 0x100865a94 */
    _objc_release(0);  /* 0x100865abc */
    *(uint64_t *)(frame + 0x87c) = ((v8_5a94 & ~ 0xda1febfc) << 0x1 - (v8_5a94 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0);  /* 0x100865ac0 */
    if (((v8_5a94 & ~ 0xda1febfc) << 0x1 - (v8_5a94 ^ 0xda1febfc) > 0x2efdb1b7 ) goto L_100865ad4;  /* 0x100865ad0 */
    goto L_100865a6c;  /* 0x100865ad0 */
    *(uint64_t *)(frame + 0x85c) = ((0x445c56f3 | ~ 0x13381c55d + 0x13381c55d) madd 0xbd32a500 < 0x3c6231d5 ? 1 : 0);  /* 0x100865b1c */
    *(uint64_t *)(frame + 0x84c) = 0x0;  /* 0x100865b5c */
    goto L_10086731c;  /* dispatch[0] */  /* 0x100865b6c */
    uint64_t v12_5be0 = (0x1162fa4c73ebe7dd & ~ 0x1162fa4c42a0a6d9) | 0xa375342c & ~ 0xec44c24c * (0xec44c24c & ~ (0x1162fa4c73ebe7dd & ~ 0x1162fa4c42a0a6d9) | 0xa375342c);  /* 0x100865be0 */
    uint64_t v10_5bec = (0x1162fa4c73ebe7dd & ~ 0x1162fa4c42a0a6d9) | 0xa375342c | 0xec44c24c madd (0x1162fa4c73ebe7dd & ~ 0x1162fa4c42a0a6d9) | 0xa375342c & 0xec44c24c;  /* 0x100865bec */
    *(uint64_t *)(frame + 0x8ec) = (v10_5bec < 0xfab3ee3c ? 1 : 0);  /* 0x100865c00 */
    uint64_t v16_5c60 = (0x230ca073 | (0x2c45e82 & ~ 0x231ca4f7)) ^ (0x231ca4f7 & ~ 0x48896adf) | (0x48896adf & ~ 0x231ca4f7) | ~ (0x7b2fa17b | ~ 0x48896adf);  /* 0x100865c60 */
    *(uint64_t *)(frame + 0x8dc) = ((v16_5c60 & 0x792babf8) != 0xcecaf3b7 ? 1 : 0);  /* 0x100865c70 */
    if (((v16_5c60 & 0x792babf8) != 0xcecaf3b7 ) goto L_100865c84;  /* 0x100865c80 */
    goto L_100865c2c;  /* 0x100865c80 */
    goto L_1008667f4;  /* 0x100865c84 */
L_100865c88:;
    goto L_10086731c;  /* 0x100865c8c */
L_100865c90:;
    goto L_100866158;  /* 0x100865c94 */
L_100865c98:;
    uint64_t v9_5cd4 = (0x3c65f21e & ~ 0xbd63e14d - 0x3c65f21e + 0x81061353) + 0xf341ff57 - (0x3c65f21e & ~ 0xbd63e14d - 0x3c65f21e + 0x81061353) & 0xf341ff57;  /* 0x100865cd4 */
    *(uint64_t *)(frame + 0xfec) = ((v9_5cd4 + 0x591) + 0x771 ^ 0xedcd7f6c < 0xda970e14 ? 1 : 0);  /* 0x100865cfc */
    *(uint64_t *)(frame + 0xfdc) = ((0xc70f4de5 & ~ 0x94f930f) << 0x1 - 0xce40deea & 0x4dbfbf34 * 0xcbbc97f5 < 0x3f619afd ? 1 : 0);  /* 0x100865d4c */
    uint64_t v14_5d54 = dispatch_table_101c2c9e8[((0xc70f4de5 & ~ 0x94f930f) << 0x1 - 0xce40deea & 0x4dbfbf34 * 0xcbbc97f5 < 0x3f619afd ? 1 : 0)];  /* 0x100865d54 */
    goto *(v14_5d54);  /* unresolved indirect jump */  /* 0x100865d5c */
    goto L_100865e4c;  /* 0x100865d60 */
L_100865d64:;
    goto L_1008667f4;  /* 0x100865d68 */
L_100865d6c:;
    _objc_release(0);  /* 0x100865d70 */
    uint64_t v9_5dac = (0x1aad0709 / 0xa6c78846) & 0xb63d326f * 0xbf9c06db | ~ 0xf47bab87 * (0x1aad0709 / 0xa6c78846) & 0xb63d326f * 0xbf9c06db & ~ 0xf47bab87;  /* 0x100865dac */
    uint64_t v8_5db8 = (0x1aad0709 / 0xa6c78846) & 0xb63d326f * 0xbf9c06db | 0xf47bab87 madd (0x1aad0709 / 0xa6c78846) & 0xb63d326f * 0xbf9c06db & 0xf47bab87;  /* 0x100865db8 */
    _objc_release(0);  /* 0x100865dd0 */
    *(uint64_t *)(frame + 0x61c) = (v8_5db8 > 0x2f6ea62e ? 1 : 0);  /* 0x100865dd4 */
    if ((v8_5db8 > 0x2f6ea62e ) goto L_100865d74;  /* 0x100865de4 */
    goto L_100867248;  /* 0x100865de4 */
L_100865de8:;
    *(uint64_t *)(frame + 0x71c) = ((0xcfb3c22a & ~ 0x901e7fc8 - 0x12f61800c) ^ 0x8e826c7e + 0xea2fc357 < 0xd003416d ? 1 : 0);  /* 0x100865e38 */
    if (((0xcfb3c22a & ~ 0x901e7fc8 - 0x12f61800c) ^ 0x8e826c7e + 0xea2fc357 < 0xd003416d ) goto L_1008673f4;  /* 0x100865e48 */
    goto L_1008673ec;  /* 0x100865e48 */
L_100865e4c:;
    uint64_t v10_5e88 = (0x21907d7637a5a69 | ~ 0xd51de4b2) & 0x21907d7f77ffefb & ~ 0x1a61da81 * (0x1a61da81 & ~ (0x21907d7637a5a69 | ~ 0xd51de4b2) & 0x21907d7f77ffefb);  /* 0x100865e88 */
    uint64_t v8_5e94 = (0x21907d7637a5a69 | ~ 0xd51de4b2) & 0x21907d7f77ffefb | 0x1a61da81 madd (0x21907d7637a5a69 | ~ 0xd51de4b2) & 0x21907d7f77ffefb & 0x1a61da81;  /* 0x100865e94 */
    *(uint64_t *)(frame + 0x56c) = ((v8_5e94 ^ 0xfec5bd51) + (v8_5e94 & 0xfec5bd51) != 0x26798c53 ? 1 : 0);  /* 0x100865ebc */
    if (((v8_5e94 ^ 0xfec5bd51) + (v8_5e94 & 0xfec5bd51) != 0x26798c53 ) goto L_100865edc;  /* 0x100865ed0 */
    goto L_100865ed4;  /* 0x100865ed0 */
    _objc_release((v8_5db8 > 0x2f6ea62e ? 1 : 0));  /* 0x100865ed8 */
    _objc_release((v8_5db8 > 0x2f6ea62e ? 1 : 0));  /* 0x100865f24 */
    *(uint64_t *)(frame + 0x55c) = ((0x7ebd9af2 & ~ 0x4d33a135 - 0x7ebd9af2 + 0x338e3bc7) madd 0x1efc1e32 > 0x4a68d91e ? 1 : 0);  /* 0x100865f28 */
    if (((0x7ebd9af2 & ~ 0x4d33a135 - 0x7ebd9af2 + 0x338e3bc7) madd 0x1efc1e32 > 0x4a68d91e ) goto L_100866158;  /* 0x100865f38 */
    goto L_100865edc;  /* 0x100865f38 */
    /* 0x100865f6c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x139c) = 0x1;  /* 0x100865f90 */
    goto L_100865fb0;  /* dispatch[1] */  /* 0x100865fac */
    *(uint64_t *)(frame + 0x138c) = 0x0;  /* 0x100865fec */
    goto L_100863648;  /* dispatch[0] */  /* 0x100865ffc */
    uint64_t v8_6060 = (0x2e0d16d6 & ~ 0x65e93298) - (0x65e93298 & ~ 0x2e0d16d6) + 0x7d8f0379 | 0xa00381ef & ~ 0x9ce2ed0a << 0x1 - (0x2e0d16d6 & ~ 0x65e93298) - (0x65e93298 & ~ 0x2e0d16d6) + 0x7d8f0379 | 0xa00381ef ^ 0x9ce2ed0a;  /* 0x100866060 */
    *(uint64_t *)(frame + 0x53c) = (v8_6060 > 0xde6d9c7b ? 1 : 0);  /* 0x100866074 */
    if ((v8_6060 > 0xde6d9c7b ) goto L_100866088;  /* 0x100866084 */
    goto L_100866098;  /* 0x100866084 */
    _objc_release(a0);  /* 0x10086608c */
    _objc_autoreleaseReturnValue(((v8_5a94 & ~ 0xda1febfc) << 0x1 - (v8_5a94 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0));  /* 0x100866094 */
    uint64_t v9_60cc = (0x800457d4 | ~ (0xeb1f7ff5 | ~ 0x94a4d7d6)) & ~ 0xcb47c4b1 * (0xcb47c4b1 & ~ (0x800457d4 | ~ (0xeb1f7ff5 | ~ 0x94a4d7d6)));  /* 0x1008660cc */
    uint64_t v8_60e0 = (0x800457d4 | ~ (0xeb1f7ff5 | ~ 0x94a4d7d6)) | 0xcb47c4b1 madd (0x800457d4 | ~ (0xeb1f7ff5 | ~ 0x94a4d7d6)) & 0xcb47c4b1 | ~ 0x688fbfcf;  /* 0x1008660e0 */
    _objc_release(a0);  /* 0x1008660f8 */
    _objc_autoreleaseReturnValue(((v8_5a94 & ~ 0xda1febfc) << 0x1 - (v8_5a94 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0));  /* 0x100866100 */
    *(uint64_t *)(frame + 0x52c) = (v8_60e0 != 0xa5512b3 ? 1 : 0);  /* 0x100866104 */
    if ((v8_60e0 != 0xa5512b3 ) goto L_100866118;  /* 0x100866114 */
    goto L_100866098;  /* 0x100866114 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100866154;  /* 0x10086612c */
L_100866130:;
    return ((v8_5a94 & ~ 0xda1febfc) << 0x1 - (v8_5a94 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0);  /* 0x100866150 */
L_100866154:;
    ___stack_chk_fail(((v8_5a94 & ~ 0xda1febfc) << 0x1 - (v8_5a94 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0), 0x231ca4f7 & ~ 0x48896adf, 0x48896adf & ~ 0x231ca4f7);  /* 0x100866154 */
L_100866158:;
    _objc_release(a0);  /* 0x10086615c */
    __Unwind_Resume(0x94a4d7d6, 0x231ca4f7 & ~ 0x48896adf, 0x48896adf & ~ 0x231ca4f7);  /* 0x100866164 */
    *(uint64_t *)(frame + 0x146c) = 0x1;  /* 0x1008661e0 */
    goto L_1008661f4;  /* dispatch[1] */  /* 0x1008661f0 */
    /* 0x100866234: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x145c) = 0x1;  /* 0x100866258 */
    goto L_10086626c;  /* dispatch[1] */  /* 0x100866268 */
    id r_627c = objc_msgSend(a0, t_5418);  /* 0x10086627c */
    /* 0x1008662bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x143c) = ((0xdb8dc587 | ~ 0xb1df770b) >> 0x3c != 0x495092c5 ? 1 : 0);  /* 0x1008662d4 */
    if (((0xdb8dc587 | ~ 0xb1df770b) >> 0x3c != 0x495092c5 ) goto L_1008662e8;  /* 0x1008662e4 */
    goto L_1008662e8;  /* 0x1008662e4 */
    uint64_t v11_632c = (0x7aa93821 & ~ 0xffeff7ce) | (0xffeff7ce & ~ 0x7aa93821) ^ (0x7aa93821 & ~ 0x666b3bde) | (0x666b3bde & ~ 0x7aa93821) & 0xe1a32765;  /* 0x10086632c */
    *(uint64_t *)(frame + 0x142c) = (v11_632c != 0xb12202aa ? 1 : 0);  /* 0x100866340 */
    if ((v11_632c != 0xb12202aa ) goto L_100866354;  /* 0x100866350 */
    goto L_1008662e8;  /* 0x100866350 */
    *(uint64_t *)(frame + 0x140c) = 0x1;  /* 0x1008663e0 */
    uint64_t v15_6424 = (0x92a902f1 & ~ (0xb2eb2645 / 0xdabd52c9)) | (0xb2eb2645 / 0xdabd52c9) & ~ 0x92a902f1 ^ (0x92a902f1 & ~ 0xefd22569) | (0xefd22569 & ~ 0x92a902f1);  /* 0x100866424 */
    uint64_t v16_643c = (v15_6424 | ~ (0xb2eb2645 / 0xdabd52c9) | ~ 0xefd22569) | ~ 0xfd58d00a * (v15_6424 | ~ (0xb2eb2645 / 0xdabd52c9) | ~ 0xefd22569) & ~ 0xfd58d00a;  /* 0x10086643c */
    uint64_t v15_6448 = (v15_6424 | ~ (0xb2eb2645 / 0xdabd52c9) | ~ 0xefd22569) | 0xfd58d00a madd (v15_6424 | ~ (0xb2eb2645 / 0xdabd52c9) | ~ 0xefd22569) & 0xfd58d00a;  /* 0x100866448 */
    *(uint64_t *)(frame + 0x13fc) = ((v15_6448 & 0xc488ff00) < 0xcc0418ce ? 1 : 0);  /* 0x100866458 */
    if (((v15_6448 & 0xc488ff00) < 0xcc0418ce ) goto L_10086646c;  /* 0x100866468 */
    goto L_1008663fc;  /* 0x100866468 */
    *(uint64_t *)(frame + 0x13ec) = (r_627c < 0x10 ? 1 : 0);  /* 0x100866478 */
    if ((r_627c < 0x10 ) goto L_100866000;  /* 0x100866488 */
    goto L_100865f3c;  /* 0x100866488 */
    id r_6490 = objc_msgSend(r_627c, 0x92a902f1 & ~ 0xefd22569);  /* 0x100866490 */
    uint64_t t_6498 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6490);  /* 0x100866498 */
    /* 0x1008664ec: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xa6c) = 0x0;  /* 0x10086650c */
    goto L_1008676c4;  /* dispatch[0] */  /* 0x10086651c */
    *(uint64_t *)(frame + 0x66c) = 0x1;  /* 0x100866568 */
    /* 0x1008665b0: umull x14, w14, w11 */
    uint64_t v14_65c0 = ((0xa41bdf7d & ~ 0x2367ea42) & ~ 0x90a22b5e << 0x1 - (0xa41bdf7d & ~ 0x2367ea42) ^ 0x90a22b5e >> 0x1 >> 0x3d | 0x9848a3ee < 0x64e61df2 ? 1 : 0);  /* 0x1008665c0 */
    *(uint64_t *)(frame + 0x65c) = v14_65c0;  /* 0x1008665c4 */
    goto *(dispatch_101c2d008[v14_65c0]);  /* table 101c2d008, 64 entries; first: 0x100867248, 0x10086658c, 0x100865d6c, 0x100865d74, 0x100867248, 0x100865d74 ... */  /* 0x1008665d4 */
    *(uint64_t *)(frame + 0xacc) = 0x1;  /* 0x100866630 */
    goto L_100866644;  /* dispatch[1] */  /* 0x100866640 */
    uint64_t v10_6688 = ((0x7a11ce6d / 0xd600b035) | 0x6b1844a7 madd (0x7a11ce6d / 0xd600b035) & 0x6b1844a7 | ~ 0x95ba33f7 != 0x60e69db1 ? 1 : 0);  /* 0x100866688 */
    *(uint64_t *)(frame + 0xabc) = v10_6688;  /* 0x10086668c */
    goto *(dispatch_101c2cd88[v10_6688]);  /* table 101c2cd88, 64 entries; first: 0x100866644, 0x1008666a0, 0x100866734, 0x100866734, 0x100866734, 0x10086648c ... */  /* 0x10086669c */
    /* 0x100866708: umull x10, w10, w11 */
    uint64_t v10_671c = ((0x72994be4 | ~ 0x7390f763) & (0x7390f763 | ~ 0x72994be4) - 0xa7dc77c9 + 0x16e8700aa | 0xf9a91695 >> 0x3a < 0x6738ca3a ? 1 : 0);  /* 0x10086671c */
    *(uint64_t *)(frame + 0xa9c) = v10_671c;  /* 0x100866720 */
    *(uint64_t *)(frame + 0xa8c) = ((0xe6daea0c & ~ 0x423e2a8b092405ef - 0xe6daea0c + 0x423e2a8beffeefe3) != 0xaf0e1327 ? 1 : 0);  /* 0x10086675c */
    if (((0xe6daea0c & ~ 0x423e2a8b092405ef - 0xe6daea0c + 0x423e2a8beffeefe3) != 0xaf0e1327 ) goto L_10086648c;  /* 0x10086676c */
    goto L_100866734;  /* 0x10086676c */
    *(uint64_t *)(frame + 0x6ec) = 0;  /* 0x100866780 */
    goto *(0x80083b3e008667a0);  /* unresolved indirect jump */  /* 0x100866794 */
    _objc_release(0x3437b1de);  /* 0x10086679c */
    _objc_release(0x3437b1de);  /* 0x1008667dc */
    *(uint64_t *)(frame + 0x6dc) = 0x0;  /* 0x1008667e0 */
    goto L_10086731c;  /* dispatch[0] */  /* 0x1008667f0 */
L_1008667f4:;
    _objc_release(t_3ffc);  /* 0x1008667f8 */
    goto L_100865e4c;  /* 0x1008667fc */
L_100866800:;
    /* 0x100866834: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb1c) = ((0x27f322c55b961f4 & ~ 0x27f322cfb222cef) >> 0x3f * 0x1ee24487 == 0x47a2dfae ? 1 : 0);  /* 0x100866858 */
    /* 0x100866888: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xb0c) = ((0xbe21ff97 & ~ 0x0) | (0x0 & ~ 0xbe21ff97) + 0xe1220096 > 0xaaac9495 ? 1 : 0);  /* 0x1008668a8 */
    if (((0xbe21ff97 & ~ 0x0) | (0x0 & ~ 0xbe21ff97) + 0xe1220096 > 0xaaac9495 ) goto L_10086687c;  /* 0x1008668b8 */
    goto L_1008668bc;  /* 0x1008668b8 */
    _CC_SHA256(0x3437b1de, @selector(dataWithLength:), t_6498);  /* 0x1008668c4 */
    /* 0x100866900: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xafc) = 0x1;  /* 0x100866918 */
    goto L_10086692c;  /* dispatch[1] */  /* 0x100866928 */
    *(uint64_t *)(frame + 0xaec) = 0x1;  /* 0x100866938 */
    goto *(0x80083b3e008665d8);  /* unresolved indirect jump */  /* 0x100866948 */
    *(uint64_t *)(frame + 0xb3c) = 0x0;  /* 0x1008669a0 */
    goto L_100866800;  /* dispatch[0] */  /* 0x1008669b0 */
    _objc_release(0x0);  /* 0x1008669b8 */
    _objc_release(0xacd5a0c0);  /* 0x1008669c0 */
    _objc_release(0x0);  /* 0x100866a10 */
    _objc_release(0xacd5a0c0);  /* 0x100866a18 */
    *(uint64_t *)(frame + 0x59c) = 0x0;  /* 0x100866a1c */
    goto L_100866000;  /* dispatch[0] */  /* 0x100866a2c */
    *(uint64_t *)(frame + 0x94c) = (0 == 0x0 ? 1 : 0);  /* 0x100866a3c */
    if ((0 == 0x0 ) goto L_100866a50;  /* 0x100866a4c */
    goto L_100866a64;  /* 0x100866a4c */
    id r_6a5c = [0x3437b1de copy:t_6498];  /* 0x100866a5c */
    /* 0x100866ad0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x92c) = 0x0;  /* 0x100866ae8 */
    goto L_10086751c;  /* dispatch[0] */  /* 0x100866afc */
    uint64_t v8_6b4c = (0x9dd94562 / 0x285fe2d) * 0xbc72dc31 & ~ 0x58ca87c8 << 0x1 - (0x9dd94562 / 0x285fe2d) * 0xbc72dc31 ^ 0x58ca87c8 | 0xf9eefc5d;  /* 0x100866b4c */
    *(uint64_t *)(frame + 0x62c) = (v8_6b4c > 0xaf52513b ? 1 : 0);  /* 0x100866b60 */
    if ((v8_6b4c > 0xaf52513b ) goto L_100865d74;  /* 0x100866b70 */
    goto L_100865d6c;  /* 0x100866b70 */
    _objc_retainAutorelease(0x3437b1de, @selector(copy), t_6498);  /* 0x100866b78 */
    /* 0x100866bac: umull x8, w8, w9 */
    _objc_retainAutorelease(0x3437b1de, @selector(copy), t_6498);  /* 0x100866bc8 */
    *(uint64_t *)(frame + 0xa0c) = 0x0;  /* 0x100866bcc */
    goto L_100866be0;  /* dispatch[0] */  /* 0x100866bdc */
    uint64_t v10_6c48 = (0xcc57aac9 | ~ (0xf3fefbaf | ~ 0x4f94ff0e)) madd (0xcc57aac9 & ~ (0xf3fefbaf | ~ 0x4f94ff0e)) & 0xe62cd1f0 + (0xcc57aac9 | ~ (0xf3fefbaf | ~ 0x4f94ff0e)) madd (0xcc57aac9 & ~ (0xf3fefbaf | ~ 0x4f94ff0e)) | 0xe62cd1f0;  /* 0x100866c48 */
    *(uint64_t *)(frame + 0x9ec) = (v10_6c48 < 0x7ef19f08 ? 1 : 0);  /* 0x100866c5c */
    if ((v10_6c48 < 0x7ef19f08 ) goto L_100866c70;  /* 0x100866c6c */
    goto L_100866c70;  /* 0x100866c6c */
    uint64_t v11_6c98 = (0xe719ccab | ~ 0x8260b5d4 + 0x8260b5d4) + 0x1 | ~ 0xf9a290d5 * (0xe719ccab | ~ 0x8260b5d4 + 0x8260b5d4) + 0x1 & ~ 0xf9a290d5;  /* 0x100866c98 */
    uint64_t v10_6ca4 = (0xe719ccab | ~ 0x8260b5d4 + 0x8260b5d4) + 0x1 | 0xf9a290d5 madd (0xe719ccab | ~ 0x8260b5d4 + 0x8260b5d4) + 0x1 & 0xf9a290d5;  /* 0x100866ca4 */
    *(uint64_t *)(frame + 0x9dc) = ((v10_6ca4 ^ 0x1d21845a + 0x7f02eca4) < 0x37336bdd ? 1 : 0);  /* 0x100866cc8 */
    if (((v10_6ca4 ^ 0x1d21845a + 0x7f02eca4) < 0x37336bdd ) goto L_100866c70;  /* 0x100866cd8 */
    goto L_100866cdc;  /* 0x100866cd8 */
    /* 0x100866d18: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x9bc) = ((0x30424040 | ~ (0x3852d4cf & ~ 0x0) | ~ 0x4bb9bf9f) < 0xc48e8636 ? 1 : 0);  /* 0x100866d54 */
    *(uint64_t *)(frame + 0x9ac) = ((0x7fd7f5f37e6f9b51 & ~ 0xd42bd2cb) | ~ (0x7fd7f5f37e6f9b51 | ~ 0xd42bd2cb) + 0x2912324c != 0x13d934a8 ? 1 : 0);  /* 0x100866da8 */
    uint64_t v14_6db0 = dispatch_table_101c2ce48[((0x7fd7f5f37e6f9b51 & ~ 0xd42bd2cb) | ~ (0x7fd7f5f37e6f9b51 | ~ 0xd42bd2cb) + 0x2912324c != 0x13d934a8 ? 1 : 0)];  /* 0x100866db0 */
    goto *(v14_6db0);  /* unresolved indirect jump */  /* 0x100866db8 */
    id r_6dc0 = [0x3437b1de mutableBytes:t_6498];  /* 0x100866dc0 */
    id r_6dd0 = objc_msgSend(0x3437b1de, *(uint64_t *)(frame + 0x8));  /* 0x100866dd0 */
    /* 0x100866e04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x99c) = 0x1;  /* 0x100866e28 */
    /* 0x100866e68: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x98c) = 0x1;  /* 0x100866e78 */
    goto L_100866e8c;  /* dispatch[1] */  /* 0x100866e88 */
    *(uint64_t *)(frame + 0x558) = r_6dd0;  /* 0x100866e8c */
    _CCKeyDerivationPBKDF(0x2, r_6a5c, 0x20);  /* 0x100866eb4 */
    *(uint64_t *)(frame + 0x98c) = 0;  /* 0x100866ec4 */
    goto *(0x80083b3e00866ed8);  /* unresolved indirect jump */  /* 0x100866ed4 */
    *(uint64_t *)(frame + 0x97c) = ((0x11a62490 / 0x7862835e) ^ 0x8bee68b7 | ~ 0x974bc3a5 + 0xd25800bc > 0x955d777d ? 1 : 0);  /* 0x100866f1c */
    if (((0x11a62490 / 0x7862835e) ^ 0x8bee68b7 | ~ 0x974bc3a5 + 0xd25800bc > 0x955d777d ) goto L_100866a30;  /* 0x100866f2c */
    goto L_100866ed8;  /* 0x100866f2c */
    id r_6f38 = [0 class:0x20];  /* 0x100866f38 */
    /* 0x100866f8c: umull x9, w9, w10 */
    uint64_t v10_6fac = ((0xee28df40 & ~ (0xd056de29 / 0xd480b66a)) | (0xd056de29 / 0xd480b66a) & ~ 0xee28df40 ^ 0x92105f3e >> 0x3d | 0x2a8b367c != 0xdd2845b0 ? 1 : 0);  /* 0x100866fac */
    *(uint64_t *)(frame + 0x4bc) = v10_6fac;  /* 0x100866fb4 */
    *(uint64_t *)(frame + 0x14bc) = 0x1;  /* 0x100866ffc */
    goto L_100867010;  /* dispatch[1] */  /* 0x10086700c */
    [a0 isKindOfClass:r_6f38];  /* 0x100867014 */
    *(uint64_t *)(frame + 0x14ac) = 0x1;  /* 0x100867078 */
    /* 0x1008670a0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x149c) = 0x0;  /* 0x1008670c0 */
    goto L_1008670d4;  /* dispatch[0] */  /* 0x1008670d0 */
    *(uint64_t *)(frame + 0x148c) = 0;  /* 0x1008670d8 */
    goto *(dispatch_101c2c6b8[0]);  /* table 101c2c6b8, 64 entries; first: 0x100866000, 0x100866168, 0x1008661f4, 0x1008661f4, 0x1008661f4, 0x10086626c ... */  /* 0x1008670e8 */
    *(uint64_t *)(frame + 0x13dc) = 0x0;  /* 0x100867158 */
    *(uint64_t *)(frame + 0x13cc) = 0x1;  /* 0x100867160 */
    goto *(0x80083b3e00866158);  /* unresolved indirect jump */  /* 0x100867170 */
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x1008671e8 */
    /* 0x100867220: umull x14, w14, w12 */
    uint64_t v14_7230 = ((0xcb5f2e1a / 0xb9ea8e0c) | ~ 0xbbd7358b & ~ (0xcb5f2e1a / 0xb9ea8e0c) & ~ 0xbbd7358b >> 0x3d + 0x7e64d05a < 0xf85ba115 ? 1 : 0);  /* 0x100867230 */
    *(uint64_t *)(frame + 0x6ac) = v14_7230;  /* 0x100867234 */
    goto *(dispatch_101c2cfe8[v14_7230]);  /* table 101c2cfe8, 64 entries; first: 0x100867204, 0x100867248, 0x10086658c, 0x10086658c, 0x100867248, 0x10086658c ... */  /* 0x100867244 */
    uint64_t v9_729c = (0x49850d38 / 0x43c86359) + 0xfae656cc | 0x1fa19b4d madd (0x49850d38 / 0x43c86359) + 0xfae656cc & 0x1fa19b4d & ~ 0x47d397b2;  /* 0x10086729c */
    *(uint64_t *)(frame + 0x5fc) = (v9_729c == 0xb7a25531 ? 1 : 0);  /* 0x1008672b8 */
    *(uint64_t *)(frame + 0x5ec) = ((0x14bcd5855 | ~ 0xd0668fb1) & 0x1f476afbb + 0x8271691f > 0xc94df9e8 ? 1 : 0);  /* 0x100867308 */
    if (((0x14bcd5855 | ~ 0xd0668fb1) & 0x1f476afbb + 0x8271691f > 0xc94df9e8 ) goto L_10086731c;  /* 0x100867318 */
    goto L_1008672dc;  /* 0x100867318 */
L_10086731c:;
    _objc_release(t_3ffc);  /* 0x100867320 */
    goto L_1008667f4;  /* 0x100867324 */
L_100867328:;
    *(uint64_t *)(frame + 0x53c) = ((0x101a21000 | ~ 0x433103c73eab9bc + 0x433103c73eab9bc) + 0x1 < 0xefc71ee2 ? 1 : 0);  /* 0x100867374 */
    if (((0x101a21000 | ~ 0x433103c73eab9bc + 0x433103c73eab9bc) + 0x1 < 0xefc71ee2 ) goto L_100867388;  /* 0x100867384 */
    goto L_100867328;  /* 0x100867384 */
    /* 0x1008673b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x1008673d8 */
    goto L_1008678c8;  /* dispatch[0] */  /* 0x1008673e8 */
    _objc_release(0x0);  /* 0x1008673f0 */
    /* 0x100867424: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100867440 */
    *(uint64_t *)(frame + 0x71c) = ((0x35ca48ee | ~ (0x4135156f / 0x2909db72)) & ~ 0x8e41ce1f >> 0x3c > 0x483461bc ? 1 : 0);  /* 0x100867444 */
    if (((0x35ca48ee | ~ (0x4135156f / 0x2909db72)) & ~ 0x8e41ce1f >> 0x3c > 0x483461bc ) goto L_1008673ec;  /* 0x100867454 */
    goto L_100866770;  /* 0x100867454 */
    _objc_release(0x5c0c818a);  /* 0x10086745c */
    _objc_release(0x5c0c818a);  /* 0x100867464 */
    *(uint64_t *)(frame + 0x76c) = 0;  /* 0x100867468 */
    goto *(0x80083b3e0086747c);  /* unresolved indirect jump */  /* 0x100867478 */
    _objc_release(0x3437b1de);  /* 0x100867480 */
    goto L_100865de8;  /* 0x100867484 */
L_100867488:;
    id r_7490 = objc_msgSend(a0, *(uint64_t *)(frame + 0x18));  /* 0x100867490 */
    *(uint64_t *)(frame + 0x10) = r_7490;  /* 0x100867494 */
    *(uint64_t *)(frame + 0xa2c) = 0x1;  /* 0x1008674f8 */
    goto L_100866b7c;  /* dispatch[1] */  /* 0x100867508 */
    _objc_release(0x3437b1de);  /* 0x100867510 */
    _objc_release((frame + 0x568) - 0x20 - 0x20);  /* 0x100867518 */
    uint64_t v8_7570 = (0xb058732e | ~ 0xa0c22056c28f86b6 + 0xa0c22056c28f86b6) - 0x98269bf7 + 0xf4331d81 - 0x1a77277e - 0xed915cf3 + 0x1a77277e;  /* 0x100867570 */
    _objc_release(0x3437b1de);  /* 0x10086758c */
    _objc_release((frame + 0x568) - 0x20 - 0x20);  /* 0x100867594 */
    *(uint64_t *)(frame + 0x92c) = ((v8_7570 + 0x1) > 0x4da76990 ? 1 : 0);  /* 0x100867598 */
    if (((v8_7570 + 0x1) > 0x4da76990 ) goto L_10086750c;  /* 0x1008675a8 */
    goto L_1008675ac;  /* 0x1008675a8 */
    *(uint64_t *)(frame + 0x5bc) = 0x1;  /* 0x1008675e4 */
    goto L_1008669c4;  /* dispatch[1] */  /* 0x1008675f8 */
    id r_7604 = objc_msgSend(a0, 0x0);  /* 0x100867604 */
    /* 0x100867650: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa4c) = ((0x6ca49974 / 0x21f560a0) - 0x8c4de961 - 0x39f4ee5e + 0x8c4de961 ^ 0xac31b062 >> 0x3b > 0x886cea8b ? 1 : 0);  /* 0x10086766c */
    /* 0x1008676a0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xa3c) = ((0x41ff6719 & ~ 0xfb884704) + 0xf24702a6 >> 0x3f < 0x61de4556 ? 1 : 0);  /* 0x1008676b0 */
    if (((0x41ff6719 & ~ 0xfb884704) + 0xf24702a6 >> 0x3f < 0x61de4556 ) goto L_100867488;  /* 0x1008676c0 */
    goto L_10086768c;  /* 0x1008676c0 */
    _objc_retainAutorelease(a0, 0x0, r_6f38);  /* 0x1008676c8 */
    _objc_retainAutorelease(a0, 0x0, r_6f38);  /* 0x100867720 */
    *(uint64_t *)(frame + 0xa6c) = ((0x19b22cd81af7bf7e & ~ 0x19b22cd800d69f7e) - 0x98269bf7 < 0xe1ec4a6f ? 1 : 0);  /* 0x100867724 */
    if (((0x19b22cd81af7bf7e & ~ 0x19b22cd800d69f7e) - 0x98269bf7 < 0xe1ec4a6f ) goto L_1008676c4;  /* 0x100867734 */
    goto L_1008675fc;  /* 0x100867734 */
    uint64_t v11_77a8 = (0xfc8d6f3e & ~ (0xc381f48a & ~ 0x42f1bbe8bd0e4417) | (0x42f1bbe8bd0e4417 & ~ 0xc381f48a)) | (0xc381f48a & ~ 0x42f1bbe8bd0e4417) | (0x42f1bbe8bd0e4417 & ~ 0xc381f48a) & ~ 0xfc8d6f3e;  /* 0x1008677a8 */
    *(uint64_t *)(frame + 0x4ec) = (v11_77a8 == 0x3b405e15 ? 1 : 0);  /* 0x1008677bc */
    if ((v11_77a8 == 0x3b405e15 ) goto L_1008677d0;  /* 0x1008677cc */
    goto L_1008677d0;  /* 0x1008677cc */
    *(uint64_t *)(frame + 0x4dc) = ((0x103bf364c & ~ 0x188eb51d2) | ~ 0xef30542d != 0x8989b19c ? 1 : 0);  /* 0x100867808 */
    if (((0x103bf364c & ~ 0x188eb51d2) | ~ 0xef30542d != 0x8989b19c ) goto L_100866f30;  /* 0x100867818 */
    goto L_1008677d0;  /* 0x100867818 */
    _objc_release(((0x19b22cd81af7bf7e & ~ 0x19b22cd800d69f7e) - 0x98269bf7 < 0xe1ec4a6f ? 1 : 0));  /* 0x100867820 */
    _objc_release(((0x19b22cd81af7bf7e & ~ 0x19b22cd800d69f7e) - 0x98269bf7 < 0xe1ec4a6f ? 1 : 0));  /* 0x10086786c */
    *(uint64_t *)(frame + 0xbcc) = ((0x731202ee / 0x7280fb2c) madd 0x86d295e3 ^ 0x8e07a46d > 0xcee46833 ? 1 : 0);  /* 0x100867870 */
    if (((0x731202ee / 0x7280fb2c) madd 0x86d295e3 ^ 0x8e07a46d > 0xcee46833 ) goto L_10086781c;  /* 0x100867880 */
    goto L_100867884;  /* 0x100867880 */
    _objc_release(0x3437b1de);  /* 0x100867888 */
    _objc_release(0x0);  /* 0x100867890 */
    _objc_release(0x1a77277e);  /* 0x100867898 */
    *(uint64_t *)(frame + 0xb7c) = 0x1;  /* 0x1008678a8 */
    goto *(0x80083b3e008679d0);  /* unresolved indirect jump */  /* 0x1008678bc */
    _objc_retain(a0);  /* 0x1008678c4 */
    uint64_t t_7920 = (uint64_t)_objc_retain(a0);  /* 0x100867920 */
    *(uint64_t *)(frame + 0x50c) = ((*(uint64_t *)(frame + 0x18) - 0x33e4ef57170e637) + 0xbbbb4fa > 0x6f04f1ef ? 1 : 0);  /* 0x10086792c */
    if (((*(uint64_t *)(frame + 0x18) - 0x33e4ef57170e637) + 0xbbbb4fa > 0x6f04f1ef ) goto L_1008678c0;  /* 0x10086793c */
    goto L_100867738;  /* 0x10086793c */
    id r_7950 = objc_msgSend(0x4008000000000211, 0x0);  /* 0x100867950 */
    id r_7960 = objc_msgSend(0x4008000000000211, *(uint64_t *)(frame + 0x18));  /* 0x100867960 */
    *(uint64_t *)(frame + 0xb5c) = ((0x2c3aa596 / 0x41af0a1c) & 0x108ce005 | 0x813113fa * 0xa5faf08b > 0x22273c28 ? 1 : 0);  /* 0x1008679b8 */
    if (((0x2c3aa596 / 0x41af0a1c) & 0x108ce005 | 0x813113fa * 0xa5faf08b > 0x22273c28 ) goto L_10086694c;  /* 0x1008679c8 */
    goto L_10086694c;  /* 0x1008679c8 */
    _objc_retainAutorelease(r_7960, r_7960, r_6f38);  /* 0x1008679cc */
    uint64_t v8_79f8 = (0x16547612 / 0xc4e96504) + 0xacf2e546 & 0x4008000000000211 | ~ (0x16547612 / 0xc4e96504) + 0xacf2e546 | 0x4008000000000211;  /* 0x1008679f8 */
    _objc_retainAutorelease(0, r_7960, r_6f38);  /* 0x100867a0c */
    *(uint64_t *)(frame + 0xb6c) = (v8_79f8 != 0x42f6ae2c ? 1 : 0);  /* 0x100867a10 */
    if ((v8_79f8 != 0x42f6ae2c ) goto L_100867940;  /* 0x100867a20 */
    goto L_1008679cc;  /* 0x100867a20 */
}

// ---- 0x100867a24..0x10086cf50 (5451 insns) ----
uint64_t sub_100867a24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6c0];
    uint64_t r_929c;
    uint64_t r_9a50;
    uint64_t r_a0a8;
    uint64_t r_a2d8;
    uint64_t r_a7c0;
    uint64_t r_aa00;
    uint64_t r_ac8c;
    uint64_t r_ad74;
    uint64_t r_ae14;
    uint64_t r_b0bc;
    uint64_t r_b20c;
    uint64_t r_b318;
    uint64_t r_c13c;
    uint64_t r_c474;
    uint64_t r_c68c;
    uint64_t t_7a84;
    uint64_t t_7a8c;
    uint64_t t_8b38;
    uint64_t t_903c;
    uint64_t t_9044;
    uint64_t t_92a4;
    uint64_t t_9a58;
    uint64_t t_a0b0;
    uint64_t t_a594;
    uint64_t t_a59c;
    uint64_t t_a7c8;
    uint64_t t_aa08;
    uint64_t t_ac94;
    uint64_t t_b214;
    uint64_t t_bc88;
    uint64_t t_bc90;
    uint64_t t_c20c;
    uint64_t t_c214;
    uint64_t t_c47c;
    uint64_t t_ce38;
    uint64_t v10_8efc;
    uint64_t v10_8f4c;
    uint64_t v10_90a8;
    uint64_t v10_93c8;
    uint64_t v10_9638;
    uint64_t v10_97d8;
    uint64_t v10_9f5c;
    uint64_t v10_a4dc;
    uint64_t v10_a510;
    uint64_t v10_aa64;
    uint64_t v10_ae60;
    uint64_t v10_bb88;
    uint64_t v10_bfbc;
    uint64_t v10_c014;
    uint64_t v10_cda8;
    uint64_t v11_b284;
    uint64_t v11_c194;
    uint64_t v11_c378;
    uint64_t v11_ca30;
    uint64_t v11_cdac;
    uint64_t v12_93c4;
    uint64_t v12_9f50;
    uint64_t v12_aa60;
    uint64_t v12_b278;
    uint64_t v14_8e54;
    uint64_t v14_9100;
    uint64_t v14_9364;
    uint64_t v14_9420;
    uint64_t v14_94c4;
    uint64_t v14_9584;
    uint64_t v14_9bec;
    uint64_t v14_9cec;
    uint64_t v14_9ed4;
    uint64_t v14_a08c;
    uint64_t v14_a170;
    uint64_t v14_a2c0;
    uint64_t v14_a388;
    uint64_t v14_a744;
    uint64_t v14_a988;
    uint64_t v14_a98c;
    uint64_t v14_ac74;
    uint64_t v14_adec;
    uint64_t v14_b094;
    uint64_t v14_b4c4;
    uint64_t v14_b588;
    uint64_t v14_b71c;
    uint64_t v14_be00;
    uint64_t v14_c128;
    uint64_t v14_c45c;
    uint64_t v15_9578;
    uint64_t v15_9fc0;
    uint64_t v15_9fd0;
    uint64_t v15_aad4;
    uint64_t v15_ade0;
    uint64_t v15_b2e0;
    uint64_t v15_b304;
    uint64_t v15_b4b8;
    uint64_t v15_c1fc;
    uint64_t v8_8bbc;
    uint64_t v8_921c;
    uint64_t v8_97e4;
    uint64_t v8_9848;
    uint64_t v8_9894;
    uint64_t v8_9e10;
    uint64_t v8_a40c;
    uint64_t v8_a844;
    uint64_t v8_a8b0;
    uint64_t v8_b1b4;
    uint64_t v8_b3b4;
    uint64_t v8_b414;
    uint64_t v8_b874;
    uint64_t v8_b9e0;
    uint64_t v8_ba6c;
    uint64_t v8_c7e8;
    uint64_t v8_c8cc;
    uint64_t v8_c9bc;
    uint64_t v8_c9ec;
    uint64_t v8_cb28;
    uint64_t v8_cc14;
    uint64_t v8_cd5c;
    uint64_t v8_cea8;
    uint64_t v8_cf14;
    uint64_t v8_cf44;
    uint64_t v9_8fd0;
    uint64_t v9_9918;
    uint64_t v9_9970;
    uint64_t v9_9c64;
    uint64_t v9_a6d8;
    uint64_t v9_c384;
    uint64_t v9_cdec;
    uint64_t v9_cefc;
    uint64_t v9_cf04;
L_100867a24:;
    *(uint64_t *)((sp - 0x1) + 0x30) = a5;  /* 0x100867a4c */
    *(uint64_t *)(frame + 0x90) = 0x1f191;  /* 0x100867a80 */
    uint64_t t_7a84 = (uint64_t)_objc_retain(a0);  /* 0x100867a84 */
    uint64_t t_7a8c = (uint64_t)_objc_retain(a1);  /* 0x100867a8c */
    _objc_retain(a2);  /* 0x100867a94 */
    *(uint64_t *)(frame + 0x80) = 0x1f192;  /* 0x100867aa0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x15c0) = 0x101c2d0b8;  /* 0x100867aac */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x15b0) = 0x101c2d0c8;  /* 0x100867ab8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x15a0) = 0x101c2d0d8;  /* 0x100867ac4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1590) = 0x101c2d0e8;  /* 0x100867ad0 */
    *(uint64_t *)(frame + 0x30) = 0x1f198;  /* 0x100867adc */
    *(uint64_t *)(frame + 0x20) = 0x1f199;  /* 0x100867ae8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1560) = 0x101c2d0f8;  /* 0x100867af4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1550) = 0x101c2d108;  /* 0x100867b00 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1540) = 0x101c2d118;  /* 0x100867b0c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1530) = 0x101c2d128;  /* 0x100867b18 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1520) = 0x101c2d138;  /* 0x100867b24 */
    *(uint64_t *)((sp - 0x1) + 0x15dc) = 0x1f19f;  /* 0x100867b30 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1500) = 0x101c2d148;  /* 0x100867b3c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x14f0) = 0x101c2d158;  /* 0x100867b48 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x14e0) = 0x101c2d168;  /* 0x100867b54 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x14d0) = 0x101c2d178;  /* 0x100867b60 */
    *(uint64_t *)((sp - 0x1) + 0x158c) = 0x1f1a5;  /* 0x100867b6c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x14b0) = 0x101c2d188;  /* 0x100867b78 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x14a0) = 0x101c2d198;  /* 0x100867b84 */
    *(uint64_t *)((sp - 0x1) + 0x155c) = 0x1f1a8;  /* 0x100867b90 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1480) = 0x101c2d1a8;  /* 0x100867b9c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1470) = 0x101c2d1b8;  /* 0x100867ba8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1460) = 0x101c2d1c8;  /* 0x100867bb4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1450) = 0x101c2d1d8;  /* 0x100867bc0 */
    *(uint64_t *)((sp - 0x1) + 0x150c) = 0x1f1ae;  /* 0x100867bcc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1430) = 0x101c2d1e8;  /* 0x100867bd8 */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x1f1b0;  /* 0x100867be4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1410) = 0x101c2d1f8;  /* 0x100867bf0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1400) = 0x101c2d208;  /* 0x100867bfc */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x1f1b3;  /* 0x100867c08 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x13e0) = 0x101c2d218;  /* 0x100867c14 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x13d0) = 0x101c2d228;  /* 0x100867c20 */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x1f1b6;  /* 0x100867c2c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x13b0) = 0x101c2d238;  /* 0x100867c38 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x13a0) = 0x101c2d248;  /* 0x100867c44 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1390) = 0x101c2d258;  /* 0x100867c50 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1380) = 0x101c2d268;  /* 0x100867c5c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1370) = 0x101c2d278;  /* 0x100867c68 */
    *(uint64_t *)((sp - 0x1) + 0x142c) = 0x1f1bc;  /* 0x100867c74 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1350) = 0x101c2d288;  /* 0x100867c80 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1340) = 0x101c2d298;  /* 0x100867c8c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1330) = 0x101c2d2a8;  /* 0x100867c98 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1320) = 0x101c2d2b8;  /* 0x100867ca4 */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = 0x1f1c2;  /* 0x100867cb0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1300) = 0x101c2d2c8;  /* 0x100867cbc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x12f0) = 0x101c2d2d8;  /* 0x100867cc8 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0x1f1c5;  /* 0x100867cd4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x12d0) = 0x101c2d2e8;  /* 0x100867ce0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x12c0) = 0x101c2d2f8;  /* 0x100867cec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x12b0) = 0x101c2d308;  /* 0x100867cf8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x12a0) = 0x101c2d318;  /* 0x100867d04 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0x1f1cb;  /* 0x100867d10 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1280) = 0x101c2d328;  /* 0x100867d1c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1270) = 0x101c2d338;  /* 0x100867d28 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1260) = 0x101c2d348;  /* 0x100867d34 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x1f1cf;  /* 0x100867d40 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1240) = 0x101c2d358;  /* 0x100867d4c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1230) = 0x101c2d368;  /* 0x100867d58 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x1f1d2;  /* 0x100867d64 */
    *(uint64_t *)((sp - 0x1) + 0x12dc) = 0x1f1d3;  /* 0x100867d70 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1200) = 0x101c2d378;  /* 0x100867d7c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x11f0) = 0x101c2d388;  /* 0x100867d88 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x11e0) = 0x101c2d398;  /* 0x100867d94 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x11d0) = 0x101c2d3a8;  /* 0x100867da0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x11c0) = 0x101c2d3b8;  /* 0x100867dac */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0x1f1d9;  /* 0x100867db8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x11a0) = 0x101c2d3c8;  /* 0x100867dc4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1190) = 0x101c2d3d8;  /* 0x100867dd0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1180) = 0x101c2d3e8;  /* 0x100867ddc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1170) = 0x101c2d3f8;  /* 0x100867de8 */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0x1f1df;  /* 0x100867df4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1150) = 0x101c2d408;  /* 0x100867e00 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1140) = 0x101c2d418;  /* 0x100867e0c */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x1f1e2;  /* 0x100867e18 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1120) = 0x101c2d428;  /* 0x100867e24 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1110) = 0x101c2d438;  /* 0x100867e30 */
    *(uint64_t *)((sp - 0x1) + 0x11cc) = 0x1f1e6;  /* 0x100867e3c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10f0) = 0x101c2d448;  /* 0x100867e48 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10e0) = 0x101c2d458;  /* 0x100867e54 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10d0) = 0x101c2d468;  /* 0x100867e60 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10c0) = 0x101c2d478;  /* 0x100867e6c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10b0) = 0x101c2d488;  /* 0x100867e78 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = 0x1f1ec;  /* 0x100867e84 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x1f1ed;  /* 0x100867e90 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1080) = 0x101c2d498;  /* 0x100867e9c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1070) = 0x101c2d4a8;  /* 0x100867ea8 */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x1f1f0;  /* 0x100867eb4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1050) = 0x101c2d4b8;  /* 0x100867ec0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1040) = 0x101c2d4c8;  /* 0x100867ecc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1030) = 0x101c2d4d8;  /* 0x100867ed8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1020) = 0x101c2d4e8;  /* 0x100867ee4 */
    *(uint64_t *)((sp - 0x1) + 0x10dc) = 0x1f1f8;  /* 0x100867ef0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1000) = 0x101c2d4f8;  /* 0x100867efc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xff0) = 0x101c2d508;  /* 0x100867f08 */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = 0x1f1fb;  /* 0x100867f14 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfd0) = 0x101c2d518;  /* 0x100867f20 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfc0) = 0x101c2d528;  /* 0x100867f2c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfb0) = 0x101c2d538;  /* 0x100867f38 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfa0) = 0x101c2d548;  /* 0x100867f44 */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0x1f201;  /* 0x100867f50 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf80) = 0x101c2d558;  /* 0x100867f5c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf70) = 0x101c2d568;  /* 0x100867f68 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf60) = 0x101c2d578;  /* 0x100867f74 */
    *(uint64_t *)((sp - 0x1) + 0x101c) = 0x1f206;  /* 0x100867f80 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf40) = 0x101c2d588;  /* 0x100867f8c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf30) = 0x101c2d598;  /* 0x100867f98 */
    *(uint64_t *)((sp - 0x1) + 0xfec) = 0x1f20a;  /* 0x100867fa4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf10) = 0x101c2d5a8;  /* 0x100867fb0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf00) = 0x101c2d5b8;  /* 0x100867fbc */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = 0x1f244;  /* 0x100867fc8 */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x1f20e;  /* 0x100867fd4 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x1f2b9;  /* 0x100867fe4 */
    *(uint64_t *)((sp - 0x1) + 0xf8c) = 0x1f210;  /* 0x100867ff0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xeb0) = 0x101c2d5c8;  /* 0x100867ffc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xea0) = 0x101c2d5d8;  /* 0x100868008 */
    *(uint64_t *)((sp - 0x1) + 0xf5c) = 0x1f2b8;  /* 0x100868014 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = 0x1f214;  /* 0x100868020 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe70) = 0x101c2d5e8;  /* 0x10086802c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe60) = 0x101c2d5f8;  /* 0x100868038 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe50) = 0x101c2d608;  /* 0x100868044 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0x1f218;  /* 0x100868050 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe30) = 0x101c2d618;  /* 0x10086805c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe20) = 0x101c2d628;  /* 0x100868068 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = 0x1f2b8;  /* 0x100868070 */
    *(uint64_t *)((sp - 0x1) + 0xecc) = 0x1f21c;  /* 0x10086807c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdf0) = 0x101c2d638;  /* 0x100868088 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xde0) = 0x101c2d648;  /* 0x100868094 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1f2b5;  /* 0x1008680a4 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x1f220;  /* 0x1008680b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdb0) = 0x101c2d658;  /* 0x1008680bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xda0) = 0x101c2d668;  /* 0x1008680c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd90) = 0x101c2d678;  /* 0x1008680d4 */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x1f224;  /* 0x1008680e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd70) = 0x101c2d688;  /* 0x1008680ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd60) = 0x101c2d698;  /* 0x1008680f8 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = 0x1f2b5;  /* 0x100868100 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x1f228;  /* 0x10086810c */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1f2b4;  /* 0x100868118 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = 0x1f22a;  /* 0x100868124 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd10) = 0x101c2d6a8;  /* 0x100868130 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd00) = 0x101c2d6b8;  /* 0x10086813c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcf0) = 0x101c2d6c8;  /* 0x100868148 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1f22e;  /* 0x100868154 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x1f2b4;  /* 0x10086815c */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x1f230;  /* 0x100868168 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x1f2b1;  /* 0x100868174 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x1f232;  /* 0x10086817c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc90) = 0x101c2d6d8;  /* 0x10086818c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc80) = 0x101c2d6e8;  /* 0x100868198 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x1f2b1;  /* 0x1008681a0 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x1f236;  /* 0x1008681ac */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc50) = 0x101c2d6f8;  /* 0x1008681b8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc40) = 0x101c2d708;  /* 0x1008681c4 */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x1f2b0;  /* 0x1008681cc */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x1f23a;  /* 0x1008681d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc10) = 0x101c2d718;  /* 0x1008681e4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc00) = 0x101c2d728;  /* 0x1008681f0 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x1f2b0;  /* 0x1008681f8 */
    *(uint64_t *)((sp - 0x1) + 0xcac) = 0x1f23e;  /* 0x100868200 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbd0) = 0x101c2d738;  /* 0x10086820c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbc0) = 0x101c2d748;  /* 0x10086821c */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x1f241;  /* 0x100868224 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xba0) = 0x101c2d758;  /* 0x100868234 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb90) = 0x101c2d768;  /* 0x100868240 */
    *(uint64_t *)((sp - 0x1) + 0xc4c) = 0x1f2b0;  /* 0x100868248 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb70) = 0x101c2d778;  /* 0x100868254 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb60) = 0x101c2d788;  /* 0x100868260 */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x1f248;  /* 0x10086826c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb40) = 0x101c2d798;  /* 0x100868278 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb30) = 0x101c2d7a8;  /* 0x100868284 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb20) = 0x101c2d7b8;  /* 0x100868290 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb10) = 0x101c2d7c8;  /* 0x10086829c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb00) = 0x101c2d7d8;  /* 0x1008682a8 */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = 0x1f24e;  /* 0x1008682b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xae0) = 0x101c2d7e8;  /* 0x1008682c0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0) = 0x101c2d7f8;  /* 0x1008682cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xac0) = 0x101c2d808;  /* 0x1008682d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xab0) = 0x101c2d818;  /* 0x1008682e4 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x1f254;  /* 0x1008682f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa90) = 0x101c2d828;  /* 0x1008682fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa80) = 0x101c2d838;  /* 0x100868308 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x1f257;  /* 0x100868314 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa60) = 0x101c2d848;  /* 0x100868320 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa50) = 0x101c2d858;  /* 0x10086832c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa40) = 0x101c2d868;  /* 0x100868338 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x1f25c;  /* 0x100868340 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa20) = 0x101c2d878;  /* 0x10086834c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa10) = 0x101c2d888;  /* 0x100868358 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x1f25f;  /* 0x100868360 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x1f269;  /* 0x100868368 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x1f26e;  /* 0x100868370 */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x1f271;  /* 0x10086837c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x920) = 0x101c2d918;  /* 0x100868388 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x910) = 0x101c2d928;  /* 0x100868394 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x940) = 0x101c2d908;  /* 0x1008683a0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x960) = 0x101c2d8e8;  /* 0x1008683b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x950) = 0x101c2d8f8;  /* 0x1008683bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x990) = 0x101c2d8c8;  /* 0x1008683c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x980) = 0x101c2d8d8;  /* 0x1008683d4 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x1f264;  /* 0x1008683e0 */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x1f266;  /* 0x1008683e8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9d0) = 0x101c2d8a8;  /* 0x1008683fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9c0) = 0x101c2d8b8;  /* 0x100868408 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x1f260;  /* 0x100868418 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9e0) = 0x101c2d898;  /* 0x100868424 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x1f272;  /* 0x100868434 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8e0) = 0x101c2d938;  /* 0x100868440 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8d0) = 0x101c2d948;  /* 0x10086844c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8c0) = 0x101c2d958;  /* 0x100868458 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8b0) = 0x101c2d968;  /* 0x100868464 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8a0) = 0x101c2d978;  /* 0x100868470 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x1f278;  /* 0x10086847c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x880) = 0x101c2d988;  /* 0x100868488 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x870) = 0x101c2d998;  /* 0x100868494 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x860) = 0x101c2d9a8;  /* 0x1008684a0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x850) = 0x101c2d9b8;  /* 0x1008684ac */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x1f27e;  /* 0x1008684b8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x830) = 0x101c2d9c8;  /* 0x1008684c4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x820) = 0x101c2d9d8;  /* 0x1008684d0 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x1f281;  /* 0x1008684dc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x800) = 0x101c2d9e8;  /* 0x1008684e8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7f0) = 0x101c2d9f8;  /* 0x1008684f4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7e0) = 0x101c2da08;  /* 0x100868500 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7d0) = 0x101c2da18;  /* 0x10086850c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7c0) = 0x101c2da28;  /* 0x100868518 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7b0) = 0x101c2da38;  /* 0x100868524 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7a0) = 0x101c2da48;  /* 0x100868530 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x1f28a;  /* 0x10086853c */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x1f28b;  /* 0x100868548 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x770) = 0x101c2da58;  /* 0x100868554 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x760) = 0x101c2da68;  /* 0x100868560 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x1f28e;  /* 0x10086856c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x740) = 0x101c2da78;  /* 0x100868578 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x730) = 0x101c2da88;  /* 0x100868584 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x720) = 0x101c2da98;  /* 0x100868590 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x710) = 0x101c2daa8;  /* 0x10086859c */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x1f294;  /* 0x1008685a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6f0) = 0x101c2dab8;  /* 0x1008685b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6e0) = 0x101c2dac8;  /* 0x1008685c0 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0x1f297;  /* 0x1008685cc */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0x1f299;  /* 0x1008685d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6b0) = 0x101c2dad8;  /* 0x1008685e4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6a0) = 0x101c2dae8;  /* 0x1008685f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x690) = 0x101c2daf8;  /* 0x1008685fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x680) = 0x101c2db08;  /* 0x100868608 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x670) = 0x101c2db18;  /* 0x100868614 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0x1f29f;  /* 0x100868620 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x1f2b0;  /* 0x100868628 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x1f2a1;  /* 0x100868634 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x630) = 0x101c2db28;  /* 0x100868640 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x620) = 0x101c2db38;  /* 0x10086864c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x610) = 0x101c2db48;  /* 0x100868658 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x1f2a5;  /* 0x100868664 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5f0) = 0x101c2db58;  /* 0x100868670 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5e0) = 0x101c2db68;  /* 0x10086867c */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x1f2b0;  /* 0x100868684 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x1f2a9;  /* 0x10086868c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0) = 0x101c2db78;  /* 0x100868698 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5a0) = 0x101c2db88;  /* 0x1008686a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x590) = 0x101c2db98;  /* 0x1008686b4 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x1f2ad;  /* 0x1008686bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x570) = 0x101c2dba8;  /* 0x1008686cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x560) = 0x101c2dbb8;  /* 0x1008686d8 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x1f2b0;  /* 0x1008686e0 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x1f2b1;  /* 0x1008686e8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x530) = 0x101c2dbc8;  /* 0x1008686f4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x520) = 0x101c2dbd8;  /* 0x100868700 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x1f2b4;  /* 0x100868708 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x1f2b5;  /* 0x100868710 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4f0) = 0x101c2dbe8;  /* 0x10086871c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0) = 0x101c2dbf8;  /* 0x100868728 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x1f2b8;  /* 0x100868730 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x1f2b9;  /* 0x100868740 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4b0) = 0x101c2dc08;  /* 0x100868744 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4a0) = 0x101c2dc18;  /* 0x100868750 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x1f193;  /* 0x10086875c */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x1f196;  /* 0x100868768 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x1f19a;  /* 0x100868774 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x1f19d;  /* 0x100868780 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x1f1a0;  /* 0x10086878c */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x1f1a3;  /* 0x100868798 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x1f1a6;  /* 0x1008687a4 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x1f1a9;  /* 0x1008687b0 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x1f1ac;  /* 0x1008687bc */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x1f1b1;  /* 0x1008687c8 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x1f1b4;  /* 0x1008687d4 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x1f1b7;  /* 0x1008687e0 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x1f1ba;  /* 0x1008687ec */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x1f1bd;  /* 0x1008687f8 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x1f1c0;  /* 0x100868804 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x1f1c3;  /* 0x100868810 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x1f1c6;  /* 0x10086881c */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x1f1c9;  /* 0x100868828 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x1f1cc;  /* 0x100868834 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x1f1d0;  /* 0x100868840 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x1f1d4;  /* 0x10086884c */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x1f1d7;  /* 0x100868858 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x1f1da;  /* 0x100868864 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x1f1dd;  /* 0x100868870 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x1f1e0;  /* 0x10086887c */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x1f1e3;  /* 0x100868888 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x1f1e7;  /* 0x100868894 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x1f1ea;  /* 0x1008688a0 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x1f1ee;  /* 0x1008688ac */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x1f1f2;  /* 0x1008688b8 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x1f1f5;  /* 0x1008688c4 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x1f1f9;  /* 0x1008688d0 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x1f1fc;  /* 0x1008688dc */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x1f1ff;  /* 0x1008688e8 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x1f203;  /* 0x1008688f4 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x1f207;  /* 0x100868900 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x1f20b;  /* 0x10086890c */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x1f211;  /* 0x100868918 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x1f215;  /* 0x100868924 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x1f219;  /* 0x100868930 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x1f21d;  /* 0x10086893c */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x1f222;  /* 0x100868948 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x1f225;  /* 0x100868954 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x1f22b;  /* 0x100868960 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x1f233;  /* 0x10086896c */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x1f237;  /* 0x100868978 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x1f23b;  /* 0x100868984 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x1f23f;  /* 0x100868990 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x1f242;  /* 0x10086899c */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x1f246;  /* 0x1008689a8 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x1f249;  /* 0x1008689b4 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x1f24c;  /* 0x1008689c0 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x1f24f;  /* 0x1008689cc */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x1f252;  /* 0x1008689d8 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x1f255;  /* 0x1008689e4 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x1f258;  /* 0x1008689f0 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x1f25d;  /* 0x1008689fc */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x1f262;  /* 0x100868a08 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x1f267;  /* 0x100868a14 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x1f26c;  /* 0x100868a20 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x1f26f;  /* 0x100868a2c */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x1f273;  /* 0x100868a38 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x1f276;  /* 0x100868a44 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x1f279;  /* 0x100868a50 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x1f27c;  /* 0x100868a5c */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x1f27f;  /* 0x100868a68 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x1f282;  /* 0x100868a74 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x1f285;  /* 0x100868a80 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x1f288;  /* 0x100868a8c */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x1f28c;  /* 0x100868a98 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x1f28f;  /* 0x100868aa4 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x1f292;  /* 0x100868ab0 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x1f295;  /* 0x100868abc */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x1f29a;  /* 0x100868ac8 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x1f29d;  /* 0x100868ad4 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x1f2a3;  /* 0x100868ae0 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x1f2a6;  /* 0x100868aec */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x1f2ab;  /* 0x100868af8 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x1f2ae;  /* 0x100868b04 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x1f2b2;  /* 0x100868b10 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x1f2b6;  /* 0x100868b1c */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x1f2ba;  /* 0x100868b2c */
    uint64_t t_8b38 = (uint64_t)_objc_retain(a3);  /* 0x100868b38 */
    _objc_retain(a4);  /* 0x100868b44 */
    uint64_t v8_8bbc = (0x8cd908b3 & ~ 0x1e9b9fedd) | (0x1e9b9fedd & ~ 0x8cd908b3) ^ 0x4040e0c1 & 0xcc42e6c1 | ~ (0x8cd908b3 & ~ 0x1e9b9fedd) | (0x1e9b9fedd & ~ 0x8cd908b3) ^ 0x8c020600 | ~ 0xcc42e6c1;  /* 0x100868bbc */
    *(uint64_t *)(frame + 0x70) = (v8_8bbc < 0xbe951dbe ? 1 : 0);  /* 0x100868bd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x15c0)) + (v8_8bbc < 0xbe951dbe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100868be4 */
    *(uint64_t *)((sp - 0x1) + 0x14fc) = (a0 == 0x0 ? 1 : 0);  /* 0x100868bf0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1430)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100868c00 */
    _objc_release(0x6136f001);  /* 0x100868c08 */
    *(uint64_t *)((sp - 0x1) + 0x14dc) = 0x0;  /* 0x100868c70 */
    *(uint64_t *)((sp - 0x1) + 0x14cc) = 0x1;  /* 0x100868cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1400)) + 0x1));  /* unresolved indirect jump */  /* 0x100868ccc */
    /* 0x100868d04: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x14ac) = 0x0;  /* 0x100868d30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x13e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100868d40 */
    /* 0x100868d60: umull x8, w8, w9 */
    /* 0x100868d7c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x149c) = 0x1;  /* 0x100868d94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x13d0)) + 0x1));  /* unresolved indirect jump */  /* 0x100868da4 */
    /* 0x100868dd8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x147c) = 0x0;  /* 0x100868df0 */
    /* 0x100868e2c: eon w15, w14, w8 */
    /* 0x100868e38: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x146c) = ((0x4eaeed93 | ~ (0xf9b7da5e | ~ 0x397f408b) & ~ 0x3937400a) & ~ 0x397f408b >> 0x3b + 0xf0f5ef9f < 0xb56cb8cc ? 1 : 0);  /* 0x100868e4c */
    uint64_t v14_8e54 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x13a0)) + ((0x4eaeed93 | ~ (0xf9b7da5e | ~ 0x397f408b) & ~ 0x3937400a) & ~ 0x397f408b >> 0x3b + 0xf0f5ef9f < 0xb56cb8cc ? 1 : 0));  /* 0x100868e54 */
    goto *(v14_8e54);  /* unresolved indirect jump */  /* 0x100868e5c */
    *(uint64_t *)((sp - 0x1) + 0x145c) = (a1 == 0x0 ? 1 : 0);  /* 0x100868e68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1390)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100868e7c */
    *(uint64_t *)((sp - 0x1) + 0x144c) = ((0x8be0f8ca0b8e2d7e & ~ 0xfae07748 - 0x17c1f194fcfc87b4) madd 0x522d036e < 0xa72c7a80 ? 1 : 0);  /* 0x100868ef4 */
    uint64_t v10_8efc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1380)) + ((0x8be0f8ca0b8e2d7e & ~ 0xfae07748 - 0x17c1f194fcfc87b4) madd 0x522d036e < 0xa72c7a80 ? 1 : 0));  /* 0x100868efc */
    goto *(v10_8efc);  /* unresolved indirect jump */  /* 0x100868f04 */
    /* 0x100868f38: umull x10, w10, w11 */
    uint64_t v10_8f4c = (0xca141796 | ~ 0x3683b04d) & ~ 0x2001004 | ~ 0x7ae8b616 >> 0x37 + (0xdf47644 & ~ (0xca141796 | ~ 0x3683b04d) & ~ 0x2001004 | ~ 0x7ae8b616 >> 0x37 ^ 0xdf47644 - 0xdf47644);  /* 0x100868f4c */
    *(uint64_t *)((sp - 0x1) + 0x143c) = (v10_8f4c != 0x211fa963 ? 1 : 0);  /* 0x100868f60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1370)) + (v10_8f4c != 0x211fa963 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100868f70 */
    uint64_t v9_8fd0 = ((0xee38d08c & ~ (0x885b4080 | ~ 0x9a604bbe) * 0xefa23468) | (0x885b4080 | ~ 0x9a604bbe) * 0xefa23468 & ~ 0xee38d08c != 0xcaa04d1f ? 1 : 0);  /* 0x100868fd0 */
    *(uint64_t *)((sp - 0x1) + 0x141c) = v9_8fd0;  /* 0x100868fd4 */
    *(uint64_t *)((sp - 0x1) + 0x140c) = 0x1;  /* 0x100869020 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1340)) + 0x1));  /* unresolved indirect jump */  /* 0x100869030 */
    uint64_t t_903c = sub_1001b04a0(a3 + 0xac4, 0x81, a2, a3, a4, a5);  /* 0x10086903c */
    uint64_t t_9044 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_903c);  /* 0x100869044 */
    uint64_t v10_90a8 = ((0xae3f301a / 0x45ae8e69) + 0xeca507df + (0xae3f301a / 0x45ae8e69) & 0x18d99853 - 0x18d99853 & 0xfeaa67d5 > 0x43c6a0ae ? 1 : 0);  /* 0x1008690a8 */
    *(uint64_t *)((sp - 0x1) + 0x13fc) = v10_90a8;  /* 0x1008690ac */
    /* 0x1008690d4: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = ((0x28 & ~ 0xa6fdfedd) | ~ 0xf3b653 & (0xf3b653 | ~ (0x28 & ~ 0xa6fdfedd)) > 0x2cebab20 ? 1 : 0);  /* 0x1008690f8 */
    uint64_t v14_9100 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1320)) + ((0x28 & ~ 0xa6fdfedd) | ~ 0xf3b653 & (0xf3b653 | ~ (0x28 & ~ 0xa6fdfedd)) > 0x2cebab20 ? 1 : 0));  /* 0x100869100 */
    goto *(v14_9100);  /* unresolved indirect jump */  /* 0x100869108 */
    /* 0x100869144: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = ((0x862a1dc5 | ~ (0xd27a1ac0 & ~ 0xd64379ad)) + 0x43f237f2 >> 0x3a > 0x1d0f9fb ? 1 : 0);  /* 0x10086915c */
    /* 0x10086919c: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = 0x0;  /* 0x1008691b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x12f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008691c4 */
    /* 0x1008691dc: eon w8, w8, w9 */
    uint64_t v8_921c = (0xb94df04b & ~ 0x59c35637) | (0x59c35637 & ~ 0xb94df04b) ^ 0x48804040 | ~ (0xd7e38b11 | ~ 0xf3cd900e) | 0xa6273bbe >> 0x3;  /* 0x10086921c */
    /* 0x100869228: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = ((v8_921c >> 0x34) != 0x2c27ae15 ? 1 : 0);  /* 0x100869240 */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0x1;  /* 0x10086927c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x12c0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086928c */
    id r_929c = objc_msgSend(t_9044, 0x1f2b0);  /* 0x10086929c */
    uint64_t t_92a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_929c);  /* 0x1008692a4 */
    /* 0x1008692f0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = ((0x2c33c2f3 & ~ 0x121c5bf5b) | (0x121c5bf5b & ~ 0x2c33c2f3) - 0x9f8c72f >> 0x3d != 0x4e886552 ? 1 : 0);  /* 0x100869308 */
    /* 0x10086934c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = ((0x669ef1af & ~ 0x10fc09609 - 0x669ef1af + 0x1695e67a6) >> 0x3e > 0x7fec1f30 ? 1 : 0);  /* 0x10086935c */
    uint64_t v14_9364 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x12a0)) + ((0x669ef1af & ~ 0x10fc09609 - 0x669ef1af + 0x1695e67a6) >> 0x3e > 0x7fec1f30 ? 1 : 0));  /* 0x100869364 */
    goto *(v14_9364);  /* unresolved indirect jump */  /* 0x10086936c */
    uint64_t v12_93c4 = 0x59dd559b & ~ (0xbcafc6dd & ~ 0x1a71fece - 0x1638dfef0) + 0xfa9c6181 + (0x16891626 | ~ (0xbcafc6dd & ~ 0x1a71fece - 0x1638dfef0));  /* 0x1008693c4 */
    uint64_t v10_93c8 = (0xbcafc6dd & ~ 0x1a71fece - 0x1638dfef0) + 0xfa9c6181 + (0x16891626 | ~ (0xbcafc6dd & ~ 0x1a71fece - 0x1638dfef0)) & ~ 0x59dd559b;  /* 0x1008693c8 */
    *(uint64_t *)((sp - 0x1) + 0x134c) = ((v12_93c4 | v10_93c8) != 0x7d90928c ? 1 : 0);  /* 0x1008693e0 */
    uint64_t v14_9420 = (0x6dd4f64f | ~ 0x4918102 + 0x4918102) + 0x1 ^ 0x974b790e + 0x6ea4bac9 - (0x6dd4f64f | ~ 0x4918102 + 0x4918102) + 0x1 ^ 0x974b790e & 0x6ea4bac9;  /* 0x100869420 */
    *(uint64_t *)((sp - 0x1) + 0x133c) = (v14_9420 < 0xb6e15a55 ? 1 : 0);  /* 0x10086942c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1270)) + (v14_9420 < 0xb6e15a55 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086943c */
    *(uint64_t *)((sp - 0x1) + 0x132c) = (a1 == 0x0 ? 1 : 0);  /* 0x100869448 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1260)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100869458 */
    _objc_release(t_9044);  /* 0x100869460 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100869470 */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = ((0xa33c6fd8 & ~ 0x479deaa2) | ~ (0xa33c6fd8 | ~ 0x479deaa2) ^ 0x1b42ef33 * 0x9cd07c8f == 0xa7636038 ? 1 : 0);  /* 0x1008694bc */
    uint64_t v14_94c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1230)) + ((0xa33c6fd8 & ~ 0x479deaa2) | ~ (0xa33c6fd8 | ~ 0x479deaa2) ^ 0x1b42ef33 * 0x9cd07c8f == 0xa7636038 ? 1 : 0));  /* 0x1008694c4 */
    goto *(v14_94c4);  /* unresolved indirect jump */  /* 0x1008694cc */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = 0x1;  /* 0x100869530 */
    uint64_t v15_9578 = (0x371dbb3e & (0x6b50009b | ~ 0x45ef7371)) | 0x61ecfcd2 | (0x6b50009b | ~ 0x45ef7371) & ~ 0x371dbb3e & ~ 0x5e082a20 * (0x5e082a20 & ~ (0x371dbb3e & (0x6b50009b | ~ 0x45ef7371)) | 0x61ecfcd2 | (0x6b50009b | ~ 0x45ef7371) & ~ 0x371dbb3e);  /* 0x100869578 */
    uint64_t v14_9584 = (0x371dbb3e & (0x6b50009b | ~ 0x45ef7371)) | 0x61ecfcd2 | (0x6b50009b | ~ 0x45ef7371) & ~ 0x371dbb3e | 0x5e082a20 madd (0x371dbb3e & (0x6b50009b | ~ 0x45ef7371)) | 0x61ecfcd2 | (0x6b50009b | ~ 0x45ef7371) & ~ 0x371dbb3e & 0x5e082a20;  /* 0x100869584 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = (v14_9584 == 0xaf8a71e3 ? 1 : 0);  /* 0x100869590 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x11f0)) + (v14_9584 == 0xaf8a71e3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008695a0 */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = (a2 == 0x0 ? 1 : 0);  /* 0x1008695ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x11e0)) + (a2 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008695c0 */
    uint64_t v10_9638 = (0x23a3b01d & ~ 0x8bbbffbc) | (0x8bbbffbc & ~ 0x23a3b01d) ^ 0x22441031 | ~ (0x8bbbffbc | ~ 0x15e5a2aa) | ~ 0xa26c9871 + 0x64793347;  /* 0x100869638 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = (v10_9638 < 0xa2c6d433 ? 1 : 0);  /* 0x10086964c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x11d0)) + (v10_9638 < 0xa2c6d433 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086965c */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x100869664 */
    /* 0x1008696ac: umull x10, w10, w11 */
    /* 0x1008696d0: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x1;  /* 0x1008696f0 */
    /* 0x100869720: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1;  /* 0x100869740 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xde0)) + 0x1));  /* unresolved indirect jump */  /* 0x100869750 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x100869758 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = (a1 == 0x0 ? 1 : 0);  /* 0x100869764 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xdb0)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100869774 */
    uint64_t v10_97d8 = (0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b + (0xf381fb09 / 0x5350d4f2) ^ 0x84200204 | 0x7b5cfda1 + 0x1 & ~ 0x9a956f5c * (0x9a956f5c & ~ (0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b + (0xf381fb09 / 0x5350d4f2) ^ 0x84200204 | 0x7b5cfda1 + 0x1);  /* 0x1008697d8 */
    uint64_t v8_97e4 = (0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b + (0xf381fb09 / 0x5350d4f2) ^ 0x84200204 | 0x7b5cfda1 + 0x1 | 0x9a956f5c madd (0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b + (0xf381fb09 / 0x5350d4f2) ^ 0x84200204 | 0x7b5cfda1 + 0x1 & 0x9a956f5c;  /* 0x1008697e4 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = (v8_97e4 != 0xd59baf32 ? 1 : 0);  /* 0x1008697f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xda0)) + (v8_97e4 != 0xd59baf32 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100869808 */
    uint64_t v8_9848 = (0xde9b4e56 & ~ 0x9dec8c90) | (0x9dec8c90 & ~ 0xde9b4e56) ^ (0xde9b4e56 & ~ 0xfafad0bf) | (0xfafad0bf & ~ 0xde9b4e56) - 0xe3ac8058;  /* 0x100869848 */
    *(uint64_t *)((sp - 0x1) + 0x7bc) = ((v8_9848 + 0x30515d57) | 0x5d34538c madd (v8_9848 + 0x30515d57) & 0x5d34538c != 0x11923840 ? 1 : 0);  /* 0x10086988c */
    uint64_t v8_9894 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6f0)) + ((v8_9848 + 0x30515d57) | 0x5d34538c madd (v8_9848 + 0x30515d57) & 0x5d34538c != 0x11923840 ? 1 : 0));  /* 0x100869894 */
    goto *(v8_9894);  /* unresolved indirect jump */  /* 0x1008698a0 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = (v8_9894 > 0x192df46a ? 1 : 0);  /* 0x1008698b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xff0)) + (v8_9894 > 0x192df46a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008698c8 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = ((0x3f2d0214 / 0x5de0cb1e) | 0x90bab0ed * 0x30c06611 == 0x49ae83f ? 1 : 0);  /* 0x100869910 */
    uint64_t v9_9918 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb10)) + ((0x3f2d0214 / 0x5de0cb1e) | 0x90bab0ed * 0x30c06611 == 0x49ae83f ? 1 : 0));  /* 0x100869918 */
    goto *(v9_9918);  /* unresolved indirect jump */  /* 0x100869920 */
    /* 0x10086995c: umull x9, w9, w10 */
    uint64_t v9_9970 = ((0xd9cfbe62 / 0x22a90841) | ~ 0xaf475a01 & ~ (0xd9cfbe62 / 0x22a90841) & ~ 0xaf475a01 | 0x325b8a7b >> 0x37 < 0x5491de4f ? 1 : 0);  /* 0x100869970 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = v9_9970;  /* 0x100869978 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb00)) + v9_9970));  /* unresolved indirect jump */  /* 0x100869988 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x0;  /* 0x1008699d4 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x0;  /* 0x100869a38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0)) + 0x0));  /* unresolved indirect jump */  /* 0x100869a48 */
    id r_9a50 = objc_msgSend(*(uint64_t *)(0x9fdb1f9f + 0x638), *(uint64_t *)((sp - 0x1) + 0x18));  /* 0x100869a50 */
    uint64_t t_9a58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9a50);  /* 0x100869a58 */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = ((0xffdfffff & ~ 0x1acd8099) | 0xfc13e4a9 madd (0xffdfffff & ~ 0x1acd8099) & 0xfc13e4a9 < 0x40297c2f ? 1 : 0);  /* 0x100869acc */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x1;  /* 0x100869b14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xab0)) + 0x1));  /* unresolved indirect jump */  /* 0x100869b24 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = ((0xdec26175 / 0x60d8e649) | 0xf7ebffef * 0x599be28d < 0x80334f9e ? 1 : 0);  /* 0x100869b74 */
    /* 0x100869bb8: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = ((0x2bff8699 & ~ 0xb14efdc4 - 0x2bff8698beb10228) > 0xd64d5225 ? 1 : 0);  /* 0x100869be4 */
    uint64_t v14_9bec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa80)) + ((0x2bff8699 & ~ 0xb14efdc4 - 0x2bff8698beb10228) > 0xd64d5225 ? 1 : 0));  /* 0x100869bec */
    goto *(v14_9bec);  /* unresolved indirect jump */  /* 0x100869bf4 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = ((*(uint64_t *)(sp - 0x1)) == 0x0 ? 1 : 0);  /* 0x100869c04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe50)) + ((*(uint64_t *)(sp - 0x1)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100869c14 */
    _objc_release(a2);  /* 0x100869c1c */
    uint64_t v9_9c64 = (0xf9dbdbdb & ~ (0x89d6e2eb / 0x919bbb90)) | (0x89d6e2eb / 0x919bbb90) & ~ 0xf9dbdbdb & 0x53b17cc3 | (0xf9dbdbdb & ~ (0x89d6e2eb / 0x919bbb90)) | (0x89d6e2eb / 0x919bbb90) & ~ 0xf9dbdbdb & ~ 0x53b17cc3;  /* 0x100869c64 */
    *(uint64_t *)((sp - 0x1) + 0xefc) = ((0x5c82eede | ~ v9_9c64) madd (0x5c82eede & ~ v9_9c64) > 0x2aa37718 ? 1 : 0);  /* 0x100869ca0 */
    /* 0x100869cd0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = ((0xd3219d6e / 0xaa244f0d) ^ 0x7dff8152 >> 0x3e + 0xb4526449 > 0x5d282ff5 ? 1 : 0);  /* 0x100869ce4 */
    uint64_t v14_9cec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe20)) + ((0xd3219d6e / 0xaa244f0d) ^ 0x7dff8152 >> 0x3e + 0xb4526449 > 0x5d282ff5 ? 1 : 0));  /* 0x100869cec */
    goto *(v14_9cec);  /* unresolved indirect jump */  /* 0x100869cf4 */
    /* 0x100869d3c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x1;  /* 0x100869d60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100869d70 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x100869d78 */
    goto L_10086beac;  /* 0x100869d7c */
L_100869d80:;
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0;  /* 0x100869d98 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5a0)));  /* unresolved indirect jump */  /* 0x100869da8 */
    _objc_release(t_9a58);  /* 0x100869db0 */
    /* 0x100869ddc: eon w8, w8, w20 */
    _objc_release(t_9a58);  /* 0x100869e04 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = ((0x19644ad1c & ~ 0xe2be002c - 0xc8a7a12a) + (0x19644ad1c & ~ 0xe2be002c) & ~ 0xea25e302 == 0xad0bf1d4 ? 1 : 0);  /* 0x100869e08 */
    uint64_t v8_9e10 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x590)) + ((0x19644ad1c & ~ 0xe2be002c - 0xc8a7a12a) + (0x19644ad1c & ~ 0xe2be002c) & ~ 0xea25e302 == 0xad0bf1d4 ? 1 : 0));  /* 0x100869e10 */
    goto *(v8_9e10);  /* unresolved indirect jump */  /* 0x100869e18 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = ((0x943a49d6 | ~ (0xdcf7363e | ~ 0xc77e1bd5)) madd (0x943a49d6 & ~ (0xdcf7363e | ~ 0xc77e1bd5)) == 0x86fad9c8 ? 1 : 0);  /* 0x100869e94 */
    uint64_t v14_9ed4 = (0x21be344b / 0xdc8649bb) * 0x1914c05d | 0xedeaba8b & ~ (0x21be344b / 0xdc8649bb) * 0x1914c05d & ~ 0xedeaba8b + 0x231aac7f;  /* 0x100869ed4 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = (v14_9ed4 == 0xc4a939d8 ? 1 : 0);  /* 0x100869ee0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x560)) + (v14_9ed4 == 0xc4a939d8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100869ef0 */
    uint64_t v12_9f50 = (0x1cce5cab | ~ 0x43f1a33c) & 0xe794f283 | (0x1cce5cab | ~ 0x43f1a33c) & ~ 0xe794f283 + 0x5da5506e & ~ 0xa85b8762 * (0xa85b8762 & ~ (0x1cce5cab | ~ 0x43f1a33c) & 0xe794f283 | (0x1cce5cab | ~ 0x43f1a33c) & ~ 0xe794f283 + 0x5da5506e);  /* 0x100869f50 */
    uint64_t v10_9f5c = (0x1cce5cab | ~ 0x43f1a33c) & 0xe794f283 | (0x1cce5cab | ~ 0x43f1a33c) & ~ 0xe794f283 + 0x5da5506e | 0xa85b8762 madd (0x1cce5cab | ~ 0x43f1a33c) & 0xe794f283 | (0x1cce5cab | ~ 0x43f1a33c) & ~ 0xe794f283 + 0x5da5506e & 0xa85b8762;  /* 0x100869f5c */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = (v10_9f5c > 0x763042b0 ? 1 : 0);  /* 0x100869f70 */
    uint64_t v15_9fc0 = (0x4f3fc7f3 & ~ (0xcdd1ca6b | ~ 0xfa37beae + 0xfa37beae) madd 0xeb4a6d8e | 0x885abfa9) | (0xcdd1ca6b | ~ 0xfa37beae + 0xfa37beae) madd 0xeb4a6d8e | 0x885abfa9 & ~ 0x4f3fc7f3;  /* 0x100869fc0 */
    uint64_t v15_9fd0 = (v15_9fc0 ^ (0x4f3fc7f3 & ~ 0x610580cf) | (0x610580cf & ~ 0x4f3fc7f3)) | ~ (0xcdd1ca6b | ~ 0xfa37beae + 0xfa37beae) madd 0xeb4a6d8e | 0x885abfa9 | ~ 0x610580cf;  /* 0x100869fd0 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = (v15_9fd0 > 0xb04f7f17 ? 1 : 0);  /* 0x100869fdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd60)) + (v15_9fd0 > 0xb04f7f17 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100869fec */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x0;  /* 0x10086a044 */
    uint64_t v14_a08c = ((0x82835562 / 0xf07bf845) | 0xa1014db4 ^ 0xf2fd367e + (0x82835562 / 0xf07bf845) | 0xa1014db4 & 0xf2fd367e & 0x85e4bf71 < 0xadbadb59 ? 1 : 0);  /* 0x10086a08c */
    *(uint64_t *)((sp - 0x1) + 0x93c) = v14_a08c;  /* 0x10086a090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x870)) + v14_a08c));  /* unresolved indirect jump */  /* 0x10086a0a0 */
    id r_a0a8 = objc_msgSend(0x4f3fc7f3 & ~ 0x610580cf, *(uint64_t *)((sp - 0x1) + 0x18));  /* 0x10086a0a8 */
    uint64_t t_a0b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a0a8);  /* 0x10086a0b0 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = ((0x130b1cfa & ~ 0x32fd2df9) & 0xd721374c != 0xc2feca5 ? 1 : 0);  /* 0x10086a0fc */
    /* 0x10086a130: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = ((0x3c92dc9d | ~ (0x0 | ~ 0xdb06140a)) madd (0x3c92dc9d & ~ (0x0 | ~ 0xdb06140a)) > 0x8f44c33a ? 1 : 0);  /* 0x10086a168 */
    uint64_t v14_a170 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x850)) + ((0x3c92dc9d | ~ (0x0 | ~ 0xdb06140a)) madd (0x3c92dc9d & ~ (0x0 | ~ 0xdb06140a)) > 0x8f44c33a ? 1 : 0));  /* 0x10086a170 */
    goto *(v14_a170);  /* unresolved indirect jump */  /* 0x10086a178 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x0;  /* 0x10086a1d8 */
    /* 0x10086a208: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x1;  /* 0x10086a238 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x820)) + 0x1));  /* unresolved indirect jump */  /* 0x10086a248 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = (t_a0b0 == 0x0 ? 1 : 0);  /* 0x10086a258 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8c0)) + (t_a0b0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086a268 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0;  /* 0x10086a274 */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = ((0x5b1b55c2 / 0x6d473ee7) + 0xa60591e6 | 0x8df037da & 0xcdfa37ff < 0x99af0916 ? 1 : 0);  /* 0x10086a2b8 */
    uint64_t v14_a2c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7f0)) + ((0x5b1b55c2 / 0x6d473ee7) + 0xa60591e6 | 0x8df037da & 0xcdfa37ff < 0x99af0916 ? 1 : 0));  /* 0x10086a2c0 */
    goto *(v14_a2c0);  /* unresolved indirect jump */  /* 0x10086a2c8 */
    id r_a2d8 = objc_msgSend(t_a0b0, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086a2d8 */
    /* 0x10086a314: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x0;  /* 0x10086a338 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = ((0xcbe195b6 & ~ 0xb4453e4d) << 0x1 - 0x7fa4abfb & 0x22281e2f * 0xc84fa4a1 != 0x28a2b7ce ? 1 : 0);  /* 0x10086a380 */
    uint64_t v14_a388 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7d0)) + ((0xcbe195b6 & ~ 0xb4453e4d) << 0x1 - 0x7fa4abfb & 0x22281e2f * 0xc84fa4a1 != 0x28a2b7ce ? 1 : 0));  /* 0x10086a388 */
    goto *(v14_a388);  /* unresolved indirect jump */  /* 0x10086a390 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x0;  /* 0x10086a39c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7c0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086a3ac */
    /* 0x10086a3c4: eon w8, w8, w9 */
    uint64_t v8_a40c = (0x4093645a & ~ 0x77ae8f5a) | (0x77ae8f5a & ~ 0x4093645a) ^ 0x25d2960 | ~ (0xcf6de80b | ~ 0xc2ce4d3a) + 0xe9a754f5 | 0xfcd88956;  /* 0x10086a40c */
    *(uint64_t *)((sp - 0x1) + 0x97c) = (v8_a40c != 0x8c65906 ? 1 : 0);  /* 0x10086a420 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8b0)) + (v8_a40c != 0x8c65906 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086a430 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x1;  /* 0x10086a470 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8a0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086a480 */
    *(uint64_t *)((sp - 0x1) + 0x38) = *(uint64_t *)(0xea25e302 + 0x638);  /* 0x10086a488 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x0;  /* 0x10086a494 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086a4a4 */
    uint64_t v10_a4dc = (0x15a7ed6c4de774ff ^ (*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)) + 0x15a7ed6c4de774ff) - (0x15a7ed6c4de774ff & ~ (*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)));  /* 0x10086a4dc */
    /* 0x10086a4e8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x128c) = ((v10_a4dc >> 0x3f) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)) + 0x0)) < 0xb12e78a6 ? 1 : 0);  /* 0x10086a508 */
    uint64_t v10_a510 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x11c0)) + ((v10_a4dc >> 0x3f) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)) + 0x0)) < 0xb12e78a6 ? 1 : 0));  /* 0x10086a510 */
    goto *(v10_a510);  /* unresolved indirect jump */  /* 0x10086a518 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x1;  /* 0x10086a530 */
    /* 0x10086a55c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0x0;  /* 0x10086a578 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1190)) + 0x0));  /* unresolved indirect jump */  /* 0x10086a588 */
    uint64_t t_a594 = sub_1001b04a0(t_a0b0 + 0xac4, 0x81, t_a0b0, a3, a4, a5);  /* 0x10086a594 */
    uint64_t t_a59c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a594);  /* 0x10086a59c */
    /* 0x10086a5d0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x0;  /* 0x10086a614 */
    *(uint64_t *)((sp - 0x1) + 0x123c) = 0x0;  /* 0x10086a668 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1170)) + 0x0));  /* unresolved indirect jump */  /* 0x10086a678 */
    /* 0x10086a6a8: umull x9, w9, w10 */
    uint64_t v9_a6d8 = (0xf6342a20 | ~ (0xbff16eed & ~ 0x39409984) >> 0x3c | ~ 0xc1d4dd2c) ^ 0x2f517a87 | ~ (0xbff16eed & ~ 0x39409984) >> 0x3c | ~ 0xc1d4dd2c;  /* 0x10086a6d8 */
    *(uint64_t *)((sp - 0x1) + 0x121c) = (v9_a6d8 != 0xefe9ddd ? 1 : 0);  /* 0x10086a6ec */
    *(uint64_t *)((sp - 0x1) + 0x120c) = ((0x8a5409ac | ~ 0x889eb00d) & 0x8adeb9ad + 0xecbf98c8 > 0xa590ffdc ? 1 : 0);  /* 0x10086a73c */
    uint64_t v14_a744 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1140)) + ((0x8a5409ac | ~ 0x889eb00d) & 0x8adeb9ad + 0xecbf98c8 > 0xa590ffdc ? 1 : 0));  /* 0x10086a744 */
    goto *(v14_a744);  /* unresolved indirect jump */  /* 0x10086a74c */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x1;  /* 0x10086a75c */
    /* 0x10086a790: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x11dc) = 0x1;  /* 0x10086a7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1110)) + 0x1));  /* unresolved indirect jump */  /* 0x10086a7b0 */
    id r_a7c0 = objc_msgSend(t_a59c, 0xea25e302);  /* 0x10086a7c0 */
    uint64_t t_a7c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a7c0);  /* 0x10086a7c8 */
    *(uint64_t *)((sp - 0x1) + 0x11bc) = 0;  /* 0x10086a7dc */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = 0x0;  /* 0x10086a82c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086a83c */
    uint64_t v8_a844 = (((0x19644ad1c & ~ 0xe2be002c - 0xc8a7a12a) + (0x19644ad1c & ~ 0xe2be002c) & ~ 0xea25e302 == 0xad0bf1d4 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x10086a844 */
    *(uint64_t *)((sp - 0x1) + 0x119c) = v8_a844;  /* 0x10086a848 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10d0)) + v8_a844));  /* unresolved indirect jump */  /* 0x10086a858 */
    /* 0x10086a878: umull x8, w8, w9 */
    uint64_t v8_a8b0 = ((0x7076bb41 / 0x2a68126d) >> 0x3b + 0x737506d4 - (0x7076bb41 / 0x2a68126d) >> 0x3b & 0x4 | ~ 0xb1ba307a == 0xfaaa5e0e ? 1 : 0);  /* 0x10086a8b0 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = v8_a8b0;  /* 0x10086a8b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10c0)) + v8_a8b0));  /* unresolved indirect jump */  /* 0x10086a8c4 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t_a7c8;  /* 0x10086a8cc */
    goto L_10086c7f4;  /* 0x10086a8d0 */
L_10086a8d4:;
    *(uint64_t *)((sp - 0x1) + 0x38) = t_a7c8;  /* 0x10086a8d8 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = ((0x5d0ff0253826252c & ~ 0xca4630f7) < 0x850ff138 ? 1 : 0);  /* 0x10086a930 */
    /* 0x10086a980: umull x15, w14, w12 */
    uint64_t v14_a988 = (0x2faa967f / 0x10dc4f01) + 0xe22025e6 | 0x58565fa1 madd (0x2faa967f / 0x10dc4f01) + 0xe22025e6 & 0x58565fa1 - (0x2faa967f / 0x10dc4f01) + 0xe22025e6 | ~ 0x58565fa1 * (0x2faa967f / 0x10dc4f01) + 0xe22025e6 & ~ 0x58565fa1 >> 0x20;  /* 0x10086a988 */
    uint64_t v14_a98c = (0x2faa967f / 0x10dc4f01) + 0xe22025e6 | ~ 0x58565fa1 * (0x2faa967f / 0x10dc4f01) + 0xe22025e6 & ~ 0x58565fa1 >> 0x20 + v14_a988;  /* 0x10086a98c */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = (0xc6f18804 < v14_a98c ? 1 : 0);  /* 0x10086a998 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd00)) + (0xc6f18804 < v14_a98c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086a9a8 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = ((*(uint64_t *)((sp - 0x1) + 0x10)) == 0x0 ? 1 : 0);  /* 0x10086a9b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xcf0)) + ((*(uint64_t *)((sp - 0x1) + 0x10)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086a9c8 */
    _objc_release(t_a59c);  /* 0x10086a9d0 */
    goto L_10086c7f4;  /* 0x10086a9d4 */
L_10086a9d8:;
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x1;  /* 0x10086a9e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1470)) + 0x8));  /* unresolved indirect jump */  /* 0x10086a9f0 */
    id r_aa00 = objc_msgSend(t_a59c, 0xea25e302);  /* 0x10086aa00 */
    uint64_t t_aa08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aa00);  /* 0x10086aa08 */
    uint64_t v12_aa60 = (0xdac10966 & ~ 0x7de5f3ee - 0x181e603ee) | 0xfe6708dd & ~ (0xdac10966 & ~ 0x7de5f3ee - 0x181e603ee) & ~ 0xfe6708dd ^ 0x156079b9;  /* 0x10086aa60 */
    uint64_t v10_aa64 = (0xdac10966 & ~ 0x7de5f3ee - 0x181e603ee) | 0xfe6708dd & ~ (0xdac10966 & ~ 0x7de5f3ee - 0x181e603ee) & ~ 0xfe6708dd & ~ 0x156079b9;  /* 0x10086aa64 */
    *(uint64_t *)((sp - 0x1) + 0x152c) = ((v10_aa64 << 0x1) - v12_aa60 == 0xc02d62fe ? 1 : 0);  /* 0x10086aa80 */
    uint64_t v15_aad4 = ((0x4d377326 & ~ 0xe0ffbd60 - 0xfb00416c) | 0xac30681c + 0x7bf09364 - 0x7eeb91a0 - 0x7bf09364 | 0x2f937f2d > 0xda989c75 ? 1 : 0);  /* 0x10086aad4 */
    *(uint64_t *)((sp - 0x1) + 0x151c) = v15_aad4;  /* 0x10086aad8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1450)) + v15_aad4));  /* unresolved indirect jump */  /* 0x10086aae8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t_aa08;  /* 0x10086aaf0 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = ((0x3bf0a139 & ~ 0xa29d82ed) | ~ 0xbbfda3fd * 0x8560da01 & 0xd121230e != 0xfcdd2b9c ? 1 : 0);  /* 0x10086ab48 */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0x0;  /* 0x10086ab90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe60)) + 0x0));  /* unresolved indirect jump */  /* 0x10086aba0 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = (t_aa08 == 0x0 ? 1 : 0);  /* 0x10086abac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf80)) + (t_aa08 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086abbc */
    *(uint64_t *)((sp - 0x1) + 0x103c) = ((0x52b43182 | ~ 0x6e76fbef) * 0x265d218d & 0x20084128 > 0xa57ba7ad ? 1 : 0);  /* 0x10086ac0c */
    /* 0x10086ac5c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x102c) = ((0xa435027391bda94 & ~ 0xa435027fc5a9f83) | 0x7e19ff0b >> 0x3e != 0xe4df5f07 ? 1 : 0);  /* 0x10086ac6c */
    uint64_t v14_ac74 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf60)) + ((0xa435027391bda94 & ~ 0xa435027fc5a9f83) | 0x7e19ff0b >> 0x3e != 0xe4df5f07 ? 1 : 0));  /* 0x10086ac74 */
    goto *(v14_ac74);  /* unresolved indirect jump */  /* 0x10086ac7c */
    id r_ac8c = objc_msgSend(t_a59c, 0xea25e302);  /* 0x10086ac8c */
    uint64_t t_ac94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ac8c);  /* 0x10086ac94 */
    *(uint64_t *)((sp - 0x1) + 0x100c) = ((0x2200030c & ~ 0x3c06261b9754b) | ~ 0x3209730d + 0x4e99790d == 0x1b1e2486 ? 1 : 0);  /* 0x10086ad0c */
    /* 0x10086ad3c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = ((0xbfbf8c68 & ~ (0x0 | ~ 0x8540e0c0)) != 0x4ea11d1 ? 1 : 0);  /* 0x10086ad58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf30)) + ((0xbfbf8c68 & ~ (0x0 | ~ 0x8540e0c0)) != 0x4ea11d1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086ad68 */
    id r_ad74 = objc_msgSend(t_ac94, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086ad74 */
    _objc_release(t_ac94);  /* 0x10086ad7c */
    *(uint64_t *)((sp - 0x1) + 0xfdc) = 0;  /* 0x10086ad90 */
    /* 0x10086add0: umull x14, w14, w12 */
    uint64_t v15_ade0 = (0x17939895 / 0xc9b707d0) | 0x76e641a1 madd (0x17939895 / 0xc9b707d0) & 0x76e641a1 >> 0x3f & ~ 0xc85379e7 * (0xc85379e7 & ~ (0x17939895 / 0xc9b707d0) | 0x76e641a1 madd (0x17939895 / 0xc9b707d0) & 0x76e641a1 >> 0x3f);  /* 0x10086ade0 */
    uint64_t v14_adec = (0x17939895 / 0xc9b707d0) | 0x76e641a1 madd (0x17939895 / 0xc9b707d0) & 0x76e641a1 >> 0x3f | 0xc85379e7 madd (0x17939895 / 0xc9b707d0) | 0x76e641a1 madd (0x17939895 / 0xc9b707d0) & 0x76e641a1 >> 0x3f & 0xc85379e7;  /* 0x10086adec */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = (v14_adec > 0x3370e60e ? 1 : 0);  /* 0x10086adf8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf00)) + (v14_adec > 0x3370e60e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086ae08 */
    id r_ae14 = objc_msgSend(0, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086ae14 */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = ((0x7bcfbd71 | ~ (0x15af5a4a3 & ~ 0x87079693)) > 0xd46645f8 ? 1 : 0);  /* 0x10086ae58 */
    uint64_t v10_ae60 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb70)) + ((0x7bcfbd71 | ~ (0x15af5a4a3 & ~ 0x87079693)) > 0xd46645f8 ? 1 : 0));  /* 0x10086ae60 */
    goto *(v10_ae60);  /* unresolved indirect jump */  /* 0x10086ae74 */
    /* 0x10086aea4: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x1;  /* 0x10086aebc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb60)) + 0x1));  /* unresolved indirect jump */  /* 0x10086aecc */
    /* 0x10086aefc: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x1;  /* 0x10086af14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb60)) + 0x1));  /* unresolved indirect jump */  /* 0x10086af24 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = ((0x7ac5d1cb & ~ 0xe6cdc4a8) < 0x1e64fcdb ? 1 : 0);  /* 0x10086af8c */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x1;  /* 0x10086afd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb30)) + 0x1));  /* unresolved indirect jump */  /* 0x10086afe0 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = (t_ac94 == 0x0 ? 1 : 0);  /* 0x10086afec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb20)) + (t_ac94 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b000 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x1;  /* 0x10086b050 */
    /* 0x10086b084: umull x14, w14, w12 */
    uint64_t v14_b094 = (0xd374f0ac / 0x2ccf08ff) + (0x99b62120 | ~ (0xd374f0ac / 0x2ccf08ff)) + 0x1 >> 0x3f | 0xb96b5b25 & ~ (0xd374f0ac / 0x2ccf08ff) + (0x99b62120 | ~ (0xd374f0ac / 0x2ccf08ff)) + 0x1 >> 0x3f ^ 0xb96b5b25;  /* 0x10086b094 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = (v14_b094 > 0xccfb6370 ? 1 : 0);  /* 0x10086b0a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa50)) + (v14_b094 > 0xccfb6370 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b0b0 */
    id r_b0bc = objc_msgSend(r_ae14, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086b0bc */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0);  /* 0x10086b0cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa40)) + ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b0dc */
    _objc_release(t_ac94);  /* 0x10086b0e4 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x1;  /* 0x10086b130 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x1;  /* 0x10086b138 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa10)) + 0x8));  /* unresolved indirect jump */  /* 0x10086b148 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = (t_ac94 == 0x0 ? 1 : 0);  /* 0x10086b158 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9e0)) + (t_ac94 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b168 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = ((0x63109305 & ~ 0x8d1915fa) ^ 0x80240220 & 0x84e48639 > 0x91b06e14 ? 1 : 0);  /* 0x10086b1ac */
    uint64_t v8_b1b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9d0)) + ((0x63109305 & ~ 0x8d1915fa) ^ 0x80240220 & 0x84e48639 > 0x91b06e14 ? 1 : 0));  /* 0x10086b1b4 */
    goto *(v8_b1b4);  /* unresolved indirect jump */  /* 0x10086b1bc */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x0;  /* 0x10086b1f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9c0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086b204 */
    id r_b20c = objc_msgSend(0x4008000000000211, *(uint64_t *)((sp - 0x1) + 0x18));  /* 0x10086b20c */
    uint64_t t_b214 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b20c);  /* 0x10086b214 */
    uint64_t v12_b278 = (0xbae883cf & ~ 0x1ed35ba) | ~ (0xbae883cf | ~ 0x1ed35ba) & ~ 0xbb383fbc | ~ 0x30600e2b * (0xbae883cf & ~ 0x1ed35ba) | ~ (0xbae883cf | ~ 0x1ed35ba) & ~ 0xbb383fbc & ~ 0x30600e2b;  /* 0x10086b278 */
    uint64_t v11_b284 = (0x30600e2b | ~ (0xbae883cf & ~ 0x1ed35ba) | ~ (0xbae883cf | ~ 0x1ed35ba) & ~ 0xbb383fbc) madd (0x30600e2b & ~ (0xbae883cf & ~ 0x1ed35ba) | ~ (0xbae883cf | ~ 0x1ed35ba) & ~ 0xbb383fbc);  /* 0x10086b284 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = ((v11_b284 & 0x7faf8faf) < 0xa34ea33e ? 1 : 0);  /* 0x10086b2a4 */
    uint64_t v15_b2e0 = (0xa9f977c1 & ~ 0x5879c227 - 0xa9f977c1 + 0xf180b5e6) | 0xe1cc81a3 & ~ (0xa9f977c1 & ~ 0x5879c227 - 0xa9f977c1 + 0xf180b5e6) ^ 0xe1cc81a3;  /* 0x10086b2e0 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = ((v15_b2e0 + 0x5cc12de4) - 0xa40b0e40 - 0x5cc12de4 & 0x33ceaa65 > 0xb758339f ? 1 : 0);  /* 0x10086b2fc */
    uint64_t v15_b304 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x980)) + ((v15_b2e0 + 0x5cc12de4) - 0xa40b0e40 - 0x5cc12de4 & 0x33ceaa65 > 0xb758339f ? 1 : 0));  /* 0x10086b304 */
    goto *(v15_b304);  /* unresolved indirect jump */  /* 0x10086b30c */
    id r_b318 = objc_msgSend(t_b214, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086b318 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = ((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0);  /* 0x10086b328 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x960)) + ((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b338 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = ((0x5ce67294 | ~ 0xc41230fb) ^ 0x12c7dc3f > 0x371a13f9 ? 1 : 0);  /* 0x10086b3ac */
    uint64_t v8_b3b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x950)) + ((0x5ce67294 | ~ 0xc41230fb) ^ 0x12c7dc3f > 0x371a13f9 ? 1 : 0));  /* 0x10086b3b4 */
    goto *(v8_b3b4);  /* unresolved indirect jump */  /* 0x10086b3bc */
    _objc_release(t_b214);  /* 0x10086b3c4 */
    _objc_release(t_b214);  /* 0x10086b408 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = ((0xc5b1cd25 / 0x997c31b1) ^ 0x6880832c + 0x806326ce | ~ 0x691a6d25 > 0x4359ab2 ? 1 : 0);  /* 0x10086b40c */
    uint64_t v8_b414 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x940)) + ((0xc5b1cd25 / 0x997c31b1) ^ 0x6880832c + 0x806326ce | ~ 0x691a6d25 > 0x4359ab2 ? 1 : 0));  /* 0x10086b414 */
    goto *(v8_b414);  /* unresolved indirect jump */  /* 0x10086b41c */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x1;  /* 0x10086b474 */
    uint64_t v15_b4b8 = (0xb8882a54 / 0x75c07bff) | 0x42594e4a * 0x1e75b559 & ~ 0x4799e412 * (0x4799e412 & ~ (0xb8882a54 / 0x75c07bff) | 0x42594e4a * 0x1e75b559);  /* 0x10086b4b8 */
    uint64_t v14_b4c4 = (0xb8882a54 / 0x75c07bff) | 0x42594e4a * 0x1e75b559 | 0x4799e412 madd (0xb8882a54 / 0x75c07bff) | 0x42594e4a * 0x1e75b559 & 0x4799e412;  /* 0x10086b4c4 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = (v14_b4c4 < 0x6a7d5c40 ? 1 : 0);  /* 0x10086b4d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x910)) + (v14_b4c4 < 0x6a7d5c40 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b4e0 */
    /* 0x10086b524: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = ((0x554b7f6c & ~ 0x15497908) >> 0x3d ^ 0xbb15c98d < 0xa8e32f09 ? 1 : 0);  /* 0x10086b548 */
    uint64_t v14_b588 = (0x41238930 & ~ 0xd4726f97) - (0xd4726f97 & ~ 0x41238930) - 0xee905a03 | ~ 0x5aa01e6f & (0x41238930 & ~ 0xd4726f97) - (0xd4726f97 & ~ 0x41238930) - 0xee905a03 | 0x5aa01e6f;  /* 0x10086b588 */
    *(uint64_t *)((sp - 0x1) + 0x99c) = ((v14_b588 * 0xeb9c8b93) < 0x9c4035f7 ? 1 : 0);  /* 0x10086b598 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8d0)) + ((v14_b588 * 0xeb9c8b93) < 0x9c4035f7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b5a8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b5b0 */
    /* 0x10086b5d8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xc9c) = 0x1;  /* 0x10086b608 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbd0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086b618 */
    _objc_release(t_b214);  /* 0x10086b620 */
    /* 0x10086b650: umull x8, w8, w9 */
    _objc_release(t_b214);  /* 0x10086b66c */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x0;  /* 0x10086b670 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbc0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086b680 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = ((0xfa021d6b & ~ 0x5ff257f5) | (0x5ff257f5 & ~ 0xfa021d6b) ^ 0xab881b3e > 0xfaeed879 ? 1 : 0);  /* 0x10086b6ec */
    uint64_t v14_b71c = (0xe0678be3 & ~ 0x107b6b69) - (0x107b6b69 & ~ 0xe0678be3) & 0xb2cc6c3a | ~ (0xe0678be3 & ~ 0x107b6b69) - (0x107b6b69 & ~ 0xe0678be3) | 0xb2cc6c3a;  /* 0x10086b71c */
    *(uint64_t *)((sp - 0x1) + 0xc5c) = ((v14_b71c - 0xe761012b) - 0xe635039d == 0x9264e4b0 ? 1 : 0);  /* 0x10086b734 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb90)) + ((v14_b71c - 0xe761012b) - 0xe635039d == 0x9264e4b0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b744 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b74c */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x1;  /* 0x10086b77c */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x0;  /* 0x10086b7d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc00)) + 0x0));  /* unresolved indirect jump */  /* 0x10086b7e8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b7f0 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = ((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0);  /* 0x10086b800 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x630)) + ((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b810 */
    /* 0x10086b860: umull x8, w8, w9 */
    uint64_t v8_b874 = ((0xce750aa4 / 0x2d2d32d3) ^ 0x9507ad81 + (0xce750aa4 / 0x2d2d32d3) & 0x9507ad81 ^ 0xbe0a783b >> 0x3d == 0xa7ecd429 ? 1 : 0);  /* 0x10086b874 */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = v8_b874;  /* 0x10086b878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x620)) + v8_b874));  /* unresolved indirect jump */  /* 0x10086b888 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b890 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = ((0xe8c6bb1a & ~ (0x1cc3a765 | ~ 0x6009257f)) ^ 0x96c1f6a1 - 0xb2a783f2 < 0xbca5b26f ? 1 : 0);  /* 0x10086b8f0 */
    /* 0x10086b948: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x1;  /* 0x10086b958 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6a0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086b968 */
    *(uint64_t *)((sp - 0x1) + 0x75c) = ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0);  /* 0x10086b978 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x690)) + ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086b988 */
    /* 0x10086b9dc: umull x8, w8, w9 */
    uint64_t v8_b9e0 = (0xa0850000 & ~ 0x3ff218db) << 0x1 - 0x9f7718db + (0xc0f7dfb4 | ~ (0xa0850000 & ~ 0x3ff218db) << 0x1 - 0x9f7718db) + 0x1 >> 0x3e;  /* 0x10086b9e0 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = (v8_b9e0 == 0x6ee0e7bb ? 1 : 0);  /* 0x10086b9f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x680)) + (v8_b9e0 == 0x6ee0e7bb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086ba04 */
    _objc_release(t_a7c8);  /* 0x10086ba0c */
    _objc_release(t_92a4);  /* 0x10086ba14 */
    _objc_release(t_aa08);  /* 0x10086ba1c */
    _objc_release(0xc4f944fa);  /* 0x10086ba24 */
    _objc_release(0x0);  /* 0x10086ba2c */
    _objc_release(0x691a6d25);  /* 0x10086ba34 */
    uint64_t v8_ba6c = (0x6483c90e / 0xf47aaf7a) | t_a59c madd (0x6483c90e / 0xf47aaf7a) & t_a59c + (t_b214 | ~ (0x6483c90e / 0xf47aaf7a) | t_a59c madd (0x6483c90e / 0xf47aaf7a) & t_a59c);  /* 0x10086ba6c */
    _objc_release(t_a7c8);  /* 0x10086ba90 */
    _objc_release(t_92a4);  /* 0x10086ba98 */
    _objc_release(t_aa08);  /* 0x10086baa0 */
    _objc_release(0xc4f944fa);  /* 0x10086baa8 */
    _objc_release(0x0);  /* 0x10086bab0 */
    _objc_release(0x691a6d25);  /* 0x10086bab8 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = ((v8_ba6c madd 0xaf4bbe73) != 0x650aaeb5 ? 1 : 0);  /* 0x10086babc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4a0)) + ((v8_ba6c madd 0xaf4bbe73) != 0x650aaeb5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086bacc */
    __Unwind_Resume(*(uint64_t *)((sp - 0x1) + 0x38), *(uint64_t *)((sp - 0x1) + 0x38), t_b214);  /* 0x10086bad4 */
    *(uint64_t *)((sp - 0x1) + 0x15fc) = ((0x166a0b7d0 | ~ 0xcea4efd0) < 0xac12bf5 ? 1 : 0);  /* 0x10086bb30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1530)) + ((0x166a0b7d0 | ~ 0xcea4efd0) < 0xac12bf5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086bb40 */
    *(uint64_t *)((sp - 0x1) + 0x15ec) = ((0xe62c4cff & ~ 0xa4084cde) madd 0x6444db6a + 0x45d66c86 == 0x5a452ec7 ? 1 : 0);  /* 0x10086bb80 */
    uint64_t v10_bb88 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1520)) + ((0xe62c4cff & ~ 0xa4084cde) madd 0x6444db6a + 0x45d66c86 == 0x5a452ec7 ? 1 : 0));  /* 0x10086bb88 */
    goto *(v10_bb88);  /* unresolved indirect jump */  /* 0x10086bb90 */
    *(uint64_t *)((sp - 0x1) + 0x15cc) = 0x0;  /* 0x10086bbec */
    *(uint64_t *)((sp - 0x1) + 0x15bc) = 0x1;  /* 0x10086bc6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x14f0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086bc7c */
    uint64_t t_bc88 = sub_1001b04a0(t_b214 + 0xac4, 0x81, t_b214, a3, a4, a5);  /* 0x10086bc88 */
    uint64_t t_bc90 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bc88);  /* 0x10086bc90 */
    *(uint64_t *)((sp - 0x1) + 0x15ac) = ((0x324da598ff00f8e3 & ~ 0xa5e40eb) << 0x1 - 0x324da598f55eb808 == 0x13122aae ? 1 : 0);  /* 0x10086bd04 */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x0;  /* 0x10086bd44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x14d0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086bd54 */
    *(uint64_t *)((sp - 0x1) + 0x157c) = 0x1;  /* 0x10086bdb0 */
    uint64_t v14_be00 = ((0xa7bbd9bf & ~ 0x4a19da4e) & 0xd31ce383 | 0x65e28ce2 madd (0xa7bbd9bf & ~ 0x4a19da4e) & 0xd31ce383 & 0x65e28ce2 > 0x516bbb73 ? 1 : 0);  /* 0x10086be00 */
    *(uint64_t *)((sp - 0x1) + 0x156c) = v14_be00;  /* 0x10086be04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x14a0)) + v14_be00));  /* unresolved indirect jump */  /* 0x10086be14 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t_bc90;  /* 0x10086be1c */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0x0;  /* 0x10086be4c */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x1;  /* 0x10086be98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xea0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086bea8 */
L_10086beac:;
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x1;  /* 0x10086bf10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x530)) + 0x1));  /* unresolved indirect jump */  /* 0x10086bf20 */
    _objc_release(0xd769de68);  /* 0x10086bf28 */
    _objc_release(0xd769de68);  /* 0x10086bf30 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0x1;  /* 0x10086bf38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10b0)) + 0x8));  /* unresolved indirect jump */  /* 0x10086bf48 */
    uint64_t v10_bfbc = ((0x3b993cf7 & ~ 0x47c8ada3d809618d) | (0x47c8ada3d809618d & ~ 0x3b993cf7) ^ 0x6b5280 & ~ 0xef84ac2b < 0x18d82a23 ? 1 : 0);  /* 0x10086bfbc */
    *(uint64_t *)((sp - 0x1) + 0x114c) = v10_bfbc;  /* 0x10086bfc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1080)) + v10_bfbc));  /* unresolved indirect jump */  /* 0x10086bfd0 */
    uint64_t v10_c014 = ((0x254fc334 / 0x543a0853) madd 0x765f381 & ~ 0x57f7da8 << 0x1 - (0x254fc334 / 0x543a0853) madd 0x765f381 ^ 0x57f7da8 == 0xa617b3fe ? 1 : 0);  /* 0x10086c014 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = v10_c014;  /* 0x10086c018 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1070)) + v10_c014));  /* unresolved indirect jump */  /* 0x10086c028 */
    *(uint64_t *)((sp - 0x1) + 0x38) = @selector(appendData:);  /* 0x10086c038 */
    [*(uint64_t *)((sp - 0x1) + 0x40) appendData:t_aa08];  /* 0x10086c040 */
    /* 0x10086c074: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x111c) = ((0x8d8b4cd5d & ~ 0xf086dd64) | ~ (0x8d8b4cd5d | ~ 0xf086dd64) < 0x65922035 ? 1 : 0);  /* 0x10086c0ac */
    /* 0x10086c0ec: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x110c) = ((0x736c97a3 | ~ (0x1 | ~ 0x729d0d32)) madd (0x736c97a3 & ~ (0x1 | ~ 0x729d0d32)) < 0x4f6baedd ? 1 : 0);  /* 0x10086c120 */
    uint64_t v14_c128 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1040)) + ((0x736c97a3 | ~ (0x1 | ~ 0x729d0d32)) madd (0x736c97a3 & ~ (0x1 | ~ 0x729d0d32)) < 0x4f6baedd ? 1 : 0));  /* 0x10086c128 */
    goto *(v14_c128);  /* unresolved indirect jump */  /* 0x10086c130 */
    id r_c13c = objc_msgSend(0, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086c13c */
    uint64_t v11_c194 = (0x7ac8d9bf / 0x39f72c9) & 0xb3abcc71 + 0x77d0acca + 0x8c05027b - (0x7ac8d9bf / 0x39f72c9) & 0xb3abcc71 + 0x77d0acca & 0x8c05027b;  /* 0x10086c194 */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = (v11_c194 != 0x77bcb9d8 ? 1 : 0);  /* 0x10086c1a8 */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = ((0x64a5675f & ~ 0x1eeffdbad) | (0x1eeffdbad & ~ 0x64a5675f) * 0xdc29d991 > 0xc9cf3450 ? 1 : 0);  /* 0x10086c1f4 */
    uint64_t v15_c1fc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1020)) + ((0x64a5675f & ~ 0x1eeffdbad) | (0x1eeffdbad & ~ 0x64a5675f) * 0xdc29d991 > 0xc9cf3450 ? 1 : 0));  /* 0x10086c1fc */
    goto *(v15_c1fc);  /* unresolved indirect jump */  /* 0x10086c204 */
    uint64_t t_c20c = sub_10062cba4(0x0, *(uint64_t *)((sp - 0x1) + 0x38), t_92a4, a3, a4, a5);  /* 0x10086c20c */
    uint64_t t_c214 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c20c);  /* 0x10086c214 */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x1;  /* 0x10086c28c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1000)) + 0x1));  /* unresolved indirect jump */  /* 0x10086c2a0 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0x1;  /* 0x10086c2b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xff0)) + 0x1));  /* unresolved indirect jump */  /* 0x10086c2c8 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x1;  /* 0x10086c308 */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x1;  /* 0x10086c310 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xfc0)) + 0x8));  /* unresolved indirect jump */  /* 0x10086c320 */
    [t_c214 length:t_92a4];  /* 0x10086c328 */
    /* 0x10086c354: umull x9, w9, w10 */
    uint64_t v11_c378 = (0x954a0e38 / 0x77860907) >> 0x1 >> 0x3e + 0x1f649993 & ~ 0x9d983086 * (0x9d983086 & ~ (0x954a0e38 / 0x77860907) >> 0x1 >> 0x3e + 0x1f649993);  /* 0x10086c378 */
    uint64_t v9_c384 = (0x954a0e38 / 0x77860907) >> 0x1 >> 0x3e + 0x1f649993 | 0x9d983086 madd (0x954a0e38 / 0x77860907) >> 0x1 >> 0x3e + 0x1f649993 & 0x9d983086;  /* 0x10086c384 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = (v9_c384 > 0xdc8d6cab ? 1 : 0);  /* 0x10086c398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xfb0)) + (v9_c384 > 0xdc8d6cab ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086c3a8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086c3b0 */
    /* 0x10086c3e4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x1;  /* 0x10086c408 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = ((0x224a100a | (0x5e6ac8f0cdb1ed94 & ~ 0x6ecb718e)) < 0x7113303a ? 1 : 0);  /* 0x10086c454 */
    uint64_t v14_c45c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc80)) + ((0x224a100a | (0x5e6ac8f0cdb1ed94 & ~ 0x6ecb718e)) < 0x7113303a ? 1 : 0));  /* 0x10086c45c */
    goto *(v14_c45c);  /* unresolved indirect jump */  /* 0x10086c464 */
    *(uint64_t *)((sp - 0x1) + 0x18) = @selector(data);  /* 0x10086c470 */
    id r_c474 = [0 data:t_92a4];  /* 0x10086c474 */
    uint64_t t_c47c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c474);  /* 0x10086c47c */
    *(uint64_t *)((sp - 0x1) + 0x40) = t_c47c;  /* 0x10086c480 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x10086c4fc */
    /* 0x10086c52c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x40) = ((0x0 & ~ 0xd0975f04) & ~ 0x1ed2898d != 0x491cde14 ? 1 : 0);  /* 0x10086c54c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1590)) + ((0x0 & ~ 0xd0975f04) & ~ 0x1ed2898d != 0x491cde14 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086c55c */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10086c56c */
    /* 0x10086c59c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x10086c5bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1550)) + 0x1));  /* unresolved indirect jump */  /* 0x10086c5cc */
    *(uint64_t *)((sp - 0x1) + 0x160c) = 0x0;  /* 0x10086c5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1540)) + 0x0));  /* unresolved indirect jump */  /* 0x10086c5f8 */
    *(uint64_t *)((sp - 0x1) + 0x154c) = 0x1;  /* 0x10086c620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1480)) + 0x1));  /* unresolved indirect jump */  /* 0x10086c634 */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x1;  /* 0x10086c640 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1470)) + 0x8));  /* unresolved indirect jump */  /* 0x10086c650 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t_c47c;  /* 0x10086c654 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x1;  /* 0x10086c66c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4b0)) + 0x8));  /* unresolved indirect jump */  /* 0x10086c684 */
    id r_c68c = [*(uint64_t *)((sp - 0x1) + 0x40) data:t_92a4];  /* 0x10086c68c */
    *(uint64_t *)((sp - 0x1) + 0x38) = r_c68c;  /* 0x10086c690 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x0;  /* 0x10086c6f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x720)) + 0x0));  /* unresolved indirect jump */  /* 0x10086c700 */
    *(uint64_t *)((sp - 0x1) + 0x38) = r_c68c;  /* 0x10086c708 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x1;  /* 0x10086c720 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0x0;  /* 0x10086c75c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc40)) + 0x0));  /* unresolved indirect jump */  /* 0x10086c76c */
    _objc_release(0xe8b79b14);  /* 0x10086c774 */
    goto L_10086beac;  /* 0x10086c778 */
L_10086c77c:;
    _objc_release(t_a7c8);  /* 0x10086c780 */
    /* 0x10086c7b4: umull x8, w8, w9 */
    _objc_release(t_a7c8);  /* 0x10086c7dc */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = ((0xeebfff7f & ~ 0x61c6c6b) >> 0x3e + 0xf7295b9b - 0x3c46c300 - 0xf7295b9b < 0x8790a55c ? 1 : 0);  /* 0x10086c7e0 */
    uint64_t v8_c7e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x520)) + ((0xeebfff7f & ~ 0x61c6c6b) >> 0x3e + 0xf7295b9b - 0x3c46c300 - 0xf7295b9b < 0x8790a55c ? 1 : 0));  /* 0x10086c7e8 */
    goto *(v8_c7e8);  /* unresolved indirect jump */  /* 0x10086c7f0 */
L_10086c7f4:;
    _objc_release(t_92a4);  /* 0x10086c7f8 */
    /* 0x10086c830: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x0;  /* 0x10086c854 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4f0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086c864 */
    _objc_release(0xf7295b9b);  /* 0x10086c86c */
    _objc_release(0xf7295b9b);  /* 0x10086c8c0 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = ((0x7a528d11 & ~ 0x1851e50c8 - 0x7a528d11 + 0x1ff4cddd9) < 0x4cf7da46 ? 1 : 0);  /* 0x10086c8c4 */
    uint64_t v8_c8cc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7a0)) + ((0x7a528d11 & ~ 0x1851e50c8 - 0x7a528d11 + 0x1ff4cddd9) < 0x4cf7da46 ? 1 : 0));  /* 0x10086c8cc */
    goto *(v8_c8cc);  /* unresolved indirect jump */  /* 0x10086c8d4 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x0;  /* 0x10086c934 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x770)) + 0x0));  /* unresolved indirect jump */  /* 0x10086c944 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x40));  /* 0x10086c94c */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x1;  /* 0x10086c964 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4b0)) + 0x8));  /* unresolved indirect jump */  /* 0x10086c984 */
    _objc_release(0xe8b79b14);  /* 0x10086c98c */
    uint64_t v8_c9bc = (0x7e634cc1 | ~ 0xc4a25c0e + 0xc4a25c0e) madd 0xe30b0a32 | ~ 0x7a528d11 & ~ (0x7e634cc1 | ~ 0xc4a25c0e + 0xc4a25c0e) madd 0xe30b0a32 & ~ 0x7a528d11;  /* 0x10086c9bc */
    _objc_release(0xe8b79b14);  /* 0x10086c9e0 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0);  /* 0x10086c9e4 */
    uint64_t v8_c9ec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd90)) + ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0));  /* 0x10086c9ec */
    goto *(v8_c9ec);  /* unresolved indirect jump */  /* 0x10086c9f4 */
    uint64_t v11_ca30 = (0x44223122 / 0xd87f41d9) & 0x853b98da + v8_c9ec - 0x1a65a4d8 - v8_c9ec & ~ 0xac36e5b6 << 0x1 - (0x44223122 / 0xd87f41d9) & 0x853b98da + v8_c9ec - 0x1a65a4d8 - v8_c9ec ^ 0xac36e5b6;  /* 0x10086ca30 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = (v11_ca30 < 0xfee20d9e ? 1 : 0);  /* 0x10086ca44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x760)) + (v11_ca30 < 0xfee20d9e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086ca54 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0x0;  /* 0x10086cab4 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x1;  /* 0x10086cabc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x730)) + 0x8));  /* unresolved indirect jump */  /* 0x10086cacc */
    uint64_t v8_cb28 = (0xf86fdf59 & ~ (0xfbffd794 & ~ 0x5be3c794)) | (0xfbffd794 & ~ 0x5be3c794) & ~ 0xf86fdf59 ^ 0x646c42df | ~ (0xfbffd794 & ~ 0x5be3c794) | ~ 0x9c039d86;  /* 0x10086cb28 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = ((v8_cb28 + (v8_cb28 ^ 0xb6a4d369)) - (v8_cb28 & ~ 0xb6a4d369) < 0x6d51a5ec ? 1 : 0);  /* 0x10086cb54 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x0;  /* 0x10086cb94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086cba4 */
    _objc_release(0x81d0ee7b);  /* 0x10086cbac */
    /* 0x10086cbd0: umull x8, w8, w9 */
    _objc_release(0x81d0ee7b);  /* 0x10086cc08 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = ((0xfb7a8fdd & ~ (0xd97a8add & ~ 0x7a528d11)) > 0xf4f5be5d ? 1 : 0);  /* 0x10086cc0c */
    uint64_t v8_cc14 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x670)) + ((0xfb7a8fdd & ~ (0xd97a8add & ~ 0x7a528d11)) > 0xf4f5be5d ? 1 : 0));  /* 0x10086cc14 */
    goto *(v8_cc14);  /* unresolved indirect jump */  /* 0x10086cc1c */
    _objc_release(t_a7c8);  /* 0x10086cc24 */
    _objc_release(t_92a4);  /* 0x10086cc2c */
    _objc_release(t_aa08);  /* 0x10086cc34 */
    _objc_release(0x7a528d11);  /* 0x10086cc3c */
    _objc_release(t_a7c8);  /* 0x10086cc88 */
    _objc_release(t_92a4);  /* 0x10086cc90 */
    _objc_release(t_aa08);  /* 0x10086cc98 */
    _objc_release(0x7a528d11);  /* 0x10086cca0 */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x0;  /* 0x10086cca4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086ccb4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x30));  /* 0x10086ccbc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x10086ccc4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x10086cccc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x10));  /* 0x10086ccd4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x8));  /* 0x10086ccdc */
    _objc_release(0x691a6d25);  /* 0x10086cce4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10086cd1c;  /* 0x10086cd14 */
L_10086cd18:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10086cd18 */
L_10086cd1c:;
    goto L_1018dad84;  /* 0x10086cd1c */
L_10086cd20:;
    _objc_release(t_aa08);  /* 0x10086cd24 */
    uint64_t v8_cd5c = ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0) | ~ 0x197b475a21bb17b0 + 0x197b475a21bb17b0 + 0x1;  /* 0x10086cd5c */
    _objc_release(t_aa08);  /* 0x10086cd7c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ac) = ((v8_cd5c & ~ (0x0 ^ v8_cd5c)) > 0x82e9f531 ? 1 : 0);  /* 0x10086cd80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0)) + ((v8_cd5c & ~ (0x0 ^ v8_cd5c)) > 0x82e9f531 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086cd90 */
    uint64_t v10_cda8 = 0x2c385d0f & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0)) + ((v8_cd5c & ~ (0x0 ^ v8_cd5c)) > 0x82e9f531 ? 1 : 0)));  /* 0x10086cda8 */
    uint64_t v11_cdac = 0x2c385d0f ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0)) + ((v8_cd5c & ~ (0x0 ^ v8_cd5c)) > 0x82e9f531 ? 1 : 0)));  /* 0x10086cdac */
    /* 0x10086cdcc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x106c) = ((v11_cdac + 0x2c385d0f) - v10_cda8 + 0xfac4cc30 >> 0x3d != 0x501f1a7e ? 1 : 0);  /* 0x10086cde4 */
    uint64_t v9_cdec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xfa0)) + ((v11_cdac + 0x2c385d0f) - v10_cda8 + 0xfac4cc30 >> 0x3d != 0x501f1a7e ? 1 : 0));  /* 0x10086cdec */
    goto *(v9_cdec);  /* unresolved indirect jump */  /* 0x10086cdf4 */
    _objc_retain(0x81d0ee7b);  /* 0x10086cdfc */
    uint64_t t_ce38 = (uint64_t)_objc_retain(0x81d0ee7b);  /* 0x10086ce38 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10086ce44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x15b0)) + 0x0));  /* unresolved indirect jump */  /* 0x10086ce54 */
    _objc_release(0x81d0ee7b);  /* 0x10086ce5c */
    uint64_t v8_cea8 = (0x23ee4ec9ed050b56 | ~ 0x0) | ~ (0x0 | ~ 0x23ee4ec9ed050b56) ^ 0x6a17833 | ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0);  /* 0x10086cea8 */
    _objc_release(0x81d0ee7b);  /* 0x10086cec0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6dc) = (v8_cea8 > 0x488a2d66 ? 1 : 0);  /* 0x10086cec4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x610)) + (v8_cea8 > 0x488a2d66 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086ced4 */
    _objc_release(0x0);  /* 0x10086cedc */
    uint64_t v9_cefc = (0x67151fdc & ~ 0x5e71473b) - (0x5e71473b & ~ 0x67151fdc) ^ ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0);  /* 0x10086cefc */
    uint64_t v9_cf04 = ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0) - ((v8_c9bc | ~ 0x81d0ee7b) & ~ (v8_c9bc & ~ 0x81d0ee7b) < 0x1a65a4d8 ? 1 : 0) & ~ v9_cefc;  /* 0x10086cf04 */
    uint64_t v8_cf14 = (0x0 & ~ (0x67151fdc & ~ 0x5e71473b) - (0x5e71473b & ~ 0x67151fdc) + v9_cf04) | (0x67151fdc & ~ 0x5e71473b) - (0x5e71473b & ~ 0x67151fdc) + v9_cf04 & ~ 0x0;  /* 0x10086cf14 */
    _objc_release(0x0);  /* 0x10086cf38 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7dc) = ((v8_cf14 + 0x81d0ee7b) - (0x81d0ee7b & v8_cf14) < 0x1391c037 ? 1 : 0);  /* 0x10086cf3c */
    uint64_t v8_cf44 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x710)) + ((v8_cf14 + 0x81d0ee7b) - (0x81d0ee7b & v8_cf14) < 0x1391c037 ? 1 : 0));  /* 0x10086cf44 */
    goto *(v8_cf44);  /* unresolved indirect jump */  /* 0x10086cf4c */
}

// ---- 0x10086cf50..0x10086ea94 (1745 insns) ----
uint64_t sub_10086cf50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xac0];
    uint64_t r_e19c;
    uint64_t r_e5e0;
    uint64_t t_de70;
    uint64_t t_df38;
    uint64_t t_df40;
    uint64_t t_e1a4;
    uint64_t t_e5e8;
    uint64_t v10_d530;
    uint64_t v10_d54c;
    uint64_t v10_d644;
    uint64_t v10_d794;
    uint64_t v11_e20c;
    uint64_t v11_e218;
    uint64_t v11_e540;
    uint64_t v11_e550;
    uint64_t v12_e520;
    uint64_t v14_d888;
    uint64_t v14_df28;
    uint64_t v14_e0ac;
    uint64_t v14_e86c;
    uint64_t v15_e29c;
    uint64_t v16_e288;
    uint64_t v17_e28c;
    uint64_t v17_e298;
    uint64_t v25_ea74;
    uint64_t v8_d9d4;
    uint64_t v8_da1c;
    uint64_t v8_dd18;
    uint64_t v8_dd94;
    uint64_t v8_dde4;
    uint64_t v8_e378;
    uint64_t v8_e9d8;
    uint64_t v9_d7a0;
L_10086cf50:;
    *(uint64_t *)(frame + 0x6b4) = 0x101a2a2e0;  /* 0x10086cf7c */
    *(uint64_t *)(frame + 0x6b0) = 0x1f30e;  /* 0x10086cf8c */
    *(uint64_t *)(frame + 0x6a4) = 0x101c2dc28;  /* 0x10086cf98 */
    *(uint64_t *)(frame + 0x694) = 0x101c2dc38;  /* 0x10086cfa4 */
    *(uint64_t *)(frame + 0x684) = 0x101a2a2e0;  /* 0x10086cfa8 */
    *(uint64_t *)(frame + 0x680) = 0x1f311;  /* 0x10086cfb0 */
    *(uint64_t *)(frame + 0x674) = 0x101c2dc48;  /* 0x10086cfbc */
    *(uint64_t *)(frame + 0x664) = 0x101c2dc58;  /* 0x10086cfc8 */
    *(uint64_t *)(frame + 0x654) = 0x101a2a2e0;  /* 0x10086cfcc */
    *(uint64_t *)(frame + 0x650) = 0x1f315;  /* 0x10086cfd4 */
    *(uint64_t *)(frame + 0x644) = 0x101c2dc68;  /* 0x10086cfe0 */
    *(uint64_t *)(frame + 0x634) = 0x101c2dc78;  /* 0x10086cfec */
    *(uint64_t *)(frame + 0x624) = 0x101a2a2e0;  /* 0x10086cff0 */
    *(uint64_t *)(frame + 0x620) = 0x1f318;  /* 0x10086cff8 */
    *(uint64_t *)(frame + 0x614) = 0x101c2dc88;  /* 0x10086d004 */
    *(uint64_t *)(frame + 0x604) = 0x101c2dc98;  /* 0x10086d010 */
    *(uint64_t *)(frame + 0x5f4) = 0x101c2dca8;  /* 0x10086d01c */
    *(uint64_t *)(frame + 0x5e4) = 0x101c2dcb8;  /* 0x10086d028 */
    *(uint64_t *)(frame + 0x5d4) = 0x101a2a2e0;  /* 0x10086d02c */
    *(uint64_t *)(frame + 0x5d0) = 0x1f31e;  /* 0x10086d034 */
    *(uint64_t *)(frame + 0x5c4) = 0x101c2dcc8;  /* 0x10086d040 */
    *(uint64_t *)(frame + 0x5b4) = 0x101c2dcd8;  /* 0x10086d04c */
    *(uint64_t *)(frame + 0x5a4) = 0x101a2a2e0;  /* 0x10086d050 */
    *(uint64_t *)(frame + 0x5a0) = 0x1f321;  /* 0x10086d058 */
    *(uint64_t *)(frame + 0x594) = 0x101c2dce8;  /* 0x10086d064 */
    *(uint64_t *)(frame + 0x584) = 0x101c2dcf8;  /* 0x10086d070 */
    *(uint64_t *)(frame + 0x574) = 0x101c2dd08;  /* 0x10086d07c */
    *(uint64_t *)(frame + 0x564) = 0x101a2a2e0;  /* 0x10086d080 */
    *(uint64_t *)(frame + 0x560) = 0x1f325;  /* 0x10086d088 */
    *(uint64_t *)(frame + 0x554) = 0x101c2dd18;  /* 0x10086d094 */
    *(uint64_t *)(frame + 0x544) = 0x101c2dd28;  /* 0x10086d0a0 */
    *(uint64_t *)(frame + 0x534) = 0x101a2a2e0;  /* 0x10086d0a4 */
    *(uint64_t *)(frame + 0x530) = 0x1f328;  /* 0x10086d0ac */
    *(uint64_t *)(frame + 0x524) = 0x101c2dd38;  /* 0x10086d0b8 */
    *(uint64_t *)(frame + 0x514) = 0x101c2dd48;  /* 0x10086d0c4 */
    *(uint64_t *)(frame + 0x504) = 0x101a2a2e0;  /* 0x10086d0c8 */
    *(uint64_t *)(frame + 0x500) = 0x1f32c;  /* 0x10086d0d0 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c2dd58;  /* 0x10086d0dc */
    *(uint64_t *)(frame + 0x4e4) = 0x101c2dd68;  /* 0x10086d0e8 */
    *(uint64_t *)(frame + 0x4d4) = 0x101a2a2e0;  /* 0x10086d0ec */
    *(uint64_t *)(frame + 0x4d0) = 0x1f335;  /* 0x10086d0f4 */
    *(uint64_t *)(frame + 0x4c4) = 0x101c2dd78;  /* 0x10086d100 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c2dd88;  /* 0x10086d10c */
    *(uint64_t *)(frame + 0x4a4) = 0x101a2a2e0;  /* 0x10086d110 */
    *(uint64_t *)(frame + 0x4a0) = 0x1f332;  /* 0x10086d118 */
    *(uint64_t *)(frame + 0x494) = 0x101c2dd98;  /* 0x10086d124 */
    *(uint64_t *)(frame + 0x484) = 0x101c2dda8;  /* 0x10086d130 */
    *(uint64_t *)(frame + 0x474) = 0x101a2a2e0;  /* 0x10086d134 */
    *(uint64_t *)(frame + 0x470) = 0x1f335;  /* 0x10086d138 */
    *(uint64_t *)(frame + 0x464) = 0x101c2ddb8;  /* 0x10086d14c */
    *(uint64_t *)(frame + 0x454) = 0x101c2ddc8;  /* 0x10086d150 */
    *(uint64_t *)(frame + 0x444) = 0x101a2a2e0;  /* 0x10086d154 */
    *(uint64_t *)(frame + 0x440) = 0x1f339;  /* 0x10086d164 */
    *(uint64_t *)(frame + 0x434) = 0x101c2ddd8;  /* 0x10086d168 */
    *(uint64_t *)(frame + 0x424) = 0x101c2dde8;  /* 0x10086d174 */
    *(uint64_t *)(frame + 0x414) = 0x101a2a2e0;  /* 0x10086d178 */
    *(uint64_t *)(frame + 0x410) = 0x1f33c;  /* 0x10086d180 */
    *(uint64_t *)(frame + 0x404) = 0x101c2ddf8;  /* 0x10086d194 */
    *(uint64_t *)(frame + 0x3f4) = 0x101c2de08;  /* 0x10086d198 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c2de18;  /* 0x10086d1ac */
    *(uint64_t *)(frame + 0x3d4) = 0x101c2de28;  /* 0x10086d1b0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101a2a2e0;  /* 0x10086d1b4 */
    *(uint64_t *)(frame + 0x3c0) = 0x1f342;  /* 0x10086d1c4 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c2de38;  /* 0x10086d1c8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c2de48;  /* 0x10086d1dc */
    *(uint64_t *)(frame + 0x394) = 0x101c2de58;  /* 0x10086d1e0 */
    *(uint64_t *)(frame + 0x384) = 0x101c2de68;  /* 0x10086d1ec */
    *(uint64_t *)(frame + 0x374) = 0x101a2a2e0;  /* 0x10086d1f0 */
    *(uint64_t *)(frame + 0x370) = 0x1f348;  /* 0x10086d1f8 */
    *(uint64_t *)(frame + 0x364) = 0x101c2de78;  /* 0x10086d20c */
    *(uint64_t *)(frame + 0x354) = 0x101c2de88;  /* 0x10086d210 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x10086d214 */
    *(uint64_t *)(frame + 0x340) = 0x1f34b;  /* 0x10086d21c */
    *(uint64_t *)(frame + 0x334) = 0x101a2a2e0;  /* 0x10086d220 */
    *(uint64_t *)(frame + 0x330) = 0x1f34d;  /* 0x10086d228 */
    *(uint64_t *)(frame + 0x324) = 0x101c2de98;  /* 0x10086d23c */
    *(uint64_t *)(frame + 0x314) = 0x101c2dea8;  /* 0x10086d240 */
    *(uint64_t *)(frame + 0x304) = 0x101a2a2e0;  /* 0x10086d244 */
    *(uint64_t *)(frame + 0x300) = 0x1f364;  /* 0x10086d248 */
    *(uint64_t *)(frame + 0x2f4) = 0x101a2a2e0;  /* 0x10086d24c */
    *(uint64_t *)(frame + 0x2f0) = 0x1f351;  /* 0x10086d254 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c2deb8;  /* 0x10086d260 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c2dec8;  /* 0x10086d26c */
    *(uint64_t *)(frame + 0x2c4) = 0x101a2a2e0;  /* 0x10086d270 */
    *(uint64_t *)(frame + 0x2c0) = 0x1f358;  /* 0x10086d278 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x10086d27c */
    *(uint64_t *)(frame + 0x2b0) = 0x1f355;  /* 0x10086d284 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c2ded8;  /* 0x10086d290 */
    *(uint64_t *)(frame + 0x294) = 0x101c2dee8;  /* 0x10086d29c */
    *(uint64_t *)(frame + 0x284) = 0x101a2a2e0;  /* 0x10086d2a0 */
    *(uint64_t *)(frame + 0x280) = 0x1f358;  /* 0x10086d2a4 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x10086d2a8 */
    *(uint64_t *)(frame + 0x270) = 0x1f364;  /* 0x10086d2ac */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x10086d2b0 */
    *(uint64_t *)(frame + 0x260) = 0x1f35a;  /* 0x10086d2b8 */
    *(uint64_t *)(frame + 0x254) = 0x101c2def8;  /* 0x10086d2cc */
    *(uint64_t *)(frame + 0x244) = 0x101c2df08;  /* 0x10086d2d0 */
    *(uint64_t *)(frame + 0x234) = 0x101a2a2e0;  /* 0x10086d2d4 */
    *(uint64_t *)(frame + 0x230) = 0x1f361;  /* 0x10086d2dc */
    *(uint64_t *)(frame + 0x220) = 0x1f35e;  /* 0x10086d2e4 */
    *(uint64_t *)(frame + 0x214) = 0x101c2df18;  /* 0x10086d2f0 */
    *(uint64_t *)(frame + 0x224) = 0x101a2a2e0;  /* 0x10086d2fc */
    *(uint64_t *)(frame + 0x204) = 0x101c2df28;  /* 0x10086d300 */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x10086d304 */
    *(uint64_t *)(frame + 0x1f0) = 0x1f361;  /* 0x10086d308 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c2df38;  /* 0x10086d314 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c2df48;  /* 0x10086d320 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x10086d324 */
    *(uint64_t *)(frame + 0x1c0) = 0x1f364;  /* 0x10086d328 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c2df58;  /* 0x10086d334 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c2df68;  /* 0x10086d340 */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x10086d344 */
    *(uint64_t *)(frame + 0x190) = 0x1f30f;  /* 0x10086d34c */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x10086d350 */
    *(uint64_t *)(frame + 0x180) = 0x1f312;  /* 0x10086d358 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x10086d35c */
    *(uint64_t *)(frame + 0x170) = 0x1f316;  /* 0x10086d364 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x10086d368 */
    *(uint64_t *)(frame + 0x160) = 0x1f319;  /* 0x10086d370 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x10086d374 */
    *(uint64_t *)(frame + 0x150) = 0x1f31c;  /* 0x10086d37c */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x10086d380 */
    *(uint64_t *)(frame + 0x140) = 0x1f31f;  /* 0x10086d388 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x10086d38c */
    *(uint64_t *)(frame + 0x130) = 0x1f322;  /* 0x10086d394 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x10086d398 */
    *(uint64_t *)(frame + 0x120) = 0x1f326;  /* 0x10086d3a0 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10086d3a4 */
    *(uint64_t *)(frame + 0x110) = 0x1f32a;  /* 0x10086d3ac */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x10086d3b0 */
    *(uint64_t *)(frame + 0x100) = 0x1f32d;  /* 0x10086d3b8 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x10086d3bc */
    *(uint64_t *)(frame + 0xf0) = 0x1f330;  /* 0x10086d3c4 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10086d3c8 */
    *(uint64_t *)(frame + 0xe0) = 0x1f333;  /* 0x10086d3d0 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10086d3d4 */
    *(uint64_t *)(frame + 0xd0) = 0x1f337;  /* 0x10086d3dc */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10086d3e0 */
    *(uint64_t *)(frame + 0xc0) = 0x1f33a;  /* 0x10086d3e8 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x10086d3ec */
    *(uint64_t *)(frame + 0xb0) = 0x1f33d;  /* 0x10086d3f4 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10086d3f8 */
    *(uint64_t *)(frame + 0xa0) = 0x1f340;  /* 0x10086d400 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10086d404 */
    *(uint64_t *)(frame + 0x90) = 0x1f343;  /* 0x10086d40c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10086d410 */
    *(uint64_t *)(frame + 0x80) = 0x1f346;  /* 0x10086d418 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10086d41c */
    *(uint64_t *)(frame + 0x70) = 0x1f349;  /* 0x10086d424 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10086d428 */
    *(uint64_t *)(frame + 0x60) = 0x1f34e;  /* 0x10086d430 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10086d434 */
    *(uint64_t *)(frame + 0x50) = 0x1f352;  /* 0x10086d43c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10086d440 */
    *(uint64_t *)(frame + 0x40) = 0x1f356;  /* 0x10086d448 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10086d44c */
    *(uint64_t *)(frame + 0x30) = 0x1f35b;  /* 0x10086d454 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10086d458 */
    *(uint64_t *)(frame + 0x20) = 0x1f35f;  /* 0x10086d460 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10086d464 */
    *(uint64_t *)(frame + 0x10) = 0x1f362;  /* 0x10086d46c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10086d470 */
    *(uint64_t *)(frame + 0x0) = 0x1f365;  /* 0x10086d478 */
    /* 0x10086d4c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6a0) = ((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc + 0xb9098887 >> 0x3d > 0xaeb06dc1 ? 1 : 0);  /* 0x10086d4d8 */
    if (((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc + 0xb9098887 >> 0x3d > 0xaeb06dc1 ) goto L_10086e878;  /* 0x10086d4e8 */
    goto L_10086e880;  /* 0x10086d4e8 */
    uint64_t v10_d530 = (0xce4db105 & ~ (0xdd8c074b & ~ (0x78cda075 / 0xa7ae493)) | (0x78cda075 / 0xa7ae493) & ~ 0xdd8c074b) | (0xdd8c074b & ~ (0x78cda075 / 0xa7ae493)) | (0x78cda075 / 0xa7ae493) & ~ 0xdd8c074b & ~ 0xce4db105;  /* 0x10086d530 */
    uint64_t v10_d54c = (v10_d530 ^ 0x4554af45) | ~ (0xdd8c074b & ~ (0x78cda075 / 0xa7ae493)) | (0x78cda075 / 0xa7ae493) & ~ 0xdd8c074b | ~ 0x8b191e40;  /* 0x10086d54c */
    *(uint64_t *)(frame + 0x430) = ((v10_d54c + 0x6486a21) < 0xda7d018d ? 1 : 0);  /* 0x10086d56c */
    if (((v10_d54c + 0x6486a21) < 0xda7d018d ) goto L_10086d580;  /* 0x10086d57c */
    goto L_10086d588;  /* 0x10086d57c */
    *(uint64_t *)(frame + 0x6ac) = dispatch_table_101c2dc28[((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc + 0xb9098887 >> 0x3d > 0xaeb06dc1 ? 1 : 0)];  /* 0x10086d584 */
    /* 0x10086d5b0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6ac) = dispatch_table_101c2dc28[((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc + 0xb9098887 >> 0x3d > 0xaeb06dc1 ? 1 : 0)];  /* 0x10086d5dc */
    *(uint64_t *)(frame + 0x420) = ((0x1 & ~ 0xd44d14d1) << 0x1 - 0xd44d14d0 == 0x1fe04115 ? 1 : 0);  /* 0x10086d5e0 */
    if (((0x1 & ~ 0xd44d14d1) << 0x1 - 0xd44d14d0 == 0x1fe04115 ) goto L_10086d588;  /* 0x10086d5f0 */
    goto L_10086d5f4;  /* 0x10086d5f0 */
    uint64_t v10_d644 = (0x8d0f6df7 | ~ (0x285cff98 | ~ 0xd2886fec)) - 0xa42ead22 & ~ 0x2e3a6310 - (0x2e3a6310 & ~ (0x8d0f6df7 | ~ (0x285cff98 | ~ 0xd2886fec)) - 0xa42ead22);  /* 0x10086d644 */
    *(uint64_t *)(frame + 0x400) = (v10_d644 < 0x93d9bf12 ? 1 : 0);  /* 0x10086d658 */
    if ((v10_d644 < 0x93d9bf12 ) goto L_10086e410;  /* 0x10086d668 */
    goto L_10086e410;  /* 0x10086d668 */
    _objc_retain(x22);  /* 0x10086d670 */
    _objc_retain(x22);  /* 0x10086d6bc */
    *(uint64_t *)(frame + 0x510) = ((0x127b6cd5 ^ a1) + (0x127b6cd5 & a1) madd 0x73013d1c < 0x39482d94 ? 1 : 0);  /* 0x10086d6c0 */
    if (((0x127b6cd5 ^ a1) + (0x127b6cd5 & a1) madd 0x73013d1c < 0x39482d94 ) goto L_10086d6d4;  /* 0x10086d6d0 */
    goto L_10086d66c;  /* 0x10086d6d0 */
    *(uint64_t *)(frame + 0x4f0) = 0x1;  /* 0x10086d6e4 */
    *(uint64_t *)(frame + 0x4e0) = 0x1;  /* 0x10086d728 */
    goto L_10086e76c;  /* dispatch[1] */  /* 0x10086d738 */
    _objc_release(a0);  /* 0x10086d740 */
    return 0;  /* 0x10086d75c */
    uint64_t v10_d794 = (0x94cf1b57 & ~ 0xaa85af50) - (0xaa85af50 & ~ 0x94cf1b57) + 0xda9ac9ef | ~ 0x9d573744 * (0x94cf1b57 & ~ 0xaa85af50) - (0xaa85af50 & ~ 0x94cf1b57) + 0xda9ac9ef & ~ 0x9d573744;  /* 0x10086d794 */
    uint64_t v9_d7a0 = (0x94cf1b57 & ~ 0xaa85af50) - (0xaa85af50 & ~ 0x94cf1b57) + 0xda9ac9ef | 0x9d573744 madd (0x94cf1b57 & ~ 0xaa85af50) - (0xaa85af50 & ~ 0x94cf1b57) + 0xda9ac9ef & 0x9d573744;  /* 0x10086d7a0 */
    *(uint64_t *)(frame + 0xa90) = ((v9_d7a0 + 0xf1abf108) > 0x6c46cb9b ? 1 : 0);  /* 0x10086d7c0 */
    if (((v9_d7a0 + 0xf1abf108) > 0x6c46cb9b ) goto L_10086d760;  /* 0x10086d7d0 */
    goto L_10086d7d4;  /* 0x10086d7d0 */
    *(uint64_t *)(frame + 0xa70) = 0x1;  /* 0x10086d83c */
    /* 0x10086d87c: umull x14, w14, w12 */
    uint64_t v14_d888 = ((0x77fcfdd4 / 0x42f36b2c) + 0x66589172 + (0x19938912 | ~ (0x77fcfdd4 / 0x42f36b2c)) >> 0x2 >> 0x3a < 0x57f8a94f ? 1 : 0);  /* 0x10086d888 */
    *(uint64_t *)(frame + 0xa60) = v14_d888;  /* 0x10086d88c */
    goto *(dispatch_101c2de48[v14_d888]);  /* table 101c2de48, 64 entries; first: 0x10086d860, 0x10086d8a0, 0x10086d924, 0x10086d924, 0x10086d974, 0x10086d924 ... */  /* 0x10086d89c */
    [a0 appendData:x22];  /* 0x10086d8a8 */
    /* 0x10086d8e4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa50) = 0x0;  /* 0x10086d908 */
    /* 0x10086d934: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa40) = 0x1;  /* 0x10086d960 */
    goto L_10086d924;  /* dispatch[1] */  /* 0x10086d970 */
    *(uint64_t *)(frame + 0xa20) = 0;  /* 0x10086d984 */
    goto *(0x800805560086d9a0);  /* unresolved indirect jump */  /* 0x10086d994 */
    _objc_release(x22);  /* 0x10086d99c */
    uint64_t v8_d9d4 = (0x10a7b4e8 & ~ 0xf9fcff45) | (0xf9fcff45 & ~ 0x10a7b4e8) ^ (0x10a7b4e8 & ~ 0xd8e74f3e) | (0xd8e74f3e & ~ 0x10a7b4e8) | ~ (0xf9fcff45 | ~ 0xd8e74f3e);  /* 0x10086d9d4 */
    _objc_release(x22);  /* 0x10086da10 */
    *(uint64_t *)(frame + 0xa10) = ((v8_d9d4 ^ 0x3df62fac) + (v8_d9d4 & 0x3df62fac) | 0xf602ce64 * 0x43cd4eff < 0x60c9daa0 ? 1 : 0);  /* 0x10086da14 */
    uint64_t v8_da1c = dispatch_table_101c2de88[((v8_d9d4 ^ 0x3df62fac) + (v8_d9d4 & 0x3df62fac) | 0xf602ce64 * 0x43cd4eff < 0x60c9daa0 ? 1 : 0)];  /* 0x10086da1c */
    goto *(v8_da1c);  /* unresolved indirect jump */  /* 0x10086da24 */
    _objc_release(0x3df62fac);  /* 0x10086da2c */
    *(uint64_t *)(frame + 0x870) = 0x1;  /* 0x10086da90 */
    goto L_10086ddf8;  /* dispatch[1] */  /* 0x10086daa0 */
    *(uint64_t *)(frame + 0x8a0) = 0x1;  /* 0x10086dab8 */
    goto *(0x800805560086ea2c);  /* unresolved indirect jump */  /* 0x10086dac8 */
    *(uint64_t *)(frame + 0x8d0) = ((0x57cafeba53df & ~ 0xcc9ea905) > 0xf5d77c4f ? 1 : 0);  /* 0x10086db40 */
    /* 0x10086db98: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x8c0) = ((0xead7e25eb10d76d | ~ 0x55a4af0f) >> 0x3d > 0x5de1712f ? 1 : 0);  /* 0x10086dba8 */
    if (((0xead7e25eb10d76d | ~ 0x55a4af0f) >> 0x3d > 0x5de1712f ) goto L_10086db64;  /* 0x10086dbb8 */
    goto L_10086daa4;  /* 0x10086dbb8 */
    *(uint64_t *)(frame + 0x9e0) = ((0x16c78fc9 & ~ 0x1de43a8b7f182a16) | (0x1de43a8b7f182a16 & ~ 0x16c78fc9) ^ 0x3e9deb2e < 0x72ee486 ? 1 : 0);  /* 0x10086dc30 */
    /* 0x10086dc68: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x9d0) = 0x1;  /* 0x10086dc80 */
    goto L_10086da30;  /* dispatch[1] */  /* 0x10086dc90 */
    *(uint64_t *)(frame + 0xc30) = (0 == 0x0 ? 1 : 0);  /* 0x10086dc9c */
    if ((0 == 0x0 ) goto L_10086dd40;  /* 0x10086dcac */
    goto L_10086dcb0;  /* 0x10086dcac */
    uint64_t v8_dd18 = (0x13679818 & ~ 0x3ba99634b24691f8) | (0x3ba99634b24691f8 & ~ 0x13679818) ^ 0xf252c57e | ~ (0x3ba99634b24691f8 | ~ 0xe1355d66);  /* 0x10086dd18 */
    *(uint64_t *)(frame + 0xbe0) = (v8_dd18 > 0x884558ed ? 1 : 0);  /* 0x10086dd2c */
    if ((v8_dd18 > 0x884558ed ) goto L_10086d674;  /* 0x10086dd3c */
    goto L_10086d66c;  /* 0x10086dd3c */
    uint64_t v8_dd94 = (0x94e9614f & ~ 0xbc6c3222bd19513) | (0xbc6c3222bd19513 & ~ 0x94e9614f) ^ 0xe0714d05 | ~ (0xbc6c3222bd19513 | ~ 0x74982c4a);  /* 0x10086dd94 */
    *(uint64_t *)(frame + 0xc10) = ((0x583e7daa & ~ v8_dd94) | (v8_dd94 & ~ 0x583e7daa) ^ 0xe5ec6df4 | ~ (v8_dd94 | ~ 0xbdd2105e) > 0xd943bb11 ? 1 : 0);  /* 0x10086dddc */
    uint64_t v8_dde4 = dispatch_table_101c2dd18[((0x583e7daa & ~ v8_dd94) | (v8_dd94 & ~ 0x583e7daa) ^ 0xe5ec6df4 | ~ (v8_dd94 | ~ 0xbdd2105e) > 0xd943bb11 ? 1 : 0)];  /* 0x10086dde4 */
    goto *(v8_dde4);  /* unresolved indirect jump */  /* 0x10086ddec */
    _objc_release(a0);  /* 0x10086ddf4 */
    /* 0x10086de14: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x10086de54 */
    *(uint64_t *)(frame + 0x860) = 0x0;  /* 0x10086de58 */
    goto L_10086ddf0;  /* dispatch[0] */  /* 0x10086de68 */
    uint64_t t_de70 = (uint64_t)__Unwind_Resume(0, @selector(appendData:), x22);  /* 0x10086de70 */
    /* 0x10086deb8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x910) = ((0x97a01134 / 0x55ef9fbf) ^ 0x8c00065e >> 0x3e != 0xb93068c6 ? 1 : 0);  /* 0x10086ded0 */
    *(uint64_t *)(frame + 0x900) = ((0xff8acff2 | ~ (0xfbbf7da3 & ~ 0xc3a392b0)) madd (0xff8acff2 & ~ (0xfbbf7da3 & ~ 0xc3a392b0)) == 0xd49373b ? 1 : 0);  /* 0x10086df20 */
    uint64_t v14_df28 = dispatch_table_101c2df08[((0xff8acff2 | ~ (0xfbbf7da3 & ~ 0xc3a392b0)) madd (0xff8acff2 & ~ (0xfbbf7da3 & ~ 0xc3a392b0)) == 0xd49373b ? 1 : 0)];  /* 0x10086df28 */
    goto *(v14_df28);  /* unresolved indirect jump */  /* 0x10086df30 */
    uint64_t t_df38 = sub_10062cba4(0xfe1ebe7a, @selector(appendData:), x22, a3, a4, a5);  /* 0x10086df38 */
    uint64_t t_df40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_df38);  /* 0x10086df40 */
    /* 0x10086df88: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x640) = ((0xad505f5 & ~ 0x0) != 0x1841e317 ? 1 : 0);  /* 0x10086dfac */
    if (((0xad505f5 & ~ 0x0) != 0x1841e317 ) goto L_10086e4f4;  /* 0x10086dfbc */
    goto L_10086e4f4;  /* 0x10086dfbc */
    /* 0x10086dfe8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc70) = 0x0;  /* 0x10086e004 */
    goto L_10086e018;  /* dispatch[0] */  /* 0x10086e014 */
    *(uint64_t *)(frame + 0xc50) = ((0x33bfe7ff & ~ 0x2280c4ac) - 0x82b6461a != 0x73696e15 ? 1 : 0);  /* 0x10086e058 */
    uint64_t v14_e0ac = ((0x9db98698 / 0x40ca50a5) ^ 0x527987a9 | 0x8e284c6a madd (0x9db98698 / 0x40ca50a5) ^ 0x527987a9 & 0x8e284c6a != 0xa9d3d49d ? 1 : 0);  /* 0x10086e0ac */
    *(uint64_t *)(frame + 0xc40) = v14_e0ac;  /* 0x10086e0b0 */
    goto *(dispatch_101c2dcf8[v14_e0ac]);  /* table 101c2dcf8, 64 entries; first: 0x10086e07c, 0x10086dc94, 0x10086dcb0, 0x10086dd40, 0x10086e578, 0x10086e578 ... */  /* 0x10086e0c0 */
    /* 0x10086e0f4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x610) = 0x1;  /* 0x10086e124 */
    /* 0x10086e158: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x600) = 0x1;  /* 0x10086e180 */
    goto L_10086e148;  /* dispatch[1] */  /* 0x10086e190 */
    id r_e19c = [t_df40 dataUsingEncoding:0x4];  /* 0x10086e19c */
    uint64_t t_e1a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e19c);  /* 0x10086e1a4 */
    uint64_t v11_e20c = (0xd14a2ced | ~ 0x65e5adf9) | ~ (0x65e5adf9 | ~ 0xd14a2ced) ^ 0x4ccd0b6e & ~ 0x5629c22b * (0xd14a2ced | ~ 0x65e5adf9) | ~ (0x65e5adf9 | ~ 0xd14a2ced) ^ 0x1220c001 & 0x5629c22b;  /* 0x10086e20c */
    uint64_t v11_e218 = (0xd14a2ced | ~ 0x65e5adf9) | ~ (0x65e5adf9 | ~ 0xd14a2ced) ^ 0x4ccd0b6e | 0x5629c22b madd (0xd14a2ced | ~ 0x65e5adf9) | ~ (0x65e5adf9 | ~ 0xd14a2ced) ^ 0x4ccd0b6e & 0x5629c22b;  /* 0x10086e218 */
    *(uint64_t *)(frame + 0xcb0) = ((v11_e218 - 0xe7f8ae15) - 0x36bcad7c + 0xe7f8ae15 < 0x40042f49 ? 1 : 0);  /* 0x10086e248 */
    uint64_t v16_e288 = (0x5fda0f9e & ~ 0xf98ce315) | (0xf98ce315 & ~ 0x5fda0f9e) ^ (0x5fda0f9e & ~ 0x1b130706) | (0x1b130706 & ~ 0x5fda0f9e) & ~ 0xf8905c12;  /* 0x10086e288 */
    uint64_t v17_e28c = (0x5fda0f9e & ~ 0xf98ce315) | (0xf98ce315 & ~ 0x5fda0f9e) ^ (0x5fda0f9e & ~ 0x1b130706) | (0x1b130706 & ~ 0x5fda0f9e) | ~ 0xf8905c12;  /* 0x10086e28c */
    uint64_t v17_e298 = (0x5fda0f9e & ~ 0xf98ce315) | (0xf98ce315 & ~ 0x5fda0f9e) ^ (0x5fda0f9e & ~ 0x1b130706) | (0x1b130706 & ~ 0x5fda0f9e) & 0xf8905c12;  /* 0x10086e298 */
    uint64_t v15_e29c = (0x5fda0f9e & ~ 0xf98ce315) | (0xf98ce315 & ~ 0x5fda0f9e) ^ (0x5fda0f9e & ~ 0x1b130706) | (0x1b130706 & ~ 0x5fda0f9e) | 0xf8905c12;  /* 0x10086e29c */
    /* 0x10086e2a4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xca0) = ((v15_e29c madd v17_e298) >> 0x3a | 0xe87f130f < 0x571b250 ? 1 : 0);  /* 0x10086e2b8 */
    if (((v15_e29c madd v17_e298) >> 0x3a | 0xe87f130f < 0x571b250 ) goto L_10086e264;  /* 0x10086e2c8 */
    goto L_10086e2cc;  /* 0x10086e2c8 */
    *(uint64_t *)(frame + 0xc80) = 0x0;  /* 0x10086e324 */
    goto L_10086dfc0;  /* dispatch[0] */  /* 0x10086e334 */
    uint64_t v8_e378 = (0x8f2375ea & ~ 0xc41cd0f8 - 0xda631afc) + (0x8f2375ea & ~ 0xc41cd0f8 - 0xda631afc) & 0x8ac16763 - 0x8ac16763 | 0xffeddec8;  /* 0x10086e378 */
    *(uint64_t *)(frame + 0x9a0) = ((v8_e378 | 0x6a4a73a3) madd (v8_e378 & 0x6a4a73a3) < 0x1133d34c ? 1 : 0);  /* 0x10086e3b0 */
    *(uint64_t *)(frame + 0x990) = 0x1;  /* 0x10086e3fc */
    goto L_10086da28;  /* dispatch[1] */  /* 0x10086e40c */
    *(uint64_t *)(frame + 0xab0) = ((0x31db76dbb8320000 & ~ 0x101a21000 - 0x63b6edb671c21000) > 0xcebbc9f6 ? 1 : 0);  /* 0x10086e468 */
    if (((0x31db76dbb8320000 & ~ 0x101a21000 - 0x63b6edb671c21000) > 0xcebbc9f6 ) goto L_10086e47c;  /* 0x10086e478 */
    goto L_10086e410;  /* 0x10086e478 */
    [a0 appendBytes:frame + 0x6ac length:0x4];  /* 0x10086e490 */
    *(uint64_t *)(frame + 0xaa0) = ((0x10cef659 & ~ 0x16a2ed61b) | (0x16a2ed61b & ~ 0x10cef659) != 0xd7bcb47b ? 1 : 0);  /* 0x10086e4e0 */
    if (((0x10cef659 & ~ 0x16a2ed61b) | (0x16a2ed61b & ~ 0x10cef659) != 0xd7bcb47b ) goto L_10086d760;  /* 0x10086e4f0 */
    goto L_10086d760;  /* 0x10086e4f0 */
    uint64_t v12_e520 = (dispatch_table_101c2de18[((0x10cef659 & ~ 0x16a2ed61b) | (0x16a2ed61b & ~ 0x10cef659) != 0xd7bcb47b ? 1 : 0)]) | ~ (0x2b6b8d45 | ~ 0x87c4d3fb) & 0xafefdfff | 0x8c69372b;  /* 0x10086e520 */
    uint64_t v11_e540 = (0x4e53185e & ~ (0x2b6b8d45 | ~ 0x87c4d3fb) & 0xafefdfff | 0x8c69372b + v12_e520 + 0x1) | (0x2b6b8d45 | ~ 0x87c4d3fb) & 0xafefdfff | 0x8c69372b + v12_e520 + 0x1 & ~ 0x4e53185e;  /* 0x10086e540 */
    uint64_t v11_e550 = (v11_e540 ^ (0x4e53185e & ~ 0x101c2de18) | (0x101c2de18 & ~ 0x4e53185e)) | ~ (0x2b6b8d45 | ~ 0x87c4d3fb) & 0xafefdfff | 0x8c69372b + v12_e520 + 0x1 | ~ 0x101c2de18;  /* 0x10086e550 */
    *(uint64_t *)(frame + 0x630) = (v11_e550 > 0x2efca6fd ? 1 : 0);  /* 0x10086e564 */
    if ((v11_e550 > 0x2efca6fd ) goto L_10086e0c4;  /* 0x10086e574 */
    goto L_10086e4f4;  /* 0x10086e574 */
    /* 0x10086e5a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc00) = 0x0;  /* 0x10086e5c4 */
    goto L_10086e5d8;  /* dispatch[0] */  /* 0x10086e5d4 */
    id r_e5e0 = [0 data:frame + 0x6ac];  /* 0x10086e5e0 */
    uint64_t t_e5e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e5e0);  /* 0x10086e5e8 */
    *(uint64_t *)(frame + 0xb80) = 0x1;  /* 0x10086e640 */
    /* 0x10086e670: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xb70) = 0x0;  /* 0x10086e688 */
    goto L_10086e69c;  /* dispatch[0] */  /* 0x10086e698 */
    *(uint64_t *)(frame + 0xb50) = ((0xbc02a74fe5bff3f3 & ~ 0xc26d5d57 - 0x78054e9f0d92a297) ^ 0xfa1bcfa > 0x50c098a8 ? 1 : 0);  /* 0x10086e710 */
    /* 0x10086e748: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xb40) = 0x1;  /* 0x10086e758 */
    goto L_10086e76c;  /* dispatch[1] */  /* 0x10086e768 */
    _objc_release(0x5fda0f9e & ~ 0x1b130706);  /* 0x10086e770 */
    _objc_release(t_df40);  /* 0x10086e778 */
    [t_e5e8 length:frame + 0x6ac];  /* 0x10086e788 */
    /* 0x10086e7cc: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0xb20) = 0x0;  /* 0x10086e7f0 */
    goto L_10086e9a8;  /* dispatch[0] */  /* 0x10086e800 */
    *(uint64_t *)(frame + 0x960) = 0x1;  /* 0x10086e824 */
    *(uint64_t *)(frame + 0x950) = ((0x2a6e5c74 | ~ (0xb28550fd | ~ 0x7e46857e) & ~ 0x3204007c - 0x310352ba + 0x926c5d0c) > 0x5f179b9b ? 1 : 0);  /* 0x10086e864 */
    uint64_t v14_e86c = dispatch_table_101c2dee8[((0x2a6e5c74 | ~ (0xb28550fd | ~ 0x7e46857e) & ~ 0x3204007c - 0x310352ba + 0x926c5d0c) > 0x5f179b9b ? 1 : 0)];  /* 0x10086e86c */
    goto *(v14_e86c);  /* unresolved indirect jump */  /* 0x10086e874 */
    _objc_retain(a0);  /* 0x10086e87c */
    _objc_retain(a0);  /* 0x10086e8cc */
    *(uint64_t *)(frame + 0x690) = ((0x1329cd3f8 | ~ t_df40) + 0x511f97a9 & 0x874de72c == 0xa80b3abc ? 1 : 0);  /* 0x10086e8d0 */
    if (((0x1329cd3f8 | ~ t_df40) + 0x511f97a9 & 0x874de72c == 0xa80b3abc ) goto L_10086e878;  /* 0x10086e8e0 */
    goto L_10086e8e4;  /* 0x10086e8e0 */
    *(uint64_t *)(frame + 0x670) = ((0x385e4aaf | ~ 0x3782e2968b783492 + 0x3782e2968b783492) + 0x1 < 0xd2bc488d ? 1 : 0);  /* 0x10086e948 */
    /* 0x10086e984: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x660) = 0x0;  /* 0x10086e994 */
    goto L_10086df34;  /* dispatch[0] */  /* 0x10086e9a4 */
    uint64_t v8_e9d8 = (0x101a21000 & ~ 0x11083a94) | (0x11083a94 & ~ 0x101a21000) ^ (0x101a21000 & ~ 0x719ca48b) | (0x719ca48b & ~ 0x101a21000);  /* 0x10086e9d8 */
    /* 0x10086e9ec: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0xb10) = ((v8_e9d8 | ~ (0x11083a94 | ~ 0x719ca48b)) >> 0x3e == 0xd7515049 ? 1 : 0);  /* 0x10086ea10 */
    if (((v8_e9d8 | ~ (0x11083a94 | ~ 0x719ca48b)) >> 0x3e == 0xd7515049 ) goto L_10086e9a8;  /* 0x10086ea20 */
    goto L_10086d4ec;  /* 0x10086ea20 */
    _objc_release(t_e5e8);  /* 0x10086ea28 */
    uint64_t v25_ea74 = ((0x512f156f / 0xb8b8f4da) | t_df40 madd (0x512f156f / 0xb8b8f4da) & t_df40 ^ 0x1d156d66 & 0x20e012e8 > 0xcd2d511b ? 1 : 0);  /* 0x10086ea74 */
    _objc_release(t_e5e8);  /* 0x10086ea7c */
    *(uint64_t *)(frame + 0x890) = v25_ea74;  /* 0x10086ea80 */
    goto *(dispatch_101c2df48[v25_ea74]);  /* table 101c2df48, 64 entries; first: 0x10086da30, 0x10086ea24, 0x10086ddf0, 0x10086ddf8, 0x10086ddf0, 0x10086de6c ... */  /* 0x10086ea90 */
}

// ---- 0x10086ea94..0x10086f278 (505 insns) ----
uint64_t sub_10086ea94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_ed80;
    uint64_t t_f0dc;
    uint64_t v25_ed3c;
    uint64_t v8_ede4;
    uint64_t v8_ef90;
    uint64_t v8_efd0;
    uint64_t v8_f0c4;
    uint64_t v8_f198;
    uint64_t v8_f21c;
    uint64_t v8_f230;
    uint64_t v9_f194;
L_10086ea94:;
    *(uint64_t *)(frame + 0x1e0) = 0x101c2df78;  /* 0x10086eacc */
    *(uint64_t *)(frame + 0x1dc) = ((0x17146906d | ~ 0x5d5642eb) * 0xababb83a != 0x2e3af1ec ? 1 : 0);  /* 0x10086eb20 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c2df88;  /* 0x10086eb24 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x10086eb30 */
    *(uint64_t *)(frame + 0x1bc) = 0x1f383;  /* 0x10086eb40 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c2df98;  /* 0x10086eb54 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c2dfa8;  /* 0x10086eb58 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x10086eb5c */
    *(uint64_t *)(frame + 0x18c) = 0x1f386;  /* 0x10086eb6c */
    *(uint64_t *)(frame + 0x180) = 0x101c2dfb8;  /* 0x10086eb70 */
    *(uint64_t *)(frame + 0x170) = 0x101c2dfc8;  /* 0x10086eb7c */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x10086eb80 */
    *(uint64_t *)(frame + 0x15c) = 0x1f38a;  /* 0x10086eb88 */
    *(uint64_t *)(frame + 0x150) = 0x101c2dfd8;  /* 0x10086eb9c */
    *(uint64_t *)(frame + 0x140) = 0x101c2dfe8;  /* 0x10086eba0 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x10086eba4 */
    *(uint64_t *)(frame + 0x12c) = 0x1f38d;  /* 0x10086ebb4 */
    *(uint64_t *)(frame + 0x120) = 0x101c2dff8;  /* 0x10086ebc0 */
    *(uint64_t *)(frame + 0x110) = 0x101c2e008;  /* 0x10086ebcc */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x10086ebd0 */
    *(uint64_t *)(frame + 0xfc) = 0x1f391;  /* 0x10086ebd8 */
    *(uint64_t *)(frame + 0xf0) = 0x101c2e018;  /* 0x10086ebe4 */
    *(uint64_t *)(frame + 0xe0) = 0x101c2e028;  /* 0x10086ebf0 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10086ebf4 */
    *(uint64_t *)(frame + 0xcc) = 0x1f394;  /* 0x10086ebfc */
    *(uint64_t *)(frame + 0xc0) = 0x101c2e038;  /* 0x10086ec08 */
    *(uint64_t *)(frame + 0xb0) = 0x101c2e048;  /* 0x10086ec14 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x10086ec18 */
    *(uint64_t *)(frame + 0x9c) = 0x1f381;  /* 0x10086ec1c */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x10086ec20 */
    *(uint64_t *)(frame + 0x8c) = 0x1f384;  /* 0x10086ec28 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x10086ec2c */
    *(uint64_t *)(frame + 0x7c) = 0x1f387;  /* 0x10086ec34 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x10086ec38 */
    *(uint64_t *)(frame + 0x6c) = 0x1f38b;  /* 0x10086ec44 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x10086ec48 */
    *(uint64_t *)(frame + 0x5c) = 0x1f38e;  /* 0x10086ec50 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x10086ec54 */
    *(uint64_t *)(frame + 0x4c) = 0x1f392;  /* 0x10086ec5c */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x10086ec60 */
    *(uint64_t *)(frame + 0x3c) = 0x1f395;  /* 0x10086ec6c */
    if (((0x17146906d | ~ 0x5d5642eb) * 0xababb83a != 0x2e3af1ec ) goto L_10086ecf4;  /* 0x10086ec7c */
    goto L_10086ecd0;  /* 0x10086ec7c */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x10086ecb8 */
    goto L_10086efe4;  /* dispatch[0] */  /* 0x10086eccc */
    _objc_retain(a0);  /* 0x10086ece0 */
    /* 0x10086ecec: pacda x8, x25 */
    *(uint64_t *)(frame + 0x0) = 0x101930000;  /* 0x10086ecf0 */
    /* 0x10086ed28: umull x8, w8, w9 */
    uint64_t v25_ed3c = ((0xe657c054 / 0x37c29ae6) & ~ 0x627273da - (0x627273da & ~ (0xe657c054 / 0x37c29ae6)) | 0xe457c2eb >> 0x3d == 0x5f09a615 ? 1 : 0);  /* 0x10086ed3c */
    _objc_retain(a0);  /* 0x10086ed50 */
    /* 0x10086ed60: pacda x9, x8 */
    *(uint64_t *)(frame + 0x0) = 0x101930000;  /* 0x10086ed64 */
    *(uint64_t *)(frame + 0x1cc) = v25_ed3c;  /* 0x10086ed68 */
    goto *(dispatch_101c2df88[v25_ed3c]);  /* table 101c2df88, 64 entries; first: 0x10086ec80, 0x10086ecd0, 0x10086efe4, 0x10086efdc, 0x10086efdc, 0x10086f048 ... */  /* 0x10086ed78 */
    uint64_t t_ed80 = (uint64_t)__Unwind_Resume(0x627273da, a1, a2);  /* 0x10086ed80 */
    _objc_release(a0);  /* 0x10086ed88 */
    _objc_release(a0);  /* 0x10086edd8 */
    *(uint64_t *)(frame + 0x10c) = ((frame + 0x0) - (frame + 0x0) & ~ (0x131b50e1b158a39d ^ (frame + 0x0)) + 0x131b50e1b158a39d < 0x98145890 ? 1 : 0);  /* 0x10086eddc */
    uint64_t v8_ede4 = dispatch_table_101c2e008[((frame + 0x0) - (frame + 0x0) & ~ (0x131b50e1b158a39d ^ (frame + 0x0)) + 0x131b50e1b158a39d < 0x98145890 ? 1 : 0)];  /* 0x10086ede4 */
    goto *(v8_ede4);  /* unresolved indirect jump */  /* 0x10086edec */
    return 0;  /* 0x10086ee0c */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x10086ee20 */
    goto *(0x800834ad0086ee34);  /* unresolved indirect jump */  /* 0x10086ee30 */
    *(uint64_t *)(frame + 0xdc) = ((0x1df02ef / 0x2eae1230) - 0x2082fccb == 0x96ce4d7 ? 1 : 0);  /* 0x10086ee60 */
    if (((0x1df02ef / 0x2eae1230) - 0x2082fccb == 0x96ce4d7 ) goto L_10086ee34;  /* 0x10086ee70 */
    goto L_10086ee74;  /* 0x10086ee70 */
    *(uint64_t *)(frame + 0xbc) = 0x1;  /* 0x10086eec8 */
    goto L_10086eeec;  /* dispatch[1] */  /* 0x10086eed8 */
    _objc_release(((frame + 0x0) - (frame + 0x0) & ~ (0x131b50e1b158a39d ^ (frame + 0x0)) + 0x131b50e1b158a39d < 0x98145890 ? 1 : 0));  /* 0x10086eee0 */
    _objc_release(a0);  /* 0x10086eee8 */
    _objc_release(((frame + 0x0) - (frame + 0x0) & ~ (0x131b50e1b158a39d ^ (frame + 0x0)) + 0x131b50e1b158a39d < 0x98145890 ? 1 : 0));  /* 0x10086ef38 */
    _objc_release(a0);  /* 0x10086ef40 */
    *(uint64_t *)(frame + 0xac) = 0x1;  /* 0x10086ef44 */
    goto L_10086eeec;  /* dispatch[1] */  /* 0x10086ef54 */
    uint64_t v8_ef90 = (0x92320233 & ~ 0xc54bbb02) - (0xc54bbb02 & ~ 0x92320233) + (0x5ed7f701 | ~ (0x92320233 & ~ 0xc54bbb02) - (0xc54bbb02 & ~ 0x92320233));  /* 0x10086ef90 */
    *(uint64_t *)(frame + 0x11c) = ((v8_ef90 + 0x1) ^ 0x3ca01e7e + 0x93fe3dea - (v8_ef90 + 0x1) ^ 0x3ca01e7e & 0x93fe3dea < 0xbea91a67 ? 1 : 0);  /* 0x10086efc8 */
    uint64_t v8_efd0 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + ((v8_ef90 + 0x1) ^ 0x3ca01e7e + 0x93fe3dea - (v8_ef90 + 0x1) ^ 0x3ca01e7e & 0x93fe3dea < 0xbea91a67 ? 1 : 0));  /* 0x10086efd0 */
    goto *(v8_efd0);  /* unresolved indirect jump */  /* 0x10086efd8 */
    *(uint64_t *)(0xcafe39b8 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60);  /* 0x10086efe0 */
    *(uint64_t *)(0xcafe39b8 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60);  /* 0x10086f030 */
    *(uint64_t *)(frame + 0x19c) = ((0x917e8900 | v8_efd0) & ~ (0x917e8900 ^ v8_efd0) < 0xa2cd0000 ? 1 : 0);  /* 0x10086f034 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xe0)) + ((0x917e8900 | v8_efd0) & ~ (0x917e8900 ^ v8_efd0) < 0xa2cd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086f044 */
    /* 0x10086f098: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17c) = ((0x68389ae2 >> (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60))) + 0xcef0000 < 0xd3810000 ? 1 : 0);  /* 0x10086f0bc */
    uint64_t v8_f0c4 = *(uint64_t *)((*(uint64_t *)(0x1 + 0xc0)) + ((0x68389ae2 >> (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60))) + 0xcef0000 < 0xd3810000 ? 1 : 0));  /* 0x10086f0c4 */
    goto *(v8_f0c4);  /* unresolved indirect jump */  /* 0x10086f0d4 */
    uint64_t t_f0dc = sub_10062eb14(0xcafe39b8, a1, a2, a3, a4, a5);  /* 0x10086f0dc */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x10086f154 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x90)) + 0x0));  /* unresolved indirect jump */  /* 0x10086f164 */
    _objc_release(0xcafe39b8);  /* 0x10086f16c */
    uint64_t v9_f194 = 0xe2840000 & ~ (0xfffffffffdf26086 & ~ 0x94ba0000) << (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60)) - 0xffffffff69486086;  /* 0x10086f194 */
    uint64_t v8_f198 = (0xfffffffffdf26086 & ~ 0x94ba0000) << (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60)) - 0xffffffff69486086 & ~ 0xe2840000;  /* 0x10086f198 */
    _objc_release(0xcafe39b8);  /* 0x10086f1c0 */
    *(uint64_t *)(frame + 0x13c) = ((v9_f194 | v8_f198) + 0xef850000 < 0x4b380000 ? 1 : 0);  /* 0x10086f1c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x80)) + ((v9_f194 | v8_f198) + 0xef850000 < 0x4b380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086f1d4 */
    _objc_retain(a0);  /* 0x10086f1e4 */
    uint64_t v8_f21c = (0x22ff0000 & ~ 0xf95e88f8) | (0xf95e88f8 & ~ 0x22ff0000) ^ (0x22ff0000 & ~ 0x1d915990) | (0x1d915990 & ~ 0x22ff0000) | ~ (0xf95e88f8 | ~ 0x1d915990);  /* 0x10086f21c */
    uint64_t v8_f230 = (v8_f21c - ((v9_f194 | v8_f198) + 0xef850000 < 0x4b380000 ? 1 : 0)) + ((v9_f194 | v8_f198) + 0xef850000 < 0x4b380000 ? 1 : 0) + 0xeadd0000;  /* 0x10086f230 */
    _objc_retain(a0);  /* 0x10086f260 */
    *(uint64_t *)(frame + 0x16c) = ((v8_f230 | 0xfc780000) < 0xb1be0000 ? 1 : 0);  /* 0x10086f264 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb0)) + ((v8_f230 | 0xfc780000) < 0xb1be0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10086f274 */
}

// ---- 0x10086f278..0x10086ff94 (839 insns) ----
uint64_t sub_10086f278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5f0];
    uint64_t r_f940;
    uint64_t t_f74c;
    uint64_t t_f904;
    uint64_t t_f920;
    uint64_t v10_f56c;
    uint64_t v14_f8a4;
    uint64_t v15_f7f4;
    uint64_t v8_f570;
    uint64_t v8_f5ec;
    uint64_t v8_fec8;
    uint64_t v9_fdd0;
L_10086f278:;
    *(uint64_t *)(frame + 0x33c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10086f2a8 */
    *(uint64_t *)(frame + 0x324) = 0x101a2a2e0;  /* 0x10086f2b8 */
    *(uint64_t *)(frame + 0x320) = 0x1f39e;  /* 0x10086f2c8 */
    *(uint64_t *)(frame + 0x314) = 0x101c2e058;  /* 0x10086f2d4 */
    *(uint64_t *)(frame + 0x304) = 0x101c2e068;  /* 0x10086f2e0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101a2a2e0;  /* 0x10086f2e4 */
    *(uint64_t *)(frame + 0x2f0) = 0x1f3a1;  /* 0x10086f2ec */
    *(uint64_t *)(frame + 0x2e4) = 0x101c2e078;  /* 0x10086f2f8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c2e088;  /* 0x10086f304 */
    *(uint64_t *)(frame + 0x2c4) = 0x101c2e098;  /* 0x10086f310 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x10086f314 */
    *(uint64_t *)(frame + 0x2b0) = 0x1f3a5;  /* 0x10086f31c */
    *(uint64_t *)(frame + 0x2a4) = 0x101a2a2e0;  /* 0x10086f320 */
    *(uint64_t *)(frame + 0x2a0) = 0x1f3a6;  /* 0x10086f328 */
    *(uint64_t *)(frame + 0x294) = 0x101c2e0a8;  /* 0x10086f334 */
    *(uint64_t *)(frame + 0x284) = 0x101c2e0b8;  /* 0x10086f340 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x10086f344 */
    *(uint64_t *)(frame + 0x270) = 0x1f3b0;  /* 0x10086f348 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x10086f34c */
    *(uint64_t *)(frame + 0x260) = 0x1f3aa;  /* 0x10086f35c */
    *(uint64_t *)(frame + 0x254) = 0x101c2e0c8;  /* 0x10086f360 */
    *(uint64_t *)(frame + 0x244) = 0x101c2e0d8;  /* 0x10086f36c */
    *(uint64_t *)(frame + 0x234) = 0x101a2a2e0;  /* 0x10086f370 */
    *(uint64_t *)(frame + 0x230) = 0x1f3ad;  /* 0x10086f378 */
    *(uint64_t *)(frame + 0x224) = 0x101c2e0e8;  /* 0x10086f38c */
    *(uint64_t *)(frame + 0x214) = 0x101c2e0f8;  /* 0x10086f390 */
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x10086f394 */
    *(uint64_t *)(frame + 0x200) = 0x1f3b0;  /* 0x10086f398 */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x10086f39c */
    *(uint64_t *)(frame + 0x1f0) = 0x1f3b2;  /* 0x10086f3a4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x10086f3a8 */
    *(uint64_t *)(frame + 0x1e0) = 0x1f3b3;  /* 0x10086f3b0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x10086f3b4 */
    *(uint64_t *)(frame + 0x1d0) = 0x1f3b5;  /* 0x10086f3c0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c2e108;  /* 0x10086f3d4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c2e118;  /* 0x10086f3d8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x10086f3dc */
    *(uint64_t *)(frame + 0x1a0) = 0x1f3b8;  /* 0x10086f3ec */
    *(uint64_t *)(frame + 0x194) = 0x101c2e128;  /* 0x10086f3f0 */
    *(uint64_t *)(frame + 0x184) = 0x101c2e138;  /* 0x10086f3fc */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x10086f400 */
    *(uint64_t *)(frame + 0x170) = 0x1f3bc;  /* 0x10086f408 */
    *(uint64_t *)(frame + 0x164) = 0x101c2e148;  /* 0x10086f41c */
    *(uint64_t *)(frame + 0x154) = 0x101c2e158;  /* 0x10086f420 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x10086f424 */
    *(uint64_t *)(frame + 0x140) = 0x1f3c6;  /* 0x10086f42c */
    *(uint64_t *)(frame + 0x130) = 0x1f3c0;  /* 0x10086f434 */
    *(uint64_t *)(frame + 0x124) = 0x101c2e168;  /* 0x10086f440 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x10086f44c */
    *(uint64_t *)(frame + 0x114) = 0x101c2e178;  /* 0x10086f450 */
    *(uint64_t *)(frame + 0x100) = 0x1f3c3;  /* 0x10086f458 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x10086f464 */
    *(uint64_t *)(frame + 0xf4) = 0x101c2e188;  /* 0x10086f468 */
    *(uint64_t *)(frame + 0xe4) = 0x101c2e198;  /* 0x10086f474 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10086f478 */
    *(uint64_t *)(frame + 0xd0) = 0x1f3c6;  /* 0x10086f47c */
    *(uint64_t *)(frame + 0xc4) = 0x101c2e1a8;  /* 0x10086f488 */
    *(uint64_t *)(frame + 0xb4) = 0x101c2e1b8;  /* 0x10086f494 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10086f498 */
    *(uint64_t *)(frame + 0xa0) = 0x1f39f;  /* 0x10086f4a0 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10086f4a4 */
    *(uint64_t *)(frame + 0x90) = 0x1f3a3;  /* 0x10086f4ac */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10086f4b0 */
    *(uint64_t *)(frame + 0x80) = 0x1f3a7;  /* 0x10086f4b8 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10086f4bc */
    *(uint64_t *)(frame + 0x70) = 0x1f3ab;  /* 0x10086f4c4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10086f4c8 */
    *(uint64_t *)(frame + 0x60) = 0x1f3ae;  /* 0x10086f4d0 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10086f4d4 */
    *(uint64_t *)(frame + 0x50) = 0x1f3b6;  /* 0x10086f4dc */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10086f4e0 */
    *(uint64_t *)(frame + 0x40) = 0x1f3b9;  /* 0x10086f4ec */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10086f4f0 */
    *(uint64_t *)(frame + 0x30) = 0x1f3bd;  /* 0x10086f4fc */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10086f500 */
    *(uint64_t *)(frame + 0x20) = 0x1f3c1;  /* 0x10086f508 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10086f50c */
    *(uint64_t *)(frame + 0x10) = 0x1f3c4;  /* 0x10086f514 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10086f518 */
    *(uint64_t *)(frame + 0x0) = 0x1f3c7;  /* 0x10086f520 */
    uint64_t v10_f56c = (0x3cc94526 / 0x61d4cf4c) + (0x3cc94526 / 0x61d4cf4c) ^ 0x62d7e1ce - (0x3cc94526 / 0x61d4cf4c) & ~ 0x62d7e1ce & 0xfdf64979;  /* 0x10086f56c */
    uint64_t v8_f570 = (0x3cc94526 / 0x61d4cf4c) + (0x3cc94526 / 0x61d4cf4c) ^ 0x62d7e1ce - (0x3cc94526 / 0x61d4cf4c) & ~ 0x62d7e1ce | 0xfdf64979;  /* 0x10086f570 */
    /* 0x10086f580: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x310) = ((v10_f56c + v8_f570) >> 0x3a > 0x22bff80b ? 1 : 0);  /* 0x10086f598 */
    if (((v10_f56c + v8_f570) >> 0x3a > 0x22bff80b ) goto L_10086f5b0;  /* 0x10086f5ac */
    goto L_10086f5bc;  /* 0x10086f5ac */
    [*(uint64_t *)(a0 + 0x20) length:a2];  /* 0x10086f5b8 */
    uint64_t v8_f5ec = (0xf5a69efe | ~ 0x6b55b506 + 0x6b55b506) + 0x1 | 0x7373d427 & ~ (0x783bbabf ^ (0xf5a69efe | ~ 0x6b55b506 + 0x6b55b506) + 0x1 | 0x7373d427);  /* 0x10086f5ec */
    [*(uint64_t *)(a0 + 0x20) length:a2];  /* 0x10086f608 */
    *(uint64_t *)(frame + 0x300) = (v8_f5ec < 0xea3a5b41 ? 1 : 0);  /* 0x10086f60c */
    if ((v8_f5ec < 0xea3a5b41 ) goto L_10086f620;  /* 0x10086f61c */
    goto L_10086f5bc;  /* 0x10086f61c */
    *(uint64_t *)(frame + 0x2e0) = (0 == 0x0 ? 1 : 0);  /* 0x10086f628 */
    if ((0 == 0x0 ) goto L_10086f6f0;  /* 0x10086f638 */
    goto L_10086f63c;  /* 0x10086f638 */
    *(uint64_t *)(frame + 0x32c) = *(uint64_t *)(0x1020f8000 + 0x690);  /* 0x10086f644 */
    *(uint64_t *)(frame + 0x334) = *(uint64_t *)(a0 + 0x20);  /* 0x10086f64c */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x10086f6d8 */
    goto L_10086fbd4;  /* dispatch[0] */  /* 0x10086f6ec */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x10086f734 */
    goto L_10086fd70;  /* dispatch[1] */  /* 0x10086f744 */
    uint64_t t_f74c = (uint64_t)__Unwind_Resume(0xf5a69efe, @selector(length), a2);  /* 0x10086f74c */
    *(uint64_t *)(frame + 0x160) = ((0xe54a9ae2 & ~ 0xa6c2a631 - 0x128d2d7b5) & 0x86134250 == 0x4918900b ? 1 : 0);  /* 0x10086f7a8 */
    *(uint64_t *)(frame + 0x150) = ((0xd64c6ed4 / 0x580938f4) - 0x10e88740 - 0x385351ed + 0x10e88740 | 0x18faeadb + 0xfa05f501 > 0xbcba94aa ? 1 : 0);  /* 0x10086f7ec */
    uint64_t v15_f7f4 = dispatch_table_101c2e158[((0xd64c6ed4 / 0x580938f4) - 0x10e88740 - 0x385351ed + 0x10e88740 | 0x18faeadb + 0xfa05f501 > 0xbcba94aa ? 1 : 0)];  /* 0x10086f7f4 */
    goto *(v15_f7f4);  /* unresolved indirect jump */  /* 0x10086f7fc */
    *(uint64_t *)(frame + 0x190) = ((0xb41aa725 & ~ 0x1d9fd089 - 0xb41aa725 + 0x180ebe394) & 0x500db406 > 0xa2002d68 ? 1 : 0);  /* 0x10086f858 */
    uint64_t v14_f8a4 = (0x817da697dd227ac0 & ~ 0x6ebbf9ca) - (0x6ebbf9ca & ~ 0x817da697dd227ac0) + (0x5876bb0 | ~ (0x817da697dd227ac0 & ~ 0x6ebbf9ca) - (0x6ebbf9ca & ~ 0x817da697dd227ac0));  /* 0x10086f8a4 */
    *(uint64_t *)(frame + 0x180) = ((v14_f8a4 + 0x1) | 0xa9b7266b != 0x5cca2506 ? 1 : 0);  /* 0x10086f8b8 */
    if (((v14_f8a4 + 0x1) | 0xa9b7266b != 0x5cca2506 ) goto L_10086f8cc;  /* 0x10086f8c8 */
    goto L_10086f874;  /* 0x10086f8c8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10086f904;  /* 0x10086f8e0 */
L_10086f8e4:;
    return t_f74c;  /* 0x10086f900 */
L_10086f904:;
    uint64_t t_f904 = (uint64_t)___stack_chk_fail(t_f74c, @selector(length), a2);  /* 0x10086f904 */
    [0x4008000000000222 defaultCenter:a2];  /* 0x10086f918 */
    uint64_t t_f920 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10086f920 */
    id r_f940 = [t_f920 postNotificationName:*(uint64_t *)(0x1020f8000 + 0x680) object:0x0 userInfo:a0];  /* 0x10086f940 */
    _objc_release(t_f920);  /* 0x10086f948 */
    /* 0x10086f9a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x510) = 0x0;  /* 0x10086f9d0 */
    goto L_10086fddc;  /* dispatch[0] */  /* 0x10086f9e0 */
    *(uint64_t *)(frame + 0x470) = ((0x4e2bae02 & ~ 0x437da5b3) | 0x15401b1 > 0x71e5657b ? 1 : 0);  /* 0x10086fa58 */
    if (((0x4e2bae02 & ~ 0x437da5b3) | 0x15401b1 > 0x71e5657b ) goto L_10086fe64;  /* 0x10086fa68 */
    goto L_10086fe6c;  /* 0x10086fa68 */
    /* 0x10086faa4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x410) = ((0xc463805d / 0xd393839d) + 0xb4fcffd8 >> 0x3e | 0xf68ff58a > 0x529d89f8 ? 1 : 0);  /* 0x10086fac8 */
    if (((0xc463805d / 0xd393839d) + 0xb4fcffd8 >> 0x3e | 0xf68ff58a > 0x529d89f8 ) goto L_10086fd1c;  /* 0x10086fad8 */
    goto L_10086fd14;  /* 0x10086fad8 */
    _objc_retain(a0);  /* 0x10086faec */
    *(uint64_t *)(frame + 0x5e0) = 0x0;  /* 0x10086fb50 */
    /* 0x10086fb78: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x5d0) = ((0xe7ec727f & ~ 0x2fb4a98d) - (0x2fb4a98d & ~ 0xe7ec727f) == 0x4da85720 ? 1 : 0);  /* 0x10086fba0 */
    if (((0xe7ec727f & ~ 0x2fb4a98d) - (0x2fb4a98d & ~ 0xe7ec727f) == 0x4da85720 ) goto L_10086fb6c;  /* 0x10086fbb0 */
    goto L_10086f908;  /* 0x10086fbb0 */
    [0 dictionaryWithObjects:frame + 0x334 forKeys:frame + 0x32c count:0x1];  /* 0x10086fbc8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10086fbd0 */
    /* 0x10086fbfc: umull x8, w8, w9 */
    [0 dictionaryWithObjects:frame + 0x334 forKeys:frame + 0x32c count:0x1];  /* 0x10086fc34 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10086fc3c */
    *(uint64_t *)(frame + 0x590) = 0x0;  /* 0x10086fc40 */
    goto L_10086fbb4;  /* dispatch[0] */  /* 0x10086fc50 */
    *(uint64_t *)(frame + 0x570) = ((0xfb85d50d | ~ 0x98c9a5d4bfa456b8 + 0x98c9a5d4bfa456b8) + 0x1 & 0x43fa021e != 0xb64659ae ? 1 : 0);  /* 0x10086fcc0 */
    *(uint64_t *)(frame + 0x560) = 0x0;  /* 0x10086fd00 */
    goto L_10086fce4;  /* dispatch[0] */  /* 0x10086fd10 */
    _objc_release(0);  /* 0x10086fd18 */
    _objc_release(0);  /* 0x10086fd58 */
    *(uint64_t *)(frame + 0x400) = 0x0;  /* 0x10086fd5c */
    goto L_10086f748;  /* dispatch[0] */  /* 0x10086fd6c */
    /* 0x10086fd8c: umull x9, w9, w10 */
    /* 0x10086fdb0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2c0) = ((0x0 | ~ dispatch_table_101c2e1b8[0x0]) & ~ (0x0 & dispatch_table_101c2e1b8[0x0]) >> 0x39 > 0xe8cbeaf ? 1 : 0);  /* 0x10086fdc8 */
    uint64_t v9_fdd0 = dispatch_table_101c2e098[((0x0 | ~ dispatch_table_101c2e1b8[0x0]) & ~ (0x0 & dispatch_table_101c2e1b8[0x0]) >> 0x39 > 0xe8cbeaf ? 1 : 0)];  /* 0x10086fdd0 */
    goto *(v9_fdd0);  /* unresolved indirect jump */  /* 0x10086fdd8 */
    _objc_release(0);  /* 0x10086fde0 */
    /* 0x10086fe08: umull x8, w8, w9 */
    _objc_release(0);  /* 0x10086fe4c */
    *(uint64_t *)(frame + 0x500) = ((0 - 0x0) - 0x3a7f4280 + 0 < 0x44ce1a57 ? 1 : 0);  /* 0x10086fe50 */
    if (((0 - 0x0) - 0x3a7f4280 + 0 < 0x44ce1a57 ) goto L_10086fddc;  /* 0x10086fe60 */
    goto L_10086f800;  /* 0x10086fe60 */
    _objc_release(0x7efd764b);  /* 0x10086fe68 */
    _objc_release(0x7efd764b);  /* 0x10086febc */
    *(uint64_t *)(frame + 0x460) = ((0xff7fed4f | ~ 0x3a7f4280) | ~ 0x0 | ~ (0xff7fed4f | ~ 0x3a7f4280) | 0x0 * 0xa5cd8537 > 0xcf49e003 ? 1 : 0);  /* 0x10086fec0 */
    uint64_t v8_fec8 = dispatch_table_101c2e178[((0xff7fed4f | ~ 0x3a7f4280) | ~ 0x0 | ~ (0xff7fed4f | ~ 0x3a7f4280) | 0x0 * 0xa5cd8537 > 0xcf49e003 ? 1 : 0)];  /* 0x10086fec8 */
    goto *(v8_fec8);  /* unresolved indirect jump */  /* 0x10086fed0 */
    *(uint64_t *)(frame + 0x440) = ((0xf22b133d & ~ 0xca02ccf4) madd 0xdb0db8aa & 0x2b835e9a == 0xbd3fd971 ? 1 : 0);  /* 0x10086ff28 */
    /* 0x10086ff6c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x430) = 0x0;  /* 0x10086ff80 */
    goto L_10086fa6c;  /* dispatch[0] */  /* 0x10086ff90 */
}

// ---- 0x10086ff94..0x10087021c (162 insns) ----
uint64_t sub_10086ff94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t v10_138;
    uint64_t v8_210;
    uint64_t v8_f0;
    uint64_t v9_14;
    uint64_t v9_144;
L_10086ff94:;
    *(uint64_t *)(frame + 0x74) = 0x101c2e1c8;  /* 0x10086ffbc */
    *(uint64_t *)(frame + 0x70) = ((0x17ee39cb & ~ 0x24b5a67a) - (0x24b5a67a & ~ 0x17ee39cb) ^ 0x22021004 & ~ 0xd15d65fa < 0xce85ae87 ? 1 : 0);  /* 0x100870010 */
    uint64_t v9_14 = dispatch_table_101c2e1c8[((0x17ee39cb & ~ 0x24b5a67a) - (0x24b5a67a & ~ 0x17ee39cb) ^ 0x22021004 & ~ 0xd15d65fa < 0xce85ae87 ? 1 : 0)];  /* 0x100870014 */
    *(uint64_t *)(frame + 0x64) = 0x101c2e1d8;  /* 0x100870020 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10087002c */
    *(uint64_t *)(frame + 0x50) = 0x1f3d6;  /* 0x10087003c */
    *(uint64_t *)(frame + 0x44) = 0x101c2e1e8;  /* 0x100870048 */
    *(uint64_t *)(frame + 0x34) = 0x101c2e1f8;  /* 0x100870054 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100870058 */
    *(uint64_t *)(frame + 0x20) = 0x1f3d9;  /* 0x100870060 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10087006c */
    *(uint64_t *)(frame + 0x10) = 0x1f3d4;  /* 0x100870070 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100870074 */
    *(uint64_t *)(frame + 0x0) = 0x1f3d7;  /* 0x10087007c */
    goto *(v9_14);  /* unresolved indirect jump */  /* 0x100870084 */
    uint64_t v8_f0 = (0x155a02bd | ~ 0xd18a7669) ^ 0xeb7851be | 0x3a9c74f8 madd (0x155a02bd | ~ 0xd18a7669) ^ 0xeb7851be & 0x3a9c74f8 + 0x1c4da90f;  /* 0x1008700f0 */
    *(uint64_t *)(frame + 0x40) = (v8_f0 < 0x3742d70f ? 1 : 0);  /* 0x100870104 */
    if ((v8_f0 < 0x3742d70f ) goto L_1008701a8;  /* 0x100870114 */
    goto L_1008701b0;  /* 0x100870114 */
    uint64_t v10_138 = (0xbe095dcf / 0x89f9435b) | ~ (dispatch_table_101c2e1e8[(v8_f0 < 0x3742d70f ? 1 : 0)]) * (0xbe095dcf / 0x89f9435b) & ~ (dispatch_table_101c2e1e8[(v8_f0 < 0x3742d70f ? 1 : 0)]);  /* 0x100870138 */
    uint64_t v9_144 = (0xbe095dcf / 0x89f9435b) | (dispatch_table_101c2e1e8[(v8_f0 < 0x3742d70f ? 1 : 0)]) madd (0xbe095dcf / 0x89f9435b) & (dispatch_table_101c2e1e8[(v8_f0 < 0x3742d70f ? 1 : 0)]);  /* 0x100870144 */
    /* 0x10087015c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x60) = (0xec42520a == (v9_144 ^ 0xcd9601a8) - 0x0 + 0x0 ? 1 : 0);  /* 0x10087017c */
    if ((0xec42520a == (v9_144 ^ 0xcd9601a8) - 0x0 + 0x0 ) goto L_100870118;  /* 0x10087018c */
    goto L_100870088;  /* 0x10087018c */
    return a0;  /* 0x1008701a4 */
    _objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1008701ac */
    _objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100870204 */
    *(uint64_t *)(frame + 0xf0) = ((0x592b78ff & ~ 0x4b46baac) - (0x4b46baac & ~ 0x592b78ff) & ~ 0xe725abb5 * 0x8d6319b0 != 0x10690a14 ? 1 : 0);  /* 0x100870208 */
    uint64_t v8_210 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((0x592b78ff & ~ 0x4b46baac) - (0x4b46baac & ~ 0x592b78ff) & ~ 0xe725abb5 * 0x8d6319b0 != 0x10690a14 ? 1 : 0));  /* 0x100870210 */
    goto *(v8_210);  /* unresolved indirect jump */  /* 0x100870218 */
}
