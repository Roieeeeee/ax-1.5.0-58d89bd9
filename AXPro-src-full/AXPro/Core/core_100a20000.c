// C / non-method helpers around 0x100a20000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100a203e4..0x100a21334 (980 insns) ----
uint64_t sub_100a203e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x770];
    uint64_t r_7fc;
    uint64_t t_428;
    uint64_t t_ba0;
    uint64_t t_bac;
    uint64_t t_bc0;
    uint64_t t_bd8;
    uint64_t v11_ef8;
    uint64_t v14_1100;
    uint64_t v15_1054;
    uint64_t v8_dbc;
    uint64_t v8_f00;
L_100a203e4:;
    *(uint64_t *)(frame + 0x410) = 0x49be;  /* 0x100a20424 */
    uint64_t t_428 = (uint64_t)_objc_retain(a0);  /* 0x100a20428 */
    _objc_retain(a1);  /* 0x100a20430 */
    *(uint64_t *)(frame + 0x400) = 0x49bf;  /* 0x100a2043c */
    *(uint64_t *)(frame + 0x3f4) = 0x101d08318;  /* 0x100a20448 */
    *(uint64_t *)(frame + 0x3e4) = 0x101d08328;  /* 0x100a20454 */
    *(uint64_t *)(frame + 0x3d4) = 0x101d08338;  /* 0x100a20460 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d08348;  /* 0x100a2046c */
    *(uint64_t *)(frame + 0x3b0) = 0x49c5;  /* 0x100a20478 */
    *(uint64_t *)(frame + 0x3a4) = 0x101d08358;  /* 0x100a20484 */
    *(uint64_t *)(frame + 0x394) = 0x101d08368;  /* 0x100a20490 */
    *(uint64_t *)(frame + 0x384) = 0x101d08378;  /* 0x100a2049c */
    *(uint64_t *)(frame + 0x374) = 0x101d08388;  /* 0x100a204a8 */
    *(uint64_t *)(frame + 0x364) = 0x101d08398;  /* 0x100a204b4 */
    *(uint64_t *)(frame + 0x350) = 0x49cc;  /* 0x100a204c0 */
    *(uint64_t *)(frame + 0x344) = 0x101d083a8;  /* 0x100a204cc */
    *(uint64_t *)(frame + 0x334) = 0x101d083b8;  /* 0x100a204d8 */
    *(uint64_t *)(frame + 0x320) = 0x49f3;  /* 0x100a204e4 */
    *(uint64_t *)(frame + 0x310) = 0x49d0;  /* 0x100a204f0 */
    *(uint64_t *)(frame + 0x300) = 0x49d1;  /* 0x100a204fc */
    *(uint64_t *)(frame + 0x2f4) = 0x101d083c8;  /* 0x100a20508 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d083d8;  /* 0x100a20514 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d083e8;  /* 0x100a20520 */
    *(uint64_t *)(frame + 0x2c0) = 0x49d5;  /* 0x100a2052c */
    *(uint64_t *)(frame + 0x2b0) = 0x49d6;  /* 0x100a20538 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d083f8;  /* 0x100a20544 */
    *(uint64_t *)(frame + 0x290) = 0x49d8;  /* 0x100a20550 */
    *(uint64_t *)(frame + 0x284) = 0x101d08408;  /* 0x100a2055c */
    *(uint64_t *)(frame + 0x274) = 0x101d08418;  /* 0x100a20568 */
    *(uint64_t *)(frame + 0x260) = 0x49db;  /* 0x100a20574 */
    *(uint64_t *)(frame + 0x254) = 0x101d08428;  /* 0x100a20580 */
    *(uint64_t *)(frame + 0x244) = 0x101d08438;  /* 0x100a2058c */
    *(uint64_t *)(frame + 0x234) = 0x101d08448;  /* 0x100a20598 */
    *(uint64_t *)(frame + 0x220) = 0x49df;  /* 0x100a205a4 */
    *(uint64_t *)(frame + 0x214) = 0x101d08458;  /* 0x100a205b0 */
    *(uint64_t *)(frame + 0x204) = 0x101d08468;  /* 0x100a205bc */
    *(uint64_t *)(frame + 0x1f0) = 0x49e2;  /* 0x100a205c8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d08478;  /* 0x100a205d4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d08488;  /* 0x100a205e0 */
    *(uint64_t *)(frame + 0x1c0) = 0x49ef;  /* 0x100a205ec */
    *(uint64_t *)(frame + 0x1b4) = 0x101d08498;  /* 0x100a205f8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d084a8;  /* 0x100a20604 */
    *(uint64_t *)(frame + 0x190) = 0x49e8;  /* 0x100a20610 */
    *(uint64_t *)(frame + 0x180) = 0x49e9;  /* 0x100a2061c */
    *(uint64_t *)(frame + 0x170) = 0x49eb;  /* 0x100a20628 */
    *(uint64_t *)(frame + 0x164) = 0x101d084b8;  /* 0x100a20634 */
    *(uint64_t *)(frame + 0x154) = 0x101d084c8;  /* 0x100a20640 */
    *(uint64_t *)(frame + 0x140) = 0x49ee;  /* 0x100a2064c */
    *(uint64_t *)(frame + 0x130) = 0x49f3;  /* 0x100a20654 */
    *(uint64_t *)(frame + 0x124) = 0x101d084d8;  /* 0x100a20660 */
    *(uint64_t *)(frame + 0x114) = 0x101d084e8;  /* 0x100a2066c */
    *(uint64_t *)(frame + 0x100) = 0x49f2;  /* 0x100a20678 */
    *(uint64_t *)(frame + 0xf4) = 0x101d084f8;  /* 0x100a20684 */
    *(uint64_t *)(frame + 0xe4) = 0x101d08508;  /* 0x100a20690 */
    *(uint64_t *)(frame + 0xd0) = 0x49c0;  /* 0x100a2069c */
    *(uint64_t *)(frame + 0xc0) = 0x49c3;  /* 0x100a206a8 */
    *(uint64_t *)(frame + 0xb0) = 0x49c6;  /* 0x100a206b4 */
    *(uint64_t *)(frame + 0xa0) = 0x49c9;  /* 0x100a206c0 */
    *(uint64_t *)(frame + 0x90) = 0x49cd;  /* 0x100a206cc */
    *(uint64_t *)(frame + 0x80) = 0x49d3;  /* 0x100a206d8 */
    *(uint64_t *)(frame + 0x70) = 0x49d9;  /* 0x100a206e4 */
    *(uint64_t *)(frame + 0x60) = 0x49dc;  /* 0x100a206f0 */
    *(uint64_t *)(frame + 0x50) = 0x49e0;  /* 0x100a206fc */
    *(uint64_t *)(frame + 0x40) = 0x49e3;  /* 0x100a20708 */
    *(uint64_t *)(frame + 0x30) = 0x49e6;  /* 0x100a20714 */
    *(uint64_t *)(frame + 0x20) = 0x49ec;  /* 0x100a20720 */
    *(uint64_t *)(frame + 0x10) = 0x49f0;  /* 0x100a2072c */
    *(uint64_t *)(frame + 0x0) = 0x49f4;  /* 0x100a20738 */
    /* 0x100a20774: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f0) = 0x0;  /* 0x100a207b4 */
    goto L_100a207cc;  /* dispatch[0] */  /* 0x100a207c8 */
    *(uint64_t *)(frame + 0x3e0) = 0;  /* 0x100a207d0 */
    goto *(0x8008117000a207fc);  /* unresolved indirect jump */  /* 0x100a207e0 */
    *(uint64_t *)(frame + 0x3e0) = 0;  /* 0x100a207e8 */
    goto *(0x8008117000a207fc);  /* unresolved indirect jump */  /* 0x100a207f8 */
    id r_7fc = [[Zp7qLm4vNc8tWs class] class:a2];  /* 0x100a207fc */
    /* 0x100a20838: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3d0) = 0x0;  /* 0x100a2087c */
    goto L_100a2125c;  /* dispatch[0] */  /* 0x100a2088c */
    _objc_release(0x101c73840);  /* 0x100a20894 */
    goto L_100a211d0;  /* 0x100a20898 */
L_100a2089c:;
    __Unwind_Resume(x23, @selector(class), r_7fc);  /* 0x100a208a0 */
    /* 0x100a208d4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e0) = ((0xd25479bf / 0x78418e40) + 0xb7bbfcff >> 0x3e == 0x37144d46 ? 1 : 0);  /* 0x100a208ec */
    if (((0xd25479bf / 0x78418e40) + 0xb7bbfcff >> 0x3e == 0x37144d46 ) goto L_100a20900;  /* 0x100a208fc */
    goto L_100a20900;  /* 0x100a208fc */
    *(uint64_t *)(frame + 0x2d0) = 0x0;  /* 0x100a2093c */
    goto L_100a20950;  /* dispatch[0] */  /* 0x100a2094c */
    *(uint64_t *)(frame + 0x2a0) = *(uint8_t *)(a0 + 0x21);  /* 0x100a20954 */
    goto *(dispatch_101d083f8[*(uint8_t *)(a0 + 0x21)]);  /* table 101d083f8, 64 entries; first: 0x100a20968, 0x100a20d00, 0x100a209f4, 0x100a20a3c, 0x100a20a3c, 0x100a20a84 ... */  /* 0x100a20964 */
    *(uint64_t *)(frame + 0x280) = ((0x3f3f9dde3ff43be & ~ 0x3f3f9dd60ed008e) | 0x5abd6f20 == 0x5451fece ? 1 : 0);  /* 0x100a209d8 */
    if (((0x3f3f9dde3ff43be & ~ 0x3f3f9dd60ed008e) | 0x5abd6f20 == 0x5451fece ) goto L_100a20a3c;  /* 0x100a209f0 */
    goto L_100a209f4;  /* 0x100a209f0 */
    /* 0x100a20a08: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100a20a28 */
    goto L_100a20a84;  /* dispatch[1] */  /* 0x100a20a38 */
    /* 0x100a20a50: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100a20a70 */
    goto L_100a20a84;  /* dispatch[1] */  /* 0x100a20a80 */
    /* 0x100a20abc: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x100a20adc */
    *(uint64_t *)(frame + 0x240) = 0;  /* 0x100a20ae0 */
    goto *(0x8008117000a20af4);  /* unresolved indirect jump */  /* 0x100a20af0 */
    *(uint64_t *)(frame + 0x230) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100a20afc */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100a20d00;  /* 0x100a20b0c */
    goto L_100a20b10;  /* 0x100a20b0c */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100a20b60 */
    goto L_100a20b7c;  /* dispatch[1] */  /* 0x100a20b70 */
    *(uint8_t *)(a0 + 0x21) = 0x1;  /* 0x100a20b78 */
    *(uint8_t *)(a0 + 0x21) = 0x1;  /* 0x100a20b80 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x100a20b84 */
    goto *(0x8008117000a20b98);  /* unresolved indirect jump */  /* 0x100a20b94 */
    uint64_t t_ba0 = (uint64_t)_objc_retain(0x101c73840);  /* 0x100a20ba0 */
    uint64_t t_bac = (uint64_t)_objc_retain(x22);  /* 0x100a20bac */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100a20bb4 */
    _objc_release(*(uint64_t *)(a0 + 0x10));  /* 0x100a20bb8 */
    uint64_t t_bc0 = (uint64_t)_objc_sync_exit(a0, @selector(class), r_7fc);  /* 0x100a20bc0 */
    _objc_release(a0);  /* 0x100a20bc8 */
    uint64_t t_bd8 = sub_100b76704(0x101c73840, x22, a1, a3, a4, a5);  /* 0x100a20bd8 */
    goto L_100a20eb4;  /* 0x100a20be0 */
L_100a20be4:;
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100a20c2c */
    goto L_100a20c48;  /* dispatch[0] */  /* 0x100a20c3c */
    _objc_release(x22);  /* 0x100a20c44 */
    _objc_release(x22);  /* 0x100a20cac */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100a20cb0 */
    goto L_100a20890;  /* dispatch[1] */  /* 0x100a20cc0 */
    *(uint64_t *)(frame + 0x360) = 0;  /* 0x100a20cc8 */
    goto *(dispatch_101d08398[0]);  /* table 101d08398, 64 entries; first: 0x100a20fac, 0x100a20cdc, 0x100a21188, 0x100a21188, 0x100a211d0, 0x100a21188 ... */  /* 0x100a20cd8 */
    _objc_retain(a0);  /* 0x100a20ce0 */
    _objc_sync_enter(0, x22, a1);  /* 0x100a20ce4 */
    *(uint64_t *)(frame + 0x2f0) = *(uint8_t *)(a0 + 0x20);  /* 0x100a20cec */
    goto *(dispatch_101d083c8[*(uint8_t *)(a0 + 0x20)]);  /* table 101d083c8, 64 entries; first: 0x100a208a4, 0x100a20d00, 0x100a20900, 0x100a20900, 0x100a20950, 0x100a20900 ... */  /* 0x100a20cfc */
    _objc_sync_exit(a0, x22, a1);  /* 0x100a20d04 */
    /* 0x100a20d54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100a20d6c */
    goto L_100a20d88;  /* dispatch[0] */  /* 0x100a20d7c */
    _objc_release(a0);  /* 0x100a20d84 */
    uint64_t v8_dbc = (0x27c5598c & ~ 0x1000a406) | (0x1000a406 & ~ 0x27c5598c) ^ 0x5b1195ee + 0x30cc9a58 - (0x30cc9a58 & (0x27c5598c & ~ 0x1000a406) | (0x1000a406 & ~ 0x27c5598c) ^ 0x5b1195ee);  /* 0x100a20dbc */
    _objc_release(a0);  /* 0x100a20dd4 */
    *(uint64_t *)(frame + 0x200) = (v8_dbc > 0xeebe12d ? 1 : 0);  /* 0x100a20dd8 */
    if ((v8_dbc > 0xeebe12d ) goto L_100a20dec;  /* 0x100a20de8 */
    goto L_100a20d88;  /* 0x100a20de8 */
    /* 0x100a20e08: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e0) = ((0x24342509 & ~ 0x0 - 0xacf6b529 + 0xa735258d) != 0x3b5f090e ? 1 : 0);  /* 0x100a20e48 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x100a20ea0 */
    goto L_100a20eb4;  /* dispatch[1] */  /* 0x100a20eb0 */
L_100a20eb4:;
    uint64_t v11_ef8 = (0xdafcf7ea / 0xa8c4de22) | 0x690eab01 & 0xd28f1704 | (0xdafcf7ea / 0xa8c4de22) | 0x690eab01 & ~ 0xd28f1704 & ~ 0x46905635;  /* 0x100a20ef8 */
    /* 0x100a20efc: eon w8, w8, w10 */
    uint64_t v8_f00 = (0xdafcf7ea / 0xa8c4de22) | 0x690eab01 & 0xd28f1704 | (0xdafcf7ea / 0xa8c4de22) | 0x690eab01 & ~ 0xd28f1704 + (0xdafcf7ea / 0xa8c4de22) | 0x690eab01 & 0xd28f1704 | (0xdafcf7ea / 0xa8c4de22) | 0x690eab01 & ~ 0xd28f1704;  /* 0x100a20f00 */
    *(uint64_t *)(frame + 0x120) = ((v8_f00 - v11_ef8) == 0x1b370b56 ? 1 : 0);  /* 0x100a20f18 */
    if (((v8_f00 - v11_ef8) == 0x1b370b56 ) goto L_100a20f2c;  /* 0x100a20f28 */
    goto L_100a20f3c;  /* 0x100a20f28 */
    _objc_release(0x0);  /* 0x100a20f30 */
    _objc_release(0x0);  /* 0x100a20f38 */
    /* 0x100a20f70: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100a20f8c */
    _objc_release(0x0);  /* 0x100a20f94 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100a20f98 */
    goto L_100a20fac;  /* dispatch[1] */  /* 0x100a20fa8 */
    _objc_release(a1);  /* 0x100a20fb0 */
    _objc_release(a0);  /* 0x100a20fb8 */
    return 0x2;  /* 0x100a20fdc */
    *(uint64_t *)(frame + 0x3a0) = 0;  /* 0x100a21000 */
    *(uint64_t *)(frame + 0x390) = ((0x1b308ba8 & ~ 0xa25e258c + 0xffffffffb2525073) - 0x6164ab7d - 0x4bc6fc47 + 0xee671dd5 < 0x37220f27 ? 1 : 0);  /* 0x100a2104c */
    uint64_t v15_1054 = dispatch_table_101d08368[((0x1b308ba8 & ~ 0xa25e258c + 0xffffffffb2525073) - 0x6164ab7d - 0x4bc6fc47 + 0xee671dd5 < 0x37220f27 ? 1 : 0)];  /* 0x100a21054 */
    goto *(v15_1054);  /* unresolved indirect jump */  /* 0x100a2105c */
    [a0 isKindOfClass:a1];  /* 0x100a21064 */
    *(uint64_t *)(frame + 0x380) = ((0x95de0944 | ~ 0xc7c580b7 + 0x191f4d05d) < 0xe42fc902 ? 1 : 0);  /* 0x100a210b0 */
    uint64_t v14_1100 = ((0xf4ffffb5 & ~ 0x4dbf3a5) + 0x74806c7f + 0xd151f1ad - (0xf4ffffb5 & ~ 0x4dbf3a5) + 0x74806c7f & 0xd151f1ad & 0xc874b0b3 > 0x23b8e9a6 ? 1 : 0);  /* 0x100a21100 */
    *(uint64_t *)(frame + 0x370) = v14_1100;  /* 0x100a21104 */
    goto *(dispatch_101d08388[v14_1100]);  /* table 101d08388, 64 entries; first: 0x100a210d4, 0x100a20cc4, 0x100a20fac, 0x100a20cdc, 0x100a21188, 0x100a21188 ... */  /* 0x100a21114 */
    /* 0x100a21144: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x760) = 0x1;  /* 0x100a2115c */
    *(uint64_t *)(frame + 0x750) = 0x0;  /* 0x100a211bc */
    goto L_100a211d0;  /* dispatch[0] */  /* 0x100a211cc */
L_100a211d0:;
    *(uint64_t *)(frame + 0x510) = 0x0;  /* 0x100a21248 */
    goto L_100a212c4;  /* dispatch[0] */  /* 0x100a21258 */
    *(uint64_t *)(frame + 0x3c0) = ((0x311785aceb384499 & ~ dispatch_table_101d084f8[0x0]) & 0x4acb0f58 > 0x41c9e95e ? 1 : 0);  /* 0x100a212a0 */
    if (((0x311785aceb384499 & ~ dispatch_table_101d084f8[0x0]) & 0x4acb0f58 > 0x41c9e95e ) goto L_100a2125c;  /* 0x100a212b0 */
    goto L_100a20fe0;  /* 0x100a212b0 */
    _objc_release(a1);  /* 0x100a212b8 */
    _objc_release(a0);  /* 0x100a212c0 */
    _objc_release(a1);  /* 0x100a21314 */
    _objc_release(a0);  /* 0x100a2131c */
    *(uint64_t *)(frame + 0x500) = ((0x9933eeac & ~ 0xdb893ffb) != 0x28234161 ? 1 : 0);  /* 0x100a21320 */
    if (((0x9933eeac & ~ 0xdb893ffb) != 0x28234161 ) goto L_100a2089c;  /* 0x100a21330 */
    goto L_100a212b4;  /* 0x100a21330 */
}

// ---- 0x100a21334..0x100a21ec8 (741 insns) ----
uint64_t sub_100a21334(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x560];
    uint64_t r_1768;
    uint64_t r_18c8;
    uint64_t r_1ac4;
    uint64_t t_1770;
    uint64_t v10_1a90;
    uint64_t v10_1ea0;
    uint64_t v14_174c;
    uint64_t v8_1d5c;
    uint64_t v8_1dac;
    uint64_t v8_1e14;
L_100a21334:;
    *(uint64_t *)(frame + 0x300) = 0x4a04;  /* 0x100a21370 */
    _objc_retain(a0);  /* 0x100a21374 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d08518;  /* 0x100a21380 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d08528;  /* 0x100a2138c */
    *(uint64_t *)(frame + 0x2d0) = 0x4a07;  /* 0x100a21398 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d08538;  /* 0x100a213a4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d08548;  /* 0x100a213b0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d08558;  /* 0x100a213bc */
    *(uint64_t *)(frame + 0x294) = 0x101d08568;  /* 0x100a213c8 */
    *(uint64_t *)(frame + 0x280) = 0x4a0d;  /* 0x100a213d4 */
    *(uint64_t *)(frame + 0x274) = 0x101d08578;  /* 0x100a213e0 */
    *(uint64_t *)(frame + 0x264) = 0x101d08588;  /* 0x100a213ec */
    *(uint64_t *)(frame + 0x250) = 0x4a10;  /* 0x100a213f8 */
    *(uint64_t *)(frame + 0x244) = 0x101d08598;  /* 0x100a21404 */
    *(uint64_t *)(frame + 0x234) = 0x101d085a8;  /* 0x100a21410 */
    *(uint64_t *)(frame + 0x220) = 0x4a14;  /* 0x100a2141c */
    *(uint64_t *)(frame + 0x214) = 0x101d085b8;  /* 0x100a21428 */
    *(uint64_t *)(frame + 0x204) = 0x101d085c8;  /* 0x100a21434 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d085d8;  /* 0x100a21440 */
    *(uint64_t *)(frame + 0x1e0) = 0x4a18;  /* 0x100a2144c */
    *(uint64_t *)(frame + 0x1d0) = 0x4a2e;  /* 0x100a21458 */
    *(uint64_t *)(frame + 0x1c0) = 0x4a1a;  /* 0x100a21464 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d085e8;  /* 0x100a21470 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d085f8;  /* 0x100a2147c */
    *(uint64_t *)(frame + 0x190) = 0x4a1d;  /* 0x100a21488 */
    *(uint64_t *)(frame + 0x180) = 0x4a2e;  /* 0x100a21490 */
    *(uint64_t *)(frame + 0x170) = 0x4a1f;  /* 0x100a2149c */
    *(uint64_t *)(frame + 0x164) = 0x101d08608;  /* 0x100a214a8 */
    *(uint64_t *)(frame + 0x154) = 0x101d08618;  /* 0x100a214b4 */
    *(uint64_t *)(frame + 0x140) = 0x4a23;  /* 0x100a214c0 */
    *(uint64_t *)(frame + 0x134) = 0x101d08628;  /* 0x100a214cc */
    *(uint64_t *)(frame + 0x124) = 0x101d08638;  /* 0x100a214d8 */
    *(uint64_t *)(frame + 0x114) = 0x101d08648;  /* 0x100a214e4 */
    *(uint64_t *)(frame + 0x104) = 0x101d08658;  /* 0x100a214f0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d08668;  /* 0x100a214fc */
    *(uint64_t *)(frame + 0xe4) = 0x101d08678;  /* 0x100a21508 */
    *(uint64_t *)(frame + 0xd4) = 0x101d08688;  /* 0x100a21514 */
    *(uint64_t *)(frame + 0xc0) = 0x4a2b;  /* 0x100a21520 */
    *(uint64_t *)(frame + 0xb4) = 0x101d08698;  /* 0x100a2152c */
    *(uint64_t *)(frame + 0xa4) = 0x101d086a8;  /* 0x100a21538 */
    *(uint64_t *)(frame + 0x90) = 0x4a05;  /* 0x100a21544 */
    *(uint64_t *)(frame + 0x80) = 0x4a08;  /* 0x100a21550 */
    *(uint64_t *)(frame + 0x70) = 0x4a0b;  /* 0x100a2155c */
    *(uint64_t *)(frame + 0x60) = 0x4a0e;  /* 0x100a21568 */
    *(uint64_t *)(frame + 0x50) = 0x4a12;  /* 0x100a21574 */
    *(uint64_t *)(frame + 0x40) = 0x4a15;  /* 0x100a21580 */
    *(uint64_t *)(frame + 0x30) = 0x4a1b;  /* 0x100a2158c */
    *(uint64_t *)(frame + 0x20) = 0x4a20;  /* 0x100a21598 */
    *(uint64_t *)(frame + 0x10) = 0x4a29;  /* 0x100a215a4 */
    *(uint64_t *)(frame + 0x0) = 0x4a2c;  /* 0x100a215b0 */
    *(uint64_t *)(frame + 0x2f0) = ((0x75bc0731767fded & ~ 0x75bc0731426fd45) - 0xfd26c35f + 0x16b45e217 < 0x7fa7d164 ? 1 : 0);  /* 0x100a2161c */
    if (((0x75bc0731767fded & ~ 0x75bc0731426fd45) - 0xfd26c35f + 0x16b45e217 < 0x7fa7d164 ) goto L_100a21630;  /* 0x100a2162c */
    goto L_100a21630;  /* 0x100a2162c */
    /* 0x100a21664: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e0) = ((0x41df523b & ~ 0x36d5fde) + 0xde0f511e >> 0x3d == 0xd93ea2fa ? 1 : 0);  /* 0x100a2167c */
    if (((0x41df523b & ~ 0x36d5fde) + 0xde0f511e >> 0x3d == 0xd93ea2fa ) goto L_100a21630;  /* 0x100a2168c */
    goto L_100a21690;  /* 0x100a2168c */
    /* 0x100a216cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x100a21710 */
    uint64_t v14_174c = ((0xffffffffbc2a1d03 & ~ 0xffffffff8cdbd2fc) & ~ (0x1c0786b2 ^ (0xffffffffbc2a1d03 & ~ 0xffffffff8cdbd2fc)) != 0x63d7b28d ? 1 : 0);  /* 0x100a2174c */
    *(uint64_t *)(frame + 0x2b0) = v14_174c;  /* 0x100a21750 */
    goto *(dispatch_101d08548[v14_174c]);  /* table 101d08548, 64 entries; first: 0x100a21724, 0x100a21764, 0x100a21e64, 0x100a21e64, 0x100a21e30, 0x100a21e64 ... */  /* 0x100a21760 */
    id r_1768 = [a0 domain:a2];  /* 0x100a21768 */
    uint64_t t_1770 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1768);  /* 0x100a21770 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x100a217d0 */
    goto L_100a21e64;  /* dispatch[0] */  /* 0x100a217e0 */
    *(uint64_t *)(frame + 0xf0) = ((t_1770 + 0x4b6) < 0x7 ? 1 : 0);  /* 0x100a217f0 */
    if (((t_1770 + 0x4b6) < 0x7 ) goto L_100a2194c;  /* 0x100a21804 */
    goto L_100a21808;  /* 0x100a21804 */
    *(uint64_t *)(frame + 0xe0) = ((0x12879f599 & ~ 0xd971d17f) << 0x1 - 0x1f10824e6 > 0xdba63ff7 ? 1 : 0);  /* 0x100a2185c */
    /* 0x100a21898: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0xd0) = ((0xc7699a90 / 0x16d46960) >> 0x3a + 0x4312493f | 0x8c61958b > 0xe667461b ? 1 : 0);  /* 0x100a218b0 */
    if (((0xc7699a90 / 0x16d46960) >> 0x3a + 0x4312493f | 0x8c61958b > 0xe667461b ) goto L_100a21888;  /* 0x100a218c0 */
    goto L_100a2194c;  /* 0x100a218c0 */
    id r_18c8 = [a0 domain:a2];  /* 0x100a218c8 */
    *(uint64_t *)(frame + 0x130) = (r_18c8 < 0x3fe ? 1 : 0);  /* 0x100a218d4 */
    if ((r_18c8 < 0x3fe ) goto L_100a217e4;  /* 0x100a218e4 */
    goto L_100a218e8;  /* 0x100a218e4 */
    *(uint64_t *)(frame + 0x120) = (r_18c8 < 0x3f5 ? 1 : 0);  /* 0x100a218f0 */
    if ((r_18c8 < 0x3f5 ) goto L_100a21924;  /* 0x100a21900 */
    goto L_100a21904;  /* 0x100a21900 */
    *(uint64_t *)(frame + 0x110) = (r_18c8 == 0x3f5 ? 1 : 0);  /* 0x100a2190c */
    if ((r_18c8 == 0x3f5 ) goto L_100a2194c;  /* 0x100a21920 */
    goto L_100a21808;  /* 0x100a21920 */
    *(uint64_t *)(frame + 0x100) = (r_18c8 == 0x3fe ? 1 : 0);  /* 0x100a2192c */
    if ((r_18c8 == 0x3fe ) goto L_100a2194c;  /* 0x100a21940 */
    goto L_100a21808;  /* 0x100a21940 */
    goto L_100a21e20;  /* 0x100a21948 */
L_100a2194c:;
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100a219b4 */
    goto L_100a219c8;  /* dispatch[1] */  /* 0x100a219c4 */
    _objc_release(a0);  /* 0x100a219cc */
    _objc_release(a0);  /* 0x100a21a10 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x100a21a14 */
    goto L_100a21a28;  /* dispatch[0] */  /* 0x100a21a24 */
    return 0x1;  /* 0x100a21a48 */
    uint64_t v10_1a90 = (0xac1eb4c3 / 0x2aa99420) ^ 0xff09e631 | 0x9e00acba madd (0xac1eb4c3 / 0x2aa99420) ^ 0xff09e631 & 0x9e00acba - dispatch_table_101d086a8[0x0];  /* 0x100a21a90 */
    *(uint64_t *)(frame + 0x260) = (v10_1a90 > 0x54251844 ? 1 : 0);  /* 0x100a21aa4 */
    if ((v10_1a90 > 0x54251844 ) goto L_100a21a4c;  /* 0x100a21ab4 */
    goto L_100a21ab8;  /* 0x100a21ab4 */
    id r_1ac4 = [0x1 isEqualToString:a2];  /* 0x100a21ac4 */
    *(uint64_t *)(frame + 0x550) = ((0xed44e351 & ~ 0x83d24d1a) << 0x1 - 0x6e96ae4b < 0x134923e5 ? 1 : 0);  /* 0x100a21b20 */
    if (((0xed44e351 & ~ 0x83d24d1a) << 0x1 - 0x6e96ae4b < 0x134923e5 ) goto L_100a21b34;  /* 0x100a21b30 */
    goto L_100a21b3c;  /* 0x100a21b30 */
    _objc_release(0x1);  /* 0x100a21b38 */
    _objc_release(0x1);  /* 0x100a21b40 */
    *(uint64_t *)(frame + 0x540) = 0;  /* 0x100a21b44 */
    goto *(0x80089cf700a21b58);  /* unresolved indirect jump */  /* 0x100a21b54 */
    *(uint64_t *)(frame + 0x520) = ((0x7ff310cd & ~ 0x4b79d8df) - (0x4b79d8df & ~ 0x7ff310cd) madd 0x32abeab5 > 0xbc8da841 ? 1 : 0);  /* 0x100a21bac */
    /* 0x100a21be0: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x510) = 0x0;  /* 0x100a21c1c */
    goto L_100a21c30;  /* dispatch[0] */  /* 0x100a21c2c */
    *(uint64_t *)(frame + 0x500) = r_1ac4;  /* 0x100a21c34 */
    goto *(dispatch_101d085d8[r_1ac4]);  /* table 101d085d8, 64 entries; first: 0x100a2194c, 0x100a21c48, 0x100a21dc0, 0x100a21db8, 0x100a21e20, 0x100a21dc0 ... */  /* 0x100a21c44 */
    *(uint64_t *)(frame + 0x470) = ((0x65ae3a2c / 0xc9917f70) & 0x90014004 + 0xa478ef58 < 0x8ccadc72 ? 1 : 0);  /* 0x100a21c94 */
    *(uint64_t *)(frame + 0x460) = 0x1;  /* 0x100a21ce8 */
    goto L_100a218c4;  /* dispatch[1] */  /* 0x100a21cf8 */
    uint64_t v8_1d5c = (0x7a645cca & ~ 0xb3110273) | (0xb3110273 & ~ 0x7a645cca) ^ (0x7a645cca & ~ 0x6b557b5a) | (0x6b557b5a & ~ 0x7a645cca) + 0xb572bdc6;  /* 0x100a21d5c */
    *(uint64_t *)(frame + 0x4c0) = ((0x7c5806db | ~ (v8_1d5c | ~ 0x596191d0)) madd (0x7c5806db & ~ (v8_1d5c | ~ 0x596191d0)) < 0x4a43e836 ? 1 : 0);  /* 0x100a21da4 */
    uint64_t v8_1dac = dispatch_table_101d085e8[((0x7c5806db | ~ (v8_1d5c | ~ 0x596191d0)) madd (0x7c5806db & ~ (v8_1d5c | ~ 0x596191d0)) < 0x4a43e836 ? 1 : 0)];  /* 0x100a21dac */
    goto *(v8_1dac);  /* unresolved indirect jump */  /* 0x100a21db4 */
    _objc_release(0x0);  /* 0x100a21dbc */
    _objc_release(0x0);  /* 0x100a21e08 */
    *(uint64_t *)(frame + 0x4b0) = ((0x12c40bfe2 & ~ 0x1c10667c8) + (0xa85212db | ~ (0x12c40bfe2 & ~ 0x1c10667c8)) + 0x1 > 0x7a74b4f6 ? 1 : 0);  /* 0x100a21e0c */
    uint64_t v8_1e14 = dispatch_table_101d085f8[((0x12c40bfe2 & ~ 0x1c10667c8) + (0xa85212db | ~ (0x12c40bfe2 & ~ 0x1c10667c8)) + 0x1 > 0x7a74b4f6 ? 1 : 0)];  /* 0x100a21e14 */
    goto *(v8_1e14);  /* unresolved indirect jump */  /* 0x100a21e1c */
L_100a21e20:;
    _objc_release(a0);  /* 0x100a21e24 */
    __Unwind_Resume(0, @selector(code), a2);  /* 0x100a21e2c */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100a21e50 */
    goto *(0x80089cf700a21a4c);  /* unresolved indirect jump */  /* 0x100a21e60 */
    /* 0x100a21e8c: umull x10, w10, w11 */
    uint64_t v10_1ea0 = (0x6ae639f0fbddbfaf & ~ 0x6ae639f0f9dc968d) >> 0x3e & ~ 0xf9c141c6 << 0x1 - (0x6ae639f0fbddbfaf & ~ 0x6ae639f0f9dc968d) >> 0x3e ^ 0xf9c141c6;  /* 0x100a21ea0 */
    *(uint64_t *)(frame + 0x290) = (v10_1ea0 < 0xcf4b4bf8 ? 1 : 0);  /* 0x100a21eb4 */
    if ((v10_1ea0 < 0xcf4b4bf8 ) goto L_100a21e64;  /* 0x100a21ec4 */
    goto L_100a21e30;  /* 0x100a21ec4 */
}

// ---- 0x100a21ec8..0x100a24cf8 (2956 insns) ----
uint64_t sub_100a21ec8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xfb0];
    uint64_t r_2a38;
    uint64_t r_3014;
    uint64_t r_39e8;
    uint64_t r_409c;
    uint64_t r_4208;
    uint64_t t_2a40;
    uint64_t t_2c54;
    uint64_t t_2c5c;
    uint64_t t_2c70;
    uint64_t t_2e74;
    uint64_t t_2e7c;
    uint64_t t_329c;
    uint64_t t_32a4;
    uint64_t t_34c8;
    uint64_t t_34d0;
    uint64_t t_38ec;
    uint64_t t_3ca0;
    uint64_t t_3ca8;
    uint64_t t_40a4;
    uint64_t t_450c;
    uint64_t t_4514;
    uint64_t v10_3148;
    uint64_t v10_48d8;
    uint64_t v10_4be0;
    uint64_t v10_4c4c;
    uint64_t v10_4cc4;
    uint64_t v11_29c4;
    uint64_t v11_3238;
    uint64_t v11_3dc4;
    uint64_t v11_48dc;
    uint64_t v11_48e4;
    uint64_t v12_3b80;
    uint64_t v12_3ba8;
    uint64_t v13_2ae8;
    uint64_t v13_45a8;
    uint64_t v14_383c;
    uint64_t v14_3e4c;
    uint64_t v14_3f2c;
    uint64_t v14_4314;
    uint64_t v14_4af4;
    uint64_t v15_34b4;
    uint64_t v15_358c;
    uint64_t v15_3660;
    uint64_t v15_41ec;
    uint64_t v16_2918;
    uint64_t v16_3b3c;
    uint64_t v16_44e0;
    uint64_t v17_28f4;
    uint64_t v17_3b30;
    uint64_t v8_2d68;
    uint64_t v8_2da4;
    uint64_t v8_3744;
    uint64_t v8_38a8;
    uint64_t v8_3948;
    uint64_t v8_4bbc;
    uint64_t v8_4bec;
    uint64_t v9_2ee4;
    uint64_t v9_3a58;
    uint64_t v9_46c8;
    uint64_t v9_48e8;
    uint64_t v9_4934;
    uint64_t v9_4cd0;
L_100a21ec8:;
    *(uint64_t *)(frame + 0xb94) = 0x101d086b8;  /* 0x100a21efc */
    *(uint64_t *)(frame + 0xb90) = 0;  /* 0x100a21f00 */
    *(uint64_t *)(frame + 0xb84) = 0x101d086c8;  /* 0x100a21f14 */
    *(uint64_t *)(frame + 0xb74) = 0x101c73840;  /* 0x100a21f20 */
    *(uint64_t *)(frame + 0xb70) = 0x4a3b;  /* 0x100a21f30 */
    *(uint64_t *)(frame + 0xb64) = 0x101c73840;  /* 0x100a21f34 */
    *(uint64_t *)(frame + 0xb60) = 0x4a3c;  /* 0x100a21f3c */
    *(uint64_t *)(frame + 0xb54) = 0x101d086d8;  /* 0x100a21f48 */
    *(uint64_t *)(frame + 0xb44) = 0x101d086e8;  /* 0x100a21f54 */
    *(uint64_t *)(frame + 0xb34) = 0x101d086f8;  /* 0x100a21f60 */
    *(uint64_t *)(frame + 0xb24) = 0x101c73840;  /* 0x100a21f64 */
    *(uint64_t *)(frame + 0xb20) = 0x4a40;  /* 0x100a21f6c */
    *(uint64_t *)(frame + 0xb14) = 0x101d08708;  /* 0x100a21f78 */
    *(uint64_t *)(frame + 0xb04) = 0x101d08718;  /* 0x100a21f84 */
    *(uint64_t *)(frame + 0xaf4) = 0x101c73840;  /* 0x100a21f88 */
    *(uint64_t *)(frame + 0xaf0) = 0x4a44;  /* 0x100a21f90 */
    *(uint64_t *)(frame + 0xae4) = 0x101c73840;  /* 0x100a21f94 */
    *(uint64_t *)(frame + 0xae0) = 0x4acf;  /* 0x100a21f9c */
    *(uint64_t *)(frame + 0xad4) = 0x101c73840;  /* 0x100a21fa0 */
    *(uint64_t *)(frame + 0xad0) = 0x4a46;  /* 0x100a21fa8 */
    *(uint64_t *)(frame + 0xac4) = 0x101d08728;  /* 0x100a21fb4 */
    *(uint64_t *)(frame + 0xab4) = 0x101d08738;  /* 0x100a21fc0 */
    *(uint64_t *)(frame + 0xaa4) = 0x101c73840;  /* 0x100a21fc4 */
    *(uint64_t *)(frame + 0xaa0) = 0x4ad2;  /* 0x100a21fcc */
    *(uint64_t *)(frame + 0xa94) = 0x101d08748;  /* 0x100a21fd8 */
    *(uint64_t *)(frame + 0xa84) = 0x101d08758;  /* 0x100a21fe4 */
    *(uint64_t *)(frame + 0xa74) = 0x101c73840;  /* 0x100a21fe8 */
    *(uint64_t *)(frame + 0xa70) = 0x4a4c;  /* 0x100a21ff0 */
    *(uint64_t *)(frame + 0xa64) = 0x101d08768;  /* 0x100a21ffc */
    *(uint64_t *)(frame + 0xa54) = 0x101d08778;  /* 0x100a22008 */
    *(uint64_t *)(frame + 0xa44) = 0x101c73840;  /* 0x100a2200c */
    *(uint64_t *)(frame + 0xa40) = 0x4a50;  /* 0x100a22014 */
    *(uint64_t *)(frame + 0xa34) = 0x101d08788;  /* 0x100a22020 */
    *(uint64_t *)(frame + 0xa24) = 0x101d08798;  /* 0x100a2202c */
    *(uint64_t *)(frame + 0xa14) = 0x101c73840;  /* 0x100a22030 */
    *(uint64_t *)(frame + 0xa10) = 0x4a53;  /* 0x100a22038 */
    *(uint64_t *)(frame + 0xa04) = 0x101d087a8;  /* 0x100a22044 */
    *(uint64_t *)(frame + 0x9f4) = 0x101d087b8;  /* 0x100a22050 */
    *(uint64_t *)(frame + 0x9e4) = 0x101d087c8;  /* 0x100a2205c */
    *(uint64_t *)(frame + 0x9d4) = 0x101d087d8;  /* 0x100a22068 */
    *(uint64_t *)(frame + 0x9c4) = 0x101c73840;  /* 0x100a2206c */
    *(uint64_t *)(frame + 0x9c0) = 0x4a59;  /* 0x100a22074 */
    *(uint64_t *)(frame + 0x9b4) = 0x101d087e8;  /* 0x100a22080 */
    *(uint64_t *)(frame + 0x9a4) = 0x101d087f8;  /* 0x100a2208c */
    *(uint64_t *)(frame + 0x994) = 0x101d08808;  /* 0x100a22098 */
    *(uint64_t *)(frame + 0x984) = 0x101d08818;  /* 0x100a220a4 */
    *(uint64_t *)(frame + 0x974) = 0x101d08828;  /* 0x100a220b0 */
    *(uint64_t *)(frame + 0x964) = 0x101c73840;  /* 0x100a220b4 */
    *(uint64_t *)(frame + 0x960) = 0x4a5f;  /* 0x100a220bc */
    *(uint64_t *)(frame + 0x954) = 0x101d08838;  /* 0x100a220c8 */
    *(uint64_t *)(frame + 0x944) = 0x101d08848;  /* 0x100a220d4 */
    *(uint64_t *)(frame + 0x934) = 0x101c73840;  /* 0x100a220d8 */
    *(uint64_t *)(frame + 0x930) = 0x4a63;  /* 0x100a220e0 */
    *(uint64_t *)(frame + 0x924) = 0x101d08858;  /* 0x100a220ec */
    *(uint64_t *)(frame + 0x914) = 0x101d08868;  /* 0x100a220f8 */
    *(uint64_t *)(frame + 0x904) = 0x101d08878;  /* 0x100a22104 */
    *(uint64_t *)(frame + 0x8f4) = 0x101d08888;  /* 0x100a22110 */
    *(uint64_t *)(frame + 0x8e4) = 0x101d08898;  /* 0x100a2211c */
    *(uint64_t *)(frame + 0x8d4) = 0x101d088a8;  /* 0x100a22128 */
    *(uint64_t *)(frame + 0x8c4) = 0x101d088b8;  /* 0x100a22134 */
    *(uint64_t *)(frame + 0x8b4) = 0x101d088c8;  /* 0x100a22140 */
    *(uint64_t *)(frame + 0x8a4) = 0x101d088d8;  /* 0x100a2214c */
    *(uint64_t *)(frame + 0x894) = 0x101c73840;  /* 0x100a22150 */
    *(uint64_t *)(frame + 0x890) = 0x4a6d;  /* 0x100a22158 */
    *(uint64_t *)(frame + 0x884) = 0x101d088e8;  /* 0x100a22164 */
    *(uint64_t *)(frame + 0x874) = 0x101d088f8;  /* 0x100a22170 */
    *(uint64_t *)(frame + 0x864) = 0x101c73840;  /* 0x100a22174 */
    *(uint64_t *)(frame + 0x860) = 0x4a70;  /* 0x100a2217c */
    *(uint64_t *)(frame + 0x854) = 0x101d08908;  /* 0x100a22188 */
    *(uint64_t *)(frame + 0x844) = 0x101d08918;  /* 0x100a22194 */
    *(uint64_t *)(frame + 0x834) = 0x101c73840;  /* 0x100a22198 */
    *(uint64_t *)(frame + 0x830) = 0x4ad2;  /* 0x100a221a4 */
    *(uint64_t *)(frame + 0x824) = 0x101d08928;  /* 0x100a221a8 */
    *(uint64_t *)(frame + 0x814) = 0x101d08938;  /* 0x100a221b4 */
    *(uint64_t *)(frame + 0x800) = 0x4a76;  /* 0x100a221bc */
    *(uint64_t *)(frame + 0x7f4) = 0x101d08948;  /* 0x100a221c8 */
    *(uint64_t *)(frame + 0x7e4) = 0x101d08958;  /* 0x100a221d4 */
    *(uint64_t *)(frame + 0x7d4) = 0x101d08968;  /* 0x100a221e0 */
    *(uint64_t *)(frame + 0x804) = 0x101c73840;  /* 0x100a221ec */
    *(uint64_t *)(frame + 0x7c4) = 0x101d08978;  /* 0x100a221f0 */
    *(uint64_t *)(frame + 0x7b0) = 0x4a7c;  /* 0x100a221f8 */
    *(uint64_t *)(frame + 0x7b4) = 0x101c73840;  /* 0x100a22204 */
    *(uint64_t *)(frame + 0x7a4) = 0x101d08988;  /* 0x100a22208 */
    *(uint64_t *)(frame + 0x794) = 0x101d08998;  /* 0x100a22214 */
    *(uint64_t *)(frame + 0x784) = 0x101c73840;  /* 0x100a22218 */
    *(uint64_t *)(frame + 0x780) = 0x4acf;  /* 0x100a2221c */
    *(uint64_t *)(frame + 0x774) = 0x101c73840;  /* 0x100a22220 */
    *(uint64_t *)(frame + 0x770) = 0x4a80;  /* 0x100a22228 */
    *(uint64_t *)(frame + 0x764) = 0x101d089a8;  /* 0x100a22234 */
    *(uint64_t *)(frame + 0x754) = 0x101d089b8;  /* 0x100a22240 */
    *(uint64_t *)(frame + 0x744) = 0x101c73840;  /* 0x100a22244 */
    *(uint64_t *)(frame + 0x740) = 0x4a84;  /* 0x100a2224c */
    *(uint64_t *)(frame + 0x734) = 0x101d089c8;  /* 0x100a22258 */
    *(uint64_t *)(frame + 0x724) = 0x101d089d8;  /* 0x100a22264 */
    *(uint64_t *)(frame + 0x714) = 0x101c73840;  /* 0x100a22268 */
    *(uint64_t *)(frame + 0x710) = 0x4acf;  /* 0x100a2226c */
    *(uint64_t *)(frame + 0x704) = 0x101d089e8;  /* 0x100a22278 */
    *(uint64_t *)(frame + 0x6f4) = 0x101d089f8;  /* 0x100a22284 */
    *(uint64_t *)(frame + 0x6e4) = 0x101c73840;  /* 0x100a22288 */
    *(uint64_t *)(frame + 0x6e0) = 0x4a8a;  /* 0x100a22290 */
    *(uint64_t *)(frame + 0x6d4) = 0x101d08a08;  /* 0x100a2229c */
    *(uint64_t *)(frame + 0x6c4) = 0x101d08a18;  /* 0x100a222a8 */
    *(uint64_t *)(frame + 0x6b4) = 0x101d08a28;  /* 0x100a222b4 */
    *(uint64_t *)(frame + 0x6a4) = 0x101d08a38;  /* 0x100a222c0 */
    *(uint64_t *)(frame + 0x694) = 0x101c73840;  /* 0x100a222c4 */
    *(uint64_t *)(frame + 0x690) = 0x4a90;  /* 0x100a222cc */
    *(uint64_t *)(frame + 0x684) = 0x101c73840;  /* 0x100a222d0 */
    *(uint64_t *)(frame + 0x680) = 0x4acf;  /* 0x100a222dc */
    *(uint64_t *)(frame + 0x674) = 0x101d08a48;  /* 0x100a222e0 */
    *(uint64_t *)(frame + 0x664) = 0x101d08a58;  /* 0x100a222ec */
    *(uint64_t *)(frame + 0x650) = 0x4a94;  /* 0x100a222f4 */
    *(uint64_t *)(frame + 0x644) = 0x101d08a68;  /* 0x100a22300 */
    *(uint64_t *)(frame + 0x634) = 0x101d08a78;  /* 0x100a2230c */
    *(uint64_t *)(frame + 0x624) = 0x101d08a88;  /* 0x100a22318 */
    *(uint64_t *)(frame + 0x654) = 0x101c73840;  /* 0x100a22324 */
    *(uint64_t *)(frame + 0x614) = 0x101d08a98;  /* 0x100a22328 */
    *(uint64_t *)(frame + 0x600) = 0x4a9a;  /* 0x100a22330 */
    *(uint64_t *)(frame + 0x604) = 0x101c73840;  /* 0x100a2233c */
    *(uint64_t *)(frame + 0x5f4) = 0x101d08aa8;  /* 0x100a22340 */
    *(uint64_t *)(frame + 0x5e4) = 0x101d08ab8;  /* 0x100a2234c */
    *(uint64_t *)(frame + 0x5d4) = 0x101c73840;  /* 0x100a22350 */
    *(uint64_t *)(frame + 0x5d0) = 0x4acf;  /* 0x100a22354 */
    *(uint64_t *)(frame + 0x5c4) = 0x101d08ac8;  /* 0x100a22360 */
    *(uint64_t *)(frame + 0x5b4) = 0x101d08ad8;  /* 0x100a2236c */
    *(uint64_t *)(frame + 0x5a4) = 0x101c73840;  /* 0x100a22370 */
    *(uint64_t *)(frame + 0x5a0) = 0x4aa0;  /* 0x100a22378 */
    *(uint64_t *)(frame + 0x594) = 0x101d08ae8;  /* 0x100a22384 */
    *(uint64_t *)(frame + 0x584) = 0x101d08af8;  /* 0x100a22390 */
    *(uint64_t *)(frame + 0x574) = 0x101d08b08;  /* 0x100a2239c */
    *(uint64_t *)(frame + 0x564) = 0x101d08b18;  /* 0x100a223a8 */
    *(uint64_t *)(frame + 0x554) = 0x101c73840;  /* 0x100a223ac */
    *(uint64_t *)(frame + 0x550) = 0x4aa6;  /* 0x100a223b4 */
    *(uint64_t *)(frame + 0x544) = 0x101d08b28;  /* 0x100a223c0 */
    *(uint64_t *)(frame + 0x534) = 0x101d08b38;  /* 0x100a223cc */
    *(uint64_t *)(frame + 0x524) = 0x101c73840;  /* 0x100a223d0 */
    *(uint64_t *)(frame + 0x520) = 0x4acf;  /* 0x100a223d4 */
    *(uint64_t *)(frame + 0x514) = 0x101d08b48;  /* 0x100a223e0 */
    *(uint64_t *)(frame + 0x504) = 0x101d08b58;  /* 0x100a223ec */
    *(uint64_t *)(frame + 0x4f4) = 0x101c73840;  /* 0x100a223f0 */
    *(uint64_t *)(frame + 0x4f0) = 0x4aac;  /* 0x100a223f8 */
    *(uint64_t *)(frame + 0x4e4) = 0x101d08b68;  /* 0x100a22404 */
    *(uint64_t *)(frame + 0x4d4) = 0x101d08b78;  /* 0x100a22410 */
    *(uint64_t *)(frame + 0x4c4) = 0x101d08b88;  /* 0x100a2241c */
    *(uint64_t *)(frame + 0x4b4) = 0x101d08b98;  /* 0x100a22428 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c73840;  /* 0x100a2242c */
    *(uint64_t *)(frame + 0x4a0) = 0x4ab2;  /* 0x100a22434 */
    *(uint64_t *)(frame + 0x494) = 0x101d08ba8;  /* 0x100a22440 */
    *(uint64_t *)(frame + 0x484) = 0x101d08bb8;  /* 0x100a2244c */
    *(uint64_t *)(frame + 0x474) = 0x101c73840;  /* 0x100a22450 */
    *(uint64_t *)(frame + 0x470) = 0x4ab5;  /* 0x100a22458 */
    *(uint64_t *)(frame + 0x464) = 0x101c73840;  /* 0x100a2245c */
    *(uint64_t *)(frame + 0x460) = 0x4ab7;  /* 0x100a22464 */
    *(uint64_t *)(frame + 0x454) = 0x101d08bc8;  /* 0x100a22470 */
    *(uint64_t *)(frame + 0x444) = 0x101d08bd8;  /* 0x100a2247c */
    *(uint64_t *)(frame + 0x434) = 0x101d08be8;  /* 0x100a22488 */
    *(uint64_t *)(frame + 0x424) = 0x101d08bf8;  /* 0x100a22494 */
    *(uint64_t *)(frame + 0x414) = 0x101d08c08;  /* 0x100a224a0 */
    *(uint64_t *)(frame + 0x404) = 0x101d08c18;  /* 0x100a224ac */
    *(uint64_t *)(frame + 0x3f4) = 0x101d08c28;  /* 0x100a224b8 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c73840;  /* 0x100a224bc */
    *(uint64_t *)(frame + 0x3e0) = 0x4ac0;  /* 0x100a224c4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101d08c38;  /* 0x100a224d0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d08c48;  /* 0x100a224dc */
    *(uint64_t *)(frame + 0x3b4) = 0x101d08c58;  /* 0x100a224e8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101d08c68;  /* 0x100a224f4 */
    *(uint64_t *)(frame + 0x394) = 0x101c73840;  /* 0x100a224f8 */
    *(uint64_t *)(frame + 0x390) = 0x4acf;  /* 0x100a224fc */
    *(uint64_t *)(frame + 0x384) = 0x101c73840;  /* 0x100a22500 */
    *(uint64_t *)(frame + 0x380) = 0x4ac7;  /* 0x100a22508 */
    *(uint64_t *)(frame + 0x374) = 0x101d08c78;  /* 0x100a2251c */
    *(uint64_t *)(frame + 0x364) = 0x101d08c88;  /* 0x100a22520 */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100a22524 */
    *(uint64_t *)(frame + 0x350) = 0x4acc;  /* 0x100a2252c */
    *(uint64_t *)(frame + 0x344) = 0x101c73840;  /* 0x100a22530 */
    *(uint64_t *)(frame + 0x340) = 0x4acb;  /* 0x100a22538 */
    *(uint64_t *)(frame + 0x334) = 0x101c73840;  /* 0x100a2253c */
    *(uint64_t *)(frame + 0x330) = 0x4acc;  /* 0x100a22540 */
    *(uint64_t *)(frame + 0x324) = 0x101d08c98;  /* 0x100a2254c */
    *(uint64_t *)(frame + 0x314) = 0x101d08ca8;  /* 0x100a22558 */
    *(uint64_t *)(frame + 0x304) = 0x101c73840;  /* 0x100a2255c */
    *(uint64_t *)(frame + 0x300) = 0x4ad2;  /* 0x100a22560 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d08cb8;  /* 0x100a2256c */
    *(uint64_t *)(frame + 0x2e4) = 0x101d08cc8;  /* 0x100a22578 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d08cd8;  /* 0x100a22584 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d08ce8;  /* 0x100a22590 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100a22594 */
    *(uint64_t *)(frame + 0x2b0) = 0x4a39;  /* 0x100a2259c */
    *(uint64_t *)(frame + 0x2a4) = 0x101c73840;  /* 0x100a225a0 */
    *(uint64_t *)(frame + 0x2a0) = 0x4a3d;  /* 0x100a225a8 */
    *(uint64_t *)(frame + 0x294) = 0x101c73840;  /* 0x100a225ac */
    *(uint64_t *)(frame + 0x290) = 0x4a41;  /* 0x100a225b4 */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100a225b8 */
    *(uint64_t *)(frame + 0x280) = 0x4a47;  /* 0x100a225c0 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100a225c4 */
    *(uint64_t *)(frame + 0x270) = 0x4a4a;  /* 0x100a225cc */
    *(uint64_t *)(frame + 0x264) = 0x101c73840;  /* 0x100a225d0 */
    *(uint64_t *)(frame + 0x260) = 0x4a4e;  /* 0x100a225d8 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100a225dc */
    *(uint64_t *)(frame + 0x250) = 0x4a51;  /* 0x100a225e4 */
    *(uint64_t *)(frame + 0x244) = 0x101c73840;  /* 0x100a225e8 */
    *(uint64_t *)(frame + 0x240) = 0x4a54;  /* 0x100a225f0 */
    *(uint64_t *)(frame + 0x234) = 0x101c73840;  /* 0x100a225f4 */
    *(uint64_t *)(frame + 0x230) = 0x4a57;  /* 0x100a225fc */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100a22600 */
    *(uint64_t *)(frame + 0x220) = 0x4a5a;  /* 0x100a22608 */
    *(uint64_t *)(frame + 0x214) = 0x101c73840;  /* 0x100a2260c */
    *(uint64_t *)(frame + 0x210) = 0x4a5d;  /* 0x100a22614 */
    *(uint64_t *)(frame + 0x204) = 0x101c73840;  /* 0x100a22618 */
    *(uint64_t *)(frame + 0x200) = 0x4a60;  /* 0x100a22620 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c73840;  /* 0x100a22624 */
    *(uint64_t *)(frame + 0x1f0) = 0x4a6e;  /* 0x100a2262c */
    *(uint64_t *)(frame + 0x1e4) = 0x101c73840;  /* 0x100a22630 */
    *(uint64_t *)(frame + 0x1e0) = 0x4a71;  /* 0x100a22638 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100a2263c */
    *(uint64_t *)(frame + 0x1d0) = 0x4a74;  /* 0x100a22644 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c73840;  /* 0x100a22648 */
    *(uint64_t *)(frame + 0x1c0) = 0x4a77;  /* 0x100a22650 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c73840;  /* 0x100a22654 */
    *(uint64_t *)(frame + 0x1b0) = 0x4a7a;  /* 0x100a2265c */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100a22660 */
    *(uint64_t *)(frame + 0x1a0) = 0x4a7d;  /* 0x100a22668 */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100a2266c */
    *(uint64_t *)(frame + 0x190) = 0x4a81;  /* 0x100a22674 */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100a22678 */
    *(uint64_t *)(frame + 0x180) = 0x4a85;  /* 0x100a22680 */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100a22684 */
    *(uint64_t *)(frame + 0x170) = 0x4a88;  /* 0x100a2268c */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100a22690 */
    *(uint64_t *)(frame + 0x160) = 0x4a8b;  /* 0x100a22698 */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100a2269c */
    *(uint64_t *)(frame + 0x150) = 0x4a8e;  /* 0x100a226a4 */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100a226a8 */
    *(uint64_t *)(frame + 0x140) = 0x4a92;  /* 0x100a226b0 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100a226b4 */
    *(uint64_t *)(frame + 0x130) = 0x4a95;  /* 0x100a226bc */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100a226c0 */
    *(uint64_t *)(frame + 0x120) = 0x4a98;  /* 0x100a226c8 */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100a226cc */
    *(uint64_t *)(frame + 0x110) = 0x4a9b;  /* 0x100a226d4 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100a226d8 */
    *(uint64_t *)(frame + 0x100) = 0x4a9e;  /* 0x100a226e0 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100a226e4 */
    *(uint64_t *)(frame + 0xf0) = 0x4aa1;  /* 0x100a226ec */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100a226f0 */
    *(uint64_t *)(frame + 0xe0) = 0x4aa4;  /* 0x100a226f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100a226fc */
    *(uint64_t *)(frame + 0xd0) = 0x4aa7;  /* 0x100a22704 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100a22708 */
    *(uint64_t *)(frame + 0xc0) = 0x4aaa;  /* 0x100a22710 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100a22714 */
    *(uint64_t *)(frame + 0xb0) = 0x4aad;  /* 0x100a2271c */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100a22720 */
    *(uint64_t *)(frame + 0xa0) = 0x4ab0;  /* 0x100a22728 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100a2272c */
    *(uint64_t *)(frame + 0x90) = 0x4ab3;  /* 0x100a22734 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100a22738 */
    *(uint64_t *)(frame + 0x80) = 0x4ab8;  /* 0x100a22740 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100a22744 */
    *(uint64_t *)(frame + 0x70) = 0x4abb;  /* 0x100a2274c */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100a22750 */
    *(uint64_t *)(frame + 0x60) = 0x4abe;  /* 0x100a22758 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a2275c */
    *(uint64_t *)(frame + 0x50) = 0x4ac1;  /* 0x100a22764 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a22768 */
    *(uint64_t *)(frame + 0x40) = 0x4ac4;  /* 0x100a22770 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100a22774 */
    *(uint64_t *)(frame + 0x30) = 0x4ac8;  /* 0x100a2277c */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a22780 */
    *(uint64_t *)(frame + 0x20) = 0x4acd;  /* 0x100a22788 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a2278c */
    *(uint64_t *)(frame + 0x10) = 0x4ad0;  /* 0x100a22794 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a22798 */
    *(uint64_t *)(frame + 0x0) = 0x4ad3;  /* 0x100a227a0 */
    goto *(0x8008049400a227b4);  /* unresolved indirect jump */  /* 0x100a227a8 */
    _objc_retain(a0);  /* 0x100a227b0 */
    /* 0x100a227e0: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100a22814 */
    *(uint64_t *)(frame + 0xb80) = 0x0;  /* 0x100a22818 */
    goto L_100a2282c;  /* dispatch[0] */  /* 0x100a22828 */
    *(uint64_t *)(frame + 0xb50) = ((0xe6e21612 | ~ 0x56126ff75fdee6 + 0x56126ff75fdee6) + 0x1 < 0xe077cbca ? 1 : 0);  /* 0x100a228ac */
    uint64_t v17_28f4 = (0x25e8b703 | ~ 0x9a6717f) & 0xf5e8d142 | (0x25e8b703 | ~ 0x9a6717f) & ~ 0xf5e8d142 ^ (0xf5e8d142 & ~ 0x47fa6cc6) | (0x47fa6cc6 & ~ 0xf5e8d142);  /* 0x100a228f4 */
    /* 0x100a2290c: umull x17, w16, w14 */
    uint64_t v16_2918 = (v17_28f4 >> 0x20) + (v17_28f4 | ~ (0x25e8b703 | ~ 0x9a6717f) | ~ 0x47fa6cc6) - 0xd25c0592 - 0xf902792d + 0xd25c0592 - (v17_28f4 >> 0x20);  /* 0x100a22918 */
    *(uint64_t *)(frame + 0xb40) = (0x6571be8d != v16_2918 ? 1 : 0);  /* 0x100a22924 */
    if ((0x6571be8d != v16_2918 ) goto L_100a22938;  /* 0x100a22934 */
    goto L_100a228c8;  /* 0x100a22934 */
    *(uint64_t *)(frame + 0xb30) = (a0 == 0x0 ? 1 : 0);  /* 0x100a22940 */
    if ((a0 == 0x0 ) goto L_100a22b70;  /* 0x100a22950 */
    goto L_100a22954;  /* 0x100a22950 */
    *(uint64_t *)(frame + 0xa90) = ((0xe7bf88a9 | ~ 0x9c8e7820 + 0x9c8e7820) + 0x1 | 0xb9bd26ac ^ 0x1be36534 * 0x4213b471 > 0xe549e7d6 ? 1 : 0);  /* 0x100a229bc */
    uint64_t v11_29c4 = dispatch_table_101d08748[((0xe7bf88a9 | ~ 0x9c8e7820 + 0x9c8e7820) + 0x1 | 0xb9bd26ac ^ 0x1be36534 * 0x4213b471 > 0xe549e7d6 ? 1 : 0)];  /* 0x100a229c4 */
    goto *(v11_29c4);  /* unresolved indirect jump */  /* 0x100a229cc */
    *(uint64_t *)(frame + 0xa80) = 0x1;  /* 0x100a22a18 */
    goto L_100a22a2c;  /* dispatch[1] */  /* 0x100a22a28 */
    id r_2a38 = [a0 domain:0x47fa6cc6 & ~ 0xf5e8d142];  /* 0x100a22a38 */
    uint64_t t_2a40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a38);  /* 0x100a22a40 */
    *(uint64_t *)(frame + 0xa60) = ((0x60374e04 / 0x53153863) & ~ (0x60374e04 / 0x53153863) ^ 0xe08b9000 & 0x8b4a5452 + 0x4574d47e < 0xa20bb221 ? 1 : 0);  /* 0x100a22aa4 */
    /* 0x100a22ac4: eon w13, w13, w14 */
    uint64_t v13_2ae8 = (0x19915e10 & ~ 0xb5ed3ef7) | (0xb5ed3ef7 & ~ 0x19915e10) ^ (0x19915e10 & ~ 0x5afb8eff) | (0x5afb8eff & ~ 0x19915e10) | ~ (0x637667d9 | ~ 0x5afb8eff);  /* 0x100a22ae8 */
    *(uint64_t *)(frame + 0xa50) = (v13_2ae8 == 0x159f9fb4 ? 1 : 0);  /* 0x100a22af4 */
    if ((v13_2ae8 == 0x159f9fb4 ) goto L_100a22ab8;  /* 0x100a22b04 */
    goto L_100a22b08;  /* 0x100a22b04 */
    /* 0x100a22b2c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa30) = 0x1;  /* 0x100a22b5c */
    goto L_100a24c8c;  /* dispatch[1] */  /* 0x100a22b6c */
    *(uint64_t *)(frame + 0xb10) = ((0xa014818e & ~ 0x12637043) << 0x1 - 0xb277f1cd * 0x858bc4d0 != 0x7f5c90f0 ? 1 : 0);  /* 0x100a22be8 */
    /* 0x100a22c18: umull x16, w16, w13 */
    *(uint64_t *)(frame + 0xb00) = ((0x5e915dd2 & ~ 0x0) | ~ (0x5e915dd2 | ~ 0x0) & 0x7dab2312 == 0xd9fa0056 ? 1 : 0);  /* 0x100a22c38 */
    if (((0x5e915dd2 & ~ 0x0) | ~ (0x5e915dd2 | ~ 0x0) & 0x7dab2312 == 0xd9fa0056 ) goto L_100a22c0c;  /* 0x100a22c48 */
    goto L_100a22c4c;  /* 0x100a22c48 */
    uint64_t t_2c54 = sub_100a136f4(0x1018e626d, 0x91, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a22c54 */
    uint64_t t_2c5c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2c54);  /* 0x100a22c5c */
    goto L_100a22d74;  /* 0x100a22c64 */
L_100a22c68:;
    uint64_t t_2c70 = sub_100a136f4(0x1018e626d, 0x91, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a22c70 */
    _objc_retainAutoreleasedReturnValue(t_2c70);  /* 0x100a22c78 */
    goto L_100a22c88;  /* 0x100a22c7c */
L_100a22c80:;
    goto L_100a23694;  /* 0x100a22c84 */
L_100a22c88:;
    *(uint64_t *)(frame + 0x3b0) = ((0x4a3c4d78 / 0x5692bbab) | 0xc786aa34 + 0x5c4eee1 > 0x110ecaee ? 1 : 0);  /* 0x100a22ce8 */
    if (((0x4a3c4d78 / 0x5692bbab) | 0xc786aa34 + 0x5c4eee1 > 0x110ecaee ) goto L_100a22d04;  /* 0x100a22cf8 */
    goto L_100a22cfc;  /* 0x100a22cf8 */
    _objc_release(t_2a40);  /* 0x100a22d00 */
    _objc_release(t_2a40);  /* 0x100a22d5c */
    *(uint64_t *)(frame + 0x3a0) = ((0x1f1e087dffd3aeba & ~ 0x1f1e087d67c12aaa) - 0x942eac82 + 0x3bc2eeb1 - 0x8f459a1a - 0x3bc2eeb1 > 0x116b9b97 ? 1 : 0);  /* 0x100a22d60 */
    uint64_t v8_2d68 = dispatch_table_101d08c68[((0x1f1e087dffd3aeba & ~ 0x1f1e087d67c12aaa) - 0x942eac82 + 0x3bc2eeb1 - 0x8f459a1a - 0x3bc2eeb1 > 0x116b9b97 ? 1 : 0)];  /* 0x100a22d68 */
    goto *(v8_2d68);  /* unresolved indirect jump */  /* 0x100a22d70 */
L_100a22d74:;
    uint64_t v8_2da4 = (0x65c425b5 & ~ 0x81b98631) << 0x1 - 0xe47da384 + 0x67c5636b - (0x65c425b5 & ~ 0x81b98631) << 0x1 - 0xe47da384 & 0x67c5636b;  /* 0x100a22da4 */
    /* 0x100a22db0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f0) = ((v8_2da4 >> 0x3f) - 0x1387a32 - 0x9c0c0e7b + 0x1387a32 > 0x57564b4e ? 1 : 0);  /* 0x100a22de4 */
    if (((v8_2da4 >> 0x3f) - 0x1387a32 - 0x9c0c0e7b + 0x1387a32 > 0x57564b4e ) goto L_100a24b24;  /* 0x100a22df4 */
    goto L_100a24b14;  /* 0x100a22df4 */
    *(uint64_t *)(frame + 0x760) = 0;  /* 0x100a22e10 */
    *(uint64_t *)(frame + 0x750) = 0x1;  /* 0x100a22e58 */
    goto L_100a22e30;  /* dispatch[1] */  /* 0x100a22e68 */
    uint64_t t_2e74 = sub_100a136f4(0x1018e63cf, 0xc1, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a22e74 */
    uint64_t t_2e7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2e74);  /* 0x100a22e7c */
    uint64_t v9_2ee4 = (0xb12a61b3 & ~ 0x84f79ca99565477) | (0x84f79ca99565477 & ~ 0xb12a61b3) ^ 0x80ef9c89 | ~ (0x84f79ca99565477 | ~ 0x31c5fd3a);  /* 0x100a22ee4 */
    *(uint64_t *)(frame + 0x730) = ((v9_2ee4 | 0x9d66eae5) madd (v9_2ee4 & 0x9d66eae5) != 0x504058f1 ? 1 : 0);  /* 0x100a22f1c */
    *(uint64_t *)(frame + 0x720) = 0x0;  /* 0x100a22f74 */
    goto L_100a22d74;  /* dispatch[0] */  /* 0x100a22f84 */
    /* 0x100a22fe4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x670) = 0x1;  /* 0x100a22ffc */
    goto L_100a23b5c;  /* dispatch[1] */  /* 0x100a2300c */
    id r_3014 = objc_msgSend(a0, 0xc1);  /* 0x100a23014 */
    *(uint64_t *)(frame + 0x920) = (r_3014 < 0x3ed ? 1 : 0);  /* 0x100a23020 */
    if ((r_3014 < 0x3ed ) goto L_100a23088;  /* 0x100a23030 */
    goto L_100a23034;  /* 0x100a23030 */
    *(uint64_t *)(frame + 0x910) = (r_3014 < 0x3ec ? 1 : 0);  /* 0x100a2303c */
    if ((r_3014 < 0x3ec ) goto L_100a23154;  /* 0x100a2304c */
    goto L_100a23050;  /* 0x100a2304c */
    *(uint64_t *)(frame + 0x900) = (r_3014 < 0x3e9 ? 1 : 0);  /* 0x100a23058 */
    if ((r_3014 < 0x3e9 ) goto L_100a23380;  /* 0x100a23068 */
    goto L_100a2306c;  /* 0x100a23068 */
    *(uint64_t *)(frame + 0x8f0) = (r_3014 == 0x3e9 ? 1 : 0);  /* 0x100a23074 */
    if ((r_3014 == 0x3e9 ) goto L_100a22f88;  /* 0x100a23084 */
    goto L_100a2476c;  /* 0x100a23084 */
    *(uint64_t *)(frame + 0x8d0) = (r_3014 < 0x3f1 ? 1 : 0);  /* 0x100a23090 */
    if ((r_3014 < 0x3f1 ) goto L_100a23364;  /* 0x100a230a0 */
    goto L_100a230a4;  /* 0x100a230a0 */
    *(uint64_t *)(frame + 0x8c0) = (r_3014 < 0x3ee ? 1 : 0);  /* 0x100a230ac */
    if ((r_3014 < 0x3ee ) goto L_100a230c0;  /* 0x100a230bc */
    goto L_100a2339c;  /* 0x100a230bc */
    *(uint64_t *)(frame + 0x8b0) = (r_3014 == 0x3f1 ? 1 : 0);  /* 0x100a230c8 */
    if ((r_3014 == 0x3f1 ) goto L_100a230dc;  /* 0x100a230d8 */
    goto L_100a2476c;  /* 0x100a230d8 */
    /* 0x100a2311c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x820) = ((0x9a254c27 & ~ 0x1912152) | (0x1912152 & ~ 0x9a254c27) >> 0x3f | 0x9807b4ee == 0x6df1340d ? 1 : 0);  /* 0x100a23140 */
    uint64_t v10_3148 = dispatch_table_101d08928[((0x9a254c27 & ~ 0x1912152) | (0x1912152 & ~ 0x9a254c27) >> 0x3f | 0x9807b4ee == 0x6df1340d ? 1 : 0)];  /* 0x100a23148 */
    goto *(v10_3148);  /* unresolved indirect jump */  /* 0x100a23150 */
    /* 0x100a2317c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x700) = 0x1;  /* 0x100a23198 */
    goto L_100a231ac;  /* dispatch[1] */  /* 0x100a231a8 */
    *(uint64_t *)(frame + 0x6f0) = 0x1;  /* 0x100a231b0 */
    goto *(0x8008049400a231c4);  /* unresolved indirect jump */  /* 0x100a231c0 */
    uint64_t v11_3238 = ((0x12000ec | (0xef22aaef & ~ 0x645740ee)) ^ (0x1380114 | (0xa538c917 & ~ 0x645740ee)) | 0x703a26b6 & 0x723ea6bf == 0x98187853 ? 1 : 0);  /* 0x100a23238 */
    *(uint64_t *)(frame + 0x6d0) = v11_3238;  /* 0x100a2323c */
    *(uint64_t *)(frame + 0x6c0) = ((0x8b45fd76 / 0xb5fb3242) ^ 0x4a0c7201 & 0xfbbd721b | 0x13fbfdc7 < 0xa414f870 ? 1 : 0);  /* 0x100a23280 */
    if (((0x8b45fd76 / 0xb5fb3242) ^ 0x4a0c7201 & 0xfbbd721b | 0x13fbfdc7 < 0xa414f870 ) goto L_100a23294;  /* 0x100a23290 */
    goto L_100a23260;  /* 0x100a23290 */
    uint64_t t_329c = sub_100a136f4(0x1018e6490, 0xa1, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a2329c */
    uint64_t t_32a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_329c);  /* 0x100a232a4 */
    /* 0x100a232d0: umull x9, w9, w10 */
    /* 0x100a232ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6b0) = ((0xfaef3446 / 0x829d0602) >> 0x3e | 0xf7d81101 >> 0x3d != 0x8050b1c4 ? 1 : 0);  /* 0x100a23304 */
    *(uint64_t *)(frame + 0x6a0) = 0x1;  /* 0x100a23350 */
    goto L_100a23320;  /* dispatch[1] */  /* 0x100a23360 */
    *(uint64_t *)(frame + 0x8a0) = (t_32a4 == 0x3fc ? 1 : 0);  /* 0x100a2336c */
    if ((t_32a4 == 0x3fc ) goto L_100a22df8;  /* 0x100a2337c */
    goto L_100a2476c;  /* 0x100a2337c */
    *(uint64_t *)(frame + 0x8e0) = (t_32a4 < 0x3ea ? 1 : 0);  /* 0x100a23388 */
    if ((t_32a4 < 0x3ea ) goto L_100a2339c;  /* 0x100a23398 */
    goto L_100a2476c;  /* 0x100a23398 */
    *(uint64_t *)(frame + 0x5c0) = ((0xc09cc914bedfdd5e & ~ 0xc09cc914acd54d5c) & 0x34f85e99 != 0x144a4332 ? 1 : 0);  /* 0x100a233ec */
    if (((0xc09cc914bedfdd5e & ~ 0xc09cc914acd54d5c) & 0x34f85e99 != 0x144a4332 ) goto L_100a23400;  /* 0x100a233fc */
    goto L_100a23400;  /* 0x100a233fc */
    *(uint64_t *)(frame + 0x5b0) = 0x1;  /* 0x100a23404 */
    goto *(0x8008049400a23418);  /* unresolved indirect jump */  /* 0x100a23414 */
    *(uint64_t *)(frame + 0x590) = 0x1;  /* 0x100a23468 */
    /* 0x100a2349c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x580) = ((0xc83f91ef & ~ 0xcccb2720) | 0xba56193c - (0xc83f91ef & ~ 0xcccb2720) >> 0x3e == 0x3119e4a6 ? 1 : 0);  /* 0x100a234ac */
    uint64_t v15_34b4 = dispatch_table_101d08af8[((0xc83f91ef & ~ 0xcccb2720) | 0xba56193c - (0xc83f91ef & ~ 0xcccb2720) >> 0x3e == 0x3119e4a6 ? 1 : 0)];  /* 0x100a234b4 */
    goto *(v15_34b4);  /* unresolved indirect jump */  /* 0x100a234bc */
    uint64_t t_34c8 = sub_100a136f4(0x1018e65c2, 0x91, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a234c8 */
    uint64_t t_34d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_34c8);  /* 0x100a234d0 */
    /* 0x100a23510: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x570) = 0x0;  /* 0x100a23530 */
    /* 0x100a23560: umull x15, w15, w12 */
    uint64_t v15_358c = ((0x4bd0a5a1 & ~ 0x0) | (0x0 & ~ 0x4bd0a5a1) ^ (0x4bd0a5a1 & ~ 0x413ffce8) | (0x413ffce8 & ~ 0x4bd0a5a1) * 0x94af7a97 > 0xbe70b1b4 ? 1 : 0);  /* 0x100a2358c */
    *(uint64_t *)(frame + 0x560) = v15_358c;  /* 0x100a23590 */
    goto *(dispatch_101d08b18[v15_358c]);  /* table 101d08b18, 64 entries; first: 0x100a235a4, 0x100a23554, 0x100a23630, 0x100a23630, 0x100a22d74, 0x100a23630 ... */  /* 0x100a235a0 */
    *(uint64_t *)(frame + 0x540) = ((0x2438a5cab & ~ 0x29102024c) & ~ 0xb7e1407f << 0x1 - (0x2438a5cab & ~ 0x29102024c) ^ 0xb7e1407f < 0x95222fff ? 1 : 0);  /* 0x100a23614 */
    uint64_t v15_3660 = (0x3e04ba77 & ~ 0x11908e4d5) | (0x11908e4d5 & ~ 0x3e04ba77) ^ (0x3e04ba77 & ~ 0x21cccd25) | (0x21cccd25 & ~ 0x3e04ba77) | ~ (0x11908e4d5 | ~ 0x21cccd25);  /* 0x100a23660 */
    /* 0x100a23664: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x530) = ((v15_3660 >> 0x3d) + 0xd6f512ec - (v15_3660 >> 0x3d) & 0xd6f512ec < 0x7a02f750 ? 1 : 0);  /* 0x100a23680 */
    if (((v15_3660 >> 0x3d) + 0xd6f512ec - (v15_3660 >> 0x3d) & 0xd6f512ec < 0x7a02f750 ) goto L_100a23630;  /* 0x100a23690 */
    goto L_100a22d74;  /* 0x100a23690 */
L_100a23694:;
    *(uint64_t *)(frame + 0x320) = ((0xa0226108 & ~ 0x114477301) | ~ 0xb632736a > 0xf0e2beef ? 1 : 0);  /* 0x100a236fc */
    if (((0xa0226108 & ~ 0x114477301) | ~ 0xb632736a > 0xf0e2beef ) goto L_100a24834;  /* 0x100a2370c */
    goto L_100a2483c;  /* 0x100a2370c */
    _objc_release(t_2a40);  /* 0x100a23714 */
    uint64_t v8_3744 = (0x77546514 & ~ 0xffffffff09f073a4 - 0x77546514 + 0xffffffff7ea416b0) & ~ 0xf08bac0d - (0xf08bac0d & ~ (0x77546514 & ~ 0xffffffff09f073a4 - 0x77546514 + 0xffffffff7ea416b0));  /* 0x100a23744 */
    /* 0x100a23750: umull x8, w8, w9 */
    _objc_release(t_2a40);  /* 0x100a2376c */
    *(uint64_t *)(frame + 0x870) = ((v8_3744 >> 0x3f) < 0x3fb63c79 ? 1 : 0);  /* 0x100a23770 */
    if (((v8_3744 >> 0x3f) < 0x3fb63c79 ) goto L_100a23784;  /* 0x100a23780 */
    goto L_100a23710;  /* 0x100a23780 */
    *(uint64_t *)(frame + 0x850) = ((0x4feadba5 | ~ 0xb67b3efd + 0xb67b3efd) + 0x1 | 0xcf3b91a5 & 0xdffbb1b5 > 0xf7b75e29 ? 1 : 0);  /* 0x100a237e4 */
    uint64_t v14_383c = ((0x301249b1 / 0x7d5dd9ed) | 0xe52a2dcf madd (0x301249b1 / 0x7d5dd9ed) & 0xe52a2dcf ^ 0x10000422 | 0x4eff9a1d == 0x87ce6aee ? 1 : 0);  /* 0x100a2383c */
    *(uint64_t *)(frame + 0x840) = v14_383c;  /* 0x100a23840 */
    goto *(dispatch_101d08918[v14_383c]);  /* table 101d08918, 64 entries; first: 0x100a24000, 0x100a23808, 0x100a24c1c, 0x100a24c1c, 0x100a24c1c, 0x100a24434 ... */  /* 0x100a23850 */
    _objc_release(a0);  /* 0x100a23858 */
    uint64_t v8_38a8 = (t_2a40 & ~ 0x15ef1e8ec) | (0x15ef1e8ec & ~ t_2a40) ^ (t_2a40 & ~ 0xf08bac0d) | (0xf08bac0d & ~ t_2a40) | ~ (0x15ef1e8ec | ~ 0xf08bac0d);  /* 0x100a238a8 */
    /* 0x100a238b4: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100a238d0 */
    *(uint64_t *)(frame + 0x2c0) = ((v8_38a8 >> 0x39) < 0x995db8f1 ? 1 : 0);  /* 0x100a238d4 */
    if (((v8_38a8 >> 0x39) < 0x995db8f1 ) goto L_100a238e8;  /* 0x100a238e4 */
    goto L_100a23854;  /* 0x100a238e4 */
    uint64_t t_38ec = (uint64_t)__Unwind_Resume(t_34d0, 0x21cccd25 & ~ 0x3e04ba77, 0x47fa6cc6 & ~ 0xf5e8d142);  /* 0x100a238ec */
    uint64_t v8_3948 = (0x561b9266 & ~ 0xc3a3e20a) - 0xf0a9e101 + 0x706b0f1f + (0x561b9266 & ~ 0xc3a3e20a) - 0xf0a9e101 + 0x706b0f1f & 0xfcaf38e4 - 0xfcaf38e4;  /* 0x100a23948 */
    *(uint64_t *)(frame + 0x880) = (v8_3948 > 0xd1cf3879 ? 1 : 0);  /* 0x100a2395c */
    if ((v8_3948 > 0xd1cf3879 ) goto L_100a23710;  /* 0x100a2396c */
    goto L_100a23718;  /* 0x100a2396c */
    *(uint64_t *)(frame + 0x430) = (t_38ec == 0x0 ? 1 : 0);  /* 0x100a23978 */
    if ((t_38ec == 0x0 ) goto L_100a239f8;  /* 0x100a23988 */
    goto L_100a2398c;  /* 0x100a23988 */
    *(uint64_t *)(frame + 0x420) = ((0x38e3aba / 0x9cde5558) + 0x173b9e3 ^ 0x2977904d > 0x8450141 ? 1 : 0);  /* 0x100a239c8 */
    *(uint64_t *)(frame + 0x410) = 0;  /* 0x100a239cc */
    goto *(0x8008049400a239e0);  /* unresolved indirect jump */  /* 0x100a239dc */
    id r_39e8 = objc_msgSend(a0, t_38ec);  /* 0x100a239e8 */
    _objc_retainAutoreleasedReturnValue(r_39e8);  /* 0x100a239f0 */
    goto L_100a22c88;  /* 0x100a239f4 */
L_100a239f8:;
    uint64_t v9_3a58 = ((0xea6c8a2a & ~ (0x9303317b & ~ 0xd54820c0 - 0xd94e4336)) | (0x9303317b & ~ 0xd54820c0 - 0xd94e4336) & ~ 0xea6c8a2a == 0x77b93b6e ? 1 : 0);  /* 0x100a23a58 */
    *(uint64_t *)(frame + 0x400) = v9_3a58;  /* 0x100a23a5c */
    goto *(dispatch_101d08c18[v9_3a58]);  /* table 101d08c18, 64 entries; first: 0x100a248a0, 0x100a248a0, 0x100a248a0, 0x100a23a70, 0x100a23b08, 0x100a23b08 ... */  /* 0x100a23a6c */
    *(uint64_t *)(frame + 0x3d0) = 0x0;  /* 0x100a23aec */
    uint64_t v17_3b30 = (0xad6b6157 | ~ (0x2d7ea6fc & ~ 0x78461e7655d81995) & ~ (0x78461e7655d81995 & ~ 0x2d7ea6fc)) & ~ 0xb2683f10 * (0xb2683f10 & ~ (0xad6b6157 | ~ (0x2d7ea6fc & ~ 0x78461e7655d81995) & ~ (0x78461e7655d81995 & ~ 0x2d7ea6fc)));  /* 0x100a23b30 */
    uint64_t v16_3b3c = (0xad6b6157 | ~ (0x2d7ea6fc & ~ 0x78461e7655d81995) & ~ (0x78461e7655d81995 & ~ 0x2d7ea6fc)) | 0xb2683f10 madd (0xad6b6157 | ~ (0x2d7ea6fc & ~ 0x78461e7655d81995) & ~ (0x78461e7655d81995 & ~ 0x2d7ea6fc)) & 0xb2683f10;  /* 0x100a23b3c */
    *(uint64_t *)(frame + 0x3c0) = (v16_3b3c < 0xb4d7af12 ? 1 : 0);  /* 0x100a23b48 */
    if ((v16_3b3c < 0xb4d7af12 ) goto L_100a22c68;  /* 0x100a23b58 */
    goto L_100a23b08;  /* 0x100a23b58 */
    uint64_t v12_3b80 = (0x2d7ea6fc & ~ (0x2ee602e9 & ~ 0x7932e90c) | (0x7932e90c & ~ 0x2ee602e9)) | (0x2ee602e9 & ~ 0x7932e90c) | (0x7932e90c & ~ 0x2ee602e9) & ~ 0x2d7ea6fc;  /* 0x100a23b80 */
    uint64_t v12_3ba8 = (0x87fd & ~ v12_3b80) | (v12_3b80 & ~ 0x87fd) ^ (0x87fd & ~ 0xb2683f10) | (0xb2683f10 & ~ 0x87fd) | ~ (v12_3b80 | ~ 0xb2683f10);  /* 0x100a23ba8 */
    *(uint64_t *)(frame + 0x660) = ((v12_3ba8 + 0x1018dda70) - (v12_3ba8 & 0x1018dda70) > 0x9cbaca40 ? 1 : 0);  /* 0x100a23bc8 */
    if (((v12_3ba8 + 0x1018dda70) - (v12_3ba8 & 0x1018dda70) > 0x9cbaca40 ) goto L_100a23bdc;  /* 0x100a23bd8 */
    goto L_100a23b5c;  /* 0x100a23bd8 */
    *(uint64_t *)(frame + 0x640) = ((0x8ab72893 & ~ 0x6f336805) - (0x6f336805 & ~ 0x8ab72893) | 0x93fccdf + 0x220b628e > 0xf7f04d00 ? 1 : 0);  /* 0x100a23c3c */
    *(uint64_t *)(frame + 0x630) = ((0xc1abb0ed & ~ 0x4bc0b9d9 - 0xc1abb0ed + 0xb16a2ac4) | 0xf758e1e == 0x170ae212 ? 1 : 0);  /* 0x100a23c84 */
    if (((0xc1abb0ed & ~ 0x4bc0b9d9 - 0xc1abb0ed + 0xb16a2ac4) | 0xf758e1e == 0x170ae212 ) goto L_100a23c58;  /* 0x100a23c94 */
    goto L_100a23c98;  /* 0x100a23c94 */
    uint64_t t_3ca0 = sub_100a136f4(0x1018e6531, 0x91, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a23ca0 */
    uint64_t t_3ca8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3ca0);  /* 0x100a23ca8 */
    /* 0x100a23cf4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x620) = 0x0;  /* 0x100a23d0c */
    /* 0x100a23d48: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x610) = 0x1;  /* 0x100a23d5c */
    goto L_100a23d70;  /* dispatch[1] */  /* 0x100a23d6c */
    uint64_t v11_3dc4 = (0x248abea9 & ~ 0x405542da) | (0x405542da & ~ 0x248abea9) ^ (0x248abea9 & ~ 0xc83aa5ef) | (0xc83aa5ef & ~ 0x248abea9) | ~ (0x405542da | ~ 0xc83aa5ef);  /* 0x100a23dc4 */
    *(uint64_t *)(frame + 0x5f0) = ((v11_3dc4 + 0xa4ab0a28) & ~ 0xb403819d << 0x1 - (v11_3dc4 + 0xa4ab0a28) ^ 0xb403819d & 0x5632f722 > 0x279d9a41 ? 1 : 0);  /* 0x100a23e08 */
    uint64_t v14_3e4c = (0x145164c8 & ~ 0xa67ffbff) | (0xa67ffbff & ~ 0x145164c8) ^ (0x145164c8 & ~ 0x80facf87) | (0x80facf87 & ~ 0x145164c8) + 0x334fb68a;  /* 0x100a23e4c */
    *(uint64_t *)(frame + 0x5e0) = (v14_3e4c == 0x5b0eaf85 ? 1 : 0);  /* 0x100a23e58 */
    if ((v14_3e4c == 0x5b0eaf85 ) goto L_100a23e1c;  /* 0x100a23e68 */
    goto L_100a22d74;  /* 0x100a23e68 */
    /* 0x100a23ebc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x950) = ((0x775029d8 & ~ 0x2606e073) * 0x600a1db0 ^ 0x1f83e57a >> 0x3b > 0xeff02d54 ? 1 : 0);  /* 0x100a23ed4 */
    /* 0x100a23f0c: umull x14, w14, w11 */
    uint64_t v14_3f2c = ((0x9be79302 & ~ (0xcd617168 & ~ 0x798ab770) >> 0x3f ^ 0x9be79302 + 0xd5b177b) + (0xcd617168 & ~ 0x798ab770) >> 0x3f > 0xd96c4901 ? 1 : 0);  /* 0x100a23f2c */
    *(uint64_t *)(frame + 0x940) = v14_3f2c;  /* 0x100a23f30 */
    goto *(dispatch_101d08848[v14_3f2c]);  /* table 101d08848, 64 entries; first: 0x100a23010, 0x100a23ef8, 0x100a23034, 0x100a23088, 0x100a23050, 0x100a23154 ... */  /* 0x100a23f40 */
    /* 0x100a23f80: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x980) = 0x0;  /* 0x100a23f98 */
    goto L_100a23fac;  /* dispatch[0] */  /* 0x100a23fa8 */
    *(uint64_t *)(frame + 0x970) = 0x0;  /* 0x100a23fec */
    goto L_100a23e6c;  /* dispatch[0] */  /* 0x100a23ffc */
    /* 0x100a2405c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x100a24080 */
    goto L_100a2385c;  /* dispatch[1] */  /* 0x100a24090 */
    id r_409c = objc_msgSend(a0, t_3ca8);  /* 0x100a2409c */
    uint64_t t_40a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_409c);  /* 0x100a240a4 */
    *(uint64_t *)(frame + 0x4c0) = 0x1;  /* 0x100a240b4 */
    /* 0x100a240f0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4b0) = ((0xbdedbc2f / 0xac626b07) | 0xf15654d7 + 0x73c129d7 >> 0x38 < 0xb551726a ? 1 : 0);  /* 0x100a24100 */
    if (((0xbdedbc2f / 0xac626b07) | 0xf15654d7 + 0x73c129d7 >> 0x38 < 0xb551726a ) goto L_100a24114;  /* 0x100a24110 */
    goto L_100a240dc;  /* 0x100a24110 */
    *(uint64_t *)(frame + 0x490) = 0x1;  /* 0x100a24120 */
    goto *(0x8008049400a24914);  /* unresolved indirect jump */  /* 0x100a24130 */
L_100a24134:;
    /* 0x100a24164: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x450) = ((0xef6c0380 | ~ (0x0 & ~ 0x9f5f9f91)) & ~ (0x0 & ~ 0x9f5f9f91) & ~ 0xef6c0380 < 0xa5638215 ? 1 : 0);  /* 0x100a241a0 */
    /* 0x100a241cc: eon w15, w15, w16 */
    uint64_t v15_41ec = ((0x331744a1 | ~ 0x635795c0) ^ 0xd4673c12 & ~ 0x1394afa9 - (0x331744a1 | ~ 0x635795c0) ^ 0xb98c3ed & 0x1394afa9 < 0xa712e135 ? 1 : 0);  /* 0x100a241ec */
    *(uint64_t *)(frame + 0x440) = v15_41ec;  /* 0x100a241f0 */
    goto *(dispatch_101d08bd8[v15_41ec]);  /* table 101d08bd8, 64 entries; first: 0x100a241c4, 0x100a23970, 0x100a2398c, 0x100a239f8, 0x100a239cc, 0x100a239cc ... */  /* 0x100a24200 */
    id r_4208 = objc_msgSend(t_40a4, t_3ca8);  /* 0x100a24208 */
    *(uint64_t *)(frame + 0x9e0) = 0;  /* 0x100a24238 */
    goto *(0x8008049400a24b84);  /* unresolved indirect jump */  /* 0x100a24248 */
    /* 0x100a242b0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xac0) = ((0xfffffffffd9eb365 & ~ 0x7392bfe3) << 0x1 - 0xffffffff8e0c0c86 | 0x81000438 >> 0x3f == 0x34d414ee ? 1 : 0);  /* 0x100a242c8 */
    *(uint64_t *)(frame + 0xab0) = ((0x1dcadd276bee1ea2 | ~ 0x1900229b) | ~ (0x1900229b | ~ 0x1dcadd276bee1ea2) == 0x54ae36b4 ? 1 : 0);  /* 0x100a2430c */
    uint64_t v14_4314 = dispatch_table_101d08738[((0x1dcadd276bee1ea2 | ~ 0x1900229b) | ~ (0x1900229b | ~ 0x1dcadd276bee1ea2) == 0x54ae36b4 ? 1 : 0)];  /* 0x100a24314 */
    goto *(v14_4314);  /* unresolved indirect jump */  /* 0x100a2431c */
    *(uint64_t *)(frame + 0x4e0) = 0x1;  /* 0x100a243b0 */
    /* 0x100a243ec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4d0) = ((0x5e45a821de0fcc8 | ~ 0xf379a58) >> 0x3b == 0xdaafef37 ? 1 : 0);  /* 0x100a243fc */
    if (((0x5e45a821de0fcc8 | ~ 0xf379a58) >> 0x3b == 0xdaafef37 ) goto L_100a243d4;  /* 0x100a2440c */
    goto L_100a24094;  /* 0x100a2440c */
    return r_4208;  /* 0x100a24430 */
    /* 0x100a24470: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x13a0) = 0x1;  /* 0x100a244a0 */
    uint64_t v16_44e0 = (0xd8775196 & ~ 0x45347e31) | (0x45347e31 & ~ 0xd8775196) ^ (0xd8775196 & ~ 0x7c6e3476) | (0x7c6e3476 & ~ 0xd8775196) + 0x43bb8be2;  /* 0x100a244e0 */
    *(uint64_t *)(frame + 0x1390) = ((v16_44e0 ^ 0x9aa4987c) < 0x68545be0 ? 1 : 0);  /* 0x100a244f0 */
    if (((v16_44e0 ^ 0x9aa4987c) < 0x68545be0 ) goto L_100a244bc;  /* 0x100a24500 */
    goto L_100a24504;  /* 0x100a24500 */
    uint64_t t_450c = sub_100a136f4(0x1018e62fe, 0xd1, 0x47fa6cc6 & ~ 0xf5e8d142, a3, a4, a5);  /* 0x100a2450c */
    uint64_t t_4514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_450c);  /* 0x100a24514 */
    *(uint64_t *)(frame + 0x1380) = 0x0;  /* 0x100a24564 */
    *(uint64_t *)(frame + 0x1370) = ((0x51cdf117 / 0x9a5fc557) & ~ (0x34dbcc6e ^ (0x51cdf117 / 0x9a5fc557)) | 0x17860a56 != 0x1d039f71 ? 1 : 0);  /* 0x100a245a0 */
    uint64_t v13_45a8 = dispatch_table_101d08978[((0x51cdf117 / 0x9a5fc557) & ~ (0x34dbcc6e ^ (0x51cdf117 / 0x9a5fc557)) | 0x17860a56 != 0x1d039f71 ? 1 : 0)];  /* 0x100a245a8 */
    goto *(v13_45a8);  /* unresolved indirect jump */  /* 0x100a245b0 */
    *(uint64_t *)(frame + 0x1350) = ((0x65c7878 & ~ 0x92bcd2fe) | ~ (0x65c7878 | ~ 0x92bcd2fe) | ~ 0x2ee5478c - 0x65eace92 < 0x612435ac ? 1 : 0);  /* 0x100a24614 */
    /* 0x100a2463c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1340) = 0x1;  /* 0x100a24664 */
    goto L_100a22d74;  /* dispatch[1] */  /* 0x100a24674 */
    uint64_t v9_46c8 = (0x712f0fa & ~ (0x64c6cd23e2f5cfc7 & ~ 0x64c6cd23e2f0ce03) + 0xbe4dcc1a) | (0x64c6cd23e2f5cfc7 & ~ 0x64c6cd23e2f0ce03) + 0xbe4dcc1a & ~ 0x712f0fa;  /* 0x100a246c8 */
    *(uint64_t *)(frame + 0x1560) = ((v9_46c8 ^ 0x2432028) | ~ (0x64c6cd23e2f5cfc7 & ~ 0x64c6cd23e2f0ce03) + 0xbe4dcc1a | ~ 0x551d0d2 < 0xd75bb48c ? 1 : 0);  /* 0x100a246f8 */
    /* 0x100a24734: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1550) = ((0xdb77df5f & ~ 0x198b7f60) ^ 0x7de3f643 >> 0x3f > 0x9d90f529 ? 1 : 0);  /* 0x100a24744 */
    if (((0xdb77df5f & ~ 0x198b7f60) ^ 0x7de3f643 >> 0x3f > 0x9d90f529 ) goto L_100a2471c;  /* 0x100a24754 */
    goto L_100a24758;  /* 0x100a24754 */
    *(uint64_t *)(frame + 0x1540) = t_4514;  /* 0x100a24758 */
    goto *(dispatch_101d08808[t_4514]);  /* table 101d08808, 64 entries; first: 0x100a2476c, 0x100a23f44, 0x100a23fac, 0x100a23fac, 0x100a23e6c, 0x100a23fac ... */  /* 0x100a24768 */
    *(uint64_t *)(frame + 0x10c0) = ((0x70000048 | ~ (0xf89fe078 | ~ 0x71001a49)) == 0x9189f2ae ? 1 : 0);  /* 0x100a247c0 */
    if (((0x70000048 | ~ (0xf89fe078 | ~ 0x71001a49)) == 0x9189f2ae ) goto L_100a247d4;  /* 0x100a247d0 */
    goto L_100a247d4;  /* 0x100a247d0 */
    /* 0x100a247f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10b0) = 0x0;  /* 0x100a24820 */
    goto L_100a24320;  /* dispatch[0] */  /* 0x100a24830 */
    _objc_release(t_40a4);  /* 0x100a24838 */
    _objc_release(t_40a4);  /* 0x100a24888 */
    *(uint64_t *)(frame + 0xec0) = ((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0);  /* 0x100a2488c */
    if (((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ) goto L_100a24834;  /* 0x100a2489c */
    goto L_100a24000;  /* 0x100a2489c */
    uint64_t v10_48d8 = (dispatch_table_101d08ca8[((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0)]) & ~ 0xa882f190db353a17;  /* 0x100a248d8 */
    uint64_t v11_48dc = 0xa882f190db353a17 & ~ (dispatch_table_101d08ca8[((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0)]);  /* 0x100a248dc */
    uint64_t v11_48e4 = 0xa882f190db353a17 & (dispatch_table_101d08ca8[((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0)]);  /* 0x100a248e4 */
    uint64_t v9_48e8 = 0xa882f190db353a17 | (dispatch_table_101d08ca8[((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0)]);  /* 0x100a248e8 */
    *(uint64_t *)(frame + 0xfa0) = ((v9_48e8 madd v11_48e4) != 0x3fc7971a ? 1 : 0);  /* 0x100a24900 */
    if (((v9_48e8 madd v11_48e4) != 0x3fc7971a ) goto L_100a23a70;  /* 0x100a24910 */
    goto L_100a248a0;  /* 0x100a24910 */
    uint64_t v9_4934 = (0x20f304c / 0xd367246d) & 0xcb9588cf | (dispatch_table_101d08ca8[((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0)]);  /* 0x100a24934 */
    /* 0x100a24940: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x1030) = (0xa1736565 < (v9_4934 - 0x0 + 0x0) ? 1 : 0);  /* 0x100a24960 */
    if ((0xa1736565 < (v9_4934 - 0x0 + 0x0) ) goto L_100a24914;  /* 0x100a24970 */
    goto L_100a24974;  /* 0x100a24970 */
    [t_40a4 length:0x47fa6cc6 & ~ 0xf5e8d142];  /* 0x100a24980 */
    goto L_100a24134;  /* 0x100a24984 */
L_100a24988:;
    /* 0x100a249b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf20) = 0x0;  /* 0x100a249dc */
    *(uint64_t *)(frame + 0xf10) = 0x0;  /* 0x100a249f0 */
    goto L_100a23694;  /* dispatch[0] */  /* 0x100a24a00 */
    *(uint64_t *)(frame + 0x15b0) = 0x1;  /* 0x100a24a9c */
    /* 0x100a24acc: umull x14, w14, w12 */
    uint64_t v14_4af4 = (0xd12e98b6 | ~ 0xc3a77807) >> 0x3c | 0x368cf4be madd (0xd12e98b6 | ~ 0xc3a77807) >> 0x3c & 0x368cf4be | 0x9c627ea4 & ~ (0xd12e98b6 | ~ 0xc3a77807) >> 0x3c | 0x368cf4be madd (0xd12e98b6 | ~ 0xc3a77807) >> 0x3c & 0x368cf4be & 0x9c627ea4;  /* 0x100a24af4 */
    *(uint64_t *)(frame + 0x15a0) = (v14_4af4 < 0x78e31393 ? 1 : 0);  /* 0x100a24b00 */
    if ((v14_4af4 < 0x78e31393 ) goto L_100a24ab8;  /* 0x100a24b10 */
    goto L_100a24204;  /* 0x100a24b10 */
    _objc_release(a0);  /* 0x100a24b18 */
    _objc_autoreleaseReturnValue(0);  /* 0x100a24b20 */
    /* 0x100a24b40: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100a24b5c */
    _objc_autoreleaseReturnValue(0);  /* 0x100a24b64 */
    *(uint64_t *)(frame + 0xe90) = 0x0;  /* 0x100a24b68 */
    goto L_100a24410;  /* dispatch[0] */  /* 0x100a24b78 */
    _objc_release(0x0);  /* 0x100a24b80 */
    /* 0x100a24b98: eon w8, w8, w9 */
    uint64_t v8_4bbc = (0xf9200fa9 & ~ 0x259dc23d) | (0x259dc23d & ~ 0xf9200fa9) ^ (0xf9200fa9 & ~ 0x9046c2ee) | (0x9046c2ee & ~ 0xf9200fa9) | ~ (0x9671f96b | ~ 0x9046c2ee);  /* 0x100a24bbc */
    uint64_t v10_4be0 = (0x9b57bfe7 & ~ ((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0)) | ((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0) & ~ 0x9b57bfe7;  /* 0x100a24be0 */
    uint64_t v8_4bec = (v8_4bbc & ~ 0x755c6b49) & 0x9b57bfe7 | (v8_4bbc & ~ 0x755c6b49) & ~ 0x9b57bfe7 ^ v10_4be0 | ~ (v8_4bbc & ~ 0x755c6b49) | ~ ((0xf92c8fff & ~ 0x9b57bfe7) - 0x9046c2ee + 0x105a32e37 == 0x239f1202 ? 1 : 0);  /* 0x100a24bec */
    _objc_release(0x0);  /* 0x100a24c04 */
    *(uint64_t *)(frame + 0x1580) = (v8_4bec < 0xfca1461 ? 1 : 0);  /* 0x100a24c08 */
    if ((v8_4bec < 0xfca1461 ) goto L_100a24b7c;  /* 0x100a24c18 */
    goto L_100a24678;  /* 0x100a24c18 */
    /* 0x100a24c44: umull x10, w10, w11 */
    uint64_t v10_4c4c = (dispatch_table_101d087d8[(v8_4bec < 0xfca1461 ? 1 : 0)]) + (0x72bbb2c1 | ~ 0xc0cc242a) | ~ (0xc0cc242a | ~ 0x72bbb2c1) >> 0x3d;  /* 0x100a24c4c */
    *(uint64_t *)(frame + 0x13c0) = ((v10_4c4c | 0xfca1461) madd (v10_4c4c & 0xfca1461) < 0xdced2104 ? 1 : 0);  /* 0x100a24c78 */
    if (((v10_4c4c | 0xfca1461) madd (v10_4c4c & 0xfca1461) < 0xdced2104 ) goto L_100a24434;  /* 0x100a24c88 */
    goto L_100a24c1c;  /* 0x100a24c88 */
    uint64_t v10_4cc4 = (0x116bf7df6 | ~ (dispatch_table_101d087d8[(v8_4bec < 0xfca1461 ? 1 : 0)])) * (0x116bf7df6 & ~ (dispatch_table_101d087d8[(v8_4bec < 0xfca1461 ? 1 : 0)]));  /* 0x100a24cc4 */
    uint64_t v9_4cd0 = (0x116bf7df6 | (dispatch_table_101d087d8[(v8_4bec < 0xfca1461 ? 1 : 0)])) madd (0x116bf7df6 & (dispatch_table_101d087d8[(v8_4bec < 0xfca1461 ? 1 : 0)]));  /* 0x100a24cd0 */
    *(uint64_t *)(frame + 0x15d0) = (v9_4cd0 > 0x56755ce8 ? 1 : 0);  /* 0x100a24ce4 */
    if ((v9_4cd0 > 0x56755ce8 ) goto L_100a24a04;  /* 0x100a24cf4 */
    goto L_100a24c8c;  /* 0x100a24cf4 */
}

// ---- 0x100a24cf8..0x100a28c28 (4044 insns) ----
uint64_t sub_100a24cf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x13f0];
    uint64_t r_5c70;
    uint64_t r_5df4;
    uint64_t r_60d0;
    uint64_t r_635c;
    uint64_t r_6868;
    uint64_t r_6968;
    uint64_t r_7578;
    uint64_t r_77f4;
    uint64_t r_78ec;
    uint64_t r_7eac;
    uint64_t r_8324;
    uint64_t r_842c;
    uint64_t t_5dfc;
    uint64_t t_60d8;
    uint64_t t_6364;
    uint64_t t_6870;
    uint64_t t_6d64;
    uint64_t t_6d6c;
    uint64_t t_73dc;
    uint64_t t_73e4;
    uint64_t t_77fc;
    uint64_t t_832c;
    uint64_t t_8434;
    uint64_t v10_5a68;
    uint64_t v10_5f14;
    uint64_t v10_5f3c;
    uint64_t v10_6f9c;
    uint64_t v10_6fb8;
    uint64_t v10_732c;
    uint64_t v10_7334;
    uint64_t v10_751c;
    uint64_t v10_7f6c;
    uint64_t v10_838c;
    uint64_t v10_8810;
    uint64_t v11_4d7c;
    uint64_t v11_62ec;
    uint64_t v11_65b8;
    uint64_t v11_65e0;
    uint64_t v11_6bc8;
    uint64_t v11_7970;
    uint64_t v11_8480;
    uint64_t v11_8808;
    uint64_t v12_6bcc;
    uint64_t v13_5b28;
    uint64_t v13_6244;
    uint64_t v13_6e24;
    uint64_t v13_824c;
    uint64_t v13_8260;
    uint64_t v13_8b58;
    uint64_t v13_8b8c;
    uint64_t v13_8b9c;
    uint64_t v14_5d3c;
    uint64_t v14_6198;
    uint64_t v14_63cc;
    uint64_t v14_7008;
    uint64_t v14_70d8;
    uint64_t v14_73c8;
    uint64_t v14_7ddc;
    uint64_t v14_8410;
    uint64_t v14_866c;
    uint64_t v14_8728;
    uint64_t v15_5d30;
    uint64_t v15_6cac;
    uint64_t v15_78c4;
    uint64_t v15_7dd8;
    uint64_t v15_850c;
    uint64_t v15_8b24;
    uint64_t v27_6704;
    uint64_t v8_5b94;
    uint64_t v8_5bfc;
    uint64_t v8_5fac;
    uint64_t v8_669c;
    uint64_t v8_678c;
    uint64_t v8_6aa8;
    uint64_t v8_7174;
    uint64_t v8_71d4;
    uint64_t v8_7788;
    uint64_t v8_77b8;
    uint64_t v8_7e98;
    uint64_t v8_7f78;
    uint64_t v8_8050;
    uint64_t v8_877c;
    uint64_t v8_891c;
    uint64_t v8_8a20;
    uint64_t v9_4d88;
    uint64_t v9_6dbc;
    uint64_t v9_6dd0;
    uint64_t v9_71c8;
    uint64_t v9_77ac;
    uint64_t v9_7a8c;
    uint64_t v9_82cc;
    uint64_t v9_848c;
L_100a24cf8:;
    *(uint64_t *)(frame + 0xfd8) = 0x101d08cf8;  /* 0x100a24d2c */
    uint64_t v11_4d7c = (0x825c0192 / 0xc24a56dd) & 0x5cc3dd40 + 0x35a1d5b2 - 0xa5854bda - 0x35a1d5b2 & ~ 0x37bc7712 * (0x37bc7712 & ~ (0x825c0192 / 0xc24a56dd) & 0x5cc3dd40 + 0x35a1d5b2 - 0xa5854bda - 0x35a1d5b2);  /* 0x100a24d7c */
    uint64_t v9_4d88 = (0x825c0192 / 0xc24a56dd) & 0x5cc3dd40 + 0x35a1d5b2 - 0xa5854bda - 0x35a1d5b2 | 0x37bc7712 madd (0x825c0192 / 0xc24a56dd) & 0x5cc3dd40 + 0x35a1d5b2 - 0xa5854bda - 0x35a1d5b2 & 0x37bc7712;  /* 0x100a24d88 */
    *(uint64_t *)(frame + 0xfd4) = (v9_4d88 != 0x61cba85c ? 1 : 0);  /* 0x100a24d9c */
    *(uint64_t *)(frame + 0xfc8) = 0x101d08d08;  /* 0x100a24dac */
    *(uint64_t *)(frame + 0xfb8) = 0x101c73840;  /* 0x100a24db8 */
    *(uint64_t *)(frame + 0xfb4) = 0x4b03;  /* 0x100a24dc0 */
    *(uint64_t *)(frame + 0xfa8) = 0x101d08d18;  /* 0x100a24dcc */
    *(uint64_t *)(frame + 0xf98) = 0x101d08d28;  /* 0x100a24dd8 */
    *(uint64_t *)(frame + 0xf88) = 0x101c73840;  /* 0x100a24ddc */
    *(uint64_t *)(frame + 0xf84) = 0x4b06;  /* 0x100a24de4 */
    *(uint64_t *)(frame + 0xf78) = 0x101d08d38;  /* 0x100a24df0 */
    *(uint64_t *)(frame + 0xf68) = 0x101d08d48;  /* 0x100a24dfc */
    *(uint64_t *)(frame + 0xf58) = 0x101d08d58;  /* 0x100a24e08 */
    *(uint64_t *)(frame + 0xf48) = 0x101c73840;  /* 0x100a24e0c */
    *(uint64_t *)(frame + 0xf44) = 0x4b0a;  /* 0x100a24e14 */
    *(uint64_t *)(frame + 0xf38) = 0x101d08d68;  /* 0x100a24e20 */
    *(uint64_t *)(frame + 0xf28) = 0x101d08d78;  /* 0x100a24e2c */
    *(uint64_t *)(frame + 0xf18) = 0x101d08d88;  /* 0x100a24e38 */
    *(uint64_t *)(frame + 0xf08) = 0x101d08d98;  /* 0x100a24e44 */
    *(uint64_t *)(frame + 0xef8) = 0x101c73840;  /* 0x100a24e48 */
    *(uint64_t *)(frame + 0xef4) = 0x4b10;  /* 0x100a24e50 */
    *(uint64_t *)(frame + 0xee8) = 0x101c73840;  /* 0x100a24e54 */
    *(uint64_t *)(frame + 0xee4) = 0x4b11;  /* 0x100a24e5c */
    *(uint64_t *)(frame + 0xed8) = 0x101d08da8;  /* 0x100a24e68 */
    *(uint64_t *)(frame + 0xec8) = 0x101d08db8;  /* 0x100a24e74 */
    *(uint64_t *)(frame + 0xeb8) = 0x101c73840;  /* 0x100a24e78 */
    *(uint64_t *)(frame + 0xeb4) = 0x4b15;  /* 0x100a24e80 */
    *(uint64_t *)(frame + 0xea8) = 0x101d08dc8;  /* 0x100a24e8c */
    *(uint64_t *)(frame + 0xe98) = 0x101d08dd8;  /* 0x100a24e98 */
    *(uint64_t *)(frame + 0xe88) = 0x101c73840;  /* 0x100a24e9c */
    *(uint64_t *)(frame + 0xe84) = 0x4b18;  /* 0x100a24ea4 */
    *(uint64_t *)(frame + 0xe78) = 0x101d08de8;  /* 0x100a24eb0 */
    *(uint64_t *)(frame + 0xe68) = 0x101d08df8;  /* 0x100a24ebc */
    *(uint64_t *)(frame + 0xe58) = 0x101d08e08;  /* 0x100a24ec8 */
    *(uint64_t *)(frame + 0xe48) = 0x101d08e18;  /* 0x100a24ed4 */
    *(uint64_t *)(frame + 0xe38) = 0x101c73840;  /* 0x100a24ed8 */
    *(uint64_t *)(frame + 0xe34) = 0x4b1e;  /* 0x100a24ee0 */
    *(uint64_t *)(frame + 0xe28) = 0x101d08e28;  /* 0x100a24eec */
    *(uint64_t *)(frame + 0xe18) = 0x101d08e38;  /* 0x100a24ef8 */
    *(uint64_t *)(frame + 0xe08) = 0x101c73840;  /* 0x100a24efc */
    *(uint64_t *)(frame + 0xe04) = 0x4b21;  /* 0x100a24f04 */
    *(uint64_t *)(frame + 0xdf8) = 0x101d08e48;  /* 0x100a24f10 */
    *(uint64_t *)(frame + 0xde8) = 0x101d08e58;  /* 0x100a24f1c */
    *(uint64_t *)(frame + 0xdd8) = 0x101d08e68;  /* 0x100a24f28 */
    *(uint64_t *)(frame + 0xdc8) = 0x101d08e78;  /* 0x100a24f34 */
    *(uint64_t *)(frame + 0xdb8) = 0x101d08e88;  /* 0x100a24f40 */
    *(uint64_t *)(frame + 0xda8) = 0x101d08e98;  /* 0x100a24f4c */
    *(uint64_t *)(frame + 0xd98) = 0x101d08ea8;  /* 0x100a24f58 */
    *(uint64_t *)(frame + 0xd88) = 0x101c73840;  /* 0x100a24f5c */
    *(uint64_t *)(frame + 0xd84) = 0x4b2a;  /* 0x100a24f64 */
    *(uint64_t *)(frame + 0xd78) = 0x101d08eb8;  /* 0x100a24f70 */
    *(uint64_t *)(frame + 0xd68) = 0x101d08ec8;  /* 0x100a24f7c */
    *(uint64_t *)(frame + 0xd58) = 0x101c73840;  /* 0x100a24f80 */
    *(uint64_t *)(frame + 0xd54) = 0x4bc9;  /* 0x100a24f88 */
    *(uint64_t *)(frame + 0xd48) = 0x101c73840;  /* 0x100a24f8c */
    *(uint64_t *)(frame + 0xd44) = 0x4b2e;  /* 0x100a24f94 */
    *(uint64_t *)(frame + 0xd38) = 0x101d08ed8;  /* 0x100a24fa0 */
    *(uint64_t *)(frame + 0xd28) = 0x101d08ee8;  /* 0x100a24fac */
    *(uint64_t *)(frame + 0xd18) = 0x101d08ef8;  /* 0x100a24fb8 */
    *(uint64_t *)(frame + 0xd08) = 0x101d08f08;  /* 0x100a24fc4 */
    *(uint64_t *)(frame + 0xcf8) = 0x101c73840;  /* 0x100a24fc8 */
    *(uint64_t *)(frame + 0xcf4) = 0x4b34;  /* 0x100a24fd0 */
    *(uint64_t *)(frame + 0xce8) = 0x101d08f18;  /* 0x100a24fdc */
    *(uint64_t *)(frame + 0xcd8) = 0x101d08f28;  /* 0x100a24fe8 */
    *(uint64_t *)(frame + 0xcc8) = 0x101c73840;  /* 0x100a24fec */
    *(uint64_t *)(frame + 0xcc4) = 0x4b37;  /* 0x100a24ff4 */
    *(uint64_t *)(frame + 0xcb8) = 0x101d08f38;  /* 0x100a25000 */
    *(uint64_t *)(frame + 0xca8) = 0x101d08f48;  /* 0x100a2500c */
    *(uint64_t *)(frame + 0xc98) = 0x101d08f58;  /* 0x100a25018 */
    *(uint64_t *)(frame + 0xc88) = 0x101d08f68;  /* 0x100a25024 */
    *(uint64_t *)(frame + 0xc78) = 0x101c73840;  /* 0x100a25028 */
    *(uint64_t *)(frame + 0xc74) = 0x4b3d;  /* 0x100a25030 */
    *(uint64_t *)(frame + 0xc68) = 0x101d08f78;  /* 0x100a2503c */
    *(uint64_t *)(frame + 0xc58) = 0x101d08f88;  /* 0x100a25048 */
    *(uint64_t *)(frame + 0xc48) = 0x101d08f98;  /* 0x100a25054 */
    *(uint64_t *)(frame + 0xc38) = 0x101c73840;  /* 0x100a25058 */
    *(uint64_t *)(frame + 0xc34) = 0x4b42;  /* 0x100a25060 */
    *(uint64_t *)(frame + 0xc28) = 0x101d08fa8;  /* 0x100a2506c */
    *(uint64_t *)(frame + 0xc18) = 0x101d08fb8;  /* 0x100a25078 */
    *(uint64_t *)(frame + 0xc08) = 0x101c73840;  /* 0x100a2507c */
    *(uint64_t *)(frame + 0xc04) = 0x4b46;  /* 0x100a25084 */
    *(uint64_t *)(frame + 0xbf8) = 0x101c73840;  /* 0x100a25088 */
    *(uint64_t *)(frame + 0xbf4) = 0x4b47;  /* 0x100a25090 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d08fc8;  /* 0x100a2509c */
    *(uint64_t *)(frame + 0xbd8) = 0x101d08fd8;  /* 0x100a250a8 */
    *(uint64_t *)(frame + 0xbc8) = 0x101c73840;  /* 0x100a250ac */
    *(uint64_t *)(frame + 0xbc4) = 0x4b4b;  /* 0x100a250b4 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d08fe8;  /* 0x100a250c0 */
    *(uint64_t *)(frame + 0xba8) = 0x101c73840;  /* 0x100a250c4 */
    *(uint64_t *)(frame + 0xba4) = 0x4b4d;  /* 0x100a250cc */
    *(uint64_t *)(frame + 0xb98) = 0x101d08ff8;  /* 0x100a250d8 */
    *(uint64_t *)(frame + 0xb88) = 0x101d09008;  /* 0x100a250e4 */
    *(uint64_t *)(frame + 0xb78) = 0x101d09018;  /* 0x100a250f0 */
    *(uint64_t *)(frame + 0xb68) = 0x101d09028;  /* 0x100a250fc */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100a25100 */
    *(uint64_t *)(frame + 0xb54) = 0x4b53;  /* 0x100a25108 */
    *(uint64_t *)(frame + 0xb48) = 0x101d09038;  /* 0x100a25114 */
    *(uint64_t *)(frame + 0xb38) = 0x101d09048;  /* 0x100a25120 */
    *(uint64_t *)(frame + 0xb28) = 0x101d09058;  /* 0x100a2512c */
    *(uint64_t *)(frame + 0xb18) = 0x101d09068;  /* 0x100a25138 */
    *(uint64_t *)(frame + 0xb08) = 0x101c73840;  /* 0x100a2513c */
    *(uint64_t *)(frame + 0xb04) = 0x4b59;  /* 0x100a25144 */
    *(uint64_t *)(frame + 0xaf8) = 0x101d09078;  /* 0x100a25150 */
    *(uint64_t *)(frame + 0xae8) = 0x101d09088;  /* 0x100a2515c */
    *(uint64_t *)(frame + 0xad8) = 0x101c73840;  /* 0x100a25160 */
    *(uint64_t *)(frame + 0xad4) = 0x4b5c;  /* 0x100a25168 */
    *(uint64_t *)(frame + 0xac8) = 0x101d09098;  /* 0x100a25174 */
    *(uint64_t *)(frame + 0xab8) = 0x101d090a8;  /* 0x100a25180 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d090b8;  /* 0x100a2518c */
    *(uint64_t *)(frame + 0xa98) = 0x101c73840;  /* 0x100a25190 */
    *(uint64_t *)(frame + 0xa94) = 0x4b60;  /* 0x100a25198 */
    *(uint64_t *)(frame + 0xa88) = 0x101d090c8;  /* 0x100a251a4 */
    *(uint64_t *)(frame + 0xa78) = 0x101d090d8;  /* 0x100a251b0 */
    *(uint64_t *)(frame + 0xa68) = 0x101c73840;  /* 0x100a251b4 */
    *(uint64_t *)(frame + 0xa64) = 0x4bce;  /* 0x100a251bc */
    *(uint64_t *)(frame + 0xa58) = 0x101c73840;  /* 0x100a251c0 */
    *(uint64_t *)(frame + 0xa54) = 0x4b64;  /* 0x100a251c8 */
    *(uint64_t *)(frame + 0xa48) = 0x101d090e8;  /* 0x100a251d4 */
    *(uint64_t *)(frame + 0xa38) = 0x101d090f8;  /* 0x100a251e0 */
    *(uint64_t *)(frame + 0xa28) = 0x101c73840;  /* 0x100a251e4 */
    *(uint64_t *)(frame + 0xa24) = 0x4b8b;  /* 0x100a251ec */
    *(uint64_t *)(frame + 0xa18) = 0x101c73840;  /* 0x100a251f0 */
    *(uint64_t *)(frame + 0xa14) = 0x4b68;  /* 0x100a251f8 */
    *(uint64_t *)(frame + 0xa08) = 0x101d09108;  /* 0x100a25204 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d09118;  /* 0x100a25210 */
    *(uint64_t *)(frame + 0x9e8) = 0x101c73840;  /* 0x100a25214 */
    *(uint64_t *)(frame + 0x9e4) = 0x4b88;  /* 0x100a2521c */
    *(uint64_t *)(frame + 0x9d8) = 0x101c73840;  /* 0x100a25220 */
    *(uint64_t *)(frame + 0x9d4) = 0x4b6c;  /* 0x100a25228 */
    *(uint64_t *)(frame + 0x9c8) = 0x101d09128;  /* 0x100a25234 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d09138;  /* 0x100a25240 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c73840;  /* 0x100a25244 */
    *(uint64_t *)(frame + 0x9a4) = 0x4b87;  /* 0x100a2524c */
    *(uint64_t *)(frame + 0x998) = 0x101c73840;  /* 0x100a25250 */
    *(uint64_t *)(frame + 0x994) = 0x4b70;  /* 0x100a25258 */
    *(uint64_t *)(frame + 0x988) = 0x101d09148;  /* 0x100a25264 */
    *(uint64_t *)(frame + 0x978) = 0x101d09158;  /* 0x100a25270 */
    *(uint64_t *)(frame + 0x968) = 0x101c73840;  /* 0x100a25274 */
    *(uint64_t *)(frame + 0x964) = 0x4b84;  /* 0x100a2527c */
    *(uint64_t *)(frame + 0x958) = 0x101c73840;  /* 0x100a25280 */
    *(uint64_t *)(frame + 0x954) = 0x4b74;  /* 0x100a25288 */
    *(uint64_t *)(frame + 0x948) = 0x101d09168;  /* 0x100a25294 */
    *(uint64_t *)(frame + 0x938) = 0x101d09178;  /* 0x100a252a0 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100a252a4 */
    *(uint64_t *)(frame + 0x924) = 0x4b83;  /* 0x100a252ac */
    *(uint64_t *)(frame + 0x918) = 0x101c73840;  /* 0x100a252b0 */
    *(uint64_t *)(frame + 0x914) = 0x4b78;  /* 0x100a252b8 */
    *(uint64_t *)(frame + 0x908) = 0x101d09188;  /* 0x100a252c4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d09198;  /* 0x100a252d0 */
    *(uint64_t *)(frame + 0x8e8) = 0x101c73840;  /* 0x100a252d4 */
    *(uint64_t *)(frame + 0x8e4) = 0x4b80;  /* 0x100a252dc */
    *(uint64_t *)(frame + 0x8d8) = 0x101c73840;  /* 0x100a252e0 */
    *(uint64_t *)(frame + 0x8d4) = 0x4b7c;  /* 0x100a252e8 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d091a8;  /* 0x100a252f4 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d091b8;  /* 0x100a25300 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c73840;  /* 0x100a25304 */
    *(uint64_t *)(frame + 0x8a4) = 0x4b7f;  /* 0x100a2530c */
    *(uint64_t *)(frame + 0x898) = 0x101c73840;  /* 0x100a25310 */
    *(uint64_t *)(frame + 0x894) = 0x4b80;  /* 0x100a2531c */
    *(uint64_t *)(frame + 0x888) = 0x101d091c8;  /* 0x100a25320 */
    *(uint64_t *)(frame + 0x878) = 0x101d091d8;  /* 0x100a2532c */
    *(uint64_t *)(frame + 0x868) = 0x101c73840;  /* 0x100a25330 */
    *(uint64_t *)(frame + 0x864) = 0x4b83;  /* 0x100a25334 */
    *(uint64_t *)(frame + 0x858) = 0x101c73840;  /* 0x100a25338 */
    *(uint64_t *)(frame + 0x854) = 0x4b84;  /* 0x100a2533c */
    *(uint64_t *)(frame + 0x848) = 0x101d091e8;  /* 0x100a25348 */
    *(uint64_t *)(frame + 0x838) = 0x101d091f8;  /* 0x100a25354 */
    *(uint64_t *)(frame + 0x828) = 0x101c73840;  /* 0x100a25358 */
    *(uint64_t *)(frame + 0x824) = 0x4b87;  /* 0x100a2535c */
    *(uint64_t *)(frame + 0x818) = 0x101c73840;  /* 0x100a25360 */
    *(uint64_t *)(frame + 0x814) = 0x4b88;  /* 0x100a25364 */
    *(uint64_t *)(frame + 0x808) = 0x101d09208;  /* 0x100a25370 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d09218;  /* 0x100a2537c */
    *(uint64_t *)(frame + 0x7e8) = 0x101c73840;  /* 0x100a25380 */
    *(uint64_t *)(frame + 0x7e4) = 0x4b8b;  /* 0x100a25384 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c73840;  /* 0x100a25388 */
    *(uint64_t *)(frame + 0x7d4) = 0x4bce;  /* 0x100a25394 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d09228;  /* 0x100a25398 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d09238;  /* 0x100a253a4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100a253a8 */
    *(uint64_t *)(frame + 0x7a4) = 0x4b8f;  /* 0x100a253b0 */
    *(uint64_t *)(frame + 0x798) = 0x101d09248;  /* 0x100a253c4 */
    *(uint64_t *)(frame + 0x788) = 0x101d09258;  /* 0x100a253c8 */
    *(uint64_t *)(frame + 0x778) = 0x101d09268;  /* 0x100a253dc */
    *(uint64_t *)(frame + 0x768) = 0x101d09278;  /* 0x100a253e0 */
    *(uint64_t *)(frame + 0x758) = 0x101c73840;  /* 0x100a253e4 */
    *(uint64_t *)(frame + 0x754) = 0x4b95;  /* 0x100a253f4 */
    *(uint64_t *)(frame + 0x748) = 0x101d09288;  /* 0x100a253f8 */
    *(uint64_t *)(frame + 0x738) = 0x101d09298;  /* 0x100a25404 */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x100a25408 */
    *(uint64_t *)(frame + 0x724) = 0x4b98;  /* 0x100a25410 */
    *(uint64_t *)(frame + 0x718) = 0x101d092a8;  /* 0x100a25424 */
    *(uint64_t *)(frame + 0x708) = 0x101d092b8;  /* 0x100a25428 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d092c8;  /* 0x100a2543c */
    *(uint64_t *)(frame + 0x6e8) = 0x101d092d8;  /* 0x100a25440 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d092e8;  /* 0x100a25454 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d092f8;  /* 0x100a25458 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d09308;  /* 0x100a25464 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c73840;  /* 0x100a25468 */
    *(uint64_t *)(frame + 0x6a4) = 0x4ba1;  /* 0x100a25470 */
    *(uint64_t *)(frame + 0x698) = 0x101d09318;  /* 0x100a25484 */
    *(uint64_t *)(frame + 0x688) = 0x101d09328;  /* 0x100a25488 */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100a2548c */
    *(uint64_t *)(frame + 0x674) = 0x4ba4;  /* 0x100a2549c */
    *(uint64_t *)(frame + 0x668) = 0x101d09338;  /* 0x100a254a0 */
    *(uint64_t *)(frame + 0x658) = 0x101d09348;  /* 0x100a254b4 */
    *(uint64_t *)(frame + 0x648) = 0x101d09358;  /* 0x100a254b8 */
    *(uint64_t *)(frame + 0x638) = 0x101d09368;  /* 0x100a254c4 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100a254c8 */
    *(uint64_t *)(frame + 0x624) = 0x4baa;  /* 0x100a254d0 */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100a254d4 */
    *(uint64_t *)(frame + 0x614) = 0x4bc9;  /* 0x100a254d8 */
    *(uint64_t *)(frame + 0x608) = 0x101c73840;  /* 0x100a254dc */
    *(uint64_t *)(frame + 0x604) = 0x4bac;  /* 0x100a254e4 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d09378;  /* 0x100a254f0 */
    *(uint64_t *)(frame + 0x5e8) = 0x101d09388;  /* 0x100a254fc */
    *(uint64_t *)(frame + 0x5d8) = 0x101c73840;  /* 0x100a25500 */
    *(uint64_t *)(frame + 0x5d4) = 0x4bb6;  /* 0x100a25508 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c73840;  /* 0x100a2550c */
    *(uint64_t *)(frame + 0x5c4) = 0x4bb0;  /* 0x100a25514 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d09398;  /* 0x100a25520 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d093a8;  /* 0x100a2552c */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100a25530 */
    *(uint64_t *)(frame + 0x594) = 0x4bb3;  /* 0x100a25538 */
    *(uint64_t *)(frame + 0x588) = 0x101d093b8;  /* 0x100a25544 */
    *(uint64_t *)(frame + 0x578) = 0x101d093c8;  /* 0x100a25550 */
    *(uint64_t *)(frame + 0x568) = 0x101c73840;  /* 0x100a25554 */
    *(uint64_t *)(frame + 0x564) = 0x4bb6;  /* 0x100a25558 */
    *(uint64_t *)(frame + 0x558) = 0x101d093d8;  /* 0x100a25564 */
    *(uint64_t *)(frame + 0x548) = 0x101d093e8;  /* 0x100a25570 */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100a25574 */
    *(uint64_t *)(frame + 0x534) = 0x4bce;  /* 0x100a25578 */
    *(uint64_t *)(frame + 0x528) = 0x101d093f8;  /* 0x100a2558c */
    *(uint64_t *)(frame + 0x518) = 0x101d09408;  /* 0x100a25590 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100a25594 */
    *(uint64_t *)(frame + 0x504) = 0x4bbc;  /* 0x100a255a4 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d09418;  /* 0x100a255a8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d09428;  /* 0x100a255b4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100a255b8 */
    *(uint64_t *)(frame + 0x4d4) = 0x4bbf;  /* 0x100a255c0 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d09438;  /* 0x100a255d4 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d09448;  /* 0x100a255d8 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x100a255dc */
    *(uint64_t *)(frame + 0x4a4) = 0x4bc9;  /* 0x100a255e0 */
    *(uint64_t *)(frame + 0x498) = 0x101d09458;  /* 0x100a255ec */
    *(uint64_t *)(frame + 0x488) = 0x101d09468;  /* 0x100a255f8 */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100a255fc */
    *(uint64_t *)(frame + 0x474) = 0x4bc5;  /* 0x100a25604 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100a25608 */
    *(uint64_t *)(frame + 0x464) = 0x4bc6;  /* 0x100a25610 */
    *(uint64_t *)(frame + 0x458) = 0x101d09478;  /* 0x100a2561c */
    *(uint64_t *)(frame + 0x448) = 0x101d09488;  /* 0x100a25628 */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100a2562c */
    *(uint64_t *)(frame + 0x434) = 0x4bc9;  /* 0x100a25630 */
    *(uint64_t *)(frame + 0x428) = 0x101d09498;  /* 0x100a2563c */
    *(uint64_t *)(frame + 0x418) = 0x101d094a8;  /* 0x100a25648 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100a2564c */
    *(uint64_t *)(frame + 0x404) = 0x4bcc;  /* 0x100a25654 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x100a25658 */
    *(uint64_t *)(frame + 0x3f4) = 0x4bcd;  /* 0x100a25660 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d094b8;  /* 0x100a2566c */
    *(uint64_t *)(frame + 0x3d8) = 0x101d094c8;  /* 0x100a25678 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100a2567c */
    *(uint64_t *)(frame + 0x3c4) = 0x4b01;  /* 0x100a25684 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100a25688 */
    *(uint64_t *)(frame + 0x3b4) = 0x4b04;  /* 0x100a25690 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100a25694 */
    *(uint64_t *)(frame + 0x3a4) = 0x4b08;  /* 0x100a2569c */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100a256a0 */
    *(uint64_t *)(frame + 0x394) = 0x4b0b;  /* 0x100a256a8 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100a256ac */
    *(uint64_t *)(frame + 0x384) = 0x4b0e;  /* 0x100a256b4 */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100a256b8 */
    *(uint64_t *)(frame + 0x374) = 0x4b13;  /* 0x100a256c0 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100a256c4 */
    *(uint64_t *)(frame + 0x364) = 0x4b16;  /* 0x100a256cc */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100a256d0 */
    *(uint64_t *)(frame + 0x354) = 0x4b19;  /* 0x100a256d8 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100a256dc */
    *(uint64_t *)(frame + 0x344) = 0x4b1c;  /* 0x100a256e4 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100a256e8 */
    *(uint64_t *)(frame + 0x334) = 0x4b1f;  /* 0x100a256f0 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100a256f4 */
    *(uint64_t *)(frame + 0x324) = 0x4b22;  /* 0x100a256fc */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100a25700 */
    *(uint64_t *)(frame + 0x314) = 0x4b25;  /* 0x100a25708 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100a2570c */
    *(uint64_t *)(frame + 0x304) = 0x4b28;  /* 0x100a25714 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100a25718 */
    *(uint64_t *)(frame + 0x2f4) = 0x4b2b;  /* 0x100a25720 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100a25724 */
    *(uint64_t *)(frame + 0x2e4) = 0x4b2f;  /* 0x100a2572c */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100a25730 */
    *(uint64_t *)(frame + 0x2d4) = 0x4b32;  /* 0x100a25738 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100a2573c */
    *(uint64_t *)(frame + 0x2c4) = 0x4b35;  /* 0x100a25744 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100a25748 */
    *(uint64_t *)(frame + 0x2b4) = 0x4b38;  /* 0x100a25750 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100a25754 */
    *(uint64_t *)(frame + 0x2a4) = 0x4b3b;  /* 0x100a2575c */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100a25760 */
    *(uint64_t *)(frame + 0x294) = 0x4b3e;  /* 0x100a25768 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100a2576c */
    *(uint64_t *)(frame + 0x284) = 0x4b44;  /* 0x100a25774 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100a25778 */
    *(uint64_t *)(frame + 0x274) = 0x4b49;  /* 0x100a25780 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100a25784 */
    *(uint64_t *)(frame + 0x264) = 0x4b4e;  /* 0x100a2578c */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100a25790 */
    *(uint64_t *)(frame + 0x254) = 0x4b51;  /* 0x100a25798 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100a2579c */
    *(uint64_t *)(frame + 0x244) = 0x4b54;  /* 0x100a257a4 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100a257a8 */
    *(uint64_t *)(frame + 0x234) = 0x4b57;  /* 0x100a257b0 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100a257b4 */
    *(uint64_t *)(frame + 0x224) = 0x4b5a;  /* 0x100a257bc */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100a257c0 */
    *(uint64_t *)(frame + 0x214) = 0x4b5d;  /* 0x100a257c8 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100a257cc */
    *(uint64_t *)(frame + 0x204) = 0x4b61;  /* 0x100a257d4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100a257d8 */
    *(uint64_t *)(frame + 0x1f4) = 0x4b65;  /* 0x100a257e0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100a257e4 */
    *(uint64_t *)(frame + 0x1e4) = 0x4b69;  /* 0x100a257ec */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100a257f0 */
    *(uint64_t *)(frame + 0x1d4) = 0x4b6d;  /* 0x100a257f8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100a257fc */
    *(uint64_t *)(frame + 0x1c4) = 0x4b71;  /* 0x100a25804 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100a25808 */
    *(uint64_t *)(frame + 0x1b4) = 0x4b75;  /* 0x100a25810 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100a25814 */
    *(uint64_t *)(frame + 0x1a4) = 0x4b79;  /* 0x100a2581c */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100a25820 */
    *(uint64_t *)(frame + 0x194) = 0x4b7d;  /* 0x100a25828 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100a2582c */
    *(uint64_t *)(frame + 0x184) = 0x4b81;  /* 0x100a25834 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100a25838 */
    *(uint64_t *)(frame + 0x174) = 0x4b85;  /* 0x100a25840 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100a25844 */
    *(uint64_t *)(frame + 0x164) = 0x4b89;  /* 0x100a2584c */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100a25850 */
    *(uint64_t *)(frame + 0x154) = 0x4b8d;  /* 0x100a25858 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100a2585c */
    *(uint64_t *)(frame + 0x144) = 0x4b90;  /* 0x100a25864 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100a25868 */
    *(uint64_t *)(frame + 0x134) = 0x4b93;  /* 0x100a25870 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100a25874 */
    *(uint64_t *)(frame + 0x124) = 0x4b96;  /* 0x100a2587c */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100a25880 */
    *(uint64_t *)(frame + 0x114) = 0x4b99;  /* 0x100a25888 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100a2588c */
    *(uint64_t *)(frame + 0x104) = 0x4b9c;  /* 0x100a25894 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100a25898 */
    *(uint64_t *)(frame + 0xf4) = 0x4b9f;  /* 0x100a258a0 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100a258a4 */
    *(uint64_t *)(frame + 0xe4) = 0x4ba2;  /* 0x100a258ac */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100a258b0 */
    *(uint64_t *)(frame + 0xd4) = 0x4ba5;  /* 0x100a258b8 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100a258bc */
    *(uint64_t *)(frame + 0xc4) = 0x4ba8;  /* 0x100a258c4 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100a258c8 */
    *(uint64_t *)(frame + 0xb4) = 0x4bad;  /* 0x100a258d0 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100a258d4 */
    *(uint64_t *)(frame + 0xa4) = 0x4bb1;  /* 0x100a258dc */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100a258e0 */
    *(uint64_t *)(frame + 0x94) = 0x4bb4;  /* 0x100a258e8 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100a258ec */
    *(uint64_t *)(frame + 0x84) = 0x4bb7;  /* 0x100a258f4 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100a258f8 */
    *(uint64_t *)(frame + 0x74) = 0x4bba;  /* 0x100a25900 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100a25904 */
    *(uint64_t *)(frame + 0x64) = 0x4bbd;  /* 0x100a2590c */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100a25910 */
    *(uint64_t *)(frame + 0x54) = 0x4bc0;  /* 0x100a25918 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100a2591c */
    *(uint64_t *)(frame + 0x44) = 0x4bc3;  /* 0x100a25924 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100a25928 */
    *(uint64_t *)(frame + 0x34) = 0x4bc7;  /* 0x100a25930 */
    *(uint64_t *)(frame + 0x28) = 0x101c73840;  /* 0x100a25934 */
    *(uint64_t *)(frame + 0x24) = 0x4bca;  /* 0x100a2593c */
    *(uint64_t *)(frame + 0x18) = 0x101c73840;  /* 0x100a25940 */
    *(uint64_t *)(frame + 0x14) = 0x4bcf;  /* 0x100a25948 */
    if ((v9_4d88 != 0x61cba85c ) goto L_100a2595c;  /* 0x100a25950 */
    goto L_100a25954;  /* 0x100a25950 */
    _objc_retain(a0);  /* 0x100a25958 */
    _objc_retain(a0);  /* 0x100a2599c */
    *(uint64_t *)(frame + 0xfc4) = ((0x6a5ba101 / 0xcf9ee9ae) * 0x9d82ae03 & 0x654f8cbc == 0x315f847e ? 1 : 0);  /* 0x100a259a0 */
    if (((0x6a5ba101 / 0xcf9ee9ae) * 0x9d82ae03 & 0x654f8cbc == 0x315f847e ) goto L_100a2595c;  /* 0x100a259b0 */
    goto L_100a259b4;  /* 0x100a259b0 */
    /* 0x100a259f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xfa4) = ((0xd3a03628 | ~ 0x2d64c08 + 0x2d64c08) + 0x1 >> 0x3c < 0xdd5d88a0 ? 1 : 0);  /* 0x100a25a0c */
    if (((0xd3a03628 | ~ 0x2d64c08 + 0x2d64c08) + 0x1 >> 0x3c < 0xdd5d88a0 ) goto L_100a25a20;  /* 0x100a25a1c */
    goto L_100a25a20;  /* 0x100a25a1c */
    /* 0x100a25a54: umull x10, w10, w11 */
    uint64_t v10_5a68 = ((0x9f0d1916 / 0x3fee9ca4) ^ 0x70d9337d + (0x9f0d1916 / 0x3fee9ca4) & 0x70d9337d | ~ 0x564400d7 >> 0x3f > 0xc2e769b7 ? 1 : 0);  /* 0x100a25a68 */
    *(uint64_t *)(frame + 0xf94) = v10_5a68;  /* 0x100a25a6c */
    goto *(dispatch_101d08d28[v10_5a68]);  /* table 101d08d28, 64 entries; first: 0x100a25a80, 0x100a25a20, 0x100a25aa0, 0x100a28848, 0x100a28220, 0x100a28220 ... */  /* 0x100a25a7c */
    *(uint64_t *)(frame + 0xf74) = (a0 == 0x0 ? 1 : 0);  /* 0x100a25a8c */
    if ((a0 == 0x0 ) goto L_100a28848;  /* 0x100a25a9c */
    goto L_100a25aa0;  /* 0x100a25a9c */
    /* 0x100a25b08: umull x13, w13, w14 */
    uint64_t v13_5b28 = ((0xc780adf5 / 0xc24a3e57) | 0x536bcbf madd (0xc780adf5 / 0xc24a3e57) & 0x536bcbf >> 0x3e * 0x81c76b99 < 0xa49fd690 ? 1 : 0);  /* 0x100a25b28 */
    *(uint64_t *)(frame + 0xf64) = v13_5b28;  /* 0x100a25b2c */
    goto *(dispatch_101d08d48[v13_5b28]);  /* table 101d08d48, 64 entries; first: 0x100a28220, 0x100a28220, 0x100a28220, 0x100a28288, 0x100a282f0, 0x100a282f0 ... */  /* 0x100a25b3c */
    /* 0x100a25b90: eon w9, w9, w10 */
    uint64_t v8_5b94 = (0x306025e7191db0f4 & ~ 0x5d4ae19f) << 0x1 - 0x306025e74457516b & ~ 0x71b81f34 & ~ (0x306025e7191db0f4 & ~ 0x5d4ae19f) << 0x1 - 0x306025e74457516b & ~ 0x71b81f34;  /* 0x100a25b94 */
    *(uint64_t *)(frame + 0xda4) = (v8_5b94 == 0xda0ea507 ? 1 : 0);  /* 0x100a25ba8 */
    if ((v8_5b94 == 0xda0ea507 ) goto L_100a28874;  /* 0x100a25bb8 */
    goto L_100a2887c;  /* 0x100a25bb8 */
    _objc_release(*(uint64_t *)(frame + 0x8));  /* 0x100a25bc0 */
    uint64_t v8_5bfc = (0x9523e5c3 & ~ 0x45ceb837 - 0x1661143b7) + 0x8d8edff4 + (0xab7e348 | ~ (0x9523e5c3 & ~ 0x45ceb837 - 0x1661143b7) + 0x8d8edff4);  /* 0x100a25bfc */
    *(uint64_t *)(frame + 0x3e4) = ((v8_5bfc + 0x1) + 0x9cfb90de - 0xf87a2579 - 0x9cfb90de - 0x1ff != 0x29 ? 1 : 0);  /* 0x100a25c2c */
    if (((v8_5bfc + 0x1) + 0x9cfb90de - 0xf87a2579 - 0x9cfb90de - 0x1ff != 0x29 ) goto L_100a28bcc;  /* 0x100a25c3c */
    goto L_100a28bc4;  /* 0x100a25c3c */
    *(uint64_t *)(frame + 0x844) = 0;  /* 0x100a25c50 */
    goto *(0x8008ac5700a27bb4);  /* unresolved indirect jump */  /* 0x100a25c60 */
    id r_5c70 = objc_msgSend(x21, x24);  /* 0x100a25c70 */
    *(uint64_t *)(frame + 0xdd4) = ((0x83239dc4fdffffcf & ~ 0x83239dc46c4da547) != 0x74baf9ac ? 1 : 0);  /* 0x100a25cf4 */
    uint64_t v15_5d30 = (0xc20f7567 | ~ 0xd9bdd755 + 0xd9bdd755) + 0x1 & ~ 0x5ed23bb4 * (0x5ed23bb4 & ~ (0xc20f7567 | ~ 0xd9bdd755 + 0xd9bdd755) + 0x1);  /* 0x100a25d30 */
    uint64_t v14_5d3c = (0xc20f7567 | ~ 0xd9bdd755 + 0xd9bdd755) + 0x1 | 0x5ed23bb4 madd (0xc20f7567 | ~ 0xd9bdd755 + 0xd9bdd755) + 0x1 & 0x5ed23bb4;  /* 0x100a25d3c */
    *(uint64_t *)(frame + 0xdc4) = ((v14_5d3c ^ 0x156c72d4) > 0x38f1da25 ? 1 : 0);  /* 0x100a25d4c */
    if (((v14_5d3c ^ 0x156c72d4) > 0x38f1da25 ) goto L_100a25d60;  /* 0x100a25d5c */
    goto L_100a25d10;  /* 0x100a25d5c */
    *(uint64_t *)(frame + 0xdb4) = r_5c70;  /* 0x100a25d60 */
    goto *(dispatch_101d08e88[r_5c70]);  /* table 101d08e88, 64 entries; first: 0x100a25b40, 0x100a25d74, 0x100a2887c, 0x100a28874, 0x100a288dc, 0x100a28874 ... */  /* 0x100a25d70 */
    *(uint64_t *)(frame + 0xd34) = 0x1;  /* 0x100a25da0 */
    *(uint64_t *)(frame + 0xd24) = 0x1;  /* 0x100a25ddc */
    goto L_100a25db8;  /* dispatch[1] */  /* 0x100a25dec */
    id r_5df4 = [a0 host:x22];  /* 0x100a25df4 */
    uint64_t t_5dfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5df4);  /* 0x100a25dfc */
    *(uint64_t *)(frame + 0xd14) = 0x1;  /* 0x100a25e6c */
    *(uint64_t *)(frame + 0xd04) = 0x0;  /* 0x100a25ec4 */
    goto L_100a25ed8;  /* dispatch[0] */  /* 0x100a25ed4 */
    uint64_t v10_5f14 = (0xa96fe8a9 & ~ 0x72db9912) - (0x72db9912 & ~ 0xa96fe8a9) + (0xa96fe8a9 & ~ 0x72db9912) - (0x72db9912 & ~ 0xa96fe8a9) & 0xf5cd7687 - 0xf5cd7687;  /* 0x100a25f14 */
    uint64_t v10_5f3c = (v10_5f14 & ~ 0x5b5d9d7a) - (0x5b5d9d7a & ~ v10_5f14) & ~ 0x7178172b - (0x7178172b & ~ (v10_5f14 & ~ 0x5b5d9d7a) - (0x5b5d9d7a & ~ v10_5f14));  /* 0x100a25f3c */
    *(uint64_t *)(frame + 0xce4) = (v10_5f3c > 0xf50ad819 ? 1 : 0);  /* 0x100a25f50 */
    if ((v10_5f3c > 0xf50ad819 ) goto L_100a27310;  /* 0x100a25f60 */
    goto L_100a27310;  /* 0x100a25f60 */
    *(uint64_t *)(frame + 0x0) = t_5dfc;  /* 0x100a25f64 */
    uint64_t v8_5fac = (0xde2204df & ~ (0xa719defa & ~ 0xfd94d491) & ~ 0x4bf8e689 - (0x4bf8e689 & ~ (0xa719defa & ~ 0xfd94d491))) | (0xa719defa & ~ 0xfd94d491) & ~ 0x4bf8e689 - (0x4bf8e689 & ~ (0xa719defa & ~ 0xfd94d491)) & 0x15cf020;  /* 0x100a25fac */
    *(uint64_t *)(frame + 0x9c4) = ((v8_5fac | ~ 0x935ef430) >= 0x8995e335 ? 1 : 0);  /* 0x100a25fd0 */
    *(uint64_t *)(frame + 0x9b4) = 0;  /* 0x100a25fd4 */
    goto *(0x8008ac5700a27c34);  /* unresolved indirect jump */  /* 0x100a25fe4 */
    *(uint64_t *)(frame + 0x6f4) = (x24 == 0x0 ? 1 : 0);  /* 0x100a25ff0 */
    if ((x24 == 0x0 ) goto L_100a28840;  /* 0x100a26004 */
    goto L_100a26008;  /* 0x100a26004 */
    *(uint64_t *)(frame + 0x6e4) = 0x0;  /* 0x100a26044 */
    /* 0x100a2607c: umull x15, w15, w12 */
    /* 0x100a260a0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x6d4) = 0x0;  /* 0x100a260b0 */
    goto L_100a260c4;  /* dispatch[0] */  /* 0x100a260c0 */
    id r_60d0 = objc_msgSend(a0, x21);  /* 0x100a260d0 */
    uint64_t t_60d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_60d0);  /* 0x100a260d8 */
    *(uint64_t *)(frame + 0x6c4) = ((0xc1a841a0 & ~ 0x7b7a7f09c0cfc31b) | (0x7b7a7f09c0cfc31b & ~ 0xc1a841a0) > 0xdbe339ce ? 1 : 0);  /* 0x100a26158 */
    uint64_t v14_6198 = (0x5f0532db / 0x3542d50d) + 0x955f330d + (0xab74c1cc & ~ (0x5f0532db / 0x3542d50d) + 0x955f330d ^ 0xab74c1cc - 0xab74c1cc);  /* 0x100a26198 */
    *(uint64_t *)(frame + 0x6b4) = ((v14_6198 * 0xe5479496) > 0xe5a06759 ? 1 : 0);  /* 0x100a261a8 */
    if (((v14_6198 * 0xe5479496) > 0xe5a06759 ) goto L_100a2617c;  /* 0x100a261b8 */
    goto L_100a261bc;  /* 0x100a261b8 */
    uint64_t v13_6244 = (0x3160ee274392 & ~ 0xa7072075) - (0xa7072075 & ~ 0x3160ee274392) & 0x78f4bd23 | (0x3160ee274392 & ~ 0xa7072075) - (0xa7072075 & ~ 0x3160ee274392) & ~ 0x78f4bd23;  /* 0x100a26244 */
    *(uint64_t *)(frame + 0x694) = (v13_6244 != 0x30febbbd ? 1 : 0);  /* 0x100a26258 */
    if ((v13_6244 != 0x30febbbd ) goto L_100a28b30;  /* 0x100a26268 */
    goto L_100a28b30;  /* 0x100a26268 */
    *(uint64_t *)(frame + 0x0) = t_60d8;  /* 0x100a2626c */
    uint64_t v11_62ec = (0x72b89272 & ~ (0x44e00687f17dfed & ~ 0x44e00687312dded)) | (0x44e00687f17dfed & ~ 0x44e00687312dded) & ~ 0x72b89272 ^ 0x3ea0be5f;  /* 0x100a262ec */
    *(uint64_t *)(frame + 0x5f4) = (v11_62ec > 0xae6551a7 ? 1 : 0);  /* 0x100a26300 */
    *(uint64_t *)(frame + 0x5e4) = ((0x954e0532 & ~ 0xc6b435f2 + 0x95d3ca68) & ~ 0x7ff49411 > 0x1b1a3d73 ? 1 : 0);  /* 0x100a26340 */
    if (((0x954e0532 & ~ 0xc6b435f2 + 0x95d3ca68) & ~ 0x7ff49411 > 0x1b1a3d73 ) goto L_100a27e04;  /* 0x100a26350 */
    goto L_100a26314;  /* 0x100a26350 */
    id r_635c = objc_msgSend(a0, t_60d8);  /* 0x100a2635c */
    uint64_t t_6364 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_635c);  /* 0x100a26364 */
    *(uint64_t *)(frame + 0x774) = 0x1;  /* 0x100a26378 */
    /* 0x100a263b4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x764) = ((0xc36aa1a0 / 0x51eed86d) + 0x4356c4d8 + (0x95ec93c8 | ~ (0xc36aa1a0 / 0x51eed86d)) >> 0x3c > 0x1eaec094 ? 1 : 0);  /* 0x100a263c4 */
    uint64_t v14_63cc = dispatch_table_101d09278[((0xc36aa1a0 / 0x51eed86d) + 0x4356c4d8 + (0x95ec93c8 | ~ (0xc36aa1a0 / 0x51eed86d)) >> 0x3c > 0x1eaec094 ? 1 : 0)];  /* 0x100a263cc */
    goto *(v14_63cc);  /* unresolved indirect jump */  /* 0x100a263d4 */
    /* 0x100a26428: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x744) = ((0x52bea97c | ~ 0xf5726f95) >> 0x3e == 0x27cdb071 ? 1 : 0);  /* 0x100a26440 */
    if (((0x52bea97c | ~ 0xf5726f95) >> 0x3e == 0x27cdb071 ) goto L_100a26454;  /* 0x100a26450 */
    goto L_100a26454;  /* 0x100a26450 */
    *(uint64_t *)(frame + 0x734) = 0x1;  /* 0x100a264ac */
    goto L_100a26454;  /* dispatch[1] */  /* 0x100a264bc */
    /* 0x100a264fc: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x100a2651c */
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x100a26578 */
    goto L_100a25fe8;  /* dispatch[1] */  /* 0x100a26588 */
    uint64_t v11_65b8 = (0x101c57000 & ~ 0xe06ed096) | (0xe06ed096 & ~ 0x101c57000) ^ (0x101c57000 & ~ 0x4fb5ea84) | (0x4fb5ea84 & ~ 0x101c57000);  /* 0x100a265b8 */
    /* 0x100a265dc: umull x11, w11, w12 */
    uint64_t v11_65e0 = (v11_65b8 | ~ (0xe06ed096 | ~ 0x4fb5ea84)) | ~ 0x1e9da868 & (0x1e9da868 | ~ (v11_65b8 | ~ (0xe06ed096 | ~ 0x4fb5ea84))) >> 0x3d;  /* 0x100a265e0 */
    *(uint64_t *)(frame + 0xbd4) = ((v11_65e0 | 0x101c57000) madd (v11_65e0 & 0x101c57000) < 0xfadd349d ? 1 : 0);  /* 0x100a26610 */
    if (((v11_65e0 | 0x101c57000) madd (v11_65e0 & 0x101c57000) < 0xfadd349d ) goto L_100a26624;  /* 0x100a26620 */
    goto L_100a2658c;  /* 0x100a26620 */
    *(uint64_t *)(frame + 0xbb4) = (t_6364 == 0x0 ? 1 : 0);  /* 0x100a2662c */
    if ((t_6364 == 0x0 ) goto L_100a26798;  /* 0x100a2663c */
    goto L_100a26640;  /* 0x100a2663c */
    uint64_t v8_669c = ((0xbe9eafc5 / 0x64d17a85) + (0xbe9eafc5 / 0x64d17a85) & 0x15bb2be9 - 0x15bb2be9 * 0x2f04d5b1 | 0xcb4915fc < 0x584404e5 ? 1 : 0);  /* 0x100a2669c */
    *(uint64_t *)(frame + 0x494) = v8_669c;  /* 0x100a266a0 */
    goto *(dispatch_101d09458[v8_669c]);  /* table 101d09458, 64 entries; first: 0x100a266bc, 0x100a266b4, 0x100a266bc, 0x100a26724, 0x100a28744, 0x100a28734 ... */  /* 0x100a266b0 */
    _objc_release(x26);  /* 0x100a266b8 */
    uint64_t v27_6704 = ((0x2a4b41bb & ~ 0x49ee4b2e) & ~ 0x54782ade | ~ (0x2a4b41bb & ~ 0x49ee4b2e) | 0x54782ade + 0x4a7043f3 | 0x582e13b8 > 0xbb21bbe7 ? 1 : 0);  /* 0x100a26704 */
    _objc_release(x26);  /* 0x100a2670c */
    *(uint64_t *)(frame + 0x484) = v27_6704;  /* 0x100a26710 */
    goto *(dispatch_101d09468[v27_6704]);  /* table 101d09468, 64 entries; first: 0x100a266bc, 0x100a26724, 0x100a28744, 0x100a28734, 0x100a28108, 0x100a28734 ... */  /* 0x100a26720 */
    _objc_release(0x1);  /* 0x100a26728 */
    *(uint64_t *)(frame + 0x454) = ((0xa21c306b / 0x4677275) | 0xb7974f27 madd (0xa21c306b / 0x4677275) & 0xb7974f27 + 0x37d21ca5 > 0x7ebee402 ? 1 : 0);  /* 0x100a26784 */
    uint64_t v8_678c = dispatch_table_101d09478[((0xa21c306b / 0x4677275) | 0xb7974f27 madd (0xa21c306b / 0x4677275) & 0xb7974f27 + 0x37d21ca5 > 0x7ebee402 ? 1 : 0)];  /* 0x100a2678c */
    goto *(v8_678c);  /* unresolved indirect jump */  /* 0x100a26794 */
    /* 0x100a267ec: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb94) = ((0x707d3b7a | ~ 0xcf6dcc33) - 0x93531e4 + 0xb44add1e >> 0x3e < 0xaf16d3e9 ? 1 : 0);  /* 0x100a26804 */
    *(uint64_t *)(frame + 0xb84) = 0x1;  /* 0x100a26850 */
    goto L_100a26864;  /* dispatch[1] */  /* 0x100a26860 */
    id r_6868 = [a0 password:x22];  /* 0x100a26868 */
    uint64_t t_6870 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6868);  /* 0x100a26870 */
    *(uint64_t *)(frame + 0xb74) = 0x1;  /* 0x100a268e0 */
    *(uint64_t *)(frame + 0xb64) = ((0x23ea53d6c & ~ 0x82945c20) << 0x1 - 0x2bc31614c ^ 0x5f3c19e5 > 0xc23026f0 ? 1 : 0);  /* 0x100a26930 */
    if (((0x23ea53d6c & ~ 0x82945c20) << 0x1 - 0x2bc31614c ^ 0x5f3c19e5 > 0xc23026f0 ) goto L_100a26944;  /* 0x100a26940 */
    goto L_100a26904;  /* 0x100a26940 */
    *(uint64_t *)(frame + 0xb44) = 0;  /* 0x100a26944 */
    *(uint64_t *)(frame + 0xb34) = 0x1;  /* 0x100a2694c */
    goto *(0x8008ac5700a26960);  /* unresolved indirect jump */  /* 0x100a2695c */
    id r_6968 = objc_msgSend(t_6870, 0x54782ade);  /* 0x100a26968 */
    *(uint64_t *)(frame + 0x0) = r_6968;  /* 0x100a2696c */
    /* 0x100a269b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb24) = 0x0;  /* 0x100a269cc */
    goto L_100a269e0;  /* dispatch[0] */  /* 0x100a269dc */
    *(uint64_t *)(frame + 0xb14) = ((0x5f8b5bb6 / 0xddf5d0df + 0xb0f119bf) ^ 0x855b0260 + 0xc773c90c > 0x2dd89948 ? 1 : 0);  /* 0x100a26a20 */
    if (((0x5f8b5bb6 / 0xddf5d0df + 0xb0f119bf) ^ 0x855b0260 + 0xc773c90c > 0x2dd89948 ) goto L_100a26a34;  /* 0x100a26a30 */
    goto L_100a269e0;  /* 0x100a26a30 */
    uint64_t v8_6aa8 = ((0x4028101 & ~ (0x65270024 | (0x4153c4265275d24 & ~ 0x342fd083)) ^ 0xfffe00ff | ~ (0x4153c4265275d24 | ~ 0xb241a870)) != 0x4b241e25 ? 1 : 0);  /* 0x100a26aa8 */
    *(uint64_t *)(frame + 0xaf4) = v8_6aa8;  /* 0x100a26aac */
    goto *(dispatch_101d09078[v8_6aa8]);  /* table 101d09078, 64 entries; first: 0x100a28160, 0x100a28188, 0x100a28160, 0x100a27fb0, 0x100a28010, 0x100a28000 ... */  /* 0x100a26abc */
    *(uint64_t *)(frame + 0x0) = r_6968;  /* 0x100a26ac0 */
    *(uint64_t *)(frame + 0x8c4) = 0x1;  /* 0x100a26b20 */
    goto L_100a26b3c;  /* dispatch[1] */  /* 0x100a26b30 */
    _objc_release(t_6870);  /* 0x100a26b38 */
    /* 0x100a26b58: umull x9, w8, w9 */
    _objc_release(t_6870);  /* 0x100a26b8c */
    *(uint64_t *)(frame + 0x8b4) = 0x1;  /* 0x100a26b90 */
    goto L_100a2722c;  /* dispatch[1] */  /* 0x100a26ba0 */
    uint64_t v11_6bc8 = (0x2d9b4d546221d23a | ~ 0xc400706d) * (0x2d9b4d546221d23a & ~ 0xc400706d) & ~ 0x830b502 | (0x830b502 & ~ (0x2d9b4d546221d23a | ~ 0xc400706d) * (0x2d9b4d546221d23a & ~ 0xc400706d));  /* 0x100a26bc8 */
    uint64_t v12_6bcc = (0x2d9b4d546221d23a | ~ 0xc400706d) * (0x2d9b4d546221d23a & ~ 0xc400706d) & ~ dispatch_table_101d091b8[0x1] | (dispatch_table_101d091b8[0x1] & ~ (0x2d9b4d546221d23a | ~ 0xc400706d) * (0x2d9b4d546221d23a & ~ 0xc400706d));  /* 0x100a26bcc */
    *(uint64_t *)(frame + 0x7b4) = ((v11_6bc8 ^ v12_6bcc) + (0x911e9d0c | ~ (v11_6bc8 ^ v12_6bcc)) != 0xdc53490 ? 1 : 0);  /* 0x100a26bec */
    if (((v11_6bc8 ^ v12_6bcc) + (0x911e9d0c | ~ (v11_6bc8 ^ v12_6bcc)) != 0xdc53490 ) goto L_100a26c00;  /* 0x100a26bfc */
    goto L_100a26ba4;  /* 0x100a26bfc */
    *(uint64_t *)(frame + 0x794) = 0x1;  /* 0x100a26c64 */
    uint64_t v15_6cac = ((0x153786bcc & ~ 0xce756c4a) - (0xce756c4a & ~ 0x153786bcc) ^ 0x44519b01 - 0x1df67c66 + 0xe86d9212 == 0x3a7c58c6 ? 1 : 0);  /* 0x100a26cac */
    *(uint64_t *)(frame + 0x784) = v15_6cac;  /* 0x100a26cb0 */
    goto *(dispatch_101d09258[v15_6cac]);  /* table 101d09258, 64 entries; first: 0x100a26354, 0x100a26c84, 0x100a2639c, 0x100a2639c, 0x100a263d8, 0x100a2639c ... */  /* 0x100a26cc0 */
    *(uint64_t *)(frame + 0xe94) = 0x1;  /* 0x100a26cc8 */
    goto *(0x8008ac5700a26cdc);  /* unresolved indirect jump */  /* 0x100a26cd8 */
    *(uint64_t *)(frame + 0xe74) = 0;  /* 0x100a26cf0 */
    /* 0x100a26d28: umull x17, w17, w14 */
    *(uint64_t *)(frame + 0xe64) = 0x0;  /* 0x100a26d48 */
    goto L_100a26d1c;  /* dispatch[0] */  /* 0x100a26d58 */
    uint64_t t_6d64 = sub_100a136f4(0x1018e57f9, 0x81, x22, a3, a4, a5);  /* 0x100a26d64 */
    uint64_t t_6d6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6d64);  /* 0x100a26d6c */
    uint64_t v9_6dbc = (0xf995438a & ~ (0xa18df2ce / 0x5bcdf381)) | (0xa18df2ce / 0x5bcdf381) & ~ 0xf995438a + (0xf995438a & ~ (0xa18df2ce / 0x5bcdf381)) | (0xa18df2ce / 0x5bcdf381) & ~ 0xf995438a ^ 0x18944165;  /* 0x100a26dbc */
    uint64_t v9_6dd0 = (v9_6dbc - (0xf995438a & ~ (0xa18df2ce / 0x5bcdf381)) | (0xa18df2ce / 0x5bcdf381) & ~ 0xf995438a & ~ 0x18944165) | ~ 0xb5188fe;  /* 0x100a26dd0 */
    *(uint64_t *)(frame + 0xe54) = (v9_6dd0 < 0x3b87a02e ? 1 : 0);  /* 0x100a26de4 */
    uint64_t v13_6e24 = ((0x8e6d8534 & ~ (0xad8251b8 / 0xc9b83095)) | (0xad8251b8 / 0xc9b83095) & ~ 0x8e6d8534 + 0xd0566904 > 0xf76f772e ? 1 : 0);  /* 0x100a26e24 */
    *(uint64_t *)(frame + 0xe44) = v13_6e24;  /* 0x100a26e28 */
    goto *(dispatch_101d08e18[v13_6e24]);  /* table 101d08e18, 64 entries; first: 0x100a26e3c, 0x100a26e04, 0x100a26ecc, 0x100a26ecc, 0x100a26f38, 0x100a26ecc ... */  /* 0x100a26e38 */
    /* 0x100a26e98: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xe24) = 0x1;  /* 0x100a26eb8 */
    goto L_100a26ecc;  /* dispatch[1] */  /* 0x100a26ec8 */
    /* 0x100a26f00: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe14) = 0x0;  /* 0x100a26f24 */
    goto L_100a26f38;  /* dispatch[0] */  /* 0x100a26f34 */
    uint64_t v10_6f9c = (0xda3dc619 & ~ (0x35bdaabd & ~ 0x514ebb50 - 0x35bdaabd + 0x64f311ed) & 0x2b1b9743 * 0x9e449bfa) | (0x35bdaabd & ~ 0x514ebb50 - 0x35bdaabd + 0x64f311ed) & 0x2b1b9743 * 0x9e449bfa & ~ 0xda3dc619;  /* 0x100a26f9c */
    uint64_t v10_6fb8 = (v10_6f9c ^ 0x5b85832f) | ~ (0x35bdaabd & ~ 0x514ebb50 - 0x35bdaabd + 0x64f311ed) & 0x2b1b9743 * 0x9e449bfa | ~ 0x81b84536;  /* 0x100a26fb8 */
    *(uint64_t *)(frame + 0xdf4) = (v10_6fb8 > 0x751dde2b ? 1 : 0);  /* 0x100a26fcc */
    uint64_t v14_7008 = (0xd7bff956 & ~ 0x40cdf83d) | ~ (0xd7bff956 | ~ 0x40cdf83d) & 0x11b24507 | ~ (0xd7bff956 & ~ 0x40cdf83d) | ~ (0xd7bff956 | ~ 0x40cdf83d) | ~ 0x11b24507;  /* 0x100a27008 */
    *(uint64_t *)(frame + 0xde4) = ((v14_7008 & 0xaa55d58b) + (v14_7008 | 0xaa55d58b) ^ 0x2ed54b20 > 0xb110e069 ? 1 : 0);  /* 0x100a27024 */
    if (((v14_7008 & 0xaa55d58b) + (v14_7008 | 0xaa55d58b) ^ 0x2ed54b20 > 0xb110e069 ) goto L_100a26fe8;  /* 0x100a27034 */
    goto L_100a25c64;  /* 0x100a27034 */
    *(uint64_t *)(frame + 0x0) = t_6d6c;  /* 0x100a27038 */
    /* 0x100a27068: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa04) = 0x1;  /* 0x100a27098 */
    uint64_t v14_70d8 = (0x1d3a0350 / 0x7b419375) & 0xce8cb135 | ~ (0x1d3a0350 / 0x7b419375) | ~ 0xce8cb135 + 0x177052a5 - (0x1d3a0350 / 0x7b419375) & 0xce8cb135 | ~ (0x1d3a0350 / 0x7b419375) | ~ 0xce8cb135 & 0x177052a5;  /* 0x100a270d8 */
    *(uint64_t *)(frame + 0x9f4) = ((v14_70d8 * 0x99ce628b) < 0xa08be022 ? 1 : 0);  /* 0x100a270e8 */
    if (((v14_70d8 * 0x99ce628b) < 0xa08be022 ) goto L_100a270b4;  /* 0x100a270f8 */
    goto L_100a270fc;  /* 0x100a270f8 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x100a27100 */
    goto *(0x8008ac5700a27c5c);  /* unresolved indirect jump */  /* 0x100a27110 */
    /* 0x100a27140: umull x8, w8, w9 */
    uint64_t v8_7174 = ((0x5a65a5d5 / 0xef1f39cd) >> 0x3e | 0x1 & ~ (0x5a65a5d5 / 0xef1f39cd) >> 0x3e ^ 0x5bdd19dd + 0x1f7444ea < 0x3511b9d6 ? 1 : 0);  /* 0x100a27174 */
    *(uint64_t *)(frame + 0x4c4) = v8_7174;  /* 0x100a27178 */
    goto *(dispatch_101d09438[v8_7174]);  /* table 101d09438, 64 entries; first: 0x100a2718c, 0x100a27194, 0x100a27194, 0x100a28108, 0x100a266bc, 0x100a266b4 ... */  /* 0x100a27188 */
    _objc_release(t_6d6c);  /* 0x100a27190 */
    uint64_t v9_71c8 = (0xb2ab2009 & ~ 0x3c24ae18) | (0x3c24ae18 & ~ 0xb2ab2009) ^ (0xb2ab2009 & ~ 0xe5fa421c) | (0xe5fa421c & ~ 0xb2ab2009) ^ 0x7d6c1469;  /* 0x100a271c8 */
    uint64_t v8_71d4 = (0xb2ab2009 & ~ 0x3c24ae18) | (0x3c24ae18 & ~ 0xb2ab2009) ^ (0xb2ab2009 & ~ 0xe5fa421c) | (0xe5fa421c & ~ 0xb2ab2009) ^ 0x8293eb96;  /* 0x100a271d4 */
    _objc_release(t_6d6c);  /* 0x100a27210 */
    *(uint64_t *)(frame + 0x4b4) = ((v9_71c8 | 0x7d907129) madd (v9_71c8 & 0x7d907129) ^ 0xc68373d4 < 0xa09f4709 ? 1 : 0);  /* 0x100a27218 */
    if (((v9_71c8 | 0x7d907129) madd (v9_71c8 & 0x7d907129) ^ 0xc68373d4 < 0xa09f4709 ) goto L_100a28108;  /* 0x100a27228 */
    goto L_100a27194;  /* 0x100a27228 */
    /* 0x100a27260: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x884) = (0xd4119091 == (0x4d9d3d25 / 0x8c8c1c55) | 0xa63080c0 & 0xa6f89dd5 - 0x0 + 0x0 ? 1 : 0);  /* 0x100a27280 */
    if ((0xd4119091 == (0x4d9d3d25 / 0x8c8c1c55) | 0xa63080c0 & 0xa6f89dd5 - 0x0 + 0x0 ) goto L_100a27294;  /* 0x100a27290 */
    goto L_100a2729c;  /* 0x100a27290 */
    _objc_release(x26);  /* 0x100a27298 */
    /* 0x100a272b8: umull x8, w8, w9 */
    /* 0x100a272d4: umull x9, w8, w9 */
    _objc_release(x26);  /* 0x100a272f8 */
    *(uint64_t *)(frame + 0x874) = (0x959a6399 < (0xed69bd5c / 0x9eac5631) >> 0x3f + 0x82ccf33b - 0x0 + 0x0 ? 1 : 0);  /* 0x100a272fc */
    if ((0x959a6399 < (0xed69bd5c / 0x9eac5631) >> 0x3f + 0x82ccf33b - 0x0 + 0x0 ) goto L_100a2729c;  /* 0x100a2730c */
    goto L_100a27b80;  /* 0x100a2730c */
    uint64_t v10_732c = (0x96e7b754 | ~ 0x67f6b830) - (dispatch_table_101d091d8[(0x959a6399 < (0xed69bd5c / 0x9eac5631) >> 0x3f + 0x82ccf33b - 0x0 + 0x0 ? 1 : 0)]);  /* 0x100a2732c */
    uint64_t v10_7334 = (v10_732c - 0x959a6399) + (dispatch_table_101d091d8[(0x959a6399 < (0xed69bd5c / 0x9eac5631) >> 0x3f + 0x82ccf33b - 0x0 + 0x0 ? 1 : 0)]);  /* 0x100a27334 */
    /* 0x100a27340: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xcd4) = ((v10_7334 >> 0x3c) != 0xb9ce36a2 ? 1 : 0);  /* 0x100a27358 */
    if (((v10_7334 >> 0x3c) != 0xb9ce36a2 ) goto L_100a2736c;  /* 0x100a27368 */
    goto L_100a27310;  /* 0x100a27368 */
    *(uint64_t *)(frame + 0xcb4) = 0;  /* 0x100a27374 */
    /* 0x100a273a8: eon w15, w14, w8 */
    *(uint64_t *)(frame + 0xca4) = ((0xa3305471 | ~ (0xa1c4b904 & ~ 0x9c827d69)) & ~ 0x9c827d69 * 0xc28e1e65 != 0xa834f07f ? 1 : 0);  /* 0x100a273c0 */
    uint64_t v14_73c8 = dispatch_table_101d08f48[((0xa3305471 | ~ (0xa1c4b904 & ~ 0x9c827d69)) & ~ 0x9c827d69 * 0xc28e1e65 != 0xa834f07f ? 1 : 0)];  /* 0x100a273c8 */
    goto *(v14_73c8);  /* unresolved indirect jump */  /* 0x100a273d0 */
    uint64_t t_73dc = sub_100a136f4(0x1018eb8c1, 0x81, x22, a3, a4, a5);  /* 0x100a273dc */
    uint64_t t_73e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_73dc);  /* 0x100a273e4 */
    *(uint64_t *)(frame + 0xc94) = ((0x6222488 | ~ 0x501f06db) * 0x8dd84f16 | 0xf1a9f704 < 0x93ed7982 ? 1 : 0);  /* 0x100a27454 */
    *(uint64_t *)(frame + 0xc84) = ((0xbeb564f2 & ~ (0xe7b201c8624d & ~ 0xb299519b) | ~ 0xe7b2b3d973df) == 0x56ffcadc ? 1 : 0);  /* 0x100a274ac */
    if (((0xbeb564f2 & ~ (0xe7b201c8624d & ~ 0xb299519b) | ~ 0xe7b2b3d973df) == 0x56ffcadc ) goto L_100a27468;  /* 0x100a274bc */
    goto L_100a274c0;  /* 0x100a274bc */
    uint64_t v10_751c = ((0x7d2bc6e5 & ~ (0x680b0240 & ~ 0x1d28c4e5)) | 0xb9746cea & ~ (0x7d2bc6e5 & ~ (0x680b0240 & ~ 0x1d28c4e5)) ^ 0xb9746cea == 0xf3c56b3 ? 1 : 0);  /* 0x100a2751c */
    *(uint64_t *)(frame + 0xc64) = v10_751c;  /* 0x100a27520 */
    *(uint64_t *)(frame + 0xc54) = 0x0;  /* 0x100a27558 */
    goto L_100a2753c;  /* dispatch[0] */  /* 0x100a27568 */
    id r_7578 = objc_msgSend(0x7d907129, ((v9_71c8 | 0x7d907129) madd (v9_71c8 & 0x7d907129) ^ 0xc68373d4 < 0xa09f4709 ? 1 : 0));  /* 0x100a27578 */
    *(uint64_t *)(frame + 0xc44) = r_7578;  /* 0x100a2757c */
    goto *(dispatch_101d08f98[r_7578]);  /* table 101d08f98, 64 entries; first: 0x100a27590, 0x100a277e8, 0x100a27894, 0x100a27894, 0x100a27894, 0x100a278dc ... */  /* 0x100a2758c */
    /* 0x100a27608: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x524) = 0x1;  /* 0x100a27620 */
    goto L_100a2763c;  /* dispatch[1] */  /* 0x100a27630 */
    _objc_release(t_73e4);  /* 0x100a27638 */
    _objc_release(t_73e4);  /* 0x100a276a0 */
    *(uint64_t *)(frame + 0x514) = 0x1;  /* 0x100a276a4 */
    goto L_100a2763c;  /* dispatch[1] */  /* 0x100a276b4 */
    /* 0x100a276f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4f4) = 0x0;  /* 0x100a27738 */
    goto L_100a27754;  /* dispatch[0] */  /* 0x100a27748 */
    _objc_release(0x7d907129);  /* 0x100a27750 */
    uint64_t v8_7788 = (0x9875aad9 & ~ 0x42e82623) | (0x42e82623 & ~ 0x9875aad9) ^ (0x9875aad9 & ~ 0x9241c848) | (0x9241c848 & ~ 0x9875aad9) | ~ (0x42e82623 | ~ 0x9241c848);  /* 0x100a27788 */
    uint64_t v9_77ac = (v8_7788 + 0x89929820) + (0x62b5d984 | ~ v8_7788) | ~ 0x721194fb * (v8_7788 + 0x89929820) + (0x62b5d984 | ~ v8_7788) & ~ 0x721194fb;  /* 0x100a277ac */
    uint64_t v8_77b8 = (v8_7788 + 0x89929820) + (0x62b5d984 | ~ v8_7788) | 0x721194fb madd (v8_7788 + 0x89929820) + (0x62b5d984 | ~ v8_7788) & 0x721194fb;  /* 0x100a277b8 */
    _objc_release(0x7d907129);  /* 0x100a277d0 */
    *(uint64_t *)(frame + 0x4e4) = (v8_77b8 > 0xb49d500d ? 1 : 0);  /* 0x100a277d4 */
    if ((v8_77b8 > 0xb49d500d ) goto L_100a27754;  /* 0x100a277e4 */
    goto L_100a27114;  /* 0x100a277e4 */
    id r_77f4 = [a0 user:t_73e4];  /* 0x100a277f4 */
    uint64_t t_77fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_77f4);  /* 0x100a277fc */
    *(uint64_t *)(frame + 0xc24) = 0x0;  /* 0x100a27870 */
    uint64_t v15_78c4 = ((0x347db6bc & ~ 0xe7615cb0) << 0x1 - 0xd31cea0c & 0xcd07497e - 0x5532fd93 - 0x1919aad + 0x5532fd93 | 0x752e37d7 > 0x4691d946 ? 1 : 0);  /* 0x100a278c4 */
    *(uint64_t *)(frame + 0xc14) = v15_78c4;  /* 0x100a278c8 */
    goto *(dispatch_101d08fb8[v15_78c4]);  /* table 101d08fb8, 64 entries; first: 0x100a27894, 0x100a278dc, 0x100a2658c, 0x100a2658c, 0x100a2658c, 0x100a26624 ... */  /* 0x100a278d8 */
    id r_78ec = objc_msgSend(t_77fc, 0x721194fb);  /* 0x100a278ec */
    /* 0x100a2795c: umull x11, w11, w12 */
    uint64_t v11_7970 = ((0x1f6a3df3b & ~ 0x1a6a1dd0a) | 0x3378d182 madd (0x1f6a3df3b & ~ 0x1a6a1dd0a) & 0x3378d182 >> 0x3d > 0x7a7e9af8 ? 1 : 0);  /* 0x100a27970 */
    *(uint64_t *)(frame + 0xbe4) = v11_7970;  /* 0x100a27974 */
    goto *(dispatch_101d08fc8[v11_7970]);  /* table 101d08fc8, 64 entries; first: 0x100a2658c, 0x100a2658c, 0x100a2658c, 0x100a26624, 0x100a26640, 0x100a26798 ... */  /* 0x100a27984 */
    *(uint64_t *)(frame + 0x0) = r_78ec;  /* 0x100a27988 */
    /* 0x100a279b8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x904) = ((0xf42bde42 & ~ 0x442ac28d) - (0x442ac28d & ~ 0xf42bde42) >> 0x3e | 0x6c0ea2a0 * 0x53e8d44e < 0xb1225593 ? 1 : 0);  /* 0x100a279e8 */
    *(uint64_t *)(frame + 0x8f4) = ((0x7eff3fbb & ~ 0x5a9f1292) & 0x42f0a90 < 0xe43cb6c1 ? 1 : 0);  /* 0x100a27a34 */
    if (((0x7eff3fbb & ~ 0x5a9f1292) & 0x42f0a90 < 0xe43cb6c1 ) goto L_100a2722c;  /* 0x100a27a44 */
    goto L_100a27a0c;  /* 0x100a27a44 */
    *(uint64_t *)(frame + 0x0) = r_78ec;  /* 0x100a27a48 */
    uint64_t v9_7a8c = (0xd9bdecd0 & ~ 0x7d00d63c) | (0x7d00d63c & ~ 0xd9bdecd0) + 0xe95d6743 + 0x6412d5f4 - (0xd9bdecd0 & ~ 0x7d00d63c) | (0x7d00d63c & ~ 0xd9bdecd0) + 0xe95d6743 & 0x6412d5f4;  /* 0x100a27a8c */
    *(uint64_t *)(frame + 0x984) = ((v9_7a8c - 0x4d5) - 0xa8f < 0x47cb4211 ? 1 : 0);  /* 0x100a27aa8 */
    *(uint64_t *)(frame + 0x974) = 0x1;  /* 0x100a27aec */
    goto L_100a25c40;  /* dispatch[1] */  /* 0x100a27afc */
    *(uint64_t *)(frame + 0x0) = r_78ec;  /* 0x100a27b00 */
    /* 0x100a27b40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x944) = 0x0;  /* 0x100a27b58 */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x100a27b6c */
    goto L_100a27b80;  /* dispatch[1] */  /* 0x100a27b7c */
    _objc_release(0x62b5d984);  /* 0x100a27b84 */
    *(uint64_t *)(frame + 0x844) = 0;  /* 0x100a27b98 */
    goto *(0x8008ac5700a27bb4);  /* unresolved indirect jump */  /* 0x100a27ba8 */
    _objc_release(0x7d907129);  /* 0x100a27bb0 */
    /* 0x100a27be8: umull x8, w8, w9 */
    _objc_release(0x7d907129);  /* 0x100a27c1c */
    *(uint64_t *)(frame + 0x834) = 0x0;  /* 0x100a27c20 */
    goto L_100a27c34;  /* dispatch[0] */  /* 0x100a27c30 */
    _objc_release(t_6d6c);  /* 0x100a27c38 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x100a27c40 */
    goto *(0x8008ac5700a27c5c);  /* unresolved indirect jump */  /* 0x100a27c50 */
    _objc_release(t_60d8);  /* 0x100a27c58 */
    /* 0x100a27c84: umull x8, w8, w9 */
    _objc_release(t_60d8);  /* 0x100a27ca0 */
    *(uint64_t *)(frame + 0x7f4) = 0x0;  /* 0x100a27ca4 */
    goto L_100a25bbc;  /* dispatch[0] */  /* 0x100a27cb4 */
    _objc_release(t_60d8);  /* 0x100a27cbc */
    /* 0x100a27cf4: umull x8, w8, w9 */
    _objc_release(t_60d8);  /* 0x100a27d2c */
    *(uint64_t *)(frame + 0x5a4) = ((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0);  /* 0x100a27d30 */
    if (((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ) goto L_100a27cc0;  /* 0x100a27d40 */
    goto L_100a27d44;  /* 0x100a27d40 */
    /* 0x100a27d78: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x584) = 0x1;  /* 0x100a27d9c */
    uint64_t v15_7dd8 = 0xb5821e6a & ~ (0x73bbc99e & ~ 0x609fccce) | (0x609fccce & ~ 0x73bbc99e) ^ (0x73bbc99e & ~ 0x626a583) | (0x626a583 & ~ 0x73bbc99e);  /* 0x100a27dd8 */
    uint64_t v14_7ddc = (0x73bbc99e & ~ 0x609fccce) | (0x609fccce & ~ 0x73bbc99e) ^ (0x73bbc99e & ~ 0x626a583) | (0x626a583 & ~ 0x73bbc99e) & ~ 0xb5821e6a;  /* 0x100a27ddc */
    *(uint64_t *)(frame + 0x574) = ((v15_7dd8 | v14_7ddc) + 0xa7665391 == 0x815ec178 ? 1 : 0);  /* 0x100a27df0 */
    if (((v15_7dd8 | v14_7ddc) + 0xa7665391 == 0x815ec178 ) goto L_100a27db4;  /* 0x100a27e00 */
    goto L_100a27e04;  /* 0x100a27e00 */
    *(uint64_t *)(frame + 0x554) = ((0xf90d8dfd & ~ 0xc6de9ffd) | (0xc6de9ffd & ~ 0xf90d8dfd) ^ 0x2a003064 | ~ 0x2fa2b166 == 0xee5e84aa ? 1 : 0);  /* 0x100a27e90 */
    uint64_t v8_7e98 = dispatch_table_101d093d8[((0xf90d8dfd & ~ 0xc6de9ffd) | (0xc6de9ffd & ~ 0xf90d8dfd) ^ 0x2a003064 | ~ 0x2fa2b166 == 0xee5e84aa ? 1 : 0)];  /* 0x100a27e98 */
    goto *(v8_7e98);  /* unresolved indirect jump */  /* 0x100a27ea4 */
    id r_7eac = objc_msgSend(0xc2142157, 0x721194fb);  /* 0x100a27eac */
    *(uint64_t *)(frame + 0x644) = 0x0;  /* 0x100a27f04 */
    goto L_100a287c4;  /* dispatch[0] */  /* 0x100a27f14 */
    *(uint64_t *)(frame + 0x0) = r_7eac;  /* 0x100a27f18 */
    uint64_t v10_7f6c = (0x9444610 | ~ (0x16d4e5b2594e4710 | ~ 0x29744e97)) | ~ 0x3fa1b7e5 * (0x9444610 | ~ (0x16d4e5b2594e4710 | ~ 0x29744e97)) & ~ 0x3fa1b7e5;  /* 0x100a27f6c */
    uint64_t v8_7f78 = (0x9444610 | ~ (0x16d4e5b2594e4710 | ~ 0x29744e97)) | 0x3fa1b7e5 madd (0x9444610 | ~ (0x16d4e5b2594e4710 | ~ 0x29744e97)) & 0x3fa1b7e5;  /* 0x100a27f78 */
    /* 0x100a27f84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5b4) = ((v8_7f78 >> 0x3b) > 0x9c15c4c5 ? 1 : 0);  /* 0x100a27f9c */
    if (((v8_7f78 >> 0x3b) > 0x9c15c4c5 ) goto L_100a27cb8;  /* 0x100a27fac */
    goto L_100a27cc0;  /* 0x100a27fac */
    *(uint64_t *)(frame + 0xac4) = 0x0;  /* 0x100a27fe8 */
    goto L_100a28010;  /* dispatch[0] */  /* 0x100a27ffc */
    _objc_release(0xc2142157);  /* 0x100a28004 */
    _objc_release(((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0));  /* 0x100a2800c */
    /* 0x100a2802c: umull x8, w8, w9 */
    uint64_t v8_8050 = (0x2fad9a73 / 0xd8d7c863) >> 0x3c | 0xfd423145 & 0xdd04d9cc & ~ (0x2fad9a73 / 0xd8d7c863) >> 0x3c | 0xfd423145 & ~ 0xdd04d9cc;  /* 0x100a28050 */
    _objc_release(0xc2142157);  /* 0x100a28068 */
    _objc_release(((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0));  /* 0x100a28070 */
    *(uint64_t *)(frame + 0xab4) = (v8_8050 < 0xf0a23884 ? 1 : 0);  /* 0x100a28074 */
    if ((v8_8050 < 0xf0a23884 ) goto L_100a28088;  /* 0x100a28084 */
    goto L_100a28010;  /* 0x100a28084 */
    *(uint64_t *)(frame + 0xaa4) = (r_7eac == 0x0 ? 1 : 0);  /* 0x100a28098 */
    if ((r_7eac == 0x0 ) goto L_100a280ac;  /* 0x100a280a8 */
    goto L_100a28848;  /* 0x100a280a8 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x100a280f4 */
    goto L_100a26ba4;  /* dispatch[0] */  /* 0x100a28104 */
    *(uint64_t *)(frame + 0x424) = 0x1;  /* 0x100a28148 */
    goto L_100a28990;  /* dispatch[1] */  /* 0x100a2815c */
    _objc_release(t_6870);  /* 0x100a28164 */
    _objc_release(t_77fc);  /* 0x100a2816c */
    _objc_release(0x0);  /* 0x100a28174 */
    _objc_release(((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0));  /* 0x100a2817c */
    _objc_release(0x10a9d31);  /* 0x100a28184 */
    _objc_release(t_6870);  /* 0x100a281e0 */
    _objc_release(t_77fc);  /* 0x100a281e8 */
    _objc_release(0x0);  /* 0x100a281f0 */
    _objc_release(((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0));  /* 0x100a281f8 */
    _objc_release(0x10a9d31);  /* 0x100a28200 */
    *(uint64_t *)(frame + 0xae4) = 0x1;  /* 0x100a28204 */
    goto L_100a27fb0;  /* dispatch[1] */  /* 0x100a28214 */
    __Unwind_Resume(r_7eac, 0x721194fb, t_73e4);  /* 0x100a2821c */
    uint64_t v13_824c = (0x1af0c8a | ~ 0x19fda382) & (0x19fda382 | ~ 0x1af0c8a) - 0x101d09228 + (dispatch_table_101d09228[0x0] + 0x101d09228) + 0xa3181955;  /* 0x100a2824c */
    uint64_t v13_8260 = (v13_824c - dispatch_table_101d09088[0x1]) - 0xa3181955 | 0x6fd2980c & ~ (v13_824c - dispatch_table_101d09088[0x1]) - 0xa3181955 ^ 0x6fd2980c;  /* 0x100a28260 */
    *(uint64_t *)(frame + 0xf54) = (v13_8260 > 0x834f9cf0 ? 1 : 0);  /* 0x100a28274 */
    if ((v13_8260 > 0x834f9cf0 ) goto L_100a28288;  /* 0x100a28284 */
    goto L_100a28220;  /* 0x100a28284 */
    uint64_t v9_82cc = ((0x966ca8f3 / 0xc1f79fcd) | ~ 0xcd63937e & ~ (0x966ca8f3 / 0xc1f79fcd) & ~ 0xcd63937e | (-320339969) < 0x972fd411 ? 1 : 0);  /* 0x100a282cc */
    *(uint64_t *)(frame + 0xf34) = v9_82cc;  /* 0x100a282d4 */
    *(uint64_t *)(frame + 0xf24) = ((0xf9932be4 / 0x554a29f7) | 0xfff7fff7 & 0x9b5b990f > 0x2e28980 ? 1 : 0);  /* 0x100a2830c */
    if (((0xf9932be4 / 0x554a29f7) | 0xfff7fff7 & 0x9b5b990f > 0x2e28980 ) goto L_100a28320;  /* 0x100a2831c */
    goto L_100a282f0;  /* 0x100a2831c */
    id r_8324 = [a0 scheme:t_73e4];  /* 0x100a28324 */
    uint64_t t_832c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8324);  /* 0x100a2832c */
    uint64_t v10_838c = (0xa079cfa3 & ~ (0xffffffffea1c3cce & ~ 0x514db2b) - (0x514db2b & ~ 0xffffffffea1c3cce)) | (0xffffffffea1c3cce & ~ 0x514db2b) - (0x514db2b & ~ 0xffffffffea1c3cce) & ~ 0xa079cfa3;  /* 0x100a2838c */
    *(uint64_t *)(frame + 0xf14) = ((v10_838c ^ 0x823ec6b8) & ~ (v10_838c ^ 0x823ec6b8) ^ 0x6395d25c > 0x8e73cd9d ? 1 : 0);  /* 0x100a283bc */
    *(uint64_t *)(frame + 0xf04) = ((0x1dffbfabf & ~ 0x1dffae29f) & ~ 0x7e839a67 - (0x7e839a67 & ~ (0x1dffbfabf & ~ 0x1dffae29f)) < 0x2fc16021 ? 1 : 0);  /* 0x100a28408 */
    uint64_t v14_8410 = dispatch_table_101d08d98[((0x1dffbfabf & ~ 0x1dffae29f) & ~ 0x7e839a67 - (0x7e839a67 & ~ (0x1dffbfabf & ~ 0x1dffae29f)) < 0x2fc16021 ? 1 : 0)];  /* 0x100a28410 */
    goto *(v14_8410);  /* unresolved indirect jump */  /* 0x100a28418 */
    id r_842c = [t_832c lowercaseString:t_73e4];  /* 0x100a2842c */
    uint64_t t_8434 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_842c);  /* 0x100a28434 */
    /* 0x100a28464: eon w11, w9, w10 */
    uint64_t v11_8480 = (0x1299b6ac | ~ (0x66df9f5d & ~ 0x11cf27a8)) & ~ 0x101c57000 & ~ 0xf2a370ca * (0xf2a370ca & ~ (0x1299b6ac | ~ (0x66df9f5d & ~ 0x11cf27a8)) & ~ 0x101c57000);  /* 0x100a28480 */
    uint64_t v9_848c = (0x1299b6ac | ~ (0x66df9f5d & ~ 0x11cf27a8)) & ~ 0x101c57000 | 0xf2a370ca madd (0x1299b6ac | ~ (0x66df9f5d & ~ 0x11cf27a8)) & ~ 0x101c57000 & 0xf2a370ca;  /* 0x100a2848c */
    *(uint64_t *)(frame + 0xed4) = ((v9_848c | 0xf2b2087a) & ~ (v9_848c ^ 0xf2b2087a) > 0xbc0025a1 ? 1 : 0);  /* 0x100a284b4 */
    uint64_t v15_850c = (0x3ffac66e & ~ 0xd1b342c7 - 0x3ffac66e + 0x17d4dfb79) ^ 0x2c5a0b1e & ~ 0xd5fdfbd8 - (0x3ffac66e & ~ 0xd1b342c7 - 0x3ffac66e + 0x17d4dfb79) ^ 0xd3a5f4e1 & 0xd5fdfbd8;  /* 0x100a2850c */
    *(uint64_t *)(frame + 0xec4) = (v15_850c > 0xfe460e42 ? 1 : 0);  /* 0x100a28518 */
    if ((v15_850c > 0xfe460e42 ) goto L_100a284e0;  /* 0x100a28528 */
    goto L_100a2852c;  /* 0x100a28528 */
    *(uint64_t *)(frame + 0xea4) = ((0xb0eff67db00c7a20 & ~ 0xea2fc5ff - 0x61dfecfb0a3039ff) < 0xdb27a216 ? 1 : 0);  /* 0x100a2857c */
    if (((0xb0eff67db00c7a20 & ~ 0xea2fc5ff - 0x61dfecfb0a3039ff) < 0xdb27a216 ) goto L_100a26cc4;  /* 0x100a2858c */
    goto L_100a26cc4;  /* 0x100a2858c */
    *(uint64_t *)(frame + 0x0) = t_8434;  /* 0x100a28590 */
    *(uint64_t *)(frame + 0xa44) = 0x1;  /* 0x100a2860c */
    /* 0x100a28650: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xa34) = ((0xbf595010 & ~ 0xba1befa8) | ~ (0xbf595010 | ~ 0xba1befa8) + 0x781cdbc9 >> 0x3f ^ 0x6f43d239 > 0x4b6e925c ? 1 : 0);  /* 0x100a28664 */
    uint64_t v14_866c = dispatch_table_101d090f8[((0xbf595010 & ~ 0xba1befa8) | ~ (0xbf595010 | ~ 0xba1befa8) + 0x781cdbc9 >> 0x3f ^ 0x6f43d239 > 0x4b6e925c ? 1 : 0)];  /* 0x100a2866c */
    goto *(v14_866c);  /* unresolved indirect jump */  /* 0x100a28674 */
    *(uint64_t *)(frame + 0x0) = t_8434;  /* 0x100a28678 */
    *(uint64_t *)(frame + 0xa84) = 0x1;  /* 0x100a286d4 */
    /* 0x100a2870c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa74) = ((0x1a6280cf & ~ 0xdded4ac7) << 0x1 - 0xc78fca08 & 0x8d6c6d7d >> 0x3c + 0x5438ce91 < 0x6910f75b ? 1 : 0);  /* 0x100a28720 */
    uint64_t v14_8728 = dispatch_table_101d090d8[((0x1a6280cf & ~ 0xdded4ac7) << 0x1 - 0xc78fca08 & 0x8d6c6d7d >> 0x3c + 0x5438ce91 < 0x6910f75b ? 1 : 0)];  /* 0x100a28728 */
    goto *(v14_8728);  /* unresolved indirect jump */  /* 0x100a28730 */
    _objc_release(((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0));  /* 0x100a28738 */
    _objc_release(0x10a9d31);  /* 0x100a28740 */
    uint64_t v8_877c = (0x85abbca | ~ 0xa97c3977 + 0xa97c3977) + 0x1 | t_832c madd (0x85abbca | ~ 0xa97c3977 + 0xa97c3977) + 0x1 & t_832c | 0xdfffdfff;  /* 0x100a2877c */
    _objc_release(((t_6d6c + 0x10) | 0x0 madd (t_6d6c + 0x10) & 0x0 > 0xbe775050 ? 1 : 0));  /* 0x100a287a0 */
    _objc_release(0x10a9d31);  /* 0x100a287a8 */
    *(uint64_t *)(frame + 0x444) = ((v8_877c & 0x7aa32008) > 0x6fa86bd5 ? 1 : 0);  /* 0x100a287b0 */
    if (((v8_877c & 0x7aa32008) > 0x6fa86bd5 ) goto L_100a28734;  /* 0x100a287c0 */
    goto L_100a28108;  /* 0x100a287c0 */
    uint64_t v11_8808 = (dispatch_table_101d09488[((v8_877c & 0x7aa32008) > 0x6fa86bd5 ? 1 : 0)]) | ~ (0x6fa86bd5 | ~ (0x79f81dc6 & ~ 0xe6b492fe)) madd (0x6fa86bd5 & ~ (0x79f81dc6 & ~ 0xe6b492fe)) * 0x72167706;  /* 0x100a28808 */
    uint64_t v10_8810 = (0x6fa86bd5 | ~ (0x79f81dc6 & ~ 0xe6b492fe)) madd (0x6fa86bd5 & ~ (0x79f81dc6 & ~ 0xe6b492fe)) * 0x72167706 + v11_8808 + 0x1;  /* 0x100a28810 */
    *(uint64_t *)(frame + 0x634) = (v10_8810 < 0xdb4e873c ? 1 : 0);  /* 0x100a2882c */
    if ((v10_8810 < 0xdb4e873c ) goto L_100a28108;  /* 0x100a2883c */
    goto L_100a287c4;  /* 0x100a2883c */
    _objc_release(((v8_877c & 0x7aa32008) > 0x6fa86bd5 ? 1 : 0));  /* 0x100a28844 */
    _objc_release(a0);  /* 0x100a2884c */
    return (0 == 0x1bb ? 1 : 0);  /* 0x100a28870 */
    _objc_release(0x10a9d31);  /* 0x100a28878 */
    _objc_release(0x10a9d31);  /* 0x100a288c4 */
    *(uint64_t *)(frame + 0x1d84) = ((t_832c | ~ (0x3a3dba9f | ~ 0x5487a724)) * 0x37d79419 | 0xb38cb1f3 < 0xd3c28bf8 ? 1 : 0);  /* 0x100a288c8 */
    if (((t_832c | ~ (0x3a3dba9f | ~ 0x5487a724)) * 0x37d79419 | 0xb38cb1f3 < 0xd3c28bf8 ) goto L_100a28874;  /* 0x100a288d8 */
    goto L_100a288dc;  /* 0x100a288d8 */
    /* 0x100a28908: eon w10, w8, w9 */
    uint64_t v8_891c = (0x39eacbc3 | ~ (0xffffffffbc2213b0 & ~ 0xf5fa473d)) & ~ (dispatch_table_101d09368[(v10_8810 < 0xdb4e873c ? 1 : 0)]) ^ 0xb1836ccf;  /* 0x100a2891c */
    *(uint64_t *)(frame + 0x1d64) = (v8_891c < 0x913b0a08 ? 1 : 0);  /* 0x100a28930 */
    *(uint64_t *)(frame + 0x1d54) = ((0xf3e6dc7a / 0x32d3103a) & 0x2ad14000 ^ 0x1236618d < 0x2093bab3 ? 1 : 0);  /* 0x100a28974 */
    if (((0xf3e6dc7a / 0x32d3103a) & 0x2ad14000 ^ 0x1236618d < 0x2093bab3 ) goto L_100a28108;  /* 0x100a28984 */
    goto L_100a28954;  /* 0x100a28984 */
    _objc_release(t_8434);  /* 0x100a2898c */
    _objc_release(t_8434);  /* 0x100a289d0 */
    *(uint64_t *)(frame + 0x1404) = ((t_832c + 0xd2fa54d7) + (0x10a9d31 | ~ 0xd2fa54d7) != 0x60d8ba24 ? 1 : 0);  /* 0x100a289d4 */
    if (((t_832c + 0xd2fa54d7) + (0x10a9d31 | ~ 0xd2fa54d7) != 0x60d8ba24 ) goto L_100a28840;  /* 0x100a289e4 */
    goto L_100a28988;  /* 0x100a289e4 */
    _objc_release(((v8_877c & 0x7aa32008) > 0x6fa86bd5 ? 1 : 0));  /* 0x100a289ec */
    uint64_t v8_8a20 = (0x673fd853 | ~ 0x2094ea5b) & 0x67bffa5b + t_832c - (0x673fd853 | ~ 0x2094ea5b) & 0x67bffa5b & t_832c & ~ (0x10a9d31 ^ (0x673fd853 | ~ 0x2094ea5b) & 0x67bffa5b + t_832c - (0x673fd853 | ~ 0x2094ea5b) & 0x67bffa5b & t_832c);  /* 0x100a28a20 */
    _objc_release(((v8_877c & 0x7aa32008) > 0x6fa86bd5 ? 1 : 0));  /* 0x100a28a3c */
    *(uint64_t *)(frame + 0x1534) = ((v8_8a20 - t_8434) < 0xf1d9f64d ? 1 : 0);  /* 0x100a28a40 */
    if (((v8_8a20 - t_8434) < 0xf1d9f64d ) goto L_100a25bc4;  /* 0x100a28a50 */
    goto L_100a289e8;  /* 0x100a28a50 */
    /* 0x100a28a90: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1654) = 0x1;  /* 0x100a28ac8 */
    /* 0x100a28b00: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1644) = ((0x7ef6b5b0 & ~ 0xbf8da821 - 0x14071d341) >> 0x3c - 0x2fd35716 - 0x841f8f50 + 0x2fd35716 < 0x7222bf3c ? 1 : 0);  /* 0x100a28b1c */
    uint64_t v15_8b24 = dispatch_table_101d09348[((0x7ef6b5b0 & ~ 0xbf8da821 - 0x14071d341) >> 0x3c - 0x2fd35716 - 0x841f8f50 + 0x2fd35716 < 0x7222bf3c ? 1 : 0)];  /* 0x100a28b24 */
    goto *(v15_8b24);  /* unresolved indirect jump */  /* 0x100a28b2c */
    uint64_t v13_8b58 = (0x101c57000 & ~ 0xe71bb666) | (0xe71bb666 & ~ 0x101c57000) ^ (0x101c57000 & ~ 0xee56f56b) | (0xee56f56b & ~ 0x101c57000);  /* 0x100a28b58 */
    /* 0x100a28b70: umull x13, w13, w14 */
    uint64_t v13_8b8c = (0x101c57000 & ~ (v13_8b58 + 0x2fd35716) - 0x841f8f50 - 0x2fd35716 >> 0x3e) | (v13_8b58 + 0x2fd35716) - 0x841f8f50 - 0x2fd35716 >> 0x3e & ~ 0x101c57000;  /* 0x100a28b8c */
    uint64_t v13_8b9c = (v13_8b8c ^ (0x101c57000 & ~ 0xbf8da821) | (0xbf8da821 & ~ 0x101c57000)) | ~ (v13_8b58 + 0x2fd35716) - 0x841f8f50 - 0x2fd35716 >> 0x3e | ~ 0xbf8da821;  /* 0x100a28b9c */
    *(uint64_t *)(frame + 0x1674) = (v13_8b9c > 0xbeb81741 ? 1 : 0);  /* 0x100a28bb0 */
    if ((v13_8b9c > 0xbeb81741 ) goto L_100a28a54;  /* 0x100a28bc0 */
    goto L_100a28b30;  /* 0x100a28bc0 */
    _objc_release(a0);  /* 0x100a28bc8 */
    /* 0x100a28be8: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100a28c10 */
    *(uint64_t *)(frame + 0x13c4) = 0x0;  /* 0x100a28c14 */
    goto L_100a28218;  /* dispatch[0] */  /* 0x100a28c24 */
}

// ---- 0x100a28c28..0x100a29d0c (1081 insns) ----
uint64_t sub_100a28c28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7b0];
    uint64_t r_9220;
    uint64_t r_947c;
    uint64_t r_98f8;
    uint64_t t_9010;
    uint64_t t_9900;
    uint64_t t_99b8;
    uint64_t v10_9364;
    uint64_t v10_94e8;
    uint64_t v10_95bc;
    uint64_t v11_9808;
    uint64_t v13_99a8;
    uint64_t v14_9874;
    uint64_t v14_988c;
    uint64_t v16_9208;
    uint64_t v8_9688;
    uint64_t v8_96b0;
    uint64_t v8_9a20;
    uint64_t v8_9bbc;
    uint64_t v9_93e0;
    uint64_t v9_95c8;
L_100a28c28:;
    *(uint64_t *)(frame + 0x454) = 0x101d094d8;  /* 0x100a28c58 */
    *(uint64_t *)(frame + 0x450) = ((0x129bb6c64dd0a7ba & ~ 0x129bb6c66df1f29b) > 0xac67731b ? 1 : 0);  /* 0x100a28cc0 */
    *(uint64_t *)(frame + 0x444) = 0x101d094e8;  /* 0x100a28cd0 */
    *(uint64_t *)(frame + 0x434) = 0x101c73840;  /* 0x100a28cdc */
    *(uint64_t *)(frame + 0x430) = 0x4c0f;  /* 0x100a28cec */
    *(uint64_t *)(frame + 0x424) = 0x101d094f8;  /* 0x100a28cf0 */
    *(uint64_t *)(frame + 0x414) = 0x101d09508;  /* 0x100a28cfc */
    *(uint64_t *)(frame + 0x404) = 0x101c73840;  /* 0x100a28d00 */
    *(uint64_t *)(frame + 0x400) = 0x4c12;  /* 0x100a28d08 */
    *(uint64_t *)(frame + 0x3f4) = 0x101d09518;  /* 0x100a28d1c */
    *(uint64_t *)(frame + 0x3e4) = 0x101d09528;  /* 0x100a28d20 */
    *(uint64_t *)(frame + 0x3d4) = 0x101d09538;  /* 0x100a28d34 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d09548;  /* 0x100a28d38 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c73840;  /* 0x100a28d3c */
    *(uint64_t *)(frame + 0x3b0) = 0x4c18;  /* 0x100a28d4c */
    *(uint64_t *)(frame + 0x3a4) = 0x101d09558;  /* 0x100a28d50 */
    *(uint64_t *)(frame + 0x394) = 0x101d09568;  /* 0x100a28d64 */
    *(uint64_t *)(frame + 0x384) = 0x101d09578;  /* 0x100a28d68 */
    *(uint64_t *)(frame + 0x374) = 0x101d09588;  /* 0x100a28d7c */
    *(uint64_t *)(frame + 0x364) = 0x101d09598;  /* 0x100a28d80 */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100a28d84 */
    *(uint64_t *)(frame + 0x350) = 0x4c1f;  /* 0x100a28d94 */
    *(uint64_t *)(frame + 0x344) = 0x101d095a8;  /* 0x100a28d98 */
    *(uint64_t *)(frame + 0x334) = 0x101d095b8;  /* 0x100a28da4 */
    *(uint64_t *)(frame + 0x324) = 0x101c73840;  /* 0x100a28da8 */
    *(uint64_t *)(frame + 0x320) = 0x4c23;  /* 0x100a28db0 */
    *(uint64_t *)(frame + 0x314) = 0x101d095c8;  /* 0x100a28dc4 */
    *(uint64_t *)(frame + 0x304) = 0x101d095d8;  /* 0x100a28dc8 */
    *(uint64_t *)(frame + 0x2f4) = 0x101c73840;  /* 0x100a28dcc */
    *(uint64_t *)(frame + 0x2f0) = 0x4c27;  /* 0x100a28ddc */
    *(uint64_t *)(frame + 0x2e4) = 0x101d095e8;  /* 0x100a28de0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d095f8;  /* 0x100a28df4 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d09608;  /* 0x100a28df8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100a28dfc */
    *(uint64_t *)(frame + 0x2b0) = 0x4c2b;  /* 0x100a28e0c */
    *(uint64_t *)(frame + 0x2a4) = 0x101d09618;  /* 0x100a28e10 */
    *(uint64_t *)(frame + 0x294) = 0x101d09628;  /* 0x100a28e1c */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100a28e20 */
    *(uint64_t *)(frame + 0x280) = 0x4c45;  /* 0x100a28e28 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100a28e2c */
    *(uint64_t *)(frame + 0x270) = 0x4c2f;  /* 0x100a28e34 */
    *(uint64_t *)(frame + 0x264) = 0x101c73840;  /* 0x100a28e38 */
    *(uint64_t *)(frame + 0x260) = 0x4c30;  /* 0x100a28e40 */
    *(uint64_t *)(frame + 0x254) = 0x101d09638;  /* 0x100a28e54 */
    *(uint64_t *)(frame + 0x244) = 0x101d09648;  /* 0x100a28e58 */
    *(uint64_t *)(frame + 0x234) = 0x101c73840;  /* 0x100a28e5c */
    *(uint64_t *)(frame + 0x230) = 0x4c45;  /* 0x100a28e60 */
    *(uint64_t *)(frame + 0x224) = 0x101d09658;  /* 0x100a28e6c */
    *(uint64_t *)(frame + 0x214) = 0x101d09668;  /* 0x100a28e78 */
    *(uint64_t *)(frame + 0x204) = 0x101c73840;  /* 0x100a28e7c */
    *(uint64_t *)(frame + 0x200) = 0x4c36;  /* 0x100a28e84 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d09678;  /* 0x100a28e90 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d09688;  /* 0x100a28e9c */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100a28ea0 */
    *(uint64_t *)(frame + 0x1d0) = 0x4c3a;  /* 0x100a28ea8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d09698;  /* 0x100a28eb4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d096a8;  /* 0x100a28ec0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100a28ec4 */
    *(uint64_t *)(frame + 0x1a0) = 0x4c3d;  /* 0x100a28ecc */
    *(uint64_t *)(frame + 0x194) = 0x101d096b8;  /* 0x100a28ed8 */
    *(uint64_t *)(frame + 0x184) = 0x101d096c8;  /* 0x100a28ee4 */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100a28ee8 */
    *(uint64_t *)(frame + 0x170) = 0x4c44;  /* 0x100a28ef0 */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100a28ef4 */
    *(uint64_t *)(frame + 0x160) = 0x4c41;  /* 0x100a28efc */
    *(uint64_t *)(frame + 0x154) = 0x101d096d8;  /* 0x100a28f08 */
    *(uint64_t *)(frame + 0x144) = 0x101d096e8;  /* 0x100a28f14 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100a28f18 */
    *(uint64_t *)(frame + 0x130) = 0x4c45;  /* 0x100a28f1c */
    *(uint64_t *)(frame + 0x124) = 0x101d096f8;  /* 0x100a28f28 */
    *(uint64_t *)(frame + 0x114) = 0x101d09708;  /* 0x100a28f34 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100a28f38 */
    *(uint64_t *)(frame + 0x100) = 0x4c0d;  /* 0x100a28f40 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100a28f44 */
    *(uint64_t *)(frame + 0xf0) = 0x4c10;  /* 0x100a28f4c */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100a28f50 */
    *(uint64_t *)(frame + 0xe0) = 0x4c13;  /* 0x100a28f58 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100a28f5c */
    *(uint64_t *)(frame + 0xd0) = 0x4c16;  /* 0x100a28f64 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100a28f68 */
    *(uint64_t *)(frame + 0xc0) = 0x4c19;  /* 0x100a28f70 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100a28f74 */
    *(uint64_t *)(frame + 0xb0) = 0x4c1c;  /* 0x100a28f7c */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100a28f80 */
    *(uint64_t *)(frame + 0xa0) = 0x4c21;  /* 0x100a28f88 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100a28f8c */
    *(uint64_t *)(frame + 0x90) = 0x4c25;  /* 0x100a28f94 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100a28f98 */
    *(uint64_t *)(frame + 0x80) = 0x4c28;  /* 0x100a28fa0 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100a28fa4 */
    *(uint64_t *)(frame + 0x70) = 0x4c2c;  /* 0x100a28fac */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100a28fb0 */
    *(uint64_t *)(frame + 0x60) = 0x4c31;  /* 0x100a28fb8 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a28fbc */
    *(uint64_t *)(frame + 0x50) = 0x4c34;  /* 0x100a28fc4 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a28fc8 */
    *(uint64_t *)(frame + 0x40) = 0x4c37;  /* 0x100a28fd0 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100a28fd4 */
    *(uint64_t *)(frame + 0x30) = 0x4c3b;  /* 0x100a28fdc */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a28fe0 */
    *(uint64_t *)(frame + 0x20) = 0x4c3e;  /* 0x100a28fe8 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a28fec */
    *(uint64_t *)(frame + 0x10) = 0x4c42;  /* 0x100a28ff4 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a28ff8 */
    *(uint64_t *)(frame + 0x0) = 0x4c46;  /* 0x100a29000 */
    if (((0x129bb6c64dd0a7ba & ~ 0x129bb6c66df1f29b) > 0xac67731b ) goto L_100a29014;  /* 0x100a29008 */
    goto L_100a2901c;  /* 0x100a29008 */
    uint64_t t_9010 = (uint64_t)__Unwind_Resume(x20, a1, a2);  /* 0x100a29010 */
    _objc_retain(a0);  /* 0x100a29018 */
    _objc_retain(a0);  /* 0x100a29064 */
    *(uint64_t *)(frame + 0x440) = 0x1;  /* 0x100a29068 */
    goto L_100a2907c;  /* dispatch[1] */  /* 0x100a29078 */
    *(uint64_t *)(frame + 0x420) = 0x0;  /* 0x100a29100 */
    goto L_100a29114;  /* dispatch[0] */  /* 0x100a29110 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x100a2912c */
    goto L_100a29140;  /* dispatch[1] */  /* 0x100a2913c */
    *(uint64_t *)(frame + 0x3f0) = ((0x42301100 & ~ (0x62369f08 & ~ 0xdb7871b1)) + 0x34bd06d9 & 0x506b82d2 == 0xbeb02332 ? 1 : 0);  /* 0x100a291a4 */
    uint64_t v16_9208 = ((0x44020032 | (0xc120795c & ~ 0x5c721f37)) ^ (0x5c721f37 & ~ 0xe29d29e9) | (0xe29d29e9 & ~ 0x5c721f37) | 0x5bdd86d1 == 0x1bb96d83 ? 1 : 0);  /* 0x100a29208 */
    *(uint64_t *)(frame + 0x3e0) = v16_9208;  /* 0x100a2920c */
    goto *(dispatch_101d09528[v16_9208]);  /* table 101d09528, 64 entries; first: 0x100a29220, 0x100a291d0, 0x100a296bc, 0x100a296bc, 0x100a296bc, 0x100a29730 ... */  /* 0x100a2921c */
    id r_9220 = [0x4008000000000229 class:dispatch_table_101d09528[v16_9208]];  /* 0x100a29220 */
    /* 0x100a29254: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x3d0) = 0x0;  /* 0x100a29280 */
    goto L_100a296bc;  /* dispatch[0] */  /* 0x100a29290 */
    *(uint64_t *)(frame + 0x2c0) = 0x1;  /* 0x100a29298 */
    goto L_100a292ac;  /* dispatch[1] */  /* 0x100a292a8 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x100a29300 */
    goto L_100a29314;  /* dispatch[0] */  /* 0x100a29310 */
    uint64_t v10_9364 = (0x131722a & ~ 0x26c4303c8d146ba0) | (0x26c4303c8d146ba0 & ~ 0x131722a) ^ (0x131722a & ~ 0x16adb60) | (0x16adb60 & ~ 0x131722a);  /* 0x100a29364 */
    *(uint64_t *)(frame + 0x210) = (v10_9364 == 0x60bb6b03 ? 1 : 0);  /* 0x100a29378 */
    if ((v10_9364 == 0x60bb6b03 ) goto L_100a29314;  /* 0x100a29388 */
    goto L_100a2938c;  /* 0x100a29388 */
    uint64_t v9_93e0 = (0xffffffffcb4cfb22 & ~ 0x4799a3b1) - 0xf5c75fb & 0x66d437ad + (0xffffffffcb4cfb22 & ~ 0x4799a3b1) - 0xf5c75fb | 0x66d437ad;  /* 0x100a293e0 */
    *(uint64_t *)(frame + 0x1f0) = (v9_93e0 < 0x807c45f5 ? 1 : 0);  /* 0x100a293f4 */
    /* 0x100a2944c: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x1e0) = (0x643eced5 < (0xe62f180fdfef7f5 & ~ 0x21444311) - 0x0 + 0x0 ? 1 : 0);  /* 0x100a29464 */
    if ((0x643eced5 < (0xe62f180fdfef7f5 & ~ 0x21444311) - 0x0 + 0x0 ) goto L_100a29418;  /* 0x100a29474 */
    goto L_100a29478;  /* 0x100a29474 */
    id r_947c = [a0 statusCode:r_9220];  /* 0x100a2947c */
    *(uint64_t *)(frame + 0x1c0) = ((0x1e0ca3ad & ~ 0x28ec92d5 - 0x54ecd525) ^ 0xf00a1110 & 0xf01b1111 * 0x7b71a6db < 0xfed29daa ? 1 : 0);  /* 0x100a294e0 */
    uint64_t v10_94e8 = dispatch_table_101d09698[((0x1e0ca3ad & ~ 0x28ec92d5 - 0x54ecd525) ^ 0xf00a1110 & 0xf01b1111 * 0x7b71a6db < 0xfed29daa ? 1 : 0)];  /* 0x100a294e8 */
    goto *(v10_94e8);  /* unresolved indirect jump */  /* 0x100a294f0 */
    /* 0x100a29538: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x100a29558 */
    goto L_100a2956c;  /* dispatch[0] */  /* 0x100a29568 */
    uint64_t v10_95bc = (0x3d35abfb & ~ 0x328bcaac) * 0x74950f03 & ~ 0x274f4a85 & ~ 0xd9a40bb2 * (0x3d35abfb & ~ 0x328bcaac) * 0x74950f03 & ~ 0x274f4a85 & 0xd9a40bb2;  /* 0x100a295bc */
    uint64_t v9_95c8 = (0xd9a40bb2 | ~ (0x3d35abfb & ~ 0x328bcaac) * 0x74950f03 & ~ 0x274f4a85) madd (0xd9a40bb2 & ~ (0x3d35abfb & ~ 0x328bcaac) * 0x74950f03 & ~ 0x274f4a85);  /* 0x100a295c8 */
    *(uint64_t *)(frame + 0x190) = (v9_95c8 != 0xabca5907 ? 1 : 0);  /* 0x100a295dc */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100a295f0 */
    goto L_100a298c4;  /* dispatch[0] */  /* 0x100a29600 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100a29640 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100a29644 */
    goto *(0x8008c90500a29c94);  /* unresolved indirect jump */  /* 0x100a29654 */
    _objc_release(a0);  /* 0x100a2965c */
    uint64_t v8_9688 = (0xfef768df & ~ ((r_947c - 0xc8) < 0x64 ? 1 : 0) ^ 0xfef768df) + w24 + (0xfef768df & ~ ((r_947c - 0xc8) < 0x64 ? 1 : 0) ^ 0xfef768df) + w24 ^ w23;  /* 0x100a29688 */
    _objc_release(a0);  /* 0x100a296a4 */
    *(uint64_t *)(frame + 0x110) = ((v8_9688 - (0xfef768df & ~ ((r_947c - 0xc8) < 0x64 ? 1 : 0) ^ 0xfef768df) + w24 & ~ w23) == 0xe8ebb65d ? 1 : 0);  /* 0x100a296a8 */
    uint64_t v8_96b0 = dispatch_table_101d09708[((v8_9688 - (0xfef768df & ~ ((r_947c - 0xc8) < 0x64 ? 1 : 0) ^ 0xfef768df) + w24 & ~ w23) == 0xe8ebb65d ? 1 : 0)];  /* 0x100a296b0 */
    goto *(v8_96b0);  /* unresolved indirect jump */  /* 0x100a296b8 */
    *(uint64_t *)(frame + 0x3c0) = ((v8_96b0 + 0x9500bde4a38b19bd) - 0xe8ebb65d - v8_96b0 < 0xd1995c68 ? 1 : 0);  /* 0x100a2971c */
    if (((v8_96b0 + 0x9500bde4a38b19bd) - 0xe8ebb65d - v8_96b0 < 0xd1995c68 ) goto L_100a29730;  /* 0x100a2972c */
    goto L_100a296bc;  /* 0x100a2972c */
    *(uint64_t *)(frame + 0x3a0) = 0;  /* 0x100a2974c */
    /* 0x100a29790: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x390) = 0x1;  /* 0x100a297a0 */
    goto L_100a297b4;  /* dispatch[1] */  /* 0x100a297b0 */
    [a0 isKindOfClass:r_9220];  /* 0x100a297b8 */
    uint64_t v11_9808 = (0x9dd7c1be & ~ 0x12455aca - 0x9dd7c1be + 0x8f929b74) & ~ 0x7ca7c87a << 0x1 - (0x9dd7c1be & ~ 0x12455aca - 0x9dd7c1be + 0x8f929b74) ^ 0x7ca7c87a;  /* 0x100a29808 */
    /* 0x100a29814: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x380) = ((v11_9808 >> 0x3b) * 0xd7ded7c9 < 0x488a6829 ? 1 : 0);  /* 0x100a29838 */
    uint64_t v14_9874 = (0xfabc39b0 & ~ (0xb61bccdf & ~ 0xf766bc3) << 0x1 - 0xb96da71c) | (0xb61bccdf & ~ 0xf766bc3) << 0x1 - 0xb96da71c & ~ 0xfabc39b0;  /* 0x100a29874 */
    uint64_t v14_988c = (v14_9874 ^ (0xfabc39b0 & ~ 0x2deda418) | (0x2deda418 & ~ 0xfabc39b0)) + (0xbe9d9a4e & ~ (v14_9874 ^ (0xfabc39b0 & ~ 0x2deda418) | (0x2deda418 & ~ 0xfabc39b0)) ^ 0xbe9d9a4e - 0xbe9d9a4e);  /* 0x100a2988c */
    *(uint64_t *)(frame + 0x370) = (v14_988c == 0x3bc8dd70 ? 1 : 0);  /* 0x100a29898 */
    if ((v14_988c == 0x3bc8dd70 ) goto L_100a2984c;  /* 0x100a298a8 */
    goto L_100a298ac;  /* 0x100a298a8 */
    *(uint64_t *)(frame + 0x360) = 0;  /* 0x100a298b0 */
    goto *(dispatch_101d09598[0]);  /* table 101d09598, 64 entries; first: 0x100a298c4, 0x100a298ec, 0x100a29978, 0x100a29978, 0x100a299b4, 0x100a29978 ... */  /* 0x100a298c0 */
    _objc_release(a0);  /* 0x100a298c8 */
    return 0x0;  /* 0x100a298e8 */
    id r_98f8 = [a0 URL:r_9220];  /* 0x100a298f8 */
    uint64_t t_9900 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_98f8);  /* 0x100a29900 */
    /* 0x100a29934: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7a0) = 0x1;  /* 0x100a29964 */
    *(uint64_t *)(frame + 0x790) = ((0xbfe46326 & ~ 0xac4a21f6) | (0xac4a21f6 & ~ 0xbfe46326) - 0x87f90497 - 0xb08a8f4d + 0x87f90497 == 0x64d2d389 ? 1 : 0);  /* 0x100a299a0 */
    uint64_t v13_99a8 = dispatch_table_101d095b8[((0xbfe46326 & ~ 0xac4a21f6) | (0xac4a21f6 & ~ 0xbfe46326) - 0x87f90497 - 0xb08a8f4d + 0x87f90497 == 0x64d2d389 ? 1 : 0)];  /* 0x100a299a8 */
    goto *(v13_99a8);  /* unresolved indirect jump */  /* 0x100a299b0 */
    uint64_t t_99b8 = sub_100a24cf8(t_9900, @selector(URL), r_9220, 0xe29d29e9 & ~ 0x5c721f37, a4, a5);  /* 0x100a299b8 */
    uint64_t v8_9a20 = (0x3109b37d & ~ 0x8ded9c5b - 0xedede2a3) | 0x7d659d64 madd (0x3109b37d & ~ 0x8ded9c5b - 0xedede2a3) & 0x7d659d64 & 0xc762ef20;  /* 0x100a29a20 */
    *(uint64_t *)(frame + 0x770) = (v8_9a20 == 0x17566d47 ? 1 : 0);  /* 0x100a29a34 */
    if ((v8_9a20 == 0x17566d47 ) goto L_100a29a48;  /* 0x100a29a44 */
    goto L_100a29a50;  /* 0x100a29a44 */
    _objc_release(t_9900);  /* 0x100a29a4c */
    _objc_release(t_9900);  /* 0x100a29aac */
    *(uint64_t *)(frame + 0x760) = 0x1;  /* 0x100a29ab0 */
    goto L_100a29ac4;  /* dispatch[1] */  /* 0x100a29ac0 */
    *(uint64_t *)(frame + 0x740) = 0x0;  /* 0x100a29b1c */
    *(uint64_t *)(frame + 0x730) = 0x1;  /* 0x100a29b60 */
    goto L_100a29294;  /* dispatch[1] */  /* 0x100a29b70 */
    _objc_release(t_9900);  /* 0x100a29b7c */
    uint64_t v8_9bbc = (0x122c21d9 / 0x12a5897e) & (-1400897536) | 0x112e69eb & ~ 0x23a68cf7 << 0x1 - (0x122c21d9 / 0x12a5897e) & (-1400897536) | 0x112e69eb ^ 0x23a68cf7;  /* 0x100a29bbc */
    *(uint64_t *)(frame + 0x6b0) = (v8_9bbc != 0x3742266f ? 1 : 0);  /* 0x100a29bd0 */
    *(uint64_t *)(frame + 0x6a0) = 0;  /* 0x100a29bd4 */
    goto *(0x8008c90500a29c94);  /* unresolved indirect jump */  /* 0x100a29be4 */
    /* 0x100a29c08: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x700) = 0x1;  /* 0x100a29c38 */
    *(uint64_t *)(frame + 0x6f0) = 0x1;  /* 0x100a29c80 */
    goto L_100a29c64;  /* dispatch[1] */  /* 0x100a29c90 */
    *(uint64_t *)(frame + 0x580) = ((0x187bd8824 & ~ 0x138c13358) - 0xfc54e3d6 > 0xd94329fb ? 1 : 0);  /* 0x100a29cf8 */
    if (((0x187bd8824 & ~ 0x138c13358) - 0xfc54e3d6 > 0xd94329fb ) goto L_100a29658;  /* 0x100a29d08 */
    goto L_100a29660;  /* 0x100a29d08 */
}

// ---- 0x100a29d0c..0x100a3103c (7372 insns) ----
uint64_t sub_100a29d0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1050];
    uint64_t r_2c4;
    uint64_t r_3d8;
    uint64_t r_8ec;
    uint64_t r_a10;
    uint64_t r_b64c;
    uint64_t r_b6d8;
    uint64_t r_b894;
    uint64_t r_bb3c;
    uint64_t r_c360;
    uint64_t r_c41c;
    uint64_t r_cf20;
    uint64_t r_d2e4;
    uint64_t r_d9ec;
    uint64_t r_db9c;
    uint64_t r_e894;
    uint64_t r_ed3c;
    uint64_t r_eed4;
    uint64_t r_f3c0;
    uint64_t r_f4fc;
    uint64_t r_f5e8;
    uint64_t t_3e0;
    uint64_t t_4f8;
    uint64_t t_500;
    uint64_t t_8f4;
    uint64_t t_b358;
    uint64_t t_b3b4;
    uint64_t t_baa0;
    uint64_t t_baa8;
    uint64_t t_bb44;
    uint64_t t_c530;
    uint64_t t_d9f4;
    uint64_t t_dd80;
    uint64_t t_e0e0;
    uint64_t t_e330;
    uint64_t t_e6e4;
    uint64_t t_e6ec;
    uint64_t t_e89c;
    uint64_t t_eebc;
    uint64_t t_eec4;
    uint64_t t_eedc;
    uint64_t t_f3c8;
    uint64_t t_fbf0;
    uint64_t t_fd1c;
    uint64_t t_fd78;
    uint64_t t_fda0;
    uint64_t t_fec8;
    uint64_t t_fed0;
    uint64_t v10_1000;
    uint64_t v10_2b4;
    uint64_t v10_434;
    uint64_t v10_564;
    uint64_t v10_8a4;
    uint64_t v10_b9fc;
    uint64_t v10_c198;
    uint64_t v10_c67c;
    uint64_t v10_d170;
    uint64_t v10_d538;
    uint64_t v10_d800;
    uint64_t v10_da58;
    uint64_t v10_dc10;
    uint64_t v10_e31c;
    uint64_t v10_ecb0;
    uint64_t v10_ed8;
    uint64_t v10_f038;
    uint64_t v10_f58;
    uint64_t v11_960;
    uint64_t v11_c20;
    uint64_t v11_c304;
    uint64_t v11_cb54;
    uint64_t v11_ce4c;
    uint64_t v11_d910;
    uint64_t v11_e808;
    uint64_t v11_ecc;
    uint64_t v11_fe10;
    uint64_t v11_ffc;
    uint64_t v12_c18c;
    uint64_t v12_ec40;
    uint64_t v12_f254;
    uint64_t v13_cd6c;
    uint64_t v13_ec34;
    uint64_t v14_b53c;
    uint64_t v14_b624;
    uint64_t v14_c128;
    uint64_t v14_caa0;
    uint64_t v14_cc8;
    uint64_t v14_df24;
    uint64_t v14_ee84;
    uint64_t v14_f5c4;
    uint64_t v14_fc80;
    uint64_t v15_9f8;
    uint64_t v15_b860;
    uint64_t v15_c4e8;
    uint64_t v15_dd0c;
    uint64_t v15_e6b4;
    uint64_t v15_ed14;
    uint64_t v15_fe94;
    uint64_t v15_fea4;
    uint64_t v16_bfa0;
    uint64_t v16_dd08;
    uint64_t v16_e1c8;
    uint64_t v16_fae0;
    uint64_t v22_f0dc;
    uint64_t v8_184;
    uint64_t v8_440;
    uint64_t v8_4a0;
    uint64_t v8_b3c8;
    uint64_t v8_b550;
    uint64_t v8_ba08;
    uint64_t v8_be04;
    uint64_t v8_c278;
    uint64_t v8_cc40;
    uint64_t v8_e3a0;
    uint64_t v8_e504;
    uint64_t v8_e80;
    uint64_t v8_ea0c;
    uint64_t v8_eb0c;
    uint64_t v8_eb4c;
    uint64_t v8_f044;
    uint64_t v8_f1b4;
    uint64_t v8_f6b0;
    uint64_t v8_f854;
    uint64_t v8_fa04;
    uint64_t v9_9da0;
    uint64_t v9_a8;
    uint64_t v9_bdf8;
    uint64_t v9_c310;
    uint64_t v9_cd08;
    uint64_t v9_d000;
    uint64_t v9_e4f8;
    uint64_t v9_e814;
    uint64_t v9_fa4;
    uint64_t v9_fb50;
L_100a29d0c:;
    *(uint64_t *)(frame + 0x60) = a3;  /* 0x100a29d3c */
    *(uint64_t *)(frame + 0x1c40) = 0x101d09718;  /* 0x100a29d58 */
    uint64_t v9_9da0 = (0xfc40dd93 & ~ 0x91ff3b7a - 0x16a00c47c) | ~ 0xa81d1958 + (0xac8f00b0 & ~ (0xfc40dd93 & ~ 0x91ff3b7a - 0x16a00c47c) | ~ 0xa81d1958 - 0xac8f00b0);  /* 0x100a29da0 */
    *(uint64_t *)(frame + 0xc3c) = ((v9_9da0 * 0xe86d2e8e) == 0xa42541bf ? 1 : 0);  /* 0x100a29dc0 */
    *(uint64_t *)(frame + 0x1c30) = 0x101d09728;  /* 0x100a29dd0 */
    *(uint64_t *)(frame + 0x1c20) = 0x101c73840;  /* 0x100a29ddc */
    *(uint64_t *)(frame + 0xc1c) = 0x4c5b;  /* 0x100a29de4 */
    *(uint64_t *)(frame + 0x1c10) = 0x101d09738;  /* 0x100a29df0 */
    *(uint64_t *)(frame + 0x1c00) = 0x101d09748;  /* 0x100a29dfc */
    *(uint64_t *)(frame + 0x1bf0) = 0x101c73840;  /* 0x100a29e00 */
    *(uint64_t *)(frame + 0xbec) = 0x4c5e;  /* 0x100a29e08 */
    *(uint64_t *)(frame + 0x1be0) = 0x101d09758;  /* 0x100a29e14 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101d09768;  /* 0x100a29e20 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101d09778;  /* 0x100a29e2c */
    *(uint64_t *)(frame + 0x1bb0) = 0x101d09788;  /* 0x100a29e38 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101c73840;  /* 0x100a29e3c */
    *(uint64_t *)(frame + 0x1b9c) = 0x4c65;  /* 0x100a29e44 */
    *(uint64_t *)(frame + 0x1b90) = 0x101c73840;  /* 0x100a29e48 */
    *(uint64_t *)(frame + 0x1b8c) = 0x4c66;  /* 0x100a29e50 */
    *(uint64_t *)(frame + 0x1b80) = 0x101d09798;  /* 0x100a29e5c */
    *(uint64_t *)(frame + 0x1b70) = 0x101d097a8;  /* 0x100a29e68 */
    *(uint64_t *)(frame + 0x1b60) = 0x101d097b8;  /* 0x100a29e74 */
    *(uint64_t *)(frame + 0x1b50) = 0x101d097c8;  /* 0x100a29e80 */
    *(uint64_t *)(frame + 0x1b40) = 0x101c73840;  /* 0x100a29e84 */
    *(uint64_t *)(frame + 0x1b3c) = 0x4c6c;  /* 0x100a29e8c */
    *(uint64_t *)(frame + 0x1b30) = 0x101d097d8;  /* 0x100a29e98 */
    *(uint64_t *)(frame + 0x1b20) = 0x101d097e8;  /* 0x100a29ea4 */
    *(uint64_t *)(frame + 0x1b10) = 0x101d097f8;  /* 0x100a29eb0 */
    *(uint64_t *)(frame + 0x1b00) = 0x101c73840;  /* 0x100a29eb4 */
    *(uint64_t *)(frame + 0x1afc) = 0x4c70;  /* 0x100a29ebc */
    *(uint64_t *)(frame + 0x1af0) = 0x101d09808;  /* 0x100a29ec8 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101d09818;  /* 0x100a29ed4 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101c73840;  /* 0x100a29ed8 */
    *(uint64_t *)(frame + 0x1acc) = 0x4dd1;  /* 0x100a29ee0 */
    *(uint64_t *)(frame + 0x1ac0) = 0x101c73840;  /* 0x100a29ee4 */
    *(uint64_t *)(frame + 0x1abc) = 0x4c74;  /* 0x100a29eec */
    *(uint64_t *)(frame + 0x1ab0) = 0x101d09828;  /* 0x100a29ef8 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101d09838;  /* 0x100a29f04 */
    *(uint64_t *)(frame + 0x1a90) = 0x101c73840;  /* 0x100a29f08 */
    *(uint64_t *)(frame + 0x1a8c) = 0x4dd1;  /* 0x100a29f0c */
    *(uint64_t *)(frame + 0x1a80) = 0x101c73840;  /* 0x100a29f10 */
    *(uint64_t *)(frame + 0x1a7c) = 0x4c78;  /* 0x100a29f20 */
    *(uint64_t *)(frame + 0x1a70) = 0x101d09848;  /* 0x100a29f24 */
    *(uint64_t *)(frame + 0x1a60) = 0x101d09858;  /* 0x100a29f30 */
    *(uint64_t *)(frame + 0x1a50) = 0x101c73840;  /* 0x100a29f34 */
    *(uint64_t *)(frame + 0x1a4c) = 0x4dce;  /* 0x100a29f3c */
    *(uint64_t *)(frame + 0x1a40) = 0x101d09868;  /* 0x100a29f50 */
    *(uint64_t *)(frame + 0x1a30) = 0x101d09878;  /* 0x100a29f54 */
    *(uint64_t *)(frame + 0x1a20) = 0x101c73840;  /* 0x100a29f58 */
    *(uint64_t *)(frame + 0x1a1c) = 0x4c7e;  /* 0x100a29f68 */
    *(uint64_t *)(frame + 0x1a10) = 0x101d09888;  /* 0x100a29f6c */
    *(uint64_t *)(frame + 0x1a00) = 0x101d09898;  /* 0x100a29f78 */
    *(uint64_t *)(frame + 0x19f0) = 0x101c73840;  /* 0x100a29f7c */
    *(uint64_t *)(frame + 0x19ec) = 0x4c81;  /* 0x100a29f84 */
    *(uint64_t *)(frame + 0x19e0) = 0x101d098a8;  /* 0x100a29f98 */
    *(uint64_t *)(frame + 0x19d0) = 0x101d098b8;  /* 0x100a29f9c */
    *(uint64_t *)(frame + 0x19c0) = 0x101d098c8;  /* 0x100a29fb0 */
    *(uint64_t *)(frame + 0x19b0) = 0x101d098d8;  /* 0x100a29fb4 */
    *(uint64_t *)(frame + 0x19a0) = 0x101c73840;  /* 0x100a29fb8 */
    *(uint64_t *)(frame + 0x199c) = 0x4c87;  /* 0x100a29fc0 */
    *(uint64_t *)(frame + 0x1990) = 0x101c73840;  /* 0x100a29fc4 */
    *(uint64_t *)(frame + 0x198c) = 0x4c88;  /* 0x100a29fcc */
    *(uint64_t *)(frame + 0x1980) = 0x101d098e8;  /* 0x100a29fe0 */
    *(uint64_t *)(frame + 0x1970) = 0x101d098f8;  /* 0x100a29fe4 */
    *(uint64_t *)(frame + 0x1960) = 0x101c73840;  /* 0x100a29fe8 */
    *(uint64_t *)(frame + 0x195c) = 0x4c8c;  /* 0x100a29ff8 */
    *(uint64_t *)(frame + 0x1950) = 0x101d09908;  /* 0x100a29ffc */
    *(uint64_t *)(frame + 0x1940) = 0x101d09918;  /* 0x100a2a010 */
    *(uint64_t *)(frame + 0x1930) = 0x101d09928;  /* 0x100a2a014 */
    *(uint64_t *)(frame + 0x1920) = 0x101d09938;  /* 0x100a2a028 */
    *(uint64_t *)(frame + 0x1910) = 0x101d09948;  /* 0x100a2a02c */
    *(uint64_t *)(frame + 0x1900) = 0x101c73840;  /* 0x100a2a030 */
    *(uint64_t *)(frame + 0x18fc) = 0x4c93;  /* 0x100a2a040 */
    *(uint64_t *)(frame + 0x18f0) = 0x101d09958;  /* 0x100a2a044 */
    *(uint64_t *)(frame + 0x18e0) = 0x101d09968;  /* 0x100a2a050 */
    *(uint64_t *)(frame + 0x18d0) = 0x101c73840;  /* 0x100a2a054 */
    *(uint64_t *)(frame + 0x18cc) = 0x4dce;  /* 0x100a2a058 */
    *(uint64_t *)(frame + 0x18c0) = 0x101c73840;  /* 0x100a2a05c */
    *(uint64_t *)(frame + 0x18bc) = 0x4c97;  /* 0x100a2a064 */
    *(uint64_t *)(frame + 0x18b0) = 0x101d09978;  /* 0x100a2a070 */
    *(uint64_t *)(frame + 0x18a0) = 0x101d09988;  /* 0x100a2a07c */
    *(uint64_t *)(frame + 0x1890) = 0x101c73840;  /* 0x100a2a080 */
    *(uint64_t *)(frame + 0x188c) = 0x4dca;  /* 0x100a2a088 */
    *(uint64_t *)(frame + 0x1880) = 0x101c73840;  /* 0x100a2a08c */
    *(uint64_t *)(frame + 0x187c) = 0x4c9b;  /* 0x100a2a094 */
    *(uint64_t *)(frame + 0x1870) = 0x101c73840;  /* 0x100a2a098 */
    *(uint64_t *)(frame + 0x186c) = 0x4c9c;  /* 0x100a2a0a0 */
    *(uint64_t *)(frame + 0x1860) = 0x101d09998;  /* 0x100a2a0ac */
    *(uint64_t *)(frame + 0x1850) = 0x101d099a8;  /* 0x100a2a0b8 */
    *(uint64_t *)(frame + 0x1840) = 0x101c73840;  /* 0x100a2a0bc */
    *(uint64_t *)(frame + 0x183c) = 0x4ca0;  /* 0x100a2a0c4 */
    *(uint64_t *)(frame + 0x1830) = 0x101d099b8;  /* 0x100a2a0d0 */
    *(uint64_t *)(frame + 0x1820) = 0x101d099c8;  /* 0x100a2a0dc */
    *(uint64_t *)(frame + 0x1810) = 0x101c73840;  /* 0x100a2a0e0 */
    *(uint64_t *)(frame + 0x180c) = 0x4ca3;  /* 0x100a2a0e8 */
    *(uint64_t *)(frame + 0x1800) = 0x101d099d8;  /* 0x100a2a0f4 */
    *(uint64_t *)(frame + 0x17f0) = 0x101d099e8;  /* 0x100a2a100 */
    *(uint64_t *)(frame + 0x17e0) = 0x101c73840;  /* 0x100a2a104 */
    *(uint64_t *)(frame + 0x17dc) = 0x4ca7;  /* 0x100a2a10c */
    *(uint64_t *)(frame + 0x17d0) = 0x101d099f8;  /* 0x100a2a118 */
    *(uint64_t *)(frame + 0x17c0) = 0x101d09a08;  /* 0x100a2a124 */
    *(uint64_t *)(frame + 0x17b0) = 0x101c73840;  /* 0x100a2a128 */
    *(uint64_t *)(frame + 0x17ac) = 0x4caa;  /* 0x100a2a130 */
    *(uint64_t *)(frame + 0x17a0) = 0x101d09a18;  /* 0x100a2a13c */
    *(uint64_t *)(frame + 0x1790) = 0x101d09a28;  /* 0x100a2a148 */
    *(uint64_t *)(frame + 0x1780) = 0x101d09a38;  /* 0x100a2a154 */
    *(uint64_t *)(frame + 0x1770) = 0x101d09a48;  /* 0x100a2a160 */
    *(uint64_t *)(frame + 0x1760) = 0x101d09a58;  /* 0x100a2a16c */
    *(uint64_t *)(frame + 0x1750) = 0x101c73840;  /* 0x100a2a170 */
    *(uint64_t *)(frame + 0x174c) = 0x4cb0;  /* 0x100a2a178 */
    *(uint64_t *)(frame + 0x1740) = 0x101d09a68;  /* 0x100a2a184 */
    *(uint64_t *)(frame + 0x1730) = 0x101d09a78;  /* 0x100a2a190 */
    *(uint64_t *)(frame + 0x1720) = 0x101c73840;  /* 0x100a2a194 */
    *(uint64_t *)(frame + 0x171c) = 0x4dc0;  /* 0x100a2a19c */
    *(uint64_t *)(frame + 0x1710) = 0x101c73840;  /* 0x100a2a1a0 */
    *(uint64_t *)(frame + 0x170c) = 0x4cb4;  /* 0x100a2a1a8 */
    *(uint64_t *)(frame + 0x1700) = 0x101d09a88;  /* 0x100a2a1b4 */
    *(uint64_t *)(frame + 0x16f0) = 0x101d09a98;  /* 0x100a2a1c0 */
    *(uint64_t *)(frame + 0x16e0) = 0x101c73840;  /* 0x100a2a1c4 */
    *(uint64_t *)(frame + 0x16dc) = 0x4dc6;  /* 0x100a2a1cc */
    *(uint64_t *)(frame + 0x16d0) = 0x101c73840;  /* 0x100a2a1d0 */
    *(uint64_t *)(frame + 0x16cc) = 0x4cb8;  /* 0x100a2a1d8 */
    *(uint64_t *)(frame + 0x16c0) = 0x101c73840;  /* 0x100a2a1dc */
    *(uint64_t *)(frame + 0x16bc) = 0x4cb9;  /* 0x100a2a1e4 */
    *(uint64_t *)(frame + 0x16b0) = 0x101c73840;  /* 0x100a2a1e8 */
    *(uint64_t *)(frame + 0x16ac) = 0x4dc6;  /* 0x100a2a1ec */
    *(uint64_t *)(frame + 0x16a0) = 0x101d09aa8;  /* 0x100a2a1f8 */
    *(uint64_t *)(frame + 0x1690) = 0x101d09ab8;  /* 0x100a2a204 */
    *(uint64_t *)(frame + 0x1680) = 0x101c73840;  /* 0x100a2a208 */
    *(uint64_t *)(frame + 0x167c) = 0x4cbd;  /* 0x100a2a210 */
    *(uint64_t *)(frame + 0x1670) = 0x101d09ac8;  /* 0x100a2a21c */
    *(uint64_t *)(frame + 0x1660) = 0x101d09ad8;  /* 0x100a2a228 */
    *(uint64_t *)(frame + 0x1650) = 0x101d09ae8;  /* 0x100a2a234 */
    *(uint64_t *)(frame + 0x1640) = 0x101d09af8;  /* 0x100a2a240 */
    *(uint64_t *)(frame + 0x1630) = 0x101d09b08;  /* 0x100a2a24c */
    *(uint64_t *)(frame + 0x1620) = 0x101d09b18;  /* 0x100a2a258 */
    *(uint64_t *)(frame + 0x1610) = 0x101d09b28;  /* 0x100a2a264 */
    *(uint64_t *)(frame + 0x1600) = 0x101d09b38;  /* 0x100a2a270 */
    *(uint64_t *)(frame + 0x15f0) = 0x101d09b48;  /* 0x100a2a27c */
    *(uint64_t *)(frame + 0x15e0) = 0x101d09b58;  /* 0x100a2a288 */
    *(uint64_t *)(frame + 0x15d0) = 0x101d09b68;  /* 0x100a2a294 */
    *(uint64_t *)(frame + 0x15c0) = 0x101c73840;  /* 0x100a2a298 */
    *(uint64_t *)(frame + 0x15bc) = 0x4ccd;  /* 0x100a2a2a0 */
    *(uint64_t *)(frame + 0x15b0) = 0x101d09b78;  /* 0x100a2a2ac */
    *(uint64_t *)(frame + 0x15a0) = 0x101d09b88;  /* 0x100a2a2b8 */
    *(uint64_t *)(frame + 0x1590) = 0x101d09b98;  /* 0x100a2a2c4 */
    *(uint64_t *)(frame + 0x1580) = 0x101c73840;  /* 0x100a2a2c8 */
    *(uint64_t *)(frame + 0x157c) = 0x4cd1;  /* 0x100a2a2d0 */
    *(uint64_t *)(frame + 0x1570) = 0x101d09ba8;  /* 0x100a2a2dc */
    *(uint64_t *)(frame + 0x1560) = 0x101d09bb8;  /* 0x100a2a2e8 */
    *(uint64_t *)(frame + 0x1550) = 0x101c73840;  /* 0x100a2a2ec */
    *(uint64_t *)(frame + 0x154c) = 0x4dc3;  /* 0x100a2a2f4 */
    *(uint64_t *)(frame + 0x1540) = 0x101c73840;  /* 0x100a2a2f8 */
    *(uint64_t *)(frame + 0x153c) = 0x4cd5;  /* 0x100a2a300 */
    *(uint64_t *)(frame + 0x1530) = 0x101d09bc8;  /* 0x100a2a30c */
    *(uint64_t *)(frame + 0x1520) = 0x101d09bd8;  /* 0x100a2a318 */
    *(uint64_t *)(frame + 0x1510) = 0x101d09be8;  /* 0x100a2a324 */
    *(uint64_t *)(frame + 0x1500) = 0x101d09bf8;  /* 0x100a2a330 */
    *(uint64_t *)(frame + 0x14f0) = 0x101d09c08;  /* 0x100a2a33c */
    *(uint64_t *)(frame + 0x14e0) = 0x101c73840;  /* 0x100a2a340 */
    *(uint64_t *)(frame + 0x14dc) = 0x4cdc;  /* 0x100a2a348 */
    *(uint64_t *)(frame + 0x14d0) = 0x101d09c18;  /* 0x100a2a354 */
    *(uint64_t *)(frame + 0x14c0) = 0x101d09c28;  /* 0x100a2a360 */
    *(uint64_t *)(frame + 0x14b0) = 0x101c73840;  /* 0x100a2a364 */
    *(uint64_t *)(frame + 0x14ac) = 0x4dc0;  /* 0x100a2a370 */
    *(uint64_t *)(frame + 0x14a0) = 0x101d09c38;  /* 0x100a2a374 */
    *(uint64_t *)(frame + 0x1490) = 0x101d09c48;  /* 0x100a2a380 */
    *(uint64_t *)(frame + 0x1480) = 0x101c73840;  /* 0x100a2a384 */
    *(uint64_t *)(frame + 0x147c) = 0x4ce3;  /* 0x100a2a38c */
    *(uint64_t *)(frame + 0x1470) = 0x101d09c58;  /* 0x100a2a3a0 */
    *(uint64_t *)(frame + 0x1460) = 0x101d09c68;  /* 0x100a2a3a4 */
    *(uint64_t *)(frame + 0x1450) = 0x101d09c78;  /* 0x100a2a3b0 */
    *(uint64_t *)(frame + 0x1440) = 0x101c73840;  /* 0x100a2a3b4 */
    *(uint64_t *)(frame + 0x143c) = 0x4ce8;  /* 0x100a2a3bc */
    *(uint64_t *)(frame + 0x1430) = 0x101d09c88;  /* 0x100a2a3d0 */
    *(uint64_t *)(frame + 0x1420) = 0x101d09c98;  /* 0x100a2a3d4 */
    *(uint64_t *)(frame + 0x1410) = 0x101d09ca8;  /* 0x100a2a3e8 */
    *(uint64_t *)(frame + 0x1400) = 0x101d09cb8;  /* 0x100a2a3ec */
    *(uint64_t *)(frame + 0x13f0) = 0x101d09cc8;  /* 0x100a2a3f8 */
    *(uint64_t *)(frame + 0x13e0) = 0x101c73840;  /* 0x100a2a3fc */
    *(uint64_t *)(frame + 0x13dc) = 0x4cee;  /* 0x100a2a404 */
    *(uint64_t *)(frame + 0x13d0) = 0x101d09cd8;  /* 0x100a2a418 */
    *(uint64_t *)(frame + 0x13c0) = 0x101d09ce8;  /* 0x100a2a41c */
    *(uint64_t *)(frame + 0x13b0) = 0x101c73840;  /* 0x100a2a420 */
    *(uint64_t *)(frame + 0x13ac) = 0x4cf2;  /* 0x100a2a430 */
    *(uint64_t *)(frame + 0x13a0) = 0x101d09cf8;  /* 0x100a2a434 */
    *(uint64_t *)(frame + 0x1390) = 0x101d09d08;  /* 0x100a2a440 */
    *(uint64_t *)(frame + 0x1380) = 0x101c73840;  /* 0x100a2a444 */
    *(uint64_t *)(frame + 0x137c) = 0x4cf6;  /* 0x100a2a44c */
    *(uint64_t *)(frame + 0x1370) = 0x101d09d18;  /* 0x100a2a460 */
    *(uint64_t *)(frame + 0x1360) = 0x101d09d28;  /* 0x100a2a464 */
    *(uint64_t *)(frame + 0x1350) = 0x101c73840;  /* 0x100a2a468 */
    *(uint64_t *)(frame + 0x134c) = 0x4cf9;  /* 0x100a2a478 */
    *(uint64_t *)(frame + 0x1340) = 0x101d09d38;  /* 0x100a2a47c */
    *(uint64_t *)(frame + 0x1330) = 0x101d09d48;  /* 0x100a2a490 */
    *(uint64_t *)(frame + 0x1320) = 0x101d09d58;  /* 0x100a2a494 */
    *(uint64_t *)(frame + 0x1310) = 0x101d09d68;  /* 0x100a2a4a8 */
    *(uint64_t *)(frame + 0x1300) = 0x101d09d78;  /* 0x100a2a4ac */
    *(uint64_t *)(frame + 0x12f0) = 0x101d09d88;  /* 0x100a2a4b8 */
    *(uint64_t *)(frame + 0x12e0) = 0x101c73840;  /* 0x100a2a4bc */
    *(uint64_t *)(frame + 0x12dc) = 0x4d02;  /* 0x100a2a4c4 */
    *(uint64_t *)(frame + 0x12d0) = 0x101c73840;  /* 0x100a2a4c8 */
    *(uint64_t *)(frame + 0x12cc) = 0x4d03;  /* 0x100a2a4d8 */
    *(uint64_t *)(frame + 0x12c0) = 0x101d09d98;  /* 0x100a2a4dc */
    *(uint64_t *)(frame + 0x12b0) = 0x101c73840;  /* 0x100a2a4e0 */
    *(uint64_t *)(frame + 0x12ac) = 0x4d05;  /* 0x100a2a4f0 */
    *(uint64_t *)(frame + 0x12a0) = 0x101d09da8;  /* 0x100a2a4f4 */
    *(uint64_t *)(frame + 0x1290) = 0x101d09db8;  /* 0x100a2a500 */
    *(uint64_t *)(frame + 0x1280) = 0x101c73840;  /* 0x100a2a504 */
    *(uint64_t *)(frame + 0x127c) = 0x4d0f;  /* 0x100a2a50c */
    *(uint64_t *)(frame + 0x1270) = 0x101c73840;  /* 0x100a2a510 */
    *(uint64_t *)(frame + 0x126c) = 0x4d09;  /* 0x100a2a520 */
    *(uint64_t *)(frame + 0x1260) = 0x101d09dc8;  /* 0x100a2a524 */
    *(uint64_t *)(frame + 0x1250) = 0x101d09dd8;  /* 0x100a2a530 */
    *(uint64_t *)(frame + 0x1240) = 0x101c73840;  /* 0x100a2a534 */
    *(uint64_t *)(frame + 0x123c) = 0x4d0c;  /* 0x100a2a53c */
    *(uint64_t *)(frame + 0x1230) = 0x101d09de8;  /* 0x100a2a550 */
    *(uint64_t *)(frame + 0x1220) = 0x101d09df8;  /* 0x100a2a554 */
    *(uint64_t *)(frame + 0x1210) = 0x101c73840;  /* 0x100a2a558 */
    *(uint64_t *)(frame + 0x120c) = 0x4d0f;  /* 0x100a2a55c */
    *(uint64_t *)(frame + 0x1200) = 0x101c73840;  /* 0x100a2a560 */
    *(uint64_t *)(frame + 0x11fc) = 0x4dc3;  /* 0x100a2a564 */
    *(uint64_t *)(frame + 0x11f0) = 0x101c73840;  /* 0x100a2a568 */
    *(uint64_t *)(frame + 0x11ec) = 0x4d11;  /* 0x100a2a570 */
    *(uint64_t *)(frame + 0x11e0) = 0x101d09e08;  /* 0x100a2a57c */
    *(uint64_t *)(frame + 0x11d0) = 0x101d09e18;  /* 0x100a2a588 */
    *(uint64_t *)(frame + 0x11c0) = 0x101d09e28;  /* 0x100a2a594 */
    *(uint64_t *)(frame + 0x11b0) = 0x101d09e38;  /* 0x100a2a5a0 */
    *(uint64_t *)(frame + 0x11a0) = 0x101c73840;  /* 0x100a2a5a4 */
    *(uint64_t *)(frame + 0x119c) = 0x4d17;  /* 0x100a2a5ac */
    *(uint64_t *)(frame + 0x1190) = 0x101d09e48;  /* 0x100a2a5b8 */
    *(uint64_t *)(frame + 0x1180) = 0x101d09e58;  /* 0x100a2a5c4 */
    *(uint64_t *)(frame + 0x1170) = 0x101d09e68;  /* 0x100a2a5d0 */
    *(uint64_t *)(frame + 0x1160) = 0x101d09e78;  /* 0x100a2a5dc */
    *(uint64_t *)(frame + 0x1150) = 0x101c73840;  /* 0x100a2a5e0 */
    *(uint64_t *)(frame + 0x114c) = 0x4d1d;  /* 0x100a2a5e8 */
    *(uint64_t *)(frame + 0x1140) = 0x101d09e88;  /* 0x100a2a5f4 */
    *(uint64_t *)(frame + 0x1130) = 0x101d09e98;  /* 0x100a2a600 */
    *(uint64_t *)(frame + 0x1120) = 0x101c73840;  /* 0x100a2a604 */
    *(uint64_t *)(frame + 0x111c) = 0x4d20;  /* 0x100a2a60c */
    *(uint64_t *)(frame + 0x1110) = 0x101d09ea8;  /* 0x100a2a618 */
    *(uint64_t *)(frame + 0x1100) = 0x101d09eb8;  /* 0x100a2a624 */
    *(uint64_t *)(frame + 0x10f0) = 0x101d09ec8;  /* 0x100a2a630 */
    *(uint64_t *)(frame + 0x10e0) = 0x101d09ed8;  /* 0x100a2a63c */
    *(uint64_t *)(frame + 0x10d0) = 0x101d09ee8;  /* 0x100a2a648 */
    *(uint64_t *)(frame + 0x10c0) = 0x101d09ef8;  /* 0x100a2a654 */
    *(uint64_t *)(frame + 0x10b0) = 0x101d09f08;  /* 0x100a2a660 */
    *(uint64_t *)(frame + 0x109c) = 0x4d2c;  /* 0x100a2a670 */
    *(uint64_t *)(frame + 0x1090) = 0x101d09f18;  /* 0x100a2a674 */
    *(uint64_t *)(frame + 0x1080) = 0x101d09f28;  /* 0x100a2a688 */
    *(uint64_t *)(frame + 0x94c) = 0x4dad;  /* 0x100a2a6a0 */
    *(uint64_t *)(frame + 0x940) = 0x101d0a398;  /* 0x100a2a6a4 */
    *(uint64_t *)(frame + 0x930) = 0x101d0a3a8;  /* 0x100a2a6b0 */
    *(uint64_t *)(frame + 0x920) = 0x101c73840;  /* 0x100a2a6b4 */
    *(uint64_t *)(frame + 0x96c) = 0x4db0;  /* 0x100a2a6bc */
    *(uint64_t *)(frame + 0x960) = 0x101c73840;  /* 0x100a2a6c0 */
    *(uint64_t *)(frame + 0x95c) = 0x4dac;  /* 0x100a2a6c8 */
    *(uint64_t *)(frame + 0x950) = 0x101c73840;  /* 0x100a2a6cc */
    *(uint64_t *)(frame + 0x9bc) = 0x4da6;  /* 0x100a2a6d4 */
    *(uint64_t *)(frame + 0x980) = 0x101c73840;  /* 0x100a2a6d8 */
    *(uint64_t *)(frame + 0x97c) = 0x4daa;  /* 0x100a2a6e0 */
    *(uint64_t *)(frame + 0x970) = 0x101c73840;  /* 0x100a2a6e4 */
    *(uint64_t *)(frame + 0x9a0) = 0x101d0a388;  /* 0x100a2a6f0 */
    *(uint64_t *)(frame + 0x990) = 0x101c73840;  /* 0x100a2a6f4 */
    *(uint64_t *)(frame + 0x98c) = 0x4db3;  /* 0x100a2a6fc */
    *(uint64_t *)(frame + 0x9b0) = 0x101d0a378;  /* 0x100a2a708 */
    *(uint64_t *)(frame + 0x9cc) = 0x4db6;  /* 0x100a2a710 */
    *(uint64_t *)(frame + 0x9c0) = 0x101c73840;  /* 0x100a2a714 */
    *(uint64_t *)(frame + 0xa7c) = 0x4d9a;  /* 0x100a2a718 */
    *(uint64_t *)(frame + 0x9dc) = 0x4da4;  /* 0x100a2a720 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c73840;  /* 0x100a2a728 */
    *(uint64_t *)(frame + 0x9d0) = 0x101c73840;  /* 0x100a2a72c */
    *(uint64_t *)(frame + 0xa8c) = 0x4da0;  /* 0x100a2a730 */
    *(uint64_t *)(frame + 0xa1c) = 0x4da0;  /* 0x100a2a734 */
    *(uint64_t *)(frame + 0x9f0) = 0x101c73840;  /* 0x100a2a740 */
    *(uint64_t *)(frame + 0x9ec) = 0x4db7;  /* 0x100a2a744 */
    *(uint64_t *)(frame + 0xa10) = 0x101d0a358;  /* 0x100a2a748 */
    *(uint64_t *)(frame + 0xa00) = 0x101d0a368;  /* 0x100a2a754 */
    *(uint64_t *)(frame + 0x10a0) = 0x101c73840;  /* 0x100a2a760 */
    *(uint64_t *)(frame + 0xa40) = 0x101d0a338;  /* 0x100a2a764 */
    *(uint64_t *)(frame + 0xa30) = 0x101d0a348;  /* 0x100a2a770 */
    *(uint64_t *)(frame + 0xa20) = 0x101c73840;  /* 0x100a2a774 */
    *(uint64_t *)(frame + 0xa60) = 0x101d0a328;  /* 0x100a2a780 */
    *(uint64_t *)(frame + 0xa50) = 0x101c73840;  /* 0x100a2a784 */
    *(uint64_t *)(frame + 0xa4c) = 0x4d9d;  /* 0x100a2a78c */
    *(uint64_t *)(frame + 0xa70) = 0x101d0a318;  /* 0x100a2a798 */
    *(uint64_t *)(frame + 0xa80) = 0x101c73840;  /* 0x100a2a7a4 */
    *(uint64_t *)(frame + 0x1070) = 0x101d09f38;  /* 0x100a2a7a8 */
    *(uint64_t *)(frame + 0xa9c) = 0x4d98;  /* 0x100a2a7b0 */
    *(uint64_t *)(frame + 0xaa0) = 0x101c73840;  /* 0x100a2a7b8 */
    *(uint64_t *)(frame + 0xa90) = 0x101c73840;  /* 0x100a2a7bc */
    *(uint64_t *)(frame + 0xb1c) = 0x4d90;  /* 0x100a2a7c0 */
    *(uint64_t *)(frame + 0xac0) = 0x101d0a308;  /* 0x100a2a7cc */
    *(uint64_t *)(frame + 0xab0) = 0x101c73840;  /* 0x100a2a7d0 */
    *(uint64_t *)(frame + 0xaac) = 0x4db7;  /* 0x100a2a7d4 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100a2a7d8 */
    *(uint64_t *)(frame + 0xadc) = 0x4d94;  /* 0x100a2a7e0 */
    *(uint64_t *)(frame + 0xad0) = 0x101d0a2f8;  /* 0x100a2a7ec */
    *(uint64_t *)(frame + 0xb00) = 0x101d0a2e8;  /* 0x100a2a7f8 */
    *(uint64_t *)(frame + 0xaf0) = 0x101c73840;  /* 0x100a2a7fc */
    *(uint64_t *)(frame + 0xaec) = 0x4dba;  /* 0x100a2a804 */
    *(uint64_t *)(frame + 0xb10) = 0x101d0a2d8;  /* 0x100a2a810 */
    *(uint64_t *)(frame + 0xb20) = 0x101c73840;  /* 0x100a2a81c */
    *(uint64_t *)(frame + 0xb80) = 0x101d0a298;  /* 0x100a2a820 */
    *(uint64_t *)(frame + 0xb5c) = 0x4d8a;  /* 0x100a2a828 */
    *(uint64_t *)(frame + 0xb30) = 0x101c73840;  /* 0x100a2a82c */
    *(uint64_t *)(frame + 0xb2c) = 0x4d8f;  /* 0x100a2a834 */
    *(uint64_t *)(frame + 0xb50) = 0x101d0a2b8;  /* 0x100a2a840 */
    *(uint64_t *)(frame + 0xb40) = 0x101d0a2c8;  /* 0x100a2a84c */
    *(uint64_t *)(frame + 0xb70) = 0x101d0a2a8;  /* 0x100a2a858 */
    *(uint64_t *)(frame + 0xb60) = 0x101c73840;  /* 0x100a2a864 */
    *(uint64_t *)(frame + 0xc20) = 0x101d0a228;  /* 0x100a2a868 */
    *(uint64_t *)(frame + 0xb9c) = 0x4d85;  /* 0x100a2a870 */
    *(uint64_t *)(frame + 0xb90) = 0x101c73840;  /* 0x100a2a874 */
    *(uint64_t *)(frame + 0xb8c) = 0x4d87;  /* 0x100a2a87c */
    *(uint64_t *)(frame + 0xbdc) = 0x4d81;  /* 0x100a2a884 */
    *(uint64_t *)(frame + 0xbb0) = 0x101d0a288;  /* 0x100a2a890 */
    *(uint64_t *)(frame + 0xba0) = 0x101c73840;  /* 0x100a2a894 */
    *(uint64_t *)(frame + 0xbd0) = 0x101d0a268;  /* 0x100a2a8a0 */
    *(uint64_t *)(frame + 0xbc0) = 0x101d0a278;  /* 0x100a2a8ac */
    *(uint64_t *)(frame + 0xbf0) = 0x101d0a258;  /* 0x100a2a8b8 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c73840;  /* 0x100a2a8c4 */
    *(uint64_t *)(frame + 0xc10) = 0x101d0a238;  /* 0x100a2a8c8 */
    *(uint64_t *)(frame + 0xc00) = 0x101d0a248;  /* 0x100a2a8d4 */
    *(uint64_t *)(frame + 0xc80) = 0x101d0a1e8;  /* 0x100a2a8e0 */
    *(uint64_t *)(frame + 0xc5c) = 0x4d77;  /* 0x100a2a8e8 */
    *(uint64_t *)(frame + 0xc30) = 0x101c73840;  /* 0x100a2a8ec */
    *(uint64_t *)(frame + 0xc2c) = 0x4d7b;  /* 0x100a2a8f4 */
    *(uint64_t *)(frame + 0xc50) = 0x101d0a208;  /* 0x100a2a900 */
    *(uint64_t *)(frame + 0xc40) = 0x101d0a218;  /* 0x100a2a90c */
    *(uint64_t *)(frame + 0xc70) = 0x101d0a1f8;  /* 0x100a2a918 */
    *(uint64_t *)(frame + 0xc60) = 0x101c73840;  /* 0x100a2a924 */
    *(uint64_t *)(frame + 0xd00) = 0x101d0a188;  /* 0x100a2a928 */
    *(uint64_t *)(frame + 0xcdc) = 0x4d6e;  /* 0x100a2a930 */
    *(uint64_t *)(frame + 0xc90) = 0x101c73840;  /* 0x100a2a934 */
    *(uint64_t *)(frame + 0xc8c) = 0x4d74;  /* 0x100a2a93c */
    *(uint64_t *)(frame + 0xcb0) = 0x101d0a1c8;  /* 0x100a2a948 */
    *(uint64_t *)(frame + 0xca0) = 0x101d0a1d8;  /* 0x100a2a954 */
    *(uint64_t *)(frame + 0xcd0) = 0x101d0a1a8;  /* 0x100a2a960 */
    *(uint64_t *)(frame + 0xcc0) = 0x101d0a1b8;  /* 0x100a2a96c */
    *(uint64_t *)(frame + 0xcf0) = 0x101d0a198;  /* 0x100a2a978 */
    *(uint64_t *)(frame + 0xce0) = 0x101c73840;  /* 0x100a2a984 */
    *(uint64_t *)(frame + 0xd80) = 0x101d0a128;  /* 0x100a2a988 */
    *(uint64_t *)(frame + 0xd5c) = 0x4d65;  /* 0x100a2a990 */
    *(uint64_t *)(frame + 0xd10) = 0x101c73840;  /* 0x100a2a994 */
    *(uint64_t *)(frame + 0xd0c) = 0x4d6b;  /* 0x100a2a99c */
    *(uint64_t *)(frame + 0xd30) = 0x101d0a168;  /* 0x100a2a9a8 */
    *(uint64_t *)(frame + 0xd20) = 0x101d0a178;  /* 0x100a2a9b4 */
    *(uint64_t *)(frame + 0xd50) = 0x101d0a148;  /* 0x100a2a9c0 */
    *(uint64_t *)(frame + 0xd40) = 0x101d0a158;  /* 0x100a2a9cc */
    *(uint64_t *)(frame + 0xd70) = 0x101d0a138;  /* 0x100a2a9d8 */
    *(uint64_t *)(frame + 0xd60) = 0x101c73840;  /* 0x100a2a9e4 */
    *(uint64_t *)(frame + 0xdf0) = 0x101d0a0e8;  /* 0x100a2a9e8 */
    *(uint64_t *)(frame + 0xd9c) = 0x4d60;  /* 0x100a2a9f0 */
    *(uint64_t *)(frame + 0xd90) = 0x101c73840;  /* 0x100a2a9f4 */
    *(uint64_t *)(frame + 0xd8c) = 0x4d62;  /* 0x100a2a9fc */
    *(uint64_t *)(frame + 0xdc0) = 0x101d0a108;  /* 0x100a2aa04 */
    *(uint64_t *)(frame + 0xdb0) = 0x101d0a118;  /* 0x100a2aa10 */
    *(uint64_t *)(frame + 0xda0) = 0x101c73840;  /* 0x100a2aa14 */
    *(uint64_t *)(frame + 0xde0) = 0x101d0a0f8;  /* 0x100a2aa20 */
    *(uint64_t *)(frame + 0xdd0) = 0x101c73840;  /* 0x100a2aa24 */
    *(uint64_t *)(frame + 0xdcc) = 0x4d5c;  /* 0x100a2aa2c */
    *(uint64_t *)(frame + 0xe30) = 0x101c73840;  /* 0x100a2aa30 */
    *(uint64_t *)(frame + 0xdfc) = 0x4d59;  /* 0x100a2aa38 */
    *(uint64_t *)(frame + 0xe00) = 0x101c73840;  /* 0x100a2aa44 */
    *(uint64_t *)(frame + 0xe20) = 0x101d0a0c8;  /* 0x100a2aa48 */
    *(uint64_t *)(frame + 0xe10) = 0x101d0a0d8;  /* 0x100a2aa54 */
    *(uint64_t *)(frame + 0xe2c) = 0x4dbd;  /* 0x100a2aa5c */
    *(uint64_t *)(frame + 0x105c) = 0x4d30;  /* 0x100a2aa60 */
    *(uint64_t *)(frame + 0xe50) = 0x101c73840;  /* 0x100a2aa64 */
    *(uint64_t *)(frame + 0xe4c) = 0x4dc3;  /* 0x100a2aa68 */
    *(uint64_t *)(frame + 0xe40) = 0x101c73840;  /* 0x100a2aa6c */
    *(uint64_t *)(frame + 0xe3c) = 0x4d55;  /* 0x100a2aa74 */
    *(uint64_t *)(frame + 0xe90) = 0x101c73840;  /* 0x100a2aa78 */
    *(uint64_t *)(frame + 0xe8c) = 0x4d50;  /* 0x100a2aa80 */
    *(uint64_t *)(frame + 0xe60) = 0x101c73840;  /* 0x100a2aa84 */
    *(uint64_t *)(frame + 0xe5c) = 0x4d53;  /* 0x100a2aa8c */
    *(uint64_t *)(frame + 0xe80) = 0x101d0a0a8;  /* 0x100a2aa98 */
    *(uint64_t *)(frame + 0xe70) = 0x101d0a0b8;  /* 0x100a2aaa4 */
    *(uint64_t *)(frame + 0xf8c) = 0x4d3f;  /* 0x100a2aaac */
    *(uint64_t *)(frame + 0xecc) = 0x4d4c;  /* 0x100a2aab4 */
    *(uint64_t *)(frame + 0xea0) = 0x101c73840;  /* 0x100a2aab8 */
    *(uint64_t *)(frame + 0xe9c) = 0x4dc3;  /* 0x100a2aabc */
    *(uint64_t *)(frame + 0xec0) = 0x101d0a088;  /* 0x100a2aac8 */
    *(uint64_t *)(frame + 0xeb0) = 0x101d0a098;  /* 0x100a2aad4 */
    *(uint64_t *)(frame + 0xf0c) = 0x4d48;  /* 0x100a2aadc */
    *(uint64_t *)(frame + 0xee0) = 0x101d0a078;  /* 0x100a2aae8 */
    *(uint64_t *)(frame + 0xed0) = 0x101c73840;  /* 0x100a2aaec */
    *(uint64_t *)(frame + 0xf00) = 0x101d0a058;  /* 0x100a2aaf8 */
    *(uint64_t *)(frame + 0xef0) = 0x101d0a068;  /* 0x100a2ab04 */
    *(uint64_t *)(frame + 0xf20) = 0x101d0a048;  /* 0x100a2ab10 */
    *(uint64_t *)(frame + 0xf10) = 0x101c73840;  /* 0x100a2ab1c */
    *(uint64_t *)(frame + 0xf40) = 0x101d0a028;  /* 0x100a2ab20 */
    *(uint64_t *)(frame + 0xf30) = 0x101d0a038;  /* 0x100a2ab2c */
    *(uint64_t *)(frame + 0xf60) = 0x101d0a008;  /* 0x100a2ab38 */
    *(uint64_t *)(frame + 0xf50) = 0x101d0a018;  /* 0x100a2ab44 */
    *(uint64_t *)(frame + 0xf80) = 0x101d09fe8;  /* 0x100a2ab50 */
    *(uint64_t *)(frame + 0xf70) = 0x101d09ff8;  /* 0x100a2ab5c */
    *(uint64_t *)(frame + 0xfb0) = 0x101d09fc8;  /* 0x100a2ab68 */
    *(uint64_t *)(frame + 0xfa0) = 0x101d09fd8;  /* 0x100a2ab74 */
    *(uint64_t *)(frame + 0xf90) = 0x101c73840;  /* 0x100a2ab7c */
    *(uint64_t *)(frame + 0x100c) = 0x4d36;  /* 0x100a2ab80 */
    *(uint64_t *)(frame + 0xfbc) = 0x4d3c;  /* 0x100a2ab88 */
    *(uint64_t *)(frame + 0xfc0) = 0x101c73840;  /* 0x100a2ab94 */
    *(uint64_t *)(frame + 0xfe0) = 0x101d09fa8;  /* 0x100a2ab98 */
    *(uint64_t *)(frame + 0xfd0) = 0x101d09fb8;  /* 0x100a2aba4 */
    *(uint64_t *)(frame + 0x1000) = 0x101d09f88;  /* 0x100a2abb0 */
    *(uint64_t *)(frame + 0xff0) = 0x101d09f98;  /* 0x100a2abbc */
    *(uint64_t *)(frame + 0x1060) = 0x101c73840;  /* 0x100a2abc8 */
    *(uint64_t *)(frame + 0x1050) = 0x101d09f48;  /* 0x100a2abcc */
    *(uint64_t *)(frame + 0x1020) = 0x101d09f78;  /* 0x100a2abd8 */
    *(uint64_t *)(frame + 0x1010) = 0x101c73840;  /* 0x100a2abdc */
    *(uint64_t *)(frame + 0x1040) = 0x101d09f58;  /* 0x100a2abe8 */
    *(uint64_t *)(frame + 0x1030) = 0x101d09f68;  /* 0x100a2abf4 */
    *(uint64_t *)(frame + 0x91c) = 0x4db0;  /* 0x100a2abf8 */
    *(uint64_t *)(frame + 0x910) = 0x101d0a3b8;  /* 0x100a2ac04 */
    *(uint64_t *)(frame + 0x900) = 0x101d0a3c8;  /* 0x100a2ac10 */
    *(uint64_t *)(frame + 0x8f0) = 0x101c73840;  /* 0x100a2ac14 */
    *(uint64_t *)(frame + 0x8ec) = 0x4db3;  /* 0x100a2ac18 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d0a3d8;  /* 0x100a2ac24 */
    *(uint64_t *)(frame + 0x8d0) = 0x101d0a3e8;  /* 0x100a2ac30 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c73840;  /* 0x100a2ac34 */
    *(uint64_t *)(frame + 0x8bc) = 0x4db6;  /* 0x100a2ac38 */
    *(uint64_t *)(frame + 0x8b0) = 0x101c73840;  /* 0x100a2ac3c */
    *(uint64_t *)(frame + 0x8ac) = 0x4db7;  /* 0x100a2ac40 */
    *(uint64_t *)(frame + 0x8a0) = 0x101d0a3f8;  /* 0x100a2ac4c */
    *(uint64_t *)(frame + 0x890) = 0x101d0a408;  /* 0x100a2ac58 */
    *(uint64_t *)(frame + 0x880) = 0x101c73840;  /* 0x100a2ac5c */
    *(uint64_t *)(frame + 0x87c) = 0x4dbd;  /* 0x100a2ac60 */
    *(uint64_t *)(frame + 0x870) = 0x101d0a418;  /* 0x100a2ac6c */
    *(uint64_t *)(frame + 0x860) = 0x101d0a428;  /* 0x100a2ac78 */
    *(uint64_t *)(frame + 0x850) = 0x101c73840;  /* 0x100a2ac7c */
    *(uint64_t *)(frame + 0x84c) = 0x4dc0;  /* 0x100a2ac88 */
    *(uint64_t *)(frame + 0x840) = 0x101d0a438;  /* 0x100a2ac8c */
    *(uint64_t *)(frame + 0x830) = 0x101d0a448;  /* 0x100a2ac98 */
    *(uint64_t *)(frame + 0x820) = 0x101c73840;  /* 0x100a2ac9c */
    *(uint64_t *)(frame + 0x81c) = 0x4dc3;  /* 0x100a2aca0 */
    *(uint64_t *)(frame + 0x810) = 0x101d0a458;  /* 0x100a2acac */
    *(uint64_t *)(frame + 0x800) = 0x101d0a468;  /* 0x100a2acb8 */
    *(uint64_t *)(frame + 0x7f0) = 0x101c73840;  /* 0x100a2acbc */
    *(uint64_t *)(frame + 0x7ec) = 0x4dc9;  /* 0x100a2acc4 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d0a478;  /* 0x100a2acd0 */
    *(uint64_t *)(frame + 0x7d0) = 0x101d0a488;  /* 0x100a2acdc */
    *(uint64_t *)(frame + 0x7c0) = 0x101c73840;  /* 0x100a2ace0 */
    *(uint64_t *)(frame + 0x7bc) = 0x4dc6;  /* 0x100a2ace4 */
    *(uint64_t *)(frame + 0x7b0) = 0x101d0a498;  /* 0x100a2acf0 */
    *(uint64_t *)(frame + 0x7a0) = 0x101d0a4a8;  /* 0x100a2acfc */
    *(uint64_t *)(frame + 0x790) = 0x101c73840;  /* 0x100a2ad00 */
    *(uint64_t *)(frame + 0x78c) = 0x4dca;  /* 0x100a2ad04 */
    *(uint64_t *)(frame + 0x780) = 0x101c73840;  /* 0x100a2ad08 */
    *(uint64_t *)(frame + 0x77c) = 0x4dcb;  /* 0x100a2ad10 */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100a2ad14 */
    *(uint64_t *)(frame + 0x76c) = 0x4dce;  /* 0x100a2ad18 */
    *(uint64_t *)(frame + 0x760) = 0x101d0a4b8;  /* 0x100a2ad24 */
    *(uint64_t *)(frame + 0x750) = 0x101d0a4c8;  /* 0x100a2ad30 */
    *(uint64_t *)(frame + 0x740) = 0x101d0a4d8;  /* 0x100a2ad3c */
    *(uint64_t *)(frame + 0x730) = 0x101d0a4e8;  /* 0x100a2ad48 */
    *(uint64_t *)(frame + 0x720) = 0x101c73840;  /* 0x100a2ad4c */
    *(uint64_t *)(frame + 0x71c) = 0x4dd1;  /* 0x100a2ad50 */
    *(uint64_t *)(frame + 0x710) = 0x101d0a4f8;  /* 0x100a2ad5c */
    *(uint64_t *)(frame + 0x700) = 0x101d0a508;  /* 0x100a2ad68 */
    *(uint64_t *)(frame + 0x6f0) = 0x101c73840;  /* 0x100a2ad6c */
    *(uint64_t *)(frame + 0x6ec) = 0x4c59;  /* 0x100a2ad74 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100a2ad78 */
    *(uint64_t *)(frame + 0x6dc) = 0x4c5c;  /* 0x100a2ad80 */
    *(uint64_t *)(frame + 0x6d0) = 0x101c73840;  /* 0x100a2ad84 */
    *(uint64_t *)(frame + 0x6cc) = 0x4c5f;  /* 0x100a2ad8c */
    *(uint64_t *)(frame + 0x6c0) = 0x101c73840;  /* 0x100a2ad90 */
    *(uint64_t *)(frame + 0x6bc) = 0x4c62;  /* 0x100a2ad98 */
    *(uint64_t *)(frame + 0x6b0) = 0x101c73840;  /* 0x100a2ad9c */
    *(uint64_t *)(frame + 0x6ac) = 0x4c67;  /* 0x100a2ada4 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c73840;  /* 0x100a2ada8 */
    *(uint64_t *)(frame + 0x69c) = 0x4c6a;  /* 0x100a2adb0 */
    *(uint64_t *)(frame + 0x690) = 0x101c73840;  /* 0x100a2adb4 */
    *(uint64_t *)(frame + 0x68c) = 0x4c6d;  /* 0x100a2adbc */
    *(uint64_t *)(frame + 0x680) = 0x101c73840;  /* 0x100a2adc0 */
    *(uint64_t *)(frame + 0x67c) = 0x4c71;  /* 0x100a2adc8 */
    *(uint64_t *)(frame + 0x670) = 0x101c73840;  /* 0x100a2adcc */
    *(uint64_t *)(frame + 0x66c) = 0x4c75;  /* 0x100a2add4 */
    *(uint64_t *)(frame + 0x660) = 0x101c73840;  /* 0x100a2add8 */
    *(uint64_t *)(frame + 0x65c) = 0x4c79;  /* 0x100a2ade0 */
    *(uint64_t *)(frame + 0x650) = 0x101c73840;  /* 0x100a2ade4 */
    *(uint64_t *)(frame + 0x64c) = 0x4c7c;  /* 0x100a2adec */
    *(uint64_t *)(frame + 0x640) = 0x101c73840;  /* 0x100a2adf0 */
    *(uint64_t *)(frame + 0x63c) = 0x4c7f;  /* 0x100a2adf8 */
    *(uint64_t *)(frame + 0x630) = 0x101c73840;  /* 0x100a2adfc */
    *(uint64_t *)(frame + 0x62c) = 0x4c82;  /* 0x100a2ae04 */
    *(uint64_t *)(frame + 0x620) = 0x101c73840;  /* 0x100a2ae08 */
    *(uint64_t *)(frame + 0x61c) = 0x4c85;  /* 0x100a2ae10 */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100a2ae14 */
    *(uint64_t *)(frame + 0x60c) = 0x4c89;  /* 0x100a2ae1c */
    *(uint64_t *)(frame + 0x600) = 0x101c73840;  /* 0x100a2ae20 */
    *(uint64_t *)(frame + 0x5fc) = 0x4c8d;  /* 0x100a2ae28 */
    *(uint64_t *)(frame + 0x5f0) = 0x101c73840;  /* 0x100a2ae2c */
    *(uint64_t *)(frame + 0x5ec) = 0x4c90;  /* 0x100a2ae34 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c73840;  /* 0x100a2ae38 */
    *(uint64_t *)(frame + 0x5dc) = 0x4c94;  /* 0x100a2ae40 */
    *(uint64_t *)(frame + 0x5d0) = 0x101c73840;  /* 0x100a2ae44 */
    *(uint64_t *)(frame + 0x5cc) = 0x4c98;  /* 0x100a2ae4c */
    *(uint64_t *)(frame + 0x5c0) = 0x101c73840;  /* 0x100a2ae50 */
    *(uint64_t *)(frame + 0x5bc) = 0x4c9e;  /* 0x100a2ae58 */
    *(uint64_t *)(frame + 0x5b0) = 0x101c73840;  /* 0x100a2ae5c */
    *(uint64_t *)(frame + 0x5ac) = 0x4ca1;  /* 0x100a2ae64 */
    *(uint64_t *)(frame + 0x5a0) = 0x101c73840;  /* 0x100a2ae68 */
    *(uint64_t *)(frame + 0x59c) = 0x4ca4;  /* 0x100a2ae70 */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100a2ae74 */
    *(uint64_t *)(frame + 0x58c) = 0x4ca8;  /* 0x100a2ae7c */
    *(uint64_t *)(frame + 0x580) = 0x101c73840;  /* 0x100a2ae80 */
    *(uint64_t *)(frame + 0x57c) = 0x4cab;  /* 0x100a2ae88 */
    *(uint64_t *)(frame + 0x570) = 0x101c73840;  /* 0x100a2ae8c */
    *(uint64_t *)(frame + 0x56c) = 0x4cae;  /* 0x100a2ae94 */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100a2ae98 */
    *(uint64_t *)(frame + 0x55c) = 0x4cb1;  /* 0x100a2aea0 */
    *(uint64_t *)(frame + 0x550) = 0x101c73840;  /* 0x100a2aea4 */
    *(uint64_t *)(frame + 0x54c) = 0x4cb5;  /* 0x100a2aeac */
    *(uint64_t *)(frame + 0x540) = 0x101c73840;  /* 0x100a2aeb0 */
    *(uint64_t *)(frame + 0x53c) = 0x4cbb;  /* 0x100a2aeb8 */
    *(uint64_t *)(frame + 0x530) = 0x101c73840;  /* 0x100a2aebc */
    *(uint64_t *)(frame + 0x52c) = 0x4cbe;  /* 0x100a2aec4 */
    *(uint64_t *)(frame + 0x520) = 0x101c73840;  /* 0x100a2aec8 */
    *(uint64_t *)(frame + 0x51c) = 0x4cc1;  /* 0x100a2aed0 */
    *(uint64_t *)(frame + 0x510) = 0x101c73840;  /* 0x100a2aed4 */
    *(uint64_t *)(frame + 0x50c) = 0x4cc4;  /* 0x100a2aedc */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100a2aee0 */
    *(uint64_t *)(frame + 0x4fc) = 0x4cc8;  /* 0x100a2aee8 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c73840;  /* 0x100a2aeec */
    *(uint64_t *)(frame + 0x4ec) = 0x4ccb;  /* 0x100a2aef4 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c73840;  /* 0x100a2aef8 */
    *(uint64_t *)(frame + 0x4dc) = 0x4cce;  /* 0x100a2af00 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c73840;  /* 0x100a2af04 */
    *(uint64_t *)(frame + 0x4cc) = 0x4cd2;  /* 0x100a2af0c */
    *(uint64_t *)(frame + 0x4c0) = 0x101c73840;  /* 0x100a2af10 */
    *(uint64_t *)(frame + 0x4bc) = 0x4cd6;  /* 0x100a2af18 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c73840;  /* 0x100a2af1c */
    *(uint64_t *)(frame + 0x4ac) = 0x4cda;  /* 0x100a2af24 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100a2af28 */
    *(uint64_t *)(frame + 0x49c) = 0x4cdd;  /* 0x100a2af30 */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100a2af34 */
    *(uint64_t *)(frame + 0x48c) = 0x4ce1;  /* 0x100a2af3c */
    *(uint64_t *)(frame + 0x480) = 0x101c73840;  /* 0x100a2af40 */
    *(uint64_t *)(frame + 0x47c) = 0x4ce5;  /* 0x100a2af48 */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100a2af4c */
    *(uint64_t *)(frame + 0x46c) = 0x4ce9;  /* 0x100a2af54 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100a2af58 */
    *(uint64_t *)(frame + 0x45c) = 0x4cec;  /* 0x100a2af60 */
    *(uint64_t *)(frame + 0x450) = 0x101c73840;  /* 0x100a2af64 */
    *(uint64_t *)(frame + 0x44c) = 0x4cf0;  /* 0x100a2af6c */
    *(uint64_t *)(frame + 0x440) = 0x101c73840;  /* 0x100a2af70 */
    *(uint64_t *)(frame + 0x43c) = 0x4cf4;  /* 0x100a2af78 */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100a2af7c */
    *(uint64_t *)(frame + 0x42c) = 0x4cf7;  /* 0x100a2af84 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100a2af88 */
    *(uint64_t *)(frame + 0x41c) = 0x4cfa;  /* 0x100a2af90 */
    *(uint64_t *)(frame + 0x410) = 0x101c73840;  /* 0x100a2af94 */
    *(uint64_t *)(frame + 0x40c) = 0x4cfd;  /* 0x100a2af9c */
    *(uint64_t *)(frame + 0x400) = 0x101c73840;  /* 0x100a2afa0 */
    *(uint64_t *)(frame + 0x3fc) = 0x4d00;  /* 0x100a2afa8 */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100a2afac */
    *(uint64_t *)(frame + 0x3ec) = 0x4d06;  /* 0x100a2afb4 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c73840;  /* 0x100a2afb8 */
    *(uint64_t *)(frame + 0x3dc) = 0x4d0a;  /* 0x100a2afc0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c73840;  /* 0x100a2afc4 */
    *(uint64_t *)(frame + 0x3cc) = 0x4d0d;  /* 0x100a2afcc */
    *(uint64_t *)(frame + 0x3c0) = 0x101c73840;  /* 0x100a2afd0 */
    *(uint64_t *)(frame + 0x3bc) = 0x4d12;  /* 0x100a2afd8 */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100a2afdc */
    *(uint64_t *)(frame + 0x3ac) = 0x4d15;  /* 0x100a2afe4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c73840;  /* 0x100a2afe8 */
    *(uint64_t *)(frame + 0x39c) = 0x4d18;  /* 0x100a2aff0 */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100a2aff4 */
    *(uint64_t *)(frame + 0x38c) = 0x4d1b;  /* 0x100a2affc */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100a2b000 */
    *(uint64_t *)(frame + 0x37c) = 0x4d1e;  /* 0x100a2b008 */
    *(uint64_t *)(frame + 0x370) = 0x101c73840;  /* 0x100a2b00c */
    *(uint64_t *)(frame + 0x36c) = 0x4d21;  /* 0x100a2b014 */
    *(uint64_t *)(frame + 0x360) = 0x101c73840;  /* 0x100a2b018 */
    *(uint64_t *)(frame + 0x35c) = 0x4d25;  /* 0x100a2b020 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100a2b024 */
    *(uint64_t *)(frame + 0x34c) = 0x4d29;  /* 0x100a2b02c */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100a2b030 */
    *(uint64_t *)(frame + 0x33c) = 0x4d2d;  /* 0x100a2b038 */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100a2b03c */
    *(uint64_t *)(frame + 0x32c) = 0x4d31;  /* 0x100a2b044 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100a2b048 */
    *(uint64_t *)(frame + 0x31c) = 0x4d34;  /* 0x100a2b050 */
    *(uint64_t *)(frame + 0x310) = 0x101c73840;  /* 0x100a2b054 */
    *(uint64_t *)(frame + 0x30c) = 0x4d37;  /* 0x100a2b05c */
    *(uint64_t *)(frame + 0x300) = 0x101c73840;  /* 0x100a2b060 */
    *(uint64_t *)(frame + 0x2fc) = 0x4d3a;  /* 0x100a2b068 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100a2b06c */
    *(uint64_t *)(frame + 0x2ec) = 0x4d3d;  /* 0x100a2b074 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100a2b078 */
    *(uint64_t *)(frame + 0x2dc) = 0x4d40;  /* 0x100a2b080 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100a2b084 */
    *(uint64_t *)(frame + 0x2cc) = 0x4d43;  /* 0x100a2b08c */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100a2b090 */
    *(uint64_t *)(frame + 0x2bc) = 0x4d46;  /* 0x100a2b098 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100a2b09c */
    *(uint64_t *)(frame + 0x2ac) = 0x4d49;  /* 0x100a2b0a4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c73840;  /* 0x100a2b0a8 */
    *(uint64_t *)(frame + 0x29c) = 0x4d4d;  /* 0x100a2b0b0 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100a2b0b4 */
    *(uint64_t *)(frame + 0x28c) = 0x4d51;  /* 0x100a2b0bc */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100a2b0c0 */
    *(uint64_t *)(frame + 0x27c) = 0x4d57;  /* 0x100a2b0c8 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100a2b0cc */
    *(uint64_t *)(frame + 0x26c) = 0x4d5a;  /* 0x100a2b0d4 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100a2b0d8 */
    *(uint64_t *)(frame + 0x25c) = 0x4d5d;  /* 0x100a2b0e0 */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100a2b0e4 */
    *(uint64_t *)(frame + 0x24c) = 0x4d63;  /* 0x100a2b0ec */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100a2b0f0 */
    *(uint64_t *)(frame + 0x23c) = 0x4d66;  /* 0x100a2b0f8 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100a2b0fc */
    *(uint64_t *)(frame + 0x22c) = 0x4d69;  /* 0x100a2b104 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100a2b108 */
    *(uint64_t *)(frame + 0x21c) = 0x4d6c;  /* 0x100a2b110 */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100a2b114 */
    *(uint64_t *)(frame + 0x20c) = 0x4d6f;  /* 0x100a2b11c */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100a2b120 */
    *(uint64_t *)(frame + 0x1fc) = 0x4d72;  /* 0x100a2b128 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100a2b12c */
    *(uint64_t *)(frame + 0x1ec) = 0x4d75;  /* 0x100a2b134 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100a2b138 */
    *(uint64_t *)(frame + 0x1dc) = 0x4d78;  /* 0x100a2b140 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100a2b144 */
    *(uint64_t *)(frame + 0x1cc) = 0x4d7c;  /* 0x100a2b14c */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100a2b150 */
    *(uint64_t *)(frame + 0x1bc) = 0x4d7f;  /* 0x100a2b158 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100a2b15c */
    *(uint64_t *)(frame + 0x1ac) = 0x4d83;  /* 0x100a2b164 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100a2b168 */
    *(uint64_t *)(frame + 0x19c) = 0x4d88;  /* 0x100a2b170 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100a2b174 */
    *(uint64_t *)(frame + 0x18c) = 0x4d8d;  /* 0x100a2b17c */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100a2b180 */
    *(uint64_t *)(frame + 0x17c) = 0x4d91;  /* 0x100a2b188 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100a2b18c */
    *(uint64_t *)(frame + 0x16c) = 0x4d95;  /* 0x100a2b194 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100a2b198 */
    *(uint64_t *)(frame + 0x15c) = 0x4d9b;  /* 0x100a2b1a0 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100a2b1a4 */
    *(uint64_t *)(frame + 0x14c) = 0x4d9e;  /* 0x100a2b1ac */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100a2b1b0 */
    *(uint64_t *)(frame + 0x13c) = 0x4da1;  /* 0x100a2b1b8 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100a2b1bc */
    *(uint64_t *)(frame + 0x12c) = 0x4da7;  /* 0x100a2b1c4 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100a2b1c8 */
    *(uint64_t *)(frame + 0x11c) = 0x4dae;  /* 0x100a2b1d0 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100a2b1d4 */
    *(uint64_t *)(frame + 0x10c) = 0x4db1;  /* 0x100a2b1dc */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100a2b1e0 */
    *(uint64_t *)(frame + 0xfc) = 0x4db4;  /* 0x100a2b1e8 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100a2b1ec */
    *(uint64_t *)(frame + 0xec) = 0x4db8;  /* 0x100a2b1f4 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100a2b1f8 */
    *(uint64_t *)(frame + 0xdc) = 0x4dbb;  /* 0x100a2b200 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100a2b204 */
    *(uint64_t *)(frame + 0xcc) = 0x4dbe;  /* 0x100a2b20c */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100a2b210 */
    *(uint64_t *)(frame + 0xbc) = 0x4dc1;  /* 0x100a2b218 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100a2b21c */
    *(uint64_t *)(frame + 0xac) = 0x4dc4;  /* 0x100a2b224 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100a2b228 */
    *(uint64_t *)(frame + 0x9c) = 0x4dc7;  /* 0x100a2b230 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100a2b234 */
    *(uint64_t *)(frame + 0x8c) = 0x4dcc;  /* 0x100a2b23c */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100a2b240 */
    *(uint64_t *)(frame + 0x7c) = 0x4dcf;  /* 0x100a2b248 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100a2b24c */
    *(uint64_t *)(frame + 0x6c) = 0x4dd2;  /* 0x100a2b254 */
    if (((v9_9da0 * 0xe86d2e8e) == 0xa42541bf ) goto L_100a2b260;  /* 0x100a2b25c */
    goto L_100a2b268;  /* 0x100a2b25c */
    /* 0x100a2b29c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2c) = 0x0;  /* 0x100a2b2bc */
    goto L_100a2b2d0;  /* dispatch[0] */  /* 0x100a2b2cc */
    *(uint64_t *)(frame + 0xc0c) = 0x0;  /* 0x100a2b340 */
    goto L_100a2b364;  /* dispatch[0] */  /* 0x100a2b350 */
    uint64_t t_b358 = (uint64_t)_objc_retain(a0);  /* 0x100a2b358 */
    _objc_retain(a1);  /* 0x100a2b360 */
    uint64_t t_b3b4 = (uint64_t)_objc_retain(a0);  /* 0x100a2b3b4 */
    _objc_retain(a1);  /* 0x100a2b3bc */
    *(uint64_t *)(frame + 0xbfc) = ((0x1947c28b6 & ~ 0x1c7e90d40) + 0x50f641ab - (0x50f641ab & (0x1947c28b6 & ~ 0x1c7e90d40)) < 0x839b71ca ? 1 : 0);  /* 0x100a2b3c0 */
    uint64_t v8_b3c8 = dispatch_table_101d09748[((0x1947c28b6 & ~ 0x1c7e90d40) + 0x50f641ab - (0x50f641ab & (0x1947c28b6 & ~ 0x1c7e90d40)) < 0x839b71ca ? 1 : 0)];  /* 0x100a2b3c8 */
    goto *(v8_b3c8);  /* unresolved indirect jump */  /* 0x100a2b3d0 */
    *(uint64_t *)(frame + 0xbdc) = 0x1;  /* 0x100a2b424 */
    goto L_100a2fd28;  /* dispatch[1] */  /* 0x100a2b438 */
    *(uint64_t *)(frame + 0x73c) = 0x1;  /* 0x100a2b460 */
    goto L_100a2d38c;  /* dispatch[1] */  /* 0x100a2b470 */
    /* 0x100a2b498: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x15ac) = 0x0;  /* 0x100a2b4e0 */
    /* 0x100a2b524: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x159c) = ((0x73aeec9ded7ccfea & ~ 0x73aeec9da1548ec8) & 0xa6191068 >> 0x3 >> 0x37 == 0x9e23dc60 ? 1 : 0);  /* 0x100a2b534 */
    uint64_t v14_b53c = dispatch_table_101d09b88[((0x73aeec9ded7ccfea & ~ 0x73aeec9da1548ec8) & 0xa6191068 >> 0x3 >> 0x37 == 0x9e23dc60 ? 1 : 0)];  /* 0x100a2b53c */
    goto *(v14_b53c);  /* unresolved indirect jump */  /* 0x100a2b544 */
    uint64_t v8_b550 = (((0x1947c28b6 & ~ 0x1c7e90d40) + 0x50f641ab - (0x50f641ab & (0x1947c28b6 & ~ 0x1c7e90d40)) < 0x839b71ca ? 1 : 0) == 0 ? 1 : 0);  /* 0x100a2b550 */
    *(uint64_t *)(frame + 0x158c) = v8_b550;  /* 0x100a2b554 */
    goto *(dispatch_101d09b98[v8_b550]);  /* table 101d09b98, 64 entries; first: 0x100a2bfcc, 0x100a2b568, 0x100a2c76c, 0x100a2c76c, 0x100a2c76c, 0x100a2c7b0 ... */  /* 0x100a2b564 */
    /* 0x100a2b5a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x152c) = ((0x51caffdc & ~ 0x1b5307bb) | (0x1b5307bb & ~ 0x51caffdc) ^ 0x1ece3085 > 0xafc791f5 ? 1 : 0);  /* 0x100a2b5e8 */
    uint64_t v14_b624 = (0x5fd59671 | ~ 0xfabd9e27 + 0xfabd9e27) + 0x1 & 0x53c46ce8 + (0x5fd59671 | ~ 0xfabd9e27 + 0xfabd9e27) + 0x1 | 0x53c46ce8;  /* 0x100a2b624 */
    *(uint64_t *)(frame + 0x151c) = ((v14_b624 | 0x221ef5d4) > 0xec90556c ? 1 : 0);  /* 0x100a2b634 */
    if (((v14_b624 | 0x221ef5d4) > 0xec90556c ) goto L_100a2b604;  /* 0x100a2b644 */
    goto L_100a2b648;  /* 0x100a2b644 */
    id r_b64c = [*(uint64_t *)(frame + 0x40) boolValue:0x4db3];  /* 0x100a2b64c */
    *(uint64_t *)(frame + 0x150c) = r_b64c;  /* 0x100a2b650 */
    goto *(dispatch_101d09be8[r_b64c]);  /* table 101d09be8, 64 entries; first: 0x100a2b664, 0x100a2b6d0, 0x100a2f9b4, 0x100a2f9b0, 0x100a2fa10, 0x100a2f9b0 ... */  /* 0x100a2b660 */
    *(uint64_t *)(frame + 0x14fc) = ((0xff11590bdb3745a8 & ~ 0xf27f952d) & ~ 0x90b3fe8 == 0x8a73525c ? 1 : 0);  /* 0x100a2b6b8 */
    if (((0xff11590bdb3745a8 & ~ 0xf27f952d) & ~ 0x90b3fe8 == 0x8a73525c ) goto L_100a2f9b0;  /* 0x100a2b6cc */
    goto L_100a2f9b4;  /* 0x100a2b6cc */
    id r_b6d8 = objc_msgSend(a2, *(uint64_t *)(frame + 0x30));  /* 0x100a2b6d8 */
    *(uint64_t *)(frame + 0x149c) = ((0x40101b01b1a9fcd | ~ 0xd636720a) + 0xfad2279e < 0x2817d660 ? 1 : 0);  /* 0x100a2b748 */
    if (((0x40101b01b1a9fcd | ~ 0xd636720a) + 0xfad2279e < 0x2817d660 ) goto L_100a2b75c;  /* 0x100a2b758 */
    goto L_100a2b75c;  /* 0x100a2b758 */
    /* 0x100a2b778: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x148c) = 0x0;  /* 0x100a2b7a8 */
    goto L_100a2b7bc;  /* dispatch[0] */  /* 0x100a2b7b8 */
    *(uint64_t *)(frame + 0x146c) = (r_b6d8 == 0x0 ? 1 : 0);  /* 0x100a2b7c8 */
    if ((r_b6d8 == 0x0 ) goto L_100a2bfcc;  /* 0x100a2b7d8 */
    goto L_100a2b7dc;  /* 0x100a2b7d8 */
    *(uint64_t *)(frame + 0x145c) = 0x0;  /* 0x100a2b81c */
    uint64_t v15_b860 = (0x4fe504c8 & ~ 0xe432d868 - 0xfbbce168) | 0x6bb7e175 & ~ (0x4fe504c8 & ~ 0xe432d868 - 0xfbbce168) ^ 0x6bb7e175 - 0x11b806eb;  /* 0x100a2b860 */
    /* 0x100a2b868: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x144c) = ((v15_b860 + 0x28b6053a) >> 0x3f < 0x55aa0d3a ? 1 : 0);  /* 0x100a2b878 */
    if (((v15_b860 + 0x28b6053a) >> 0x3f < 0x55aa0d3a ) goto L_100a2b88c;  /* 0x100a2b888 */
    goto L_100a2b83c;  /* 0x100a2b888 */
    id r_b894 = objc_msgSend(a3, *(uint64_t *)(frame + 0x30));  /* 0x100a2b894 */
    *(uint64_t *)(frame + 0x142c) = ((0xda7cadb9c0348a14 & ~ 0xb307ac96) - (0xb307ac96 & ~ 0xda7cadb9c0348a14) & 0x56827cb4 < 0xb59545cc ? 1 : 0);  /* 0x100a2b908 */
    /* 0x100a2b938: umull x14, w14, w11 */
    /* 0x100a2b95c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x141c) = 0x1;  /* 0x100a2b96c */
    goto L_100a2b980;  /* dispatch[1] */  /* 0x100a2b97c */
    *(uint64_t *)(frame + 0x140c) = (r_b894 == 0x0 ? 1 : 0);  /* 0x100a2b98c */
    if ((r_b894 == 0x0 ) goto L_100a2bfcc;  /* 0x100a2b99c */
    goto L_100a2b9a0;  /* 0x100a2b99c */
    uint64_t v10_b9fc = (0x7f9238e67f2471cb & ~ 0xecc3f3c8) - (0xecc3f3c8 & ~ 0x7f9238e67f2471cb) & ~ 0xe15e97ea * (0xe15e97ea & ~ (0x7f9238e67f2471cb & ~ 0xecc3f3c8) - (0xecc3f3c8 & ~ 0x7f9238e67f2471cb));  /* 0x100a2b9fc */
    uint64_t v8_ba08 = (0x7f9238e67f2471cb & ~ 0xecc3f3c8) - (0xecc3f3c8 & ~ 0x7f9238e67f2471cb) | 0xe15e97ea madd (0x7f9238e67f2471cb & ~ 0xecc3f3c8) - (0xecc3f3c8 & ~ 0x7f9238e67f2471cb) & 0xe15e97ea;  /* 0x100a2ba08 */
    *(uint64_t *)(frame + 0x13fc) = (v8_ba08 > 0xcf72c2f8 ? 1 : 0);  /* 0x100a2ba1c */
    if ((v8_ba08 > 0xcf72c2f8 ) goto L_100a2ba30;  /* 0x100a2ba2c */
    goto L_100a2ba30;  /* 0x100a2ba2c */
    *(uint64_t *)(frame + 0x13ec) = ((0xef8e20cd / 0x9d6f8ec2) * 0xe6295209 ^ 0x40d2015 & 0x441da815 > 0xe2432347 ? 1 : 0);  /* 0x100a2ba78 */
    if (((0xef8e20cd / 0x9d6f8ec2) * 0xe6295209 ^ 0x40d2015 & 0x441da815 > 0xe2432347 ) goto L_100a2ba30;  /* 0x100a2ba88 */
    goto L_100a2ba8c;  /* 0x100a2ba88 */
    uint64_t t_baa0 = sub_100a136f4(0x1018e489c, 0x81, 0x4db3, 0x101d09f68, a4, a5);  /* 0x100a2baa0 */
    uint64_t t_baa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_baa0);  /* 0x100a2baa8 */
    *(uint64_t *)(frame + 0x13cc) = 0x0;  /* 0x100a2badc */
    *(uint64_t *)(frame + 0x8) = t_baa8;  /* 0x100a2baf8 */
    *(uint64_t *)(frame + 0x13bc) = 0x0;  /* 0x100a2bb1c */
    goto L_100a2bb30;  /* dispatch[0] */  /* 0x100a2bb2c */
    id r_bb3c = objc_msgSend(a0, *(uint64_t *)(frame + 0x28));  /* 0x100a2bb3c */
    uint64_t t_bb44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bb3c);  /* 0x100a2bb44 */
    *(uint64_t *)(frame + 0x139c) = 0x1;  /* 0x100a2bb90 */
    *(uint64_t *)(frame + 0x138c) = 0x0;  /* 0x100a2bbd4 */
    goto L_100a2bbe8;  /* dispatch[0] */  /* 0x100a2bbe4 */
    *(uint64_t *)(frame + 0x136c) = ((0x20295c81 / 0xf1e9e72b) | ~ 0xf8ca96d7 == 0xab644295 ? 1 : 0);  /* 0x100a2bc2c */
    if (((0x20295c81 / 0xf1e9e72b) | ~ 0xf8ca96d7 == 0xab644295 ) goto L_100a30eac;  /* 0x100a2bc3c */
    goto L_100a30eac;  /* 0x100a2bc3c */
    /* 0x100a2bc98: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x129c) = 0x1;  /* 0x100a2bcb0 */
    *(uint64_t *)(frame + 0x128c) = 0x0;  /* 0x100a2bcf8 */
    goto L_100a2f9a4;  /* dispatch[0] */  /* 0x100a2bd08 */
L_100a2bd14:;
    /* 0x100a2bd4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x75c) = 0x0;  /* 0x100a2bd70 */
    goto L_100a2bdbc;  /* dispatch[0] */  /* 0x100a2bd88 */
    _objc_release(0xb3375841);  /* 0x100a2bd90 */
    _objc_release(t_baa8);  /* 0x100a2bd98 */
    _objc_release(a0);  /* 0x100a2bda0 */
    _objc_release(t_bb44);  /* 0x100a2bda8 */
    _objc_release(frame + 0xf0);  /* 0x100a2bdb0 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100a2bdb8 */
    uint64_t v9_bdf8 = (0x15f365adf | ~ 0x5714904b) & ~ (0x15f365adf & ~ 0x5714904b) | ~ 0x949c5ad4 * (0x15f365adf | ~ 0x5714904b) & ~ (0x15f365adf & ~ 0x5714904b) & ~ 0x949c5ad4;  /* 0x100a2bdf8 */
    uint64_t v8_be04 = (0x949c5ad4 | ~ (0x15f365adf | ~ 0x5714904b) & ~ (0x15f365adf & ~ 0x5714904b)) madd (0x949c5ad4 & ~ (0x15f365adf | ~ 0x5714904b) & ~ (0x15f365adf & ~ 0x5714904b));  /* 0x100a2be04 */
    _objc_release(0xb3375841);  /* 0x100a2be1c */
    _objc_release(t_baa8);  /* 0x100a2be24 */
    _objc_release(a0);  /* 0x100a2be2c */
    _objc_release(t_bb44);  /* 0x100a2be34 */
    _objc_release(frame + 0xf0);  /* 0x100a2be3c */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100a2be44 */
    *(uint64_t *)(frame + 0x74c) = (v8_be04 != 0xf7d0fbdf ? 1 : 0);  /* 0x100a2be48 */
    if ((v8_be04 != 0xf7d0fbdf ) goto L_100a2be60;  /* 0x100a2be5c */
    goto L_100a2bdbc;  /* 0x100a2be5c */
    return 0x0;  /* 0x100a2be84 */
    /* 0x100a2bf08: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0xacc) = 0x1;  /* 0x100a2bf2c */
    uint64_t v16_bfa0 = (0xb0daf286 & ~ 0x19452adfbe585350) | (0x19452adfbe585350 & ~ 0xb0daf286) ^ (0xb0daf286 & ~ 0x464a8c11) | (0x464a8c11 & ~ 0xb0daf286);  /* 0x100a2bfa0 */
    *(uint64_t *)(frame + 0xabc) = (v16_bfa0 != 0x9025d9bf ? 1 : 0);  /* 0x100a2bfac */
    goto *(*(uint64_t *)((*(uint64_t *)(t_baa8 + 0x9d0)) + (v16_bfa0 != 0x9025d9bf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a2bfbc */
    goto L_100a2f7e8;  /* 0x100a2bfc8 */
L_100a2bfcc:;
    *(uint64_t *)(frame + 0x80c) = 0x0;  /* 0x100a2c024 */
    goto L_100a2c050;  /* dispatch[0] */  /* 0x100a2c03c */
    _objc_release(frame + 0xf0);  /* 0x100a2c044 */
    _objc_release(a0);  /* 0x100a2c04c */
    _objc_release(frame + 0xf0);  /* 0x100a2c0b0 */
    _objc_release(a0);  /* 0x100a2c0b8 */
    *(uint64_t *)(frame + 0x7fc) = 0x1;  /* 0x100a2c0bc */
    goto L_100a2c050;  /* dispatch[1] */  /* 0x100a2c0cc */
L_100a2c0d0:;
    *(uint64_t *)(frame + 0x185c) = 0x1;  /* 0x100a2c0e4 */
    /* 0x100a2c114: umull x14, w14, w11 */
    uint64_t v14_c128 = (0xfd88dd1c / 0x432cb004) >> 0x3f + 0x23dff2cf & ~ 0xb896c49d - (0xb896c49d & ~ (0xfd88dd1c / 0x432cb004) >> 0x3f + 0x23dff2cf);  /* 0x100a2c128 */
    *(uint64_t *)(frame + 0x184c) = (v14_c128 > 0xc2d41bc4 ? 1 : 0);  /* 0x100a2c134 */
    if ((v14_c128 > 0xc2d41bc4 ) goto L_100a2c108;  /* 0x100a2c144 */
    goto L_100a2c148;  /* 0x100a2c144 */
    uint64_t v12_c18c = (0x14779b0d & ~ 0xde909f09) - (0xde909f09 & ~ 0x14779b0d) & ~ 0xed5a5bad * (0xed5a5bad & ~ (0x14779b0d & ~ 0xde909f09) - (0xde909f09 & ~ 0x14779b0d));  /* 0x100a2c18c */
    uint64_t v10_c198 = (0x14779b0d & ~ 0xde909f09) - (0xde909f09 & ~ 0x14779b0d) | 0xed5a5bad madd (0x14779b0d & ~ 0xde909f09) - (0xde909f09 & ~ 0x14779b0d) & 0xed5a5bad;  /* 0x100a2c198 */
    /* 0x100a2c1a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x182c) = ((v10_c198 >> 0x3d) + 0x3602a09d > 0xcfeec700 ? 1 : 0);  /* 0x100a2c1c8 */
    if (((v10_c198 >> 0x3d) + 0x3602a09d > 0xcfeec700 ) goto L_100a30f18;  /* 0x100a2c1d8 */
    goto L_100a30f18;  /* 0x100a2c1d8 */
    *(uint64_t *)(frame + 0x177c) = ((*(uint64_t *)(frame + 0x40)) == 0x0 ? 1 : 0);  /* 0x100a2c1e8 */
    if (((*(uint64_t *)(frame + 0x40)) == 0x0 ) goto L_100a2c694;  /* 0x100a2c1f8 */
    goto L_100a2c1fc;  /* 0x100a2c1f8 */
    /* 0x100a2c224: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x169c) = ((0x5587e039 & ~ 0x70d17198 - 0x7ade71da) - 0x0 + 0x0 >> 0x1f - 0xe116d25 + 0x173b16a37 < 0xcd25aad1 ? 1 : 0);  /* 0x100a2c270 */
    uint64_t v8_c278 = dispatch_table_101d09aa8[((0x5587e039 & ~ 0x70d17198 - 0x7ade71da) - 0x0 + 0x0 >> 0x1f - 0xe116d25 + 0x173b16a37 < 0xcd25aad1 ? 1 : 0)];  /* 0x100a2c278 */
    goto *(v8_c278);  /* unresolved indirect jump */  /* 0x100a2c280 */
    *(uint64_t *)(frame + 0x168c) = 0x1;  /* 0x100a2c290 */
    goto *(0x80080a4200a2c2a4);  /* unresolved indirect jump */  /* 0x100a2c2a0 */
    uint64_t v11_c304 = (0x83a1358 / 0x271d19cd) | 0x494a9ed1 madd (0x83a1358 / 0x271d19cd) & 0x494a9ed1 - 0x9f81135c | ~ 0x727f2134 * (0x83a1358 / 0x271d19cd) | 0x494a9ed1 madd (0x83a1358 / 0x271d19cd) & 0x494a9ed1 - 0x9f81135c & ~ 0x727f2134;  /* 0x100a2c304 */
    uint64_t v9_c310 = (0x83a1358 / 0x271d19cd) | 0x494a9ed1 madd (0x83a1358 / 0x271d19cd) & 0x494a9ed1 - 0x9f81135c | 0x727f2134 madd (0x83a1358 / 0x271d19cd) | 0x494a9ed1 madd (0x83a1358 / 0x271d19cd) & 0x494a9ed1 - 0x9f81135c & 0x727f2134;  /* 0x100a2c310 */
    *(uint64_t *)(frame + 0x166c) = (v9_c310 > 0x8c280941 ? 1 : 0);  /* 0x100a2c324 */
    *(uint64_t *)(frame + 0x165c) = 0x0;  /* 0x100a2c348 */
    goto L_100a2c35c;  /* dispatch[0] */  /* 0x100a2c358 */
    id r_c360 = objc_msgSend(0x4008000000000213, *(uint64_t *)(frame + 0x48));  /* 0x100a2c360 */
    /* 0x100a2c3a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x164c) = ((0x3529bd3d | ~ (0xeea17d41 & ~ 0x35512fb2)) - 0x74fa84a2 >> 0x3e < 0x1afc722f ? 1 : 0);  /* 0x100a2c3c0 */
    *(uint64_t *)(frame + 0x163c) = 0x0;  /* 0x100a2c404 */
    goto L_100a2c3e0;  /* dispatch[0] */  /* 0x100a2c414 */
    id r_c41c = objc_msgSend(*(uint64_t *)(frame + 0x40), *(uint64_t *)(frame + 0x38));  /* 0x100a2c41c */
    /* 0x100a2c474: umull x13, w12, w13 */
    *(uint64_t *)(frame + 0x162c) = ((0x102c8207 & ~ 0xa7c82076) << 0x1 - 0xb7e4a271 + 0x3d9e5c72 - 0x0 + 0x0 >> 0x1f * 0x8e7fd5a8 > 0xc60ffb99 ? 1 : 0);  /* 0x100a2c4a4 */
    uint64_t v15_c4e8 = (0x715d9f6d & ~ 0x2dee9706) - 0xe0a65c61 - 0xb795c7df + 0xe0a65c61 & 0xc9550170 & ~ (0x715d9f6d & ~ 0x2dee9706) - 0xe0a65c61 - 0xb795c7df + 0xe0a65c61 & ~ 0xc9550170;  /* 0x100a2c4e8 */
    *(uint64_t *)(frame + 0x161c) = ((0x964dc730 & ~ v15_c4e8) | (v15_c4e8 & ~ 0x964dc730) != 0xb9233884 ? 1 : 0);  /* 0x100a2c500 */
    if (((0x964dc730 & ~ v15_c4e8) | (v15_c4e8 & ~ 0x964dc730) != 0xb9233884 ) goto L_100a2c514;  /* 0x100a2c510 */
    goto L_100a2c4b8;  /* 0x100a2c510 */
    *(uint64_t *)(frame + 0x160c) = r_c41c;  /* 0x100a2c518 */
    goto *(dispatch_101d09b28[r_c41c]);  /* table 101d09b28, 64 entries; first: 0x100a2bfcc, 0x100a2c52c, 0x100a2c59c, 0x100a2c59c, 0x100a2c59c, 0x100a2c5b0 ... */  /* 0x100a2c528 */
    uint64_t t_c530 = (uint64_t)_CFGetTypeID(*(uint64_t *)(frame + 0x40), *(uint64_t *)(frame + 0x38), r_c360);  /* 0x100a2c530 */
    /* 0x100a2c560: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15fc) = 0x1;  /* 0x100a2c594 */
    *(uint64_t *)(frame + 0x15ec) = 0x1;  /* 0x100a2c59c */
    goto *(0x80080a4200a2c5b0);  /* unresolved indirect jump */  /* 0x100a2c5ac */
    _CFBooleanGetTypeID(t_c530, *(uint64_t *)(frame + 0x38), r_c360);  /* 0x100a2c5b0 */
    /* 0x100a2c5fc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15dc) = 0x0;  /* 0x100a2c628 */
    goto L_100a2c63c;  /* dispatch[0] */  /* 0x100a2c638 */
    uint64_t v10_c67c = ((0xb4a2f50d & ~ 0x693ff800) - (0x693ff800 & ~ 0xb4a2f50d) + 0x5fb92f53 & 0x5d3bdf8c | ~ 0x56776905 < 0x1a61c7d2 ? 1 : 0);  /* 0x100a2c67c */
    *(uint64_t *)(frame + 0x15cc) = v10_c67c;  /* 0x100a2c680 */
    goto *(dispatch_101d09b68[v10_c67c]);  /* table 101d09b68, 64 entries; first: 0x100a2b474, 0x100a2c63c, 0x100a2b504, 0x100a2b504, 0x100a2b548, 0x100a2b504 ... */  /* 0x100a2c690 */
    *(uint64_t *)(frame + 0x176c) = 0x0;  /* 0x100a2c6e0 */
    goto L_100a30e40;  /* dispatch[0] */  /* 0x100a2c6f4 */
    *(uint64_t *)(frame + 0x156c) = 0x1;  /* 0x100a2c740 */
    /* 0x100a2c78c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x155c) = 0x1;  /* 0x100a2c79c */
    goto L_100a2c7b0;  /* dispatch[1] */  /* 0x100a2c7ac */
L_100a2c7b0:;
    *(uint64_t *)(frame + 0x7dc) = ((0xdca4ad51 / 0x378d1833) & 0x28050bf1 * 0x6e582aeb & 0x32cecb33 < 0xa6e4d783 ? 1 : 0);  /* 0x100a2c808 */
    if (((0xdca4ad51 / 0x378d1833) & 0x28050bf1 * 0x6e582aeb & 0x32cecb33 < 0xa6e4d783 ) goto L_100a2f174;  /* 0x100a2c820 */
    goto L_100a2f16c;  /* 0x100a2c820 */
    _objc_release(0x0);  /* 0x100a2c828 */
    _objc_release(0x0);  /* 0x100a2c87c */
    *(uint64_t *)(frame + 0x17bc) = ((*(uint64_t *)(frame + 0x20) - 0xfd59ff167a887a1a) ^ 0xe6ce307c < 0xb1454f30 ? 1 : 0);  /* 0x100a2c880 */
    if (((*(uint64_t *)(frame + 0x20) - 0xfd59ff167a887a1a) ^ 0xe6ce307c < 0xb1454f30 ) goto L_100a2c894;  /* 0x100a2c890 */
    goto L_100a2c82c;  /* 0x100a2c890 */
    *(uint64_t *)(frame + 0x179c) = ((0x1d6fffbb & ~ 0xd4baf13) - 0x384965c2 - 0xea575454 + 0x974f4c55 - 0x86ddd28c > 0xafbf98a8 ? 1 : 0);  /* 0x100a2c8fc */
    /* 0x100a2c93c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x178c) = 0x0;  /* 0x100a2c94c */
    goto L_100a2c1dc;  /* dispatch[0] */  /* 0x100a2c95c */
    /* 0x100a2c98c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbbc) = 0x0;  /* 0x100a2c9d8 */
    goto L_100a30874;  /* dispatch[0] */  /* 0x100a2c9ec */
    /* 0x100a2ca28: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x9ac) = ((0x7b304c6f & ~ 0xbb195cee) | (0xbb195cee & ~ 0x7b304c6f) >> 0x5 >> 0x34 * 0xaa4c9029 == 0xcb0b3af0 ? 1 : 0);  /* 0x100a2ca4c */
    *(uint64_t *)(frame + 0x99c) = ((0xabc6cbe7 & ~ 0x247e5c6f6) | (0x247e5c6f6 & ~ 0xabc6cbe7) + 0x43c022b4 > 0xa731ddba ? 1 : 0);  /* 0x100a2ca98 */
    uint64_t v14_caa0 = dispatch_table_101d0a388[((0xabc6cbe7 & ~ 0x247e5c6f6) | (0x247e5c6f6 & ~ 0xabc6cbe7) + 0x43c022b4 > 0xa731ddba ? 1 : 0)];  /* 0x100a2caa0 */
    goto *(v14_caa0);  /* unresolved indirect jump */  /* 0x100a2caa8 */
    *(uint8_t *)(0x5714904b) = 0x1;  /* 0x100a2cae0 */
    *(uint64_t *)(frame + 0xddc) = ((0xa5d880e6 & ~ 0x2b45d349) | 0xfc37e3a4 + 0xabc6cbe7 == 0x3b40aeee ? 1 : 0);  /* 0x100a2cae4 */
    if (((0xa5d880e6 & ~ 0x2b45d349) | 0xfc37e3a4 + 0xabc6cbe7 == 0x3b40aeee ) goto L_100a2e254;  /* 0x100a2caf4 */
    goto L_100a2e2a4;  /* 0x100a2caf4 */
    uint64_t v11_cb54 = (0x6c3cffc1 & ~ 0xe746f9df - 0xf7b705df) & ~ (0x6c3cffc1 & ~ 0xe746f9df - 0xf7b705df) ^ 0x7c8f4324 | 0x107ef064 * 0x18fc72d1;  /* 0x100a2cb54 */
    *(uint64_t *)(frame + 0xa3c) = (v11_cb54 < 0xcb37adee ? 1 : 0);  /* 0x100a2cb68 */
    *(uint64_t *)(frame + 0xa2c) = 0x0;  /* 0x100a2cbb0 */
    goto L_100a2cbc4;  /* dispatch[0] */  /* 0x100a2cbc0 */
    goto L_100a2ef54;  /* 0x100a2cbc4 */
L_100a2cbc8:;
    *(uint64_t *)(frame + 0x83c) = 0x1;  /* 0x100a2cbe8 */
    goto *(0x80080a4200a2cc08);  /* unresolved indirect jump */  /* 0x100a2cbfc */
    _objc_release(t_baa8);  /* 0x100a2cc04 */
    uint64_t v8_cc40 = (0x533edd00 & ~ 0xa1095567) | (0xa1095567 & ~ 0x533edd00) ^ (0x533edd00 & ~ 0xa36f286d) | (0xa36f286d & ~ 0x533edd00) | ~ (0xa1095567 | ~ 0xa36f286d);  /* 0x100a2cc40 */
    /* 0x100a2cc50: umull x8, w8, w9 */
    _objc_release(t_baa8);  /* 0x100a2cc6c */
    *(uint64_t *)(frame + 0x82c) = ((v8_cc40 + 0x49ac436d) >> 0x3a < 0xdf17d6f ? 1 : 0);  /* 0x100a2cc70 */
    if (((v8_cc40 + 0x49ac436d) >> 0x3a < 0xdf17d6f ) goto L_100a2c7b0;  /* 0x100a2cc80 */
    goto L_100a2cc08;  /* 0x100a2cc80 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a2cc84 */
    *(uint64_t *)(frame + 0x106c) = (((v8_cc40 + 0x49ac436d) >> 0x3a < 0xdf17d6f ? 1 : 0) == 0 ? 1 : 0);  /* 0x100a2cc90 */
    if ((((v8_cc40 + 0x49ac436d) >> 0x3a < 0xdf17d6f ? 1 : 0) == 0 ) goto L_100a2efcc;  /* 0x100a2cca0 */
    goto L_100a2cca4;  /* 0x100a2cca0 */
    uint64_t v9_cd08 = ((0x2ae5b076 & ~ 0x3377d0b9) - (0x3377d0b9 & ~ 0x2ae5b076) - 0xec7b0a61 - 0xf2aad038 + 0xec7b0a61 | 0x3affffff != 0x6f1df1cd ? 1 : 0);  /* 0x100a2cd08 */
    *(uint64_t *)(frame + 0x104c) = v9_cd08;  /* 0x100a2cd0c */
    /* 0x100a2cd48: eon w13, w13, w8 */
    *(uint64_t *)(frame + 0x103c) = ((0x809f4d39 & ~ 0x55a5a5c) & ~ 0x1fcf0d55 << 0x1 - (0x809f4d39 & ~ 0x55a5a5c) | 0x5ffb375f != 0xa0b491c0 ? 1 : 0);  /* 0x100a2cd64 */
    uint64_t v13_cd6c = dispatch_table_101d09f58[((0x809f4d39 & ~ 0x55a5a5c) & ~ 0x1fcf0d55 << 0x1 - (0x809f4d39 & ~ 0x55a5a5c) | 0x5ffb375f != 0xa0b491c0 ? 1 : 0)];  /* 0x100a2cd6c */
    goto *(v13_cd6c);  /* unresolved indirect jump */  /* 0x100a2cd74 */
    [t_baa8 doubleValue:r_c360];  /* 0x100a2cd7c */
    /* 0x100a2cd80: fmov d8, d0 */
    /* 0x100a2cdc8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x102c) = ((0x387f3c6c & ~ 0x25fe4dc0) - (0x25fe4dc0 & ~ 0x387f3c6c) < 0x3220f09e ? 1 : 0);  /* 0x100a2ce00 */
    if (((0x387f3c6c & ~ 0x25fe4dc0) - (0x25fe4dc0 & ~ 0x387f3c6c) < 0x3220f09e ) goto L_100a2ce14;  /* 0x100a2ce10 */
    goto L_100a2ce14;  /* 0x100a2ce10 */
    uint64_t v11_ce4c = (0x9bdcaba9 & ~ 0x5c41eebb) | (0x5c41eebb & ~ 0x9bdcaba9) ^ (0x9bdcaba9 & ~ 0x90228888) | (0x90228888 & ~ 0x9bdcaba9) + 0x7455adda;  /* 0x100a2ce4c */
    *(uint64_t *)(frame + 0x101c) = ((v11_ce4c & ~ (0x84dfc476 ^ v11_ce4c)) > 0x32a16c86 ? 1 : 0);  /* 0x100a2ce68 */
    if (((v11_ce4c & ~ (0x84dfc476 ^ v11_ce4c)) > 0x32a16c86 ) goto L_100a2ce14;  /* 0x100a2ce78 */
    goto L_100a2ce7c;  /* 0x100a2ce78 */
    *(uint64_t *)(frame + 0xffc) = ((0x627dfe1c | ~ 0x17d7a0b2b3899d1e + 0x17d7a0b2b3899d1e) + 0x1 | 0x4d9eab7c + 0xb97830a8 > 0x1ed0ca0a ? 1 : 0);  /* 0x100a2cef0 */
    *(uint64_t *)(frame + 0xfec) = 0x0;  /* 0x100a2cf04 */
    goto L_100a2cf18;  /* dispatch[0] */  /* 0x100a2cf14 */
    id r_cf20 = objc_msgSend(t_baa8, ((v8_cc40 + 0x49ac436d) >> 0x3a < 0xdf17d6f ? 1 : 0));  /* 0x100a2cf20 */
    /* 0x100a2cf64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfdc) = ((0xb9e1e841 & ~ 0x7f) | (0x7f & ~ 0xb9e1e841) ^ 0x8fe14bd3 > 0x8d3816c8 ? 1 : 0);  /* 0x100a2cf9c */
    if (((0xb9e1e841 & ~ 0x7f) | (0x7f & ~ 0xb9e1e841) ^ 0x8fe14bd3 > 0x8d3816c8 ) goto L_100a2cfb0;  /* 0x100a2cfac */
    goto L_100a2cfb0;  /* 0x100a2cfac */
    uint64_t v9_d000 = (0xef500715 & ~ 0xa424288a) | (0xa424288a & ~ 0xef500715) ^ (0xef500715 & ~ 0x4dc66ae9) | (0x4dc66ae9 & ~ 0xef500715) | ~ (0xa424288a | ~ 0x4dc66ae9);  /* 0x100a2d000 */
    *(uint64_t *)(frame + 0xfcc) = (v9_d000 > 0xd7ef1ab4 ? 1 : 0);  /* 0x100a2d014 */
    if ((v9_d000 > 0xd7ef1ab4 ) goto L_100a2d028;  /* 0x100a2d024 */
    goto L_100a2cfb0;  /* 0x100a2d024 */
    /* 0x100a2d058: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfac) = 0x0;  /* 0x100a2d070 */
    goto L_100a2d08c;  /* dispatch[0] */  /* 0x100a2d088 */
    *(uint64_t *)(frame + 0xf9c) = ((0x44d91907 | ~ 0x9fcf986a) > 0x81ac7abe ? 1 : 0);  /* 0x100a2d0b8 */
    if (((0x44d91907 | ~ 0x9fcf986a) > 0x81ac7abe ) goto L_100a2d0cc;  /* 0x100a2d0c8 */
    goto L_100a2d10c;  /* 0x100a2d0c8 */
    *(uint64_t *)(frame + 0xf9c) = ((0x44d91907 | ~ 0x9fcf986a) > 0x81ac7abe ? 1 : 0);  /* 0x100a2d0f8 */
    if (((0x44d91907 | ~ 0x9fcf986a) > 0x81ac7abe ) goto L_100a2d0cc;  /* 0x100a2d108 */
    goto L_100a2d10c;  /* 0x100a2d108 */
    /* 0x100a2d10c: scvtf d0, x0 */
    /* 0x100a2d13c: umull x10, w10, w11 */
    uint64_t v10_d170 = ((0xeb86da3b / 0x34c0be3d) >> 0x39 + (0xeb86da3b / 0x34c0be3d) >> 0x39 & 0xfffffff9 - 0xfbb501f9 ^ 0xffcb7c4e < 0x739dce5c ? 1 : 0);  /* 0x100a2d170 */
    *(uint64_t *)(frame + 0xf7c) = v10_d170;  /* 0x100a2d174 */
    *(uint64_t *)(frame + 0xf6c) = 0x0;  /* 0x100a2d1d4 */
    goto L_100a2d1e8;  /* dispatch[0] */  /* 0x100a2d1e4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a2d1e8 */
    /* 0x100a2d1ec: fcmp d8, d0 */
    *(uint64_t *)(frame + 0xf5c) = 0x1;  /* 0x100a2d1f4 */
    goto L_100a2efcc;  /* dispatch[1] */  /* 0x100a2d204 */
    *(uint64_t *)(frame + 0xf4c) = ((0x22917695 | ~ 0x32217ec6) & 0x32b17ed7 ^ 0xc1004820 | 0x1ef5b7de > 0xdb242c6b ? 1 : 0);  /* 0x100a2d26c */
    /* 0x100a2d2a8: umull x16, w15, w12 */
    *(uint64_t *)(frame + 0xf3c) = 0x1;  /* 0x100a2d2c8 */
    goto L_100a2d2dc;  /* dispatch[1] */  /* 0x100a2d2d8 */
    id r_d2e4 = objc_msgSend(0xef500715, ((v8_cc40 + 0x49ac436d) >> 0x3a < 0xdf17d6f ? 1 : 0));  /* 0x100a2d2e4 */
    /* 0x100a2d348: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xf2c) = 0x0;  /* 0x100a2d370 */
    goto L_100a2ebfc;  /* dispatch[0] */  /* 0x100a2d380 */
    _objc_release(0xb3375841);  /* 0x100a2d388 */
    _objc_release(0xb3375841);  /* 0x100a2d390 */
    *(uint64_t *)(frame + 0x72c) = 0;  /* 0x100a2d394 */
    goto *(0x80080a4200a2f6bc);  /* unresolved indirect jump */  /* 0x100a2d3a4 */
    /* 0x100a2d3c4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd6c) = 0x0;  /* 0x100a2d400 */
    goto L_100a2d414;  /* dispatch[0] */  /* 0x100a2d410 */
    *(uint64_t *)(frame + 0xd4c) = 0x0;  /* 0x100a2d44c */
    *(uint64_t *)(frame + 0xd3c) = 0x0;  /* 0x100a2d488 */
    goto L_100a2d470;  /* dispatch[0] */  /* 0x100a2d498 */
    [t_baa8 longValue:r_c360];  /* 0x100a2d4a0 */
    /* 0x100a2d4d0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd2c) = 0x0;  /* 0x100a2d500 */
    goto L_100a2d514;  /* dispatch[0] */  /* 0x100a2d510 */
    uint64_t v10_d538 = (0x895a7b0f & ~ 0x6e6abd89) - (0x6e6abd89 & ~ 0x895a7b0f) + 0x7f3788c0 - (0x7f3788c0 & (0x895a7b0f & ~ 0x6e6abd89) - (0x6e6abd89 & ~ 0x895a7b0f));  /* 0x100a2d538 */
    /* 0x100a2d544: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd1c) = ((v10_d538 >> 0x39) | 0x8c8653ce madd (v10_d538 >> 0x39) & 0x8c8653ce < 0x1fecd96f ? 1 : 0);  /* 0x100a2d578 */
    if (((v10_d538 >> 0x39) | 0x8c8653ce madd (v10_d538 >> 0x39) & 0x8c8653ce < 0x1fecd96f ) goto L_100a2d514;  /* 0x100a2d588 */
    goto L_100a2d58c;  /* 0x100a2d588 */
    /* 0x100a2d5c8: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xcfc) = 0x1;  /* 0x100a2d5f4 */
    goto L_100a2d60c;  /* dispatch[1] */  /* 0x100a2d604 */
    *(uint64_t *)(0x49ac436d + 0x10) = 0;  /* 0x100a2d608 */
    *(uint64_t *)(0x49ac436d + 0x10) = 0;  /* 0x100a2d65c */
    *(uint64_t *)(frame + 0xcec) = 0x1;  /* 0x100a2d660 */
    goto L_100a2d674;  /* dispatch[1] */  /* 0x100a2d670 */
    *(uint64_t *)(frame + 0xccc) = ((0xd837dddb / 0x2802e4e7) ^ 0x21b34002 | 0xca40357d + 0xba1b6b4 > 0x440cd731 ? 1 : 0);  /* 0x100a2d6cc */
    if (((0xd837dddb / 0x2802e4e7) ^ 0x21b34002 | 0xca40357d + 0xba1b6b4 > 0x440cd731 ) goto L_100a3047c;  /* 0x100a2d6dc */
    goto L_100a30474;  /* 0x100a2d6dc */
    *(uint64_t *)(frame + 0xa6c) = ((0x10cd54b2 | ~ 0x76f07f6f) * 0x7f0d00c & 0xe33c28e4 + 0x549ecfa1 < 0xc2b5f149 ? 1 : 0);  /* 0x100a2d740 */
    if (((0x10cd54b2 | ~ 0x76f07f6f) * 0x7f0d00c & 0xe33c28e4 + 0x549ecfa1 < 0xc2b5f149 ) goto L_100a2d75c;  /* 0x100a2d750 */
    goto L_100a2d754;  /* 0x100a2d750 */
    _objc_release(0xe650b5ed);  /* 0x100a2d758 */
    _objc_release(0xe650b5ed);  /* 0x100a2d7a8 */
    *(uint64_t *)(frame + 0xa5c) = 0x0;  /* 0x100a2d7ac */
    goto L_100a2caf8;  /* dispatch[0] */  /* 0x100a2d7bc */
    uint64_t v10_d800 = (0xb16fa28b | dispatch_table_101d0a328[0x0]) madd (0xb16fa28b & dispatch_table_101d0a328[0x0]) & ~ 0x880a76a5 - (0x880a76a5 & ~ (0xb16fa28b | dispatch_table_101d0a328[0x0]) madd (0xb16fa28b & dispatch_table_101d0a328[0x0]));  /* 0x100a2d800 */
    *(uint64_t *)(frame + 0x1a2c) = (v10_d800 > 0x23ac52cf ? 1 : 0);  /* 0x100a2d81c */
    if ((v10_d800 > 0x23ac52cf ) goto L_100a2d830;  /* 0x100a2d82c */
    goto L_100a2d7c0;  /* 0x100a2d82c */
    *(uint64_t *)(frame + 0x1a0c) = ((0x87780010 & ~ 0x4bffa9a4) < 0x4abba86b ? 1 : 0);  /* 0x100a2d89c */
    if (((0x87780010 & ~ 0x4bffa9a4) < 0x4abba86b ) goto L_100a2d8b0;  /* 0x100a2d8ac */
    goto L_100a2d8b0;  /* 0x100a2d8ac */
    uint64_t v11_d910 = ((0xd59754ef | ~ (0x23bcc21f613eabc8 | ~ 0x2eafac5a)) madd (0xd59754ef & ~ (0x23bcc21f613eabc8 | ~ 0x2eafac5a)) > 0xe0df6a8e ? 1 : 0);  /* 0x100a2d910 */
    *(uint64_t *)(frame + 0x19fc) = v11_d910;  /* 0x100a2d914 */
    goto *(dispatch_101d09898[v11_d910]);  /* table 101d09898, 64 entries; first: 0x100a2d928, 0x100a2d8b0, 0x100a2d9a4, 0x100a2d9a4, 0x100a2d9dc, 0x100a2d9a4 ... */  /* 0x100a2d924 */
    *(uint64_t *)(frame + 0x19dc) = 0x0;  /* 0x100a2d990 */
    *(uint64_t *)(frame + 0x19cc) = 0x0;  /* 0x100a2d9c8 */
    goto L_100a2d9dc;  /* dispatch[0] */  /* 0x100a2d9d8 */
    id r_d9ec = objc_msgSend(0x4008000000000221, 0x680d234d);  /* 0x100a2d9ec */
    uint64_t t_d9f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d9ec);  /* 0x100a2d9f4 */
    uint64_t v10_da58 = ((0x981d97b6 / 0x14effd01) * 0x87f96075 ^ 0xf2382a62 + (0x981d97b6 / 0x14effd01) * 0x87f96075 & 0xf2382a62 + 0x1b8b3101 <= 0x775e10dd ? 1 : 0);  /* 0x100a2da58 */
    *(uint64_t *)(frame + 0x19bc) = v10_da58;  /* 0x100a2da5c */
    goto *(dispatch_101d098c8[v10_da58]);  /* table 101d098c8, 64 entries; first: 0x100a2da70, 0x100a2da70, 0x100a2dadc, 0x100a2da70, 0x100a2db48, 0x100a2db48 ... */  /* 0x100a2da6c */
    /* 0x100a2da90: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x19ac) = 0x0;  /* 0x100a2dac8 */
    goto L_100a2dadc;  /* dispatch[0] */  /* 0x100a2dad8 */
    *(uint64_t *)(frame + 0x48) = @selector(class);  /* 0x100a2dae4 */
    /* 0x100a2db0c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x197c) = ((0x825b1e66 / 0x4416bd76) >> 0x3e == 0xda781ce7 ? 1 : 0);  /* 0x100a2db28 */
    *(uint64_t *)(frame + 0x196c) = 0x1;  /* 0x100a2db84 */
    goto L_100a2db98;  /* dispatch[1] */  /* 0x100a2db94 */
    id r_db9c = [0x4008000000000212 class:0xe650b5ed];  /* 0x100a2db9c */
    uint64_t v10_dc10 = ((0xd78dbe0 / 0x5060ca71) | 0xf8fce0a3 madd (0xd78dbe0 / 0x5060ca71) & 0xf8fce0a3 + 0xd6323bb4 | 0xe990213b < 0xa66f406b ? 1 : 0);  /* 0x100a2dc10 */
    *(uint64_t *)(frame + 0x194c) = v10_dc10;  /* 0x100a2dc18 */
    *(uint64_t *)(frame + 0x193c) = 0x1;  /* 0x100a2dc84 */
    goto L_100a2dc38;  /* dispatch[1] */  /* 0x100a2dc94 */
    *(uint64_t *)(frame + 0x38) = @selector(isKindOfClass:);  /* 0x100a2dc9c */
    [t_d9f4 isKindOfClass:r_db9c];  /* 0x100a2dca0 */
    *(uint64_t *)(frame + 0x192c) = 0;  /* 0x100a2dcb8 */
    /* 0x100a2dd00: umull x15, w15, w12 */
    uint64_t v16_dd08 = 0xe03b58cf & ~ (0xe15018 & ~ 0x36a3e664) | (0x36a3e664 & ~ 0xe15018) ^ (0xe15018 & ~ 0x13ecc7e) | (0x13ecc7e & ~ 0xe15018) >> 0x3e;  /* 0x100a2dd08 */
    uint64_t v15_dd0c = 0xe03b58cf | ~ (0xe15018 & ~ 0x36a3e664) | (0x36a3e664 & ~ 0xe15018) ^ (0xe15018 & ~ 0x13ecc7e) | (0x13ecc7e & ~ 0xe15018) >> 0x3e;  /* 0x100a2dd0c */
    *(uint64_t *)(frame + 0x191c) = ((v15_dd0c & ~ v16_dd08) * 0x4dc34845 > 0xd83b8f74 ? 1 : 0);  /* 0x100a2dd24 */
    if (((v15_dd0c & ~ v16_dd08) * 0x4dc34845 > 0xd83b8f74 ) goto L_100a2dcdc;  /* 0x100a2dd34 */
    goto L_100a2dd38;  /* 0x100a2dd34 */
    *(uint64_t *)(frame + 0x190c) = 0;  /* 0x100a2dd40 */
    goto *(dispatch_101d09948[0]);  /* table 101d09948, 64 entries; first: 0x100a2dd54, 0x100a2dd60, 0x100a2def0, 0x100a2def0, 0x100a2b43c, 0x100a2def0 ... */  /* 0x100a2dd50 */
    _objc_release(t_d9f4);  /* 0x100a2dd58 */
    goto L_100a2bd14;  /* 0x100a2dd5c */
L_100a2dd60:;
    _objc_retain(t_d9f4);  /* 0x100a2dd64 */
    uint64_t t_dd80 = sub_100a136f4(0x1018e481b, 0x81, r_db9c, 0x0, 0x0, a5);  /* 0x100a2dd80 */
    _objc_retainAutoreleasedReturnValue(t_dd80);  /* 0x100a2dd88 */
    goto L_100a2c0d0;  /* 0x100a2dd8c */
L_100a2dd90:;
    *(uint64_t *)(frame + 0x16fc) = 0x1;  /* 0x100a2ddd8 */
    *(uint64_t *)(frame + 0x16ec) = ((0x16dc9fd6 / 0x41e63f45 + 0x101ada0dd) > 0xe88e0aba ? 1 : 0);  /* 0x100a2de14 */
    if (((0x16dc9fd6 / 0x41e63f45 + 0x101ada0dd) > 0xe88e0aba ) goto L_100a2ddfc;  /* 0x100a2de24 */
    goto L_100a30140;  /* 0x100a2de24 */
    *(uint64_t *)(frame + 0x18ec) = 0x1;  /* 0x100a2dec8 */
    *(uint64_t *)(frame + 0x18dc) = ((0xcd16a4c4 | ~ 0x8b672165) & 0xcf77a5e5 + 0xf128fcc1 | 0x4d563cd9 & 0xed573cdb < 0x424584b4 ? 1 : 0);  /* 0x100a2df1c */
    uint64_t v14_df24 = dispatch_table_101d09968[((0xcd16a4c4 | ~ 0x8b672165) & 0xcf77a5e5 + 0xf128fcc1 | 0x4d563cd9 & 0xed573cdb < 0x424584b4 ? 1 : 0)];  /* 0x100a2df24 */
    goto *(v14_df24);  /* unresolved indirect jump */  /* 0x100a2df2c */
    *(uint64_t *)(frame + 0x18ac) = ((0x58f55ef5 & ~ 0xa86964d6) - (0xa86964d6 & ~ 0x58f55ef5) | 0xf34f7f50 == 0x84fed2a5 ? 1 : 0);  /* 0x100a2df84 */
    *(uint64_t *)(frame + 0x189c) = ((0x2baff0757f7ffb & ~ 0x2baff0607e612b) < 0xa2e92a22 ? 1 : 0);  /* 0x100a2dfe4 */
    if (((0x2baff0757f7ffb & ~ 0x2baff0607e612b) < 0xa2e92a22 ) goto L_100a30234;  /* 0x100a2dff4 */
    goto L_100a2dfa4;  /* 0x100a2dff4 */
L_100a2dff8:;
    *(uint64_t *)(frame + 0x108c) = 0x0;  /* 0x100a2e054 */
    /* 0x100a2e0a4: umull x14, w14, w10 */
    /* 0x100a2e0b0: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x107c) = 0x1;  /* 0x100a2e0c8 */
    goto L_100a2cc84;  /* dispatch[1] */  /* 0x100a2e0d8 */
    uint64_t t_e0e0 = (uint64_t)__Unwind_Resume(0, 0x81, r_db9c);  /* 0x100a2e0e0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a2e0e4 */
    *(uint64_t *)(frame + 0xedc) = (t_e0e0 < 0x1 ? 1 : 0);  /* 0x100a2e0f0 */
    if ((t_e0e0 < 0x1 ) goto L_100a2efcc;  /* 0x100a2e100 */
    goto L_100a2e104;  /* 0x100a2e100 */
    /* 0x100a2e15c: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0xe1c) = 0x0;  /* 0x100a2e17c */
    uint64_t v16_e1c8 = (0x12f2792db | ~ 0x3cb25edd) & 0x69cde852 | (0x12f2792db | ~ 0x3cb25edd) & ~ 0x69cde852 ^ (0x69cde852 & ~ 0x7e6c5c2f) | (0x7e6c5c2f & ~ 0x69cde852);  /* 0x100a2e1c8 */
    /* 0x100a2e1d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xe0c) = ((v16_e1c8 | ~ (0x12f2792db | ~ 0x3cb25edd) | ~ 0x7e6c5c2f) >> 0x3c == 0x5d1b055f ? 1 : 0);  /* 0x100a2e1e4 */
    if (((v16_e1c8 | ~ (0x12f2792db | ~ 0x3cb25edd) | ~ 0x7e6c5c2f) >> 0x3c == 0x5d1b055f ) goto L_100a2e198;  /* 0x100a2e1f4 */
    goto L_100a2e1f8;  /* 0x100a2e1f4 */
    *(uint64_t *)(frame + 0xdec) = 0x0;  /* 0x100a2e238 */
    goto L_100a2e254;  /* dispatch[0] */  /* 0x100a2e250 */
    *(uint8_t *)(0x49ac436d) = 0x1;  /* 0x100a2e258 */
    *(uint8_t *)(0x49ac436d) = 0x1;  /* 0x100a2e28c */
    *(uint64_t *)(frame + 0xddc) = ((0xa5d880e6 & ~ 0x2b45d349) | 0xfc37e3a4 + 0x5c1f6ebc == 0x3b40aeee ? 1 : 0);  /* 0x100a2e290 */
    if (((0xa5d880e6 & ~ 0x2b45d349) | 0xfc37e3a4 + 0x5c1f6ebc == 0x3b40aeee ) goto L_100a2e254;  /* 0x100a2e2a0 */
    goto L_100a2e2a4;  /* 0x100a2e2a0 */
    /* 0x100a2e2d8: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xdbc) = ((0x9221c645 | ~ 0xc7d2ce67) - 0x0 + 0x0 >> 0x1f * 0x56e70c22 | 0x83c03591 < 0xcf95cef5 ? 1 : 0);  /* 0x100a2e314 */
    uint64_t v10_e31c = dispatch_table_101d0a108[((0x9221c645 | ~ 0xc7d2ce67) - 0x0 + 0x0 >> 0x1f * 0x56e70c22 | 0x83c03591 < 0xcf95cef5 ? 1 : 0)];  /* 0x100a2e31c */
    goto *(v10_e31c);  /* unresolved indirect jump */  /* 0x100a2e324 */
    *(uint64_t *)(frame + 0x0) = 0x101d0a108;  /* 0x100a2e328 */
    uint64_t t_e330 = (uint64_t)_objc_retain(0x101d0a108);  /* 0x100a2e330 */
    _objc_release(0xe650b5ed);  /* 0x100a2e338 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100a2e340 */
    uint64_t v8_e3a0 = (0xbd3768fb & ~ 0x3ab14df3) << 0x1 - 0x87862508 + (0xbd3768fb & ~ 0x3ab14df3) << 0x1 - 0x87862508 ^ 0x2f02a207 - (0xbd3768fb & ~ 0x3ab14df3) << 0x1 - 0x87862508 & ~ 0x2f02a207;  /* 0x100a2e3a0 */
    *(uint64_t *)(frame + 0xb0c) = (v8_e3a0 > 0xec022ccf ? 1 : 0);  /* 0x100a2e3b4 */
    if ((v8_e3a0 > 0xec022ccf ) goto L_100a2fca8;  /* 0x100a2e3cc */
    goto L_100a2fcb8;  /* 0x100a2e3cc */
L_100a2e3d0:;
    _objc_release(*(uint64_t *)(0x49ac436d + 0x8));  /* 0x100a2e3d4 */
    *(uint64_t *)(frame + 0x89c) = 0x0;  /* 0x100a2e428 */
    /* 0x100a2e45c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x88c) = ((0xa453cf7 / 0x2efac354) & ~ 0x538cddc2 >> 0x3e == 0xe3eed191 ? 1 : 0);  /* 0x100a2e46c */
    if (((0xa453cf7 / 0x2efac354) & ~ 0x538cddc2 >> 0x3e == 0xe3eed191 ) goto L_100a2e444;  /* 0x100a2e47c */
    goto L_100a2e480;  /* 0x100a2e47c */
    *(uint64_t *)(frame + 0x83c) = 0x1;  /* 0x100a2e49c */
    goto *(0x80080a4200a2cc08);  /* unresolved indirect jump */  /* 0x100a2e4ac */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100a2e4b4 */
    uint64_t v9_e4f8 = (0x468266f033816f20 | t_d9f4) & ~ (0x468266f033816f20 ^ t_d9f4) | ~ 0xa36f286d * (0x468266f033816f20 | t_d9f4) & ~ (0x468266f033816f20 ^ t_d9f4) & ~ 0xa36f286d;  /* 0x100a2e4f8 */
    uint64_t v8_e504 = (0x468266f033816f20 | t_d9f4) & ~ (0x468266f033816f20 ^ t_d9f4) | 0xa36f286d madd (0x468266f033816f20 | t_d9f4) & ~ (0x468266f033816f20 ^ t_d9f4) & 0xa36f286d;  /* 0x100a2e504 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100a2e528 */
    *(uint64_t *)(frame + 0x8fc) = ((v8_e504 * 0x20b0e282) != 0xd8f7355a ? 1 : 0);  /* 0x100a2e52c */
    if (((v8_e504 * 0x20b0e282) != 0xd8f7355a ) goto L_100a2e540;  /* 0x100a2e53c */
    goto L_100a2e4b0;  /* 0x100a2e53c */
    *(uint64_t *)(frame + 0x8dc) = ((0x3eeaa29fbad531f & ~ 0xd15204e9) << 0x1 - 0x3eeaa292aff57f6 < 0x3b526fa7 ? 1 : 0);  /* 0x100a2e5b8 */
    if (((0x3eeaa29fbad531f & ~ 0xd15204e9) << 0x1 - 0x3eeaa292aff57f6 < 0x3b526fa7 ) goto L_100a2f668;  /* 0x100a2e5c8 */
    goto L_100a2f660;  /* 0x100a2e5c8 */
    _objc_release(t_baa8);  /* 0x100a2e5d0 */
    *(uint64_t *)(frame + 0x12bc) = frame + 0xf0;  /* 0x100a2e5d8 */
    goto *(dispatch_101d09d98[frame + 0xf0]);  /* table 101d09d98, 64 entries; first: 0x100a2bfcc, 0x100a2e5ec, 0x100a2bcd4, 0x100a2bcd4, 0x100a2f9a4, 0x100a2bcd4 ... */  /* 0x100a2e5e8 */
    *(uint64_t *)(frame + 0x11dc) = ((0x43ee336 & ~ 0x857989c5) << 0x1 - 0x81476af3 + 0x9bcadf8f - 0xe896e8c2 - 0x9bcadf8f != 0xb236a089 ? 1 : 0);  /* 0x100a2e674 */
    uint64_t v15_e6b4 = (0x91472e38 & ~ 0x13ca38e7 - 0x91472e38 + 0x828d16df) & ~ 0xa0e537c4 - (0xa0e537c4 & ~ (0x91472e38 & ~ 0x13ca38e7 - 0x91472e38 + 0x828d16df));  /* 0x100a2e6b4 */
    *(uint64_t *)(frame + 0x11cc) = (v15_e6b4 <= 0x50c26a8d ? 1 : 0);  /* 0x100a2e6c0 */
    if ((v15_e6b4 <= 0x50c26a8d ) goto L_100a2e68c;  /* 0x100a2e6d0 */
    goto L_100a2e6d4;  /* 0x100a2e6d0 */
    uint64_t t_e6e4 = sub_100a136f4(0x1018e491d, 0x81, r_db9c, 0x0, 0x0, a5);  /* 0x100a2e6e4 */
    uint64_t t_e6ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e6e4);  /* 0x100a2e6ec */
    *(uint64_t *)(frame + 0x11bc) = 0x0;  /* 0x100a2e740 */
    /* 0x100a2e778: umull x14, w14, w10 */
    /* 0x100a2e784: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x11ac) = 0x1;  /* 0x100a2e794 */
    goto L_100a2e7a8;  /* dispatch[1] */  /* 0x100a2e7a4 */
    uint64_t v11_e808 = (0x469884dd & ~ 0x1f8def37) | (0x1f8def37 & ~ 0x469884dd) ^ 0x531c49d3 | ~ (0x1f8def37 | ~ 0x1584cd0e) & ~ 0x574cb6e6 * (0x574cb6e6 & ~ (0x469884dd & ~ 0x1f8def37) | (0x1f8def37 & ~ 0x469884dd) ^ 0x531c49d3 | ~ (0x1f8def37 | ~ 0x1584cd0e));  /* 0x100a2e808 */
    uint64_t v9_e814 = (0x469884dd & ~ 0x1f8def37) | (0x1f8def37 & ~ 0x469884dd) ^ 0x531c49d3 | ~ (0x1f8def37 | ~ 0x1584cd0e) | 0x574cb6e6 madd (0x469884dd & ~ 0x1f8def37) | (0x1f8def37 & ~ 0x469884dd) ^ 0x531c49d3 | ~ (0x1f8def37 | ~ 0x1584cd0e) & 0x574cb6e6;  /* 0x100a2e814 */
    *(uint64_t *)(frame + 0x118c) = ((v9_e814 * 0x612e0778) != 0x518a1d3f ? 1 : 0);  /* 0x100a2e834 */
    *(uint64_t *)(frame + 0x117c) = 0x0;  /* 0x100a2e874 */
    goto L_100a2e888;  /* dispatch[0] */  /* 0x100a2e884 */
    id r_e894 = objc_msgSend(t_d9f4, *(uint64_t *)(frame + 0x28));  /* 0x100a2e894 */
    uint64_t t_e89c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e894);  /* 0x100a2e89c */
    *(uint64_t *)(frame + 0x116c) = ((0x7e9ab8b0f5d4b975 & ~ 0xf62962f1) - 0xb60942a0 != 0xf188c5ad ? 1 : 0);  /* 0x100a2e92c */
    *(uint64_t *)(frame + 0x115c) = ((0xc5d0898 | ~ 0xd630b247 + 0x7526c670) & 0xb3b7d027 * 0xc04bb5f9 > 0xfd63231b ? 1 : 0);  /* 0x100a2e978 */
    if (((0xc5d0898 | ~ 0xd630b247 + 0x7526c670) & 0xb3b7d027 * 0xc04bb5f9 > 0xfd63231b ) goto L_100a2e950;  /* 0x100a2e988 */
    goto L_100a2e98c;  /* 0x100a2e988 */
    *(uint64_t *)(frame + 0x113c) = ((0x766caa9e40fd55e & ~ 0x766caa9a40b954e) + 0x5d8b823a - 0x5ae7798 - 0x5d8b823a != 0xfb735405 ? 1 : 0);  /* 0x100a2ea04 */
    uint64_t v8_ea0c = dispatch_table_101d09e88[((0x766caa9e40fd55e & ~ 0x766caa9a40b954e) + 0x5d8b823a - 0x5ae7798 - 0x5d8b823a != 0xfb735405 ? 1 : 0)];  /* 0x100a2ea0c */
    goto *(v8_ea0c);  /* unresolved indirect jump */  /* 0x100a2ea14 */
    /* 0x100a2ea78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe7c) = ((0x322940d5 & ~ 0x0) ^ 0x24a319c3 < 0xf1459085 ? 1 : 0);  /* 0x100a2eaa8 */
    if (((0x322940d5 & ~ 0x0) ^ 0x24a319c3 < 0xf1459085 ) goto L_100a2eac4;  /* 0x100a2eab8 */
    goto L_100a2eabc;  /* 0x100a2eab8 */
    _objc_release(t_e6ec);  /* 0x100a2eac0 */
    uint64_t v8_eb0c = (0xd1ff8298 & (0x19927ffb & ~ 0x2c037907 - 0x19927ffb + 0x359106fc) ^ 0xb363d6d4) | (0x19927ffb & ~ 0x2c037907 - 0x19927ffb + 0x359106fc) ^ 0x4c9c2928 & ~ 0xd1ff8298;  /* 0x100a2eb0c */
    /* 0x100a2eb24: umull x8, w8, w9 */
    _objc_release(t_e6ec);  /* 0x100a2eb40 */
    *(uint64_t *)(frame + 0xe6c) = ((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0);  /* 0x100a2eb44 */
    uint64_t v8_eb4c = dispatch_table_101d0a0b8[((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0)];  /* 0x100a2eb4c */
    goto *(v8_eb4c);  /* unresolved indirect jump */  /* 0x100a2eb54 */
    *(uint64_t *)(frame + 0xebc) = ((0x3a0afc50 & ~ (0xd164e919 | ~ 0x932c93f8)) + (0x3a0afc50 | ~ (0xd164e919 | ~ 0x932c93f8)) < 0xd744d830 ? 1 : 0);  /* 0x100a2ebb4 */
    *(uint64_t *)(frame + 0xeac) = 0x0;  /* 0x100a2ebe8 */
    goto L_100a2c7b0;  /* dispatch[0] */  /* 0x100a2ebf8 */
    uint64_t v13_ec34 = (0x101450000 | ~ (0xffffffff51472156 | ~ 0x101c58000)) & ~ 0x101c58000 * (0x101c58000 & ~ (0x101450000 | ~ (0xffffffff51472156 | ~ 0x101c58000)));  /* 0x100a2ec34 */
    uint64_t v12_ec40 = (0x101450000 | ~ (0xffffffff51472156 | ~ 0x101c58000)) | 0x101c58000 madd (0x101450000 | ~ (0xffffffff51472156 | ~ 0x101c58000)) & 0x101c58000;  /* 0x100a2ec40 */
    *(uint64_t *)(frame + 0xf1c) = (v12_ec40 < 0x7d4f7830 ? 1 : 0);  /* 0x100a2ec54 */
    if ((v12_ec40 < 0x7d4f7830 ) goto L_100a2ec68;  /* 0x100a2ec64 */
    goto L_100a2ebfc;  /* 0x100a2ec64 */
    /* 0x100a2eca0: eon w10, w10, w12 */
    uint64_t v10_ecb0 = (0x37145e0d | ~ 0xd1280a0f) & (0xd1280a0f | ~ 0x37145e0d) & ~ (0x37145e0d | ~ 0xd1280a0f) & (0xd1280a0f | ~ 0x37145e0d) & 0x80323900;  /* 0x100a2ecb0 */
    *(uint64_t *)(frame + 0xefc) = (v10_ecb0 < 0x91fcd386 ? 1 : 0);  /* 0x100a2ecc4 */
    uint64_t v15_ed14 = (0xe03bf5d1 & ~ 0x73f2a8f) | ~ (0xe03bf5d1 | ~ 0x73f2a8f) ^ 0x93ca8247 & ~ 0x7630c276 - (0xe03bf5d1 & ~ 0x73f2a8f) | ~ (0xe03bf5d1 | ~ 0x73f2a8f) ^ 0x6c357db8 & 0x7630c276;  /* 0x100a2ed14 */
    *(uint64_t *)(frame + 0xeec) = (v15_ed14 != 0xf9d03787 ? 1 : 0);  /* 0x100a2ed20 */
    if ((v15_ed14 != 0xf9d03787 ) goto L_100a2e0e4;  /* 0x100a2ed30 */
    goto L_100a2ecec;  /* 0x100a2ed30 */
    id r_ed3c = objc_msgSend(((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0), 0xe650b5ed);  /* 0x100a2ed3c */
    *(uint64_t *)(frame + 0x1b5c) = 0x1;  /* 0x100a2eda0 */
    goto L_100a30bd8;  /* dispatch[1] */  /* 0x100a2edb0 */
    /* 0x100a2edfc: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x1a6c) = ((0x79034134 & ~ 0x0) | (0x0 & ~ 0x79034134) == 0x5f5cd05e ? 1 : 0);  /* 0x100a2ee40 */
    uint64_t v14_ee84 = (0x34c0a6b8 / 0xe5adcc46 + 0x6155d3e6) | 0x31e1b2d9 madd (0x34c0a6b8 / 0xe5adcc46 + 0x6155d3e6) & 0x31e1b2d9 + 0xa2a10d96;  /* 0x100a2ee84 */
    *(uint64_t *)(frame + 0x1a5c) = (v14_ee84 > 0x9cad50a0 ? 1 : 0);  /* 0x100a2ee90 */
    if ((v14_ee84 > 0x9cad50a0 ) goto L_100a2ee58;  /* 0x100a2eea0 */
    goto L_100a2b43c;  /* 0x100a2eea0 */
    uint64_t t_eebc = sub_100a136f4(0x1018e489c, 0x81, t_e6ec, 0x0, 0x0, a5);  /* 0x100a2eebc */
    uint64_t t_eec4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_eebc);  /* 0x100a2eec4 */
    id r_eed4 = objc_msgSend(*(uint64_t *)(frame + 0x20), 0x81);  /* 0x100a2eed4 */
    uint64_t t_eedc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eed4);  /* 0x100a2eedc */
    *(uint64_t *)(0x4f75beed + 0x8) = t_eedc;  /* 0x100a2eee4 */
    *(uint64_t *)(frame + 0xd7c) = ((0xbf47834c / 0xbdc49897) & 0xb08c8720 + 0x9a6d0fe7 & 0xe85d8ce6 != 0x8f75bdca ? 1 : 0);  /* 0x100a2ef38 */
    if (((0xbf47834c / 0xbdc49897) & 0xb08c8720 + 0x9a6d0fe7 & 0xe85d8ce6 != 0x8f75bdca ) goto L_100a2d3a8;  /* 0x100a2ef4c */
    goto L_100a2d3a8;  /* 0x100a2ef4c */
L_100a2ef54:;
    *(uint64_t *)(frame + 0xa0c) = ((0x66ed6c7d & ~ 0x23e354e7 - 0xabfba517) * 0x83a03a89 | 0xa6703bc0 > 0xf53a928f ? 1 : 0);  /* 0x100a2efb8 */
    if (((0x66ed6c7d & ~ 0x23e354e7 - 0xabfba517) * 0x83a03a89 | 0xa6703bc0 > 0xf53a928f ) goto L_100a30818;  /* 0x100a2efc8 */
    goto L_100a30810;  /* 0x100a2efc8 */
    uint64_t v10_f038 = (0x5d2898e5 & ~ 0x3b5aa0df) | (0x3b5aa0df & ~ 0x5d2898e5) & ~ 0x26a77a8e * (0x26a77a8e & ~ (0x5d2898e5 & ~ 0x3b5aa0df) | (0x3b5aa0df & ~ 0x5d2898e5));  /* 0x100a2f038 */
    uint64_t v8_f044 = (0x5d2898e5 & ~ 0x3b5aa0df) | (0x3b5aa0df & ~ 0x5d2898e5) | 0x26a77a8e madd (0x5d2898e5 & ~ 0x3b5aa0df) | (0x3b5aa0df & ~ 0x5d2898e5) & 0x26a77a8e;  /* 0x100a2f044 */
    *(uint64_t *)(frame + 0x86c) = (v8_f044 > 0x3f4d9cbb ? 1 : 0);  /* 0x100a2f058 */
    if ((v8_f044 > 0x3f4d9cbb ) goto L_100a2f078;  /* 0x100a2f06c */
    goto L_100a2f070;  /* 0x100a2f06c */
    _objc_release(frame + 0xf0);  /* 0x100a2f074 */
    uint64_t v22_f0dc = ((0x9ce99cf & ~ 0xfab346600) | (0xfab346600 & ~ 0x9ce99cf) ^ (0x9ce99cf & ~ 0xfef5852d) | (0xfef5852d & ~ 0x9ce99cf) < 0x3ee0fdab ? 1 : 0);  /* 0x100a2f0dc */
    _objc_release(frame + 0xf0);  /* 0x100a2f0e4 */
    *(uint64_t *)(frame + 0x85c) = v22_f0dc;  /* 0x100a2f0e8 */
    goto *(dispatch_101d0a428[v22_f0dc]);  /* table 101d0a428, 64 entries; first: 0x100a2f078, 0x100a2bfcc, 0x100a2cc00, 0x100a2cc08, 0x100a2cc08, 0x100a2c7b0 ... */  /* 0x100a2f0f8 */
    _objc_release(t_eec4);  /* 0x100a2f100 */
    /* 0x100a2f138: umull x8, w8, w9 */
    _objc_release(t_eec4);  /* 0x100a2f154 */
    *(uint64_t *)(frame + 0x12ec) = ((0xaa8c380a / 0xa432c809) | 0x11c44e57 * 0x80c6f7a2 >> 0x3c > 0x5476f6e9 ? 1 : 0);  /* 0x100a2f158 */
    if (((0xaa8c380a / 0xa432c809) | 0x11c44e57 * 0x80c6f7a2 >> 0x3c > 0x5476f6e9 ) goto L_100a2f104;  /* 0x100a2f168 */
    goto L_100a2e5cc;  /* 0x100a2f168 */
    _objc_release(frame + 0xf0);  /* 0x100a2f170 */
    /* 0x100a2f190: umull x9, w8, w9 */
    uint64_t v8_f1b4 = (0x38540028 | ~ (0xfef5852d | ~ 0x702afbeb38544a28)) | ~ ((0xaa8c380a / 0xa432c809) | 0x11c44e57 * 0x80c6f7a2 >> 0x3c > 0x5476f6e9 ? 1 : 0);  /* 0x100a2f1b4 */
    _objc_release(frame + 0xf0);  /* 0x100a2f1cc */
    *(uint64_t *)(frame + 0x7cc) = (v8_f1b4 > 0xe4de3b40 ? 1 : 0);  /* 0x100a2f1d0 */
    if ((v8_f1b4 > 0xe4de3b40 ) goto L_100a30140;  /* 0x100a2f1e0 */
    goto L_100a2f16c;  /* 0x100a2f1e0 */
    /* 0x100a2f22c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xc7c) = (0x7d6a75f3 != (0x20112414 & ~ 0xa39dc309) << 0x1 - 0x838ce71d + 0xeab2ae20 - 0x0 + 0x0 ? 1 : 0);  /* 0x100a2f24c */
    uint64_t v12_f254 = dispatch_table_101d0a1e8[(0x7d6a75f3 != (0x20112414 & ~ 0xa39dc309) << 0x1 - 0x838ce71d + 0xeab2ae20 - 0x0 + 0x0 ? 1 : 0)];  /* 0x100a2f254 */
    goto *(v12_f254);  /* unresolved indirect jump */  /* 0x100a2f268 */
    *(uint64_t *)(frame + 0xc6c) = ((0x43b73cfb / 0x598c816d) & 0xa1cfd290 + 0x2cd79b87 < 0xf8fa93f9 ? 1 : 0);  /* 0x100a2f29c */
    if (((0x43b73cfb / 0x598c816d) & 0xa1cfd290 + 0x2cd79b87 < 0xf8fa93f9 ) goto L_100a2f2f4;  /* 0x100a2f2ac */
    goto L_100a2f2b0;  /* 0x100a2f2ac */
    *(uint64_t *)(frame + 0xc6c) = ((0x43b73cfb / 0x598c816d) & 0xa1cfd290 + 0x2cd79b87 < 0xf8fa93f9 ? 1 : 0);  /* 0x100a2f2e0 */
    if (((0x43b73cfb / 0x598c816d) & 0xa1cfd290 + 0x2cd79b87 < 0xf8fa93f9 ) goto L_100a2f2f4;  /* 0x100a2f2f0 */
    goto L_100a2f2b0;  /* 0x100a2f2f0 */
    *(uint64_t *)(frame + 0xc4c) = 0x1;  /* 0x100a2f354 */
    /* 0x100a2f390: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xc3c) = 0x1;  /* 0x100a2f3a4 */
    goto L_100a2f3b8;  /* dispatch[1] */  /* 0x100a2f3b4 */
    id r_f3c0 = [t_eec4 dataUsingEncoding:0x4];  /* 0x100a2f3c0 */
    uint64_t t_f3c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f3c0);  /* 0x100a2f3c8 */
    *(uint64_t *)(frame + 0x28) = t_f3c8;  /* 0x100a2f3cc */
    *(uint64_t *)(frame + 0xc1c) = ((0x6004eca3 & ~ 0xe40bb428) + 0x66795a9 | 0x86fcf4a9 != 0x984e68b5 ? 1 : 0);  /* 0x100a2f420 */
    *(uint64_t *)(frame + 0xc0c) = 0x1;  /* 0x100a2f488 */
    goto L_100a2f49c;  /* dispatch[1] */  /* 0x100a2f498 */
    [t_f3c8 dataUsingEncoding:0x4];  /* 0x100a2f4a0 */
    *(uint64_t *)(frame + 0xbfc) = 0x0;  /* 0x100a2f4e4 */
    goto L_100a30f80;  /* dispatch[0] */  /* 0x100a2f4f4 */
    id r_f4fc = [0 class:0x4];  /* 0x100a2f4fc */
    *(uint64_t *)(frame + 0x131c) = 0x0;  /* 0x100a2f584 */
    uint64_t v14_f5c4 = (0x37a685ee / 0xce18eddc) & 0xb4c0b87c | 0x7e63c48d & ~ (0x37a685ee / 0xce18eddc) & 0xb4c0b87c & ~ 0x7e63c48d & 0x4bca7973;  /* 0x100a2f5c4 */
    *(uint64_t *)(frame + 0x130c) = (v14_f5c4 == 0xe915c5b ? 1 : 0);  /* 0x100a2f5d0 */
    if ((v14_f5c4 == 0xe915c5b ) goto L_100a2f5a4;  /* 0x100a2f5e0 */
    goto L_100a2f5e4;  /* 0x100a2f5e0 */
    id r_f5e8 = [t_eec4 isKindOfClass:r_f4fc];  /* 0x100a2f5e8 */
    *(uint64_t *)(frame + 0x12fc) = 0x1;  /* 0x100a2f628 */
    goto L_100a2f104;  /* dispatch[1] */  /* 0x100a2f638 */
    *(uint64_t *)(frame + 0x125c) = 0;  /* 0x100a2f648 */
    goto *(0x80080a4200a2f868);  /* unresolved indirect jump */  /* 0x100a2f65c */
    _objc_release(t_eec4);  /* 0x100a2f664 */
    _objc_release(t_eec4);  /* 0x100a2f6a4 */
    *(uint64_t *)(frame + 0x8cc) = ((frame + 0xf0 + 0x35e3032) + (0xc997a580 / 0xa08d02fc) & 0xea03ab15 == 0xa4848cc6 ? 1 : 0);  /* 0x100a2f6a8 */
    uint64_t v8_f6b0 = *(uint64_t *)((*(uint64_t *)(r_f5e8 + 0x7e0)) + ((frame + 0xf0 + 0x35e3032) + (0xc997a580 / 0xa08d02fc) & 0xea03ab15 == 0xa4848cc6 ? 1 : 0));  /* 0x100a2f6b0 */
    goto *(v8_f6b0);  /* unresolved indirect jump */  /* 0x100a2f6b8 */
    /* 0x100a2f6f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70c) = 0x1;  /* 0x100a2f710 */
    goto L_100a2f750;  /* dispatch[1] */  /* 0x100a2f72c */
    _objc_release(((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0));  /* 0x100a2f734 */
    _objc_release(r_f5e8);  /* 0x100a2f73c */
    _objc_release(((frame + 0xf0 + 0x35e3032) + (0xc997a580 / 0xa08d02fc) & 0xea03ab15 == 0xa4848cc6 ? 1 : 0));  /* 0x100a2f744 */
    _objc_release(t_eec4);  /* 0x100a2f74c */
    /* 0x100a2f794: umull x9, w8, w9 */
    _objc_release(((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0));  /* 0x100a2f7b8 */
    _objc_release(r_f5e8);  /* 0x100a2f7c0 */
    _objc_release(((frame + 0xf0 + 0x35e3032) + (0xc997a580 / 0xa08d02fc) & 0xea03ab15 == 0xa4848cc6 ? 1 : 0));  /* 0x100a2f7c8 */
    _objc_release(t_eec4);  /* 0x100a2f7d0 */
    *(uint64_t *)(frame + 0x6fc) = 0x1;  /* 0x100a2f7d4 */
    goto L_100a2f750;  /* dispatch[1] */  /* 0x100a2f7e4 */
L_100a2f7e8:;
    /* 0x100a2f834: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x90c) = ((0xbffb1f7f & ~ 0x37fb1e7b) & 0x499e106b - 0xa692d00e >> 0x3d > 0x4a310bcc ? 1 : 0);  /* 0x100a2f84c */
    uint64_t v8_f854 = *(uint64_t *)((*(uint64_t *)(r_f5e8 + 0x820)) + ((0xbffb1f7f & ~ 0x37fb1e7b) & 0x499e106b - 0xa692d00e >> 0x3d > 0x4a310bcc ? 1 : 0));  /* 0x100a2f854 */
    goto *(v8_f854);  /* unresolved indirect jump */  /* 0x100a2f85c */
    _objc_release(t_eec4);  /* 0x100a2f864 */
    _objc_release(t_eec4);  /* 0x100a2f8ac */
    *(uint64_t *)(frame + 0x124c) = ((0x1bd30f49 & ~ 0x1 - 0x37a61e91) < 0xd657c730 ? 1 : 0);  /* 0x100a2f8b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6253b29 + 0x1160)) + ((0x1bd30f49 & ~ 0x1 - 0x37a61e91) < 0xd657c730 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a2f8c0 */
    /* 0x100a2f910: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x122c) = 0x0;  /* 0x100a2f928 */
    /* 0x100a2f960: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x121c) = 0x1;  /* 0x100a2f990 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6253b29 + 0x1130)) + 0x1));  /* unresolved indirect jump */  /* 0x100a2f9a0 */
    _objc_release(t_baa8);  /* 0x100a2f9a8 */
    goto L_100a2c7b0;  /* 0x100a2f9ac */
L_100a2f9b0:;
    _objc_retain(0);  /* 0x100a2f9b0 */
    _objc_retain(0);  /* 0x100a2f9f8 */
    *(uint64_t *)(frame + 0x14ec) = ((0xc9f04b33 / 0x6d1ad23e) & ~ 0x1 - (0x1 & ~ (0xc9f04b33 / 0x6d1ad23e)) madd 0xf2deab4 < 0x4033a7e4 ? 1 : 0);  /* 0x100a2f9fc */
    uint64_t v8_fa04 = dispatch_table_101d09c08[((0xc9f04b33 / 0x6d1ad23e) & ~ 0x1 - (0x1 & ~ (0xc9f04b33 / 0x6d1ad23e)) madd 0xf2deab4 < 0x4033a7e4 ? 1 : 0)];  /* 0x100a2fa04 */
    goto *(v8_fa04);  /* unresolved indirect jump */  /* 0x100a2fa0c */
    *(uint64_t *)(frame + 0x14cc) = ((0x8100ecfe / 0x9d68b0a2) + 0x9dba8e3e & 0xe7731982 + 0xa1e75cc2 - 0x3843646a - 0xa1e75cc2 > 0xdbf6c8c1 ? 1 : 0);  /* 0x100a2fa8c */
    uint64_t v16_fae0 = (0xa31fefac & ~ 0x4413f3eca15e86ce) | (0x4413f3eca15e86ce & ~ 0xa31fefac) ^ (0xa31fefac & ~ 0xc6eaa1cf) | (0xc6eaa1cf & ~ 0xa31fefac);  /* 0x100a2fae0 */
    *(uint64_t *)(frame + 0x14bc) = (v16_fae0 == 0x755432d9 ? 1 : 0);  /* 0x100a2faec */
    if ((v16_fae0 == 0x755432d9 ) goto L_100a2faac;  /* 0x100a2fafc */
    goto L_100a2bfcc;  /* 0x100a2fafc */
L_100a2fb00:;
    uint64_t v9_fb50 = (0x54e677ff & ~ 0xf4c9dffa) << 0x1 - 0xa02fa805 + 0x70d5c385 - (0x54e677ff & ~ 0xf4c9dffa) << 0x1 - 0xa02fa805 & 0x70d5c385;  /* 0x100a2fb50 */
    *(uint64_t *)(frame + 0x10ec) = (v9_fb50 < 0xd840b5eb ? 1 : 0);  /* 0x100a2fb64 */
    *(uint64_t *)(frame + 0x10dc) = ((0x1fca6015c & ~ 0x56096eb3) - 0x2096ea3 > 0xbc410a7c ? 1 : 0);  /* 0x100a2fbbc */
    if (((0x1fca6015c & ~ 0x56096eb3) - 0x2096ea3 > 0xbc410a7c ) goto L_100a2fb90;  /* 0x100a2fbcc */
    goto L_100a2fbd0;  /* 0x100a2fbcc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a2fbd0 */
    *(uint64_t *)(frame + 0x10cc) = dispatch_table_101d09c28[(v16_fae0 == 0x755432d9 ? 1 : 0)];  /* 0x100a2fbd4 */
    goto *(dispatch_101d09ee8[dispatch_table_101d09c28[(v16_fae0 == 0x755432d9 ? 1 : 0)]]);  /* table 101d09ee8, 64 entries; first: 0x100a2efcc, 0x100a2fbec, 0x100a2fc54, 0x100a2fc54, 0x100a2fc54, 0x100a2fca0 ... */  /* 0x100a2fbe8 */
    uint64_t t_fbf0 = (uint64_t)_CFGetTypeID(r_f5e8, 0xc6eaa1cf & ~ 0xa31fefac, r_f4fc);  /* 0x100a2fbf0 */
    *(uint64_t *)(frame + 0x10bc) = ((0x4f6023e1 / 0xa90597d9) & 0x305e588 == 0x749b67fa ? 1 : 0);  /* 0x100a2fc38 */
    /* 0x100a2fc6c: umull x14, w14, w12 */
    uint64_t v14_fc80 = (0x5da9fcf6 | ~ 0x968ce0a5) >> 0x1 >> 0x3d + 0xacdaf465 - (0xacdaf465 & (0x5da9fcf6 | ~ 0x968ce0a5) >> 0x1 >> 0x3d) - 0xb931b76a;  /* 0x100a2fc80 */
    *(uint64_t *)(frame + 0x10ac) = (v14_fc80 < 0xfdeb8f53 ? 1 : 0);  /* 0x100a2fc8c */
    if ((v14_fc80 < 0xfdeb8f53 ) goto L_100a2fca0;  /* 0x100a2fc9c */
    goto L_100a2fc54;  /* 0x100a2fc9c */
    _CFBooleanGetTypeID(t_fbf0, 0xc6eaa1cf & ~ 0xa31fefac, r_f4fc);  /* 0x100a2fca0 */
    goto L_100a2dff8;  /* 0x100a2fca4 */
L_100a2fca8:;
    _objc_release(0);  /* 0x100a2fcac */
    _objc_release(*(uint64_t *)(0x9ce99cf + 0x8));  /* 0x100a2fcb4 */
    _objc_release(0);  /* 0x100a2fcf8 */
    _objc_release(*(uint64_t *)(0x9ce99cf + 0x8));  /* 0x100a2fd00 */
    *(uint64_t *)(frame + 0xafc) = ((0xfffffffffffa8889 & ~ (r_f5e8 ^ 0xfffffffffffa8889)) > 0x71dda0e2 ? 1 : 0);  /* 0x100a2fd04 */
    if (((0xfffffffffffa8889 & ~ (r_f5e8 ^ 0xfffffffffffa8889)) > 0x71dda0e2 ) goto L_100a2fca8;  /* 0x100a2fd14 */
    goto L_100a2efcc;  /* 0x100a2fd14 */
    uint64_t t_fd1c = (uint64_t)_objc_retain(r_f5e8);  /* 0x100a2fd1c */
    _objc_retain(((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0));  /* 0x100a2fd24 */
    /* 0x100a2fd50: umull x8, w8, w9 */
    uint64_t t_fd78 = (uint64_t)_objc_retain(r_f5e8);  /* 0x100a2fd78 */
    _objc_retain(((v8_eb0c ^ (0xd1ff8298 & ~ 0x4f75beed) | (0x4f75beed & ~ 0xd1ff8298)) >> 0x2 >> 0x35 > 0x6d8fc179 ? 1 : 0));  /* 0x100a2fd80 */
    *(uint64_t *)(frame + 0xbcc) = ((0xf36907ff & ~ 0xf9201079 - 0xfdb21f85) >> 0x3d | 0x3dbffbda > 0x37fe4b03 ? 1 : 0);  /* 0x100a2fd84 */
    if (((0xf36907ff & ~ 0xf9201079 - 0xfdb21f85) >> 0x3d | 0x3dbffbda > 0x37fe4b03 ) goto L_100a2fd98;  /* 0x100a2fd94 */
    goto L_100a2fd18;  /* 0x100a2fd94 */
    uint64_t t_fda0 = sub_100925198(0x43, 0xc6eaa1cf & ~ 0xa31fefac, r_f4fc, 0x0, 0x0, a5);  /* 0x100a2fda0 */
    uint64_t v11_fe10 = (0xfe9fc656 & ~ (0x5feb912a73c3e671 & ~ 0x4ee5c463 - 0xbfd72254b0ea0883)) | (0x5feb912a73c3e671 & ~ 0x4ee5c463 - 0xbfd72254b0ea0883) & ~ 0xfe9fc656;  /* 0x100a2fe10 */
    /* 0x100a2fe28: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xbbc) = ((v11_fe10 ^ 0xa123ce00) >> 0x3d > 0x37dfc839 ? 1 : 0);  /* 0x100a2fe40 */
    /* 0x100a2fe70: eon w16, w15, w9 */
    uint64_t v15_fe94 = (0xef2d666e & ~ (0x7dd97970 | ~ (0x526ec464 | ~ 0x89155ce7)) & ~ 0x89155ce7 & 0x4bfd5e61) | (0x7dd97970 | ~ (0x526ec464 | ~ 0x89155ce7)) & ~ 0x89155ce7 & 0x4bfd5e61 & ~ 0xef2d666e;  /* 0x100a2fe94 */
    uint64_t v15_fea4 = (v15_fe94 ^ (0xef2d666e & ~ 0x11d14b40) | (0x11d14b40 & ~ 0xef2d666e)) | ~ (0x7dd97970 | ~ (0x526ec464 | ~ 0x89155ce7)) & ~ 0x89155ce7 & 0x4bfd5e61 | ~ 0x11d14b40;  /* 0x100a2fea4 */
    *(uint64_t *)(frame + 0x1bac) = (v15_fea4 != 0x90f6215c ? 1 : 0);  /* 0x100a2feb0 */
    if ((v15_fea4 != 0x90f6215c ) goto L_100a2fec4;  /* 0x100a2fec0 */
    goto L_100a2fe60;  /* 0x100a2fec0 */
    uint64_t t_fec8 = sub_100b48520(*(uint64_t *)(frame + 0x58), r_f5e8, 0x11d14b40 & ~ 0xef2d666e, 0x0, 0x0, a5);  /* 0x100a2fec8 */
    uint64_t t_fed0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fec8);  /* 0x100a2fed0 */
    *(uint64_t *)(frame + 0x1b7c) = 0x0;  /* 0x100a2ff54 */
    *(uint64_t *)(frame + 0x1b6c) = 0x1;  /* 0x100a2ff5c */
    goto *(0x80080a4200a2ed34);  /* unresolved indirect jump */  /* 0x100a2ff6c */
    /* 0x100a2ffd8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1aac) = 0x0;  /* 0x100a2fff0 */
    *(uint64_t *)(frame + 0x1a9c) = 0x0;  /* 0x100a30048 */
    goto L_100a2f6bc;  /* dispatch[0] */  /* 0x100a30058 */
    uint64_t v9_a8 = (0x2395a37b & ~ 0x22e7764f) | (0x22e7764f & ~ 0x2395a37b) ^ (0x2395a37b & ~ 0x6784bfe8) | (0x6784bfe8 & ~ 0x2395a37b) + 0xc47bc57;  /* 0x100a300a8 */
    *(uint64_t *)(frame + 0x1aec) = ((v9_a8 * 0x775e11ce) | 0x68c0a93d != 0x6f4b0760 ? 1 : 0);  /* 0x100a300d8 */
    *(uint64_t *)(frame + 0x1adc) = 0x1;  /* 0x100a3011c */
    goto L_100a30100;  /* dispatch[1] */  /* 0x100a3012c */
    _objc_release(0);  /* 0x100a30138 */
    uint64_t v8_184 = (0xa979a31f & ~ 0x2c265b58 - 0x12ed99b66) & 0xfd87ec81 + (0xa979a31f & ~ 0x2c265b58 - 0x12ed99b66) | 0xfd87ec81 & 0x1255df6f;  /* 0x100a30184 */
    /* 0x100a30190: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7ac) = ((v8_184 >> 0x37) > 0xc79d59e6 ? 1 : 0);  /* 0x100a301a8 */
    if (((v8_184 >> 0x37) > 0xc79d59e6 ) goto L_100a301c0;  /* 0x100a301bc */
    goto L_100a301c8;  /* 0x100a301bc */
    _objc_release(0);  /* 0x100a301c4 */
    /* 0x100a301e4: umull x9, w8, w9 */
    _objc_release(0);  /* 0x100a3021c */
    *(uint64_t *)(frame + 0x79c) = ((0x7672ccf5 / 0x688afffd) - 0x0 + 0x0 >> 0x1f * 0xb3e5d250 & 0xda246a9b > 0x8b979924 ? 1 : 0);  /* 0x100a30220 */
    if (((0x7672ccf5 / 0x688afffd) - 0x0 + 0x0 >> 0x1f * 0xb3e5d250 & 0xda246a9b > 0x8b979924 ) goto L_100a301c8;  /* 0x100a30230 */
    goto L_100a30234;  /* 0x100a30230 */
    _objc_release(0);  /* 0x100a30238 */
    *(uint64_t *)(frame + 0x73c) = 0x1;  /* 0x100a30260 */
    goto L_100a2d38c;  /* dispatch[1] */  /* 0x100a30270 */
    *(uint64_t *)(frame + 0x10fc) = ((*(uint32_t *)(dispatch_table_101d0a4d8[0x1] + 0x70)) | 0x8008fa8d | 0x9e6efffb + 0x862d6dc4 < 0xd69c48d4 ? 1 : 0);  /* 0x100a302ac */
    uint64_t v10_2b4 = dispatch_table_101d09eb8[((*(uint32_t *)(dispatch_table_101d0a4d8[0x1] + 0x70)) | 0x8008fa8d | 0x9e6efffb + 0x862d6dc4 < 0xd69c48d4 ? 1 : 0)];  /* 0x100a302b4 */
    goto *(v10_2b4);  /* unresolved indirect jump */  /* 0x100a302bc */
    id r_2c4 = [*(uint64_t *)(t_fed0 + 0x648) class:0x11d14b40 & ~ 0xef2d666e];  /* 0x100a302c4 */
    [t_baa8 isKindOfClass:r_2c4];  /* 0x100a302d4 */
    goto L_100a2fb00;  /* 0x100a302d8 */
L_100a302dc:;
    *(uint64_t *)(frame + 0x28) = @selector(objectForKeyedSubscript:);  /* 0x100a302e4 */
    *(uint64_t *)(frame + 0x17fc) = 0x1;  /* 0x100a3036c */
    *(uint64_t *)(frame + 0x17ec) = 0x0;  /* 0x100a303b8 */
    goto L_100a303cc;  /* dispatch[0] */  /* 0x100a303c8 */
    id r_3d8 = [0 objectForKeyedSubscript:0];  /* 0x100a303d8 */
    uint64_t t_3e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3d8);  /* 0x100a303e0 */
    *(uint64_t *)(frame + 0x40) = t_3e0;  /* 0x100a303e4 */
    uint64_t v10_434 = (0xf9c51360 | ~ 0x38242e2) & (0x38242e2 | ~ 0xf9c51360) + 0x8567400 & ~ 0x59f8ccc2 * (0x59f8ccc2 & ~ (0xf9c51360 | ~ 0x38242e2) & (0x38242e2 | ~ 0xf9c51360) + 0x8567400);  /* 0x100a30434 */
    uint64_t v8_440 = (0xf9c51360 | ~ 0x38242e2) & (0x38242e2 | ~ 0xf9c51360) + 0x8567400 | 0x59f8ccc2 madd (0xf9c51360 | ~ 0x38242e2) & (0x38242e2 | ~ 0xf9c51360) + 0x8567400 & 0x59f8ccc2;  /* 0x100a30440 */
    *(uint64_t *)(frame + 0x17cc) = ((v8_440 + 0x41a4a313) > 0x67fbf216 ? 1 : 0);  /* 0x100a30460 */
    if (((v8_440 + 0x41a4a313) > 0x67fbf216 ) goto L_100a2c82c;  /* 0x100a30470 */
    goto L_100a2c824;  /* 0x100a30470 */
    _objc_release(0);  /* 0x100a30478 */
    uint64_t v8_4a0 = (0x862432d6 & ~ 0x84d65614) | ~ (0x862432d6 | ~ 0x84d65614) + 0xda246a9b - (0x862432d6 & ~ 0x84d65614) | ~ (0x862432d6 | ~ 0x84d65614) & 0xda246a9b;  /* 0x100a304a0 */
    /* 0x100a304b8: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100a304d4 */
    *(uint64_t *)(frame + 0xcbc) = ((v8_4a0 + (0x6397a05a | ~ v8_4a0)) + 0x1 >> 0x3e < 0xb9205fc5 ? 1 : 0);  /* 0x100a304d8 */
    if (((v8_4a0 + (0x6397a05a | ~ v8_4a0)) + 0x1 >> 0x3e < 0xb9205fc5 ) goto L_100a304ec;  /* 0x100a304e8 */
    goto L_100a30474;  /* 0x100a304e8 */
    uint64_t t_4f8 = sub_100c47afc(0x9ce99cf, *(uint64_t *)(frame + 0x50), a3, 0x0, 0x0, a5);  /* 0x100a304f8 */
    uint64_t t_500 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f8);  /* 0x100a30500 */
    uint64_t v10_564 = (0x62c059f5 | ~ 0xb13ab186) | ~ 0xf3faf9f7 + (0x538c9cf2 & ~ (0x62c059f5 | ~ 0xb13ab186) | ~ 0xf3faf9f7 - 0x538c9cf2) ^ 0x4627b13f;  /* 0x100a30564 */
    /* 0x100a30570: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xcac) = ((v10_564 >> 0x3a) > 0xe43503 ? 1 : 0);  /* 0x100a30588 */
    *(uint64_t *)(frame + 0xc9c) = ((0x2a0ad35330c42b02 & ~ 0xb24c0ba8) < 0xb19837b1 ? 1 : 0);  /* 0x100a305e4 */
    if (((0x2a0ad35330c42b02 & ~ 0xb24c0ba8) < 0xb19837b1 ) goto L_100a2f1e4;  /* 0x100a305f4 */
    goto L_100a305a8;  /* 0x100a305f4 */
    goto L_100a2e3d0;  /* 0x100a30600 */
L_100a30604:;
    *(uint64_t *)(frame + 0x1a3c) = 0x0;  /* 0x100a3066c */
    goto L_100a2d7c0;  /* dispatch[0] */  /* 0x100a3067c */
    *(uint64_t *)(frame + 0x173c) = 0x1;  /* 0x100a306dc */
    /* 0x100a30704: eon w13, w13, w14 */
    /* 0x100a30710: umull x14, w13, w11 */
    *(uint64_t *)(frame + 0x172c) = (0xbf7aa1a2 == (0xc1f10db | ~ 0xd7871a26) - 0x0 + 0x0 ? 1 : 0);  /* 0x100a30728 */
    if ((0xbf7aa1a2 == (0xc1f10db | ~ 0xd7871a26) - 0x0 + 0x0 ) goto L_100a306fc;  /* 0x100a30738 */
    goto L_100a2bfcc;  /* 0x100a30738 */
    *(uint64_t *)(frame + 0xbcc) = 0x0;  /* 0x100a30748 */
    goto L_100a2c960;  /* dispatch[0] */  /* 0x100a30758 */
    *(uint64_t *)(frame + 0x133c) = 0x0;  /* 0x100a307b4 */
    /* 0x100a307ec: umull x13, w13, w12 */
    *(uint64_t *)(frame + 0x132c) = ((0xae707864 / 0x83697b61) + 0x9f1f63d3 | ~ 0x8039a554 >> 0x3b >= 0x8f96f787 ? 1 : 0);  /* 0x100a307fc */
    if (((0xae707864 / 0x83697b61) + 0x9f1f63d3 | ~ 0x8039a554 >> 0x3b >= 0x8f96f787 ) goto L_100a307d0;  /* 0x100a3080c */
    goto L_100a2f4f8;  /* 0x100a3080c */
    _objc_release(0x38100608);  /* 0x100a30814 */
    _objc_release(0x38100608);  /* 0x100a3085c */
    *(uint64_t *)(frame + 0x9fc) = ((0x0 | ~ 0x17dc52292 + 0x20d5c1a19) + 0x1 > 0x3b2009cb ? 1 : 0);  /* 0x100a30860 */
    if (((0x0 | ~ 0x17dc52292 + 0x20d5c1a19) + 0x1 > 0x3b2009cb ) goto L_100a2e3d8;  /* 0x100a30870 */
    goto L_100a30810;  /* 0x100a30870 */
    /* 0x100a30894: umull x10, w10, w11 */
    uint64_t v10_8a4 = (dispatch_table_101d0a368[((0x0 | ~ 0x17dc52292 + 0x20d5c1a19) + 0x1 > 0x3b2009cb ? 1 : 0)]) + 0x3b2009cb + 0xffffffffc4dff635;  /* 0x100a308a4 */
    *(uint64_t *)(frame + 0xbac) = ((v10_8a4 ^ 0x45d2cec6) < 0x501a894d ? 1 : 0);  /* 0x100a308c8 */
    if (((v10_8a4 ^ 0x45d2cec6) < 0x501a894d ) goto L_100a30874;  /* 0x100a308d8 */
    goto L_100a308dc;  /* 0x100a308d8 */
    id r_8ec = objc_msgSend(*(uint64_t *)(0xb4f0259 + 0x6b8), *(uint64_t *)(frame + 0x10));  /* 0x100a308ec */
    uint64_t t_8f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8ec);  /* 0x100a308f4 */
    /* 0x100a3095c: umull x11, w11, w12 */
    uint64_t v11_960 = (0x78dc2d7b & ~ 0xae6c0093 - 0x14f8c5b63) | 0x9bed8e16 madd (0x78dc2d7b & ~ 0xae6c0093 - 0x14f8c5b63) & 0x9bed8e16 >> 0x3d;  /* 0x100a30960 */
    *(uint64_t *)(frame + 0xb7c) = ((v11_960 | 0x10d29e35) madd (v11_960 & 0x1) < 0xd185a1f ? 1 : 0);  /* 0x100a30998 */
    /* 0x100a309d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xb6c) = ((0x9be02f19 & ~ 0x646d1d0) | ~ 0x1e6f2dae >> 0x1 >> 0x3e | 0x7997434e - 0x590d7275 - 0x7997434e > 0xda5a5e20 ? 1 : 0);  /* 0x100a309f0 */
    uint64_t v15_9f8 = dispatch_table_101d0a2a8[((0x9be02f19 & ~ 0x646d1d0) | ~ 0x1e6f2dae >> 0x1 >> 0x3e | 0x7997434e - 0x590d7275 - 0x7997434e > 0xda5a5e20 ? 1 : 0)];  /* 0x100a309f8 */
    goto *(v15_9f8);  /* unresolved indirect jump */  /* 0x100a30a00 */
    id r_a10 = [0x4008000000000212 class:@selector(objectForKeyedSubscript:)];  /* 0x100a30a10 */
    [t_8f4 isKindOfClass:r_a10];  /* 0x100a30a20 */
    *(uint64_t *)(frame + 0xb4c) = 0x1;  /* 0x100a30a78 */
    goto L_100a30a8c;  /* dispatch[1] */  /* 0x100a30a88 */
    /* 0x100a30aa8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb3c) = 0x1;  /* 0x100a30aec */
    goto L_100a2e328;  /* dispatch[1] */  /* 0x100a30afc */
    _objc_release(t_8f4);  /* 0x100a30b0c */
    *(uint64_t *)(frame + 0x93c) = 0x0;  /* 0x100a30b78 */
    /* 0x100a30bb4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x92c) = ((0x80c05000 & ~ 0xf602f1ba) << 0x1 - 0x76c2a1ba - 0xc8c62be7 >> 0x3f > 0x9abc52eb ? 1 : 0);  /* 0x100a30bc4 */
    if (((0x80c05000 & ~ 0xf602f1ba) << 0x1 - 0x76c2a1ba - 0xc8c62be7 >> 0x3f > 0x9abc52eb ) goto L_100a30b94;  /* 0x100a30bd4 */
    goto L_100a2f7e8;  /* 0x100a30bd4 */
    uint64_t v11_c20 = ((0x58365881 & ~ 0x159f3d881) + 0x4fa1b93c + 0xc8c62be7 - (0xc8c62be7 & (0x58365881 & ~ 0x159f3d881) + 0x4fa1b93c) < 0x893797ce ? 1 : 0);  /* 0x100a30c20 */
    *(uint64_t *)(frame + 0x1b4c) = v11_c20;  /* 0x100a30c24 */
    goto *(dispatch_101d097c8[v11_c20]);  /* table 101d097c8, 64 entries; first: 0x100a30c38, 0x100a30bd8, 0x100a30ca0, 0x100a30ca0, 0x100a30ce8, 0x100a30ca0 ... */  /* 0x100a30c34 */
    *(uint64_t *)(frame + 0x1b2c) = ((0xbdfff73e & ~ (0xb9f3e332 & ~ 0xbc8e760c)) * 0xb3e79b9d != 0xa19fbac2 ? 1 : 0);  /* 0x100a30c84 */
    uint64_t v14_cc8 = (0x6672664e & ~ 0x720afbc - 0x6672664e + 0x6152c9f2) ^ 0xc6fea512 | 0x15f70d48 & ~ (0x6672664e & ~ 0x720afbc - 0x6672664e + 0x6152c9f2) ^ 0xc6fea512 ^ 0x15f70d48;  /* 0x100a30cc8 */
    *(uint64_t *)(frame + 0x1b1c) = (v14_cc8 > 0x6cc701bc ? 1 : 0);  /* 0x100a30cd4 */
    if ((v14_cc8 > 0x6cc701bc ) goto L_100a30ca0;  /* 0x100a30ce4 */
    goto L_100a30ce8;  /* 0x100a30ce4 */
    *(uint64_t *)(frame + 0x1b0c) = (0 == 0x0 ? 1 : 0);  /* 0x100a30cf0 */
    if ((0 == 0x0 ) goto L_100a2bd0c;  /* 0x100a30d00 */
    goto L_100a30604;  /* 0x100a30d00 */
    _objc_release(0x38100608);  /* 0x100a30d08 */
    _objc_release(0x38100608);  /* 0x100a30d5c */
    *(uint64_t *)(frame + 0x112c) = 0x0;  /* 0x100a30d60 */
    goto L_100a30d04;  /* dispatch[0] */  /* 0x100a30d70 */
    *(uint64_t *)(frame + 0x110c) = 0x0;  /* 0x100a30dd4 */
    goto L_100a30df0;  /* dispatch[0] */  /* 0x100a30dec */
    *(uint64_t *)(frame + 0x10fc) = 0x0;  /* 0x100a30e28 */
    goto L_100a30274;  /* dispatch[0] */  /* 0x100a30e38 */
    _objc_retain(*(uint64_t *)(0 + 0x648));  /* 0x100a30e3c */
    uint64_t v8_e80 = (0x0 & ~ (0xad9e5ae7 | ~ 0x19b69acd) * 0x1128ae7c) | (0xad9e5ae7 | ~ 0x19b69acd) * 0x1128ae7c & ~ 0x0 ^ (0x0 & ~ 0x8f96f787) | (0x8f96f787 & ~ 0x0);  /* 0x100a30e80 */
    _objc_retain(0);  /* 0x100a30e94 */
    *(uint64_t *)(frame + 0x175c) = (v8_e80 != 0x77785ea9 ? 1 : 0);  /* 0x100a30e98 */
    if ((v8_e80 != 0x77785ea9 ) goto L_100a30680;  /* 0x100a30ea8 */
    goto L_100a30e3c;  /* 0x100a30ea8 */
    uint64_t v11_ecc = (0x1772f57b3 | ~ (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)])) * (0x1772f57b3 & ~ (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]));  /* 0x100a30ecc */
    uint64_t v10_ed8 = (0x1772f57b3 | (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)])) madd (0x1772f57b3 & (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]));  /* 0x100a30ed8 */
    *(uint64_t *)(frame + 0x135c) = ((v10_ed8 ^ 0x60b51efb) | ~ 0x77785ea9 != 0x51d90244 ? 1 : 0);  /* 0x100a30f04 */
    if (((v10_ed8 ^ 0x60b51efb) | ~ 0x77785ea9 != 0x51d90244 ) goto L_100a3075c;  /* 0x100a30f14 */
    goto L_100a30eac;  /* 0x100a30f14 */
    /* 0x100a30f34: umull x11, w10, w11 */
    uint64_t v10_f58 = (0x77785ea9 | ~ 0xffffffffb4109d39) | ~ (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]) & (0x77785ea9 | ~ 0xffffffffb4109d39) | (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]);  /* 0x100a30f58 */
    *(uint64_t *)(frame + 0x181c) = (v10_f58 > 0x8f96ed10 ? 1 : 0);  /* 0x100a30f6c */
    if ((v10_f58 > 0x8f96ed10 ) goto L_100a302dc;  /* 0x100a30f7c */
    goto L_100a30f18;  /* 0x100a30f7c */
    uint64_t v9_fa4 = (0xf69e7bfb & ~ 0xf68c7848) ^ (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]) + (0xf69e7bfb & ~ 0xf68c7848) & (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]);  /* 0x100a30fa4 */
    *(uint64_t *)(frame + 0xbec) = ((v9_fa4 + 0x457bb2b7) | 0x7944727 != 0x559b273d ? 1 : 0);  /* 0x100a30fd0 */
    if (((v9_fa4 + 0x457bb2b7) | 0x7944727 != 0x559b273d ) goto L_100a3073c;  /* 0x100a30fe0 */
    goto L_100a30f80;  /* 0x100a30fe0 */
    uint64_t v11_ffc = (dispatch_table_101d0a258[((v9_fa4 + 0x457bb2b7) | 0x7944727 != 0x559b273d ? 1 : 0)]) & ~ (0x79d9c99b | (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)]));  /* 0x100a30ffc */
    uint64_t v10_1000 = (0x79d9c99b | (dispatch_table_101d09a58[(v8_e80 != 0x77785ea9 ? 1 : 0)])) & ~ (dispatch_table_101d0a258[((v9_fa4 + 0x457bb2b7) | 0x7944727 != 0x559b273d ? 1 : 0)]);  /* 0x100a31000 */
    /* 0x100a31010: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xdac) = ((v11_ffc | v10_1000) >> 0x3d > 0xf6abceb6 ? 1 : 0);  /* 0x100a31028 */
    if (((v11_ffc | v10_1000) >> 0x3d > 0xf6abceb6 ) goto L_100a30fe4;  /* 0x100a31038 */
    goto L_100a2eea4;  /* 0x100a31038 */
}
