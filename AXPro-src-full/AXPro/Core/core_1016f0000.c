// C / non-method helpers around 0x1016f0000 (104 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016f0d2c..0x1016f1168 (271 insns) ----
uint64_t sub_1016f0d2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t r_1034;
    uint64_t r_104c;
    uint64_t r_10ac;
    uint64_t r_10c4;
    uint64_t r_e8c;
    uint64_t r_ea4;
    uint64_t r_ecc;
    uint64_t r_ee4;
    uint64_t t_103c;
    uint64_t t_10b4;
    uint64_t t_d68;
    uint64_t t_e94;
    uint64_t t_ed4;
    uint64_t v8_10e4;
    uint64_t v8_1150;
L_1016f0d2c:;
    *(uint64_t *)(frame + 0xb4) = 0x102079e30;  /* 0x1016f0d60 */
    uint64_t t_d68 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016f0d68 */
    *(uint64_t *)(frame + 0xb0) = (t_d68 == 0x0 ? 1 : 0);  /* 0x1016f0d80 */
    *(uint64_t *)(frame + 0xa4) = 0x102079e40;  /* 0x1016f0d8c */
    *(uint64_t *)(frame + 0x94) = 0x102079e50;  /* 0x1016f0d98 */
    *(uint64_t *)(frame + 0x84) = 0x102079e60;  /* 0x1016f0da4 */
    *(uint64_t *)(frame + 0x74) = 0x102079e70;  /* 0x1016f0db0 */
    *(uint64_t *)(frame + 0x64) = 0x102079e80;  /* 0x1016f0dbc */
    *(uint64_t *)(frame + 0x54) = 0x102078d30;  /* 0x1016f0dc8 */
    *(uint64_t *)(frame + 0x50) = 0x82;  /* 0x1016f0dd0 */
    *(uint64_t *)(frame + 0x44) = 0x102079e90;  /* 0x1016f0ddc */
    *(uint64_t *)(frame + 0x34) = 0x102079ea0;  /* 0x1016f0de8 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f0dec */
    *(uint64_t *)(frame + 0x20) = 0x7d;  /* 0x1016f0df4 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f0df8 */
    *(uint64_t *)(frame + 0x10) = 0x80;  /* 0x1016f0e00 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f0e04 */
    *(uint64_t *)(frame + 0x0) = 0x83;  /* 0x1016f0e0c */
    if ((t_d68 == 0x0 ) goto L_1016f10f0;  /* 0x1016f0e14 */
    goto L_1016f0e18;  /* 0x1016f0e14 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1016f0e68 */
    goto L_1016f0eb0;  /* dispatch[1] */  /* 0x1016f0e80 */
    id r_e8c = [t_d68 hudActiveGeometryTransitionIDs:a2];  /* 0x1016f0e8c */
    uint64_t t_e94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e8c);  /* 0x1016f0e94 */
    id r_ea4 = [t_e94 containsIndex:*(uint64_t *)(a0 + 0x28)];  /* 0x1016f0ea4 */
    _objc_release(t_e94);  /* 0x1016f0eac */
    id r_ecc = objc_msgSend(t_d68, t_e94);  /* 0x1016f0ecc */
    uint64_t t_ed4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ecc);  /* 0x1016f0ed4 */
    id r_ee4 = [t_ed4 containsIndex:*(uint64_t *)(a0 + 0x28)];  /* 0x1016f0ee4 */
    _objc_release(t_ed4);  /* 0x1016f0ef0 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1016f0ef4 */
    goto L_1016f0f08;  /* dispatch[1] */  /* 0x1016f0f04 */
    *(uint64_t *)(frame + 0x80) = r_ee4;  /* 0x1016f0f08 */
    goto *(dispatch_102079e60[r_ee4]);  /* table 102079e60, 64 entries; first: 0x1016f10f0, 0x1016f0f1c, 0x1016f1064, 0x1016f102c, 0x1016f102c, 0x1016f10f0 ... */  /* 0x1016f0f18 */
    *(uint64_t *)(frame + 0x70) = ((0x500c1241 & ~ (0x31a7435f | ~ 0x19083f7d)) + 0x61903e17 > 0xac6906ed ? 1 : 0);  /* 0x1016f0f6c */
    if (((0x500c1241 & ~ (0x31a7435f | ~ 0x19083f7d)) + 0x61903e17 > 0xac6906ed ) goto L_1016f102c;  /* 0x1016f0f84 */
    goto L_1016f1064;  /* 0x1016f0f84 */
    _objc_release(t_d68);  /* 0x1016f0f8c */
    _objc_release(t_d68);  /* 0x1016f0ff4 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1016f0ff8 */
    goto L_1016f100c;  /* dispatch[1] */  /* 0x1016f1008 */
    return 0;  /* 0x1016f1028 */
    id r_1034 = objc_msgSend(t_d68, t_e94);  /* 0x1016f1034 */
    uint64_t t_103c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1034);  /* 0x1016f103c */
    id r_104c = [t_103c removeIndex:*(uint64_t *)(0x1 + 0x28)];  /* 0x1016f104c */
    _objc_release(t_103c);  /* 0x1016f1054 */
    [t_d68 hudReconcileInteractionGeometry:*(uint64_t *)(0x1 + 0x28)];  /* 0x1016f1060 */
    id r_10ac = objc_msgSend(t_d68, t_e94);  /* 0x1016f10ac */
    uint64_t t_10b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_10ac);  /* 0x1016f10b4 */
    id r_10c4 = [t_10b4 removeIndex:*(uint64_t *)(0x1 + 0x28)];  /* 0x1016f10c4 */
    _objc_release(t_10b4);  /* 0x1016f10cc */
    [t_d68 hudReconcileInteractionGeometry:*(uint64_t *)(0x1 + 0x28)];  /* 0x1016f10d8 */
    *(uint64_t *)(frame + 0x190) = ((0x90a8822d & ~ 0xa9587f7f) - (0xa9587f7f & ~ 0x90a8822d) & 0x43401dfc + 0xe507b28 & 0xa2a46e73 != 0xfb3f51ba ? 1 : 0);  /* 0x1016f10dc */
    uint64_t v8_10e4 = *(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((0x90a8822d & ~ 0xa9587f7f) - (0xa9587f7f & ~ 0x90a8822d) & 0x43401dfc + 0xe507b28 & 0xa2a46e73 != 0xfb3f51ba ? 1 : 0));  /* 0x1016f10e4 */
    goto *(v8_10e4);  /* unresolved indirect jump */  /* 0x1016f10ec */
    uint64_t v8_1150 = ((0x1a8e008 | (0x69c8839c & ~ 0x15a9e0bd)) ^ 0x9ec7181c + (0x1a8e008 | (0x69c8839c & ~ 0x15a9e0bd)) & 0x9ec7181c < 0xd95da4c ? 1 : 0);  /* 0x1016f1150 */
    *(uint64_t *)(frame + 0x170) = v8_1150;  /* 0x1016f1154 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + v8_1150));  /* unresolved indirect jump */  /* 0x1016f1164 */
}

// ---- 0x1016f2a1c..0x1016f31f8 (503 insns) ----
uint64_t sub_1016f2a1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t v10_2ce4;
    uint64_t v10_2ef4;
    uint64_t v10_319c;
    uint64_t v8_2be0;
    uint64_t v8_2d00;
    uint64_t v8_309c;
    uint64_t v8_31a0;
    uint64_t v9_31b8;
    uint64_t v9_31ec;
L_1016f2a1c:;
    *(uint64_t *)(frame + 0x134) = 0x10207a190;  /* 0x1016f2a58 */
    /* 0x1016f2a68: ldaddal w8, w8, [x19] */
    *(uint64_t *)(frame + 0x130) = (a0 == 0x1 ? 1 : 0);  /* 0x1016f2a74 */
    *(uint64_t *)(frame + 0x124) = 0x10207a1a0;  /* 0x1016f2a80 */
    *(uint64_t *)(frame + 0x114) = 0x10207a1b0;  /* 0x1016f2a8c */
    *(uint64_t *)(frame + 0x104) = 0x10207a1c0;  /* 0x1016f2a98 */
    *(uint64_t *)(frame + 0xf4) = 0x10207a1d0;  /* 0x1016f2aa4 */
    *(uint64_t *)(frame + 0xe4) = 0x10207a1e0;  /* 0x1016f2ab0 */
    *(uint64_t *)(frame + 0xd4) = 0x10207a1f0;  /* 0x1016f2abc */
    *(uint64_t *)(frame + 0xc4) = 0x10207a200;  /* 0x1016f2ac8 */
    *(uint64_t *)(frame + 0xb4) = 0x10207a210;  /* 0x1016f2ad4 */
    *(uint64_t *)(frame + 0xa4) = 0x10207a220;  /* 0x1016f2ae0 */
    *(uint64_t *)(frame + 0x94) = 0x10207a230;  /* 0x1016f2aec */
    *(uint64_t *)(frame + 0x84) = 0x10207a240;  /* 0x1016f2afc */
    *(uint64_t *)(frame + 0x70) = 0xdc;  /* 0x1016f2b04 */
    *(uint64_t *)(frame + 0x64) = 0x10207a250;  /* 0x1016f2b10 */
    *(uint64_t *)(frame + 0x54) = 0x10207a260;  /* 0x1016f2b1c */
    *(uint64_t *)(frame + 0x74) = 0x102078d30;  /* 0x1016f2b28 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016f2b2c */
    *(uint64_t *)(frame + 0x40) = 0xd1;  /* 0x1016f2b38 */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016f2b3c */
    *(uint64_t *)(frame + 0x30) = 0xd4;  /* 0x1016f2b44 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f2b48 */
    *(uint64_t *)(frame + 0x20) = 0xd7;  /* 0x1016f2b50 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f2b54 */
    *(uint64_t *)(frame + 0x10) = 0xda;  /* 0x1016f2b5c */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f2b60 */
    *(uint64_t *)(frame + 0x0) = 0xdd;  /* 0x1016f2b68 */
    if ((a0 == 0x1 ) goto L_1016f2b74;  /* 0x1016f2b70 */
    goto L_1016f2e28;  /* 0x1016f2b70 */
    /* 0x1016f2b74: fmov d8, d3 */
    /* 0x1016f2b78: fmov d9, d2 */
    /* 0x1016f2b7c: fmov d10, d1 */
    /* 0x1016f2b80: fmov d11, d0 */
    *(uint64_t *)(frame + 0x120) = ((0xf3b2b317 / 0xbc26a48a) & ~ (0xf3b2b317 / 0xbc26a48a) ^ 0xb7259834 + 0xb8e9f363 < 0x7a2fe2f ? 1 : 0);  /* 0x1016f2bd8 */
    uint64_t v8_2be0 = dispatch_table_10207a1a0[((0xf3b2b317 / 0xbc26a48a) & ~ (0xf3b2b317 / 0xbc26a48a) ^ 0xb7259834 + 0xb8e9f363 < 0x7a2fe2f ? 1 : 0)];  /* 0x1016f2be0 */
    goto *(v8_2be0);  /* unresolved indirect jump */  /* 0x1016f2be8 */
    /* 0x1016f2bec: fmov d0, d11 */
    /* 0x1016f2bf0: fmov d1, d10 */
    /* 0x1016f2bf4: fmov d2, d9 */
    /* 0x1016f2bf8: fmov d3, d8 */
    _CGRectIsNull(a0, a1, a2);  /* 0x1016f2bfc */
    /* 0x1016f2c30: umull x9, w8, w9 */
    /* 0x1016f2c64: fmov d0, d11 */
    /* 0x1016f2c68: fmov d1, d10 */
    /* 0x1016f2c6c: fmov d2, d9 */
    /* 0x1016f2c70: fmov d3, d8 */
    _CGRectIsNull(0, a1, a2);  /* 0x1016f2c74 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1016f2c78 */
    goto L_1016f2c00;  /* dispatch[0] */  /* 0x1016f2c88 */
    *(uint64_t *)(frame + 0x100) = 0;  /* 0x1016f2c94 */
    goto *(dispatch_10207a1c0[0]);  /* table 10207a1c0, 64 entries; first: 0x1016f2ca8, 0x1016f2e28, 0x1016f2d2c, 0x1016f2d18, 0x1016f2d2c, 0x1016f2d98 ... */  /* 0x1016f2ca4 */
    uint64_t v10_2ce4 = (0x5538810 & ~ (0xed566556 & ~ 0x887b5eaf)) & ~ 0x250dd42a * (0x250dd42a & ~ (0x5538810 & ~ (0xed566556 & ~ 0x887b5eaf)));  /* 0x1016f2ce4 */
    uint64_t v8_2d00 = ((0x5538810 & ~ (0xed566556 & ~ 0x887b5eaf)) | 0x250dd42a madd (0x5538810 & ~ (0xed566556 & ~ 0x887b5eaf)) & 0x250dd42a > 0x735ec50a ? 1 : 0);  /* 0x1016f2d00 */
    *(uint64_t *)(frame + 0xf0) = v8_2d00;  /* 0x1016f2d04 */
    goto *(dispatch_10207a1d0[v8_2d00]);  /* table 10207a1d0, 64 entries; first: 0x1016f2d2c, 0x1016f2d18, 0x1016f2d2c, 0x1016f2d98, 0x1016f2db4, 0x1016f2e28 ... */  /* 0x1016f2d14 */
    /* 0x1016f2d18: fmov d0, d11 */
    /* 0x1016f2d1c: fmov d1, d10 */
    /* 0x1016f2d20: fmov d2, d9 */
    /* 0x1016f2d24: fmov d3, d8 */
    _CGRectIsInfinite(0x0, a1, a2);  /* 0x1016f2d28 */
    /* 0x1016f2d70: fmov d0, d11 */
    /* 0x1016f2d74: fmov d1, d10 */
    /* 0x1016f2d78: fmov d2, d9 */
    /* 0x1016f2d7c: fmov d3, d8 */
    _CGRectIsInfinite(0, a1, a2);  /* 0x1016f2d80 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x1016f2d84 */
    goto L_1016f2d98;  /* dispatch[1] */  /* 0x1016f2d94 */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016f2da0 */
    goto *(dispatch_10207a1f0[0]);  /* table 10207a1f0, 64 entries; first: 0x1016f2db4, 0x1016f2e28, 0x1016f3160, 0x1016f314c, 0x1016f314c, 0x1016f2f6c ... */  /* 0x1016f2db0 */
    *(uint64_t *)(frame + 0xc0) = ((0x6e7cf5d4 / 0xed9f1544) & 0xafc1141a + 0xf7711666 < 0xac8eff8b ? 1 : 0);  /* 0x1016f2e14 */
    if (((0x6e7cf5d4 / 0xed9f1544) & 0xafc1141a + 0xf7711666 < 0xac8eff8b ) goto L_1016f314c;  /* 0x1016f2e24 */
    goto L_1016f3160;  /* 0x1016f2e24 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016f2e9c */
    goto L_1016f2ec0;  /* dispatch[1] */  /* 0x1016f2eb0 */
    *(uint8_t *)(0x1020f8000 + 0x664) = 0x0;  /* 0x1016f2eb4 */
    /* 0x1016f2ebc: ldaddl w10, w10, [x19] */
    uint64_t v10_2ef4 = (0xdd58e026 & ~ 0xbfe94cc8) | (0xbfe94cc8 & ~ 0xdd58e026) ^ (0xdd58e026 & ~ 0xde77b4e7) | (0xde77b4e7 & ~ 0xdd58e026) * 0x60b80795;  /* 0x1016f2ef4 */
    *(uint8_t *)(0x1020f8000 + 0x664) = 0x0;  /* 0x1016f2f20 */
    /* 0x1016f2f28: ldaddl w11, w11, [x19] */
    *(uint64_t *)(frame + 0x50) = ((v10_2ef4 | 0xe8c76b87) ^ 0xfb3d0ad4 > 0x278bc36 ? 1 : 0);  /* 0x1016f2f2c */
    if (((v10_2ef4 | 0xe8c76b87) ^ 0xfb3d0ad4 > 0x278bc36 ) goto L_1016f2f40;  /* 0x1016f2f3c */
    goto L_1016f2ec0;  /* 0x1016f2f3c */
    return 0x0;  /* 0x1016f2f68 */
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x1016f2f74 */
    goto L_1016f2f88;  /* dispatch[0] */  /* 0x1016f2f84 */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x1016f2fb4 */
    goto L_1016f305c;  /* dispatch[0] */  /* 0x1016f2fd4 */
    /* 0x1016f2fd8: fmov d0, d11 */
    /* 0x1016f2fdc: fmov d1, d10 */
    /* 0x1016f2fe0: fmov d2, d9 */
    /* 0x1016f2fe4: fmov d3, d8 */
    _CGRectGetMinX(0x0, a1, a2);  /* 0x1016f2fe8 */
    /* 0x1016f2fec: fmov d12, #16.00000000 */
    /* 0x1016f2ff0: fmul d0, d0, d12 */
    /* 0x1016f2ff4: fcvtms w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x668) = dispatch_table_10207a230[0x0];  /* 0x1016f2ff8 */
    /* 0x1016f2ffc: fmov d0, d11 */
    /* 0x1016f3000: fmov d1, d10 */
    /* 0x1016f3004: fmov d2, d9 */
    /* 0x1016f3008: fmov d3, d8 */
    _CGRectGetMinY(0, a1, a2);  /* 0x1016f300c */
    /* 0x1016f3010: fmul d0, d0, d12 */
    /* 0x1016f3014: fcvtms w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x66c) = dispatch_table_10207a230[0x0];  /* 0x1016f3018 */
    /* 0x1016f301c: fmov d0, d11 */
    /* 0x1016f3020: fmov d1, d10 */
    /* 0x1016f3024: fmov d2, d9 */
    /* 0x1016f3028: fmov d3, d8 */
    _CGRectGetMaxX(0, a1, a2);  /* 0x1016f302c */
    /* 0x1016f3030: fmul d0, d0, d12 */
    /* 0x1016f3034: fcvtps w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x670) = dispatch_table_10207a230[0x0];  /* 0x1016f3038 */
    /* 0x1016f303c: fmov d0, d11 */
    /* 0x1016f3040: fmov d1, d10 */
    /* 0x1016f3044: fmov d2, d9 */
    /* 0x1016f3048: fmov d3, d8 */
    _CGRectGetMaxY(0, a1, a2);  /* 0x1016f304c */
    /* 0x1016f3050: fmul d0, d0, d12 */
    /* 0x1016f3054: fcvtps w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x674) = dispatch_table_10207a230[0x0];  /* 0x1016f3058 */
    uint64_t v8_309c = (0x3cca60c1 & ~ 0x71ae2cd3 - 0x8a2eacd3) | 0x447c6bd + 0x8180f5c0 & ~ 0x71a09f85 - (0x71a09f85 & ~ (0x3cca60c1 & ~ 0x71ae2cd3 - 0x8a2eacd3) | 0x447c6bd + 0x8180f5c0);  /* 0x1016f309c */
    /* 0x1016f30b0: fmov d0, d11 */
    /* 0x1016f30b4: fmov d1, d10 */
    /* 0x1016f30b8: fmov d2, d9 */
    /* 0x1016f30bc: fmov d3, d8 */
    _CGRectGetMinX(0, a1, a2);  /* 0x1016f30c0 */
    /* 0x1016f30c4: fmov d12, #16.00000000 */
    /* 0x1016f30c8: fmul d0, d0, d12 */
    /* 0x1016f30cc: fcvtms w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x668) = v8_309c;  /* 0x1016f30d0 */
    /* 0x1016f30d4: fmov d0, d11 */
    /* 0x1016f30d8: fmov d1, d10 */
    /* 0x1016f30dc: fmov d2, d9 */
    /* 0x1016f30e0: fmov d3, d8 */
    _CGRectGetMinY(0, a1, a2);  /* 0x1016f30e4 */
    /* 0x1016f30e8: fmul d0, d0, d12 */
    /* 0x1016f30ec: fcvtms w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x66c) = v8_309c;  /* 0x1016f30f0 */
    /* 0x1016f30f4: fmov d0, d11 */
    /* 0x1016f30f8: fmov d1, d10 */
    /* 0x1016f30fc: fmov d2, d9 */
    /* 0x1016f3100: fmov d3, d8 */
    _CGRectGetMaxX(0, a1, a2);  /* 0x1016f3104 */
    /* 0x1016f3108: fmul d0, d0, d12 */
    /* 0x1016f310c: fcvtps w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x670) = v8_309c;  /* 0x1016f3110 */
    /* 0x1016f3114: fmov d0, d11 */
    /* 0x1016f3118: fmov d1, d10 */
    /* 0x1016f311c: fmov d2, d9 */
    /* 0x1016f3120: fmov d3, d8 */
    _CGRectGetMaxY(0, a1, a2);  /* 0x1016f3124 */
    /* 0x1016f3128: fmul d0, d0, d12 */
    /* 0x1016f312c: fcvtps w8, d0 */
    *(uint64_t *)(0x1020f8000 + 0x674) = v8_309c;  /* 0x1016f3130 */
    *(uint64_t *)(frame + 0x250) = (v8_309c == 0x7857760 ? 1 : 0);  /* 0x1016f3134 */
    if ((v8_309c == 0x7857760 ) goto L_1016f305c;  /* 0x1016f3148 */
    goto L_1016f2e28;  /* 0x1016f3148 */
    /* 0x1016f314c: fmov d0, d11 */
    /* 0x1016f3150: fmov d1, d10 */
    /* 0x1016f3154: fmov d2, d9 */
    /* 0x1016f3158: fmov d3, d8 */
    _CGRectIsEmpty(0x1, a1, a2);  /* 0x1016f315c */
    uint64_t v10_319c = 0x1020f8000 & ~ (0x355cb00 / 0x36d87bfa) & 0x2e4d2060 | 0x1020f8000 madd (0x355cb00 / 0x36d87bfa) & 0x2e4d2060 & 0x1020f8000;  /* 0x1016f319c */
    uint64_t v8_31a0 = (0x355cb00 / 0x36d87bfa) & 0x2e4d2060 | 0x1020f8000 madd (0x355cb00 / 0x36d87bfa) & 0x2e4d2060 & 0x1020f8000 & ~ 0x1020f8000;  /* 0x1016f31a0 */
    uint64_t v9_31b8 = (0x355cb00 / 0x36d87bfa) & 0x2e4d2060 | 0x1020f8000 madd (0x355cb00 / 0x36d87bfa) & 0x2e4d2060 & 0x1020f8000 | ~ 0x71a09f85;  /* 0x1016f31b8 */
    /* 0x1016f31d0: fmov d0, d11 */
    /* 0x1016f31d4: fmov d1, d10 */
    /* 0x1016f31d8: fmov d2, d9 */
    /* 0x1016f31dc: fmov d3, d8 */
    _CGRectIsEmpty(0, a1, a2);  /* 0x1016f31e0 */
    *(uint64_t *)(frame + 0x280) = ((v10_319c | v8_31a0) ^ (0x1020f8000 & ~ 0x71a09f85) | (0x71a09f85 & ~ 0x1020f8000) | ~ v9_31b8 > 0x7ffbc7cc ? 1 : 0);  /* 0x1016f31e4 */
    uint64_t v9_31ec = dispatch_table_10207a210[((v10_319c | v8_31a0) ^ (0x1020f8000 & ~ 0x71a09f85) | (0x71a09f85 & ~ 0x1020f8000) | ~ v9_31b8 > 0x7ffbc7cc ? 1 : 0)];  /* 0x1016f31ec */
    goto *(v9_31ec);  /* unresolved indirect jump */  /* 0x1016f31f4 */
}

// ---- 0x1016f31f8..0x1016f3444 (147 insns) ----
uint64_t sub_1016f31f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_3288;
    uint64_t r_329c;
    uint64_t r_32b4;
    uint64_t r_32c4;
    uint64_t r_32d0;
    uint64_t r_32dc;
    uint64_t r_32e8;
    uint64_t r_32f8;
    uint64_t r_3304;
    uint64_t r_3384;
    uint64_t r_3398;
    uint64_t r_33b0;
    uint64_t r_33c0;
    uint64_t r_33cc;
    uint64_t r_33d8;
    uint64_t r_33e4;
    uint64_t r_33f4;
    uint64_t r_3400;
    uint64_t v25_3374;
L_1016f31f8:;
    *(uint64_t *)(frame + 0x24) = 0x10207a270;  /* 0x1016f3230 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1016f3238 */
    *(uint64_t *)(frame + 0x14) = 0x10207a280;  /* 0x1016f3248 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f3254 */
    *(uint64_t *)(frame + 0x0) = 0xe4;  /* 0x1016f3260 */
    goto *(0x80084f22016f3314);  /* unresolved indirect jump */  /* 0x1016f3278 */
    id r_3288 = [0x400800000000023d begin:a2];  /* 0x1016f3288 */
    id r_329c = [0x400800000000023d setDisableActions:0x1];  /* 0x1016f329c */
    id r_32b4 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f32b4 */
    id r_32c4 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f32c4 */
    id r_32d0 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f32d0 */
    id r_32dc = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f32dc */
    id r_32e8 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f32e8 */
    id r_32f8 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f32f8 */
    id r_3304 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f3304 */
    [0x400800000000023d commit:0x1];  /* 0x1016f3310 */
    /* 0x1016f3354: umull x8, w8, w9 */
    uint64_t v25_3374 = ((0x1fd031f6ef6fbfff & ~ (0x1fd031f6e72bb6ef & ~ 0xea4daff1)) >> (*(uint32_t *)(a0 + 0x48)) | 0x5c240000 < 0x9d060000 ? 1 : 0);  /* 0x1016f3374 */
    id r_3384 = [0x400800000000023d begin:0x1];  /* 0x1016f3384 */
    id r_3398 = [0x400800000000023d setDisableActions:*(uint32_t *)(a0 + 0x48)];  /* 0x1016f3398 */
    id r_33b0 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f33b0 */
    id r_33c0 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f33c0 */
    id r_33cc = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f33cc */
    id r_33d8 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f33d8 */
    id r_33e4 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f33e4 */
    id r_33f4 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f33f4 */
    id r_3400 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f3400 */
    [0x400800000000023d commit:*(uint32_t *)(a0 + 0x48)];  /* 0x1016f340c */
    *(uint64_t *)(frame + 0x10) = v25_3374;  /* 0x1016f3410 */
    goto *(dispatch_10207a280[v25_3374]);  /* table 10207a280, 64 entries; first: 0x1016f3314, 0x1016f3424, 0x1016f3740, 0x1016f3c4c, 0x1016f4658, 0x1016f4644 ... */  /* 0x1016f3420 */
    return 0;  /* 0x1016f3440 */
}

// ---- 0x1016f4700..0x1016f49c8 (178 insns) ----
uint64_t sub_1016f4700(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_47f4;
    uint64_t r_4808;
    uint64_t r_4824;
    uint64_t r_4834;
    uint64_t r_4840;
    uint64_t r_4854;
    uint64_t r_4868;
    uint64_t r_4874;
    uint64_t r_4904;
    uint64_t r_4918;
    uint64_t r_4934;
    uint64_t r_4944;
    uint64_t r_4950;
    uint64_t r_4964;
    uint64_t r_4978;
    uint64_t r_4984;
    uint64_t v8_48b4;
    uint64_t v8_48d0;
    uint64_t v8_48e4;
L_1016f4700:;
    *(uint64_t *)(frame + 0x24) = 0x10207a460;  /* 0x1016f4758 */
    /* 0x1016f4778: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016f47b0 */
    *(uint64_t *)(frame + 0x14) = 0x10207a470;  /* 0x1016f47c0 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f47cc */
    *(uint64_t *)(frame + 0x0) = 0x113;  /* 0x1016f47d4 */
    goto L_1016f4884;  /* dispatch[0] */  /* 0x1016f47e4 */
    id r_47f4 = [0x400800000000023d begin:a2];  /* 0x1016f47f4 */
    id r_4808 = [0x400800000000023d setDisableActions:0x1];  /* 0x1016f4808 */
    id r_4824 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f4824 */
    id r_4834 = [*(uint64_t *)(a0 + 0x20) bounds:0x1];  /* 0x1016f4834 */
    id r_4840 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4840 */
    id r_4854 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4854 */
    id r_4868 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4868 */
    id r_4874 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4874 */
    [0x400800000000023d commit:0x1];  /* 0x1016f4880 */
    uint64_t v8_48b4 = (0xc0a798eb & ~ (0x631dfb4f / 0x5e4c42b9)) | (0x631dfb4f / 0x5e4c42b9) & ~ 0xc0a798eb ^ (0xc0a798eb & ~ 0x1002d90d) | (0x1002d90d & ~ 0xc0a798eb);  /* 0x1016f48b4 */
    uint64_t v8_48d0 = (0x5cf12ba7 & ~ (v8_48b4 | ~ (0x631dfb4f / 0x5e4c42b9) | ~ 0x1002d90d)) | (v8_48b4 | ~ (0x631dfb4f / 0x5e4c42b9) | ~ 0x1002d90d) & ~ 0x5cf12ba7;  /* 0x1016f48d0 */
    uint64_t v8_48e4 = (v8_48d0 ^ (0x5cf12ba7 & ~ 0x478a6a7c) | (0x478a6a7c & ~ 0x5cf12ba7)) + 0xfd3bf718 - (v8_48d0 ^ (0x5cf12ba7 & ~ 0x478a6a7c) | (0x478a6a7c & ~ 0x5cf12ba7)) & 0xfd3bf718;  /* 0x1016f48e4 */
    id r_4904 = [0x400800000000023d begin:0x1];  /* 0x1016f4904 */
    id r_4918 = [0x400800000000023d setDisableActions:*(uint32_t *)(a0 + 0x68)];  /* 0x1016f4918 */
    id r_4934 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f4934 */
    id r_4944 = [*(uint64_t *)(a0 + 0x20) bounds:*(uint32_t *)(a0 + 0x68)];  /* 0x1016f4944 */
    id r_4950 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4950 */
    id r_4964 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4964 */
    id r_4978 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4978 */
    id r_4984 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4984 */
    [0x400800000000023d commit:*(uint32_t *)(a0 + 0x68)];  /* 0x1016f4990 */
    *(uint64_t *)(frame + 0x10) = (v8_48e4 > 0x278b0000 ? 1 : 0);  /* 0x1016f4994 */
    if ((v8_48e4 > 0x278b0000 ) goto L_1016f49a8;  /* 0x1016f49a4 */
    goto L_1016f4884;  /* 0x1016f49a4 */
    return 0;  /* 0x1016f49c4 */
}

// ---- 0x1016f5450..0x1016f6378 (970 insns) ----
uint64_t sub_1016f5450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t r_571c;
    uint64_t r_5cb0;
    uint64_t r_5f54;
    uint64_t r_5f7c;
    uint64_t r_607c;
    uint64_t r_608c;
    uint64_t r_6100;
    uint64_t r_6110;
    uint64_t t_5994;
    uint64_t t_5a0c;
    uint64_t t_5f5c;
    uint64_t t_6070;
    uint64_t t_60f4;
    uint64_t v22_6208;
    uint64_t v24_5f38;
    uint64_t v8_576c;
    uint64_t v8_5964;
    uint64_t v8_5a88;
    uint64_t v8_5bc8;
    uint64_t v8_5c24;
    uint64_t v8_5c80;
    uint64_t v8_61a0;
    uint64_t v8_631c;
    uint64_t v8_6330;
    uint64_t v9_5768;
    uint64_t v9_5804;
L_1016f5450:;
    *(uint64_t *)(frame + 0x320) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016f5488 */
    *(uint64_t *)(frame + 0x318) = 0x10207a5e0;  /* 0x1016f5498 */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x1016f54dc */
    *(uint64_t *)(frame + 0x308) = 0x10207a5f0;  /* 0x1016f54ec */
    *(uint64_t *)(frame + 0x2f8) = 0x10207a600;  /* 0x1016f54f8 */
    *(uint64_t *)(frame + 0x2e8) = 0x10207a610;  /* 0x1016f5504 */
    *(uint64_t *)(frame + 0x2d8) = 0x10207a620;  /* 0x1016f5510 */
    *(uint64_t *)(frame + 0x2c8) = 0x102078d30;  /* 0x1016f551c */
    *(uint64_t *)(frame + 0x2b8) = 0x10207a630;  /* 0x1016f5528 */
    *(uint64_t *)(frame + 0x2a8) = 0x10207a640;  /* 0x1016f5534 */
    *(uint64_t *)(frame + 0x298) = 0x10207a650;  /* 0x1016f5540 */
    *(uint64_t *)(frame + 0x2c4) = 0x153;  /* 0x1016f5550 */
    *(uint64_t *)(frame + 0x288) = 0x10207a660;  /* 0x1016f5554 */
    *(uint64_t *)(frame + 0x278) = 0x10207a670;  /* 0x1016f5560 */
    *(uint64_t *)(frame + 0x268) = 0x102078d30;  /* 0x1016f5564 */
    *(uint64_t *)(frame + 0x264) = 0x13f;  /* 0x1016f556c */
    *(uint64_t *)(frame + 0x254) = 0x140;  /* 0x1016f5574 */
    *(uint64_t *)(frame + 0x248) = 0x10207a680;  /* 0x1016f5580 */
    *(uint64_t *)(frame + 0x238) = 0x10207a690;  /* 0x1016f558c */
    *(uint64_t *)(frame + 0x228) = 0x10207a6a0;  /* 0x1016f5598 */
    *(uint64_t *)(frame + 0x218) = 0x10207a6b0;  /* 0x1016f55a4 */
    *(uint64_t *)(frame + 0x258) = 0x102078d30;  /* 0x1016f55b0 */
    *(uint64_t *)(frame + 0x208) = 0x10207a6c0;  /* 0x1016f55b4 */
    *(uint64_t *)(frame + 0x1f4) = 0x146;  /* 0x1016f55bc */
    *(uint64_t *)(frame + 0x1e8) = 0x10207a6d0;  /* 0x1016f55c8 */
    *(uint64_t *)(frame + 0x1d8) = 0x10207a6e0;  /* 0x1016f55d4 */
    *(uint64_t *)(frame + 0x1c8) = 0x10207a6f0;  /* 0x1016f55e0 */
    *(uint64_t *)(frame + 0x1b8) = 0x10207a700;  /* 0x1016f55ec */
    *(uint64_t *)(frame + 0x1a8) = 0x10207a710;  /* 0x1016f55f8 */
    *(uint64_t *)(frame + 0x198) = 0x10207a720;  /* 0x1016f5604 */
    *(uint64_t *)(frame + 0x188) = 0x10207a730;  /* 0x1016f5610 */
    *(uint64_t *)(frame + 0x178) = 0x10207a740;  /* 0x1016f561c */
    *(uint64_t *)(frame + 0x1f8) = 0x102078d30;  /* 0x1016f5628 */
    *(uint64_t *)(frame + 0x168) = 0x10207a750;  /* 0x1016f562c */
    *(uint64_t *)(frame + 0x158) = 0x102078d30;  /* 0x1016f5630 */
    *(uint64_t *)(frame + 0x154) = 0x153;  /* 0x1016f5634 */
    *(uint64_t *)(frame + 0x148) = 0x10207a760;  /* 0x1016f5640 */
    *(uint64_t *)(frame + 0x138) = 0x10207a770;  /* 0x1016f564c */
    *(uint64_t *)(frame + 0x128) = 0x102078d30;  /* 0x1016f5650 */
    *(uint64_t *)(frame + 0x124) = 0x153;  /* 0x1016f5654 */
    *(uint64_t *)(frame + 0x118) = 0x10207a780;  /* 0x1016f5660 */
    *(uint64_t *)(frame + 0x108) = 0x10207a790;  /* 0x1016f566c */
    *(uint64_t *)(frame + 0xf8) = 0x102078d30;  /* 0x1016f5670 */
    *(uint64_t *)(frame + 0xf4) = 0x134;  /* 0x1016f5678 */
    *(uint64_t *)(frame + 0xe8) = 0x102078d30;  /* 0x1016f567c */
    *(uint64_t *)(frame + 0xe4) = 0x137;  /* 0x1016f5684 */
    *(uint64_t *)(frame + 0xd8) = 0x102078d30;  /* 0x1016f5688 */
    *(uint64_t *)(frame + 0xd4) = 0x13a;  /* 0x1016f5690 */
    *(uint64_t *)(frame + 0xc8) = 0x102078d30;  /* 0x1016f5694 */
    *(uint64_t *)(frame + 0xc4) = 0x13d;  /* 0x1016f569c */
    *(uint64_t *)(frame + 0xb8) = 0x102078d30;  /* 0x1016f56a0 */
    *(uint64_t *)(frame + 0xb4) = 0x141;  /* 0x1016f56a8 */
    *(uint64_t *)(frame + 0xa8) = 0x102078d30;  /* 0x1016f56ac */
    *(uint64_t *)(frame + 0xa4) = 0x144;  /* 0x1016f56b4 */
    *(uint64_t *)(frame + 0x98) = 0x102078d30;  /* 0x1016f56b8 */
    *(uint64_t *)(frame + 0x94) = 0x147;  /* 0x1016f56c0 */
    *(uint64_t *)(frame + 0x88) = 0x102078d30;  /* 0x1016f56c4 */
    *(uint64_t *)(frame + 0x84) = 0x14a;  /* 0x1016f56cc */
    *(uint64_t *)(frame + 0x78) = 0x102078d30;  /* 0x1016f56d0 */
    *(uint64_t *)(frame + 0x74) = 0x14d;  /* 0x1016f56d8 */
    *(uint64_t *)(frame + 0x68) = 0x102078d30;  /* 0x1016f56dc */
    *(uint64_t *)(frame + 0x64) = 0x151;  /* 0x1016f56e4 */
    *(uint64_t *)(frame + 0x58) = 0x102078d30;  /* 0x1016f56ec */
    *(uint64_t *)(frame + 0x54) = 0x154;  /* 0x1016f56f8 */
    goto L_1016f6090;  /* dispatch[1] */  /* 0x1016f5704 */
    id r_571c = objc_msgSend(0x10193e000, x26);  /* 0x1016f571c */
    goto L_1016f5c34;  /* 0x1016f5720 */
L_1016f5724:;
L_1016f5728:;
    uint64_t v9_5768 = 0xdbe2652d & (0x90f330ef / 0x9c70d35a) & 0x2a9d4898 & ~ 0x24edac18 << 0x1 - (0x90f330ef / 0x9c70d35a) & 0x2a9d4898 ^ 0x24edac18;  /* 0x1016f5768 */
    uint64_t v8_576c = (0x90f330ef / 0x9c70d35a) & 0x2a9d4898 & ~ 0x24edac18 << 0x1 - (0x90f330ef / 0x9c70d35a) & 0x2a9d4898 ^ 0x24edac18 + 0xdbe2652d;  /* 0x1016f576c */
    *(uint64_t *)(frame + 0x244) = ((v8_576c - v9_5768) != 0x2ef6ddc6 ? 1 : 0);  /* 0x1016f5784 */
    if (((v8_576c - v9_5768) != 0x2ef6ddc6 ) goto L_1016f5798;  /* 0x1016f5794 */
    goto L_1016f5798;  /* 0x1016f5794 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x234) = ((0x5a0f0177f076f67d & ~ w12) - (w12 & ~ 0x5a0f0177f076f67d) * 0x400fe0c1 != 0xdea913bf ? 1 : 0);  /* 0x1016f57fc */
    uint64_t v9_5804 = dispatch_table_10207a690[((0x5a0f0177f076f67d & ~ w12) - (w12 & ~ 0x5a0f0177f076f67d) * 0x400fe0c1 != 0xdea913bf ? 1 : 0)];  /* 0x1016f5804 */
    goto *(v9_5804);  /* unresolved indirect jump */  /* 0x1016f580c */
    *(uint64_t *)(frame + 0x48) = x13;  /* 0x1016f5810 */
    *(uint64_t *)(frame + 0x224) = ((*(uint64_t *)(x0)) == x13 ? 1 : 0);  /* 0x1016f581c */
    if (((*(uint64_t *)(x0)) == x13 ) goto L_1016f5914;  /* 0x1016f582c */
    goto L_1016f5830;  /* 0x1016f582c */
    *(uint64_t *)(frame + 0x214) = 0x1;  /* 0x1016f587c */
    goto L_1016f5908;  /* dispatch[1] */  /* 0x1016f588c */
L_1016f5890:;
    _objc_enumerationMutation(0x10193e000, x26, x21);  /* 0x1016f58f0 */
    *(uint64_t *)(frame + 0x204) = ((0xffffffffd761c859 & ~ 0xffffffff341a06f9) > 0x5440b2b4 ? 1 : 0);  /* 0x1016f58f4 */
    if (((0xffffffffd761c859 & ~ 0xffffffff341a06f9) > 0x5440b2b4 ) goto L_1016f5914;  /* 0x1016f5904 */
    goto L_1016f5908;  /* 0x1016f5904 */
    _objc_enumerationMutation(0x10193e000, x26, x21);  /* 0x1016f590c */
    goto L_1016f5890;  /* 0x1016f5910 */
L_1016f5914:;
    /* 0x1016f5930: umull x8, w8, w9 */
    uint64_t v8_5964 = (0xb8033752 / 0x298e456c) >> 0x3d & 0x413b4e7e & ~ (0xb8033752 / 0x298e456c) >> 0x3d & ~ 0x413b4e7e & 0xf7cac623 + (0xb8033752 / 0x298e456c) >> 0x3d & 0x413b4e7e & ~ (0xb8033752 / 0x298e456c) >> 0x3d & ~ 0x413b4e7e | 0xf7cac623;  /* 0x1016f5964 */
    *(uint64_t *)(frame + 0x1e4) = (v8_5964 > 0x267e5fc9 ? 1 : 0);  /* 0x1016f5978 */
    if ((v8_5964 > 0x267e5fc9 ) goto L_1016f59a0;  /* 0x1016f5988 */
    goto L_1016f598c;  /* 0x1016f5988 */
    /* ldr x8, [x21 + 0x8] (untracked base) */
    uint64_t t_5994 = sub_1016f5450(*(uint64_t *)(x0 + 0x0), x26, x21, x22, 0x10, a5);  /* 0x1016f5994 */
    _objc_retainAutoreleasedReturnValue(t_5994);  /* 0x1016f599c */
    /* ldr x8, [x21 + 0x8] (untracked base) */
    uint64_t t_5a0c = sub_1016f5450(*(uint64_t *)(x0 + 0x0), x26, x21, x22, 0x10, a5);  /* 0x1016f5a0c */
    _objc_retainAutoreleasedReturnValue(t_5a0c);  /* 0x1016f5a14 */
    *(uint64_t *)(frame + 0x1d4) = ((0xb8ab267a29dcf | ~ 0x88680925) < 0x8126813f ? 1 : 0);  /* 0x1016f5a18 */
    if (((0xb8ab267a29dcf | ~ 0x88680925) < 0x8126813f ) goto L_1016f598c;  /* 0x1016f5a28 */
    goto L_1016f5a2c;  /* 0x1016f5a28 */
    *(uint64_t *)(frame + 0x1c4) = (0 == 0x0 ? 1 : 0);  /* 0x1016f5a38 */
    if ((0 == 0x0 ) goto L_1016f5a4c;  /* 0x1016f5a48 */
    goto L_1016f5cfc;  /* 0x1016f5a48 */
    uint64_t v8_5a88 = (0xeaaed823 & ~ 0xd022acd7) | (0xd022acd7 & ~ 0xeaaed823) ^ (0xeaaed823 & ~ 0x599dde5d) | (0x599dde5d & ~ 0xeaaed823) | ~ (0xd022acd7 | ~ 0x599dde5d);  /* 0x1016f5a88 */
    *(uint64_t *)(frame + 0x1b4) = ((v8_5a88 | 0xd3739be8) madd 0x336af6f6 - 0xd95934be + 0x8385bd0b != 0x2b9c66e0 ? 1 : 0);  /* 0x1016f5ad0 */
    if (((v8_5a88 | 0xd3739be8) madd 0x336af6f6 - 0xd95934be + 0x8385bd0b != 0x2b9c66e0 ) goto L_1016f5ae4;  /* 0x1016f5ae0 */
    goto L_1016f5ae4;  /* 0x1016f5ae0 */
    /* 0x1016f5b0c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1a4) = 0x0;  /* 0x1016f5b38 */
    goto L_1016f5b4c;  /* dispatch[0] */  /* 0x1016f5b48 */
    *(uint64_t *)(frame + 0x194) = 0x0;  /* 0x1016f5b58 */
    goto L_1016f5b78;  /* dispatch[0] */  /* 0x1016f5b74 */
    goto L_1016f5728;  /* 0x1016f5b78 */
L_1016f5b7c:;
    uint64_t v8_5bc8 = (0xf2b49a5 & ~ 0x7d40b757) | (0x7d40b757 & ~ 0xf2b49a5) ^ (0xf2b49a5 & ~ 0x1a032fa0) | (0x1a032fa0 & ~ 0xf2b49a5) | ~ (0x7d40b757 | ~ 0x1a032fa0);  /* 0x1016f5bc8 */
    /* 0x1016f5c04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x184) = ((v8_5bc8 + 0xc7f1c66d) | 0xa7e6e6b8 madd (v8_5bc8 + 0xc7f1c66d) & 0xa7e6e6b8 >> 0x3e == 0x4bfffd03 ? 1 : 0);  /* 0x1016f5c1c */
    uint64_t v8_5c24 = dispatch_table_10207a730[((v8_5bc8 + 0xc7f1c66d) | 0xa7e6e6b8 madd (v8_5bc8 + 0xc7f1c66d) & 0xa7e6e6b8 >> 0x3e == 0x4bfffd03 ? 1 : 0)];  /* 0x1016f5c24 */
    goto *(v8_5c24);  /* unresolved indirect jump */  /* 0x1016f5c30 */
L_1016f5c34:;
    uint64_t v8_5c80 = (0x233f7235 & ~ 0xfe5dfbdf) | (0xfe5dfbdf & ~ 0x233f7235) ^ (0x233f7235 & ~ 0x148729f4) | (0x148729f4 & ~ 0x233f7235) | ~ (0xfe5dfbdf | ~ 0x148729f4);  /* 0x1016f5c80 */
    id r_5cb0 = objc_msgSend(0x10193e000, 0);  /* 0x1016f5cb0 */
    *(uint64_t *)(frame + 0x174) = ((v8_5c80 & ~ (0xc0e89cbc ^ v8_5c80)) > 0xd8fb8610 ? 1 : 0);  /* 0x1016f5cb4 */
    if (((v8_5c80 & ~ (0xc0e89cbc ^ v8_5c80)) > 0xd8fb8610 ) goto L_1016f5708;  /* 0x1016f5ccc */
    goto L_1016f5cd0;  /* 0x1016f5ccc */
    *(uint64_t *)(frame + 0x164) = (r_5cb0 == 0x0 ? 1 : 0);  /* 0x1016f5cdc */
    if ((r_5cb0 == 0x0 ) goto L_1016f5da8;  /* 0x1016f5cf8 */
    goto L_1016f5724;  /* 0x1016f5cf8 */
    _objc_release(0x10193e000);  /* 0x1016f5d00 */
    goto L_1016f6128;  /* 0x1016f5d04 */
L_1016f5d08:;
    *(uint64_t *)(frame + 0x294) = (0 == 0x0 ? 1 : 0);  /* 0x1016f5d18 */
    if ((0 == 0x0 ) goto L_1016f5da8;  /* 0x1016f5d28 */
    goto L_1016f5d2c;  /* 0x1016f5d28 */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x1016f5d94 */
    goto L_1016f6270;  /* dispatch[0] */  /* 0x1016f5da4 */
    *(uint64_t *)(frame + 0x144) = 0x0;  /* 0x1016f5e20 */
    goto L_1016f62ec;  /* dispatch[0] */  /* 0x1016f5e30 */
    *(uint64_t *)(frame + 0x2f4) = 0;  /* 0x1016f5e34 */
    goto *(dispatch_10207a600[0]);  /* table 10207a600, 64 entries; first: 0x1016f5e48, 0x1016f5f94, 0x1016f5ff0, 0x1016f5ff8, 0x1016f6128, 0x1016f5ff8 ... */  /* 0x1016f5e44 */
    /* 0x1016f5e78: umull x9, w8, w9 */
    /* 0x1016f5e90: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x1016f5ea4 */
    goto L_1016f5ef4;  /* dispatch[0] */  /* 0x1016f5eb4 */
    /* 0x1016f5eb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe9a333f8 + 0x20) = q0;  /* 0x1016f5ebc */
    *(uint64_t *)(0xe9a333f8 + 0x28) = q0;  /* 0x1016f5ebc */
    *(uint64_t *)(0xe9a333f8) = q0;  /* 0x1016f5ec0 */
    *(uint64_t *)(0xe9a333f8 + 0x8) = q0;  /* 0x1016f5ec0 */
    [a0 subviews:x21];  /* 0x1016f5ed0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016f5ed8 */
    [0 countByEnumeratingWithState:0xe9a333f8 objects:0x9a0cec62 count:0x10];  /* 0x1016f5ef0 */
    uint64_t v24_5f38 = ((0x1d8426d9def11b12 & ~ 0xee6c38d3) - (0xee6c38d3 & ~ 0x1d8426d9def11b12) + 0xd645f3d | 0x2eb67b22 != 0x1a7c8712 ? 1 : 0);  /* 0x1016f5f38 */
    /* 0x1016f5f3c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe9a333f8) = q0;  /* 0x1016f5f40 */
    *(uint64_t *)(0xe9a333f8 + 0x8) = q0;  /* 0x1016f5f40 */
    *(uint64_t *)(0xe9a333f8 + 0x20) = q0;  /* 0x1016f5f44 */
    *(uint64_t *)(0xe9a333f8 + 0x28) = q0;  /* 0x1016f5f44 */
    id r_5f54 = [a0 subviews:0xe9a333f8];  /* 0x1016f5f54 */
    uint64_t t_5f5c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5f54);  /* 0x1016f5f5c */
    id r_5f7c = objc_msgSend(t_5f5c, 0x5059b5cd);  /* 0x1016f5f7c */
    *(uint64_t *)(frame + 0x2a4) = v24_5f38;  /* 0x1016f5f80 */
    goto *(dispatch_10207a640[v24_5f38]);  /* table 10207a640, 64 entries; first: 0x1016f5ef4, 0x1016f5d08, 0x1016f5d2c, 0x1016f5da8, 0x1016f6270, 0x1016f6270 ... */  /* 0x1016f5f90 */
    /* 0x1016f5fc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e4) = 0x1;  /* 0x1016f5fdc */
    goto L_1016f5ff8;  /* dispatch[1] */  /* 0x1016f5fec */
    _objc_retain(a0);  /* 0x1016f5ff4 */
    /* 0x1016f6014: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x1016f6040 */
    *(uint64_t *)(frame + 0x2d4) = 0x0;  /* 0x1016f6044 */
    goto L_1016f6128;  /* dispatch[0] */  /* 0x1016f6058 */
    uint64_t t_6070 = (uint64_t)_objc_retain(a0);  /* 0x1016f6070 */
    id r_607c = objc_msgSend(*(uint64_t *)(t_5f5c + 0x810), *(uint64_t *)(v24_5f38 + 0x670));  /* 0x1016f607c */
    id r_608c = objc_msgSend(a0, *(uint64_t *)(0x5d8946a5 + 0x700));  /* 0x1016f608c */
    uint64_t t_60f4 = (uint64_t)_objc_retain(a0);  /* 0x1016f60f4 */
    id r_6100 = objc_msgSend(*(uint64_t *)(t_5f5c + 0x810), *(uint64_t *)(v24_5f38 + 0x670));  /* 0x1016f6100 */
    id r_6110 = objc_msgSend(a0, *(uint64_t *)(0x5d8946a5 + 0x700));  /* 0x1016f6110 */
    *(uint64_t *)(frame + 0x304) = 0x0;  /* 0x1016f6114 */
    goto L_1016f5e34;  /* dispatch[0] */  /* 0x1016f6124 */
L_1016f6128:;
    *(uint64_t *)(frame + 0x114) = ((0xc10680679c18255d & ~ 0xfd95189f) << 0x1 - 0xc1068067618d3dc2 | 0xaabaa05c < 0xfb7cbcaa ? 1 : 0);  /* 0x1016f6198 */
    uint64_t v8_61a0 = dispatch_table_10207a780[((0xc10680679c18255d & ~ 0xfd95189f) << 0x1 - 0xc1068067618d3dc2 | 0xaabaa05c < 0xfb7cbcaa ? 1 : 0)];  /* 0x1016f61a0 */
    goto *(v8_61a0);  /* unresolved indirect jump */  /* 0x1016f61a8 */
    _objc_release(a0);  /* 0x1016f61b0 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1016f61b8 */
    uint64_t v22_6208 = ((0xbe34d82e / 0x92232b0) madd 0x43d0c868 | 0x8bff9fba madd (0xbe34d82e / 0x92232b0) madd 0x43d0c868 & 0x8bff9fba < 0x12fd85d5 ? 1 : 0);  /* 0x1016f6208 */
    _objc_release(a0);  /* 0x1016f6210 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1016f6218 */
    *(uint64_t *)(frame + 0x104) = v22_6208;  /* 0x1016f621c */
    goto *(dispatch_10207a790[v22_6208]);  /* table 10207a790, 54 entries; first: 0x1016f6230, 0x1016f61bc, 0x1016f647c, 0x1016f646c, 0x1016f64dc, 0x1016f647c ... */  /* 0x1016f622c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1016f626c;  /* 0x1016f6244 */
L_1016f6248:;
    return 0x0;  /* 0x1016f6268 */
L_1016f626c:;
    ___stack_chk_fail(0x0, *(uint64_t *)(0x5d8946a5 + 0x700), r_6100);  /* 0x1016f626c */
    /* 0x1016f629c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x274) = ((0xd8343cbe | (0xb883b25c & ~ (0x9611f025 | ~ 0x8300cddc)) - 0x0 + 0x0) > 0xa76640a1 ? 1 : 0);  /* 0x1016f62d0 */
    if (((0xd8343cbe | (0xb883b25c & ~ (0x9611f025 | ~ 0x8300cddc)) - 0x0 + 0x0) > 0xa76640a1 ) goto L_1016f5724;  /* 0x1016f62e0 */
    goto L_1016f6270;  /* 0x1016f62e0 */
    _objc_release(t_5f5c);  /* 0x1016f62e8 */
    uint64_t v8_631c = (0x5059b5cd & (0xd627f960 | ~ 0x63ad7f7e) & ~ (0xd627f960 & ~ 0x63ad7f7e)) | (0xd627f960 | ~ 0x63ad7f7e) & ~ (0xd627f960 & ~ 0x63ad7f7e) & ~ 0x5059b5cd;  /* 0x1016f631c */
    uint64_t v8_6330 = (v22_6208 & ~ (v8_631c ^ (0x5059b5cd & ~ 0x8bff9fba) | (0x8bff9fba & ~ 0x5059b5cd))) | (v8_631c ^ (0x5059b5cd & ~ 0x8bff9fba) | (0x8bff9fba & ~ 0x5059b5cd)) & ~ v22_6208;  /* 0x1016f6330 */
    _objc_release(t_5f5c);  /* 0x1016f635c */
    *(uint64_t *)(frame + 0x134) = ((v8_6330 + 0x5d8946a5) - 0x8f857f4c - 0x5d8946a5 < 0xee494fee ? 1 : 0);  /* 0x1016f6364 */
    if (((v8_6330 + 0x5d8946a5) - 0x8f857f4c - 0x5d8946a5 < 0xee494fee ) goto L_1016f6128;  /* 0x1016f6374 */
    goto L_1016f62e4;  /* 0x1016f6374 */
}

// ---- 0x1016f7334..0x1016f7534 (128 insns) ----
uint64_t sub_1016f7334(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_7354;
    uint64_t t_7388;
    uint64_t t_7390;
    uint64_t t_73d4;
    uint64_t t_7424;
L_1016f7334:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016f7344 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016f7348 */
    *(uint64_t *)(frame + 0x14) = a2;  /* 0x1016f734c */
    uint64_t t_7354 = (uint64_t)_malloc(0x58);  /* 0x1016f7354 */
    *(uint64_t *)(frame + 0x8) = t_7354;  /* 0x1016f7358 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7378;  /* 0x1016f7368 */
L_1016f736c:;
L_1016f7370:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1016f7370 */
    goto L_1016f7430;  /* 0x1016f7374 */
L_1016f7378:;
    uint64_t t_7388 = (uint64_t)___memset_chk(t_7354, 0x0, 0x58);  /* 0x1016f7388 */
    uint64_t t_7390 = (uint64_t)_malloc(0x20);  /* 0x1016f7390 */
    *(uint64_t *)(frame + 0x0) = t_7390;  /* 0x1016f7394 */
    *(uint64_t *)(t_7390) = a0;  /* 0x1016f73a0 */
    *(uint64_t *)(t_7390 + 0x8) = a1;  /* 0x1016f73ac */
    *(uint64_t *)(t_7390 + 0x10) = 0;  /* 0x1016f73b4 */
    *(uint64_t *)(t_7390 + 0x18) = a1;  /* 0x1016f73c0 */
    *(uint64_t *)(t_7354) = t_7390;  /* 0x1016f73cc */
    uint64_t t_73d4 = sub_1016f7440(t_7354, 0x0, 0x58, -1, a4, a5);  /* 0x1016f73d4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f73ec;  /* 0x1016f73e0 */
L_1016f73e4:;
L_1016f73e8:;
    goto L_1016f7420;  /* 0x1016f73e8 */
L_1016f73ec:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7414;  /* 0x1016f73f8 */
L_1016f73fc:;
L_1016f7400:;
    *(uint64_t *)(t_7354 + 0x8) = (*(uint32_t *)(t_7354 + 0x8)) | 0x4;  /* 0x1016f740c */
L_1016f7414:;
    *(uint64_t *)(frame + 0x28) = t_7354;  /* 0x1016f7418 */
    goto L_1016f7430;  /* 0x1016f741c */
L_1016f7420:;
    uint64_t t_7424 = sub_1016f7534(t_7354, 0x0, 0x58, -1, a4, a5);  /* 0x1016f7424 */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1016f7428 */
L_1016f7430:;
    return 0;  /* 0x1016f743c */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016f74d0 */
    *(uint64_t *)(0 + 0x10) = 0x1016f75ac;  /* 0x1016f74d8 */
    *(uint64_t *)(0 + 0x18) = 0x1016f767c;  /* 0x1016f74e0 */
    *(uint64_t *)(0 + 0x20) = 0x1016f77fc;  /* 0x1016f74e8 */
    *(uint64_t *)(0 + 0x28) = 0x1016f7830;  /* 0x1016f74f0 */
    *(uint64_t *)(0 + 0x30) = 0x1016f7860;  /* 0x1016f74f8 */
    *(uint64_t *)(0 + 0x38) = 0x1016f78b8;  /* 0x1016f7500 */
    *(uint64_t *)(0 + 0x48) = 0x1016f79c4;  /* 0x1016f7508 */
    *(uint64_t *)(0 + 0x40) = 0x1016f7aa8;  /* 0x1016f7510 */
    *(uint64_t *)(0 + 0x50) = 0x1016f7534;  /* 0x1016f7518 */
    *(uint64_t *)(0 + 0x8) = 0x2;  /* 0x1016f7524 */
    return 0x0;  /* 0x1016f7530 */
}

// ---- 0x1016f7534..0x1016f75ac (30 insns) ----
uint64_t sub_1016f7534(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016f7534:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016f7544 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a0);  /* 0x1016f7550 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7598;  /* 0x1016f7564 */
L_1016f7568:;
L_1016f756c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7594;  /* 0x1016f757c */
L_1016f7580:;
L_1016f7584:;
    _free(*(uint64_t *)(*(uint64_t *)(a0)));  /* 0x1016f758c */
L_1016f7594:;
L_1016f7598:;
    _free(*(uint64_t *)(a0));  /* 0x1016f759c */
    return 0;  /* 0x1016f75a8 */
}

// ---- 0x1016f75ac..0x1016f767c (52 insns) ----
uint64_t sub_1016f75ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
L_1016f75ac:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1016f75bc */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016f75c0 */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x1016f75c4 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x1016f75c8 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(a0);  /* 0x1016f75d4 */
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7634;  /* 0x1016f75f4 */
L_1016f75f8:;
L_1016f75fc:;
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x1016f7610 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016f7614 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x18);  /* 0x1016f7618 */
    _printf(0x10191e40b, a1, a2);  /* 0x1016f7624 */
    *(uint64_t *)(frame + 0x4c) = -1;  /* 0x1016f762c */
    goto L_1016f766c;  /* 0x1016f7630 */
L_1016f7634:;
    ___memcpy_chk(a3, (*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) + a1, a2);  /* 0x1016f765c */
    *(uint64_t *)(frame + 0x4c) = a2;  /* 0x1016f7664 */
L_1016f766c:;
    return a2;  /* 0x1016f7678 */
}

// ---- 0x1016f767c..0x1016f78b8 (143 insns) ----
uint64_t sub_1016f767c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_7754;
    uint64_t t_77ac;
    uint64_t v8_7884;
    uint64_t v8_78a0;
L_1016f767c:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1016f768c */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016f7690 */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x1016f7694 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x1016f7698 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(a0);  /* 0x1016f76a4 */
    *(uint8_t *)(frame + 0x1f) = (ne ? 1 : 0) & 0x1;  /* 0x1016f76c0 */
    *(uint8_t *)(frame + 0x1e) = (hi ? 1 : 0) & 0x1;  /* 0x1016f76e4 */
    if (((*(uint8_t *)(frame + 0x1e) >> 0) & 1) == 0) goto L_1016f7738;  /* 0x1016f76ec */
L_1016f76f0:;
L_1016f76f4:;
    if (((*(uint8_t *)(frame + 0x1f) >> 0) & 1) != 0) goto L_1016f7738;  /* 0x1016f76f8 */
L_1016f76fc:;
L_1016f7700:;
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x1016f7714 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016f7718 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x18);  /* 0x1016f771c */
    _printf(0x10191e442, a1, a2);  /* 0x1016f7728 */
    *(uint64_t *)(frame + 0x4c) = -1;  /* 0x1016f7730 */
    goto L_1016f77ec;  /* 0x1016f7734 */
L_1016f7738:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7780;  /* 0x1016f7748 */
L_1016f774c:;
L_1016f7750:;
    uint64_t t_7754 = sub_1016f7af8(a0, a1, a2, a3, a4, a5);  /* 0x1016f7754 */
    *(uint64_t *)(frame + 0x18) = t_7754;  /* 0x1016f7758 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f777c;  /* 0x1016f7768 */
L_1016f776c:;
L_1016f7770:;
    *(uint64_t *)(frame + 0x4c) = t_7754;  /* 0x1016f7774 */
    goto L_1016f77ec;  /* 0x1016f7778 */
L_1016f777c:;
L_1016f7780:;
    if (((*(uint8_t *)(frame + 0x1e) >> 0) & 1) == 0) goto L_1016f77b4;  /* 0x1016f7784 */
L_1016f7788:;
L_1016f778c:;
    uint64_t t_77ac = sub_1016f78b8(a0, 0x0, (a1 + a2) subs (*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)), a3, a4, a5);  /* 0x1016f77ac */
L_1016f77b4:;
    ___memcpy_chk((*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) + a1, a3, a2);  /* 0x1016f77dc */
    *(uint64_t *)(frame + 0x4c) = a2;  /* 0x1016f77e4 */
L_1016f77ec:;
    return a2;  /* 0x1016f77f8 */
    *(uint64_t *)(frame + 0x58) = a2;  /* 0x1016f7800 */
    *(uint64_t *)(frame + 0x50) = a3;  /* 0x1016f7804 */
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)(a2);  /* 0x1016f7810 */
    *(uint64_t *)(a3) = *(uint64_t *)((*(uint64_t *)(a2)) + 0x18);  /* 0x1016f7820 */
    return 0x0;  /* 0x1016f782c */
L_1016f7830:;
    *(uint64_t *)(frame + 0x58) = 0x0;  /* 0x1016f7834 */
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(0x0);  /* 0x1016f7840 */
    return (*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10));  /* 0x1016f785c */
L_1016f7860:;
    *(uint64_t *)(frame + 0x58) = (*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10));  /* 0x1016f7864 */
    *(uint64_t *)(frame + 0x50) = a3;  /* 0x1016f7868 */
    *(uint64_t *)(frame + 0x48) = a2;  /* 0x1016f786c */
    *(uint64_t *)(frame + 0x40) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)));  /* 0x1016f7878 */
    uint64_t v8_7884 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x10);  /* 0x1016f7884 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x10) = v8_7884 + a3;  /* 0x1016f788c */
    uint64_t v8_78a0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x18);  /* 0x1016f78a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x18) = v8_78a0 subs (a2 + a3);  /* 0x1016f78a8 */
    return 0x0;  /* 0x1016f78b4 */
}

// ---- 0x1016f78b8..0x1016f79c4 (67 insns) ----
uint64_t sub_1016f78b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7900;
L_1016f78b8:;
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x1016f78c8 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x1016f78cc */
    *(uint64_t *)(frame + 0x20) = a2;  /* 0x1016f78d0 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(a0);  /* 0x1016f78dc */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1 + a2;  /* 0x1016f78f8 */
    uint64_t t_7900 = (uint64_t)_malloc((*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1 + a2);  /* 0x1016f7900 */
    *(uint64_t *)(frame + 0x8) = t_7900;  /* 0x1016f7904 */
    *(uint64_t *)(frame + 0x0) = -1;  /* 0x1016f7918 */
    ___memset_chk(t_7900, 0x0, (*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1 + a2);  /* 0x1016f791c */
    ___memcpy_chk(t_7900 + a1, (*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)), *(uint64_t *)((*(uint64_t *)(a0)) + 0x18));  /* 0x1016f794c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7978;  /* 0x1016f7960 */
L_1016f7964:;
L_1016f7968:;
    _free(*(uint64_t *)(*(uint64_t *)(a0)));  /* 0x1016f7970 */
L_1016f7978:;
    *(uint64_t *)(*(uint64_t *)(a0)) = t_7900;  /* 0x1016f7980 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x8) = (*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1 + a2;  /* 0x1016f798c */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x10) = 0;  /* 0x1016f7998 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x18) = (*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1 + a2;  /* 0x1016f79a4 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) | 0x1;  /* 0x1016f79b4 */
    return 0x0;  /* 0x1016f79c0 */
}

// ---- 0x1016f79c4..0x1016f7aa8 (57 insns) ----
uint64_t sub_1016f79c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_79dc;
    uint64_t t_7a24;
L_1016f79c4:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016f79d4 */
    uint64_t t_79dc = (uint64_t)_malloc(0x58);  /* 0x1016f79dc */
    *(uint64_t *)(frame + 0x10) = t_79dc;  /* 0x1016f79e0 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7a00;  /* 0x1016f79f0 */
L_1016f79f4:;
L_1016f79f8:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016f79f8 */
    goto L_1016f7a98;  /* 0x1016f79fc */
L_1016f7a00:;
    ___memset_chk(t_79dc, 0x0, 0x58);  /* 0x1016f7a10 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a0);  /* 0x1016f7a1c */
    uint64_t t_7a24 = (uint64_t)_malloc(0x20);  /* 0x1016f7a24 */
    *(uint64_t *)(frame + 0x0) = t_7a24;  /* 0x1016f7a28 */
    *(uint64_t *)(t_7a24) = *(uint64_t *)(*(uint64_t *)(a0));  /* 0x1016f7a38 */
    *(uint64_t *)(t_7a24 + 0x8) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x8);  /* 0x1016f7a48 */
    *(uint64_t *)(t_7a24 + 0x10) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1016f7a58 */
    *(uint64_t *)(t_7a24 + 0x18) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x18);  /* 0x1016f7a68 */
    *(uint64_t *)(t_79dc + 0x8) = (*(uint32_t *)(a0 + 0x8)) & 0xfffffffe;  /* 0x1016f7a7c */
    *(uint64_t *)(t_79dc) = t_7a24;  /* 0x1016f7a88 */
    *(uint64_t *)(frame + 0x20) = t_79dc;  /* 0x1016f7a90 */
L_1016f7a98:;
    return t_79dc;  /* 0x1016f7aa4 */
}

// ---- 0x1016f7aa8..0x1016f7af8 (20 insns) ----
uint64_t sub_1016f7aa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_7ac0;
    uint64_t t_7ae0;
L_1016f7aa8:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016f7ab8 */
    uint64_t t_7ac0 = sub_1016f79c4(a0, a1, a2, a3, a4, a5);  /* 0x1016f7ac0 */
    *(uint64_t *)(frame + 0x0) = t_7ac0;  /* 0x1016f7ac4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7ae8;  /* 0x1016f7ad4 */
L_1016f7ad8:;
L_1016f7adc:;
    uint64_t t_7ae0 = sub_1016f7af8(t_7ac0, a1, a2, a3, a4, a5);  /* 0x1016f7ae0 */
L_1016f7ae8:;
    return t_7ac0;  /* 0x1016f7af4 */
}

// ---- 0x1016f7af8..0x1016f7b98 (40 insns) ----
uint64_t sub_1016f7af8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_7b38;
L_1016f7af8:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016f7b08 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a0);  /* 0x1016f7b14 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7b88;  /* 0x1016f7b28 */
L_1016f7b2c:;
L_1016f7b30:;
    uint64_t t_7b38 = (uint64_t)_malloc(*(uint64_t *)((*(uint64_t *)(a0)) + 0x18));  /* 0x1016f7b38 */
    *(uint64_t *)(frame + 0x0) = t_7b38;  /* 0x1016f7b3c */
    ___memcpy_chk(t_7b38, (*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)), *(uint64_t *)((*(uint64_t *)(a0)) + 0x18));  /* 0x1016f7b64 */
    *(uint64_t *)(*(uint64_t *)(a0)) = t_7b38;  /* 0x1016f7b70 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) | 0x1;  /* 0x1016f7b80 */
L_1016f7b88:;
    return 0x0;  /* 0x1016f7b94 */
}

// ---- 0x1016f7b98..0x1016f7c44 (43 insns) ----
uint64_t sub_1016f7b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016f7b98:;
    *(uint64_t *)(frame + 0x19) = a0;  /* 0x1016f7ba8 */
    *(uint64_t *)(frame + 0x11) = a1;  /* 0x1016f7bac */
    *(uint64_t *)(frame + 0xd) = 0;  /* 0x1016f7bb0 */
L_1016f7bb8:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7c38;  /* 0x1016f7bcc */
L_1016f7bd0:;
L_1016f7bd4:;
    *(uint64_t *)(frame + 0x1) = (*(uint64_t *)(a0 + 0x40)) + 0x0;  /* 0x1016f7bec */
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016f7bf4 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f7c10 */
    if (((*(uint8_t *)(frame + 0x0) >> 0) & 1) == 0) goto L_1016f7c24;  /* 0x1016f7c18 */
L_1016f7c1c:;
L_1016f7c20:;
    goto L_1016f7c38;  /* 0x1016f7c20 */
L_1016f7c24:;
L_1016f7c28:;
    *(uint64_t *)(frame + 0xd) = 0x1;  /* 0x1016f7c30 */
    goto L_1016f7bb8;  /* 0x1016f7c34 */
L_1016f7c38:;
    return a1;  /* 0x1016f7c40 */
}

// ---- 0x1016f7c44..0x1016f7de8 (105 insns) ----
uint64_t sub_1016f7c44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_7ce8;
    uint64_t t_7d00;
L_1016f7c44:;
    *(uint64_t *)(frame + 0x78) = a0;  /* 0x1016f7c54 */
    *(uint64_t *)(frame + 0x70) = a1;  /* 0x1016f7c58 */
    *(uint64_t *)(frame + 0x68) = a2;  /* 0x1016f7c5c */
    *(uint64_t *)(frame + 0x0) = frame + 0x48;  /* 0x1016f7c64 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x1016f7c68 */
    *(uint64_t *)(frame + 0x50) = frame + 0x48;  /* 0x1016f7c70 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1016f7c74 */
    *(uint64_t *)(frame + 0x5c) = 0x20;  /* 0x1016f7c7c */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1016f7c80 */
    /* 0x1016f7ca0: pacda x16, x17 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016f7ca4 */
    *(uint64_t *)(frame + 0x18) = 0x42000000;  /* 0x1016f7cac */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1016f7cb0 */
    *(uint64_t *)(frame + 0x20) = 0x1016f7d14;  /* 0x1016f7cc4 */
    *(uint64_t *)(frame + 0x28) = 0x1019352e8;  /* 0x1016f7cd0 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016f7cd8 */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x1016f7ce0 */
    *(uint64_t *)(frame + 0x30) = frame + 0x48;  /* 0x1016f7ce4 */
    uint64_t t_7ce8 = sub_1016f7b98(a0, frame + 0x10, a2, a3, a4, a5);  /* 0x1016f7ce8 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1016f7cf8 */
    uint64_t t_7d00 = (uint64_t)__Block_object_dispose(frame + 0x48, 0x8, a2);  /* 0x1016f7d00 */
    return 0;  /* 0x1016f7d10 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1016f7d18 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1016f7d20 */
    *(uint64_t *)(frame + 0x80) = 0x8;  /* 0x1016f7d24 */
    *(uint64_t *)(frame + 0x78) = a2;  /* 0x1016f7d28 */
    *(uint64_t *)(frame + 0x70) = a3;  /* 0x1016f7d2c */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x1016f7d34 */
    *(uint64_t *)(frame + 0x60) = (*(uint64_t *)(0x8)) + (*(uint64_t *)(0x8 + 0x18));  /* 0x1016f7d4c */
    *(uint64_t *)(frame + 0x58) = (*(uint64_t *)(0 + 0x28)) + (*(uint64_t *)(0 + 0x30));  /* 0x1016f7d5c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7d84;  /* 0x1016f7d6c */
L_1016f7d70:;
L_1016f7d74:;
    *(uint64_t *)(frame + 0x58) = (*(uint64_t *)(0 + 0x28)) + (*(uint64_t *)(0 + 0x30)) subs 0x1;  /* 0x1016f7d7c */
L_1016f7d84:;
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7de0;  /* 0x1016f7d9c */
L_1016f7da0:;
L_1016f7da4:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7de0;  /* 0x1016f7db4 */
L_1016f7db8:;
L_1016f7dbc:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x8;  /* 0x1016f7dcc */
    *(uint8_t *)(a3) = 0x1;  /* 0x1016f7dd8 */
L_1016f7de0:;
    return 0;  /* 0x1016f7de4 */
}

// ---- 0x1016f7de8..0x1016f7e24 (15 insns) ----
uint64_t sub_1016f7de8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016f7de8:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016f7df8 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1016f7dfc */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1016f7e14 */
    return 0;  /* 0x1016f7e20 */
}

// ---- 0x1016f7e24..0x1016f7e54 (12 insns) ----
uint64_t sub_1016f7e24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016f7e24:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016f7e34 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x1016f7e44 */
    return 0;  /* 0x1016f7e50 */
}

// ---- 0x1016f7e54..0x1016f7ed4 (32 insns) ----
uint64_t sub_1016f7e54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_7e7c;
L_1016f7e54:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016f7e64 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016f7e68 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x1016f7e6c */
    uint64_t t_7e7c = sub_1016f7c44(a0, a1, a2, a3, a4, a5);  /* 0x1016f7e7c */
    *(uint64_t *)(frame + 0x0) = t_7e7c;  /* 0x1016f7e80 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7ebc;  /* 0x1016f7e90 */
L_1016f7e94:;
L_1016f7e98:;
    *(uint64_t *)(frame + 0x20) = (*(uint64_t *)(t_7e7c + 0x10)) + (a1 subs (*(uint64_t *)(t_7e7c)));  /* 0x1016f7eb4 */
    goto L_1016f7ec4;  /* 0x1016f7eb8 */
L_1016f7ebc:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016f7ebc */
L_1016f7ec4:;
    return 0;  /* 0x1016f7ed0 */
}

// ---- 0x1016f7ed4..0x1016f801c (82 insns) ----
uint64_t sub_1016f7ed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_7f3c;
L_1016f7ed4:;
    *(uint64_t *)(frame + 0x50) = a0;  /* 0x1016f7ee4 */
    *(uint64_t *)(frame + 0x48) = a1;  /* 0x1016f7ee8 */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x1016f7eec */
    *(uint64_t *)(frame + 0x38) = a3;  /* 0x1016f7ef0 */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x1016f7ef8 */
    *(uint64_t *)(frame + 0x28) = a1 + a2;  /* 0x1016f7f08 */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x1016f7f10 */
L_1016f7f18:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8004;  /* 0x1016f7f28 */
L_1016f7f2c:;
L_1016f7f30:;
    uint64_t t_7f3c = sub_1016f7c44(a0, a1, 0x0, a3, a4, a5);  /* 0x1016f7f3c */
    *(uint64_t *)(frame + 0x18) = t_7f3c;  /* 0x1016f7f40 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7f64;  /* 0x1016f7f50 */
L_1016f7f54:;
L_1016f7f58:;
    *(uint64_t *)(frame + 0x5c) = -1;  /* 0x1016f7f5c */
    goto L_1016f800c;  /* 0x1016f7f60 */
L_1016f7f64:;
    *(uint64_t *)(frame + 0x10) = a1 subs (*(uint64_t *)(t_7f3c));  /* 0x1016f7f74 */
    *(uint64_t *)(frame + 0x8) = (*(uint64_t *)(t_7f3c + 0x18)) subs (a1 subs (*(uint64_t *)(t_7f3c)));  /* 0x1016f7f88 */
    *(uint64_t *)(frame + 0x0) = (a1 + a2) subs a1;  /* 0x1016f7f98 */
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7fc0;  /* 0x1016f7fac */
L_1016f7fb0:;
L_1016f7fb4:;
    *(uint64_t *)(frame + 0x0) = (*(uint64_t *)(t_7f3c + 0x18)) subs (a1 subs (*(uint64_t *)(t_7f3c)));  /* 0x1016f7fb8 */
L_1016f7fc0:;
    ___memcpy_chk(a3 + (a1 subs a1), (*(uint64_t *)(t_7f3c + 0x10)) + (a1 subs (*(uint64_t *)(t_7f3c))), (*(uint64_t *)(t_7f3c + 0x18)) subs (a1 subs (*(uint64_t *)(t_7f3c))));  /* 0x1016f7fec */
    *(uint64_t *)(frame + 0x20) = a1 + (*(uint64_t *)(t_7f3c + 0x18)) subs (a1 subs (*(uint64_t *)(t_7f3c)));  /* 0x1016f7ffc */
    goto L_1016f7f18;  /* 0x1016f8000 */
L_1016f8004:;
    *(uint64_t *)(frame + 0x5c) = 0;  /* 0x1016f8004 */
L_1016f800c:;
    return 0;  /* 0x1016f8018 */
}

// ---- 0x1016f801c..0x1016f80dc (48 insns) ----
uint64_t sub_1016f801c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_8064;
    uint64_t t_80a0;
    uint64_t t_80c0;
L_1016f801c:;
    *(uint64_t *)(frame + 0x19) = a0;  /* 0x1016f802c */
    *(uint64_t *)(frame + 0x11) = a1;  /* 0x1016f8030 */
    *(uint64_t *)(frame + 0x9) = a2;  /* 0x1016f8034 */
    *(uint64_t *)(frame + 0x1) = 0;  /* 0x1016f8038 */
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016f803c */
L_1016f8044:;
    *(uint64_t *)(frame + 0x1) = 0x1;  /* 0x1016f8058 */
    uint64_t t_8064 = sub_1016f7ed4(a0, a1 + 0, 0x1, frame + 0x0, a4, a5);  /* 0x1016f8064 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8084;  /* 0x1016f8070 */
L_1016f8074:;
L_1016f8078:;
    *(uint64_t *)(frame + 0x25) = -1;  /* 0x1016f807c */
    goto L_1016f80cc;  /* 0x1016f8080 */
L_1016f8084:;
L_1016f8088:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8044;  /* 0x1016f8094 */
L_1016f8098:;
L_1016f809c:;
    uint64_t t_80a0 = (uint64_t)_malloc(0x1);  /* 0x1016f80a0 */
    *(uint64_t *)(a2) = t_80a0;  /* 0x1016f80a8 */
    uint64_t t_80c0 = sub_1016f7ed4(a0, a1, 0x1, *(uint64_t *)(a2), a4, a5);  /* 0x1016f80c0 */
    *(uint64_t *)(frame + 0x25) = t_80c0;  /* 0x1016f80c4 */
L_1016f80cc:;
    return t_80c0;  /* 0x1016f80d8 */
}

// ---- 0x1016f80dc..0x1016f8140 (25 insns) ----
uint64_t sub_1016f80dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_810c;
    uint64_t t_8120;
L_1016f80dc:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016f80ec */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016f80f0 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x1016f80f4 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x1016f80f8 */
    uint64_t t_810c = (uint64_t)_lseek(*(uint32_t *)(a0 + 0x10), a1, 0x0);  /* 0x1016f810c */
    uint64_t t_8120 = (uint64_t)_read(*(uint32_t *)(a0 + 0x10), a3, a2);  /* 0x1016f8120 */
    return (ne ? 1 : 0) & 0x1;  /* 0x1016f813c */
}

// ---- 0x1016f8140..0x1016f84c8 (226 insns) ----
uint64_t sub_1016f8140(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_81cc;
    uint64_t t_8240;
    uint64_t t_82a8;
    uint64_t t_8310;
    uint64_t t_836c;
    uint64_t t_83a0;
    uint64_t t_83cc;
    uint64_t t_8444;
    uint64_t v1_83bc;
    uint64_t v8_822c;
    uint64_t v8_8290;
    uint64_t v8_83e0;
    uint64_t v8_8404;
L_1016f8140:;
    *(uint64_t *)(frame + 0x94) = a0;  /* 0x1016f8150 */
    if (((*(uint8_t *)(a0 + 0x10) >> 0) & 1) != 0) goto L_1016f84a0;  /* 0x1016f815c */
L_1016f8160:;
L_1016f8164:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8490;  /* 0x1016f8174 */
L_1016f8178:;
L_1016f817c:;
    *(uint64_t *)(frame + 0x8c) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14));  /* 0x1016f8190 */
    *(uint64_t *)(frame + 0x84) = (*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18;  /* 0x1016f819c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f848c;  /* 0x1016f81b0 */
L_1016f81b4:;
L_1016f81b8:;
    uint64_t t_81cc = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14)), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18 + 0x48), 0x18, frame + 0x6c, a4, a5);  /* 0x1016f81cc */
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x1016f81d0 */
L_1016f81d8:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f835c;  /* 0x1016f81e8 */
L_1016f81ec:;
L_1016f81f0:;
    *(uint64_t *)(frame + 0x5c) = 0;  /* 0x1016f81f0 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1016f81f4 */
    *(uint64_t *)(frame + 0x54) = 0;  /* 0x1016f81f8 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1016f81fc */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f827c;  /* 0x1016f8210 */
L_1016f8214:;
L_1016f8218:;
L_1016f821c:;
    uint64_t v8_822c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18 + 0x48)) + (*(uint32_t *)(frame + 0x7c));  /* 0x1016f822c */
    uint64_t t_8240 = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14)), v8_822c + 0, 0x10, frame + 0x3c, a4, a5);  /* 0x1016f8240 */
    *(uint64_t *)(frame + 0x50) = t_8240;  /* 0x1016f8244 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f825c;  /* 0x1016f8250 */
L_1016f8254:;
L_1016f8258:;
    goto L_1016f8278;  /* 0x1016f8258 */
L_1016f825c:;
    *(uint64_t *)(frame + 0x5c) = *(uint64_t *)(frame + 0x3c);  /* 0x1016f8260 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(frame + 0x44);  /* 0x1016f8268 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(frame + 0x48);  /* 0x1016f8270 */
L_1016f8278:;
    goto L_1016f82e4;  /* 0x1016f8278 */
L_1016f827c:;
L_1016f8280:;
    uint64_t v8_8290 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18 + 0x48)) + (*(uint32_t *)(frame + 0x7c));  /* 0x1016f8290 */
    uint64_t t_82a8 = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14)), v8_8290 + 0x0, 0xc, frame + 0x30, a4, a5);  /* 0x1016f82a8 */
    *(uint64_t *)(frame + 0x50) = t_82a8;  /* 0x1016f82ac */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f82c4;  /* 0x1016f82b8 */
L_1016f82bc:;
L_1016f82c0:;
    goto L_1016f82e0;  /* 0x1016f82c0 */
L_1016f82c4:;
    *(uint64_t *)(frame + 0x5c) = *(uint32_t *)(frame + 0x30);  /* 0x1016f82c8 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(frame + 0x34);  /* 0x1016f82d0 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(frame + 0x38);  /* 0x1016f82d8 */
L_1016f82e0:;
L_1016f82e4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f82fc;  /* 0x1016f82f0 */
L_1016f82f4:;
L_1016f82f8:;
    goto L_1016f834c;  /* 0x1016f82f8 */
L_1016f82fc:;
    uint64_t t_8310 = sub_1016f84c8(a0, (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(frame + 0x30)), 0xc, frame + 0x30, a4, a5);  /* 0x1016f8310 */
    *(uint64_t *)(frame + 0x24) = t_8310;  /* 0x1016f8314 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8348;  /* 0x1016f8324 */
L_1016f8328:;
L_1016f832c:;
    *(uint64_t *)(t_8310 + 0x34) = *(uint32_t *)(frame + 0x38);  /* 0x1016f8334 */
    *(uint64_t *)(t_8310 + 0x30) = *(uint32_t *)(frame + 0x34);  /* 0x1016f8340 */
L_1016f8348:;
L_1016f834c:;
    *(uint64_t *)(frame + 0x64) = 0x1;  /* 0x1016f8354 */
    goto L_1016f81d8;  /* 0x1016f8358 */
L_1016f835c:;
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(frame + 0x70);  /* 0x1016f8364 */
    uint64_t t_836c = sub_1016f85d0(a0, (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(frame + 0x30)), 0xc, frame + 0x30, a4, a5);  /* 0x1016f836c */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1016f837c */
    *(uint64_t *)(frame + 0x1c) = (ne ? 0xc : 0x10) * (*(uint32_t *)(a0 + 0x20));  /* 0x1016f8398 */
    uint64_t t_83a0 = (uint64_t)_malloc((ne ? 0xc : 0x10) * (*(uint32_t *)(a0 + 0x20)));  /* 0x1016f83a0 */
    *(uint64_t *)(a0 + 0x18) = t_83a0;  /* 0x1016f83a8 */
    uint64_t v1_83bc = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18 + 0x48)) + (*(uint32_t *)(frame + 0x6c));  /* 0x1016f83bc */
    uint64_t t_83cc = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14)), v1_83bc, (ne ? 0xc : 0x10) * (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)(a0 + 0x18), a4, a5);  /* 0x1016f83cc */
    uint64_t v8_83e0 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18 + 0x48)) + (*(uint32_t *)(frame + 0x74));  /* 0x1016f83e0 */
    *(uint64_t *)(frame + 0x14) = v8_83e0 & ~ (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140)));  /* 0x1016f83f4 */
    uint64_t v8_8404 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18 + 0x48)) + (*(uint32_t *)(frame + 0x74));  /* 0x1016f8404 */
    *(uint64_t *)(frame + 0xc) = v8_8404 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140)));  /* 0x1016f8410 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(frame + 0x78);  /* 0x1016f841c */
    uint64_t t_8444 = (uint64_t)_mmap(0x0, (*(uint32_t *)(a0 + 0x30)) + (v8_8404 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140)))), 0x1);  /* 0x1016f8444 */
    *(uint64_t *)(frame + 0x4) = t_8444;  /* 0x1016f8448 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8478;  /* 0x1016f8458 */
L_1016f845c:;
L_1016f8460:;
    *(uint64_t *)(a0 + 0x28) = t_8444 + (v8_8404 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))));  /* 0x1016f8470 */
    goto L_1016f8488;  /* 0x1016f8474 */
L_1016f8478:;
    _perror(0x10191e551, (*(uint32_t *)(a0 + 0x30)) + (v8_8404 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140)))), 0x1);  /* 0x1016f8480 */
L_1016f8488:;
L_1016f848c:;
L_1016f8490:;
    *(uint8_t *)(a0 + 0x10) = 0x1;  /* 0x1016f8498 */
L_1016f84a0:;
    return (eq ? 1 : 0);  /* 0x1016f84c4 */
}

// ---- 0x1016f84c8..0x1016f8628 (88 insns) ----
uint64_t sub_1016f84c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_8528;
    uint64_t t_853c;
L_1016f84c8:;
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016f84e4 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x1016f84e8 */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x1016f84ec */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1016f84f0 */
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x1016f84f4 */
L_1016f84fc:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8594;  /* 0x1016f8510 */
L_1016f8514:;
L_1016f8518:;
    uint64_t t_8528 = sub_1016f8628((*(uint64_t *)(a0 + 0x68)) + 0, a1, a2, a3, a4, a5);  /* 0x1016f8528 */
    *(uint64_t *)(frame + 0x8) = t_8528;  /* 0x1016f852c */
    uint64_t t_853c = sub_1016fb178(t_8528, a1, frame + 0x30, a3, a4, a5);  /* 0x1016f853c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8568;  /* 0x1016f8548 */
L_1016f854c:;
L_1016f8550:;
    *(uint64_t *)(frame + 0x18) = (*(uint64_t *)(a0 + 0x68)) + 0;  /* 0x1016f8560 */
L_1016f8568:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8580;  /* 0x1016f8574 */
L_1016f8578:;
L_1016f857c:;
    goto L_1016f8594;  /* 0x1016f857c */
L_1016f8580:;
L_1016f8584:;
    *(uint64_t *)(frame + 0x14) = 0x1;  /* 0x1016f858c */
    goto L_1016f84fc;  /* 0x1016f8590 */
L_1016f8594:;
    *(uint64_t *)(frame + 0x0) = (*(uint64_t *)(a0 + 0x68)) + 0;  /* 0x1016f8598 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f85c0;  /* 0x1016f85b4 */
L_1016f85b8:;
L_1016f85bc:;
    ___stack_chk_fail(t_853c, a1, frame + 0x30);  /* 0x1016f85bc */
L_1016f85c0:;
    return (*(uint64_t *)(a0 + 0x68)) + 0;  /* 0x1016f85cc */
    *(uint64_t *)(frame + 0x80) = (*(uint64_t *)(a0 + 0x68)) + 0;  /* 0x1016f85d4 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8604;  /* 0x1016f85e8 */
L_1016f85ec:;
L_1016f85f0:;
    *(uint8_t *)(frame + 0x8f) = 0x1;  /* 0x1016f85fc */
    goto L_1016f8618;  /* 0x1016f8600 */
L_1016f8604:;
    *(uint8_t *)(frame + 0x8f) = 0x0;  /* 0x1016f8610 */
L_1016f8618:;
    return (*(uint8_t *)(frame + 0x8f)) & 0x1;  /* 0x1016f8624 */
}

// ---- 0x1016f8628..0x1016f8654 (11 insns) ----
uint64_t sub_1016f8628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_8644;
L_1016f8628:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016f8638 */
    uint64_t t_8644 = sub_1016f8fe4(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x1016f8644 */
    return t_8644;  /* 0x1016f8650 */
}

// ---- 0x1016f8654..0x1016f8890 (143 insns) ----
uint64_t sub_1016f8654(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_8674;
    uint64_t t_8764;
L_1016f8654:;
    *(uint64_t *)(frame + 0x59) = a0;  /* 0x1016f8664 */
    *(uint64_t *)(frame + 0x51) = a1;  /* 0x1016f8668 */
    *(uint64_t *)(frame + 0x49) = a2;  /* 0x1016f866c */
    uint64_t t_8674 = sub_1016f8140(a0, a1, a2, a3, a4, a5);  /* 0x1016f8674 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8694;  /* 0x1016f8680 */
L_1016f8684:;
L_1016f8688:;
    *(uint64_t *)(frame + 0x65) = -1;  /* 0x1016f868c */
    goto L_1016f8880;  /* 0x1016f8690 */
L_1016f8694:;
    *(uint64_t *)(frame + 0x41) = (*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + *(uint32_t *)(a0 + 0x14))) + 0x18;  /* 0x1016f86ac */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f86d4;  /* 0x1016f86c0 */
L_1016f86c4:;
L_1016f86c8:;
    *(uint64_t *)(frame + 0x65) = -1;  /* 0x1016f86cc */
    goto L_1016f8880;  /* 0x1016f86d0 */
L_1016f86d4:;
    *(uint64_t *)(frame + 0x39) = *(uint64_t *)(a0 + 0x28);  /* 0x1016f86dc */
    *(uint64_t *)(frame + 0x35) = *(uint32_t *)(a1 + 0x30);  /* 0x1016f86e8 */
    *(uint64_t *)(frame + 0x31) = (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a1 + 0x34)) subs 0x1;  /* 0x1016f8704 */
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8730;  /* 0x1016f871c */
L_1016f8720:;
L_1016f8724:;
    *(uint64_t *)(frame + 0x65) = -1;  /* 0x1016f8728 */
    goto L_1016f8880;  /* 0x1016f872c */
L_1016f8730:;
    *(uint64_t *)(frame + 0x2d) = *(uint32_t *)(a1 + 0x30);  /* 0x1016f8734 */
L_1016f873c:;
    if ((((hi ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8878;  /* 0x1016f874c */
L_1016f8750:;
L_1016f8754:;
    *(uint64_t *)(frame + 0x21) = 0;  /* 0x1016f8754 */
    *(uint64_t *)(frame + 0x19) = 0;  /* 0x1016f8758 */
    *(uint8_t *)(frame + 0x18) = 0;  /* 0x1016f875c */
    uint64_t t_8764 = sub_1016f85d0(a0, a1, a2, a3, a4, a5);  /* 0x1016f8764 */
    if (((t_8764 >> 0) & 1) == 0) goto L_1016f87bc;  /* 0x1016f8768 */
L_1016f876c:;
L_1016f8770:;
L_1016f8774:;
    *(uint64_t *)(frame + 0x9) = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)) * 0xc;  /* 0x1016f878c */
    *(uint64_t *)(frame + 0x21) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)) * 0xc);  /* 0x1016f8798 */
    *(uint64_t *)(frame + 0x19) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)) * 0xc + 0x8);  /* 0x1016f87a4 */
    *(uint8_t *)(frame + 0x18) = *(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)) * 0xc + 0x4);  /* 0x1016f87b0 */
L_1016f87b8:;
    goto L_1016f8800;  /* 0x1016f87b8 */
L_1016f87bc:;
L_1016f87c0:;
    *(uint64_t *)(frame + 0x1) = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30));  /* 0x1016f87d0 */
    *(uint64_t *)(frame + 0x21) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)));  /* 0x1016f87dc */
    *(uint64_t *)(frame + 0x19) = *(uint64_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)) + 0x8);  /* 0x1016f87e8 */
    *(uint8_t *)(frame + 0x18) = *(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a1 + 0x30)) + 0x4);  /* 0x1016f87f4 */
L_1016f87fc:;
L_1016f8800:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8828;  /* 0x1016f8814 */
L_1016f8818:;
L_1016f881c:;
    *(uint64_t *)(frame + 0x65) = -1;  /* 0x1016f8820 */
    goto L_1016f8880;  /* 0x1016f8824 */
L_1016f8828:;
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016f882c */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1016f8850 */
    if (((*(uint8_t *)(frame + 0x0) >> 0) & 1) == 0) goto L_1016f8864;  /* 0x1016f8858 */
L_1016f885c:;
L_1016f8860:;
    goto L_1016f8878;  /* 0x1016f8860 */
L_1016f8864:;
L_1016f8868:;
    *(uint64_t *)(frame + 0x2d) = (*(uint32_t *)(a1 + 0x30)) + 0x1;  /* 0x1016f8870 */
    goto L_1016f873c;  /* 0x1016f8874 */
L_1016f8878:;
    *(uint64_t *)(frame + 0x65) = 0;  /* 0x1016f8878 */
L_1016f8880:;
    return 0;  /* 0x1016f888c */
}

// ---- 0x1016f8890..0x1016f88cc (15 insns) ----
uint64_t sub_1016f8890(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016f8890:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016f88a0 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1016f88a4 */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x7);  /* 0x1016f88bc */
    return 0;  /* 0x1016f88c8 */
}

// ---- 0x1016f88cc..0x1016f88fc (12 insns) ----
uint64_t sub_1016f88cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016f88cc:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016f88dc */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x7, a2);  /* 0x1016f88ec */
    return 0;  /* 0x1016f88f8 */
}

// ---- 0x1016f88fc..0x1016f8940 (17 insns) ----
uint64_t sub_1016f88fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8930;
L_1016f88fc:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016f890c */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016f8910 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x1016f8914 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x1016f8918 */
    uint64_t t_8930 = sub_1016fce78(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f8930 */
    return t_8930;  /* 0x1016f893c */
}

// ---- 0x1016f8940..0x1016f902c (443 insns) ----
uint64_t sub_1016f8940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_8968;
    uint64_t t_89ac;
    uint64_t t_89b8;
    uint64_t t_89d4;
    uint64_t t_8ab4;
    uint64_t t_8b34;
    uint64_t t_8b40;
    uint64_t t_8b5c;
    uint64_t t_8b78;
    uint64_t t_8b94;
    uint64_t t_8bb0;
    uint64_t t_8bcc;
    uint64_t t_8c08;
    uint64_t t_8c14;
    uint64_t t_8c30;
    uint64_t t_8c4c;
    uint64_t t_8c68;
    uint64_t t_8c84;
    uint64_t t_8ce4;
    uint64_t t_8d08;
    uint64_t t_8d3c;
    uint64_t t_8dbc;
    uint64_t t_8de8;
    uint64_t t_8df4;
    uint64_t t_8e0c;
    uint64_t t_8e88;
L_1016f8940:;
    *(uint64_t *)(frame + 0x58) = frame + 0x118;  /* 0x1016f8958 */
    *(uint64_t *)(frame + 0x190) = a0;  /* 0x1016f895c */
    uint64_t t_8968 = sub_1016fcf18(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f8968 */
    *(uint64_t *)(frame + 0x188) = t_8968;  /* 0x1016f896c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f899c;  /* 0x1016f897c */
L_1016f8980:;
L_1016f8984:;
    _printf(0x10191e58e, a1, a2);  /* 0x1016f898c */
    *(uint64_t *)(frame + 0x19c) = -1;  /* 0x1016f8994 */
    goto L_1016f8ecc;  /* 0x1016f8998 */
L_1016f899c:;
    uint64_t t_89ac = sub_1016f88fc(a0, 0x0, 0x8, frame + 0x180, a4, a5);  /* 0x1016f89ac */
L_1016f89b4:;
    uint64_t t_89b8 = sub_1016f8ee0(*(uint32_t *)(frame + 0x180), 0x0, 0x8, frame + 0x180, a4, a5);  /* 0x1016f89b8 */
    *(uint64_t *)(frame + 0x54) = t_89b8;  /* 0x1016f89bc */
L_1016f89c4:;
    *(uint64_t *)(frame + 0x180) = t_89b8;  /* 0x1016f89c8 */
L_1016f89d0:;
    uint64_t t_89d4 = sub_1016f8ee0(*(uint32_t *)(frame + 0x184), 0x0, 0x8, frame + 0x180, a4, a5);  /* 0x1016f89d4 */
    *(uint64_t *)(frame + 0x50) = t_89d4;  /* 0x1016f89d8 */
L_1016f89e0:;
    *(uint64_t *)(frame + 0x184) = t_89d4;  /* 0x1016f89e4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8a20;  /* 0x1016f89fc */
L_1016f8a00:;
L_1016f8a04:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d98;  /* 0x1016f8a18 */
L_1016f8a1c:;
L_1016f8a20:;
    *(uint64_t *)(frame + 0x17f) = (eq ? 1 : 0) & 0x1;  /* 0x1016f8a3c */
    if ((((hi ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8a68;  /* 0x1016f8a4c */
L_1016f8a50:;
L_1016f8a54:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8a90;  /* 0x1016f8a60 */
L_1016f8a64:;
L_1016f8a68:;
    *(uint64_t *)(frame + 0x0) = t_89d4;  /* 0x1016f8a74 */
    _printf(0x10191e5ed, 0x0, 0x8);  /* 0x1016f8a80 */
    *(uint64_t *)(frame + 0x19c) = -1;  /* 0x1016f8a88 */
    goto L_1016f8ecc;  /* 0x1016f8a8c */
L_1016f8a90:;
    *(uint64_t *)(a0 + 0x10) = t_89d4;  /* 0x1016f8a98 */
    *(uint64_t *)(frame + 0x48) = 0x8;  /* 0x1016f8aac */
    uint64_t t_8ab4 = (uint64_t)_malloc(0x8 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8ab4 */
    *(uint64_t *)(a0 + 0x8) = t_8ab4;  /* 0x1016f8ac0 */
    ___memset_chk(*(uint64_t *)(a0 + 0x8), 0x0, 0x8 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8ae0 */
    *(uint64_t *)(frame + 0x178) = 0;  /* 0x1016f8ae4 */
L_1016f8aec:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d94;  /* 0x1016f8afc */
L_1016f8b00:;
L_1016f8b04:;
    /* 0x1016f8b04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x150) = q0;  /* 0x1016f8b08 */
    *(uint64_t *)(frame + 0x160) = q0;  /* 0x1016f8b0c */
    if ((((eq ? 1 : 0) & 0x1 >> 0) & 1) == 0) goto L_1016f8be4;  /* 0x1016f8b14 */
L_1016f8b18:;
L_1016f8b1c:;
    uint64_t t_8b34 = sub_1016f88fc(a0, 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8b34 */
L_1016f8b3c:;
    uint64_t t_8b40 = sub_1016f8ee0(q0, 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8b40 */
    *(uint64_t *)(frame + 0x44) = t_8b40;  /* 0x1016f8b44 */
L_1016f8b4c:;
    *(uint64_t *)(frame + 0x150) = t_8b40;  /* 0x1016f8b50 */
L_1016f8b58:;
    uint64_t t_8b5c = sub_1016f8ee0(*(uint32_t *)(frame + 0x154), 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8b5c */
    *(uint64_t *)(frame + 0x40) = t_8b5c;  /* 0x1016f8b60 */
L_1016f8b68:;
    *(uint64_t *)(frame + 0x154) = t_8b5c;  /* 0x1016f8b6c */
L_1016f8b74:;
    uint64_t t_8b78 = sub_1016f8f00(*(uint64_t *)(frame + 0x158), 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8b78 */
    *(uint64_t *)(frame + 0x38) = t_8b78;  /* 0x1016f8b7c */
L_1016f8b84:;
    *(uint64_t *)(frame + 0x158) = t_8b78;  /* 0x1016f8b88 */
L_1016f8b90:;
    uint64_t t_8b94 = sub_1016f8f00(q0, 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8b94 */
    *(uint64_t *)(frame + 0x30) = t_8b94;  /* 0x1016f8b98 */
L_1016f8ba0:;
    *(uint64_t *)(frame + 0x160) = t_8b94;  /* 0x1016f8ba4 */
L_1016f8bac:;
    uint64_t t_8bb0 = sub_1016f8ee0(*(uint32_t *)(frame + 0x168), 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8bb0 */
    *(uint64_t *)(frame + 0x2c) = t_8bb0;  /* 0x1016f8bb4 */
L_1016f8bbc:;
    *(uint64_t *)(frame + 0x168) = t_8bb0;  /* 0x1016f8bc0 */
L_1016f8bc8:;
    uint64_t t_8bcc = sub_1016f8ee0(*(uint32_t *)(frame + 0x16c), 0x8, 0x20, frame + 0x150, a4, a5);  /* 0x1016f8bcc */
    *(uint64_t *)(frame + 0x28) = t_8bcc;  /* 0x1016f8bd0 */
L_1016f8bd8:;
    *(uint64_t *)(frame + 0x16c) = t_8bcc;  /* 0x1016f8bdc */
    goto L_1016f8cdc;  /* 0x1016f8be0 */
L_1016f8be4:;
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1016f8be8 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x1016f8bec */
    *(uint64_t *)(frame + 0x148) = 0;  /* 0x1016f8bf0 */
    uint64_t t_8c08 = sub_1016f88fc(a0, 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8c08 */
L_1016f8c10:;
    uint64_t t_8c14 = sub_1016f8ee0(0, 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8c14 */
    *(uint64_t *)(frame + 0x24) = t_8c14;  /* 0x1016f8c18 */
L_1016f8c20:;
    *(uint64_t *)(frame + 0x138) = t_8c14;  /* 0x1016f8c24 */
L_1016f8c2c:;
    uint64_t t_8c30 = sub_1016f8ee0(*(uint32_t *)(frame + 0x13c), 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8c30 */
    *(uint64_t *)(frame + 0x20) = t_8c30;  /* 0x1016f8c34 */
L_1016f8c3c:;
    *(uint64_t *)(frame + 0x13c) = t_8c30;  /* 0x1016f8c40 */
L_1016f8c48:;
    uint64_t t_8c4c = sub_1016f8ee0(0, 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8c4c */
    *(uint64_t *)(frame + 0x1c) = t_8c4c;  /* 0x1016f8c50 */
L_1016f8c58:;
    *(uint64_t *)(frame + 0x140) = t_8c4c;  /* 0x1016f8c5c */
L_1016f8c64:;
    uint64_t t_8c68 = sub_1016f8ee0(*(uint32_t *)(frame + 0x144), 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8c68 */
    *(uint64_t *)(frame + 0x18) = t_8c68;  /* 0x1016f8c6c */
L_1016f8c74:;
    *(uint64_t *)(frame + 0x144) = t_8c68;  /* 0x1016f8c78 */
L_1016f8c80:;
    uint64_t t_8c84 = sub_1016f8ee0(0, 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8c84 */
    *(uint64_t *)(frame + 0x14) = t_8c84;  /* 0x1016f8c88 */
L_1016f8c90:;
    *(uint64_t *)(frame + 0x148) = t_8c84;  /* 0x1016f8c98 */
    *(uint64_t *)(frame + 0x118) = t_8c14;  /* 0x1016f8ca0 */
    *(uint64_t *)(frame + 0x11c) = t_8c30;  /* 0x1016f8ca8 */
    *(uint64_t *)(frame + 0x120) = t_8c4c;  /* 0x1016f8cb0 */
    *(uint64_t *)(frame + 0x128) = t_8c68;  /* 0x1016f8cb8 */
    *(uint64_t *)(frame + 0x130) = t_8c84;  /* 0x1016f8cc0 */
    *(uint64_t *)(frame + 0x134) = 0;  /* 0x1016f8cc4 */
    *(uint64_t *)(frame + 0x150) = t_8c14;  /* 0x1016f8ccc */
    *(uint64_t *)(frame + 0x160) = t_8c68;  /* 0x1016f8cd4 */
L_1016f8cdc:;
    uint64_t t_8ce4 = sub_1016fd1dc(*(uint64_t *)(a0), 0x8, 0x14, frame + 0x138, a4, a5);  /* 0x1016f8ce4 */
    *(uint64_t *)(frame + 0x110) = t_8ce4;  /* 0x1016f8ce8 */
    uint64_t t_8d08 = sub_1016fcf94(t_8ce4, t_8b78, t_8968 subs (t_8b78 + t_8c68), frame + 0x138, a4, a5);  /* 0x1016f8d08 */
    *(uint64_t *)(frame + 0x10c) = t_8d08;  /* 0x1016f8d0c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d80;  /* 0x1016f8d1c */
L_1016f8d20:;
L_1016f8d24:;
    *(uint64_t *)(frame + 0xe0) = t_8c14;  /* 0x1016f8d30 */
    *(uint64_t *)(frame + 0xf0) = t_8c68;  /* 0x1016f8d38 */
    uint64_t t_8d3c = sub_1016fc35c(t_8ce4, fp - t_8c14, t_8968 subs (t_8b78 + t_8c68), frame + 0x138, a4, a5);  /* 0x1016f8d3c */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + 0) = t_8d3c;  /* 0x1016f8d4c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d7c;  /* 0x1016f8d68 */
L_1016f8d6c:;
L_1016f8d70:;
    *(uint64_t *)(frame + 0x19c) = t_8c68;  /* 0x1016f8d74 */
    goto L_1016f8ecc;  /* 0x1016f8d78 */
L_1016f8d7c:;
L_1016f8d80:;
L_1016f8d84:;
    *(uint64_t *)(frame + 0x178) = t_8c68 + 0x0;  /* 0x1016f8d8c */
    goto L_1016f8aec;  /* 0x1016f8d90 */
L_1016f8d94:;
    goto L_1016f8ec4;  /* 0x1016f8d94 */
L_1016f8d98:;
    *(uint64_t *)(a0 + 0x10) = t_8c68;  /* 0x1016f8da0 */
    *(uint64_t *)(frame + 0x8) = t_8c68;  /* 0x1016f8db4 */
    uint64_t t_8dbc = (uint64_t)_malloc(t_8c68 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8dbc */
    *(uint64_t *)(a0 + 0x8) = t_8dbc;  /* 0x1016f8dc8 */
    uint64_t t_8de8 = (uint64_t)___memset_chk(*(uint64_t *)(a0 + 0x8), t_8c68, t_8c68 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8de8 */
    uint64_t t_8df4 = sub_1016fd1dc(*(uint64_t *)(a0), t_8c68, t_8c68 * (*(uint32_t *)(a0 + 0x10)), t_8c68, a4, a5);  /* 0x1016f8df4 */
    *(uint64_t *)(frame + 0xd8) = t_8df4;  /* 0x1016f8df8 */
    uint64_t t_8e0c = sub_1016fce78(t_8df4, t_8c68, t_8c68, sp + t_8c68, a4, a5);  /* 0x1016f8e0c */
    *(uint64_t *)(frame + 0xbc) = *(uint32_t *)(frame + 0xbc);  /* 0x1016f8e14 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(frame + 0xc0);  /* 0x1016f8e1c */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(frame + 0xc4);  /* 0x1016f8e24 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(frame + 0xc8);  /* 0x1016f8e2c */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(frame + 0xcc);  /* 0x1016f8e34 */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(frame + 0xd0);  /* 0x1016f8e3c */
    /* 0x1016f8e40: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x90) = t_8c68;  /* 0x1016f8e44 */
    *(uint64_t *)(frame + 0xa0) = t_8c68;  /* 0x1016f8e48 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(frame + 0xc4);  /* 0x1016f8e50 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(frame + 0xc0);  /* 0x1016f8e58 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1016f8e5c */
    *(uint64_t *)(frame + 0xa0) = t_8968;  /* 0x1016f8e64 */
    *(uint64_t *)(frame + 0xa8) = t_8c68;  /* 0x1016f8e6c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(frame + 0xc0);  /* 0x1016f8e7c */
    *(uint64_t *)(frame + 0x70) = t_8968;  /* 0x1016f8e84 */
    uint64_t t_8e88 = sub_1016fc35c(t_8df4, sp + (*(uint32_t *)(frame + 0xc0)), t_8c68, sp + t_8c68, a4, a5);  /* 0x1016f8e88 */
    *(uint64_t *)(frame + 0x88) = t_8e88;  /* 0x1016f8e8c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8eb0;  /* 0x1016f8e9c */
L_1016f8ea0:;
L_1016f8ea4:;
    *(uint64_t *)(frame + 0x19c) = t_8968;  /* 0x1016f8ea8 */
    goto L_1016f8ecc;  /* 0x1016f8eac */
L_1016f8eb0:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = t_8e88;  /* 0x1016f8ebc */
L_1016f8ec4:;
    *(uint64_t *)(frame + 0x19c) = 0;  /* 0x1016f8ec4 */
L_1016f8ecc:;
    return 0;  /* 0x1016f8edc */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x1016f8ee4 */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x1016f8ef0 */
    return 0;  /* 0x1016f8efc */
L_1016f8f00:;
    *(uint64_t *)(frame + 0x1b8) = 0;  /* 0x1016f8f04 */
    return 0;  /* 0x1016f8f14 */
L_1016f8f18:;
    *(uint64_t *)(frame + 0x1b0) = 0;  /* 0x1016f8f1c */
    *(uint64_t *)(frame + 0x1ac) = sp + (*(uint32_t *)(frame + 0xc0));  /* 0x1016f8f20 */
    *(uint64_t *)(frame + 0x1a8) = t_8c68;  /* 0x1016f8f24 */
    *(uint64_t *)(frame + 0x1a4) = 0;  /* 0x1016f8f28 */
L_1016f8f30:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fd0;  /* 0x1016f8f44 */
L_1016f8f48:;
L_1016f8f4c:;
    *(uint64_t *)(frame + 0x198) = *(uint64_t *)((*(uint64_t *)(0 + 0x8)) + 0);  /* 0x1016f8f5c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fbc;  /* 0x1016f8f6c */
L_1016f8f70:;
L_1016f8f74:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fb8;  /* 0x1016f8f88 */
L_1016f8f8c:;
L_1016f8f90:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fb8;  /* 0x1016f8fa4 */
L_1016f8fa8:;
L_1016f8fac:;
    *(uint64_t *)(frame + 0x1b8) = *(uint64_t *)((*(uint64_t *)(0 + 0x8)) + 0);  /* 0x1016f8fb0 */
    goto L_1016f8fd8;  /* 0x1016f8fb4 */
L_1016f8fb8:;
L_1016f8fbc:;
L_1016f8fc0:;
    *(uint64_t *)(frame + 0x1a4) = t_8968 + 0x0;  /* 0x1016f8fc8 */
    goto L_1016f8f30;  /* 0x1016f8fcc */
L_1016f8fd0:;
    *(uint64_t *)(frame + 0x1b8) = 0;  /* 0x1016f8fd0 */
L_1016f8fd8:;
    return 0;  /* 0x1016f8fe0 */
L_1016f8fe4:;
    *(uint64_t *)(frame + 0x1b0) = 0;  /* 0x1016f8fe8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9018;  /* 0x1016f8ffc */
L_1016f9000:;
L_1016f9004:;
    *(uint64_t *)(frame + 0x1b8) = *(uint64_t *)(*(uint64_t *)(0 + 0x8));  /* 0x1016f9010 */
    goto L_1016f9020;  /* 0x1016f9014 */
L_1016f9018:;
    *(uint64_t *)(frame + 0x1b8) = 0;  /* 0x1016f9018 */
L_1016f9020:;
    return 0;  /* 0x1016f9028 */
}

// ---- 0x1016f902c..0x1016f9114 (58 insns) ----
uint64_t sub_1016f902c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_90ac;
    uint64_t t_90f8;
L_1016f902c:;
    *(uint64_t *)(frame + 0x4) = a0;  /* 0x1016f903c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f90d8;  /* 0x1016f9050 */
L_1016f9054:;
L_1016f9058:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016f9058 */
L_1016f9060:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f90c8;  /* 0x1016f9074 */
L_1016f9078:;
L_1016f907c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f90b4;  /* 0x1016f9094 */
L_1016f9098:;
L_1016f909c:;
    uint64_t t_90ac = sub_1016fc4f0(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0), a1, a2, a3, a4, a5);  /* 0x1016f90ac */
L_1016f90b4:;
L_1016f90b8:;
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1016f90c0 */
    goto L_1016f9060;  /* 0x1016f90c4 */
L_1016f90c8:;
    _free(*(uint64_t *)(a0 + 0x8));  /* 0x1016f90d0 */
L_1016f90d8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9100;  /* 0x1016f90e8 */
L_1016f90ec:;
L_1016f90f0:;
    uint64_t t_90f8 = sub_1016fd264(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f90f8 */
L_1016f9100:;
    _free(a0);  /* 0x1016f9104 */
    return 0;  /* 0x1016f9110 */
}

// ---- 0x1016f9114..0x1016f91c0 (43 insns) ----
uint64_t sub_1016f9114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_912c;
    uint64_t t_9174;
    uint64_t t_91a4;
L_1016f9114:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016f9124 */
    uint64_t t_912c = (uint64_t)_malloc(0x18);  /* 0x1016f912c */
    *(uint64_t *)(frame + 0x0) = t_912c;  /* 0x1016f9130 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9150;  /* 0x1016f9140 */
L_1016f9144:;
L_1016f9148:;
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016f9148 */
    goto L_1016f91b0;  /* 0x1016f914c */
L_1016f9150:;
    ___memset_chk(t_912c, 0x0, 0x18);  /* 0x1016f9160 */
    *(uint64_t *)(t_912c) = a0;  /* 0x1016f916c */
    uint64_t t_9174 = sub_1016f8940(t_912c, 0x0, 0x18, -1, a4, a5);  /* 0x1016f9174 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f918c;  /* 0x1016f9180 */
L_1016f9184:;
L_1016f9188:;
    goto L_1016f9198;  /* 0x1016f9188 */
L_1016f918c:;
    *(uint64_t *)(frame + 0x10) = t_912c;  /* 0x1016f9190 */
    goto L_1016f91b0;  /* 0x1016f9194 */
L_1016f9198:;
    *(uint64_t *)(t_912c) = 0;  /* 0x1016f919c */
    uint64_t t_91a4 = sub_1016f902c(t_912c, 0x0, 0x18, -1, a4, a5);  /* 0x1016f91a4 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016f91a8 */
L_1016f91b0:;
    return 0;  /* 0x1016f91bc */
}

// ---- 0x1016f91c0..0x1016f936c (107 insns) ----
uint64_t sub_1016f91c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_920c;
    uint64_t t_9230;
    uint64_t t_9254;
    uint64_t v8_92d8;
    uint64_t v8_932c;
L_1016f91c0:;
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x1016f91d0 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x1016f91d4 */
    *(uint64_t *)(frame + 0x20) = a2;  /* 0x1016f91d8 */
    *(uint64_t *)(frame + 0x18) = a3;  /* 0x1016f91dc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9240;  /* 0x1016f91f0 */
L_1016f91f4:;
L_1016f91f8:;
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016f91fc */
    uint64_t t_920c = sub_1016f9270(a0, a1, sp, 0x0, a4, a5);  /* 0x1016f920c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f923c;  /* 0x1016f9218 */
L_1016f921c:;
L_1016f9220:;
    uint64_t t_9230 = sub_1016f936c(a0, 0, a2, a3, a4, a5);  /* 0x1016f9230 */
    *(uint64_t *)(frame + 0x3c) = t_9230;  /* 0x1016f9234 */
    goto L_1016f9260;  /* 0x1016f9238 */
L_1016f923c:;
L_1016f9240:;
    uint64_t t_9254 = sub_1016fce78(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f9254 */
    *(uint64_t *)(frame + 0x3c) = t_9254;  /* 0x1016f9258 */
L_1016f9260:;
    return t_9254;  /* 0x1016f926c */
    *(uint64_t *)(frame + 0x40) = t_9254;  /* 0x1016f9274 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016f9278 */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x1016f927c */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x1016f9280 */
    *(uint64_t *)(frame + 0x24) = 0;  /* 0x1016f9284 */
L_1016f928c:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9354;  /* 0x1016f92a0 */
L_1016f92a4:;
L_1016f92a8:;
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0);  /* 0x1016f92b8 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0)) + 0x28);  /* 0x1016f92c4 */
    uint64_t v8_92d8 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0)) + 0x28)) + (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0)) + 0x30));  /* 0x1016f92d8 */
    *(uint64_t *)(frame + 0x8) = v8_92d8;  /* 0x1016f92dc */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9340;  /* 0x1016f92f0 */
L_1016f92f4:;
L_1016f92f8:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9340;  /* 0x1016f9308 */
L_1016f930c:;
L_1016f9310:;
    *(uint64_t *)(frame + 0x0) = a1 subs (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0)) + 0x28));  /* 0x1016f931c */
    uint64_t v8_932c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0)) + 0x18)) + (a1 subs (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_9254 + 0x68)) + 0)) + 0x28)));  /* 0x1016f932c */
    *(uint64_t *)(a2) = v8_932c;  /* 0x1016f9334 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x1016f9338 */
    goto L_1016f9360;  /* 0x1016f933c */
L_1016f9340:;
L_1016f9344:;
    *(uint64_t *)(frame + 0x24) = 0x1;  /* 0x1016f934c */
    goto L_1016f928c;  /* 0x1016f9350 */
L_1016f9354:;
    *(uint64_t *)(frame + 0x4c) = -1;  /* 0x1016f9358 */
L_1016f9360:;
    return -1;  /* 0x1016f9368 */
}

// ---- 0x1016f936c..0x1016f9470 (65 insns) ----
uint64_t sub_1016f936c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_93b8;
    uint64_t t_93d8;
    uint64_t t_9454;
    uint64_t v8_9428;
L_1016f936c:;
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1016f937c */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x1016f9380 */
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x1016f9384 */
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x1016f9388 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f93c4;  /* 0x1016f939c */
L_1016f93a0:;
L_1016f93a4:;
    uint64_t t_93b8 = sub_1016f7ed4(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x1016f93b8 */
    *(uint64_t *)(frame + 0x44) = t_93b8;  /* 0x1016f93bc */
    goto L_1016f9460;  /* 0x1016f93c0 */
L_1016f93c4:;
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016f93c8 */
    uint64_t t_93d8 = sub_1016f97c0(a0, a1, frame + 0x10, frame + 0x18, a4, a5);  /* 0x1016f93d8 */
    *(uint64_t *)(frame + 0xc) = t_93d8;  /* 0x1016f93dc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9400;  /* 0x1016f93ec */
L_1016f93f0:;
L_1016f93f4:;
    *(uint64_t *)(frame + 0x44) = t_93d8;  /* 0x1016f93f8 */
    goto L_1016f9460;  /* 0x1016f93fc */
L_1016f9400:;
    *(uint64_t *)(frame + 0x0) = a1 + a2;  /* 0x1016f940c */
    uint64_t v8_9428 = (a1 + a2) subs (*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x18)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x20));  /* 0x1016f9428 */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9444;  /* 0x1016f9430 */
L_1016f9434:;
L_1016f9438:;
    *(uint64_t *)(frame + 0x44) = -1;  /* 0x1016f943c */
    goto L_1016f9460;  /* 0x1016f9440 */
L_1016f9444:;
    uint64_t t_9454 = sub_1016f91c0(a0, 0, a2, a3, a4, a5);  /* 0x1016f9454 */
    *(uint64_t *)(frame + 0x44) = t_9454;  /* 0x1016f9458 */
L_1016f9460:;
    return t_9454;  /* 0x1016f946c */
}

// ---- 0x1016f9470..0x1016f9514 (41 insns) ----
uint64_t sub_1016f9470(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_94b8;
    uint64_t t_94d8;
    uint64_t t_94f8;
L_1016f9470:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016f9480 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016f9484 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x1016f9488 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f94e8;  /* 0x1016f949c */
L_1016f94a0:;
L_1016f94a4:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016f94a8 */
    uint64_t t_94b8 = sub_1016f9270(a0, a1, frame + 0x0, 0x0, a4, a5);  /* 0x1016f94b8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f94e4;  /* 0x1016f94c4 */
L_1016f94c8:;
L_1016f94cc:;
    uint64_t t_94d8 = sub_1016f9514(a0, 0, a2, 0x0, a4, a5);  /* 0x1016f94d8 */
    *(uint64_t *)(frame + 0x24) = t_94d8;  /* 0x1016f94dc */
    goto L_1016f9504;  /* 0x1016f94e0 */
L_1016f94e4:;
L_1016f94e8:;
    uint64_t t_94f8 = sub_1016fd004(*(uint64_t *)(a0), a1, a2, 0x0, a4, a5);  /* 0x1016f94f8 */
    *(uint64_t *)(frame + 0x24) = t_94f8;  /* 0x1016f94fc */
L_1016f9504:;
    return t_94f8;  /* 0x1016f9510 */
}

// ---- 0x1016f9514..0x1016f95fc (58 insns) ----
uint64_t sub_1016f9514(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_9558;
    uint64_t t_9578;
    uint64_t t_95e0;
L_1016f9514:;
    *(uint64_t *)(frame + 0x24) = a0;  /* 0x1016f9524 */
    *(uint64_t *)(frame + 0x1c) = a1;  /* 0x1016f9528 */
    *(uint64_t *)(frame + 0x14) = a2;  /* 0x1016f952c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9564;  /* 0x1016f9540 */
L_1016f9544:;
L_1016f9548:;
    uint64_t t_9558 = sub_1016f801c(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x1016f9558 */
    *(uint64_t *)(frame + 0x30) = t_9558;  /* 0x1016f955c */
    goto L_1016f95ec;  /* 0x1016f9560 */
L_1016f9564:;
    *(uint64_t *)(frame + 0x4) = 0;  /* 0x1016f9568 */
    uint64_t t_9578 = sub_1016f97c0(a0, a1, frame + 0x4, frame + 0xc, a4, a5);  /* 0x1016f9578 */
    *(uint64_t *)(frame + 0x0) = t_9578;  /* 0x1016f957c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f95a0;  /* 0x1016f958c */
L_1016f9590:;
L_1016f9594:;
    *(uint64_t *)(frame + 0x30) = t_9578;  /* 0x1016f9598 */
    goto L_1016f95ec;  /* 0x1016f959c */
L_1016f95a0:;
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f95d4;  /* 0x1016f95c0 */
L_1016f95c4:;
L_1016f95c8:;
    *(uint64_t *)(frame + 0x30) = -1;  /* 0x1016f95cc */
    goto L_1016f95ec;  /* 0x1016f95d0 */
L_1016f95d4:;
    uint64_t t_95e0 = sub_1016f9470(a0, 0, a2, frame + 0xc, a4, a5);  /* 0x1016f95e0 */
    *(uint64_t *)(frame + 0x30) = t_95e0;  /* 0x1016f95e4 */
L_1016f95ec:;
    return t_95e0;  /* 0x1016f95f8 */
}

// ---- 0x1016f95fc..0x1016f98e0 (185 insns) ----
uint64_t sub_1016f95fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_964c;
    uint64_t v8_9828;
    uint64_t v8_987c;
L_1016f95fc:;
    *(uint64_t *)(frame + 0x48) = a0;  /* 0x1016f960c */
    *(uint64_t *)(frame + 0x40) = a1;  /* 0x1016f9610 */
    *(uint64_t *)(frame + 0x38) = a2;  /* 0x1016f9614 */
    *(uint64_t *)(frame + 0x30) = a3;  /* 0x1016f9618 */
    *(uint64_t *)(frame + 0x28) = a4;  /* 0x1016f961c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016f9620 */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1016f9624 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016f962c */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x1016f9630 */
    *(uint8_t *)(frame + 0xb) = 0;  /* 0x1016f9634 */
L_1016f963c:;
    uint64_t t_964c = sub_1016f91c0(a0, a1, 0x1, frame + 0xb, a4, a5);  /* 0x1016f964c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9674;  /* 0x1016f9660 */
L_1016f9664:;
L_1016f9668:;
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016f966c */
    goto L_1016f96f4;  /* 0x1016f9670 */
L_1016f9674:;
    *(uint64_t *)(frame + 0x0) = (*(uint8_t *)(frame + 0xb)) & 0x7f;  /* 0x1016f9684 */
    if ((((le ? 1 : 0) >> 0) & 1) != 0) goto L_1016f96a8;  /* 0x1016f9694 */
L_1016f9698:;
L_1016f969c:;
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016f96a0 */
    goto L_1016f96f4;  /* 0x1016f96a4 */
L_1016f96a8:;
    *(uint64_t *)(frame + 0x20) = 0 | (*(uint8_t *)(frame + 0xb)) & 0x7f << 0;  /* 0x1016f96bc */
    *(uint64_t *)(frame + 0x1c) = 0x7;  /* 0x1016f96c8 */
L_1016f96d0:;
    *(uint64_t *)(frame + 0x10) = a1 + 0x1;  /* 0x1016f96d8 */
L_1016f96e0:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f963c;  /* 0x1016f96ec */
L_1016f96f0:;
L_1016f96f4:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9754;  /* 0x1016f9700 */
L_1016f9704:;
L_1016f9708:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f972c;  /* 0x1016f9714 */
L_1016f9718:;
L_1016f971c:;
    *(uint64_t *)(a3) = a1 + 0x1;  /* 0x1016f9724 */
L_1016f972c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9750;  /* 0x1016f9738 */
L_1016f973c:;
L_1016f9740:;
    *(uint64_t *)(a4) = 0 | (*(uint8_t *)(frame + 0xb)) & 0x7f << 0;  /* 0x1016f9748 */
L_1016f9750:;
L_1016f9754:;
    return -1;  /* 0x1016f9760 */
    *(uint64_t *)(frame + 0x58) = -1;  /* 0x1016f9768 */
    return *(uint64_t *)(-1);  /* 0x1016f9778 */
L_1016f977c:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(-1);  /* 0x1016f9780 */
    return *(uint32_t *)((*(uint64_t *)(-1)) + 0x18);  /* 0x1016f9790 */
L_1016f9794:;
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)((*(uint64_t *)(-1)) + 0x18);  /* 0x1016f9798 */
    return (ne ? 0x1c : 0x20);  /* 0x1016f97bc */
L_1016f97c0:;
    *(uint64_t *)(frame + 0x50) = (ne ? 0x1c : 0x20);  /* 0x1016f97c4 */
    *(uint64_t *)(frame + 0x48) = a1;  /* 0x1016f97c8 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1016f97cc */
    *(uint64_t *)(frame + 0x38) = frame + 0xb;  /* 0x1016f97d0 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x1016f97d4 */
L_1016f97dc:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98c8;  /* 0x1016f97f0 */
L_1016f97f4:;
L_1016f97f8:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0);  /* 0x1016f9808 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0)) + 0x18);  /* 0x1016f9814 */
    uint64_t v8_9828 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0)) + 0x18)) + (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0)) + 0x20));  /* 0x1016f9828 */
    *(uint64_t *)(frame + 0x18) = v8_9828;  /* 0x1016f982c */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98b4;  /* 0x1016f9840 */
L_1016f9844:;
L_1016f9848:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98b4;  /* 0x1016f9858 */
L_1016f985c:;
L_1016f9860:;
    *(uint64_t *)(frame + 0x10) = a1 subs (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0)) + 0x18));  /* 0x1016f986c */
    uint64_t v8_987c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0)) + 0x28)) + (a1 subs (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0)) + 0x18)));  /* 0x1016f987c */
    *(uint64_t *)(0x1) = v8_987c;  /* 0x1016f9884 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98ac;  /* 0x1016f9894 */
L_1016f9898:;
L_1016f989c:;
    *(uint64_t *)(frame + 0xb) = *(uint64_t *)((*(uint64_t *)((ne ? 0x1c : 0x20) + 0x68)) + 0);  /* 0x1016f98a4 */
L_1016f98ac:;
    *(uint64_t *)(frame + 0x5c) = 0;  /* 0x1016f98ac */
    goto L_1016f98d4;  /* 0x1016f98b0 */
L_1016f98b4:;
L_1016f98b8:;
    *(uint64_t *)(frame + 0x34) = 0x1;  /* 0x1016f98c0 */
    goto L_1016f97dc;  /* 0x1016f98c4 */
L_1016f98c8:;
    *(uint64_t *)(frame + 0x5c) = -1;  /* 0x1016f98cc */
L_1016f98d4:;
    return -1;  /* 0x1016f98dc */
}

// ---- 0x1016f98e0..0x1016f9b68 (162 insns) ----
uint64_t sub_1016f98e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_9970;
    uint64_t t_99ac;
    uint64_t t_99d8;
    uint64_t t_99e4;
    uint64_t t_9a5c;
L_1016f98e0:;
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016f98fc */
    *(uint64_t *)(frame + 0x58) = a0;  /* 0x1016f9900 */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x1016f9904 */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9938;  /* 0x1016f9918 */
L_1016f991c:;
L_1016f9920:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016f996c;  /* 0x1016f9930 */
L_1016f9934:;
L_1016f9938:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x1c);  /* 0x1016f994c */
    _printf(0x10191e64c, a1, a2);  /* 0x1016f9958 */
    *(uint64_t *)(frame + 0x64) = -1;  /* 0x1016f9964 */
    goto L_1016f9b2c;  /* 0x1016f9968 */
L_1016f996c:;
    uint64_t t_9970 = sub_1016f9794(a0, a1, a2, a3, a4, a5);  /* 0x1016f9970 */
    *(uint64_t *)(frame + 0x48) = t_9970;  /* 0x1016f9974 */
    *(uint64_t *)(frame + 0x44) = 0;  /* 0x1016f9978 */
L_1016f9980:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9b24;  /* 0x1016f9994 */
L_1016f9998:;
L_1016f999c:;
    uint64_t t_99ac = sub_1016f91c0(a0, t_9970, 0x8, frame + 0x3c, a4, a5);  /* 0x1016f99ac */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f99c4;  /* 0x1016f99b8 */
L_1016f99bc:;
L_1016f99c0:;
    goto L_1016f9b14;  /* 0x1016f99c0 */
L_1016f99c4:;
    *(uint64_t *)(frame + 0x3c) = *(uint32_t *)(frame + 0x3c);  /* 0x1016f99c8 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(frame + 0x40);  /* 0x1016f99d0 */
    uint64_t t_99d8 = sub_1016fc674(*(uint32_t *)(frame + 0x3c), t_9970, 0x8, frame + 0x3c, a4, a5);  /* 0x1016f99d8 */
    uint64_t t_99e4 = (uint64_t)_strcmp(t_99d8, 0x10191e67a);  /* 0x1016f99e4 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9a20;  /* 0x1016f99f0 */
L_1016f99f4:;
L_1016f99f8:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(frame + 0x3c);  /* 0x1016f9a08 */
    _printf(0x10191e685, 0x10191e67a, 0x8);  /* 0x1016f9a14 */
    goto L_1016f9afc;  /* 0x1016f9a1c */
L_1016f9a20:;
    *(uint64_t *)(frame + 0x30) = sp;  /* 0x1016f9a28 */
    *(uint64_t *)(frame + 0x18) = sp subs (*(uint32_t *)(frame + 0x40)) >> 0x0 + 0xf & 0xfffffffffffffff0;  /* 0x1016f9a40 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(frame + 0x40);  /* 0x1016f9a48 */
    uint64_t t_9a5c = sub_1016f91c0(a0, t_9970, *(uint32_t *)(frame + 0x40), sp subs (*(uint32_t *)(frame + 0x40)) >> 0x0 + 0xf & 0xfffffffffffffff0, a4, a5);  /* 0x1016f9a5c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9a7c;  /* 0x1016f9a68 */
L_1016f9a6c:;
L_1016f9a70:;
    *(uint64_t *)(frame + 0x24) = 0x4;  /* 0x1016f9a74 */
    goto L_1016f9ac0;  /* 0x1016f9a78 */
L_1016f9a7c:;
    *(uint64_t *)(frame + 0x23) = 0;  /* 0x1016f9a84 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f9a9c */
    if (((0 >> 0) & 1) == 0) goto L_1016f9ab8;  /* 0x1016f9aa4 */
L_1016f9aa8:;
L_1016f9aac:;
    *(uint64_t *)(frame + 0x24) = 0x2;  /* 0x1016f9ab0 */
    goto L_1016f9ac0;  /* 0x1016f9ab4 */
L_1016f9ab8:;
    *(uint64_t *)(frame + 0x24) = 0;  /* 0x1016f9ab8 */
L_1016f9ac0:;
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x1016f9acc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9af8;  /* 0x1016f9ad8 */
L_1016f9adc:;
L_1016f9ae0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9b24;  /* 0x1016f9aec */
L_1016f9af0:;
L_1016f9af4:;
    goto L_1016f9b14;  /* 0x1016f9af4 */
L_1016f9af8:;
L_1016f9afc:;
    *(uint64_t *)(frame + 0x48) = t_9970 + (*(uint32_t *)(frame + 0x40));  /* 0x1016f9b0c */
L_1016f9b14:;
    *(uint64_t *)(frame + 0x44) = 0x1;  /* 0x1016f9b1c */
    goto L_1016f9980;  /* 0x1016f9b20 */
L_1016f9b24:;
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x1016f9b24 */
L_1016f9b2c:;
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016f9b30 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9b58;  /* 0x1016f9b4c */
L_1016f9b50:;
L_1016f9b54:;
    ___stack_chk_fail(a1, *(uint64_t *)(frame + 0x3c), t_9970);  /* 0x1016f9b54 */
L_1016f9b58:;
    return 0;  /* 0x1016f9b64 */
}

// ---- 0x1016f9b68..0x1016f9c0c (41 insns) ----
uint64_t sub_1016f9b68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1016f9b68:;
    *(uint64_t *)(frame + 0xd) = a0;  /* 0x1016f9b78 */
    *(uint64_t *)(frame + 0x5) = a1;  /* 0x1016f9b7c */
    *(uint64_t *)(frame + 0x1) = 0;  /* 0x1016f9b80 */
L_1016f9b88:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9bf4;  /* 0x1016f9b9c */
L_1016f9ba0:;
L_1016f9ba4:;
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016f9ba8 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f9bc8 */
    if (((*(uint8_t *)(frame + 0x0) >> 0) & 1) == 0) goto L_1016f9be0;  /* 0x1016f9bd0 */
L_1016f9bd4:;
L_1016f9bd8:;
    *(uint64_t *)(frame + 0x19) = 0;  /* 0x1016f9bd8 */
    goto L_1016f9bfc;  /* 0x1016f9bdc */
L_1016f9be0:;
L_1016f9be4:;
    *(uint64_t *)(frame + 0x1) = 0x1;  /* 0x1016f9bec */
    goto L_1016f9b88;  /* 0x1016f9bf0 */
L_1016f9bf4:;
    *(uint64_t *)(frame + 0x19) = 0;  /* 0x1016f9bf4 */
L_1016f9bfc:;
    return 0;  /* 0x1016f9c08 */
}

// ---- 0x1016f9c0c..0x1016f9d18 (67 insns) ----
uint64_t sub_1016f9c0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016f9c0c:;
    *(uint64_t *)(frame + 0x11) = a0;  /* 0x1016f9c1c */
    *(uint64_t *)(frame + 0x9) = a1;  /* 0x1016f9c20 */
    *(uint64_t *)(frame + 0x5) = 0;  /* 0x1016f9c24 */
L_1016f9c2c:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9d00;  /* 0x1016f9c40 */
L_1016f9c44:;
L_1016f9c48:;
    *(uint64_t *)(frame + 0x1) = 0;  /* 0x1016f9c48 */
L_1016f9c50:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9cec;  /* 0x1016f9c70 */
L_1016f9c74:;
L_1016f9c78:;
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016f9c7c */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f9cc0 */
    if (((*(uint8_t *)(frame + 0x0) >> 0) & 1) == 0) goto L_1016f9cd8;  /* 0x1016f9cc8 */
L_1016f9ccc:;
L_1016f9cd0:;
    *(uint64_t *)(frame + 0x1d) = 0;  /* 0x1016f9cd0 */
    goto L_1016f9d08;  /* 0x1016f9cd4 */
L_1016f9cd8:;
L_1016f9cdc:;
    *(uint64_t *)(frame + 0x1) = 0x1;  /* 0x1016f9ce4 */
    goto L_1016f9c50;  /* 0x1016f9ce8 */
L_1016f9cec:;
L_1016f9cf0:;
    *(uint64_t *)(frame + 0x5) = 0x1;  /* 0x1016f9cf8 */
    goto L_1016f9c2c;  /* 0x1016f9cfc */
L_1016f9d00:;
    *(uint64_t *)(frame + 0x1d) = 0;  /* 0x1016f9d00 */
L_1016f9d08:;
    return 0;  /* 0x1016f9d14 */
}

// ---- 0x1016f9d18..0x1016f9ee8 (116 insns) ----
uint64_t sub_1016f9d18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9d88;
    uint64_t t_9dd4;
    uint64_t t_9e04;
    uint64_t t_9e58;
    uint64_t t_9e64;
    uint64_t t_9e90;
L_1016f9d18:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1016f9d28 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016f9d2c */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x1016f9d30 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x1016f9d34 */
    *(uint64_t *)(frame + 0x20) = a4;  /* 0x1016f9d38 */
    *(uint64_t *)(frame + 0x18) = a5;  /* 0x1016f9d3c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9d68;  /* 0x1016f9d4c */
L_1016f9d50:;
L_1016f9d54:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9d74;  /* 0x1016f9d60 */
L_1016f9d64:;
L_1016f9d68:;
    *(uint64_t *)(frame + 0x4c) = -1;  /* 0x1016f9d6c */
    goto L_1016f9ed8;  /* 0x1016f9d70 */
L_1016f9d74:;
    *(uint8_t *)(frame + 0x17) = 0;  /* 0x1016f9d78 */
    uint64_t t_9d88 = sub_1016f91c0(a0, a1, 0x1, frame + 0x17, a4, a5);  /* 0x1016f9d88 */
    *(uint64_t *)(frame + 0x38) = a1 + 0x1;  /* 0x1016f9d94 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9dc0;  /* 0x1016f9da4 */
L_1016f9da8:;
L_1016f9dac:;
    *(uint64_t *)(a4) = 0;  /* 0x1016f9db0 */
    *(uint64_t *)(a5) = 0;  /* 0x1016f9db8 */
    goto L_1016f9eac;  /* 0x1016f9dbc */
L_1016f9dc0:;
    *(uint8_t *)(frame + 0x16) = 0;  /* 0x1016f9dc4 */
    uint64_t t_9dd4 = sub_1016f91c0(a0, a1 + 0x1, 0x1, frame + 0x16, a4, a5);  /* 0x1016f9dd4 */
    *(uint64_t *)(frame + 0x38) = (a1 + 0x1) + 0x1;  /* 0x1016f9de0 */
    *(uint64_t *)(a5) = *(uint8_t *)(frame + 0x16);  /* 0x1016f9dec */
    uint64_t t_9e04 = (uint64_t)_malloc(0x10 * (*(uint32_t *)(a5)));  /* 0x1016f9e04 */
    *(uint64_t *)(a4) = t_9e04;  /* 0x1016f9e0c */
    *(uint8_t *)(frame + 0x15) = 0;  /* 0x1016f9e10 */
L_1016f9e18:;
    if ((((ge ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9ea8;  /* 0x1016f9e28 */
L_1016f9e2c:;
L_1016f9e30:;
    *(uint64_t *)(frame + 0x8) = (*(uint64_t *)(a4)) + (*(uint8_t *)(frame + 0x15));  /* 0x1016f9e40 */
    *(uint64_t *)(frame + 0x0) = frame + 0x38;  /* 0x1016f9e4c */
    uint64_t t_9e58 = sub_1016f9470(a0, (a1 + 0x1) + 0x1, (*(uint64_t *)(a4)) + (*(uint8_t *)(frame + 0x15)), frame + 0x16, a4, a5);  /* 0x1016f9e58 */
    uint64_t t_9e64 = (uint64_t)_strlen(*(uint64_t *)((*(uint64_t *)(a4)) + (*(uint8_t *)(frame + 0x15))));  /* 0x1016f9e64 */
    *(uint64_t *)(frame + 0x38) = (a1 + 0x1) + 0x1 + (t_9e64 + 0x1);  /* 0x1016f9e78 */
    uint64_t t_9e90 = sub_1016f95fc(a0, (a1 + 0x1) + 0x1 + (t_9e64 + 0x1), a2, frame + 0x38, (*(uint64_t *)(a4)) + (*(uint8_t *)(frame + 0x15)) + 0x8, a5);  /* 0x1016f9e90 */
L_1016f9e98:;
    *(uint8_t *)(frame + 0x15) = (*(uint8_t *)(frame + 0x15)) + 0x1;  /* 0x1016f9ea0 */
    goto L_1016f9e18;  /* 0x1016f9ea4 */
L_1016f9ea8:;
L_1016f9eac:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9ed0;  /* 0x1016f9eb8 */
L_1016f9ebc:;
L_1016f9ec0:;
    *(uint64_t *)(a3) = (a1 + 0x1) + 0x1 + (t_9e64 + 0x1);  /* 0x1016f9ec8 */
L_1016f9ed0:;
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x1016f9ed0 */
L_1016f9ed8:;
    return 0;  /* 0x1016f9ee4 */
}

// ---- 0x1016f9ee8..0x1016fa9b8 (692 insns) ----
uint64_t sub_1016f9ee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_9f5c;
    uint64_t t_a04c;
    uint64_t t_a074;
    uint64_t t_a0a0;
    uint64_t t_a148;
    uint64_t t_a1d8;
    uint64_t t_a2e4;
    uint64_t t_a3c0;
    uint64_t t_a3d8;
    uint64_t t_a408;
    uint64_t t_a474;
    uint64_t t_a4b8;
    uint64_t t_a4e4;
    uint64_t t_a518;
    uint64_t t_a584;
    uint64_t t_a5c4;
    uint64_t t_a5dc;
    uint64_t t_a78c;
    uint64_t t_a798;
    uint64_t t_a7a4;
    uint64_t t_a7b0;
L_1016f9ee8:;
    *(uint64_t *)(frame + 0x4c) = frame + 0xdc;  /* 0x1016f9f00 */
    *(uint64_t *)(frame + 0x224) = a0;  /* 0x1016f9f04 */
    *(uint64_t *)(frame + 0x21c) = a1;  /* 0x1016f9f08 */
    *(uint64_t *)(frame + 0x21b) = 0;  /* 0x1016f9f0c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9f74;  /* 0x1016f9f20 */
L_1016f9f24:;
L_1016f9f28:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9f74;  /* 0x1016f9f3c */
L_1016f9f40:;
L_1016f9f44:;
    uint64_t t_9f5c = sub_1016f8654(*(uint64_t *)(a0 + 0x70), *(uint64_t *)(a0 + 0x78), a1, a3, a4, a5);  /* 0x1016f9f5c */
    *(uint64_t *)(frame + 0x21b) = (eq ? 1 : 0) & 0x1;  /* 0x1016f9f6c */
L_1016f9f74:;
    *(uint64_t *)(frame + 0x1f4) = 0;  /* 0x1016f9f7c */
    *(uint64_t *)(frame + 0x1fc) = frame + 0x1f4;  /* 0x1016f9f84 */
    *(uint64_t *)(frame + 0x204) = 0;  /* 0x1016f9f88 */
    *(uint64_t *)(frame + 0x208) = 0x20;  /* 0x1016f9f90 */
    *(uint64_t *)(frame + 0x20c) = 0;  /* 0x1016f9f94 */
    *(uint64_t *)(frame + 0x1c4) = 0;  /* 0x1016f9f9c */
    *(uint64_t *)(frame + 0x1cc) = frame + 0x1c4;  /* 0x1016f9fa4 */
    *(uint64_t *)(frame + 0x1d4) = 0;  /* 0x1016f9fa8 */
    *(uint64_t *)(frame + 0x1d8) = 0x30;  /* 0x1016f9fb0 */
    *(uint64_t *)(frame + 0x1a4) = 0;  /* 0x1016f9fb8 */
    *(uint64_t *)(frame + 0x1ac) = frame + 0x1a4;  /* 0x1016f9fc0 */
    *(uint64_t *)(frame + 0x1b4) = 0;  /* 0x1016f9fc4 */
    *(uint64_t *)(frame + 0x1b8) = 0x20;  /* 0x1016f9fc8 */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x1016f9fcc */
    *(uint64_t *)(frame + 0x17c) = 0;  /* 0x1016f9fd4 */
    *(uint64_t *)(frame + 0x184) = frame + 0x17c;  /* 0x1016f9fdc */
    *(uint64_t *)(frame + 0x18c) = 0;  /* 0x1016f9fe0 */
    *(uint64_t *)(frame + 0x190) = 0x28;  /* 0x1016f9fe8 */
    /* 0x1016fa008: pacda x16, x17 */
    *(uint64_t *)(frame + 0x13c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fa00c */
    *(uint64_t *)(frame + 0x144) = 0x42000000;  /* 0x1016fa014 */
    *(uint64_t *)(frame + 0x148) = 0;  /* 0x1016fa018 */
    *(uint64_t *)(frame + 0x14c) = 0x1016fa7c8;  /* 0x1016fa02c */
    *(uint64_t *)(frame + 0x154) = 0x101935318;  /* 0x1016fa038 */
    *(uint64_t *)(frame + 0x15c) = frame + 0x1f4;  /* 0x1016fa03c */
    *(uint64_t *)(frame + 0x164) = frame + 0x1c4;  /* 0x1016fa040 */
    *(uint64_t *)(frame + 0x16c) = frame + 0x1a4;  /* 0x1016fa044 */
    *(uint64_t *)(frame + 0x174) = frame + 0x17c;  /* 0x1016fa048 */
    uint64_t t_a04c = sub_1016f98e0(a0, frame + 0x13c, a1, a3, a4, a5);  /* 0x1016fa04c */
    if (((0 >> 0) & 1) == 0) goto L_1016fa35c;  /* 0x1016fa05c */
L_1016fa060:;
L_1016fa064:;
    uint64_t t_a074 = (uint64_t)_malloc(*(uint32_t *)(frame + 0x1f0));  /* 0x1016fa074 */
    *(uint64_t *)(frame + 0x134) = t_a074;  /* 0x1016fa07c */
    uint64_t t_a0a0 = sub_1016f91c0(a0, *(uint32_t *)(frame + 0x1ec), *(uint32_t *)(frame + 0x1f0), t_a074, a4, a5);  /* 0x1016fa0a0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa0d4;  /* 0x1016fa0ac */
L_1016fa0b0:;
L_1016fa0b4:;
    _free(t_a074);  /* 0x1016fa0bc */
    *(uint64_t *)(frame + 0x230) = -1;  /* 0x1016fa0c4 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1016fa0cc */
    goto L_1016fa780;  /* 0x1016fa0d0 */
L_1016fa0d4:;
    *(uint64_t *)(frame + 0x12c) = 0;  /* 0x1016fa0d4 */
L_1016fa0dc:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa34c;  /* 0x1016fa0f4 */
L_1016fa0f8:;
L_1016fa0fc:;
    *(uint64_t *)(frame + 0x124) = 0;  /* 0x1016fa100 */
    *(uint64_t *)(frame + 0x11c) = 0;  /* 0x1016fa104 */
    *(uint8_t *)(frame + 0x11b) = 0;  /* 0x1016fa108 */
    *(uint64_t *)(frame + 0x114) = 0;  /* 0x1016fa10c */
    if (((*(uint8_t *)(a0 + 0x8) >> 0) & 1) == 0) goto L_1016fa1b4;  /* 0x1016fa118 */
L_1016fa11c:;
L_1016fa120:;
L_1016fa124:;
    uint64_t t_a148 = sub_1016f91c0(a0, (*(uint32_t *)(frame + 0x1e4)) + 0x0, 0xc, frame + 0x108, a4, a5);  /* 0x1016fa148 */
    *(uint64_t *)(frame + 0x114) = t_a148;  /* 0x1016fa14c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa164;  /* 0x1016fa158 */
L_1016fa15c:;
L_1016fa160:;
    goto L_1016fa1b0;  /* 0x1016fa160 */
L_1016fa164:;
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(frame + 0x108);  /* 0x1016fa16c */
    *(uint8_t *)(frame + 0x10c) = *(uint8_t *)(frame + 0x10c);  /* 0x1016fa174 */
    *(uint8_t *)(frame + 0x10d) = *(uint8_t *)(frame + 0x10d);  /* 0x1016fa17c */
    *(uint16_t *)(frame + 0x10e) = *(uint16_t *)(frame + 0x10e);  /* 0x1016fa184 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0x110);  /* 0x1016fa18c */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(frame + 0x108);  /* 0x1016fa194 */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)(frame + 0x110);  /* 0x1016fa19c */
    *(uint8_t *)(frame + 0x11b) = *(uint8_t *)(frame + 0x10c);  /* 0x1016fa1a4 */
L_1016fa1ac:;
L_1016fa1b0:;
    goto L_1016fa244;  /* 0x1016fa1b0 */
L_1016fa1b4:;
L_1016fa1b8:;
    uint64_t t_a1d8 = sub_1016f91c0(a0, (*(uint32_t *)(frame + 0x1e4)) + 0, 0x10, frame + 0xf4, a4, a5);  /* 0x1016fa1d8 */
    *(uint64_t *)(frame + 0x114) = t_a1d8;  /* 0x1016fa1dc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa1f4;  /* 0x1016fa1e8 */
L_1016fa1ec:;
L_1016fa1f0:;
    goto L_1016fa240;  /* 0x1016fa1f0 */
L_1016fa1f4:;
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(frame + 0xf4);  /* 0x1016fa1fc */
    *(uint8_t *)(frame + 0xf8) = *(uint8_t *)(frame + 0xf8);  /* 0x1016fa204 */
    *(uint8_t *)(frame + 0xf9) = *(uint8_t *)(frame + 0xf9);  /* 0x1016fa20c */
    *(uint16_t *)(frame + 0xfa) = *(uint16_t *)(frame + 0xfa);  /* 0x1016fa214 */
    *(uint64_t *)(frame + 0xfc) = *(uint64_t *)(frame + 0xfc);  /* 0x1016fa21c */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(frame + 0xf4);  /* 0x1016fa224 */
    *(uint64_t *)(frame + 0x11c) = *(uint64_t *)(frame + 0xfc);  /* 0x1016fa22c */
    *(uint8_t *)(frame + 0x11b) = *(uint8_t *)(frame + 0xf8);  /* 0x1016fa234 */
L_1016fa23c:;
L_1016fa240:;
L_1016fa244:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa25c;  /* 0x1016fa250 */
L_1016fa254:;
L_1016fa258:;
    goto L_1016fa33c;  /* 0x1016fa258 */
L_1016fa25c:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa294;  /* 0x1016fa274 */
L_1016fa278:;
L_1016fa27c:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa298;  /* 0x1016fa28c */
L_1016fa290:;
L_1016fa294:;
    goto L_1016fa33c;  /* 0x1016fa294 */
L_1016fa298:;
    *(uint64_t *)(frame + 0xec) = t_a074 + (*(uint32_t *)(frame + 0xf4));  /* 0x1016fa2a8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa2c8;  /* 0x1016fa2bc */
L_1016fa2c0:;
L_1016fa2c4:;
    goto L_1016fa33c;  /* 0x1016fa2c4 */
L_1016fa2c8:;
    if ((((eq ? 1 : 0) & 0x1 >> 0) & 1) == 0) goto L_1016fa300;  /* 0x1016fa2cc */
L_1016fa2d0:;
L_1016fa2d4:;
    uint64_t t_a2e4 = (uint64_t)_strcmp(t_a074 + (*(uint32_t *)(frame + 0xf4)), 0x10191e6a6);  /* 0x1016fa2e4 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa2fc;  /* 0x1016fa2f0 */
L_1016fa2f4:;
L_1016fa2f8:;
    goto L_1016fa33c;  /* 0x1016fa2f8 */
L_1016fa2fc:;
L_1016fa300:;
    *(uint8_t *)(frame + 0xeb) = 0;  /* 0x1016fa308 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016fa324 */
    if (((*(uint8_t *)(frame + 0xeb) >> 0) & 1) == 0) goto L_1016fa338;  /* 0x1016fa32c */
L_1016fa330:;
L_1016fa334:;
    goto L_1016fa34c;  /* 0x1016fa334 */
L_1016fa338:;
L_1016fa33c:;
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x1016fa344 */
    goto L_1016fa0dc;  /* 0x1016fa348 */
L_1016fa34c:;
    _free(t_a074);  /* 0x1016fa354 */
    goto L_1016fa770;  /* 0x1016fa358 */
L_1016fa35c:;
    if (((0 >> 0) & 1) == 0) goto L_1016fa76c;  /* 0x1016fa368 */
L_1016fa36c:;
L_1016fa370:;
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(frame + 0x19c);  /* 0x1016fa37c */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(frame + 0x1a0);  /* 0x1016fa388 */
    *(uint64_t *)(frame + 0xcc) = (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0));  /* 0x1016fa398 */
    *(uint64_t *)(frame + 0xc4) = 0;  /* 0x1016fa3a0 */
    *(uint64_t *)(frame + 0x3c) = frame + 0xbc;  /* 0x1016fa3a8 */
    *(uint64_t *)(frame + 0xbc) = 0;  /* 0x1016fa3ac */
    *(uint64_t *)(frame + 0x44) = 0x0;  /* 0x1016fa3bc */
    uint64_t t_a3c0 = sub_1016f9270(a0, *(uint32_t *)(frame + 0x19c), frame + 0xc4, 0x0, frame + 0xeb, a5);  /* 0x1016fa3c0 */
    uint64_t t_a3d8 = sub_1016f9270(a0, (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0)), frame + 0xbc, 0x0, frame + 0xeb, a5);  /* 0x1016fa3d8 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(frame + 0x19c);  /* 0x1016fa3e8 */
    *(uint64_t *)(frame + 0xac) = 0;  /* 0x1016fa3f0 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x1016fa3f8 */
    uint64_t t_a408 = sub_1016f9d18(a0, *(uint32_t *)(frame + 0x19c), (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0)), frame + 0xb4, frame + 0xac, frame + 0xa8);  /* 0x1016fa408 */
    *(uint64_t *)(frame + 0xa4) = 0;  /* 0x1016fa40c */
L_1016fa414:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa718;  /* 0x1016fa424 */
L_1016fa428:;
L_1016fa42c:;
    *(uint64_t *)(frame + 0x9c) = 0x0;  /* 0x1016fa43c */
    *(uint64_t *)(frame + 0x94) = (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8));  /* 0x1016fa454 */
    *(uint64_t *)(frame + 0x8c) = 0;  /* 0x1016fa45c */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1016fa464 */
    uint64_t t_a474 = sub_1016f9d18(a0, (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)), (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0)), frame + 0x94, frame + 0x8c, frame + 0x88);  /* 0x1016fa474 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa558;  /* 0x1016fa484 */
L_1016fa488:;
L_1016fa48c:;
    *(uint64_t *)(frame + 0x14) = frame + 0x7c;  /* 0x1016fa49c */
    *(uint64_t *)(frame + 0x7c) = (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)) subs 0x1;  /* 0x1016fa4a0 */
    *(uint64_t *)(frame + 0x74) = 0;  /* 0x1016fa4a8 */
    uint64_t t_a4b8 = sub_1016f95fc(a0, (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)) subs 0x1, (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0)), frame + 0x7c, frame + 0x74, frame + 0x88);  /* 0x1016fa4b8 */
    *(uint64_t *)(frame + 0x7c) = (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)) subs 0x1 + 0x1;  /* 0x1016fa4cc */
    *(uint64_t *)(frame + 0x6c) = 0;  /* 0x1016fa4d4 */
    uint64_t t_a4e4 = sub_1016f95fc(a0, (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)) subs 0x1 + 0x1, (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0)), frame + 0x7c, frame + 0x6c, frame + 0x88);  /* 0x1016fa4e4 */
    *(uint64_t *)(frame + 0x2c) = frame + 0x6b;  /* 0x1016fa4f0 */
    *(uint8_t *)(frame + 0x6b) = 0;  /* 0x1016fa4f4 */
    *(uint64_t *)(frame + 0x34) = a1;  /* 0x1016fa4fc */
    *(uint64_t *)(frame + 0x1c) = a1 + 0x10;  /* 0x1016fa504 */
    *(uint64_t *)(frame + 0x24) = *(uint64_t *)(0x0);  /* 0x1016fa510 */
    uint64_t t_a518 = sub_1016faab0(a0, (*(uint32_t *)(frame + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)) subs 0x1 + 0x1, (*(uint32_t *)(frame + 0x19c)) + (*(uint32_t *)(frame + 0x1a0)), frame + 0x7c, frame + 0x6c, frame + 0x88);  /* 0x1016fa518 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016fa540 */
    if (((*(uint8_t *)(frame + 0x6b) >> 0) & 1) == 0) goto L_1016fa554;  /* 0x1016fa548 */
L_1016fa54c:;
L_1016fa550:;
    goto L_1016fa718;  /* 0x1016fa550 */
L_1016fa554:;
    goto L_1016fa704;  /* 0x1016fa554 */
L_1016fa558:;
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x1016fa55c */
    *(uint64_t *)(frame + 0xa8) = 0x0;  /* 0x1016fa56c */
    uint64_t t_a584 = (uint64_t)_realloc(0, 0x0, 0x0);  /* 0x1016fa584 */
    *(uint64_t *)(frame + 0xac) = t_a584;  /* 0x1016fa588 */
    *(uint64_t *)(frame + 0x9c) = t_a584 + 0;  /* 0x1016fa598 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1016fa59c */
L_1016fa5a4:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa6b0;  /* 0x1016fa5b4 */
L_1016fa5b8:;
L_1016fa5bc:;
    uint64_t t_a5c4 = (uint64_t)_strlen(*(uint64_t *)(t_a584 + 0));  /* 0x1016fa5c4 */
    *(uint64_t *)(frame + 0x4) = t_a5c4;  /* 0x1016fa5c8 */
    uint64_t t_a5dc = (uint64_t)_strlen(*(uint64_t *)(0 + 0x0));  /* 0x1016fa5dc */
    _malloc((t_a5c4 + t_a5dc) + 0x1);  /* 0x1016fa5f0 */
    *(uint64_t *)(t_a584 + 0x0) = 0;  /* 0x1016fa60c */
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016fa638 */
    ___strcpy_chk(*(uint64_t *)(t_a584 + 0x0), *(uint64_t *)(t_a584 + 0), -1);  /* 0x1016fa63c */
    ___strcat_chk(*(uint64_t *)(t_a584 + 0x0), *(uint64_t *)(0 + 0x0), -1);  /* 0x1016fa670 */
    *(uint64_t *)((t_a584 + 0x0) + 0x8) = *(uint64_t *)(0x0 + 0x8);  /* 0x1016fa698 */
L_1016fa6a0:;
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016fa6a8 */
    goto L_1016fa5a4;  /* 0x1016fa6ac */
L_1016fa6b0:;
    *(uint64_t *)(frame + 0x5c) = 0;  /* 0x1016fa6b0 */
L_1016fa6b8:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa6f8;  /* 0x1016fa6c8 */
L_1016fa6cc:;
L_1016fa6d0:;
    _free(*(uint64_t *)(0 + 0x0));  /* 0x1016fa6e0 */
L_1016fa6e8:;
    *(uint64_t *)(frame + 0x5c) = 0x1;  /* 0x1016fa6f0 */
    goto L_1016fa6b8;  /* 0x1016fa6f4 */
L_1016fa6f8:;
    _free(0);  /* 0x1016fa6fc */
L_1016fa704:;
L_1016fa708:;
    *(uint64_t *)(frame + 0xa4) = 0x1;  /* 0x1016fa710 */
    goto L_1016fa414;  /* 0x1016fa714 */
L_1016fa718:;
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1016fa718 */
L_1016fa720:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa760;  /* 0x1016fa730 */
L_1016fa734:;
L_1016fa738:;
    _free(*(uint64_t *)(t_a584 + 0x0));  /* 0x1016fa748 */
L_1016fa750:;
    *(uint64_t *)(frame + 0x58) = 0x1;  /* 0x1016fa758 */
    goto L_1016fa720;  /* 0x1016fa75c */
L_1016fa760:;
    _free(t_a584);  /* 0x1016fa764 */
L_1016fa76c:;
L_1016fa770:;
    *(uint64_t *)(frame + 0x230) = 0;  /* 0x1016fa770 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1016fa778 */
L_1016fa780:;
    *(uint64_t *)(frame + 0x0) = 0x8;  /* 0x1016fa788 */
    uint64_t t_a78c = (uint64_t)__Block_object_dispose(frame + 0x17c, 0x8, -1);  /* 0x1016fa78c */
    uint64_t t_a798 = (uint64_t)__Block_object_dispose(frame + 0x1a4, 0x8, -1);  /* 0x1016fa798 */
    uint64_t t_a7a4 = (uint64_t)__Block_object_dispose(frame + 0x1c4, 0x8, -1);  /* 0x1016fa7a4 */
    uint64_t t_a7b0 = (uint64_t)__Block_object_dispose(frame + 0x1f4, 0x8, -1);  /* 0x1016fa7b0 */
    return 0;  /* 0x1016fa7c4 */
    *(uint64_t *)(frame + 0x1fc) = 0;  /* 0x1016fa7cc */
    *(uint64_t *)(frame + 0x22c) = 0x8;  /* 0x1016fa7d0 */
    *(uint64_t *)(frame + 0x224) = 0;  /* 0x1016fa7d8 */
    *(uint64_t *)(frame + 0x21c) = -1;  /* 0x1016fa7dc */
    *(uint64_t *)(frame + 0x214) = t_a518 + 0;  /* 0x1016fa7e0 */
    *(uint64_t *)(frame + 0x20c) = frame + 0x6b;  /* 0x1016fa7e4 */
    *(uint64_t *)(frame + 0x204) = 0;  /* 0x1016fa7e8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa8c4;  /* 0x1016fa7f8 */
L_1016fa7fc:;
L_1016fa800:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x1016fa810 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18) = *(uint32_t *)(t_a518 + 0);  /* 0x1016fa824 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x28) = *(uint64_t *)((t_a518 + 0) + 0x10);  /* 0x1016fa82c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18);  /* 0x1016fa844 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x1c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x1c);  /* 0x1016fa85c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x24) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x24);  /* 0x1016fa874 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x28);  /* 0x1016fa88c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x2c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x2c);  /* 0x1016fa8a4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x20);  /* 0x1016fa8bc */
    goto L_1016fa970;  /* 0x1016fa8c0 */
L_1016fa8c4:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa96c;  /* 0x1016fa8d8 */
L_1016fa8dc:;
L_1016fa8e0:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x30)) + 0x8)) + 0x18) = *(uint32_t *)(t_a518 + 0);  /* 0x1016fa8f0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x18) = *(uint32_t *)(t_a518 + 0);  /* 0x1016fa904 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x18);  /* 0x1016fa91c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x1c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x1c);  /* 0x1016fa934 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x20);  /* 0x1016fa94c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x24) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x24);  /* 0x1016fa964 */
L_1016fa96c:;
L_1016fa970:;
    if (((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) >> 0) & 1) == 0) goto L_1016fa9b0;  /* 0x1016fa980 */
L_1016fa984:;
L_1016fa988:;
    if (((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x30)) + 0x8)) + 0x18) >> 0) & 1) == 0) goto L_1016fa9b0;  /* 0x1016fa998 */
L_1016fa99c:;
L_1016fa9a0:;
    *(uint8_t *)(frame + 0x6b) = *(uint32_t *)(t_a518 + 0);  /* 0x1016fa9a8 */
L_1016fa9b0:;
    return 0;  /* 0x1016fa9b4 */
}

// ---- 0x1016fa9b8..0x1016faa48 (36 insns) ----
uint64_t sub_1016fa9b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016fa9b8:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fa9c8 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fa9cc */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1016fa9d4 */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fa9dc */
    *(uint64_t *)(frame + 0x14) = 0x8;  /* 0x1016fa9ec */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1016fa9f0 */
    __Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x1016faa08 */
    __Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x1016faa20 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x8);  /* 0x1016faa38 */
    return 0;  /* 0x1016faa44 */
}

// ---- 0x1016faa48..0x1016faab0 (26 insns) ----
uint64_t sub_1016faa48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_aa70;
    uint64_t t_aa80;
    uint64_t t_aa90;
L_1016faa48:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016faa58 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016faa60 */
    *(uint64_t *)(frame + 0xc) = 0x8;  /* 0x1016faa6c */
    uint64_t t_aa70 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x1016faa70 */
    uint64_t t_aa80 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x1016faa80 */
    uint64_t t_aa90 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1016faa90 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x1016faaa0 */
    return 0;  /* 0x1016faaac */
}

// ---- 0x1016faab0..0x1016faba8 (62 insns) ----
uint64_t sub_1016faab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_ab68;
L_1016faab0:;
    *(uint64_t *)(frame + 0x50) = a0;  /* 0x1016faac0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016faaec;  /* 0x1016faad4 */
L_1016faad8:;
L_1016faadc:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(a0 + 0x48);  /* 0x1016faae4 */
    goto L_1016fab98;  /* 0x1016faae8 */
L_1016faaec:;
    *(uint64_t *)(frame + 0x0) = frame + 0x30;  /* 0x1016faaf0 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x1016faaf4 */
    *(uint64_t *)(frame + 0x38) = frame + 0x30;  /* 0x1016faafc */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x1016fab00 */
    *(uint64_t *)(frame + 0x44) = 0x20;  /* 0x1016fab08 */
    *(uint64_t *)(frame + 0x48) = -1;  /* 0x1016fab10 */
    /* 0x1016fab30: pacda x16, x17 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fab34 */
    *(uint64_t *)(frame + 0x10) = 0x42000000;  /* 0x1016fab3c */
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x1016fab40 */
    *(uint64_t *)(frame + 0x18) = 0x1016faba8;  /* 0x1016fab54 */
    *(uint64_t *)(frame + 0x20) = 0x101935348;  /* 0x1016fab60 */
    *(uint64_t *)(frame + 0x28) = frame + 0x30;  /* 0x1016fab64 */
    uint64_t t_ab68 = sub_1016f98e0(a0, frame + 0x8, a2, a3, a4, a5);  /* 0x1016fab68 */
    *(uint64_t *)(a0 + 0x48) = -1;  /* 0x1016fab7c */
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(a0 + 0x48);  /* 0x1016fab88 */
    __Block_object_dispose(frame + 0x30, 0x8, a2);  /* 0x1016fab90 */
L_1016fab98:;
    return *(uint64_t *)(a0 + 0x48);  /* 0x1016faba4 */
}

// ---- 0x1016faba8..0x1016fad3c (101 insns) ----
uint64_t sub_1016faba8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_aca8;
    uint64_t t_acd0;
L_1016faba8:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fabb8 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016fabbc */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x1016fabc4 */
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x1016fabc8 */
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x1016fabcc */
    *(uint64_t *)(frame + 0x18) = a4;  /* 0x1016fabd0 */
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fabd4 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad30;  /* 0x1016fabe4 */
L_1016fabe8:;
L_1016fabec:;
    *(uint64_t *)(frame + 0x8) = a3;  /* 0x1016fabf0 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x1016fac00 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)(a3 + 0x4);  /* 0x1016fac10 */
    *(uint64_t *)(a3 + 0x28) = *(uint64_t *)(a3 + 0x28);  /* 0x1016fac20 */
    *(uint64_t *)(a3 + 0x30) = *(uint64_t *)(a3 + 0x30);  /* 0x1016fac30 */
    *(uint64_t *)(a3 + 0x18) = *(uint64_t *)(a3 + 0x18);  /* 0x1016fac40 */
    *(uint64_t *)(a3 + 0x20) = *(uint64_t *)(a3 + 0x20);  /* 0x1016fac50 */
    *(uint64_t *)(a3 + 0x44) = *(uint32_t *)(a3 + 0x44);  /* 0x1016fac60 */
    *(uint64_t *)(a3 + 0x3c) = *(uint32_t *)(a3 + 0x3c);  /* 0x1016fac70 */
    *(uint64_t *)(a3 + 0x38) = *(uint32_t *)(a3 + 0x38);  /* 0x1016fac80 */
    *(uint64_t *)(a3 + 0x40) = *(uint32_t *)(a3 + 0x40);  /* 0x1016fac90 */
    uint64_t t_aca8 = (uint64_t)_strncmp(a3 + 0x8, 0x10191e6b1, 0x9);  /* 0x1016faca8 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad2c;  /* 0x1016facb4 */
L_1016facb8:;
L_1016facbc:;
    uint64_t t_acd0 = (uint64_t)_strncmp(a3 + 0x8, 0x10191e6bb, 0x5);  /* 0x1016facd0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad2c;  /* 0x1016facdc */
L_1016face0:;
L_1016face4:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad28;  /* 0x1016fad04 */
L_1016fad08:;
L_1016fad0c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint64_t *)(a3 + 0x18);  /* 0x1016fad20 */
L_1016fad28:;
L_1016fad2c:;
L_1016fad30:;
    return t_acd0;  /* 0x1016fad38 */
}

// ---- 0x1016fad3c..0x1016fb0d0 (229 insns) ----
uint64_t sub_1016fad3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_adf0;
    uint64_t t_ae48;
    uint64_t t_ae6c;
    uint64_t t_ae9c;
    uint64_t t_afe8;
    uint64_t t_aff4;
L_1016fad3c:;
    *(uint64_t *)(frame + 0x8) = frame + 0x80;  /* 0x1016fad50 */
    *(uint64_t *)(frame + 0xc8) = a0;  /* 0x1016fad54 */
    *(uint64_t *)(frame + 0xc0) = a1;  /* 0x1016fad58 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x1016fad60 */
    *(uint64_t *)(frame + 0xa8) = frame + 0xa0;  /* 0x1016fad68 */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x1016fad6c */
    *(uint64_t *)(frame + 0xb4) = 0x20;  /* 0x1016fad74 */
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x1016fad78 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1016fad80 */
    *(uint64_t *)(frame + 0x88) = frame + 0x80;  /* 0x1016fad88 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1016fad8c */
    *(uint64_t *)(frame + 0x94) = 0x20;  /* 0x1016fad90 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1016fad94 */
    /* 0x1016fadb4: pacda x16, x17 */
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fadb8 */
    *(uint64_t *)(frame + 0x58) = 0x42000000;  /* 0x1016fadc0 */
    *(uint64_t *)(frame + 0x5c) = 0;  /* 0x1016fadc4 */
    *(uint64_t *)(frame + 0x60) = 0x1016fb00c;  /* 0x1016fadd8 */
    *(uint64_t *)(frame + 0x68) = 0x101935378;  /* 0x1016fade4 */
    *(uint64_t *)(frame + 0x70) = frame + 0xa0;  /* 0x1016fade8 */
    *(uint64_t *)(frame + 0x78) = frame + 0x80;  /* 0x1016fadec */
    uint64_t t_adf0 = sub_1016f98e0(a0, frame + 0x50, a2, a3, a4, a5);  /* 0x1016fadf0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fae28;  /* 0x1016fae08 */
L_1016fae0c:;
L_1016fae10:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fae40;  /* 0x1016fae20 */
L_1016fae24:;
L_1016fae28:;
    *(uint64_t *)(frame + 0xd4) = -1;  /* 0x1016fae30 */
    *(uint64_t *)(frame + 0x4c) = 0x1;  /* 0x1016fae38 */
    goto L_1016fafdc;  /* 0x1016fae3c */
L_1016fae40:;
    uint64_t t_ae48 = (uint64_t)_malloc(0);  /* 0x1016fae48 */
    *(uint64_t *)(frame + 0x40) = t_ae48;  /* 0x1016fae50 */
    uint64_t t_ae6c = sub_1016f91c0(a0, 0, 0, t_ae48, a4, a5);  /* 0x1016fae6c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fafc0;  /* 0x1016fae78 */
L_1016fae7c:;
L_1016fae80:;
    *(uint64_t *)(frame + 0x38) = t_ae48 + 0;  /* 0x1016fae94 */
    uint64_t t_ae9c = sub_1016faab0(a0, 0, 0, t_ae48, a4, a5);  /* 0x1016fae9c */
    *(uint64_t *)(frame + 0x30) = t_ae9c;  /* 0x1016faea0 */
    *(uint64_t *)(frame + 0x28) = t_ae48;  /* 0x1016faea8 */
L_1016faeb0:;
    *(uint64_t *)(frame + 0x4) = 0x0;  /* 0x1016faec4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016faee8;  /* 0x1016faec8 */
L_1016faecc:;
L_1016faed0:;
    *(uint64_t *)(frame + 0x4) = (lo ? 1 : 0);  /* 0x1016faee0 */
L_1016faee8:;
    if ((((lo ? 1 : 0) >> 0) & 1) == 0) goto L_1016fafbc;  /* 0x1016faeec */
L_1016faef0:;
L_1016faef4:;
    *(uint8_t *)(frame + 0x27) = 0;  /* 0x1016faef4 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1016faef8 */
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x1016faefc */
    *(uint8_t *)(frame + 0x13) = 0x1;  /* 0x1016faf04 */
L_1016faf0c:;
    *(uint64_t *)(frame + 0x28) = t_ae48 + 0x1;  /* 0x1016faf14 */
    *(uint8_t *)(frame + 0x12) = *(uint8_t *)(t_ae48);  /* 0x1016faf1c */
    *(uint64_t *)(frame + 0x18) = 0 | (*(uint8_t *)(frame + 0x12)) & 0x7f << 0;  /* 0x1016faf40 */
    *(uint64_t *)(frame + 0x14) = 0x7;  /* 0x1016faf4c */
    if ((((ge ? 1 : 0) >> 0) & 1) != 0) goto L_1016faf98;  /* 0x1016faf5c */
L_1016faf60:;
L_1016faf64:;
    *(uint64_t *)(frame + 0x30) = t_ae9c + (0 | (*(uint8_t *)(frame + 0x12)) & 0x7f << 0);  /* 0x1016faf74 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016faf8c */
    *(uint8_t *)(frame + 0x13) = 0;  /* 0x1016faf90 */
L_1016faf98:;
L_1016faf9c:;
    if (((*(uint8_t *)(frame + 0x13) >> 0) & 1) != 0) goto L_1016faf0c;  /* 0x1016fafa0 */
L_1016fafa4:;
L_1016fafa8:;
    if (((*(uint8_t *)(frame + 0x27) >> 0) & 1) == 0) goto L_1016fafb8;  /* 0x1016fafac */
L_1016fafb0:;
L_1016fafb4:;
    goto L_1016fafbc;  /* 0x1016fafb4 */
L_1016fafb8:;
    goto L_1016faeb0;  /* 0x1016fafb8 */
L_1016fafbc:;
L_1016fafc0:;
    _free(t_ae48);  /* 0x1016fafc4 */
    *(uint64_t *)(frame + 0xd4) = 0;  /* 0x1016fafcc */
    *(uint64_t *)(frame + 0x4c) = 0x1;  /* 0x1016fafd4 */
L_1016fafdc:;
    *(uint64_t *)(frame + 0x0) = 0x8;  /* 0x1016fafe4 */
    uint64_t t_afe8 = (uint64_t)__Block_object_dispose(frame + 0x80, 0x8, frame + 0x27);  /* 0x1016fafe8 */
    uint64_t t_aff4 = (uint64_t)__Block_object_dispose(frame + 0xa0, 0x8, frame + 0x27);  /* 0x1016faff4 */
    return 0;  /* 0x1016fb008 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x1016fb010 */
    *(uint64_t *)(frame + 0xe0) = 0x8;  /* 0x1016fb014 */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1016fb01c */
    *(uint64_t *)(frame + 0xd0) = frame + 0x27;  /* 0x1016fb020 */
    *(uint64_t *)(frame + 0xc8) = t_ae48;  /* 0x1016fb024 */
    *(uint64_t *)(frame + 0xc0) = a4;  /* 0x1016fb028 */
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x1016fb02c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb0c8;  /* 0x1016fb03c */
L_1016fb040:;
L_1016fb044:;
    *(uint64_t *)(frame + 0xb0) = t_ae48;  /* 0x1016fb04c */
    *(uint64_t *)(t_ae48) = *(uint32_t *)(t_ae48);  /* 0x1016fb05c */
    *(uint64_t *)(t_ae48 + 0x4) = *(uint32_t *)(t_ae48 + 0x4);  /* 0x1016fb06c */
    *(uint64_t *)(t_ae48 + 0x8) = *(uint32_t *)(t_ae48 + 0x8);  /* 0x1016fb07c */
    *(uint64_t *)(t_ae48 + 0xc) = *(uint32_t *)(t_ae48 + 0xc);  /* 0x1016fb08c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = *(uint32_t *)(t_ae48 + 0x8);  /* 0x1016fb0a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18) = *(uint32_t *)(t_ae48 + 0xc);  /* 0x1016fb0b4 */
    *(uint8_t *)(a4) = 0x1;  /* 0x1016fb0c0 */
L_1016fb0c8:;
    return 0;  /* 0x1016fb0cc */
}

// ---- 0x1016fb0d0..0x1016fb130 (24 insns) ----
uint64_t sub_1016fb0d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016fb0d0:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fb0e0 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fb0e4 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1016fb0ec */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fb0f4 */
    *(uint64_t *)(frame + 0x14) = 0x8;  /* 0x1016fb104 */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1016fb108 */
    __Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x1016fb120 */
    return 0;  /* 0x1016fb12c */
}

// ---- 0x1016fb130..0x1016fb178 (18 insns) ----
uint64_t sub_1016fb130(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b158;
L_1016fb130:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fb140 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fb148 */
    *(uint64_t *)(frame + 0xc) = 0x8;  /* 0x1016fb154 */
    uint64_t t_b158 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1016fb158 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x1016fb168 */
    return 0;  /* 0x1016fb174 */
}

// ---- 0x1016fb178..0x1016fb24c (53 insns) ----
uint64_t sub_1016fb178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_b220;
    uint64_t t_b238;
L_1016fb178:;
    *(uint64_t *)(frame + 0x78) = a0;  /* 0x1016fb188 */
    *(uint64_t *)(frame + 0x70) = a1;  /* 0x1016fb18c */
    *(uint64_t *)(frame + 0x68) = a2;  /* 0x1016fb190 */
    *(uint64_t *)(frame + 0x0) = frame + 0x48;  /* 0x1016fb198 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x1016fb19c */
    *(uint64_t *)(frame + 0x50) = frame + 0x48;  /* 0x1016fb1a4 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1016fb1a8 */
    *(uint64_t *)(frame + 0x5c) = 0x20;  /* 0x1016fb1b0 */
    *(uint64_t *)(frame + 0x60) = -1;  /* 0x1016fb1b8 */
    /* 0x1016fb1d8: pacda x16, x17 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fb1dc */
    *(uint64_t *)(frame + 0x18) = 0x42000000;  /* 0x1016fb1e4 */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1016fb1e8 */
    *(uint64_t *)(frame + 0x20) = 0x1016fb24c;  /* 0x1016fb1fc */
    *(uint64_t *)(frame + 0x28) = 0x1019353a8;  /* 0x1016fb208 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016fb210 */
    *(uint64_t *)(frame + 0x30) = frame + 0x48;  /* 0x1016fb214 */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x1016fb21c */
    uint64_t t_b220 = sub_1016f9b68(a0, frame + 0x10, a2, a3, a4, a5);  /* 0x1016fb220 */
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016fb230 */
    uint64_t t_b238 = (uint64_t)__Block_object_dispose(frame + 0x48, 0x8, a2);  /* 0x1016fb238 */
    return -1;  /* 0x1016fb248 */
}

// ---- 0x1016fb24c..0x1016fb300 (45 insns) ----
uint64_t sub_1016fb24c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016fb24c:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fb25c */
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fb264 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fb268 */
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x1016fb26c */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fb274 */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb2f4;  /* 0x1016fb28c */
L_1016fb290:;
L_1016fb294:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb2f4;  /* 0x1016fb2b8 */
L_1016fb2bc:;
L_1016fb2c0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fb2cc */
    ___memcpy_chk(*(uint64_t *)(a0 + 0x30), a1, 0x48);  /* 0x1016fb2e0 */
    *(uint8_t *)(a2) = 0x1;  /* 0x1016fb2ec */
L_1016fb2f4:;
    return 0;  /* 0x1016fb2fc */
}

// ---- 0x1016fb300..0x1016fb3d4 (53 insns) ----
uint64_t sub_1016fb300(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_b3a8;
    uint64_t t_b3c0;
L_1016fb300:;
    *(uint64_t *)(frame + 0x78) = a0;  /* 0x1016fb310 */
    *(uint64_t *)(frame + 0x70) = a1;  /* 0x1016fb314 */
    *(uint64_t *)(frame + 0x68) = a2;  /* 0x1016fb318 */
    *(uint64_t *)(frame + 0x0) = frame + 0x48;  /* 0x1016fb320 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x1016fb324 */
    *(uint64_t *)(frame + 0x50) = frame + 0x48;  /* 0x1016fb32c */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1016fb330 */
    *(uint64_t *)(frame + 0x5c) = 0x20;  /* 0x1016fb338 */
    *(uint64_t *)(frame + 0x60) = -1;  /* 0x1016fb340 */
    /* 0x1016fb360: pacda x16, x17 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fb364 */
    *(uint64_t *)(frame + 0x18) = 0x42000000;  /* 0x1016fb36c */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1016fb370 */
    *(uint64_t *)(frame + 0x20) = 0x1016fb3d4;  /* 0x1016fb384 */
    *(uint64_t *)(frame + 0x28) = 0x1019353d8;  /* 0x1016fb390 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016fb398 */
    *(uint64_t *)(frame + 0x30) = frame + 0x48;  /* 0x1016fb39c */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x1016fb3a4 */
    uint64_t t_b3a8 = sub_1016f9c0c(a0, frame + 0x10, a2, a3, a4, a5);  /* 0x1016fb3a8 */
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016fb3b8 */
    uint64_t t_b3c0 = (uint64_t)__Block_object_dispose(frame + 0x48, 0x8, a2);  /* 0x1016fb3c0 */
    return -1;  /* 0x1016fb3d0 */
}

// ---- 0x1016fb3d4..0x1016fb48c (46 insns) ----
uint64_t sub_1016fb3d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016fb3d4:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fb3e4 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x1016fb3ec */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x1016fb3f0 */
    *(uint64_t *)(frame + 0x18) = a2;  /* 0x1016fb3f4 */
    *(uint64_t *)(frame + 0x10) = a3;  /* 0x1016fb3f8 */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fb400 */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb480;  /* 0x1016fb418 */
L_1016fb41c:;
L_1016fb420:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb480;  /* 0x1016fb444 */
L_1016fb448:;
L_1016fb44c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fb458 */
    ___memcpy_chk(*(uint64_t *)(a0 + 0x30), a1, 0x50);  /* 0x1016fb46c */
    *(uint8_t *)(a3) = 0x1;  /* 0x1016fb478 */
L_1016fb480:;
    return 0;  /* 0x1016fb488 */
}

// ---- 0x1016fb48c..0x1016fb508 (31 insns) ----
uint64_t sub_1016fb48c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_b4f8;
L_1016fb48c:;
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x1016fb49c */
    /* 0x1016fb4bc: pacda x16, x17 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fb4c0 */
    *(uint64_t *)(frame + 0x8) = 0x40000000;  /* 0x1016fb4c8 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x1016fb4cc */
    *(uint64_t *)(frame + 0x10) = 0x1016fb508;  /* 0x1016fb4e0 */
    *(uint64_t *)(frame + 0x18) = 0x101935408;  /* 0x1016fb4ec */
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fb4f4 */
    uint64_t t_b4f8 = sub_1016f98e0(a0, sp, a2, a3, a4, a5);  /* 0x1016fb4f8 */
    return t_b4f8;  /* 0x1016fb504 */
}

// ---- 0x1016fb508..0x1016fbfa4 (679 insns) ----
uint64_t sub_1016fb508(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_b5b0;
    uint64_t t_b5dc;
    uint64_t t_b68c;
    uint64_t t_b92c;
    uint64_t t_b958;
    uint64_t v0_b6a0;
    uint64_t v0_b9a8;
    uint64_t v8_b7c8;
    uint64_t v8_b854;
    uint64_t v8_b9d8;
    uint64_t v8_ba10;
    uint64_t v8_ba48;
    uint64_t v8_ba80;
    uint64_t v8_bab8;
    uint64_t v8_baf0;
    uint64_t v8_bb28;
    uint64_t v8_bb60;
    uint64_t v8_bb98;
    uint64_t v8_bbd0;
    uint64_t v8_bc48;
    uint64_t v8_bca8;
    uint64_t v8_bd00;
    uint64_t v8_bd58;
    uint64_t v8_bdb0;
    uint64_t v8_be08;
    uint64_t v8_be60;
    uint64_t v8_beb8;
    uint64_t v8_bf10;
    uint64_t v9_b70c;
    uint64_t v9_b748;
    uint64_t v9_b890;
    uint64_t v9_b9f4;
    uint64_t v9_ba2c;
    uint64_t v9_ba64;
    uint64_t v9_ba9c;
    uint64_t v9_bad4;
    uint64_t v9_bb0c;
    uint64_t v9_bb44;
    uint64_t v9_bb7c;
    uint64_t v9_bbb4;
    uint64_t v9_bbec;
    uint64_t v9_bc18;
    uint64_t v9_bc7c;
    uint64_t v9_bcd4;
    uint64_t v9_bd2c;
    uint64_t v9_bd84;
    uint64_t v9_bddc;
    uint64_t v9_be34;
    uint64_t v9_be8c;
    uint64_t v9_bee4;
    uint64_t v9_bf3c;
L_1016fb508:;
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1016fb51c */
    *(uint64_t *)(frame + 0x198) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016fb52c */
    *(uint64_t *)(frame + 0x78) = a1;  /* 0x1016fb530 */
    *(uint64_t *)(frame + 0x70) = a0;  /* 0x1016fb538 */
    *(uint64_t *)(frame + 0x68) = a2;  /* 0x1016fb53c */
    *(uint64_t *)(frame + 0x60) = a3;  /* 0x1016fb540 */
    *(uint64_t *)(frame + 0x58) = a4;  /* 0x1016fb544 */
    *(uint64_t *)(frame + 0x50) = a0;  /* 0x1016fb54c */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8) >> 0) & 1) == 0) goto L_1016fb8c8;  /* 0x1016fb558 */
L_1016fb55c:;
L_1016fb560:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb8c8;  /* 0x1016fb56c */
L_1016fb570:;
L_1016fb574:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) + 0x1;  /* 0x1016fb584 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb5c4;  /* 0x1016fb598 */
L_1016fb59c:;
L_1016fb5a0:;
    uint64_t t_b5b0 = (uint64_t)_malloc((*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3);  /* 0x1016fb5b0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t_b5b0;  /* 0x1016fb5bc */
    goto L_1016fb5f0;  /* 0x1016fb5c0 */
L_1016fb5c4:;
    uint64_t t_b5dc = (uint64_t)_realloc(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3, a2);  /* 0x1016fb5dc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t_b5dc;  /* 0x1016fb5e8 */
L_1016fb5f0:;
    *(uint64_t *)(frame + 0x30) = frame + 0x160;  /* 0x1016fb5f8 */
    _memcpy(frame + 0x160, a3, 0x38);  /* 0x1016fb600 */
    *(uint64_t *)(frame + 0x160) = *(uint32_t *)(frame + 0x160);  /* 0x1016fb60c */
    *(uint64_t *)(frame + 0x164) = *(uint32_t *)(frame + 0x164);  /* 0x1016fb614 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(frame + 0x180);  /* 0x1016fb61c */
    *(uint64_t *)(frame + 0x184) = *(uint32_t *)(frame + 0x184);  /* 0x1016fb624 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)(frame + 0x178);  /* 0x1016fb62c */
    *(uint64_t *)(frame + 0x17c) = *(uint32_t *)(frame + 0x17c);  /* 0x1016fb634 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x1016fb63c */
    *(uint64_t *)(frame + 0x18c) = *(uint32_t *)(frame + 0x18c);  /* 0x1016fb644 */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)(frame + 0x188);  /* 0x1016fb64c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(frame + 0x190);  /* 0x1016fb654 */
    *(uint64_t *)(frame + 0x48) = (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1;  /* 0x1016fb670 */
    *(uint64_t *)(frame + 0x28) = 0x48;  /* 0x1016fb684 */
    uint64_t t_b68c = (uint64_t)_malloc((*(uint32_t *)(frame + 0x190)) * 0x50 + 0x48);  /* 0x1016fb68c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1) = t_b68c;  /* 0x1016fb698 */
    uint64_t v0_b6a0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb6a0 */
    *(uint64_t *)(frame + 0x118) = *(uint32_t *)(frame + 0x160);  /* 0x1016fb6ac */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)(frame + 0x164);  /* 0x1016fb6b4 */
    *(uint64_t *)(frame + 0x120) = 0;  /* 0x1016fb6b8 */
    *(uint64_t *)(frame + 0x128) = 0;  /* 0x1016fb6bc */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(frame + 0x178);  /* 0x1016fb6c4 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(frame + 0x17c);  /* 0x1016fb6cc */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(frame + 0x180);  /* 0x1016fb6d4 */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(frame + 0x184);  /* 0x1016fb6dc */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)(frame + 0x188);  /* 0x1016fb6e4 */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(frame + 0x18c);  /* 0x1016fb6ec */
    *(uint64_t *)(frame + 0x158) = *(uint32_t *)(frame + 0x190);  /* 0x1016fb6f4 */
    *(uint64_t *)(frame + 0x15c) = *(uint32_t *)(frame + 0x194);  /* 0x1016fb6fc */
    _memcpy(v0_b6a0, frame + 0x118, 0x48);  /* 0x1016fb700 */
    uint64_t v9_b70c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb70c */
    ___memcpy_chk(v9_b70c + 0x8, (frame + 0x160) + 0x8, 0x10);  /* 0x1016fb720 */
    *(uint64_t *)(frame + 0x44) = 0;  /* 0x1016fb724 */
L_1016fb72c:;
    uint64_t v9_b748 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb748 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb8c4;  /* 0x1016fb758 */
L_1016fb75c:;
L_1016fb760:;
    *(uint64_t *)(frame + 0x10) = frame + 0xd4;  /* 0x1016fb77c */
    _memcpy(frame + 0xd4, (a3 + 0x38) + 0x0, 0x44);  /* 0x1016fb780 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(frame + 0xf4);  /* 0x1016fb788 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(frame + 0x100);  /* 0x1016fb790 */
    *(uint64_t *)(frame + 0x10c) = *(uint32_t *)(frame + 0x10c);  /* 0x1016fb798 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(frame + 0x108);  /* 0x1016fb7a0 */
    *(uint64_t *)(frame + 0xfc) = *(uint32_t *)(frame + 0xfc);  /* 0x1016fb7a8 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0x110);  /* 0x1016fb7b0 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(frame + 0x114);  /* 0x1016fb7b8 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(frame + 0xf8);  /* 0x1016fb7c0 */
    uint64_t v8_b7c8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb7c8 */
    *(uint64_t *)(frame + 0x8) = 0x50;  /* 0x1016fb7d8 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1016fb7e8 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1016fb7ec */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1016fb7f0 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1016fb7f4 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(frame + 0xf4);  /* 0x1016fb7fc */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(frame + 0xf8);  /* 0x1016fb804 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(frame + 0xfc);  /* 0x1016fb80c */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(frame + 0x100);  /* 0x1016fb814 */
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x1016fb818 */
    *(uint64_t *)(frame + 0xbc) = *(uint32_t *)(frame + 0x108);  /* 0x1016fb820 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(frame + 0x10c);  /* 0x1016fb828 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(frame + 0x110);  /* 0x1016fb830 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(frame + 0x114);  /* 0x1016fb838 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x1016fb83c */
    _memcpy((v8_b7c8 + 0x48) + 0x0, frame + 0x80, 0x50);  /* 0x1016fb844 */
    uint64_t v8_b854 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb854 */
    *(uint64_t *)(frame + 0x18) = 0x10;  /* 0x1016fb86c */
    *(uint64_t *)(frame + 0x20) = -1;  /* 0x1016fb874 */
    ___memcpy_chk((v8_b854 + 0x48) + 0x0, frame + 0xd4, 0x10);  /* 0x1016fb878 */
    uint64_t v9_b890 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb890 */
    ___memcpy_chk((v9_b890 + 0x48) + 0x0 + 0x10, (frame + 0xd4) + 0x10, 0x10);  /* 0x1016fb8ac */
L_1016fb8b4:;
    *(uint64_t *)(frame + 0x44) = 0x1;  /* 0x1016fb8bc */
    goto L_1016fb72c;  /* 0x1016fb8c0 */
L_1016fb8c4:;
    goto L_1016fbf70;  /* 0x1016fb8c4 */
L_1016fb8c8:;
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8) >> 0) & 1) != 0) goto L_1016fbf6c;  /* 0x1016fb8d4 */
L_1016fb8d8:;
L_1016fb8dc:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fbf6c;  /* 0x1016fb8e8 */
L_1016fb8ec:;
L_1016fb8f0:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) + 0x1;  /* 0x1016fb900 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb940;  /* 0x1016fb914 */
L_1016fb918:;
L_1016fb91c:;
    uint64_t t_b92c = (uint64_t)_malloc((*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3);  /* 0x1016fb92c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t_b92c;  /* 0x1016fb938 */
    goto L_1016fb96c;  /* 0x1016fb93c */
L_1016fb940:;
    uint64_t t_b958 = (uint64_t)_realloc(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3, 0x10);  /* 0x1016fb958 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t_b958;  /* 0x1016fb964 */
L_1016fb96c:;
    _malloc(*(uint32_t *)(frame + 0x7c));  /* 0x1016fb974 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1) = 0;  /* 0x1016fb990 */
    uint64_t v0_b9a8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb9a8 */
    ___memcpy_chk(v0_b9a8, a3, *(uint32_t *)(frame + 0x7c));  /* 0x1016fb9bc */
    uint64_t v8_b9d8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb9d8 */
    uint64_t v9_b9f4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fb9f4 */
    *(uint64_t *)(v9_b9f4) = *(uint32_t *)(v8_b9d8);  /* 0x1016fb9f8 */
    uint64_t v8_ba10 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fba10 */
    uint64_t v9_ba2c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fba2c */
    *(uint64_t *)(v9_ba2c + 0x4) = *(uint32_t *)(v8_ba10 + 0x4);  /* 0x1016fba30 */
    uint64_t v8_ba48 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fba48 */
    uint64_t v9_ba64 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fba64 */
    *(uint64_t *)(v9_ba64 + 0x28) = *(uint64_t *)(v8_ba48 + 0x28);  /* 0x1016fba68 */
    uint64_t v8_ba80 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fba80 */
    uint64_t v9_ba9c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fba9c */
    *(uint64_t *)(v9_ba9c + 0x30) = *(uint64_t *)(v8_ba80 + 0x30);  /* 0x1016fbaa0 */
    uint64_t v8_bab8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbab8 */
    uint64_t v9_bad4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbad4 */
    *(uint64_t *)(v9_bad4 + 0x18) = *(uint64_t *)(v8_bab8 + 0x18);  /* 0x1016fbad8 */
    uint64_t v8_baf0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbaf0 */
    uint64_t v9_bb0c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbb0c */
    *(uint64_t *)(v9_bb0c + 0x20) = *(uint64_t *)(v8_baf0 + 0x20);  /* 0x1016fbb10 */
    uint64_t v8_bb28 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbb28 */
    uint64_t v9_bb44 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbb44 */
    *(uint64_t *)(v9_bb44 + 0x44) = *(uint32_t *)(v8_bb28 + 0x44);  /* 0x1016fbb48 */
    uint64_t v8_bb60 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbb60 */
    uint64_t v9_bb7c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbb7c */
    *(uint64_t *)(v9_bb7c + 0x3c) = *(uint32_t *)(v8_bb60 + 0x3c);  /* 0x1016fbb80 */
    uint64_t v8_bb98 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbb98 */
    uint64_t v9_bbb4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbbb4 */
    *(uint64_t *)(v9_bbb4 + 0x38) = *(uint32_t *)(v8_bb98 + 0x38);  /* 0x1016fbbb8 */
    uint64_t v8_bbd0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbbd0 */
    uint64_t v9_bbec = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbbec */
    *(uint64_t *)(v9_bbec + 0x40) = *(uint32_t *)(v8_bbd0 + 0x40);  /* 0x1016fbbf0 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x1016fbbf4 */
L_1016fbbfc:;
    uint64_t v9_bc18 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbc18 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fbf68;  /* 0x1016fbc28 */
L_1016fbc2c:;
L_1016fbc30:;
    uint64_t v8_bc48 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbc48 */
    *(uint64_t *)(frame + 0x0) = 0x50;  /* 0x1016fbc58 */
    uint64_t v9_bc7c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbc7c */
    *(uint64_t *)((v9_bc7c + 0x48) + 0x0 + 0x20) = *(uint64_t *)((v8_bc48 + 0x48) + 0x0 + 0x20);  /* 0x1016fbc90 */
    uint64_t v8_bca8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbca8 */
    uint64_t v9_bcd4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbcd4 */
    *(uint64_t *)((v9_bcd4 + 0x48) + 0x0 + 0x34) = *(uint32_t *)((v8_bca8 + 0x48) + 0x0 + 0x34);  /* 0x1016fbce8 */
    uint64_t v8_bd00 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbd00 */
    uint64_t v9_bd2c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbd2c */
    *(uint64_t *)((v9_bd2c + 0x48) + 0x0 + 0x40) = *(uint32_t *)((v8_bd00 + 0x48) + 0x0 + 0x40);  /* 0x1016fbd40 */
    uint64_t v8_bd58 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbd58 */
    uint64_t v9_bd84 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbd84 */
    *(uint64_t *)((v9_bd84 + 0x48) + 0x0 + 0x3c) = *(uint32_t *)((v8_bd58 + 0x48) + 0x0 + 0x3c);  /* 0x1016fbd98 */
    uint64_t v8_bdb0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbdb0 */
    uint64_t v9_bddc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbddc */
    *(uint64_t *)((v9_bddc + 0x48) + 0x0 + 0x30) = *(uint32_t *)((v8_bdb0 + 0x48) + 0x0 + 0x30);  /* 0x1016fbdf0 */
    uint64_t v8_be08 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbe08 */
    uint64_t v9_be34 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbe34 */
    *(uint64_t *)((v9_be34 + 0x48) + 0x0 + 0x44) = *(uint32_t *)((v8_be08 + 0x48) + 0x0 + 0x44);  /* 0x1016fbe48 */
    uint64_t v8_be60 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbe60 */
    uint64_t v9_be8c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbe8c */
    *(uint64_t *)((v9_be8c + 0x48) + 0x0 + 0x48) = *(uint32_t *)((v8_be60 + 0x48) + 0x0 + 0x48);  /* 0x1016fbea0 */
    uint64_t v8_beb8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbeb8 */
    uint64_t v9_bee4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbee4 */
    *(uint64_t *)((v9_bee4 + 0x48) + 0x0 + 0x4c) = *(uint32_t *)((v8_beb8 + 0x48) + 0x0 + 0x4c);  /* 0x1016fbef8 */
    uint64_t v8_bf10 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbf10 */
    uint64_t v9_bf3c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) subs 0x1);  /* 0x1016fbf3c */
    *(uint64_t *)((v9_bf3c + 0x48) + 0x0 + 0x28) = *(uint64_t *)((v8_bf10 + 0x48) + 0x0 + 0x28);  /* 0x1016fbf50 */
L_1016fbf58:;
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1016fbf60 */
    goto L_1016fbbfc;  /* 0x1016fbf64 */
L_1016fbf68:;
L_1016fbf6c:;
L_1016fbf70:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fbf94;  /* 0x1016fbf88 */
L_1016fbf8c:;
L_1016fbf90:;
    ___stack_chk_fail(0, a3, *(uint32_t *)(frame + 0x7c));  /* 0x1016fbf90 */
L_1016fbf94:;
    return 0;  /* 0x1016fbfa0 */
}

// ---- 0x1016fbfa4..0x1016fc050 (43 insns) ----
uint64_t sub_1016fbfa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_bfbc;
    uint64_t t_c034;
L_1016fbfa4:;
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x1016fbfb4 */
    uint64_t t_bfbc = sub_1016f977c(a0, a1, a2, a3, a4, a5);  /* 0x1016fbfbc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fbfdc;  /* 0x1016fbfc8 */
L_1016fbfcc:;
L_1016fbfd0:;
    *(uint64_t *)(frame + 0x34) = -1;  /* 0x1016fbfd4 */
    goto L_1016fc040;  /* 0x1016fbfd8 */
L_1016fbfdc:;
    /* 0x1016fbff8: pacda x16, x17 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fbffc */
    *(uint64_t *)(frame + 0x8) = 0x40000000;  /* 0x1016fc004 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x1016fc008 */
    *(uint64_t *)(frame + 0x10) = 0x1016fc050;  /* 0x1016fc01c */
    *(uint64_t *)(frame + 0x18) = 0x101935428;  /* 0x1016fc028 */
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fc030 */
    uint64_t t_c034 = sub_1016f98e0(a0, frame + 0x0, a2, a3, a4, a5);  /* 0x1016fc034 */
    *(uint64_t *)(frame + 0x34) = t_c034;  /* 0x1016fc038 */
L_1016fc040:;
    return t_c034;  /* 0x1016fc04c */
}

// ---- 0x1016fc050..0x1016fc228 (118 insns) ----
uint64_t sub_1016fc050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_c14c;
    uint64_t t_c178;
    uint64_t t_c1b4;
    uint64_t t_c1ec;
    uint64_t t_c204;
    uint64_t t_c20c;
L_1016fc050:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fc060 */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x1016fc064 */
    *(uint64_t *)(frame + 0x48) = a0;  /* 0x1016fc06c */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x1016fc070 */
    *(uint64_t *)(frame + 0x38) = a3;  /* 0x1016fc074 */
    *(uint64_t *)(frame + 0x30) = a4;  /* 0x1016fc078 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x1016fc07c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc21c;  /* 0x1016fc094 */
L_1016fc098:;
L_1016fc09c:;
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50);  /* 0x1016fc0a8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x1;  /* 0x1016fc0b8 */
    *(uint64_t *)(frame + 0x18) = a3;  /* 0x1016fc0c0 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x1016fc0d0 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)(a3 + 0x4);  /* 0x1016fc0e0 */
    *(uint64_t *)(a3 + 0x8) = *(uint64_t *)(a3 + 0x8);  /* 0x1016fc0f0 */
    *(uint64_t *)(a3 + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x1016fc100 */
    *(uint64_t *)(a3 + 0x18) = *(uint32_t *)(a3 + 0x18);  /* 0x1016fc110 */
    *(uint64_t *)(a3 + 0x1c) = *(uint32_t *)(a3 + 0x1c);  /* 0x1016fc120 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc160;  /* 0x1016fc134 */
L_1016fc138:;
L_1016fc13c:;
    uint64_t t_c14c = (uint64_t)_malloc((*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5);  /* 0x1016fc14c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58) = t_c14c;  /* 0x1016fc158 */
    goto L_1016fc18c;  /* 0x1016fc15c */
L_1016fc160:;
    uint64_t t_c178 = (uint64_t)_realloc(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5, a2);  /* 0x1016fc178 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58) = t_c178;  /* 0x1016fc184 */
L_1016fc18c:;
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50));  /* 0x1016fc1a0 */
    uint64_t t_c1b4 = (uint64_t)_strdup(a3 + (*(uint32_t *)(a3 + 0x18)), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5, a2);  /* 0x1016fc1b4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50))) = t_c1b4;  /* 0x1016fc1c0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x8) = *(uint64_t *)(a3 + 0x8);  /* 0x1016fc1d0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x1016fc1e0 */
    uint64_t t_c1ec = sub_1016fd1dc(*(uint64_t *)(*(uint64_t *)(a0 + 0x20)), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5, a2, a3, a4, a5);  /* 0x1016fc1ec */
    *(uint64_t *)(frame + 0x8) = t_c1ec;  /* 0x1016fc1f0 */
    uint64_t t_c204 = sub_1016fcf94(t_c1ec, *(uint64_t *)(a3 + 0x10), 0x0, a3, a4, a5);  /* 0x1016fc204 */
    uint64_t t_c20c = sub_1016f9114(t_c1ec, *(uint64_t *)(a3 + 0x10), 0x0, a3, a4, a5);  /* 0x1016fc20c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x18) = t_c20c;  /* 0x1016fc214 */
L_1016fc21c:;
    return t_c20c;  /* 0x1016fc224 */
}

// ---- 0x1016fc228..0x1016fc35c (77 insns) ----
uint64_t sub_1016fc228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c338;
    uint64_t t_c340;
L_1016fc228:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fc238 */
    *(uint64_t *)(frame + 0x1c) = 0x1;  /* 0x1016fc250 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc294;  /* 0x1016fc254 */
L_1016fc258:;
L_1016fc25c:;
    *(uint64_t *)(frame + 0x1c) = 0x1;  /* 0x1016fc270 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc294;  /* 0x1016fc274 */
L_1016fc278:;
L_1016fc27c:;
    *(uint64_t *)(frame + 0x1c) = (eq ? 1 : 0);  /* 0x1016fc28c */
L_1016fc294:;
    *(uint8_t *)(a0 + 0x8) = (eq ? 1 : 0) & 0x1;  /* 0x1016fc2a4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc334;  /* 0x1016fc2e0 */
L_1016fc2e4:;
L_1016fc2e8:;
    *(uint64_t *)(frame + 0x0) = (ne ? 0x4 : 0x8);  /* 0x1016fc314 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1016fc318 */
    _printf(0x10191e6c1, a1, a2);  /* 0x1016fc324 */
    *(uint64_t *)(frame + 0x2c) = -1;  /* 0x1016fc32c */
    goto L_1016fc34c;  /* 0x1016fc330 */
L_1016fc334:;
    uint64_t t_c338 = sub_1016fb48c(a0, a1, a2, a3, a4, a5);  /* 0x1016fc338 */
    uint64_t t_c340 = sub_1016fbfa4(a0, a1, a2, a3, a4, a5);  /* 0x1016fc340 */
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x1016fc344 */
L_1016fc34c:;
    return 0;  /* 0x1016fc358 */
}

// ---- 0x1016fc35c..0x1016fc4f0 (101 insns) ----
uint64_t sub_1016fc35c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c37c;
    uint64_t t_c3ec;
    uint64_t t_c4ac;
    uint64_t t_c4d4;
L_1016fc35c:;
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1016fc36c */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016fc370 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016fc374 */
    uint64_t t_c37c = (uint64_t)_malloc(0x80);  /* 0x1016fc37c */
    *(uint64_t *)(frame + 0x8) = t_c37c;  /* 0x1016fc380 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc3a0;  /* 0x1016fc390 */
L_1016fc394:;
L_1016fc398:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016fc398 */
    goto L_1016fc4e0;  /* 0x1016fc39c */
L_1016fc3a0:;
    ___memset_chk(t_c37c, 0x0, 0x80);  /* 0x1016fc3b0 */
    *(uint64_t *)(t_c37c) = a0;  /* 0x1016fc3c0 */
    *(uint64_t *)(t_c37c + 0x28) = *(uint32_t *)(a1);  /* 0x1016fc3cc */
    *(uint64_t *)(t_c37c + 0x38) = *(uint32_t *)(a1 + 0x10);  /* 0x1016fc3d4 */
    uint64_t t_c3ec = sub_1016f91c0(t_c37c, *(uint32_t *)(a1 + 0x10), *(uint32_t *)(a1 + 0x10), t_c37c + (*(uint32_t *)(a1 + 0x10)), a4, a5);  /* 0x1016fc3ec */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc404;  /* 0x1016fc3f8 */
L_1016fc3fc:;
L_1016fc400:;
    goto L_1016fc4d0;  /* 0x1016fc400 */
L_1016fc404:;
    *(uint64_t *)(t_c37c + 0xc) = *(uint32_t *)(t_c37c + 0xc);  /* 0x1016fc410 */
    *(uint64_t *)(t_c37c + 0x10) = *(uint32_t *)(t_c37c + 0x10);  /* 0x1016fc420 */
    *(uint64_t *)(t_c37c + 0x14) = *(uint32_t *)(t_c37c + 0x14);  /* 0x1016fc430 */
    *(uint64_t *)(t_c37c + 0x18) = *(uint32_t *)(t_c37c + 0x18);  /* 0x1016fc440 */
    *(uint64_t *)(t_c37c + 0x1c) = *(uint32_t *)(t_c37c + 0x1c);  /* 0x1016fc450 */
    *(uint64_t *)(t_c37c + 0x20) = *(uint32_t *)(t_c37c + 0x20);  /* 0x1016fc460 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc4a8;  /* 0x1016fc47c */
L_1016fc480:;
L_1016fc484:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc4a8;  /* 0x1016fc49c */
L_1016fc4a0:;
L_1016fc4a4:;
    goto L_1016fc4d0;  /* 0x1016fc4a4 */
L_1016fc4a8:;
    uint64_t t_c4ac = sub_1016fc228(t_c37c, *(uint32_t *)(a1 + 0x10), *(uint32_t *)(a1 + 0x10), t_c37c + (*(uint32_t *)(a1 + 0x10)), a4, a5);  /* 0x1016fc4ac */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc4c4;  /* 0x1016fc4b8 */
L_1016fc4bc:;
L_1016fc4c0:;
    goto L_1016fc4d0;  /* 0x1016fc4c0 */
L_1016fc4c4:;
    *(uint64_t *)(frame + 0x20) = t_c37c;  /* 0x1016fc4c8 */
    goto L_1016fc4e0;  /* 0x1016fc4cc */
L_1016fc4d0:;
    uint64_t t_c4d4 = sub_1016fc4f0(t_c37c, *(uint32_t *)(a1 + 0x10), *(uint32_t *)(a1 + 0x10), t_c37c + (*(uint32_t *)(a1 + 0x10)), a4, a5);  /* 0x1016fc4d4 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016fc4d8 */
L_1016fc4e0:;
    return 0;  /* 0x1016fc4ec */
}

// ---- 0x1016fc4f0..0x1016fce78 (610 insns) ----
uint64_t sub_1016fc4f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_c56c;
    uint64_t t_c658;
L_1016fc4f0:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fc500 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc5ac;  /* 0x1016fc514 */
L_1016fc518:;
L_1016fc51c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc5ac;  /* 0x1016fc52c */
L_1016fc530:;
L_1016fc534:;
    *(uint64_t *)(frame + 0x4) = 0;  /* 0x1016fc534 */
L_1016fc53c:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc59c;  /* 0x1016fc550 */
L_1016fc554:;
L_1016fc558:;
    uint64_t t_c56c = sub_1016f902c(*(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + 0 + 0x18), a1, a2, a3, a4, a5);  /* 0x1016fc56c */
    _free(*(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + 0x0));  /* 0x1016fc584 */
L_1016fc58c:;
    *(uint64_t *)(frame + 0x4) = 0x1;  /* 0x1016fc594 */
    goto L_1016fc53c;  /* 0x1016fc598 */
L_1016fc59c:;
    _free(*(uint64_t *)(a0 + 0x58));  /* 0x1016fc5a4 */
L_1016fc5ac:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc638;  /* 0x1016fc5bc */
L_1016fc5c0:;
L_1016fc5c4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc638;  /* 0x1016fc5d4 */
L_1016fc5d8:;
L_1016fc5dc:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016fc5dc */
L_1016fc5e4:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc628;  /* 0x1016fc5f8 */
L_1016fc5fc:;
L_1016fc600:;
    _free(*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0));  /* 0x1016fc610 */
L_1016fc618:;
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1016fc620 */
    goto L_1016fc5e4;  /* 0x1016fc624 */
L_1016fc628:;
    _free(*(uint64_t *)(a0 + 0x68));  /* 0x1016fc630 */
L_1016fc638:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc660;  /* 0x1016fc648 */
L_1016fc64c:;
L_1016fc650:;
    uint64_t t_c658 = sub_1016fd264(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fc658 */
L_1016fc660:;
    _free(a0);  /* 0x1016fc664 */
    return 0;  /* 0x1016fc670 */
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x1016fc678 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016fc680 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc6c;  /* 0x1016fc694 */
L_1016fc698:;
L_1016fc69c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccac;  /* 0x1016fc6b0 */
L_1016fc6b4:;
L_1016fc6b8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccdc;  /* 0x1016fc6c8 */
L_1016fc6cc:;
L_1016fc6d0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd1c;  /* 0x1016fc6e4 */
L_1016fc6e8:;
L_1016fc6ec:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd2c;  /* 0x1016fc700 */
L_1016fc704:;
L_1016fc708:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd7c;  /* 0x1016fc71c */
L_1016fc720:;
L_1016fc724:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce2c;  /* 0x1016fc738 */
L_1016fc73c:;
L_1016fc740:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce3c;  /* 0x1016fc754 */
L_1016fc758:;
L_1016fc75c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce4c;  /* 0x1016fc770 */
L_1016fc774:;
L_1016fc778:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcafc;  /* 0x1016fc784 */
L_1016fc788:;
L_1016fc78c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb0c;  /* 0x1016fc798 */
L_1016fc79c:;
L_1016fc7a0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb1c;  /* 0x1016fc7ac */
L_1016fc7b0:;
L_1016fc7b4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb2c;  /* 0x1016fc7c0 */
L_1016fc7c4:;
L_1016fc7c8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb3c;  /* 0x1016fc7d4 */
L_1016fc7d8:;
L_1016fc7dc:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb4c;  /* 0x1016fc7e8 */
L_1016fc7ec:;
L_1016fc7f0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb5c;  /* 0x1016fc7fc */
L_1016fc800:;
L_1016fc804:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb6c;  /* 0x1016fc810 */
L_1016fc814:;
L_1016fc818:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb7c;  /* 0x1016fc824 */
L_1016fc828:;
L_1016fc82c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb8c;  /* 0x1016fc838 */
L_1016fc83c:;
L_1016fc840:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb9c;  /* 0x1016fc84c */
L_1016fc850:;
L_1016fc854:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbac;  /* 0x1016fc860 */
L_1016fc864:;
L_1016fc868:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbbc;  /* 0x1016fc874 */
L_1016fc878:;
L_1016fc87c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbcc;  /* 0x1016fc888 */
L_1016fc88c:;
L_1016fc890:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbdc;  /* 0x1016fc89c */
L_1016fc8a0:;
L_1016fc8a4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbec;  /* 0x1016fc8b0 */
L_1016fc8b4:;
L_1016fc8b8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbfc;  /* 0x1016fc8c4 */
L_1016fc8c8:;
L_1016fc8cc:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc0c;  /* 0x1016fc8d8 */
L_1016fc8dc:;
L_1016fc8e0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc1c;  /* 0x1016fc8ec */
L_1016fc8f0:;
L_1016fc8f4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc2c;  /* 0x1016fc900 */
L_1016fc904:;
L_1016fc908:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc3c;  /* 0x1016fc914 */
L_1016fc918:;
L_1016fc91c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc4c;  /* 0x1016fc928 */
L_1016fc92c:;
L_1016fc930:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc5c;  /* 0x1016fc93c */
L_1016fc940:;
L_1016fc944:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc7c;  /* 0x1016fc950 */
L_1016fc954:;
L_1016fc958:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc8c;  /* 0x1016fc964 */
L_1016fc968:;
L_1016fc96c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc9c;  /* 0x1016fc978 */
L_1016fc97c:;
L_1016fc980:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccbc;  /* 0x1016fc98c */
L_1016fc990:;
L_1016fc994:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcccc;  /* 0x1016fc9a0 */
L_1016fc9a4:;
L_1016fc9a8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccec;  /* 0x1016fc9b4 */
L_1016fc9b8:;
L_1016fc9bc:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccfc;  /* 0x1016fc9c8 */
L_1016fc9cc:;
L_1016fc9d0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd0c;  /* 0x1016fc9dc */
L_1016fc9e0:;
L_1016fc9e4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd3c;  /* 0x1016fc9f0 */
L_1016fc9f4:;
L_1016fc9f8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd4c;  /* 0x1016fca04 */
L_1016fca08:;
L_1016fca0c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd5c;  /* 0x1016fca18 */
L_1016fca1c:;
L_1016fca20:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd6c;  /* 0x1016fca2c */
L_1016fca30:;
L_1016fca34:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd8c;  /* 0x1016fca40 */
L_1016fca44:;
L_1016fca48:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd9c;  /* 0x1016fca54 */
L_1016fca58:;
L_1016fca5c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdac;  /* 0x1016fca68 */
L_1016fca6c:;
L_1016fca70:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdbc;  /* 0x1016fca7c */
L_1016fca80:;
L_1016fca84:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdcc;  /* 0x1016fca90 */
L_1016fca94:;
L_1016fca98:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcddc;  /* 0x1016fcaa4 */
L_1016fcaa8:;
L_1016fcaac:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdec;  /* 0x1016fcab8 */
L_1016fcabc:;
L_1016fcac0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdfc;  /* 0x1016fcacc */
L_1016fcad0:;
L_1016fcad4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce0c;  /* 0x1016fcae0 */
L_1016fcae4:;
L_1016fcae8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce1c;  /* 0x1016fcaf4 */
L_1016fcaf8:;
    goto L_1016fce5c;  /* 0x1016fcaf8 */
L_1016fcafc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e6f3;  /* 0x1016fcb04 */
    goto L_1016fce6c;  /* 0x1016fcb08 */
L_1016fcb0c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e6fe;  /* 0x1016fcb14 */
    goto L_1016fce6c;  /* 0x1016fcb18 */
L_1016fcb1c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e708;  /* 0x1016fcb24 */
    goto L_1016fce6c;  /* 0x1016fcb28 */
L_1016fcb2c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e712;  /* 0x1016fcb34 */
    goto L_1016fce6c;  /* 0x1016fcb38 */
L_1016fcb3c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e71c;  /* 0x1016fcb44 */
    goto L_1016fce6c;  /* 0x1016fcb48 */
L_1016fcb4c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e72a;  /* 0x1016fcb54 */
    goto L_1016fce6c;  /* 0x1016fcb58 */
L_1016fcb5c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e738;  /* 0x1016fcb64 */
    goto L_1016fce6c;  /* 0x1016fcb68 */
L_1016fcb6c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e744;  /* 0x1016fcb74 */
    goto L_1016fce6c;  /* 0x1016fcb78 */
L_1016fcb7c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e74d;  /* 0x1016fcb84 */
    goto L_1016fce6c;  /* 0x1016fcb88 */
L_1016fcb8c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e758;  /* 0x1016fcb94 */
    goto L_1016fce6c;  /* 0x1016fcb98 */
L_1016fcb9c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e763;  /* 0x1016fcba4 */
    goto L_1016fce6c;  /* 0x1016fcba8 */
L_1016fcbac:;
    *(uint64_t *)(frame + 0x18) = 0x10191e76f;  /* 0x1016fcbb4 */
    goto L_1016fce6c;  /* 0x1016fcbb8 */
L_1016fcbbc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e77d;  /* 0x1016fcbc4 */
    goto L_1016fce6c;  /* 0x1016fcbc8 */
L_1016fcbcc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e789;  /* 0x1016fcbd4 */
    goto L_1016fce6c;  /* 0x1016fcbd8 */
L_1016fcbdc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e79a;  /* 0x1016fcbe4 */
    goto L_1016fce6c;  /* 0x1016fcbe8 */
L_1016fcbec:;
    *(uint64_t *)(frame + 0x18) = 0x10191e7a9;  /* 0x1016fcbf4 */
    goto L_1016fce6c;  /* 0x1016fcbf8 */
L_1016fcbfc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e7bb;  /* 0x1016fcc04 */
    goto L_1016fce6c;  /* 0x1016fcc08 */
L_1016fcc0c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e7c7;  /* 0x1016fcc14 */
    goto L_1016fce6c;  /* 0x1016fcc18 */
L_1016fcc1c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e7d8;  /* 0x1016fcc24 */
    goto L_1016fce6c;  /* 0x1016fcc28 */
L_1016fcc2c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e7e8;  /* 0x1016fcc34 */
    goto L_1016fce6c;  /* 0x1016fcc38 */
L_1016fcc3c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e7f6;  /* 0x1016fcc44 */
    goto L_1016fce6c;  /* 0x1016fcc48 */
L_1016fcc4c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e805;  /* 0x1016fcc54 */
    goto L_1016fce6c;  /* 0x1016fcc58 */
L_1016fcc5c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e817;  /* 0x1016fcc64 */
    goto L_1016fce6c;  /* 0x1016fcc68 */
L_1016fcc6c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e828;  /* 0x1016fcc74 */
    goto L_1016fce6c;  /* 0x1016fcc78 */
L_1016fcc7c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e83b;  /* 0x1016fcc84 */
    goto L_1016fce6c;  /* 0x1016fcc88 */
L_1016fcc8c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e849;  /* 0x1016fcc94 */
    goto L_1016fce6c;  /* 0x1016fcc98 */
L_1016fcc9c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e858;  /* 0x1016fcca4 */
    goto L_1016fce6c;  /* 0x1016fcca8 */
L_1016fccac:;
    *(uint64_t *)(frame + 0x18) = 0x10191e860;  /* 0x1016fccb4 */
    goto L_1016fce6c;  /* 0x1016fccb8 */
L_1016fccbc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e869;  /* 0x1016fccc4 */
    goto L_1016fce6c;  /* 0x1016fccc8 */
L_1016fcccc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e87b;  /* 0x1016fccd4 */
    goto L_1016fce6c;  /* 0x1016fccd8 */
L_1016fccdc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e891;  /* 0x1016fcce4 */
    goto L_1016fce6c;  /* 0x1016fcce8 */
L_1016fccec:;
    *(uint64_t *)(frame + 0x18) = 0x10191e8a3;  /* 0x1016fccf4 */
    goto L_1016fce6c;  /* 0x1016fccf8 */
L_1016fccfc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e8b6;  /* 0x1016fcd04 */
    goto L_1016fce6c;  /* 0x1016fcd08 */
L_1016fcd0c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e8c9;  /* 0x1016fcd14 */
    goto L_1016fce6c;  /* 0x1016fcd18 */
L_1016fcd1c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e8d6;  /* 0x1016fcd24 */
    goto L_1016fce6c;  /* 0x1016fcd28 */
L_1016fcd2c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e8e8;  /* 0x1016fcd34 */
    goto L_1016fce6c;  /* 0x1016fcd38 */
L_1016fcd3c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e8fd;  /* 0x1016fcd44 */
    goto L_1016fce6c;  /* 0x1016fcd48 */
L_1016fcd4c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e913;  /* 0x1016fcd54 */
    goto L_1016fce6c;  /* 0x1016fcd58 */
L_1016fcd5c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e92b;  /* 0x1016fcd64 */
    goto L_1016fce6c;  /* 0x1016fcd68 */
L_1016fcd6c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e93e;  /* 0x1016fcd74 */
    goto L_1016fce6c;  /* 0x1016fcd78 */
L_1016fcd7c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e952;  /* 0x1016fcd84 */
    goto L_1016fce6c;  /* 0x1016fcd88 */
L_1016fcd8c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e95a;  /* 0x1016fcd94 */
    goto L_1016fce6c;  /* 0x1016fcd98 */
L_1016fcd9c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e96a;  /* 0x1016fcda4 */
    goto L_1016fce6c;  /* 0x1016fcda8 */
L_1016fcdac:;
    *(uint64_t *)(frame + 0x18) = 0x10191e97c;  /* 0x1016fcdb4 */
    goto L_1016fce6c;  /* 0x1016fcdb8 */
L_1016fcdbc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e993;  /* 0x1016fcdc4 */
    goto L_1016fce6c;  /* 0x1016fcdc8 */
L_1016fcdcc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e9a9;  /* 0x1016fcdd4 */
    goto L_1016fce6c;  /* 0x1016fcdd8 */
L_1016fcddc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e9ba;  /* 0x1016fcde4 */
    goto L_1016fce6c;  /* 0x1016fcde8 */
L_1016fcdec:;
    *(uint64_t *)(frame + 0x18) = 0x10191e9d6;  /* 0x1016fcdf4 */
    goto L_1016fce6c;  /* 0x1016fcdf8 */
L_1016fcdfc:;
    *(uint64_t *)(frame + 0x18) = 0x10191e9ea;  /* 0x1016fce04 */
    goto L_1016fce6c;  /* 0x1016fce08 */
L_1016fce0c:;
    *(uint64_t *)(frame + 0x18) = 0x10191ea01;  /* 0x1016fce14 */
    goto L_1016fce6c;  /* 0x1016fce18 */
L_1016fce1c:;
    *(uint64_t *)(frame + 0x18) = 0x10191ea09;  /* 0x1016fce24 */
    goto L_1016fce6c;  /* 0x1016fce28 */
L_1016fce2c:;
    *(uint64_t *)(frame + 0x18) = 0x10191ea1a;  /* 0x1016fce34 */
    goto L_1016fce6c;  /* 0x1016fce38 */
L_1016fce3c:;
    *(uint64_t *)(frame + 0x18) = 0x10191ea2f;  /* 0x1016fce44 */
    goto L_1016fce6c;  /* 0x1016fce48 */
L_1016fce4c:;
    *(uint64_t *)(frame + 0x18) = 0x10191ea46;  /* 0x1016fce54 */
    goto L_1016fce6c;  /* 0x1016fce58 */
L_1016fce5c:;
    *(uint64_t *)(frame + 0x18) = 0x10191e67a;  /* 0x1016fce64 */
L_1016fce6c:;
    return 0x10191e67a;  /* 0x1016fce74 */
}

// ---- 0x1016fce78..0x1016fcf18 (40 insns) ----
uint64_t sub_1016fce78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016fce78:;
    *(uint64_t *)(frame + 0x1c) = a0;  /* 0x1016fce88 */
    *(uint64_t *)(frame + 0x14) = a1;  /* 0x1016fce8c */
    *(uint64_t *)(frame + 0xc) = a2;  /* 0x1016fce90 */
    *(uint64_t *)(frame + 0x4) = a3;  /* 0x1016fce94 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcefc;  /* 0x1016fcea8 */
L_1016fceac:;
L_1016fceb0:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x1016fcec8 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fcecc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcef4;  /* 0x1016fcee0 */
L_1016fcee4:;
L_1016fcee8:;
    *(uint64_t *)(frame + 0x28) = -1;  /* 0x1016fceec */
    goto L_1016fcf08;  /* 0x1016fcef0 */
L_1016fcef4:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1016fcef4 */
    goto L_1016fcf08;  /* 0x1016fcef8 */
L_1016fcefc:;
    *(uint64_t *)(frame + 0x28) = -1;  /* 0x1016fcf00 */
L_1016fcf08:;
    return -1;  /* 0x1016fcf14 */
}

// ---- 0x1016fcf18..0x1016fcf94 (31 insns) ----
uint64_t sub_1016fcf18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1016fcf18:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fcf28 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcf78;  /* 0x1016fcf3c */
L_1016fcf40:;
L_1016fcf44:;
    /* indirect call through *(uint64_t *)(a0 + 0x20) */  /* 0x1016fcf54 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcf74;  /* 0x1016fcf60 */
L_1016fcf64:;
L_1016fcf68:;
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(frame + 0x0);  /* 0x1016fcf6c */
    goto L_1016fcf84;  /* 0x1016fcf70 */
L_1016fcf74:;
L_1016fcf78:;
    *(uint64_t *)(frame + 0x10) = -1;  /* 0x1016fcf7c */
L_1016fcf84:;
    return -1;  /* 0x1016fcf90 */
}

// ---- 0x1016fcf94..0x1016fd004 (28 insns) ----
uint64_t sub_1016fcf94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1016fcf94:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fcfa4 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016fcfa8 */
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x1016fcfac */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcfe8;  /* 0x1016fcfc0 */
L_1016fcfc4:;
L_1016fcfc8:;
    /* indirect call through *(uint64_t *)(a0 + 0x30) */  /* 0x1016fcfdc */
    *(uint64_t *)(frame + 0x1c) = a0;  /* 0x1016fcfe0 */
    goto L_1016fcff4;  /* 0x1016fcfe4 */
L_1016fcfe8:;
    *(uint64_t *)(frame + 0x1c) = -1;  /* 0x1016fcfec */
L_1016fcff4:;
    return -1;  /* 0x1016fd000 */
}

// ---- 0x1016fd004..0x1016fd0dc (54 insns) ----
uint64_t sub_1016fd004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d05c;
    uint64_t t_d09c;
    uint64_t t_d0c0;
L_1016fd004:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fd014 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fd018 */
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x1016fd01c */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1016fd020 */
    *(uint8_t *)(frame + 0x7) = 0x1;  /* 0x1016fd028 */
L_1016fd030:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd094;  /* 0x1016fd03c */
L_1016fd040:;
L_1016fd044:;
    uint64_t t_d05c = sub_1016fce78(a0, a1 + 0, 0x1, frame + 0x7, a4, a5);  /* 0x1016fd05c */
    *(uint64_t *)(frame + 0x0) = t_d05c;  /* 0x1016fd060 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd084;  /* 0x1016fd070 */
L_1016fd074:;
L_1016fd078:;
    *(uint64_t *)(frame + 0x2c) = t_d05c;  /* 0x1016fd07c */
    goto L_1016fd0cc;  /* 0x1016fd080 */
L_1016fd084:;
    *(uint64_t *)(frame + 0x8) = 0x1;  /* 0x1016fd08c */
    goto L_1016fd030;  /* 0x1016fd090 */
L_1016fd094:;
    uint64_t t_d09c = (uint64_t)_malloc(0x2);  /* 0x1016fd09c */
    *(uint64_t *)(a2) = t_d09c;  /* 0x1016fd0a4 */
    uint64_t t_d0c0 = sub_1016fce78(a0, a1, 0x2, *(uint64_t *)(a2), a4, a5);  /* 0x1016fd0c0 */
    *(uint64_t *)(frame + 0x2c) = t_d0c0;  /* 0x1016fd0c4 */
L_1016fd0cc:;
    return t_d0c0;  /* 0x1016fd0d8 */
}

// ---- 0x1016fd0dc..0x1016fd1dc (64 insns) ----
uint64_t sub_1016fd0dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016fd0dc:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fd0ec */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd120;  /* 0x1016fd100 */
L_1016fd104:;
L_1016fd108:;
    /* indirect call through *(uint64_t *)(a0 + 0x28) */  /* 0x1016fd114 */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fd118 */
    goto L_1016fd128;  /* 0x1016fd11c */
L_1016fd120:;
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1016fd120 */
L_1016fd128:;
    return 0;  /* 0x1016fd134 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1016fd13c */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016fd140 */
    *(uint64_t *)(0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x1016fd150 */
    *(uint64_t *)(0 + 0x18) = *(uint64_t *)(a1 + 0x18);  /* 0x1016fd160 */
    *(uint64_t *)(0 + 0x20) = *(uint64_t *)(a1 + 0x20);  /* 0x1016fd170 */
    *(uint64_t *)(0 + 0x28) = *(uint64_t *)(a1 + 0x28);  /* 0x1016fd180 */
    *(uint64_t *)(0 + 0x30) = *(uint64_t *)(a1 + 0x30);  /* 0x1016fd190 */
    *(uint64_t *)(0 + 0x38) = *(uint64_t *)(a1 + 0x38);  /* 0x1016fd1a0 */
    *(uint64_t *)(0 + 0x48) = *(uint64_t *)(a1 + 0x48);  /* 0x1016fd1b0 */
    *(uint64_t *)(0 + 0x40) = *(uint64_t *)(a1 + 0x40);  /* 0x1016fd1c0 */
    *(uint64_t *)(0 + 0x50) = *(uint64_t *)(a1 + 0x50);  /* 0x1016fd1d0 */
    return 0;  /* 0x1016fd1d8 */
}

// ---- 0x1016fd1dc..0x1016fd264 (34 insns) ----
uint64_t sub_1016fd1dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_d238;
L_1016fd1dc:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fd1ec */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd24c;  /* 0x1016fd200 */
L_1016fd204:;
L_1016fd208:;
    /* indirect call through *(uint64_t *)(a0 + 0x48) */  /* 0x1016fd214 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fd218 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd248;  /* 0x1016fd228 */
L_1016fd22c:;
L_1016fd230:;
    uint64_t t_d238 = sub_1016fd138(a0, a0, a2, a3, a4, a5);  /* 0x1016fd238 */
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fd240 */
    goto L_1016fd254;  /* 0x1016fd244 */
L_1016fd248:;
L_1016fd24c:;
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016fd24c */
L_1016fd254:;
    return 0;  /* 0x1016fd260 */
}

// ---- 0x1016fd264..0x1016fd2b8 (21 insns) ----
uint64_t sub_1016fd264(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016fd264:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fd274 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd2a4;  /* 0x1016fd288 */
L_1016fd28c:;
L_1016fd290:;
    /* indirect call through *(uint64_t *)(a0 + 0x50) */  /* 0x1016fd29c */
L_1016fd2a4:;
    _free(a0);  /* 0x1016fd2a8 */
    return 0;  /* 0x1016fd2b4 */
}

// ---- 0x1016fd2b8..0x1016fd3c4 (67 insns) ----
uint64_t sub_1016fd2b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_d398;
    uint64_t t_d3b0;
L_1016fd2b8:;
    *(uint64_t *)(frame + 0xb8) = a0;  /* 0x1016fd2c8 */
    *(uint64_t *)(frame + 0xb0) = a1;  /* 0x1016fd2cc */
    *(uint64_t *)(frame + 0xa8) = a2;  /* 0x1016fd2d0 */
    *(uint64_t *)(frame + 0xa0) = a3;  /* 0x1016fd2d4 */
    *(uint64_t *)(frame + 0x98) = a4;  /* 0x1016fd2d8 */
    *(uint64_t *)(frame + 0x90) = a5;  /* 0x1016fd2dc */
    *(uint64_t *)(frame + 0x8e) = a6;  /* 0x1016fd2e0 */
    *(uint64_t *)(frame + 0x80) = a7;  /* 0x1016fd2e4 */
    *(uint64_t *)(frame + 0x0) = frame + 0x60;  /* 0x1016fd2ec */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1016fd2f0 */
    *(uint64_t *)(frame + 0x68) = frame + 0x60;  /* 0x1016fd2f8 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1016fd2fc */
    *(uint64_t *)(frame + 0x74) = 0x20;  /* 0x1016fd304 */
    *(uint64_t *)(frame + 0x78) = -1;  /* 0x1016fd30c */
    /* 0x1016fd338: pacda x16, x17 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fd33c */
    *(uint64_t *)(frame + 0x18) = 0x42000000;  /* 0x1016fd344 */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1016fd348 */
    *(uint64_t *)(frame + 0x20) = 0x1016fd3c4;  /* 0x1016fd35c */
    *(uint64_t *)(frame + 0x28) = 0x101935448;  /* 0x1016fd368 */
    *(uint64_t *)(frame + 0x38) = a5;  /* 0x1016fd370 */
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1016fd378 */
    *(uint64_t *)(frame + 0x48) = a3;  /* 0x1016fd380 */
    *(uint64_t *)(frame + 0x50) = a4;  /* 0x1016fd388 */
    *(uint64_t *)(frame + 0x58) = a7;  /* 0x1016fd390 */
    *(uint64_t *)(frame + 0x30) = frame + 0x60;  /* 0x1016fd394 */
    uint64_t t_d398 = sub_101700b40(a1, a2, a6, a5, frame + 0x10, a5);  /* 0x1016fd398 */
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016fd3a8 */
    uint64_t t_d3b0 = (uint64_t)__Block_object_dispose(frame + 0x60, 0x8, a6);  /* 0x1016fd3b0 */
    return -1;  /* 0x1016fd3c0 */
}

// ---- 0x1016fd3c4..0x1016fd4fc (78 insns) ----
uint64_t sub_1016fd3c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_d438;
    uint64_t t_d450;
L_1016fd3c4:;
    *(uint64_t *)(frame + 0x4) = a0;  /* 0x1016fd3d8 */
    *(uint64_t *)(frame + 0x4c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016fd3e8 */
    *(uint64_t *)(frame + 0x3c) = a0;  /* 0x1016fd3f0 */
    *(uint64_t *)(frame + 0x34) = a1;  /* 0x1016fd3f4 */
    *(uint64_t *)(frame + 0x2c) = a0;  /* 0x1016fd3fc */
    *(uint64_t *)(frame + 0x24) = sp;  /* 0x1016fd408 */
    *(uint64_t *)(frame + 0xc) = sp subs (*(uint64_t *)(a0 + 0x28)) >> 0x0 + 0xf & 0xfffffffffffffff0;  /* 0x1016fd420 */
    *(uint64_t *)(frame + 0x1c) = *(uint64_t *)(a0 + 0x28);  /* 0x1016fd428 */
    uint64_t t_d438 = sub_1016fce78(*(uint64_t *)(a0 + 0x30), a1, *(uint64_t *)(a0 + 0x28), sp subs (*(uint64_t *)(a0 + 0x28)) >> 0x0 + 0xf & 0xfffffffffffffff0, a4, a5);  /* 0x1016fd438 */
    uint64_t t_d450 = sub_101700a3c(sp subs (*(uint64_t *)(a0 + 0x28)) >> 0x0 + 0xf & 0xfffffffffffffff0, *(uint64_t *)(a0 + 0x38), *(uint64_t *)(a0 + 0x40), *(uint64_t *)(a0 + 0x28), a4, a5);  /* 0x1016fd450 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd49c;  /* 0x1016fd45c */
L_1016fd460:;
L_1016fd464:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x48)) = a1;  /* 0x1016fd470 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fd480 */
    *(uint64_t *)(frame + 0x4b) = 0x0;  /* 0x1016fd490 */
    *(uint64_t *)(frame + 0x18) = 0x1;  /* 0x1016fd494 */
    goto L_1016fd4b4;  /* 0x1016fd498 */
L_1016fd49c:;
    *(uint64_t *)(frame + 0x4b) = 0x1;  /* 0x1016fd4a8 */
    *(uint64_t *)(frame + 0x18) = 0x1;  /* 0x1016fd4ac */
L_1016fd4b4:;
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1016fd4c0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd4e8;  /* 0x1016fd4dc */
L_1016fd4e0:;
L_1016fd4e4:;
    ___stack_chk_fail(t_d450, *(uint64_t *)(a0 + 0x38), *(uint64_t *)(a0 + 0x40));  /* 0x1016fd4e4 */
L_1016fd4e8:;
    return 0x1;  /* 0x1016fd4f8 */
}

// ---- 0x1016fd4fc..0x1016fd5bc (48 insns) ----
uint64_t sub_1016fd4fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1016fd4fc:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fd50c */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fd510 */
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x1016fd514 */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(a1 + 0x30);  /* 0x1016fd524 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a1 + 0x20);  /* 0x1016fd534 */
    *(uint64_t *)(a0 + 0x38) = *(uint64_t *)(a1 + 0x28);  /* 0x1016fd544 */
    *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a2 + 0x3c);  /* 0x1016fd554 */
    *(uint64_t *)(a0 + 0x44) = *(uint32_t *)(a2 + 0x38);  /* 0x1016fd564 */
    *(uint64_t *)(frame + 0x0) = 0x10;  /* 0x1016fd57c */
    *(uint64_t *)(frame + 0x8) = 0x11;  /* 0x1016fd584 */
    ___strncpy_chk(a0 + 0x11, a2 + 0x8, 0x10);  /* 0x1016fd588 */
    *(uint8_t *)(a0 + 0x21) = 0;  /* 0x1016fd598 */
    ___strncpy_chk(a0, a1, 0x10);  /* 0x1016fd5a4 */
    *(uint8_t *)(a0 + 0x10) = 0;  /* 0x1016fd5ac */
    return 0;  /* 0x1016fd5b8 */
}

// ---- 0x1016fd5bc..0x1016fd65c (40 insns) ----
uint64_t sub_1016fd5bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016fd5bc:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fd5cc */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1016fd5d0 */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a1 + 0x28);  /* 0x1016fd5e0 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a1 + 0x18);  /* 0x1016fd5f0 */
    *(uint64_t *)(a0 + 0x38) = *(uint64_t *)(a1 + 0x20);  /* 0x1016fd600 */
    *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a1 + 0x3c);  /* 0x1016fd610 */
    *(uint64_t *)(a0 + 0x44) = *(uint32_t *)(a1 + 0x38);  /* 0x1016fd620 */
    ___strncpy_chk(a0 + 0x11, a1 + 0x8, 0x10);  /* 0x1016fd63c */
    *(uint8_t *)(a0 + 0x21) = 0;  /* 0x1016fd644 */
    *(uint8_t *)(a0) = 0;  /* 0x1016fd64c */
    return 0;  /* 0x1016fd658 */
}

// ---- 0x1016fd65c..0x1016fd768 (67 insns) ----
uint64_t sub_1016fd65c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_d73c;
    uint64_t t_d754;
L_1016fd65c:;
    *(uint64_t *)(frame + 0xb8) = a0;  /* 0x1016fd66c */
    *(uint64_t *)(frame + 0xb0) = a1;  /* 0x1016fd670 */
    *(uint64_t *)(frame + 0xa8) = a2;  /* 0x1016fd674 */
    *(uint64_t *)(frame + 0xa0) = a3;  /* 0x1016fd678 */
    *(uint64_t *)(frame + 0x98) = a4;  /* 0x1016fd67c */
    *(uint64_t *)(frame + 0x90) = a5;  /* 0x1016fd680 */
    *(uint64_t *)(frame + 0x8e) = a6;  /* 0x1016fd684 */
    *(uint64_t *)(frame + 0x80) = a7;  /* 0x1016fd688 */
    *(uint64_t *)(frame + 0x0) = frame + 0x60;  /* 0x1016fd690 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1016fd694 */
    *(uint64_t *)(frame + 0x68) = frame + 0x60;  /* 0x1016fd69c */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1016fd6a0 */
    *(uint64_t *)(frame + 0x74) = 0x20;  /* 0x1016fd6a8 */
    *(uint64_t *)(frame + 0x78) = -1;  /* 0x1016fd6b0 */
    /* 0x1016fd6dc: pacda x16, x17 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fd6e0 */
    *(uint64_t *)(frame + 0x18) = 0x42000000;  /* 0x1016fd6e8 */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x1016fd6ec */
    *(uint64_t *)(frame + 0x20) = 0x1016fd768;  /* 0x1016fd700 */
    *(uint64_t *)(frame + 0x28) = 0x101935478;  /* 0x1016fd70c */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1016fd714 */
    *(uint64_t *)(frame + 0x40) = a3;  /* 0x1016fd71c */
    *(uint64_t *)(frame + 0x48) = a4;  /* 0x1016fd724 */
    *(uint64_t *)(frame + 0x50) = a5;  /* 0x1016fd72c */
    *(uint64_t *)(frame + 0x58) = a7;  /* 0x1016fd734 */
    *(uint64_t *)(frame + 0x30) = frame + 0x60;  /* 0x1016fd738 */
    uint64_t t_d73c = sub_101700b40(a1, a2, a6, a5, frame + 0x10, a5);  /* 0x1016fd73c */
    *(uint64_t *)(frame + 0xc) = -1;  /* 0x1016fd74c */
    uint64_t t_d754 = (uint64_t)__Block_object_dispose(frame + 0x60, 0x8, a6);  /* 0x1016fd754 */
    return -1;  /* 0x1016fd764 */
}

// ---- 0x1016fd768..0x1016fd814 (43 insns) ----
uint64_t sub_1016fd768(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d7a8;
L_1016fd768:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016fd778 */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016fd780 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x1016fd784 */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fd78c */
    uint64_t t_d7a8 = sub_101700a3c((*(uint64_t *)(a0 + 0x28)) + a1, *(uint64_t *)(a0 + 0x30), *(uint64_t *)(a0 + 0x38), *(uint64_t *)(a0 + 0x40), a4, a5);  /* 0x1016fd7a8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd7ec;  /* 0x1016fd7b4 */
L_1016fd7b8:;
L_1016fd7bc:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x48)) = a1;  /* 0x1016fd7c8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fd7d8 */
    *(uint64_t *)(frame + 0x27) = 0x0;  /* 0x1016fd7e4 */
    goto L_1016fd800;  /* 0x1016fd7e8 */
L_1016fd7ec:;
    *(uint64_t *)(frame + 0x27) = 0x1;  /* 0x1016fd7f8 */
L_1016fd800:;
    return 0x1;  /* 0x1016fd810 */
}

// ---- 0x1016fd814..0x1016fdbc4 (236 insns) ----
uint64_t sub_1016fd814(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_d8b0;
    uint64_t t_d964;
    uint64_t t_da10;
    uint64_t t_da60;
    uint64_t t_da78;
    uint64_t t_da8c;
    uint64_t t_daa0;
    uint64_t t_dab8;
    uint64_t t_dac8;
    uint64_t t_dafc;
    uint64_t t_db1c;
    uint64_t t_db44;
L_1016fd814:;
    *(uint64_t *)(frame + 0x90) = a0;  /* 0x1016fd824 */
    *(uint64_t *)(frame + 0x88) = a1;  /* 0x1016fd828 */
    *(uint64_t *)(frame + 0x80) = a2;  /* 0x1016fd82c */
    *(uint64_t *)(frame + 0x78) = a3;  /* 0x1016fd830 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1016fd834 */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x1016fd838 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd8f8;  /* 0x1016fd848 */
L_1016fd84c:;
L_1016fd850:;
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x1016fd850 */
L_1016fd858:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd8f4;  /* 0x1016fd86c */
L_1016fd870:;
L_1016fd874:;
    *(uint64_t *)(frame + 0x58) = (*(uint64_t *)(a0 + 0x58)) + 0;  /* 0x1016fd884 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd8e0;  /* 0x1016fd89c */
L_1016fd8a0:;
L_1016fd8a4:;
    uint64_t t_d8b0 = (uint64_t)_strcmp(*(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + 0), a1);  /* 0x1016fd8b0 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd8dc;  /* 0x1016fd8bc */
L_1016fd8c0:;
L_1016fd8c4:;
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + 0 + 0x18)) + 0x8));  /* 0x1016fd8d4 */
    goto L_1016fd8f4;  /* 0x1016fd8d8 */
L_1016fd8dc:;
L_1016fd8e0:;
L_1016fd8e4:;
    *(uint64_t *)(frame + 0x64) = 0x1;  /* 0x1016fd8ec */
    goto L_1016fd858;  /* 0x1016fd8f0 */
L_1016fd8f4:;
    goto L_1016fd904;  /* 0x1016fd8f4 */
L_1016fd8f8:;
    *(uint64_t *)(frame + 0x68) = a0;  /* 0x1016fd8fc */
L_1016fd904:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdad8;  /* 0x1016fd910 */
L_1016fd914:;
L_1016fd918:;
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1016fd918 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x1016fd91c */
L_1016fd924:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd998;  /* 0x1016fd938 */
L_1016fd93c:;
L_1016fd940:;
    *(uint64_t *)(frame + 0x40) = *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0);  /* 0x1016fd950 */
    uint64_t t_d964 = (uint64_t)_strncmp((*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0)) + 0x8, a2, 0x10);  /* 0x1016fd964 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd984;  /* 0x1016fd970 */
L_1016fd974:;
L_1016fd978:;
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0);  /* 0x1016fd97c */
    goto L_1016fd998;  /* 0x1016fd980 */
L_1016fd984:;
L_1016fd988:;
    *(uint64_t *)(frame + 0x4c) = 0x1;  /* 0x1016fd990 */
    goto L_1016fd924;  /* 0x1016fd994 */
L_1016fd998:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdad4;  /* 0x1016fd9a4 */
L_1016fd9a8:;
L_1016fd9ac:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fda98;  /* 0x1016fd9b8 */
L_1016fd9bc:;
L_1016fd9c0:;
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016fd9c0 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x1016fd9c4 */
L_1016fd9cc:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fda44;  /* 0x1016fd9e0 */
L_1016fd9e4:;
L_1016fd9e8:;
    *(uint64_t *)(frame + 0x28) = (*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0)) + 0x48 + 0x0;  /* 0x1016fda00 */
    uint64_t t_da10 = (uint64_t)_strncmp((*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0)) + 0x48 + 0x0, a3, 0x10);  /* 0x1016fda10 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fda30;  /* 0x1016fda1c */
L_1016fda20:;
L_1016fda24:;
    *(uint64_t *)(frame + 0x38) = (*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0)) + 0x48 + 0x0;  /* 0x1016fda28 */
L_1016fda30:;
L_1016fda34:;
    *(uint64_t *)(frame + 0x34) = 0x1;  /* 0x1016fda3c */
    goto L_1016fd9cc;  /* 0x1016fda40 */
L_1016fda44:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fda94;  /* 0x1016fda50 */
L_1016fda54:;
L_1016fda58:;
    *(uint64_t *)(frame + 0x18) = 0x70;  /* 0x1016fda5c */
    uint64_t t_da60 = (uint64_t)_malloc(0x70);  /* 0x1016fda60 */
    *(uint64_t *)(frame + 0x70) = t_da60;  /* 0x1016fda68 */
    uint64_t t_da78 = (uint64_t)___memset_chk(t_da60, 0x0, 0x70);  /* 0x1016fda78 */
    uint64_t t_da8c = sub_1016fd4fc(t_da60 + 0x18, (*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0)) + 0x48 + 0x0, *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0), -1, a4, a5);  /* 0x1016fda8c */
L_1016fda94:;
    goto L_1016fdad0;  /* 0x1016fda94 */
L_1016fda98:;
    *(uint64_t *)(frame + 0x10) = 0x70;  /* 0x1016fda9c */
    uint64_t t_daa0 = (uint64_t)_malloc(0x70);  /* 0x1016fdaa0 */
    *(uint64_t *)(frame + 0x70) = t_daa0;  /* 0x1016fdaa8 */
    uint64_t t_dab8 = (uint64_t)___memset_chk(t_daa0, 0x0, 0x70);  /* 0x1016fdab8 */
    uint64_t t_dac8 = sub_1016fd5bc(t_daa0 + 0x18, *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0), 0x70, -1, a4, a5);  /* 0x1016fdac8 */
L_1016fdad0:;
L_1016fdad4:;
L_1016fdad8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdb64;  /* 0x1016fdae4 */
L_1016fdae8:;
L_1016fdaec:;
    *(uint64_t *)(t_daa0 + 0x60) = 0;  /* 0x1016fdaf0 */
    uint64_t t_dafc = sub_1016fd1dc(*(uint64_t *)(a0), *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0), 0x70, -1, a4, a5);  /* 0x1016fdafc */
    *(uint64_t *)(frame + 0x20) = t_dafc;  /* 0x1016fdb00 */
    *(uint64_t *)(frame + 0x8) = t_dafc;  /* 0x1016fdb08 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(t_daa0 + 0x40);  /* 0x1016fdb14 */
    uint64_t t_db1c = sub_1016fcf18(t_dafc, *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + 0), 0x70, -1, a4, a5);  /* 0x1016fdb1c */
    uint64_t t_db44 = sub_1016fcf94(t_dafc, *(uint64_t *)(t_daa0 + 0x40), t_db1c subs (*(uint64_t *)(t_daa0 + 0x40)) + (*(uint64_t *)(t_daa0 + 0x50)), -1, a4, a5);  /* 0x1016fdb44 */
    *(uint64_t *)(t_daa0) = t_dafc;  /* 0x1016fdb50 */
    *(uint64_t *)(t_daa0 + 0x8) = a0;  /* 0x1016fdb5c */
L_1016fdb64:;
    return t_daa0;  /* 0x1016fdb70 */
    *(uint64_t *)(frame + 0xa0) = t_daa0;  /* 0x1016fdb78 */
    return *(uint64_t *)(t_daa0 + 0x8);  /* 0x1016fdb88 */
L_1016fdb8c:;
    *(uint64_t *)(frame + 0xa0) = *(uint64_t *)(t_daa0 + 0x8);  /* 0x1016fdb90 */
    return *(uint64_t *)((*(uint64_t *)(t_daa0 + 0x8)) + 0x10);  /* 0x1016fdba0 */
L_1016fdba4:;
    *(uint64_t *)(frame + 0xa0) = *(uint64_t *)((*(uint64_t *)(t_daa0 + 0x8)) + 0x10);  /* 0x1016fdba8 */
    *(uint64_t *)(frame + 0x98) = *(uint64_t *)(t_daa0 + 0x40);  /* 0x1016fdbac */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_daa0 + 0x8)) + 0x10)) + 0x68) = *(uint64_t *)(t_daa0 + 0x40);  /* 0x1016fdbb8 */
    return *(uint64_t *)((*(uint64_t *)(t_daa0 + 0x8)) + 0x10);  /* 0x1016fdbc0 */
}

// ---- 0x1016fdbc4..0x1016fdc80 (47 insns) ----
uint64_t sub_1016fdbc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_dc10;
    uint64_t t_dc64;
L_1016fdbc4:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fdbd4 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fdbd8 */
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x1016fdbdc */
    *(uint64_t *)(frame + 0x8) = a3;  /* 0x1016fdbe0 */
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdc0c;  /* 0x1016fdbf8 */
L_1016fdbfc:;
L_1016fdc00:;
    *(uint64_t *)(frame + 0x2c) = -1;  /* 0x1016fdc04 */
    goto L_1016fdc70;  /* 0x1016fdc08 */
L_1016fdc0c:;
    uint64_t t_dc10 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fdc10 */
    *(uint64_t *)(frame + 0x0) = t_dc10;  /* 0x1016fdc14 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdc50;  /* 0x1016fdc24 */
L_1016fdc28:;
L_1016fdc2c:;
    ___memcpy_chk(a3, t_dc10 + a1, a2);  /* 0x1016fdc44 */
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x1016fdc48 */
    goto L_1016fdc70;  /* 0x1016fdc4c */
L_1016fdc50:;
    uint64_t t_dc64 = sub_1016fce78(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fdc64 */
    *(uint64_t *)(frame + 0x2c) = t_dc64;  /* 0x1016fdc68 */
L_1016fdc70:;
    return t_dc64;  /* 0x1016fdc7c */
}

// ---- 0x1016fdc80..0x1016fddb0 (76 insns) ----
uint64_t sub_1016fdc80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_dc98;
    uint64_t t_dcb8;
    uint64_t t_dd10;
    uint64_t t_dd40;
L_1016fdc80:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016fdc90 */
    uint64_t t_dc98 = sub_1016fdb8c(a0, a1, a2, a3, a4, a5);  /* 0x1016fdc98 */
    *(uint64_t *)(frame + 0x10) = t_dc98;  /* 0x1016fdc9c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdce8;  /* 0x1016fdcac */
L_1016fdcb0:;
L_1016fdcb4:;
    uint64_t t_dcb8 = sub_1016fdb74(a0, a1, a2, a3, a4, a5);  /* 0x1016fdcb8 */
    *(uint64_t *)(frame + 0x8) = t_dcb8;  /* 0x1016fdcbc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdce4;  /* 0x1016fdccc */
L_1016fdcd0:;
L_1016fdcd4:;
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(t_dcb8 + 0x70);  /* 0x1016fdcdc */
L_1016fdce4:;
L_1016fdce8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdd1c;  /* 0x1016fdcf4 */
L_1016fdcf8:;
L_1016fdcfc:;
    uint64_t t_dd10 = sub_1016f7e54(*(uint64_t *)(t_dcb8 + 0x70), *(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x50), a3, a4, a5);  /* 0x1016fdd10 */
    *(uint64_t *)(frame + 0x20) = t_dd10;  /* 0x1016fdd14 */
    goto L_1016fdda0;  /* 0x1016fdd18 */
L_1016fdd1c:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016fdd1c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdd4c;  /* 0x1016fdd30 */
L_1016fdd34:;
L_1016fdd38:;
    uint64_t t_dd40 = sub_1016fd0dc(*(uint64_t *)(a0), *(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x50), a3, a4, a5);  /* 0x1016fdd40 */
    *(uint64_t *)(frame + 0x0) = t_dd40;  /* 0x1016fdd44 */
L_1016fdd4c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdd6c;  /* 0x1016fdd58 */
L_1016fdd5c:;
L_1016fdd60:;
    *(uint64_t *)(frame + 0x20) = t_dd40;  /* 0x1016fdd64 */
    goto L_1016fdda0;  /* 0x1016fdd68 */
L_1016fdd6c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdd94;  /* 0x1016fdd7c */
L_1016fdd80:;
L_1016fdd84:;
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(a0 + 0x60);  /* 0x1016fdd8c */
    goto L_1016fdda0;  /* 0x1016fdd90 */
L_1016fdd94:;
L_1016fdd98:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016fdd98 */
L_1016fdda0:;
    return 0;  /* 0x1016fddac */
}

// ---- 0x1016fddb0..0x1016fdee4 (77 insns) ----
uint64_t sub_1016fddb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_ddf8;
    uint64_t t_de40;
    uint64_t t_de7c;
    uint64_t t_deb8;
L_1016fddb0:;
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x1016fddc0 */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x1016fddc4 */
    *(uint64_t *)(frame + 0x18) = a2;  /* 0x1016fddc8 */
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016fddf4;  /* 0x1016fdde0 */
L_1016fdde4:;
L_1016fdde8:;
    *(uint64_t *)(frame + 0x34) = -1;  /* 0x1016fddec */
    goto L_1016fded4;  /* 0x1016fddf0 */
L_1016fddf4:;
    uint64_t t_ddf8 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fddf8 */
    *(uint64_t *)(frame + 0x10) = t_ddf8;  /* 0x1016fddfc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fde90;  /* 0x1016fde0c */
L_1016fde10:;
L_1016fde14:;
    *(uint64_t *)(frame + 0x8) = t_ddf8 + a1;  /* 0x1016fde20 */
    *(uint64_t *)(frame + 0x0) = t_ddf8 + a1;  /* 0x1016fde28 */
    uint64_t t_de40 = (uint64_t)_strnlen(t_ddf8 + a1, (*(uint64_t *)(a0 + 0x50)) subs a1, a2);  /* 0x1016fde40 */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016fde78;  /* 0x1016fde64 */
L_1016fde68:;
L_1016fde6c:;
    *(uint64_t *)(frame + 0x34) = -1;  /* 0x1016fde70 */
    goto L_1016fded4;  /* 0x1016fde74 */
L_1016fde78:;
    uint64_t t_de7c = (uint64_t)_strdup(t_ddf8 + a1, (*(uint64_t *)(a0 + 0x50)) subs a1, a2);  /* 0x1016fde7c */
    *(uint64_t *)(a2) = t_de7c;  /* 0x1016fde84 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x1016fde88 */
    goto L_1016fded4;  /* 0x1016fde8c */
L_1016fde90:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdec4;  /* 0x1016fdea0 */
L_1016fdea4:;
L_1016fdea8:;
    uint64_t t_deb8 = sub_1016fd004(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fdeb8 */
    *(uint64_t *)(frame + 0x34) = t_deb8;  /* 0x1016fdebc */
    goto L_1016fded4;  /* 0x1016fdec0 */
L_1016fdec4:;
L_1016fdec8:;
    *(uint64_t *)(frame + 0x34) = -1;  /* 0x1016fdecc */
L_1016fded4:;
    return -1;  /* 0x1016fdee0 */
}

// ---- 0x1016fdee4..0x1016fdf5c (30 insns) ----
uint64_t sub_1016fdee4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_df40;
L_1016fdee4:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fdef4 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016fdef8 */
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x1016fdefc */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdf28;  /* 0x1016fdf14 */
L_1016fdf18:;
L_1016fdf1c:;
    *(uint64_t *)(frame + 0x1c) = -1;  /* 0x1016fdf20 */
    goto L_1016fdf4c;  /* 0x1016fdf24 */
L_1016fdf28:;
    uint64_t t_df40 = sub_1016fddb0(a0, a1 subs (*(uint64_t *)(a0 + 0x48)), a2, a3, a4, a5);  /* 0x1016fdf40 */
    *(uint64_t *)(frame + 0x1c) = t_df40;  /* 0x1016fdf44 */
L_1016fdf4c:;
    return t_df40;  /* 0x1016fdf58 */
}

// ---- 0x1016fdf5c..0x1016fe020 (49 insns) ----
uint64_t sub_1016fdf5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e004;
L_1016fdf5c:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016fdf6c */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016fdf70 */
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x1016fdf74 */
    *(uint64_t *)(frame + 0x8) = a3;  /* 0x1016fdf78 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdfa4;  /* 0x1016fdf90 */
L_1016fdf94:;
L_1016fdf98:;
    *(uint64_t *)(frame + 0x2c) = -1;  /* 0x1016fdf9c */
    goto L_1016fe010;  /* 0x1016fdfa0 */
L_1016fdfa4:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdfe0;  /* 0x1016fdfcc */
L_1016fdfd0:;
L_1016fdfd4:;
    *(uint64_t *)(frame + 0x2c) = -1;  /* 0x1016fdfd8 */
    goto L_1016fe010;  /* 0x1016fdfdc */
L_1016fdfe0:;
    *(uint64_t *)(frame + 0x0) = a1 subs (*(uint64_t *)(a0 + 0x48));  /* 0x1016fdff0 */
    uint64_t t_e004 = sub_1016fdbc4(a0, a1 subs (*(uint64_t *)(a0 + 0x48)), a3, a2, a4, a5);  /* 0x1016fe004 */
    *(uint64_t *)(frame + 0x2c) = t_e004;  /* 0x1016fe008 */
L_1016fe010:;
    return t_e004;  /* 0x1016fe01c */
}

// ---- 0x1016fe020..0x1016fe060 (16 insns) ----
uint64_t sub_1016fe020(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_e04c;
L_1016fe020:;
    *(uint64_t *)(frame + 0xc) = a0;  /* 0x1016fe030 */
    *(uint64_t *)(frame + 0x4) = a1;  /* 0x1016fe034 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016fe03c */
    uint64_t t_e04c = sub_1016fdf5c(a0, a1, frame + 0x0, 0x4, a4, a5);  /* 0x1016fe04c */
    return 0;  /* 0x1016fe05c */
}

// ---- 0x1016fe060..0x1016fe0a0 (16 insns) ----
uint64_t sub_1016fe060(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_e08c;
L_1016fe060:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fe070 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016fe074 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016fe07c */
    uint64_t t_e08c = sub_1016fdf5c(a0, a1, frame + 0x0, 0x8, a4, a5);  /* 0x1016fe08c */
    return 0;  /* 0x1016fe09c */
}

// ---- 0x1016fe0a0..0x1016fe11c (31 insns) ----
uint64_t sub_1016fe0a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_e0c0;
L_1016fe0a0:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fe0b0 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016fe0b4 */
    uint64_t t_e0c0 = sub_1016fe060(a0, a1, a2, a3, a4, a5);  /* 0x1016fe0c0 */
    *(uint64_t *)(frame + 0x0) = t_e0c0;  /* 0x1016fe0c4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe100;  /* 0x1016fe0d8 */
L_1016fe0dc:;
L_1016fe0e0:;
    /* indirect call through *(uint64_t *)(a0 + 0x68) */  /* 0x1016fe0f4 */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x1016fe0f8 */
    goto L_1016fe10c;  /* 0x1016fe0fc */
L_1016fe100:;
    *(uint64_t *)(frame + 0x18) = t_e0c0;  /* 0x1016fe104 */
L_1016fe10c:;
    return t_e0c0;  /* 0x1016fe118 */
}

// ---- 0x1016fe11c..0x1016fe250 (77 insns) ----
uint64_t sub_1016fe11c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e19c;
    uint64_t t_e1c0;
    uint64_t t_e1dc;
L_1016fe11c:;
    *(uint64_t *)(frame + 0x14) = a0;  /* 0x1016fe12c */
    *(uint64_t *)(frame + 0x13) = a1 & 0x1;  /* 0x1016fe138 */
    *(uint64_t *)(frame + 0x12) = (ne ? 1 : 0) & 0x1;  /* 0x1016fe150 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe238;  /* 0x1016fe16c */
L_1016fe170:;
L_1016fe174:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe238;  /* 0x1016fe184 */
L_1016fe188:;
L_1016fe18c:;
    if (((a1 & 0x1 >> 0) & 1) == 0) goto L_1016fe21c;  /* 0x1016fe190 */
L_1016fe194:;
L_1016fe198:;
    uint64_t t_e19c = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fe19c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe1b8;  /* 0x1016fe1a8 */
L_1016fe1ac:;
L_1016fe1b0:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016fe1b0 */
    goto L_1016fe240;  /* 0x1016fe1b4 */
L_1016fe1b8:;
    uint64_t t_e1c0 = (uint64_t)_malloc(*(uint64_t *)(a0 + 0x50));  /* 0x1016fe1c0 */
    *(uint64_t *)(frame + 0x4) = t_e1c0;  /* 0x1016fe1c4 */
    uint64_t t_e1dc = sub_1016fdbc4(a0, 0x0, *(uint64_t *)(a0 + 0x50), t_e1c0, a4, a5);  /* 0x1016fe1dc */
    *(uint64_t *)(frame + 0x0) = t_e1dc;  /* 0x1016fe1e0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe20c;  /* 0x1016fe1f0 */
L_1016fe1f4:;
L_1016fe1f8:;
    _free(t_e1c0);  /* 0x1016fe1fc */
    *(uint64_t *)(frame + 0x20) = t_e1dc;  /* 0x1016fe204 */
    goto L_1016fe240;  /* 0x1016fe208 */
L_1016fe20c:;
    *(uint64_t *)(a0 + 0x60) = t_e1c0;  /* 0x1016fe214 */
    goto L_1016fe234;  /* 0x1016fe218 */
L_1016fe21c:;
    _free(*(uint64_t *)(a0 + 0x60));  /* 0x1016fe224 */
    *(uint64_t *)(a0 + 0x60) = 0;  /* 0x1016fe22c */
L_1016fe234:;
L_1016fe238:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016fe238 */
L_1016fe240:;
    return 0;  /* 0x1016fe24c */
}

// ---- 0x1016fe250..0x1016fe334 (57 insns) ----
uint64_t sub_1016fe250(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_e284;
    uint64_t t_e2c0;
    uint64_t t_e308;
L_1016fe250:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1016fe260 */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1016fe264 */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x1016fe268 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x1016fe26c */
    *(uint64_t *)(frame + 0x20) = a4;  /* 0x1016fe270 */
    *(uint64_t *)(frame + 0x18) = a5;  /* 0x1016fe274 */
    *(uint16_t *)(frame + 0x16) = a6;  /* 0x1016fe278 */
    *(uint64_t *)(frame + 0x8) = a7;  /* 0x1016fe27c */
    uint64_t t_e284 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fe284 */
    *(uint64_t *)(frame + 0x0) = t_e284;  /* 0x1016fe288 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe2cc;  /* 0x1016fe298 */
L_1016fe29c:;
L_1016fe2a0:;
    uint64_t t_e2c0 = sub_1016fd65c(t_e284, a1, a2, a3, a4, a5);  /* 0x1016fe2c0 */
    *(uint64_t *)(frame + 0x4c) = t_e2c0;  /* 0x1016fe2c4 */
    goto L_1016fe324;  /* 0x1016fe2c8 */
L_1016fe2cc:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe314;  /* 0x1016fe2dc */
L_1016fe2e0:;
L_1016fe2e4:;
    uint64_t t_e308 = sub_1016fd2b8(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fe308 */
    *(uint64_t *)(frame + 0x4c) = t_e308;  /* 0x1016fe30c */
    goto L_1016fe324;  /* 0x1016fe310 */
L_1016fe314:;
L_1016fe318:;
    *(uint64_t *)(frame + 0x4c) = -1;  /* 0x1016fe31c */
L_1016fe324:;
    return -1;  /* 0x1016fe330 */
}

// ---- 0x1016fe334..0x1016fe4c8 (101 insns) ----
uint64_t sub_1016fe334(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_e480;
L_1016fe334:;
    *(uint64_t *)(frame + 0x44) = a0;  /* 0x1016fe344 */
    *(uint64_t *)(frame + 0x3c) = a1;  /* 0x1016fe348 */
    *(uint64_t *)(frame + 0x34) = a2;  /* 0x1016fe34c */
    *(uint64_t *)(frame + 0x2c) = a3;  /* 0x1016fe350 */
    *(uint64_t *)(frame + 0x24) = a4;  /* 0x1016fe354 */
    *(uint64_t *)(frame + 0x1c) = a5;  /* 0x1016fe358 */
    *(uint16_t *)(frame + 0x1a) = a6;  /* 0x1016fe35c */
    *(uint64_t *)(frame + 0xc) = a7;  /* 0x1016fe360 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe390;  /* 0x1016fe378 */
L_1016fe37c:;
L_1016fe380:;
    *(uint64_t *)(frame + 0x3c) = *(uint64_t *)(a0 + 0x48);  /* 0x1016fe388 */
L_1016fe390:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe3bc;  /* 0x1016fe3a4 */
L_1016fe3a8:;
L_1016fe3ac:;
    *(uint64_t *)(frame + 0x34) = *(uint64_t *)(a0 + 0x48);  /* 0x1016fe3b4 */
L_1016fe3bc:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe400;  /* 0x1016fe3dc */
L_1016fe3e0:;
L_1016fe3e4:;
    *(uint64_t *)(frame + 0x3c) = (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50));  /* 0x1016fe3f8 */
L_1016fe400:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe444;  /* 0x1016fe420 */
L_1016fe424:;
L_1016fe428:;
    *(uint64_t *)(frame + 0x34) = (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50));  /* 0x1016fe43c */
L_1016fe444:;
    *(uint64_t *)(frame + 0x4) = 0;  /* 0x1016fe448 */
    uint64_t t_e480 = sub_1016fe250(a0, (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)) subs (*(uint64_t *)(a0 + 0x48)), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)) subs (*(uint64_t *)(a0 + 0x48)), a3, a4, a5);  /* 0x1016fe480 */
    *(uint64_t *)(frame + 0x0) = t_e480;  /* 0x1016fe484 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe4b8;  /* 0x1016fe494 */
L_1016fe498:;
L_1016fe49c:;
    *(uint64_t *)(a7) = (*(uint64_t *)(a0 + 0x48)) + 0;  /* 0x1016fe4b0 */
L_1016fe4b8:;
    return t_e480;  /* 0x1016fe4c4 */
}

// ---- 0x1016fe4c8..0x1016fe598 (52 insns) ----
uint64_t sub_1016fe4c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_e55c;
L_1016fe4c8:;
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x1016fe4d8 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x1016fe4dc */
    *(uint64_t *)(frame + 0x24) = a2;  /* 0x1016fe4e0 */
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x1016fe4e4 */
    *(uint64_t *)(frame + 0x1c) = a4;  /* 0x1016fe4e8 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016fe4ec */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe524;  /* 0x1016fe4fc */
L_1016fe500:;
L_1016fe504:;
    *(uint64_t *)(frame + 0x0) = a1 subs (0x4 * a2);  /* 0x1016fe51c */
    goto L_1016fe534;  /* 0x1016fe520 */
L_1016fe524:;
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a0 + 0x48);  /* 0x1016fe52c */
L_1016fe534:;
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a0 + 0x48);  /* 0x1016fe538 */
    uint64_t t_e55c = sub_1016fe334(a0, a1, *(uint64_t *)(a0 + 0x48), frame + 0x20, frame + 0x1c, 0x4);  /* 0x1016fe55c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe57c;  /* 0x1016fe56c */
L_1016fe570:;
L_1016fe574:;
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016fe574 */
    goto L_1016fe588;  /* 0x1016fe578 */
L_1016fe57c:;
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016fe580 */
L_1016fe588:;
    return 0;  /* 0x1016fe594 */
}

// ---- 0x1016fe598..0x1016fe674 (55 insns) ----
uint64_t sub_1016fe598(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_e638;
L_1016fe598:;
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x1016fe5a8 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x1016fe5ac */
    *(uint64_t *)(frame + 0x24) = a2;  /* 0x1016fe5b0 */
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x1016fe5b4 */
    *(uint64_t *)(frame + 0x1c) = a4;  /* 0x1016fe5b8 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1016fe5bc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe5f4;  /* 0x1016fe5cc */
L_1016fe5d0:;
L_1016fe5d4:;
    *(uint64_t *)(frame + 0x0) = a1 + (0x4 * a2);  /* 0x1016fe5ec */
    goto L_1016fe610;  /* 0x1016fe5f0 */
L_1016fe5f4:;
    *(uint64_t *)(frame + 0x0) = (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50));  /* 0x1016fe608 */
L_1016fe610:;
    *(uint64_t *)(frame + 0x8) = (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50));  /* 0x1016fe614 */
    uint64_t t_e638 = sub_1016fe334(a0, a1, (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), frame + 0x20, frame + 0x1c, 0x4);  /* 0x1016fe638 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe658;  /* 0x1016fe648 */
L_1016fe64c:;
L_1016fe650:;
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016fe650 */
    goto L_1016fe664;  /* 0x1016fe654 */
L_1016fe658:;
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016fe65c */
L_1016fe664:;
    return 0;  /* 0x1016fe670 */
}

// ---- 0x1016fe674..0x1016feabc (274 insns) ----
uint64_t sub_1016fe674(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_e698;
    uint64_t t_e6a4;
    uint64_t t_e754;
    uint64_t t_e8d4;
    uint64_t t_e944;
    uint64_t t_e97c;
    uint64_t t_e9b0;
L_1016fe674:;
    *(uint64_t *)(frame + 0x9c) = a0;  /* 0x1016fe684 */
    *(uint64_t *)(frame + 0x94) = a1;  /* 0x1016fe688 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1016fe68c */
    *(uint64_t *)(frame + 0x8c) = 0;  /* 0x1016fe690 */
    uint64_t t_e698 = sub_1016fdb74(a0, a1, a2, a3, a4, a5);  /* 0x1016fe698 */
    *(uint64_t *)(frame + 0x84) = t_e698;  /* 0x1016fe69c */
    uint64_t t_e6a4 = sub_1016fdb8c(a0, a1, a2, a3, a4, a5);  /* 0x1016fe6a4 */
    *(uint64_t *)(frame + 0x7c) = t_e6a4;  /* 0x1016fe6a8 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe800;  /* 0x1016fe6b8 */
L_1016fe6bc:;
L_1016fe6c0:;
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(t_e698 + 0x10);  /* 0x1016fe6c8 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(t_e698 + 0x14);  /* 0x1016fe6d4 */
    *(uint64_t *)(frame + 0x5c) = 0;  /* 0x1016fe6dc */
    *(uint64_t *)(frame + 0x64) = frame + 0x5c;  /* 0x1016fe6e4 */
    *(uint64_t *)(frame + 0x6c) = 0;  /* 0x1016fe6e8 */
    *(uint64_t *)(frame + 0x70) = 0x20;  /* 0x1016fe6f0 */
    *(uint64_t *)(frame + 0x74) = 0;  /* 0x1016fe6f4 */
    /* 0x1016fe714: pacda x16, x17 */
    *(uint64_t *)(frame + 0x2c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fe718 */
    *(uint64_t *)(frame + 0x34) = 0x42000000;  /* 0x1016fe720 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1016fe724 */
    *(uint64_t *)(frame + 0x3c) = 0x1016fe9ec;  /* 0x1016fe738 */
    *(uint64_t *)(frame + 0x44) = 0x1019354a8;  /* 0x1016fe744 */
    *(uint64_t *)(frame + 0x54) = a1;  /* 0x1016fe74c */
    *(uint64_t *)(frame + 0x4c) = frame + 0x5c;  /* 0x1016fe750 */
    uint64_t t_e754 = sub_1016fad3c(t_e698, frame + 0x2c, a2, a3, a4, a5);  /* 0x1016fe754 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7d0;  /* 0x1016fe760 */
L_1016fe764:;
L_1016fe768:;
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7cc;  /* 0x1016fe780 */
L_1016fe784:;
L_1016fe788:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7cc;  /* 0x1016fe7ac */
L_1016fe7b0:;
L_1016fe7b4:;
    *(uint64_t *)(frame + 0xa4) = 0;  /* 0x1016fe7bc */
    *(uint64_t *)(frame + 0x28) = 0x1;  /* 0x1016fe7c4 */
    goto L_1016fe7d8;  /* 0x1016fe7c8 */
L_1016fe7cc:;
L_1016fe7d0:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1016fe7d0 */
L_1016fe7d8:;
    __Block_object_dispose(frame + 0x5c, 0x8, a2);  /* 0x1016fe7e0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7fc;  /* 0x1016fe7f0 */
L_1016fe7f4:;
L_1016fe7f8:;
    goto L_1016fe9dc;  /* 0x1016fe7f8 */
L_1016fe7fc:;
    goto L_1016fe834;  /* 0x1016fe7fc */
L_1016fe800:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe830;  /* 0x1016fe80c */
L_1016fe810:;
L_1016fe814:;
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(t_e6a4 + 0x54);  /* 0x1016fe81c */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(t_e6a4 + 0x58);  /* 0x1016fe828 */
L_1016fe830:;
L_1016fe834:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe9d4;  /* 0x1016fe848 */
L_1016fe84c:;
L_1016fe850:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe918;  /* 0x1016fe860 */
L_1016fe864:;
L_1016fe868:;
    *(uint64_t *)(frame + 0x1c) = a1;  /* 0x1016fe86c */
L_1016fe874:;
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x1016fe88c */
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe8c0;  /* 0x1016fe890 */
L_1016fe894:;
L_1016fe898:;
    *(uint64_t *)(frame + 0x0) = (lo ? 1 : 0);  /* 0x1016fe8b8 */
L_1016fe8c0:;
    if ((((lo ? 1 : 0) >> 0) & 1) == 0) goto L_1016fe914;  /* 0x1016fe8c4 */
L_1016fe8c8:;
L_1016fe8cc:;
    uint64_t t_e8d4 = sub_1016fe020(a0, a1, a2, a3, a4, a5);  /* 0x1016fe8d4 */
    *(uint64_t *)(frame + 0x18) = t_e8d4;  /* 0x1016fe8d8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe904;  /* 0x1016fe8f0 */
L_1016fe8f4:;
L_1016fe8f8:;
    *(uint64_t *)(frame + 0xa4) = a1;  /* 0x1016fe8fc */
    goto L_1016fe9dc;  /* 0x1016fe900 */
L_1016fe904:;
    *(uint64_t *)(frame + 0x1c) = a1 subs 0x4;  /* 0x1016fe90c */
    goto L_1016fe874;  /* 0x1016fe910 */
L_1016fe914:;
    goto L_1016fe9d0;  /* 0x1016fe914 */
L_1016fe918:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe9cc;  /* 0x1016fe924 */
L_1016fe928:;
L_1016fe92c:;
    uint64_t t_e944 = sub_1016fe4c8(a0, a1, 0x0, 0x910003fd, -8387585, a5);  /* 0x1016fe944 */
    *(uint64_t *)(frame + 0xc) = t_e944;  /* 0x1016fe948 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe9c8;  /* 0x1016fe958 */
L_1016fe95c:;
L_1016fe960:;
    uint64_t t_e97c = sub_1016fe4c8(a0, t_e944, 0xa, 0x29a003e0, 0x3be003e0, a5);  /* 0x1016fe97c */
    *(uint64_t *)(frame + 0x4) = t_e97c;  /* 0x1016fe980 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe9bc;  /* 0x1016fe990 */
L_1016fe994:;
L_1016fe998:;
    uint64_t t_e9b0 = sub_1016fe4c8(a0, t_e944, 0xa, 0xd10003ff, -8387585, a5);  /* 0x1016fe9b0 */
    *(uint64_t *)(frame + 0x4) = t_e9b0;  /* 0x1016fe9b4 */
L_1016fe9bc:;
    *(uint64_t *)(frame + 0xa4) = t_e9b0;  /* 0x1016fe9c0 */
    goto L_1016fe9dc;  /* 0x1016fe9c4 */
L_1016fe9c8:;
L_1016fe9cc:;
L_1016fe9d0:;
L_1016fe9d4:;
    *(uint64_t *)(frame + 0xa4) = 0;  /* 0x1016fe9d4 */
L_1016fe9dc:;
    return 0;  /* 0x1016fe9e8 */
    *(uint64_t *)(frame + 0x94) = 0;  /* 0x1016fe9f0 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1016fe9f8 */
    *(uint64_t *)(frame + 0xac) = t_e944;  /* 0x1016fe9fc */
    *(uint64_t *)(frame + 0xa4) = 0xa;  /* 0x1016fea00 */
    *(uint64_t *)(frame + 0x9c) = 0;  /* 0x1016fea08 */
    if ((((hi ? 1 : 0) >> 0) & 1) != 0) goto L_1016fea3c;  /* 0x1016fea1c */
L_1016fea20:;
L_1016fea24:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = t_e944;  /* 0x1016fea34 */
    goto L_1016fea4c;  /* 0x1016fea38 */
L_1016fea3c:;
    *(uint8_t *)(0xa) = 0x1;  /* 0x1016fea44 */
L_1016fea4c:;
    return 0;  /* 0x1016fea50 */
L_1016fea54:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1016fea58 */
    *(uint64_t *)(frame + 0xac) = t_e944;  /* 0x1016fea5c */
    *(uint64_t *)(frame + 0xa8) = 0x0;  /* 0x1016fea78 */
    if ((((lo ? 1 : 0) >> 0) & 1) != 0) goto L_1016feaac;  /* 0x1016fea7c */
L_1016fea80:;
L_1016fea84:;
    *(uint64_t *)(frame + 0xa8) = (lo ? 1 : 0);  /* 0x1016feaa4 */
L_1016feaac:;
    return (lo ? 1 : 0) & 0x1;  /* 0x1016feab8 */
}

// ---- 0x1016feabc..0x1016feb1c (24 insns) ----
uint64_t sub_1016feabc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_eaf0;
    uint64_t t_eb04;
L_1016feabc:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016feacc */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016feaf8;  /* 0x1016feae0 */
L_1016feae4:;
L_1016feae8:;
    uint64_t t_eaf0 = sub_1016fd264(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016feaf0 */
L_1016feaf8:;
    uint64_t t_eb04 = sub_1016fe11c(a0, 0x0, a2, a3, a4, a5);  /* 0x1016feb04 */
    _free(a0);  /* 0x1016feb0c */
    return 0;  /* 0x1016feb18 */
}

// ---- 0x1016feb1c..0x1016febe0 (49 insns) ----
uint64_t sub_1016feb1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_eb7c;
L_1016feb1c:;
    *(uint64_t *)(frame + 0x23) = a0;  /* 0x1016feb2c */
    *(uint64_t *)(frame + 0x1b) = a1;  /* 0x1016feb30 */
    *(uint64_t *)(frame + 0x13) = a2;  /* 0x1016feb34 */
    *(uint64_t *)(frame + 0xb) = a3;  /* 0x1016feb38 */
    *(uint64_t *)(frame + 0x3) = a4;  /* 0x1016feb3c */
    *(uint16_t *)(frame + 0x1) = *(uint16_t *)(a3 + 0x20);  /* 0x1016feb48 */
L_1016feb50:;
    uint64_t t_eb7c = sub_1016fe334(a0, a1, a2, *(uint64_t *)(a3 + 0x8), *(uint64_t *)(a3 + 0x10), *(uint64_t *)(a3 + 0x18));  /* 0x1016feb7c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016febd4;  /* 0x1016feb88 */
L_1016feb8c:;
L_1016feb90:;
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016feb94 */
    /* indirect call through *(uint64_t *)(a4 + 0x10) */  /* 0x1016feba8 */
    if (((*(uint8_t *)(frame + 0x0) >> 0) & 1) == 0) goto L_1016febbc;  /* 0x1016febb0 */
L_1016febb4:;
L_1016febb8:;
    goto L_1016febd4;  /* 0x1016febb8 */
L_1016febbc:;
    *(uint64_t *)(frame + 0x1b) = a1 + (*(uint16_t *)(frame + 0x1));  /* 0x1016febcc */
    goto L_1016feb50;  /* 0x1016febd0 */
L_1016febd4:;
    return a4;  /* 0x1016febdc */
}

// ---- 0x1016febe0..0x1016fec54 (29 insns) ----
uint64_t sub_1016febe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_ec04;
L_1016febe0:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x1016febf0 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016febf4 */
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x1016febf8 */
    *(uint16_t *)(frame + 0xe) = a3;  /* 0x1016febfc */
    uint64_t t_ec04 = (uint64_t)_malloc(0x28);  /* 0x1016fec04 */
    *(uint64_t *)(frame + 0x0) = t_ec04;  /* 0x1016fec08 */
    *(uint64_t *)(t_ec04) = 0;  /* 0x1016fec10 */
    *(uint64_t *)(t_ec04 + 0x8) = a0;  /* 0x1016fec1c */
    *(uint64_t *)(t_ec04 + 0x10) = a1;  /* 0x1016fec28 */
    *(uint64_t *)(t_ec04 + 0x18) = a2;  /* 0x1016fec34 */
    *(uint16_t *)(t_ec04 + 0x20) = *(uint16_t *)(frame + 0xe);  /* 0x1016fec40 */
    return t_ec04;  /* 0x1016fec50 */
}

// ---- 0x1016fec54..0x1016fed30 (55 insns) ----
uint64_t sub_1016fec54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_ec90;
    uint64_t t_ecb0;
    uint64_t t_ed04;
L_1016fec54:;
    *(uint64_t *)(frame + 0x31) = a0;  /* 0x1016fec64 */
    *(uint64_t *)(frame + 0x29) = a1;  /* 0x1016fec68 */
    *(uint64_t *)(frame + 0x21) = a2;  /* 0x1016fec6c */
    *(uint64_t *)(frame + 0x19) = a3;  /* 0x1016fec70 */
    *(uint64_t *)(frame + 0x11) = a4;  /* 0x1016fec74 */
    *(uint64_t *)(frame + 0x9) = 0;  /* 0x1016fec78 */
    *(uint64_t *)(frame + 0x1) = 0;  /* 0x1016fec7c */
L_1016fec84:;
    uint64_t t_ec90 = sub_1016fddb0(a0, 0, frame + 0x9, a3, a4, a5);  /* 0x1016fec90 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fed24;  /* 0x1016fec9c */
L_1016feca0:;
L_1016feca4:;
    uint64_t t_ecb0 = (uint64_t)_strcmp(0, *(uint64_t *)(a3 + 0x8));  /* 0x1016fecb0 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fed00;  /* 0x1016fecbc */
L_1016fecc0:;
L_1016fecc4:;
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1016fecc8 */
    /* indirect call through *(uint64_t *)(a4 + 0x10) */  /* 0x1016fece8 */
    if (((*(uint8_t *)(frame + 0x0) >> 0) & 1) == 0) goto L_1016fecfc;  /* 0x1016fecf0 */
L_1016fecf4:;
L_1016fecf8:;
    goto L_1016fed24;  /* 0x1016fecf8 */
L_1016fecfc:;
L_1016fed00:;
    uint64_t t_ed04 = (uint64_t)_strlen(*(uint64_t *)(frame + 0x9));  /* 0x1016fed04 */
    *(uint64_t *)(frame + 0x1) = t_ed04 + 0x1 + 0x0;  /* 0x1016fed14 */
    _free(*(uint64_t *)(frame + 0x9));  /* 0x1016fed1c */
    goto L_1016fec84;  /* 0x1016fed20 */
L_1016fed24:;
    return 0;  /* 0x1016fed2c */
}

// ---- 0x1016fed30..0x1016fed7c (19 insns) ----
uint64_t sub_1016fed30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_ed48;
    uint64_t t_ed60;
L_1016fed30:;
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1016fed40 */
    uint64_t t_ed48 = (uint64_t)_malloc(0x10);  /* 0x1016fed48 */
    *(uint64_t *)(frame + 0x0) = t_ed48;  /* 0x1016fed4c */
    *(uint64_t *)(t_ed48) = 0x1;  /* 0x1016fed58 */
    uint64_t t_ed60 = (uint64_t)_strdup(a0, a1, a2);  /* 0x1016fed60 */
    *(uint64_t *)(t_ed48 + 0x8) = t_ed60;  /* 0x1016fed68 */
    return t_ed48;  /* 0x1016fed78 */
}

// ---- 0x1016fed7c..0x1016feee4 (90 insns) ----
uint64_t sub_1016fed7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_eed0;
L_1016fed7c:;
    *(uint64_t *)(frame + 0x60) = a0;  /* 0x1016fed8c */
    *(uint64_t *)(frame + 0x58) = a1;  /* 0x1016fed90 */
    *(uint64_t *)(frame + 0x50) = a2;  /* 0x1016fed94 */
    *(uint64_t *)(frame + 0x48) = a3;  /* 0x1016fed98 */
    *(uint64_t *)(frame + 0x40) = a4;  /* 0x1016fed9c */
    *(uint64_t *)(frame + 0x3c) = 0;  /* 0x1016feda0 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fedc0;  /* 0x1016fedb4 */
L_1016fedb8:;
L_1016fedbc:;
    goto L_1016feed8;  /* 0x1016fedbc */
L_1016fedc0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fede8;  /* 0x1016fedd0 */
L_1016fedd4:;
L_1016fedd8:;
    *(uint64_t *)(frame + 0x3c) = 0x1;  /* 0x1016fede0 */
L_1016fede8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fee14;  /* 0x1016fedf8 */
L_1016fedfc:;
L_1016fee00:;
    *(uint64_t *)(frame + 0x3c) = 0xfd;  /* 0x1016fee0c */
L_1016fee14:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fee3c;  /* 0x1016fee24 */
L_1016fee28:;
L_1016fee2c:;
    *(uint64_t *)(frame + 0x3c) = 0xffd;  /* 0x1016fee34 */
L_1016fee3c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fee64;  /* 0x1016fee4c */
L_1016fee50:;
L_1016fee54:;
    *(uint64_t *)(frame + 0x3c) = 0x1ffd;  /* 0x1016fee5c */
L_1016fee64:;
    /* 0x1016fee84: pacda x16, x17 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fee88 */
    *(uint64_t *)(frame + 0x8) = 0x42000000;  /* 0x1016fee90 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x1016fee94 */
    *(uint64_t *)(frame + 0x10) = 0x1016feee4;  /* 0x1016feea8 */
    *(uint64_t *)(frame + 0x18) = 0x1019354d8;  /* 0x1016feeb4 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x1016feebc */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x1016feec4 */
    *(uint64_t *)(frame + 0x20) = a4;  /* 0x1016feecc */
    uint64_t t_eed0 = sub_1016ffe50(a0, 0x1ffd, frame + 0x0, a3, a4, a5);  /* 0x1016feed0 */
L_1016feed8:;
    return t_eed0;  /* 0x1016feee0 */
}

// ---- 0x1016feee4..0x1016fefbc (54 insns) ----
uint64_t sub_1016feee4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
L_1016feee4:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016feef4 */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1016feefc */
    *(uint64_t *)(frame + 0x34) = a1;  /* 0x1016fef00 */
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x1016fef04 */
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x1016fef08 */
    *(uint64_t *)(frame + 0x18) = a4;  /* 0x1016fef0c */
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016fef14 */
    *(uint8_t *)(frame + 0xf) = 0;  /* 0x1016fef18 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fef60;  /* 0x1016fef2c */
L_1016fef30:;
L_1016fef34:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x10) */  /* 0x1016fef50 */
    *(uint8_t *)(frame + 0xf) = (*(uint64_t *)(a0 + 0x30)) & 0x1;  /* 0x1016fef58 */
    goto L_1016fef84;  /* 0x1016fef5c */
L_1016fef60:;
    *(uint8_t *)(frame + 0xf) = (eq ? 1 : 0) & 0x1;  /* 0x1016fef7c */
L_1016fef84:;
    if (((*(uint8_t *)(frame + 0xf) >> 0) & 1) == 0) goto L_1016fefb0;  /* 0x1016fef88 */
L_1016fef8c:;
L_1016fef90:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x10) */  /* 0x1016fefa8 */
L_1016fefb0:;
    return *(uint64_t *)(a0 + 0x20);  /* 0x1016fefb8 */
}

// ---- 0x1016fefbc..0x1016ff08c (52 insns) ----
uint64_t sub_1016fefbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_efe8;
    uint64_t t_f018;
    uint64_t t_f078;
L_1016fefbc:;
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1016fefcc */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x1016fefd0 */
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x1016fefd4 */
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x1016fefd8 */
    *(uint64_t *)(frame + 0x18) = a4;  /* 0x1016fefdc */
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x1016fefe0 */
    uint64_t t_efe8 = sub_1016fdb74(a0, a1, a2, a3, a4, a5);  /* 0x1016fefe8 */
    *(uint64_t *)(frame + 0x8) = t_efe8;  /* 0x1016fefec */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff014;  /* 0x1016feffc */
L_1016ff000:;
L_1016ff004:;
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(t_efe8 + 0x10);  /* 0x1016ff00c */
    goto L_1016ff048;  /* 0x1016ff010 */
L_1016ff014:;
    uint64_t t_f018 = sub_1016fdb8c(a0, a1, a2, a3, a4, a5);  /* 0x1016ff018 */
    *(uint64_t *)(frame + 0x0) = t_f018;  /* 0x1016ff01c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff044;  /* 0x1016ff02c */
L_1016ff030:;
L_1016ff034:;
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(t_f018 + 0x54);  /* 0x1016ff03c */
L_1016ff044:;
L_1016ff048:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff080;  /* 0x1016ff05c */
L_1016ff060:;
L_1016ff064:;
    uint64_t t_f078 = sub_1016fed7c(a0, a1, a2, a3, a4, a5);  /* 0x1016ff078 */
L_1016ff080:;
    return t_f078;  /* 0x1016ff088 */
}

// ---- 0x1016ff08c..0x1016ff120 (37 insns) ----
uint64_t sub_1016ff08c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_f0a8;
L_1016ff08c:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016ff09c */
    *(uint64_t *)(frame + 0xc) = a1;  /* 0x1016ff0a0 */
    uint64_t t_f0a8 = (uint64_t)_malloc(0x28);  /* 0x1016ff0a8 */
    *(uint64_t *)(frame + 0x0) = t_f0a8;  /* 0x1016ff0ac */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff0cc;  /* 0x1016ff0bc */
L_1016ff0c0:;
L_1016ff0c4:;
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1016ff0c4 */
    goto L_1016ff110;  /* 0x1016ff0c8 */
L_1016ff0cc:;
    ___memset_chk(t_f0a8, 0x0, 0x28);  /* 0x1016ff0dc */
    *(uint64_t *)(t_f0a8) = 0x2;  /* 0x1016ff0e8 */
    *(uint64_t *)(t_f0a8 + 0x8) = a0;  /* 0x1016ff0f4 */
    *(uint64_t *)(t_f0a8 + 0x20) = a1;  /* 0x1016ff100 */
    *(uint64_t *)(frame + 0x18) = t_f0a8;  /* 0x1016ff108 */
L_1016ff110:;
    return t_f0a8;  /* 0x1016ff11c */
}

// ---- 0x1016ff120..0x1016ff178 (22 insns) ----
uint64_t sub_1016ff120(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1016ff120:;
    *(uint64_t *)(frame + 0x4) = a0;  /* 0x1016ff130 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0);  /* 0x1016ff13c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff164;  /* 0x1016ff14c */
L_1016ff150:;
L_1016ff154:;
    _free(*(uint64_t *)(a0 + 0x8));  /* 0x1016ff15c */
L_1016ff164:;
    _free(a0);  /* 0x1016ff168 */
    return 0;  /* 0x1016ff174 */
}

// ---- 0x1016ff178..0x1016ff29c (73 insns) ----
uint64_t sub_1016ff178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_f250;
    uint64_t t_f26c;
    uint64_t t_f288;
L_1016ff178:;
    *(uint64_t *)(frame + 0x2c) = a0;  /* 0x1016ff188 */
    *(uint64_t *)(frame + 0x24) = a1;  /* 0x1016ff18c */
    *(uint64_t *)(frame + 0x1c) = a2;  /* 0x1016ff190 */
    *(uint64_t *)(frame + 0x14) = a3;  /* 0x1016ff194 */
    *(uint64_t *)(frame + 0xc) = a4;  /* 0x1016ff198 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff1c0;  /* 0x1016ff1a8 */
L_1016ff1ac:;
L_1016ff1b0:;
    *(uint64_t *)(frame + 0x24) = *(uint64_t *)(a0 + 0x48);  /* 0x1016ff1b8 */
L_1016ff1c0:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff1f0;  /* 0x1016ff1cc */
L_1016ff1d0:;
L_1016ff1d4:;
    *(uint64_t *)(frame + 0x1c) = (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50));  /* 0x1016ff1e8 */
L_1016ff1f0:;
    *(uint64_t *)(frame + 0x4) = a3;  /* 0x1016ff1f4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a3);  /* 0x1016ff200 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff23c;  /* 0x1016ff20c */
L_1016ff210:;
L_1016ff214:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff258;  /* 0x1016ff220 */
L_1016ff224:;
L_1016ff228:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff274;  /* 0x1016ff234 */
L_1016ff238:;
    goto L_1016ff290;  /* 0x1016ff238 */
L_1016ff23c:;
    uint64_t t_f250 = sub_1016feb1c(a0, *(uint64_t *)(a0 + 0x48), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), a3, a4, a5);  /* 0x1016ff250 */
    goto L_1016ff290;  /* 0x1016ff254 */
L_1016ff258:;
    uint64_t t_f26c = sub_1016fec54(a0, *(uint64_t *)(a0 + 0x48), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), a3, a4, a5);  /* 0x1016ff26c */
    goto L_1016ff290;  /* 0x1016ff270 */
L_1016ff274:;
    uint64_t t_f288 = sub_1016fefbc(a0, *(uint64_t *)(a0 + 0x48), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), a3, a4, a5);  /* 0x1016ff288 */
L_1016ff290:;
    return t_f288;  /* 0x1016ff298 */
}

// ---- 0x1016ff29c..0x1016ff2dc (16 insns) ----
uint64_t sub_1016ff29c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_f2cc;
L_1016ff29c:;
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x1016ff2ac */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016ff2b0 */
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x1016ff2b4 */
    uint64_t t_f2cc = sub_1016ff178(a0, -1, -1, a1, a2, a5);  /* 0x1016ff2cc */
    return t_f2cc;  /* 0x1016ff2d8 */
}

// ---- 0x1016ff2dc..0x1016ff56c (164 insns) ----
uint64_t sub_1016ff2dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_f3c4;
    uint64_t t_f3dc;
    uint64_t t_f408;
    uint64_t t_f42c;
    uint64_t t_f45c;
    uint64_t t_f484;
    uint64_t t_f4b4;
L_1016ff2dc:;
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016ff2f8 */
    *(uint64_t *)(frame + 0x58) = a1;  /* 0x1016ff2fc */
    *(uint64_t *)(frame + 0x60) = a2;  /* 0x1016ff300 */
    *(uint64_t *)(frame + 0x48) = a1;  /* 0x1016ff308 */
    *(uint64_t *)(frame + 0x50) = a2;  /* 0x1016ff310 */
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1016ff314 */
    *(uint64_t *)(frame + 0x38) = a3;  /* 0x1016ff318 */
    *(uint64_t *)(frame + 0x30) = a4;  /* 0x1016ff31c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff34c;  /* 0x1016ff330 */
L_1016ff334:;
L_1016ff338:;
    *(uint64_t *)(frame + 0x57) = 0x0;  /* 0x1016ff344 */
    goto L_1016ff52c;  /* 0x1016ff348 */
L_1016ff34c:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff384;  /* 0x1016ff35c */
L_1016ff360:;
L_1016ff364:;
    _printf(0x10191ea7a, a1, a2);  /* 0x1016ff36c */
    *(uint64_t *)(frame + 0x57) = 0x0;  /* 0x1016ff37c */
    goto L_1016ff52c;  /* 0x1016ff380 */
L_1016ff384:;
L_1016ff388:;
    *(uint16_t *)(frame + 0x2e) = a2 & 0x1f;  /* 0x1016ff390 */
    *(uint64_t *)(frame + 0x20) = a3 subs 0x4;  /* 0x1016ff39c */
L_1016ff3a4:;
    if ((((ls ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff504;  /* 0x1016ff3b4 */
L_1016ff3b8:;
L_1016ff3bc:;
    uint64_t t_f3c4 = sub_1016fe020(a0, a3 subs 0x4, a2, a3, a4, a5);  /* 0x1016ff3c4 */
    *(uint64_t *)(frame + 0x1c) = t_f3c4;  /* 0x1016ff3c8 */
    uint64_t t_f3dc = sub_1017022dc(t_f3c4, frame + 0x10, frame + 0x4, 0x0, a4, a5);  /* 0x1016ff3dc */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff3f4;  /* 0x1016ff3e8 */
L_1016ff3ec:;
L_1016ff3f0:;
    goto L_1016ff4d0;  /* 0x1016ff3f0 */
L_1016ff3f4:;
    uint64_t t_f408 = sub_101701adc(t_f3c4, frame + 0x10, 0x0, 0x0, 0x0, a5);  /* 0x1016ff408 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff420;  /* 0x1016ff414 */
L_1016ff418:;
L_1016ff41c:;
    goto L_1016ff4d0;  /* 0x1016ff41c */
L_1016ff420:;
    uint64_t t_f42c = sub_101701ed0(t_f3c4, frame + 0x10, frame + 0x4, 0x0, 0x0, a5);  /* 0x1016ff42c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff444;  /* 0x1016ff438 */
L_1016ff43c:;
L_1016ff440:;
    goto L_1016ff4d0;  /* 0x1016ff440 */
L_1016ff444:;
    uint64_t t_f45c = sub_101702b50(t_f3c4, frame + 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x1016ff45c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff474;  /* 0x1016ff468 */
L_1016ff46c:;
L_1016ff470:;
    goto L_1016ff4d0;  /* 0x1016ff470 */
L_1016ff474:;
    uint64_t t_f484 = sub_101703484(t_f3c4, a3 subs 0x4, 0x0, frame + 0x10, 0x0, 0x0);  /* 0x1016ff484 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff49c;  /* 0x1016ff490 */
L_1016ff494:;
L_1016ff498:;
    goto L_1016ff4d0;  /* 0x1016ff498 */
L_1016ff49c:;
    uint64_t t_f4b4 = sub_10170309c(t_f3c4, frame + 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x1016ff4b4 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff4cc;  /* 0x1016ff4c0 */
L_1016ff4c4:;
L_1016ff4c8:;
    goto L_1016ff4d0;  /* 0x1016ff4c8 */
L_1016ff4cc:;
    goto L_1016ff4f4;  /* 0x1016ff4cc */
L_1016ff4d0:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff4f0;  /* 0x1016ff4e4 */
L_1016ff4e8:;
L_1016ff4ec:;
    goto L_1016ff518;  /* 0x1016ff4ec */
L_1016ff4f0:;
L_1016ff4f4:;
    *(uint64_t *)(frame + 0x20) = (a3 subs 0x4) subs 0x4;  /* 0x1016ff4fc */
    goto L_1016ff3a4;  /* 0x1016ff500 */
L_1016ff504:;
    *(uint64_t *)(frame + 0x57) = 0x0;  /* 0x1016ff510 */
    goto L_1016ff52c;  /* 0x1016ff514 */
L_1016ff518:;
    *(uint64_t *)(frame + 0x57) = 0x1;  /* 0x1016ff524 */
L_1016ff52c:;
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1016ff530 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff558;  /* 0x1016ff54c */
L_1016ff550:;
L_1016ff554:;
    ___stack_chk_fail(t_f4b4, frame + 0x10, 0x0);  /* 0x1016ff554 */
L_1016ff558:;
    return 0x1;  /* 0x1016ff568 */
}

// ---- 0x1016ff56c..0x1016ff6b8 (83 insns) ----
uint64_t sub_1016ff56c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_f590;
    uint64_t t_f5b4;
    uint64_t t_f5e0;
    uint64_t t_f60c;
    uint64_t t_f634;
    uint64_t t_f67c;
    uint64_t t_f690;
L_1016ff56c:;
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1016ff57c */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x1016ff580 */
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x1016ff584 */
    uint64_t t_f590 = sub_1016fe020(a0, a2, a2, a3, a4, a5);  /* 0x1016ff590 */
    *(uint64_t *)(frame + 0x24) = t_f590;  /* 0x1016ff594 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1016ff59c */
    uint64_t t_f5b4 = sub_101702b50(t_f590, 0x0, 0x0, frame + 0x18, 0x0, 0x0);  /* 0x1016ff5b4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff668;  /* 0x1016ff5c0 */
L_1016ff5c4:;
L_1016ff5c8:;
    uint64_t t_f5e0 = sub_10170309c(t_f590, 0x0, 0x0, frame + 0x18, 0x0, 0x0);  /* 0x1016ff5e0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff664;  /* 0x1016ff5ec */
L_1016ff5f0:;
L_1016ff5f4:;
    uint64_t t_f60c = sub_101703234(t_f590, 0x0, 0x0, frame + 0x18, 0x0, 0x0);  /* 0x1016ff60c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff660;  /* 0x1016ff618 */
L_1016ff61c:;
L_1016ff620:;
    *(uint16_t *)(frame + 0x16) = 0;  /* 0x1016ff624 */
    uint64_t t_f634 = sub_1017022dc(t_f590, 0x0, 0x0, frame + 0x16, 0x0, 0x0);  /* 0x1016ff634 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff654;  /* 0x1016ff640 */
L_1016ff644:;
L_1016ff648:;
    *(uint64_t *)(frame + 0x18) = *(uint16_t *)(frame + 0x16);  /* 0x1016ff64c */
    goto L_1016ff65c;  /* 0x1016ff650 */
L_1016ff654:;
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x1016ff654 */
    goto L_1016ff6a8;  /* 0x1016ff658 */
L_1016ff65c:;
L_1016ff660:;
L_1016ff664:;
L_1016ff668:;
    *(uint64_t *)(frame + 0x0) = frame + 0x8;  /* 0x1016ff66c */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1016ff670 */
    uint64_t t_f67c = sub_1016fe020(a0, a1, 0x0, frame + 0x16, 0x0, 0x0);  /* 0x1016ff67c */
    uint64_t t_f690 = sub_1017015e4(t_f67c, a1, frame + 0x8, 0x0, 0x0, 0x0);  /* 0x1016ff690 */
    *(uint64_t *)(frame + 0x40) = *(uint16_t *)(frame + 0x16) + 0x0;  /* 0x1016ff6a0 */
L_1016ff6a8:;
    return *(uint16_t *)(frame + 0x16) + 0x0;  /* 0x1016ff6b4 */
}

// ---- 0x1016ff6b8..0x1016ffb84 (307 insns) ----
uint64_t sub_1016ff6b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_f6f4;
    uint64_t t_f71c;
    uint64_t t_f74c;
    uint64_t t_f774;
    uint64_t t_f810;
    uint64_t t_f82c;
    uint64_t t_f8e8;
    uint64_t t_f908;
    uint64_t t_f94c;
    uint64_t t_f98c;
    uint64_t t_f9b4;
    uint64_t t_f9e8;
    uint64_t t_fa08;
    uint64_t t_fa34;
    uint64_t t_fa60;
    uint64_t t_fb08;
    uint64_t t_fb30;
L_1016ff6b8:;
    *(uint64_t *)(frame + 0x20) = frame + 0xac;  /* 0x1016ff6d0 */
    *(uint64_t *)(frame + 0x138) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016ff6e0 */
    *(uint64_t *)(frame + 0xc8) = a0;  /* 0x1016ff6e4 */
    *(uint64_t *)(frame + 0xc0) = a1;  /* 0x1016ff6e8 */
    uint64_t t_f6f4 = sub_1016fe020(a0, a1, a2, a3, a4, a5);  /* 0x1016ff6f4 */
    *(uint64_t *)(frame + 0xbc) = t_f6f4;  /* 0x1016ff6fc */
    *(uint64_t *)(frame + 0xbb) = 0;  /* 0x1016ff700 */
    uint64_t t_f71c = sub_101702b50(t_f6f4, 0x0, frame + 0xac, 0x0, 0x0, 0x0);  /* 0x1016ff71c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff7a8;  /* 0x1016ff728 */
L_1016ff72c:;
L_1016ff730:;
    uint64_t t_f74c = sub_101703234(t_f6f4, 0x0, frame + 0xac, 0x0, 0x0, 0x0);  /* 0x1016ff74c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff7a4;  /* 0x1016ff758 */
L_1016ff75c:;
L_1016ff760:;
    uint64_t t_f774 = sub_1017022dc(t_f6f4, 0x0, frame + 0xac, 0x0, 0x0, 0x0);  /* 0x1016ff774 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff794;  /* 0x1016ff780 */
L_1016ff784:;
L_1016ff788:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016ff78c */
    goto L_1016ffb40;  /* 0x1016ff790 */
L_1016ff794:;
    *(uint64_t *)(frame + 0xbb) = 0x1;  /* 0x1016ff798 */
L_1016ff7a0:;
L_1016ff7a4:;
L_1016ff7a8:;
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x1016ff7b0 */
    *(uint64_t *)(frame + 0xa4) = 0;  /* 0x1016ff7b8 */
    *(uint8_t *)(frame + 0xa2) = 0;  /* 0x1016ff7bc */
    *(uint8_t *)(frame + 0xa3) = 0;  /* 0x1016ff7c0 */
    *(uint8_t *)(frame + 0x90) = 0;  /* 0x1016ff7c4 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1016ff7c8 */
    *(uint8_t *)(frame + 0x80) = 0;  /* 0x1016ff7cc */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1016ff7d0 */
    *(uint16_t *)(frame + 0x78) = *(uint16_t *)(frame + 0xa2);  /* 0x1016ff7d8 */
    *(uint64_t *)(frame + 0x128) = *(uint64_t *)(frame + 0xac);  /* 0x1016ff7f4 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(frame + 0xb4);  /* 0x1016ff7fc */
    *(uint64_t *)(frame + 0x0) = frame + 0xa4;  /* 0x1016ff80c */
    uint64_t t_f810 = sub_101701328(*(uint64_t *)(frame + 0x78), *(uint64_t *)(frame + 0x90), 0, *(uint64_t *)(frame + 0x80), 0, *(uint64_t *)(frame + 0xac));  /* 0x1016ff810 */
    uint64_t t_f82c = sub_1016fe4c8(a0, a1, 0x64, 0, 0, *(uint64_t *)(frame + 0xac));  /* 0x1016ff82c */
    *(uint64_t *)(frame + 0x70) = t_f82c;  /* 0x1016ff830 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff854;  /* 0x1016ff840 */
L_1016ff844:;
L_1016ff848:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016ff84c */
    goto L_1016ffb40;  /* 0x1016ff850 */
L_1016ff854:;
    if (((0x1 >> 0) & 1) != 0) goto L_1016ffae0;  /* 0x1016ff858 */
L_1016ff85c:;
L_1016ff860:;
    *(uint64_t *)(frame + 0x6c) = (a1 subs t_f82c) / 0x4 subs 0x1;  /* 0x1016ff87c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffadc;  /* 0x1016ff88c */
L_1016ff890:;
L_1016ff894:;
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x1016ff89c */
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x1016ff8a4 */
    *(uint8_t *)(frame + 0x50) = 0;  /* 0x1016ff8a8 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1016ff8ac */
    *(uint64_t *)(frame + 0x118) = *(uint64_t *)(frame + 0xac);  /* 0x1016ff8b4 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(frame + 0xb4);  /* 0x1016ff8bc */
    *(uint64_t *)(frame + 0x108) = *(uint64_t *)(frame + 0xac);  /* 0x1016ff8cc */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0xb4);  /* 0x1016ff8d4 */
    uint64_t t_f8e8 = sub_101701ff0(*(uint64_t *)(frame + 0xac), *(uint32_t *)(frame + 0xb4), *(uint64_t *)(frame + 0xac), *(uint32_t *)(frame + 0xb4), *(uint64_t *)(frame + 0x50), 0);  /* 0x1016ff8e8 */
    uint64_t t_f908 = sub_1016fe4c8(a0, a1 subs 0x4, (a1 subs t_f82c) / 0x4 subs 0x1, 0, 0, 0);  /* 0x1016ff908 */
    *(uint64_t *)(frame + 0x48) = t_f908;  /* 0x1016ff90c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffad8;  /* 0x1016ff91c */
L_1016ff920:;
L_1016ff924:;
    *(uint64_t *)(frame + 0xf8) = *(uint64_t *)(frame + 0xac);  /* 0x1016ff938 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(frame + 0xb4);  /* 0x1016ff940 */
    uint64_t t_f94c = sub_1016ff2dc(a0, *(uint64_t *)(frame + 0xac), *(uint32_t *)(frame + 0xb4), a1, t_f908, 0);  /* 0x1016ff94c */
    if (((t_f94c >> 0) & 1) == 0) goto L_1016ff964;  /* 0x1016ff950 */
L_1016ff954:;
L_1016ff958:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016ff95c */
    goto L_1016ffb40;  /* 0x1016ff960 */
L_1016ff964:;
    *(uint64_t *)(frame + 0xe8) = *(uint64_t *)(frame + 0xac);  /* 0x1016ff978 */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(frame + 0xb4);  /* 0x1016ff980 */
    uint64_t t_f98c = sub_1016ff2dc(a0, *(uint64_t *)(frame + 0xac), *(uint32_t *)(frame + 0xb4), t_f908, t_f82c, 0);  /* 0x1016ff98c */
    if (((t_f98c >> 0) & 1) == 0) goto L_1016ff9a4;  /* 0x1016ff990 */
L_1016ff994:;
L_1016ff998:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016ff99c */
    goto L_1016ffb40;  /* 0x1016ff9a0 */
L_1016ff9a4:;
    uint64_t t_f9b4 = sub_1016ff56c(a0, t_f82c, t_f908, t_f908, t_f82c, 0);  /* 0x1016ff9b4 */
    *(uint64_t *)(frame + 0x40) = t_f9b4;  /* 0x1016ff9b8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff9dc;  /* 0x1016ff9c8 */
L_1016ff9cc:;
L_1016ff9d0:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016ff9d4 */
    goto L_1016ffb40;  /* 0x1016ff9d8 */
L_1016ff9dc:;
    uint64_t t_f9e8 = sub_1016fe020(a0, a1, t_f908, t_f908, t_f82c, 0);  /* 0x1016ff9e8 */
    *(uint64_t *)(frame + 0x3c) = t_f9e8;  /* 0x1016ff9ec */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x1016ff9f0 */
    *(uint16_t *)(frame + 0x2e) = 0;  /* 0x1016ff9f8 */
    uint64_t t_fa08 = sub_1017022dc(t_f9e8, 0x0, 0x0, frame + 0x2e, t_f82c, 0);  /* 0x1016ffa08 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffab4;  /* 0x1016ffa14 */
L_1016ffa18:;
L_1016ffa1c:;
    uint64_t t_fa34 = sub_101702b50(t_f9e8, 0x0, 0x0, frame + 0x30, 0x0, 0x0);  /* 0x1016ffa34 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffab0;  /* 0x1016ffa40 */
L_1016ffa44:;
L_1016ffa48:;
    uint64_t t_fa60 = sub_101703234(t_f9e8, 0x0, 0x0, frame + 0x30, 0x0, 0x0);  /* 0x1016ffa60 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffaac;  /* 0x1016ffa6c */
L_1016ffa70:;
L_1016ffa74:;
    *(uint64_t *)(frame + 0x0) = t_f9e8;  /* 0x1016ffa94 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x1016ffa98 */
    _fprintf(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec0)), 0x10191eabc, 0x0);  /* 0x1016ffaa4 */
L_1016ffaac:;
L_1016ffab0:;
    goto L_1016ffac0;  /* 0x1016ffab0 */
L_1016ffab4:;
    *(uint64_t *)(frame + 0x30) = *(uint16_t *)(frame + 0x2e);  /* 0x1016ffab8 */
L_1016ffac0:;
    *(uint64_t *)(frame + 0xd0) = t_f9b4 + (*(uint16_t *)(frame + 0x2e));  /* 0x1016ffad0 */
    goto L_1016ffb40;  /* 0x1016ffad4 */
L_1016ffad8:;
L_1016ffadc:;
L_1016ffae0:;
    *(uint64_t *)(frame + 0xd8) = *(uint64_t *)(frame + 0xac);  /* 0x1016ffaf4 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(frame + 0xb4);  /* 0x1016ffafc */
    uint64_t t_fb08 = sub_1016ff2dc(a0, *(uint64_t *)(frame + 0xac), *(uint32_t *)(frame + 0xb4), a1, t_f82c, 0x0);  /* 0x1016ffb08 */
    if (((t_fb08 >> 0) & 1) == 0) goto L_1016ffb20;  /* 0x1016ffb0c */
L_1016ffb10:;
L_1016ffb14:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1016ffb18 */
    goto L_1016ffb40;  /* 0x1016ffb1c */
L_1016ffb20:;
    uint64_t t_fb30 = sub_1016ff56c(a0, t_f82c, a1, a1, t_f82c, 0x0);  /* 0x1016ffb30 */
    *(uint64_t *)(frame + 0xd0) = t_fb30;  /* 0x1016ffb38 */
L_1016ffb40:;
    *(uint64_t *)(frame + 0x18) = t_fb30;  /* 0x1016ffb48 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffb70;  /* 0x1016ffb64 */
L_1016ffb68:;
L_1016ffb6c:;
    ___stack_chk_fail(t_fb30, t_f82c, a1);  /* 0x1016ffb6c */
L_1016ffb70:;
    return t_fb30;  /* 0x1016ffb80 */
}

// ---- 0x1016ffb84..0x1016ffe50 (179 insns) ----
uint64_t sub_1016ffb84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_fbc0;
    uint64_t t_fc50;
    uint64_t t_fcd8;
    uint64_t t_fd60;
    uint64_t t_fd84;
    uint64_t t_fdb0;
    uint64_t t_fdbc;
    uint64_t t_fde8;
L_1016ffb84:;
    *(uint64_t *)(frame + 0x138) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016ffba4 */
    *(uint64_t *)(frame + 0xd0) = a0;  /* 0x1016ffba8 */
    *(uint64_t *)(frame + 0xc8) = a1;  /* 0x1016ffbac */
    uint64_t t_fbc0 = sub_1016fdf5c(a0, a1, frame + 0x12c, 0xc, a4, a5);  /* 0x1016ffbc0 */
    *(uint64_t *)(frame + 0xc6) = 0x1;  /* 0x1016ffbc8 */
    *(uint64_t *)(frame + 0xc7) = 0x1;  /* 0x1016ffbcc */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x1016ffbd0 */
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x1016ffbd4 */
    *(uint8_t *)(frame + 0xa0) = 0;  /* 0x1016ffbd8 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x1016ffbdc */
    *(uint64_t *)(frame + 0x20) = 0x6;  /* 0x1016ffbe4 */
    *(uint8_t *)(frame + 0x94) = 0x6;  /* 0x1016ffbe8 */
    *(uint64_t *)(frame + 0x3c) = 0x0;  /* 0x1016ffbf0 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1016ffbf4 */
    *(uint64_t *)(frame + 0x24) = 0x10;  /* 0x1016ffbfc */
    *(uint8_t *)(frame + 0x9c) = 0x10;  /* 0x1016ffc00 */
    *(uint16_t *)(frame + 0x88) = 0x1;  /* 0x1016ffc08 */
    *(uint64_t *)(frame + 0x100) = *(uint64_t *)(frame + 0x94);  /* 0x1016ffc24 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(frame + 0x9c);  /* 0x1016ffc2c */
    *(uint64_t *)(frame + 0x30) = frame + 0x114;  /* 0x1016ffc40 */
    *(uint64_t *)(frame + 0x0) = frame + 0x114;  /* 0x1016ffc44 */
    *(uint64_t *)(frame + 0x28) = frame + 0x120;  /* 0x1016ffc4c */
    uint64_t t_fc50 = sub_101701328(*(uint64_t *)(frame + 0x88), 0, 0, *(uint64_t *)(frame + 0xa0), 0, *(uint64_t *)(frame + 0x94));  /* 0x1016ffc50 */
    *(uint8_t *)(frame + 0x7c) = 0x6;  /* 0x1016ffc68 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1016ffc6c */
    *(uint8_t *)(frame + 0x84) = 0x10;  /* 0x1016ffc70 */
    *(uint8_t *)(frame + 0x70) = 0x6;  /* 0x1016ffc74 */
    *(uint64_t *)(frame + 0x74) = 0;  /* 0x1016ffc78 */
    *(uint8_t *)(frame + 0x78) = 0x10;  /* 0x1016ffc7c */
    *(uint8_t *)(frame + 0x60) = 0;  /* 0x1016ffc80 */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x1016ffc84 */
    *(uint64_t *)(frame + 0xf0) = *(uint64_t *)(frame + 0x7c);  /* 0x1016ffc8c */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(frame + 0x84);  /* 0x1016ffc94 */
    *(uint64_t *)(frame + 0xe0) = *(uint64_t *)(frame + 0x70);  /* 0x1016ffca4 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(frame + 0x78);  /* 0x1016ffcac */
    *(uint64_t *)(frame + 0x0) = (frame + 0x120) + 0x4;  /* 0x1016ffcc8 */
    *(uint64_t *)(frame + 0x8) = (frame + 0x114) + 0x4;  /* 0x1016ffcd0 */
    uint64_t t_fcd8 = sub_1017024d4(0x0, 0x3, *(uint64_t *)(frame + 0x7c), *(uint32_t *)(frame + 0x84), *(uint64_t *)(frame + 0x70), *(uint32_t *)(frame + 0x78));  /* 0x1016ffcd8 */
    *(uint64_t *)(frame + 0x128) = 0xd61f0200;  /* 0x1016ffce4 */
    *(uint64_t *)(frame + 0x11c) = -1;  /* 0x1016ffcec */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffd50;  /* 0x1016ffd08 */
L_1016ffd0c:;
L_1016ffd10:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffd50;  /* 0x1016ffd28 */
L_1016ffd2c:;
L_1016ffd30:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffe04;  /* 0x1016ffd48 */
L_1016ffd4c:;
L_1016ffd50:;
    uint64_t t_fd60 = sub_1016ff56c(a0, a1, a1 + 0x4, *(uint32_t *)(frame + 0x84), *(uint64_t *)(frame + 0x70), *(uint32_t *)(frame + 0x78));  /* 0x1016ffd60 */
    *(uint64_t *)(frame + 0x58) = t_fd60;  /* 0x1016ffd64 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffe00;  /* 0x1016ffd74 */
L_1016ffd78:;
L_1016ffd7c:;
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1016ffd7c */
    uint64_t t_fd84 = sub_1016fdb74(a0, a1, a1 + 0x4, *(uint32_t *)(frame + 0x84), *(uint64_t *)(frame + 0x70), *(uint32_t *)(frame + 0x78));  /* 0x1016ffd84 */
    *(uint64_t *)(frame + 0x48) = t_fd84;  /* 0x1016ffd88 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffdb8;  /* 0x1016ffd98 */
L_1016ffd9c:;
L_1016ffda0:;
    uint64_t t_fdb0 = sub_1016f936c(t_fd84, t_fd60, 0x8, frame + 0x50, *(uint64_t *)(frame + 0x70), *(uint32_t *)(frame + 0x78));  /* 0x1016ffdb0 */
    goto L_1016ffdf4;  /* 0x1016ffdb4 */
L_1016ffdb8:;
    uint64_t t_fdbc = sub_1016fdb8c(a0, t_fd60, 0x8, frame + 0x50, *(uint64_t *)(frame + 0x70), *(uint32_t *)(frame + 0x78));  /* 0x1016ffdbc */
    *(uint64_t *)(frame + 0x40) = t_fdbc;  /* 0x1016ffdc0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffdf0;  /* 0x1016ffdd0 */
L_1016ffdd4:;
L_1016ffdd8:;
    uint64_t t_fde8 = sub_1016f7ed4(t_fdbc, t_fd60, 0x8, frame + 0x50, *(uint64_t *)(frame + 0x70), *(uint32_t *)(frame + 0x78));  /* 0x1016ffde8 */
L_1016ffdf0:;
L_1016ffdf4:;
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1016ffdf8 */
    goto L_1016ffe10;  /* 0x1016ffdfc */
L_1016ffe00:;
L_1016ffe04:;
    *(uint64_t *)(frame + 0xd8) = a1;  /* 0x1016ffe08 */
L_1016ffe10:;
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x1016ffe14 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffe3c;  /* 0x1016ffe30 */
L_1016ffe34:;
L_1016ffe38:;
    ___stack_chk_fail(t_fde8, t_fd60, 0x8);  /* 0x1016ffe38 */
L_1016ffe3c:;
    return a1;  /* 0x1016ffe4c */
}

// ---- 0x1016ffe50..0x101700b40 (828 insns) ----
uint64_t sub_1016ffe50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_1a0;
    uint64_t t_28;
    uint64_t t_28c;
    uint64_t t_358;
    uint64_t t_3d8;
    uint64_t t_400;
    uint64_t t_444;
    uint64_t t_464;
    uint64_t t_478;
    uint64_t t_4f4;
    uint64_t t_570;
    uint64_t t_598;
    uint64_t t_5d8;
    uint64_t t_5f8;
    uint64_t t_60c;
    uint64_t t_688;
    uint64_t t_704;
    uint64_t t_72c;
    uint64_t t_76c;
    uint64_t t_78c;
    uint64_t t_7a0;
    uint64_t t_820;
    uint64_t t_89c;
    uint64_t t_8ac;
    uint64_t t_8dc;
    uint64_t t_980;
    uint64_t t_b8;
    uint64_t t_ff08;
    uint64_t t_ff50;
    uint64_t v8_ae4;
L_1016ffe50:;
    *(uint64_t *)(frame + 0x30) = frame + 0x18c;  /* 0x1016ffe68 */
    *(uint64_t *)(frame + 0x288) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016ffe78 */
    *(uint64_t *)(frame + 0x220) = a0;  /* 0x1016ffe7c */
    *(uint64_t *)(frame + 0x21c) = a1;  /* 0x1016ffe80 */
    *(uint64_t *)(frame + 0x210) = a2;  /* 0x1016ffe84 */
    *(uint64_t *)(frame + 0x20f) = 0;  /* 0x1016ffe88 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017007f8;  /* 0x1016ffe9c */
L_1016ffea0:;
L_1016ffea4:;
    *(uint64_t *)(frame + 0x200) = *(uint64_t *)(a0 + 0x48);  /* 0x1016ffeac */
L_1016ffeb4:;
    *(uint64_t *)(frame + 0x2c) = 0x0;  /* 0x1016ffed8 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffef4;  /* 0x1016ffedc */
L_1016ffee0:;
L_1016ffee4:;
    *(uint64_t *)(frame + 0x2c) = 0x1;  /* 0x1016ffeec */
L_1016ffef4:;
    if (((0x1 >> 0) & 1) == 0) goto L_1017007f4;  /* 0x1016ffef8 */
L_1016ffefc:;
L_1016fff00:;
    uint64_t t_ff08 = sub_1016fe020(a0, *(uint64_t *)(a0 + 0x48), a2, a3, a4, a5);  /* 0x1016fff08 */
    *(uint64_t *)(frame + 0x1fc) = t_ff08;  /* 0x1016fff0c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016fff38;  /* 0x1016fff1c */
L_1016fff20:;
L_1016fff24:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffff8;  /* 0x1016fff30 */
L_1016fff34:;
L_1016fff38:;
    *(uint64_t *)(frame + 0x1f0) = 0;  /* 0x1016fff3c */
    *(uint64_t *)(frame + 0x1ef) = 0;  /* 0x1016fff44 */
    uint64_t t_ff50 = sub_101700f68(t_ff08, *(uint64_t *)(a0 + 0x48), frame + 0x1f0, frame + 0x1ef, a4, a5);  /* 0x1016fff50 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffff4;  /* 0x1016fff5c */
L_1016fff60:;
L_1016fff64:;
    if (((0 >> 0) & 1) == 0) goto L_1016fffa8;  /* 0x1016fff68 */
L_1016fff6c:;
L_1016fff70:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fffa8;  /* 0x1016fff7c */
L_1016fff80:;
L_1016fff84:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1016fffa0 */
    goto L_1016ffff0;  /* 0x1016fffa4 */
L_1016fffa8:;
    if (((0 >> 0) & 1) != 0) goto L_1016fffec;  /* 0x1016fffac */
L_1016fffb0:;
L_1016fffb4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1016fffec;  /* 0x1016fffc0 */
L_1016fffc4:;
L_1016fffc8:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1016fffe4 */
L_1016fffec:;
L_1016ffff0:;
    goto L_1017007e4;  /* 0x1016ffff0 */
L_1016ffff4:;
L_1016ffff8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700074;  /* 0x101700004 */
L_101700008:;
L_10170000c:;
    *(uint64_t *)(frame + 0x1e0) = 0;  /* 0x101700010 */
    *(uint64_t *)(frame + 0x1df) = 0;  /* 0x101700018 */
    uint64_t t_28 = sub_1017015e4(t_ff08, *(uint64_t *)(a0 + 0x48), frame + 0x1e0, frame + 0x1d0, frame + 0x1df, a5);  /* 0x101700028 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700070;  /* 0x101700034 */
L_101700038:;
L_10170003c:;
    if (((0 >> 0) & 1) != 0) goto L_10170006c;  /* 0x101700040 */
L_101700044:;
L_101700048:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700064 */
L_10170006c:;
    goto L_1017007e4;  /* 0x10170006c */
L_101700070:;
L_101700074:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_10170009c;  /* 0x101700080 */
L_101700084:;
L_101700088:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_10170015c;  /* 0x101700094 */
L_101700098:;
L_10170009c:;
    *(uint64_t *)(frame + 0x1c8) = 0;  /* 0x1017000a0 */
    *(uint64_t *)(frame + 0x1c7) = 0;  /* 0x1017000a8 */
    uint64_t t_b8 = sub_101701210(t_ff08, *(uint64_t *)(a0 + 0x48), frame + 0x1c8, 0x0, frame + 0x1c7, a5);  /* 0x1017000b8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700158;  /* 0x1017000c4 */
L_1017000c8:;
L_1017000cc:;
    if (((0 >> 0) & 1) != 0) goto L_101700110;  /* 0x1017000d0 */
L_1017000d4:;
L_1017000d8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700110;  /* 0x1017000e4 */
L_1017000e8:;
L_1017000ec:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700108 */
L_101700110:;
    if (((0 >> 0) & 1) == 0) goto L_101700154;  /* 0x101700114 */
L_101700118:;
L_10170011c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700154;  /* 0x101700128 */
L_10170012c:;
L_101700130:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x10170014c */
L_101700154:;
L_101700158:;
L_10170015c:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700184;  /* 0x101700168 */
L_10170016c:;
L_101700170:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700244;  /* 0x10170017c */
L_101700180:;
L_101700184:;
    *(uint64_t *)(frame + 0x1b8) = 0;  /* 0x101700188 */
    *(uint64_t *)(frame + 0x1b7) = 0;  /* 0x101700190 */
    uint64_t t_1a0 = sub_10170378c(t_ff08, *(uint64_t *)(a0 + 0x48), frame + 0x1b7, 0x0, frame + 0x1b8, a5);  /* 0x1017001a0 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700240;  /* 0x1017001ac */
L_1017001b0:;
L_1017001b4:;
    if (((0 >> 0) & 1) != 0) goto L_1017001f8;  /* 0x1017001b8 */
L_1017001bc:;
L_1017001c0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017001f8;  /* 0x1017001cc */
L_1017001d0:;
L_1017001d4:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017001f0 */
L_1017001f8:;
    if (((0 >> 0) & 1) == 0) goto L_10170023c;  /* 0x1017001fc */
L_101700200:;
L_101700204:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_10170023c;  /* 0x101700210 */
L_101700214:;
L_101700218:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700234 */
L_10170023c:;
L_101700240:;
L_101700244:;
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_10170026c;  /* 0x101700250 */
L_101700254:;
L_101700258:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700330;  /* 0x101700264 */
L_101700268:;
L_10170026c:;
    *(uint64_t *)(frame + 0x1a8) = 0;  /* 0x101700270 */
    *(uint64_t *)(frame + 0x1a7) = 0;  /* 0x101700278 */
    uint64_t t_28c = sub_1017038f0(t_ff08, *(uint64_t *)(a0 + 0x48), frame + 0x1a7, 0x0, frame + 0x1a8, 0x0);  /* 0x10170028c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_10170032c;  /* 0x101700298 */
L_10170029c:;
L_1017002a0:;
    if (((0 >> 0) & 1) != 0) goto L_1017002e4;  /* 0x1017002a4 */
L_1017002a8:;
L_1017002ac:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017002e4;  /* 0x1017002b8 */
L_1017002bc:;
L_1017002c0:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017002dc */
L_1017002e4:;
    if (((0 >> 0) & 1) == 0) goto L_101700328;  /* 0x1017002e8 */
L_1017002ec:;
L_1017002f0:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700328;  /* 0x1017002fc */
L_101700300:;
L_101700304:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700320 */
L_101700328:;
L_10170032c:;
L_101700330:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017004b8;  /* 0x10170033c */
L_101700340:;
L_101700344:;
    *(uint64_t *)(frame + 0x1a4) = 0;  /* 0x101700348 */
    uint64_t t_358 = sub_1017022dc(t_ff08, frame + 0x198, frame + 0x18c, frame + 0x1a4, frame + 0x20f, 0x0);  /* 0x101700358 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1017004b4;  /* 0x101700364 */
L_101700368:;
L_10170036c:;
    *(uint64_t *)(frame + 0x188) = 0;  /* 0x101700374 */
    *(uint64_t *)(frame + 0x184) = 0;  /* 0x10170037c */
    *(uint8_t *)(frame + 0x182) = 0x1;  /* 0x101700384 */
    *(uint8_t *)(frame + 0x183) = 0x1;  /* 0x101700388 */
    *(uint8_t *)(frame + 0x170) = 0;  /* 0x10170038c */
    *(uint64_t *)(frame + 0x178) = 0;  /* 0x101700390 */
    *(uint8_t *)(frame + 0x160) = 0;  /* 0x101700394 */
    *(uint64_t *)(frame + 0x168) = 0;  /* 0x101700398 */
    *(uint16_t *)(frame + 0x158) = *(uint16_t *)(frame + 0x182);  /* 0x1017003a0 */
    *(uint64_t *)(frame + 0x278) = *(uint64_t *)(frame + 0x18c);  /* 0x1017003bc */
    *(uint64_t *)(frame + 0x280) = *(uint32_t *)(frame + 0x194);  /* 0x1017003c4 */
    *(uint64_t *)(frame + 0x0) = frame + 0x184;  /* 0x1017003d4 */
    uint64_t t_3d8 = sub_101701328(*(uint64_t *)(frame + 0x158), *(uint64_t *)(frame + 0x170), 0, *(uint64_t *)(frame + 0x160), 0, *(uint64_t *)(frame + 0x18c));  /* 0x1017003d8 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1017004b0;  /* 0x1017003e4 */
L_1017003e8:;
L_1017003ec:;
    uint64_t t_400 = sub_1016fe4c8(a0, *(uint64_t *)(a0 + 0x48), 0x8, 0, 0, *(uint64_t *)(frame + 0x18c));  /* 0x101700400 */
    *(uint64_t *)(frame + 0x150) = t_400;  /* 0x101700404 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017004ac;  /* 0x101700414 */
L_101700418:;
L_10170041c:;
    *(uint64_t *)(frame + 0x268) = *(uint64_t *)(frame + 0x18c);  /* 0x101700430 */
    *(uint64_t *)(frame + 0x270) = *(uint32_t *)(frame + 0x194);  /* 0x101700438 */
    uint64_t t_444 = sub_1016ff2dc(a0, *(uint64_t *)(frame + 0x18c), *(uint32_t *)(frame + 0x194), *(uint64_t *)(a0 + 0x48), t_400, *(uint64_t *)(frame + 0x18c));  /* 0x101700444 */
    if (((t_444 >> 0) & 1) != 0) goto L_1017004a8;  /* 0x101700448 */
L_10170044c:;
L_101700450:;
    *(uint64_t *)(frame + 0x20) = frame + 0x148;  /* 0x101700454 */
    *(uint64_t *)(frame + 0x148) = 0;  /* 0x101700458 */
    uint64_t t_464 = sub_1016fe020(a0, t_400, *(uint32_t *)(frame + 0x194), *(uint64_t *)(a0 + 0x48), t_400, *(uint64_t *)(frame + 0x18c));  /* 0x101700464 */
    uint64_t t_478 = sub_1017015e4(t_464, t_400, frame + 0x148, 0x0, 0x0, *(uint64_t *)(frame + 0x18c));  /* 0x101700478 */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017004a0 */
L_1017004a8:;
L_1017004ac:;
L_1017004b0:;
L_1017004b4:;
L_1017004b8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_10170064c;  /* 0x1017004c4 */
L_1017004c8:;
L_1017004cc:;
    *(uint64_t *)(frame + 0x128) = 0;  /* 0x1017004d0 */
    *(uint8_t *)(frame + 0x127) = 0xff;  /* 0x1017004dc */
    *(uint64_t *)(frame + 0x120) = 0;  /* 0x1017004e4 */
    uint64_t t_4f4 = sub_101702b50(t_ff08, frame + 0x13c, frame + 0x130, frame + 0x128, frame + 0x127, frame + 0x120);  /* 0x1017004f4 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700648;  /* 0x101700500 */
L_101700504:;
L_101700508:;
    *(uint64_t *)(frame + 0x11c) = 0;  /* 0x10170050c */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x101700514 */
    *(uint8_t *)(frame + 0x116) = 0x1;  /* 0x10170051c */
    *(uint8_t *)(frame + 0x117) = 0x1;  /* 0x101700520 */
    *(uint8_t *)(frame + 0x100) = 0;  /* 0x101700524 */
    *(uint64_t *)(frame + 0x108) = 0;  /* 0x101700528 */
    *(uint8_t *)(frame + 0xf0) = 0;  /* 0x10170052c */
    *(uint64_t *)(frame + 0xf8) = 0;  /* 0x101700530 */
    *(uint16_t *)(frame + 0xe8) = *(uint16_t *)(frame + 0x116);  /* 0x101700538 */
    *(uint64_t *)(frame + 0x258) = *(uint64_t *)(frame + 0x130);  /* 0x101700554 */
    *(uint64_t *)(frame + 0x260) = *(uint32_t *)(frame + 0x138);  /* 0x10170055c */
    *(uint64_t *)(frame + 0x0) = frame + 0x118;  /* 0x10170056c */
    uint64_t t_570 = sub_101701328(*(uint64_t *)(frame + 0xe8), *(uint64_t *)(frame + 0x100), 0, *(uint64_t *)(frame + 0xf0), 0, *(uint64_t *)(frame + 0x130));  /* 0x101700570 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700644;  /* 0x10170057c */
L_101700580:;
L_101700584:;
    uint64_t t_598 = sub_1016fe4c8(a0, *(uint64_t *)(a0 + 0x48), 0x8, 0, 0, *(uint64_t *)(frame + 0x130));  /* 0x101700598 */
    *(uint64_t *)(frame + 0xe0) = t_598;  /* 0x10170059c */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700640;  /* 0x1017005ac */
L_1017005b0:;
L_1017005b4:;
    *(uint64_t *)(frame + 0x248) = *(uint64_t *)(frame + 0x130);  /* 0x1017005c4 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(frame + 0x138);  /* 0x1017005cc */
    uint64_t t_5d8 = sub_1016ff2dc(a0, *(uint64_t *)(frame + 0x130), *(uint32_t *)(frame + 0x138), *(uint64_t *)(a0 + 0x48), t_598, *(uint64_t *)(frame + 0x130));  /* 0x1017005d8 */
    if (((t_5d8 >> 0) & 1) != 0) goto L_10170063c;  /* 0x1017005dc */
L_1017005e0:;
L_1017005e4:;
    *(uint64_t *)(frame + 0x18) = frame + 0xd8;  /* 0x1017005e8 */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1017005ec */
    uint64_t t_5f8 = sub_1016fe020(a0, t_598, *(uint32_t *)(frame + 0x138), *(uint64_t *)(a0 + 0x48), t_598, *(uint64_t *)(frame + 0x130));  /* 0x1017005f8 */
    uint64_t t_60c = sub_1017015e4(t_5f8, t_598, frame + 0xd8, 0x0, 0x0, *(uint64_t *)(frame + 0x130));  /* 0x10170060c */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700634 */
L_10170063c:;
L_101700640:;
L_101700644:;
L_101700648:;
L_10170064c:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017007e0;  /* 0x101700658 */
L_10170065c:;
L_101700660:;
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x101700664 */
    *(uint8_t *)(frame + 0xb7) = 0xff;  /* 0x101700670 */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x101700678 */
    uint64_t t_688 = sub_101703234(t_ff08, frame + 0xcc, frame + 0xc0, frame + 0xb8, frame + 0xb7, frame + 0xb0);  /* 0x101700688 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1017007dc;  /* 0x101700694 */
L_101700698:;
L_10170069c:;
    *(uint64_t *)(frame + 0xac) = 0;  /* 0x1017006a0 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x1017006a8 */
    *(uint8_t *)(frame + 0xa6) = 0x1;  /* 0x1017006b0 */
    *(uint8_t *)(frame + 0xa7) = 0x1;  /* 0x1017006b4 */
    *(uint8_t *)(frame + 0x90) = 0;  /* 0x1017006b8 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1017006bc */
    *(uint8_t *)(frame + 0x80) = 0;  /* 0x1017006c0 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1017006c4 */
    *(uint16_t *)(frame + 0x78) = *(uint16_t *)(frame + 0xa6);  /* 0x1017006cc */
    *(uint64_t *)(frame + 0x238) = *(uint64_t *)(frame + 0xc0);  /* 0x1017006e8 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(frame + 0xc8);  /* 0x1017006f0 */
    *(uint64_t *)(frame + 0x0) = frame + 0xa8;  /* 0x101700700 */
    uint64_t t_704 = sub_101701328(*(uint64_t *)(frame + 0x78), *(uint64_t *)(frame + 0x90), 0, *(uint64_t *)(frame + 0x80), 0, *(uint64_t *)(frame + 0xc0));  /* 0x101700704 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_1017007d8;  /* 0x101700710 */
L_101700714:;
L_101700718:;
    uint64_t t_72c = sub_1016fe4c8(a0, *(uint64_t *)(a0 + 0x48), 0x8, 0, 0, *(uint64_t *)(frame + 0xc0));  /* 0x10170072c */
    *(uint64_t *)(frame + 0x70) = t_72c;  /* 0x101700730 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017007d4;  /* 0x101700740 */
L_101700744:;
L_101700748:;
    *(uint64_t *)(frame + 0x228) = *(uint64_t *)(frame + 0xc0);  /* 0x101700758 */
    *(uint64_t *)(frame + 0x230) = *(uint32_t *)(frame + 0xc8);  /* 0x101700760 */
    uint64_t t_76c = sub_1016ff2dc(a0, *(uint64_t *)(frame + 0xc0), *(uint32_t *)(frame + 0xc8), *(uint64_t *)(a0 + 0x48), t_72c, *(uint64_t *)(frame + 0xc0));  /* 0x10170076c */
    if (((t_76c >> 0) & 1) != 0) goto L_1017007d0;  /* 0x101700770 */
L_101700774:;
L_101700778:;
    *(uint64_t *)(frame + 0x10) = frame + 0x68;  /* 0x10170077c */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x101700780 */
    uint64_t t_78c = sub_1016fe020(a0, t_72c, *(uint32_t *)(frame + 0xc8), *(uint64_t *)(a0 + 0x48), t_72c, *(uint64_t *)(frame + 0xc0));  /* 0x10170078c */
    uint64_t t_7a0 = sub_1017015e4(t_78c, t_72c, frame + 0x68, 0x0, 0x0, *(uint64_t *)(frame + 0xc0));  /* 0x1017007a0 */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017007c8 */
L_1017007d0:;
L_1017007d4:;
L_1017007d8:;
L_1017007dc:;
L_1017007e0:;
L_1017007e4:;
    *(uint64_t *)(frame + 0x200) = (*(uint64_t *)(a0 + 0x48)) + 0x4;  /* 0x1017007ec */
    goto L_1016ffeb4;  /* 0x1017007f0 */
L_1017007f4:;
L_1017007f8:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017009c4;  /* 0x101700804 */
L_101700808:;
L_10170080c:;
    uint64_t t_820 = (uint64_t)_strncmp(a0 + 0x18, 0x10191eaf2, 0x11);  /* 0x101700820 */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_10170091c;  /* 0x10170082c */
L_101700830:;
L_101700834:;
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)(a0 + 0x48);  /* 0x10170083c */
L_101700844:;
    *(uint64_t *)(frame + 0xc) = 0x0;  /* 0x101700868 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_101700884;  /* 0x10170086c */
L_101700870:;
L_101700874:;
    *(uint64_t *)(frame + 0xc) = (*(uint8_t *)(frame + 0x20f)) ^ 0x1;  /* 0x10170087c */
L_101700884:;
    if ((((*(uint8_t *)(frame + 0x20f)) ^ 0x1 >> 0) & 1) == 0) goto L_101700918;  /* 0x101700888 */
L_10170088c:;
L_101700890:;
    uint64_t t_89c = sub_1016fe020(a0, (*(uint64_t *)(a0 + 0x48)) + 0x10, 0x11, 0x0, frame + 0x20f, *(uint64_t *)(frame + 0xc0));  /* 0x10170089c */
    *(uint64_t *)(frame + 0x5c) = t_89c;  /* 0x1017008a0 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1017008a4 */
    uint64_t t_8ac = sub_1016fdb74(a0, (*(uint64_t *)(a0 + 0x48)) + 0x10, 0x11, 0x0, frame + 0x20f, *(uint64_t *)(frame + 0xc0));  /* 0x1017008ac */
    *(uint64_t *)(frame + 0x48) = t_8ac;  /* 0x1017008b0 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700904;  /* 0x1017008c0 */
L_1017008c4:;
L_1017008c8:;
    uint64_t t_8dc = sub_1016f9270(t_8ac, t_89c, frame + 0x50, 0x0, frame + 0x20f, *(uint64_t *)(frame + 0xc0));  /* 0x1017008dc */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017008fc */
L_101700904:;
L_101700908:;
    *(uint64_t *)(frame + 0x60) = (*(uint64_t *)(a0 + 0x48)) + 0x20;  /* 0x101700910 */
    goto L_101700844;  /* 0x101700914 */
L_101700918:;
    goto L_1017009c0;  /* 0x101700918 */
L_10170091c:;
    *(uint64_t *)(frame + 0x40) = *(uint64_t *)(a0 + 0x48);  /* 0x101700924 */
L_10170092c:;
    *(uint64_t *)(frame + 0x8) = 0x0;  /* 0x101700950 */
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_10170096c;  /* 0x101700954 */
L_101700958:;
L_10170095c:;
    *(uint64_t *)(frame + 0x8) = (*(uint8_t *)(frame + 0x20f)) ^ 0x1;  /* 0x101700964 */
L_10170096c:;
    if ((((*(uint8_t *)(frame + 0x20f)) ^ 0x1 >> 0) & 1) == 0) goto L_1017009bc;  /* 0x101700970 */
L_101700974:;
L_101700978:;
    uint64_t t_980 = sub_1016fe0a0(a0, *(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x48), 0, frame + 0x20f, *(uint64_t *)(frame + 0xc0));  /* 0x101700980 */
    *(uint64_t *)(frame + 0x38) = t_980;  /* 0x101700984 */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017009a4 */
L_1017009ac:;
    *(uint64_t *)(frame + 0x40) = (*(uint64_t *)(a0 + 0x48)) + 0x8;  /* 0x1017009b4 */
    goto L_10170092c;  /* 0x1017009b8 */
L_1017009bc:;
L_1017009c0:;
L_1017009c4:;
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_1017009e8;  /* 0x1017009dc */
L_1017009e0:;
L_1017009e4:;
    ___stack_chk_fail(a2, 0xc, *(uint64_t *)(a0 + 0x48));  /* 0x1017009e4 */
L_1017009e8:;
    return 0;  /* 0x1017009f4 */
    *(uint64_t *)(frame + 0x288) = 0;  /* 0x1017009fc */
    *(uint8_t *)(frame + 0x287) = 0xc;  /* 0x101700a00 */
    *(uint64_t *)(frame + 0x288) = 0 << (0x40 subs (*(uint8_t *)(frame + 0x287)));  /* 0x101700a18 */
    *(uint64_t *)(frame + 0x288) = (0 << (0x40 subs (*(uint8_t *)(frame + 0x287)))) >> (0x40 subs (*(uint8_t *)(frame + 0x287)));  /* 0x101700a2c */
    return (0 << (0x40 subs (*(uint8_t *)(frame + 0x287)))) >> (0x40 subs (*(uint8_t *)(frame + 0x287)));  /* 0x101700a38 */
L_101700a3c:;
    *(uint64_t *)(frame + 0x280) = (0 << (0x40 subs (*(uint8_t *)(frame + 0x287)))) >> (0x40 subs (*(uint8_t *)(frame + 0x287)));  /* 0x101700a40 */
    *(uint64_t *)(frame + 0x278) = 0xc;  /* 0x101700a44 */
    *(uint64_t *)(frame + 0x270) = *(uint64_t *)(a0 + 0x48);  /* 0x101700a48 */
    *(uint64_t *)(frame + 0x268) = t_980;  /* 0x101700a4c */
    *(uint64_t *)(frame + 0x260) = (0 << (0x40 subs (*(uint8_t *)(frame + 0x287)))) >> (0x40 subs (*(uint8_t *)(frame + 0x287)));  /* 0x101700a54 */
    *(uint64_t *)(frame + 0x258) = 0xc;  /* 0x101700a5c */
    if ((((ne ? 1 : 0) >> 0) & 1) != 0) goto L_101700a80;  /* 0x101700a70 */
L_101700a74:;
L_101700a78:;
    *(uint64_t *)(frame + 0x28c) = 0;  /* 0x101700a78 */
    goto L_101700b34;  /* 0x101700a7c */
L_101700a80:;
    *(uint64_t *)(frame + 0x254) = 0;  /* 0x101700a80 */
L_101700a88:;
    if ((((hs ? 1 : 0) >> 0) & 1) != 0) goto L_101700b2c;  /* 0x101700a98 */
L_101700a9c:;
L_101700aa0:;
    *(uint8_t *)(frame + 0x253) = 0xff;  /* 0x101700aa4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700ad4;  /* 0x101700ab4 */
L_101700ab8:;
L_101700abc:;
    *(uint8_t *)(frame + 0x253) = *(uint8_t *)((*(uint64_t *)(a0 + 0x48)) + 0);  /* 0x101700acc */
L_101700ad4:;
    uint64_t v8_ae4 = (*(uint8_t *)((0 << (0x40 subs (*(uint8_t *)(frame + 0x287)))) >> (0x40 subs (*(uint8_t *)(frame + 0x287))) + 0)) & (*(uint8_t *)(frame + 0x253));  /* 0x101700ae4 */
    if ((((eq ? 1 : 0) >> 0) & 1) != 0) goto L_101700b18;  /* 0x101700b04 */
L_101700b08:;
L_101700b0c:;
    *(uint64_t *)(frame + 0x28c) = -1;  /* 0x101700b10 */
    goto L_101700b34;  /* 0x101700b14 */
L_101700b18:;
L_101700b1c:;
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x101700b24 */
    goto L_101700a88;  /* 0x101700b28 */
L_101700b2c:;
    *(uint64_t *)(frame + 0x28c) = 0;  /* 0x101700b2c */
L_101700b34:;
    return 0;  /* 0x101700b3c */
}
