// C / non-method helpers around 0x1008a0000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1008a080c..0x1008a0ef0 (441 insns) ----
uint64_t sub_1008a080c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t t_c00;
    uint64_t t_c08;
    uint64_t v10_ce4;
    uint64_t v12_acc;
    uint64_t v12_df0;
    uint64_t v14_d68;
    uint64_t v14_d98;
L_1008a080c:;
    *(uint64_t *)(frame + 0x1a4) = 0x101c342a8;  /* 0x1008a0834 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x1008a083c */
    *(uint64_t *)(frame + 0x194) = 0x101c342b8;  /* 0x1008a084c */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1008a0858 */
    *(uint64_t *)(frame + 0x180) = 0x200c4;  /* 0x1008a0868 */
    *(uint64_t *)(frame + 0x170) = 0x200c5;  /* 0x1008a0870 */
    *(uint64_t *)(frame + 0x164) = 0x101c342c8;  /* 0x1008a087c */
    *(uint64_t *)(frame + 0x154) = 0x101c342d8;  /* 0x1008a0888 */
    *(uint64_t *)(frame + 0x144) = 0x101c342e8;  /* 0x1008a0894 */
    *(uint64_t *)(frame + 0x134) = 0x101c342f8;  /* 0x1008a08a0 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x1008a08ac */
    *(uint64_t *)(frame + 0x124) = 0x101c34308;  /* 0x1008a08b0 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1008a08b4 */
    *(uint64_t *)(frame + 0x110) = 0x200cb;  /* 0x1008a08c0 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008a08c4 */
    *(uint64_t *)(frame + 0x100) = 0x200cc;  /* 0x1008a08cc */
    *(uint64_t *)(frame + 0xf4) = 0x101c34318;  /* 0x1008a08d8 */
    *(uint64_t *)(frame + 0xe4) = 0x101c34328;  /* 0x1008a08e4 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1008a08e8 */
    *(uint64_t *)(frame + 0xd0) = 0x200d0;  /* 0x1008a08f0 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1008a08f4 */
    *(uint64_t *)(frame + 0xc0) = 0x200d8;  /* 0x1008a08fc */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008a0900 */
    *(uint64_t *)(frame + 0xb0) = 0x200d2;  /* 0x1008a0908 */
    *(uint64_t *)(frame + 0xa4) = 0x101c34338;  /* 0x1008a0914 */
    *(uint64_t *)(frame + 0x94) = 0x101c34348;  /* 0x1008a0920 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008a0924 */
    *(uint64_t *)(frame + 0x80) = 0x200d5;  /* 0x1008a092c */
    *(uint64_t *)(frame + 0x74) = 0x101c34358;  /* 0x1008a0938 */
    *(uint64_t *)(frame + 0x64) = 0x101c34368;  /* 0x1008a0944 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008a0948 */
    *(uint64_t *)(frame + 0x50) = 0x200c2;  /* 0x1008a094c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008a0950 */
    *(uint64_t *)(frame + 0x40) = 0x200c6;  /* 0x1008a0958 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008a095c */
    *(uint64_t *)(frame + 0x30) = 0x200c9;  /* 0x1008a0964 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008a0968 */
    *(uint64_t *)(frame + 0x20) = 0x200cd;  /* 0x1008a0970 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008a0974 */
    *(uint64_t *)(frame + 0x10) = 0x200d3;  /* 0x1008a0980 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008a0988 */
    *(uint64_t *)(frame + 0x0) = 0x200d6;  /* 0x1008a0998 */
    goto *(0x80084d6b008a09a4);  /* unresolved indirect jump */  /* 0x1008a09a0 */
    *(uint64_t *)(frame + 0x190) = ((0xb5f99ce6 / 0x7694accc) | 0x3104b040 & 0x352fbd46 + 0x369a3275 > 0x7f9dc69e ? 1 : 0);  /* 0x1008a09e4 */
    if (((0xb5f99ce6 / 0x7694accc) | 0x3104b040 & 0x352fbd46 + 0x369a3275 > 0x7f9dc69e ) goto L_1008a09f8;  /* 0x1008a09f4 */
    goto L_1008a0a4c;  /* 0x1008a09f4 */
    *(uint64_t *)(frame + 0x190) = ((0xb5f99ce6 / 0x7694accc) | 0x3104b040 & 0x352fbd46 + 0x369a3275 > 0x7f9dc69e ? 1 : 0);  /* 0x1008a0a38 */
    if (((0xb5f99ce6 / 0x7694accc) | 0x3104b040 & 0x352fbd46 + 0x369a3275 > 0x7f9dc69e ) goto L_1008a09f8;  /* 0x1008a0a48 */
    goto L_1008a0a4c;  /* 0x1008a0a48 */
    uint64_t v12_acc = ((0x82312567bfdf79b & ~ 0x82312567bbd7783) + (0x58906030 | ~ (0x82312567bfdf79b & ~ 0x82312567bbd7783)) == 0x9dafb9c8 ? 1 : 0);  /* 0x1008a0acc */
    *(uint64_t *)(frame + 0x160) = v12_acc;  /* 0x1008a0ad0 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x1008a0b28 */
    goto L_1008a0b3c;  /* dispatch[1] */  /* 0x1008a0b38 */
    *(uint64_t *)(frame + 0x140) = (x19 == 0x0 ? 1 : 0);  /* 0x1008a0b44 */
    if ((x19 == 0x0 ) goto L_1008a0c78;  /* 0x1008a0b54 */
    goto L_1008a0b58;  /* 0x1008a0b54 */
    *(uint64_t *)(frame + 0x130) = ((0x108c7d148 | ~ 0xca069afd) < 0x52ee4b75 ? 1 : 0);  /* 0x1008a0ba0 */
    if (((0x108c7d148 | ~ 0xca069afd) < 0x52ee4b75 ) goto L_1008a0bb4;  /* 0x1008a0bb0 */
    goto L_1008a0bd0;  /* 0x1008a0bb0 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1008a0bbc */
    goto *(0x80084d6b008a0bec);  /* unresolved indirect jump */  /* 0x1008a0bcc */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1008a0bd8 */
    goto *(0x80084d6b008a0bec);  /* unresolved indirect jump */  /* 0x1008a0be8 */
    uint64_t t_c00 = sub_1001b04a0(0x1018e20a2, 0xa1, a2, a3, a4, a5);  /* 0x1008a0c00 */
    uint64_t t_c08 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c00);  /* 0x1008a0c08 */
    *(uint64_t *)(frame + 0xf0) = ((0x60c59269 | ~ 0x38305533) != 0xa6c0515c ? 1 : 0);  /* 0x1008a0c64 */
    if (((0x60c59269 | ~ 0x38305533) != 0xa6c0515c ) goto L_1008a0dac;  /* 0x1008a0c74 */
    goto L_1008a0dac;  /* 0x1008a0c74 */
    return t_c08;  /* 0x1008a0c8c */
    uint64_t v10_ce4 = (0x603cb243 | ~ (0xc9082120 | (0xd93a253c & ~ 0xc90c39a1))) madd (0x603cb243 & ~ (0xc9082120 | (0xd93a253c & ~ 0xc90c39a1)));  /* 0x1008a0ce4 */
    *(uint64_t *)(frame + 0x260) = ((v10_ce4 | 0xaaf6ce90) madd (v10_ce4 & 0xaaf6ce90) + 0xf283b9de > 0xef02ddfb ? 1 : 0);  /* 0x1008a0d24 */
    uint64_t v14_d68 = (0x263e686b & ~ 0xdbfe3f77 - 0x123febf87) & 0xe0aba08c | 0x94c9c640 & ~ (0x263e686b & ~ 0xdbfe3f77 - 0x123febf87) & 0xe0aba08c & ~ 0x94c9c640;  /* 0x1008a0d68 */
    *(uint64_t *)(frame + 0x250) = ((v14_d68 | 0x9880d1f0) madd (v14_d68 & 0x9880d1f0) < 0xafcdd08c ? 1 : 0);  /* 0x1008a0d90 */
    uint64_t v14_d98 = *(uint64_t *)((*(uint64_t *)(frame + 0x254)) + ((v14_d68 | 0x9880d1f0) madd (v14_d68 & 0x9880d1f0) < 0xafcdd08c ? 1 : 0));  /* 0x1008a0d98 */
    goto *(v14_d98);  /* unresolved indirect jump */  /* 0x1008a0da0 */
    __Unwind_Resume(x19, 0xa1, a2);  /* 0x1008a0da8 */
    uint64_t v12_df0 = (0x20267c3a & ~ 0xb150246) + 0x101a24000 + 0x14cfc3ab6 - 0x94c9c640 - 0x101a24000 & 0x9880d1f0 | ~ (0x20267c3a & ~ 0xb150246) + 0x101a24000 + 0x14cfc3ab6 - 0x94c9c640 - 0x101a24000 | ~ 0x9880d1f0;  /* 0x1008a0df0 */
    *(uint64_t *)(frame + 0x2d0) = (v12_df0 > 0xfccb81d9 ? 1 : 0);  /* 0x1008a0e08 */
    if ((v12_df0 > 0xfccb81d9 ) goto L_1008a0dac;  /* 0x1008a0e18 */
    goto L_1008a0e1c;  /* 0x1008a0e18 */
    /* indirect call through *(uint64_t *)(x19 + 0x10) */  /* 0x1008a0e2c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1008a0e58;  /* 0x1008a0e50 */
L_1008a0e54:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1008a0e54 */
L_1008a0e58:;
    goto L_1018dae94;  /* 0x1008a0e58 */
L_1008a0e5c:;
    *(uint64_t *)(frame + 0x480) = ((0x6c95d20f | ~ 0xee1f9021 + 0xee1f9021) madd 0xa3fc911 != 0xfeaef034 ? 1 : 0);  /* 0x1008a0ea8 */
    if (((0x6c95d20f | ~ 0xee1f9021 + 0xee1f9021) madd 0xa3fc911 != 0xfeaef034 ) goto L_1008a0ec4;  /* 0x1008a0eb8 */
    goto L_1008a0ebc;  /* 0x1008a0eb8 */
    _objc_release(t_c08);  /* 0x1008a0ec0 */
    _objc_release(t_c08);  /* 0x1008a0ed8 */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x1008a0edc */
    goto L_1008a0c90;  /* dispatch[1] */  /* 0x1008a0eec */
}

// ---- 0x1008a0ef0..0x1008a184c (599 insns) ----
uint64_t sub_1008a0ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_1340;
    uint64_t t_13b8;
    uint64_t v10_149c;
    uint64_t v11_1248;
    uint64_t v14_129c;
    uint64_t v8_1380;
    uint64_t v8_13cc;
    uint64_t v8_1510;
    uint64_t v8_1558;
    uint64_t v8_15ac;
    uint64_t v8_16f4;
    uint64_t v9_1374;
    uint64_t v9_16e8;
L_1008a0ef0:;
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x1008a0f20 */
    *(uint64_t *)(frame + 0x200) = 0x200df;  /* 0x1008a0f2c */
    *(uint64_t *)(frame + 0x1f0) = 0x200e0;  /* 0x1008a0f34 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c34378;  /* 0x1008a0f40 */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x1008a0f4c */
    *(uint64_t *)(frame + 0x1d4) = 0x101c34388;  /* 0x1008a0f50 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c34398;  /* 0x1008a0f5c */
    *(uint64_t *)(frame + 0x1b0) = 0x200e4;  /* 0x1008a0f64 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c343a8;  /* 0x1008a0f70 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1008a0f7c */
    *(uint64_t *)(frame + 0x194) = 0x101c343b8;  /* 0x1008a0f80 */
    *(uint64_t *)(frame + 0x180) = 0x200e7;  /* 0x1008a0f88 */
    *(uint64_t *)(frame + 0x174) = 0x101c343c8;  /* 0x1008a0f94 */
    *(uint64_t *)(frame + 0x164) = 0x101c343d8;  /* 0x1008a0fa0 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1008a0fac */
    *(uint64_t *)(frame + 0x154) = 0x101c343e8;  /* 0x1008a0fb0 */
    *(uint64_t *)(frame + 0x144) = 0x101c343f8;  /* 0x1008a0fbc */
    *(uint64_t *)(frame + 0x130) = 0x200ed;  /* 0x1008a0fc4 */
    *(uint64_t *)(frame + 0x124) = 0x101c34408;  /* 0x1008a0fd0 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008a0fdc */
    *(uint64_t *)(frame + 0x114) = 0x101c34418;  /* 0x1008a0fe0 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008a0fe4 */
    *(uint64_t *)(frame + 0x100) = 0x200f7;  /* 0x1008a0fec */
    *(uint64_t *)(frame + 0xf0) = 0x200f1;  /* 0x1008a0ff4 */
    *(uint64_t *)(frame + 0xe4) = 0x101c34428;  /* 0x1008a1000 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1008a100c */
    *(uint64_t *)(frame + 0xd4) = 0x101c34438;  /* 0x1008a1010 */
    *(uint64_t *)(frame + 0xc0) = 0x200f4;  /* 0x1008a1018 */
    *(uint64_t *)(frame + 0xb4) = 0x101c34448;  /* 0x1008a1024 */
    *(uint64_t *)(frame + 0xa4) = 0x101c34458;  /* 0x1008a1030 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1008a103c */
    *(uint64_t *)(frame + 0x94) = 0x101c34468;  /* 0x1008a1040 */
    *(uint64_t *)(frame + 0x84) = 0x101c34478;  /* 0x1008a104c */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008a1050 */
    *(uint64_t *)(frame + 0x70) = 0x200e2;  /* 0x1008a1058 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008a105c */
    *(uint64_t *)(frame + 0x60) = 0x200e5;  /* 0x1008a1064 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008a1068 */
    *(uint64_t *)(frame + 0x50) = 0x200e8;  /* 0x1008a1070 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008a1074 */
    *(uint64_t *)(frame + 0x40) = 0x200eb;  /* 0x1008a107c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008a1080 */
    *(uint64_t *)(frame + 0x30) = 0x200ee;  /* 0x1008a1088 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008a108c */
    *(uint64_t *)(frame + 0x20) = 0x200f2;  /* 0x1008a1094 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008a1098 */
    *(uint64_t *)(frame + 0x10) = 0x200f5;  /* 0x1008a10a0 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008a10a4 */
    *(uint64_t *)(frame + 0x0) = 0x200f8;  /* 0x1008a10ac */
    *(uint64_t *)(frame + 0x1e0) = (x20 == 0x0 ? 1 : 0);  /* 0x1008a10bc */
    if ((x20 == 0x0 ) goto L_1008a11c8;  /* 0x1008a10cc */
    goto L_1008a10d0;  /* 0x1008a10cc */
    /* 0x1008a1110: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x1008a1134 */
    goto L_1008a134c;  /* dispatch[1] */  /* 0x1008a114c */
    /* 0x1008a116c: umull x10, w10, w11 */
    /* 0x1008a1194: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x170) = (0x44cdd5ba < (0xdb06583 & ~ 0x0) ^ 0x5fcabebb - 0x0 + 0x0 ? 1 : 0);  /* 0x1008a11b4 */
    if ((0x44cdd5ba < (0xdb06583 & ~ 0x0) ^ 0x5fcabebb - 0x0 + 0x0 ) goto L_1008a1440;  /* 0x1008a11c4 */
    goto L_1008a1440;  /* 0x1008a11c4 */
    uint64_t v11_1248 = (0x4394b8e80f151b95 & ~ 0x4394b8e80e75c2ab) - 0xe821ceb5 - 0x6ab695f7 + 0xe821ceb5 + 0xba90a67b - (0x4394b8e80f151b95 & ~ 0x4394b8e80e75c2ab) - 0xe821ceb5 - 0x6ab695f7 + 0xe821ceb5 & 0xba90a67b;  /* 0x1008a1248 */
    *(uint64_t *)(frame + 0x90) = (v11_1248 == 0x34a33c59 ? 1 : 0);  /* 0x1008a125c */
    uint64_t v14_129c = (0xd0febca6 & ~ 0x74fe7bca) | (0x74fe7bca & ~ 0xd0febca6) ^ 0x2b841cd0 + (0xd0febca6 & ~ 0x74fe7bca) | (0x74fe7bca & ~ 0xd0febca6) & 0x2b841cd0;  /* 0x1008a129c */
    *(uint64_t *)(frame + 0x80) = (v14_129c == 0x60e8e0a4 ? 1 : 0);  /* 0x1008a12a8 */
    if ((v14_129c == 0x60e8e0a4 ) goto L_1008a1270;  /* 0x1008a12b8 */
    goto L_1008a12bc;  /* 0x1008a12b8 */
    return a0;  /* 0x1008a12d8 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x1008a1320 */
    goto L_1008a16c0;  /* dispatch[1] */  /* 0x1008a1330 */
    uint64_t t_1340 = sub_1001b04a0(0x1018e20a2, 0xa1, a2, a3, a4, a5);  /* 0x1008a1340 */
    _objc_retainAutoreleasedReturnValue(t_1340);  /* 0x1008a1348 */
    uint64_t v9_1374 = (0x16e4c2b9 & ~ 0xdf81af75) << 0x1 - 0xc9656dcc & ~ 0xba1cb5ca * (0xba1cb5ca & ~ (0x16e4c2b9 & ~ 0xdf81af75) << 0x1 - 0xc9656dcc);  /* 0x1008a1374 */
    uint64_t v8_1380 = (0x16e4c2b9 & ~ 0xdf81af75) << 0x1 - 0xc9656dcc | 0xba1cb5ca madd (0x16e4c2b9 & ~ 0xdf81af75) << 0x1 - 0xc9656dcc & 0xba1cb5ca;  /* 0x1008a1380 */
    uint64_t t_13b8 = sub_1001b04a0(0x1018e20a2, 0xa1, a2, a3, a4, a5);  /* 0x1008a13b8 */
    _objc_retainAutoreleasedReturnValue(t_13b8);  /* 0x1008a13c0 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_1380 | ~ 0x436d1365) & ~ 0x7a2360e1 - (v8_1380 | ~ 0x436d1365) & 0x7a2360e1 < 0x24da9b9b ? 1 : 0);  /* 0x1008a13c4 */
    uint64_t v8_13cc = dispatch_table_101c34398[((v8_1380 | ~ 0x436d1365) & ~ 0x7a2360e1 - (v8_1380 | ~ 0x436d1365) & 0x7a2360e1 < 0x24da9b9b ? 1 : 0)];  /* 0x1008a13cc */
    goto *(v8_13cc);  /* unresolved indirect jump */  /* 0x1008a13d4 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1008a142c */
    goto L_1008a17f0;  /* dispatch[0] */  /* 0x1008a143c */
    *(uint64_t *)(frame + 0x160) = ((0xfc76e5f9 & ~ (0xec7065b9 & ~ 0x7066c151)) + 0x513c5b14 & 0x6548507b * 0x930e0b0f == 0x8b19c1ee ? 1 : 0);  /* 0x1008a1494 */
    uint64_t v10_149c = dispatch_table_101c343d8[((0xfc76e5f9 & ~ (0xec7065b9 & ~ 0x7066c151)) + 0x513c5b14 & 0x6548507b * 0x930e0b0f == 0x8b19c1ee ? 1 : 0)];  /* 0x1008a149c */
    goto *(v10_149c);  /* unresolved indirect jump */  /* 0x1008a14a4 */
    /* indirect call through dispatch_table_101c343a8[0x0] */  /* 0x1008a14b8 */
    uint64_t v8_1510 = (0x1413126d & ~ 0x38c5b482) | (0x38c5b482 & ~ 0x1413126d) ^ (0x1413126d & ~ 0x48ab136e) | (0x48ab136e & ~ 0x1413126d) | ~ (0x38c5b482 | ~ 0x48ab136e);  /* 0x1008a1510 */
    *(uint64_t *)(frame + 0x360) = ((0x4fb98db9 & ~ v8_1510) | (v8_1510 & ~ 0x4fb98db9) ^ 0x2b203b45 * 0x90c6ba22 < 0x646005e9 ? 1 : 0);  /* 0x1008a1550 */
    uint64_t v8_1558 = dispatch_table_101c343e8[((0x4fb98db9 & ~ v8_1510) | (v8_1510 & ~ 0x4fb98db9) ^ 0x2b203b45 * 0x90c6ba22 < 0x646005e9 ? 1 : 0)];  /* 0x1008a1558 */
    goto *(v8_1558);  /* unresolved indirect jump */  /* 0x1008a1560 */
    _objc_release(0);  /* 0x1008a1568 */
    uint64_t v8_15ac = (0x497c879c & ~ 0xde4f33d2) - 0xb1058efc + 0xef9aad79 + (0xbdf2fc3c & ~ (0x497c879c & ~ 0xde4f33d2) - 0xb1058efc + 0xef9aad79 ^ 0xbdf2fc3c - 0xbdf2fc3c);  /* 0x1008a15ac */
    _objc_release(0);  /* 0x1008a15c4 */
    *(uint64_t *)(frame + 0x350) = (v8_15ac < 0x8cb162e ? 1 : 0);  /* 0x1008a15c8 */
    if ((v8_15ac < 0x8cb162e ) goto L_1008a156c;  /* 0x1008a15d8 */
    goto L_1008a15dc;  /* 0x1008a15d8 */
    /* 0x1008a1610: eon w10, w10, w11 */
    /* 0x1008a162c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x330) = ((0x6b75c098 | ~ 0x26f377a9) + (0x6012f3e0 & ~ (0x6b75c098 | ~ 0x26f377a9)) | 0x8afa72b6 >> 0x3e == 0x674f7bfa ? 1 : 0);  /* 0x1008a1644 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x1008a16a4 */
    goto L_1008a11c8;  /* dispatch[0] */  /* 0x1008a16b4 */
    _objc_release(0);  /* 0x1008a16bc */
    uint64_t v9_16e8 = (0xfa6eb966 | ~ 0x3e4d6804 + 0x3e4d6804) + 0x1 | ~ 0xb1058efc * (0xfa6eb966 | ~ 0x3e4d6804 + 0x3e4d6804) + 0x1 & ~ 0xb1058efc;  /* 0x1008a16e8 */
    uint64_t v8_16f4 = (0xfa6eb966 | ~ 0x3e4d6804 + 0x3e4d6804) + 0x1 | 0xb1058efc madd (0xfa6eb966 | ~ 0x3e4d6804 + 0x3e4d6804) + 0x1 & 0xb1058efc;  /* 0x1008a16f4 */
    /* 0x1008a1718: umull x9, w8, w9 */
    _objc_release(0);  /* 0x1008a173c */
    *(uint64_t *)(frame + 0x2e0) = (0x9758fd56 < (v8_16f4 | 0x3754e553) madd (v8_16f4 & 0x3754e553) - 0x0 + 0x0 ? 1 : 0);  /* 0x1008a1740 */
    if ((0x9758fd56 < (v8_16f4 | 0x3754e553) madd (v8_16f4 & 0x3754e553) - 0x0 + 0x0 ) goto L_1008a16b8;  /* 0x1008a1750 */
    goto L_1008a1754;  /* 0x1008a1750 */
    /* 0x1008a177c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x1008a1794 */
    *(uint64_t *)(frame + 0x2b0) = ((0xc449c01c / 0x1b45afe3) + 0x4225ab33 & 0x4fbb479f > 0x366f3474 ? 1 : 0);  /* 0x1008a17d4 */
    if (((0xc449c01c / 0x1b45afe3) + 0x4225ab33 & 0x4fbb479f > 0x366f3474 ) goto L_1008a17e8;  /* 0x1008a17e4 */
    goto L_1008a17b8;  /* 0x1008a17e4 */
    __Unwind_Resume(0xbdf2fc3c, 0x0, 0);  /* 0x1008a17ec */
    /* 0x1008a181c: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1008a1838 */
    goto L_1008a1150;  /* dispatch[1] */  /* 0x1008a1848 */
}

// ---- 0x1008a184c..0x1008a207c (524 insns) ----
uint64_t sub_1008a184c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2e0];
    uint64_t t_1bcc;
    uint64_t t_1bd4;
    uint64_t v10_1a88;
    uint64_t v10_1b64;
    uint64_t v10_1f20;
    uint64_t v11_1b58;
    uint64_t v14_1dd8;
    uint64_t v15_204c;
    uint64_t v15_205c;
    uint64_t v8_1c28;
L_1008a184c:;
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x1008a1874 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c34488;  /* 0x1008a1880 */
    *(uint64_t *)(frame + 0x1d0) = 0x20102;  /* 0x1008a1894 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c34498;  /* 0x1008a1898 */
    *(uint64_t *)(frame + 0x1a0) = 0x20105;  /* 0x1008a18a0 */
    *(uint64_t *)(frame + 0x194) = 0x101c344a8;  /* 0x1008a18ac */
    *(uint64_t *)(frame + 0x184) = 0x101c344b8;  /* 0x1008a18b8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x1008a18c4 */
    *(uint64_t *)(frame + 0x174) = 0x101c344c8;  /* 0x1008a18c8 */
    *(uint64_t *)(frame + 0x160) = 0x20109;  /* 0x1008a18d0 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x1008a18dc */
    *(uint64_t *)(frame + 0x154) = 0x101c344d8;  /* 0x1008a18e0 */
    *(uint64_t *)(frame + 0x144) = 0x101c344e8;  /* 0x1008a18ec */
    *(uint64_t *)(frame + 0x130) = 0x2010c;  /* 0x1008a18f4 */
    *(uint64_t *)(frame + 0x124) = 0x101c344f8;  /* 0x1008a1900 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008a190c */
    *(uint64_t *)(frame + 0x114) = 0x101c34508;  /* 0x1008a1910 */
    *(uint64_t *)(frame + 0x100) = 0x20110;  /* 0x1008a1918 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008a1924 */
    *(uint64_t *)(frame + 0xf4) = 0x101c34518;  /* 0x1008a1928 */
    *(uint64_t *)(frame + 0xe4) = 0x101c34528;  /* 0x1008a1934 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1008a1938 */
    *(uint64_t *)(frame + 0xd0) = 0x20118;  /* 0x1008a1940 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1008a1944 */
    *(uint64_t *)(frame + 0xc0) = 0x20114;  /* 0x1008a194c */
    *(uint64_t *)(frame + 0xb0) = 0x20115;  /* 0x1008a1954 */
    *(uint64_t *)(frame + 0xa4) = 0x101c34538;  /* 0x1008a1960 */
    *(uint64_t *)(frame + 0x94) = 0x101c34548;  /* 0x1008a196c */
    *(uint64_t *)(frame + 0x84) = 0x101c34558;  /* 0x1008a1978 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008a1984 */
    *(uint64_t *)(frame + 0x74) = 0x101c34568;  /* 0x1008a1988 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008a198c */
    *(uint64_t *)(frame + 0x60) = 0x20103;  /* 0x1008a1994 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008a1998 */
    *(uint64_t *)(frame + 0x50) = 0x20106;  /* 0x1008a19a0 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008a19a4 */
    *(uint64_t *)(frame + 0x40) = 0x2010a;  /* 0x1008a19ac */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008a19b0 */
    *(uint64_t *)(frame + 0x30) = 0x2010d;  /* 0x1008a19b8 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008a19bc */
    *(uint64_t *)(frame + 0x20) = 0x20111;  /* 0x1008a19c4 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008a19c8 */
    *(uint64_t *)(frame + 0x10) = 0x20116;  /* 0x1008a19d4 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008a19d8 */
    *(uint64_t *)(frame + 0x0) = 0x20119;  /* 0x1008a19e0 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x1008a1a3c */
    goto L_1008a1a50;  /* dispatch[0] */  /* 0x1008a1a4c */
    uint64_t v10_1a88 = (0x24e3c60 & ~ 0x1c94375f) | 0xba2fafdb & ~ (0x24e3c60 & ~ 0x1c94375f) & 0xba2fafdb + 0x50c012a0 - (0x50c012a0 & ~ (0x24e3c60 & ~ 0x1c94375f) | 0xba2fafdb & ~ (0x24e3c60 & ~ 0x1c94375f) & 0xba2fafdb);  /* 0x1008a1a88 */
    *(uint64_t *)(frame + 0x1b0) = (v10_1a88 < 0x74398261 ? 1 : 0);  /* 0x1008a1aa0 */
    if ((v10_1a88 < 0x74398261 ) goto L_1008a1ab4;  /* 0x1008a1ab0 */
    goto L_1008a1a50;  /* 0x1008a1ab0 */
    *(uint64_t *)(frame + 0x190) = ((0xd988daf5 | ~ 0xf7f3088d) & 0xfffbdafd * 0xa1d21292 | 0x98fd91b6 > 0x34114b94 ? 1 : 0);  /* 0x1008a1b18 */
    if (((0xd988daf5 | ~ 0xf7f3088d) & 0xfffbdafd * 0xa1d21292 | 0x98fd91b6 > 0x34114b94 ) goto L_1008a1b2c;  /* 0x1008a1b28 */
    goto L_1008a1b2c;  /* 0x1008a1b28 */
    uint64_t v11_1b58 = (0x4b915b37 / 0x2e3893ff) & ~ 0x5ba0e79d << 0x1 - (0x4b915b37 / 0x2e3893ff) ^ 0x5ba0e79d & ~ 0xb0ee19dd * (0xb0ee19dd & ~ (0x4b915b37 / 0x2e3893ff) & ~ 0x5ba0e79d << 0x1 - (0x4b915b37 / 0x2e3893ff) ^ 0x5ba0e79d);  /* 0x1008a1b58 */
    uint64_t v10_1b64 = (0x4b915b37 / 0x2e3893ff) & ~ 0x5ba0e79d << 0x1 - (0x4b915b37 / 0x2e3893ff) ^ 0x5ba0e79d | 0xb0ee19dd madd (0x4b915b37 / 0x2e3893ff) & ~ 0x5ba0e79d << 0x1 - (0x4b915b37 / 0x2e3893ff) ^ 0x5ba0e79d & 0xb0ee19dd;  /* 0x1008a1b64 */
    *(uint64_t *)(frame + 0x180) = ((v10_1b64 * 0x96ad508) != 0x78aef85f ? 1 : 0);  /* 0x1008a1b84 */
    if (((v10_1b64 * 0x96ad508) != 0x78aef85f ) goto L_1008a1b98;  /* 0x1008a1b94 */
    goto L_1008a1b2c;  /* 0x1008a1b94 */
    *(uint64_t *)(frame + 0x170) = (x19 == 0x0 ? 1 : 0);  /* 0x1008a1ba0 */
    if ((x19 == 0x0 ) goto L_1008a1d3c;  /* 0x1008a1bb0 */
    goto L_1008a1bb4;  /* 0x1008a1bb0 */
    uint64_t t_1bcc = sub_1001b04a0(0x1018e2143, 0xa1, a2, a3, a4, a5);  /* 0x1008a1bcc */
    uint64_t t_1bd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1bcc);  /* 0x1008a1bd4 */
    uint64_t v8_1c28 = (0xd645a79c & ~ 0x9023e3b1) | (0x9023e3b1 & ~ 0xd645a79c) ^ (0xd645a79c & ~ 0xaa6c642c) | (0xaa6c642c & ~ 0xd645a79c) | ~ (0x9023e3b1 | ~ 0xaa6c642c);  /* 0x1008a1c28 */
    *(uint64_t *)(frame + 0x150) = ((v8_1c28 & 0x470c7987) + 0xa2df7474 | 0xa3a467b8 > 0x9707d9d0 ? 1 : 0);  /* 0x1008a1c60 */
    if (((v8_1c28 & 0x470c7987) + 0xa2df7474 | 0xa3a467b8 > 0x9707d9d0 ) goto L_1008a1c74;  /* 0x1008a1c70 */
    goto L_1008a1c74;  /* 0x1008a1c70 */
    /* 0x1008a1c90: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1008a1cbc */
    goto L_1008a1cd0;  /* dispatch[1] */  /* 0x1008a1ccc */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1008a1d20 */
    goto L_1008a1e10;  /* dispatch[0] */  /* 0x1008a1d30 */
    __Unwind_Resume(x19, 0xa1, a2);  /* 0x1008a1d38 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1008a1d88 */
    uint64_t v14_1dd8 = (0x41623e40 & ~ 0x476b09ed - 0x476b75ed) | 0x664f9ef5 madd (0x41623e40 & ~ 0x476b09ed - 0x476b75ed) & 0x664f9ef5 + 0x3ba892d0;  /* 0x1008a1dd8 */
    *(uint64_t *)(frame + 0x70) = (v14_1dd8 < 0x7fc987b ? 1 : 0);  /* 0x1008a1de4 */
    if ((v14_1dd8 < 0x7fc987b ) goto L_1008a1da4;  /* 0x1008a1df4 */
    goto L_1008a1df8;  /* 0x1008a1df4 */
    return 0;  /* 0x1008a1e0c */
    /* 0x1008a1e44: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x110) = ((0x476b09ed & ~ 0xb7b74306) | (0xb7b74306 & ~ 0x476b09ed) < 0x27789fbd ? 1 : 0);  /* 0x1008a1e74 */
    if (((0x476b09ed & ~ 0xb7b74306) | (0xb7b74306 & ~ 0x476b09ed) < 0x27789fbd ) goto L_1008a1e10;  /* 0x1008a1e84 */
    goto L_1008a1e88;  /* 0x1008a1e84 */
    /* indirect call through 0x664f9ef5 */  /* 0x1008a1e98 */
    _objc_release(t_1bd4);  /* 0x1008a1ea0 */
    /* 0x1008a1ed8: umull x11, w10, w11 */
    uint64_t v10_1f20 = ((0x3a25e019 | (0x6ef74e7f & ~ 0x6696466d) - 0x0 + 0x0) madd (0x6ef74e7f & ~ 0x6696466d) - 0x0 + 0x0 >> 0x1d & 0x1 != 0xad584642 ? 1 : 0);  /* 0x1008a1f20 */
    *(uint64_t *)(frame + 0x2d0) = v10_1f20;  /* 0x1008a1f24 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x1008a1f80 */
    goto L_1008a1f40;  /* dispatch[0] */  /* 0x1008a1f90 */
    _objc_release(t_1bd4);  /* 0x1008a1f9c */
    *(uint64_t *)(frame + 0x280) = ((0x668845db / 0x3a5f8025) * 0x22dcc7eb | 0x30912f0b & 0x71bf2f7f > 0xb5f0c47d ? 1 : 0);  /* 0x1008a2000 */
    uint64_t v15_204c = (0xb4b7c322 & ~ (0x51f61925 & ~ 0x5e47e492) | (0x5e47e492 & ~ 0x51f61925)) | (0x51f61925 & ~ 0x5e47e492) | (0x5e47e492 & ~ 0x51f61925) & ~ 0xb4b7c322;  /* 0x1008a204c */
    uint64_t v15_205c = (v15_204c ^ (0xb4b7c322 & ~ 0x2b141e77) | (0x2b141e77 & ~ 0xb4b7c322)) | ~ (0x51f61925 & ~ 0x5e47e492) | (0x5e47e492 & ~ 0x51f61925) | ~ 0x2b141e77;  /* 0x1008a205c */
    *(uint64_t *)(frame + 0x270) = (v15_205c != 0x721646bb ? 1 : 0);  /* 0x1008a2068 */
    if ((v15_205c != 0x721646bb ) goto L_1008a1d34;  /* 0x1008a2078 */
    goto L_1008a201c;  /* 0x1008a2078 */
}

// ---- 0x1008a207c..0x1008a2820 (489 insns) ----
uint64_t sub_1008a207c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x320];
    uint64_t t_2444;
    uint64_t t_25a4;
    uint64_t t_260c;
    uint64_t v10_27d0;
    uint64_t v11_22dc;
    uint64_t v14_2558;
    uint64_t v15_23bc;
    uint64_t v8_25e4;
    uint64_t v8_2728;
    uint64_t v9_25e0;
    uint64_t v9_27d4;
L_1008a207c:;
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x1008a20ac */
    *(uint64_t *)(frame + 0x1d0) = 0x20122;  /* 0x1008a20b8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c34578;  /* 0x1008a20c4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c34588;  /* 0x1008a20d0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x1008a20d4 */
    *(uint64_t *)(frame + 0x1a0) = 0x20125;  /* 0x1008a20dc */
    *(uint64_t *)(frame + 0x194) = 0x101c34598;  /* 0x1008a20e8 */
    *(uint64_t *)(frame + 0x184) = 0x101c345a8;  /* 0x1008a20f4 */
    *(uint64_t *)(frame + 0x174) = 0x101c345b8;  /* 0x1008a2100 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x1008a2104 */
    *(uint64_t *)(frame + 0x160) = 0x20129;  /* 0x1008a210c */
    *(uint64_t *)(frame + 0x154) = 0x101c345c8;  /* 0x1008a2118 */
    *(uint64_t *)(frame + 0x144) = 0x101c345d8;  /* 0x1008a2124 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008a2128 */
    *(uint64_t *)(frame + 0x130) = 0x2012c;  /* 0x1008a2130 */
    *(uint64_t *)(frame + 0x124) = 0x101c345e8;  /* 0x1008a213c */
    *(uint64_t *)(frame + 0x114) = 0x101c345f8;  /* 0x1008a2148 */
    *(uint64_t *)(frame + 0x104) = 0x101c34608;  /* 0x1008a2154 */
    *(uint64_t *)(frame + 0xf4) = 0x101c34618;  /* 0x1008a2160 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008a2164 */
    *(uint64_t *)(frame + 0xe0) = 0x20132;  /* 0x1008a216c */
    *(uint64_t *)(frame + 0xd4) = 0x101c34628;  /* 0x1008a2178 */
    *(uint64_t *)(frame + 0xc4) = 0x101c34638;  /* 0x1008a2184 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008a2188 */
    *(uint64_t *)(frame + 0xb0) = 0x2013a;  /* 0x1008a2190 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1008a2194 */
    *(uint64_t *)(frame + 0xa0) = 0x20136;  /* 0x1008a21a0 */
    *(uint64_t *)(frame + 0x90) = 0x20137;  /* 0x1008a21ac */
    *(uint64_t *)(frame + 0x84) = 0x101c34648;  /* 0x1008a21b8 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1008a21c4 */
    *(uint64_t *)(frame + 0x74) = 0x101c34658;  /* 0x1008a21c8 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008a21cc */
    *(uint64_t *)(frame + 0x60) = 0x20123;  /* 0x1008a21d4 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008a21d8 */
    *(uint64_t *)(frame + 0x50) = 0x20126;  /* 0x1008a21e0 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008a21e4 */
    *(uint64_t *)(frame + 0x40) = 0x2012a;  /* 0x1008a21ec */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008a21f0 */
    *(uint64_t *)(frame + 0x30) = 0x2012d;  /* 0x1008a21f8 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008a21fc */
    *(uint64_t *)(frame + 0x20) = 0x20130;  /* 0x1008a2204 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008a2208 */
    *(uint64_t *)(frame + 0x10) = 0x20133;  /* 0x1008a2214 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008a2218 */
    *(uint64_t *)(frame + 0x0) = 0x20138;  /* 0x1008a2220 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x1008a228c */
    goto L_1008a22a0;  /* dispatch[1] */  /* 0x1008a229c */
    uint64_t v11_22dc = ((0x97e67573 | ~ (0x63ce1f4b / 0x27d3e57e) & ~ 0x82266898 | ~ (0x63ce1f4b / 0x27d3e57e) | ~ 0x82266898) | ~ 0x766825e7 == 0xf1ab16de ? 1 : 0);  /* 0x1008a22dc */
    *(uint64_t *)(frame + 0x1b0) = v11_22dc;  /* 0x1008a22e4 */
    goto *(dispatch_101c34588[v11_22dc]);  /* table 101c34588, 64 entries; first: 0x1008a22f8, 0x1008a22a0, 0x1008a2380, 0x1008a2380, 0x1008a2380, 0x1008a23e0 ... */  /* 0x1008a22f4 */
    *(uint64_t *)(frame + 0x190) = ((0x1683f7386 & ~ 0xf6ffe93a - 0x307000e42) + 0x32ca45e0 > 0x712ec25f ? 1 : 0);  /* 0x1008a235c */
    /* 0x1008a2390: umull x15, w15, w12 */
    uint64_t v15_23bc = (0xe06fd53c & ~ 0x0) | (0x0 & ~ 0xe06fd53c) ^ (0xe06fd53c & ~ 0x6cbeaf09) | (0x6cbeaf09 & ~ 0xe06fd53c) | ~ (0x0 | ~ 0x6cbeaf09);  /* 0x1008a23bc */
    *(uint64_t *)(frame + 0x180) = ((v15_23bc & 0xd6c7138f) != 0xb5322bbf ? 1 : 0);  /* 0x1008a23cc */
    if (((v15_23bc & 0xd6c7138f) != 0xb5322bbf ) goto L_1008a23e0;  /* 0x1008a23dc */
    goto L_1008a2380;  /* 0x1008a23dc */
    *(uint64_t *)(frame + 0x170) = (x19 == 0x0 ? 1 : 0);  /* 0x1008a23e8 */
    if ((x19 == 0x0 ) goto L_1008a2578;  /* 0x1008a23f8 */
    goto L_1008a23fc;  /* 0x1008a23f8 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x1008a2424 */
    goto *(0x8008db40008a25b0);  /* unresolved indirect jump */  /* 0x1008a243c */
    uint64_t t_2444 = (uint64_t)__Unwind_Resume(x19, 0x6cbeaf09 & ~ 0xe06fd53c, a2);  /* 0x1008a2444 */
    _objc_release(x20);  /* 0x1008a2450 */
    /* 0x1008a247c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1008a2494 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1008a2498 */
    goto *(0x8008db40008a2440);  /* unresolved indirect jump */  /* 0x1008a24a8 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1008a2514 */
    uint64_t v14_2558 = (0x62895c3f & ~ 0xfaa7723a) | (0xfaa7723a & ~ 0x62895c3f) - 0x886a1d4e & 0xf0b123c8 | ~ 0xd4dbf45c | ~ (0xd4dbf45c | ~ (0x62895c3f & ~ 0xfaa7723a) | (0xfaa7723a & ~ 0x62895c3f) - 0x886a1d4e & 0xf0b123c8);  /* 0x1008a2558 */
    *(uint64_t *)(frame + 0xc0) = (v14_2558 < 0x3ed1cbdc ? 1 : 0);  /* 0x1008a2564 */
    if ((v14_2558 < 0x3ed1cbdc ) goto L_1008a2530;  /* 0x1008a2574 */
    goto L_1008a2578;  /* 0x1008a2574 */
    return 0;  /* 0x1008a2594 */
    uint64_t t_25a4 = sub_1001b04a0(0x1018e21e4, 0xb1, a2, a3, a4, a5);  /* 0x1008a25a4 */
    _objc_retainAutoreleasedReturnValue(t_25a4);  /* 0x1008a25ac */
    uint64_t v9_25e0 = (0xae2c831a / 0xb2341532) & 0xca9e4432 | ~ (0xae2c831a / 0xb2341532) | ~ 0xca9e4432 - 0x202fbcf0 + 0xfd97f472 ^ 0x1e20628b;  /* 0x1008a25e0 */
    uint64_t v8_25e4 = (0xae2c831a / 0xb2341532) & 0xca9e4432 | ~ (0xae2c831a / 0xb2341532) | ~ 0xca9e4432 - 0x202fbcf0 + 0xfd97f472 & ~ 0x1e20628b;  /* 0x1008a25e4 */
    uint64_t t_260c = sub_1001b04a0(0x1018e21e4, 0xb1, a2, a3, a4, a5);  /* 0x1008a260c */
    _objc_retainAutoreleasedReturnValue(t_260c);  /* 0x1008a2614 */
    *(uint64_t *)(frame + 0x140) = ((v8_25e4 << 0x1) - v9_25e0 < 0xc0144ef5 ? 1 : 0);  /* 0x1008a2618 */
    if (((v8_25e4 << 0x1) - v9_25e0 < 0xc0144ef5 ) goto L_1008a262c;  /* 0x1008a2628 */
    goto L_1008a2598;  /* 0x1008a2628 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x1008a2698 */
    goto L_1008a27b4;  /* dispatch[1] */  /* 0x1008a26a8 */
    /* indirect call through dispatch_table_101c345e8[0x1] */  /* 0x1008a26bc */
    /* 0x1008a26dc: umull x8, w8, w9 */
    uint64_t v8_2728 = ((0x0 & ~ 0x136d0f9d - 0x136d0f9d) | 0x7f07b63b madd (0x0 & ~ 0x136d0f9d - 0x136d0f9d) & 0x7f07b63b < 0xb5848dc7 ? 1 : 0);  /* 0x1008a2728 */
    *(uint64_t *)(frame + 0x2f0) = v8_2728;  /* 0x1008a272c */
    goto *(dispatch_101c34608[v8_2728]);  /* table 101c34608, 64 entries; first: 0x1008a2740, 0x1008a2748, 0x1008a2748, 0x1008a24ac, 0x1008a2530, 0x1008a2530 ... */  /* 0x1008a273c */
    _objc_release(0);  /* 0x1008a2744 */
    /* 0x1008a2780: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1008a279c */
    *(uint64_t *)(frame + 0x2e0) = ((0x6cbdc2c6 | ~ (0x989fa5dd | ~ 0x13508dcc)) ^ 0xfbef0054 >> 0x3d < 0x53800ffd ? 1 : 0);  /* 0x1008a27a0 */
    if (((0x6cbdc2c6 | ~ (0x989fa5dd | ~ 0x13508dcc)) ^ 0xfbef0054 >> 0x3d < 0x53800ffd ) goto L_1008a24ac;  /* 0x1008a27b0 */
    goto L_1008a2748;  /* 0x1008a27b0 */
    uint64_t v10_27d0 = (dispatch_table_101c34618[((0x6cbdc2c6 | ~ (0x989fa5dd | ~ 0x13508dcc)) ^ 0xfbef0054 >> 0x3d < 0x53800ffd ? 1 : 0)]) & ~ (0x58ce9686 & ~ 0xa3d036ed) - (0xa3d036ed & ~ 0x58ce9686);  /* 0x1008a27d0 */
    uint64_t v9_27d4 = (0x58ce9686 & ~ 0xa3d036ed) - (0xa3d036ed & ~ 0x58ce9686) & ~ (dispatch_table_101c34618[((0x6cbdc2c6 | ~ (0x989fa5dd | ~ 0x13508dcc)) ^ 0xfbef0054 >> 0x3d < 0x53800ffd ? 1 : 0)]);  /* 0x1008a27d4 */
    /* 0x1008a27f0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x300) = ((v10_27d0 | v9_27d4) | 0x4eb948d5 >> 0x38 == 0x3341be73 ? 1 : 0);  /* 0x1008a280c */
    if (((v10_27d0 | v9_27d4) | 0x4eb948d5 >> 0x38 == 0x3341be73 ) goto L_1008a27b4;  /* 0x1008a281c */
    goto L_1008a26ac;  /* 0x1008a281c */
}

// ---- 0x1008a2820..0x1008a43a8 (1762 insns) ----
uint64_t sub_1008a2820(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xaf0];
    uint64_t t_2d88;
    uint64_t t_3244;
    uint64_t t_3614;
    uint64_t t_361c;
    uint64_t t_37b8;
    uint64_t t_380c;
    uint64_t t_3a9c;
    uint64_t t_3e04;
    uint64_t t_3f20;
    uint64_t t_3f80;
    uint64_t t_431c;
    uint64_t t_4380;
    uint64_t v10_2eac;
    uint64_t v10_2f64;
    uint64_t v10_3734;
    uint64_t v11_3c04;
    uint64_t v13_4138;
    uint64_t v14_3014;
    uint64_t v14_3780;
    uint64_t v14_3a74;
    uint64_t v16_3c64;
    uint64_t v8_3158;
    uint64_t v8_31d8;
    uint64_t v8_33a0;
    uint64_t v8_3488;
    uint64_t v8_3688;
    uint64_t v8_3894;
    uint64_t v8_391c;
    uint64_t v8_3958;
    uint64_t v8_3b74;
    uint64_t v8_3cec;
    uint64_t v8_3d58;
    uint64_t v8_3dcc;
    uint64_t v8_3efc;
    uint64_t v8_3f68;
    uint64_t v8_4064;
    uint64_t v8_41a0;
    uint64_t v8_41ec;
    uint64_t v8_4248;
    uint64_t v8_42c8;
    uint64_t v8_42d8;
    uint64_t v8_4368;
    uint64_t v9_2de8;
    uint64_t v9_4238;
    uint64_t v9_435c;
L_1008a2820:;
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1008a2844 */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x1008a2854 */
    *(uint64_t *)(frame + 0x6cc) = 0x20142;  /* 0x1008a2864 */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x1008a2868 */
    *(uint64_t *)(frame + 0x684) = 0x20143;  /* 0x1008a2870 */
    *(uint64_t *)(frame + 0x678) = 0x101c34668;  /* 0x1008a287c */
    *(uint64_t *)(frame + 0x668) = 0x101c34678;  /* 0x1008a2888 */
    *(uint64_t *)(frame + 0x658) = 0x101c34688;  /* 0x1008a2894 */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x1008a2898 */
    *(uint64_t *)(frame + 0x644) = 0x20147;  /* 0x1008a28a0 */
    *(uint64_t *)(frame + 0x638) = 0x101c34698;  /* 0x1008a28ac */
    *(uint64_t *)(frame + 0x628) = 0x101c346a8;  /* 0x1008a28b8 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x1008a28bc */
    *(uint64_t *)(frame + 0x614) = 0x20150;  /* 0x1008a28c8 */
    *(uint64_t *)(frame + 0x608) = 0x101c346b8;  /* 0x1008a28cc */
    *(uint64_t *)(frame + 0x5f8) = 0x101c346c8;  /* 0x1008a28d8 */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x1008a28dc */
    *(uint64_t *)(frame + 0x5e4) = 0x2014d;  /* 0x1008a28e4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c346d8;  /* 0x1008a28f8 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c346e8;  /* 0x1008a28fc */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x1008a2900 */
    *(uint64_t *)(frame + 0x5b4) = 0x20150;  /* 0x1008a2904 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c346f8;  /* 0x1008a2910 */
    *(uint64_t *)(frame + 0x598) = 0x101c34708;  /* 0x1008a291c */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x1008a2920 */
    *(uint64_t *)(frame + 0x584) = 0x20153;  /* 0x1008a2928 */
    *(uint64_t *)(frame + 0x578) = 0x101c34718;  /* 0x1008a2934 */
    *(uint64_t *)(frame + 0x568) = 0x101c34728;  /* 0x1008a2940 */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x1008a2944 */
    *(uint64_t *)(frame + 0x554) = 0x20156;  /* 0x1008a294c */
    *(uint64_t *)(frame + 0x548) = 0x101c34738;  /* 0x1008a2958 */
    *(uint64_t *)(frame + 0x538) = 0x101c34748;  /* 0x1008a2964 */
    *(uint64_t *)(frame + 0x528) = 0x101c34758;  /* 0x1008a2970 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x1008a2974 */
    *(uint64_t *)(frame + 0x514) = 0x2015a;  /* 0x1008a2988 */
    *(uint64_t *)(frame + 0x508) = 0x101c34768;  /* 0x1008a298c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c34778;  /* 0x1008a2998 */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x1008a299c */
    *(uint64_t *)(frame + 0x4e4) = 0x2015d;  /* 0x1008a29a8 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c34788;  /* 0x1008a29b4 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c34798;  /* 0x1008a29c0 */
    *(uint64_t *)(frame + 0x4b8) = 0x101c347a8;  /* 0x1008a29cc */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x1008a29d0 */
    *(uint64_t *)(frame + 0x4a4) = 0x20161;  /* 0x1008a29d8 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x1008a29dc */
    *(uint64_t *)(frame + 0x494) = 0x20162;  /* 0x1008a29e4 */
    *(uint64_t *)(frame + 0x488) = 0x101c347b8;  /* 0x1008a29f0 */
    *(uint64_t *)(frame + 0x478) = 0x101c347c8;  /* 0x1008a29fc */
    *(uint64_t *)(frame + 0x468) = 0x101c347d8;  /* 0x1008a2a08 */
    *(uint64_t *)(frame + 0x458) = 0x101c347e8;  /* 0x1008a2a14 */
    *(uint64_t *)(frame + 0x448) = 0x101c347f8;  /* 0x1008a2a20 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x1008a2a24 */
    *(uint64_t *)(frame + 0x434) = 0x20169;  /* 0x1008a2a2c */
    *(uint64_t *)(frame + 0x428) = 0x101c34808;  /* 0x1008a2a38 */
    *(uint64_t *)(frame + 0x418) = 0x101c34818;  /* 0x1008a2a44 */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x1008a2a48 */
    *(uint64_t *)(frame + 0x404) = 0x20171;  /* 0x1008a2a54 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x1008a2a58 */
    *(uint64_t *)(frame + 0x3f4) = 0x2016d;  /* 0x1008a2a60 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c34828;  /* 0x1008a2a6c */
    *(uint64_t *)(frame + 0x3d8) = 0x101c34838;  /* 0x1008a2a78 */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x1008a2a7c */
    *(uint64_t *)(frame + 0x3c4) = 0x20170;  /* 0x1008a2a84 */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x1008a2a88 */
    *(uint64_t *)(frame + 0x3b4) = 0x20195;  /* 0x1008a2a90 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c34848;  /* 0x1008a2a9c */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x1008a2aa0 */
    *(uint64_t *)(frame + 0x394) = 0x20173;  /* 0x1008a2aac */
    *(uint64_t *)(frame + 0x388) = 0x101c34858;  /* 0x1008a2ac0 */
    *(uint64_t *)(frame + 0x378) = 0x101c34868;  /* 0x1008a2ac4 */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x1008a2ac8 */
    *(uint64_t *)(frame + 0x364) = 0x2017d;  /* 0x1008a2ad4 */
    *(uint64_t *)(frame + 0x358) = 0x101c34878;  /* 0x1008a2ae0 */
    *(uint64_t *)(frame + 0x348) = 0x101c34888;  /* 0x1008a2aec */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x1008a2af0 */
    *(uint64_t *)(frame + 0x334) = 0x20179;  /* 0x1008a2afc */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x1008a2b00 */
    *(uint64_t *)(frame + 0x324) = 0x2017a;  /* 0x1008a2b0c */
    *(uint64_t *)(frame + 0x318) = 0x101c34898;  /* 0x1008a2b20 */
    *(uint64_t *)(frame + 0x308) = 0x101c348a8;  /* 0x1008a2b24 */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x1008a2b28 */
    *(uint64_t *)(frame + 0x2f4) = 0x20189;  /* 0x1008a2b30 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x1008a2b34 */
    *(uint64_t *)(frame + 0x2e4) = 0x2017e;  /* 0x1008a2b40 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x1008a2b44 */
    *(uint64_t *)(frame + 0x2d4) = 0x2017f;  /* 0x1008a2b50 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c348b8;  /* 0x1008a2b5c */
    *(uint64_t *)(frame + 0x2b8) = 0x101c348c8;  /* 0x1008a2b68 */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x1008a2b6c */
    *(uint64_t *)(frame + 0x2a4) = 0x20183;  /* 0x1008a2b74 */
    *(uint64_t *)(frame + 0x298) = 0x101c348d8;  /* 0x1008a2b80 */
    *(uint64_t *)(frame + 0x288) = 0x101c348e8;  /* 0x1008a2b8c */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x1008a2b90 */
    *(uint64_t *)(frame + 0x274) = 0x20186;  /* 0x1008a2b98 */
    *(uint64_t *)(frame + 0x268) = 0x101c348f8;  /* 0x1008a2ba4 */
    *(uint64_t *)(frame + 0x258) = 0x101c34908;  /* 0x1008a2bb0 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x1008a2bb4 */
    *(uint64_t *)(frame + 0x244) = 0x20189;  /* 0x1008a2bb8 */
    *(uint64_t *)(frame + 0x238) = 0x101c34918;  /* 0x1008a2bc4 */
    *(uint64_t *)(frame + 0x228) = 0x101c34928;  /* 0x1008a2bd0 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x1008a2bd4 */
    *(uint64_t *)(frame + 0x214) = 0x2018c;  /* 0x1008a2bdc */
    *(uint64_t *)(frame + 0x208) = 0x101c34938;  /* 0x1008a2be8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c34948;  /* 0x1008a2bf4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x1008a2bf8 */
    *(uint64_t *)(frame + 0x1e4) = 0x2018f;  /* 0x1008a2c00 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c34958;  /* 0x1008a2c0c */
    *(uint64_t *)(frame + 0x1c8) = 0x101c34968;  /* 0x1008a2c18 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x1008a2c1c */
    *(uint64_t *)(frame + 0x1b4) = 0x20193;  /* 0x1008a2c24 */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x1008a2c28 */
    *(uint64_t *)(frame + 0x1a4) = 0x20194;  /* 0x1008a2c30 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x1008a2c34 */
    *(uint64_t *)(frame + 0x194) = 0x20195;  /* 0x1008a2c40 */
    *(uint64_t *)(frame + 0x188) = 0x101c34978;  /* 0x1008a2c44 */
    *(uint64_t *)(frame + 0x178) = 0x101c34988;  /* 0x1008a2c50 */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x1008a2c54 */
    *(uint64_t *)(frame + 0x164) = 0x20144;  /* 0x1008a2c5c */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x1008a2c60 */
    *(uint64_t *)(frame + 0x154) = 0x20148;  /* 0x1008a2c68 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x1008a2c6c */
    *(uint64_t *)(frame + 0x144) = 0x2014b;  /* 0x1008a2c74 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x1008a2c78 */
    *(uint64_t *)(frame + 0x134) = 0x2014e;  /* 0x1008a2c80 */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x1008a2c84 */
    *(uint64_t *)(frame + 0x124) = 0x20151;  /* 0x1008a2c8c */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x1008a2c90 */
    *(uint64_t *)(frame + 0x114) = 0x20154;  /* 0x1008a2c98 */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x1008a2c9c */
    *(uint64_t *)(frame + 0x104) = 0x20157;  /* 0x1008a2ca4 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x1008a2ca8 */
    *(uint64_t *)(frame + 0xf4) = 0x2015b;  /* 0x1008a2cb4 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x1008a2cb8 */
    *(uint64_t *)(frame + 0xe4) = 0x2015e;  /* 0x1008a2cc0 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x1008a2cc4 */
    *(uint64_t *)(frame + 0xd4) = 0x20164;  /* 0x1008a2ccc */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x1008a2cd0 */
    *(uint64_t *)(frame + 0xc4) = 0x20167;  /* 0x1008a2cd8 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x1008a2cdc */
    *(uint64_t *)(frame + 0xb4) = 0x2016a;  /* 0x1008a2ce4 */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x1008a2ce8 */
    *(uint64_t *)(frame + 0xa4) = 0x2016e;  /* 0x1008a2cf0 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x1008a2cf4 */
    *(uint64_t *)(frame + 0x94) = 0x20174;  /* 0x1008a2d00 */
    *(uint64_t *)(frame + 0x88) = 0x101a2a2e0;  /* 0x1008a2d04 */
    *(uint64_t *)(frame + 0x84) = 0x20177;  /* 0x1008a2d10 */
    *(uint64_t *)(frame + 0x78) = 0x101a2a2e0;  /* 0x1008a2d14 */
    *(uint64_t *)(frame + 0x74) = 0x2017b;  /* 0x1008a2d20 */
    *(uint64_t *)(frame + 0x68) = 0x101a2a2e0;  /* 0x1008a2d24 */
    *(uint64_t *)(frame + 0x64) = 0x20180;  /* 0x1008a2d2c */
    *(uint64_t *)(frame + 0x58) = 0x101a2a2e0;  /* 0x1008a2d30 */
    *(uint64_t *)(frame + 0x54) = 0x20184;  /* 0x1008a2d38 */
    *(uint64_t *)(frame + 0x48) = 0x101a2a2e0;  /* 0x1008a2d3c */
    *(uint64_t *)(frame + 0x44) = 0x20187;  /* 0x1008a2d44 */
    *(uint64_t *)(frame + 0x38) = 0x101a2a2e0;  /* 0x1008a2d48 */
    *(uint64_t *)(frame + 0x34) = 0x2018a;  /* 0x1008a2d50 */
    *(uint64_t *)(frame + 0x28) = 0x101a2a2e0;  /* 0x1008a2d54 */
    *(uint64_t *)(frame + 0x24) = 0x2018d;  /* 0x1008a2d5c */
    *(uint64_t *)(frame + 0x18) = 0x101a2a2e0;  /* 0x1008a2d60 */
    *(uint64_t *)(frame + 0x14) = 0x20190;  /* 0x1008a2d68 */
    *(uint64_t *)(frame + 0x8) = 0x101a2a2e0;  /* 0x1008a2d6c */
    *(uint64_t *)(frame + 0x4) = 0x20196;  /* 0x1008a2d74 */
    uint64_t t_2d88 = (uint64_t)_objc_retain(a2);  /* 0x1008a2d88 */
    _objc_retain(a3);  /* 0x1008a2d90 */
    *(uint64_t *)(frame + 0x674) = ((0xc631f09b / 0xe44cec82) + (0xc631f09b / 0xe44cec82) & 0xbba75754 - 0xbba75754 * 0x85586771 == 0xeef18a60 ? 1 : 0);  /* 0x1008a2de0 */
    uint64_t v9_2de8 = dispatch_table_101c34668[((0xc631f09b / 0xe44cec82) + (0xc631f09b / 0xe44cec82) & 0xbba75754 - 0xbba75754 * 0x85586771 == 0xeef18a60 ? 1 : 0)];  /* 0x1008a2de8 */
    goto *(v9_2de8);  /* unresolved indirect jump */  /* 0x1008a2df0 */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x1008a2e30 */
    goto L_1008a2e44;  /* dispatch[1] */  /* 0x1008a2e40 */
    *(uint64_t *)(frame + 0x654) = 0x0;  /* 0x1008a2e4c */
    goto L_1008a3244;  /* dispatch[0] */  /* 0x1008a2e5c */
    uint64_t v10_2eac = (0x14d96ee1 & ~ 0x85b4afc) | (0x85b4afc & ~ 0x14d96ee1) ^ (0x14d96ee1 & ~ 0x353b603d) | (0x353b603d & ~ 0x14d96ee1) | ~ (0x85b4afc | ~ 0x353b603d);  /* 0x1008a2eac */
    /* 0x1008a2edc: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x604) = (0xebe422d1 > (v10_2eac madd 0x349e3e35) - 0x7972b8bf - 0xf83a4fea - 0x0 + 0x0 ? 1 : 0);  /* 0x1008a2efc */
    if ((0xebe422d1 > (v10_2eac madd 0x349e3e35) - 0x7972b8bf - 0xf83a4fea - 0x0 + 0x0 ) goto L_1008a2f10;  /* 0x1008a2f0c */
    goto L_1008a2f10;  /* 0x1008a2f0c */
    /* 0x1008a2f3c: eon w10, w10, w8 */
    *(uint64_t *)(frame + 0x5f4) = ((0xbe7a9ab7 | ~ 0x6770e1f3) + (0x739bfa9a & ~ (0xbe7a9ab7 | ~ 0x6770e1f3) - 0x739bfa9a) == 0x5026808 ? 1 : 0);  /* 0x1008a2f5c */
    uint64_t v10_2f64 = dispatch_table_101c346c8[((0xbe7a9ab7 | ~ 0x6770e1f3) + (0x739bfa9a & ~ (0xbe7a9ab7 | ~ 0x6770e1f3) - 0x739bfa9a) == 0x5026808 ? 1 : 0)];  /* 0x1008a2f64 */
    goto *(v10_2f64);  /* unresolved indirect jump */  /* 0x1008a2f6c */
    /* 0x1008a2fac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5d4) = 0x0;  /* 0x1008a2fc4 */
    *(uint64_t *)(frame + 0x5c4) = ((0x54bbd2d0 & ~ 0xf519d131) | (0xf519d131 & ~ 0x54bbd2d0) madd 0x92e6f0d9 < 0x36fc22e9 ? 1 : 0);  /* 0x1008a300c */
    uint64_t v14_3014 = dispatch_table_101c346e8[((0x54bbd2d0 & ~ 0xf519d131) | (0xf519d131 & ~ 0x54bbd2d0) madd 0x92e6f0d9 < 0x36fc22e9 ? 1 : 0)];  /* 0x1008a3014 */
    goto *(v14_3014);  /* unresolved indirect jump */  /* 0x1008a301c */
    *(uint64_t *)(frame + 0x5a4) = 0x0;  /* 0x1008a3088 */
    goto L_1008a309c;  /* dispatch[0] */  /* 0x1008a3098 */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x1008a30b8 */
    goto L_1008a309c;  /* dispatch[0] */  /* 0x1008a30c8 */
    /* 0x1008a3130: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x574) = (0x373184b8 > (0x5ae06114 | (0x82659b34fd6b7f3 & ~ 0xdae26116)) ^ 0xbf2259b6 - 0x0 + 0x0 ? 1 : 0);  /* 0x1008a3150 */
    uint64_t v8_3158 = dispatch_table_101c34718[(0x373184b8 > (0x5ae06114 | (0x82659b34fd6b7f3 & ~ 0xdae26116)) ^ 0xbf2259b6 - 0x0 + 0x0 ? 1 : 0)];  /* 0x1008a3158 */
    goto *(v8_3158);  /* unresolved indirect jump */  /* 0x1008a3164 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1008a316c */
    _objc_sync_enter(0, a1, a2);  /* 0x1008a3170 */
    _objc_retain(x23);  /* 0x1008a31c4 */
    _objc_sync_enter(0, a1, a2);  /* 0x1008a31c8 */
    *(uint64_t *)(frame + 0x564) = ((0x8e1af11c / 0x7ff6f8d8) & 0x53d9c50c - 0x8cf02a3e - 0x7f41138b + 0x8cf02a3e ^ 0x6947accb > 0x45d10105 ? 1 : 0);  /* 0x1008a31d0 */
    uint64_t v8_31d8 = dispatch_table_101c34728[((0x8e1af11c / 0x7ff6f8d8) & 0x53d9c50c - 0x8cf02a3e - 0x7f41138b + 0x8cf02a3e ^ 0x6947accb > 0x45d10105 ? 1 : 0)];  /* 0x1008a31d8 */
    goto *(v8_31d8);  /* unresolved indirect jump */  /* 0x1008a31e0 */
    *(uint64_t *)(frame + 0x544) = ((0x1640aac4 / 0x74a6985c) - 0xb07f27d4 * 0x31a51341 < 0xfe271733 ? 1 : 0);  /* 0x1008a3230 */
    if (((0x1640aac4 / 0x74a6985c) - 0xb07f27d4 * 0x31a51341 < 0xfe271733 ) goto L_1008a4284;  /* 0x1008a3240 */
    goto L_1008a4278;  /* 0x1008a3240 */
    uint64_t t_3244 = sub_101719ad8(0, a1, a2, a3, a4, a5);  /* 0x1008a3244 */
    /* 0x1008a32a8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x634) = ((0x99b55089 | ~ 0xe99c127a) >> 0x3d > 0x5fdf4dff ? 1 : 0);  /* 0x1008a32c0 */
    *(uint64_t *)(frame + 0x624) = ((0xf9929656906680 & ~ 0x53edfec9) << 0x1 - 0xf99296057d9849 * 0x911b3202 > 0xce2a822 ? 1 : 0);  /* 0x1008a3328 */
    if (((0xf9929656906680 & ~ 0x53edfec9) << 0x1 - 0xf99296057d9849 * 0x911b3202 > 0xce2a822 ) goto L_1008a3020;  /* 0x1008a3338 */
    goto L_1008a32dc;  /* 0x1008a3338 */
    uint64_t v8_33a0 = ((0x8dacd9ae / 0x40c374d1) | 0x24584889 & ~ (0x8dacd9ae / 0x40c374d1) ^ 0x24584889 & 0x20dd5d6b ^ 0xae09b70c < 0xe6900c93 ? 1 : 0);  /* 0x1008a33a0 */
    *(uint64_t *)(frame + 0x354) = v8_33a0;  /* 0x1008a33a4 */
    goto *(dispatch_101c34878[v8_33a0]);  /* table 101c34878, 64 entries; first: 0x1008a4318, 0x1008a4330, 0x1008a4094, 0x1008a4318, 0x1008a4114, 0x1008a4114 ... */  /* 0x1008a33b4 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x1008a3404 */
    goto L_1008a3420;  /* dispatch[1] */  /* 0x1008a3414 */
    _objc_release(a3);  /* 0x1008a341c */
    _objc_release(a3);  /* 0x1008a3424 */
    *(uint64_t *)(frame + 0x224) = 0x1;  /* 0x1008a342c */
    goto *(0x80089f93008a3440);  /* unresolved indirect jump */  /* 0x1008a343c */
    uint64_t v8_3488 = (0x83a45cb & ~ 0x410c112) | (0x410c112 & ~ 0x83a45cb) + 0xdf906109 - (0x83a45cb & ~ 0x410c112) | (0x410c112 & ~ 0x83a45cb) & 0xdf906109;  /* 0x1008a3488 */
    /* 0x1008a3494: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x204) = ((v8_3488 >> 0x3d) > 0xb4545d29 ? 1 : 0);  /* 0x1008a34ac */
    if (((v8_3488 >> 0x3d) > 0xb4545d29 ) goto L_1008a34c0;  /* 0x1008a34bc */
    goto L_1008a34c8;  /* 0x1008a34bc */
    _objc_release(x24);  /* 0x1008a34c4 */
    /* 0x1008a34ec: umull x8, w8, w9 */
    _objc_release(x24);  /* 0x1008a3508 */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x1008a350c */
    goto L_1008a3520;  /* dispatch[1] */  /* 0x1008a351c */
    *(uint64_t *)(frame + 0x1d4) = ((0x9fe1b71ac70dad15 & ~ 0xfe6251a - 0x3fc36e358ff93524) < 0x97ecb146 ? 1 : 0);  /* 0x1008a3584 */
    /* 0x1008a35ac: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1c4) = 0x1;  /* 0x1008a35dc */
    goto L_1008a35f0;  /* dispatch[1] */  /* 0x1008a35ec */
    return 0;  /* 0x1008a360c */
    uint64_t t_3614 = (uint64_t)__Unwind_Resume(0x228c8d27, a1, a2);  /* 0x1008a3614 */
    uint64_t t_361c = sub_10062eb14(frame + 0x690, a1, a2, a3, a4, a5);  /* 0x1008a361c */
    _objc_release(*(uint64_t *)(frame + 0x6b8));  /* 0x1008a3624 */
    *(uint64_t *)(frame + 0x984) = ((0xf77fe3ff & ~ 0x363fc0a0) + (0x35c28e8 | ~ (0xf77fe3ff & ~ 0x363fc0a0)) != 0xae00ed7d ? 1 : 0);  /* 0x1008a3680 */
    uint64_t v8_3688 = dispatch_table_101c348d8[((0xf77fe3ff & ~ 0x363fc0a0) + (0x35c28e8 | ~ (0xf77fe3ff & ~ 0x363fc0a0)) != 0xae00ed7d ? 1 : 0)];  /* 0x1008a3688 */
    goto *(v8_3688);  /* unresolved indirect jump */  /* 0x1008a3690 */
    _objc_release(*(uint64_t *)(frame + 0x6b8));  /* 0x1008a369c */
    _objc_release(*(uint64_t *)(frame + 0x6b0));  /* 0x1008a36a4 */
    goto L_1008a3d8c;  /* 0x1008a36ac */
L_1008a36b0:;
    /* 0x1008a36b8: ccmp x8, x9, #0, ne */
    *(uint64_t *)(frame + 0xa94) = ((*(uint64_t *)(0x1 + 0x40)) == 0x0 ? 1 : 0);  /* 0x1008a36c0 */
    if (((*(uint64_t *)(0x1 + 0x40)) == 0x0 ) goto L_1008a36d8;  /* 0x1008a36d4 */
    goto L_1008a37b4;  /* 0x1008a36d4 */
    *(uint8_t *)(0x10207b000 + 0x238) = 0;  /* 0x1008a36dc */
    uint64_t v10_3734 = (0xcb8e9420 / 0x8a94a72f) | 0xa56e2d36 & 0x80fa8b88 + (0xcb8e9420 / 0x8a94a72f) | 0xa56e2d36 | 0x80fa8b88 + 0x1ff8d5d1 - (0xcb8e9420 / 0x8a94a72f) | 0xa56e2d36 & 0x80fa8b88 + (0xcb8e9420 / 0x8a94a72f) | 0xa56e2d36 | 0x80fa8b88 & 0x1ff8d5d1;  /* 0x1008a3734 */
    *(uint64_t *)(frame + 0xa74) = (v10_3734 > 0xf199530e ? 1 : 0);  /* 0x1008a3748 */
    uint64_t v14_3780 = (0x1de20cd5 | ~ 0xa9a2c672) & ~ (0x1de20cd5 & ~ 0xa9a2c672) & ~ 0xee2ff93f | ~ (0xee2ff93f | ~ (0x1de20cd5 | ~ 0xa9a2c672) & ~ (0x1de20cd5 & ~ 0xa9a2c672));  /* 0x1008a3780 */
    *(uint64_t *)(frame + 0xa64) = ((v14_3780 + 0x9931b4a1) - (0x9931b4a1 & ~ v14_3780) | 0x785f410d == 0x638cd5dc ? 1 : 0);  /* 0x1008a37a0 */
    if (((v14_3780 + 0x9931b4a1) - (0x9931b4a1 & ~ v14_3780) | 0x785f410d == 0x638cd5dc ) goto L_1008a3764;  /* 0x1008a37b0 */
    goto L_1008a37b4;  /* 0x1008a37b0 */
    uint64_t t_37b8 = (uint64_t)_objc_sync_exit(x23, a1, a2);  /* 0x1008a37b8 */
    _objc_release(x23);  /* 0x1008a37c0 */
    /* 0x1008a37d8: pacda x10, x8 */
    *(uint64_t *)(frame + 0x690) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1008a37dc */
    *(uint64_t *)(frame + 0x698) = 0xc2000000;  /* 0x1008a37f0 */
    *(uint64_t *)(frame + 0x6a0) = 0x1c28a4000;  /* 0x1008a37f8 */
    *(uint64_t *)(frame + 0x6a8) = 0x1c3931000;  /* 0x1008a3804 */
    uint64_t t_380c = (uint64_t)_objc_retain(*(uint64_t *)(0x1 + 0x28));  /* 0x1008a380c */
    *(uint64_t *)(frame + 0x6c0) = t_380c;  /* 0x1008a3810 */
    *(uint64_t *)(frame + 0x6c8) = *(uint32_t *)(frame + 0x6f0);  /* 0x1008a3818 */
    *(uint64_t *)(frame + 0x9b4) = ((0xdcde0000 | ~ 0xffffffffc3f20028) madd (0xdcde0000 & ~ 0xffffffffc3f20028) ^ 0x2ff40000 > 0xf6320000 ? 1 : 0);  /* 0x1008a388c */
    uint64_t v8_3894 = dispatch_table_101c348b8[((0xdcde0000 | ~ 0xffffffffc3f20028) madd (0xdcde0000 & ~ 0xffffffffc3f20028) ^ 0x2ff40000 > 0xf6320000 ? 1 : 0)];  /* 0x1008a3894 */
    goto *(v8_3894);  /* unresolved indirect jump */  /* 0x1008a389c */
    /* 0x1008a38fc: umull x8, w8, w13 */
    *(uint64_t *)(frame + 0xbc4) = ((0x118a0000 | ~ 0x9a5d7989 + 0x9a5d7989) + 0xc2000000 | ~ 0xec4f0000 >> 0xc2000000 < 0xae510000 ? 1 : 0);  /* 0x1008a3914 */
    uint64_t v8_391c = dispatch_table_101c34788[((0x118a0000 | ~ 0x9a5d7989 + 0x9a5d7989) + 0xc2000000 | ~ 0xec4f0000 >> 0xc2000000 < 0xae510000 ? 1 : 0)];  /* 0x1008a391c */
    goto *(v8_391c);  /* unresolved indirect jump */  /* 0x1008a3924 */
    uint64_t v8_3958 = (0x20110000 | (0x2101595a341110c3 & ~ 0x203b0000)) + 0x11880000 - (0x11880000 & ~ (0x20110000 | (0x2101595a341110c3 & ~ 0x203b0000)));  /* 0x1008a3958 */
    *(uint64_t *)(frame + 0xbb4) = ((v8_3958 | 0xe8640000) madd (v8_3958 & 0xe8640000) != 0xbcdf0000 ? 1 : 0);  /* 0x1008a3990 */
    if (((v8_3958 | 0xe8640000) madd (v8_3958 & 0xe8640000) != 0xbcdf0000 ) goto L_1008a39a4;  /* 0x1008a39a0 */
    goto L_1008a3928;  /* 0x1008a39a0 */
    *(uint64_t *)(frame + 0xba4) = 0x101c348b8;  /* 0x1008a39a4 */
    goto *(dispatch_101c347a8[0x101c348b8]);  /* table 101c347a8, 64 entries; first: 0x1008a39b8, 0x1008a36b0, 0x1008a36b0, 0x1008a39dc, 0x1008a3a4c, 0x1008a3a4c ... */  /* 0x1008a39b4 */
    /* 0x1008a39c0: ccmp x8, x9, #0, ne */
    *(uint64_t *)(frame + 0xb74) = ((*(uint64_t *)(0x1 + 0x40)) == 0xc2000000 ? 1 : 0);  /* 0x1008a39c8 */
    if (((*(uint64_t *)(0x1 + 0x40)) == 0xc2000000 ) goto L_1008a39dc;  /* 0x1008a39d8 */
    goto L_1008a36b0;  /* 0x1008a39d8 */
    *(uint64_t *)(frame + 0xb64) = ((0x7ffb073d & ~ 0x3de3073d) == 0x90730000 ? 1 : 0);  /* 0x1008a3a38 */
    uint64_t v14_3a74 = (0xfdfc6f38 & ~ 0x51ce0000) - (0x51ce0000 & ~ 0xfdfc6f38) + 0xb2780000 - (0xb2780000 & (0xfdfc6f38 & ~ 0x51ce0000) - (0x51ce0000 & ~ 0xfdfc6f38));  /* 0x1008a3a74 */
    *(uint64_t *)(frame + 0xb54) = ((v14_3a74 & ~ 0xfe2a0000) >= 0xd2290000 ? 1 : 0);  /* 0x1008a3a88 */
    if (((v14_3a74 & ~ 0xfe2a0000) >= 0xd2290000 ) goto L_1008a3a4c;  /* 0x1008a3a98 */
    goto L_1008a3a9c;  /* 0x1008a3a98 */
    uint64_t t_3a9c = sub_1001ba230(t_380c, a1, a2, a3, a4, a5);  /* 0x1008a3a9c */
    *(uint64_t *)(frame + 0xb44) = ((0xd3610000 | ~ 0x1cdfad16fec00000 + 0x1cdfad16fec00000) + 0xc2000000 > 0x3110000 ? 1 : 0);  /* 0x1008a3b18 */
    if (((0xd3610000 | ~ 0x1cdfad16fec00000 + 0x1cdfad16fec00000) + 0xc2000000 > 0x3110000 ) goto L_1008a3b2c;  /* 0x1008a3b28 */
    goto L_1008a3b2c;  /* 0x1008a3b28 */
    uint64_t v8_3b74 = (0xf2860000 & (0xf592d765 & ~ 0xfda8bde - 0xf592d765 + 0xfa485cbb) ^ 0xc2e00000) | (0xf592d765 & ~ 0xfda8bde - 0xf592d765 + 0xfa485cbb) ^ 0x3d1f0000 & ~ 0xf2860000;  /* 0x1008a3b74 */
    *(uint64_t *)(frame + 0xb34) = ((v8_3b74 ^ (0xf2860000 & ~ 0xb17f0000) | (0xb17f0000 & ~ 0xf2860000)) > 0x68670000 ? 1 : 0);  /* 0x1008a3b94 */
    if (((v8_3b74 ^ (0xf2860000 & ~ 0xb17f0000) | (0xb17f0000 & ~ 0xf2860000)) > 0x68670000 ) goto L_1008a3ba8;  /* 0x1008a3ba4 */
    goto L_1008a3b2c;  /* 0x1008a3ba4 */
    /* 0x1008a3bfc: umull x12, w11, w12 */
    uint64_t v11_3c04 = (0xbfe70000 | ~ (0xcaa7afba & ~ 0xcc8cb31d)) & ~ 0x28270000 - (0xbfe70000 | ~ (0xcaa7afba & ~ 0xcc8cb31d)) & 0xc2000000 - (0xe7a0000 >> 0xc2000000);  /* 0x1008a3c04 */
    *(uint64_t *)(frame + 0xb14) = (0xbcf50000 > (0xe7a0000 >> 0xc2000000) + v11_3c04 ? 1 : 0);  /* 0x1008a3c1c */
    uint64_t v16_3c64 = (0x2eab0000 & ~ (0x907a88c4 / 0x4c4bab26)) | (0x907a88c4 / 0x4c4bab26) & ~ 0x2eab0000 ^ (0x2eab0000 & ~ 0x8bab0000) | (0x8bab0000 & ~ 0x2eab0000);  /* 0x1008a3c64 */
    /* 0x1008a3c6c: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0xb04) = ((v16_3c64 * 0xa78d0000) >> 0xc2000000 > 0x59cf0000 ? 1 : 0);  /* 0x1008a3c7c */
    if (((v16_3c64 * 0xa78d0000) >> 0xc2000000 > 0x59cf0000 ) goto L_1008a3c40;  /* 0x1008a3c8c */
    goto L_1008a36b0;  /* 0x1008a3c8c */
    /* 0x1008a3cd0: umull x8, w8, w9 */
    uint64_t v8_3cec = (0x8c5a5763 & ~ 0x756fb92e) & 0x54e60000 + (0x8c5a5763 & ~ 0x756fb92e) | 0x54e60000 >> 0xc2000000 | 0xc2000000 & ~ (0x8c5a5763 & ~ 0x756fb92e) & 0x54e60000 + (0x8c5a5763 & ~ 0x756fb92e) | 0x54e60000 >> 0xc2000000 & ~ 0x70c30000;  /* 0x1008a3cec */
    *(uint64_t *)(frame + 0xad4) = (v8_3cec < 0x12dd0000 ? 1 : 0);  /* 0x1008a3d00 */
    if ((v8_3cec < 0x12dd0000 ) goto L_1008a3d14;  /* 0x1008a3d10 */
    goto L_1008a3d1c;  /* 0x1008a3d10 */
    _objc_sync_exit(x23, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a3d18 */
    uint64_t v8_3d58 = (0xffeeedee & ~ 0xa7aaa5e2) ^ 0xad320000 + 0x16690000 ^ 0xf8290000 + (0xffeeedee & ~ 0xa7aaa5e2) ^ 0xad320000 + 0x16690000 & 0xf8290000;  /* 0x1008a3d58 */
    _objc_sync_exit(x23, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a3d70 */
    *(uint64_t *)(frame + 0xac4) = (v8_3d58 < 0xe9070000 ? 1 : 0);  /* 0x1008a3d74 */
    if ((v8_3d58 < 0xe9070000 ) goto L_1008a3d88;  /* 0x1008a3d84 */
    goto L_1008a3d1c;  /* 0x1008a3d84 */
L_1008a3d8c:;
    _objc_release(x23);  /* 0x1008a3d8c */
    uint64_t v8_3dcc = (0x48020000 & ~ (0x805b652 & ~ 0xa53b686e - 0x805b652 + 0xad3ede3c) * 0x8940000) | (0x805b652 & ~ 0xa53b686e - 0x805b652 + 0xad3ede3c) * 0x8940000 & ~ 0x48020000;  /* 0x1008a3dcc */
    *(uint64_t *)(frame + 0x874) = (v8_3dcc == 0xcd9a0000 ? 1 : 0);  /* 0x1008a3de0 */
    if ((v8_3dcc == 0xcd9a0000 ) goto L_1008a3e9c;  /* 0x1008a3df4 */
    goto L_1008a3eac;  /* 0x1008a3df4 */
    *(uint8_t *)((dispatch_table_101c34978[(v8_3dcc == 0xcd9a0000 ? 1 : 0)]) + 0x18) = 0xc2000000;  /* 0x1008a3dfc */
    uint64_t t_3e04 = (uint64_t)_objc_sync_exit((v8_3d58 < 0xe9070000 ? 1 : 0), 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a3e04 */
    _objc_release((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a3e0c */
    _os_unfair_lock_lock(0x1c407b000, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a3e18 */
    /* 0x1008a3e5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbf4) = ((0xee60dcf6 >> 0xc2000000) madd 0x9d1d0000 < 0x8c1b0000 ? 1 : 0);  /* 0x1008a3e88 */
    if (((0xee60dcf6 >> 0xc2000000) madd 0x9d1d0000 < 0x8c1b0000 ) goto L_1008a4170;  /* 0x1008a3e98 */
    goto L_1008a4164;  /* 0x1008a3e98 */
    _objc_release(0x8bf7c8f7);  /* 0x1008a3ea0 */
    _objc_release(a2);  /* 0x1008a3ea8 */
    _objc_release(0x8bf7c8f7);  /* 0x1008a3ee8 */
    _objc_release(a2);  /* 0x1008a3ef0 */
    *(uint64_t *)(frame + 0x864) = ((0xfcc8b0fc & ~ 0xa9f87672) | ~ (0xfcc8b0fc | ~ 0xa9f87672) * 0x4ba30000 != 0x2f6f0000 ? 1 : 0);  /* 0x1008a3ef4 */
    uint64_t v8_3efc = dispatch_table_101c34988[((0xfcc8b0fc & ~ 0xa9f87672) | ~ (0xfcc8b0fc | ~ 0xa9f87672) * 0x4ba30000 != 0x2f6f0000 ? 1 : 0)];  /* 0x1008a3efc */
    goto *(v8_3efc);  /* unresolved indirect jump */  /* 0x1008a3f04 */
    *(uint64_t *)(frame + 0xc14) = 0x2f6f0000;  /* 0x1008a3f08 */
    goto *(dispatch_101c34758[0x2f6f0000]);  /* table 101c34758, 64 entries; first: 0x1008a3df8, 0x1008a333c, 0x1008a4164, 0x1008a4170, 0x1008a38a0, 0x1008a4164 ... */  /* 0x1008a3f18 */
    uint64_t t_3f20 = (uint64_t)_objc_retain((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a3f20 */
    _objc_retain(0x8bf7c8f7);  /* 0x1008a3f2c */
    uint64_t v8_3f68 = (0x75f5ba2a & ~ 0x34f49820) + 0x4fc00000 + (0x1c290000 & ~ (0x75f5ba2a & ~ 0x34f49820) + 0x4fc00000 ^ 0x1c290000 - 0x1c290000);  /* 0x1008a3f68 */
    uint64_t t_3f80 = (uint64_t)_objc_retain((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a3f80 */
    _objc_retain(0x8bf7c8f7);  /* 0x1008a3f8c */
    *(uint64_t *)(frame + 0x9a4) = (v8_3f68 == 0x46610000 ? 1 : 0);  /* 0x1008a3f94 */
    if ((v8_3f68 == 0x46610000 ) goto L_1008a3f1c;  /* 0x1008a3fa4 */
    goto L_1008a3618;  /* 0x1008a3fa4 */
    *(uint64_t *)(frame + 0x954) = ((0x1a544fe4e & ~ 0x867a0000) << 0xc2000000 - 0x1233efe4e != 0x27360000 ? 1 : 0);  /* 0x1008a400c */
    if (((0x1a544fe4e & ~ 0x867a0000) << 0xc2000000 - 0x1233efe4e != 0x27360000 ) goto L_1008a4028;  /* 0x1008a401c */
    goto L_1008a4020;  /* 0x1008a401c */
    _objc_release(t_380c);  /* 0x1008a4024 */
    uint64_t v8_4064 = (0x82a00000 & ~ (0x711645f082e3f30a & ~ 0xa2b40000)) | 0x667b0000 & 0xf5400000 + (0x82a00000 & ~ (0x711645f082e3f30a & ~ 0xa2b40000)) | 0x667b0000 | 0xf5400000;  /* 0x1008a4064 */
    _objc_release(t_380c);  /* 0x1008a407c */
    *(uint64_t *)(frame + 0x944) = (v8_4064 == 0x74280000 ? 1 : 0);  /* 0x1008a4080 */
    if ((v8_4064 == 0x74280000 ) goto L_1008a4028;  /* 0x1008a4090 */
    goto L_1008a33b8;  /* 0x1008a4090 */
    _objc_release((v8_4064 == 0x74280000 ? 1 : 0));  /* 0x1008a4098 */
    *(uint64_t *)(frame + 0xa04) = 0x1;  /* 0x1008a40f4 */
    uint64_t v13_4138 = (0x78dab87d & ~ 0xb60710ee) | ~ (0x78dab87d | ~ 0xb60710ee) + 0x36e50000 - (0x36e50000 & ~ (0x78dab87d & ~ 0xb60710ee) | ~ (0x78dab87d | ~ 0xb60710ee));  /* 0x1008a4138 */
    /* 0x1008a413c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x9f4) = ((v13_4138 >> 0xc2000000) & 0xc2000000 > 0xdede0000 ? 1 : 0);  /* 0x1008a4150 */
    if (((v13_4138 >> 0xc2000000) & 0xc2000000 > 0xdede0000 ) goto L_1008a4114;  /* 0x1008a4160 */
    goto L_1008a33b8;  /* 0x1008a4160 */
    _os_unfair_lock_unlock(0x1c407b000, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a416c */
    uint64_t v8_41a0 = (0xf5400000 & ~ (0x5e34938 / 0x45cfb42f)) | (0x5e34938 / 0x45cfb42f) & ~ 0xf5400000 ^ (0xf5400000 & ~ 0x25850000) | (0x25850000 & ~ 0xf5400000);  /* 0x1008a41a0 */
    _os_unfair_lock_unlock(0x1c407b000, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a41d4 */
    *(uint64_t *)(frame + 0xbe4) = ((v8_41a0 | ~ (0x5e34938 / 0x45cfb42f) | ~ 0x25850000 + 0x6fc10000) | 0x15f40000 > 0xa3860000 ? 1 : 0);  /* 0x1008a41e4 */
    uint64_t v8_41ec = dispatch_table_101c34778[((v8_41a0 | ~ (0x5e34938 / 0x45cfb42f) | ~ 0x25850000 + 0x6fc10000) | 0x15f40000 > 0xa3860000 ? 1 : 0)];  /* 0x1008a41ec */
    goto *(v8_41ec);  /* unresolved indirect jump */  /* 0x1008a41f4 */
    _objc_release(*(uint64_t *)(frame + 0x6b0));  /* 0x1008a41fc */
    /* 0x1008a4228: umull x9, w8, w9 */
    uint64_t v9_4238 = 0xf5400000 | ~ (0x5f60000 >> 0xc2000000) + (0x90805b3f & ~ 0x902a2e8c - 0x90805b3f + 0xaa75b3) - (0x5f60000 >> 0xc2000000);  /* 0x1008a4238 */
    uint64_t v8_4248 = (v9_4238 + (0x5f60000 >> 0xc2000000) + (0x90805b3f & ~ 0x902a2e8c - 0x90805b3f + 0xaa75b3) - (0x5f60000 >> 0xc2000000)) + 0x4920000;  /* 0x1008a4248 */
    _objc_release(*(uint64_t *)(frame + 0x6b0));  /* 0x1008a4260 */
    *(uint64_t *)(frame + 0x974) = (v8_4248 < 0x8b930000 ? 1 : 0);  /* 0x1008a4264 */
    if ((v8_4248 < 0x8b930000 ) goto L_1008a3fa8;  /* 0x1008a4274 */
    goto L_1008a41f8;  /* 0x1008a4274 */
    _objc_retain((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a427c */
    _objc_sync_enter(0, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a4280 */
    /* 0x1008a42a0: umull x8, w8, w9 */
    uint64_t v8_42c8 = (0x15ccb912 & ~ (0x21857691d1404ece >> 0xc2000000) * 0x27350000) | (0x21857691d1404ece >> 0xc2000000) * 0x27350000 & ~ 0x15ccb912;  /* 0x1008a42c8 */
    uint64_t v8_42d8 = (v8_42c8 ^ (0x15ccb912 & ~ 0x6fc10000) | (0x6fc10000 & ~ 0x15ccb912)) | ~ (0x21857691d1404ece >> 0xc2000000) * 0x27350000 | ~ 0x6fc10000;  /* 0x1008a42d8 */
    _objc_retain((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a42f0 */
    _objc_sync_enter(0, 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a42f4 */
    *(uint64_t *)(frame + 0xc24) = (v8_42d8 == 0xe8d10000 ? 1 : 0);  /* 0x1008a4304 */
    if ((v8_42d8 == 0xe8d10000 ) goto L_1008a4278;  /* 0x1008a4314 */
    goto L_1008a3f08;  /* 0x1008a4314 */
    uint64_t t_431c = (uint64_t)_objc_sync_exit((v8_3d58 < 0xe9070000 ? 1 : 0), 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a431c */
    _objc_release((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a4324 */
    _objc_sync_exit((v8_4064 == 0x74280000 ? 1 : 0), 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a432c */
    uint64_t v9_435c = (0x311a1933aa216c & ~ 0x15ccb912) - (0x15ccb912 & ~ 0x311a1933aa216c) | ~ (v8_42d8 == 0xe8d10000 ? 1 : 0) * (0x311a1933aa216c & ~ 0x15ccb912) - (0x15ccb912 & ~ 0x311a1933aa216c) & ~ (v8_42d8 == 0xe8d10000 ? 1 : 0);  /* 0x1008a435c */
    uint64_t v8_4368 = (0x311a1933aa216c & ~ 0x15ccb912) - (0x15ccb912 & ~ 0x311a1933aa216c) | (v8_42d8 == 0xe8d10000 ? 1 : 0) madd (0x311a1933aa216c & ~ 0x15ccb912) - (0x15ccb912 & ~ 0x311a1933aa216c) & (v8_42d8 == 0xe8d10000 ? 1 : 0);  /* 0x1008a4368 */
    uint64_t t_4380 = (uint64_t)_objc_sync_exit((v8_3d58 < 0xe9070000 ? 1 : 0), 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a4380 */
    _objc_release((v8_3d58 < 0xe9070000 ? 1 : 0));  /* 0x1008a4388 */
    _objc_sync_exit((v8_4064 == 0x74280000 ? 1 : 0), 0x8bab0000 & ~ 0x2eab0000, a2);  /* 0x1008a4390 */
    *(uint64_t *)(frame + 0xa34) = (v8_4368 > 0x9b820000 ? 1 : 0);  /* 0x1008a4394 */
    if ((v8_4368 > 0x9b820000 ) goto L_1008a4318;  /* 0x1008a43a4 */
    goto L_1008a4094;  /* 0x1008a43a4 */
}

// ---- 0x1008a43a8..0x1008a4c94 (571 insns) ----
uint64_t sub_1008a43a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x350];
    uint64_t v10_4750;
    uint64_t v10_48ac;
    uint64_t v11_48a0;
    uint64_t v12_4798;
    uint64_t v8_4628;
    uint64_t v8_4b5c;
    uint64_t v9_4430;
    uint64_t v9_46bc;
    uint64_t v9_49f8;
    uint64_t v9_4b50;
L_1008a43a8:;
    *(uint64_t *)(frame + 0x1e4) = 0x101c34998;  /* 0x1008a43d8 */
    uint64_t v9_4430 = (0xfba16ce2dec073c & ~ 0x38c1dd50 - 0x1f742d9c4319e1a8) & ~ 0x53dce1e3 - (0x53dce1e3 & ~ (0xfba16ce2dec073c & ~ 0x38c1dd50 - 0x1f742d9c4319e1a8));  /* 0x1008a4430 */
    *(uint64_t *)(frame + 0x1e0) = ((v9_4430 | 0xf8f52f8c) madd (v9_4430 & 0xf8f52f8c) > 0x753e32fb ? 1 : 0);  /* 0x1008a4464 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c349a8;  /* 0x1008a447c */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1008a4480 */
    *(uint64_t *)(frame + 0x1c0) = 0x201b1;  /* 0x1008a4498 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c349b8;  /* 0x1008a449c */
    *(uint64_t *)(frame + 0x1a4) = 0x101c349c8;  /* 0x1008a44a8 */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x1008a44ac */
    *(uint64_t *)(frame + 0x190) = 0x201b4;  /* 0x1008a44b4 */
    *(uint64_t *)(frame + 0x184) = 0x101c349d8;  /* 0x1008a44c8 */
    *(uint64_t *)(frame + 0x174) = 0x101c349e8;  /* 0x1008a44cc */
    *(uint64_t *)(frame + 0x164) = 0x101c349f8;  /* 0x1008a44d8 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1008a44dc */
    *(uint64_t *)(frame + 0x150) = 0x201b8;  /* 0x1008a44e4 */
    *(uint64_t *)(frame + 0x144) = 0x101c34a08;  /* 0x1008a44f8 */
    *(uint64_t *)(frame + 0x134) = 0x101c34a18;  /* 0x1008a44fc */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x1008a4500 */
    *(uint64_t *)(frame + 0x120) = 0x201bb;  /* 0x1008a4510 */
    *(uint64_t *)(frame + 0x114) = 0x101c34a28;  /* 0x1008a4514 */
    *(uint64_t *)(frame + 0x104) = 0x101c34a38;  /* 0x1008a4528 */
    *(uint64_t *)(frame + 0xf4) = 0x101c34a48;  /* 0x1008a452c */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008a4530 */
    *(uint64_t *)(frame + 0xe0) = 0x201bf;  /* 0x1008a4540 */
    *(uint64_t *)(frame + 0xd4) = 0x101c34a58;  /* 0x1008a4544 */
    *(uint64_t *)(frame + 0xc4) = 0x101c34a68;  /* 0x1008a4550 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008a4554 */
    *(uint64_t *)(frame + 0xb0) = 0x201c2;  /* 0x1008a455c */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1008a4560 */
    *(uint64_t *)(frame + 0xa0) = 0x201c3;  /* 0x1008a4570 */
    *(uint64_t *)(frame + 0x94) = 0x101c34a78;  /* 0x1008a4574 */
    *(uint64_t *)(frame + 0x84) = 0x101c34a88;  /* 0x1008a4580 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008a4584 */
    *(uint64_t *)(frame + 0x70) = 0x201c6;  /* 0x1008a458c */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008a4590 */
    *(uint64_t *)(frame + 0x60) = 0x201af;  /* 0x1008a459c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008a45a8 */
    *(uint64_t *)(frame + 0x50) = 0x201b2;  /* 0x1008a45b0 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008a45b4 */
    *(uint64_t *)(frame + 0x40) = 0x201b6;  /* 0x1008a45bc */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008a45c0 */
    *(uint64_t *)(frame + 0x30) = 0x201b9;  /* 0x1008a45c8 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008a45cc */
    *(uint64_t *)(frame + 0x20) = 0x201bd;  /* 0x1008a45d4 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008a45d8 */
    *(uint64_t *)(frame + 0x10) = 0x201c0;  /* 0x1008a45e0 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008a45e4 */
    *(uint64_t *)(frame + 0x0) = 0x201c4;  /* 0x1008a45ec */
    if (((v9_4430 | 0xf8f52f8c) madd (v9_4430 & 0xf8f52f8c) > 0x753e32fb ) goto L_1008a45f8;  /* 0x1008a45f4 */
    goto L_1008a45f8;  /* 0x1008a45f4 */
    uint64_t v8_4628 = (0xcef0641c & ~ 0x110f99aa - 0xcef0641c + 0xdffffdb6) & ~ 0xd6a20baf << 0x1 - (0xcef0641c & ~ 0x110f99aa - 0xcef0641c + 0xdffffdb6) ^ 0xd6a20baf;  /* 0x1008a4628 */
    *(uint64_t *)(frame + 0x1d0) = ((v8_4628 + 0x411bfd10) < 0x2b6e26b ? 1 : 0);  /* 0x1008a4648 */
    if (((v8_4628 + 0x411bfd10) < 0x2b6e26b ) goto L_1008a45f8;  /* 0x1008a4658 */
    goto L_1008a465c;  /* 0x1008a4658 */
    uint64_t v9_46bc = (0x54058905 & ~ 0xad4e6575) | (0xad4e6575 & ~ 0x54058905) ^ (0x54058905 & ~ 0xa8f12080) | ~ (0xad4e6575 | ~ 0xa8f12080) | 0xeaf023ed;  /* 0x1008a46bc */
    *(uint64_t *)(frame + 0x1b0) = (v9_46bc > 0xb856b84b ? 1 : 0);  /* 0x1008a46d0 */
    if ((v9_46bc > 0xb856b84b ) goto L_1008a49b4;  /* 0x1008a46e0 */
    goto L_1008a49b4;  /* 0x1008a46e0 */
    *(uint64_t *)(frame + 0x110) = w20;  /* 0x1008a46e8 */
    goto *(dispatch_101c34a28[index]);  /* table 101c34a28, 64 entries; first: 0x1008a4940, 0x1008a46fc, 0x1008a47ac, 0x1008a47f8, 0x1008a47f8, 0x1008a4844 ... */  /* 0x1008a46f8 */
    uint64_t v10_4750 = (0x3c71345 & ~ (0x225aada7 / 0xd3131a4e)) | (0x225aada7 / 0xd3131a4e) & ~ 0x3c71345 ^ 0x253b0162 | ~ (0x225aada7 / 0xd3131a4e) | ~ 0x26fc262f;  /* 0x1008a4750 */
    *(uint64_t *)(frame + 0x100) = ((0x2c54e0d3 & ~ (v10_4750 | 0x5a007e99)) | (v10_4750 | 0x5a007e99) & ~ 0x2c54e0d3 ^ 0x8b70860c < 0x5ef2899f ? 1 : 0);  /* 0x1008a4790 */
    uint64_t v12_4798 = dispatch_table_101c34a38[((0x2c54e0d3 & ~ (v10_4750 | 0x5a007e99)) | (v10_4750 | 0x5a007e99) & ~ 0x2c54e0d3 ^ 0x8b70860c < 0x5ef2899f ? 1 : 0)];  /* 0x1008a4798 */
    goto *(v12_4798);  /* unresolved indirect jump */  /* 0x1008a47a8 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1008a47e4 */
    goto L_1008a4844;  /* dispatch[1] */  /* 0x1008a47f4 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1008a4830 */
    goto L_1008a4844;  /* dispatch[1] */  /* 0x1008a4840 */
    uint64_t v11_48a0 = (0x58808914431943e9 & ~ 0x80e51057) - (0x80e51057 & ~ 0x58808914431943e9) | ~ 0xe9a88aa6 & ~ 0x7e74dcd0 * (0x58808914431943e9 & ~ 0x80e51057) - (0x80e51057 & ~ 0x58808914431943e9) | ~ 0xe9a88aa6 & 0x7e74dcd0;  /* 0x1008a48a0 */
    uint64_t v10_48ac = (0x7e74dcd0 | ~ (0x58808914431943e9 & ~ 0x80e51057) - (0x80e51057 & ~ 0x58808914431943e9) | ~ 0xe9a88aa6) madd (0x7e74dcd0 & ~ (0x58808914431943e9 & ~ 0x80e51057) - (0x80e51057 & ~ 0x58808914431943e9) | ~ 0xe9a88aa6);  /* 0x1008a48ac */
    *(uint64_t *)(frame + 0xd0) = (v10_48ac == 0x130b1a40 ? 1 : 0);  /* 0x1008a48c0 */
    if ((v10_48ac == 0x130b1a40 ) goto L_1008a48d4;  /* 0x1008a48d0 */
    goto L_1008a48d4;  /* 0x1008a48d0 */
    *(uint64_t *)(frame + 0xc0) = ((0x35568661 | ~ 0x196ad77f497ffa55 + 0x196ad77f497ffa55) != 0xb0234bd2 ? 1 : 0);  /* 0x1008a492c */
    if (((0x35568661 | ~ 0x196ad77f497ffa55 + 0x196ad77f497ffa55) != 0xb0234bd2 ) goto L_1008a4940;  /* 0x1008a493c */
    goto L_1008a48d4;  /* 0x1008a493c */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1008a49a0 */
    goto L_1008a4afc;  /* dispatch[1] */  /* 0x1008a49b0 */
    uint64_t v9_49f8 = ((0xaacd06ac6380 & dispatch_table_101c34a78[0x1]) + (0xaacd06ac6380 | dispatch_table_101c34a78[0x1]) < 0xbd31b879 ? 1 : 0);  /* 0x1008a49f8 */
    *(uint64_t *)(frame + 0x1a0) = v9_49f8;  /* 0x1008a4a00 */
    goto *(dispatch_101c349c8[v9_49f8]);  /* table 101c349c8, 64 entries; first: 0x1008a4a14, 0x1008a49b4, 0x1008a4a30, 0x1008a4b9c, 0x1008a4c3c, 0x1008a4c3c ... */  /* 0x1008a4a10 */
    *(uint64_t *)(frame + 0x180) = (x19 == 0x0 ? 1 : 0);  /* 0x1008a4a1c */
    if ((x19 == 0x0 ) goto L_1008a4b9c;  /* 0x1008a4a2c */
    goto L_1008a4a30;  /* 0x1008a4a2c */
    /* 0x1008a4a58: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1008a4a88 */
    goto L_1008a4c3c;  /* dispatch[1] */  /* 0x1008a4a98 */
    *(uint64_t *)(frame + 0x130) = ((0x4488dfbd & ~ 0xd3c39f6f) - 0x8fc4485d & 0xb615b241 + 0x180d4aa2 < 0x4dbbd438 ? 1 : 0);  /* 0x1008a4ae8 */
    if (((0x4488dfbd & ~ 0xd3c39f6f) - 0x8fc4485d & 0xb615b241 + 0x180d4aa2 < 0x4dbbd438 ) goto L_1008a46e4;  /* 0x1008a4af8 */
    goto L_1008a4a9c;  /* 0x1008a4af8 */
    /* ldr x8, [x19 + 0x10] (untracked base) */
    /* indirect call through x0 */  /* 0x1008a4b10 */
    uint64_t v9_4b50 = (0x19126c1 | ~ 0x5f9fb5ce + 0x5f9fb5ce) - 0x30fae9eb - 0x8ac6023 + 0x30fae9eb madd 0xd45821a | ~ 0x1d905220 * (0x19126c1 | ~ 0x5f9fb5ce + 0x5f9fb5ce) - 0x30fae9eb - 0x8ac6023 + 0x30fae9eb madd 0xd45821a & ~ 0x1d905220;  /* 0x1008a4b50 */
    uint64_t v8_4b5c = (0x19126c1 | ~ 0x5f9fb5ce + 0x5f9fb5ce) - 0x30fae9eb - 0x8ac6023 + 0x30fae9eb madd 0xd45821a | 0x1d905220 madd (0x19126c1 | ~ 0x5f9fb5ce + 0x5f9fb5ce) - 0x30fae9eb - 0x8ac6023 + 0x30fae9eb madd 0xd45821a & 0x1d905220;  /* 0x1008a4b5c */
    /* ldr x8, [x19 + 0x10] (untracked base) */
    /* indirect call through x0 */  /* 0x1008a4b84 */
    *(uint64_t *)(frame + 0x80) = (v8_4b5c != 0xcd36e5a1 ? 1 : 0);  /* 0x1008a4b88 */
    if ((v8_4b5c != 0xcd36e5a1 ) goto L_1008a4b9c;  /* 0x1008a4b98 */
    goto L_1008a4afc;  /* 0x1008a4b98 */
    return x19;  /* 0x1008a4bb8 */
    *(uint64_t *)(frame + 0x340) = 0x1;  /* 0x1008a4c28 */
    goto L_1008a4a9c;  /* dispatch[1] */  /* 0x1008a4c38 */
    /* 0x1008a4c68: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x160) = ((0x3af4eff / 0x7f9c9ddd) ^ 0x2af8b38e + 0xa832e991 >> 0x3b < 0x4f2fa135 ? 1 : 0);  /* 0x1008a4c80 */
    if (((0x3af4eff / 0x7f9c9ddd) ^ 0x2af8b38e + 0xa832e991 >> 0x3b < 0x4f2fa135 ) goto L_1008a4bbc;  /* 0x1008a4c90 */
    goto L_1008a4c3c;  /* 0x1008a4c90 */
}

// ---- 0x1008a4c94..0x1008a5ffc (1242 insns) ----
uint64_t sub_1008a4c94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6e0];
    uint64_t t_51a4;
    uint64_t t_558c;
    uint64_t t_56d0;
    uint64_t t_5724;
    uint64_t t_5770;
    uint64_t t_5778;
    uint64_t t_5e18;
    uint64_t t_5e68;
    uint64_t v15_56ac;
    uint64_t v25_5cbc;
    uint64_t v26_571c;
    uint64_t v8_518c;
    uint64_t v8_535c;
    uint64_t v8_53f0;
    uint64_t v8_54c8;
    uint64_t v8_5af4;
    uint64_t v8_5e50;
    uint64_t v9_55f0;
    uint64_t v9_5910;
L_1008a4c94:;
    *(uint64_t *)(frame + 0x4c4) = 0x101c34a98;  /* 0x1008a4cc8 */
    *(uint64_t *)(frame + 0x4c0) = 0x1;  /* 0x1008a4d10 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c34aa8;  /* 0x1008a4d20 */
    *(uint64_t *)(frame + 0x4a4) = 0x101a2a2e0;  /* 0x1008a4d2c */
    *(uint64_t *)(frame + 0x4a0) = 0x201d0;  /* 0x1008a4d3c */
    *(uint64_t *)(frame + 0x494) = 0x101a2a2e0;  /* 0x1008a4d40 */
    *(uint64_t *)(frame + 0x490) = 0x201d1;  /* 0x1008a4d48 */
    *(uint64_t *)(frame + 0x484) = 0x101c34ab8;  /* 0x1008a4d54 */
    *(uint64_t *)(frame + 0x474) = 0x101c34ac8;  /* 0x1008a4d60 */
    *(uint64_t *)(frame + 0x464) = 0x101c34ad8;  /* 0x1008a4d6c */
    *(uint64_t *)(frame + 0x454) = 0x101c34ae8;  /* 0x1008a4d78 */
    *(uint64_t *)(frame + 0x444) = 0x101c34af8;  /* 0x1008a4d84 */
    *(uint64_t *)(frame + 0x434) = 0x101a2a2e0;  /* 0x1008a4d88 */
    *(uint64_t *)(frame + 0x430) = 0x201d7;  /* 0x1008a4d90 */
    *(uint64_t *)(frame + 0x424) = 0x101c34b08;  /* 0x1008a4d9c */
    *(uint64_t *)(frame + 0x414) = 0x101c34b18;  /* 0x1008a4da8 */
    *(uint64_t *)(frame + 0x404) = 0x101a2a2e0;  /* 0x1008a4dac */
    *(uint64_t *)(frame + 0x400) = 0x201de;  /* 0x1008a4db0 */
    *(uint64_t *)(frame + 0x3f4) = 0x101a2a2e0;  /* 0x1008a4db4 */
    *(uint64_t *)(frame + 0x3f0) = 0x201db;  /* 0x1008a4dc4 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c34b28;  /* 0x1008a4dc8 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c34b38;  /* 0x1008a4dd4 */
    *(uint64_t *)(frame + 0x3c4) = 0x101a2a2e0;  /* 0x1008a4dd8 */
    *(uint64_t *)(frame + 0x3c0) = 0x201de;  /* 0x1008a4ddc */
    *(uint64_t *)(frame + 0x3b4) = 0x101c34b48;  /* 0x1008a4de8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c34b58;  /* 0x1008a4df4 */
    *(uint64_t *)(frame + 0x394) = 0x101a2a2e0;  /* 0x1008a4df8 */
    *(uint64_t *)(frame + 0x390) = 0x201e1;  /* 0x1008a4e00 */
    *(uint64_t *)(frame + 0x384) = 0x101c34b68;  /* 0x1008a4e0c */
    *(uint64_t *)(frame + 0x374) = 0x101c34b78;  /* 0x1008a4e18 */
    *(uint64_t *)(frame + 0x364) = 0x101a2a2e0;  /* 0x1008a4e1c */
    *(uint64_t *)(frame + 0x360) = 0x201e4;  /* 0x1008a4e24 */
    *(uint64_t *)(frame + 0x354) = 0x101c34b88;  /* 0x1008a4e30 */
    *(uint64_t *)(frame + 0x344) = 0x101c34b98;  /* 0x1008a4e3c */
    *(uint64_t *)(frame + 0x334) = 0x101c34ba8;  /* 0x1008a4e48 */
    *(uint64_t *)(frame + 0x324) = 0x101a2a2e0;  /* 0x1008a4e4c */
    *(uint64_t *)(frame + 0x320) = 0x201e8;  /* 0x1008a4e54 */
    *(uint64_t *)(frame + 0x314) = 0x101a2a2e0;  /* 0x1008a4e58 */
    *(uint64_t *)(frame + 0x310) = 0x201e9;  /* 0x1008a4e60 */
    *(uint64_t *)(frame + 0x304) = 0x101c34bb8;  /* 0x1008a4e6c */
    *(uint64_t *)(frame + 0x2f4) = 0x101c34bc8;  /* 0x1008a4e78 */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x1008a4e7c */
    *(uint64_t *)(frame + 0x2e0) = 0x201ed;  /* 0x1008a4e84 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c34bd8;  /* 0x1008a4e90 */
    *(uint64_t *)(frame + 0x2c4) = 0x101c34be8;  /* 0x1008a4e9c */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x1008a4ea0 */
    *(uint64_t *)(frame + 0x2b0) = 0x201f0;  /* 0x1008a4ea8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c34bf8;  /* 0x1008a4eb4 */
    *(uint64_t *)(frame + 0x294) = 0x101c34c08;  /* 0x1008a4ec0 */
    *(uint64_t *)(frame + 0x284) = 0x101c34c18;  /* 0x1008a4ecc */
    *(uint64_t *)(frame + 0x274) = 0x101c34c28;  /* 0x1008a4ed8 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x1008a4edc */
    *(uint64_t *)(frame + 0x260) = 0x201f6;  /* 0x1008a4ee4 */
    *(uint64_t *)(frame + 0x254) = 0x101c34c38;  /* 0x1008a4ef0 */
    *(uint64_t *)(frame + 0x244) = 0x101c34c48;  /* 0x1008a4efc */
    *(uint64_t *)(frame + 0x234) = 0x101a2a2e0;  /* 0x1008a4f00 */
    *(uint64_t *)(frame + 0x230) = 0x201f9;  /* 0x1008a4f08 */
    *(uint64_t *)(frame + 0x224) = 0x101a2a2e0;  /* 0x1008a4f0c */
    *(uint64_t *)(frame + 0x220) = 0x201fa;  /* 0x1008a4f14 */
    *(uint64_t *)(frame + 0x214) = 0x101c34c58;  /* 0x1008a4f20 */
    *(uint64_t *)(frame + 0x204) = 0x101c34c68;  /* 0x1008a4f2c */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x1008a4f30 */
    *(uint64_t *)(frame + 0x1f0) = 0x201fd;  /* 0x1008a4f38 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c34c78;  /* 0x1008a4f44 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c34c88;  /* 0x1008a4f50 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1008a4f54 */
    *(uint64_t *)(frame + 0x1c0) = 0x20201;  /* 0x1008a4f5c */
    *(uint64_t *)(frame + 0x1b4) = 0x101c34c98;  /* 0x1008a4f68 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c34ca8;  /* 0x1008a4f74 */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x1008a4f78 */
    *(uint64_t *)(frame + 0x190) = 0x20209;  /* 0x1008a4f80 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1008a4f84 */
    *(uint64_t *)(frame + 0x180) = 0x20205;  /* 0x1008a4f8c */
    *(uint64_t *)(frame + 0x174) = 0x101c34cb8;  /* 0x1008a4f98 */
    *(uint64_t *)(frame + 0x164) = 0x101c34cc8;  /* 0x1008a4fa4 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1008a4fa8 */
    *(uint64_t *)(frame + 0x150) = 0x20208;  /* 0x1008a4fb0 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1008a4fb4 */
    *(uint64_t *)(frame + 0x140) = 0x20209;  /* 0x1008a4fb8 */
    *(uint64_t *)(frame + 0x134) = 0x101c34cd8;  /* 0x1008a4fc4 */
    *(uint64_t *)(frame + 0x124) = 0x101c34ce8;  /* 0x1008a4fd0 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1008a4fd4 */
    *(uint64_t *)(frame + 0x110) = 0x201ce;  /* 0x1008a4fdc */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008a4fe0 */
    *(uint64_t *)(frame + 0x100) = 0x201d2;  /* 0x1008a4fe8 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1008a4fec */
    *(uint64_t *)(frame + 0xf0) = 0x201d5;  /* 0x1008a4ff4 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008a4ff8 */
    *(uint64_t *)(frame + 0xe0) = 0x201d8;  /* 0x1008a5000 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1008a5004 */
    *(uint64_t *)(frame + 0xd0) = 0x201dc;  /* 0x1008a500c */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1008a5010 */
    *(uint64_t *)(frame + 0xc0) = 0x201df;  /* 0x1008a5018 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008a501c */
    *(uint64_t *)(frame + 0xb0) = 0x201e2;  /* 0x1008a5024 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1008a5028 */
    *(uint64_t *)(frame + 0xa0) = 0x201e5;  /* 0x1008a5030 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1008a5034 */
    *(uint64_t *)(frame + 0x90) = 0x201eb;  /* 0x1008a503c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008a5040 */
    *(uint64_t *)(frame + 0x80) = 0x201ee;  /* 0x1008a5048 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008a504c */
    *(uint64_t *)(frame + 0x70) = 0x201f1;  /* 0x1008a5054 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008a5058 */
    *(uint64_t *)(frame + 0x60) = 0x201f4;  /* 0x1008a5060 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008a5064 */
    *(uint64_t *)(frame + 0x50) = 0x201f7;  /* 0x1008a506c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008a5070 */
    *(uint64_t *)(frame + 0x40) = 0x201fb;  /* 0x1008a5078 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008a507c */
    *(uint64_t *)(frame + 0x30) = 0x201fe;  /* 0x1008a5084 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008a5088 */
    *(uint64_t *)(frame + 0x20) = 0x20202;  /* 0x1008a5090 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008a5094 */
    *(uint64_t *)(frame + 0x10) = 0x20206;  /* 0x1008a509c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008a50a0 */
    *(uint64_t *)(frame + 0x0) = 0x2020a;  /* 0x1008a50a8 */
    goto L_1008a5594;  /* dispatch[1] */  /* 0x1008a50b0 */
    *(uint64_t *)(frame + 0x460) = (dispatch_table_101c34a98[0x1] == 0x1 ? 1 : 0);  /* 0x1008a50bc */
    if ((dispatch_table_101c34a98[0x1] == 0x1 ) goto L_1008a521c;  /* 0x1008a50cc */
    goto L_1008a50d0;  /* 0x1008a50cc */
    /* 0x1008a5104: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x450) = ((0x8441d627 ^ (0x97b135d / 0x61ad9d4b) - 0x0 + 0x0 >> 0x1f) < 0x6a453f71 ? 1 : 0);  /* 0x1008a5134 */
    if (((0x8441d627 ^ (0x97b135d / 0x61ad9d4b) - 0x0 + 0x0 >> 0x1f) < 0x6a453f71 ) goto L_1008a558c;  /* 0x1008a5144 */
    goto L_1008a5148;  /* 0x1008a5144 */
L_1008a5148:;
    uint64_t v8_518c = (0xb87bf974 & ~ 0x4c4c303b) | (0x4c4c303b & ~ 0xb87bf974) ^ (0xb87bf974 & ~ 0x216d0656) | (0x216d0656 & ~ 0xb87bf974) | ~ (0x4c4c303b | ~ 0x216d0656);  /* 0x1008a518c */
    uint64_t t_51a4 = sub_101719ee4(a0, a1, a2, a3, a4, a5);  /* 0x1008a51a4 */
    *(uint64_t *)(frame + 0x440) = ((v8_518c + 0xd86c3206) > 0x77dea851 ? 1 : 0);  /* 0x1008a51a8 */
    if (((v8_518c + 0xd86c3206) > 0x77dea851 ) goto L_1008a5148;  /* 0x1008a51b8 */
    goto L_1008a51bc;  /* 0x1008a51b8 */
    *(uint64_t *)(frame + 0x420) = 0;  /* 0x1008a51cc */
    *(uint64_t *)(frame + 0x410) = 0x0;  /* 0x1008a5208 */
    goto L_1008a52ec;  /* dispatch[0] */  /* 0x1008a5218 */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x1008a5290 */
    *(uint64_t *)(frame + 0x3d0) = 0x0;  /* 0x1008a52d8 */
    goto L_1008a52ec;  /* dispatch[0] */  /* 0x1008a52e8 */
    *(uint64_t *)(frame + 0x3b0) = ((0x51e44e16 & ~ 0x57e99382) - (0x57e99382 & ~ 0x51e44e16) | 0x33a517e8 * 0xef1e1d4c | 0x97024ffa > 0xef3a399a ? 1 : 0);  /* 0x1008a5354 */
    uint64_t v8_535c = dispatch_table_101c34b48[((0x51e44e16 & ~ 0x57e99382) - (0x57e99382 & ~ 0x51e44e16) | 0x33a517e8 * 0xef1e1d4c | 0x97024ffa > 0xef3a399a ? 1 : 0)];  /* 0x1008a535c */
    goto *(v8_535c);  /* unresolved indirect jump */  /* 0x1008a5368 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1008a5370 */
    _objc_sync_enter(0, a1, a2);  /* 0x1008a5374 */
    _objc_retain(0xd86c3206);  /* 0x1008a53e0 */
    _objc_sync_enter(0, a1, a2);  /* 0x1008a53e4 */
    *(uint64_t *)(frame + 0x3a0) = ((0x3dd675774db7900 & ~ 0x4c155729) - (0x4c155729 & ~ 0x3dd675774db7900) * 0x991c232c < 0xd9c69c9f ? 1 : 0);  /* 0x1008a53e8 */
    uint64_t v8_53f0 = dispatch_table_101c34b58[((0x3dd675774db7900 & ~ 0x4c155729) - (0x4c155729 & ~ 0x3dd675774db7900) * 0x991c232c < 0xd9c69c9f ? 1 : 0)];  /* 0x1008a53f0 */
    goto *(v8_53f0);  /* unresolved indirect jump */  /* 0x1008a53f8 */
    /* 0x1008a5440: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x380) = 0x0;  /* 0x1008a5464 */
    goto L_1008a5484;  /* dispatch[0] */  /* 0x1008a5474 */
    _objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x1008a547c */
    _objc_sync_enter(0, a1, a2);  /* 0x1008a5480 */
    uint64_t v8_54c8 = (0xb297a5da2bb76f70 & ~ 0x14dcdf0a) << 0x1 - 0xb297a5da3f6bb07a & 0x7c8eae54 | ~ (0xb297a5da2bb76f70 & ~ 0x14dcdf0a) << 0x1 - 0xb297a5da3f6bb07a | 0x7c8eae54;  /* 0x1008a54c8 */
    _objc_retain(0x658957bd);  /* 0x1008a54f0 */
    _objc_sync_enter(0, a1, a2);  /* 0x1008a54f4 */
    *(uint64_t *)(frame + 0x370) = ((v8_54c8 ^ 0x9701ed2e) > 0xad96288c ? 1 : 0);  /* 0x1008a5504 */
    if (((v8_54c8 ^ 0x9701ed2e) > 0xad96288c ) goto L_1008a5518;  /* 0x1008a5514 */
    goto L_1008a5484;  /* 0x1008a5514 */
    *(uint64_t *)(frame + 0x350) = ((0xe57f5f42 & ~ 0x93e4a121) madd 0x1c2988d7 + 0x777f2edf > 0x11a45e95 ? 1 : 0);  /* 0x1008a5578 */
    if (((0xe57f5f42 & ~ 0x93e4a121) madd 0x1c2988d7 + 0x777f2edf > 0x11a45e95 ) goto L_1008a56dc;  /* 0x1008a5588 */
    goto L_1008a56cc;  /* 0x1008a5588 */
    uint64_t t_558c = sub_101719ee4(0, a1, a2, a3, a4, a5);  /* 0x1008a558c */
    goto L_1008a5148;  /* 0x1008a5590 */
L_1008a5594:;
    *(uint64_t *)(frame + 0x4b0) = ((0x679bb1ed & ~ 0x9edd4d17 - 0x160e2aee7) | 0x99999999 & 0x18a30525 * 0xab9160c4 < 0x3fb87b3d ? 1 : 0);  /* 0x1008a55e8 */
    uint64_t v9_55f0 = dispatch_table_101c34aa8[((0x679bb1ed & ~ 0x9edd4d17 - 0x160e2aee7) | 0x99999999 & 0x18a30525 * 0xab9160c4 < 0x3fb87b3d ? 1 : 0)];  /* 0x1008a55f0 */
    goto *(v9_55f0);  /* unresolved indirect jump */  /* 0x1008a55f8 */
    *(uint64_t *)(frame + 0x480) = 0x1;  /* 0x1008a566c */
    uint64_t v15_56ac = (0xad7bea0c & ~ 0x637db49d7164ff96) | (0x637db49d7164ff96 & ~ 0xad7bea0c) ^ (0xad7bea0c & ~ 0x3a45492a) | (0x3a45492a & ~ 0xad7bea0c);  /* 0x1008a56ac */
    *(uint64_t *)(frame + 0x470) = (v15_56ac == 0x6086f6dc ? 1 : 0);  /* 0x1008a56b8 */
    if ((v15_56ac == 0x6086f6dc ) goto L_1008a5688;  /* 0x1008a56c8 */
    goto L_1008a50b4;  /* 0x1008a56c8 */
    uint64_t t_56d0 = (uint64_t)_objc_sync_exit(0x658957bd, a1, a2);  /* 0x1008a56d0 */
    _objc_release(0x658957bd);  /* 0x1008a56d8 */
    uint64_t v26_571c = ((0x5d6650ca / 0xc52417b4) + (0x2722912 & ~ (0x5d6650ca / 0xc52417b4) ^ 0x2722912 - 0x2722912) & 0xe04937bb ^ 0x37d65a15 < 0xaed4cdc5 ? 1 : 0);  /* 0x1008a571c */
    uint64_t t_5724 = (uint64_t)_objc_sync_exit(0x658957bd, a1, a2);  /* 0x1008a5724 */
    _objc_release(0x658957bd);  /* 0x1008a572c */
    *(uint64_t *)(frame + 0x340) = v26_571c;  /* 0x1008a5730 */
    goto *(dispatch_101c34b98[v26_571c]);  /* table 101c34b98, 64 entries; first: 0x1008a56cc, 0x1008a5744, 0x1008a5758, 0x1008a5bc0, 0x1008a584c, 0x1008a57fc ... */  /* 0x1008a5740 */
    *(uint64_t *)(frame + 0x330) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x30)) + 0x8)) + 0x18);  /* 0x1008a5744 */
    goto *(dispatch_101c34ba8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x30)) + 0x8)) + 0x18)]);  /* table 101c34ba8, 64 entries; first: 0x1008a5758, 0x1008a5bc0, 0x1008a584c, 0x1008a57fc, 0x1008a584c, 0x1008a589c ... */  /* 0x1008a5754 */
    uint64_t t_5770 = sub_1001b04a0(0x1018e1cab, 0xa1, a2, a3, a4, a5);  /* 0x1008a5770 */
    uint64_t t_5778 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5770);  /* 0x1008a5778 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1008a57e0 */
    goto L_1008a57fc;  /* dispatch[1] */  /* 0x1008a57f8 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x1008a5838 */
    goto L_1008a589c;  /* dispatch[1] */  /* 0x1008a5848 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x1008a5888 */
    goto L_1008a589c;  /* dispatch[1] */  /* 0x1008a5898 */
    uint64_t v9_5910 = ((0xc0c1e01c | (0xdf87c4e8 & ~ 0xf6e3e0bf)) | 0x79eb848a madd (0xc0c1e01c | (0xdf87c4e8 & ~ 0xf6e3e0bf)) & 0x79eb848a > 0x60c3c82e ? 1 : 0);  /* 0x1008a5910 */
    *(uint64_t *)(frame + 0x2d0) = v9_5910;  /* 0x1008a5914 */
    goto *(dispatch_101c34bd8[v9_5910]);  /* table 101c34bd8, 64 entries; first: 0x1008a5928, 0x1008a5928, 0x1008a5994, 0x1008a5928, 0x1008a59b8, 0x1008a5a08 ... */  /* 0x1008a5924 */
    *(uint64_t *)(frame + 0x2c0) = 0x1;  /* 0x1008a5980 */
    goto L_1008a5928;  /* dispatch[1] */  /* 0x1008a5990 */
    *(uint64_t *)(frame + 0x2a0) = 0;  /* 0x1008a599c */
    goto *(0x80081979008a59b8);  /* unresolved indirect jump */  /* 0x1008a59b4 */
    /* 0x1008a59d0: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x1008a59f4 */
    goto L_1008a5a58;  /* dispatch[1] */  /* 0x1008a5a04 */
    /* 0x1008a5a20: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x1008a5a44 */
    goto L_1008a5a58;  /* dispatch[1] */  /* 0x1008a5a54 */
    /* indirect call through *(uint64_t *)(0x658957cd) */  /* 0x1008a5a68 */
    *(uint64_t *)(frame + 0x280) = ((0x10092831 | (0x3a3cf1fd & ~ 0x391b6a3d)) ^ 0xc0354ac8 | ~ (0xd4c92c33 | ~ 0xf92e20f5) > 0xaf89e2a7 ? 1 : 0);  /* 0x1008a5aec */
    uint64_t v8_5af4 = dispatch_table_101c34c18[((0x10092831 | (0x3a3cf1fd & ~ 0x391b6a3d)) ^ 0xc0354ac8 | ~ (0xd4c92c33 | ~ 0xf92e20f5) > 0xaf89e2a7 ? 1 : 0)];  /* 0x1008a5af4 */
    goto *(v8_5af4);  /* unresolved indirect jump */  /* 0x1008a5afc */
    _objc_release(t_5778);  /* 0x1008a5b04 */
    _objc_release(t_5778);  /* 0x1008a5b3c */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1008a5b40 */
    goto L_1008a5b54;  /* dispatch[1] */  /* 0x1008a5b50 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x1008a5ba4 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x1008a5bac */
    goto *(0x80081979008a5bc0);  /* unresolved indirect jump */  /* 0x1008a5bbc */
    _objc_sync_exit(0xd86c3206, 0x0, t_5778);  /* 0x1008a5bc4 */
    *(uint64_t *)(frame + 0x210) = ((0xe6baa3b9 & ~ 0x1828080) | (0x1828080 & ~ 0xe6baa3b9) ^ 0x2ec76ec3 > 0x1a879557 ? 1 : 0);  /* 0x1008a5c30 */
    if (((0xe6baa3b9 & ~ 0x1828080) | (0x1828080 & ~ 0xe6baa3b9) ^ 0x2ec76ec3 > 0x1a879557 ) goto L_1008a5eb8;  /* 0x1008a5c40 */
    goto L_1008a5eb0;  /* 0x1008a5c40 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1008a5c5c */
    goto *(0x80081979008a5c78);  /* unresolved indirect jump */  /* 0x1008a5c6c */
    _objc_release(0x8db18ce5);  /* 0x1008a5c74 */
    uint64_t v25_5cbc = ((0xb87fbdf9 & ~ 0x79c7a583) | ~ 0x89797fa2 | ~ (0x89797fa2 | ~ (0xb87fbdf9 & ~ 0x79c7a583)) | 0xf95bff62 == 0x1e6b94e6 ? 1 : 0);  /* 0x1008a5cbc */
    _objc_release(0x8db18ce5);  /* 0x1008a5cc4 */
    *(uint64_t *)(frame + 0x160) = v25_5cbc;  /* 0x1008a5cc8 */
    goto *(dispatch_101c34cc8[v25_5cbc]);  /* table 101c34cc8, 64 entries; first: 0x1008a5da4, 0x1008a5c78, 0x1008a5e24, 0x1008a5e14, 0x1008a5e88, 0x1008a5e24 ... */  /* 0x1008a5cd8 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x1008a5d40 */
    /* 0x1008a5d78: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x1008a5d90 */
    goto L_1008a5d68;  /* dispatch[1] */  /* 0x1008a5da0 */
    /* 0x1008a5de8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1008a5e00 */
    goto L_1008a5e24;  /* dispatch[0] */  /* 0x1008a5e10 */
    uint64_t t_5e18 = (uint64_t)_objc_sync_exit(0xd86c3206, 0x0, t_5778);  /* 0x1008a5e18 */
    _objc_release(0xd86c3206);  /* 0x1008a5e20 */
    uint64_t v8_5e50 = (0xd8d33246 / 0xedf53bb4) ^ 0x9d5134d1 - 0xab9d68e7 & 0x3c4c1fdf + (0xd8d33246 / 0xedf53bb4) ^ 0x9d5134d1 - 0xab9d68e7 | 0x3c4c1fdf;  /* 0x1008a5e50 */
    uint64_t t_5e68 = (uint64_t)_objc_sync_exit(0xd86c3206, 0x0, t_5778);  /* 0x1008a5e68 */
    _objc_release(0xd86c3206);  /* 0x1008a5e70 */
    *(uint64_t *)(frame + 0x120) = (v8_5e50 > 0x7b227c81 ? 1 : 0);  /* 0x1008a5e74 */
    if ((v8_5e50 > 0x7b227c81 ) goto L_1008a5e24;  /* 0x1008a5e84 */
    goto L_1008a5e88;  /* 0x1008a5e84 */
    __Unwind_Resume(0, 0x0, t_5778);  /* 0x1008a5e8c */
    return 0;  /* 0x1008a5eac */
    _objc_release(0xd86c3206);  /* 0x1008a5eb4 */
    _objc_release(0xd86c3206);  /* 0x1008a5ef4 */
    *(uint64_t *)(frame + 0x6d0) = ((0xab9d68e7 & ~ 0xf72b7ca4) | (0xf72b7ca4 & ~ 0xab9d68e7) | 0 != 0x2868a128 ? 1 : 0);  /* 0x1008a5ef8 */
    if (((0xab9d68e7 & ~ 0xf72b7ca4) | (0xf72b7ca4 & ~ 0xab9d68e7) | 0 != 0x2868a128 ) goto L_1008a5f0c;  /* 0x1008a5f08 */
    goto L_1008a5eb0;  /* 0x1008a5f08 */
    /* 0x1008a5f60: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x6b0) = (0xb637bb09 == (0x96a090a6 / 0x2189440d) ^ 0xab9a3564 * 0xb0dbcc97 - 0x0 + 0x0 ? 1 : 0);  /* 0x1008a5f84 */
    /* 0x1008a5fd8: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x6a0) = 0x0;  /* 0x1008a5fe8 */
    goto L_1008a5e90;  /* dispatch[0] */  /* 0x1008a5ff8 */
}

// ---- 0x1008a5ffc..0x1008afad8 (9911 insns) ----
uint64_t sub_1008a5ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xbb0];
    uint64_t r_88d0;
    uint64_t r_9710;
    uint64_t r_97fc;
    uint64_t r_a638;
    uint64_t r_a734;
    uint64_t r_aacc;
    uint64_t r_c128;
    uint64_t r_cf10;
    uint64_t r_ddec;
    uint64_t t_8708;
    uint64_t t_8710;
    uint64_t t_98e0;
    uint64_t t_98e8;
    uint64_t t_9b28;
    uint64_t t_9b94;
    uint64_t t_9d6c;
    uint64_t t_a0c8;
    uint64_t t_a0dc;
    uint64_t t_a0e4;
    uint64_t t_a73c;
    uint64_t t_a800;
    uint64_t t_a808;
    uint64_t t_aad4;
    uint64_t t_ab90;
    uint64_t t_ab98;
    uint64_t t_b0e8;
    uint64_t t_b1c4;
    uint64_t t_b524;
    uint64_t t_b52c;
    uint64_t t_b780;
    uint64_t t_ba8c;
    uint64_t t_ba94;
    uint64_t t_baa4;
    uint64_t t_bba8;
    uint64_t t_be2c;
    uint64_t t_c084;
    uint64_t t_c08c;
    uint64_t t_c130;
    uint64_t t_c238;
    uint64_t t_c29c;
    uint64_t t_c318;
    uint64_t t_c6c4;
    uint64_t t_c6cc;
    uint64_t t_cc6c;
    uint64_t t_cc74;
    uint64_t t_cf18;
    uint64_t t_d24c;
    uint64_t t_d254;
    uint64_t t_d5e0;
    uint64_t t_d5e8;
    uint64_t t_dc70;
    uint64_t t_dcd4;
    uint64_t t_e000;
    uint64_t t_e008;
    uint64_t t_e290;
    uint64_t t_e590;
    uint64_t t_e598;
    uint64_t t_e7dc;
    uint64_t t_e7e4;
    uint64_t t_eb20;
    uint64_t t_eb28;
    uint64_t t_ed60;
    uint64_t t_ed68;
    uint64_t t_f938;
    uint64_t t_f968;
    uint64_t t_f9dc;
    uint64_t t_fa0c;
    uint64_t t_fa44;
    uint64_t v0_9ae0;
    uint64_t v0_cc54;
    uint64_t v10_7e90;
    uint64_t v10_85e0;
    uint64_t v10_8838;
    uint64_t v10_9fb4;
    uint64_t v10_9fd4;
    uint64_t v10_a03c;
    uint64_t v10_a66c;
    uint64_t v10_b5a4;
    uint64_t v10_b97c;
    uint64_t v10_bed4;
    uint64_t v10_c104;
    uint64_t v10_c3d8;
    uint64_t v10_c3e4;
    uint64_t v10_d128;
    uint64_t v10_d534;
    uint64_t v10_da4c;
    uint64_t v10_da58;
    uint64_t v10_dec8;
    uint64_t v10_e2fc;
    uint64_t v10_e8d0;
    uint64_t v10_f7fc;
    uint64_t v11_8108;
    uint64_t v11_9c00;
    uint64_t v11_ae14;
    uint64_t v11_af78;
    uint64_t v11_b700;
    uint64_t v11_b7f0;
    uint64_t v11_b858;
    uint64_t v11_cbb8;
    uint64_t v11_ccdc;
    uint64_t v11_cf84;
    uint64_t v11_de88;
    uint64_t v11_e060;
    uint64_t v11_e0e4;
    uint64_t v11_e1dc;
    uint64_t v11_e4c0;
    uint64_t v11_e7a4;
    uint64_t v11_ede4;
    uint64_t v11_f290;
    uint64_t v12_8340;
    uint64_t v12_83d0;
    uint64_t v12_b600;
    uint64_t v12_b654;
    uint64_t v12_cbac;
    uint64_t v12_cf78;
    uint64_t v12_d64c;
    uint64_t v12_df78;
    uint64_t v12_f204;
    uint64_t v12_f28c;
    uint64_t v13_aa18;
    uint64_t v13_ac28;
    uint64_t v13_b7e4;
    uint64_t v13_bb84;
    uint64_t v13_d354;
    uint64_t v13_d3a0;
    uint64_t v13_d8b8;
    uint64_t v13_d8ec;
    uint64_t v13_f1f0;
    uint64_t v14_8170;
    uint64_t v14_96f0;
    uint64_t v14_98b4;
    uint64_t v14_a624;
    uint64_t v14_a6e8;
    uint64_t v14_a7d8;
    uint64_t v14_b75c;
    uint64_t v14_b904;
    uint64_t v14_bb78;
    uint64_t v14_bdf8;
    uint64_t v14_be14;
    uint64_t v14_bf18;
    uint64_t v14_cd60;
    uint64_t v14_cee0;
    uint64_t v14_cfc8;
    uint64_t v14_d2e8;
    uint64_t v14_d640;
    uint64_t v14_d784;
    uint64_t v14_dc60;
    uint64_t v14_df74;
    uint64_t v14_e454;
    uint64_t v14_e6ac;
    uint64_t v14_e9fc;
    uint64_t v14_ef10;
    uint64_t v14_f1f4;
    uint64_t v14_f200;
    uint64_t v15_99d0;
    uint64_t v15_9c80;
    uint64_t v15_afd8;
    uint64_t v15_b0bc;
    uint64_t v15_b510;
    uint64_t v15_b73c;
    uint64_t v15_b750;
    uint64_t v15_b8fc;
    uint64_t v15_c788;
    uint64_t v15_c7a4;
    uint64_t v15_d2d4;
    uint64_t v15_e24c;
    uint64_t v15_e9f0;
    uint64_t v15_ee3c;
    uint64_t v16_9ac8;
    uint64_t v16_b900;
    uint64_t v16_d224;
    uint64_t v16_d2d8;
    uint64_t v16_d2e4;
    uint64_t v17_99b8;
    uint64_t v20_e4d0;
    uint64_t v22_dccc;
    uint64_t v27_9b88;
    uint64_t v8_7da8;
    uint64_t v8_7e40;
    uint64_t v8_8060;
    uint64_t v8_8c18;
    uint64_t v8_8d00;
    uint64_t v8_8d38;
    uint64_t v8_8da8;
    uint64_t v8_8e88;
    uint64_t v8_8f60;
    uint64_t v8_8fd8;
    uint64_t v8_9054;
    uint64_t v8_9078;
    uint64_t v8_90e8;
    uint64_t v8_915c;
    uint64_t v8_9234;
    uint64_t v8_9280;
    uint64_t v8_9448;
    uint64_t v8_9498;
    uint64_t v8_9580;
    uint64_t v8_9b1c;
    uint64_t v8_9b6c;
    uint64_t v8_9d48;
    uint64_t v8_9d4c;
    uint64_t v8_a0ec;
    uint64_t v8_a1a4;
    uint64_t v8_a470;
    uint64_t v8_a484;
    uint64_t v8_a564;
    uint64_t v8_a678;
    uint64_t v8_a854;
    uint64_t v8_aca0;
    uint64_t v8_ad98;
    uint64_t v8_b2bc;
    uint64_t v8_b2d8;
    uint64_t v8_bbf4;
    uint64_t v8_bca8;
    uint64_t v8_bce4;
    uint64_t v8_bd2c;
    uint64_t v8_bd54;
    uint64_t v8_bf80;
    uint64_t v8_c008;
    uint64_t v8_c4bc;
    uint64_t v8_c55c;
    uint64_t v8_c5b8;
    uint64_t v8_c638;
    uint64_t v8_c6b8;
    uint64_t v8_c820;
    uint64_t v8_ca98;
    uint64_t v8_cc30;
    uint64_t v8_cdc8;
    uint64_t v8_cffc;
    uint64_t v8_d9dc;
    uint64_t v8_da5c;
    uint64_t v8_e8d4;
    uint64_t v8_e944;
    uint64_t v8_eb30;
    uint64_t v8_ebb8;
    uint64_t v8_ec04;
    uint64_t v8_ec2c;
    uint64_t v8_ec58;
    uint64_t v8_ec98;
    uint64_t v8_ef90;
    uint64_t v8_efa8;
    uint64_t v8_f340;
    uint64_t v8_f3e4;
    uint64_t v8_f454;
    uint64_t v8_f4b4;
    uint64_t v8_f4f0;
    uint64_t v8_f54c;
    uint64_t v8_f59c;
    uint64_t v8_f630;
    uint64_t v8_f6fc;
    uint64_t v8_f884;
    uint64_t v8_f8fc;
    uint64_t v8_f9c0;
    uint64_t v8_fa80;
    uint64_t v8_faa4;
    uint64_t v9_8054;
    uint64_t v9_8938;
    uint64_t v9_8a88;
    uint64_t v9_8bb0;
    uint64_t v9_8e7c;
    uint64_t v9_8f30;
    uint64_t v9_9350;
    uint64_t v9_97c8;
    uint64_t v9_9844;
    uint64_t v9_a258;
    uint64_t v9_a428;
    uint64_t v9_a990;
    uint64_t v9_a9c4;
    uint64_t v9_ae20;
    uint64_t v9_b2b0;
    uint64_t v9_b9e4;
    uint64_t v9_b9f8;
    uint64_t v9_bda8;
    uint64_t v9_ccb4;
    uint64_t v9_cce8;
    uint64_t v9_ce10;
    uint64_t v9_d4c8;
    uint64_t v9_da48;
    uint64_t v9_dc0c;
    uint64_t v9_e1e8;
    uint64_t v9_e358;
    uint64_t v9_e474;
    uint64_t v9_e854;
    uint64_t v9_ea58;
    uint64_t v9_eeb4;
    uint64_t v9_ef9c;
    uint64_t v9_f180;
    uint64_t v9_f598;
    uint64_t v9_f7a4;
    uint64_t v9_f8f8;
L_1008a5ffc:;
    *(uint64_t *)(frame + 0x88) = a0;  /* 0x1008a6028 */
    *(uint64_t *)(frame + 0x90) = a3;  /* 0x1008a6028 */
    *(uint64_t *)(frame + 0x70) = a1;  /* 0x1008a6030 */
    *(uint64_t *)(frame + 0x798) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008a6040 */
    *(uint64_t *)(frame + 0x2790) = 0x101c34cf8;  /* 0x1008a6050 */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x1008a60a0 */
    *(uint64_t *)(frame + 0x2780) = 0x101c34d08;  /* 0x1008a60ac */
    *(uint64_t *)(frame + 0x2770) = 0x101a2a2e0;  /* 0x1008a60b8 */
    *(uint64_t *)(frame + 0x76c) = 0x20220;  /* 0x1008a60c8 */
    *(uint64_t *)(frame + 0x2760) = 0x101c34d18;  /* 0x1008a60d4 */
    *(uint64_t *)(frame + 0x2750) = 0x101c34d28;  /* 0x1008a60e0 */
    *(uint64_t *)(frame + 0x2740) = 0x101a2a2e0;  /* 0x1008a60e4 */
    *(uint64_t *)(frame + 0x73c) = 0x20223;  /* 0x1008a60ec */
    *(uint64_t *)(frame + 0x2730) = 0x101c34d38;  /* 0x1008a60f8 */
    *(uint64_t *)(frame + 0x2720) = 0x101c34d48;  /* 0x1008a6104 */
    *(uint64_t *)(frame + 0x2710) = 0x101c34d58;  /* 0x1008a6110 */
    *(uint64_t *)(frame + 0x2700) = 0x101c34d68;  /* 0x1008a611c */
    *(uint64_t *)(frame + 0x26f0) = 0x101c34d78;  /* 0x1008a6128 */
    *(uint64_t *)(frame + 0x26e0) = 0x101a2a2e0;  /* 0x1008a612c */
    *(uint64_t *)(frame + 0x26dc) = 0x20229;  /* 0x1008a6134 */
    *(uint64_t *)(frame + 0x26d0) = 0x101c34d88;  /* 0x1008a6140 */
    *(uint64_t *)(frame + 0x26c0) = 0x101c34d98;  /* 0x1008a614c */
    *(uint64_t *)(frame + 0x26b0) = 0x101a2a2e0;  /* 0x1008a6150 */
    *(uint64_t *)(frame + 0x26ac) = 0x20230;  /* 0x1008a6158 */
    *(uint64_t *)(frame + 0x26a0) = 0x101c34da8;  /* 0x1008a6164 */
    *(uint64_t *)(frame + 0x2690) = 0x101c34db8;  /* 0x1008a6170 */
    *(uint64_t *)(frame + 0x2680) = 0x101a2a2e0;  /* 0x1008a617c */
    *(uint64_t *)(frame + 0x267c) = 0x2022f;  /* 0x1008a6184 */
    *(uint64_t *)(frame + 0x2670) = 0x101a2a2e0;  /* 0x1008a6188 */
    *(uint64_t *)(frame + 0x266c) = 0x20230;  /* 0x1008a618c */
    *(uint64_t *)(frame + 0x2660) = 0x101c34dc8;  /* 0x1008a6198 */
    *(uint64_t *)(frame + 0x2650) = 0x101c34dd8;  /* 0x1008a61a4 */
    *(uint64_t *)(frame + 0x2640) = 0x101a2a2e0;  /* 0x1008a61a8 */
    *(uint64_t *)(frame + 0x263c) = 0x20233;  /* 0x1008a61b0 */
    *(uint64_t *)(frame + 0x2630) = 0x101c34de8;  /* 0x1008a61bc */
    *(uint64_t *)(frame + 0x2620) = 0x101c34df8;  /* 0x1008a61c8 */
    *(uint64_t *)(frame + 0x2610) = 0x101a2a2e0;  /* 0x1008a61cc */
    *(uint64_t *)(frame + 0x260c) = 0x20236;  /* 0x1008a61d4 */
    *(uint64_t *)(frame + 0x2600) = 0x101c34e08;  /* 0x1008a61e0 */
    *(uint64_t *)(frame + 0x25f0) = 0x101c34e18;  /* 0x1008a61ec */
    *(uint64_t *)(frame + 0x25e0) = 0x101c34e28;  /* 0x1008a61f8 */
    *(uint64_t *)(frame + 0x25d0) = 0x101a2a2e0;  /* 0x1008a61fc */
    *(uint64_t *)(frame + 0x25cc) = 0x2023a;  /* 0x1008a6204 */
    *(uint64_t *)(frame + 0x25c0) = 0x101a2a2e0;  /* 0x1008a6208 */
    *(uint64_t *)(frame + 0x25bc) = 0x2023b;  /* 0x1008a6210 */
    *(uint64_t *)(frame + 0x25b0) = 0x101c34e38;  /* 0x1008a621c */
    *(uint64_t *)(frame + 0x25a0) = 0x101a2a2e0;  /* 0x1008a6220 */
    *(uint64_t *)(frame + 0x259c) = 0x2023d;  /* 0x1008a6228 */
    *(uint64_t *)(frame + 0x2590) = 0x101a2a2e0;  /* 0x1008a622c */
    *(uint64_t *)(frame + 0x258c) = 0x2023e;  /* 0x1008a6234 */
    *(uint64_t *)(frame + 0x2580) = 0x101c34e48;  /* 0x1008a6240 */
    *(uint64_t *)(frame + 0x2570) = 0x101c34e58;  /* 0x1008a624c */
    *(uint64_t *)(frame + 0x2560) = 0x101c34e68;  /* 0x1008a6258 */
    *(uint64_t *)(frame + 0x2550) = 0x101a2a2e0;  /* 0x1008a625c */
    *(uint64_t *)(frame + 0x254c) = 0x20242;  /* 0x1008a6264 */
    *(uint64_t *)(frame + 0x2540) = 0x101c34e78;  /* 0x1008a6270 */
    *(uint64_t *)(frame + 0x2530) = 0x101c34e88;  /* 0x1008a627c */
    *(uint64_t *)(frame + 0x2520) = 0x101a2a2e0;  /* 0x1008a6280 */
    *(uint64_t *)(frame + 0x251c) = 0x20245;  /* 0x1008a6288 */
    *(uint64_t *)(frame + 0x2510) = 0x101c34e98;  /* 0x1008a6294 */
    *(uint64_t *)(frame + 0x2500) = 0x101c34ea8;  /* 0x1008a62a0 */
    *(uint64_t *)(frame + 0x24f0) = 0x101a2a2e0;  /* 0x1008a62a4 */
    *(uint64_t *)(frame + 0x24ec) = 0x203d6;  /* 0x1008a62ac */
    *(uint64_t *)(frame + 0x24e0) = 0x101a2a2e0;  /* 0x1008a62b0 */
    *(uint64_t *)(frame + 0x24dc) = 0x20249;  /* 0x1008a62b8 */
    *(uint64_t *)(frame + 0x24d0) = 0x101c34eb8;  /* 0x1008a62c4 */
    *(uint64_t *)(frame + 0x24c0) = 0x101c34ec8;  /* 0x1008a62d0 */
    *(uint64_t *)(frame + 0x24b0) = 0x101a2a2e0;  /* 0x1008a62d4 */
    *(uint64_t *)(frame + 0x24ac) = 0x2024c;  /* 0x1008a62dc */
    *(uint64_t *)(frame + 0x24a0) = 0x101c34ed8;  /* 0x1008a62e8 */
    *(uint64_t *)(frame + 0x2490) = 0x101c34ee8;  /* 0x1008a62f4 */
    *(uint64_t *)(frame + 0x2480) = 0x101c34ef8;  /* 0x1008a6300 */
    *(uint64_t *)(frame + 0x2470) = 0x101a2a2e0;  /* 0x1008a6304 */
    *(uint64_t *)(frame + 0x246c) = 0x20250;  /* 0x1008a630c */
    *(uint64_t *)(frame + 0x2460) = 0x101c34f08;  /* 0x1008a6318 */
    *(uint64_t *)(frame + 0x2450) = 0x101c34f18;  /* 0x1008a6324 */
    *(uint64_t *)(frame + 0x2440) = 0x101a2a2e0;  /* 0x1008a6328 */
    *(uint64_t *)(frame + 0x243c) = 0x20253;  /* 0x1008a6330 */
    *(uint64_t *)(frame + 0x2430) = 0x101c34f28;  /* 0x1008a633c */
    *(uint64_t *)(frame + 0x2420) = 0x101c34f38;  /* 0x1008a6348 */
    *(uint64_t *)(frame + 0x2410) = 0x101c34f48;  /* 0x1008a6354 */
    *(uint64_t *)(frame + 0x2400) = 0x101c34f58;  /* 0x1008a6360 */
    *(uint64_t *)(frame + 0x23f0) = 0x101a2a2e0;  /* 0x1008a6364 */
    *(uint64_t *)(frame + 0x23ec) = 0x20259;  /* 0x1008a636c */
    *(uint64_t *)(frame + 0x23e0) = 0x101c34f68;  /* 0x1008a6378 */
    *(uint64_t *)(frame + 0x23d0) = 0x101c34f78;  /* 0x1008a6384 */
    *(uint64_t *)(frame + 0x23c0) = 0x101a2a2e0;  /* 0x1008a6388 */
    *(uint64_t *)(frame + 0x23bc) = 0x2025c;  /* 0x1008a6390 */
    *(uint64_t *)(frame + 0x23b0) = 0x101c34f88;  /* 0x1008a639c */
    *(uint64_t *)(frame + 0x23a0) = 0x101c34f98;  /* 0x1008a63a8 */
    *(uint64_t *)(frame + 0x2390) = 0x101c34fa8;  /* 0x1008a63b4 */
    *(uint64_t *)(frame + 0x2380) = 0x101c34fb8;  /* 0x1008a63c0 */
    *(uint64_t *)(frame + 0x2370) = 0x101a2a2e0;  /* 0x1008a63c4 */
    *(uint64_t *)(frame + 0x236c) = 0x20262;  /* 0x1008a63cc */
    *(uint64_t *)(frame + 0x2360) = 0x101c34fc8;  /* 0x1008a63d8 */
    *(uint64_t *)(frame + 0x2350) = 0x101c34fd8;  /* 0x1008a63e4 */
    *(uint64_t *)(frame + 0x2340) = 0x101a2a2e0;  /* 0x1008a63e8 */
    *(uint64_t *)(frame + 0x233c) = 0x203d6;  /* 0x1008a63ec */
    *(uint64_t *)(frame + 0x2330) = 0x101a2a2e0;  /* 0x1008a63f0 */
    *(uint64_t *)(frame + 0x232c) = 0x20266;  /* 0x1008a63f8 */
    *(uint64_t *)(frame + 0x2320) = 0x101a2a2e0;  /* 0x1008a63fc */
    *(uint64_t *)(frame + 0x231c) = 0x2042b;  /* 0x1008a6400 */
    *(uint64_t *)(frame + 0x2310) = 0x101a2a2e0;  /* 0x1008a6404 */
    *(uint64_t *)(frame + 0x230c) = 0x20268;  /* 0x1008a640c */
    *(uint64_t *)(frame + 0x2300) = 0x101c34fe8;  /* 0x1008a6420 */
    *(uint64_t *)(frame + 0x22f0) = 0x101c34ff8;  /* 0x1008a6424 */
    *(uint64_t *)(frame + 0x22e0) = 0x101a2a2e0;  /* 0x1008a6428 */
    *(uint64_t *)(frame + 0x22dc) = 0x2026b;  /* 0x1008a6438 */
    *(uint64_t *)(frame + 0x22d0) = 0x101c35008;  /* 0x1008a643c */
    *(uint64_t *)(frame + 0x22c0) = 0x101c35018;  /* 0x1008a6448 */
    *(uint64_t *)(frame + 0x22b0) = 0x101a2a2e0;  /* 0x1008a644c */
    *(uint64_t *)(frame + 0x22ac) = 0x2042b;  /* 0x1008a6450 */
    *(uint64_t *)(frame + 0x22a0) = 0x101c35028;  /* 0x1008a645c */
    *(uint64_t *)(frame + 0x2290) = 0x101c35038;  /* 0x1008a6468 */
    *(uint64_t *)(frame + 0x2280) = 0x101a2a2e0;  /* 0x1008a646c */
    *(uint64_t *)(frame + 0x227c) = 0x20271;  /* 0x1008a6474 */
    *(uint64_t *)(frame + 0x2270) = 0x101c35048;  /* 0x1008a6480 */
    *(uint64_t *)(frame + 0x2260) = 0x101c35058;  /* 0x1008a648c */
    *(uint64_t *)(frame + 0x2250) = 0x101c35068;  /* 0x1008a6498 */
    *(uint64_t *)(frame + 0x2240) = 0x101a2a2e0;  /* 0x1008a649c */
    *(uint64_t *)(frame + 0x223c) = 0x20275;  /* 0x1008a64a4 */
    *(uint64_t *)(frame + 0x2230) = 0x101a2a2e0;  /* 0x1008a64a8 */
    *(uint64_t *)(frame + 0x222c) = 0x20276;  /* 0x1008a64b0 */
    *(uint64_t *)(frame + 0x2220) = 0x101c35078;  /* 0x1008a64bc */
    *(uint64_t *)(frame + 0x2210) = 0x101c35088;  /* 0x1008a64c8 */
    *(uint64_t *)(frame + 0x2200) = 0x101c35098;  /* 0x1008a64d4 */
    *(uint64_t *)(frame + 0x21f0) = 0x101c350a8;  /* 0x1008a64e0 */
    *(uint64_t *)(frame + 0x21e0) = 0x101a2a2e0;  /* 0x1008a64e4 */
    *(uint64_t *)(frame + 0x21dc) = 0x2027c;  /* 0x1008a64ec */
    *(uint64_t *)(frame + 0x21d0) = 0x101c350b8;  /* 0x1008a64f8 */
    *(uint64_t *)(frame + 0x21c0) = 0x101c350c8;  /* 0x1008a6504 */
    *(uint64_t *)(frame + 0x21b0) = 0x101c350d8;  /* 0x1008a6510 */
    *(uint64_t *)(frame + 0x21a0) = 0x101a2a2e0;  /* 0x1008a6514 */
    *(uint64_t *)(frame + 0x219c) = 0x20281;  /* 0x1008a651c */
    *(uint64_t *)(frame + 0x2190) = 0x101c350e8;  /* 0x1008a6528 */
    *(uint64_t *)(frame + 0x2180) = 0x101c350f8;  /* 0x1008a6534 */
    *(uint64_t *)(frame + 0x2170) = 0x101c35108;  /* 0x1008a6540 */
    *(uint64_t *)(frame + 0x2160) = 0x101c35118;  /* 0x1008a654c */
    *(uint64_t *)(frame + 0x2150) = 0x101c35128;  /* 0x1008a6558 */
    *(uint64_t *)(frame + 0x2140) = 0x101a2a2e0;  /* 0x1008a655c */
    *(uint64_t *)(frame + 0x213c) = 0x2028a;  /* 0x1008a6564 */
    *(uint64_t *)(frame + 0x2130) = 0x101c35138;  /* 0x1008a6570 */
    *(uint64_t *)(frame + 0x2120) = 0x101c35148;  /* 0x1008a657c */
    *(uint64_t *)(frame + 0x2110) = 0x101a2a2e0;  /* 0x1008a6580 */
    *(uint64_t *)(frame + 0x210c) = 0x2042b;  /* 0x1008a6584 */
    *(uint64_t *)(frame + 0x2100) = 0x101a2a2e0;  /* 0x1008a6588 */
    *(uint64_t *)(frame + 0x20fc) = 0x2028e;  /* 0x1008a6590 */
    *(uint64_t *)(frame + 0x20f0) = 0x101a2a2e0;  /* 0x1008a6594 */
    *(uint64_t *)(frame + 0x20ec) = 0x2042b;  /* 0x1008a6598 */
    *(uint64_t *)(frame + 0x20e0) = 0x101a2a2e0;  /* 0x1008a659c */
    *(uint64_t *)(frame + 0x20dc) = 0x20290;  /* 0x1008a65a4 */
    *(uint64_t *)(frame + 0x20d0) = 0x101c35158;  /* 0x1008a65b8 */
    *(uint64_t *)(frame + 0x20c0) = 0x101c35168;  /* 0x1008a65bc */
    *(uint64_t *)(frame + 0x20b0) = 0x101a2a2e0;  /* 0x1008a65c0 */
    *(uint64_t *)(frame + 0x20ac) = 0x20293;  /* 0x1008a65d0 */
    *(uint64_t *)(frame + 0x20a0) = 0x101c35178;  /* 0x1008a65d4 */
    *(uint64_t *)(frame + 0x2090) = 0x101c35188;  /* 0x1008a65e0 */
    *(uint64_t *)(frame + 0x2080) = 0x101a2a2e0;  /* 0x1008a65e4 */
    *(uint64_t *)(frame + 0x207c) = 0x2042b;  /* 0x1008a65e8 */
    *(uint64_t *)(frame + 0x2070) = 0x101c35198;  /* 0x1008a65f4 */
    *(uint64_t *)(frame + 0x2060) = 0x101c351a8;  /* 0x1008a6600 */
    *(uint64_t *)(frame + 0x2050) = 0x101a2a2e0;  /* 0x1008a6604 */
    *(uint64_t *)(frame + 0x204c) = 0x20299;  /* 0x1008a660c */
    *(uint64_t *)(frame + 0x2040) = 0x101c351b8;  /* 0x1008a6618 */
    *(uint64_t *)(frame + 0x2030) = 0x101c351c8;  /* 0x1008a6624 */
    *(uint64_t *)(frame + 0x2020) = 0x101a2a2e0;  /* 0x1008a6628 */
    *(uint64_t *)(frame + 0x201c) = 0x2029c;  /* 0x1008a6630 */
    *(uint64_t *)(frame + 0x2010) = 0x101c351d8;  /* 0x1008a663c */
    *(uint64_t *)(frame + 0x2000) = 0x101c351e8;  /* 0x1008a6648 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101a2a2e0;  /* 0x1008a664c */
    *(uint64_t *)(frame + 0x1fec) = 0x202a0;  /* 0x1008a6654 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101c351f8;  /* 0x1008a6660 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101c35208;  /* 0x1008a666c */
    *(uint64_t *)(frame + 0x1fc0) = 0x101a2a2e0;  /* 0x1008a6670 */
    *(uint64_t *)(frame + 0x1fbc) = 0x203d6;  /* 0x1008a6674 */
    *(uint64_t *)(frame + 0x1fb0) = 0x101c35218;  /* 0x1008a6680 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101c35228;  /* 0x1008a668c */
    *(uint64_t *)(frame + 0x1f90) = 0x101c35238;  /* 0x1008a6698 */
    *(uint64_t *)(frame + 0x1f80) = 0x101c35248;  /* 0x1008a66a4 */
    *(uint64_t *)(frame + 0x1f70) = 0x101a2a2e0;  /* 0x1008a66a8 */
    *(uint64_t *)(frame + 0x1f6c) = 0x202a9;  /* 0x1008a66b0 */
    *(uint64_t *)(frame + 0x1f60) = 0x101a2a2e0;  /* 0x1008a66b4 */
    *(uint64_t *)(frame + 0x1f5c) = 0x202aa;  /* 0x1008a66bc */
    *(uint64_t *)(frame + 0x1f50) = 0x101c35258;  /* 0x1008a66c8 */
    *(uint64_t *)(frame + 0x1f40) = 0x101c35268;  /* 0x1008a66d4 */
    *(uint64_t *)(frame + 0x1f30) = 0x101a2a2e0;  /* 0x1008a66d8 */
    *(uint64_t *)(frame + 0x1f2c) = 0x202ae;  /* 0x1008a66e0 */
    *(uint64_t *)(frame + 0x1f20) = 0x101c35278;  /* 0x1008a66ec */
    *(uint64_t *)(frame + 0x1f10) = 0x101c35288;  /* 0x1008a66f8 */
    *(uint64_t *)(frame + 0x1f00) = 0x101a2a2e0;  /* 0x1008a66fc */
    *(uint64_t *)(frame + 0x1efc) = 0x202b1;  /* 0x1008a6704 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101c35298;  /* 0x1008a6710 */
    *(uint64_t *)(frame + 0x1ee0) = 0x101c352a8;  /* 0x1008a671c */
    *(uint64_t *)(frame + 0x1ed0) = 0x101c352b8;  /* 0x1008a6728 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101c352c8;  /* 0x1008a6734 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101c352d8;  /* 0x1008a6740 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101c352e8;  /* 0x1008a674c */
    *(uint64_t *)(frame + 0x1e90) = 0x101c352f8;  /* 0x1008a6758 */
    *(uint64_t *)(frame + 0x1e80) = 0x101a2a2e0;  /* 0x1008a675c */
    *(uint64_t *)(frame + 0x1e7c) = 0x202bb;  /* 0x1008a6764 */
    *(uint64_t *)(frame + 0x1e70) = 0x101c35308;  /* 0x1008a6770 */
    *(uint64_t *)(frame + 0x1e60) = 0x101c35318;  /* 0x1008a677c */
    *(uint64_t *)(frame + 0x1e50) = 0x101a2a2e0;  /* 0x1008a6780 */
    *(uint64_t *)(frame + 0x1e4c) = 0x202be;  /* 0x1008a6788 */
    *(uint64_t *)(frame + 0x1e40) = 0x101c35328;  /* 0x1008a6794 */
    *(uint64_t *)(frame + 0x1e30) = 0x101c35338;  /* 0x1008a67a0 */
    *(uint64_t *)(frame + 0x1e20) = 0x101a2a2e0;  /* 0x1008a67a4 */
    *(uint64_t *)(frame + 0x1e1c) = 0x202c2;  /* 0x1008a67ac */
    *(uint64_t *)(frame + 0x1e10) = 0x101a2a2e0;  /* 0x1008a67b0 */
    *(uint64_t *)(frame + 0x1e0c) = 0x202c3;  /* 0x1008a67b8 */
    *(uint64_t *)(frame + 0x1e00) = 0x101c35348;  /* 0x1008a67c4 */
    *(uint64_t *)(frame + 0x1df0) = 0x101c35358;  /* 0x1008a67d0 */
    *(uint64_t *)(frame + 0x1de0) = 0x101a2a2e0;  /* 0x1008a67d4 */
    *(uint64_t *)(frame + 0x1ddc) = 0x202c7;  /* 0x1008a67dc */
    *(uint64_t *)(frame + 0x1dbc) = 0x202c9;  /* 0x1008a67e4 */
    *(uint64_t *)(frame + 0x1db0) = 0x101c35368;  /* 0x1008a67f8 */
    *(uint64_t *)(frame + 0x1da0) = 0x101c35378;  /* 0x1008a67fc */
    *(uint64_t *)(frame + 0x1d7c) = 0x202cd;  /* 0x1008a6804 */
    *(uint64_t *)(frame + 0x1d6c) = 0x202ce;  /* 0x1008a680c */
    *(uint64_t *)(frame + 0x1d4c) = 0x202d0;  /* 0x1008a6814 */
    *(uint64_t *)(frame + 0x1d40) = 0x101c35388;  /* 0x1008a6828 */
    *(uint64_t *)(frame + 0x1d30) = 0x101c35398;  /* 0x1008a682c */
    *(uint64_t *)(frame + 0x1d0c) = 0x202d4;  /* 0x1008a6840 */
    *(uint64_t *)(frame + 0x1d00) = 0x101c353a8;  /* 0x1008a6844 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101c353b8;  /* 0x1008a6850 */
    *(uint64_t *)(frame + 0x1cdc) = 0x202d7;  /* 0x1008a6858 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101c353c8;  /* 0x1008a6864 */
    *(uint64_t *)(frame + 0x1cc0) = 0x101c353d8;  /* 0x1008a6870 */
    *(uint64_t *)(frame + 0x14dc) = 0x20365;  /* 0x1008a6888 */
    *(uint64_t *)(frame + 0x14d0) = 0x101c358c8;  /* 0x1008a688c */
    *(uint64_t *)(frame + 0x13e0) = 0x101c35948;  /* 0x1008a68a0 */
    *(uint64_t *)(frame + 0x12d0) = 0x101c35a08;  /* 0x1008a68a4 */
    *(uint64_t *)(frame + 0x119c) = 0x203a1;  /* 0x1008a68ac */
    *(uint64_t *)(frame + 0x1060) = 0x101c35bb8;  /* 0x1008a68b8 */
    *(uint64_t *)(frame + 0x102c) = 0x203bc;  /* 0x1008a68c0 */
    *(uint64_t *)(frame + 0xf70) = 0x101c35c68;  /* 0x1008a68cc */
    *(uint64_t *)(frame + 0xebc) = 0x203d5;  /* 0x1008a68d4 */
    *(uint64_t *)(frame + 0xdac) = 0x203e7;  /* 0x1008a68dc */
    *(uint64_t *)(frame + 0xd6c) = 0x203eb;  /* 0x1008a68e8 */
    *(uint64_t *)(frame + 0xd60) = 0x101c35d88;  /* 0x1008a68f4 */
    *(uint64_t *)(frame + 0xd20) = 0x101c35da8;  /* 0x1008a6904 */
    *(uint64_t *)(frame + 0xcec) = 0x203f3;  /* 0x1008a6910 */
    *(uint64_t *)(frame + 0xcac) = 0x203f7;  /* 0x1008a691c */
    *(uint64_t *)(frame + 0xc8c) = 0x203f9;  /* 0x1008a6928 */
    *(uint64_t *)(frame + 0xc7c) = 0x20411;  /* 0x1008a6930 */
    *(uint64_t *)(frame + 0x8ac) = 0x20240;  /* 0x1008a6940 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x1008a6944 */
    *(uint64_t *)(frame + 0x8cc) = 0x20234;  /* 0x1008a694c */
    *(uint64_t *)(frame + 0x8c0) = 0x101a2a2e0;  /* 0x1008a6950 */
    *(uint64_t *)(frame + 0x8bc) = 0x20237;  /* 0x1008a6958 */
    *(uint64_t *)(frame + 0x8b0) = 0x101a2a2e0;  /* 0x1008a695c */
    *(uint64_t *)(frame + 0x8ec) = 0x2022d;  /* 0x1008a6964 */
    *(uint64_t *)(frame + 0x8e0) = 0x101a2a2e0;  /* 0x1008a6968 */
    *(uint64_t *)(frame + 0x8dc) = 0x20231;  /* 0x1008a6970 */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x1008a6974 */
    *(uint64_t *)(frame + 0x90c) = 0x20227;  /* 0x1008a697c */
    *(uint64_t *)(frame + 0x900) = 0x101a2a2e0;  /* 0x1008a6980 */
    *(uint64_t *)(frame + 0x8fc) = 0x2022a;  /* 0x1008a6988 */
    *(uint64_t *)(frame + 0x8f0) = 0x101a2a2e0;  /* 0x1008a698c */
    *(uint64_t *)(frame + 0x920) = 0x101a2a2e0;  /* 0x1008a6998 */
    *(uint64_t *)(frame + 0x91c) = 0x20224;  /* 0x1008a69a0 */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x1008a69a4 */
    *(uint64_t *)(frame + 0xc60) = 0x101c35de8;  /* 0x1008a69a8 */
    *(uint64_t *)(frame + 0x93c) = 0x2021e;  /* 0x1008a69b0 */
    *(uint64_t *)(frame + 0x930) = 0x101a2a2e0;  /* 0x1008a69b4 */
    *(uint64_t *)(frame + 0x92c) = 0x20221;  /* 0x1008a69bc */
    *(uint64_t *)(frame + 0x96c) = 0x2042b;  /* 0x1008a69c0 */
    *(uint64_t *)(frame + 0x960) = 0x101c35f48;  /* 0x1008a69c4 */
    *(uint64_t *)(frame + 0x950) = 0x101c35f58;  /* 0x1008a69d0 */
    *(uint64_t *)(frame + 0x940) = 0x101a2a2e0;  /* 0x1008a69d4 */
    *(uint64_t *)(frame + 0x980) = 0x101c35f38;  /* 0x1008a69e8 */
    *(uint64_t *)(frame + 0x970) = 0x101a2a2e0;  /* 0x1008a69ec */
    *(uint64_t *)(frame + 0x99c) = 0x20428;  /* 0x1008a69f8 */
    *(uint64_t *)(frame + 0x990) = 0x101c35f28;  /* 0x1008a6a04 */
    *(uint64_t *)(frame + 0xc2c) = 0x203ff;  /* 0x1008a6a08 */
    *(uint64_t *)(frame + 0x9c0) = 0x101c35f08;  /* 0x1008a6a0c */
    *(uint64_t *)(frame + 0x9b0) = 0x101c35f18;  /* 0x1008a6a18 */
    *(uint64_t *)(frame + 0x9a0) = 0x101a2a2e0;  /* 0x1008a6a1c */
    *(uint64_t *)(frame + 0x9fc) = 0x20422;  /* 0x1008a6a2c */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x1008a6a30 */
    *(uint64_t *)(frame + 0x9cc) = 0x20425;  /* 0x1008a6a34 */
    *(uint64_t *)(frame + 0x9f0) = 0x101c35ee8;  /* 0x1008a6a40 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c35ef8;  /* 0x1008a6a4c */
    *(uint64_t *)(frame + 0xa20) = 0x101c35ec8;  /* 0x1008a6a54 */
    *(uint64_t *)(frame + 0xa10) = 0x101c35ed8;  /* 0x1008a6a60 */
    *(uint64_t *)(frame + 0xa00) = 0x101a2a2e0;  /* 0x1008a6a64 */
    *(uint64_t *)(frame + 0xc0c) = 0x20401;  /* 0x1008a6a68 */
    *(uint64_t *)(frame + 0xa30) = 0x101a2a2e0;  /* 0x1008a6a78 */
    *(uint64_t *)(frame + 0xa2c) = 0x2041f;  /* 0x1008a6a7c */
    *(uint64_t *)(frame + 0xbec) = 0x20403;  /* 0x1008a6a80 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c35e08;  /* 0x1008a6a84 */
    *(uint64_t *)(frame + 0xa40) = 0x101a2a2e0;  /* 0x1008a6a90 */
    *(uint64_t *)(frame + 0xa3c) = 0x2041e;  /* 0x1008a6a94 */
    *(uint64_t *)(frame + 0xa60) = 0x101c35ea8;  /* 0x1008a6aa0 */
    *(uint64_t *)(frame + 0xa50) = 0x101c35eb8;  /* 0x1008a6aac */
    *(uint64_t *)(frame + 0xa90) = 0x101c35e88;  /* 0x1008a6ab0 */
    *(uint64_t *)(frame + 0xa80) = 0x101c35e98;  /* 0x1008a6abc */
    *(uint64_t *)(frame + 0xa70) = 0x101a2a2e0;  /* 0x1008a6ac0 */
    *(uint64_t *)(frame + 0xa6c) = 0x2041b;  /* 0x1008a6ac4 */
    *(uint64_t *)(frame + 0xab0) = 0x101a2a2e0;  /* 0x1008a6ac8 */
    *(uint64_t *)(frame + 0xaac) = 0x20417;  /* 0x1008a6ad0 */
    *(uint64_t *)(frame + 0xaa0) = 0x101a2a2e0;  /* 0x1008a6ad4 */
    *(uint64_t *)(frame + 0xa9c) = 0x20418;  /* 0x1008a6adc */
    *(uint64_t *)(frame + 0xac0) = 0x101a2a2e0;  /* 0x1008a6af0 */
    *(uint64_t *)(frame + 0xabc) = 0x2041b;  /* 0x1008a6af4 */
    *(uint64_t *)(frame + 0xaf0) = 0x101c35e68;  /* 0x1008a6af8 */
    *(uint64_t *)(frame + 0xae0) = 0x101c35e78;  /* 0x1008a6b04 */
    *(uint64_t *)(frame + 0xad0) = 0x101a2a2e0;  /* 0x1008a6b08 */
    *(uint64_t *)(frame + 0xacc) = 0x20415;  /* 0x1008a6b0c */
    *(uint64_t *)(frame + 0xbd0) = 0x101c35e18;  /* 0x1008a6b14 */
    *(uint64_t *)(frame + 0xb0c) = 0x20411;  /* 0x1008a6b1c */
    *(uint64_t *)(frame + 0xb00) = 0x101a2a2e0;  /* 0x1008a6b20 */
    *(uint64_t *)(frame + 0xafc) = 0x20412;  /* 0x1008a6b24 */
    *(uint64_t *)(frame + 0xbac) = 0x20407;  /* 0x1008a6b28 */
    *(uint64_t *)(frame + 0xb20) = 0x101a2a2e0;  /* 0x1008a6b34 */
    *(uint64_t *)(frame + 0xb1c) = 0x20410;  /* 0x1008a6b38 */
    *(uint64_t *)(frame + 0xb10) = 0x101a2a2e0;  /* 0x1008a6b3c */
    *(uint64_t *)(frame + 0xba0) = 0x101c35e28;  /* 0x1008a6b40 */
    *(uint64_t *)(frame + 0xb30) = 0x101a2a2e0;  /* 0x1008a6b50 */
    *(uint64_t *)(frame + 0xb2c) = 0x2040f;  /* 0x1008a6b54 */
    *(uint64_t *)(frame + 0xb7c) = 0x2040a;  /* 0x1008a6b58 */
    *(uint64_t *)(frame + 0xb50) = 0x101c35e58;  /* 0x1008a6b64 */
    *(uint64_t *)(frame + 0xb40) = 0x101a2a2e0;  /* 0x1008a6b68 */
    *(uint64_t *)(frame + 0xb3c) = 0x2040e;  /* 0x1008a6b6c */
    *(uint64_t *)(frame + 0xb60) = 0x101c35e48;  /* 0x1008a6b74 */
    *(uint64_t *)(frame + 0xb70) = 0x101a2a2e0;  /* 0x1008a6b80 */
    *(uint64_t *)(frame + 0xb6c) = 0x2040b;  /* 0x1008a6b84 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101a2a2e0;  /* 0x1008a6b88 */
    *(uint64_t *)(frame + 0xb90) = 0x101c35e38;  /* 0x1008a6b8c */
    *(uint64_t *)(frame + 0x1dcc) = 0x203d2;  /* 0x1008a6b94 */
    *(uint64_t *)(frame + 0xbb0) = 0x101a2a2e0;  /* 0x1008a6b98 */
    *(uint64_t *)(frame + 0xb80) = 0x101a2a2e0;  /* 0x1008a6b9c */
    *(uint64_t *)(frame + 0x1dc0) = 0x101a2a2e0;  /* 0x1008a6ba0 */
    *(uint64_t *)(frame + 0x1d90) = 0x101a2a2e0;  /* 0x1008a6ba4 */
    *(uint64_t *)(frame + 0xbbc) = 0x2040b;  /* 0x1008a6ba8 */
    *(uint64_t *)(frame + 0xbc0) = 0x101a2a2e0;  /* 0x1008a6bb4 */
    *(uint64_t *)(frame + 0xbfc) = 0x2040e;  /* 0x1008a6bb8 */
    *(uint64_t *)(frame + 0xc10) = 0x101a2a2e0;  /* 0x1008a6bc4 */
    *(uint64_t *)(frame + 0xc00) = 0x101a2a2e0;  /* 0x1008a6bc8 */
    *(uint64_t *)(frame + 0xbf0) = 0x101a2a2e0;  /* 0x1008a6bcc */
    *(uint64_t *)(frame + 0x1d8c) = 0x2042b;  /* 0x1008a6bd0 */
    *(uint64_t *)(frame + 0xc1c) = 0x2040f;  /* 0x1008a6bd4 */
    *(uint64_t *)(frame + 0xc30) = 0x101a2a2e0;  /* 0x1008a6be0 */
    *(uint64_t *)(frame + 0xc20) = 0x101a2a2e0;  /* 0x1008a6be4 */
    *(uint64_t *)(frame + 0x1d80) = 0x101a2a2e0;  /* 0x1008a6be8 */
    *(uint64_t *)(frame + 0xc50) = 0x101c35df8;  /* 0x1008a6bec */
    *(uint64_t *)(frame + 0xc40) = 0x101a2a2e0;  /* 0x1008a6bf8 */
    *(uint64_t *)(frame + 0xc3c) = 0x20410;  /* 0x1008a6bfc */
    *(uint64_t *)(frame + 0xc6c) = 0x203fb;  /* 0x1008a6c04 */
    *(uint64_t *)(frame + 0xc80) = 0x101a2a2e0;  /* 0x1008a6c10 */
    *(uint64_t *)(frame + 0xc70) = 0x101a2a2e0;  /* 0x1008a6c14 */
    *(uint64_t *)(frame + 0x1d70) = 0x101a2a2e0;  /* 0x1008a6c18 */
    *(uint64_t *)(frame + 0xc9c) = 0x20412;  /* 0x1008a6c1c */
    *(uint64_t *)(frame + 0xca0) = 0x101a2a2e0;  /* 0x1008a6c28 */
    *(uint64_t *)(frame + 0xc90) = 0x101a2a2e0;  /* 0x1008a6c2c */
    *(uint64_t *)(frame + 0xce0) = 0x101c35dc8;  /* 0x1008a6c30 */
    *(uint64_t *)(frame + 0xcc0) = 0x101a2a2e0;  /* 0x1008a6c3c */
    *(uint64_t *)(frame + 0xcbc) = 0x20415;  /* 0x1008a6c40 */
    *(uint64_t *)(frame + 0xcb0) = 0x101a2a2e0;  /* 0x1008a6c44 */
    *(uint64_t *)(frame + 0xcd0) = 0x101c35dd8;  /* 0x1008a6c50 */
    *(uint64_t *)(frame + 0xcf0) = 0x101a2a2e0;  /* 0x1008a6c5c */
    *(uint64_t *)(frame + 0x1d60) = 0x101a2a2e0;  /* 0x1008a6c60 */
    *(uint64_t *)(frame + 0xd10) = 0x101c35db8;  /* 0x1008a6c64 */
    *(uint64_t *)(frame + 0xd00) = 0x101a2a2e0;  /* 0x1008a6c70 */
    *(uint64_t *)(frame + 0xcfc) = 0x2041b;  /* 0x1008a6c74 */
    *(uint64_t *)(frame + 0xd3c) = 0x2041e;  /* 0x1008a6c80 */
    *(uint64_t *)(frame + 0xd30) = 0x101a2a2e0;  /* 0x1008a6c84 */
    *(uint64_t *)(frame + 0xd2c) = 0x203ef;  /* 0x1008a6c8c */
    *(uint64_t *)(frame + 0xd50) = 0x101c35d98;  /* 0x1008a6c98 */
    *(uint64_t *)(frame + 0xd40) = 0x101a2a2e0;  /* 0x1008a6ca4 */
    *(uint64_t *)(frame + 0xda0) = 0x101c35d68;  /* 0x1008a6ca8 */
    *(uint64_t *)(frame + 0xd80) = 0x101a2a2e0;  /* 0x1008a6cb4 */
    *(uint64_t *)(frame + 0xd7c) = 0x2041f;  /* 0x1008a6cb8 */
    *(uint64_t *)(frame + 0xd70) = 0x101a2a2e0;  /* 0x1008a6cbc */
    *(uint64_t *)(frame + 0xd90) = 0x101c35d78;  /* 0x1008a6cc8 */
    *(uint64_t *)(frame + 0xdb0) = 0x101a2a2e0;  /* 0x1008a6cd4 */
    *(uint64_t *)(frame + 0xea0) = 0x101c35ce8;  /* 0x1008a6cd8 */
    *(uint64_t *)(frame + 0xdf0) = 0x101a2a2e0;  /* 0x1008a6cdc */
    *(uint64_t *)(frame + 0xdec) = 0x203e3;  /* 0x1008a6ce4 */
    *(uint64_t *)(frame + 0xdc0) = 0x101a2a2e0;  /* 0x1008a6ce8 */
    *(uint64_t *)(frame + 0xdbc) = 0x20422;  /* 0x1008a6cec */
    *(uint64_t *)(frame + 0xde0) = 0x101c35d48;  /* 0x1008a6cf8 */
    *(uint64_t *)(frame + 0xdd0) = 0x101c35d58;  /* 0x1008a6d04 */
    *(uint64_t *)(frame + 0xdfc) = 0x203e2;  /* 0x1008a6d0c */
    *(uint64_t *)(frame + 0xe0c) = 0x20422;  /* 0x1008a6d18 */
    *(uint64_t *)(frame + 0xe00) = 0x101a2a2e0;  /* 0x1008a6d1c */
    *(uint64_t *)(frame + 0x1d5c) = 0x2042b;  /* 0x1008a6d20 */
    *(uint64_t *)(frame + 0xe30) = 0x101c35d28;  /* 0x1008a6d24 */
    *(uint64_t *)(frame + 0xe20) = 0x101c35d38;  /* 0x1008a6d30 */
    *(uint64_t *)(frame + 0xe10) = 0x101a2a2e0;  /* 0x1008a6d34 */
    *(uint64_t *)(frame + 0xe50) = 0x101c35d18;  /* 0x1008a6d40 */
    *(uint64_t *)(frame + 0xe40) = 0x101a2a2e0;  /* 0x1008a6d44 */
    *(uint64_t *)(frame + 0xe3c) = 0x203de;  /* 0x1008a6d4c */
    *(uint64_t *)(frame + 0xe70) = 0x101a2a2e0;  /* 0x1008a6d50 */
    *(uint64_t *)(frame + 0xe6c) = 0x203da;  /* 0x1008a6d58 */
    *(uint64_t *)(frame + 0xe60) = 0x101c35d08;  /* 0x1008a6d64 */
    *(uint64_t *)(frame + 0xe90) = 0x101c35cf8;  /* 0x1008a6d70 */
    *(uint64_t *)(frame + 0xe80) = 0x101a2a2e0;  /* 0x1008a6d74 */
    *(uint64_t *)(frame + 0xe7c) = 0x203d9;  /* 0x1008a6d7c */
    *(uint64_t *)(frame + 0xeac) = 0x203d6;  /* 0x1008a6d88 */
    *(uint64_t *)(frame + 0xeb0) = 0x101a2a2e0;  /* 0x1008a6d94 */
    *(uint64_t *)(frame + 0xee0) = 0x101c35cc8;  /* 0x1008a6d98 */
    *(uint64_t *)(frame + 0xed0) = 0x101c35cd8;  /* 0x1008a6da4 */
    *(uint64_t *)(frame + 0xec0) = 0x101a2a2e0;  /* 0x1008a6dac */
    *(uint64_t *)(frame + 0xf1c) = 0x203cf;  /* 0x1008a6db0 */
    *(uint64_t *)(frame + 0xf00) = 0x101c35cb8;  /* 0x1008a6dbc */
    *(uint64_t *)(frame + 0xef0) = 0x101a2a2e0;  /* 0x1008a6dc0 */
    *(uint64_t *)(frame + 0xeec) = 0x203d2;  /* 0x1008a6dc4 */
    *(uint64_t *)(frame + 0xf10) = 0x101c35ca8;  /* 0x1008a6dd0 */
    *(uint64_t *)(frame + 0xf20) = 0x101a2a2e0;  /* 0x1008a6ddc */
    *(uint64_t *)(frame + 0xf40) = 0x101c35c98;  /* 0x1008a6de0 */
    *(uint64_t *)(frame + 0xf2c) = 0x203ce;  /* 0x1008a6de8 */
    *(uint64_t *)(frame + 0xf30) = 0x101a2a2e0;  /* 0x1008a6df4 */
    *(uint64_t *)(frame + 0x1d50) = 0x101a2a2e0;  /* 0x1008a6df8 */
    *(uint64_t *)(frame + 0xf60) = 0x101c35c78;  /* 0x1008a6dfc */
    *(uint64_t *)(frame + 0xf50) = 0x101c35c88;  /* 0x1008a6e08 */
    *(uint64_t *)(frame + 0xfac) = 0x203c5;  /* 0x1008a6e10 */
    *(uint64_t *)(frame + 0xf7c) = 0x203c8;  /* 0x1008a6e18 */
    *(uint64_t *)(frame + 0xf80) = 0x101a2a2e0;  /* 0x1008a6e24 */
    *(uint64_t *)(frame + 0xfa0) = 0x101c35c48;  /* 0x1008a6e28 */
    *(uint64_t *)(frame + 0xf90) = 0x101c35c58;  /* 0x1008a6e34 */
    *(uint64_t *)(frame + 0x1d20) = 0x101a2a2e0;  /* 0x1008a6e40 */
    *(uint64_t *)(frame + 0xff0) = 0x101c35c08;  /* 0x1008a6e44 */
    *(uint64_t *)(frame + 0xfc0) = 0x101c35c38;  /* 0x1008a6e50 */
    *(uint64_t *)(frame + 0xfb0) = 0x101a2a2e0;  /* 0x1008a6e54 */
    *(uint64_t *)(frame + 0xfe0) = 0x101c35c18;  /* 0x1008a6e60 */
    *(uint64_t *)(frame + 0xfd0) = 0x101c35c28;  /* 0x1008a6e6c */
    *(uint64_t *)(frame + 0x1010) = 0x101c35bf8;  /* 0x1008a6e78 */
    *(uint64_t *)(frame + 0x1000) = 0x101a2a2e0;  /* 0x1008a6e7c */
    *(uint64_t *)(frame + 0xffc) = 0x203bf;  /* 0x1008a6e84 */
    *(uint64_t *)(frame + 0x1020) = 0x101c35be8;  /* 0x1008a6e90 */
    *(uint64_t *)(frame + 0x1030) = 0x101a2a2e0;  /* 0x1008a6e9c */
    *(uint64_t *)(frame + 0x1d1c) = 0x20428;  /* 0x1008a6ea0 */
    *(uint64_t *)(frame + 0x1050) = 0x101c35bc8;  /* 0x1008a6ea4 */
    *(uint64_t *)(frame + 0x1040) = 0x101c35bd8;  /* 0x1008a6eb0 */
    *(uint64_t *)(frame + 0x107c) = 0x203b6;  /* 0x1008a6eb8 */
    *(uint64_t *)(frame + 0x1070) = 0x101c35ba8;  /* 0x1008a6ec4 */
    *(uint64_t *)(frame + 0x1080) = 0x101a2a2e0;  /* 0x1008a6ecc */
    *(uint64_t *)(frame + 0x10dc) = 0x203af;  /* 0x1008a6ed0 */
    *(uint64_t *)(frame + 0x108c) = 0x203b5;  /* 0x1008a6ed8 */
    *(uint64_t *)(frame + 0x1090) = 0x101a2a2e0;  /* 0x1008a6ee4 */
    *(uint64_t *)(frame + 0x10b0) = 0x101c35b88;  /* 0x1008a6ee8 */
    *(uint64_t *)(frame + 0x10a0) = 0x101c35b98;  /* 0x1008a6ef4 */
    *(uint64_t *)(frame + 0x10d0) = 0x101c35b68;  /* 0x1008a6f00 */
    *(uint64_t *)(frame + 0x10c0) = 0x101c35b78;  /* 0x1008a6f0c */
    *(uint64_t *)(frame + 0x1100) = 0x101c35b48;  /* 0x1008a6f18 */
    *(uint64_t *)(frame + 0x10f0) = 0x101c35b58;  /* 0x1008a6f24 */
    *(uint64_t *)(frame + 0x10e0) = 0x101a2a2e0;  /* 0x1008a6f2c */
    *(uint64_t *)(frame + 0x113c) = 0x203a8;  /* 0x1008a6f30 */
    *(uint64_t *)(frame + 0x110c) = 0x203ac;  /* 0x1008a6f38 */
    *(uint64_t *)(frame + 0x1110) = 0x101a2a2e0;  /* 0x1008a6f44 */
    *(uint64_t *)(frame + 0x1130) = 0x101c35b28;  /* 0x1008a6f48 */
    *(uint64_t *)(frame + 0x1120) = 0x101c35b38;  /* 0x1008a6f54 */
    *(uint64_t *)(frame + 0x1d10) = 0x101a2a2e0;  /* 0x1008a6f60 */
    *(uint64_t *)(frame + 0x1160) = 0x101c35b08;  /* 0x1008a6f64 */
    *(uint64_t *)(frame + 0x1150) = 0x101c35b18;  /* 0x1008a6f70 */
    *(uint64_t *)(frame + 0x1140) = 0x101a2a2e0;  /* 0x1008a6f74 */
    *(uint64_t *)(frame + 0x1180) = 0x101c35af8;  /* 0x1008a6f80 */
    *(uint64_t *)(frame + 0x1170) = 0x101a2a2e0;  /* 0x1008a6f84 */
    *(uint64_t *)(frame + 0x116c) = 0x203a5;  /* 0x1008a6f8c */
    *(uint64_t *)(frame + 0x1190) = 0x101c35ae8;  /* 0x1008a6f98 */
    *(uint64_t *)(frame + 0x11a0) = 0x101a2a2e0;  /* 0x1008a6fa4 */
    *(uint64_t *)(frame + 0x1200) = 0x101c35aa8;  /* 0x1008a6fa8 */
    *(uint64_t *)(frame + 0x11dc) = 0x2039c;  /* 0x1008a6fb0 */
    *(uint64_t *)(frame + 0x11b0) = 0x101a2a2e0;  /* 0x1008a6fb4 */
    *(uint64_t *)(frame + 0x11ac) = 0x203a0;  /* 0x1008a6fbc */
    *(uint64_t *)(frame + 0x11d0) = 0x101c35ac8;  /* 0x1008a6fc8 */
    *(uint64_t *)(frame + 0x11c0) = 0x101c35ad8;  /* 0x1008a6fd4 */
    *(uint64_t *)(frame + 0x11f0) = 0x101c35ab8;  /* 0x1008a6fe0 */
    *(uint64_t *)(frame + 0x11e0) = 0x101a2a2e0;  /* 0x1008a6fec */
    *(uint64_t *)(frame + 0x1280) = 0x101c35a48;  /* 0x1008a6ff0 */
    *(uint64_t *)(frame + 0x125c) = 0x20393;  /* 0x1008a6ff8 */
    *(uint64_t *)(frame + 0x1210) = 0x101a2a2e0;  /* 0x1008a6ffc */
    *(uint64_t *)(frame + 0x120c) = 0x20399;  /* 0x1008a7004 */
    *(uint64_t *)(frame + 0x1230) = 0x101c35a88;  /* 0x1008a7010 */
    *(uint64_t *)(frame + 0x1220) = 0x101c35a98;  /* 0x1008a701c */
    *(uint64_t *)(frame + 0x1250) = 0x101c35a68;  /* 0x1008a7028 */
    *(uint64_t *)(frame + 0x1240) = 0x101c35a78;  /* 0x1008a7034 */
    *(uint64_t *)(frame + 0x1270) = 0x101c35a58;  /* 0x1008a7040 */
    *(uint64_t *)(frame + 0x1260) = 0x101a2a2e0;  /* 0x1008a704c */
    *(uint64_t *)(frame + 0x12a0) = 0x101c35a38;  /* 0x1008a7050 */
    *(uint64_t *)(frame + 0x128c) = 0x20390;  /* 0x1008a7058 */
    *(uint64_t *)(frame + 0x1290) = 0x101a2a2e0;  /* 0x1008a7064 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101a2a2e0;  /* 0x1008a7068 */
    *(uint64_t *)(frame + 0x12c0) = 0x101c35a18;  /* 0x1008a706c */
    *(uint64_t *)(frame + 0x12b0) = 0x101c35a28;  /* 0x1008a7078 */
    *(uint64_t *)(frame + 0x130c) = 0x20387;  /* 0x1008a7080 */
    *(uint64_t *)(frame + 0x12dc) = 0x2038a;  /* 0x1008a7088 */
    *(uint64_t *)(frame + 0x12e0) = 0x101a2a2e0;  /* 0x1008a7094 */
    *(uint64_t *)(frame + 0x1300) = 0x101c359e8;  /* 0x1008a7098 */
    *(uint64_t *)(frame + 0x12f0) = 0x101c359f8;  /* 0x1008a70a4 */
    *(uint64_t *)(frame + 0x1330) = 0x101c359c8;  /* 0x1008a70b0 */
    *(uint64_t *)(frame + 0x1320) = 0x101c359d8;  /* 0x1008a70bc */
    *(uint64_t *)(frame + 0x1310) = 0x101a2a2e0;  /* 0x1008a70c4 */
    *(uint64_t *)(frame + 0x136c) = 0x20380;  /* 0x1008a70c8 */
    *(uint64_t *)(frame + 0x133c) = 0x20383;  /* 0x1008a70d0 */
    *(uint64_t *)(frame + 0x1340) = 0x101a2a2e0;  /* 0x1008a70dc */
    *(uint64_t *)(frame + 0x1360) = 0x101c359a8;  /* 0x1008a70e0 */
    *(uint64_t *)(frame + 0x1350) = 0x101c359b8;  /* 0x1008a70ec */
    *(uint64_t *)(frame + 0x1cb0) = 0x101a2a2e0;  /* 0x1008a70f8 */
    *(uint64_t *)(frame + 0x13b0) = 0x101c35968;  /* 0x1008a70fc */
    *(uint64_t *)(frame + 0x1380) = 0x101c35998;  /* 0x1008a7108 */
    *(uint64_t *)(frame + 0x1370) = 0x101a2a2e0;  /* 0x1008a710c */
    *(uint64_t *)(frame + 0x13a0) = 0x101c35978;  /* 0x1008a7118 */
    *(uint64_t *)(frame + 0x1390) = 0x101c35988;  /* 0x1008a7124 */
    *(uint64_t *)(frame + 0x13d0) = 0x101c35958;  /* 0x1008a7130 */
    *(uint64_t *)(frame + 0x13c0) = 0x101a2a2e0;  /* 0x1008a7134 */
    *(uint64_t *)(frame + 0x13bc) = 0x2037a;  /* 0x1008a713c */
    *(uint64_t *)(frame + 0x1420) = 0x101a2a2e0;  /* 0x1008a7140 */
    *(uint64_t *)(frame + 0x141c) = 0x20373;  /* 0x1008a7148 */
    *(uint64_t *)(frame + 0x13f0) = 0x101a2a2e0;  /* 0x1008a714c */
    *(uint64_t *)(frame + 0x13ec) = 0x20376;  /* 0x1008a7154 */
    *(uint64_t *)(frame + 0x1410) = 0x101c35928;  /* 0x1008a7160 */
    *(uint64_t *)(frame + 0x1400) = 0x101c35938;  /* 0x1008a716c */
    *(uint64_t *)(frame + 0x1460) = 0x101a2a2e0;  /* 0x1008a7170 */
    *(uint64_t *)(frame + 0x145c) = 0x2036d;  /* 0x1008a7178 */
    *(uint64_t *)(frame + 0x1430) = 0x101a2a2e0;  /* 0x1008a717c */
    *(uint64_t *)(frame + 0x142c) = 0x20371;  /* 0x1008a7184 */
    *(uint64_t *)(frame + 0x1450) = 0x101c35908;  /* 0x1008a7190 */
    *(uint64_t *)(frame + 0x1440) = 0x101c35918;  /* 0x1008a719c */
    *(uint64_t *)(frame + 0x14ac) = 0x20422;  /* 0x1008a71a0 */
    *(uint64_t *)(frame + 0x1480) = 0x101c358f8;  /* 0x1008a71ac */
    *(uint64_t *)(frame + 0x1470) = 0x101a2a2e0;  /* 0x1008a71b0 */
    *(uint64_t *)(frame + 0x146c) = 0x20422;  /* 0x1008a71b4 */
    *(uint64_t *)(frame + 0x14a0) = 0x101a2a2e0;  /* 0x1008a71b8 */
    *(uint64_t *)(frame + 0x149c) = 0x20369;  /* 0x1008a71c0 */
    *(uint64_t *)(frame + 0x1490) = 0x101c358e8;  /* 0x1008a71cc */
    *(uint64_t *)(frame + 0x14c0) = 0x101c358d8;  /* 0x1008a71d8 */
    *(uint64_t *)(frame + 0x14e0) = 0x101a2a2e0;  /* 0x1008a71e0 */
    *(uint64_t *)(frame + 0x14b0) = 0x101a2a2e0;  /* 0x1008a71e4 */
    *(uint64_t *)(frame + 0x14fc) = 0x20363;  /* 0x1008a71e8 */
    *(uint64_t *)(frame + 0x14ec) = 0x20422;  /* 0x1008a71f0 */
    *(uint64_t *)(frame + 0x1500) = 0x101a2a2e0;  /* 0x1008a71f8 */
    *(uint64_t *)(frame + 0x14f0) = 0x101a2a2e0;  /* 0x1008a71fc */
    *(uint64_t *)(frame + 0x153c) = 0x2035f;  /* 0x1008a7200 */
    *(uint64_t *)(frame + 0x1540) = 0x101a2a2e0;  /* 0x1008a720c */
    *(uint64_t *)(frame + 0x1510) = 0x101a2a2e0;  /* 0x1008a7210 */
    *(uint64_t *)(frame + 0x150c) = 0x20425;  /* 0x1008a7214 */
    *(uint64_t *)(frame + 0x1530) = 0x101c358a8;  /* 0x1008a7220 */
    *(uint64_t *)(frame + 0x1520) = 0x101c358b8;  /* 0x1008a722c */
    *(uint64_t *)(frame + 0x15dc) = 0x20355;  /* 0x1008a7230 */
    *(uint64_t *)(frame + 0x1560) = 0x101a2a2e0;  /* 0x1008a7238 */
    *(uint64_t *)(frame + 0x155c) = 0x2035d;  /* 0x1008a723c */
    *(uint64_t *)(frame + 0x1550) = 0x101a2a2e0;  /* 0x1008a7240 */
    *(uint64_t *)(frame + 0x154c) = 0x20428;  /* 0x1008a7244 */
    *(uint64_t *)(frame + 0x15a0) = 0x101a2a2e0;  /* 0x1008a7248 */
    *(uint64_t *)(frame + 0x159c) = 0x20359;  /* 0x1008a7250 */
    *(uint64_t *)(frame + 0x1570) = 0x101a2a2e0;  /* 0x1008a7254 */
    *(uint64_t *)(frame + 0x156c) = 0x2035c;  /* 0x1008a725c */
    *(uint64_t *)(frame + 0x1590) = 0x101c35888;  /* 0x1008a7268 */
    *(uint64_t *)(frame + 0x1580) = 0x101c35898;  /* 0x1008a7274 */
    *(uint64_t *)(frame + 0x15c0) = 0x101c35878;  /* 0x1008a727c */
    *(uint64_t *)(frame + 0x15b0) = 0x101a2a2e0;  /* 0x1008a7288 */
    *(uint64_t *)(frame + 0x15ac) = 0x2035d;  /* 0x1008a728c */
    *(uint64_t *)(frame + 0x15d0) = 0x101c35868;  /* 0x1008a7298 */
    *(uint64_t *)(frame + 0x15e0) = 0x101a2a2e0;  /* 0x1008a72a4 */
    *(uint64_t *)(frame + 0x1750) = 0x101c35768;  /* 0x1008a72a8 */
    *(uint64_t *)(frame + 0x1600) = 0x101c35858;  /* 0x1008a72b4 */
    *(uint64_t *)(frame + 0x15f0) = 0x101a2a2e0;  /* 0x1008a72b8 */
    *(uint64_t *)(frame + 0x15ec) = 0x20428;  /* 0x1008a72bc */
    *(uint64_t *)(frame + 0x1620) = 0x101a2a2e0;  /* 0x1008a72c0 */
    *(uint64_t *)(frame + 0x161c) = 0x20351;  /* 0x1008a72c8 */
    *(uint64_t *)(frame + 0x1610) = 0x101c35848;  /* 0x1008a72d4 */
    *(uint64_t *)(frame + 0x165c) = 0x2034d;  /* 0x1008a72dc */
    *(uint64_t *)(frame + 0x1630) = 0x101a2a2e0;  /* 0x1008a72e8 */
    *(uint64_t *)(frame + 0x162c) = 0x20326;  /* 0x1008a72ec */
    *(uint64_t *)(frame + 0x1650) = 0x101c35828;  /* 0x1008a72f0 */
    *(uint64_t *)(frame + 0x1640) = 0x101c35838;  /* 0x1008a72fc */
    *(uint64_t *)(frame + 0x1cac) = 0x20428;  /* 0x1008a7308 */
    *(uint64_t *)(frame + 0x1680) = 0x101c35808;  /* 0x1008a730c */
    *(uint64_t *)(frame + 0x1670) = 0x101c35818;  /* 0x1008a7318 */
    *(uint64_t *)(frame + 0x1660) = 0x101a2a2e0;  /* 0x1008a731c */
    *(uint64_t *)(frame + 0x16a0) = 0x101a2a2e0;  /* 0x1008a7320 */
    *(uint64_t *)(frame + 0x169c) = 0x20349;  /* 0x1008a7328 */
    *(uint64_t *)(frame + 0x1690) = 0x101c357f8;  /* 0x1008a7334 */
    *(uint64_t *)(frame + 0x1700) = 0x101c357a8;  /* 0x1008a7340 */
    *(uint64_t *)(frame + 0x16b0) = 0x101a2a2e0;  /* 0x1008a7344 */
    *(uint64_t *)(frame + 0x16ac) = 0x20348;  /* 0x1008a734c */
    *(uint64_t *)(frame + 0x16d0) = 0x101c357d8;  /* 0x1008a7358 */
    *(uint64_t *)(frame + 0x16c0) = 0x101c357e8;  /* 0x1008a7364 */
    *(uint64_t *)(frame + 0x16f0) = 0x101c357b8;  /* 0x1008a7370 */
    *(uint64_t *)(frame + 0x16e0) = 0x101c357c8;  /* 0x1008a737c */
    *(uint64_t *)(frame + 0x1740) = 0x101c35778;  /* 0x1008a7388 */
    *(uint64_t *)(frame + 0x1710) = 0x101a2a2e0;  /* 0x1008a738c */
    *(uint64_t *)(frame + 0x170c) = 0x20341;  /* 0x1008a7394 */
    *(uint64_t *)(frame + 0x1730) = 0x101c35788;  /* 0x1008a73a0 */
    *(uint64_t *)(frame + 0x1720) = 0x101c35798;  /* 0x1008a73ac */
    *(uint64_t *)(frame + 0x1ca0) = 0x101a2a2e0;  /* 0x1008a73b0 */
    *(uint64_t *)(frame + 0x176c) = 0x2033a;  /* 0x1008a73b8 */
    *(uint64_t *)(frame + 0x1760) = 0x101a2a2e0;  /* 0x1008a73bc */
    *(uint64_t *)(frame + 0x175c) = 0x2033b;  /* 0x1008a73c4 */
    *(uint64_t *)(frame + 0x1790) = 0x101c35748;  /* 0x1008a73cc */
    *(uint64_t *)(frame + 0x1780) = 0x101c35758;  /* 0x1008a73d8 */
    *(uint64_t *)(frame + 0x1770) = 0x101a2a2e0;  /* 0x1008a73dc */
    *(uint64_t *)(frame + 0x17f0) = 0x101c356f8;  /* 0x1008a73e8 */
    *(uint64_t *)(frame + 0x17a0) = 0x101a2a2e0;  /* 0x1008a73ec */
    *(uint64_t *)(frame + 0x179c) = 0x20337;  /* 0x1008a73f4 */
    *(uint64_t *)(frame + 0x17c0) = 0x101c35728;  /* 0x1008a7400 */
    *(uint64_t *)(frame + 0x17b0) = 0x101c35738;  /* 0x1008a740c */
    *(uint64_t *)(frame + 0x17e0) = 0x101c35708;  /* 0x1008a7418 */
    *(uint64_t *)(frame + 0x17d0) = 0x101c35718;  /* 0x1008a7424 */
    *(uint64_t *)(frame + 0x1c9c) = 0x202db;  /* 0x1008a7428 */
    *(uint64_t *)(frame + 0x184c) = 0x20329;  /* 0x1008a7430 */
    *(uint64_t *)(frame + 0x1800) = 0x101a2a2e0;  /* 0x1008a7434 */
    *(uint64_t *)(frame + 0x17fc) = 0x20330;  /* 0x1008a743c */
    *(uint64_t *)(frame + 0x1820) = 0x101c356d8;  /* 0x1008a7448 */
    *(uint64_t *)(frame + 0x1810) = 0x101c356e8;  /* 0x1008a7454 */
    *(uint64_t *)(frame + 0x1840) = 0x101c356b8;  /* 0x1008a7460 */
    *(uint64_t *)(frame + 0x1830) = 0x101c356c8;  /* 0x1008a746c */
    *(uint64_t *)(frame + 0x187c) = 0x20326;  /* 0x1008a7470 */
    *(uint64_t *)(frame + 0x1870) = 0x101c35698;  /* 0x1008a7474 */
    *(uint64_t *)(frame + 0x1860) = 0x101c356a8;  /* 0x1008a7480 */
    *(uint64_t *)(frame + 0x1850) = 0x101a2a2e0;  /* 0x1008a7484 */
    *(uint64_t *)(frame + 0x1c90) = 0x101a2a2e0;  /* 0x1008a7488 */
    *(uint64_t *)(frame + 0x19a0) = 0x101c355b8;  /* 0x1008a748c */
    *(uint64_t *)(frame + 0x1890) = 0x101a2a2e0;  /* 0x1008a7490 */
    *(uint64_t *)(frame + 0x188c) = 0x20325;  /* 0x1008a7498 */
    *(uint64_t *)(frame + 0x1880) = 0x101a2a2e0;  /* 0x1008a749c */
    *(uint64_t *)(frame + 0x18f0) = 0x101c35648;  /* 0x1008a74a8 */
    *(uint64_t *)(frame + 0x18a0) = 0x101a2a2e0;  /* 0x1008a74ac */
    *(uint64_t *)(frame + 0x189c) = 0x20324;  /* 0x1008a74b4 */
    *(uint64_t *)(frame + 0x18c0) = 0x101c35678;  /* 0x1008a74c0 */
    *(uint64_t *)(frame + 0x18b0) = 0x101c35688;  /* 0x1008a74cc */
    *(uint64_t *)(frame + 0x18e0) = 0x101c35658;  /* 0x1008a74d8 */
    *(uint64_t *)(frame + 0x18d0) = 0x101c35668;  /* 0x1008a74e4 */
    *(uint64_t *)(frame + 0x1950) = 0x101c355f8;  /* 0x1008a74f0 */
    *(uint64_t *)(frame + 0x1900) = 0x101a2a2e0;  /* 0x1008a74f4 */
    *(uint64_t *)(frame + 0x18fc) = 0x2031d;  /* 0x1008a74fc */
    *(uint64_t *)(frame + 0x1920) = 0x101c35628;  /* 0x1008a7508 */
    *(uint64_t *)(frame + 0x1910) = 0x101c35638;  /* 0x1008a7514 */
    *(uint64_t *)(frame + 0x1940) = 0x101c35608;  /* 0x1008a7520 */
    *(uint64_t *)(frame + 0x1930) = 0x101c35618;  /* 0x1008a752c */
    *(uint64_t *)(frame + 0x1990) = 0x101c355c8;  /* 0x1008a7538 */
    *(uint64_t *)(frame + 0x1960) = 0x101a2a2e0;  /* 0x1008a753c */
    *(uint64_t *)(frame + 0x195c) = 0x20316;  /* 0x1008a7544 */
    *(uint64_t *)(frame + 0x1980) = 0x101c355d8;  /* 0x1008a7550 */
    *(uint64_t *)(frame + 0x1970) = 0x101c355e8;  /* 0x1008a755c */
    *(uint64_t *)(frame + 0x19bc) = 0x2030f;  /* 0x1008a7568 */
    *(uint64_t *)(frame + 0x19b0) = 0x101a2a2e0;  /* 0x1008a756c */
    *(uint64_t *)(frame + 0x19ac) = 0x20310;  /* 0x1008a7574 */
    *(uint64_t *)(frame + 0x19d0) = 0x101c355a8;  /* 0x1008a7588 */
    *(uint64_t *)(frame + 0x19c0) = 0x101a2a2e0;  /* 0x1008a758c */
    *(uint64_t *)(frame + 0x1c8c) = 0x202dc;  /* 0x1008a7590 */
    *(uint64_t *)(frame + 0x19ec) = 0x2030b;  /* 0x1008a7598 */
    *(uint64_t *)(frame + 0x19e0) = 0x101c35598;  /* 0x1008a75a4 */
    *(uint64_t *)(frame + 0x1c80) = 0x101c353e8;  /* 0x1008a75a8 */
    *(uint64_t *)(frame + 0x1a10) = 0x101c35578;  /* 0x1008a75ac */
    *(uint64_t *)(frame + 0x1a00) = 0x101c35588;  /* 0x1008a75b8 */
    *(uint64_t *)(frame + 0x19f0) = 0x101a2a2e0;  /* 0x1008a75bc */
    *(uint64_t *)(frame + 0x1c70) = 0x101c353f8;  /* 0x1008a75c0 */
    *(uint64_t *)(frame + 0x1a6c) = 0x20302;  /* 0x1008a75c8 */
    *(uint64_t *)(frame + 0x1a20) = 0x101a2a2e0;  /* 0x1008a75cc */
    *(uint64_t *)(frame + 0x1a1c) = 0x20308;  /* 0x1008a75d4 */
    *(uint64_t *)(frame + 0x1a40) = 0x101c35558;  /* 0x1008a75e0 */
    *(uint64_t *)(frame + 0x1a30) = 0x101c35568;  /* 0x1008a75ec */
    *(uint64_t *)(frame + 0x1a60) = 0x101c35538;  /* 0x1008a75f8 */
    *(uint64_t *)(frame + 0x1a50) = 0x101c35548;  /* 0x1008a7604 */
    *(uint64_t *)(frame + 0x1c60) = 0x101c35408;  /* 0x1008a7608 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101c354f8;  /* 0x1008a760c */
    *(uint64_t *)(frame + 0x1a80) = 0x101a2a2e0;  /* 0x1008a7610 */
    *(uint64_t *)(frame + 0x1a7c) = 0x20300;  /* 0x1008a7618 */
    *(uint64_t *)(frame + 0x1a70) = 0x101a2a2e0;  /* 0x1008a761c */
    *(uint64_t *)(frame + 0x1ac0) = 0x101c35508;  /* 0x1008a7628 */
    *(uint64_t *)(frame + 0x1a90) = 0x101a2a2e0;  /* 0x1008a762c */
    *(uint64_t *)(frame + 0x1a8c) = 0x202ff;  /* 0x1008a7634 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101c35518;  /* 0x1008a7640 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101c35528;  /* 0x1008a764c */
    *(uint64_t *)(frame + 0x1b0c) = 0x20428;  /* 0x1008a7658 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101a2a2e0;  /* 0x1008a765c */
    *(uint64_t *)(frame + 0x1adc) = 0x202f9;  /* 0x1008a7664 */
    *(uint64_t *)(frame + 0x1b00) = 0x101c354d8;  /* 0x1008a7670 */
    *(uint64_t *)(frame + 0x1af0) = 0x101c354e8;  /* 0x1008a767c */
    *(uint64_t *)(frame + 0x1c50) = 0x101a2a2e0;  /* 0x1008a7680 */
    *(uint64_t *)(frame + 0x1b30) = 0x101c354b8;  /* 0x1008a7684 */
    *(uint64_t *)(frame + 0x1b20) = 0x101c354c8;  /* 0x1008a7690 */
    *(uint64_t *)(frame + 0x1b10) = 0x101a2a2e0;  /* 0x1008a7694 */
    *(uint64_t *)(frame + 0x1b50) = 0x101c354a8;  /* 0x1008a76a0 */
    *(uint64_t *)(frame + 0x1b40) = 0x101a2a2e0;  /* 0x1008a76a4 */
    *(uint64_t *)(frame + 0x1b3c) = 0x202f3;  /* 0x1008a76ac */
    *(uint64_t *)(frame + 0x1b70) = 0x101a2a2e0;  /* 0x1008a76b0 */
    *(uint64_t *)(frame + 0x1b6c) = 0x202f0;  /* 0x1008a76b8 */
    *(uint64_t *)(frame + 0x1b60) = 0x101c35498;  /* 0x1008a76c4 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101c35478;  /* 0x1008a76c8 */
    *(uint64_t *)(frame + 0x1b90) = 0x101c35488;  /* 0x1008a76d4 */
    *(uint64_t *)(frame + 0x1b80) = 0x101a2a2e0;  /* 0x1008a76d8 */
    *(uint64_t *)(frame + 0x1b7c) = 0x203d2;  /* 0x1008a76dc */
    *(uint64_t *)(frame + 0x1bdc) = 0x202e8;  /* 0x1008a76e8 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101a2a2e0;  /* 0x1008a76ec */
    *(uint64_t *)(frame + 0x1bac) = 0x202ec;  /* 0x1008a76f4 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101c35458;  /* 0x1008a7700 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101c35468;  /* 0x1008a770c */
    *(uint64_t *)(frame + 0x1c4c) = 0x202e0;  /* 0x1008a7710 */
    *(uint64_t *)(frame + 0x1bec) = 0x202e7;  /* 0x1008a7720 */
    *(uint64_t *)(frame + 0x1be0) = 0x101a2a2e0;  /* 0x1008a7724 */
    *(uint64_t *)(frame + 0x1c40) = 0x101c35418;  /* 0x1008a7728 */
    *(uint64_t *)(frame + 0x1c10) = 0x101c35438;  /* 0x1008a772c */
    *(uint64_t *)(frame + 0x1c00) = 0x101c35448;  /* 0x1008a7738 */
    *(uint64_t *)(frame + 0x1bf0) = 0x101a2a2e0;  /* 0x1008a773c */
    *(uint64_t *)(frame + 0x1c30) = 0x101c35428;  /* 0x1008a7740 */
    *(uint64_t *)(frame + 0x1c20) = 0x101a2a2e0;  /* 0x1008a7744 */
    *(uint64_t *)(frame + 0x1c1c) = 0x202e3;  /* 0x1008a774c */
    *(uint64_t *)(frame + 0x89c) = 0x20243;  /* 0x1008a7754 */
    *(uint64_t *)(frame + 0x890) = 0x101a2a2e0;  /* 0x1008a7758 */
    *(uint64_t *)(frame + 0x88c) = 0x20246;  /* 0x1008a7760 */
    *(uint64_t *)(frame + 0x880) = 0x101a2a2e0;  /* 0x1008a7764 */
    *(uint64_t *)(frame + 0x87c) = 0x2024a;  /* 0x1008a776c */
    *(uint64_t *)(frame + 0x870) = 0x101a2a2e0;  /* 0x1008a7770 */
    *(uint64_t *)(frame + 0x86c) = 0x2024e;  /* 0x1008a7778 */
    *(uint64_t *)(frame + 0x860) = 0x101a2a2e0;  /* 0x1008a777c */
    *(uint64_t *)(frame + 0x85c) = 0x20251;  /* 0x1008a7784 */
    *(uint64_t *)(frame + 0x850) = 0x101a2a2e0;  /* 0x1008a7788 */
    *(uint64_t *)(frame + 0x84c) = 0x20254;  /* 0x1008a7790 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x1008a7794 */
    *(uint64_t *)(frame + 0x83c) = 0x20257;  /* 0x1008a779c */
    *(uint64_t *)(frame + 0x830) = 0x101a2a2e0;  /* 0x1008a77a0 */
    *(uint64_t *)(frame + 0x82c) = 0x2025a;  /* 0x1008a77a8 */
    *(uint64_t *)(frame + 0x820) = 0x101a2a2e0;  /* 0x1008a77ac */
    *(uint64_t *)(frame + 0x81c) = 0x2025d;  /* 0x1008a77b4 */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x1008a77b8 */
    *(uint64_t *)(frame + 0x80c) = 0x20260;  /* 0x1008a77c0 */
    *(uint64_t *)(frame + 0x800) = 0x101a2a2e0;  /* 0x1008a77c4 */
    *(uint64_t *)(frame + 0x7fc) = 0x20263;  /* 0x1008a77cc */
    *(uint64_t *)(frame + 0x7f0) = 0x101a2a2e0;  /* 0x1008a77d0 */
    *(uint64_t *)(frame + 0x7ec) = 0x20269;  /* 0x1008a77d8 */
    *(uint64_t *)(frame + 0x7e0) = 0x101a2a2e0;  /* 0x1008a77dc */
    *(uint64_t *)(frame + 0x7dc) = 0x2026c;  /* 0x1008a77e4 */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x1008a77e8 */
    *(uint64_t *)(frame + 0x7cc) = 0x2026f;  /* 0x1008a77f0 */
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x1008a77f4 */
    *(uint64_t *)(frame + 0x7bc) = 0x20277;  /* 0x1008a77fc */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x1008a7800 */
    *(uint64_t *)(frame + 0x7ac) = 0x2027a;  /* 0x1008a7808 */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x1008a780c */
    *(uint64_t *)(frame + 0x79c) = 0x2027f;  /* 0x1008a7814 */
    *(uint64_t *)(frame + 0x790) = 0x101a2a2e0;  /* 0x1008a7818 */
    *(uint64_t *)(frame + 0x78c) = 0x20282;  /* 0x1008a7820 */
    *(uint64_t *)(frame + 0x780) = 0x101a2a2e0;  /* 0x1008a7824 */
    *(uint64_t *)(frame + 0x77c) = 0x20287;  /* 0x1008a782c */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x1008a7830 */
    *(uint64_t *)(frame + 0x76c) = 0x2028b;  /* 0x1008a7838 */
    *(uint64_t *)(frame + 0x760) = 0x101a2a2e0;  /* 0x1008a783c */
    *(uint64_t *)(frame + 0x75c) = 0x20291;  /* 0x1008a7844 */
    *(uint64_t *)(frame + 0x750) = 0x101a2a2e0;  /* 0x1008a7848 */
    *(uint64_t *)(frame + 0x74c) = 0x20294;  /* 0x1008a7850 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x1008a7854 */
    *(uint64_t *)(frame + 0x73c) = 0x20297;  /* 0x1008a785c */
    *(uint64_t *)(frame + 0x730) = 0x101a2a2e0;  /* 0x1008a7860 */
    *(uint64_t *)(frame + 0x72c) = 0x2029a;  /* 0x1008a7868 */
    *(uint64_t *)(frame + 0x720) = 0x101a2a2e0;  /* 0x1008a786c */
    *(uint64_t *)(frame + 0x71c) = 0x2029d;  /* 0x1008a7874 */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x1008a7878 */
    *(uint64_t *)(frame + 0x70c) = 0x202a1;  /* 0x1008a7880 */
    *(uint64_t *)(frame + 0x700) = 0x101a2a2e0;  /* 0x1008a7884 */
    *(uint64_t *)(frame + 0x6fc) = 0x202a4;  /* 0x1008a788c */
    *(uint64_t *)(frame + 0x6f0) = 0x101a2a2e0;  /* 0x1008a7890 */
    *(uint64_t *)(frame + 0x6ec) = 0x202a7;  /* 0x1008a7898 */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x1008a789c */
    *(uint64_t *)(frame + 0x6dc) = 0x202ab;  /* 0x1008a78a4 */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x1008a78a8 */
    *(uint64_t *)(frame + 0x6cc) = 0x202af;  /* 0x1008a78b0 */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x1008a78b4 */
    *(uint64_t *)(frame + 0x6bc) = 0x202b2;  /* 0x1008a78bc */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x1008a78c0 */
    *(uint64_t *)(frame + 0x6ac) = 0x202b6;  /* 0x1008a78c8 */
    *(uint64_t *)(frame + 0x6a0) = 0x101a2a2e0;  /* 0x1008a78cc */
    *(uint64_t *)(frame + 0x69c) = 0x202b9;  /* 0x1008a78d4 */
    *(uint64_t *)(frame + 0x690) = 0x101a2a2e0;  /* 0x1008a78d8 */
    *(uint64_t *)(frame + 0x68c) = 0x202bc;  /* 0x1008a78e0 */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x1008a78e4 */
    *(uint64_t *)(frame + 0x67c) = 0x202bf;  /* 0x1008a78ec */
    *(uint64_t *)(frame + 0x670) = 0x101a2a2e0;  /* 0x1008a78f0 */
    *(uint64_t *)(frame + 0x66c) = 0x202c5;  /* 0x1008a78f8 */
    *(uint64_t *)(frame + 0x660) = 0x101a2a2e0;  /* 0x1008a78fc */
    *(uint64_t *)(frame + 0x65c) = 0x202ca;  /* 0x1008a7904 */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x1008a7908 */
    *(uint64_t *)(frame + 0x64c) = 0x202d1;  /* 0x1008a7910 */
    *(uint64_t *)(frame + 0x640) = 0x101a2a2e0;  /* 0x1008a7914 */
    *(uint64_t *)(frame + 0x63c) = 0x202d5;  /* 0x1008a791c */
    *(uint64_t *)(frame + 0x630) = 0x101a2a2e0;  /* 0x1008a7920 */
    *(uint64_t *)(frame + 0x62c) = 0x202d8;  /* 0x1008a7928 */
    *(uint64_t *)(frame + 0x620) = 0x101a2a2e0;  /* 0x1008a792c */
    *(uint64_t *)(frame + 0x61c) = 0x202de;  /* 0x1008a7934 */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x1008a7938 */
    *(uint64_t *)(frame + 0x60c) = 0x202e1;  /* 0x1008a7940 */
    *(uint64_t *)(frame + 0x600) = 0x101a2a2e0;  /* 0x1008a7944 */
    *(uint64_t *)(frame + 0x5fc) = 0x202e4;  /* 0x1008a794c */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x1008a7950 */
    *(uint64_t *)(frame + 0x5ec) = 0x202ea;  /* 0x1008a7958 */
    *(uint64_t *)(frame + 0x5e0) = 0x101a2a2e0;  /* 0x1008a795c */
    *(uint64_t *)(frame + 0x5dc) = 0x202ed;  /* 0x1008a7964 */
    *(uint64_t *)(frame + 0x5d0) = 0x101a2a2e0;  /* 0x1008a7968 */
    *(uint64_t *)(frame + 0x5cc) = 0x202f1;  /* 0x1008a7970 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x1008a7974 */
    *(uint64_t *)(frame + 0x5bc) = 0x202f4;  /* 0x1008a797c */
    *(uint64_t *)(frame + 0x5b0) = 0x101a2a2e0;  /* 0x1008a7980 */
    *(uint64_t *)(frame + 0x5ac) = 0x202f7;  /* 0x1008a7988 */
    *(uint64_t *)(frame + 0x5a0) = 0x101a2a2e0;  /* 0x1008a798c */
    *(uint64_t *)(frame + 0x59c) = 0x202fa;  /* 0x1008a7994 */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x1008a7998 */
    *(uint64_t *)(frame + 0x58c) = 0x202fd;  /* 0x1008a79a0 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x1008a79a4 */
    *(uint64_t *)(frame + 0x57c) = 0x20303;  /* 0x1008a79ac */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x1008a79b0 */
    *(uint64_t *)(frame + 0x56c) = 0x20306;  /* 0x1008a79b8 */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x1008a79bc */
    *(uint64_t *)(frame + 0x55c) = 0x20309;  /* 0x1008a79c4 */
    *(uint64_t *)(frame + 0x550) = 0x101a2a2e0;  /* 0x1008a79c8 */
    *(uint64_t *)(frame + 0x54c) = 0x2030d;  /* 0x1008a79d0 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x1008a79d4 */
    *(uint64_t *)(frame + 0x53c) = 0x20311;  /* 0x1008a79dc */
    *(uint64_t *)(frame + 0x530) = 0x101a2a2e0;  /* 0x1008a79e0 */
    *(uint64_t *)(frame + 0x52c) = 0x20314;  /* 0x1008a79e8 */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x1008a79ec */
    *(uint64_t *)(frame + 0x51c) = 0x20317;  /* 0x1008a79f4 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x1008a79f8 */
    *(uint64_t *)(frame + 0x50c) = 0x2031a;  /* 0x1008a7a00 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x1008a7a04 */
    *(uint64_t *)(frame + 0x4fc) = 0x2031e;  /* 0x1008a7a0c */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x1008a7a10 */
    *(uint64_t *)(frame + 0x4ec) = 0x20321;  /* 0x1008a7a18 */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x1008a7a1c */
    *(uint64_t *)(frame + 0x4dc) = 0x20327;  /* 0x1008a7a24 */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x1008a7a28 */
    *(uint64_t *)(frame + 0x4cc) = 0x2032a;  /* 0x1008a7a30 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x1008a7a34 */
    *(uint64_t *)(frame + 0x4bc) = 0x2032e;  /* 0x1008a7a3c */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x1008a7a40 */
    *(uint64_t *)(frame + 0x4ac) = 0x20332;  /* 0x1008a7a48 */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x1008a7a4c */
    *(uint64_t *)(frame + 0x49c) = 0x20335;  /* 0x1008a7a54 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x1008a7a58 */
    *(uint64_t *)(frame + 0x48c) = 0x20338;  /* 0x1008a7a60 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x1008a7a64 */
    *(uint64_t *)(frame + 0x47c) = 0x2033c;  /* 0x1008a7a6c */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x1008a7a70 */
    *(uint64_t *)(frame + 0x46c) = 0x2033f;  /* 0x1008a7a78 */
    *(uint64_t *)(frame + 0x460) = 0x101a2a2e0;  /* 0x1008a7a7c */
    *(uint64_t *)(frame + 0x45c) = 0x20342;  /* 0x1008a7a84 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x1008a7a88 */
    *(uint64_t *)(frame + 0x44c) = 0x20346;  /* 0x1008a7a90 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x1008a7a94 */
    *(uint64_t *)(frame + 0x43c) = 0x2034a;  /* 0x1008a7a9c */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x1008a7aa0 */
    *(uint64_t *)(frame + 0x42c) = 0x2034e;  /* 0x1008a7aa8 */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x1008a7aac */
    *(uint64_t *)(frame + 0x41c) = 0x20352;  /* 0x1008a7ab4 */
    *(uint64_t *)(frame + 0x410) = 0x101a2a2e0;  /* 0x1008a7ab8 */
    *(uint64_t *)(frame + 0x40c) = 0x20356;  /* 0x1008a7ac0 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x1008a7ac4 */
    *(uint64_t *)(frame + 0x3fc) = 0x2035a;  /* 0x1008a7acc */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x1008a7ad0 */
    *(uint64_t *)(frame + 0x3ec) = 0x20360;  /* 0x1008a7ad8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x1008a7adc */
    *(uint64_t *)(frame + 0x3dc) = 0x20366;  /* 0x1008a7ae4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x1008a7ae8 */
    *(uint64_t *)(frame + 0x3cc) = 0x2036a;  /* 0x1008a7af0 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x1008a7af4 */
    *(uint64_t *)(frame + 0x3bc) = 0x2036f;  /* 0x1008a7afc */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x1008a7b00 */
    *(uint64_t *)(frame + 0x3ac) = 0x20374;  /* 0x1008a7b08 */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x1008a7b0c */
    *(uint64_t *)(frame + 0x39c) = 0x20377;  /* 0x1008a7b14 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x1008a7b18 */
    *(uint64_t *)(frame + 0x38c) = 0x2037b;  /* 0x1008a7b20 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x1008a7b24 */
    *(uint64_t *)(frame + 0x37c) = 0x2037e;  /* 0x1008a7b2c */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x1008a7b30 */
    *(uint64_t *)(frame + 0x36c) = 0x20381;  /* 0x1008a7b38 */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x1008a7b3c */
    *(uint64_t *)(frame + 0x35c) = 0x20384;  /* 0x1008a7b44 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x1008a7b48 */
    *(uint64_t *)(frame + 0x34c) = 0x20388;  /* 0x1008a7b50 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x1008a7b54 */
    *(uint64_t *)(frame + 0x33c) = 0x2038b;  /* 0x1008a7b5c */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x1008a7b60 */
    *(uint64_t *)(frame + 0x32c) = 0x2038e;  /* 0x1008a7b68 */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x1008a7b6c */
    *(uint64_t *)(frame + 0x31c) = 0x20391;  /* 0x1008a7b74 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x1008a7b78 */
    *(uint64_t *)(frame + 0x30c) = 0x20394;  /* 0x1008a7b80 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x1008a7b84 */
    *(uint64_t *)(frame + 0x2fc) = 0x20397;  /* 0x1008a7b8c */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x1008a7b90 */
    *(uint64_t *)(frame + 0x2ec) = 0x2039a;  /* 0x1008a7b98 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x1008a7b9c */
    *(uint64_t *)(frame + 0x2dc) = 0x2039e;  /* 0x1008a7ba4 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x1008a7ba8 */
    *(uint64_t *)(frame + 0x2cc) = 0x203a3;  /* 0x1008a7bb0 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x1008a7bb4 */
    *(uint64_t *)(frame + 0x2bc) = 0x203a6;  /* 0x1008a7bbc */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x1008a7bc0 */
    *(uint64_t *)(frame + 0x2ac) = 0x203aa;  /* 0x1008a7bc8 */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x1008a7bcc */
    *(uint64_t *)(frame + 0x29c) = 0x203ad;  /* 0x1008a7bd4 */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x1008a7bd8 */
    *(uint64_t *)(frame + 0x28c) = 0x203b0;  /* 0x1008a7be0 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x1008a7be4 */
    *(uint64_t *)(frame + 0x27c) = 0x203b3;  /* 0x1008a7bec */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x1008a7bf0 */
    *(uint64_t *)(frame + 0x26c) = 0x203b7;  /* 0x1008a7bf8 */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x1008a7bfc */
    *(uint64_t *)(frame + 0x25c) = 0x203ba;  /* 0x1008a7c04 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x1008a7c08 */
    *(uint64_t *)(frame + 0x24c) = 0x203bd;  /* 0x1008a7c10 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x1008a7c14 */
    *(uint64_t *)(frame + 0x23c) = 0x203c0;  /* 0x1008a7c1c */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x1008a7c20 */
    *(uint64_t *)(frame + 0x22c) = 0x203c3;  /* 0x1008a7c28 */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x1008a7c2c */
    *(uint64_t *)(frame + 0x21c) = 0x203c6;  /* 0x1008a7c34 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x1008a7c38 */
    *(uint64_t *)(frame + 0x20c) = 0x203c9;  /* 0x1008a7c40 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x1008a7c44 */
    *(uint64_t *)(frame + 0x1fc) = 0x203cc;  /* 0x1008a7c4c */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x1008a7c50 */
    *(uint64_t *)(frame + 0x1ec) = 0x203d0;  /* 0x1008a7c58 */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x1008a7c5c */
    *(uint64_t *)(frame + 0x1dc) = 0x203d3;  /* 0x1008a7c64 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x1008a7c68 */
    *(uint64_t *)(frame + 0x1cc) = 0x203d7;  /* 0x1008a7c70 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x1008a7c74 */
    *(uint64_t *)(frame + 0x1bc) = 0x203db;  /* 0x1008a7c7c */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x1008a7c80 */
    *(uint64_t *)(frame + 0x1ac) = 0x203df;  /* 0x1008a7c88 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x1008a7c8c */
    *(uint64_t *)(frame + 0x19c) = 0x203e4;  /* 0x1008a7c94 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x1008a7c98 */
    *(uint64_t *)(frame + 0x18c) = 0x203e8;  /* 0x1008a7ca0 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x1008a7ca4 */
    *(uint64_t *)(frame + 0x17c) = 0x203ec;  /* 0x1008a7cac */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x1008a7cb0 */
    *(uint64_t *)(frame + 0x16c) = 0x203f0;  /* 0x1008a7cb8 */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x1008a7cbc */
    *(uint64_t *)(frame + 0x15c) = 0x203f4;  /* 0x1008a7cc4 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x1008a7cc8 */
    *(uint64_t *)(frame + 0x14c) = 0x203fc;  /* 0x1008a7cd0 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x1008a7cd4 */
    *(uint64_t *)(frame + 0x13c) = 0x20404;  /* 0x1008a7cdc */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x1008a7ce0 */
    *(uint64_t *)(frame + 0x12c) = 0x20408;  /* 0x1008a7ce8 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x1008a7cec */
    *(uint64_t *)(frame + 0x11c) = 0x2040c;  /* 0x1008a7cf4 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x1008a7cf8 */
    *(uint64_t *)(frame + 0x10c) = 0x20413;  /* 0x1008a7d00 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x1008a7d04 */
    *(uint64_t *)(frame + 0xfc) = 0x20419;  /* 0x1008a7d0c */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x1008a7d10 */
    *(uint64_t *)(frame + 0xec) = 0x2041c;  /* 0x1008a7d18 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x1008a7d1c */
    *(uint64_t *)(frame + 0xdc) = 0x20420;  /* 0x1008a7d24 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x1008a7d28 */
    *(uint64_t *)(frame + 0xcc) = 0x20423;  /* 0x1008a7d30 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x1008a7d34 */
    *(uint64_t *)(frame + 0xbc) = 0x20426;  /* 0x1008a7d3c */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x1008a7d40 */
    *(uint64_t *)(frame + 0xac) = 0x20429;  /* 0x1008a7d48 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x1008a7d4c */
    *(uint64_t *)(frame + 0x9c) = 0x2042c;  /* 0x1008a7d54 */
    goto L_1008ae46c;  /* dispatch[0] */  /* 0x1008a7d5c */
    uint64_t v8_7da8 = (0x948423c3 | ~ 0xd6c21190) ^ 0xb289bac0 & ~ 0x98759605 | ~ (0x948423c3 | ~ 0xd6c21190) ^ 0xb289bac0 | ~ 0x98759605 & 0xa4cb98d0;  /* 0x1008a7da8 */
    *(uint64_t *)(frame + 0xedc) = (v8_7da8 < 0x5960b51f ? 1 : 0);  /* 0x1008a7dbc */
    if ((v8_7da8 < 0x5960b51f ) goto L_1008a7de4;  /* 0x1008a7dd8 */
    goto L_1008a7ddc;  /* 0x1008a7dd8 */
    _objc_release(x23);  /* 0x1008a7de0 */
    _objc_release(x23);  /* 0x1008a7e34 */
    *(uint64_t *)(frame + 0xecc) = ((0xc64f954 & ~ 0xd0cf73ca) | ~ 0xdceffbde ^ 0x20a05d + 0xa1a45d78 & 0x187a5f11 > 0x237aa2b5 ? 1 : 0);  /* 0x1008a7e38 */
    uint64_t v8_7e40 = dispatch_table_101c35cd8[((0xc64f954 & ~ 0xd0cf73ca) | ~ 0xdceffbde ^ 0x20a05d + 0xa1a45d78 & 0x187a5f11 > 0x237aa2b5 ? 1 : 0)];  /* 0x1008a7e40 */
    goto *(v8_7e40);  /* unresolved indirect jump */  /* 0x1008a7e48 */
    uint64_t v10_7e90 = (0xa68f82ab & ~ (0xd41e7c90 / 0x25843e90) | ~ 0x269344b1 + 0xf9687207) | (0xd41e7c90 / 0x25843e90) | ~ 0x269344b1 + 0xf9687207 & ~ 0xa68f82ab;  /* 0x1008a7e90 */
    *(uint64_t *)(frame + 0x23ac) = (v10_7e90 != 0x8d5ffb3d ? 1 : 0);  /* 0x1008a7ea4 */
    if ((v10_7e90 != 0x8d5ffb3d ) goto L_1008a7eb8;  /* 0x1008a7eb4 */
    goto L_1008a7eb8;  /* 0x1008a7eb4 */
    /* 0x1008a7edc: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x239c) = 0x1;  /* 0x1008a7f14 */
    goto L_1008a7f28;  /* dispatch[1] */  /* 0x1008a7f24 */
    /* indirect call through 0x237aa2b5 */  /* 0x1008a7f38 */
    *(uint64_t *)(frame + 0x238c) = 0x1;  /* 0x1008a7fa4 */
    goto L_1008abf3c;  /* dispatch[1] */  /* 0x1008a7fb4 */
    *(uint64_t *)(frame + 0x88) = x25;  /* 0x1008a7fb8 */
    /* 0x1008a7fe8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x22fc) = ((0x6d50f631 ubfx 0x1e) > 0xb39d9318 ? 1 : 0);  /* 0x1008a800c */
    if (((0x6d50f631 ubfx 0x1e) > 0xb39d9318 ) goto L_1008a8020;  /* 0x1008a801c */
    goto L_1008a8028;  /* 0x1008a801c */
    _objc_release(x24);  /* 0x1008a8024 */
    uint64_t v9_8054 = (0x3a81291d & ~ 0x40f9e0c728b76477 - 0x3a81291d + 0x40f9e0c712364d6a) & ~ 0x67f03fb9 * (0x67f03fb9 & ~ (0x3a81291d & ~ 0x40f9e0c728b76477 - 0x3a81291d + 0x40f9e0c712364d6a));  /* 0x1008a8054 */
    uint64_t v8_8060 = (0x3a81291d & ~ 0x40f9e0c728b76477 - 0x3a81291d + 0x40f9e0c712364d6a) | 0x67f03fb9 madd (0x3a81291d & ~ 0x40f9e0c728b76477 - 0x3a81291d + 0x40f9e0c712364d6a) & 0x67f03fb9;  /* 0x1008a8060 */
    /* 0x1008a806c: umull x8, w8, w9 */
    _objc_release(x24);  /* 0x1008a8088 */
    *(uint64_t *)(frame + 0x22ec) = ((v8_8060 >> 0x3f) < 0x55b71d27 ? 1 : 0);  /* 0x1008a808c */
    if (((v8_8060 >> 0x3f) < 0x55b71d27 ) goto L_1008a80a0;  /* 0x1008a809c */
    goto L_1008a8028;  /* 0x1008a809c */
    uint64_t v11_8108 = (0xccc36208 & ~ 0x4b4bc041eb074470) | (0x4b4bc041eb074470 & ~ 0xccc36208) ^ 0x711f0291 | ~ (0x4b4bc041eb074470 | ~ 0xbddc6099);  /* 0x1008a8108 */
    *(uint64_t *)(frame + 0x22cc) = ((0xa2a92be7 & ~ v11_8108) | (v11_8108 & ~ 0xa2a92be7) > 0x416d5016 ? 1 : 0);  /* 0x1008a8130 */
    uint64_t v14_8170 = (0xbb5a46bb & (0xa0120a80 & ~ 0x55bc42ad) | ~ 0xf5be4aad) | (0xa0120a80 & ~ 0x55bc42ad) | ~ 0xf5be4aad & ~ 0xbb5a46bb + 0x3625995a;  /* 0x1008a8170 */
    *(uint64_t *)(frame + 0x22bc) = (v14_8170 > 0x8ebd5ec8 ? 1 : 0);  /* 0x1008a817c */
    if ((v14_8170 > 0x8ebd5ec8 ) goto L_1008a8144;  /* 0x1008a818c */
    goto L_1008ab330;  /* 0x1008a818c */
    _objc_release(((v8_8060 >> 0x3f) < 0x55b71d27 ? 1 : 0));  /* 0x1008a8194 */
    _objc_release(a2);  /* 0x1008a819c */
    *(uint64_t *)(frame + 0xe5c) = ((0x50e8d0f580c695cd | ~ 0x8e6c502d) == 0xe72ebb16 ? 1 : 0);  /* 0x1008a81e0 */
    if (((0x50e8d0f580c695cd | ~ 0x8e6c502d) == 0xe72ebb16 ) goto L_1008a81f4;  /* 0x1008a81f0 */
    goto L_1008a81fc;  /* 0x1008a81f0 */
    _objc_release(x28);  /* 0x1008a81f8 */
    _objc_release(x28);  /* 0x1008a8248 */
    *(uint64_t *)(frame + 0xe4c) = 0x0;  /* 0x1008a824c */
    goto L_1008a8260;  /* dispatch[0] */  /* 0x1008a825c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008a8298;  /* 0x1008a8274 */
L_1008a8278:;
    return 0;  /* 0x1008a8294 */
L_1008a8298:;
    ___stack_chk_fail(0, 0x0, x24);  /* 0x1008a8298 */
    *(uint64_t *)(frame + 0x135c) = 0x0;  /* 0x1008a82e8 */
    goto L_1008ade94;  /* dispatch[0] */  /* 0x1008a82f8 */
    *(uint64_t *)(frame + 0x202c) = ((*(uint32_t *)(dispatch_table_101c359a8[0x0] + 0x18c) + 0x8ad694) | 0xd96c73fe & 0xdf6efffe > 0x63fbcf3e ? 1 : 0);  /* 0x1008a8338 */
    uint64_t v12_8340 = dispatch_table_101c351c8[((*(uint32_t *)(dispatch_table_101c359a8[0x0] + 0x18c) + 0x8ad694) | 0xd96c73fe & 0xdf6efffe > 0x63fbcf3e ? 1 : 0)];  /* 0x1008a8340 */
    goto *(v12_8340);  /* unresolved indirect jump */  /* 0x1008a8348 */
    *(uint64_t *)(frame + 0x200c) = ((0xe9718d0a6edf0000 | ~ 0xfe0549ec) & ~ (0xe9718d0a6edf0000 & ~ 0xfe0549ec) > 0x873a2dbb ? 1 : 0);  /* 0x1008a83c8 */
    uint64_t v12_83d0 = dispatch_table_101c351d8[((0xe9718d0a6edf0000 | ~ 0xfe0549ec) & ~ (0xe9718d0a6edf0000 & ~ 0xfe0549ec) > 0x873a2dbb ? 1 : 0)];  /* 0x1008a83d0 */
    goto *(v12_83d0);  /* unresolved indirect jump */  /* 0x1008a83d8 */
    *(uint64_t *)(frame + 0x1ffc) = 0x0;  /* 0x1008a842c */
    goto L_1008a83dc;  /* dispatch[0] */  /* 0x1008a843c */
    /* indirect call through *(uint64_t *)(0 + 0x10) */  /* 0x1008a844c */
    _objc_release(0x3a81291d);  /* 0x1008a8454 */
    *(uint64_t *)(frame + 0x1fdc) = 0x1;  /* 0x1008a8460 */
    /* 0x1008a8494: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x1fcc) = ((0x9b3933fb / 0x1d886a24) >> 0x3d | 0xd813471a ^ 0x218a4c4c > 0x7047acdc ? 1 : 0);  /* 0x1008a84ac */
    if (((0x9b3933fb / 0x1d886a24) >> 0x3d | 0xd813471a ^ 0x218a4c4c > 0x7047acdc ) goto L_1008ac5f4;  /* 0x1008a84bc */
    goto L_1008a8488;  /* 0x1008a84bc */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008a84c0 */
    /* 0x1008a84fc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd1c) = ((0x8ffa5a41 / 0xee700686) + 0xbe973426 >> 0x3c - 0x54944ae2 < 0xa7758a03 ? 1 : 0);  /* 0x1008a8520 */
    *(uint64_t *)(frame + 0xd0c) = ((0xa936c19d | ~ 0xffffffffdbffbfff + 0xffffffffdbffbfff) != 0xa21e1760 ? 1 : 0);  /* 0x1008a8568 */
    if (((0xa936c19d | ~ 0xffffffffdbffbfff + 0xffffffffdbffbfff) != 0xa21e1760 ) goto L_1008ab308;  /* 0x1008a8578 */
    goto L_1008a853c;  /* 0x1008a8578 */
    /* 0x1008a85a8: umull x10, w10, w11 */
    uint64_t v10_85e0 = (0x6913761e / 0xd6e9e0cf) >> 0x3c + 0x4c97fc73 + (0x6913761e / 0xd6e9e0cf) >> 0x3c ^ 0x0 - 0xdb62fe7f - 0x629c51dc - 0x4c97fc73;  /* 0x1008a85e0 */
    *(uint64_t *)(frame + 0x21bc) = (v10_85e0 < 0xca9f9238 ? 1 : 0);  /* 0x1008a85f4 */
    if ((v10_85e0 < 0xca9f9238 ) goto L_1008a8608;  /* 0x1008a8604 */
    goto L_1008a8608;  /* 0x1008a8604 */
    *(uint64_t *)(frame + 0x21ac) = 0x0;  /* 0x1008a865c */
    goto L_1008a8670;  /* dispatch[0] */  /* 0x1008a866c */
    *(uint64_t *)(frame + 0x218c) = ((0xaa4dddd4 & ~ 0xbfbfdefd) | (0xbfbfdefd & ~ 0xaa4dddd4) ^ 0xd18f67a3 * 0x7c17286b == 0xca262906 ? 1 : 0);  /* 0x1008a86d4 */
    *(uint64_t *)(frame + 0x217c) = 0x1;  /* 0x1008a86ec */
    goto L_1008a8700;  /* dispatch[1] */  /* 0x1008a86fc */
    uint64_t t_8708 = sub_1001b04a0(0x92d117a1, 0xa1, 0x3a81291d, 0x0, 0x101c353e8, 0x101c354f8);  /* 0x1008a8708 */
    uint64_t t_8710 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8708);  /* 0x1008a8710 */
    goto L_1008abaa0;  /* 0x1008a8718 */
L_1008a871c:;
    *(uint64_t *)(frame + 0x88) = t_8710;  /* 0x1008a871c */
    *(uint64_t *)(frame + 0x212c) = ((0x86915965 / 0xf5880cf5) | 0x4d23595a madd (0x86915965 / 0xf5880cf5) & 0x4d23595a | 0xbc50c7b2 == 0x7ad29092 ? 1 : 0);  /* 0x1008a8788 */
    *(uint64_t *)(frame + 0x211c) = 0x0;  /* 0x1008a87d8 */
    goto L_1008ab330;  /* dispatch[0] */  /* 0x1008a87e8 */
    uint64_t v10_8838 = (0x547420c9 & ~ 0x16cbeca5) << 0x1 - 0x42bfcc6c & ~ 0x203960de << 0x1 - (0x547420c9 & ~ 0x16cbeca5) << 0x1 - 0x42bfcc6c ^ 0x203960de;  /* 0x1008a8838 */
    *(uint64_t *)(frame + 0x1f4c) = ((0x4001101 & ~ v10_8838) | ~ 0xb4001927 < 0x6eca2afb ? 1 : 0);  /* 0x1008a8864 */
    /* 0x1008a88a8: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1f3c) = 0x0;  /* 0x1008a88b8 */
    goto L_1008a88cc;  /* dispatch[0] */  /* 0x1008a88c8 */
    id r_88d0 = [x24 mutableCopy:0x3a81291d];  /* 0x1008a88d0 */
    *(uint64_t *)(frame + 0x40) = r_88d0;  /* 0x1008a88d4 */
    _objc_release(x24);  /* 0x1008a88dc */
    *(uint64_t *)(frame + 0x1f1c) = ((0xb13c821c5c68b81a | ~ 0xc286f740) & (0x2024300 & ~ 0xb13c821c5c68b81a) | ~ 0xc286f740 == 0x9296d134 ? 1 : 0);  /* 0x1008a8930 */
    uint64_t v9_8938 = dispatch_table_101c35278[((0xb13c821c5c68b81a | ~ 0xc286f740) & (0x2024300 & ~ 0xb13c821c5c68b81a) | ~ 0xc286f740 == 0x9296d134 ? 1 : 0)];  /* 0x1008a8938 */
    goto *(v9_8938);  /* unresolved indirect jump */  /* 0x1008a8940 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008a8944 */
    _objc_release(x24);  /* 0x1008a894c */
    goto L_1008ab330;  /* 0x1008a8950 */
L_1008a8954:;
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x1008a8958 */
L_1008a895c:;
    _objc_release(*(uint64_t *)(frame + 0x48));  /* 0x1008a8960 */
    *(uint64_t *)(frame + 0xaec) = 0x1;  /* 0x1008a8970 */
    goto *(0x80087a1a008a898c);  /* unresolved indirect jump */  /* 0x1008a8980 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008a8988 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008a89cc */
    *(uint64_t *)(frame + 0xadc) = 0x1;  /* 0x1008a89d0 */
    goto L_1008a898c;  /* dispatch[1] */  /* 0x1008a89e0 */
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x1008a89e8 */
    *(uint64_t *)(frame + 0xa5c) = 0;  /* 0x1008a89fc */
    goto *(0x80087a1a008ab288);  /* unresolved indirect jump */  /* 0x1008a8a0c */
    *(uint64_t *)(frame + 0x10fc) = 0x1;  /* 0x1008a8a1c */
    goto *(0x80087a1a008af778);  /* unresolved indirect jump */  /* 0x1008a8a30 */
    uint64_t v9_8a88 = ((0x971a46fb / 0xb15511a2) + (0x971a46fb / 0xb15511a2) & 0xf941d27b - 0xf941d27b & 0x736c9787 * 0xd45e9b36 != 0xb0e6ef33 ? 1 : 0);  /* 0x1008a8a88 */
    *(uint64_t *)(frame + 0x1e6c) = v9_8a88;  /* 0x1008a8a8c */
    goto *(dispatch_101c35308[v9_8a88]);  /* table 101c35308, 64 entries; first: 0x1008aea20, 0x1008aea20, 0x1008aea84, 0x1008aea20, 0x1008aeb00, 0x1008aeb00 ... */  /* 0x1008a8a9c */
    *(uint64_t *)(0xeb7a867a) = *(uint32_t *)(0x82149d20);  /* 0x1008a8aa4 */
    goto L_1008a8ebc;  /* 0x1008a8aa8 */
L_1008a8aac:;
    /* 0x1008a8ad8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x185c) = ((0xa430200 >> (*(uint32_t *)(0x82149d20))) != 0x29d40000 ? 1 : 0);  /* 0x1008a8af4 */
    if (((0xa430200 >> (*(uint32_t *)(0x82149d20))) != 0x29d40000 ) goto L_1008a8b08;  /* 0x1008a8b04 */
    goto L_1008a8aac;  /* 0x1008a8b04 */
    *(uint64_t *)(frame + 0x183c) = ((0x3afd0000 & ~ 0xb2561040) | (0xb2561040 & ~ 0x3afd0000) < 0x41b40000 ? 1 : 0);  /* 0x1008a8b4c */
    /* 0x1008a8b90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x182c) = ((0x6f930000 & ~ 0x1037c6ab9 - 0x6f930000 + 0x16cef6ab9) >> (*(uint32_t *)(0x82149d20)) != 0xb0180000 ? 1 : 0);  /* 0x1008a8ba8 */
    uint64_t v9_8bb0 = dispatch_table_101c356c8[((0x6f930000 & ~ 0x1037c6ab9 - 0x6f930000 + 0x16cef6ab9) >> (*(uint32_t *)(0x82149d20)) != 0xb0180000 ? 1 : 0)];  /* 0x1008a8bb0 */
    goto *(v9_8bb0);  /* unresolved indirect jump */  /* 0x1008a8bb8 */
    /* indirect call through *(uint64_t *)((0x971a46fb / 0xb15511a2) & 0xf941d27b) */  /* 0x1008a8bbc */
    _getpid();  /* 0x1008a8bc0 */
    /* 0x1008a8be0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x181c) = ((0x27c6e068 / 0x6df325c0) >> (*(uint32_t *)(0x82149d20)) - 0xf94d0000 * 0x744a0000 < 0x8d430000 ? 1 : 0);  /* 0x1008a8c10 */
    uint64_t v8_8c18 = dispatch_table_101c356d8[((0x27c6e068 / 0x6df325c0) >> (*(uint32_t *)(0x82149d20)) - 0xf94d0000 * 0x744a0000 < 0x8d430000 ? 1 : 0)];  /* 0x1008a8c18 */
    goto *(v8_8c18);  /* unresolved indirect jump */  /* 0x1008a8c28 */
    *(uint64_t *)(frame + 0x180c) = 0x0;  /* 0x1008a8c68 */
    goto L_1008a8c7c;  /* dispatch[0] */  /* 0x1008a8c78 */
    *(uint64_t *)(frame + 0x17ec) = (0 > (*(uint32_t *)(0x82149d20)) ? 1 : 0);  /* 0x1008a8c84 */
    if ((0 > (*(uint32_t *)(0x82149d20)) ) goto L_1008a8c98;  /* 0x1008a8c94 */
    goto L_1008a8d4c;  /* 0x1008a8c94 */
    *(uint64_t *)(frame + 0x17dc) = *(uint32_t *)(0x82149d20);  /* 0x1008a8c9c */
    uint64_t v8_8d00 = (0x698b0000 & ~ 0x87bf80cb3c31dc) | (0x87bf80cb3c31dc & ~ 0x698b0000) ^ (0x698b0000 & ~ 0xea9d0000) | (0xea9d0000 & ~ 0x698b0000);  /* 0x1008a8d00 */
    *(uint64_t *)(frame + 0x17cc) = ((v8_8d00 + 0xeb0c0000) | 0xb0f10000 madd (v8_8d00 + 0xeb0c0000) & 0xb0f10000 > 0xa2650000 ? 1 : 0);  /* 0x1008a8d30 */
    uint64_t v8_8d38 = dispatch_table_101c35718[((v8_8d00 + 0xeb0c0000) | 0xb0f10000 madd (v8_8d00 + 0xeb0c0000) & 0xb0f10000 > 0xa2650000 ? 1 : 0)];  /* 0x1008a8d38 */
    goto *(v8_8d38);  /* unresolved indirect jump */  /* 0x1008a8d40 */
    _kill(0, *(uint32_t *)(0x82149d20), 0x3a81291d);  /* 0x1008a8d48 */
    uint64_t v8_8da8 = ((0xaadb2619 / 0x24622d88) | 0x29a20000 madd (0xaadb2619 / 0x24622d88) & 0x29a20000 | 0x3fb80000 * 0x2c990000 == 0x8780000 ? 1 : 0);  /* 0x1008a8da8 */
    *(uint64_t *)(frame + 0x17bc) = v8_8da8;  /* 0x1008a8dac */
    *(uint64_t *)(frame + 0x17ac) = 0x0;  /* 0x1008a8e0c */
    goto L_1008a8db8;  /* dispatch[0] */  /* 0x1008a8e1c */
    uint64_t v9_8e7c = (0x9e750fb1705ddae8 & ~ 0xc35f0000) + 0xc9070000 & ~ 0x45320000 * (0x45320000 & ~ (0x9e750fb1705ddae8 & ~ 0xc35f0000) + 0xc9070000);  /* 0x1008a8e7c */
    uint64_t v8_8e88 = (0x9e750fb1705ddae8 & ~ 0xc35f0000) + 0xc9070000 | 0x45320000 madd (0x9e750fb1705ddae8 & ~ 0xc35f0000) + 0xc9070000 & 0x45320000;  /* 0x1008a8e88 */
    *(uint64_t *)(frame + 0x178c) = (v8_8e88 > 0xb9ab0000 ? 1 : 0);  /* 0x1008a8e9c */
    if ((v8_8e88 > 0xb9ab0000 ) goto L_1008a8aa0;  /* 0x1008a8eb8 */
    goto L_1008a8ebc;  /* 0x1008a8eb8 */
L_1008a8ebc:;
    *(uint64_t *)(0xeb7a867a) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008a8f24 */
    *(uint64_t *)(frame + 0x177c) = ((0x2e4c0000 & ~ 0x15c32ed9bb7b54b4) | (0x15c32ed9bb7b54b4 & ~ 0x2e4c0000) ^ 0x933e0000 < 0x753d0000 ? 1 : 0);  /* 0x1008a8f28 */
    uint64_t v9_8f30 = dispatch_table_101c35758[((0x2e4c0000 & ~ 0x15c32ed9bb7b54b4) | (0x15c32ed9bb7b54b4 & ~ 0x2e4c0000) ^ 0x933e0000 < 0x753d0000 ? 1 : 0)];  /* 0x1008a8f30 */
    goto *(v9_8f30);  /* unresolved indirect jump */  /* 0x1008a8f38 */
    uint64_t v8_8f60 = (0x703bcf79 / 0x5fd9a230) + (0x32d10000 | ~ (0x703bcf79 / 0x5fd9a230)) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a8f60 */
    *(uint64_t *)(frame + 0x174c) = ((a2 & ~ (v8_8f60 | ~ 0xb2010000)) + (a2 | ~ (v8_8f60 | ~ 0xb2010000)) == 0xf6040000 ? 1 : 0);  /* 0x1008a8f90 */
    uint64_t v8_8fd8 = (t_8710 & ~ 0x5120000) | (0x5120000 & ~ t_8710) ^ (t_8710 & ~ 0x136a4c15) | (0x136a4c15 & ~ t_8710) | ~ (0x5120000 | ~ 0x136a4c15);  /* 0x1008a8fd8 */
    *(uint64_t *)(frame + 0x173c) = ((v8_8fd8 * 0x85a80000) != 0xe9290000 ? 1 : 0);  /* 0x1008a8ff8 */
    if (((v8_8fd8 * 0x85a80000) != 0xe9290000 ) goto L_1008a900c;  /* 0x1008a9008 */
    goto L_1008a8f9c;  /* 0x1008a9008 */
    _nanosleep(0xeb7a867a, 0xeb7a867a, 0x3a81291d);  /* 0x1008a9014 */
    uint64_t v8_9054 = (0xca980000 & ~ 0xae16932a) | (0xae16932a & ~ 0xca980000) ^ (0xca980000 & ~ 0xb044d38d) | (0xb044d38d & ~ 0xca980000) | 0xd6260000;  /* 0x1008a9054 */
    /* 0x1008a9060: umull x8, w8, w9 */
    uint64_t v8_9078 = (v8_9054 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xae30000 - (v8_9054 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & 0xae30000;  /* 0x1008a9078 */
    *(uint64_t *)(frame + 0x172c) = (v8_9078 < 0x56290000 ? 1 : 0);  /* 0x1008a908c */
    if ((v8_9078 < 0x56290000 ) goto L_1008a90a0;  /* 0x1008a909c */
    goto L_1008a90a0;  /* 0x1008a909c */
    uint64_t v8_90e8 = (0x67da0000 & (0x4dbffa06 | ~ 0xf17b86a)) | (0x4dbffa06 | ~ 0xf17b86a) & ~ 0x67da0000 + 0x122c0000 - 0x58200000 - 0x122c0000;  /* 0x1008a90e8 */
    *(uint64_t *)(frame + 0x171c) = ((v8_90e8 * 0xda5c0000) < 0x2c0d0000 ? 1 : 0);  /* 0x1008a9108 */
    if (((v8_90e8 * 0xda5c0000) < 0x2c0d0000 ) goto L_1008a90a0;  /* 0x1008a9118 */
    goto L_1008a911c;  /* 0x1008a9118 */
    uint64_t v8_915c = (0x511a0000 | ~ 0x7a898481 + 0x7a898481) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & ~ (0x8a130000 ^ (0x511a0000 | ~ 0x7a898481 + 0x7a898481) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)));  /* 0x1008a915c */
    *(uint64_t *)(frame + 0x16fc) = (v8_915c != 0x4dab0000 ? 1 : 0);  /* 0x1008a9170 */
    *(uint64_t *)(frame + 0x16ec) = ((w27 + 0x0) - (w27 & 0x0) - w28 - 0x37000000 + w28 != 0xf2060000 ? 1 : 0);  /* 0x1008a91c4 */
    if (((w27 + 0x0) - (w27 & 0x0) - w28 - 0x37000000 + w28 != 0xf2060000 ) goto L_1008a91d8;  /* 0x1008a91d4 */
    goto L_1008a917c;  /* 0x1008a91d4 */
    *(uint64_t *)(frame + 0x16dc) = (0 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008a91e0 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008a91f4;  /* 0x1008a91f0 */
    goto L_1008a9400;  /* 0x1008a91f0 */
    ___error(0, 0xeb7a867a, 0x3a81291d);  /* 0x1008a91f4 */
    uint64_t v8_9234 = (0xba830000 & ~ 0x4e5d16bd) | (0x4e5d16bd & ~ 0xba830000) ^ (0xba830000 & ~ 0xe68cb1da) | (0xe68cb1da & ~ 0xba830000) | ~ (0x4e5d16bd | ~ 0xe68cb1da);  /* 0x1008a9234 */
    /* 0x1008a9260: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16cc) = ((v8_9234 + 0x4dd50000) | ~ 0xa2710000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) < 0x992a0000 ? 1 : 0);  /* 0x1008a9278 */
    uint64_t v8_9280 = dispatch_table_101c357d8[((v8_9234 + 0x4dd50000) | ~ 0xa2710000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) < 0x992a0000 ? 1 : 0)];  /* 0x1008a9280 */
    goto *(v8_9280);  /* unresolved indirect jump */  /* 0x1008a9298 */
    *(uint64_t *)(frame + 0x16bc) = ((0x12fb88816 & ~ 0xe7450000 - 0x2f8b6102c) + 0xb9f00000 > 0xf9ff0000 ? 1 : 0);  /* 0x1008a92e4 */
    if (((0x12fb88816 & ~ 0xe7450000 - 0x2f8b6102c) + 0xb9f00000 > 0xf9ff0000 ) goto L_1008a929c;  /* 0x1008a92f4 */
    goto L_1008a92f8;  /* 0x1008a92f4 */
    /* 0x1008a934c: umull x9, w9, w10 */
    uint64_t v9_9350 = (0x2e3b0000 & ~ 0xff58f7402b530000 - 0x2e3b0000 + 0xff58f74005680000) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9350 */
    *(uint64_t *)(frame + 0x168c) = (v9_9350 > 0x91360000 ? 1 : 0);  /* 0x1008a9364 */
    *(uint64_t *)(frame + 0x167c) = 0x0;  /* 0x1008a93d0 */
    goto L_1008a9378;  /* dispatch[0] */  /* 0x1008a93e0 */
    *(uint64_t *)(frame + 0x166c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008a93ec */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008a8f3c;  /* 0x1008a93fc */
    goto L_1008a9400;  /* 0x1008a93fc */
    uint64_t v8_9448 = (0xe73cf7a5 & ~ (0x653c7785 & ~ 0xc334b425)) * 0x27550000 ^ 0x31c60000 | 0x22e60000 & ~ (0xe73cf7a5 & ~ (0x653c7785 & ~ 0xc334b425)) * 0x27550000 ^ 0x31c60000 ^ 0x22e60000;  /* 0x1008a9448 */
    *(uint64_t *)(frame + 0x164c) = (v8_9448 == 0x98da0000 ? 1 : 0);  /* 0x1008a945c */
    uint64_t v8_9498 = (0x6f9b0000 & ~ 0x5402841) | (0x5402841 & ~ 0x6f9b0000) ^ 0xe7780000 + (0x6f9b0000 & ~ 0x5402841) | (0x5402841 & ~ 0x6f9b0000) & 0xe7780000;  /* 0x1008a9498 */
    *(uint64_t *)(frame + 0x163c) = ((v8_9498 | 0xf4110000) < 0x71a90000 ? 1 : 0);  /* 0x1008a94b8 */
    if (((v8_9498 | 0xf4110000) < 0x71a90000 ) goto L_1008a9470;  /* 0x1008a94c8 */
    goto L_1008a94cc;  /* 0x1008a94c8 */
    *(uint64_t *)(frame + 0x186c) = ((0x75164d31 / (*(uint32_t *)(0x1 + 0x3d8))) + 0xbec40000 | 0xefee0000 < 0x8b890000 ? 1 : 0);  /* 0x1008a9504 */
    if (((0x75164d31 / (*(uint32_t *)(0x1 + 0x3d8))) + 0xbec40000 | 0xefee0000 < 0x8b890000 ) goto L_1008a9524;  /* 0x1008a9520 */
    goto L_1008a8aac;  /* 0x1008a9520 */
    goto L_1008a8aac;  /* 0x1008a9528 */
L_1008a952c:;
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008a952c */
    /* 0x1008a9554: umull x8, w8, w9 */
    uint64_t v8_9580 = ((0x7d9ff7f1 & ~ 0x69071420) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) + 0x3050000 ^ 0xf4ba0000 < 0xd6c30000 ? 1 : 0);  /* 0x1008a9580 */
    *(uint64_t *)(frame + 0x14cc) = v8_9580;  /* 0x1008a9584 */
    *(uint64_t *)(frame + 0x14bc) = ((0x35771516 / 0x2ba74a9f) + 0xa7eb0000 ^ 0x4a190000 < 0x253c0000 ? 1 : 0);  /* 0x1008a95c4 */
    if (((0x35771516 / 0x2ba74a9f) + 0xa7eb0000 ^ 0x4a190000 < 0x253c0000 ) goto L_1008a95a8;  /* 0x1008a95d4 */
    goto L_1008ad81c;  /* 0x1008a95d4 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008a95d8 */
    *(uint64_t *)(frame + 0x9ec) = 0x0;  /* 0x1008a9610 */
    goto L_1008af6a8;  /* dispatch[0] */  /* 0x1008a9620 */
    *(uint64_t *)(frame + 0x224c) = (0x1 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008a962c */
    if ((0x1 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008a9640;  /* 0x1008a963c */
    goto L_1008aba84;  /* 0x1008a963c */
    *(uint64_t *)(frame + 0x221c) = ((0x1125a178 & ~ 0xab4d0873) | ~ (0x1125a178 | ~ 0xab4d0873) ^ 0x79b0000 * 0xb7610000 ^ 0x94c0000 < 0x188a0000 ? 1 : 0);  /* 0x1008a96b0 */
    /* 0x1008a96d8: umull x14, w14, w12 */
    uint64_t v14_96f0 = (0x3794da6a >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & ~ 0x1cbd0000 | ~ 0xabc20000 & ~ (0xabc20000 & ~ (0x3794da6a >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & ~ 0x1cbd0000);  /* 0x1008a96f0 */
    *(uint64_t *)(frame + 0x220c) = (v14_96f0 > 0xdd790000 ? 1 : 0);  /* 0x1008a96fc */
    if ((v14_96f0 > 0xdd790000 ) goto L_1008a9710;  /* 0x1008a970c */
    goto L_1008a96cc;  /* 0x1008a970c */
    id r_9710 = [0x4008000000000212 class:0x3a81291d];  /* 0x1008a9710 */
    *(uint64_t *)(frame + 0x21fc) = 0x0;  /* 0x1008a977c */
    goto L_1008a9790;  /* dispatch[0] */  /* 0x1008a978c */
    /* 0x1008a97ac: umull x9, w9, w10 */
    uint64_t v9_97c8 = (0xcfe7906f >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0x99120000 ^ 0x8a2f0000 + (0xcfe7906f >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0x99120000 & 0x8a2f0000;  /* 0x1008a97c8 */
    *(uint64_t *)(frame + 0x21ec) = (v9_97c8 > 0x3ec20000 ? 1 : 0);  /* 0x1008a97dc */
    if ((v9_97c8 > 0x3ec20000 ) goto L_1008a9790;  /* 0x1008a97ec */
    goto L_1008a97f0;  /* 0x1008a97ec */
    id r_97fc = [a3 isKindOfClass:r_9710];  /* 0x1008a97fc */
    *(uint64_t *)(frame + 0x21cc) = r_97fc;  /* 0x1008a9800 */
    goto *(dispatch_101c350b8[r_97fc]);  /* table 101c350b8, 64 entries; first: 0x1008aba84, 0x1008a9814, 0x1008a8608, 0x1008a8608, 0x1008a8670, 0x1008a8608 ... */  /* 0x1008a9810 */
    /* 0x1008a9838: umull x10, w9, w10 */
    uint64_t v9_9844 = (0xfef0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (0xfef0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x5ce2b777);  /* 0x1008a9844 */
    /* 0x1008a9850: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0x1fac) = 0x0;  /* 0x1008a9864 */
    /* 0x1008a98b0: umull x14, w14, w12 */
    uint64_t v14_98b4 = (0x277b1c41ff70 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a98b4 */
    *(uint64_t *)(frame + 0x1f9c) = ((v14_98b4 & ~ 0x9d7a0000) - (0x9d7a0000 & ~ v14_98b4) > 0x37810000 ? 1 : 0);  /* 0x1008a98cc */
    if (((v14_98b4 & ~ 0x9d7a0000) - (0x9d7a0000 & ~ v14_98b4) > 0x37810000 ) goto L_1008a98e0;  /* 0x1008a98dc */
    goto L_1008a9888;  /* 0x1008a98dc */
    uint64_t t_98e0 = sub_100238df0(r_97fc, @selector(isKindOfClass:), r_9710, 0x0, 0x101c353e8, 0x101c354f8);  /* 0x1008a98e0 */
    uint64_t t_98e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_98e0);  /* 0x1008a98e8 */
    *(uint64_t *)(frame + 0x1f8c) = 0x0;  /* 0x1008a9970 */
    uint64_t v17_99b8 = (0xfb0d0000 & ~ 0x27c3dc77) | (0x27c3dc77 & ~ 0xfb0d0000) ^ (0xfb0d0000 & ~ 0x2b779c2f) | (0x2b779c2f & ~ 0xfb0d0000) | 0x718b0000;  /* 0x1008a99b8 */
    /* 0x1008a99bc: eon w15, w15, w16 */
    /* 0x1008a99cc: umull x15, w15, w13 */
    uint64_t v15_99d0 = (0x70660000 | ~ (0xfb0d0000 & ~ 0x27c3dc77) | (0x27c3dc77 & ~ 0xfb0d0000) & ~ 0x718b0000 | ~ v17_99b8) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a99d0 */
    *(uint64_t *)(frame + 0x1f7c) = (v15_99d0 > 0x20070000 ? 1 : 0);  /* 0x1008a99dc */
    if ((v15_99d0 > 0x20070000 ) goto L_1008a9994;  /* 0x1008a99ec */
    goto L_1008a87ec;  /* 0x1008a99ec */
    *(uint64_t *)(frame + 0x88) = 0xfb0d0000 & ~ 0x2b779c2f;  /* 0x1008a99f0 */
    *(uint64_t *)(frame + 0x1dac) = 0x1;  /* 0x1008a9a7c */
    uint64_t v16_9ac8 = (0xfffffffffd605c41 & ~ 0xa930000 - 0xfffffffff553b882) & ~ 0xe8980000 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9ac8 */
    *(uint64_t *)(frame + 0x1d9c) = ((v16_9ac8 - (0xfffffffffd605c41 & ~ 0xa930000 - 0xfffffffff553b882) ^ 0xe8980000) != 0x40b00000 ? 1 : 0);  /* 0x1008a9ad8 */
    uint64_t v0_9ae0 = dispatch_table_101c35378[((v16_9ac8 - (0xfffffffffd605c41 & ~ 0xa930000 - 0xfffffffff553b882) ^ 0xe8980000) != 0x40b00000 ? 1 : 0)];  /* 0x1008a9ae0 */
    goto *(v0_9ae0);  /* unresolved indirect jump */  /* 0x1008a9ae8 */
    *(uint64_t *)(frame + 0x88) = v0_9ae0;  /* 0x1008a9af0 */
    *(uint64_t *)(frame + 0xaec) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008a9b00 */
    goto *(0x80087a1a008a898c);  /* unresolved indirect jump */  /* 0x1008a9b10 */
    uint64_t v8_9b1c = (frame + 0x7a8) - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9b1c */
    uint64_t t_9b28 = (uint64_t)_objc_retain(a2);  /* 0x1008a9b28 */
    _objc_retain(x28);  /* 0x1008a9b30 */
    uint64_t v8_9b6c = (t_98e8 & ~ 0x8a4e8ef9) | (0x8a4e8ef9 & ~ t_98e8) | 0x1 & ~ (t_98e8 & ~ 0x8a4e8ef9) | (0x8a4e8ef9 & ~ t_98e8) & ~ 0x1 + 0x26b90000;  /* 0x1008a9b6c */
    uint64_t v27_9b88 = (v8_9b1c - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9b88 */
    uint64_t t_9b94 = (uint64_t)_objc_retain(a2);  /* 0x1008a9b94 */
    _objc_retain(x28);  /* 0x1008a9b9c */
    *(uint64_t *)(frame + 0x74c) = (v8_9b6c > 0x54410000 ? 1 : 0);  /* 0x1008a9ba8 */
    if ((v8_9b6c > 0x54410000 ) goto L_1008a9bbc;  /* 0x1008a9bb8 */
    goto L_1008a9b34;  /* 0x1008a9bb8 */
    uint64_t v11_9c00 = (0x738d22d9 / 0xf6eace99) + (0x738d22d9 / 0xf6eace99) ^ 0xd5cf0000 - (0x738d22d9 / 0xf6eace99) & ~ 0xd5cf0000 + 0xc9e10000;  /* 0x1008a9c00 */
    *(uint64_t *)(frame + 0x72c) = ((v11_9c00 | 0xd85b0000) madd (v11_9c00 & 0xd85b0000) != 0x71b60000 ? 1 : 0);  /* 0x1008a9c34 */
    *(uint64_t *)(frame + 0x71c) = ((0xbb2f7438 & ~ 0x7abde5f4) - (0x7abde5f4 & ~ 0xbb2f7438) & 0xfcf40000 + 0x8ac60000 ^ 0xf8a40000 < 0x40610000 ? 1 : 0);  /* 0x1008a9c78 */
    uint64_t v15_9c80 = dispatch_table_101c34d48[((0xbb2f7438 & ~ 0x7abde5f4) - (0x7abde5f4 & ~ 0xbb2f7438) & 0xfcf40000 + 0x8ac60000 ^ 0xf8a40000 < 0x40610000 ? 1 : 0)];  /* 0x1008a9c80 */
    goto *(v15_9c80);  /* unresolved indirect jump */  /* 0x1008a9c88 */
    *(uint64_t *)(frame + 0x70c) = (0 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008a9c94 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008a9e58;  /* 0x1008a9ca4 */
    goto L_1008a9ca8;  /* 0x1008a9ca4 */
    *(uint64_t *)(frame + 0x6fc) = ((0xb52d0000 & ~ 0xf0a3f9f7) | (0xf0a3f9f7 & ~ 0xb52d0000) + 0xaf0b0000 != 0x99b80000 ? 1 : 0);  /* 0x1008a9d00 */
    if (((0xb52d0000 & ~ 0xf0a3f9f7) | (0xf0a3f9f7 & ~ 0xb52d0000) + 0xaf0b0000 != 0x99b80000 ) goto L_1008a9d14;  /* 0x1008a9d10 */
    goto L_1008aa0c8;  /* 0x1008a9d10 */
L_1008a9d14:;
    uint64_t v8_9d48 = (0xfaf8fe7 & ~ 0x9b2d0000) << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x94828fe7 & ~ 0x60290000 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9d48 */
    uint64_t v8_9d4c = v8_9d48 - (0xfaf8fe7 & ~ 0x9b2d0000) << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x94828fe7 ^ 0x60290000;  /* 0x1008a9d4c */
    uint64_t t_9d6c = sub_10171a230(0, @selector(isKindOfClass:), r_9710, 0x0, 0x101c353e8, 0x101c354f8);  /* 0x1008a9d6c */
    *(uint64_t *)(frame + 0x26ec) = ((v8_9d4c & 0x4f3a0000) < 0xac370000 ? 1 : 0);  /* 0x1008a9d70 */
    if (((v8_9d4c & 0x4f3a0000) < 0xac370000 ) goto L_1008a9d84;  /* 0x1008a9d80 */
    goto L_1008a9d14;  /* 0x1008a9d80 */
    *(uint64_t *)(frame + 0x26cc) = 0x1;  /* 0x1008a9df8 */
    *(uint64_t *)(frame + 0x26bc) = 0x1;  /* 0x1008a9e44 */
    goto L_1008a9e18;  /* dispatch[1] */  /* 0x1008a9e54 */
    *(uint64_t *)(frame + 0x269c) = 0x1;  /* 0x1008a9ea8 */
    goto L_1008a9ec4;  /* dispatch[1] */  /* 0x1008a9ec0 */
    *(uint64_t *)(frame + 0x268c) = ((0x6a680000 | ~ (0xa21c6884 / 0x2ab2688a) | ~ 0x1050000) * 0x42270000 < 0xc4150000 ? 1 : 0);  /* 0x1008a9f00 */
    if (((0x6a680000 | ~ (0xa21c6884 / 0x2ab2688a) | ~ 0x1050000) * 0x42270000 < 0xc4150000 ) goto L_1008a9f64;  /* 0x1008a9f10 */
    goto L_1008a9f14;  /* 0x1008a9f10 */
    *(uint64_t *)(frame + 0x268c) = ((0x6a680000 | ~ (0xa21c6884 / 0x2ab2688a) | ~ 0x1050000) * 0x42270000 < 0xc4150000 ? 1 : 0);  /* 0x1008a9f50 */
    if (((0x6a680000 | ~ (0xa21c6884 / 0x2ab2688a) | ~ 0x1050000) * 0x42270000 < 0xc4150000 ) goto L_1008a9f64;  /* 0x1008a9f60 */
    goto L_1008a9f14;  /* 0x1008a9f60 */
    /* 0x1008a9fb0: umull x10, w10, w11 */
    uint64_t v10_9fb4 = (0xc2ee0000 & ~ 0x65fb640e) | (0x65fb640e & ~ 0xc2ee0000) ^ (0xc2ee0000 & ~ 0x97bfb1df) | (0x97bfb1df & ~ 0xc2ee0000) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9fb4 */
    uint64_t v10_9fd4 = (v10_9fb4 | 0x210e0000) + (0xefb60000 | ~ (v10_9fb4 | 0x210e0000)) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008a9fd4 */
    *(uint64_t *)(frame + 0x265c) = (v10_9fd4 > 0x26ba0000 ? 1 : 0);  /* 0x1008a9fe8 */
    if ((v10_9fd4 > 0x26ba0000 ) goto L_1008a9ffc;  /* 0x1008a9ff8 */
    goto L_1008a9ffc;  /* 0x1008a9ff8 */
    *(uint64_t *)(frame + 0x264c) = ((0xca8c048 | ~ 0x999e0ffe) + (0xca8c048 | ~ 0x999e0ffe) | 0x30e40000 + 0x6d5f0000 == 0x2d950000 ? 1 : 0);  /* 0x1008aa034 */
    uint64_t v10_a03c = dispatch_table_101c34dd8[((0xca8c048 | ~ 0x999e0ffe) + (0xca8c048 | ~ 0x999e0ffe) | 0x30e40000 + 0x6d5f0000 == 0x2d950000 ? 1 : 0)];  /* 0x1008aa03c */
    goto *(v10_a03c);  /* unresolved indirect jump */  /* 0x1008aa044 */
    /* 0x1008aa084: mneg w8, w8, w10 */
    *(uint64_t *)(frame + 0x262c) = 0x0;  /* 0x1008aa0b0 */
    goto L_1008ab1c8;  /* dispatch[0] */  /* 0x1008aa0c4 */
    uint64_t t_a0c8 = sub_10171a230(t_9d6c, @selector(isKindOfClass:), r_9710, 0x0, 0x101c353e8, 0x101c354f8);  /* 0x1008aa0c8 */
    goto L_1008a9d14;  /* 0x1008aa0cc */
L_1008aa0d0:;
    uint64_t t_a0dc = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x10207b000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), r_9710, 0x0, 0x101c353e8, 0x101c354f8);  /* 0x1008aa0dc */
    uint64_t t_a0e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a0dc);  /* 0x1008aa0e4 */
    uint64_t v8_a0ec = (v8_9b1c - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aa0ec */
    /* indirect call through *(uint64_t *)(v8_a0ec) */  /* 0x1008aa104 */
    *(uint64_t *)(frame + 0x1bcc) = 0;  /* 0x1008aa120 */
    goto *(0x80087a1a008af8bc);  /* unresolved indirect jump */  /* 0x1008aa130 */
    *(uint64_t *)(frame + 0x88) = v8_9b1c - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aa134 */
    /* 0x1008aa184: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b5c) = ((0x1bdefd81d >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0xcb7d0000 ? 1 : 0);  /* 0x1008aa19c */
    uint64_t v8_a1a4 = dispatch_table_101c35498[((0x1bdefd81d >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0xcb7d0000 ? 1 : 0)];  /* 0x1008aa1a4 */
    goto *(v8_a1a4);  /* unresolved indirect jump */  /* 0x1008aa1ac */
    _objc_release(t_a0e4);  /* 0x1008aa1b4 */
    _objc_release(t_a0e4);  /* 0x1008aa200 */
    *(uint64_t *)(frame + 0x1b4c) = 0x1;  /* 0x1008aa204 */
    goto L_1008aa1b8;  /* dispatch[1] */  /* 0x1008aa214 */
    /* 0x1008aa244: umull x9, w9, w10 */
    uint64_t v9_a258 = (0xd65282d6 & ~ 0x7beb0863) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) * (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0xf2e50000);  /* 0x1008aa258 */
    *(uint64_t *)(frame + 0x1b2c) = ((v9_a258 * 0x73280000) > 0x85a60000 ? 1 : 0);  /* 0x1008aa278 */
    *(uint64_t *)(frame + 0x1b1c) = ((0xab142402 | ~ 0x4560000) & 0xaf562402 > 0x6e990000 ? 1 : 0);  /* 0x1008aa2bc */
    if (((0xab142402 | ~ 0x4560000) & 0xaf562402 > 0x6e990000 ) goto L_1008ad988;  /* 0x1008aa2cc */
    goto L_1008aa294;  /* 0x1008aa2cc */
    *(uint64_t *)(frame + 0x203c) = 0x1;  /* 0x1008aa348 */
    goto L_1008a82fc;  /* dispatch[1] */  /* 0x1008aa360 */
    *(uint64_t *)(frame + 0x202c) = 0x1;  /* 0x1008aa3a0 */
    goto L_1008a834c;  /* dispatch[1] */  /* 0x1008aa3b0 */
    *(uint64_t *)(frame + 0xb5c) = ((0x36d20000 | ~ (0xcda6ad46 | ~ 0x3d4ab0e1)) + 0xc0ba0000 ^ 0xc4f40000 > 0xef3d0000 ? 1 : 0);  /* 0x1008aa408 */
    if (((0x36d20000 | ~ (0xcda6ad46 | ~ 0x3d4ab0e1)) + 0xc0ba0000 ^ 0xc4f40000 > 0xef3d0000 ) goto L_1008af3f0;  /* 0x1008aa418 */
    goto L_1008af3f8;  /* 0x1008aa418 */
    uint64_t v9_a428 = ((dispatch_table_101c35e48[((0x36d20000 | ~ (0xcda6ad46 | ~ 0x3d4ab0e1)) + 0xc0ba0000 ^ 0xc4f40000 > 0xef3d0000 ? 1 : 0)]) < 0xcda50000 ? 1 : 0);  /* 0x1008aa428 */
    *(uint64_t *)(frame + 0x1e8c) = v9_a428;  /* 0x1008aa42c */
    goto *(dispatch_101c352f8[v9_a428]);  /* table 101c352f8, 64 entries; first: 0x1008aa41c, 0x1008a8a34, 0x1008aea20, 0x1008aea20, 0x1008aea84, 0x1008aea20 ... */  /* 0x1008aa43c */
    uint64_t v8_a470 = (0x9d6d1533 & ~ 0x73a65d8 - 0x9d6d1533 + 0x9a5770eb) | 0xb98d0000 & ~ (0x9d6d1533 & ~ 0x73a65d8 - 0x9d6d1533 + 0x9a5770eb) ^ 0xb98d0000;  /* 0x1008aa470 */
    /* 0x1008aa480: umull x8, w8, w9 */
    uint64_t v8_a484 = (v8_a470 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aa484 */
    *(uint64_t *)(frame + 0x235c) = ((v8_a484 & ~ 0xef330000) - (0xef330000 & ~ v8_a484) > 0x47680000 ? 1 : 0);  /* 0x1008aa4ac */
    *(uint64_t *)(frame + 0x234c) = 0x1;  /* 0x1008aa4ec */
    goto L_1008ac5f4;  /* dispatch[1] */  /* 0x1008aa4fc */
    _objc_release(*(uint64_t *)(frame + 0x30));  /* 0x1008aa504 */
L_1008aa508:;
    uint64_t v8_a564 = (0xc274de5c / 0x18feb693) - 0x4ec80000 + 0xc6070000 & 0x68b40000 & ~ 0x8c7e0000 - (0x8c7e0000 & ~ (0xc274de5c / 0x18feb693) - 0x4ec80000 + 0xc6070000 & 0x68b40000);  /* 0x1008aa564 */
    *(uint64_t *)(frame + 0xa1c) = (v8_a564 > 0xcb4b0000 ? 1 : 0);  /* 0x1008aa578 */
    if ((v8_a564 > 0xcb4b0000 ) goto L_1008ad7b8;  /* 0x1008aa588 */
    goto L_1008ad7b0;  /* 0x1008aa588 */
    *(uint64_t *)(frame + 0x191c) = ((0xd2310804 | ~ 0xdf3a0000) == 0x10770000 ? 1 : 0);  /* 0x1008aa5cc */
    /* 0x1008aa60c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x190c) = ((0x37c644a882b00000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x93230000 ? 1 : 0);  /* 0x1008aa61c */
    uint64_t v14_a624 = dispatch_table_101c35638[((0x37c644a882b00000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x93230000 ? 1 : 0)];  /* 0x1008aa624 */
    goto *(v14_a624);  /* unresolved indirect jump */  /* 0x1008aa62c */
    id r_a638 = objc_msgSend(0x58d20000, 0x429b0000);  /* 0x1008aa638 */
    uint64_t v10_a66c = (0xdce96529 & ~ 0xdddc0c72) | (0xdddc0c72 & ~ 0xdce96529) | ~ 0x24260000 * (0xdce96529 & ~ 0xdddc0c72) | (0xdddc0c72 & ~ 0xdce96529) & ~ 0x24260000;  /* 0x1008aa66c */
    uint64_t v8_a678 = (0xdce96529 & ~ 0xdddc0c72) | (0xdddc0c72 & ~ 0xdce96529) | 0x24260000 madd (0xdce96529 & ~ 0xdddc0c72) | (0xdddc0c72 & ~ 0xdce96529) & 0x24260000;  /* 0x1008aa678 */
    *(uint64_t *)(frame + 0x18ec) = ((v8_a678 | 0xc85d0000) + 0x76190000 < 0xef840000 ? 1 : 0);  /* 0x1008aa6a4 */
    /* 0x1008aa6e4: umull x14, w14, w12 */
    uint64_t v14_a6e8 = (0xd5f64ec8 / 0xba949eb) madd 0x4a60000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aa6e8 */
    *(uint64_t *)(frame + 0x18dc) = (v14_a6e8 == 0xe7da0000 ? 1 : 0);  /* 0x1008aa6f4 */
    if ((v14_a6e8 == 0xe7da0000 ) goto L_1008aa6d0;  /* 0x1008aa704 */
    goto L_1008aa708;  /* 0x1008aa704 */
    *(uint64_t *)(frame + 0x18cc) = (r_a638 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008aa710 */
    if ((r_a638 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008aa724;  /* 0x1008aa720 */
    goto L_1008ab018;  /* 0x1008aa720 */
    id r_a734 = [0x58d20000 base64EncodedStringWithOptions:*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)];  /* 0x1008aa734 */
    uint64_t t_a73c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a734);  /* 0x1008aa73c */
    *(uint64_t *)(frame + 0x144c) = ((0xdf286369 / 0x20d9d27c) ^ 0x40840000 | 0xb3300000 & 0xfbb50000 == 0x4e610000 ? 1 : 0);  /* 0x1008aa79c */
    /* 0x1008aa7cc: umull x15, w14, w11 */
    uint64_t v14_a7d8 = (0x3e92bf9b >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (0x3e92bf9b >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0xc3f34684);  /* 0x1008aa7d8 */
    *(uint64_t *)(frame + 0x143c) = ((0x92f60000 | ~ v14_a7d8) > 0x3b830000 ? 1 : 0);  /* 0x1008aa7e8 */
    if (((0x92f60000 | ~ v14_a7d8) > 0x3b830000 ) goto L_1008aa7fc;  /* 0x1008aa7f8 */
    goto L_1008aa7bc;  /* 0x1008aa7f8 */
    uint64_t t_a800 = sub_1006a7324(t_a73c, @selector(base64EncodedStringWithOptions:), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008aa800 */
    uint64_t t_a808 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a800);  /* 0x1008aa808 */
    *(uint64_t *)(frame + 0x38) = t_a808;  /* 0x1008aa80c */
    /* 0x1008aa834: umull x8, w8, w9 */
    uint64_t v8_a854 = (0x146e046cd >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0x31290000 & ~ (0x146e046cd >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0x31290000 ^ 0x21560000;  /* 0x1008aa854 */
    *(uint64_t *)(frame + 0x140c) = (v8_a854 == 0x98170000 ? 1 : 0);  /* 0x1008aa868 */
    if ((v8_a854 == 0x98170000 ) goto L_1008af63c;  /* 0x1008aa878 */
    goto L_1008af644;  /* 0x1008aa878 */
    *(uint64_t *)(frame + 0x88) = t_a808;  /* 0x1008aa87c */
    _objc_release(t_a73c);  /* 0x1008aa884 */
    /* 0x1008aa8d0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xddc) = ((0x11c907010 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0xefa40000 < 0x64150000 ? 1 : 0);  /* 0x1008aa8f4 */
    *(uint64_t *)(frame + 0xdcc) = 0x1;  /* 0x1008aa940 */
    goto L_1008aa914;  /* dispatch[1] */  /* 0x1008aa950 */
    *(uint64_t *)(frame + 0x88) = dispatch_table_101c35d58[0x1];  /* 0x1008aa954 */
    uint64_t v9_a990 = (0xc026e7da & ~ 0xaeceba22) - (0xaeceba22 & ~ 0xc026e7da) + (0x88cd0000 | ~ (0xc026e7da & ~ 0xaeceba22) - (0xaeceba22 & ~ 0xc026e7da));  /* 0x1008aa990 */
    uint64_t v9_a9c4 = ((v9_a990 madd 0xfbd10000) + (v9_a990 madd 0xfbd10000) ^ 0x5ba50000 - (v9_a990 madd 0xfbd10000) & ~ 0x5ba50000 < 0x4d370000 ? 1 : 0);  /* 0x1008aa9c4 */
    *(uint64_t *)(frame + 0xe2c) = v9_a9c4;  /* 0x1008aa9c8 */
    *(uint64_t *)(frame + 0xe1c) = ((0x9437b69 / 0x97f4e43d) & ~ (0x73880000 ^ (0x9437b69 / 0x97f4e43d)) + 0xbd280000 < 0x6ba90000 ? 1 : 0);  /* 0x1008aaa10 */
    uint64_t v13_aa18 = dispatch_table_101c35d38[((0x9437b69 / 0x97f4e43d) & ~ (0x73880000 ^ (0x9437b69 / 0x97f4e43d)) + 0xbd280000 < 0x6ba90000 ? 1 : 0)];  /* 0x1008aaa18 */
    goto *(v13_aa18);  /* unresolved indirect jump */  /* 0x1008aaa20 */
    *(uint64_t *)(frame + 0x23dc) = 0x1;  /* 0x1008aaa4c */
    goto L_1008aaa64;  /* dispatch[1] */  /* 0x1008aaa60 */
    *(uint64_t *)(frame + 0x23cc) = 0x1;  /* 0x1008aaaa8 */
    goto L_1008a7e4c;  /* dispatch[1] */  /* 0x1008aaab8 */
    id r_aacc = [a3 objectForKeyedSubscript:0x16800000];  /* 0x1008aaacc */
    uint64_t t_aad4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aacc);  /* 0x1008aaad4 */
    *(uint64_t *)(frame + 0x1a5c) = 0x0;  /* 0x1008aab2c */
    *(uint64_t *)(frame + 0x1a4c) = ((0x2e047a3279b00000 & ~ 0x73e0000) != 0xb0f0000 ? 1 : 0);  /* 0x1008aab78 */
    if (((0x2e047a3279b00000 & ~ 0x73e0000) != 0xb0f0000 ) goto L_1008aab8c;  /* 0x1008aab88 */
    goto L_1008aab40;  /* 0x1008aab88 */
    uint64_t t_ab90 = sub_10062cba4(t_aad4, @selector(objectForKeyedSubscript:), 0x16800000, a3, 0x101c353e8, 0x101c354f8);  /* 0x1008aab90 */
    uint64_t t_ab98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ab90);  /* 0x1008aab98 */
    /* 0x1008aabd4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a3c) = ((0xd4a39de5 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) == 0xf0a40000 ? 1 : 0);  /* 0x1008aabec */
    uint64_t v13_ac28 = (0xaaa32953 | ~ 0x2f5ad24b + 0x476fd24b) & ~ 0x78220000 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - (0xaaa32953 | ~ 0x2f5ad24b + 0x476fd24b) ^ 0x78220000;  /* 0x1008aac28 */
    *(uint64_t *)(frame + 0x1a2c) = (v13_ac28 > 0xc31a0000 ? 1 : 0);  /* 0x1008aac34 */
    if ((v13_ac28 > 0xc31a0000 ) goto L_1008aac48;  /* 0x1008aac44 */
    goto L_1008aac08;  /* 0x1008aac44 */
    *(uint64_t *)(frame + 0x1a0c) = ((0xfeffc83e & ~ 0xdea5c83e) + (0x82f50000 | ~ (0xfeffc83e & ~ 0xdea5c83e)) == 0xa3420000 ? 1 : 0);  /* 0x1008aac98 */
    uint64_t v8_aca0 = dispatch_table_101c35578[((0xfeffc83e & ~ 0xdea5c83e) + (0x82f50000 | ~ (0xfeffc83e & ~ 0xdea5c83e)) == 0xa3420000 ? 1 : 0)];  /* 0x1008aaca0 */
    goto *(v8_aca0);  /* unresolved indirect jump */  /* 0x1008aaca8 */
    *(uint64_t *)(frame + 0x88) = t_ab98;  /* 0x1008aacac */
    *(uint64_t *)(frame + 0x158c) = 0x1;  /* 0x1008aad34 */
    goto L_1008aad48;  /* dispatch[1] */  /* 0x1008aad44 */
    _objc_release(t_aad4);  /* 0x1008aad4c */
    uint64_t v8_ad98 = (0x202b0000 & (0x4736be68ed7673b0 | ~ 0xaffb0000) | ~ 0x4736be68bffb73b0) | (0x4736be68ed7673b0 | ~ 0xaffb0000) | ~ 0x4736be68bffb73b0 & ~ 0x202b0000;  /* 0x1008aad98 */
    _objc_release(t_aad4);  /* 0x1008aadb0 */
    *(uint64_t *)(frame + 0x157c) = (v8_ad98 > 0x609d0000 ? 1 : 0);  /* 0x1008aadb4 */
    if ((v8_ad98 > 0x609d0000 ) goto L_1008aae98;  /* 0x1008aadc4 */
    goto L_1008aad50;  /* 0x1008aadc4 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008aadc8 */
    uint64_t v11_ae14 = (0xc0d00000 | ~ 0xf941f1e + 0xf941f1e) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | ~ 0xa9a70000 * (0xc0d00000 | ~ 0xf941f1e + 0xf941f1e) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & ~ 0xa9a70000;  /* 0x1008aae14 */
    uint64_t v9_ae20 = (0xc0d00000 | ~ 0xf941f1e + 0xf941f1e) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | 0xa9a70000 madd (0xc0d00000 | ~ 0xf941f1e + 0xf941f1e) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & 0xa9a70000;  /* 0x1008aae20 */
    *(uint64_t *)(frame + 0x15cc) = (v9_ae20 == 0x9ba30000 ? 1 : 0);  /* 0x1008aae34 */
    *(uint64_t *)(frame + 0x15bc) = ((0x3f7a0000 & ~ (0x0 & ~ 0x3f7a0000)) ^ 0xb3370000 > 0x99a90000 ? 1 : 0);  /* 0x1008aae84 */
    if (((0x3f7a0000 & ~ (0x0 & ~ 0x3f7a0000)) ^ 0xb3370000 > 0x99a90000 ) goto L_1008aae58;  /* 0x1008aae94 */
    goto L_1008aae98;  /* 0x1008aae94 */
    _objc_release(0xaffb0000);  /* 0x1008aae9c */
    goto L_1008ad988;  /* 0x1008aaea0 */
L_1008aaea4:;
    *(uint64_t *)(frame + 0x196c) = 0x0;  /* 0x1008aaf08 */
    goto L_1008aaea4;  /* dispatch[0] */  /* 0x1008aaf18 */
    /* 0x1008aaf50: umull x11, w11, w12 */
    /* 0x1008aaf74: umull x11, w11, w12 */
    uint64_t v11_af78 = (0x37ee0533f451e1c1 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | ~ 0x13780000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aaf78 */
    *(uint64_t *)(frame + 0x194c) = (v11_af78 < 0xa44f0000 ? 1 : 0);  /* 0x1008aaf8c */
    /* 0x1008aafb4: eon w15, w15, w16 */
    uint64_t v15_afd8 = (0x37c00000 & ~ 0x8d607eb6) | (0x8d607eb6 & ~ 0x37c00000) ^ (0x37c00000 & ~ 0x505f0000) | (0x505f0000 & ~ 0x37c00000) | ~ (0x4aac876a | ~ 0x505f0000);  /* 0x1008aafd8 */
    *(uint64_t *)(frame + 0x193c) = ((v15_afd8 madd 0xf720000) < 0x90100000 ? 1 : 0);  /* 0x1008aafe8 */
    if (((v15_afd8 madd 0xf720000) < 0x90100000 ) goto L_1008aafa8;  /* 0x1008aaff8 */
    goto L_1008aaffc;  /* 0x1008aaff8 */
    *(uint64_t *)(frame + 0x192c) = (0 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008ab004 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008ab018;  /* 0x1008ab014 */
    goto L_1008aa58c;  /* 0x1008ab014 */
    *(uint64_t *)(frame + 0x18bc) = 0x1;  /* 0x1008ab078 */
    uint64_t v15_b0bc = (0x7fe21447 | ~ 0xff214a57) & 0xffe35e57 * 0x501f0000 + (0x39730000 & ~ (0x7fe21447 | ~ 0xff214a57) & 0xffe35e57 * 0x501f0000 ^ 0x39730000 - 0x39730000);  /* 0x1008ab0bc */
    *(uint64_t *)(frame + 0x18ac) = ((v15_b0bc - 0xe02e0000) - 0xcee40000 + 0xe02e0000 == 0x8f690000 ? 1 : 0);  /* 0x1008ab0d4 */
    if (((v15_b0bc - 0xe02e0000) - 0xcee40000 + 0xe02e0000 == 0x8f690000 ) goto L_1008ab094;  /* 0x1008ab0e4 */
    goto L_1008ab0e8;  /* 0x1008ab0e4 */
    uint64_t t_b0e8 = sub_1001badf4(0, 0x37c00000 & ~ 0x505f0000, 0x505f0000 & ~ 0x37c00000, a3, 0x101c353e8, 0x101c354f8);  /* 0x1008ab0e8 */
    /* 0x1008ab0f4: svc #0x80 */
    /* 0x1008ab0fc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) goto L_1008ab118;  /* 0x1008ab104 */
L_1008ab108:;
    /* 0x1008ab114: svc #0x80 */
L_1008ab118:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x100837000;  /* 0x1008ab150 */
    *(uint64_t *)(frame + 0x186c) = ((0x75164d31 / 0xf9e892b0) + 0xbec40000 | 0xefee0000 < 0x8b890000 ? 1 : 0);  /* 0x1008ab194 */
    if (((0x75164d31 / 0xf9e892b0) + 0xbec40000 | 0xefee0000 < 0x8b890000 ) goto L_1008a9524;  /* 0x1008ab1b4 */
    goto L_1008a8aac;  /* 0x1008ab1b4 */
L_1008ab1b8:;
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008ab1b8 */
    goto L_1008ab330;  /* 0x1008ab1bc */
L_1008ab1c0:;
    uint64_t t_b1c4 = (uint64_t)_objc_retain(*(uint64_t *)(0x281b0000 + 0x130));  /* 0x1008ab1c4 */
    _objc_retain(*(uint64_t *)(0x281b0000 + 0x130));  /* 0x1008ab1cc */
    *(uint64_t *)(frame + 0x261c) = 0;  /* 0x1008ab1d0 */
    goto *(0x80087a1a008ab1e4);  /* unresolved indirect jump */  /* 0x1008ab1e0 */
    *(uint64_t *)(frame + 0x25fc) = 0x1;  /* 0x1008ab264 */
    goto L_1008ac234;  /* dispatch[1] */  /* 0x1008ab27c */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1008ab284 */
    uint64_t v9_b2b0 = (0x68f8f538 & ~ 0xd6746c59 - 0x68f8f538 + 0xbe8c9961) & ~ 0xaffb0000 * (0xaffb0000 & ~ (0x68f8f538 & ~ 0xd6746c59 - 0x68f8f538 + 0xbe8c9961));  /* 0x1008ab2b0 */
    uint64_t v8_b2bc = (0x68f8f538 & ~ 0xd6746c59 - 0x68f8f538 + 0xbe8c9961) | 0xaffb0000 madd (0x68f8f538 & ~ 0xd6746c59 - 0x68f8f538 + 0xbe8c9961) & 0xaffb0000;  /* 0x1008ab2bc */
    uint64_t v8_b2d8 = (v8_b2bc + 0xd8b40000) & ~ 0x9e130000 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - (v8_b2bc + 0xd8b40000) ^ 0x9e130000;  /* 0x1008ab2d8 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1008ab2f0 */
    *(uint64_t *)(frame + 0xa4c) = (v8_b2d8 == 0xe9970000 ? 1 : 0);  /* 0x1008ab2f4 */
    if ((v8_b2d8 == 0xe9970000 ) goto L_1008ab288;  /* 0x1008ab304 */
    goto L_1008aa500;  /* 0x1008ab304 */
    *(uint64_t *)(frame + 0xa5c) = 0;  /* 0x1008ab318 */
    goto *(0x80087a1a008ab288);  /* unresolved indirect jump */  /* 0x1008ab328 */
    goto L_1008ab1b8;  /* 0x1008ab32c */
L_1008ab330:;
    *(uint64_t *)(frame + 0x95c) = 0x0;  /* 0x1008ab398 */
    goto L_1008adc8c;  /* dispatch[0] */  /* 0x1008ab3b0 */
    *(uint64_t *)(frame + 0x245c) = ((0xa04128 | ~ (0x20b24139 | ~ 0x54a05d2e)) + 0x6efc0000 | 0x8bea0000 < 0x7a590000 ? 1 : 0);  /* 0x1008ab3fc */
    if (((0xa04128 | ~ (0x20b24139 | ~ 0x54a05d2e)) + 0x6efc0000 | 0x8bea0000 < 0x7a590000 ) goto L_1008ab410;  /* 0x1008ab40c */
    goto L_1008ab410;  /* 0x1008ab40c */
    *(uint64_t *)(frame + 0x244c) = ((0x3aa9f771 | ~ 0x90fc1cea) & ~ (0x3aa9f771 & ~ 0x90fc1cea) != 0xe1980000 ? 1 : 0);  /* 0x1008ab440 */
    if (((0x3aa9f771 | ~ 0x90fc1cea) & ~ (0x3aa9f771 & ~ 0x90fc1cea) != 0xe1980000 ) goto L_1008ab454;  /* 0x1008ab450 */
    goto L_1008ab410;  /* 0x1008ab450 */
    *(uint64_t *)(frame + 0x242c) = 0x0;  /* 0x1008ab4b8 */
    /* 0x1008ab4f0: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x241c) = ((0xe3d5041e >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xf530000 & 0x1530000 < 0x53d60000 ? 1 : 0);  /* 0x1008ab508 */
    uint64_t v15_b510 = dispatch_table_101c34f38[((0xe3d5041e >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xf530000 & 0x1530000 < 0x53d60000 ? 1 : 0)];  /* 0x1008ab510 */
    goto *(v15_b510);  /* unresolved indirect jump */  /* 0x1008ab518 */
    uint64_t t_b524 = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0xda5a0000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008ab524 */
    uint64_t t_b52c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b524);  /* 0x1008ab52c */
    *(uint64_t *)(frame + 0x240c) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008ab540 */
    goto *(0x80087a1a008af144);  /* unresolved indirect jump */  /* 0x1008ab550 */
    uint64_t v10_b5a4 = (0xfca06d08 | ~ 0xd52f469c + 0x18e82469c) & 0x890e0000 + (0xfca06d08 | ~ 0xd52f469c + 0x18e82469c) | 0x890e0000 & 0xcb320000;  /* 0x1008ab5a4 */
    *(uint64_t *)(frame + 0x248c) = (v10_b5a4 > 0xd4df0000 ? 1 : 0);  /* 0x1008ab5b8 */
    if ((v10_b5a4 > 0xd4df0000 ) goto L_1008ab628;  /* 0x1008ab5d0 */
    goto L_1008ab5d4;  /* 0x1008ab5d0 */
    uint64_t v12_b600 = (0xa44b84f7 & ~ 0xc6d184f7) * 0x677f0000 & ~ 0x2caf0000 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - (0xa44b84f7 & ~ 0xc6d184f7) * 0x677f0000 ^ 0x2caf0000;  /* 0x1008ab600 */
    *(uint64_t *)(frame + 0x247c) = (v12_b600 < 0xe23e0000 ? 1 : 0);  /* 0x1008ab614 */
    if ((v12_b600 < 0xe23e0000 ) goto L_1008ab3b4;  /* 0x1008ab624 */
    goto L_1008ab628;  /* 0x1008ab624 */
    uint64_t v12_b654 = (0xa44b84f7 & ~ 0xc6d184f7) * 0x677f0000 & ~ 0x2caf0000 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - (0xa44b84f7 & ~ 0xc6d184f7) * 0x677f0000 ^ 0x2caf0000;  /* 0x1008ab654 */
    *(uint64_t *)(frame + 0x247c) = (v12_b654 < 0xe23e0000 ? 1 : 0);  /* 0x1008ab668 */
    if ((v12_b654 < 0xe23e0000 ) goto L_1008ab3b4;  /* 0x1008ab678 */
    goto L_1008ab628;  /* 0x1008ab678 */
    *(uint64_t *)(0x6b710000 + 0x8) = 0x2caf0000;  /* 0x1008ab67c */
    *(uint64_t *)(0x6b710000 + 0x8) = 0x2caf0000;  /* 0x1008ab680 */
    *(uint64_t *)(frame + 0x126c) = 0;  /* 0x1008ab68c */
    goto *(0x80087a1a008ab6a0);  /* unresolved indirect jump */  /* 0x1008ab69c */
    /* 0x1008ab6ec: umull x11, w11, w12 */
    uint64_t v11_b700 = ((0x253e1e9f & ~ 0xaf4c0127) madd 0xa6c40000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) > 0x9ef30000 ? 1 : 0);  /* 0x1008ab700 */
    *(uint64_t *)(frame + 0x124c) = v11_b700;  /* 0x1008ab704 */
    uint64_t v15_b73c = 0x35e70000 & ~ (0x658116ec & ~ 0xeb9c7262) + 0xef750000 - (0xef750000 & (0x658116ec & ~ 0xeb9c7262)) ^ 0x35e70000 - 0x35e70000;  /* 0x1008ab73c */
    uint64_t v15_b750 = (0x658116ec & ~ 0xeb9c7262) + 0xef750000 - (0xef750000 & (0x658116ec & ~ 0xeb9c7262)) + v15_b73c | ~ 0x67020000 * (0x658116ec & ~ 0xeb9c7262) + 0xef750000 - (0xef750000 & (0x658116ec & ~ 0xeb9c7262)) + v15_b73c & ~ 0x67020000;  /* 0x1008ab750 */
    uint64_t v14_b75c = (0x658116ec & ~ 0xeb9c7262) + 0xef750000 - (0xef750000 & (0x658116ec & ~ 0xeb9c7262)) + v15_b73c | 0x67020000 madd (0x658116ec & ~ 0xeb9c7262) + 0xef750000 - (0xef750000 & (0x658116ec & ~ 0xeb9c7262)) + v15_b73c & 0x67020000;  /* 0x1008ab75c */
    *(uint64_t *)(frame + 0x123c) = (v14_b75c > 0x28dd0000 ? 1 : 0);  /* 0x1008ab768 */
    if ((v14_b75c > 0x28dd0000 ) goto L_1008ab718;  /* 0x1008ab778 */
    goto L_1008ab77c;  /* 0x1008ab778 */
    uint64_t t_b780 = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101a25000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008ab780 */
    _objc_retainAutoreleasedReturnValue(t_b780);  /* 0x1008ab788 */
    uint64_t v13_b7e4 = (0x9a0883f69904b55 | ~ 0xb2640000) & 0x9a0883ffbf44b55 | ~ 0x4adc0000 * (0x9a0883f69904b55 | ~ 0xb2640000) & 0x9a0883ffbf44b55 & ~ 0x4adc0000;  /* 0x1008ab7e4 */
    uint64_t v11_b7f0 = (0x9a0883f69904b55 | ~ 0xb2640000) & 0x9a0883ffbf44b55 | 0x4adc0000 madd (0x9a0883f69904b55 | ~ 0xb2640000) & 0x9a0883ffbf44b55 & 0x4adc0000;  /* 0x1008ab7f0 */
    *(uint64_t *)(frame + 0x122c) = ((v11_b7f0 * 0x6120000) == 0xddc70000 ? 1 : 0);  /* 0x1008ab810 */
    if (((v11_b7f0 * 0x6120000) == 0xddc70000 ) goto L_1008af25c;  /* 0x1008ab820 */
    goto L_1008af25c;  /* 0x1008ab820 */
    uint64_t v11_b858 = ((*(uint32_t *)(0x40130000 + 0x65c)) / (*(uint32_t *)(0x6d0000 + 0x660)) + 0xeca70000 | 0x6fa20000 - 0xa6430000 != 0x1ee0000 ? 1 : 0);  /* 0x1008ab858 */
    *(uint64_t *)(frame + 0x103c) = v11_b858;  /* 0x1008ab85c */
    goto *(dispatch_101c35bd8[v11_b858]);  /* table 101c35bd8, 64 entries; first: 0x1008ab824, 0x1008ab870, 0x1008ab8e4, 0x1008ab8e4, 0x1008ab8e4, 0x1008ab92c ... */  /* 0x1008ab86c */
    *(uint64_t *)(frame + 0x101c) = ((0x4b7f9308 / 0x588796c1) + 0xbfc60000 ^ 0x48c00000 | 0x96380000 > 0xf23f0000 ? 1 : 0);  /* 0x1008ab8c4 */
    uint64_t v15_b8fc = (0x79cc4663 | ~ 0xdf4c0922 + 0xdf4c0922) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | 0x9c050000 & ~ 0x4c560000;  /* 0x1008ab8fc */
    uint64_t v16_b900 = (0x79cc4663 | ~ 0xdf4c0922 + 0xdf4c0922) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | 0x9c050000 ^ 0x4c560000;  /* 0x1008ab900 */
    uint64_t v14_b904 = (0x79cc4663 | ~ 0xdf4c0922 + 0xdf4c0922) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | 0x9c050000 + v16_b900;  /* 0x1008ab904 */
    *(uint64_t *)(frame + 0x100c) = ((v14_b904 - v15_b8fc) | 0x37d20000 > 0xe1cc0000 ? 1 : 0);  /* 0x1008ab918 */
    if (((v14_b904 - v15_b8fc) | 0x37d20000 > 0xe1cc0000 ) goto L_1008ab92c;  /* 0x1008ab928 */
    goto L_1008ab8e4;  /* 0x1008ab928 */
    /* 0x1008ab978: umull x10, w10, w11 */
    uint64_t v10_b97c = (0x118b8c8f & ~ 0x65fc0e9a) << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x74778215 madd 0xd50b0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ab97c */
    *(uint64_t *)(frame + 0xfec) = (v10_b97c == 0x8ee30000 ? 1 : 0);  /* 0x1008ab990 */
    if ((v10_b97c == 0x8ee30000 ) goto L_1008af7dc;  /* 0x1008ab9a4 */
    goto L_1008af7e0;  /* 0x1008ab9a4 */
    uint64_t v9_b9e4 = (0xcb61f9b3 & ~ 0x8875cb1e) | ~ (0xcb61f9b3 | ~ 0x8875cb1e) + 0xca850000 - (0xca850000 & ~ (0xcb61f9b3 & ~ 0x8875cb1e) | ~ (0xcb61f9b3 | ~ 0x8875cb1e));  /* 0x1008ab9e4 */
    /* 0x1008ab9f4: umull x9, w9, w10 */
    uint64_t v9_b9f8 = (v9_b9e4 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ab9f8 */
    *(uint64_t *)(frame + 0x1e9c) = ((v9_b9f8 + (v9_b9f8 ^ 0x0 - 0xd1770000)) == 0xf8330000 ? 1 : 0);  /* 0x1008aba24 */
    if (((v9_b9f8 + (v9_b9f8 ^ 0x0 - 0xd1770000)) == 0xf8330000 ) goto L_1008aa41c;  /* 0x1008aba34 */
    goto L_1008aba38;  /* 0x1008aba34 */
    *(uint64_t *)(frame + 0x1e8c) = 0x1;  /* 0x1008aba48 */
    goto L_1008a8a34;  /* dispatch[1] */  /* 0x1008aba58 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008aba60 */
    goto L_1008a895c;  /* 0x1008aba64 */
L_1008aba68:;
    *(uint64_t *)(frame + 0x225c) = (0x101a25000 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008aba70 */
    if ((0x101a25000 == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ) goto L_1008a857c;  /* 0x1008aba80 */
    goto L_1008aba84;  /* 0x1008aba80 */
    uint64_t t_ba8c = sub_1006a51d8(0x101a25000, 0xda420000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008aba8c */
    uint64_t t_ba94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ba8c);  /* 0x1008aba94 */
L_1008abaa0:;
    uint64_t t_baa4 = sub_100720050(0x101a25000, 0xda420000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008abaa4 */
    *(uint64_t *)(frame + 0x216c) = t_baa4;  /* 0x1008abaa8 */
    goto *(dispatch_101c35108[t_baa4]);  /* table 101c35108, 64 entries; first: 0x1008abbac, 0x1008ababc, 0x1008abb50, 0x1008abb50, 0x1008abb50, 0x1008abba4 ... */  /* 0x1008abab8 */
    *(uint64_t *)(frame + 0x215c) = 0x1;  /* 0x1008abb34 */
    /* 0x1008abb64: umull x13, w13, w11 */
    uint64_t v14_bb78 = (0x147268b5d >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | ~ 0xba370000 * (0x147268b5d >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & ~ 0xba370000;  /* 0x1008abb78 */
    uint64_t v13_bb84 = (0x147268b5d >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0xba370000 madd (0x147268b5d >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & 0xba370000;  /* 0x1008abb84 */
    *(uint64_t *)(frame + 0x214c) = (v13_bb84 != 0x37730000 ? 1 : 0);  /* 0x1008abb90 */
    if ((v13_bb84 != 0x37730000 ) goto L_1008abba4;  /* 0x1008abba0 */
    goto L_1008abb50;  /* 0x1008abba0 */
    uint64_t t_bba8 = sub_1005c035c(t_ba94, 0xda420000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008abba8 */
    /* 0x1008abbd4: umull x8, w8, w9 */
    uint64_t v8_bbf4 = ((0xd8c5def7 / 0x6687849d) * 0xa84c0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ^ 0x1d630000 > 0x546d0000 ? 1 : 0);  /* 0x1008abbf4 */
    *(uint64_t *)(frame + 0x206c) = v8_bbf4;  /* 0x1008abbf8 */
    goto *(dispatch_101c35198[v8_bbf4]);  /* table 101c35198, 64 entries; first: 0x1008abc0c, 0x1008abc0c, 0x1008aa2d0, 0x1008abc0c, 0x1008aa364, 0x1008a82fc ... */  /* 0x1008abc08 */
    *(uint64_t *)(frame + 0x205c) = ((0xd3211a00 & ~ 0x85c23ae3) + 0x8edc0000 | 0xca010000 < 0xf20000 ? 1 : 0);  /* 0x1008abc50 */
    if (((0xd3211a00 & ~ 0x85c23ae3) + 0x8edc0000 | 0xca010000 < 0xf20000 ) goto L_1008abc0c;  /* 0x1008abc60 */
    goto L_1008aa2d0;  /* 0x1008abc60 */
    *(uint64_t *)(frame + 0x88) = *(uint64_t *)(0x6b710000 + 0x38);  /* 0x1008abc64 */
    uint64_t v8_bca8 = (0x324301e0 | ~ 0x68e337b3 + 0x68e337b3) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & ~ 0xe1db0000 | ~ (0x324301e0 | ~ 0x68e337b3 + 0x68e337b3) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | ~ 0xe1db0000;  /* 0x1008abca8 */
    /* 0x1008abcb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x20cc) = ((v8_bca8 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0x1daf0000 < 0xac160000 ? 1 : 0);  /* 0x1008abcdc */
    uint64_t v8_bce4 = dispatch_table_101c35158[((v8_bca8 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0x1daf0000 < 0xac160000 ? 1 : 0)];  /* 0x1008abce4 */
    goto *(v8_bce4);  /* unresolved indirect jump */  /* 0x1008abcec */
    _objc_release(t_ba94);  /* 0x1008abcf4 */
    uint64_t v8_bd2c = (0xf1dd0000 & ~ 0x1c400000) | (0x1c400000 & ~ 0xf1dd0000) + (0xf1dd0000 & ~ 0x1c400000) | (0x1c400000 & ~ 0xf1dd0000) ^ 0xcf680000;  /* 0x1008abd2c */
    _objc_release(t_ba94);  /* 0x1008abd48 */
    *(uint64_t *)(frame + 0x20bc) = ((v8_bd2c - (0xf1dd0000 & ~ 0x1c400000) | (0x1c400000 & ~ 0xf1dd0000) & ~ 0xcf680000) < 0x24c0000 ? 1 : 0);  /* 0x1008abd4c */
    uint64_t v8_bd54 = dispatch_table_101c35168[((v8_bd2c - (0xf1dd0000 & ~ 0x1c400000) | (0x1c400000 & ~ 0xf1dd0000) & ~ 0xcf680000) < 0x24c0000 ? 1 : 0)];  /* 0x1008abd54 */
    goto *(v8_bd54);  /* unresolved indirect jump */  /* 0x1008abd5c */
    /* 0x1008abda4: umull x9, w9, w10 */
    uint64_t v9_bda8 = (0xd7d50000 | ~ (0x2c220121 | ~ 0x166b0000)) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008abda8 */
    *(uint64_t *)(frame + 0x209c) = (v9_bda8 > 0x55850000 ? 1 : 0);  /* 0x1008abdbc */
    /* 0x1008abdec: umull x14, w14, w11 */
    uint64_t v14_bdf8 = (0x1dfe9fff >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (0x7a10000 | ~ (0x1dfe9fff >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))));  /* 0x1008abdf8 */
    *(uint64_t *)(frame + 0x208c) = ((v14_bdf8 + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & 0x53700000 != 0xa7bf0000 ? 1 : 0);  /* 0x1008abe0c */
    uint64_t v14_be14 = dispatch_table_101c35188[((v14_bdf8 + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & 0x53700000 != 0xa7bf0000 ? 1 : 0)];  /* 0x1008abe14 */
    goto *(v14_be14);  /* unresolved indirect jump */  /* 0x1008abe1c */
    uint64_t t_be2c = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101a25000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008abe2c */
    _objc_retainAutoreleasedReturnValue(t_be2c);  /* 0x1008abe34 */
    *(uint64_t *)(frame + 0x12ac) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008abe54 */
    goto *(0x80087a1a008acb88);  /* unresolved indirect jump */  /* 0x1008abe64 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x1008abe6c */
    /* 0x1008abec0: umull x10, w10, w11 */
    uint64_t v10_bed4 = ((0x1aebdff8 & ~ 0x49050000 - 0x6edabff0) & 0xb8570000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) > 0x97ce0000 ? 1 : 0);  /* 0x1008abed4 */
    *(uint64_t *)(frame + 0xcdc) = v10_bed4;  /* 0x1008abed8 */
    uint64_t v14_bf18 = (0xeabcf947 | ~ 0xe8dd0000) | ~ (0xe8dd0000 | ~ 0xeabcf947) & ~ 0x9f7e0000 - (0x9f7e0000 & ~ (0xeabcf947 | ~ 0xe8dd0000) | ~ (0xe8dd0000 | ~ 0xeabcf947));  /* 0x1008abf18 */
    *(uint64_t *)(frame + 0xccc) = ((v14_bf18 ^ 0x6d880000) < 0xf8bc0000 ? 1 : 0);  /* 0x1008abf28 */
    if (((v14_bf18 ^ 0x6d880000) < 0xf8bc0000 ) goto L_1008a89e4;  /* 0x1008abf38 */
    goto L_1008abef4;  /* 0x1008abf38 */
    _objc_release(0xcf680000);  /* 0x1008abf40 */
    /* 0x1008abf7c: umull x8, w8, w9 */
    uint64_t v8_bf80 = (0xffffffffdb7fd6c8 & ~ 0xf1dd0000 + 0x4fcd6c8) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008abf80 */
    _objc_release(0xcf680000);  /* 0x1008abf98 */
    *(uint64_t *)(frame + 0x237c) = (v8_bf80 == 0x11560000 ? 1 : 0);  /* 0x1008abf9c */
    if ((v8_bf80 == 0x11560000 ) goto L_1008abf3c;  /* 0x1008abfac */
    goto L_1008aa440;  /* 0x1008abfac */
    uint64_t v8_c008 = ((0xd3c6815 / 0x78bcf7ad) * 0xcc060000 & 0x6b400000 | (0xd3c6815 / 0x78bcf7ad) * 0xcc060000 & ~ 0x7b5b0000 | ~ 0x6f640000 >= 0xe6c00000 ? 1 : 0);  /* 0x1008ac008 */
    *(uint64_t *)(frame + 0x10cc) = v8_c008;  /* 0x1008ac00c */
    goto *(dispatch_101c35b68[v8_c008]);  /* table 101c35b68, 64 entries; first: 0x1008ac020, 0x1008ac020, 0x1008ac020, 0x1008ac078, 0x1008aec70, 0x1008aec70 ... */  /* 0x1008ac01c */
    *(uint64_t *)(frame + 0x10bc) = ((0xf28e2164 & ~ 0xe77381ec - 0xf28e2164 + 0x15fda088) madd 0x97340000 < 0xea540000 ? 1 : 0);  /* 0x1008ac064 */
    if (((0xf28e2164 & ~ 0xe77381ec - 0xf28e2164 + 0x15fda088) madd 0x97340000 < 0xea540000 ) goto L_1008ac078;  /* 0x1008ac074 */
    goto L_1008ac020;  /* 0x1008ac074 */
    uint64_t t_c084 = sub_1001b04a0((v8_bf80 == 0x11560000 ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, 0x101c353e8, 0x101c354f8);  /* 0x1008ac084 */
    uint64_t t_c08c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c084);  /* 0x1008ac08c */
    *(uint64_t *)(frame + 0x10ac) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008ac098 */
    goto *(0x80087a1a008aec70);  /* unresolved indirect jump */  /* 0x1008ac0a8 */
    *(uint64_t *)(frame + 0x88) = t_c08c;  /* 0x1008ac0b0 */
    goto L_1008ad904;  /* 0x1008ac0b4 */
L_1008ac0b8:;
    *(uint64_t *)(0xf1dd0000) = 0x101a25000;  /* 0x1008ac0b8 */
    *(uint64_t *)(0xf1dd0000) = 0x101a25000;  /* 0x1008ac0f8 */
    *(uint64_t *)(frame + 0x12bc) = ((0x5fa6bdd0 / 0x890f7649) ^ 0x5ef90000 | ~ 0x80087a1a008aec70 - 0x101c35b78 > 0x2bb20000 ? 1 : 0);  /* 0x1008ac0fc */
    uint64_t v10_c104 = dispatch_table_101c35a18[((0x5fa6bdd0 / 0x890f7649) ^ 0x5ef90000 | ~ 0x80087a1a008aec70 - 0x101c35b78 > 0x2bb20000 ? 1 : 0)];  /* 0x1008ac104 */
    goto *(v10_c104);  /* unresolved indirect jump */  /* 0x1008ac10c */
    id r_c128 = [t_c08c dictionaryWithObjects:0xf1dd0000 forKeys:t_ba94 count:*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)];  /* 0x1008ac128 */
    uint64_t t_c130 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c128);  /* 0x1008ac130 */
    *(uint64_t *)(frame + 0x20) = t_c130;  /* 0x1008ac134 */
    *(uint64_t *)(frame + 0xfcc) = 0x0;  /* 0x1008ac198 */
    goto L_1008aca24;  /* dispatch[0] */  /* 0x1008ac1b4 */
    *(uint64_t *)(frame + 0x88) = t_c130;  /* 0x1008ac1bc */
    *(uint64_t *)(frame + 0xb9c) = 0x0;  /* 0x1008ac220 */
    goto L_1008aef38;  /* dispatch[0] */  /* 0x1008ac230 */
    uint64_t t_c238 = (uint64_t)_objc_sync_enter(0xda420000, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac238 */
    _objc_retain(*(uint64_t *)(0x7e0c0000 + 0x20));  /* 0x1008ac240 */
    _objc_sync_enter(0, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac244 */
    uint64_t t_c29c = (uint64_t)_objc_sync_enter(0xda420000, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac29c */
    _objc_retain(0xcf680000);  /* 0x1008ac2a8 */
    _objc_sync_enter(0, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac2ac */
    *(uint64_t *)(frame + 0x25ec) = ((0xdaf61244 | t_c08c) madd (0xdaf61244 & t_c08c) | 0xd8420000 > 0x625b0000 ? 1 : 0);  /* 0x1008ac2bc */
    if (((0xdaf61244 | t_c08c) madd (0xdaf61244 & t_c08c) | 0xd8420000 > 0x625b0000 ) goto L_1008ac2d0;  /* 0x1008ac2cc */
    goto L_1008ac234;  /* 0x1008ac2cc */
    *(uint64_t *)(frame + 0x25dc) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x7e0c0000 + 0x40)) + 0x8)) + 0x18);  /* 0x1008ac2d4 */
    goto *(dispatch_101c34e28[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x7e0c0000 + 0x40)) + 0x8)) + 0x18)]);  /* table 101c34e28, 64 entries; first: 0x1008ac2ec, 0x1008ac574, 0x1008ac30c, 0x1008ac574, 0x1008ab554, 0x1008ac370 ... */  /* 0x1008ac2e8 */
    *(uint64_t *)(frame + 0x25ac) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x7e0c0000 + 0x48)) + 0x8)) + 0x18);  /* 0x1008ac2f8 */
    goto *(dispatch_101c34e38[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x7e0c0000 + 0x48)) + 0x8)) + 0x18)]);  /* table 101c34e38, 64 entries; first: 0x1008ac30c, 0x1008ac574, 0x1008ab554, 0x1008ac370, 0x1008af850, 0x1008af848 ... */  /* 0x1008ac308 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x7e0c0000 + 0x48)) + 0x8)) + 0x18) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008ac310 */
    uint64_t t_c318 = (uint64_t)_objc_sync_exit(0xcf680000, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac318 */
    _objc_release(0xcf680000);  /* 0x1008ac320 */
    _os_unfair_lock_lock(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x10207b000, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac32c */
    _os_unfair_lock_unlock(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x10207b000, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac350 */
    *(uint64_t *)(frame + 0x257c) = ((*(uint64_t *)(0x7e0c0000 + 0x50)) == (*(uint64_t *)(0x10207b000 + 0x1d8)) ? 1 : 0);  /* 0x1008ac354 */
    if (((*(uint64_t *)(0x7e0c0000 + 0x50)) == (*(uint64_t *)(0x10207b000 + 0x1d8)) ) goto L_1008ac370;  /* 0x1008ac36c */
    goto L_1008ab554;  /* 0x1008ac36c */
    uint64_t v10_c3d8 = (0x375e0000 & ~ 0xf602c254d7cf0000) | (0xf602c254d7cf0000 & ~ 0x375e0000) ^ 0x64980000 & ~ 0x6ae00000 * (0x375e0000 & ~ 0xf602c254d7cf0000) | (0xf602c254d7cf0000 & ~ 0x375e0000) ^ 0xa600000 & 0x6ae00000;  /* 0x1008ac3d8 */
    uint64_t v10_c3e4 = (0x375e0000 & ~ 0xf602c254d7cf0000) | (0xf602c254d7cf0000 & ~ 0x375e0000) ^ 0x64980000 | 0x6ae00000 madd (0x375e0000 & ~ 0xf602c254d7cf0000) | (0xf602c254d7cf0000 & ~ 0x375e0000) ^ 0x64980000 & 0x6ae00000;  /* 0x1008ac3e4 */
    *(uint64_t *)(frame + 0x24cc) = (v10_c3e4 > 0xa76c0000 ? 1 : 0);  /* 0x1008ac3f8 */
    if ((v10_c3e4 > 0xa76c0000 ) goto L_1008ac414;  /* 0x1008ac410 */
    goto L_1008ac464;  /* 0x1008ac410 */
    /* 0x1008ac448: ccmp x9, x8, #0, ne */
    *(uint64_t *)(frame + 0x24bc) = 0x0;  /* 0x1008ac450 */
    goto L_1008ac464;  /* dispatch[0] */  /* 0x1008ac460 */
    /* 0x1008ac498: ccmp x9, x8, #0, ne */
    *(uint64_t *)(frame + 0x24bc) = 0x0;  /* 0x1008ac4a0 */
    goto L_1008ac464;  /* dispatch[0] */  /* 0x1008ac4b0 */
    *(uint64_t *)(frame + 0x249c) = ((*(uint64_t *)(0x7e0c0000 + 0x58)) == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008ac4b4 */
    uint64_t v8_c4bc = dispatch_table_101c34ed8[((*(uint64_t *)(0x7e0c0000 + 0x58)) == (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0)];  /* 0x1008ac4bc */
    goto *(v8_c4bc);  /* unresolved indirect jump */  /* 0x1008ac4c4 */
    *(uint64_t *)(frame + 0x229c) = ((0x53722f9a | ~ 0x4207e83f + 0x4207e83f) != 0x27c90000 ? 1 : 0);  /* 0x1008ac508 */
    *(uint64_t *)(frame + 0x228c) = ((0x71612c6c / 0x93a4b2e2) | ~ 0x68c70000 - 0x4e2f0000 | 0x63770000 > 0x43fd0000 ? 1 : 0);  /* 0x1008ac544 */
    if (((0x71612c6c / 0x93a4b2e2) | ~ 0x68c70000 - 0x4e2f0000 | 0x63770000 > 0x43fd0000 ) goto L_1008ac558;  /* 0x1008ac554 */
    goto L_1008ac51c;  /* 0x1008ac554 */
    uint64_t v8_c55c = (((0xdaf61244 | t_c08c) madd (0xdaf61244 & t_c08c) | 0xd8420000 > 0x625b0000 ? 1 : 0) < (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) ? 1 : 0);  /* 0x1008ac55c */
    *(uint64_t *)(frame + 0x226c) = v8_c55c;  /* 0x1008ac560 */
    goto *(dispatch_101c35048[v8_c55c]);  /* table 101c35048, 64 entries; first: 0x1008aba68, 0x1008a9624, 0x1008aba84, 0x1008a857c, 0x1008aba84, 0x1008a9640 ... */  /* 0x1008ac570 */
    /* 0x1008ac5b4: umull x8, w8, w9 */
    uint64_t v8_c5b8 = (0x4fd0910c & ~ 0xb428a91b) | ~ (0x4fd0910c | ~ 0xb428a91b) | 0x7d580000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ac5b8 */
    *(uint64_t *)(frame + 0x256c) = ((0x19210000 & ~ v8_c5b8) | (v8_c5b8 & ~ 0x19210000) == 0x49550000 ? 1 : 0);  /* 0x1008ac5e0 */
    if (((0x19210000 & ~ v8_c5b8) | (v8_c5b8 & ~ 0x19210000) == 0x49550000 ) goto L_1008af848;  /* 0x1008ac5f0 */
    goto L_1008af850;  /* 0x1008ac5f0 */
    uint64_t v8_c638 = ((0x6b550000 & ~ (0xb599ca72 & ~ 0x3a9b4865)) + 0x94d40000 - (0x6b550000 & ~ (0xb599ca72 & ~ 0x3a9b4865)) & 0x94d40000 == 0xe08c0000 ? 1 : 0);  /* 0x1008ac638 */
    *(uint64_t *)(frame + 0xe9c) = v8_c638;  /* 0x1008ac63c */
    goto *(dispatch_101c35ce8[v8_c638]);  /* table 101c35ce8, 64 entries; first: 0x1008ac65c, 0x1008ac654, 0x1008a8190, 0x1008ac65c, 0x1008a81fc, 0x1008a81f4 ... */  /* 0x1008ac650 */
    _objc_sync_exit(((0xdaf61244 | t_c08c) madd (0xdaf61244 & t_c08c) | 0xd8420000 > 0x625b0000 ? 1 : 0), @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac658 */
    /* 0x1008ac684: umull x8, w8, w9 */
    _objc_sync_exit(((0xdaf61244 | t_c08c) madd (0xdaf61244 & t_c08c) | 0xd8420000 > 0x625b0000 ? 1 : 0), @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000);  /* 0x1008ac6ac */
    *(uint64_t *)(frame + 0xe8c) = ((0x426cd4ea79dfe673 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0x94dc0000 > 0x7aa60000 ? 1 : 0);  /* 0x1008ac6b0 */
    uint64_t v8_c6b8 = dispatch_table_101c35cf8[((0x426cd4ea79dfe673 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0x94dc0000 > 0x7aa60000 ? 1 : 0)];  /* 0x1008ac6b8 */
    goto *(v8_c6b8);  /* unresolved indirect jump */  /* 0x1008ac6c0 */
    uint64_t t_c6c4 = sub_101043344(0, @selector(dictionaryWithObjects:forKeys:count:), 0xf1dd0000, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ac6c4 */
    uint64_t t_c6cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c6c4);  /* 0x1008ac6cc */
    *(uint64_t *)(frame + 0x138c) = 0x0;  /* 0x1008ac748 */
    uint64_t v15_c788 = (0xf1c40000 & ~ 0xb26bce38) | (0xb26bce38 & ~ 0xf1c40000) ^ (0xf1c40000 & ~ 0x35093994) | (0x35093994 & ~ 0xf1c40000) | ~ (0xb26bce38 | ~ 0x35093994);  /* 0x1008ac788 */
    uint64_t v15_c7a4 = (v15_c788 & ~ 0x85120000) - (0x85120000 & ~ v15_c788) + (0x8fe90000 & ~ (v15_c788 & ~ 0x85120000) - (0x85120000 & ~ v15_c788) ^ 0x8fe90000 - 0x8fe90000);  /* 0x1008ac7a4 */
    *(uint64_t *)(frame + 0x137c) = ((v15_c7a4 | 0x38660000) madd (v15_c7a4 & 0x38660000) > 0xa2120000 ? 1 : 0);  /* 0x1008ac7cc */
    if (((v15_c7a4 | 0x38660000) madd (v15_c7a4 & 0x38660000) > 0xa2120000 ) goto L_1008ac75c;  /* 0x1008ac7dc */
    goto L_1008a829c;  /* 0x1008ac7dc */
    *(uint64_t *)(frame + 0x88) = (0xf1c40000 & ~ 0x35093994) | (0x35093994 & ~ 0xf1c40000);  /* 0x1008ac7e0 */
    /* 0x1008ac81c: umull x8, w8, w9 */
    uint64_t v8_c820 = (0xbd69db39 & ~ 0x234b5f7d) - (0x234b5f7d & ~ 0xbd69db39) | ~ 0xd7f50000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ac820 */
    *(uint64_t *)(frame + 0xd5c) = ((v8_c820 * 0x97c30000) == 0x2a860000 ? 1 : 0);  /* 0x1008ac840 */
    *(uint64_t *)(frame + 0xd4c) = 0;  /* 0x1008ac844 */
    goto *(0x80087a1a008aa500);  /* unresolved indirect jump */  /* 0x1008ac854 */
    *(uint64_t *)(frame + 0x1c0c) = 0x0;  /* 0x1008ac900 */
    goto L_1008ac914;  /* dispatch[0] */  /* 0x1008ac910 */
    *(uint64_t *)(frame + 0x1bfc) = ((0xfffdc428 & ~ 0x8b88c428) > 0xb6850000 ? 1 : 0);  /* 0x1008ac958 */
    if (((0xfffdc428 & ~ 0x8b88c428) > 0xb6850000 ) goto L_1008ac914;  /* 0x1008ac968 */
    goto L_1008aa0d0;  /* 0x1008ac968 */
    *(uint64_t *)(frame + 0x88) = (0xf1c40000 & ~ 0x35093994) | (0x35093994 & ~ 0xf1c40000);  /* 0x1008ac96c */
    *(uint64_t *)(frame + 0x1d3c) = ((0x3fdf0c13 / 0x29b768f5) | 0x18040000 & 0x19b60000 != 0x6db50000 ? 1 : 0);  /* 0x1008ac9c0 */
    *(uint64_t *)(frame + 0x1d2c) = ((0x3d94c94 & ~ 0x141e0000) - 0x14060000 | ~ 0x77090000 > 0x47c50000 ? 1 : 0);  /* 0x1008aca10 */
    if (((0x3d94c94 & ~ 0x141e0000) - 0x14060000 | ~ 0x77090000 > 0x47c50000 ) goto L_1008ad988;  /* 0x1008aca20 */
    goto L_1008ac9e0;  /* 0x1008aca20 */
    _objc_release(0x6f620000);  /* 0x1008aca28 */
    _objc_release(t_c6cc);  /* 0x1008aca30 */
    _objc_release(0xcf680000);  /* 0x1008aca38 */
    _objc_release(((0x426cd4ea79dfe673 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0x94dc0000 > 0x7aa60000 ? 1 : 0));  /* 0x1008aca40 */
    _objc_release(0xda420000);  /* 0x1008aca48 */
    _objc_release(*(uint64_t *)(frame + 0x48));  /* 0x1008aca50 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008aca58 */
    _objc_release(0xda420000);  /* 0x1008aca60 */
    uint64_t v8_ca98 = (0x401d0020 & ~ 0x31bf0000) - (0x31bf0000 & ~ 0x401d0020) * 0x3faf0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aca98 */
    /* 0x1008acaa4: umull x8, w8, w9 */
    _objc_release(0x6f620000);  /* 0x1008acac0 */
    _objc_release(t_c6cc);  /* 0x1008acac8 */
    _objc_release(0xcf680000);  /* 0x1008acad0 */
    _objc_release(((0x426cd4ea79dfe673 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0x94dc0000 > 0x7aa60000 ? 1 : 0));  /* 0x1008acad8 */
    _objc_release(0xda420000);  /* 0x1008acae0 */
    _objc_release(*(uint64_t *)(frame + 0x48));  /* 0x1008acae8 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x1008acaf0 */
    _objc_release(0xda420000);  /* 0x1008acaf8 */
    *(uint64_t *)(frame + 0xfbc) = ((v8_ca98 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x488f0000 ? 1 : 0);  /* 0x1008acb04 */
    if (((v8_ca98 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x488f0000 ) goto L_1008aca24;  /* 0x1008acb14 */
    goto L_1008acb18;  /* 0x1008acb14 */
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)((0xf1c40000 & ~ 0x35093994) | (0x35093994 & ~ 0xf1c40000) + 0x28);  /* 0x1008acb18 */
    *(uint64_t *)(frame + 0x50) = 0x488f0000;  /* 0x1008acb18 */
    /* 0x1008acb2c: pacda x8, x9 */
    *(uint64_t *)(frame + 0xf9c) = ((0x3b29e42d & ~ 0x54bf9d52) | (0x54bf9d52 & ~ 0x3b29e42d) == 0xef380000 ? 1 : 0);  /* 0x1008acb64 */
    if (((0x3b29e42d & ~ 0x54bf9d52) | (0x54bf9d52 & ~ 0x3b29e42d) == 0xef380000 ) goto L_1008af1a8;  /* 0x1008acb80 */
    goto L_1008af1c4;  /* 0x1008acb80 */
    *(uint64_t *)(0x6f620000 + 0x8) = 0;  /* 0x1008acb84 */
    uint64_t v12_cbac = (0x6f0c289441d4830b | ~ (*(uint64_t *)(0x101930000 + 0xe68))) * (0x6f0c289441d4830b & ~ (*(uint64_t *)(0x101930000 + 0xe68)));  /* 0x1008acbac */
    uint64_t v11_cbb8 = (0x6f0c289441d4830b | (*(uint64_t *)(0x101930000 + 0xe68))) madd (0x6f0c289441d4830b & (*(uint64_t *)(0x101930000 + 0xe68)));  /* 0x1008acbb8 */
    *(uint64_t *)(0x6f620000 + 0x8) = 0;  /* 0x1008acbcc */
    *(uint64_t *)(frame + 0x129c) = (v11_cbb8 < 0x35600000 ? 1 : 0);  /* 0x1008acbd0 */
    if ((v11_cbb8 < 0x35600000 ) goto L_1008acbe4;  /* 0x1008acbe0 */
    goto L_1008acb84;  /* 0x1008acbe0 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008acbe4 */
    uint64_t v8_cc30 = ((0x564b3720 / 0x7dc37c54) madd 0x686d0000 + 0xb5bf0000 - (0x564b3720 / 0x7dc37c54) madd 0x686d0000 & 0xb5bf0000 < 0xf71b0000 ? 1 : 0);  /* 0x1008acc30 */
    *(uint64_t *)(frame + 0x127c) = v8_cc30;  /* 0x1008acc34 */
    goto *(dispatch_101c35a48[v8_cc30]);  /* table 101c35a48, 64 entries; first: 0x1008ab67c, 0x1008acc4c, 0x1008ab6a0, 0x1008ab67c, 0x1008ab718, 0x1008ab718 ... */  /* 0x1008acc48 */
    *(uint64_t *)(((0x426cd4ea79dfe673 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0x94dc0000 > 0x7aa60000 ? 1 : 0) + 0x8) = t_a808;  /* 0x1008acc4c */
    uint64_t v0_cc54 = ((v8_ca98 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x488f0000 ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008acc54 */
    *(uint64_t *)(frame + 0x126c) = 0;  /* 0x1008acc58 */
    goto *(0x80087a1a008ab6a0);  /* unresolved indirect jump */  /* 0x1008acc68 */
    uint64_t t_cc6c = sub_100017070(v0_cc54, 0xf1c40000 & ~ 0x35093994, 0x35093994 & ~ 0xf1c40000, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008acc6c */
    uint64_t t_cc74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cc6c);  /* 0x1008acc74 */
    *(uint64_t *)(frame + 0x30) = t_cc74;  /* 0x1008acc78 */
    /* 0x1008acca8: umull x10, w9, w10 */
    uint64_t v9_ccb4 = (0x3be0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (0x3be0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x195d484c1);  /* 0x1008accb4 */
    uint64_t v11_ccdc = (v9_ccb4 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0xd77f0000 | ~ 0x801d0000 * (v9_ccb4 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0xd77f0000 & ~ 0x801d0000;  /* 0x1008accdc */
    uint64_t v9_cce8 = (v9_ccb4 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0xd77f0000 | 0x801d0000 madd (v9_ccb4 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0xd77f0000 & 0x801d0000;  /* 0x1008acce8 */
    *(uint64_t *)(frame + 0x13ac) = (v9_cce8 > 0x530a0000 ? 1 : 0);  /* 0x1008accfc */
    *(uint64_t *)(frame + 0x139c) = ((0x36540000 | ~ 0x8ea1bfb8c1442eff + 0x8ea1bfb8c1442eff) madd 0x4c690000 > 0x95220000 ? 1 : 0);  /* 0x1008acd58 */
    uint64_t v14_cd60 = dispatch_table_101c35978[((0x36540000 | ~ 0x8ea1bfb8c1442eff + 0x8ea1bfb8c1442eff) madd 0x4c690000 > 0x95220000 ? 1 : 0)];  /* 0x1008acd60 */
    goto *(v14_cd60);  /* unresolved indirect jump */  /* 0x1008acd68 */
    *(uint64_t *)(frame + 0x88) = t_cc74;  /* 0x1008acd6c */
    uint64_t v8_cdc8 = ((0xb1110000 & ~ 0xd35f0000 - 0x1135f0000) + (0xb1110000 & ~ 0xd35f0000 - 0x1135f0000) & 0x48640000 - 0x48640000 < 0x56cb0000 ? 1 : 0);  /* 0x1008acdc8 */
    *(uint64_t *)(frame + 0xd9c) = v8_cdc8;  /* 0x1008acdcc */
    *(uint64_t *)(frame + 0xd8c) = 0;  /* 0x1008acdd0 */
    goto *(0x80087a1a008acde4);  /* unresolved indirect jump */  /* 0x1008acde0 */
    goto L_1008aa508;  /* 0x1008acde4 */
L_1008acde8:;
    uint64_t v9_ce10 = (0xa0190000 & ~ (0x8f1e9d6e | ~ 0x55a95781 + 0x55a95781) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | ~ 0x80087a1a008acde4;  /* 0x1008ace10 */
    *(uint64_t *)(frame + 0x1f0c) = ((v9_ce10 + 0xba910000) > 0x9a140000 ? 1 : 0);  /* 0x1008ace34 */
    if (((v9_ce10 + 0xba910000) > 0x9a140000 ) goto L_1008ace48;  /* 0x1008ace44 */
    goto L_1008acde8;  /* 0x1008ace44 */
    *(uint64_t *)(frame + 0x1eec) = 0x1;  /* 0x1008acea0 */
    /* 0x1008acedc: umull x14, w14, w10 */
    uint64_t v14_cee0 = (0x2917b010 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008acee0 */
    *(uint64_t *)(frame + 0x1edc) = ((v14_cee0 + 0xdca10000) ^ 0xc2cd0000 > 0xb5a80000 ? 1 : 0);  /* 0x1008acef4 */
    if (((v14_cee0 + 0xdca10000) ^ 0xc2cd0000 > 0xb5a80000 ) goto L_1008acecc;  /* 0x1008acf04 */
    goto L_1008acf08;  /* 0x1008acf04 */
    id r_cf10 = [r_88d0 addEntriesFromDictionary:a3];  /* 0x1008acf10 */
    uint64_t t_cf18 = sub_100257698(r_88d0, @selector(addEntriesFromDictionary:), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008acf18 */
    uint64_t v12_cf78 = (0xf993a74b / 0x7af12102) * 0xeb150000 | ~ 0x16f90000 & ~ 0x57370000 * (0xf993a74b / 0x7af12102) * 0xeb150000 | ~ 0x16f90000 & 0x57370000;  /* 0x1008acf78 */
    uint64_t v11_cf84 = (0x57370000 | ~ (0xf993a74b / 0x7af12102) * 0xeb150000 | ~ 0x16f90000) madd (0x57370000 & ~ (0xf993a74b / 0x7af12102) * 0xeb150000 | ~ 0x16f90000);  /* 0x1008acf84 */
    *(uint64_t *)(frame + 0x1ecc) = (v11_cf84 != 0x16b20000 ? 1 : 0);  /* 0x1008acf98 */
    uint64_t v14_cfc8 = (0x15d93f85 | ~ 0x8ed27bb7 + 0x1059e7bb7) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | 0xd0bb0000 + 0x666b0000;  /* 0x1008acfc8 */
    *(uint64_t *)(frame + 0x1ebc) = (v14_cfc8 < 0x51570000 ? 1 : 0);  /* 0x1008acfd4 */
    if ((v14_cfc8 < 0x51570000 ) goto L_1008acfac;  /* 0x1008acfe4 */
    goto L_1008acfe8;  /* 0x1008acfe4 */
    *(uint64_t *)(frame + 0x1eac) = t_cf18;  /* 0x1008acfe8 */
    goto *(dispatch_101c352d8[t_cf18]);  /* table 101c352d8, 64 entries; first: 0x1008ab9a8, 0x1008acffc, 0x1008aba38, 0x1008aa41c, 0x1008aa41c, 0x1008a8a34 ... */  /* 0x1008acff8 */
    uint64_t v8_cffc = *(uint8_t *)(((0x426cd4ea79dfe673 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) * 0x94dc0000 > 0x7aa60000 ? 1 : 0) + 0x60);  /* 0x1008acffc */
    *(uint64_t *)(frame + 0x1c7c) = v8_cffc;  /* 0x1008ad000 */
    goto *(dispatch_101c353e8[v8_cffc]);  /* table 101c353e8, 64 entries; first: 0x1008ad014, 0x1008ad0a4, 0x1008ae324, 0x1008ae324, 0x1008ad864, 0x1008ae324 ... */  /* 0x1008ad010 */
    *(uint64_t *)(frame + 0x1c6c) = ((0x11eb3d0259a60000 | ~ 0xcb820000) > 0x3d0a0000 ? 1 : 0);  /* 0x1008ad090 */
    if (((0x11eb3d0259a60000 | ~ 0xcb820000) > 0x3d0a0000 ) goto L_1008ae324;  /* 0x1008ad0a0 */
    goto L_1008ae324;  /* 0x1008ad0a0 */
    *(uint64_t *)(frame + 0x1afc) = 0x0;  /* 0x1008ad0e4 */
    goto L_1008ad0f8;  /* dispatch[0] */  /* 0x1008ad0f4 */
    uint64_t v10_d128 = (0x7a880ee8 & ~ 0xab190000) - (0xab190000 & ~ 0x7a880ee8) + 0xa82a0000 + (0xffe30000 | ~ (0x7a880ee8 & ~ 0xab190000) - (0xab190000 & ~ 0x7a880ee8) + 0xa82a0000);  /* 0x1008ad128 */
    *(uint64_t *)(frame + 0x1aec) = (v10_d128 == 0x506a0000 ? 1 : 0);  /* 0x1008ad13c */
    if ((v10_d128 == 0x506a0000 ) goto L_1008ad0f8;  /* 0x1008ad14c */
    goto L_1008ad150;  /* 0x1008ad14c */
    *(uint64_t *)(frame + 0x1acc) = 0x0;  /* 0x1008ad1b0 */
    uint64_t v16_d224 = (0xee600000 & ~ 0xbafe0fa000000000) | (0xbafe0fa000000000 & ~ 0xee600000) ^ (0xee600000 & ~ 0x1eef0000) | (0x1eef0000 & ~ 0xee600000);  /* 0x1008ad224 */
    *(uint64_t *)(frame + 0x1abc) = (v16_d224 < 0xf6140000 ? 1 : 0);  /* 0x1008ad230 */
    if ((v16_d224 < 0xf6140000 ) goto L_1008ad244;  /* 0x1008ad240 */
    goto L_1008ad1cc;  /* 0x1008ad240 */
    uint64_t t_d24c = sub_1001b04a0(t_c6cc + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ad24c */
    uint64_t t_d254 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d24c);  /* 0x1008ad254 */
    *(uint64_t *)(frame + 0x1aac) = 0x0;  /* 0x1008ad298 */
    uint64_t v15_d2d4 = (0x3e3a0000 & ~ 0x16d01e6ac) | (0x16d01e6ac & ~ 0x3e3a0000) ^ (0x3e3a0000 & ~ 0x3c550000) | (0x3c550000 & ~ 0x3e3a0000) & ~ 0x70aa0000;  /* 0x1008ad2d4 */
    uint64_t v16_d2d8 = (0x3e3a0000 & ~ 0x16d01e6ac) | (0x16d01e6ac & ~ 0x3e3a0000) ^ (0x3e3a0000 & ~ 0x3c550000) | (0x3c550000 & ~ 0x3e3a0000) | ~ 0x70aa0000;  /* 0x1008ad2d8 */
    uint64_t v16_d2e4 = (0x3e3a0000 & ~ 0x16d01e6ac) | (0x16d01e6ac & ~ 0x3e3a0000) ^ (0x3e3a0000 & ~ 0x3c550000) | (0x3c550000 & ~ 0x3e3a0000) & 0x70aa0000;  /* 0x1008ad2e4 */
    uint64_t v14_d2e8 = (0x3e3a0000 & ~ 0x16d01e6ac) | (0x16d01e6ac & ~ 0x3e3a0000) ^ (0x3e3a0000 & ~ 0x3c550000) | (0x3c550000 & ~ 0x3e3a0000) | 0x70aa0000;  /* 0x1008ad2e8 */
    *(uint64_t *)(frame + 0x1a9c) = ((v14_d2e8 madd v16_d2e4) == 0xc6200000 ? 1 : 0);  /* 0x1008ad2f8 */
    if (((v14_d2e8 madd v16_d2e4) == 0xc6200000 ) goto L_1008ad2ac;  /* 0x1008ad308 */
    goto L_1008aaabc;  /* 0x1008ad308 */
    *(uint64_t *)(frame + 0x88) = t_d254;  /* 0x1008ad30c */
    *(uint64_t *)(frame + 0x160c) = *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000);  /* 0x1008ad318 */
    /* 0x1008ad348: umull x13, w13, w11 */
    uint64_t v13_d354 = ((0x292439a5 / 0xccc23c5c) ^ 0x9bbc0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) != 0xa0490000 ? 1 : 0);  /* 0x1008ad354 */
    *(uint64_t *)(frame + 0x15fc) = v13_d354;  /* 0x1008ad358 */
    goto *(dispatch_101c35858[v13_d354]);  /* table 101c35858, 64 entries; first: 0x1008ad338, 0x1008ad988, 0x1008aae58, 0x1008aae58, 0x1008aae98, 0x1008aae58 ... */  /* 0x1008ad368 */
    uint64_t v13_d3a0 = (0x101a25000 | ~ 0xffffffffa3ea3479 + 0x44333479) - 0x101a25000 - 0xa0490000 + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ad3a0 */
    *(uint64_t *)(frame + 0x1c2c) = (v13_d3a0 > 0xcd750000 ? 1 : 0);  /* 0x1008ad3b8 */
    if ((v13_d3a0 > 0xcd750000 ) goto L_1008ac858;  /* 0x1008ad3c8 */
    goto L_1008ad36c;  /* 0x1008ad3c8 */
    *(uint64_t *)(frame + 0x88) = t_d254;  /* 0x1008ad3d0 */
    *(uint64_t *)(frame + 0xbdc) = ((0xa42c9dc7 & ~ 0xaf54fa4b) | (0xaf54fa4b & ~ 0xa42c9dc7) * 0xc610000 & 0x92b50000 + 0x97cf0000 > 0x8c5d0000 ? 1 : 0);  /* 0x1008ad424 */
    *(uint64_t *)(frame + 0xbcc) = 0x0;  /* 0x1008ad478 */
    goto L_1008aa3b4;  /* dispatch[0] */  /* 0x1008ad488 */
    uint64_t v9_d4c8 = (0x5efd7fa7 & ~ 0x46906b87) ^ 0x21210000 & 0x71650000 & ~ 0x101a25000 - (0x101a25000 & ~ (0x5efd7fa7 & ~ 0x46906b87) ^ 0x21210000 & 0x71650000);  /* 0x1008ad4c8 */
    *(uint64_t *)(frame + 0x117c) = (v9_d4c8 == 0x88dc0000 ? 1 : 0);  /* 0x1008ad4dc */
    if ((v9_d4c8 == 0x88dc0000 ) goto L_1008ad48c;  /* 0x1008ad4ec */
    goto L_1008ad4f0;  /* 0x1008ad4ec */
    /* 0x1008ad530: umull x10, w10, w11 */
    uint64_t v10_d534 = (0x7f0b0000 & ~ 0x91585411a438a) | (0x91585411a438a & ~ 0x7f0b0000) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ad534 */
    *(uint64_t *)(frame + 0x115c) = ((v10_d534 * 0xda5c0000) == 0x690b0000 ? 1 : 0);  /* 0x1008ad554 */
    if (((v10_d534 * 0xda5c0000) == 0x690b0000 ) goto L_1008ad56c;  /* 0x1008ad568 */
    goto L_1008ad570;  /* 0x1008ad568 */
    *(uint64_t *)(0x6f620000 + 0x20) = *(uint64_t *)(frame + 0x18);  /* 0x1008ad56c */
    *(uint64_t *)(0x6f620000 + 0x20) = *(uint64_t *)(frame + 0x18);  /* 0x1008ad5c4 */
    *(uint64_t *)(frame + 0x114c) = ((0x115049cb1 & ~ 0xb4e00000 - 0x2b6e93962) & 0xae700000 + 0xbbe70000 > 0x9b170000 ? 1 : 0);  /* 0x1008ad5c8 */
    if (((0x115049cb1 & ~ 0xb4e00000 - 0x2b6e93962) & 0xae700000 + 0xbbe70000 > 0x9b170000 ) goto L_1008ad570;  /* 0x1008ad5d8 */
    goto L_1008ad5dc;  /* 0x1008ad5d8 */
    uint64_t t_d5e0 = sub_1006a7324(0xda420000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ad5e0 */
    uint64_t t_d5e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d5e0);  /* 0x1008ad5e8 */
    *(uint64_t *)(frame + 0x10) = t_d5e8;  /* 0x1008ad5ec */
    uint64_t v14_d640 = (0x1facc6f1 | ~ 0xc62f894e) | ~ (0xc62f894e | ~ 0x1facc6f1) & ~ 0x15e10000 * (0x15e10000 & ~ (0x1facc6f1 | ~ 0xc62f894e) | ~ (0xc62f894e | ~ 0x1facc6f1));  /* 0x1008ad640 */
    uint64_t v12_d64c = (0x1facc6f1 | ~ 0xc62f894e) | ~ (0xc62f894e | ~ 0x1facc6f1) | 0x15e10000 madd (0x1facc6f1 | ~ 0xc62f894e) | ~ (0xc62f894e | ~ 0x1facc6f1) & 0x15e10000;  /* 0x1008ad64c */
    *(uint64_t *)(frame + 0x112c) = ((v12_d64c + 0x48360000) - (v12_d64c & 0x48360000) | 0xf1370000 > 0xa1210000 ? 1 : 0);  /* 0x1008ad680 */
    if (((v12_d64c + 0x48360000) - (v12_d64c & 0x48360000) | 0xf1370000 > 0xa1210000 ) goto L_1008ad694;  /* 0x1008ad690 */
    goto L_1008ad694;  /* 0x1008ad690 */
    *(uint64_t *)(frame + 0x111c) = ((0x38e5abe232f80000 & ~ 0x38e5abe2c9750000) - 0x615d0000 + 0x637c0000 != 0x2d1c0000 ? 1 : 0);  /* 0x1008ad6e8 */
    if (((0x38e5abe232f80000 & ~ 0x38e5abe2c9750000) - 0x615d0000 + 0x637c0000 != 0x2d1c0000 ) goto L_1008a8a10;  /* 0x1008ad6f8 */
    goto L_1008ad694;  /* 0x1008ad6f8 */
    *(uint64_t *)(frame + 0x88) = t_d5e8;  /* 0x1008ad700 */
    goto L_1008ad90c;  /* 0x1008ad704 */
L_1008ad708:;
    *(uint64_t *)(frame + 0x88) = t_d5e8;  /* 0x1008ad708 */
    *(uint64_t *)(frame + 0x148c) = 0x1;  /* 0x1008ad74c */
    /* 0x1008ad774: umull x14, w14, w12 */
    uint64_t v14_d784 = (0xd73fdabf >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0x24280000 - (0x24280000 & (0xd73fdabf >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))));  /* 0x1008ad784 */
    *(uint64_t *)(frame + 0x147c) = ((v14_d784 + 0xd1300000) - (0xd1300000 & v14_d784) < 0x79170000 ? 1 : 0);  /* 0x1008ad79c */
    if (((v14_d784 + 0xd1300000) - (0xd1300000 & v14_d784) < 0x79170000 ) goto L_1008ad768;  /* 0x1008ad7ac */
    goto L_1008ad81c;  /* 0x1008ad7ac */
    _objc_release(t_a808);  /* 0x1008ad7b4 */
    _objc_release(t_a808);  /* 0x1008ad804 */
    *(uint64_t *)(frame + 0xa0c) = ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0);  /* 0x1008ad808 */
    if (((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ) goto L_1008ad7b0;  /* 0x1008ad818 */
    goto L_1008ad81c;  /* 0x1008ad818 */
    *(uint64_t *)(frame + 0x9ec) = 0x0;  /* 0x1008ad850 */
    goto L_1008af6a8;  /* dispatch[0] */  /* 0x1008ad860 */
    uint64_t v13_d8b8 = (0xb0d30000 & ~ (0x7a947539 | ~ 0xdeaf11b7 + 0xdeaf11b7) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | (0x7a947539 | ~ 0xdeaf11b7 + 0xdeaf11b7) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & ~ 0xb0d30000;  /* 0x1008ad8b8 */
    uint64_t v13_d8ec = ((v13_d8b8 | 0xd1ec0000) + (v13_d8b8 | 0xd1ec0000) ^ 0x76b30000 - (v13_d8b8 | 0xd1ec0000) & ~ 0x76b30000 == 0x91480000 ? 1 : 0);  /* 0x1008ad8ec */
    *(uint64_t *)(frame + 0x1c3c) = v13_d8ec;  /* 0x1008ad8f0 */
    goto *(dispatch_101c35418[v13_d8ec]);  /* table 101c35418, 64 entries; first: 0x1008ad36c, 0x1008ad36c, 0x1008ad36c, 0x1008ac858, 0x1008ac914, 0x1008ac914 ... */  /* 0x1008ad900 */
L_1008ad904:;
    _objc_release(t_d5e8);  /* 0x1008ad908 */
L_1008ad90c:;
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x1008ad910 */
    goto L_1008a8954;  /* 0x1008ad914 */
L_1008ad918:;
    _objc_release(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008ad91c */
    _objc_release(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008ad970 */
    *(uint64_t *)(frame + 0x97c) = 0x0;  /* 0x1008ad974 */
    goto L_1008ab330;  /* dispatch[0] */  /* 0x1008ad984 */
L_1008ad988:;
    /* 0x1008ad9d8: umull x8, w8, w9 */
    uint64_t v8_d9dc = (0x1ff8367a & ~ 0x6265ceba - 0x9d962f3a) | 0x6feb0000 + 0x10650000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ad9dc */
    *(uint64_t *)(frame + 0x98c) = (v8_d9dc < 0x1dac0000 ? 1 : 0);  /* 0x1008ad9f0 */
    if ((v8_d9dc < 0x1dac0000 ) goto L_1008ad920;  /* 0x1008ada04 */
    goto L_1008ad918;  /* 0x1008ada04 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x30));  /* 0x1008ada0c */
    uint64_t v9_da48 = (t_c6cc & ~ 0x9f36f8ec) | (0x9f36f8ec & ~ t_c6cc) ^ (t_c6cc & ~ 0x6b630d2d) | (0x6b630d2d & ~ t_c6cc) & 0xd3ee0000 & ~ 0xbd6f0000;  /* 0x1008ada48 */
    uint64_t v10_da4c = (t_c6cc & ~ 0x9f36f8ec) | (0x9f36f8ec & ~ t_c6cc) ^ (t_c6cc & ~ 0x6b630d2d) | (0x6b630d2d & ~ t_c6cc) & 0xd3ee0000 | ~ 0xbd6f0000;  /* 0x1008ada4c */
    uint64_t v10_da58 = (t_c6cc & ~ 0x9f36f8ec) | (0x9f36f8ec & ~ t_c6cc) ^ (t_c6cc & ~ 0x6b630d2d) | (0x6b630d2d & ~ t_c6cc) & 0xd3ee0000 & 0xbd6f0000;  /* 0x1008ada58 */
    uint64_t v8_da5c = (t_c6cc & ~ 0x9f36f8ec) | (0x9f36f8ec & ~ t_c6cc) ^ (t_c6cc & ~ 0x6b630d2d) | (0x6b630d2d & ~ t_c6cc) & 0xd3ee0000 | 0xbd6f0000;  /* 0x1008ada5c */
    _objc_release(*(uint64_t *)(0x40700000 + 0x30));  /* 0x1008ada84 */
    *(uint64_t *)(frame + 0xf3c) = ((v8_da5c madd v10_da58) & 0x2bba0000 != 0x236e0000 ? 1 : 0);  /* 0x1008ada88 */
    if (((v8_da5c madd v10_da58) & 0x2bba0000 != 0x236e0000 ) goto L_1008ada9c;  /* 0x1008ada98 */
    goto L_1008ada08;  /* 0x1008ada98 */
    *(uint64_t *)(frame + 0xf0c) = 0x1;  /* 0x1008adaf0 */
    goto L_1008af304;  /* dispatch[1] */  /* 0x1008adb0c */
    *(uint64_t *)(frame + 0x253c) = 0x0;  /* 0x1008adb68 */
    goto L_1008af560;  /* dispatch[0] */  /* 0x1008adb7c */
    _objc_release(0x39430000);  /* 0x1008adb84 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x20));  /* 0x1008adb8c */
    _objc_release(t_c130);  /* 0x1008adb94 */
    _objc_release(0x39430000);  /* 0x1008adb9c */
    _objc_release(*(uint64_t *)(0x40700000 + 0x20));  /* 0x1008adba4 */
    _objc_release(t_c130);  /* 0x1008adbac */
    *(uint64_t *)(frame + 0xa7c) = 0;  /* 0x1008adbb0 */
    goto *(0x80087a1a008ab308);  /* unresolved indirect jump */  /* 0x1008adbc0 */
    uint64_t v9_dc0c = ((0xf1760000 & ~ (0xa4453495 | ~ 0x1393da72) & 0xb7d7fef7) | (0xa4453495 | ~ 0x1393da72) & 0xb7d7fef7 & ~ 0xf1760000 != 0xde740000 ? 1 : 0);  /* 0x1008adc0c */
    *(uint64_t *)(frame + 0x1b9c) = v9_dc0c;  /* 0x1008adc10 */
    /* 0x1008adc44: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1b8c) = ((0xc21a77ed >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - 0xde870000 < 0x88b50000 ? 1 : 0);  /* 0x1008adc58 */
    uint64_t v14_dc60 = dispatch_table_101c35488[((0xc21a77ed >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - 0xde870000 < 0x88b50000 ? 1 : 0)];  /* 0x1008adc60 */
    goto *(v14_dc60);  /* unresolved indirect jump */  /* 0x1008adc68 */
    uint64_t t_dc70 = (uint64_t)_objc_sync_exit(0xda420000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3);  /* 0x1008adc70 */
    _objc_release(0xda420000);  /* 0x1008adc78 */
    _objc_release(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008adc80 */
    _objc_release(0x39430000);  /* 0x1008adc88 */
    /* 0x1008adca8: umull x8, w8, w9 */
    uint64_t v22_dccc = ((0x9f7ffdcf >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xfacd0000 | 0xa9a40000 < 0xbe650000 ? 1 : 0);  /* 0x1008adccc */
    uint64_t t_dcd4 = (uint64_t)_objc_sync_exit(0xda420000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3);  /* 0x1008adcd4 */
    _objc_release(0xda420000);  /* 0x1008adcdc */
    _objc_release(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008adce4 */
    _objc_release(0x39430000);  /* 0x1008adcec */
    *(uint64_t *)(frame + 0x94c) = v22_dccc;  /* 0x1008adcf0 */
    goto *(dispatch_101c35f58[v22_dccc]);  /* table 101c35f58, 64 entries; first: 0x1008add04, 0x1008adc6c, 0x1008b2a9c, 0x1008b2acc, 0x1008b2b68, 0x1008b2acc ... */  /* 0x1008add00 */
    __Unwind_Resume(t_d5e8, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3);  /* 0x1008add08 */
    *(uint64_t *)(frame + 0x199c) = 0x0;  /* 0x1008add74 */
    *(uint64_t *)(frame + 0x198c) = 0x0;  /* 0x1008addcc */
    goto L_1008adde0;  /* dispatch[0] */  /* 0x1008adddc */
    id r_ddec = objc_msgSend(0xda420000, 0x39430000);  /* 0x1008addec */
    /* 0x1008ade68: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x197c) = ((0x6b1532b6505c0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) < 0x6d770000 ? 1 : 0);  /* 0x1008ade80 */
    uint64_t v11_de88 = dispatch_table_101c355d8[((0x6b1532b6505c0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) < 0x6d770000 ? 1 : 0)];  /* 0x1008ade88 */
    goto *(v11_de88);  /* unresolved indirect jump */  /* 0x1008ade90 */
    uint64_t v10_dec8 = (0xb3090000 & ~ 0x9e519523) | (0x9e519523 & ~ 0xb3090000) ^ (0xb3090000 & ~ 0x99a3461b) | (0x99a3461b & ~ 0xb3090000) | ~ (0x9e519523 | ~ 0x99a3461b);  /* 0x1008adec8 */
    *(uint64_t *)(frame + 0x134c) = ((v10_dec8 | 0xbf340000) & ~ (v10_dec8 ^ 0xbf340000) + 0x835b0000 > 0x13f60000 ? 1 : 0);  /* 0x1008adef4 */
    if (((v10_dec8 | 0xbf340000) & ~ (v10_dec8 ^ 0xbf340000) + 0x835b0000 > 0x13f60000 ) goto L_1008ade94;  /* 0x1008adf04 */
    goto L_1008adf08;  /* 0x1008adf04 */
    uint64_t v14_df74 = (0xfafafffd & ~ 0x78f873a8) | 0x734c0000 | 0x7a310000 madd (0xfafafffd & ~ 0x78f873a8) | 0x734c0000 & 0x7a310000 ^ 0xfe870000;  /* 0x1008adf74 */
    uint64_t v12_df78 = (0xfafafffd & ~ 0x78f873a8) | 0x734c0000 | 0x7a310000 madd (0xfafafffd & ~ 0x78f873a8) | 0x734c0000 & 0x7a310000 & ~ 0xfe870000;  /* 0x1008adf78 */
    *(uint64_t *)(frame + 0x132c) = ((v12_df78 << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - v14_df74 < 0x38820000 ? 1 : 0);  /* 0x1008adf94 */
    *(uint64_t *)(frame + 0x131c) = 0x1;  /* 0x1008adfe0 */
    goto L_1008adfb4;  /* dispatch[1] */  /* 0x1008adff0 */
    uint64_t t_e000 = sub_1001b04a0(v22_dccc + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ae000 */
    uint64_t t_e008 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e000);  /* 0x1008ae008 */
    uint64_t v11_e060 = (0xbcd7f005 | ~ 0xe5b72038) & ~ (0xbcd7f005 & ~ 0xe5b72038) ^ 0x53020000 & 0x50840000 + (0xbcd7f005 | ~ 0xe5b72038) & ~ (0xbcd7f005 & ~ 0xe5b72038) ^ 0x53020000 | 0x50840000;  /* 0x1008ae060 */
    /* 0x1008ae06c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x12fc) = ((v11_e060 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0xf0e50000 ? 1 : 0);  /* 0x1008ae084 */
    if (((v11_e060 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0xf0e50000 ) goto L_1008ae098;  /* 0x1008ae094 */
    goto L_1008ae09c;  /* 0x1008ae094 */
    /* 0x1008ae0dc: eon w11, w11, w10 */
    uint64_t v11_e0e4 = (0x83e396dd24ef8 | ~ 0x5a350000) & ~ 0x48100000 + (0x83e396dd24ef8 | ~ 0x5a350000) & ~ 0x48100000 - (0x83e396dd24ef8 | ~ 0x5a350000) & ~ 0x48100000 & ~ 0x36ad0000;  /* 0x1008ae0e4 */
    *(uint64_t *)(frame + 0x12ec) = ((v11_e0e4 & ~ 0x44c10000) < 0xa99d0000 ? 1 : 0);  /* 0x1008ae108 */
    if (((v11_e0e4 & ~ 0x44c10000) < 0xa99d0000 ) goto L_1008ae11c;  /* 0x1008ae118 */
    goto L_1008ae09c;  /* 0x1008ae118 */
    *(uint64_t *)(frame + 0x12cc) = ((0x16369affd | ~ 0xb6d60000) == 0xc1010000 ? 1 : 0);  /* 0x1008ae174 */
    if (((0x16369affd | ~ 0xb6d60000) == 0xc1010000 ) goto L_1008ac0b8;  /* 0x1008ae188 */
    goto L_1008ac0bc;  /* 0x1008ae188 */
    /* 0x1008ae1b8: umull x9, w9, w10 */
    uint64_t v11_e1dc = (0xbfd6b3fb >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xa71b0000 & ~ 0x96160000 * (0x96160000 & ~ (0xbfd6b3fb >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xa71b0000);  /* 0x1008ae1dc */
    uint64_t v9_e1e8 = (0xbfd6b3fb >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xa71b0000 | 0x96160000 madd (0xbfd6b3fb >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + 0xa71b0000 & 0x96160000;  /* 0x1008ae1e8 */
    *(uint64_t *)(frame + 0x11fc) = (v9_e1e8 > 0xd65d0000 ? 1 : 0);  /* 0x1008ae1fc */
    uint64_t v15_e24c = (0x83e75519 | ~ 0x456241a9) & ~ (0x83e75519 & ~ 0x456241a9) ^ 0x5db0000 & 0x4e050000 | ~ (0x83e75519 | ~ 0x456241a9) & ~ (0x83e75519 & ~ 0x456241a9) ^ 0x7a240000 | ~ 0x4e050000;  /* 0x1008ae24c */
    /* 0x1008ae250: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x11ec) = ((v15_e24c >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) != 0x8e9e0000 ? 1 : 0);  /* 0x1008ae260 */
    if (((v15_e24c >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) != 0x8e9e0000 ) goto L_1008ae274;  /* 0x1008ae270 */
    goto L_1008ae228;  /* 0x1008ae270 */
    *(uint64_t *)(frame + 0x48) = t_e008;  /* 0x1008ae274 */
    *(uint64_t *)(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0) + 0x10) = t_e008;  /* 0x1008ae278 */
    *(uint64_t *)(0xfacd0000 + 0x10) = t_cc74;  /* 0x1008ae280 */
    uint64_t t_e290 = sub_1001b04a0(v22_dccc + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ae290 */
    _objc_retainAutoreleasedReturnValue(t_e290);  /* 0x1008ae298 */
    uint64_t v10_e2fc = (0x2a9f4d12 | ~ 0xcff2ef7f) & 0x66ef0000 | (0x2a9f4d12 | ~ 0xcff2ef7f) & ~ 0x66ef0000 ^ 0x7d110000 + 0xc9860000 ^ 0x389c0000;  /* 0x1008ae2fc */
    *(uint64_t *)(frame + 0x11cc) = (v10_e2fc > 0x2d520000 ? 1 : 0);  /* 0x1008ae310 */
    if ((v10_e2fc > 0x2d520000 ) goto L_1008ae718;  /* 0x1008ae320 */
    goto L_1008ae718;  /* 0x1008ae320 */
    uint64_t v9_e358 = (0x92ffb77e & ~ (0x12ee333e & ~ 0x9219a552)) * 0xd1970000 | 0x92f30000 & ~ (0x92ffb77e & ~ (0x12ee333e & ~ 0x9219a552)) * 0xd1970000 ^ 0x92f30000;  /* 0x1008ae358 */
    *(uint64_t *)(frame + 0x1c5c) = ((v9_e358 ^ 0x2f100000) > 0xe7690000 ? 1 : 0);  /* 0x1008ae378 */
    if (((v9_e358 ^ 0x2f100000) > 0xe7690000 ) goto L_1008ae324;  /* 0x1008ae388 */
    goto L_1008ad864;  /* 0x1008ae388 */
    *(uint64_t *)(frame + 0x250c) = ((0xaf7d7d86 | ~ 0x57ff0000) - 0xdcd90000 - 0x22790000 madd 0x12790000 != 0xe8100000 ? 1 : 0);  /* 0x1008ae404 */
    uint64_t v14_e454 = ((0x94a777fd / 0xa8799e8) * 0xedea0000 | 0xed380000 madd (0x94a777fd / 0xa8799e8) * 0xedea0000 & 0xed380000 - 0x48b0000 < 0xf1f10000 ? 1 : 0);  /* 0x1008ae454 */
    *(uint64_t *)(frame + 0x24fc) = v14_e454;  /* 0x1008ae458 */
    goto *(dispatch_101c34ea8[v14_e454]);  /* table 101c34ea8, 64 entries; first: 0x1008ac5f4, 0x1008ae420, 0x1008ac464, 0x1008ac414, 0x1008ac464, 0x1008ac4b4 ... */  /* 0x1008ae468 */
    uint64_t v9_e474 = (v27_9b88 - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ae474 */
    uint64_t v11_e4c0 = (v9_e474 - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ae4c0 */
    uint64_t v20_e4d0 = (v11_e4c0 - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ae4d0 */
    *(uint64_t *)(frame + 0x77c) = ((0x1ef3854e6 & ~ 0x18a2054e6) + 0x3af80000 < 0x14d40000 ? 1 : 0);  /* 0x1008ae4d8 */
    if (((0x1ef3854e6 & ~ 0x18a2054e6) + 0x3af80000 < 0x14d40000 ) goto L_1008ae46c;  /* 0x1008ae4e8 */
    goto L_1008ae4ec;  /* 0x1008ae4e8 */
    *(uint64_t *)(frame + 0x48) = v11_e4c0 - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ae4ec */
    *(uint64_t *)(frame + 0x50) = v11_e4c0;  /* 0x1008ae4ec */
    *(uint64_t *)(frame + 0x75c) = 0x0;  /* 0x1008ae560 */
    goto L_1008a9b34;  /* dispatch[0] */  /* 0x1008ae574 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1008ae578 */
    *(uint64_t *)(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0) + 0x18) = 0;  /* 0x1008ae57c */
    uint64_t t_e590 = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x962e0000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ae590 */
    uint64_t t_e598 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e590);  /* 0x1008ae598 */
    *(uint64_t *)(frame + 0x18) = t_e598;  /* 0x1008ae59c */
    *(uint64_t *)(frame + 0x118c) = 0x1;  /* 0x1008ae5ec */
    goto L_1008ad48c;  /* dispatch[1] */  /* 0x1008ae5fc */
    *(uint64_t *)(frame + 0x88) = t_e598;  /* 0x1008ae604 */
    *(uint64_t *)(frame + 0xc5c) = 0x0;  /* 0x1008ae660 */
    uint64_t v14_e6ac = (0x316ddada & ~ 0x2186eb99 - 0x316ddada + 0x10eb3143) & 0x25df0000 * 0xadbe0000 & 0x6b900000 + (0x316ddada & ~ 0x2186eb99 - 0x316ddada + 0x10eb3143) & 0x25df0000 * 0xadbe0000 | 0x6b900000;  /* 0x1008ae6ac */
    *(uint64_t *)(frame + 0xc4c) = (v14_e6ac > 0x86530000 ? 1 : 0);  /* 0x1008ae6b8 */
    if ((v14_e6ac > 0x86530000 ) goto L_1008ae684;  /* 0x1008ae6c8 */
    goto L_1008a8954;  /* 0x1008ae6c8 */
    *(uint64_t *)(frame + 0x103c) = ((0x37aee7c8 / 0x3a28ad83) + 0xeca70000 | 0x6fa20000 - 0x6b900000 != 0x1ee0000 ? 1 : 0);  /* 0x1008ae704 */
    if (((0x37aee7c8 / 0x3a28ad83) + 0xeca70000 | 0x6fa20000 - 0x6b900000 != 0x1ee0000 ) goto L_1008ab870;  /* 0x1008ae714 */
    goto L_1008ab824;  /* 0x1008ae714 */
    *(uint64_t *)(frame + 0x11bc) = 0x0;  /* 0x1008ae768 */
    goto L_1008ae718;  /* dispatch[0] */  /* 0x1008ae778 */
    uint64_t v11_e7a4 = (0x6b900000 | ~ (dispatch_table_101c35ad8[0x0] + 0xc10ccc11)) + (dispatch_table_101c35ad8[0x0] + 0xc10ccc11) + 0x101a25000;  /* 0x1008ae7a4 */
    *(uint64_t *)(frame + 0x105c) = ((v11_e7a4 + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x43f50000 ? 1 : 0);  /* 0x1008ae7bc */
    if (((v11_e7a4 + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) > 0x43f50000 ) goto L_1008ae7d0;  /* 0x1008ae7cc */
    goto L_1008ae77c;  /* 0x1008ae7cc */
    uint64_t t_e7dc = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x962e0000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008ae7dc */
    uint64_t t_e7e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e7dc);  /* 0x1008ae7e4 */
    uint64_t v9_e854 = (0x59380000 | ~ 0x81585b39f1f8273 + 0x81585b39f1f8273) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & 0xe66f0000;  /* 0x1008ae854 */
    *(uint64_t *)(frame + 0x104c) = (v9_e854 == 0xc5110000 ? 1 : 0);  /* 0x1008ae868 */
    if ((v9_e854 == 0xc5110000 ) goto L_1008ab824;  /* 0x1008ae880 */
    goto L_1008ae6cc;  /* 0x1008ae880 */
    *(uint64_t *)(frame + 0x88) = t_e7e4;  /* 0x1008ae884 */
    uint64_t v10_e8d0 = (0x4717eaf717a401e9 & ~ 0x64e90000) << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x4717eaf7734d01e9 & 0xe5820000;  /* 0x1008ae8d0 */
    uint64_t v8_e8d4 = (0x4717eaf717a401e9 & ~ 0x64e90000) << (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x4717eaf7734d01e9 ^ 0xe5820000;  /* 0x1008ae8d4 */
    *(uint64_t *)(frame + 0x1cfc) = ((v8_e8d4 + v10_e8d0) != 0x84180000 ? 1 : 0);  /* 0x1008ae8ec */
    if (((v8_e8d4 + v10_e8d0) != 0x84180000 ) goto L_1008ae908;  /* 0x1008ae8fc */
    goto L_1008ae900;  /* 0x1008ae8fc */
    _objc_release(0x4cf50000);  /* 0x1008ae904 */
    /* 0x1008ae940: umull x8, w8, w9 */
    uint64_t v8_e944 = (0x37b426c00000000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008ae944 */
    _objc_release(0x4cf50000);  /* 0x1008ae95c */
    *(uint64_t *)(frame + 0x1cec) = (v8_e944 > 0xddee0000 ? 1 : 0);  /* 0x1008ae960 */
    if ((v8_e944 > 0xddee0000 ) goto L_1008ae908;  /* 0x1008ae970 */
    goto L_1008ae974;  /* 0x1008ae970 */
    *(uint64_t *)(frame + 0x1ccc) = 0x1;  /* 0x1008ae9b0 */
    uint64_t v15_e9f0 = (0xf4d30000 | ~ 0xcdf6bf77 + 0xcdf6bf77) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | ~ 0xedf0000 * (0xf4d30000 | ~ 0xcdf6bf77 + 0xcdf6bf77) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & ~ 0xedf0000;  /* 0x1008ae9f0 */
    uint64_t v14_e9fc = (0xf4d30000 | ~ 0xcdf6bf77 + 0xcdf6bf77) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) | 0xedf0000 madd (0xf4d30000 | ~ 0xcdf6bf77 + 0xcdf6bf77) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) & 0xedf0000;  /* 0x1008ae9fc */
    *(uint64_t *)(frame + 0x1cbc) = ((v14_e9fc & 0xaab20000) > 0xf6ca0000 ? 1 : 0);  /* 0x1008aea0c */
    if (((v14_e9fc & 0xaab20000) > 0xf6ca0000 ) goto L_1008ae9c4;  /* 0x1008aea1c */
    goto L_1008ad988;  /* 0x1008aea1c */
    /* 0x1008aea44: umull x9, w9, w10 */
    uint64_t v9_ea58 = (0xffffffff36f5a26e >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | 0x10000000 & (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aea58 */
    *(uint64_t *)(frame + 0x1e5c) = (v9_ea58 == 0x14bc0000 ? 1 : 0);  /* 0x1008aea70 */
    if ((v9_ea58 == 0x14bc0000 ) goto L_1008aea20;  /* 0x1008aea80 */
    goto L_1008aea84;  /* 0x1008aea80 */
    *(uint64_t *)(frame + 0x1e3c) = 0x1;  /* 0x1008aeaec */
    goto L_1008aeb00;  /* dispatch[1] */  /* 0x1008aeafc */
    *(uint64_t *)(frame + 0x1e2c) = 0;  /* 0x1008aeb00 */
    goto *(0x80087a1a008aeb14);  /* unresolved indirect jump */  /* 0x1008aeb10 */
    uint64_t t_eb20 = sub_1001b04a0(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0xeaf80000, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), a3, t_ba94, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008aeb20 */
    uint64_t t_eb28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_eb20);  /* 0x1008aeb28 */
    uint64_t v8_eb30 = ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aeb30 */
    /* indirect call through *(uint64_t *)(v8_eb30) */  /* 0x1008aeb48 */
    /* 0x1008aeb98: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0x1dfc) = ((0x9cebe9b7 & ~ 0xb9590000) | ~ 0xb0480000 & ~ (0x9cebe9b7 & ~ 0xb9590000) | ~ 0xb0480000 == 0xd25a0000 ? 1 : 0);  /* 0x1008aebb0 */
    uint64_t v8_ebb8 = dispatch_table_101c35348[((0x9cebe9b7 & ~ 0xb9590000) | ~ 0xb0480000 & ~ (0x9cebe9b7 & ~ 0xb9590000) | ~ 0xb0480000 == 0xd25a0000 ? 1 : 0)];  /* 0x1008aebb8 */
    goto *(v8_ebb8);  /* unresolved indirect jump */  /* 0x1008aebc0 */
    *(uint64_t *)(frame + 0x88) = ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0);  /* 0x1008aebc4 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x30));  /* 0x1008aebcc */
    _objc_release(*(uint64_t *)(0x40700000 + 0x28));  /* 0x1008aebd4 */
    uint64_t v8_ec04 = (0x238748dd / 0x5fffd64f) + 0xfa3a0000 - (0x238748dd / 0x5fffd64f) & 0xfa3a0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aec04 */
    /* 0x1008aec10: umull x8, w8, w9 */
    uint64_t v8_ec2c = (0x8a920000 & ~ (v8_ec04 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)))) | (v8_ec04 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) & ~ 0x8a920000;  /* 0x1008aec2c */
    uint64_t v8_ec58 = ((v8_ec2c ^ 0x3bd20000) | ~ (v8_ec04 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) | ~ 0xb1400000 > 0x3a460000 ? 1 : 0);  /* 0x1008aec58 */
    *(uint64_t *)(frame + 0xa8c) = v8_ec58;  /* 0x1008aec5c */
    goto *(dispatch_101c35e88[v8_ec58]);  /* table 101c35e88, 64 entries; first: 0x1008adb80, 0x1008adb98, 0x1008ab308, 0x1008adb98, 0x1008ab288, 0x1008ab280 ... */  /* 0x1008aec6c */
    /* 0x1008aec8c: umull x9, w8, w9 */
    uint64_t v8_ec98 = (0xa3f0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (0xa3f0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) - 0x1c9fc4c0c);  /* 0x1008aec98 */
    /* 0x1008aeca4: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)(frame + 0x109c) = 0x0;  /* 0x1008aecc4 */
    goto L_1008aecd8;  /* dispatch[0] */  /* 0x1008aecd4 */
    *(uint64_t *)(frame + 0x106c) = 0x0;  /* 0x1008aed3c */
    goto L_1008ae77c;  /* dispatch[0] */  /* 0x1008aed4c */
    _objc_release(0x66680000);  /* 0x1008aed54 */
    uint64_t t_ed60 = sub_1006a6650(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), t_eb28, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), 0x101c354f8);  /* 0x1008aed60 */
    uint64_t t_ed68 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ed60);  /* 0x1008aed68 */
    /* 0x1008aedd8: umull x12, w11, w12 */
    uint64_t v11_ede4 = (0x25bd0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000))) + (0x1ce7e8fffde000 & ~ 0x1ce7e8ecf5e000) - (0x25bd0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)));  /* 0x1008aede4 */
    /* 0x1008aedf0: bfxil w12, w11, #0x1f, #1 */
    *(uint64_t *)(frame + 0x19dc) = 0x1;  /* 0x1008aee04 */
    uint64_t v15_ee3c = (0xb59c0000 & ~ (0xb6286c54 / 0x2a2f8085) - 0x77410000 + 0x122c70000) & ~ (0xb6286c54 / 0x2a2f8085) - 0x77410000 + 0x122c70000 & ~ 0xb59c0000;  /* 0x1008aee3c */
    *(uint64_t *)(frame + 0x19cc) = ((0xcf5e0000 & ~ v15_ee3c) | ~ (0xcf5e0000 | ~ v15_ee3c) < 0xf1a70000 ? 1 : 0);  /* 0x1008aee54 */
    if (((0xcf5e0000 & ~ v15_ee3c) | ~ (0xcf5e0000 | ~ v15_ee3c) < 0xf1a70000 ) goto L_1008add0c;  /* 0x1008aee64 */
    goto L_1008aee1c;  /* 0x1008aee64 */
    *(uint64_t *)(frame + 0x88) = t_ed68;  /* 0x1008aee68 */
    /* 0x1008aeea4: umull x9, w9, w10 */
    uint64_t v9_eeb4 = (0x5e7abde3 & ~ 0x88660000) - (0x88660000 & ~ 0x5e7abde3) >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)) + 0x40020000;  /* 0x1008aeeb4 */
    *(uint64_t *)(frame + 0x152c) = (v9_eeb4 > 0xd2500000 ? 1 : 0);  /* 0x1008aeec8 */
    /* 0x1008aef00: eon w14, w14, w8 */
    /* 0x1008aef0c: umull x14, w14, w12 */
    uint64_t v14_ef10 = (0x4845126a | ~ 0xbb159890) + (0x1bfb0000 & ~ (0x4845126a | ~ 0xbb159890)) ^ 0x460e0000 >> (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000));  /* 0x1008aef10 */
    *(uint64_t *)(frame + 0x151c) = (v14_ef10 < 0x4d4e0000 ? 1 : 0);  /* 0x1008aef1c */
    if ((v14_ef10 < 0x4d4e0000 ) goto L_1008af460;  /* 0x1008aef2c */
    goto L_1008aeeec;  /* 0x1008aef2c */
    _objc_release(t_e7e4);  /* 0x1008aef34 */
    uint64_t v8_ef90 = (t_ed68 & ~ 0x6fc753d1fe3de8d) | (0x6fc753d1fe3de8d & ~ t_ed68) ^ (t_ed68 & ~ 0x40700000) | (0x40700000 & ~ t_ed68) | ~ (0x6fc753d1fe3de8d | ~ 0x40700000);  /* 0x1008aef90 */
    uint64_t v9_ef9c = (v8_ef90 & ~ ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0)) * ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0) & ~ v8_ef90;  /* 0x1008aef9c */
    uint64_t v8_efa8 = (v8_ef90 | ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0)) madd (v8_ef90 & ((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008aefa8 */
    _objc_release(t_e7e4);  /* 0x1008aefc0 */
    *(uint64_t *)(frame + 0xb8c) = (v8_efa8 < 0x95360000 ? 1 : 0);  /* 0x1008aefc4 */
    if ((v8_efa8 < 0x95360000 ) goto L_1008aa3b4;  /* 0x1008aefd4 */
    goto L_1008aef30;  /* 0x1008aefd4 */
    *(uint64_t *)(frame + 0x13dc) = ((0x845cbb6e727a0000 | ~ 0xd3200000) & ~ (0x845cbb6e727a0000 & ~ 0xd3200000) != 0x6aa0000 ? 1 : 0);  /* 0x1008af050 */
    *(uint64_t *)(frame + 0x13cc) = 0x1;  /* 0x1008af0ac */
    goto L_1008acc6c;  /* dispatch[1] */  /* 0x1008af0bc */
    *(uint64_t *)(frame + 0xf6c) = 0x1;  /* 0x1008af120 */
    goto L_1008af978;  /* dispatch[1] */  /* 0x1008af140 */
    uint64_t v9_f180 = (0x52d2af60 & ~ 0x9f22e0e - 0x52d2af60 + 0x5b20816e) | 0xd7db0000 + 0xeb00000 + (dispatch_table_101c35c68[0x1] | ~ (0x52d2af60 & ~ 0x9f22e0e - 0x52d2af60 + 0x5b20816e) | 0xd7db0000 + 0xeb00000);  /* 0x1008af180 */
    *(uint64_t *)(frame + 0x23fc) = (v9_f180 == 0xf2fb0000 ? 1 : 0);  /* 0x1008af194 */
    if ((v9_f180 == 0xf2fb0000 ) goto L_1008af144;  /* 0x1008af1a4 */
    goto L_1008aaa24;  /* 0x1008af1a4 */
    *(uint64_t *)(0x40700000) = dispatch_table_101c35c68[0x1];  /* 0x1008af1a8 */
    *(uint64_t *)(0x40700000 + 0x8) = 0x8a7d60;  /* 0x1008af1b0 */
    *(uint64_t *)(0x40700000 + 0x10) = 0x52d2af60 & ~ 0x9f22e0e;  /* 0x1008af1c0 */
    uint64_t v13_f1f0 = (0x7a0759ca & ~ 0x376c43b9) << 0x8a7d60 - 0x4d6b1a73 & 0xa69d7d60 & ~ (dispatch_table_101c34f58[(v9_f180 == 0xf2fb0000 ? 1 : 0)]);  /* 0x1008af1f0 */
    uint64_t v14_f1f4 = (0x7a0759ca & ~ 0x376c43b9) << 0x8a7d60 - 0x4d6b1a73 & 0xa69d7d60 | ~ (dispatch_table_101c34f58[(v9_f180 == 0xf2fb0000 ? 1 : 0)]);  /* 0x1008af1f4 */
    uint64_t v14_f200 = (0x7a0759ca & ~ 0x376c43b9) << 0x8a7d60 - 0x4d6b1a73 & 0xa69d7d60 & (dispatch_table_101c34f58[(v9_f180 == 0xf2fb0000 ? 1 : 0)]);  /* 0x1008af200 */
    uint64_t v12_f204 = (0x7a0759ca & ~ 0x376c43b9) << 0x8a7d60 - 0x4d6b1a73 & 0xa69d7d60 | (dispatch_table_101c34f58[(v9_f180 == 0xf2fb0000 ? 1 : 0)]);  /* 0x1008af204 */
    /* 0x1008af214: umull x12, w12, w13 */
    *(uint64_t *)(0x40700000) = dispatch_table_101c35c68[0x1];  /* 0x1008af22c */
    *(uint64_t *)(0x40700000 + 0x8) = 0x8a7d60;  /* 0x1008af234 */
    *(uint64_t *)(0x40700000 + 0x10) = 0x52d2af60 & ~ 0x9f22e0e;  /* 0x1008af244 */
    *(uint64_t *)(frame + 0xf8c) = ((v12_f204 madd v14_f200) >> 0x8a7d60 == 0x29807d60 ? 1 : 0);  /* 0x1008af248 */
    if (((v12_f204 madd v14_f200) >> 0x8a7d60 == 0x29807d60 ) goto L_1008af1a8;  /* 0x1008af258 */
    goto L_1008af0c0;  /* 0x1008af258 */
    uint64_t v12_f28c = (dispatch_table_101c34f58[(v9_f180 == 0xf2fb0000 ? 1 : 0)] - 0x41b764419d5461d8) - 0x101c34f58 | ~ dispatch_table_101c35c68[0x1];  /* 0x1008af28c */
    uint64_t v11_f290 = (dispatch_table_101c34f58[(v9_f180 == 0xf2fb0000 ? 1 : 0)] - 0x41b764419d5461d8) - 0x101c34f58 & ~ dispatch_table_101c35c68[0x1];  /* 0x1008af290 */
    *(uint64_t *)(frame + 0x121c) = ((v12_f28c & ~ v11_f290) == 0xb38f7d60 ? 1 : 0);  /* 0x1008af2a8 */
    if (((v12_f28c & ~ v11_f290) == 0xb38f7d60 ) goto L_1008af25c;  /* 0x1008af2b8 */
    goto L_1008ae18c;  /* 0x1008af2b8 */
    _objc_release(0xfad10000);  /* 0x1008af2c0 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x38));  /* 0x1008af2c8 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x20));  /* 0x1008af2d0 */
    _objc_release((v8_efa8 < 0x95360000 ? 1 : 0));  /* 0x1008af2d8 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000);  /* 0x1008af2e0 */
    _objc_release(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008af2e8 */
    _objc_release(0xda420000);  /* 0x1008af2f0 */
    _objc_release(0xd4540000);  /* 0x1008af2f8 */
    _objc_release(a1);  /* 0x1008af300 */
    uint64_t v8_f340 = (0x2a687d60 & ~ 0xee19b44b) | (0xee19b44b & ~ 0x2a687d60) ^ (0x2a687d60 & ~ 0x32a552db) | (0x32a552db & ~ 0x2a687d60) | ~ (0xee19b44b | ~ 0x32a552db);  /* 0x1008af340 */
    /* 0x1008af34c: umull x8, w8, w9 */
    _objc_release(0xfad10000);  /* 0x1008af398 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x38));  /* 0x1008af3a0 */
    _objc_release(*(uint64_t *)(0x40700000 + 0x20));  /* 0x1008af3a8 */
    _objc_release((v8_efa8 < 0x95360000 ? 1 : 0));  /* 0x1008af3b0 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000);  /* 0x1008af3b8 */
    _objc_release(((t_d254 - 0xcfa80000) - 0xcf680000 + 0x6140000 > 0xf93f0000 ? 1 : 0));  /* 0x1008af3c0 */
    _objc_release(0xda420000);  /* 0x1008af3c8 */
    _objc_release(0xd4540000);  /* 0x1008af3d0 */
    _objc_release(a1);  /* 0x1008af3d8 */
    *(uint64_t *)(frame + 0xefc) = ((v8_f340 >> 0x8a7d60) & ~ 0xdc027d60 + 0x7a0b7d60 - 0xc2d47d60 - 0x7a0b7d60 > 0x3e647d60 ? 1 : 0);  /* 0x1008af3dc */
    uint64_t v8_f3e4 = dispatch_table_101c35cb8[((v8_f340 >> 0x8a7d60) & ~ 0xdc027d60 + 0x7a0b7d60 - 0xc2d47d60 - 0x7a0b7d60 > 0x3e647d60 ? 1 : 0)];  /* 0x1008af3e4 */
    goto *(v8_f3e4);  /* unresolved indirect jump */  /* 0x1008af3ec */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000);  /* 0x1008af3f4 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000);  /* 0x1008af448 */
    *(uint64_t *)(frame + 0xb4c) = ((0x6d847d60 & ~ (0xab03cbab & ~ 0xa1010b09) | ~ 0xfad10000) + 0x4b727d60 > 0x99e77d60 ? 1 : 0);  /* 0x1008af44c */
    uint64_t v8_f454 = dispatch_table_101c35e58[((0x6d847d60 & ~ (0xab03cbab & ~ 0xa1010b09) | ~ 0xfad10000) + 0x4b727d60 > 0x99e77d60 ? 1 : 0)];  /* 0x1008af454 */
    goto *(v8_f454);  /* unresolved indirect jump */  /* 0x1008af45c */
    uint64_t v8_f4b4 = (0x4eae7d60 & ~ (0x98af3283 / 0x84e9de4b)) | (0x98af3283 / 0x84e9de4b) & ~ 0x4eae7d60 ^ 0xcf887d60 | ~ (0x98af3283 / 0x84e9de4b) | ~ 0x81267d60;  /* 0x1008af4b4 */
    *(uint64_t *)(frame + 0x9bc) = ((v8_f4b4 + 0xcb47d60) & ~ 0x9ea57d60 - (0x9ea57d60 & ~ (v8_f4b4 + 0xcb47d60)) == 0xef737d60 ? 1 : 0);  /* 0x1008af4e8 */
    uint64_t v8_f4f0 = dispatch_table_101c35f08[((v8_f4b4 + 0xcb47d60) & ~ 0x9ea57d60 - (0x9ea57d60 & ~ (v8_f4b4 + 0xcb47d60)) == 0xef737d60 ? 1 : 0)];  /* 0x1008af4f0 */
    goto *(v8_f4f0);  /* unresolved indirect jump */  /* 0x1008af4f8 */
    _objc_release(0x149d7d60);  /* 0x1008af500 */
    _objc_release(0x149d7d60);  /* 0x1008af540 */
    *(uint64_t *)(frame + 0x1dec) = ((0xbbbf7df6 | ~ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000)) != 0x904a7d60 ? 1 : 0);  /* 0x1008af544 */
    uint64_t v8_f54c = dispatch_table_101c35358[((0xbbbf7df6 | ~ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000)) != 0x904a7d60 ? 1 : 0)];  /* 0x1008af54c */
    goto *(v8_f54c);  /* unresolved indirect jump */  /* 0x1008af554 */
    _objc_release(0x149d7d60);  /* 0x1008af55c */
    /* 0x1008af590: umull x8, w8, w9 */
    uint64_t v9_f598 = (0xbbba7d60 & ~ 0x4ad2c078) & ~ (0x4ad2c078 & ~ 0xbbba7d60) >> 0x8a7d60 & (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000);  /* 0x1008af598 */
    uint64_t v8_f59c = (0xbbba7d60 & ~ 0x4ad2c078) & ~ (0x4ad2c078 & ~ 0xbbba7d60) >> 0x8a7d60 ^ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000);  /* 0x1008af59c */
    _objc_release(0x149d7d60);  /* 0x1008af5b8 */
    *(uint64_t *)(frame + 0x252c) = ((v8_f59c + v9_f598) == 0x4e57d60 ? 1 : 0);  /* 0x1008af5bc */
    if (((v8_f59c + v9_f598) == 0x4e57d60 ) goto L_1008af558;  /* 0x1008af5cc */
    goto L_1008ae38c;  /* 0x1008af5cc */
    _objc_release(a1);  /* 0x1008af5d4 */
    /* 0x1008af5f4: umull x8, w8, w9 */
    _objc_release(a1);  /* 0x1008af624 */
    *(uint64_t *)(frame + 0x9ac) = ((0xb090000 >> 0x8a7d60) ^ 0xbbba7d60 + (0xb090000 >> 0x8a7d60) & 0xbbba7d60 | ~ 0x149d7d60 < 0x99f97d60 ? 1 : 0);  /* 0x1008af628 */
    uint64_t v8_f630 = dispatch_table_101c35f18[((0xb090000 >> 0x8a7d60) ^ 0xbbba7d60 + (0xb090000 >> 0x8a7d60) & 0xbbba7d60 | ~ 0x149d7d60 < 0x99f97d60 ? 1 : 0)];  /* 0x1008af630 */
    goto *(v8_f630);  /* unresolved indirect jump */  /* 0x1008af638 */
    _objc_release(0x149d7d60);  /* 0x1008af640 */
    _objc_release(0x149d7d60);  /* 0x1008af688 */
    *(uint64_t *)(frame + 0x13fc) = 0x0;  /* 0x1008af68c */
    goto L_1008aefd8;  /* dispatch[0] */  /* 0x1008af69c */
    _objc_release(*(uint64_t *)(frame + 0x8));  /* 0x1008af6a4 */
    _objc_release(*(uint64_t *)(frame + 0x8));  /* 0x1008af6f0 */
    *(uint64_t *)(frame + 0x9dc) = ((0x4170dcc9e605800 & ~ 0xbbba7d60) - (0xbbba7d60 & ~ 0x4170dcc9e605800) | ~ 0x149d7d60 != 0x6bd17d60 ? 1 : 0);  /* 0x1008af6f4 */
    uint64_t v8_f6fc = dispatch_table_101c35ef8[((0x4170dcc9e605800 & ~ 0xbbba7d60) - (0xbbba7d60 & ~ 0x4170dcc9e605800) | ~ 0x149d7d60 != 0x6bd17d60 ? 1 : 0)];  /* 0x1008af6fc */
    goto *(v8_f6fc);  /* unresolved indirect jump */  /* 0x1008af704 */
    _objc_release(0x149d7d60);  /* 0x1008af70c */
    _objc_release(0x149d7d60);  /* 0x1008af75c */
    *(uint64_t *)(frame + 0x19fc) = 0x1;  /* 0x1008af760 */
    goto L_1008aed50;  /* dispatch[1] */  /* 0x1008af770 */
    *(uint64_t *)(0xbbba7d60 + 0x20) = 0x4eae7d60 & ~ (0x98af3283 / 0x84e9de4b);  /* 0x1008af774 */
    uint64_t v9_f7a4 = (0x306bbbd1 & ~ 0x7189382) & 0x37707d60 | dispatch_table_101c35588[0x1] & ~ (0x306bbbd1 & ~ 0x7189382) & 0x37707d60 ^ dispatch_table_101c35588[0x1];  /* 0x1008af7a4 */
    *(uint64_t *)(0xbbba7d60 + 0x20) = 0x4eae7d60 & ~ (0x98af3283 / 0x84e9de4b);  /* 0x1008af7c4 */
    *(uint64_t *)(frame + 0x10ec) = ((v9_f7a4 ^ 0x8aee7d60) < 0x812c7d60 ? 1 : 0);  /* 0x1008af7c8 */
    if (((v9_f7a4 ^ 0x8aee7d60) < 0x812c7d60 ) goto L_1008af774;  /* 0x1008af7d8 */
    goto L_1008abfb0;  /* 0x1008af7d8 */
    uint64_t v10_f7fc = (dispatch_table_101c35588[0x1] - 0xcf5faec) - (dispatch_table_101c35b58[((v9_f7a4 ^ 0x8aee7d60) < 0x812c7d60 ? 1 : 0)]) + dispatch_table_101c35588[0x1];  /* 0x1008af7fc */
    /* 0x1008af808: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xfdc) = ((v10_f7fc >> 0x8a7d60) | 0x95037d60 < 0xf05e7d60 ? 1 : 0);  /* 0x1008af834 */
    if (((v10_f7fc >> 0x8a7d60) | 0x95037d60 < 0xf05e7d60 ) goto L_1008ac110;  /* 0x1008af844 */
    goto L_1008af7dc;  /* 0x1008af844 */
    _objc_sync_exit(0x149d7d60, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), t_eb28);  /* 0x1008af84c */
    uint64_t v8_f884 = (0xbbba7d60 & (0x5a2d8ab5 / 0xae76824) | ~ 0x0 | 0xb61f7d60) | (0x5a2d8ab5 / 0xae76824) | ~ 0x0 | 0xb61f7d60 & ~ 0xbbba7d60;  /* 0x1008af884 */
    _objc_sync_exit(0x149d7d60, *(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000), t_eb28);  /* 0x1008af89c */
    *(uint64_t *)(frame + 0x255c) = (v8_f884 > 0x73047d60 ? 1 : 0);  /* 0x1008af8a0 */
    if ((v8_f884 > 0x73047d60 ) goto L_1008adb10;  /* 0x1008af8b0 */
    goto L_1008af848;  /* 0x1008af8b0 */
    _objc_release(0x149d7d60);  /* 0x1008af8b8 */
    uint64_t v9_f8f8 = ((0xbbbf7df6 | ~ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000)) != 0x904a7d60 ? 1 : 0) & ~ (0x0 & ~ 0x82bac35cbb6f7338) | (0x82bac35cbb6f7338 & ~ 0x0) ^ (0x0 & ~ 0xbbba7d60) | (0xbbba7d60 & ~ 0x0) * 0x48687d60;  /* 0x1008af8f8 */
    uint64_t v8_f8fc = (0x0 & ~ 0x82bac35cbb6f7338) | (0x82bac35cbb6f7338 & ~ 0x0) ^ (0x0 & ~ 0xbbba7d60) | (0xbbba7d60 & ~ 0x0) * 0x48687d60 & ~ ((0xbbbf7df6 | ~ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000)) != 0x904a7d60 ? 1 : 0);  /* 0x1008af8fc */
    _objc_release(0x149d7d60);  /* 0x1008af918 */
    *(uint64_t *)(frame + 0x1bbc) = ((v9_f8f8 | v8_f8fc) == 0xc0217d60 ? 1 : 0);  /* 0x1008af91c */
    if (((v9_f8f8 | v8_f8fc) == 0xc0217d60 ) goto L_1008af8b4;  /* 0x1008af92c */
    goto L_1008adbc4;  /* 0x1008af92c */
    uint64_t t_f938 = (uint64_t)_objc_retain(*(uint64_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x20));  /* 0x1008af938 */
    *(uint64_t *)(0x40700000 + 0x20) = t_f938;  /* 0x1008af93c */
    *(uint64_t *)(0x40700000 + 0x48) = *(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x50);  /* 0x1008af944 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38);  /* 0x1008af94c */
    /* 0x1008af950: fmov x0, d0 */
    _objc_retain(t_f938);  /* 0x1008af954 */
    *(uint64_t *)(0x40700000 + 0x38) = *(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38);  /* 0x1008af95c */
    uint64_t t_f968 = (uint64_t)_objc_retain(0xda420000);  /* 0x1008af968 */
    _objc_retain(((0xbbbf7df6 | ~ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000)) != 0x904a7d60 ? 1 : 0));  /* 0x1008af974 */
    /* 0x1008af9bc: umull x8, w8, w9 */
    uint64_t v8_f9c0 = (0xffffffffec3f78cd | ~ 0xbbba7d60) & ~ 0xa83a7840 * 0x2b580000 >> (*(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38));  /* 0x1008af9c0 */
    uint64_t t_f9dc = (uint64_t)_objc_retain(*(uint64_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x20));  /* 0x1008af9dc */
    *(uint64_t *)(0x40700000 + 0x20) = t_f9dc;  /* 0x1008af9e0 */
    *(uint64_t *)(0x40700000 + 0x48) = *(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x50);  /* 0x1008af9e8 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38);  /* 0x1008af9f0 */
    /* 0x1008af9f4: fmov x0, d0 */
    _objc_retain(t_f9dc);  /* 0x1008af9f8 */
    *(uint64_t *)(0x40700000 + 0x38) = *(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38);  /* 0x1008afa00 */
    uint64_t t_fa0c = (uint64_t)_objc_retain(0xda420000);  /* 0x1008afa0c */
    _objc_retain(((0xbbbf7df6 | ~ (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000) + 0x101931000)) != 0x904a7d60 ? 1 : 0));  /* 0x1008afa18 */
    *(uint64_t *)(frame + 0xf5c) = (v8_f9c0 != 0xf82c0000 ? 1 : 0);  /* 0x1008afa1c */
    if ((v8_f9c0 != 0xf82c0000 ) goto L_1008afa30;  /* 0x1008afa2c */
    goto L_1008af930;  /* 0x1008afa2c */
    uint64_t t_fa44 = sub_100910ed0(0, v11_e4c0 - (*(uint32_t *)(*(uint32_t *)(0x82149d20) + 0x1018eb000)), t_eb28, t_cc74, *(uint64_t *)(frame + 0x28), a1);  /* 0x1008afa44 */
    /* 0x1008afa74: umull x9, w8, w9 */
    uint64_t v8_fa80 = (0x4a7b0000 >> (*(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38))) + (0x4a7b0000 >> (*(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38)) - 0x95c376f5);  /* 0x1008afa80 */
    uint64_t v8_faa4 = (0x43c0000 & ~ (v8_fa80 >> (*(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38))) * 0x2b210000) | (v8_fa80 >> (*(uint32_t *)((v8_efa8 < 0x95360000 ? 1 : 0) + 0x38))) * 0x2b210000 & ~ 0x43c0000;  /* 0x1008afaa4 */
    *(uint64_t *)(frame + 0xf4c) = ((v8_faa4 ^ 0x90580000) > 0x82c20000 ? 1 : 0);  /* 0x1008afac4 */
    if (((v8_faa4 ^ 0x90580000) > 0x82c20000 ) goto L_1008ada10;  /* 0x1008afad4 */
    goto L_1008ada08;  /* 0x1008afad4 */
}

// ---- 0x1008afad8..0x1008bfbdc (16449 insns) ----
uint64_t sub_1008afad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x480];
    uint64_t r_3030;
    uint64_t r_3380;
    uint64_t r_365c;
    uint64_t r_54c0;
    uint64_t r_57f4;
    uint64_t r_5a04;
    uint64_t r_6e90;
    uint64_t r_7420;
    uint64_t r_7a48;
    uint64_t r_9478;
    uint64_t r_c2e8;
    uint64_t r_c828;
    uint64_t r_ce2c;
    uint64_t r_e9d4;
    uint64_t r_ece4;
    uint64_t r_ef20;
    uint64_t t_3038;
    uint64_t t_50e4;
    uint64_t t_5154;
    uint64_t t_54c8;
    uint64_t t_5668;
    uint64_t t_5670;
    uint64_t t_57fc;
    uint64_t t_5ed4;
    uint64_t t_5edc;
    uint64_t t_5f68;
    uint64_t t_6050;
    uint64_t t_6058;
    uint64_t t_68ac;
    uint64_t t_6960;
    uint64_t t_6974;
    uint64_t t_6990;
    uint64_t t_6c04;
    uint64_t t_6c08;
    uint64_t t_6c10;
    uint64_t t_6c7c;
    uint64_t t_6e98;
    uint64_t t_730c;
    uint64_t t_7428;
    uint64_t t_7758;
    uint64_t t_7760;
    uint64_t t_793c;
    uint64_t t_86f4;
    uint64_t t_86fc;
    uint64_t t_8980;
    uint64_t t_8988;
    uint64_t t_8d24;
    uint64_t t_8d2c;
    uint64_t t_8fac;
    uint64_t t_8fb4;
    uint64_t t_9388;
    uint64_t t_9390;
    uint64_t t_9480;
    uint64_t t_956c;
    uint64_t t_9574;
    uint64_t t_a28c;
    uint64_t t_ad60;
    uint64_t t_afe8;
    uint64_t t_b124;
    uint64_t t_b12c;
    uint64_t t_b864;
    uint64_t t_b86c;
    uint64_t t_bf58;
    uint64_t t_bf60;
    uint64_t t_c11c;
    uint64_t t_c124;
    uint64_t t_c36c;
    uint64_t t_c72c;
    uint64_t t_c734;
    uint64_t t_c830;
    uint64_t t_ca24;
    uint64_t t_cc04;
    uint64_t t_ccd0;
    uint64_t t_d040;
    uint64_t t_d048;
    uint64_t t_d300;
    uint64_t t_d308;
    uint64_t t_d3f8;
    uint64_t t_d608;
    uint64_t t_d948;
    uint64_t t_d950;
    uint64_t t_db38;
    uint64_t t_db40;
    uint64_t t_e3a8;
    uint64_t t_e9b8;
    uint64_t t_e9c0;
    uint64_t t_e9dc;
    uint64_t t_ef28;
    uint64_t v10_3c20;
    uint64_t v10_43b0;
    uint64_t v10_441c;
    uint64_t v10_4bb4;
    uint64_t v10_4e34;
    uint64_t v10_4e48;
    uint64_t v10_5090;
    uint64_t v10_5c54;
    uint64_t v10_5f50;
    uint64_t v10_5fd4;
    uint64_t v10_6034;
    uint64_t v10_6198;
    uint64_t v10_69e0;
    uint64_t v10_7228;
    uint64_t v10_7658;
    uint64_t v10_7820;
    uint64_t v10_7ba0;
    uint64_t v10_7bf8;
    uint64_t v10_7c90;
    uint64_t v10_7cd0;
    uint64_t v10_8ae4;
    uint64_t v10_a608;
    uint64_t v10_a624;
    uint64_t v10_ab94;
    uint64_t v10_b04c;
    uint64_t v10_b710;
    uint64_t v10_b74c;
    uint64_t v10_bc08;
    uint64_t v10_bd5c;
    uint64_t v10_c184;
    uint64_t v10_c7ac;
    uint64_t v10_cd30;
    uint64_t v10_cd44;
    uint64_t v10_ce80;
    uint64_t v10_d5f8;
    uint64_t v10_e414;
    uint64_t v10_e528;
    uint64_t v10_e604;
    uint64_t v10_e874;
    uint64_t v10_e87c;
    uint64_t v10_ed28;
    uint64_t v10_ed9c;
    uint64_t v10_f3a8;
    uint64_t v10_f4cc;
    uint64_t v10_f850;
    uint64_t v10_f928;
    uint64_t v11_3ed8;
    uint64_t v11_51d8;
    uint64_t v11_5e54;
    uint64_t v11_60c0;
    uint64_t v11_6118;
    uint64_t v11_61d4;
    uint64_t v11_73e0;
    uint64_t v11_79ac;
    uint64_t v11_845c;
    uint64_t v11_849c;
    uint64_t v11_84f4;
    uint64_t v11_8c24;
    uint64_t v11_8c68;
    uint64_t v11_8f54;
    uint64_t v11_8f64;
    uint64_t v11_94fc;
    uint64_t v11_96bc;
    uint64_t v11_9e44;
    uint64_t v11_a6d0;
    uint64_t v11_bf30;
    uint64_t v11_c698;
    uint64_t v11_cb70;
    uint64_t v11_ea64;
    uint64_t v11_ed88;
    uint64_t v11_f5e8;
    uint64_t v11_f69c;
    uint64_t v11_f854;
    uint64_t v11_f860;
    uint64_t v11_fa04;
    uint64_t v11_fa38;
    uint64_t v12_58bc;
    uint64_t v12_5c48;
    uint64_t v12_73d0;
    uint64_t v12_764c;
    uint64_t v12_8154;
    uint64_t v12_84e8;
    uint64_t v12_9f6c;
    uint64_t v12_b040;
    uint64_t v12_b93c;
    uint64_t v12_b96c;
    uint64_t v12_ba14;
    uint64_t v12_ba18;
    uint64_t v12_bb7c;
    uint64_t v12_bdb4;
    uint64_t v12_c178;
    uint64_t v12_ed8c;
    uint64_t v12_ed98;
    uint64_t v12_fb78;
    uint64_t v12_fbac;
    uint64_t v12_fbd0;
    uint64_t v13_5e48;
    uint64_t v13_6244;
    uint64_t v13_62a8;
    uint64_t v13_73d4;
    uint64_t v13_73dc;
    uint64_t v13_8450;
    uint64_t v13_9fc4;
    uint64_t v13_a00c;
    uint64_t v13_a6c4;
    uint64_t v13_b2bc;
    uint64_t v13_b928;
    uint64_t v13_bb68;
    uint64_t v13_bba4;
    uint64_t v13_bf24;
    uint64_t v13_e12c;
    uint64_t v13_e150;
    uint64_t v13_ec60;
    uint64_t v13_fb7c;
    uint64_t v14_3e50;
    uint64_t v14_3e7c;
    uint64_t v14_4e90;
    uint64_t v14_4f84;
    uint64_t v14_5cc4;
    uint64_t v14_5eb4;
    uint64_t v14_6e78;
    uint64_t v14_75d4;
    uint64_t v14_76dc;
    uint64_t v14_7908;
    uint64_t v14_7930;
    uint64_t v14_7af4;
    uint64_t v14_8148;
    uint64_t v14_8964;
    uint64_t v14_8a40;
    uint64_t v14_8dd8;
    uint64_t v14_955c;
    uint64_t v14_9b18;
    uint64_t v14_a1ec;
    uint64_t v14_a4cc;
    uint64_t v14_b6e0;
    uint64_t v14_b92c;
    uint64_t v14_b938;
    uint64_t v14_c8d8;
    uint64_t v14_ca94;
    uint64_t v14_ccac;
    uint64_t v14_cd90;
    uint64_t v14_cd9c;
    uint64_t v14_d0c0;
    uint64_t v14_d6c8;
    uint64_t v14_da9c;
    uint64_t v14_e048;
    uint64_t v14_e128;
    uint64_t v14_e380;
    uint64_t v14_e454;
    uint64_t v14_e58c;
    uint64_t v14_f548;
    uint64_t v15_3e44;
    uint64_t v15_4f70;
    uint64_t v15_5570;
    uint64_t v15_7a08;
    uint64_t v15_7a18;
    uint64_t v15_8018;
    uint64_t v15_8038;
    uint64_t v15_81dc;
    uint64_t v15_8cf8;
    uint64_t v15_98b8;
    uint64_t v15_98e4;
    uint64_t v15_a748;
    uint64_t v15_ba74;
    uint64_t v15_ba94;
    uint64_t v15_c718;
    uint64_t v15_c978;
    uint64_t v15_cbd8;
    uint64_t v15_dc3c;
    uint64_t v15_e03c;
    uint64_t v15_e588;
    uint64_t v15_efe8;
    uint64_t v16_9bf8;
    uint64_t v16_a738;
    uint64_t v16_ba68;
    uint64_t v16_d00c;
    uint64_t v16_eacc;
    uint64_t v17_57cc;
    uint64_t v17_9be8;
    uint64_t v17_d004;
    uint64_t v21_f6f4;
    uint64_t v2_57a4;
    uint64_t v8_2c18;
    uint64_t v8_2e0c;
    uint64_t v8_33d0;
    uint64_t v8_3420;
    uint64_t v8_3438;
    uint64_t v8_3500;
    uint64_t v8_387c;
    uint64_t v8_3ba8;
    uint64_t v8_3c3c;
    uint64_t v8_3cb4;
    uint64_t v8_3cf4;
    uint64_t v8_3e98;
    uint64_t v8_42b8;
    uint64_t v8_4338;
    uint64_t v8_469c;
    uint64_t v8_481c;
    uint64_t v8_4880;
    uint64_t v8_4914;
    uint64_t v8_4db0;
    uint64_t v8_4fd8;
    uint64_t v8_509c;
    uint64_t v8_50cc;
    uint64_t v8_5314;
    uint64_t v8_5388;
    uint64_t v8_59d8;
    uint64_t v8_5d14;
    uint64_t v8_5d60;
    uint64_t v8_5dd0;
    uint64_t v8_6390;
    uint64_t v8_6430;
    uint64_t v8_64f0;
    uint64_t v8_6514;
    uint64_t v8_6530;
    uint64_t v8_6570;
    uint64_t v8_6608;
    uint64_t v8_6684;
    uint64_t v8_66a0;
    uint64_t v8_66c0;
    uint64_t v8_66e0;
    uint64_t v8_66fc;
    uint64_t v8_6718;
    uint64_t v8_67c0;
    uint64_t v8_6900;
    uint64_t v8_6a5c;
    uint64_t v8_6b20;
    uint64_t v8_6ca4;
    uint64_t v8_6dfc;
    uint64_t v8_6ef4;
    uint64_t v8_6f30;
    uint64_t v8_72dc;
    uint64_t v8_771c;
    uint64_t v8_7748;
    uint64_t v8_7d2c;
    uint64_t v8_825c;
    uint64_t v8_8b28;
    uint64_t v8_9170;
    uint64_t v8_92b0;
    uint64_t v8_9c54;
    uint64_t v8_9cec;
    uint64_t v8_9d68;
    uint64_t v8_9db4;
    uint64_t v8_a26c;
    uint64_t v8_a7ec;
    uint64_t v8_a85c;
    uint64_t v8_a8c0;
    uint64_t v8_aa30;
    uint64_t v8_ab98;
    uint64_t v8_ae1c;
    uint64_t v8_b328;
    uint64_t v8_b4b0;
    uint64_t v8_b528;
    uint64_t v8_b564;
    uint64_t v8_bafc;
    uint64_t v8_bb30;
    uint64_t v8_bc14;
    uint64_t v8_bd14;
    uint64_t v8_bfd4;
    uint64_t v8_c358;
    uint64_t v8_c3d0;
    uint64_t v8_c438;
    uint64_t v8_c460;
    uint64_t v8_c580;
    uint64_t v8_c5bc;
    uint64_t v8_ce8c;
    uint64_t v8_cf10;
    uint64_t v8_d45c;
    uint64_t v8_d4ec;
    uint64_t v8_d8ac;
    uint64_t v8_d92c;
    uint64_t v8_dcc4;
    uint64_t v8_de9c;
    uint64_t v8_df74;
    uint64_t v8_e0c8;
    uint64_t v8_e274;
    uint64_t v8_e610;
    uint64_t v8_e688;
    uint64_t v8_e880;
    uint64_t v8_e8f8;
    uint64_t v8_e934;
    uint64_t v8_ed30;
    uint64_t v8_f18c;
    uint64_t v8_f1fc;
    uint64_t v8_f290;
    uint64_t v8_f444;
    uint64_t v8_f474;
    uint64_t v8_f5e4;
    uint64_t v8_f608;
    uint64_t v8_f63c;
    uint64_t v8_f734;
    uint64_t v8_f77c;
    uint64_t v8_f7c8;
    uint64_t v8_f7ec;
    uint64_t v8_f8b4;
    uint64_t v8_f8c4;
    uint64_t v8_f9b8;
    uint64_t v8_f9dc;
    uint64_t v8_fa74;
    uint64_t v8_faf4;
    uint64_t v8_fb30;
    uint64_t v9_3008;
    uint64_t v9_34fc;
    uint64_t v9_3510;
    uint64_t v9_3c1c;
    uint64_t v9_3ee4;
    uint64_t v9_3f24;
    uint64_t v9_3f84;
    uint64_t v9_4794;
    uint64_t v9_4810;
    uint64_t v9_48fc;
    uint64_t v9_4af8;
    uint64_t v9_4bc0;
    uint64_t v9_53ec;
    uint64_t v9_5434;
    uint64_t v9_5f38;
    uint64_t v9_5fbc;
    uint64_t v9_6038;
    uint64_t v9_6180;
    uint64_t v9_64fc;
    uint64_t v9_6554;
    uint64_t v9_65dc;
    uint64_t v9_6a50;
    uint64_t v9_782c;
    uint64_t v9_7e60;
    uint64_t v9_8668;
    uint64_t v9_86dc;
    uint64_t v9_8e54;
    uint64_t v9_96c8;
    uint64_t v9_a2d8;
    uint64_t v9_a444;
    uint64_t v9_aec8;
    uint64_t v9_afcc;
    uint64_t v9_bdb8;
    uint64_t v9_be50;
    uint64_t v9_c28c;
    uint64_t v9_d2b8;
    uint64_t v9_d738;
    uint64_t v9_d768;
    uint64_t v9_d7b8;
    uint64_t v9_db10;
    uint64_t v9_e0c4;
    uint64_t v9_e870;
    uint64_t v9_e990;
    uint64_t v9_ebe8;
    uint64_t v9_ee18;
    uint64_t v9_f1f0;
    uint64_t v9_f864;
    uint64_t v9_f888;
    uint64_t v9_f930;
    uint64_t v9_f960;
    uint64_t v9_f9ac;
    uint64_t v9_fa68;
    uint64_t v9_fae8;
L_1008afad8:;
    *(uint64_t *)(frame + 0x7c) = a1;  /* 0x1008afb0c */
    *(uint64_t *)(frame + 0xa4) = a0;  /* 0x1008afb10 */
    *(uint64_t *)(frame + 0x9c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008afb20 */
    *(uint64_t *)(frame + 0x4094) = 0x101c35f68;  /* 0x1008afb30 */
    *(uint64_t *)(frame + 0x4090) = ((0xe926988f / 0x6f76c599) & ~ 0xe47afde5 | ~ 0x861f35a5 != 0x85578763 ? 1 : 0);  /* 0x1008afb80 */
    *(uint64_t *)(frame + 0x4084) = 0x101c35f78;  /* 0x1008afb84 */
    *(uint64_t *)(frame + 0x4074) = 0x101a2a2e0;  /* 0x1008afb90 */
    *(uint64_t *)(frame + 0x4070) = 0x204bb;  /* 0x1008afba0 */
    *(uint64_t *)(frame + 0x4064) = 0x101c35f88;  /* 0x1008afbb4 */
    *(uint64_t *)(frame + 0x4054) = 0x101c35f98;  /* 0x1008afbb8 */
    *(uint64_t *)(frame + 0x4044) = 0x101a2a2e0;  /* 0x1008afbbc */
    *(uint64_t *)(frame + 0x4040) = 0x204be;  /* 0x1008afbcc */
    *(uint64_t *)(frame + 0x4034) = 0x101c35fa8;  /* 0x1008afbd0 */
    *(uint64_t *)(frame + 0x4024) = 0x101c35fb8;  /* 0x1008afbe4 */
    *(uint64_t *)(frame + 0x4014) = 0x101c35fc8;  /* 0x1008afbe8 */
    *(uint64_t *)(frame + 0x4004) = 0x101a2a2e0;  /* 0x1008afbec */
    *(uint64_t *)(frame + 0x0) = 0x204c2;  /* 0x1008afbf4 */
    *(uint64_t *)(frame + 0x3ff4) = 0x101a2a2e0;  /* 0x1008afbf8 */
    *(uint64_t *)(frame + 0x3ff0) = 0x204c9;  /* 0x1008afc00 */
    *(uint64_t *)(frame + 0x3fe4) = 0x101c35fd8;  /* 0x1008afc14 */
    *(uint64_t *)(frame + 0x3fd4) = 0x101c35fe8;  /* 0x1008afc18 */
    *(uint64_t *)(frame + 0x3fc4) = 0x101a2a2e0;  /* 0x1008afc24 */
    *(uint64_t *)(frame + 0x3fc0) = 0x204c6;  /* 0x1008afc2c */
    *(uint64_t *)(frame + 0x3fb4) = 0x101c35ff8;  /* 0x1008afc38 */
    *(uint64_t *)(frame + 0x3fa4) = 0x101c36008;  /* 0x1008afc44 */
    *(uint64_t *)(frame + 0x3f94) = 0x101a2a2e0;  /* 0x1008afc48 */
    *(uint64_t *)(frame + 0x3f90) = 0x204c9;  /* 0x1008afc4c */
    *(uint64_t *)(frame + 0x3f84) = 0x101c36018;  /* 0x1008afc58 */
    *(uint64_t *)(frame + 0x3f74) = 0x101c36028;  /* 0x1008afc64 */
    *(uint64_t *)(frame + 0x3f64) = 0x101a2a2e0;  /* 0x1008afc68 */
    *(uint64_t *)(frame + 0x3f60) = 0x204cc;  /* 0x1008afc70 */
    *(uint64_t *)(frame + 0x3f54) = 0x101c36038;  /* 0x1008afc7c */
    *(uint64_t *)(frame + 0x3f44) = 0x101c36048;  /* 0x1008afc88 */
    *(uint64_t *)(frame + 0x3f34) = 0x101a2a2e0;  /* 0x1008afc8c */
    *(uint64_t *)(frame + 0x3f30) = 0x204cf;  /* 0x1008afc94 */
    *(uint64_t *)(frame + 0x3f24) = 0x101c36058;  /* 0x1008afca0 */
    *(uint64_t *)(frame + 0x3f14) = 0x101c36068;  /* 0x1008afcac */
    *(uint64_t *)(frame + 0x3f04) = 0x101c36078;  /* 0x1008afcb8 */
    *(uint64_t *)(frame + 0x3ef4) = 0x101a2a2e0;  /* 0x1008afcbc */
    *(uint64_t *)(frame + 0x3ef0) = 0x204d3;  /* 0x1008afcc4 */
    *(uint64_t *)(frame + 0x3ee4) = 0x101c36088;  /* 0x1008afcd0 */
    *(uint64_t *)(frame + 0x3ed4) = 0x101c36098;  /* 0x1008afcdc */
    *(uint64_t *)(frame + 0x3ec4) = 0x101a2a2e0;  /* 0x1008afce0 */
    *(uint64_t *)(frame + 0x3ec0) = 0x204d6;  /* 0x1008afce8 */
    *(uint64_t *)(frame + 0x3eb4) = 0x101c360a8;  /* 0x1008afcf4 */
    *(uint64_t *)(frame + 0x3ea4) = 0x101c360b8;  /* 0x1008afd00 */
    *(uint64_t *)(frame + 0x3e94) = 0x101c360c8;  /* 0x1008afd0c */
    *(uint64_t *)(frame + 0x3e84) = 0x101a2a2e0;  /* 0x1008afd10 */
    *(uint64_t *)(frame + 0x3e80) = 0x204da;  /* 0x1008afd18 */
    *(uint64_t *)(frame + 0x3e74) = 0x101c360d8;  /* 0x1008afd24 */
    *(uint64_t *)(frame + 0x3e64) = 0x101c360e8;  /* 0x1008afd30 */
    *(uint64_t *)(frame + 0x3e54) = 0x101a2a2e0;  /* 0x1008afd34 */
    *(uint64_t *)(frame + 0x3e50) = 0x204dd;  /* 0x1008afd3c */
    *(uint64_t *)(frame + 0x3e44) = 0x101c360f8;  /* 0x1008afd48 */
    *(uint64_t *)(frame + 0x3e34) = 0x101c36108;  /* 0x1008afd54 */
    *(uint64_t *)(frame + 0x3e24) = 0x101c36118;  /* 0x1008afd60 */
    *(uint64_t *)(frame + 0x3e14) = 0x101a2a2e0;  /* 0x1008afd64 */
    *(uint64_t *)(frame + 0x3e10) = 0x204e1;  /* 0x1008afd6c */
    *(uint64_t *)(frame + 0x3e04) = 0x101a2a2e0;  /* 0x1008afd70 */
    *(uint64_t *)(frame + 0x3e00) = 0x204e2;  /* 0x1008afd78 */
    *(uint64_t *)(frame + 0x3df4) = 0x101c36128;  /* 0x1008afd84 */
    *(uint64_t *)(frame + 0x3de4) = 0x101c36138;  /* 0x1008afd90 */
    *(uint64_t *)(frame + 0x3dd4) = 0x101a2a2e0;  /* 0x1008afd94 */
    *(uint64_t *)(frame + 0x3dd0) = 0x204e6;  /* 0x1008afd9c */
    *(uint64_t *)(frame + 0x3dc4) = 0x101c36148;  /* 0x1008afda8 */
    *(uint64_t *)(frame + 0x3db4) = 0x101c36158;  /* 0x1008afdb4 */
    *(uint64_t *)(frame + 0x3da4) = 0x101a2a2e0;  /* 0x1008afdb8 */
    *(uint64_t *)(frame + 0x3da0) = 0x204e9;  /* 0x1008afdc0 */
    *(uint64_t *)(frame + 0x3d94) = 0x101c36168;  /* 0x1008afdcc */
    *(uint64_t *)(frame + 0x3d84) = 0x101c36178;  /* 0x1008afdd8 */
    *(uint64_t *)(frame + 0x3d74) = 0x101c36188;  /* 0x1008afde4 */
    *(uint64_t *)(frame + 0x3d64) = 0x101c36198;  /* 0x1008afdf0 */
    *(uint64_t *)(frame + 0x3d54) = 0x101a2a2e0;  /* 0x1008afdf4 */
    *(uint64_t *)(frame + 0x3d50) = 0x204ef;  /* 0x1008afdfc */
    *(uint64_t *)(frame + 0x3d44) = 0x101c361a8;  /* 0x1008afe08 */
    *(uint64_t *)(frame + 0x3d34) = 0x101c361b8;  /* 0x1008afe14 */
    *(uint64_t *)(frame + 0x3d24) = 0x101a2a2e0;  /* 0x1008afe18 */
    *(uint64_t *)(frame + 0x3d20) = 0x20802;  /* 0x1008afe20 */
    *(uint64_t *)(frame + 0x3d14) = 0x101a2a2e0;  /* 0x1008afe24 */
    *(uint64_t *)(frame + 0x3d10) = 0x204f3;  /* 0x1008afe2c */
    *(uint64_t *)(frame + 0x3d04) = 0x101c361c8;  /* 0x1008afe38 */
    *(uint64_t *)(frame + 0x3cf4) = 0x101c361d8;  /* 0x1008afe44 */
    *(uint64_t *)(frame + 0x3ce4) = 0x101a2a2e0;  /* 0x1008afe48 */
    *(uint64_t *)(frame + 0x3ce0) = 0x20811;  /* 0x1008afe50 */
    *(uint64_t *)(frame + 0x3cd4) = 0x101a2a2e0;  /* 0x1008afe54 */
    *(uint64_t *)(frame + 0x3cd0) = 0x204f7;  /* 0x1008afe5c */
    *(uint64_t *)(frame + 0x3cc4) = 0x101c361e8;  /* 0x1008afe68 */
    *(uint64_t *)(frame + 0x3cb4) = 0x101c361f8;  /* 0x1008afe74 */
    *(uint64_t *)(frame + 0x3ca4) = 0x101a2a2e0;  /* 0x1008afe78 */
    *(uint64_t *)(frame + 0x3ca0) = 0x204fa;  /* 0x1008afe80 */
    *(uint64_t *)(frame + 0x3c94) = 0x101a2a2e0;  /* 0x1008afe84 */
    *(uint64_t *)(frame + 0x3c90) = 0x20811;  /* 0x1008afe88 */
    *(uint64_t *)(frame + 0x3c84) = 0x101c36208;  /* 0x1008afe9c */
    *(uint64_t *)(frame + 0x3c74) = 0x101c36218;  /* 0x1008afea0 */
    *(uint64_t *)(frame + 0x3c64) = 0x101a2a2e0;  /* 0x1008afea4 */
    *(uint64_t *)(frame + 0x3c60) = 0x204fe;  /* 0x1008afeb4 */
    *(uint64_t *)(frame + 0x3c54) = 0x101c36228;  /* 0x1008afeb8 */
    *(uint64_t *)(frame + 0x3c44) = 0x101c36238;  /* 0x1008afecc */
    *(uint64_t *)(frame + 0x3c34) = 0x101c36248;  /* 0x1008afed0 */
    *(uint64_t *)(frame + 0x3c24) = 0x101a2a2e0;  /* 0x1008afed4 */
    *(uint64_t *)(frame + 0x3c20) = 0x20503;  /* 0x1008afedc */
    *(uint64_t *)(frame + 0x3c14) = 0x101a2a2e0;  /* 0x1008afee0 */
    *(uint64_t *)(frame + 0x3c10) = 0x20504;  /* 0x1008afee8 */
    *(uint64_t *)(frame + 0x3c04) = 0x101c36258;  /* 0x1008afefc */
    *(uint64_t *)(frame + 0x3bf4) = 0x101c36268;  /* 0x1008aff00 */
    *(uint64_t *)(frame + 0x3be4) = 0x101c36278;  /* 0x1008aff14 */
    *(uint64_t *)(frame + 0x3bd4) = 0x101c36288;  /* 0x1008aff18 */
    *(uint64_t *)(frame + 0x3bc4) = 0x101a2a2e0;  /* 0x1008aff1c */
    *(uint64_t *)(frame + 0x3bc0) = 0x2050a;  /* 0x1008aff2c */
    *(uint64_t *)(frame + 0x3bb4) = 0x101c36298;  /* 0x1008aff30 */
    *(uint64_t *)(frame + 0x3ba4) = 0x101c362a8;  /* 0x1008aff3c */
    *(uint64_t *)(frame + 0x3b94) = 0x101a2a2e0;  /* 0x1008aff40 */
    *(uint64_t *)(frame + 0x3b90) = 0x2050d;  /* 0x1008aff48 */
    *(uint64_t *)(frame + 0x3b84) = 0x101c362b8;  /* 0x1008aff5c */
    *(uint64_t *)(frame + 0x3b74) = 0x101c362c8;  /* 0x1008aff60 */
    *(uint64_t *)(frame + 0x3b64) = 0x101c362d8;  /* 0x1008aff74 */
    *(uint64_t *)(frame + 0x3b54) = 0x101c362e8;  /* 0x1008aff78 */
    *(uint64_t *)(frame + 0x3b44) = 0x101a2a2e0;  /* 0x1008aff7c */
    *(uint64_t *)(frame + 0x3b40) = 0x20513;  /* 0x1008aff8c */
    *(uint64_t *)(frame + 0x3b34) = 0x101c362f8;  /* 0x1008aff90 */
    *(uint64_t *)(frame + 0x3b24) = 0x101c36308;  /* 0x1008aff9c */
    *(uint64_t *)(frame + 0x3b14) = 0x101a2a2e0;  /* 0x1008affa0 */
    *(uint64_t *)(frame + 0x3b10) = 0x20517;  /* 0x1008affa8 */
    *(uint64_t *)(frame + 0x3b04) = 0x101c36318;  /* 0x1008affbc */
    *(uint64_t *)(frame + 0x3af4) = 0x101c36328;  /* 0x1008affc0 */
    *(uint64_t *)(frame + 0x3ae4) = 0x101a2a2e0;  /* 0x1008affc4 */
    *(uint64_t *)(frame + 0x3ae0) = 0x2051a;  /* 0x1008affd4 */
    *(uint64_t *)(frame + 0x3ad4) = 0x101c36338;  /* 0x1008affd8 */
    *(uint64_t *)(frame + 0x3ac4) = 0x101c36348;  /* 0x1008affe4 */
    *(uint64_t *)(frame + 0x3ab4) = 0x101a2a2e0;  /* 0x1008affe8 */
    *(uint64_t *)(frame + 0x3ab0) = 0x20811;  /* 0x1008affec */
    *(uint64_t *)(frame + 0x3aa4) = 0x101a2a2e0;  /* 0x1008afff0 */
    *(uint64_t *)(frame + 0x3aa0) = 0x2051e;  /* 0x1008afff8 */
    *(uint64_t *)(frame + 0x3a94) = 0x101c36358;  /* 0x1008b0004 */
    *(uint64_t *)(frame + 0x3a84) = 0x101c36368;  /* 0x1008b0010 */
    *(uint64_t *)(frame + 0x3a74) = 0x101a2a2e0;  /* 0x1008b0014 */
    *(uint64_t *)(frame + 0x3a70) = 0x20521;  /* 0x1008b001c */
    *(uint64_t *)(frame + 0x3a64) = 0x101c36378;  /* 0x1008b0028 */
    *(uint64_t *)(frame + 0x3a54) = 0x101c36388;  /* 0x1008b0034 */
    *(uint64_t *)(frame + 0x3a44) = 0x101a2a2e0;  /* 0x1008b0038 */
    *(uint64_t *)(frame + 0x3a40) = 0x20525;  /* 0x1008b0040 */
    *(uint64_t *)(frame + 0x3a34) = 0x101c36398;  /* 0x1008b004c */
    *(uint64_t *)(frame + 0x3a24) = 0x101c363a8;  /* 0x1008b0058 */
    *(uint64_t *)(frame + 0x3a14) = 0x101c363b8;  /* 0x1008b0064 */
    *(uint64_t *)(frame + 0x3a04) = 0x101c363c8;  /* 0x1008b0070 */
    *(uint64_t *)(frame + 0x39f4) = 0x101c363d8;  /* 0x1008b007c */
    *(uint64_t *)(frame + 0x39e4) = 0x101c363e8;  /* 0x1008b0088 */
    *(uint64_t *)(frame + 0x39d4) = 0x101c363f8;  /* 0x1008b0094 */
    *(uint64_t *)(frame + 0x39c4) = 0x101a2a2e0;  /* 0x1008b0098 */
    *(uint64_t *)(frame + 0x39c0) = 0x2052e;  /* 0x1008b00a0 */
    *(uint64_t *)(frame + 0x39b4) = 0x101c36408;  /* 0x1008b00ac */
    *(uint64_t *)(frame + 0x39a4) = 0x101c36418;  /* 0x1008b00b8 */
    *(uint64_t *)(frame + 0x3994) = 0x101c36428;  /* 0x1008b00c4 */
    *(uint64_t *)(frame + 0x3984) = 0x101c36438;  /* 0x1008b00d0 */
    *(uint64_t *)(frame + 0x3974) = 0x101a2a2e0;  /* 0x1008b00d4 */
    *(uint64_t *)(frame + 0x3970) = 0x20534;  /* 0x1008b00dc */
    *(uint64_t *)(frame + 0x3964) = 0x101c36448;  /* 0x1008b00e8 */
    *(uint64_t *)(frame + 0x3954) = 0x101c36458;  /* 0x1008b00f4 */
    *(uint64_t *)(frame + 0x3944) = 0x101a2a2e0;  /* 0x1008b00f8 */
    *(uint64_t *)(frame + 0x3940) = 0x20537;  /* 0x1008b0100 */
    *(uint64_t *)(frame + 0x3934) = 0x101c36468;  /* 0x1008b010c */
    *(uint64_t *)(frame + 0x3924) = 0x101c36478;  /* 0x1008b0118 */
    *(uint64_t *)(frame + 0x3914) = 0x101a2a2e0;  /* 0x1008b011c */
    *(uint64_t *)(frame + 0x3910) = 0x2053b;  /* 0x1008b0124 */
    *(uint64_t *)(frame + 0x3904) = 0x101c36488;  /* 0x1008b0130 */
    *(uint64_t *)(frame + 0x38f4) = 0x101c36498;  /* 0x1008b013c */
    *(uint64_t *)(frame + 0x38e4) = 0x101a2a2e0;  /* 0x1008b0140 */
    *(uint64_t *)(frame + 0x38e0) = 0x2053e;  /* 0x1008b0148 */
    *(uint64_t *)(frame + 0x38d4) = 0x101c364a8;  /* 0x1008b0154 */
    *(uint64_t *)(frame + 0x38c4) = 0x101c364b8;  /* 0x1008b0160 */
    *(uint64_t *)(frame + 0x38b4) = 0x101a2a2e0;  /* 0x1008b0164 */
    *(uint64_t *)(frame + 0x38b0) = 0x20541;  /* 0x1008b016c */
    *(uint64_t *)(frame + 0x38a4) = 0x101c364c8;  /* 0x1008b0178 */
    *(uint64_t *)(frame + 0x3894) = 0x101c364d8;  /* 0x1008b0184 */
    *(uint64_t *)(frame + 0x3884) = 0x101a2a2e0;  /* 0x1008b0188 */
    *(uint64_t *)(frame + 0x3880) = 0x20544;  /* 0x1008b0190 */
    *(uint64_t *)(frame + 0x3874) = 0x101c364e8;  /* 0x1008b019c */
    *(uint64_t *)(frame + 0x3864) = 0x101c364f8;  /* 0x1008b01a8 */
    *(uint64_t *)(frame + 0x3854) = 0x101c36508;  /* 0x1008b01b4 */
    *(uint64_t *)(frame + 0x3844) = 0x101c36518;  /* 0x1008b01c0 */
    *(uint64_t *)(frame + 0x3834) = 0x101c36528;  /* 0x1008b01cc */
    *(uint64_t *)(frame + 0x3824) = 0x101c36538;  /* 0x1008b01d8 */
    *(uint64_t *)(frame + 0x3814) = 0x101c36548;  /* 0x1008b01e4 */
    *(uint64_t *)(frame + 0x3804) = 0x101c36558;  /* 0x1008b01f0 */
    *(uint64_t *)(frame + 0x37f4) = 0x101c36568;  /* 0x1008b01fc */
    *(uint64_t *)(frame + 0x37e4) = 0x101c36578;  /* 0x1008b0208 */
    *(uint64_t *)(frame + 0x37d4) = 0x101c36588;  /* 0x1008b0214 */
    *(uint64_t *)(frame + 0x37c4) = 0x101c36598;  /* 0x1008b0220 */
    *(uint64_t *)(frame + 0x37b4) = 0x101c365a8;  /* 0x1008b022c */
    *(uint64_t *)(frame + 0x37a4) = 0x101c365b8;  /* 0x1008b0238 */
    *(uint64_t *)(frame + 0x3794) = 0x101c365c8;  /* 0x1008b0244 */
    *(uint64_t *)(frame + 0x3784) = 0x101a2a2e0;  /* 0x1008b0248 */
    *(uint64_t *)(frame + 0x3780) = 0x20554;  /* 0x1008b0250 */
    *(uint64_t *)(frame + 0x3774) = 0x101c365d8;  /* 0x1008b025c */
    *(uint64_t *)(frame + 0x3764) = 0x101c365e8;  /* 0x1008b0268 */
    *(uint64_t *)(frame + 0x3754) = 0x101a2a2e0;  /* 0x1008b026c */
    *(uint64_t *)(frame + 0x3750) = 0x20557;  /* 0x1008b0274 */
    *(uint64_t *)(frame + 0x3744) = 0x101c365f8;  /* 0x1008b0280 */
    *(uint64_t *)(frame + 0x3734) = 0x101c36608;  /* 0x1008b028c */
    *(uint64_t *)(frame + 0x3724) = 0x101c36618;  /* 0x1008b0298 */
    *(uint64_t *)(frame + 0x3714) = 0x101c36628;  /* 0x1008b02a4 */
    *(uint64_t *)(frame + 0x3704) = 0x101a2a2e0;  /* 0x1008b02a8 */
    *(uint64_t *)(frame + 0x3700) = 0x2055d;  /* 0x1008b02b0 */
    *(uint64_t *)(frame + 0x36f4) = 0x101a2a2e0;  /* 0x1008b02b4 */
    *(uint64_t *)(frame + 0x36f0) = 0x2055e;  /* 0x1008b02bc */
    *(uint64_t *)(frame + 0x36e4) = 0x101c36638;  /* 0x1008b02c8 */
    *(uint64_t *)(frame + 0x36d4) = 0x101c36648;  /* 0x1008b02d4 */
    *(uint64_t *)(frame + 0x36c4) = 0x101a2a2e0;  /* 0x1008b02d8 */
    *(uint64_t *)(frame + 0x36c0) = 0x20562;  /* 0x1008b02e0 */
    *(uint64_t *)(frame + 0x36b4) = 0x101c36658;  /* 0x1008b02ec */
    *(uint64_t *)(frame + 0x36a4) = 0x101c36668;  /* 0x1008b02f8 */
    *(uint64_t *)(frame + 0x3694) = 0x101a2a2e0;  /* 0x1008b02fc */
    *(uint64_t *)(frame + 0x3690) = 0x20565;  /* 0x1008b0304 */
    *(uint64_t *)(frame + 0x3684) = 0x101c36678;  /* 0x1008b0310 */
    *(uint64_t *)(frame + 0x3674) = 0x101c36688;  /* 0x1008b031c */
    *(uint64_t *)(frame + 0x3664) = 0x101c36698;  /* 0x1008b0328 */
    *(uint64_t *)(frame + 0x3654) = 0x101c366a8;  /* 0x1008b0334 */
    *(uint64_t *)(frame + 0x3644) = 0x101c366b8;  /* 0x1008b0340 */
    *(uint64_t *)(frame + 0x3634) = 0x101c366c8;  /* 0x1008b034c */
    *(uint64_t *)(frame + 0x3624) = 0x101c366d8;  /* 0x1008b0358 */
    *(uint64_t *)(frame + 0x3610) = 0x2056e;  /* 0x1008b0360 */
    *(uint64_t *)(frame + 0x3604) = 0x101c366e8;  /* 0x1008b036c */
    *(uint64_t *)(frame + 0x35f4) = 0x101c366f8;  /* 0x1008b0378 */
    *(uint64_t *)(frame + 0x35e0) = 0x20571;  /* 0x1008b0380 */
    *(uint64_t *)(frame + 0x35d4) = 0x101c36708;  /* 0x1008b0394 */
    *(uint64_t *)(frame + 0x35c4) = 0x101c36718;  /* 0x1008b0398 */
    *(uint64_t *)(frame + 0x35a0) = 0x20575;  /* 0x1008b03a0 */
    *(uint64_t *)(frame + 0x3594) = 0x101c36728;  /* 0x1008b03ac */
    *(uint64_t *)(frame + 0x3584) = 0x101c36738;  /* 0x1008b03b8 */
    *(uint64_t *)(frame + 0x3574) = 0x101c36748;  /* 0x1008b03c4 */
    *(uint64_t *)(frame + 0x3564) = 0x101c36758;  /* 0x1008b03d0 */
    *(uint64_t *)(frame + 0x3554) = 0x101c36768;  /* 0x1008b03dc */
    *(uint64_t *)(frame + 0x3544) = 0x101c36778;  /* 0x1008b03e8 */
    *(uint64_t *)(frame + 0x3530) = 0x2057e;  /* 0x1008b03f0 */
    *(uint64_t *)(frame + 0x3524) = 0x101c36788;  /* 0x1008b03fc */
    *(uint64_t *)(frame + 0x3514) = 0x101c36798;  /* 0x1008b0408 */
    *(uint64_t *)(frame + 0x3504) = 0x101c367a8;  /* 0x1008b0414 */
    *(uint64_t *)(frame + 0x34f4) = 0x101c367b8;  /* 0x1008b0420 */
    *(uint64_t *)(frame + 0x34e4) = 0x101c367c8;  /* 0x1008b042c */
    *(uint64_t *)(frame + 0x34d4) = 0x101c367d8;  /* 0x1008b0438 */
    *(uint64_t *)(frame + 0x34c4) = 0x101c367e8;  /* 0x1008b0444 */
    *(uint64_t *)(frame + 0x34b0) = 0x20587;  /* 0x1008b0484 */
    *(uint64_t *)(frame + 0x2984) = 0x101c36eb8;  /* 0x1008b0498 */
    *(uint64_t *)(frame + 0x2950) = 0x20650;  /* 0x1008b04a0 */
    *(uint64_t *)(frame + 0x27b4) = 0x101a2a2e0;  /* 0x1008b04b8 */
    *(uint64_t *)(frame + 0x2810) = 0x20667;  /* 0x1008b04cc */
    *(uint64_t *)(frame + 0x27c0) = 0x2066d;  /* 0x1008b04d4 */
    *(uint64_t *)(frame + 0x27c4) = 0x101a2a2e0;  /* 0x1008b04e0 */
    *(uint64_t *)(frame + 0x27e4) = 0x101c36fe8;  /* 0x1008b04e4 */
    *(uint64_t *)(frame + 0x27d4) = 0x101c36ff8;  /* 0x1008b04f0 */
    *(uint64_t *)(frame + 0x2804) = 0x101c36fc8;  /* 0x1008b04fc */
    *(uint64_t *)(frame + 0x27f4) = 0x101c36fd8;  /* 0x1008b0508 */
    *(uint64_t *)(frame + 0x2834) = 0x101c36fa8;  /* 0x1008b0514 */
    *(uint64_t *)(frame + 0x2824) = 0x101c36fb8;  /* 0x1008b0520 */
    *(uint64_t *)(frame + 0x2814) = 0x101a2a2e0;  /* 0x1008b0528 */
    *(uint64_t *)(frame + 0x2870) = 0x20660;  /* 0x1008b052c */
    *(uint64_t *)(frame + 0x2840) = 0x20664;  /* 0x1008b0534 */
    *(uint64_t *)(frame + 0x2844) = 0x101a2a2e0;  /* 0x1008b0540 */
    *(uint64_t *)(frame + 0x2864) = 0x101c36f88;  /* 0x1008b0544 */
    *(uint64_t *)(frame + 0x2854) = 0x101c36f98;  /* 0x1008b0550 */
    *(uint64_t *)(frame + 0x2894) = 0x101c36f68;  /* 0x1008b055c */
    *(uint64_t *)(frame + 0x2884) = 0x101c36f78;  /* 0x1008b0568 */
    *(uint64_t *)(frame + 0x2874) = 0x101a2a2e0;  /* 0x1008b0570 */
    *(uint64_t *)(frame + 0x28d0) = 0x20659;  /* 0x1008b0574 */
    *(uint64_t *)(frame + 0x28a0) = 0x2065d;  /* 0x1008b057c */
    *(uint64_t *)(frame + 0x28a4) = 0x101a2a2e0;  /* 0x1008b0588 */
    *(uint64_t *)(frame + 0x28c4) = 0x101c36f48;  /* 0x1008b058c */
    *(uint64_t *)(frame + 0x28b4) = 0x101c36f58;  /* 0x1008b0598 */
    *(uint64_t *)(frame + 0x3614) = 0x101a2a2e0;  /* 0x1008b05a4 */
    *(uint64_t *)(frame + 0x28f4) = 0x101c36f28;  /* 0x1008b05a8 */
    *(uint64_t *)(frame + 0x28e4) = 0x101c36f38;  /* 0x1008b05b4 */
    *(uint64_t *)(frame + 0x28d4) = 0x101a2a2e0;  /* 0x1008b05b8 */
    *(uint64_t *)(frame + 0x2934) = 0x101c36ef8;  /* 0x1008b05c4 */
    *(uint64_t *)(frame + 0x2904) = 0x101a2a2e0;  /* 0x1008b05c8 */
    *(uint64_t *)(frame + 0x2900) = 0x20656;  /* 0x1008b05d0 */
    *(uint64_t *)(frame + 0x2924) = 0x101c36f08;  /* 0x1008b05dc */
    *(uint64_t *)(frame + 0x2914) = 0x101c36f18;  /* 0x1008b05e8 */
    *(uint64_t *)(frame + 0x2944) = 0x101c36ee8;  /* 0x1008b05f4 */
    *(uint64_t *)(frame + 0x2954) = 0x101a2a2e0;  /* 0x1008b0600 */
    *(uint64_t *)(frame + 0x35e4) = 0x101a2a2e0;  /* 0x1008b0604 */
    *(uint64_t *)(frame + 0x2974) = 0x101c36ec8;  /* 0x1008b0608 */
    *(uint64_t *)(frame + 0x2964) = 0x101c36ed8;  /* 0x1008b0614 */
    *(uint64_t *)(frame + 0x29a0) = 0x2064a;  /* 0x1008b061c */
    *(uint64_t *)(frame + 0x2994) = 0x101c36ea8;  /* 0x1008b0628 */
    *(uint64_t *)(frame + 0x29a4) = 0x101a2a2e0;  /* 0x1008b0630 */
    *(uint64_t *)(frame + 0x29e0) = 0x20645;  /* 0x1008b0634 */
    *(uint64_t *)(frame + 0x29b0) = 0x20649;  /* 0x1008b063c */
    *(uint64_t *)(frame + 0x29b4) = 0x101a2a2e0;  /* 0x1008b0648 */
    *(uint64_t *)(frame + 0x29d4) = 0x101c36e88;  /* 0x1008b064c */
    *(uint64_t *)(frame + 0x29c4) = 0x101c36e98;  /* 0x1008b0658 */
    *(uint64_t *)(frame + 0x35b4) = 0x101a2a2e0;  /* 0x1008b0664 */
    *(uint64_t *)(frame + 0x2a04) = 0x101c36e68;  /* 0x1008b0668 */
    *(uint64_t *)(frame + 0x29f4) = 0x101c36e78;  /* 0x1008b0674 */
    *(uint64_t *)(frame + 0x29e4) = 0x101a2a2e0;  /* 0x1008b0678 */
    *(uint64_t *)(frame + 0x34a4) = 0x101c367f8;  /* 0x1008b067c */
    *(uint64_t *)(frame + 0x2a40) = 0x2063e;  /* 0x1008b0684 */
    *(uint64_t *)(frame + 0x2a14) = 0x101a2a2e0;  /* 0x1008b0688 */
    *(uint64_t *)(frame + 0x2a10) = 0x20641;  /* 0x1008b0690 */
    *(uint64_t *)(frame + 0x2a34) = 0x101c36e48;  /* 0x1008b069c */
    *(uint64_t *)(frame + 0x2a24) = 0x101c36e58;  /* 0x1008b06a8 */
    *(uint64_t *)(frame + 0x2a54) = 0x101c36e38;  /* 0x1008b06bc */
    *(uint64_t *)(frame + 0x2a44) = 0x101a2a2e0;  /* 0x1008b06c0 */
    *(uint64_t *)(frame + 0x2a74) = 0x101c36e18;  /* 0x1008b06cc */
    *(uint64_t *)(frame + 0x2a64) = 0x101c36e28;  /* 0x1008b06d8 */
    *(uint64_t *)(frame + 0x3494) = 0x101c36808;  /* 0x1008b06dc */
    *(uint64_t *)(frame + 0x2a90) = 0x20638;  /* 0x1008b06e4 */
    *(uint64_t *)(frame + 0x2a84) = 0x101c36e08;  /* 0x1008b06f0 */
    *(uint64_t *)(frame + 0x2b04) = 0x101c36da8;  /* 0x1008b06f4 */
    *(uint64_t *)(frame + 0x2ab4) = 0x101c36de8;  /* 0x1008b06f8 */
    *(uint64_t *)(frame + 0x2aa4) = 0x101c36df8;  /* 0x1008b0704 */
    *(uint64_t *)(frame + 0x2a94) = 0x101a2a2e0;  /* 0x1008b0708 */
    *(uint64_t *)(frame + 0x2af4) = 0x101c36db8;  /* 0x1008b0714 */
    *(uint64_t *)(frame + 0x2ac4) = 0x101a2a2e0;  /* 0x1008b0718 */
    *(uint64_t *)(frame + 0x2ac0) = 0x20635;  /* 0x1008b0720 */
    *(uint64_t *)(frame + 0x2ae4) = 0x101c36dc8;  /* 0x1008b072c */
    *(uint64_t *)(frame + 0x2ad4) = 0x101c36dd8;  /* 0x1008b0738 */
    *(uint64_t *)(frame + 0x2b40) = 0x2062c;  /* 0x1008b0744 */
    *(uint64_t *)(frame + 0x2b14) = 0x101a2a2e0;  /* 0x1008b0748 */
    *(uint64_t *)(frame + 0x2b10) = 0x2062f;  /* 0x1008b0750 */
    *(uint64_t *)(frame + 0x2b34) = 0x101c36d88;  /* 0x1008b075c */
    *(uint64_t *)(frame + 0x2b24) = 0x101c36d98;  /* 0x1008b0768 */
    *(uint64_t *)(frame + 0x2b54) = 0x101c36d78;  /* 0x1008b077c */
    *(uint64_t *)(frame + 0x2b44) = 0x101a2a2e0;  /* 0x1008b0780 */
    *(uint64_t *)(frame + 0x3220) = 0x205b2;  /* 0x1008b0784 */
    *(uint64_t *)(frame + 0x2b70) = 0x20628;  /* 0x1008b078c */
    *(uint64_t *)(frame + 0x2b64) = 0x101c36d68;  /* 0x1008b0798 */
    *(uint64_t *)(frame + 0x3054) = 0x101c36a68;  /* 0x1008b079c */
    *(uint64_t *)(frame + 0x2b94) = 0x101c36d48;  /* 0x1008b07a0 */
    *(uint64_t *)(frame + 0x2b84) = 0x101c36d58;  /* 0x1008b07ac */
    *(uint64_t *)(frame + 0x2b74) = 0x101a2a2e0;  /* 0x1008b07b0 */
    *(uint64_t *)(frame + 0x2bd4) = 0x101c36d18;  /* 0x1008b07bc */
    *(uint64_t *)(frame + 0x2ba4) = 0x101a2a2e0;  /* 0x1008b07c0 */
    *(uint64_t *)(frame + 0x2ba0) = 0x20625;  /* 0x1008b07c8 */
    *(uint64_t *)(frame + 0x2bc4) = 0x101c36d28;  /* 0x1008b07d4 */
    *(uint64_t *)(frame + 0x2bb4) = 0x101c36d38;  /* 0x1008b07e0 */
    *(uint64_t *)(frame + 0x2bf4) = 0x101a2a2e0;  /* 0x1008b07e4 */
    *(uint64_t *)(frame + 0x2bf0) = 0x2061f;  /* 0x1008b07ec */
    *(uint64_t *)(frame + 0x2be4) = 0x101c36d08;  /* 0x1008b07f8 */
    *(uint64_t *)(frame + 0x2c14) = 0x101c36cf8;  /* 0x1008b0804 */
    *(uint64_t *)(frame + 0x2c04) = 0x101a2a2e0;  /* 0x1008b0808 */
    *(uint64_t *)(frame + 0x2c00) = 0x2061e;  /* 0x1008b0810 */
    *(uint64_t *)(frame + 0x2c30) = 0x2061a;  /* 0x1008b081c */
    *(uint64_t *)(frame + 0x2c24) = 0x101c36ce8;  /* 0x1008b0828 */
    *(uint64_t *)(frame + 0x2ca0) = 0x20613;  /* 0x1008b082c */
    *(uint64_t *)(frame + 0x2c54) = 0x101c36cc8;  /* 0x1008b0830 */
    *(uint64_t *)(frame + 0x2c44) = 0x101c36cd8;  /* 0x1008b083c */
    *(uint64_t *)(frame + 0x2c34) = 0x101a2a2e0;  /* 0x1008b0840 */
    *(uint64_t *)(frame + 0x2c74) = 0x101c36cb8;  /* 0x1008b084c */
    *(uint64_t *)(frame + 0x2c64) = 0x101a2a2e0;  /* 0x1008b0850 */
    *(uint64_t *)(frame + 0x2c60) = 0x20617;  /* 0x1008b0858 */
    *(uint64_t *)(frame + 0x2c94) = 0x101a2a2e0;  /* 0x1008b085c */
    *(uint64_t *)(frame + 0x2c90) = 0x207b7;  /* 0x1008b0864 */
    *(uint64_t *)(frame + 0x2c84) = 0x101c36ca8;  /* 0x1008b0870 */
    *(uint64_t *)(frame + 0x2cb0) = 0x207b8;  /* 0x1008b0884 */
    *(uint64_t *)(frame + 0x2ca4) = 0x101a2a2e0;  /* 0x1008b0888 */
    *(uint64_t *)(frame + 0x2ce0) = 0x2060f;  /* 0x1008b088c */
    *(uint64_t *)(frame + 0x2cd4) = 0x101c36c88;  /* 0x1008b0890 */
    *(uint64_t *)(frame + 0x2cc4) = 0x101c36c98;  /* 0x1008b089c */
    *(uint64_t *)(frame + 0x2cb4) = 0x101a2a2e0;  /* 0x1008b08a0 */
    *(uint64_t *)(frame + 0x2cf0) = 0x207bb;  /* 0x1008b08b4 */
    *(uint64_t *)(frame + 0x2ce4) = 0x101a2a2e0;  /* 0x1008b08b8 */
    *(uint64_t *)(frame + 0x2da0) = 0x20601;  /* 0x1008b08bc */
    *(uint64_t *)(frame + 0x2d14) = 0x101c36c68;  /* 0x1008b08c0 */
    *(uint64_t *)(frame + 0x2d04) = 0x101c36c78;  /* 0x1008b08cc */
    *(uint64_t *)(frame + 0x2cf4) = 0x101a2a2e0;  /* 0x1008b08d0 */
    *(uint64_t *)(frame + 0x2d34) = 0x101c36c58;  /* 0x1008b08dc */
    *(uint64_t *)(frame + 0x2d24) = 0x101a2a2e0;  /* 0x1008b08e0 */
    *(uint64_t *)(frame + 0x2d20) = 0x2060b;  /* 0x1008b08e8 */
    *(uint64_t *)(frame + 0x2d74) = 0x101c36c28;  /* 0x1008b08f4 */
    *(uint64_t *)(frame + 0x2d44) = 0x101a2a2e0;  /* 0x1008b08f8 */
    *(uint64_t *)(frame + 0x2d40) = 0x20609;  /* 0x1008b0900 */
    *(uint64_t *)(frame + 0x2d64) = 0x101c36c38;  /* 0x1008b090c */
    *(uint64_t *)(frame + 0x2d54) = 0x101c36c48;  /* 0x1008b0918 */
    *(uint64_t *)(frame + 0x2d94) = 0x101a2a2e0;  /* 0x1008b091c */
    *(uint64_t *)(frame + 0x2d90) = 0x20603;  /* 0x1008b0924 */
    *(uint64_t *)(frame + 0x2d84) = 0x101c36c18;  /* 0x1008b0930 */
    *(uint64_t *)(frame + 0x2db0) = 0x20600;  /* 0x1008b0944 */
    *(uint64_t *)(frame + 0x2da4) = 0x101a2a2e0;  /* 0x1008b0948 */
    *(uint64_t *)(frame + 0x2e00) = 0x207be;  /* 0x1008b094c */
    *(uint64_t *)(frame + 0x2df4) = 0x101c36bd8;  /* 0x1008b0950 */
    *(uint64_t *)(frame + 0x2dc4) = 0x101c36c08;  /* 0x1008b095c */
    *(uint64_t *)(frame + 0x2db4) = 0x101a2a2e0;  /* 0x1008b0960 */
    *(uint64_t *)(frame + 0x2de4) = 0x101c36be8;  /* 0x1008b096c */
    *(uint64_t *)(frame + 0x2dd4) = 0x101c36bf8;  /* 0x1008b0978 */
    *(uint64_t *)(frame + 0x2e14) = 0x101a2a2e0;  /* 0x1008b0984 */
    *(uint64_t *)(frame + 0x2e10) = 0x205f9;  /* 0x1008b098c */
    *(uint64_t *)(frame + 0x2e04) = 0x101a2a2e0;  /* 0x1008b0990 */
    *(uint64_t *)(frame + 0x2e54) = 0x101c36bb8;  /* 0x1008b0994 */
    *(uint64_t *)(frame + 0x2e30) = 0x205f7;  /* 0x1008b099c */
    *(uint64_t *)(frame + 0x2e24) = 0x101a2a2e0;  /* 0x1008b09a0 */
    *(uint64_t *)(frame + 0x2e20) = 0x207cb;  /* 0x1008b09a8 */
    *(uint64_t *)(frame + 0x2e44) = 0x101c36bc8;  /* 0x1008b09b4 */
    *(uint64_t *)(frame + 0x2e34) = 0x101a2a2e0;  /* 0x1008b09c0 */
    *(uint64_t *)(frame + 0x2e94) = 0x101c36b88;  /* 0x1008b09c4 */
    *(uint64_t *)(frame + 0x2e60) = 0x205f4;  /* 0x1008b09cc */
    *(uint64_t *)(frame + 0x2e64) = 0x101a2a2e0;  /* 0x1008b09d8 */
    *(uint64_t *)(frame + 0x2e84) = 0x101c36b98;  /* 0x1008b09dc */
    *(uint64_t *)(frame + 0x2e74) = 0x101c36ba8;  /* 0x1008b09e8 */
    *(uint64_t *)(frame + 0x3024) = 0x101c36a88;  /* 0x1008b09f4 */
    *(uint64_t *)(frame + 0x2ed0) = 0x205ed;  /* 0x1008b09fc */
    *(uint64_t *)(frame + 0x2ea4) = 0x101a2a2e0;  /* 0x1008b0a00 */
    *(uint64_t *)(frame + 0x2ea0) = 0x205f0;  /* 0x1008b0a08 */
    *(uint64_t *)(frame + 0x2ec4) = 0x101c36b68;  /* 0x1008b0a14 */
    *(uint64_t *)(frame + 0x2eb4) = 0x101c36b78;  /* 0x1008b0a20 */
    *(uint64_t *)(frame + 0x2ef4) = 0x101c36b48;  /* 0x1008b0a28 */
    *(uint64_t *)(frame + 0x2ee4) = 0x101c36b58;  /* 0x1008b0a34 */
    *(uint64_t *)(frame + 0x2ed4) = 0x101a2a2e0;  /* 0x1008b0a38 */
    *(uint64_t *)(frame + 0x2f14) = 0x101c36b38;  /* 0x1008b0a44 */
    *(uint64_t *)(frame + 0x2f04) = 0x101a2a2e0;  /* 0x1008b0a48 */
    *(uint64_t *)(frame + 0x2f00) = 0x205e9;  /* 0x1008b0a50 */
    *(uint64_t *)(frame + 0x2f34) = 0x101a2a2e0;  /* 0x1008b0a54 */
    *(uint64_t *)(frame + 0x2f30) = 0x205e6;  /* 0x1008b0a5c */
    *(uint64_t *)(frame + 0x2f24) = 0x101c36b28;  /* 0x1008b0a68 */
    *(uint64_t *)(frame + 0x2f94) = 0x101c36ae8;  /* 0x1008b0a6c */
    *(uint64_t *)(frame + 0x2f70) = 0x205e2;  /* 0x1008b0a74 */
    *(uint64_t *)(frame + 0x2f44) = 0x101a2a2e0;  /* 0x1008b0a78 */
    *(uint64_t *)(frame + 0x2f40) = 0x207fc;  /* 0x1008b0a80 */
    *(uint64_t *)(frame + 0x2f64) = 0x101c36b08;  /* 0x1008b0a8c */
    *(uint64_t *)(frame + 0x2f54) = 0x101c36b18;  /* 0x1008b0a98 */
    *(uint64_t *)(frame + 0x2f84) = 0x101c36af8;  /* 0x1008b0aa4 */
    *(uint64_t *)(frame + 0x2f74) = 0x101a2a2e0;  /* 0x1008b0ab0 */
    *(uint64_t *)(frame + 0x2ff4) = 0x101c36aa8;  /* 0x1008b0ab4 */
    *(uint64_t *)(frame + 0x2fd0) = 0x205db;  /* 0x1008b0abc */
    *(uint64_t *)(frame + 0x2fa4) = 0x101a2a2e0;  /* 0x1008b0ac0 */
    *(uint64_t *)(frame + 0x2fa0) = 0x205de;  /* 0x1008b0ac8 */
    *(uint64_t *)(frame + 0x2fc4) = 0x101c36ac8;  /* 0x1008b0ad4 */
    *(uint64_t *)(frame + 0x2fb4) = 0x101c36ad8;  /* 0x1008b0ae0 */
    *(uint64_t *)(frame + 0x2fe4) = 0x101c36ab8;  /* 0x1008b0aec */
    *(uint64_t *)(frame + 0x2fd4) = 0x101a2a2e0;  /* 0x1008b0af8 */
    *(uint64_t *)(frame + 0x35b0) = 0x20574;  /* 0x1008b0afc */
    *(uint64_t *)(frame + 0x3014) = 0x101c36a98;  /* 0x1008b0b00 */
    *(uint64_t *)(frame + 0x3004) = 0x101a2a2e0;  /* 0x1008b0b0c */
    *(uint64_t *)(frame + 0x3000) = 0x2080e;  /* 0x1008b0b10 */
    *(uint64_t *)(frame + 0x35a4) = 0x101a2a2e0;  /* 0x1008b0b14 */
    *(uint64_t *)(frame + 0x3044) = 0x101c36a78;  /* 0x1008b0b18 */
    *(uint64_t *)(frame + 0x3030) = 0x205d5;  /* 0x1008b0b20 */
    *(uint64_t *)(frame + 0x3034) = 0x101a2a2e0;  /* 0x1008b0b28 */
    *(uint64_t *)(frame + 0x30c0) = 0x205cc;  /* 0x1008b0b2c */
    *(uint64_t *)(frame + 0x3074) = 0x101a2a2e0;  /* 0x1008b0b30 */
    *(uint64_t *)(frame + 0x3070) = 0x2080e;  /* 0x1008b0b34 */
    *(uint64_t *)(frame + 0x3064) = 0x101a2a2e0;  /* 0x1008b0b38 */
    *(uint64_t *)(frame + 0x3060) = 0x205d2;  /* 0x1008b0b40 */
    *(uint64_t *)(frame + 0x3080) = 0x205d0;  /* 0x1008b0b48 */
    *(uint64_t *)(frame + 0x3090) = 0x2080e;  /* 0x1008b0b54 */
    *(uint64_t *)(frame + 0x3084) = 0x101a2a2e0;  /* 0x1008b0b58 */
    *(uint64_t *)(frame + 0x3534) = 0x101a2a2e0;  /* 0x1008b0b5c */
    *(uint64_t *)(frame + 0x30b4) = 0x101c36a48;  /* 0x1008b0b60 */
    *(uint64_t *)(frame + 0x30a4) = 0x101c36a58;  /* 0x1008b0b6c */
    *(uint64_t *)(frame + 0x3094) = 0x101a2a2e0;  /* 0x1008b0b70 */
    *(uint64_t *)(frame + 0x3174) = 0x101c369d8;  /* 0x1008b0b7c */
    *(uint64_t *)(frame + 0x30d4) = 0x101a2a2e0;  /* 0x1008b0b80 */
    *(uint64_t *)(frame + 0x30d0) = 0x2080e;  /* 0x1008b0b84 */
    *(uint64_t *)(frame + 0x30c4) = 0x101a2a2e0;  /* 0x1008b0b88 */
    *(uint64_t *)(frame + 0x30f4) = 0x101c36a38;  /* 0x1008b0b94 */
    *(uint64_t *)(frame + 0x30e4) = 0x101a2a2e0;  /* 0x1008b0b98 */
    *(uint64_t *)(frame + 0x30e0) = 0x205ca;  /* 0x1008b0ba0 */
    *(uint64_t *)(frame + 0x3134) = 0x101c36a08;  /* 0x1008b0bac */
    *(uint64_t *)(frame + 0x3104) = 0x101a2a2e0;  /* 0x1008b0bb0 */
    *(uint64_t *)(frame + 0x3100) = 0x205c5;  /* 0x1008b0bb8 */
    *(uint64_t *)(frame + 0x3124) = 0x101c36a18;  /* 0x1008b0bc4 */
    *(uint64_t *)(frame + 0x3114) = 0x101c36a28;  /* 0x1008b0bd0 */
    *(uint64_t *)(frame + 0x3154) = 0x101a2a2e0;  /* 0x1008b0bd4 */
    *(uint64_t *)(frame + 0x3150) = 0x205bf;  /* 0x1008b0bdc */
    *(uint64_t *)(frame + 0x3144) = 0x101c369f8;  /* 0x1008b0be8 */
    *(uint64_t *)(frame + 0x3164) = 0x101c369e8;  /* 0x1008b0bf4 */
    *(uint64_t *)(frame + 0x3180) = 0x2080e;  /* 0x1008b0c00 */
    *(uint64_t *)(frame + 0x34b4) = 0x101a2a2e0;  /* 0x1008b0c04 */
    *(uint64_t *)(frame + 0x31a4) = 0x101c369b8;  /* 0x1008b0c08 */
    *(uint64_t *)(frame + 0x3194) = 0x101c369c8;  /* 0x1008b0c14 */
    *(uint64_t *)(frame + 0x3184) = 0x101a2a2e0;  /* 0x1008b0c18 */
    *(uint64_t *)(frame + 0x31c4) = 0x101c369a8;  /* 0x1008b0c24 */
    *(uint64_t *)(frame + 0x31b4) = 0x101a2a2e0;  /* 0x1008b0c28 */
    *(uint64_t *)(frame + 0x31b0) = 0x205b9;  /* 0x1008b0c30 */
    *(uint64_t *)(frame + 0x31e4) = 0x101a2a2e0;  /* 0x1008b0c34 */
    *(uint64_t *)(frame + 0x31e0) = 0x205b6;  /* 0x1008b0c3c */
    *(uint64_t *)(frame + 0x31d4) = 0x101c36998;  /* 0x1008b0c48 */
    *(uint64_t *)(frame + 0x3214) = 0x101c36978;  /* 0x1008b0c4c */
    *(uint64_t *)(frame + 0x3204) = 0x101c36988;  /* 0x1008b0c58 */
    *(uint64_t *)(frame + 0x31f4) = 0x101a2a2e0;  /* 0x1008b0c5c */
    *(uint64_t *)(frame + 0x31f0) = 0x2080e;  /* 0x1008b0c60 */
    *(uint64_t *)(frame + 0x3264) = 0x101a2a2e0;  /* 0x1008b0c64 */
    *(uint64_t *)(frame + 0x3230) = 0x2080e;  /* 0x1008b0c74 */
    *(uint64_t *)(frame + 0x3224) = 0x101a2a2e0;  /* 0x1008b0c78 */
    *(uint64_t *)(frame + 0x3260) = 0x205ae;  /* 0x1008b0c7c */
    *(uint64_t *)(frame + 0x3254) = 0x101c36958;  /* 0x1008b0c80 */
    *(uint64_t *)(frame + 0x3244) = 0x101c36968;  /* 0x1008b0c8c */
    *(uint64_t *)(frame + 0x3234) = 0x101a2a2e0;  /* 0x1008b0c90 */
    *(uint64_t *)(frame + 0x32a4) = 0x101a2a2e0;  /* 0x1008b0c98 */
    *(uint64_t *)(frame + 0x32a0) = 0x205aa;  /* 0x1008b0ca0 */
    *(uint64_t *)(frame + 0x3274) = 0x101a2a2e0;  /* 0x1008b0ca4 */
    *(uint64_t *)(frame + 0x3270) = 0x2080e;  /* 0x1008b0ca8 */
    *(uint64_t *)(frame + 0x3294) = 0x101c36938;  /* 0x1008b0cb4 */
    *(uint64_t *)(frame + 0x3284) = 0x101c36948;  /* 0x1008b0cc0 */
    *(uint64_t *)(frame + 0x32d0) = 0x205a7;  /* 0x1008b0cc4 */
    *(uint64_t *)(frame + 0x32c4) = 0x101a2a2e0;  /* 0x1008b0cc8 */
    *(uint64_t *)(frame + 0x32c0) = 0x205a8;  /* 0x1008b0cd0 */
    *(uint64_t *)(frame + 0x32b4) = 0x101a2a2e0;  /* 0x1008b0cd4 */
    *(uint64_t *)(frame + 0x32b0) = 0x20811;  /* 0x1008b0cd8 */
    *(uint64_t *)(frame + 0x3484) = 0x101a2a2e0;  /* 0x1008b0cdc */
    *(uint64_t *)(frame + 0x3480) = 0x2058a;  /* 0x1008b0ce4 */
    *(uint64_t *)(frame + 0x3474) = 0x101a2a2e0;  /* 0x1008b0ce8 */
    *(uint64_t *)(frame + 0x32d4) = 0x101a2a2e0;  /* 0x1008b0cf0 */
    *(uint64_t *)(frame + 0x3470) = 0x2058b;  /* 0x1008b0cf4 */
    *(uint64_t *)(frame + 0x3464) = 0x101c36818;  /* 0x1008b0d00 */
    *(uint64_t *)(frame + 0x3454) = 0x101c36828;  /* 0x1008b0d0c */
    *(uint64_t *)(frame + 0x3444) = 0x101a2a2e0;  /* 0x1008b0d10 */
    *(uint64_t *)(frame + 0x3440) = 0x2058f;  /* 0x1008b0d18 */
    *(uint64_t *)(frame + 0x3434) = 0x101c36838;  /* 0x1008b0d24 */
    *(uint64_t *)(frame + 0x3424) = 0x101c36848;  /* 0x1008b0d30 */
    *(uint64_t *)(frame + 0x3414) = 0x101c36858;  /* 0x1008b0d3c */
    *(uint64_t *)(frame + 0x3404) = 0x101c36868;  /* 0x1008b0d48 */
    *(uint64_t *)(frame + 0x33f4) = 0x101c36878;  /* 0x1008b0d54 */
    *(uint64_t *)(frame + 0x33e4) = 0x101c36888;  /* 0x1008b0d60 */
    *(uint64_t *)(frame + 0x33d4) = 0x101c36898;  /* 0x1008b0d6c */
    *(uint64_t *)(frame + 0x33c4) = 0x101a2a2e0;  /* 0x1008b0d70 */
    *(uint64_t *)(frame + 0x33c0) = 0x20598;  /* 0x1008b0d78 */
    *(uint64_t *)(frame + 0x33b4) = 0x101c368a8;  /* 0x1008b0d84 */
    *(uint64_t *)(frame + 0x33a4) = 0x101c368b8;  /* 0x1008b0d90 */
    *(uint64_t *)(frame + 0x3394) = 0x101a2a2e0;  /* 0x1008b0d94 */
    *(uint64_t *)(frame + 0x3390) = 0x2059b;  /* 0x1008b0d9c */
    *(uint64_t *)(frame + 0x3384) = 0x101c368c8;  /* 0x1008b0da8 */
    *(uint64_t *)(frame + 0x3374) = 0x101c368d8;  /* 0x1008b0db4 */
    *(uint64_t *)(frame + 0x3364) = 0x101c368e8;  /* 0x1008b0dc0 */
    *(uint64_t *)(frame + 0x3354) = 0x101c368f8;  /* 0x1008b0dcc */
    *(uint64_t *)(frame + 0x3344) = 0x101c36908;  /* 0x1008b0dd8 */
    *(uint64_t *)(frame + 0x3334) = 0x101a2a2e0;  /* 0x1008b0ddc */
    *(uint64_t *)(frame + 0x3330) = 0x205a1;  /* 0x1008b0de4 */
    *(uint64_t *)(frame + 0x3324) = 0x101a2a2e0;  /* 0x1008b0de8 */
    *(uint64_t *)(frame + 0x3320) = 0x20574;  /* 0x1008b0dec */
    *(uint64_t *)(frame + 0x3314) = 0x101a2a2e0;  /* 0x1008b0df0 */
    *(uint64_t *)(frame + 0x3310) = 0x205a3;  /* 0x1008b0df8 */
    *(uint64_t *)(frame + 0x3304) = 0x101c36918;  /* 0x1008b0e04 */
    *(uint64_t *)(frame + 0x32f4) = 0x101c36928;  /* 0x1008b0e10 */
    *(uint64_t *)(frame + 0x32e4) = 0x101a2a2e0;  /* 0x1008b0e14 */
    *(uint64_t *)(frame + 0x32e0) = 0x20811;  /* 0x1008b0e18 */
    *(uint64_t *)(frame + 0x27b0) = 0x2066e;  /* 0x1008b0e20 */
    *(uint64_t *)(frame + 0x27a4) = 0x101a2a2e0;  /* 0x1008b0e24 */
    *(uint64_t *)(frame + 0x27a0) = 0x20670;  /* 0x1008b0e2c */
    *(uint64_t *)(frame + 0x2794) = 0x101c37008;  /* 0x1008b0e38 */
    *(uint64_t *)(frame + 0x2784) = 0x101c37018;  /* 0x1008b0e44 */
    *(uint64_t *)(frame + 0x2774) = 0x101a2a2e0;  /* 0x1008b0e48 */
    *(uint64_t *)(frame + 0x2770) = 0x20673;  /* 0x1008b0e50 */
    *(uint64_t *)(frame + 0x2764) = 0x101c37028;  /* 0x1008b0e5c */
    *(uint64_t *)(frame + 0x2754) = 0x101c37038;  /* 0x1008b0e68 */
    *(uint64_t *)(frame + 0x2744) = 0x101a2a2e0;  /* 0x1008b0e6c */
    *(uint64_t *)(frame + 0x2740) = 0x20677;  /* 0x1008b0e74 */
    *(uint64_t *)(frame + 0x2734) = 0x101a2a2e0;  /* 0x1008b0e78 */
    *(uint64_t *)(frame + 0x2730) = 0x20678;  /* 0x1008b0e80 */
    *(uint64_t *)(frame + 0x2724) = 0x101c37048;  /* 0x1008b0e8c */
    *(uint64_t *)(frame + 0x2714) = 0x101c37058;  /* 0x1008b0e98 */
    *(uint64_t *)(frame + 0x2704) = 0x101a2a2e0;  /* 0x1008b0e9c */
    *(uint64_t *)(frame + 0x2700) = 0x2067c;  /* 0x1008b0ea4 */
    *(uint64_t *)(frame + 0x26f4) = 0x101c37068;  /* 0x1008b0eb0 */
    *(uint64_t *)(frame + 0x26e4) = 0x101c37078;  /* 0x1008b0ebc */
    *(uint64_t *)(frame + 0x26d4) = 0x101a2a2e0;  /* 0x1008b0ec0 */
    *(uint64_t *)(frame + 0x26d0) = 0x2067f;  /* 0x1008b0ec8 */
    *(uint64_t *)(frame + 0x26c4) = 0x101c37088;  /* 0x1008b0ed4 */
    *(uint64_t *)(frame + 0x26b4) = 0x101c37098;  /* 0x1008b0ee0 */
    *(uint64_t *)(frame + 0x26a4) = 0x101c370a8;  /* 0x1008b0eec */
    *(uint64_t *)(frame + 0x2694) = 0x101c370b8;  /* 0x1008b0ef8 */
    *(uint64_t *)(frame + 0x2684) = 0x101a2a2e0;  /* 0x1008b0efc */
    *(uint64_t *)(frame + 0x2680) = 0x20685;  /* 0x1008b0f04 */
    *(uint64_t *)(frame + 0x2674) = 0x101a2a2e0;  /* 0x1008b0f08 */
    *(uint64_t *)(frame + 0x2670) = 0x20686;  /* 0x1008b0f10 */
    *(uint64_t *)(frame + 0x2664) = 0x101c370c8;  /* 0x1008b0f1c */
    *(uint64_t *)(frame + 0x2654) = 0x101c370d8;  /* 0x1008b0f28 */
    *(uint64_t *)(frame + 0x2644) = 0x101c370e8;  /* 0x1008b0f34 */
    *(uint64_t *)(frame + 0x2634) = 0x101c370f8;  /* 0x1008b0f40 */
    *(uint64_t *)(frame + 0x2624) = 0x101a2a2e0;  /* 0x1008b0f44 */
    *(uint64_t *)(frame + 0x2620) = 0x2068c;  /* 0x1008b0f4c */
    *(uint64_t *)(frame + 0x2614) = 0x101c37108;  /* 0x1008b0f58 */
    *(uint64_t *)(frame + 0x2604) = 0x101c37118;  /* 0x1008b0f64 */
    *(uint64_t *)(frame + 0x25f4) = 0x101c37128;  /* 0x1008b0f70 */
    *(uint64_t *)(frame + 0x25e4) = 0x101a2a2e0;  /* 0x1008b0f74 */
    *(uint64_t *)(frame + 0x25e0) = 0x20690;  /* 0x1008b0f7c */
    *(uint64_t *)(frame + 0x25d4) = 0x101a2a2e0;  /* 0x1008b0f80 */
    *(uint64_t *)(frame + 0x25d0) = 0x20691;  /* 0x1008b0f88 */
    *(uint64_t *)(frame + 0x25c4) = 0x101c37138;  /* 0x1008b0f94 */
    *(uint64_t *)(frame + 0x25b4) = 0x101c37148;  /* 0x1008b0fa0 */
    *(uint64_t *)(frame + 0x25a4) = 0x101a2a2e0;  /* 0x1008b0fa4 */
    *(uint64_t *)(frame + 0x25a0) = 0x20694;  /* 0x1008b0fac */
    *(uint64_t *)(frame + 0x2594) = 0x101a2a2e0;  /* 0x1008b0fb0 */
    *(uint64_t *)(frame + 0x2590) = 0x20695;  /* 0x1008b0fb8 */
    *(uint64_t *)(frame + 0x2584) = 0x101c37158;  /* 0x1008b0fc4 */
    *(uint64_t *)(frame + 0x2574) = 0x101c37168;  /* 0x1008b0fd0 */
    *(uint64_t *)(frame + 0x2564) = 0x101c37178;  /* 0x1008b0fdc */
    *(uint64_t *)(frame + 0x2554) = 0x101c37188;  /* 0x1008b0fe8 */
    *(uint64_t *)(frame + 0x2544) = 0x101c37198;  /* 0x1008b0ff4 */
    *(uint64_t *)(frame + 0x2534) = 0x101c371a8;  /* 0x1008b1000 */
    *(uint64_t *)(frame + 0x2524) = 0x101c371b8;  /* 0x1008b100c */
    *(uint64_t *)(frame + 0x2514) = 0x101a2a2e0;  /* 0x1008b1010 */
    *(uint64_t *)(frame + 0x2510) = 0x2069e;  /* 0x1008b1018 */
    *(uint64_t *)(frame + 0x2504) = 0x101a2a2e0;  /* 0x1008b101c */
    *(uint64_t *)(frame + 0x2500) = 0x2069f;  /* 0x1008b1024 */
    *(uint64_t *)(frame + 0x24f4) = 0x101c371c8;  /* 0x1008b1030 */
    *(uint64_t *)(frame + 0x24e4) = 0x101c371d8;  /* 0x1008b103c */
    *(uint64_t *)(frame + 0x24d4) = 0x101c371e8;  /* 0x1008b1048 */
    *(uint64_t *)(frame + 0x24c4) = 0x101c371f8;  /* 0x1008b1054 */
    *(uint64_t *)(frame + 0x24b4) = 0x101a2a2e0;  /* 0x1008b1058 */
    *(uint64_t *)(frame + 0x24b0) = 0x206a5;  /* 0x1008b1060 */
    *(uint64_t *)(frame + 0x24a4) = 0x101c37208;  /* 0x1008b106c */
    *(uint64_t *)(frame + 0x2494) = 0x101c37218;  /* 0x1008b1078 */
    *(uint64_t *)(frame + 0x2484) = 0x101a2a2e0;  /* 0x1008b107c */
    *(uint64_t *)(frame + 0x2480) = 0x206a8;  /* 0x1008b1084 */
    *(uint64_t *)(frame + 0x2474) = 0x101c37228;  /* 0x1008b1090 */
    *(uint64_t *)(frame + 0x2464) = 0x101c37238;  /* 0x1008b109c */
    *(uint64_t *)(frame + 0x2454) = 0x101c37248;  /* 0x1008b10a8 */
    *(uint64_t *)(frame + 0x2444) = 0x101c37258;  /* 0x1008b10b4 */
    *(uint64_t *)(frame + 0x2434) = 0x101c37268;  /* 0x1008b10c0 */
    *(uint64_t *)(frame + 0x2424) = 0x101a2a2e0;  /* 0x1008b10c4 */
    *(uint64_t *)(frame + 0x2420) = 0x206af;  /* 0x1008b10cc */
    *(uint64_t *)(frame + 0x2414) = 0x101c37278;  /* 0x1008b10d8 */
    *(uint64_t *)(frame + 0x2404) = 0x101c37288;  /* 0x1008b10e4 */
    *(uint64_t *)(frame + 0x23f4) = 0x101a2a2e0;  /* 0x1008b10e8 */
    *(uint64_t *)(frame + 0x23f0) = 0x207b7;  /* 0x1008b10ec */
    *(uint64_t *)(frame + 0x23e4) = 0x101a2a2e0;  /* 0x1008b10f0 */
    *(uint64_t *)(frame + 0x23e0) = 0x206b3;  /* 0x1008b10f8 */
    *(uint64_t *)(frame + 0x23d4) = 0x101c37298;  /* 0x1008b1104 */
    *(uint64_t *)(frame + 0x23c4) = 0x101c372a8;  /* 0x1008b1110 */
    *(uint64_t *)(frame + 0x23b4) = 0x101a2a2e0;  /* 0x1008b1114 */
    *(uint64_t *)(frame + 0x23b0) = 0x206b6;  /* 0x1008b111c */
    *(uint64_t *)(frame + 0x23a4) = 0x101c372b8;  /* 0x1008b1128 */
    *(uint64_t *)(frame + 0x2394) = 0x101c372c8;  /* 0x1008b1134 */
    *(uint64_t *)(frame + 0x2384) = 0x101a2a2e0;  /* 0x1008b1138 */
    *(uint64_t *)(frame + 0x2380) = 0x207b7;  /* 0x1008b113c */
    *(uint64_t *)(frame + 0x2374) = 0x101a2a2e0;  /* 0x1008b1140 */
    *(uint64_t *)(frame + 0x2370) = 0x206ba;  /* 0x1008b1148 */
    *(uint64_t *)(frame + 0x2364) = 0x101a2a2e0;  /* 0x1008b114c */
    *(uint64_t *)(frame + 0x2360) = 0x207b4;  /* 0x1008b1154 */
    *(uint64_t *)(frame + 0x2354) = 0x101a2a2e0;  /* 0x1008b1158 */
    *(uint64_t *)(frame + 0x2350) = 0x206bc;  /* 0x1008b1160 */
    *(uint64_t *)(frame + 0x2344) = 0x101c372d8;  /* 0x1008b1174 */
    *(uint64_t *)(frame + 0x2334) = 0x101c372e8;  /* 0x1008b1178 */
    *(uint64_t *)(frame + 0x2324) = 0x101a2a2e0;  /* 0x1008b117c */
    *(uint64_t *)(frame + 0x2320) = 0x206bf;  /* 0x1008b118c */
    *(uint64_t *)(frame + 0x2314) = 0x101c372f8;  /* 0x1008b1190 */
    *(uint64_t *)(frame + 0x2304) = 0x101c37308;  /* 0x1008b119c */
    *(uint64_t *)(frame + 0x22f4) = 0x101a2a2e0;  /* 0x1008b11a0 */
    *(uint64_t *)(frame + 0x22f0) = 0x207b4;  /* 0x1008b11a4 */
    *(uint64_t *)(frame + 0x22e4) = 0x101a2a2e0;  /* 0x1008b11a8 */
    *(uint64_t *)(frame + 0x22e0) = 0x206c3;  /* 0x1008b11b0 */
    *(uint64_t *)(frame + 0x22d4) = 0x101a2a2e0;  /* 0x1008b11b4 */
    *(uint64_t *)(frame + 0x22d0) = 0x206c4;  /* 0x1008b11bc */
    *(uint64_t *)(frame + 0x22c4) = 0x101c37318;  /* 0x1008b11c8 */
    *(uint64_t *)(frame + 0x22b4) = 0x101c37328;  /* 0x1008b11d4 */
    *(uint64_t *)(frame + 0x22a4) = 0x101a2a2e0;  /* 0x1008b11d8 */
    *(uint64_t *)(frame + 0x22a0) = 0x207b4;  /* 0x1008b11dc */
    *(uint64_t *)(frame + 0x2294) = 0x101a2a2e0;  /* 0x1008b11e0 */
    *(uint64_t *)(frame + 0x2290) = 0x206c8;  /* 0x1008b11e8 */
    *(uint64_t *)(frame + 0x2284) = 0x101c37338;  /* 0x1008b11f4 */
    *(uint64_t *)(frame + 0x2274) = 0x101c37348;  /* 0x1008b1200 */
    *(uint64_t *)(frame + 0x2264) = 0x101a2a2e0;  /* 0x1008b1204 */
    *(uint64_t *)(frame + 0x2260) = 0x206cb;  /* 0x1008b120c */
    *(uint64_t *)(frame + 0x2254) = 0x101a2a2e0;  /* 0x1008b1210 */
    *(uint64_t *)(frame + 0x2250) = 0x207b4;  /* 0x1008b1214 */
    *(uint64_t *)(frame + 0x2244) = 0x101a2a2e0;  /* 0x1008b1218 */
    *(uint64_t *)(frame + 0x2240) = 0x206cd;  /* 0x1008b1220 */
    *(uint64_t *)(frame + 0x2234) = 0x101a2a2e0;  /* 0x1008b1224 */
    *(uint64_t *)(frame + 0x2230) = 0x207b4;  /* 0x1008b1228 */
    *(uint64_t *)(frame + 0x2224) = 0x101a2a2e0;  /* 0x1008b122c */
    *(uint64_t *)(frame + 0x2220) = 0x206cf;  /* 0x1008b1234 */
    *(uint64_t *)(frame + 0x2214) = 0x101a2a2e0;  /* 0x1008b1238 */
    *(uint64_t *)(frame + 0x2210) = 0x206ef;  /* 0x1008b1240 */
    *(uint64_t *)(frame + 0x2204) = 0x101a2a2e0;  /* 0x1008b1244 */
    *(uint64_t *)(frame + 0x2200) = 0x206d1;  /* 0x1008b124c */
    *(uint64_t *)(frame + 0x21f4) = 0x101c37358;  /* 0x1008b1258 */
    *(uint64_t *)(frame + 0x21e4) = 0x101c37368;  /* 0x1008b1264 */
    *(uint64_t *)(frame + 0x21d4) = 0x101a2a2e0;  /* 0x1008b1268 */
    *(uint64_t *)(frame + 0x21c0) = 0x206d5;  /* 0x1008b1270 */
    *(uint64_t *)(frame + 0x21b4) = 0x101c37378;  /* 0x1008b127c */
    *(uint64_t *)(frame + 0x21a4) = 0x101c37388;  /* 0x1008b1288 */
    *(uint64_t *)(frame + 0x2180) = 0x206d9;  /* 0x1008b1290 */
    *(uint64_t *)(frame + 0x2174) = 0x101c37398;  /* 0x1008b129c */
    *(uint64_t *)(frame + 0x2164) = 0x101c373a8;  /* 0x1008b12a8 */
    *(uint64_t *)(frame + 0x2140) = 0x206dd;  /* 0x1008b12b0 */
    *(uint64_t *)(frame + 0x2120) = 0x206df;  /* 0x1008b12b8 */
    *(uint64_t *)(frame + 0x2114) = 0x101c373b8;  /* 0x1008b12c4 */
    *(uint64_t *)(frame + 0x2104) = 0x101c373c8;  /* 0x1008b12d0 */
    *(uint64_t *)(frame + 0x20f0) = 0x206e2;  /* 0x1008b12d8 */
    *(uint64_t *)(frame + 0x20e4) = 0x101c373d8;  /* 0x1008b12e4 */
    *(uint64_t *)(frame + 0x20d4) = 0x101c373e8;  /* 0x1008b12f0 */
    *(uint64_t *)(frame + 0x2130) = 0x206e5;  /* 0x1008b12f8 */
    *(uint64_t *)(frame + 0x20c0) = 0x206e5;  /* 0x1008b12fc */
    *(uint64_t *)(frame + 0x20b4) = 0x101c373f8;  /* 0x1008b1308 */
    *(uint64_t *)(frame + 0x20a4) = 0x101c37408;  /* 0x1008b1314 */
    *(uint64_t *)(frame + 0x2150) = 0x206e8;  /* 0x1008b131c */
    *(uint64_t *)(frame + 0x2090) = 0x206e8;  /* 0x1008b1320 */
    *(uint64_t *)(frame + 0x2190) = 0x206e9;  /* 0x1008b1328 */
    *(uint64_t *)(frame + 0x2080) = 0x206e9;  /* 0x1008b132c */
    *(uint64_t *)(frame + 0x2074) = 0x101c37418;  /* 0x1008b1338 */
    *(uint64_t *)(frame + 0x2064) = 0x101c37428;  /* 0x1008b1344 */
    *(uint64_t *)(frame + 0x21d0) = 0x206ec;  /* 0x1008b134c */
    *(uint64_t *)(frame + 0x21c4) = 0x101a2a2e0;  /* 0x1008b1350 */
    *(uint64_t *)(frame + 0x2194) = 0x101a2a2e0;  /* 0x1008b1354 */
    *(uint64_t *)(frame + 0x2184) = 0x101a2a2e0;  /* 0x1008b1358 */
    *(uint64_t *)(frame + 0x2154) = 0x101a2a2e0;  /* 0x1008b135c */
    *(uint64_t *)(frame + 0x2144) = 0x101a2a2e0;  /* 0x1008b1360 */
    *(uint64_t *)(frame + 0x2134) = 0x101a2a2e0;  /* 0x1008b1364 */
    *(uint64_t *)(frame + 0x2124) = 0x101a2a2e0;  /* 0x1008b1368 */
    *(uint64_t *)(frame + 0x20f4) = 0x101a2a2e0;  /* 0x1008b136c */
    *(uint64_t *)(frame + 0x20c4) = 0x101a2a2e0;  /* 0x1008b1370 */
    *(uint64_t *)(frame + 0x2094) = 0x101a2a2e0;  /* 0x1008b1374 */
    *(uint64_t *)(frame + 0x2084) = 0x101a2a2e0;  /* 0x1008b1378 */
    *(uint64_t *)(frame + 0x2054) = 0x101a2a2e0;  /* 0x1008b137c */
    *(uint64_t *)(frame + 0x2050) = 0x206ec;  /* 0x1008b1380 */
    *(uint64_t *)(frame + 0x2044) = 0x101c37438;  /* 0x1008b138c */
    *(uint64_t *)(frame + 0x2034) = 0x101c37448;  /* 0x1008b1398 */
    *(uint64_t *)(frame + 0x2024) = 0x101a2a2e0;  /* 0x1008b139c */
    *(uint64_t *)(frame + 0x2020) = 0x206ef;  /* 0x1008b13a0 */
    *(uint64_t *)(frame + 0x2014) = 0x101c37458;  /* 0x1008b13b4 */
    *(uint64_t *)(frame + 0x2004) = 0x101c37468;  /* 0x1008b13b8 */
    *(uint64_t *)(frame + 0x1ff4) = 0x101a2a2e0;  /* 0x1008b13bc */
    *(uint64_t *)(frame + 0x1ff0) = 0x207b4;  /* 0x1008b13c0 */
    *(uint64_t *)(frame + 0x1fe4) = 0x101a2a2e0;  /* 0x1008b13c4 */
    *(uint64_t *)(frame + 0x1fe0) = 0x206f3;  /* 0x1008b13cc */
    *(uint64_t *)(frame + 0x1fd4) = 0x101c37478;  /* 0x1008b13d8 */
    *(uint64_t *)(frame + 0x1fc4) = 0x101c37488;  /* 0x1008b13e4 */
    *(uint64_t *)(frame + 0x1fb4) = 0x101a2a2e0;  /* 0x1008b13e8 */
    *(uint64_t *)(frame + 0x1fb0) = 0x20746;  /* 0x1008b13f0 */
    *(uint64_t *)(frame + 0x1fa4) = 0x101a2a2e0;  /* 0x1008b13f4 */
    *(uint64_t *)(frame + 0x1fa0) = 0x206f7;  /* 0x1008b13fc */
    *(uint64_t *)(frame + 0x1f94) = 0x101c37498;  /* 0x1008b1408 */
    *(uint64_t *)(frame + 0x1f84) = 0x101c374a8;  /* 0x1008b1414 */
    *(uint64_t *)(frame + 0x1f74) = 0x101a2a2e0;  /* 0x1008b1418 */
    *(uint64_t *)(frame + 0x1f70) = 0x20746;  /* 0x1008b141c */
    *(uint64_t *)(frame + 0x1f64) = 0x101a2a2e0;  /* 0x1008b1420 */
    *(uint64_t *)(frame + 0x1f60) = 0x206fb;  /* 0x1008b1428 */
    *(uint64_t *)(frame + 0x1f54) = 0x101c374b8;  /* 0x1008b1434 */
    *(uint64_t *)(frame + 0x1f44) = 0x101c374c8;  /* 0x1008b1440 */
    *(uint64_t *)(frame + 0x1f34) = 0x101a2a2e0;  /* 0x1008b1444 */
    *(uint64_t *)(frame + 0x1f30) = 0x20746;  /* 0x1008b1448 */
    *(uint64_t *)(frame + 0x1f20) = 0x206ff;  /* 0x1008b1450 */
    *(uint64_t *)(frame + 0x1f24) = 0x101a2a2e0;  /* 0x1008b145c */
    *(uint64_t *)(frame + 0x1f14) = 0x101c374d8;  /* 0x1008b1460 */
    *(uint64_t *)(frame + 0x1f04) = 0x101c374e8;  /* 0x1008b146c */
    *(uint64_t *)(frame + 0x1ef4) = 0x101a2a2e0;  /* 0x1008b1470 */
    *(uint64_t *)(frame + 0x1ef0) = 0x20746;  /* 0x1008b1474 */
    *(uint64_t *)(frame + 0x1ee4) = 0x101a2a2e0;  /* 0x1008b1478 */
    *(uint64_t *)(frame + 0x1ee0) = 0x20703;  /* 0x1008b1480 */
    *(uint64_t *)(frame + 0x1ed4) = 0x101c374f8;  /* 0x1008b148c */
    *(uint64_t *)(frame + 0x1ec4) = 0x101c37508;  /* 0x1008b1498 */
    *(uint64_t *)(frame + 0x1eb4) = 0x101a2a2e0;  /* 0x1008b149c */
    *(uint64_t *)(frame + 0x1eb0) = 0x20706;  /* 0x1008b14a4 */
    *(uint64_t *)(frame + 0x1ea4) = 0x101c37518;  /* 0x1008b14b0 */
    *(uint64_t *)(frame + 0x1e94) = 0x101c37528;  /* 0x1008b14bc */
    *(uint64_t *)(frame + 0x1e84) = 0x101a2a2e0;  /* 0x1008b14c0 */
    *(uint64_t *)(frame + 0x1e80) = 0x20746;  /* 0x1008b14c4 */
    *(uint64_t *)(frame + 0x1e74) = 0x101c37538;  /* 0x1008b14d0 */
    *(uint64_t *)(frame + 0x1e64) = 0x101c37548;  /* 0x1008b14dc */
    *(uint64_t *)(frame + 0x1e54) = 0x101a2a2e0;  /* 0x1008b14e0 */
    *(uint64_t *)(frame + 0x1e50) = 0x2070c;  /* 0x1008b14e8 */
    *(uint64_t *)(frame + 0x1e44) = 0x101c37558;  /* 0x1008b14f4 */
    *(uint64_t *)(frame + 0x1e34) = 0x101c37568;  /* 0x1008b1500 */
    *(uint64_t *)(frame + 0x1e24) = 0x101a2a2e0;  /* 0x1008b1504 */
    *(uint64_t *)(frame + 0x1e20) = 0x2070f;  /* 0x1008b150c */
    *(uint64_t *)(frame + 0x1e14) = 0x101c37578;  /* 0x1008b1518 */
    *(uint64_t *)(frame + 0x1e04) = 0x101c37588;  /* 0x1008b1524 */
    *(uint64_t *)(frame + 0x1df4) = 0x101c37598;  /* 0x1008b1530 */
    *(uint64_t *)(frame + 0x1de4) = 0x101a2a2e0;  /* 0x1008b1534 */
    *(uint64_t *)(frame + 0x1de0) = 0x20714;  /* 0x1008b153c */
    *(uint64_t *)(frame + 0x1dd4) = 0x101c375a8;  /* 0x1008b1548 */
    *(uint64_t *)(frame + 0x1dc4) = 0x101c375b8;  /* 0x1008b1554 */
    *(uint64_t *)(frame + 0x1db4) = 0x101c375c8;  /* 0x1008b1560 */
    *(uint64_t *)(frame + 0x1da4) = 0x101c375d8;  /* 0x1008b156c */
    *(uint64_t *)(frame + 0x1d94) = 0x101c375e8;  /* 0x1008b1578 */
    *(uint64_t *)(frame + 0x1d84) = 0x101a2a2e0;  /* 0x1008b157c */
    *(uint64_t *)(frame + 0x1d80) = 0x2071a;  /* 0x1008b1584 */
    *(uint64_t *)(frame + 0x1d74) = 0x101c375f8;  /* 0x1008b1590 */
    *(uint64_t *)(frame + 0x1d64) = 0x101c37608;  /* 0x1008b159c */
    *(uint64_t *)(frame + 0x1d54) = 0x101c37618;  /* 0x1008b15a8 */
    *(uint64_t *)(frame + 0x1d44) = 0x101c37628;  /* 0x1008b15b4 */
    *(uint64_t *)(frame + 0x1d34) = 0x101a2a2e0;  /* 0x1008b15b8 */
    *(uint64_t *)(frame + 0x1d30) = 0x20721;  /* 0x1008b15c0 */
    *(uint64_t *)(frame + 0x1d24) = 0x101c37638;  /* 0x1008b15cc */
    *(uint64_t *)(frame + 0x1d14) = 0x101c37648;  /* 0x1008b15d8 */
    *(uint64_t *)(frame + 0x1d00) = 0x20724;  /* 0x1008b15e0 */
    *(uint64_t *)(frame + 0x1cf4) = 0x101c37658;  /* 0x1008b15f4 */
    *(uint64_t *)(frame + 0x1ce4) = 0x101c37668;  /* 0x1008b15f8 */
    *(uint64_t *)(frame + 0x1cd0) = 0x20728;  /* 0x1008b1600 */
    *(uint64_t *)(frame + 0x1cc4) = 0x101c37678;  /* 0x1008b160c */
    *(uint64_t *)(frame + 0x1cb4) = 0x101c37688;  /* 0x1008b1618 */
    *(uint64_t *)(frame + 0x1ca0) = 0x2072b;  /* 0x1008b1620 */
    *(uint64_t *)(frame + 0x1c94) = 0x101c37698;  /* 0x1008b162c */
    *(uint64_t *)(frame + 0x1c84) = 0x101c376a8;  /* 0x1008b1638 */
    *(uint64_t *)(frame + 0x1c70) = 0x2072f;  /* 0x1008b1640 */
    *(uint64_t *)(frame + 0x1c64) = 0x101c376b8;  /* 0x1008b1654 */
    *(uint64_t *)(frame + 0x1c54) = 0x101c376c8;  /* 0x1008b1658 */
    *(uint64_t *)(frame + 0x1354) = 0x101c37c08;  /* 0x1008b166c */
    *(uint64_t *)(frame + 0x1270) = 0x207dc;  /* 0x1008b1674 */
    *(uint64_t *)(frame + 0x1114) = 0x101c37d68;  /* 0x1008b1680 */
    *(uint64_t *)(frame + 0x10d4) = 0x101a2a2e0;  /* 0x1008b1684 */
    *(uint64_t *)(frame + 0x1064) = 0x101c37de8;  /* 0x1008b1690 */
    *(uint64_t *)(frame + 0x1d04) = 0x101a2a2e0;  /* 0x1008b169c */
    *(uint64_t *)(frame + 0x1054) = 0x101c37df8;  /* 0x1008b16a0 */
    *(uint64_t *)(frame + 0xf84) = 0x101c37e68;  /* 0x1008b16ac */
    *(uint64_t *)(frame + 0x8c4) = 0x101a2a2e0;  /* 0x1008b16b0 */
    *(uint64_t *)(frame + 0x8e4) = 0x101a2a2e0;  /* 0x1008b16b4 */
    *(uint64_t *)(frame + 0x8e0) = 0x20633;  /* 0x1008b16bc */
    *(uint64_t *)(frame + 0x8d4) = 0x101a2a2e0;  /* 0x1008b16c0 */
    *(uint64_t *)(frame + 0x8d0) = 0x20636;  /* 0x1008b16c8 */
    *(uint64_t *)(frame + 0x904) = 0x101a2a2e0;  /* 0x1008b16cc */
    *(uint64_t *)(frame + 0x900) = 0x2062d;  /* 0x1008b16d4 */
    *(uint64_t *)(frame + 0x8f4) = 0x101a2a2e0;  /* 0x1008b16d8 */
    *(uint64_t *)(frame + 0x8f0) = 0x20630;  /* 0x1008b16e0 */
    *(uint64_t *)(frame + 0x924) = 0x101a2a2e0;  /* 0x1008b16e4 */
    *(uint64_t *)(frame + 0x920) = 0x20626;  /* 0x1008b16ec */
    *(uint64_t *)(frame + 0x914) = 0x101a2a2e0;  /* 0x1008b16f0 */
    *(uint64_t *)(frame + 0x910) = 0x2062a;  /* 0x1008b16f8 */
    *(uint64_t *)(frame + 0x944) = 0x101a2a2e0;  /* 0x1008b16fc */
    *(uint64_t *)(frame + 0x940) = 0x20620;  /* 0x1008b1704 */
    *(uint64_t *)(frame + 0x934) = 0x101a2a2e0;  /* 0x1008b1708 */
    *(uint64_t *)(frame + 0x930) = 0x20623;  /* 0x1008b1710 */
    *(uint64_t *)(frame + 0x964) = 0x101a2a2e0;  /* 0x1008b1714 */
    *(uint64_t *)(frame + 0x960) = 0x20618;  /* 0x1008b171c */
    *(uint64_t *)(frame + 0x954) = 0x101a2a2e0;  /* 0x1008b1720 */
    *(uint64_t *)(frame + 0x950) = 0x2061c;  /* 0x1008b1728 */
    *(uint64_t *)(frame + 0x984) = 0x101a2a2e0;  /* 0x1008b172c */
    *(uint64_t *)(frame + 0x980) = 0x20610;  /* 0x1008b1734 */
    *(uint64_t *)(frame + 0x974) = 0x101a2a2e0;  /* 0x1008b1738 */
    *(uint64_t *)(frame + 0x970) = 0x20615;  /* 0x1008b1740 */
    *(uint64_t *)(frame + 0x9a4) = 0x101a2a2e0;  /* 0x1008b1744 */
    *(uint64_t *)(frame + 0x9a0) = 0x20607;  /* 0x1008b174c */
    *(uint64_t *)(frame + 0x994) = 0x101a2a2e0;  /* 0x1008b1750 */
    *(uint64_t *)(frame + 0x990) = 0x2060c;  /* 0x1008b1758 */
    *(uint64_t *)(frame + 0x9c4) = 0x101a2a2e0;  /* 0x1008b175c */
    *(uint64_t *)(frame + 0x9c0) = 0x205fe;  /* 0x1008b1764 */
    *(uint64_t *)(frame + 0x9b4) = 0x101a2a2e0;  /* 0x1008b1768 */
    *(uint64_t *)(frame + 0x9b0) = 0x20604;  /* 0x1008b1770 */
    *(uint64_t *)(frame + 0x9e4) = 0x101a2a2e0;  /* 0x1008b1774 */
    *(uint64_t *)(frame + 0x9e0) = 0x205f5;  /* 0x1008b177c */
    *(uint64_t *)(frame + 0x9d4) = 0x101a2a2e0;  /* 0x1008b1780 */
    *(uint64_t *)(frame + 0x9d0) = 0x205fb;  /* 0x1008b1788 */
    *(uint64_t *)(frame + 0xa04) = 0x101a2a2e0;  /* 0x1008b178c */
    *(uint64_t *)(frame + 0xa00) = 0x205ee;  /* 0x1008b1794 */
    *(uint64_t *)(frame + 0x9f4) = 0x101a2a2e0;  /* 0x1008b1798 */
    *(uint64_t *)(frame + 0x9f0) = 0x205f2;  /* 0x1008b17a0 */
    *(uint64_t *)(frame + 0xa24) = 0x101a2a2e0;  /* 0x1008b17a4 */
    *(uint64_t *)(frame + 0xa20) = 0x205e7;  /* 0x1008b17ac */
    *(uint64_t *)(frame + 0xa14) = 0x101a2a2e0;  /* 0x1008b17b0 */
    *(uint64_t *)(frame + 0xa10) = 0x205ea;  /* 0x1008b17b8 */
    *(uint64_t *)(frame + 0xa44) = 0x101a2a2e0;  /* 0x1008b17bc */
    *(uint64_t *)(frame + 0xa40) = 0x205e0;  /* 0x1008b17c4 */
    *(uint64_t *)(frame + 0xa34) = 0x101a2a2e0;  /* 0x1008b17c8 */
    *(uint64_t *)(frame + 0xa30) = 0x205e3;  /* 0x1008b17d0 */
    *(uint64_t *)(frame + 0xa64) = 0x101a2a2e0;  /* 0x1008b17d4 */
    *(uint64_t *)(frame + 0xa60) = 0x205d9;  /* 0x1008b17dc */
    *(uint64_t *)(frame + 0xa54) = 0x101a2a2e0;  /* 0x1008b17e0 */
    *(uint64_t *)(frame + 0xa50) = 0x205dc;  /* 0x1008b17e8 */
    *(uint64_t *)(frame + 0xa84) = 0x101a2a2e0;  /* 0x1008b17ec */
    *(uint64_t *)(frame + 0xa80) = 0x205d3;  /* 0x1008b17f4 */
    *(uint64_t *)(frame + 0xa74) = 0x101a2a2e0;  /* 0x1008b17f8 */
    *(uint64_t *)(frame + 0xa70) = 0x205d6;  /* 0x1008b1800 */
    *(uint64_t *)(frame + 0xaa4) = 0x101a2a2e0;  /* 0x1008b1804 */
    *(uint64_t *)(frame + 0xaa0) = 0x205c3;  /* 0x1008b180c */
    *(uint64_t *)(frame + 0xa94) = 0x101a2a2e0;  /* 0x1008b1810 */
    *(uint64_t *)(frame + 0xa90) = 0x205cd;  /* 0x1008b1818 */
    *(uint64_t *)(frame + 0xac4) = 0x101a2a2e0;  /* 0x1008b181c */
    *(uint64_t *)(frame + 0xac0) = 0x205bd;  /* 0x1008b1824 */
    *(uint64_t *)(frame + 0xab4) = 0x101a2a2e0;  /* 0x1008b1828 */
    *(uint64_t *)(frame + 0xab0) = 0x205c0;  /* 0x1008b1830 */
    *(uint64_t *)(frame + 0xae4) = 0x101a2a2e0;  /* 0x1008b1834 */
    *(uint64_t *)(frame + 0xae0) = 0x205b7;  /* 0x1008b183c */
    *(uint64_t *)(frame + 0xad4) = 0x101a2a2e0;  /* 0x1008b1840 */
    *(uint64_t *)(frame + 0xad0) = 0x205ba;  /* 0x1008b1848 */
    *(uint64_t *)(frame + 0xb04) = 0x101a2a2e0;  /* 0x1008b184c */
    *(uint64_t *)(frame + 0xb00) = 0x205af;  /* 0x1008b1854 */
    *(uint64_t *)(frame + 0xaf4) = 0x101a2a2e0;  /* 0x1008b1858 */
    *(uint64_t *)(frame + 0xaf0) = 0x205b3;  /* 0x1008b1860 */
    *(uint64_t *)(frame + 0xb24) = 0x101a2a2e0;  /* 0x1008b1864 */
    *(uint64_t *)(frame + 0xb20) = 0x205a4;  /* 0x1008b186c */
    *(uint64_t *)(frame + 0xb14) = 0x101a2a2e0;  /* 0x1008b1870 */
    *(uint64_t *)(frame + 0xb10) = 0x205ab;  /* 0x1008b1878 */
    *(uint64_t *)(frame + 0xb44) = 0x101a2a2e0;  /* 0x1008b187c */
    *(uint64_t *)(frame + 0xb40) = 0x2059c;  /* 0x1008b1884 */
    *(uint64_t *)(frame + 0xb34) = 0x101a2a2e0;  /* 0x1008b1888 */
    *(uint64_t *)(frame + 0xb30) = 0x2059f;  /* 0x1008b1890 */
    *(uint64_t *)(frame + 0xb64) = 0x101a2a2e0;  /* 0x1008b1894 */
    *(uint64_t *)(frame + 0xb60) = 0x20596;  /* 0x1008b189c */
    *(uint64_t *)(frame + 0xb54) = 0x101a2a2e0;  /* 0x1008b18a0 */
    *(uint64_t *)(frame + 0xb50) = 0x20599;  /* 0x1008b18a8 */
    *(uint64_t *)(frame + 0xb84) = 0x101a2a2e0;  /* 0x1008b18ac */
    *(uint64_t *)(frame + 0xb80) = 0x20590;  /* 0x1008b18b4 */
    *(uint64_t *)(frame + 0xb74) = 0x101a2a2e0;  /* 0x1008b18b8 */
    *(uint64_t *)(frame + 0xb70) = 0x20593;  /* 0x1008b18c0 */
    *(uint64_t *)(frame + 0xba4) = 0x101a2a2e0;  /* 0x1008b18c4 */
    *(uint64_t *)(frame + 0xba0) = 0x20588;  /* 0x1008b18cc */
    *(uint64_t *)(frame + 0xb94) = 0x101a2a2e0;  /* 0x1008b18d0 */
    *(uint64_t *)(frame + 0xb90) = 0x2058c;  /* 0x1008b18d8 */
    *(uint64_t *)(frame + 0xbc4) = 0x101a2a2e0;  /* 0x1008b18dc */
    *(uint64_t *)(frame + 0xbc0) = 0x20582;  /* 0x1008b18e4 */
    *(uint64_t *)(frame + 0xbb4) = 0x101a2a2e0;  /* 0x1008b18e8 */
    *(uint64_t *)(frame + 0xbb0) = 0x20585;  /* 0x1008b18f0 */
    *(uint64_t *)(frame + 0xbe4) = 0x101a2a2e0;  /* 0x1008b18f4 */
    *(uint64_t *)(frame + 0xbe0) = 0x2057c;  /* 0x1008b18fc */
    *(uint64_t *)(frame + 0xbd4) = 0x101a2a2e0;  /* 0x1008b1900 */
    *(uint64_t *)(frame + 0xbd0) = 0x2057f;  /* 0x1008b1908 */
    *(uint64_t *)(frame + 0xc04) = 0x101a2a2e0;  /* 0x1008b190c */
    *(uint64_t *)(frame + 0xc00) = 0x20576;  /* 0x1008b1914 */
    *(uint64_t *)(frame + 0xbf4) = 0x101a2a2e0;  /* 0x1008b1918 */
    *(uint64_t *)(frame + 0xbf0) = 0x20579;  /* 0x1008b1920 */
    *(uint64_t *)(frame + 0xc24) = 0x101a2a2e0;  /* 0x1008b1924 */
    *(uint64_t *)(frame + 0xc20) = 0x2056f;  /* 0x1008b192c */
    *(uint64_t *)(frame + 0xc14) = 0x101a2a2e0;  /* 0x1008b1930 */
    *(uint64_t *)(frame + 0xc10) = 0x20572;  /* 0x1008b1938 */
    *(uint64_t *)(frame + 0xc44) = 0x101a2a2e0;  /* 0x1008b193c */
    *(uint64_t *)(frame + 0xc40) = 0x20569;  /* 0x1008b1944 */
    *(uint64_t *)(frame + 0xc34) = 0x101a2a2e0;  /* 0x1008b1948 */
    *(uint64_t *)(frame + 0xc30) = 0x2056c;  /* 0x1008b1950 */
    *(uint64_t *)(frame + 0xc64) = 0x101a2a2e0;  /* 0x1008b1954 */
    *(uint64_t *)(frame + 0xc60) = 0x20563;  /* 0x1008b195c */
    *(uint64_t *)(frame + 0xc54) = 0x101a2a2e0;  /* 0x1008b1960 */
    *(uint64_t *)(frame + 0xc50) = 0x20566;  /* 0x1008b1968 */
    *(uint64_t *)(frame + 0xc84) = 0x101a2a2e0;  /* 0x1008b196c */
    *(uint64_t *)(frame + 0xc80) = 0x2055b;  /* 0x1008b1974 */
    *(uint64_t *)(frame + 0xc74) = 0x101a2a2e0;  /* 0x1008b1978 */
    *(uint64_t *)(frame + 0xc70) = 0x2055f;  /* 0x1008b1980 */
    *(uint64_t *)(frame + 0xca4) = 0x101a2a2e0;  /* 0x1008b1984 */
    *(uint64_t *)(frame + 0xca0) = 0x20555;  /* 0x1008b198c */
    *(uint64_t *)(frame + 0xc94) = 0x101a2a2e0;  /* 0x1008b1990 */
    *(uint64_t *)(frame + 0xc90) = 0x20558;  /* 0x1008b1998 */
    *(uint64_t *)(frame + 0xcc4) = 0x101a2a2e0;  /* 0x1008b199c */
    *(uint64_t *)(frame + 0xcc0) = 0x2053f;  /* 0x1008b19a4 */
    *(uint64_t *)(frame + 0xcb4) = 0x101a2a2e0;  /* 0x1008b19a8 */
    *(uint64_t *)(frame + 0xcb0) = 0x20542;  /* 0x1008b19b0 */
    *(uint64_t *)(frame + 0xce4) = 0x101a2a2e0;  /* 0x1008b19b4 */
    *(uint64_t *)(frame + 0xce0) = 0x20538;  /* 0x1008b19bc */
    *(uint64_t *)(frame + 0xcd4) = 0x101a2a2e0;  /* 0x1008b19c0 */
    *(uint64_t *)(frame + 0xcd0) = 0x2053c;  /* 0x1008b19c8 */
    *(uint64_t *)(frame + 0xd04) = 0x101a2a2e0;  /* 0x1008b19cc */
    *(uint64_t *)(frame + 0xd00) = 0x20532;  /* 0x1008b19d4 */
    *(uint64_t *)(frame + 0xcf4) = 0x101a2a2e0;  /* 0x1008b19d8 */
    *(uint64_t *)(frame + 0xcf0) = 0x20535;  /* 0x1008b19e0 */
    *(uint64_t *)(frame + 0xd24) = 0x101a2a2e0;  /* 0x1008b19e4 */
    *(uint64_t *)(frame + 0xd20) = 0x2052c;  /* 0x1008b19ec */
    *(uint64_t *)(frame + 0xd14) = 0x101a2a2e0;  /* 0x1008b19f0 */
    *(uint64_t *)(frame + 0xd10) = 0x2052f;  /* 0x1008b19f8 */
    *(uint64_t *)(frame + 0xd44) = 0x101a2a2e0;  /* 0x1008b19fc */
    *(uint64_t *)(frame + 0xd40) = 0x20526;  /* 0x1008b1a04 */
    *(uint64_t *)(frame + 0xd34) = 0x101a2a2e0;  /* 0x1008b1a08 */
    *(uint64_t *)(frame + 0xd30) = 0x20529;  /* 0x1008b1a10 */
    *(uint64_t *)(frame + 0xd64) = 0x101a2a2e0;  /* 0x1008b1a14 */
    *(uint64_t *)(frame + 0xd60) = 0x2051f;  /* 0x1008b1a1c */
    *(uint64_t *)(frame + 0xd54) = 0x101a2a2e0;  /* 0x1008b1a20 */
    *(uint64_t *)(frame + 0xd50) = 0x20523;  /* 0x1008b1a28 */
    *(uint64_t *)(frame + 0xd84) = 0x101a2a2e0;  /* 0x1008b1a2c */
    *(uint64_t *)(frame + 0xd80) = 0x20518;  /* 0x1008b1a34 */
    *(uint64_t *)(frame + 0xd74) = 0x101a2a2e0;  /* 0x1008b1a38 */
    *(uint64_t *)(frame + 0xd70) = 0x2051b;  /* 0x1008b1a40 */
    *(uint64_t *)(frame + 0xda4) = 0x101a2a2e0;  /* 0x1008b1a44 */
    *(uint64_t *)(frame + 0xda0) = 0x20511;  /* 0x1008b1a4c */
    *(uint64_t *)(frame + 0xd94) = 0x101a2a2e0;  /* 0x1008b1a50 */
    *(uint64_t *)(frame + 0xd90) = 0x20514;  /* 0x1008b1a58 */
    *(uint64_t *)(frame + 0xdc4) = 0x101a2a2e0;  /* 0x1008b1a5c */
    *(uint64_t *)(frame + 0xdc0) = 0x2050b;  /* 0x1008b1a64 */
    *(uint64_t *)(frame + 0xdb4) = 0x101a2a2e0;  /* 0x1008b1a68 */
    *(uint64_t *)(frame + 0xdb0) = 0x2050e;  /* 0x1008b1a70 */
    *(uint64_t *)(frame + 0xde4) = 0x101a2a2e0;  /* 0x1008b1a74 */
    *(uint64_t *)(frame + 0xde0) = 0x20505;  /* 0x1008b1a7c */
    *(uint64_t *)(frame + 0xdd4) = 0x101a2a2e0;  /* 0x1008b1a80 */
    *(uint64_t *)(frame + 0xdd0) = 0x20508;  /* 0x1008b1a88 */
    *(uint64_t *)(frame + 0xe04) = 0x101a2a2e0;  /* 0x1008b1a8c */
    *(uint64_t *)(frame + 0xe00) = 0x204fc;  /* 0x1008b1a94 */
    *(uint64_t *)(frame + 0xdf4) = 0x101a2a2e0;  /* 0x1008b1a98 */
    *(uint64_t *)(frame + 0xdf0) = 0x20500;  /* 0x1008b1aa0 */
    *(uint64_t *)(frame + 0xe24) = 0x101a2a2e0;  /* 0x1008b1aa4 */
    *(uint64_t *)(frame + 0xe20) = 0x204f4;  /* 0x1008b1aac */
    *(uint64_t *)(frame + 0xe14) = 0x101a2a2e0;  /* 0x1008b1ab0 */
    *(uint64_t *)(frame + 0xe10) = 0x204f8;  /* 0x1008b1ab8 */
    *(uint64_t *)(frame + 0xe44) = 0x101a2a2e0;  /* 0x1008b1abc */
    *(uint64_t *)(frame + 0xe40) = 0x204ed;  /* 0x1008b1ac4 */
    *(uint64_t *)(frame + 0xe34) = 0x101a2a2e0;  /* 0x1008b1ac8 */
    *(uint64_t *)(frame + 0xe30) = 0x204f0;  /* 0x1008b1ad0 */
    *(uint64_t *)(frame + 0xe64) = 0x101a2a2e0;  /* 0x1008b1ad4 */
    *(uint64_t *)(frame + 0xe60) = 0x204e7;  /* 0x1008b1adc */
    *(uint64_t *)(frame + 0xe54) = 0x101a2a2e0;  /* 0x1008b1ae0 */
    *(uint64_t *)(frame + 0xe50) = 0x204ea;  /* 0x1008b1ae8 */
    *(uint64_t *)(frame + 0xe84) = 0x101a2a2e0;  /* 0x1008b1aec */
    *(uint64_t *)(frame + 0xe80) = 0x204de;  /* 0x1008b1af4 */
    *(uint64_t *)(frame + 0xe74) = 0x101a2a2e0;  /* 0x1008b1af8 */
    *(uint64_t *)(frame + 0xe70) = 0x204e3;  /* 0x1008b1b00 */
    *(uint64_t *)(frame + 0xea4) = 0x101a2a2e0;  /* 0x1008b1b04 */
    *(uint64_t *)(frame + 0xea0) = 0x204d7;  /* 0x1008b1b0c */
    *(uint64_t *)(frame + 0xe94) = 0x101a2a2e0;  /* 0x1008b1b10 */
    *(uint64_t *)(frame + 0xe90) = 0x204db;  /* 0x1008b1b18 */
    *(uint64_t *)(frame + 0xec4) = 0x101a2a2e0;  /* 0x1008b1b1c */
    *(uint64_t *)(frame + 0xec0) = 0x204d0;  /* 0x1008b1b24 */
    *(uint64_t *)(frame + 0xeb4) = 0x101a2a2e0;  /* 0x1008b1b28 */
    *(uint64_t *)(frame + 0xeb0) = 0x204d4;  /* 0x1008b1b30 */
    *(uint64_t *)(frame + 0xee4) = 0x101a2a2e0;  /* 0x1008b1b34 */
    *(uint64_t *)(frame + 0xee0) = 0x204ca;  /* 0x1008b1b3c */
    *(uint64_t *)(frame + 0xed4) = 0x101a2a2e0;  /* 0x1008b1b40 */
    *(uint64_t *)(frame + 0xed0) = 0x204cd;  /* 0x1008b1b48 */
    *(uint64_t *)(frame + 0xf04) = 0x101a2a2e0;  /* 0x1008b1b4c */
    *(uint64_t *)(frame + 0xf00) = 0x204c4;  /* 0x1008b1b54 */
    *(uint64_t *)(frame + 0xef4) = 0x101a2a2e0;  /* 0x1008b1b58 */
    *(uint64_t *)(frame + 0xef0) = 0x204c7;  /* 0x1008b1b60 */
    *(uint64_t *)(frame + 0xf24) = 0x101a2a2e0;  /* 0x1008b1b64 */
    *(uint64_t *)(frame + 0xf20) = 0x204bc;  /* 0x1008b1b6c */
    *(uint64_t *)(frame + 0xf14) = 0x101a2a2e0;  /* 0x1008b1b70 */
    *(uint64_t *)(frame + 0xf10) = 0x204bf;  /* 0x1008b1b78 */
    *(uint64_t *)(frame + 0xf60) = 0x20811;  /* 0x1008b1b84 */
    *(uint64_t *)(frame + 0xf34) = 0x101a2a2e0;  /* 0x1008b1b88 */
    *(uint64_t *)(frame + 0xf30) = 0x204b9;  /* 0x1008b1b90 */
    *(uint64_t *)(frame + 0xf54) = 0x101c37e88;  /* 0x1008b1b9c */
    *(uint64_t *)(frame + 0xf44) = 0x101c37e98;  /* 0x1008b1ba8 */
    *(uint64_t *)(frame + 0xf74) = 0x101c37e78;  /* 0x1008b1bb4 */
    *(uint64_t *)(frame + 0xf64) = 0x101a2a2e0;  /* 0x1008b1bc0 */
    *(uint64_t *)(frame + 0xfb4) = 0x101c37e48;  /* 0x1008b1bc4 */
    *(uint64_t *)(frame + 0xfa4) = 0x101c37e58;  /* 0x1008b1bd0 */
    *(uint64_t *)(frame + 0xf94) = 0x101a2a2e0;  /* 0x1008b1bd4 */
    *(uint64_t *)(frame + 0xf90) = 0x2080e;  /* 0x1008b1bd8 */
    *(uint64_t *)(frame + 0xff4) = 0x101a2a2e0;  /* 0x1008b1bdc */
    *(uint64_t *)(frame + 0xff0) = 0x20808;  /* 0x1008b1be4 */
    *(uint64_t *)(frame + 0xfc4) = 0x101a2a2e0;  /* 0x1008b1be8 */
    *(uint64_t *)(frame + 0xfc0) = 0x2080b;  /* 0x1008b1bf0 */
    *(uint64_t *)(frame + 0xfe4) = 0x101c37e28;  /* 0x1008b1bfc */
    *(uint64_t *)(frame + 0xfd4) = 0x101c37e38;  /* 0x1008b1c08 */
    *(uint64_t *)(frame + 0x1034) = 0x101a2a2e0;  /* 0x1008b1c0c */
    *(uint64_t *)(frame + 0x1030) = 0x20803;  /* 0x1008b1c14 */
    *(uint64_t *)(frame + 0x1004) = 0x101a2a2e0;  /* 0x1008b1c18 */
    *(uint64_t *)(frame + 0x1000) = 0x20806;  /* 0x1008b1c20 */
    *(uint64_t *)(frame + 0x1024) = 0x101c37e08;  /* 0x1008b1c2c */
    *(uint64_t *)(frame + 0x1014) = 0x101c37e18;  /* 0x1008b1c38 */
    *(uint64_t *)(frame + 0x1040) = 0x20802;  /* 0x1008b1c44 */
    *(uint64_t *)(frame + 0x1044) = 0x101a2a2e0;  /* 0x1008b1c50 */
    *(uint64_t *)(frame + 0x1cd4) = 0x101a2a2e0;  /* 0x1008b1c54 */
    *(uint64_t *)(frame + 0x10c4) = 0x101c37da8;  /* 0x1008b1c58 */
    *(uint64_t *)(frame + 0x10a0) = 0x207fc;  /* 0x1008b1c5c */
    *(uint64_t *)(frame + 0x1074) = 0x101a2a2e0;  /* 0x1008b1c60 */
    *(uint64_t *)(frame + 0x1070) = 0x207ff;  /* 0x1008b1c68 */
    *(uint64_t *)(frame + 0x1094) = 0x101c37dc8;  /* 0x1008b1c74 */
    *(uint64_t *)(frame + 0x1084) = 0x101c37dd8;  /* 0x1008b1c80 */
    *(uint64_t *)(frame + 0x10b4) = 0x101c37db8;  /* 0x1008b1c8c */
    *(uint64_t *)(frame + 0x10a4) = 0x101a2a2e0;  /* 0x1008b1c98 */
    *(uint64_t *)(frame + 0x1ca4) = 0x101a2a2e0;  /* 0x1008b1c9c */
    *(uint64_t *)(frame + 0x10e4) = 0x101c37d98;  /* 0x1008b1ca0 */
    *(uint64_t *)(frame + 0x10d0) = 0x207f9;  /* 0x1008b1ca8 */
    *(uint64_t *)(frame + 0x1104) = 0x101c37d78;  /* 0x1008b1cb4 */
    *(uint64_t *)(frame + 0x10f4) = 0x101c37d88;  /* 0x1008b1cc0 */
    *(uint64_t *)(frame + 0x1194) = 0x101c37d08;  /* 0x1008b1ccc */
    *(uint64_t *)(frame + 0x1150) = 0x207f0;  /* 0x1008b1cd4 */
    *(uint64_t *)(frame + 0x1124) = 0x101a2a2e0;  /* 0x1008b1cd8 */
    *(uint64_t *)(frame + 0x1120) = 0x207f3;  /* 0x1008b1ce0 */
    *(uint64_t *)(frame + 0x1144) = 0x101c37d48;  /* 0x1008b1cec */
    *(uint64_t *)(frame + 0x1134) = 0x101c37d58;  /* 0x1008b1cf8 */
    *(uint64_t *)(frame + 0x1164) = 0x101c37d38;  /* 0x1008b1d04 */
    *(uint64_t *)(frame + 0x1154) = 0x101a2a2e0;  /* 0x1008b1d10 */
    *(uint64_t *)(frame + 0x1184) = 0x101c37d18;  /* 0x1008b1d14 */
    *(uint64_t *)(frame + 0x1174) = 0x101c37d28;  /* 0x1008b1d20 */
    *(uint64_t *)(frame + 0x11f4) = 0x101c37cc8;  /* 0x1008b1d2c */
    *(uint64_t *)(frame + 0x11d0) = 0x207e7;  /* 0x1008b1d34 */
    *(uint64_t *)(frame + 0x11a4) = 0x101a2a2e0;  /* 0x1008b1d38 */
    *(uint64_t *)(frame + 0x11a0) = 0x207ea;  /* 0x1008b1d40 */
    *(uint64_t *)(frame + 0x11c4) = 0x101c37ce8;  /* 0x1008b1d4c */
    *(uint64_t *)(frame + 0x11b4) = 0x101c37cf8;  /* 0x1008b1d58 */
    *(uint64_t *)(frame + 0x11e4) = 0x101c37cd8;  /* 0x1008b1d64 */
    *(uint64_t *)(frame + 0x11d4) = 0x101a2a2e0;  /* 0x1008b1d70 */
    *(uint64_t *)(frame + 0x1214) = 0x101c37cb8;  /* 0x1008b1d74 */
    *(uint64_t *)(frame + 0x1200) = 0x207e3;  /* 0x1008b1d7c */
    *(uint64_t *)(frame + 0x1204) = 0x101a2a2e0;  /* 0x1008b1d88 */
    *(uint64_t *)(frame + 0x1264) = 0x101c37c88;  /* 0x1008b1d8c */
    *(uint64_t *)(frame + 0x1234) = 0x101a2a2e0;  /* 0x1008b1d90 */
    *(uint64_t *)(frame + 0x1230) = 0x2080e;  /* 0x1008b1d94 */
    *(uint64_t *)(frame + 0x1224) = 0x101c37ca8;  /* 0x1008b1da0 */
    *(uint64_t *)(frame + 0x1254) = 0x101c37c98;  /* 0x1008b1dac */
    *(uint64_t *)(frame + 0x1244) = 0x101a2a2e0;  /* 0x1008b1db0 */
    *(uint64_t *)(frame + 0x1240) = 0x207df;  /* 0x1008b1db8 */
    *(uint64_t *)(frame + 0x1280) = 0x207fc;  /* 0x1008b1dc4 */
    *(uint64_t *)(frame + 0x1284) = 0x101a2a2e0;  /* 0x1008b1dcc */
    *(uint64_t *)(frame + 0x1274) = 0x101a2a2e0;  /* 0x1008b1dd0 */
    *(uint64_t *)(frame + 0x12a0) = 0x207d8;  /* 0x1008b1dd4 */
    *(uint64_t *)(frame + 0x1290) = 0x207da;  /* 0x1008b1ddc */
    *(uint64_t *)(frame + 0x1294) = 0x101a2a2e0;  /* 0x1008b1de8 */
    *(uint64_t *)(frame + 0x12c4) = 0x101c37c68;  /* 0x1008b1dec */
    *(uint64_t *)(frame + 0x12b4) = 0x101c37c78;  /* 0x1008b1df8 */
    *(uint64_t *)(frame + 0x12a4) = 0x101a2a2e0;  /* 0x1008b1e00 */
    *(uint64_t *)(frame + 0x1300) = 0x207d1;  /* 0x1008b1e04 */
    *(uint64_t *)(frame + 0x12d0) = 0x207d5;  /* 0x1008b1e0c */
    *(uint64_t *)(frame + 0x12d4) = 0x101a2a2e0;  /* 0x1008b1e18 */
    *(uint64_t *)(frame + 0x12f4) = 0x101c37c48;  /* 0x1008b1e1c */
    *(uint64_t *)(frame + 0x12e4) = 0x101c37c58;  /* 0x1008b1e28 */
    *(uint64_t *)(frame + 0x1c74) = 0x101a2a2e0;  /* 0x1008b1e34 */
    *(uint64_t *)(frame + 0x1324) = 0x101c37c28;  /* 0x1008b1e38 */
    *(uint64_t *)(frame + 0x1314) = 0x101c37c38;  /* 0x1008b1e44 */
    *(uint64_t *)(frame + 0x1304) = 0x101a2a2e0;  /* 0x1008b1e48 */
    *(uint64_t *)(frame + 0x1344) = 0x101c37c18;  /* 0x1008b1e54 */
    *(uint64_t *)(frame + 0x1334) = 0x101a2a2e0;  /* 0x1008b1e58 */
    *(uint64_t *)(frame + 0x1330) = 0x207ce;  /* 0x1008b1e60 */
    *(uint64_t *)(frame + 0x1c44) = 0x101a2a2e0;  /* 0x1008b1e64 */
    *(uint64_t *)(frame + 0x1374) = 0x101c37bf8;  /* 0x1008b1e70 */
    *(uint64_t *)(frame + 0x1364) = 0x101a2a2e0;  /* 0x1008b1e74 */
    *(uint64_t *)(frame + 0x1360) = 0x207cb;  /* 0x1008b1e78 */
    *(uint64_t *)(frame + 0x1394) = 0x101a2a2e0;  /* 0x1008b1e7c */
    *(uint64_t *)(frame + 0x1390) = 0x207c8;  /* 0x1008b1e84 */
    *(uint64_t *)(frame + 0x1384) = 0x101c37be8;  /* 0x1008b1e90 */
    *(uint64_t *)(frame + 0x13f4) = 0x101c37b98;  /* 0x1008b1e9c */
    *(uint64_t *)(frame + 0x13a4) = 0x101a2a2e0;  /* 0x1008b1ea0 */
    *(uint64_t *)(frame + 0x13a0) = 0x207c7;  /* 0x1008b1ea8 */
    *(uint64_t *)(frame + 0x13c4) = 0x101c37bc8;  /* 0x1008b1eb4 */
    *(uint64_t *)(frame + 0x13b4) = 0x101c37bd8;  /* 0x1008b1ec0 */
    *(uint64_t *)(frame + 0x13e4) = 0x101c37ba8;  /* 0x1008b1ecc */
    *(uint64_t *)(frame + 0x13d4) = 0x101c37bb8;  /* 0x1008b1ed8 */
    *(uint64_t *)(frame + 0x1424) = 0x101c37b78;  /* 0x1008b1edc */
    *(uint64_t *)(frame + 0x1414) = 0x101c37b88;  /* 0x1008b1ee8 */
    *(uint64_t *)(frame + 0x1404) = 0x101a2a2e0;  /* 0x1008b1eec */
    *(uint64_t *)(frame + 0x1400) = 0x2080e;  /* 0x1008b1ef0 */
    *(uint64_t *)(frame + 0x14c4) = 0x101c37b18;  /* 0x1008b1ef4 */
    *(uint64_t *)(frame + 0x1460) = 0x207bb;  /* 0x1008b1f00 */
    *(uint64_t *)(frame + 0x1434) = 0x101a2a2e0;  /* 0x1008b1f04 */
    *(uint64_t *)(frame + 0x1430) = 0x207be;  /* 0x1008b1f08 */
    *(uint64_t *)(frame + 0x1454) = 0x101c37b58;  /* 0x1008b1f14 */
    *(uint64_t *)(frame + 0x1444) = 0x101c37b68;  /* 0x1008b1f20 */
    *(uint64_t *)(frame + 0x1490) = 0x207b8;  /* 0x1008b1f24 */
    *(uint64_t *)(frame + 0x1484) = 0x101c37b38;  /* 0x1008b1f28 */
    *(uint64_t *)(frame + 0x1474) = 0x101c37b48;  /* 0x1008b1f34 */
    *(uint64_t *)(frame + 0x1464) = 0x101a2a2e0;  /* 0x1008b1f38 */
    *(uint64_t *)(frame + 0x14b4) = 0x101c37b28;  /* 0x1008b1f44 */
    *(uint64_t *)(frame + 0x14a4) = 0x101a2a2e0;  /* 0x1008b1f48 */
    *(uint64_t *)(frame + 0x14a0) = 0x207b7;  /* 0x1008b1f4c */
    *(uint64_t *)(frame + 0x1494) = 0x101a2a2e0;  /* 0x1008b1f50 */
    *(uint64_t *)(frame + 0x1500) = 0x207cb;  /* 0x1008b1f60 */
    *(uint64_t *)(frame + 0x14d4) = 0x101a2a2e0;  /* 0x1008b1f64 */
    *(uint64_t *)(frame + 0x14d0) = 0x207b4;  /* 0x1008b1f68 */
    *(uint64_t *)(frame + 0x14f4) = 0x101c37af8;  /* 0x1008b1f74 */
    *(uint64_t *)(frame + 0x14e4) = 0x101c37b08;  /* 0x1008b1f80 */
    *(uint64_t *)(frame + 0x1524) = 0x101c37ad8;  /* 0x1008b1f88 */
    *(uint64_t *)(frame + 0x1514) = 0x101c37ae8;  /* 0x1008b1f94 */
    *(uint64_t *)(frame + 0x1504) = 0x101a2a2e0;  /* 0x1008b1f98 */
    *(uint64_t *)(frame + 0x1544) = 0x101c37ac8;  /* 0x1008b1fa4 */
    *(uint64_t *)(frame + 0x1534) = 0x101a2a2e0;  /* 0x1008b1fa8 */
    *(uint64_t *)(frame + 0x1530) = 0x207ae;  /* 0x1008b1fb0 */
    *(uint64_t *)(frame + 0x1564) = 0x101a2a2e0;  /* 0x1008b1fb4 */
    *(uint64_t *)(frame + 0x1560) = 0x207ab;  /* 0x1008b1fbc */
    *(uint64_t *)(frame + 0x1554) = 0x101c37ab8;  /* 0x1008b1fc8 */
    *(uint64_t *)(frame + 0x1610) = 0x207a0;  /* 0x1008b1fd4 */
    *(uint64_t *)(frame + 0x15a0) = 0x207a7;  /* 0x1008b1fd8 */
    *(uint64_t *)(frame + 0x1574) = 0x101a2a2e0;  /* 0x1008b1fdc */
    *(uint64_t *)(frame + 0x1570) = 0x207b1;  /* 0x1008b1fe0 */
    *(uint64_t *)(frame + 0x1594) = 0x101c37a98;  /* 0x1008b1fec */
    *(uint64_t *)(frame + 0x1584) = 0x101c37aa8;  /* 0x1008b1ff8 */
    *(uint64_t *)(frame + 0x15b4) = 0x101c37a88;  /* 0x1008b200c */
    *(uint64_t *)(frame + 0x15a4) = 0x101a2a2e0;  /* 0x1008b2010 */
    *(uint64_t *)(frame + 0x1604) = 0x101c37a58;  /* 0x1008b2014 */
    *(uint64_t *)(frame + 0x15d4) = 0x101a2a2e0;  /* 0x1008b2018 */
    *(uint64_t *)(frame + 0x15d0) = 0x207a4;  /* 0x1008b201c */
    *(uint64_t *)(frame + 0x15c4) = 0x101c37a78;  /* 0x1008b2028 */
    *(uint64_t *)(frame + 0x15f4) = 0x101c37a68;  /* 0x1008b2034 */
    *(uint64_t *)(frame + 0x15e4) = 0x101a2a2e0;  /* 0x1008b2038 */
    *(uint64_t *)(frame + 0x15e0) = 0x207a3;  /* 0x1008b2040 */
    *(uint64_t *)(frame + 0x1620) = 0x207a4;  /* 0x1008b2054 */
    *(uint64_t *)(frame + 0x1614) = 0x101a2a2e0;  /* 0x1008b2058 */
    *(uint64_t *)(frame + 0x1650) = 0x2079c;  /* 0x1008b205c */
    *(uint64_t *)(frame + 0x1644) = 0x101c37a38;  /* 0x1008b2060 */
    *(uint64_t *)(frame + 0x1634) = 0x101c37a48;  /* 0x1008b206c */
    *(uint64_t *)(frame + 0x1624) = 0x101a2a2e0;  /* 0x1008b2070 */
    *(uint64_t *)(frame + 0x1c40) = 0x20733;  /* 0x1008b2074 */
    *(uint64_t *)(frame + 0x1664) = 0x101a2a2e0;  /* 0x1008b2080 */
    *(uint64_t *)(frame + 0x1660) = 0x207a7;  /* 0x1008b2084 */
    *(uint64_t *)(frame + 0x1654) = 0x101a2a2e0;  /* 0x1008b2088 */
    *(uint64_t *)(frame + 0x1c34) = 0x101c376d8;  /* 0x1008b208c */
    *(uint64_t *)(frame + 0x16a0) = 0x20796;  /* 0x1008b2094 */
    *(uint64_t *)(frame + 0x1674) = 0x101a2a2e0;  /* 0x1008b2098 */
    *(uint64_t *)(frame + 0x1670) = 0x2079a;  /* 0x1008b20a0 */
    *(uint64_t *)(frame + 0x1694) = 0x101c37a18;  /* 0x1008b20ac */
    *(uint64_t *)(frame + 0x1684) = 0x101c37a28;  /* 0x1008b20b8 */
    *(uint64_t *)(frame + 0x1c24) = 0x101c376e8;  /* 0x1008b20bc */
    *(uint64_t *)(frame + 0x16b0) = 0x20795;  /* 0x1008b20cc */
    *(uint64_t *)(frame + 0x16a4) = 0x101a2a2e0;  /* 0x1008b20d0 */
    *(uint64_t *)(frame + 0x1c14) = 0x101c376f8;  /* 0x1008b20d4 */
    *(uint64_t *)(frame + 0x16d4) = 0x101c379f8;  /* 0x1008b20d8 */
    *(uint64_t *)(frame + 0x16c4) = 0x101c37a08;  /* 0x1008b20e4 */
    *(uint64_t *)(frame + 0x16b4) = 0x101a2a2e0;  /* 0x1008b20e8 */
    *(uint64_t *)(frame + 0x1714) = 0x101c379c8;  /* 0x1008b20f4 */
    *(uint64_t *)(frame + 0x16e4) = 0x101a2a2e0;  /* 0x1008b20f8 */
    *(uint64_t *)(frame + 0x16e0) = 0x20791;  /* 0x1008b2100 */
    *(uint64_t *)(frame + 0x1704) = 0x101c379d8;  /* 0x1008b210c */
    *(uint64_t *)(frame + 0x16f4) = 0x101c379e8;  /* 0x1008b2118 */
    *(uint64_t *)(frame + 0x1734) = 0x101a2a2e0;  /* 0x1008b211c */
    *(uint64_t *)(frame + 0x1730) = 0x2078b;  /* 0x1008b2124 */
    *(uint64_t *)(frame + 0x1724) = 0x101c379b8;  /* 0x1008b2130 */
    *(uint64_t *)(frame + 0x1c04) = 0x101c37708;  /* 0x1008b2134 */
    *(uint64_t *)(frame + 0x1750) = 0x20787;  /* 0x1008b213c */
    *(uint64_t *)(frame + 0x1744) = 0x101a2a2e0;  /* 0x1008b2140 */
    *(uint64_t *)(frame + 0x1740) = 0x20789;  /* 0x1008b2148 */
    *(uint64_t *)(frame + 0x1780) = 0x207b1;  /* 0x1008b214c */
    *(uint64_t *)(frame + 0x1774) = 0x101c37998;  /* 0x1008b2150 */
    *(uint64_t *)(frame + 0x1764) = 0x101c379a8;  /* 0x1008b215c */
    *(uint64_t *)(frame + 0x1754) = 0x101a2a2e0;  /* 0x1008b2160 */
    *(uint64_t *)(frame + 0x1794) = 0x101c37988;  /* 0x1008b2174 */
    *(uint64_t *)(frame + 0x1784) = 0x101a2a2e0;  /* 0x1008b2178 */
    *(uint64_t *)(frame + 0x17c0) = 0x20780;  /* 0x1008b217c */
    *(uint64_t *)(frame + 0x17b4) = 0x101a2a2e0;  /* 0x1008b2180 */
    *(uint64_t *)(frame + 0x17b0) = 0x20781;  /* 0x1008b2184 */
    *(uint64_t *)(frame + 0x17a4) = 0x101c37978;  /* 0x1008b2190 */
    *(uint64_t *)(frame + 0x17d4) = 0x101a2a2e0;  /* 0x1008b219c */
    *(uint64_t *)(frame + 0x17d0) = 0x2077f;  /* 0x1008b21a4 */
    *(uint64_t *)(frame + 0x17c4) = 0x101a2a2e0;  /* 0x1008b21a8 */
    *(uint64_t *)(frame + 0x1804) = 0x101c37958;  /* 0x1008b21ac */
    *(uint64_t *)(frame + 0x17f4) = 0x101c37968;  /* 0x1008b21b8 */
    *(uint64_t *)(frame + 0x17e4) = 0x101a2a2e0;  /* 0x1008b21bc */
    *(uint64_t *)(frame + 0x17e0) = 0x20781;  /* 0x1008b21c0 */
    *(uint64_t *)(frame + 0x1bf4) = 0x101a2a2e0;  /* 0x1008b21c4 */
    *(uint64_t *)(frame + 0x1814) = 0x101a2a2e0;  /* 0x1008b21d0 */
    *(uint64_t *)(frame + 0x1810) = 0x2077b;  /* 0x1008b21d8 */
    *(uint64_t *)(frame + 0x1934) = 0x101c37888;  /* 0x1008b21dc */
    *(uint64_t *)(frame + 0x1830) = 0x20779;  /* 0x1008b21e4 */
    *(uint64_t *)(frame + 0x1824) = 0x101c37948;  /* 0x1008b21f0 */
    *(uint64_t *)(frame + 0x1924) = 0x101c37898;  /* 0x1008b21f4 */
    *(uint64_t *)(frame + 0x1854) = 0x101c37928;  /* 0x1008b21f8 */
    *(uint64_t *)(frame + 0x1844) = 0x101c37938;  /* 0x1008b2204 */
    *(uint64_t *)(frame + 0x1834) = 0x101a2a2e0;  /* 0x1008b2208 */
    *(uint64_t *)(frame + 0x1894) = 0x101c378f8;  /* 0x1008b2214 */
    *(uint64_t *)(frame + 0x1864) = 0x101a2a2e0;  /* 0x1008b2218 */
    *(uint64_t *)(frame + 0x1860) = 0x20776;  /* 0x1008b2220 */
    *(uint64_t *)(frame + 0x1884) = 0x101c37908;  /* 0x1008b222c */
    *(uint64_t *)(frame + 0x1874) = 0x101c37918;  /* 0x1008b2238 */
    *(uint64_t *)(frame + 0x18b4) = 0x101a2a2e0;  /* 0x1008b223c */
    *(uint64_t *)(frame + 0x18b0) = 0x20770;  /* 0x1008b2244 */
    *(uint64_t *)(frame + 0x18a4) = 0x101c378e8;  /* 0x1008b2250 */
    *(uint64_t *)(frame + 0x18f4) = 0x101c378b8;  /* 0x1008b225c */
    *(uint64_t *)(frame + 0x18c4) = 0x101a2a2e0;  /* 0x1008b2260 */
    *(uint64_t *)(frame + 0x18c0) = 0x2076e;  /* 0x1008b2268 */
    *(uint64_t *)(frame + 0x18e4) = 0x101c378c8;  /* 0x1008b2274 */
    *(uint64_t *)(frame + 0x18d4) = 0x101c378d8;  /* 0x1008b2280 */
    *(uint64_t *)(frame + 0x1914) = 0x101a2a2e0;  /* 0x1008b2284 */
    *(uint64_t *)(frame + 0x1910) = 0x20768;  /* 0x1008b228c */
    *(uint64_t *)(frame + 0x1904) = 0x101c378a8;  /* 0x1008b2298 */
    *(uint64_t *)(frame + 0x1944) = 0x101a2a2e0;  /* 0x1008b22ac */
    *(uint64_t *)(frame + 0x1940) = 0x207b1;  /* 0x1008b22b0 */
    *(uint64_t *)(frame + 0x1974) = 0x101c37868;  /* 0x1008b22b4 */
    *(uint64_t *)(frame + 0x1964) = 0x101c37878;  /* 0x1008b22c0 */
    *(uint64_t *)(frame + 0x1954) = 0x101a2a2e0;  /* 0x1008b22c4 */
    *(uint64_t *)(frame + 0x1950) = 0x20764;  /* 0x1008b22c8 */
    *(uint64_t *)(frame + 0x1984) = 0x101a2a2e0;  /* 0x1008b22dc */
    *(uint64_t *)(frame + 0x1980) = 0x20761;  /* 0x1008b22e0 */
    *(uint64_t *)(frame + 0x19b4) = 0x101c37848;  /* 0x1008b22e4 */
    *(uint64_t *)(frame + 0x19a4) = 0x101c37858;  /* 0x1008b22f0 */
    *(uint64_t *)(frame + 0x1994) = 0x101a2a2e0;  /* 0x1008b22f4 */
    *(uint64_t *)(frame + 0x1990) = 0x20760;  /* 0x1008b22f8 */
    *(uint64_t *)(frame + 0x19f4) = 0x101a2a2e0;  /* 0x1008b22fc */
    *(uint64_t *)(frame + 0x19f0) = 0x2075a;  /* 0x1008b2304 */
    *(uint64_t *)(frame + 0x19c4) = 0x101a2a2e0;  /* 0x1008b2308 */
    *(uint64_t *)(frame + 0x19c0) = 0x2075d;  /* 0x1008b2310 */
    *(uint64_t *)(frame + 0x19e4) = 0x101c37828;  /* 0x1008b231c */
    *(uint64_t *)(frame + 0x19d4) = 0x101c37838;  /* 0x1008b2328 */
    *(uint64_t *)(frame + 0x1ad0) = 0x2074c;  /* 0x1008b232c */
    *(uint64_t *)(frame + 0x1a34) = 0x101a2a2e0;  /* 0x1008b2330 */
    *(uint64_t *)(frame + 0x1a30) = 0x20756;  /* 0x1008b2338 */
    *(uint64_t *)(frame + 0x1a04) = 0x101a2a2e0;  /* 0x1008b233c */
    *(uint64_t *)(frame + 0x1a00) = 0x20760;  /* 0x1008b2340 */
    *(uint64_t *)(frame + 0x1a24) = 0x101c37808;  /* 0x1008b234c */
    *(uint64_t *)(frame + 0x1a14) = 0x101c37818;  /* 0x1008b2358 */
    *(uint64_t *)(frame + 0x1a80) = 0x20764;  /* 0x1008b235c */
    *(uint64_t *)(frame + 0x1a54) = 0x101c377f8;  /* 0x1008b2368 */
    *(uint64_t *)(frame + 0x1a44) = 0x101a2a2e0;  /* 0x1008b236c */
    *(uint64_t *)(frame + 0x1a40) = 0x20761;  /* 0x1008b2370 */
    *(uint64_t *)(frame + 0x1a74) = 0x101a2a2e0;  /* 0x1008b2374 */
    *(uint64_t *)(frame + 0x1a70) = 0x20752;  /* 0x1008b237c */
    *(uint64_t *)(frame + 0x1a64) = 0x101c377e8;  /* 0x1008b2388 */
    *(uint64_t *)(frame + 0x1a94) = 0x101a2a2e0;  /* 0x1008b2394 */
    *(uint64_t *)(frame + 0x1a90) = 0x20750;  /* 0x1008b239c */
    *(uint64_t *)(frame + 0x1a84) = 0x101a2a2e0;  /* 0x1008b23a0 */
    *(uint64_t *)(frame + 0x1ac4) = 0x101c377c8;  /* 0x1008b23a4 */
    *(uint64_t *)(frame + 0x1ab4) = 0x101c377d8;  /* 0x1008b23b0 */
    *(uint64_t *)(frame + 0x1aa4) = 0x101a2a2e0;  /* 0x1008b23b4 */
    *(uint64_t *)(frame + 0x1aa0) = 0x207b1;  /* 0x1008b23b8 */
    *(uint64_t *)(frame + 0x1af0) = 0x2074a;  /* 0x1008b23c4 */
    *(uint64_t *)(frame + 0x1ae4) = 0x101a2a2e0;  /* 0x1008b23c8 */
    *(uint64_t *)(frame + 0x1ae0) = 0x207b4;  /* 0x1008b23cc */
    *(uint64_t *)(frame + 0x1ad4) = 0x101a2a2e0;  /* 0x1008b23d0 */
    *(uint64_t *)(frame + 0x1b00) = 0x207b4;  /* 0x1008b23e4 */
    *(uint64_t *)(frame + 0x1af4) = 0x101a2a2e0;  /* 0x1008b23e8 */
    *(uint64_t *)(frame + 0x1bf0) = 0x20739;  /* 0x1008b23ec */
    *(uint64_t *)(frame + 0x1b44) = 0x101c37788;  /* 0x1008b23f0 */
    *(uint64_t *)(frame + 0x1b14) = 0x101c377b8;  /* 0x1008b23fc */
    *(uint64_t *)(frame + 0x1b04) = 0x101a2a2e0;  /* 0x1008b2400 */
    *(uint64_t *)(frame + 0x1b34) = 0x101c37798;  /* 0x1008b240c */
    *(uint64_t *)(frame + 0x1b24) = 0x101c377a8;  /* 0x1008b2418 */
    *(uint64_t *)(frame + 0x1b64) = 0x101a2a2e0;  /* 0x1008b241c */
    *(uint64_t *)(frame + 0x1b60) = 0x20743;  /* 0x1008b2424 */
    *(uint64_t *)(frame + 0x1b54) = 0x101c37778;  /* 0x1008b2430 */
    *(uint64_t *)(frame + 0x1be4) = 0x101c37718;  /* 0x1008b2434 */
    *(uint64_t *)(frame + 0x1bc0) = 0x2073c;  /* 0x1008b243c */
    *(uint64_t *)(frame + 0x1b74) = 0x101a2a2e0;  /* 0x1008b2440 */
    *(uint64_t *)(frame + 0x1b70) = 0x20742;  /* 0x1008b2448 */
    *(uint64_t *)(frame + 0x1b94) = 0x101c37758;  /* 0x1008b2454 */
    *(uint64_t *)(frame + 0x1b84) = 0x101c37768;  /* 0x1008b2460 */
    *(uint64_t *)(frame + 0x1bb4) = 0x101c37738;  /* 0x1008b246c */
    *(uint64_t *)(frame + 0x1ba4) = 0x101c37748;  /* 0x1008b2478 */
    *(uint64_t *)(frame + 0x1bd4) = 0x101c37728;  /* 0x1008b2484 */
    *(uint64_t *)(frame + 0x1bc4) = 0x101a2a2e0;  /* 0x1008b2488 */
    *(uint64_t *)(frame + 0x8c0) = 0x20639;  /* 0x1008b2490 */
    *(uint64_t *)(frame + 0x8b4) = 0x101a2a2e0;  /* 0x1008b2494 */
    *(uint64_t *)(frame + 0x8b0) = 0x2063c;  /* 0x1008b249c */
    *(uint64_t *)(frame + 0x8a4) = 0x101a2a2e0;  /* 0x1008b24a0 */
    *(uint64_t *)(frame + 0x8a0) = 0x2063f;  /* 0x1008b24a8 */
    *(uint64_t *)(frame + 0x894) = 0x101a2a2e0;  /* 0x1008b24ac */
    *(uint64_t *)(frame + 0x890) = 0x20642;  /* 0x1008b24b4 */
    *(uint64_t *)(frame + 0x884) = 0x101a2a2e0;  /* 0x1008b24b8 */
    *(uint64_t *)(frame + 0x880) = 0x20647;  /* 0x1008b24c0 */
    *(uint64_t *)(frame + 0x874) = 0x101a2a2e0;  /* 0x1008b24c4 */
    *(uint64_t *)(frame + 0x870) = 0x2064b;  /* 0x1008b24cc */
    *(uint64_t *)(frame + 0x864) = 0x101a2a2e0;  /* 0x1008b24d0 */
    *(uint64_t *)(frame + 0x860) = 0x2064e;  /* 0x1008b24d8 */
    *(uint64_t *)(frame + 0x854) = 0x101a2a2e0;  /* 0x1008b24dc */
    *(uint64_t *)(frame + 0x850) = 0x20651;  /* 0x1008b24e4 */
    *(uint64_t *)(frame + 0x844) = 0x101a2a2e0;  /* 0x1008b24e8 */
    *(uint64_t *)(frame + 0x840) = 0x20654;  /* 0x1008b24f0 */
    *(uint64_t *)(frame + 0x834) = 0x101a2a2e0;  /* 0x1008b24f4 */
    *(uint64_t *)(frame + 0x830) = 0x20657;  /* 0x1008b24fc */
    *(uint64_t *)(frame + 0x824) = 0x101a2a2e0;  /* 0x1008b2500 */
    *(uint64_t *)(frame + 0x820) = 0x2065a;  /* 0x1008b2508 */
    *(uint64_t *)(frame + 0x814) = 0x101a2a2e0;  /* 0x1008b250c */
    *(uint64_t *)(frame + 0x810) = 0x2065e;  /* 0x1008b2514 */
    *(uint64_t *)(frame + 0x804) = 0x101a2a2e0;  /* 0x1008b2518 */
    *(uint64_t *)(frame + 0x800) = 0x20661;  /* 0x1008b2520 */
    *(uint64_t *)(frame + 0x7f4) = 0x101a2a2e0;  /* 0x1008b2524 */
    *(uint64_t *)(frame + 0x7f0) = 0x20665;  /* 0x1008b252c */
    *(uint64_t *)(frame + 0x7e4) = 0x101a2a2e0;  /* 0x1008b2530 */
    *(uint64_t *)(frame + 0x7e0) = 0x20668;  /* 0x1008b2538 */
    *(uint64_t *)(frame + 0x7d4) = 0x101a2a2e0;  /* 0x1008b253c */
    *(uint64_t *)(frame + 0x7d0) = 0x2066b;  /* 0x1008b2544 */
    *(uint64_t *)(frame + 0x7c4) = 0x101a2a2e0;  /* 0x1008b2548 */
    *(uint64_t *)(frame + 0x7c0) = 0x20671;  /* 0x1008b2550 */
    *(uint64_t *)(frame + 0x7b4) = 0x101a2a2e0;  /* 0x1008b2554 */
    *(uint64_t *)(frame + 0x7b0) = 0x20675;  /* 0x1008b255c */
    *(uint64_t *)(frame + 0x7a4) = 0x101a2a2e0;  /* 0x1008b2560 */
    *(uint64_t *)(frame + 0x7a0) = 0x20679;  /* 0x1008b2568 */
    *(uint64_t *)(frame + 0x794) = 0x101a2a2e0;  /* 0x1008b256c */
    *(uint64_t *)(frame + 0x790) = 0x2067d;  /* 0x1008b2574 */
    *(uint64_t *)(frame + 0x784) = 0x101a2a2e0;  /* 0x1008b2578 */
    *(uint64_t *)(frame + 0x780) = 0x20680;  /* 0x1008b2580 */
    *(uint64_t *)(frame + 0x774) = 0x101a2a2e0;  /* 0x1008b2584 */
    *(uint64_t *)(frame + 0x770) = 0x20683;  /* 0x1008b258c */
    *(uint64_t *)(frame + 0x764) = 0x101a2a2e0;  /* 0x1008b2590 */
    *(uint64_t *)(frame + 0x760) = 0x20687;  /* 0x1008b2598 */
    *(uint64_t *)(frame + 0x754) = 0x101a2a2e0;  /* 0x1008b259c */
    *(uint64_t *)(frame + 0x750) = 0x2068a;  /* 0x1008b25a4 */
    *(uint64_t *)(frame + 0x744) = 0x101a2a2e0;  /* 0x1008b25a8 */
    *(uint64_t *)(frame + 0x740) = 0x2068d;  /* 0x1008b25b0 */
    *(uint64_t *)(frame + 0x734) = 0x101a2a2e0;  /* 0x1008b25b4 */
    *(uint64_t *)(frame + 0x730) = 0x20692;  /* 0x1008b25bc */
    *(uint64_t *)(frame + 0x724) = 0x101a2a2e0;  /* 0x1008b25c0 */
    *(uint64_t *)(frame + 0x720) = 0x20696;  /* 0x1008b25c8 */
    *(uint64_t *)(frame + 0x714) = 0x101a2a2e0;  /* 0x1008b25cc */
    *(uint64_t *)(frame + 0x710) = 0x20699;  /* 0x1008b25d4 */
    *(uint64_t *)(frame + 0x704) = 0x101a2a2e0;  /* 0x1008b25d8 */
    *(uint64_t *)(frame + 0x700) = 0x2069c;  /* 0x1008b25e0 */
    *(uint64_t *)(frame + 0x6f4) = 0x101a2a2e0;  /* 0x1008b25e4 */
    *(uint64_t *)(frame + 0x6f0) = 0x206a0;  /* 0x1008b25ec */
    *(uint64_t *)(frame + 0x6e4) = 0x101a2a2e0;  /* 0x1008b25f0 */
    *(uint64_t *)(frame + 0x6e0) = 0x206a3;  /* 0x1008b25f8 */
    *(uint64_t *)(frame + 0x6d4) = 0x101a2a2e0;  /* 0x1008b25fc */
    *(uint64_t *)(frame + 0x6d0) = 0x206a6;  /* 0x1008b2604 */
    *(uint64_t *)(frame + 0x6c4) = 0x101a2a2e0;  /* 0x1008b2608 */
    *(uint64_t *)(frame + 0x6c0) = 0x206a9;  /* 0x1008b2610 */
    *(uint64_t *)(frame + 0x6b4) = 0x101a2a2e0;  /* 0x1008b2614 */
    *(uint64_t *)(frame + 0x6b0) = 0x206ac;  /* 0x1008b261c */
    *(uint64_t *)(frame + 0x6a4) = 0x101a2a2e0;  /* 0x1008b2620 */
    *(uint64_t *)(frame + 0x6a0) = 0x206b0;  /* 0x1008b2628 */
    *(uint64_t *)(frame + 0x694) = 0x101a2a2e0;  /* 0x1008b262c */
    *(uint64_t *)(frame + 0x690) = 0x206b4;  /* 0x1008b2634 */
    *(uint64_t *)(frame + 0x684) = 0x101a2a2e0;  /* 0x1008b2638 */
    *(uint64_t *)(frame + 0x680) = 0x206b7;  /* 0x1008b2640 */
    *(uint64_t *)(frame + 0x674) = 0x101a2a2e0;  /* 0x1008b2644 */
    *(uint64_t *)(frame + 0x670) = 0x206bd;  /* 0x1008b264c */
    *(uint64_t *)(frame + 0x664) = 0x101a2a2e0;  /* 0x1008b2650 */
    *(uint64_t *)(frame + 0x660) = 0x206c0;  /* 0x1008b2658 */
    *(uint64_t *)(frame + 0x654) = 0x101a2a2e0;  /* 0x1008b265c */
    *(uint64_t *)(frame + 0x650) = 0x206c5;  /* 0x1008b2664 */
    *(uint64_t *)(frame + 0x644) = 0x101a2a2e0;  /* 0x1008b2668 */
    *(uint64_t *)(frame + 0x640) = 0x206c9;  /* 0x1008b2670 */
    *(uint64_t *)(frame + 0x634) = 0x101a2a2e0;  /* 0x1008b2674 */
    *(uint64_t *)(frame + 0x630) = 0x206d2;  /* 0x1008b267c */
    *(uint64_t *)(frame + 0x624) = 0x101a2a2e0;  /* 0x1008b2680 */
    *(uint64_t *)(frame + 0x620) = 0x206d6;  /* 0x1008b2688 */
    *(uint64_t *)(frame + 0x614) = 0x101a2a2e0;  /* 0x1008b268c */
    *(uint64_t *)(frame + 0x610) = 0x206da;  /* 0x1008b2694 */
    *(uint64_t *)(frame + 0x604) = 0x101a2a2e0;  /* 0x1008b2698 */
    *(uint64_t *)(frame + 0x600) = 0x206e0;  /* 0x1008b26a0 */
    *(uint64_t *)(frame + 0x5f4) = 0x101a2a2e0;  /* 0x1008b26a4 */
    *(uint64_t *)(frame + 0x5f0) = 0x206e3;  /* 0x1008b26ac */
    *(uint64_t *)(frame + 0x5e4) = 0x101a2a2e0;  /* 0x1008b26b0 */
    *(uint64_t *)(frame + 0x5e0) = 0x206e6;  /* 0x1008b26b8 */
    *(uint64_t *)(frame + 0x5d4) = 0x101a2a2e0;  /* 0x1008b26bc */
    *(uint64_t *)(frame + 0x5d0) = 0x206ea;  /* 0x1008b26c4 */
    *(uint64_t *)(frame + 0x5c4) = 0x101a2a2e0;  /* 0x1008b26c8 */
    *(uint64_t *)(frame + 0x5c0) = 0x206ed;  /* 0x1008b26d0 */
    *(uint64_t *)(frame + 0x5b4) = 0x101a2a2e0;  /* 0x1008b26d4 */
    *(uint64_t *)(frame + 0x5b0) = 0x206f0;  /* 0x1008b26dc */
    *(uint64_t *)(frame + 0x5a4) = 0x101a2a2e0;  /* 0x1008b26e0 */
    *(uint64_t *)(frame + 0x5a0) = 0x206f4;  /* 0x1008b26e8 */
    *(uint64_t *)(frame + 0x594) = 0x101a2a2e0;  /* 0x1008b26ec */
    *(uint64_t *)(frame + 0x590) = 0x206f8;  /* 0x1008b26f4 */
    *(uint64_t *)(frame + 0x584) = 0x101a2a2e0;  /* 0x1008b26f8 */
    *(uint64_t *)(frame + 0x580) = 0x206fc;  /* 0x1008b2700 */
    *(uint64_t *)(frame + 0x574) = 0x101a2a2e0;  /* 0x1008b2704 */
    *(uint64_t *)(frame + 0x570) = 0x20700;  /* 0x1008b270c */
    *(uint64_t *)(frame + 0x564) = 0x101a2a2e0;  /* 0x1008b2710 */
    *(uint64_t *)(frame + 0x560) = 0x20704;  /* 0x1008b2718 */
    *(uint64_t *)(frame + 0x554) = 0x101a2a2e0;  /* 0x1008b271c */
    *(uint64_t *)(frame + 0x550) = 0x20707;  /* 0x1008b2724 */
    *(uint64_t *)(frame + 0x544) = 0x101a2a2e0;  /* 0x1008b2728 */
    *(uint64_t *)(frame + 0x540) = 0x2070a;  /* 0x1008b2730 */
    *(uint64_t *)(frame + 0x534) = 0x101a2a2e0;  /* 0x1008b2734 */
    *(uint64_t *)(frame + 0x530) = 0x2070d;  /* 0x1008b273c */
    *(uint64_t *)(frame + 0x524) = 0x101a2a2e0;  /* 0x1008b2740 */
    *(uint64_t *)(frame + 0x520) = 0x20710;  /* 0x1008b2748 */
    *(uint64_t *)(frame + 0x514) = 0x101a2a2e0;  /* 0x1008b274c */
    *(uint64_t *)(frame + 0x510) = 0x20715;  /* 0x1008b2754 */
    *(uint64_t *)(frame + 0x504) = 0x101a2a2e0;  /* 0x1008b2758 */
    *(uint64_t *)(frame + 0x500) = 0x20718;  /* 0x1008b2760 */
    *(uint64_t *)(frame + 0x4f4) = 0x101a2a2e0;  /* 0x1008b2764 */
    *(uint64_t *)(frame + 0x4f0) = 0x2071b;  /* 0x1008b276c */
    *(uint64_t *)(frame + 0x4e4) = 0x101a2a2e0;  /* 0x1008b2770 */
    *(uint64_t *)(frame + 0x4e0) = 0x2071e;  /* 0x1008b2778 */
    *(uint64_t *)(frame + 0x4d4) = 0x101a2a2e0;  /* 0x1008b277c */
    *(uint64_t *)(frame + 0x4d0) = 0x20722;  /* 0x1008b2784 */
    *(uint64_t *)(frame + 0x4c4) = 0x101a2a2e0;  /* 0x1008b2788 */
    *(uint64_t *)(frame + 0x4c0) = 0x20725;  /* 0x1008b2790 */
    *(uint64_t *)(frame + 0x4b4) = 0x101a2a2e0;  /* 0x1008b2794 */
    *(uint64_t *)(frame + 0x4b0) = 0x20729;  /* 0x1008b279c */
    *(uint64_t *)(frame + 0x4a4) = 0x101a2a2e0;  /* 0x1008b27a0 */
    *(uint64_t *)(frame + 0x4a0) = 0x2072d;  /* 0x1008b27a8 */
    *(uint64_t *)(frame + 0x494) = 0x101a2a2e0;  /* 0x1008b27ac */
    *(uint64_t *)(frame + 0x490) = 0x20731;  /* 0x1008b27b4 */
    *(uint64_t *)(frame + 0x484) = 0x101a2a2e0;  /* 0x1008b27b8 */
    *(uint64_t *)(frame + 0x480) = 0x20734;  /* 0x1008b27c0 */
    *(uint64_t *)(frame + 0x474) = 0x101a2a2e0;  /* 0x1008b27c4 */
    *(uint64_t *)(frame + 0x470) = 0x20737;  /* 0x1008b27cc */
    *(uint64_t *)(frame + 0x464) = 0x101a2a2e0;  /* 0x1008b27d0 */
    *(uint64_t *)(frame + 0x460) = 0x2073a;  /* 0x1008b27d8 */
    *(uint64_t *)(frame + 0x454) = 0x101a2a2e0;  /* 0x1008b27dc */
    *(uint64_t *)(frame + 0x450) = 0x2073d;  /* 0x1008b27e4 */
    *(uint64_t *)(frame + 0x444) = 0x101a2a2e0;  /* 0x1008b27e8 */
    *(uint64_t *)(frame + 0x440) = 0x20740;  /* 0x1008b27f0 */
    *(uint64_t *)(frame + 0x434) = 0x101a2a2e0;  /* 0x1008b27f4 */
    *(uint64_t *)(frame + 0x430) = 0x20744;  /* 0x1008b27fc */
    *(uint64_t *)(frame + 0x424) = 0x101a2a2e0;  /* 0x1008b2800 */
    *(uint64_t *)(frame + 0x420) = 0x20747;  /* 0x1008b2808 */
    *(uint64_t *)(frame + 0x414) = 0x101a2a2e0;  /* 0x1008b280c */
    *(uint64_t *)(frame + 0x410) = 0x2074d;  /* 0x1008b2814 */
    *(uint64_t *)(frame + 0x404) = 0x101a2a2e0;  /* 0x1008b2818 */
    *(uint64_t *)(frame + 0x400) = 0x20753;  /* 0x1008b2820 */
    *(uint64_t *)(frame + 0x3f4) = 0x101a2a2e0;  /* 0x1008b2824 */
    *(uint64_t *)(frame + 0x3f0) = 0x20757;  /* 0x1008b282c */
    *(uint64_t *)(frame + 0x3e4) = 0x101a2a2e0;  /* 0x1008b2830 */
    *(uint64_t *)(frame + 0x3e0) = 0x2075b;  /* 0x1008b2838 */
    *(uint64_t *)(frame + 0x3d4) = 0x101a2a2e0;  /* 0x1008b283c */
    *(uint64_t *)(frame + 0x3d0) = 0x2075e;  /* 0x1008b2844 */
    *(uint64_t *)(frame + 0x3c4) = 0x101a2a2e0;  /* 0x1008b2848 */
    *(uint64_t *)(frame + 0x3c0) = 0x20762;  /* 0x1008b2850 */
    *(uint64_t *)(frame + 0x3b4) = 0x101a2a2e0;  /* 0x1008b2854 */
    *(uint64_t *)(frame + 0x3b0) = 0x20766;  /* 0x1008b285c */
    *(uint64_t *)(frame + 0x3a4) = 0x101a2a2e0;  /* 0x1008b2860 */
    *(uint64_t *)(frame + 0x3a0) = 0x20769;  /* 0x1008b2868 */
    *(uint64_t *)(frame + 0x394) = 0x101a2a2e0;  /* 0x1008b286c */
    *(uint64_t *)(frame + 0x390) = 0x2076c;  /* 0x1008b2874 */
    *(uint64_t *)(frame + 0x384) = 0x101a2a2e0;  /* 0x1008b2878 */
    *(uint64_t *)(frame + 0x380) = 0x20771;  /* 0x1008b2880 */
    *(uint64_t *)(frame + 0x374) = 0x101a2a2e0;  /* 0x1008b2884 */
    *(uint64_t *)(frame + 0x370) = 0x20774;  /* 0x1008b288c */
    *(uint64_t *)(frame + 0x364) = 0x101a2a2e0;  /* 0x1008b2890 */
    *(uint64_t *)(frame + 0x360) = 0x20777;  /* 0x1008b2898 */
    *(uint64_t *)(frame + 0x354) = 0x101a2a2e0;  /* 0x1008b289c */
    *(uint64_t *)(frame + 0x350) = 0x2077c;  /* 0x1008b28a4 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x1008b28a8 */
    *(uint64_t *)(frame + 0x340) = 0x20782;  /* 0x1008b28b0 */
    *(uint64_t *)(frame + 0x334) = 0x101a2a2e0;  /* 0x1008b28b4 */
    *(uint64_t *)(frame + 0x330) = 0x20785;  /* 0x1008b28bc */
    *(uint64_t *)(frame + 0x324) = 0x101a2a2e0;  /* 0x1008b28c0 */
    *(uint64_t *)(frame + 0x320) = 0x2078c;  /* 0x1008b28c8 */
    *(uint64_t *)(frame + 0x314) = 0x101a2a2e0;  /* 0x1008b28cc */
    *(uint64_t *)(frame + 0x310) = 0x2078f;  /* 0x1008b28d4 */
    *(uint64_t *)(frame + 0x304) = 0x101a2a2e0;  /* 0x1008b28d8 */
    *(uint64_t *)(frame + 0x300) = 0x20793;  /* 0x1008b28e0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101a2a2e0;  /* 0x1008b28e4 */
    *(uint64_t *)(frame + 0x2f0) = 0x20797;  /* 0x1008b28ec */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x1008b28f0 */
    *(uint64_t *)(frame + 0x2e0) = 0x2079d;  /* 0x1008b28f8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101a2a2e0;  /* 0x1008b28fc */
    *(uint64_t *)(frame + 0x2d0) = 0x207a1;  /* 0x1008b2904 */
    *(uint64_t *)(frame + 0x2c4) = 0x101a2a2e0;  /* 0x1008b2908 */
    *(uint64_t *)(frame + 0x2c0) = 0x207a5;  /* 0x1008b2910 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x1008b2914 */
    *(uint64_t *)(frame + 0x2b0) = 0x207a8;  /* 0x1008b291c */
    *(uint64_t *)(frame + 0x2a4) = 0x101a2a2e0;  /* 0x1008b2920 */
    *(uint64_t *)(frame + 0x2a0) = 0x207ac;  /* 0x1008b2928 */
    *(uint64_t *)(frame + 0x294) = 0x101a2a2e0;  /* 0x1008b292c */
    *(uint64_t *)(frame + 0x290) = 0x207af;  /* 0x1008b2934 */
    *(uint64_t *)(frame + 0x284) = 0x101a2a2e0;  /* 0x1008b2938 */
    *(uint64_t *)(frame + 0x280) = 0x207b2;  /* 0x1008b2940 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x1008b2944 */
    *(uint64_t *)(frame + 0x270) = 0x207b5;  /* 0x1008b294c */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x1008b2950 */
    *(uint64_t *)(frame + 0x260) = 0x207b9;  /* 0x1008b2958 */
    *(uint64_t *)(frame + 0x254) = 0x101a2a2e0;  /* 0x1008b295c */
    *(uint64_t *)(frame + 0x250) = 0x207bc;  /* 0x1008b2964 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x1008b2968 */
    *(uint64_t *)(frame + 0x240) = 0x207bf;  /* 0x1008b2970 */
    *(uint64_t *)(frame + 0x234) = 0x101a2a2e0;  /* 0x1008b2974 */
    *(uint64_t *)(frame + 0x230) = 0x207c2;  /* 0x1008b297c */
    *(uint64_t *)(frame + 0x224) = 0x101a2a2e0;  /* 0x1008b2980 */
    *(uint64_t *)(frame + 0x220) = 0x207c5;  /* 0x1008b2988 */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x1008b298c */
    *(uint64_t *)(frame + 0x210) = 0x207c9;  /* 0x1008b2994 */
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x1008b2998 */
    *(uint64_t *)(frame + 0x200) = 0x207cc;  /* 0x1008b29a0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x1008b29a4 */
    *(uint64_t *)(frame + 0x1f0) = 0x207cf;  /* 0x1008b29ac */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x1008b29b0 */
    *(uint64_t *)(frame + 0x1e0) = 0x207d3;  /* 0x1008b29b8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x1008b29bc */
    *(uint64_t *)(frame + 0x1d0) = 0x207d6;  /* 0x1008b29c4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1008b29c8 */
    *(uint64_t *)(frame + 0x1c0) = 0x207dd;  /* 0x1008b29d0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1008b29d4 */
    *(uint64_t *)(frame + 0x1b0) = 0x207e1;  /* 0x1008b29dc */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x1008b29e0 */
    *(uint64_t *)(frame + 0x1a0) = 0x207e5;  /* 0x1008b29e8 */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x1008b29ec */
    *(uint64_t *)(frame + 0x190) = 0x207e8;  /* 0x1008b29f4 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1008b29f8 */
    *(uint64_t *)(frame + 0x180) = 0x207eb;  /* 0x1008b2a00 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x1008b2a04 */
    *(uint64_t *)(frame + 0x170) = 0x207ee;  /* 0x1008b2a0c */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x1008b2a10 */
    *(uint64_t *)(frame + 0x160) = 0x207f1;  /* 0x1008b2a18 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1008b2a1c */
    *(uint64_t *)(frame + 0x150) = 0x207f4;  /* 0x1008b2a24 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1008b2a28 */
    *(uint64_t *)(frame + 0x140) = 0x207f7;  /* 0x1008b2a30 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008b2a34 */
    *(uint64_t *)(frame + 0x130) = 0x207fa;  /* 0x1008b2a3c */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x1008b2a40 */
    *(uint64_t *)(frame + 0x120) = 0x207fd;  /* 0x1008b2a48 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1008b2a4c */
    *(uint64_t *)(frame + 0x110) = 0x20800;  /* 0x1008b2a54 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008b2a58 */
    *(uint64_t *)(frame + 0x100) = 0x20804;  /* 0x1008b2a60 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1008b2a64 */
    *(uint64_t *)(frame + 0xf0) = 0x20809;  /* 0x1008b2a6c */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008b2a70 */
    *(uint64_t *)(frame + 0xe0) = 0x2080c;  /* 0x1008b2a78 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1008b2a7c */
    *(uint64_t *)(frame + 0xd0) = 0x2080f;  /* 0x1008b2a84 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1008b2a88 */
    *(uint64_t *)(frame + 0xc0) = 0x20812;  /* 0x1008b2a90 */
    if (((0xe926988f / 0x6f76c599) & ~ 0xe47afde5 | ~ 0x861f35a5 != 0x85578763 ) goto L_1008b2acc;  /* 0x1008b2a98 */
    goto L_1008b2a9c;  /* 0x1008b2a98 */
    _objc_retain(a2);  /* 0x1008b2ac8 */
    _objc_retain(a2);  /* 0x1008b2b48 */
    *(uint64_t *)(frame + 0x4080) = 0x0;  /* 0x1008b2b4c */
    goto L_1008b2b68;  /* dispatch[0] */  /* 0x1008b2b64 */
    *(uint64_t *)(frame + 0x4060) = 0x1;  /* 0x1008b2ba8 */
    goto L_1008b9eb8;  /* dispatch[1] */  /* 0x1008b2bbc */
L_1008b2bc0:;
    /* 0x1008b2bf4: umull x8, w8, w9 */
    uint64_t v8_2c18 = (0x90dd1b22 & ~ 0xf2dcdc21) & ~ (0xf2dcdc21 & ~ 0x90dd1b22) >> 0x3f * 0x675c7fbf + (0x90dd1b22 & ~ 0xf2dcdc21) & ~ (0xf2dcdc21 & ~ 0x90dd1b22) >> 0x3f * 0x675c7fbf & 0x556975dc - 0x556975dc;  /* 0x1008b2c18 */
    *(uint64_t *)(frame + 0x2010) = (v8_2c18 < 0x1516df82 ? 1 : 0);  /* 0x1008b2c2c */
    if ((v8_2c18 < 0x1516df82 ) goto L_1008b2c44;  /* 0x1008b2c40 */
    goto L_1008b2c4c;  /* 0x1008b2c40 */
    _objc_release(*(uint64_t *)(frame + 0x6c));  /* 0x1008b2c48 */
    _objc_release(*(uint64_t *)(frame + 0x6c));  /* 0x1008b2c98 */
    *(uint64_t *)(frame + 0x2000) = ((0xfffffffff6bb7d7d & ~ 0xffffffffb2bb6564) | 0x7e45c9bd & 0xffd5effd != 0xdcf446f6 ? 1 : 0);  /* 0x1008b2c9c */
    if (((0xfffffffff6bb7d7d & ~ 0xffffffffb2bb6564) | 0x7e45c9bd & 0xffd5effd != 0xdcf446f6 ) goto L_1008b3c70;  /* 0x1008b2cb0 */
    goto L_1008b2c4c;  /* 0x1008b2cb0 */
L_1008b2cb4:;
    /* 0x1008b2cdc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1480) = 0x1;  /* 0x1008b2d08 */
    goto L_1008bf7f8;  /* dispatch[1] */  /* 0x1008b2d1c */
    *(uint64_t *)(frame + 0xac) = @selector(objectForKeyedSubscript:);  /* 0x1008b2d30 */
    /* 0x1008b2d50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2580) = ((0xc7448a76 / 0xcf37f573) >> 0x3f * 0x2498aea4 == 0x62d22e28 ? 1 : 0);  /* 0x1008b2d74 */
    if (((0xc7448a76 / 0xcf37f573) >> 0x3f * 0x2498aea4 == 0x62d22e28 ) goto L_1008b3644;  /* 0x1008b2d84 */
    goto L_1008b2d88;  /* 0x1008b2d84 */
L_1008b2d88:;
    /* 0x1008b2db0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2570) = 0x0;  /* 0x1008b2df0 */
    goto L_1008b2e04;  /* dispatch[0] */  /* 0x1008b2e00 */
    uint64_t v8_2e0c = ((*(uint64_t *)(*(uint64_t *)((sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 - 0x80 + 0x10))) == (*(uint64_t *)(frame + 0x6c)) ? 1 : 0);  /* 0x1008b2e0c */
    *(uint64_t *)(frame + 0x2560) = v8_2e0c;  /* 0x1008b2e10 */
    goto *(dispatch_101c37178[v8_2e0c]);  /* table 101c37178, 64 entries; first: 0x1008b2e28, 0x1008b2e8c, 0x1008b2e70, 0x1008b2e70, 0x1008b2e84, 0x1008b2e70 ... */  /* 0x1008b2e24 */
    /* 0x1008b2e50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2550) = ((0xd9f85b9f / 0xeeab429c) + 0xfc6f9883 >> 0x3f < 0x640451c5 ? 1 : 0);  /* 0x1008b2e68 */
    *(uint64_t *)(frame + 0x2540) = 0;  /* 0x1008b2e70 */
    goto *(0x8008ee8f008b2e84);  /* unresolved indirect jump */  /* 0x1008b2e80 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x5c), 0x2079c, 0x101c37a38);  /* 0x1008b2e88 */
    *(uint64_t *)(frame + 0x2530) = ((0xdc1b3471 | ~ (0xc2319484 / 0x525d2350) + 0x1aea53fd & ~ 0xd04aa041) > 0x55b43bf5 ? 1 : 0);  /* 0x1008b2ed8 */
    if (((0xdc1b3471 | ~ (0xc2319484 / 0x525d2350) + 0x1aea53fd & ~ 0xd04aa041) > 0x55b43bf5 ) goto L_1008b2ef0;  /* 0x1008b2eec */
    goto L_1008b2ef0;  /* 0x1008b2eec */
    /* 0x1008b2f30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2520) = ((0x21280134 | ~ (0x1253c053d | ~ 0x21e83976)) | 0xe9d8b875 >> 0x3f < 0x12d9afa8 ? 1 : 0);  /* 0x1008b2f4c */
    if (((0x21280134 | ~ (0x1253c053d | ~ 0x21e83976)) | 0xe9d8b875 >> 0x3f < 0x12d9afa8 ) goto L_1008b2f60;  /* 0x1008b2f5c */
    goto L_1008b2ef0;  /* 0x1008b2f5c */
    /* 0x1008b2f94: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x24f0) = 0x0;  /* 0x1008b2fac */
    goto L_1008b2fc8;  /* dispatch[0] */  /* 0x1008b2fc4 */
    uint64_t v9_3008 = ((0x5cf4bd67d0e0bcc & ~ 0x5cf4bd632c5dbab) & ~ a3 - (a3 & ~ (0x5cf4bd67d0e0bcc & ~ 0x5cf4bd632c5dbab)) > 0x46614361 ? 1 : 0);  /* 0x1008b3008 */
    *(uint64_t *)(frame + 0x24e0) = v9_3008;  /* 0x1008b3010 */
    goto *(dispatch_101c371d8[v9_3008]);  /* table 101c371d8, 64 entries; first: 0x1008b3024, 0x1008b2fc8, 0x1008b30a4, 0x1008b30a4, 0x1008b30a4, 0x1008b3100 ... */  /* 0x1008b3020 */
    id r_3030 = [frame + 0x144 objectForKeyedSubscript:(sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 - 0x80 - 0x20];  /* 0x1008b3030 */
    uint64_t t_3038 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3030);  /* 0x1008b3038 */
    /* 0x1008b305c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x24d0) = ((0x90554510 & ~ 0x23abdcfb) - (0x23abdcfb & ~ 0x90554510) < 0x598ff780 ? 1 : 0);  /* 0x1008b3094 */
    *(uint64_t *)(frame + 0x24c0) = 0x1;  /* 0x1008b30ec */
    goto L_1008b3100;  /* dispatch[1] */  /* 0x1008b30fc */
    *(uint64_t *)(frame + 0x24a0) = 0x1;  /* 0x1008b3104 */
    goto *(0x8008ee8f008b3120);  /* unresolved indirect jump */  /* 0x1008b311c */
    *(uint64_t *)(frame + 0x2490) = 0x0;  /* 0x1008b3170 */
    goto L_1008b31e8;  /* dispatch[0] */  /* 0x1008b3180 */
    *(uint64_t *)(frame + 0x2490) = 0x0;  /* 0x1008b31d4 */
    goto L_1008b31e8;  /* dispatch[0] */  /* 0x1008b31e4 */
    /* 0x1008b3210: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2470) = 0x0;  /* 0x1008b3234 */
    *(uint64_t *)(frame + 0x2460) = ((a2 - 0x37ffff76) ^ 0xf9d1eaa2 | 0xbd8def32 < 0x15b61458 ? 1 : 0);  /* 0x1008b3280 */
    if (((a2 - 0x37ffff76) ^ 0xf9d1eaa2 | 0xbd8def32 < 0x15b61458 ) goto L_1008b3240;  /* 0x1008b3290 */
    goto L_1008b3294;  /* 0x1008b3290 */
    *(uint64_t *)(frame + 0x2450) = (t_3038 == 0x0 ? 1 : 0);  /* 0x1008b329c */
    if ((t_3038 == 0x0 ) goto L_1008b3384;  /* 0x1008b32ac */
    goto L_1008b32b0;  /* 0x1008b32ac */
    /* 0x1008b32d8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2440) = ((0x327723ff / 0xcd0e2aef) + 0xb19c7754 - 0x0 + 0x0 + 0x94ece0a3 < 0x213b0442 ? 1 : 0);  /* 0x1008b3304 */
    /* 0x1008b3348: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2430) = 0x1;  /* 0x1008b3360 */
    goto L_1008b3374;  /* dispatch[1] */  /* 0x1008b3370 */
    id r_3380 = objc_msgSend(t_3038, *(uint64_t *)(frame + 0x4c));  /* 0x1008b3380 */
    /* 0x1008b3394: eon w8, w8, w9 */
    uint64_t v8_33d0 = ((0x24ba2bca | ~ (0x80b17715 & ~ 0xa146cf5f)) + 0x10a1758d - (0x10a1758d & (0x24ba2bca | ~ (0x80b17715 & ~ 0xa146cf5f))) != 0x1bbe327f ? 1 : 0);  /* 0x1008b33d0 */
    *(uint64_t *)(frame + 0x1e70) = v8_33d0;  /* 0x1008b33d4 */
    goto *(dispatch_101c37538[v8_33d0]);  /* table 101c37538, 64 entries; first: 0x1008b33fc, 0x1008b3404, 0x1008b3404, 0x1008b3468, 0x1008b34d0, 0x1008b34d0 ... */  /* 0x1008b33f8 */
    _objc_release(t_3038);  /* 0x1008b3400 */
    uint64_t v8_3420 = (sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 + 0x15d7e5d94 - (0x15d7e5d94 & (sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40);  /* 0x1008b3420 */
    uint64_t v8_3438 = (v8_3420 + 0x78fa8e7f) - (v8_3420 & 0x78fa8e7f) + 0xc4e0c303 - (v8_3420 + 0x78fa8e7f) - (v8_3420 & 0x78fa8e7f) & 0xc4e0c303;  /* 0x1008b3438 */
    _objc_release(t_3038);  /* 0x1008b3450 */
    *(uint64_t *)(frame + 0x1e60) = (v8_3438 != 0x39ef48ee ? 1 : 0);  /* 0x1008b3454 */
    if ((v8_3438 != 0x39ef48ee ) goto L_1008b3468;  /* 0x1008b3464 */
    goto L_1008b3404;  /* 0x1008b3464 */
    /* 0x1008b3494: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e40) = ((0xaf3956e0 / 0xa0089be0) & 0x5b1e1220 >> 0x3a != 0xeed01ce1 ? 1 : 0);  /* 0x1008b34ac */
    if (((0xaf3956e0 / 0xa0089be0) & 0x5b1e1220 >> 0x3a != 0xeed01ce1 ) goto L_1008b34d0;  /* 0x1008b34cc */
    goto L_1008b34d0;  /* 0x1008b34cc */
    uint64_t v9_34fc = (sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 & ~ (0xd78ae7e7 / 0xc35509af) + 0xfb473da3 - (0xd78ae7e7 / 0xc35509af) & 0xfb473da3 * 0x4d707364;  /* 0x1008b34fc */
    uint64_t v8_3500 = (0xd78ae7e7 / 0xc35509af) + 0xfb473da3 - (0xd78ae7e7 / 0xc35509af) & 0xfb473da3 * 0x4d707364 & ~ (sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 - 0x80 - 0x20 - 0x10 - 0x10;  /* 0x1008b3500 */
    uint64_t v9_3510 = (sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 & ~ 0x5cb6b7b0 | (0x5cb6b7b0 & ~ (sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 - 0x80 - 0x20 - 0x10 - 0x10);  /* 0x1008b3510 */
    *(uint64_t *)(frame + 0x1e30) = ((v9_34fc | v8_3500) ^ v9_3510 != 0x943144d1 ? 1 : 0);  /* 0x1008b3528 */
    if (((v9_34fc | v8_3500) ^ v9_3510 != 0x943144d1 ) goto L_1008b353c;  /* 0x1008b3538 */
    goto L_1008b34d0;  /* 0x1008b3538 */
    *(uint64_t *)(frame + 0x1e10) = ((0x6cd136e2 & ~ 0x865368f471706c9f - 0x6cd136e2 + 0x865368f41da15a7d) != 0x898f06e6 ? 1 : 0);  /* 0x1008b35a8 */
    *(uint64_t *)(frame + 0x1e00) = 0x1;  /* 0x1008b35bc */
    goto *(0x8008ee8f008b35d0);  /* unresolved indirect jump */  /* 0x1008b35cc */
    *(uint64_t *)(frame + 0x1df0) = (0x1 == (*(uint64_t *)(frame + 0xb4)) ? 1 : 0);  /* 0x1008b35dc */
    if ((0x1 == (*(uint64_t *)(frame + 0xb4)) ) goto L_1008b3648;  /* 0x1008b35ec */
    goto L_1008b35f0;  /* 0x1008b35ec */
    /* 0x1008b360c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2580) = ((0xc7448a76 / 0xcf37f573) >> 0x3f * 0x2498aea4 == 0x62d22e28 ? 1 : 0);  /* 0x1008b3630 */
    if (((0xc7448a76 / 0xcf37f573) >> 0x3f * 0x2498aea4 == 0x62d22e28 ) goto L_1008b3644;  /* 0x1008b3640 */
    goto L_1008b2d88;  /* 0x1008b3640 */
    goto L_1008b2d88;  /* 0x1008b3644 */
L_1008b3648:;
    id r_365c = objc_msgSend(*(uint64_t *)(frame + 0x5c), *(uint64_t *)(frame + 0x44));  /* 0x1008b365c */
    *(uint64_t *)(frame + 0xb4) = r_365c;  /* 0x1008b3660 */
    /* 0x1008b3688: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1dd0) = ((0x1dd9dcfa | ~ 0x0 + 0x0) + 0x1 < 0x4e69df45 ? 1 : 0);  /* 0x1008b36d4 */
    *(uint64_t *)(frame + 0x1dc0) = 0x1;  /* 0x1008b36dc */
    goto *(0x8008ee8f008b36f0);  /* unresolved indirect jump */  /* 0x1008b36ec */
    *(uint64_t *)(frame + 0x1db0) = (r_365c == 0x0 ? 1 : 0);  /* 0x1008b36fc */
    if ((r_365c == 0x0 ) goto L_1008b9b24;  /* 0x1008b370c */
    goto L_1008b2d20;  /* 0x1008b370c */
    *(uint64_t *)(frame + 0xb4) = r_365c;  /* 0x1008b3710 */
    *(uint64_t *)(frame + 0x1f90) = 0x0;  /* 0x1008b3778 */
    /* 0x1008b37d0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1f80) = ((0x4d0d8ad67fceb5ee & ~ 0x4d0d8ad627c6b1ee) >> 0x3b < 0xe2c42c72 ? 1 : 0);  /* 0x1008b37e0 */
    if (((0x4d0d8ad67fceb5ee & ~ 0x4d0d8ad627c6b1ee) >> 0x3b < 0xe2c42c72 ) goto L_1008b3b40;  /* 0x1008b37f4 */
    goto L_1008b3794;  /* 0x1008b37f4 */
    *(uint64_t *)(frame + 0xb4) = 0x58421001;  /* 0x1008b37f8 */
    *(uint64_t *)(frame + 0x1ed0) = ((0x7e4a8b1d & ~ 0xfddbfb76) | (0xfddbfb76 & ~ 0x7e4a8b1d) ^ 0x5a20a4c8 * 0xe4dd6c92 | 0xaaffb17b > 0xa73965b7 ? 1 : 0);  /* 0x1008b3870 */
    uint64_t v8_387c = dispatch_table_101c374f8[((0x7e4a8b1d & ~ 0xfddbfb76) | (0xfddbfb76 & ~ 0x7e4a8b1d) ^ 0x5a20a4c8 * 0xe4dd6c92 | 0xaaffb17b > 0xa73965b7 ? 1 : 0)];  /* 0x1008b387c */
    goto *(v8_387c);  /* unresolved indirect jump */  /* 0x1008b3884 */
    _objc_release(t_3038);  /* 0x1008b388c */
    _objc_release(t_3038);  /* 0x1008b38d4 */
    *(uint64_t *)(frame + 0x1ec0) = 0x0;  /* 0x1008b38d8 */
    goto L_1008b38f0;  /* dispatch[0] */  /* 0x1008b38ec */
    *(uint64_t *)(frame + 0x1ea0) = 0x0;  /* 0x1008b3948 */
    /* 0x1008b397c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x1e90) = 0x1;  /* 0x1008b3990 */
    goto L_1008b3b40;  /* dispatch[1] */  /* 0x1008b39a4 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b39a8 */
    *(uint64_t *)(frame + 0x1fd0) = 0x0;  /* 0x1008b39f4 */
    *(uint64_t *)(frame + 0x1fc0) = 0x0;  /* 0x1008b3a40 */
    goto L_1008b3b40;  /* dispatch[0] */  /* 0x1008b3a54 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b3a58 */
    /* 0x1008b3ab4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1f10) = ((0x3a1644b5a1880968 | ~ 0x12f01bb6) >> 0x35 == 0x828b6583 ? 1 : 0);  /* 0x1008b3acc */
    /* 0x1008b3afc: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x1f00) = ((0xaff079cd & ~ 0x195667449 + 0xffffffffce03f94a) + 0x13a960d84 < 0xeb55a1dc ? 1 : 0);  /* 0x1008b3b28 */
    if (((0xaff079cd & ~ 0x195667449 + 0xffffffffce03f94a) + 0x13a960d84 < 0xeb55a1dc ) goto L_1008b3b40;  /* 0x1008b3b3c */
    goto L_1008b3af0;  /* 0x1008b3b3c */
    uint64_t v8_3ba8 = (0x8f75722c & ~ (0xd1fbeefb & ~ 0x86110d56) << 0x1 - 0x57eae3ad * 0xb48c9e7e) | (0xd1fbeefb & ~ 0x86110d56) << 0x1 - 0x57eae3ad * 0xb48c9e7e & ~ 0x8f75722c;  /* 0x1008b3ba8 */
    *(uint64_t *)(frame + 0x1b20) = (v8_3ba8 == 0x7d1ed61b ? 1 : 0);  /* 0x1008b3bbc */
    if ((v8_3ba8 == 0x7d1ed61b ) goto L_1008b3bd4;  /* 0x1008b3bd0 */
    goto L_1008b3bdc;  /* 0x1008b3bd0 */
    _objc_release(*(uint64_t *)(frame + 0x5c));  /* 0x1008b3bd8 */
    /* 0x1008b3c18: eon w8, w8, w9 */
    uint64_t v9_3c1c = 0xf92d5859 & ~ (0x3ddae1ac & ~ 0xff12b011) | (0xff12b011 & ~ 0x3ddae1ac) ^ (0x3ddae1ac & ~ 0xbe44d331) | (0xbe44d331 & ~ 0x3ddae1ac);  /* 0x1008b3c1c */
    uint64_t v10_3c20 = (0x3ddae1ac & ~ 0xff12b011) | (0xff12b011 & ~ 0x3ddae1ac) ^ (0x3ddae1ac & ~ 0xbe44d331) | (0xbe44d331 & ~ 0x3ddae1ac) & ~ 0xf92d5859;  /* 0x1008b3c20 */
    uint64_t v8_3c3c = (v9_3c1c | v10_3c20) ^ (0xf92d5859 & ~ 0x9a920b3f) | (0x9a920b3f & ~ 0xf92d5859) | ~ (0x3ddae1ac & ~ 0xff12b011) | (0xff12b011 & ~ 0x3ddae1ac) | ~ 0x9a920b3f;  /* 0x1008b3c3c */
    _objc_release(*(uint64_t *)(frame + 0x5c));  /* 0x1008b3c54 */
    *(uint64_t *)(frame + 0x1b10) = (v8_3c3c == 0x7dab7436 ? 1 : 0);  /* 0x1008b3c58 */
    if ((v8_3c3c == 0x7dab7436 ) goto L_1008b3bdc;  /* 0x1008b3c6c */
    goto L_1008b3c70;  /* 0x1008b3c6c */
L_1008b3c70:;
    uint64_t v8_3cb4 = (0x38a21ead & ~ 0x3cb64fd1) << 0x1 - 0x414517c + (0x38a21ead & ~ 0x3cb64fd1) << 0x1 - 0x414517c ^ 0xf8adb687 - (0x38a21ead & ~ 0x3cb64fd1) << 0x1 - 0x414517c & ~ 0xf8adb687;  /* 0x1008b3cb4 */
    *(uint64_t *)(frame + 0x14c0) = ((v8_3cb4 * 0x23137171) | 0xf4bac3c2 & ~ (v8_3cb4 * 0x23137171) ^ 0xf4bac3c2 > 0xa745db49 ? 1 : 0);  /* 0x1008b3ce8 */
    uint64_t v8_3cf4 = dispatch_table_101c37b18[((v8_3cb4 * 0x23137171) | 0xf4bac3c2 & ~ (v8_3cb4 * 0x23137171) ^ 0xf4bac3c2 > 0xa745db49 ? 1 : 0)];  /* 0x1008b3cf4 */
    goto *(v8_3cf4);  /* unresolved indirect jump */  /* 0x1008b3cfc */
    _objc_release(*(uint64_t *)(frame + 0x3c));  /* 0x1008b3d04 */
    /* 0x1008b3d54: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(frame + 0x3c));  /* 0x1008b3d70 */
    *(uint64_t *)(frame + 0x14b0) = ((0x818a92f5f66e0 | ~ 0xb1dde28c) | ~ 0x818a9bfdfe6ec >> 0x3e != 0x9f5cb2a6 ? 1 : 0);  /* 0x1008b3d74 */
    if (((0x818a92f5f66e0 | ~ 0xb1dde28c) | ~ 0x818a9bfdfe6ec >> 0x3e != 0x9f5cb2a6 ) goto L_1008b3d8c;  /* 0x1008b3d88 */
    goto L_1008b3d08;  /* 0x1008b3d88 */
L_1008b3d8c:;
    _objc_release(*(uint64_t *)(frame + 0x54));  /* 0x1008b3d90 */
    goto L_1008b2cb4;  /* 0x1008b3d94 */
L_1008b3d98:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b3da0 */
    /* 0x1008b3df4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2d10) = ((0xc688c913 & ~ 0xdf783ddd - 0xc688c913 + 0xee40d3f8) ^ 0x3cbacb4e >> 0x3e < 0x27a75a74 ? 1 : 0);  /* 0x1008b3e0c */
    uint64_t v15_3e44 = (0xc0a4018c & ~ 0x928033a1) - (0x928033a1 & ~ 0xc0a4018c) & ~ 0x9015376b * (0x9015376b & ~ (0xc0a4018c & ~ 0x928033a1) - (0x928033a1 & ~ 0xc0a4018c));  /* 0x1008b3e44 */
    uint64_t v14_3e50 = (0xc0a4018c & ~ 0x928033a1) - (0x928033a1 & ~ 0xc0a4018c) | 0x9015376b madd (0xc0a4018c & ~ 0x928033a1) - (0x928033a1 & ~ 0xc0a4018c) & 0x9015376b;  /* 0x1008b3e50 */
    *(uint64_t *)(frame + 0x2d00) = ((v14_3e50 + (0xf396262e & ~ (v14_3e50 ^ 0xf396262e) - 0xf396262e)) | 0x9838040c > 0xa179446 ? 1 : 0);  /* 0x1008b3e70 */
    uint64_t v14_3e7c = dispatch_table_101c36c78[((v14_3e50 + (0xf396262e & ~ (v14_3e50 ^ 0xf396262e) - 0xf396262e)) | 0x9838040c > 0xa179446 ? 1 : 0)];  /* 0x1008b3e7c */
    goto *(v14_3e7c);  /* unresolved indirect jump */  /* 0x1008b3e84 */
    *(uint64_t *)(frame + 0x3660) = ((sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 == 0x20 ? 1 : 0);  /* 0x1008b3e90 */
    uint64_t v8_3e98 = *(uint64_t *)((*(uint64_t *)(((0x818a92f5f66e0 | ~ 0xb1dde28c) | ~ 0x818a9bfdfe6ec >> 0x3e != 0x9f5cb2a6 ? 1 : 0) + 0x3520)) + ((sp - 0x4) - 0x40 - 0x80 - 0x20 - 0x10 - 0x10 - 0x40 == 0x20 ? 1 : 0));  /* 0x1008b3e98 */
    goto *(v8_3e98);  /* unresolved indirect jump */  /* 0x1008b3ea0 */
    uint64_t v11_3ed8 = (0xb6216e57 | ~ 0x2ff1b5c1 + 0x2ff1b5c1) + 0x1 & ~ 0x98376188 * (0x98376188 & ~ (0xb6216e57 | ~ 0x2ff1b5c1 + 0x2ff1b5c1) + 0x1);  /* 0x1008b3ed8 */
    uint64_t v9_3ee4 = (0xb6216e57 | ~ 0x2ff1b5c1 + 0x2ff1b5c1) + 0x1 | 0x98376188 madd (0xb6216e57 | ~ 0x2ff1b5c1 + 0x2ff1b5c1) + 0x1 & 0x98376188;  /* 0x1008b3ee4 */
    *(uint64_t *)(frame + 0x2f20) = ((v9_3ee4 madd 0xfc57419c) - 0x25acffde - 0xdf8227ed < 0xe4d9b8c4 ? 1 : 0);  /* 0x1008b3f1c */
    uint64_t v9_3f24 = *(uint64_t *)((*(uint64_t *)(((0x818a92f5f66e0 | ~ 0xb1dde28c) | ~ 0x818a9bfdfe6ec >> 0x3e != 0x9f5cb2a6 ? 1 : 0) + 0x2de0)) + ((v9_3ee4 madd 0xfc57419c) - 0x25acffde - 0xdf8227ed < 0xe4d9b8c4 ? 1 : 0));  /* 0x1008b3f24 */
    goto *(v9_3f24);  /* unresolved indirect jump */  /* 0x1008b3f2c */
    /* 0x1008b3f58: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x2f10) = (0x76ce327a < (0xfa98de7e & ~ 0xe4c065b8) | (0xe4c065b8 & ~ 0xfa98de7e) - 0x5761dad8 - 0x0 + 0x0 ? 1 : 0);  /* 0x1008b3f7c */
    uint64_t v9_3f84 = *(uint64_t *)((*(uint64_t *)(((0x818a92f5f66e0 | ~ 0xb1dde28c) | ~ 0x818a9bfdfe6ec >> 0x3e != 0x9f5cb2a6 ? 1 : 0) + 0x2dd0)) + (0x76ce327a < (0xfa98de7e & ~ 0xe4c065b8) | (0xe4c065b8 & ~ 0xfa98de7e) - 0x5761dad8 - 0x0 + 0x0 ? 1 : 0));  /* 0x1008b3f84 */
    goto *(v9_3f84);  /* unresolved indirect jump */  /* 0x1008b3f8c */
    /* 0x1008b3fe4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ef0) = 0x1;  /* 0x1008b4008 */
    goto L_1008b76ec;  /* dispatch[1] */  /* 0x1008b401c */
    /* 0x1008b405c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1380) = 0x1;  /* 0x1008b4074 */
    *(uint64_t *)(frame + 0x1370) = 0x1;  /* 0x1008b4084 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2d0ba2ed + 0x1230)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b4094 */
    /* 0x1008b4100: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35d0) = ((0x97e6bac7 & ~ 0x0) > 0x5facae53 ? 1 : 0);  /* 0x1008b4124 */
    if (((0x97e6bac7 & ~ 0x0) > 0x5facae53 ) goto L_1008b415c;  /* 0x1008b4148 */
    goto L_1008b414c;  /* 0x1008b4148 */
    *(uint64_t *)(@selector(objectForKeyedSubscript:)) = 0x100837320;  /* 0x1008b4158 */
    *(uint64_t *)(@selector(objectForKeyedSubscript:)) = 0x100837320;  /* 0x1008b4168 */
    *(uint64_t *)(frame + 0x35c0) = 0;  /* 0x1008b416c */
    goto *(0x8008ee8f008b4180);  /* unresolved indirect jump */  /* 0x1008b417c */
    *(uint64_t *)(frame + 0x3590) = 0;  /* 0x1008b4184 */
    *(uint64_t *)(frame + 0x3580) = ((0xaeb7bfdf & ~ 0x97672ac9) | 0xdce9e813 > 0x8dd30629 ? 1 : 0);  /* 0x1008b41d8 */
    if (((0xaeb7bfdf & ~ 0x97672ac9) | 0xdce9e813 > 0x8dd30629 ) goto L_1008b41ec;  /* 0x1008b41e8 */
    goto L_1008b4194;  /* 0x1008b41e8 */
    /* indirect call through *(uint64_t *)(@selector(objectForKeyedSubscript:)) */  /* 0x1008b41ec */
    *(uint64_t *)(frame + 0x3570) = 0x0;  /* 0x1008b4248 */
    /* 0x1008b4294: umull x8, w8, w9 */
    uint64_t v8_42b8 = (0xc040c8ad & ~ (0x6b847105 & ~ 0x9ed0ca5c) - (0x9ed0ca5c & ~ 0x6b847105) >> 0x3f - 0x804ed073 - 0x8d972bd4 + 0x804ed073) | (0x6b847105 & ~ 0x9ed0ca5c) - (0x9ed0ca5c & ~ 0x6b847105) >> 0x3f - 0x804ed073 - 0x8d972bd4 + 0x804ed073 & ~ 0xc040c8ad;  /* 0x1008b42b8 */
    *(uint64_t *)(frame + 0x3560) = ((v8_42b8 ^ (0xc040c8ad & ~ 0x527eaa8a) | (0x527eaa8a & ~ 0xc040c8ad)) > 0xef94194f ? 1 : 0);  /* 0x1008b42d4 */
    if (((v8_42b8 ^ (0xc040c8ad & ~ 0x527eaa8a) | (0x527eaa8a & ~ 0xc040c8ad)) > 0xef94194f ) goto L_1008b4270;  /* 0x1008b42e4 */
    goto L_1008b42e8;  /* 0x1008b42e4 */
    _getpid();  /* 0x1008b42e8 */
    uint64_t v8_4338 = ((0x1ca70d60 & ~ 0x103c0440) | (0x103c0440 & ~ 0x1ca70d60) ^ (0x1ca70d60 & ~ 0x5395238c) | (0x5395238c & ~ 0x1ca70d60) == 0xedab3d51 ? 1 : 0);  /* 0x1008b4338 */
    *(uint64_t *)(frame + 0x3550) = v8_4338;  /* 0x1008b433c */
    goto *(dispatch_101c36768[v8_4338]);  /* table 101c36768, 64 entries; first: 0x1008b435c, 0x1008b43c8, 0x1008b43c8, 0x1008b4434, 0x1008b44a8, 0x1008b44a8 ... */  /* 0x1008b4358 */
    uint64_t v10_43b0 = ((0x40705a7a & ~ 0x72d1e240) | ~ (0x40705a7a | ~ 0x72d1e240) - 0xae5ce9a1 + 0xefe4b881 * 0x82b906e5 != 0x95bf7412 ? 1 : 0);  /* 0x1008b43b0 */
    *(uint64_t *)(frame + 0x3540) = v10_43b0;  /* 0x1008b43b4 */
    goto *(dispatch_101c36778[v10_43b0]);  /* table 101c36778, 64 entries; first: 0x1008b43c8, 0x1008b4434, 0x1008b44a8, 0x1008b44a8, 0x1008b44a8, 0x1008b4518 ... */  /* 0x1008b43c4 */
    uint64_t v10_441c = ((0x40705a7a & ~ 0x72d1e240) | ~ (0x40705a7a | ~ 0x72d1e240) - 0xae5ce9a1 + 0xefe4b881 * 0x82b906e5 != 0x95bf7412 ? 1 : 0);  /* 0x1008b441c */
    *(uint64_t *)(frame + 0x3540) = v10_441c;  /* 0x1008b4420 */
    goto *(dispatch_101c36778[v10_441c]);  /* table 101c36778, 64 entries; first: 0x1008b43c8, 0x1008b4434, 0x1008b44a8, 0x1008b44a8, 0x1008b44a8, 0x1008b4518 ... */  /* 0x1008b4430 */
    *(uint64_t *)(frame + 0x3520) = 0x1;  /* 0x1008b4494 */
    /* 0x1008b44e4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x3510) = 0x0;  /* 0x1008b4504 */
    goto L_1008b44a8;  /* dispatch[0] */  /* 0x1008b4514 */
    *(uint64_t *)(frame + 0x3500) = (0 > 0x0 ? 1 : 0);  /* 0x1008b4520 */
    if ((0 > 0x0 ) goto L_1008b4534;  /* 0x1008b4530 */
    goto L_1008b45f8;  /* 0x1008b4530 */
    /* 0x1008b455c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x34f0) = ((0x28b291b8 & ~ 0x8d19fb3f) >> 0x3 >> 0x38 madd 0xd9245011 > 0xd8d0a11d ? 1 : 0);  /* 0x1008b4588 */
    *(uint64_t *)(frame + 0x34e0) = ((0x62964848 | ~ 0xa78118ed + 0xe937c863) & 0xeecc07bb + 0x3a6e3cbe > 0x11ed94e8 ? 1 : 0);  /* 0x1008b45dc */
    if (((0x62964848 | ~ 0xa78118ed + 0xe937c863) & 0xeecc07bb + 0x3a6e3cbe > 0x11ed94e8 ) goto L_1008b45f0;  /* 0x1008b45ec */
    goto L_1008b45a0;  /* 0x1008b45ec */
    _kill(0, 0x9, 0xc4e0c303);  /* 0x1008b45f4 */
    /* 0x1008b4620: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x34d0) = 0x0;  /* 0x1008b4650 */
    uint64_t v8_469c = (0x9caa0456 & ~ 0xa7c39832) | (0xa7c39832 & ~ 0x9caa0456) ^ (0x9caa0456 & ~ 0x57311b77) | (0x57311b77 & ~ 0x9caa0456) | ~ (0xa7c39832 | ~ 0x57311b77);  /* 0x1008b469c */
    *(uint64_t *)(frame + 0x34c0) = ((v8_469c + 0x13239fb2) < 0x72915531 ? 1 : 0);  /* 0x1008b46c4 */
    if (((v8_469c + 0x13239fb2) < 0x72915531 ) goto L_1008b46d8;  /* 0x1008b46d4 */
    goto L_1008b4668;  /* 0x1008b46d4 */
    *(uint64_t *)(frame + 0x34a0) = 0x1;  /* 0x1008b4714 */
    goto L_1008b473c;  /* dispatch[1] */  /* 0x1008b472c */
    *(uint64_t *)(0) = 0x0;  /* 0x1008b4738 */
    uint64_t v9_4794 = (0x1ce1e2f9dec243bb | ~ 0xa5750000) & 0x1ce1e2f9fff743bb + (0xa1cd0000 & ~ (0x1ce1e2f9dec243bb | ~ 0xa5750000) & 0x1ce1e2f9fff743bb ^ 0xa1cd0000 - 0xa1cd0000);  /* 0x1008b4794 */
    *(uint64_t *)(0) = 0x0;  /* 0x1008b47bc */
    *(uint64_t *)(frame + 0x3490) = ((v9_4794 ^ 0xcea60000) < 0xfe5a0000 ? 1 : 0);  /* 0x1008b47c0 */
    if (((v9_4794 ^ 0xcea60000) < 0xfe5a0000 ) goto L_1008b47d4;  /* 0x1008b47d0 */
    goto L_1008b473c;  /* 0x1008b47d0 */
    uint64_t v9_4810 = (0x5ddd8bbf & ~ 0x95b07eee) | ~ (0x5ddd8bbf | ~ 0x95b07eee) * 0x60510000 | ~ 0x9b970000 * (0x5ddd8bbf & ~ 0x95b07eee) | ~ (0x5ddd8bbf | ~ 0x95b07eee) * 0x60510000 & ~ 0x9b970000;  /* 0x1008b4810 */
    uint64_t v8_481c = (0x5ddd8bbf & ~ 0x95b07eee) | ~ (0x5ddd8bbf | ~ 0x95b07eee) * 0x60510000 | 0x9b970000 madd (0x5ddd8bbf & ~ 0x95b07eee) | ~ (0x5ddd8bbf | ~ 0x95b07eee) * 0x60510000 & 0x9b970000;  /* 0x1008b481c */
    *(uint64_t *)(frame + 0x3460) = ((v8_481c ^ 0x80af0000) + (v8_481c & 0x80af0000) > 0xa740000 ? 1 : 0);  /* 0x1008b4844 */
    uint64_t v8_4880 = (0x411bd516 & ~ 0x137dcf554) | (0x137dcf554 & ~ 0x411bd516) ^ (0x411bd516 & ~ 0xcf7d6283) | (0xcf7d6283 & ~ 0x411bd516) | ~ (0x137dcf554 | ~ 0xcf7d6283);  /* 0x1008b4880 */
    *(uint64_t *)(frame + 0x3450) = ((v8_4880 | 0xbfff55a8) > 0x3c730000 ? 1 : 0);  /* 0x1008b48a4 */
    if (((v8_4880 | 0xbfff55a8) > 0x3c730000 ) goto L_1008b48b8;  /* 0x1008b48b4 */
    goto L_1008b4848;  /* 0x1008b48b4 */
    _nanosleep(0, 0, 0xc4e0c303);  /* 0x1008b48c0 */
    uint64_t v9_48fc = (0x6860aed25f9566c4 & ~ 0x6860aed21c0566c4) & ~ 0x17f60000 * (0x17f60000 & ~ (0x6860aed25f9566c4 & ~ 0x6860aed21c0566c4));  /* 0x1008b48fc */
    uint64_t v8_4914 = (0x6860aed25f9566c4 & ~ 0x6860aed21c0566c4) | 0x17f60000 madd (0x6860aed25f9566c4 & ~ 0x6860aed21c0566c4) & 0x17f60000 & 0xc5400000;  /* 0x1008b4914 */
    *(uint64_t *)(frame + 0x3430) = (v8_4914 == 0xd5b80000 ? 1 : 0);  /* 0x1008b4928 */
    /* 0x1008b4958: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3420) = ((0x359fb2a2 & ~ 0x6e9966c0) | ~ 0x7f9ff6e2 < 0x58770000 ? 1 : 0);  /* 0x1008b4980 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x330c)) + ((0x359fb2a2 & ~ 0x6e9966c0) | ~ 0x7f9ff6e2 < 0x58770000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b4990 */
    *(uint64_t *)(frame + 0x3410) = (0 == 0x0 ? 1 : 0);  /* 0x1008b499c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x32fc)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b49ac */
    *(uint64_t *)(frame + 0x3400) = 0x0;  /* 0x1008b49b4 */
    /* 0x1008b49f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33f0) = 0x0;  /* 0x1008b4a08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x32dc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b4a18 */
    ___error(0, 0, 0xc4e0c303);  /* 0x1008b4a1c */
    /* 0x1008b4a6c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x33e0) = 0x0;  /* 0x1008b4a98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x32cc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b4ab4 */
    uint64_t v9_4af8 = ((0x1be0b0953 & ~ 0x141a30953) ^ 0xfdda0000 + 0x866a905f - (0x1be0b0953 & ~ 0x141a30953) ^ 0xfdda0000 & 0x866a905f > 0xcbc30000 ? 1 : 0);  /* 0x1008b4af8 */
    *(uint64_t *)(frame + 0x33d0) = v9_4af8;  /* 0x1008b4b00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x32bc)) + v9_4af8));  /* unresolved indirect jump */  /* 0x1008b4b10 */
    *(uint64_t *)(frame + 0x33b0) = 0x0;  /* 0x1008b4b64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x329c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b4b7c */
    uint64_t v10_4bb4 = (0x53dec2d0 & ~ 0x11ceaeab) - (0x11ceaeab & ~ 0x53dec2d0) ^ 0x390a0000 | 0x837c0000 & ~ 0xfdc77182 * (0xfdc77182 & ~ (0x53dec2d0 & ~ 0x11ceaeab) - (0x11ceaeab & ~ 0x53dec2d0) ^ 0x390a0000 | 0x837c0000);  /* 0x1008b4bb4 */
    uint64_t v9_4bc0 = (0x53dec2d0 & ~ 0x11ceaeab) - (0x11ceaeab & ~ 0x53dec2d0) ^ 0x390a0000 | 0x837c0000 | 0xfdc77182 madd (0x53dec2d0 & ~ 0x11ceaeab) - (0x11ceaeab & ~ 0x53dec2d0) ^ 0x390a0000 | 0x837c0000 & 0xfdc77182;  /* 0x1008b4bc0 */
    *(uint64_t *)(frame + 0x33a0) = (v9_4bc0 != 0x44320000 ? 1 : 0);  /* 0x1008b4bd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x328c)) + (v9_4bc0 != 0x44320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b4be4 */
    *(uint64_t *)(frame + 0x3380) = 0x0;  /* 0x1008b4c50 */
    *(uint64_t *)(frame + 0x3370) = 0x1;  /* 0x1008b4cac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x325c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b4cbc */
    *(uint64_t *)(frame + 0x3360) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x1008b4cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x324c)) + ((*(uint32_t *)(0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b4cd8 */
    *(uint64_t *)(frame + 0x3350) = ((0x5189f03d7e3cc0 & ~ 0xd60c0000) << 0x0 - 0x5189f0eb723cc0 | 0x9ccb0000 + 0xf76c0000 < 0x65270000 ? 1 : 0);  /* 0x1008b4d48 */
    uint64_t v8_4db0 = ((0xfffffffff6b52ddc & ~ 0xffffffffc4362ddc) | 0xb540000 madd (0xfffffffff6b52ddc & ~ 0xffffffffc4362ddc) & 0xb540000 == 0x8b3a0000 ? 1 : 0);  /* 0x1008b4db0 */
    *(uint64_t *)(frame + 0x3340) = v8_4db0;  /* 0x1008b4db4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x322c)) + v8_4db0));  /* unresolved indirect jump */  /* 0x1008b4dc4 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b4dc8 */
    uint64_t v10_4e34 = (0x7c12888 | ~ (0x17f368cc | ~ 0xfc93ea9)) + 0xd9a60000 - 0xd8510000 - 0xd9a60000 * 0xcd2d0000 + (0x7c12888 | ~ (0x17f368cc | ~ 0xfc93ea9)) + 0xd9a60000 - 0xd8510000 - 0xd9a60000 * 0xcd2d0000 ^ 0x2fa40000;  /* 0x1008b4e34 */
    uint64_t v10_4e48 = ((v10_4e34 - (0x7c12888 | ~ (0x17f368cc | ~ 0xfc93ea9)) + 0xd9a60000 - 0xd8510000 - 0xd9a60000 * 0xcd2d0000 & ~ 0x2fa40000) < 0x25ae0000 ? 1 : 0);  /* 0x1008b4e48 */
    *(uint64_t *)(frame + 0x3250) = v10_4e48;  /* 0x1008b4e4c */
    uint64_t v14_4e90 = (0xb7340000 & ~ (0xfffffffff9560576 & ~ 0x66610000) << 0x0 - 0xffffffff9f370576) | (0xfffffffff9560576 & ~ 0x66610000) << 0x0 - 0xffffffff9f370576 & ~ 0xb7340000;  /* 0x1008b4e90 */
    /* 0x1008b4e94: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3240) = ((v14_4e90 >> 0x0) == 0x1da00000 ? 1 : 0);  /* 0x1008b4ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x312c)) + ((v14_4e90 >> 0x0) == 0x1da00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b4eb4 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b4eb8 */
    *(uint64_t *)(frame + 0x3290) = ((0x2110000 & ~ 0x2671a3ef) | (0x2671a3ef & ~ 0x2110000) + 0xe5230000 | ~ 0x2aeb0000 < 0x37f0000 ? 1 : 0);  /* 0x1008b4f30 */
    uint64_t v15_4f70 = (0xbf0e0000 | ~ (0xf508fe49 | ~ 0xe3aa5e7c)) | ~ 0x3d7b0000 * (0xbf0e0000 | ~ (0xf508fe49 | ~ 0xe3aa5e7c)) & ~ 0x3d7b0000;  /* 0x1008b4f70 */
    /* 0x1008b4f80: umull x14, w14, w12 */
    uint64_t v14_4f84 = (0xbf0e0000 | ~ (0xf508fe49 | ~ 0xe3aa5e7c)) | 0x3d7b0000 madd (0xbf0e0000 | ~ (0xf508fe49 | ~ 0xe3aa5e7c)) & 0x3d7b0000 >> 0x0;  /* 0x1008b4f84 */
    *(uint64_t *)(frame + 0x3280) = (v14_4f84 < 0x97a80000 ? 1 : 0);  /* 0x1008b4f90 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x316c)) + (v14_4f84 < 0x97a80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b4fa0 */
L_1008b4fa4:;
    uint64_t v8_4fd8 = (0x67d10000 & ~ (0xf22c7aa7 & ~ 0xf4afebed) - (0xf4afebed & ~ 0xf22c7aa7)) | (0xf22c7aa7 & ~ 0xf4afebed) - (0xf4afebed & ~ 0xf22c7aa7) & ~ 0x67d10000;  /* 0x1008b4fd8 */
    *(uint64_t *)(frame + 0xf80) = ((v8_4fd8 | 0x5ec30000) + 0x0 + 0x0 < 0xb5bc0000 ? 1 : 0);  /* 0x1008b5000 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe6c)) + ((v8_4fd8 | 0x5ec30000) + 0x0 + 0x0 < 0xb5bc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b5014 */
L_1008b5018:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b5018 */
    goto L_1008b4fa4;  /* 0x1008b501c */
L_1008b5020:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b5020 */
    _objc_release(0xcf7d6283);  /* 0x1008b5028 */
    uint64_t v10_5090 = (0xd9baaef7 & ~ 0x99a28671) + (0xfa780000 | ~ (0xd9baaef7 & ~ 0x99a28671)) + 0x0 & ~ 0x8b470000 * (0x8b470000 & ~ (0xd9baaef7 & ~ 0x99a28671) + (0xfa780000 | ~ (0xd9baaef7 & ~ 0x99a28671)) + 0x0);  /* 0x1008b5090 */
    uint64_t v8_509c = (0xd9baaef7 & ~ 0x99a28671) + (0xfa780000 | ~ (0xd9baaef7 & ~ 0x99a28671)) + 0x0 | 0x8b470000 madd (0xd9baaef7 & ~ 0x99a28671) + (0xfa780000 | ~ (0xd9baaef7 & ~ 0x99a28671)) + 0x0 & 0x8b470000;  /* 0x1008b509c */
    *(uint64_t *)(frame + 0xf50) = ((0x7da80000 & ~ v8_509c) | (v8_509c & ~ 0x7da80000) == 0x2c680000 ? 1 : 0);  /* 0x1008b50c4 */
    uint64_t v8_50cc = *(uint64_t *)((*(uint64_t *)(frame + 0xe3c)) + ((0x7da80000 & ~ v8_509c) | (v8_509c & ~ 0x7da80000) == 0x2c680000 ? 1 : 0));  /* 0x1008b50cc */
    goto *(v8_50cc);  /* unresolved indirect jump */  /* 0x1008b50dc */
    uint64_t t_50e4 = (uint64_t)_objc_sync_exit(0xfdc77182, 0, 0xc4e0c303);  /* 0x1008b50e4 */
    _objc_release(0xfdc77182);  /* 0x1008b50ec */
    _objc_release(0xcf7d6283);  /* 0x1008b50f4 */
    _objc_release(0xa05255a8);  /* 0x1008b50fc */
    uint64_t t_5154 = (uint64_t)_objc_sync_exit(0xfdc77182, 0, 0xc4e0c303);  /* 0x1008b5154 */
    _objc_release(0xfdc77182);  /* 0x1008b515c */
    _objc_release(0xcf7d6283);  /* 0x1008b5164 */
    _objc_release(0xa05255a8);  /* 0x1008b516c */
    *(uint64_t *)(frame + 0xf40) = 0x0;  /* 0x1008b5170 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe2c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b5180 */
    __Unwind_Resume(0, 0, 0xc4e0c303);  /* 0x1008b5188 */
    uint64_t v11_51d8 = (0x18b802fda & ~ 0x942b0000) - (0x942b0000 & ~ 0x18b802fda) ^ 0xad650000 + (0x18b802fda & ~ 0x942b0000) - (0x942b0000 & ~ 0x18b802fda) & 0xad650000;  /* 0x1008b51d8 */
    *(uint64_t *)(frame + 0x1110) = (v11_51d8 < 0x5b500000 ? 1 : 0);  /* 0x1008b51ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0xfd0)) + (v11_51d8 < 0x5b500000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b5204 */
    *(uint64_t *)(frame + 0x1100) = 0x0;  /* 0x1008b5240 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0xfc0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b5250 */
    *(uint64_t *)(frame + 0x1100) = 0x0;  /* 0x1008b528c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0xfc0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b529c */
    /* indirect call through 0x5540000 */  /* 0x1008b52b0 */
    *(uint64_t *)(frame + 0x10f0) = ((0x296dc59e & ~ 0x94afc947 - 0xe72fd277) + 0x4fbf0000 ^ 0xf5790000 < 0xfd290000 ? 1 : 0);  /* 0x1008b530c */
    uint64_t v8_5314 = *(uint64_t *)((*(uint64_t *)(frame + 0xfdc)) + ((0x296dc59e & ~ 0x94afc947 - 0xe72fd277) + 0x4fbf0000 ^ 0xf5790000 < 0xfd290000 ? 1 : 0));  /* 0x1008b5314 */
    goto *(v8_5314);  /* unresolved indirect jump */  /* 0x1008b531c */
    *(uint64_t *)(frame + 0xb4) = 0xcf7d6283;  /* 0x1008b5320 */
    *(uint64_t *)(frame + 0xfe0) = ((0x794bee1f & ~ 0x55bfd979) << 0x0 - 0x2cf43766 + 0x690d0000 | 0xcf7e0000 & 0xef7e0000 < 0x4df20000 ? 1 : 0);  /* 0x1008b5380 */
    uint64_t v8_5388 = *(uint64_t *)((*(uint64_t *)(frame + 0xecc)) + ((0x794bee1f & ~ 0x55bfd979) << 0x0 - 0x2cf43766 + 0x690d0000 | 0xcf7e0000 & 0xef7e0000 < 0x4df20000 ? 1 : 0));  /* 0x1008b5388 */
    goto *(v8_5388);  /* unresolved indirect jump */  /* 0x1008b5390 */
    *(uint64_t *)(frame + 0x1b30) = 0xa05255a8;  /* 0x1008b5394 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x19f0)) + 0xa05255a8));  /* unresolved indirect jump */  /* 0x1008b53a4 */
    uint64_t v9_53ec = (0xaae70000 & ~ 0x5747bd27) | (0x5747bd27 & ~ 0xaae70000) ^ (0xaae70000 & ~ 0x95a0f8cd) | (0x95a0f8cd & ~ 0xaae70000) | ~ (0x5747bd27 | ~ 0x95a0f8cd);  /* 0x1008b53ec */
    uint64_t v9_5434 = ((0x75170000 | ~ (v9_53ec ^ 0x6e910000) + 0x55000000) & ~ (v9_53ec ^ 0x6e910000) + 0x55000000 & ~ 0x8ae80000 > 0x61ce0000 ? 1 : 0);  /* 0x1008b5434 */
    *(uint64_t *)(frame + 0x1930) = v9_5434;  /* 0x1008b5438 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x17f0)) + v9_5434));  /* unresolved indirect jump */  /* 0x1008b5454 */
    *(uint64_t *)(frame + 0x3a90) = 0x0;  /* 0x1008b5484 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x3950)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b5494 */
    goto L_1008bdac0;  /* 0x1008b5498 */
L_1008b549c:;
    *(uint64_t *)(frame + 0xb4) = 0x4008000000000212;  /* 0x1008b54a0 */
    goto L_1008bdc54;  /* 0x1008b54a4 */
L_1008b54a8:;
    id r_54c0 = [0x4008000000000216 arrayWithObjects:0xfdc77182 count:0x0];  /* 0x1008b54c0 */
    uint64_t t_54c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_54c0);  /* 0x1008b54c8 */
    /* 0x1008b5504: umull x10, w10, w11 */
    /* 0x1008b5520: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2760) = ((0xef9a0000 & ~ (0xdeff2ff5 / 0x32109fac) >> 0x0) >> 0x0 < 0x17ea0000 ? 1 : 0);  /* 0x1008b553c */
    uint64_t v15_5570 = (0x1b92c4a1 / 0xd8cb9ecf) - 0xf2030000 + 0x131a80000 & ~ (0xdd10000 ^ (0x1b92c4a1 / 0xd8cb9ecf) - 0xf2030000 + 0x131a80000);  /* 0x1008b5570 */
    /* 0x1008b5574: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x2750) = ((v15_5570 >> 0x0) > 0x8ebf0000 ? 1 : 0);  /* 0x1008b5584 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x2610)) + ((v15_5570 >> 0x0) > 0x8ebf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b5594 */
    *(uint64_t *)(frame + 0x2720) = 0x1;  /* 0x1008b5618 */
    *(uint64_t *)(frame + 0x2710) = 0x0;  /* 0x1008b5654 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x25d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b5664 */
    uint64_t t_5668 = sub_1008d6a8c(t_54c8, @selector(arrayWithObjects:count:), 0xfdc77182, 0x0, 0x10, 0x207b4);  /* 0x1008b5668 */
    uint64_t t_5670 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5668);  /* 0x1008b5670 */
    *(uint64_t *)(frame + 0x26f0) = 0x0;  /* 0x1008b567c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x25b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b5690 */
    *(uint64_t *)(frame + 0x26e0) = 0x0;  /* 0x1008b5698 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x25a0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b56a8 */
    *(uint64_t *)(frame + 0x26e0) = 0x0;  /* 0x1008b56b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x25a0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b56c0 */
    *(uint64_t *)(frame + 0x26c0) = 0x0;  /* 0x1008b574c */
    uint64_t v2_57a4 = (0x846f0000 & ~ 0xff9e3780ad1b0000) | (0xff9e3780ad1b0000 & ~ 0x846f0000) ^ (0x846f0000 & ~ 0xe71a0000) | (0xe71a0000 & ~ 0x846f0000);  /* 0x1008b57a4 */
    /* 0x1008b57a8: eon w17, w17, w0 */
    uint64_t v17_57cc = (0xaa3b0000 & ~ v2_57a4) | (v2_57a4 & ~ 0xaa3b0000) ^ (0xaa3b0000 & ~ 0x112f0000) | (0x112f0000 & ~ 0xaa3b0000) | ~ (0x846f0000 & ~ 0xff9e3780ad1b0000) | (0xff9e3780ad1b0000 & ~ 0x846f0000) | ~ 0x112f0000;  /* 0x1008b57cc */
    *(uint64_t *)(frame + 0x26b0) = (v17_57cc < 0xe8310000 ? 1 : 0);  /* 0x1008b57d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x2570)) + (v17_57cc < 0xe8310000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b57e8 */
    id r_57f4 = [t_54c8 arrayByAddingObjectsFromArray:t_5670];  /* 0x1008b57f4 */
    uint64_t t_57fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_57f4);  /* 0x1008b57fc */
    *(uint64_t *)(frame + 0x26a0) = 0x0;  /* 0x1008b5878 */
    *(uint64_t *)(frame + 0x2690) = ((0x136a470c & ~ 0x3d54540) - (0x3d54540 & ~ 0x136a470c) * 0x84e80000 == 0x21550000 ? 1 : 0);  /* 0x1008b58b4 */
    uint64_t v12_58bc = *(uint64_t *)((*(uint64_t *)(0x33750000 + 0x2550)) + ((0x136a470c & ~ 0x3d54540) - (0x3d54540 & ~ 0x136a470c) * 0x84e80000 == 0x21550000 ? 1 : 0));  /* 0x1008b58bc */
    goto *(v12_58bc);  /* unresolved indirect jump */  /* 0x1008b58c4 */
    _objc_release(t_5670);  /* 0x1008b58cc */
    _objc_release(t_54c8);  /* 0x1008b58d4 */
    _objc_release(0xa05255a8);  /* 0x1008b58dc */
    _objc_release(0x9340000);  /* 0x1008b58e4 */
    *(uint64_t *)(frame + 0x2660) = 0x1;  /* 0x1008b5950 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x2520)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b5968 */
    _objc_release(t_5670);  /* 0x1008b5970 */
    _objc_release(0xa05255a8);  /* 0x1008b5978 */
    _objc_release(t_5670);  /* 0x1008b59c4 */
    _objc_release(0xa05255a8);  /* 0x1008b59cc */
    *(uint64_t *)(frame + 0x2650) = ((0x76bb0000 | ~ (0x7d947799 & ~ 0x28cb0000)) + 0x6eec0000 < 0xb260000 ? 1 : 0);  /* 0x1008b59d0 */
    uint64_t v8_59d8 = *(uint64_t *)((*(uint64_t *)(0x33750000 + 0x2510)) + ((0x76bb0000 | ~ (0x7d947799 & ~ 0x28cb0000)) + 0x6eec0000 < 0xb260000 ? 1 : 0));  /* 0x1008b59d8 */
    goto *(v8_59d8);  /* unresolved indirect jump */  /* 0x1008b59e0 */
    *(uint64_t *)(frame + 0x44) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1008b59f0 */
    id r_5a04 = [t_57fc countByEnumeratingWithState:frame + 0x2c objects:*(uint64_t *)(frame + 0x74) count:0x0];  /* 0x1008b5a04 */
    *(uint64_t *)(frame + 0xb4) = r_5a04;  /* 0x1008b5a08 */
    *(uint64_t *)(frame + 0x2640) = 0x0;  /* 0x1008b5a60 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x33750000 + 0x2500)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b5a70 */
    *(uint64_t *)(frame + 0xb4) = r_5a04;  /* 0x1008b5a74 */
    /* 0x1008b5ac4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1f50) = ((0x51462755 & ~ 0x18b91056 - 0x51462755 + 0x49ff3703) & ~ 0x65710000 >> 0x0 & ~ 0xbc070000 == 0x4bab0000 ? 1 : 0);  /* 0x1008b5aec */
    *(uint64_t *)(frame + 0x1f40) = 0x1;  /* 0x1008b5b48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e2c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b5b5c */
    *(uint64_t *)(frame + 0xb4) = r_5a04;  /* 0x1008b5b60 */
    *(uint64_t *)(frame + 0x2110) = 0;  /* 0x1008b5b64 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x33750000 + 0x1fd0)));  /* unresolved indirect jump */  /* 0x1008b5b74 */
    _objc_release(t_5670);  /* 0x1008b5b7c */
    /* 0x1008b5ba8: umull x8, w8, w9 */
    _objc_release(t_5670);  /* 0x1008b5bd0 */
    *(uint64_t *)(frame + 0x2100) = 0x0;  /* 0x1008b5bd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1fec)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b5be8 */
    uint64_t v12_5c48 = (0x637f9178 & ~ 0x3f46a882 - 0x637f9178 + 0x5e6539fa) ^ 0x63b10000 | ~ 0x789e0000 * (0x637f9178 & ~ 0x3f46a882 - 0x637f9178 + 0x5e6539fa) ^ 0x63b10000 & ~ 0x789e0000;  /* 0x1008b5c48 */
    uint64_t v10_5c54 = (0x637f9178 & ~ 0x3f46a882 - 0x637f9178 + 0x5e6539fa) ^ 0x63b10000 | 0x789e0000 madd (0x637f9178 & ~ 0x3f46a882 - 0x637f9178 + 0x5e6539fa) ^ 0x63b10000 & 0x789e0000;  /* 0x1008b5c54 */
    *(uint64_t *)(frame + 0x20e0) = (v10_5c54 > 0xcc8c0000 ? 1 : 0);  /* 0x1008b5c68 */
    *(uint64_t *)(frame + 0x20d0) = ((0xa58a8f2b8458fc20 & ~ 0x71e0000) << 0x0 - 0xa58a8f2b8346fc20 & ~ 0xb3550000 + 0x44d90000 > 0x330000 ? 1 : 0);  /* 0x1008b5cb8 */
    uint64_t v14_5cc4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1fbc)) + ((0xa58a8f2b8458fc20 & ~ 0x71e0000) << 0x0 - 0xa58a8f2b8346fc20 & ~ 0xb3550000 + 0x44d90000 > 0x330000 ? 1 : 0));  /* 0x1008b5cc4 */
    goto *(v14_5cc4);  /* unresolved indirect jump */  /* 0x1008b5ccc */
    goto L_1008b5cd8;  /* 0x1008b5cd0 */
L_1008b5cd4:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b5cd4 */
L_1008b5cd8:;
    uint64_t v8_5d14 = (0x470ebf3a & ~ 0xa2e78c67 - 0x12cf7f297) + (0x470ebf3a & ~ 0xa2e78c67 - 0x12cf7f297) ^ 0xf39b0000 - (0x470ebf3a & ~ 0xa2e78c67 - 0x12cf7f297) & ~ 0xf39b0000;  /* 0x1008b5d14 */
    *(uint64_t *)(frame + 0x20b0) = ((v8_5d14 ^ 0x40320000) & ~ 0x2f4d0000 - (v8_5d14 ^ 0x2e010000) & 0x2f4d0000 > 0x4f2d0000 ? 1 : 0);  /* 0x1008b5d54 */
    uint64_t v8_5d60 = *(uint64_t *)((*(uint64_t *)(frame + 0x1f9c)) + ((v8_5d14 ^ 0x40320000) & ~ 0x2f4d0000 - (v8_5d14 ^ 0x2e010000) & 0x2f4d0000 > 0x4f2d0000 ? 1 : 0));  /* 0x1008b5d60 */
    goto *(v8_5d60);  /* unresolved indirect jump */  /* 0x1008b5d68 */
    _objc_release(t_54c8);  /* 0x1008b5d70 */
    _objc_release(t_54c8);  /* 0x1008b5dc0 */
    *(uint64_t *)(frame + 0x20a0) = ((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0);  /* 0x1008b5dc4 */
    uint64_t v8_5dd0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1f8c)) + ((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0));  /* 0x1008b5dd0 */
    goto *(v8_5dd0);  /* unresolved indirect jump */  /* 0x1008b5dd8 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b5ddc */
    uint64_t v13_5e48 = (0xffffffffbeff1f26 & ~ 0xd8790000) | ~ (0xffffffffbeff1f26 | ~ 0xd8790000) | ~ 0xa3390000 * (0xffffffffbeff1f26 & ~ 0xd8790000) | ~ (0xffffffffbeff1f26 | ~ 0xd8790000) & ~ 0xa3390000;  /* 0x1008b5e48 */
    uint64_t v11_5e54 = (0xffffffffbeff1f26 & ~ 0xd8790000) | ~ (0xffffffffbeff1f26 | ~ 0xd8790000) | 0xa3390000 madd (0xffffffffbeff1f26 & ~ 0xd8790000) | ~ (0xffffffffbeff1f26 | ~ 0xd8790000) & 0xa3390000;  /* 0x1008b5e54 */
    *(uint64_t *)(frame + 0x2170) = (v11_5e54 != 0xf3e90000 ? 1 : 0);  /* 0x1008b5e68 */
    /* 0x1008b5e98: eon w14, w14, w9 */
    *(uint64_t *)(frame + 0x2160) = ((0xffffd6cf | ~ 0x8c6c0000) + (0x57ba0000 & ~ (0xffffd6cf | ~ 0x8c6c0000)) != 0x5dec0000 ? 1 : 0);  /* 0x1008b5ea8 */
    uint64_t v14_5eb4 = *(uint64_t *)((*(uint64_t *)(frame + 0x204c)) + ((0xffffd6cf | ~ 0x8c6c0000) + (0x57ba0000 & ~ (0xffffd6cf | ~ 0x8c6c0000)) != 0x5dec0000 ? 1 : 0));  /* 0x1008b5eb4 */
    goto *(v14_5eb4);  /* unresolved indirect jump */  /* 0x1008b5ebc */
    _objc_release(0xa05255a8);  /* 0x1008b5ec4 */
    goto L_1008bb2c8;  /* 0x1008b5ec8 */
L_1008b5ecc:;
    uint64_t t_5ed4 = sub_1001b04a0(0x11ebf0000, 0x0, frame + 0x2c, *(uint64_t *)(frame + 0x74), 0x0, 0x207b4);  /* 0x1008b5ed4 */
    uint64_t t_5edc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5ed4);  /* 0x1008b5edc */
    uint64_t v9_5f38 = (0xffd7c05f & ~ 0xe590801d) * 0x1f0f0000 & ~ 0xa1920000 - (0xa1920000 & ~ (0xffd7c05f & ~ 0xe590801d) * 0x1f0f0000) & 0x29e30000;  /* 0x1008b5f38 */
    *(uint64_t *)(frame + 0x2890) = (v9_5f38 != 0xbbe70000 ? 1 : 0);  /* 0x1008b5f4c */
    uint64_t v10_5f50 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x2750);  /* 0x1008b5f50 */
    goto *(*(uint64_t *)(v10_5f50 + (v9_5f38 != 0xbbe70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b5f5c */
    *(uint64_t *)(frame + 0xb4) = t_5edc;  /* 0x1008b5f60 */
    goto L_1008b2bc0;  /* 0x1008b5f64 */
L_1008b5f68:;
    uint64_t t_5f68 = sub_1001ba230(t_5edc, 0x0, frame + 0x2c, *(uint64_t *)(frame + 0x74), 0x0, 0x207b4);  /* 0x1008b5f68 */
    uint64_t v9_5fbc = (0xcc485684 | ~ 0x65dffb34 + 0xe6bbfb34) ^ 0xb3c50000 + 0x8c470000 - (0xcc485684 | ~ 0x65dffb34 + 0xe6bbfb34) ^ 0xb3c50000 & 0x8c470000;  /* 0x1008b5fbc */
    *(uint64_t *)(frame + 0x3c00) = (v9_5fbc != 0xac090000 ? 1 : 0);  /* 0x1008b5fd0 */
    uint64_t v10_5fd4 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3ac0);  /* 0x1008b5fd4 */
    goto *(*(uint64_t *)(v10_5fd4 + (v9_5fbc != 0xac090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b5fe0 */
    *(uint64_t *)(frame + 0x3bf0) = ((0x7588299ebff20000 & ~ 0x6f9f0000) << 0x0 - 0x7588299ed06d0000 | 0x85be0000 > 0xbb600000 ? 1 : 0);  /* 0x1008b6030 */
    uint64_t v10_6034 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3ab0);  /* 0x1008b6034 */
    uint64_t v9_6038 = *(uint64_t *)(v10_6034 + ((0x7588299ebff20000 & ~ 0x6f9f0000) << 0x0 - 0x7588299ed06d0000 | 0x85be0000 > 0xbb600000 ? 1 : 0));  /* 0x1008b6038 */
    goto *(v9_6038);  /* unresolved indirect jump */  /* 0x1008b6040 */
    uint64_t t_6050 = sub_1001b04a0(t_5edc + 0x0, 0x0, frame + 0x2c, *(uint64_t *)(frame + 0x74), 0x0, 0x207b4);  /* 0x1008b6050 */
    uint64_t t_6058 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6050);  /* 0x1008b6058 */
    *(uint64_t *)(frame + 0x3be0) = ((0x794c7cc00000000 & ~ 0x794c7cc0d530000) < 0x3f9b0000 ? 1 : 0);  /* 0x1008b60bc */
    uint64_t v11_60c0 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3aa0);  /* 0x1008b60c0 */
    goto *(*(uint64_t *)(v11_60c0 + ((0x794c7cc00000000 & ~ 0x794c7cc0d530000) < 0x3f9b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b60cc */
    /* 0x1008b60f4: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x3bd0) = 0x0;  /* 0x1008b6114 */
    uint64_t v11_6118 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3a90);  /* 0x1008b6118 */
    goto *(*(uint64_t *)(v11_6118 + 0x0));  /* unresolved indirect jump */  /* 0x1008b6124 */
    /* 0x1008b6154: umull x9, w9, w10 */
    uint64_t v9_6180 = (0xb0cd1482 & ~ 0xbda95043) | ~ (0xb0cd1482 | ~ 0xbda95043) >> 0x0 >> 0x0 - 0x9e2a0000 - 0x24e50000 + 0x9e2a0000 | 0x74f50000;  /* 0x1008b6180 */
    *(uint64_t *)(frame + 0x3bb0) = (v9_6180 > 0xaf4b0000 ? 1 : 0);  /* 0x1008b6194 */
    uint64_t v10_6198 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3a70);  /* 0x1008b6198 */
    goto *(*(uint64_t *)(v10_6198 + (v9_6180 > 0xaf4b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b61a4 */
    *(uint64_t *)(frame + 0x3ba0) = ((0xe5dd7bb4 / 0xffdbd5fa) == 0xb48c0000 ? 1 : 0);  /* 0x1008b61d0 */
    uint64_t v11_61d4 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3a60);  /* 0x1008b61d4 */
    goto *(*(uint64_t *)(v11_61d4 + ((0xe5dd7bb4 / 0xffdbd5fa) == 0xb48c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b61e0 */
    /* 0x1008b6228: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x3b80) = 0x0;  /* 0x1008b6240 */
    uint64_t v13_6244 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3a40);  /* 0x1008b6244 */
    goto *(*(uint64_t *)(v13_6244 + 0x0));  /* unresolved indirect jump */  /* 0x1008b6250 */
    *(uint64_t *)(frame + 0x3b70) = ((0x13254ac0 & ~ 0x44a0000) - (0x44a0000 & ~ 0x13254ac0) & 0x8cf80000 < 0x64cc0000 ? 1 : 0);  /* 0x1008b62a4 */
    uint64_t v13_62a8 = *(uint64_t *)(((0x5af873cb | ~ 0x92530000) | ~ (0x92530000 | ~ 0x5af873cb) madd 0xb6ac0000 < 0x1ff90000 ? 1 : 0) + 0x3a30);  /* 0x1008b62a8 */
    goto *(*(uint64_t *)(v13_62a8 + ((0x13254ac0 & ~ 0x44a0000) - (0x44a0000 & ~ 0x13254ac0) & 0x8cf80000 < 0x64cc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b62b4 */
    /* indirect call through *(uint64_t *)(0xa05255a8) */  /* 0x1008b62cc */
    /* 0x1008b6310: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3b60) = 0x1;  /* 0x1008b6328 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3a4c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b6338 */
    *(uint64_t *)(frame + 0xb4) = 0xa05255a8;  /* 0x1008b633c */
    uint64_t v8_6390 = (0x6d720000 & ~ 0x31922e6cb9000000) | (0x31922e6cb9000000 & ~ 0x6d720000) ^ 0x1a080000 | ~ (0x31922e6cb9000000 | ~ 0xf7780000);  /* 0x1008b6390 */
    *(uint64_t *)(frame + 0x3b00) = ((v8_6390 & 0x1b4d0000) != 0x32090000 ? 1 : 0);  /* 0x1008b63b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39ec)) + ((v8_6390 & 0x1b4d0000) != 0x32090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b63c4 */
    _objc_release(t_6058);  /* 0x1008b63cc */
    _objc_release(t_6058);  /* 0x1008b6424 */
    *(uint64_t *)(frame + 0x3af0) = ((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0);  /* 0x1008b6428 */
    uint64_t v8_6430 = *(uint64_t *)((*(uint64_t *)(frame + 0x39dc)) + ((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0));  /* 0x1008b6430 */
    goto *(v8_6430);  /* unresolved indirect jump */  /* 0x1008b6438 */
    /* 0x1008b6468: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ad0) = ((0xd9630b87 & ~ 0xcb27fbab) | ~ 0xdb67fbaf >> 0x0 + 0xad4a0000 < 0x146d0000 ? 1 : 0);  /* 0x1008b648c */
    /* 0x1008b64cc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3ac0) = 0x0;  /* 0x1008b64dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39ac)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b64ec */
    uint64_t v8_64f0 = ((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) >> 0x0;  /* 0x1008b64f0 */
    *(uint64_t *)(frame + 0x37f0) = v8_64f0;  /* 0x1008b64f4 */
    uint64_t v9_64fc = ((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) >> 0x0;  /* 0x1008b64fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x36b0)) + v9_64fc & 0x0));  /* unresolved indirect jump */  /* 0x1008b650c */
    uint64_t v8_6514 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) < 0x0 ? 1 : 0);  /* 0x1008b6514 */
    *(uint64_t *)(frame + 0x37e0) = v8_6514;  /* 0x1008b6518 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x36a0)) + v8_6514));  /* unresolved indirect jump */  /* 0x1008b6528 */
    uint64_t v8_6530 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1008b6530 */
    *(uint64_t *)(frame + 0x37d0) = v8_6530;  /* 0x1008b6534 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3690)) + v8_6530));  /* unresolved indirect jump */  /* 0x1008b6544 */
    uint64_t v9_6554 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) < 0xfffe0000 ? 1 : 0);  /* 0x1008b6554 */
    *(uint64_t *)(frame + 0x37b0) = v9_6554;  /* 0x1008b6558 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3670)) + v9_6554));  /* unresolved indirect jump */  /* 0x1008b6568 */
    uint64_t v8_6570 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0xfffe0000 ? 1 : 0);  /* 0x1008b6570 */
    *(uint64_t *)(frame + 0x37a0) = v8_6570;  /* 0x1008b6574 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3660)) + v8_6570));  /* unresolved indirect jump */  /* 0x1008b6584 */
    uint64_t v9_65dc = (0xdf58a450 & ~ 0x2262df6d) & ~ (0x2262df6d & ~ 0xdf58a450) * 0x3b5a0000 | 0xf5e50000 ^ 0xde940000 + (0xdf58a450 & ~ 0x2262df6d) & ~ (0x2262df6d & ~ 0xdf58a450) * 0x3b5a0000 | 0xf5e50000 & 0xde940000;  /* 0x1008b65dc */
    *(uint64_t *)(frame + 0x3170) = (v9_65dc == 0xc83a0000 ? 1 : 0);  /* 0x1008b65f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3030)) + (v9_65dc == 0xc83a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b6600 */
    uint64_t v8_6608 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1008b6608 */
    *(uint64_t *)(frame + 0x37c0) = v8_6608;  /* 0x1008b660c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3680)) + v8_6608));  /* unresolved indirect jump */  /* 0x1008b661c */
    /* 0x1008b6644: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3770) = 0x1;  /* 0x1008b6668 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3630)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b6678 */
    uint64_t v8_6684 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0xfe510000 ? 1 : 0);  /* 0x1008b6684 */
    *(uint64_t *)(frame + 0x3790) = v8_6684;  /* 0x1008b6688 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3650)) + v8_6684));  /* unresolved indirect jump */  /* 0x1008b6698 */
    uint64_t v8_66a0 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) < 0x0 ? 1 : 0);  /* 0x1008b66a0 */
    *(uint64_t *)(frame + 0x3860) = v8_66a0;  /* 0x1008b66a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3720)) + v8_66a0));  /* unresolved indirect jump */  /* 0x1008b66b4 */
    uint64_t v8_66c0 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) < 0x0 ? 1 : 0);  /* 0x1008b66c0 */
    *(uint64_t *)(frame + 0x3850) = v8_66c0;  /* 0x1008b66c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3710)) + v8_66c0));  /* unresolved indirect jump */  /* 0x1008b66d4 */
    uint64_t v8_66e0 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1008b66e0 */
    *(uint64_t *)(frame + 0x3840) = v8_66e0;  /* 0x1008b66e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3700)) + v8_66e0));  /* unresolved indirect jump */  /* 0x1008b66f4 */
    uint64_t v8_66fc = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) < 0x0 ? 1 : 0);  /* 0x1008b66fc */
    *(uint64_t *)(frame + 0x3820) = v8_66fc;  /* 0x1008b6700 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x36e0)) + v8_66fc));  /* unresolved indirect jump */  /* 0x1008b6710 */
    uint64_t v8_6718 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1008b6718 */
    *(uint64_t *)(frame + 0x3810) = v8_6718;  /* 0x1008b671c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x36d0)) + v8_6718));  /* unresolved indirect jump */  /* 0x1008b672c */
    *(uint64_t *)(frame + 0x3120) = 0x0;  /* 0x1008b67a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x2fe0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b67b8 */
    uint64_t v8_67c0 = (((0x5984dc25 & ~ 0x880e44ab) - (0x880e44ab & ~ 0x5984dc25) * 0xbdf40000 | 0x2cc10000 ^ 0xd9b60000 < 0x79c70000 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1008b67c0 */
    *(uint64_t *)(frame + 0x3830) = v8_67c0;  /* 0x1008b67c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x36f0)) + v8_67c0));  /* unresolved indirect jump */  /* 0x1008b67d4 */
    /* 0x1008b6814: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x3650) = 0x1;  /* 0x1008b682c */
    /* 0x1008b686c: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x3640) = 0x1;  /* 0x1008b6898 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3500)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b68a8 */
    uint64_t t_68ac = sub_1001badf4(*(uint64_t *)((*(uint64_t *)(0x21040000 + 0x3500)) + 0x1), 0x0, t_6058, 0x0, 0x0, 0x207b4);  /* 0x1008b68ac */
    uint64_t v8_6900 = (0xd63b0000 & ~ (0xcf940000 | ~ (0x5e5c69a5 | ~ 0x86deeac4))) | (0xcf940000 | ~ (0x5e5c69a5 | ~ 0x86deeac4)) & ~ 0xd63b0000;  /* 0x1008b6900 */
    /* 0x1008b690c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3630) = ((v8_6900 >> 0x0) > 0xe1fe0000 ? 1 : 0);  /* 0x1008b6924 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x351c)) + ((v8_6900 >> 0x0) > 0xe1fe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b6938 */
    *(uint64_t *)(frame + 0x3800) = 0x0;  /* 0x1008b6944 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xacd0000 + 0x36c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b6954 */
    uint64_t t_6960 = sub_1006a51d8(0xb7670000, t_57fc, t_6058, 0x0, 0x0, 0x207b4);  /* 0x1008b6960 */
    _objc_retainAutoreleasedReturnValue(t_6960);  /* 0x1008b6968 */
L_1008b696c:;
    uint64_t t_6974 = sub_100720050(0xb7670000, t_57fc, t_6058, 0x0, 0x0, 0x207b4);  /* 0x1008b6974 */
    *(uint64_t *)(frame + 0x30f0) = t_6974;  /* 0x1008b6978 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xacd0000 + 0x2fb0)) + t_6974));  /* unresolved indirect jump */  /* 0x1008b6988 */
    uint64_t t_6990 = sub_1005c035c(0, t_57fc, t_6058, 0x0, 0x0, 0x207b4);  /* 0x1008b6990 */
    uint64_t v10_69e0 = (0x49430000 & ~ 0x20771cb8) | (0x20771cb8 & ~ 0x49430000) ^ (0x49430000 & ~ 0xe8947a27) | (0xe8947a27 & ~ 0x49430000) | ~ (0x20771cb8 | ~ 0xe8947a27);  /* 0x1008b69e0 */
    *(uint64_t *)(frame + 0x2ff0) = ((0x59170000 | ~ v10_69e0) & ~ 0x26680000 >= 0x49e30000 ? 1 : 0);  /* 0x1008b6a0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xacd0000 + 0x2eb0)) + ((0x59170000 | ~ v10_69e0) & ~ 0x26680000 >= 0x49e30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b6a1c */
    _objc_retain(*(uint64_t *)(0xad020000 + 0x130));  /* 0x1008b6a24 */
    uint64_t v9_6a50 = (0x13bac0c0 & ~ 0x4d595bb3 - 0x13bac0c0 + 0x5ee39b73) & ~ 0xb7670000 * (0xb7670000 & ~ (0x13bac0c0 & ~ 0x4d595bb3 - 0x13bac0c0 + 0x5ee39b73));  /* 0x1008b6a50 */
    uint64_t v8_6a5c = (0x13bac0c0 & ~ 0x4d595bb3 - 0x13bac0c0 + 0x5ee39b73) | 0xb7670000 madd (0x13bac0c0 & ~ 0x4d595bb3 - 0x13bac0c0 + 0x5ee39b73) & 0xb7670000;  /* 0x1008b6a5c */
    _objc_retain(frame + 0x2c);  /* 0x1008b6a84 */
    *(uint64_t *)(frame + 0x3f70) = ((v8_6a5c * 0xce8e0000) > 0xa88c0000 ? 1 : 0);  /* 0x1008b6a88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3e5c)) + ((v8_6a5c * 0xce8e0000) > 0xa88c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b6a98 */
    *(uint64_t *)(frame + 0x3f50) = ((0x31e60000 | ~ (0xf4edcd4d | ~ 0x8d852cbf)) - 0x7a0e0000 - 0xda950000 madd 0x805c0000 < 0xbd320000 ? 1 : 0);  /* 0x1008b6b14 */
    uint64_t v8_6b20 = *(uint64_t *)((*(uint64_t *)(frame + 0x3e3c)) + ((0x31e60000 | ~ (0xf4edcd4d | ~ 0x8d852cbf)) - 0x7a0e0000 - 0xda950000 madd 0x805c0000 < 0xbd320000 ? 1 : 0));  /* 0x1008b6b20 */
    goto *(v8_6b20);  /* unresolved indirect jump */  /* 0x1008b6b2c */
    _objc_sync_enter(frame + 0x2c, t_57fc, t_6058);  /* 0x1008b6b34 */
    _objc_sync_enter(frame + 0x2c, t_57fc, t_6058);  /* 0x1008b6b70 */
    *(uint64_t *)(frame + 0x3f40) = ((0x7bef5160 | ~ 0x507a0000) & ~ 0x7ee80000 != 0x744a0000 ? 1 : 0);  /* 0x1008b6b78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3e2c)) + ((0x7bef5160 | ~ 0x507a0000) & ~ 0x7ee80000 != 0x744a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b6b88 */
    /* 0x1008b6bd4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f20) = 0x0;  /* 0x1008b6bec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3e0c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b6bfc */
    uint64_t t_6c04 = (uint64_t)_objc_retain(frame + 0x2c);  /* 0x1008b6c04 */
    uint64_t t_6c08 = (uint64_t)_objc_sync_enter(t_6c04, t_57fc, t_6058);  /* 0x1008b6c08 */
    uint64_t t_6c10 = (uint64_t)_objc_sync_exit(frame + 0x2c, t_57fc, t_6058);  /* 0x1008b6c10 */
    _objc_release(frame + 0x2c);  /* 0x1008b6c18 */
    _objc_retain(frame + 0x2c);  /* 0x1008b6c64 */
    _objc_sync_enter(0, t_57fc, t_6058);  /* 0x1008b6c68 */
    uint64_t t_6c7c = (uint64_t)_objc_sync_exit(frame + 0x2c, t_57fc, t_6058);  /* 0x1008b6c7c */
    _objc_release(frame + 0x2c);  /* 0x1008b6c84 */
    *(uint64_t *)(frame + 0x3f10) = ((0xfe1b0000 & ~ 0x8e7b0000 - 0x16e7b0000) < 0xf8c20000 ? 1 : 0);  /* 0x1008b6c88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3dfc)) + ((0xfe1b0000 & ~ 0x8e7b0000 - 0x16e7b0000) < 0xf8c20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b6c98 */
    *(uint64_t *)(frame + 0x3f00) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x6c)) + 0x8)) + 0x18);  /* 0x1008b6c9c */
    uint64_t v8_6ca4 = *(uint64_t *)((*(uint64_t *)(frame + 0x3dec)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x6c)) + 0x8)) + 0x18));  /* 0x1008b6ca4 */
    goto *(v8_6ca4);  /* unresolved indirect jump */  /* 0x1008b6cb4 */
    _os_unfair_lock_lock(0x10207b000, t_57fc, t_6058);  /* 0x1008b6cc0 */
    *(uint64_t *)(frame + 0x3ee0) = 0x1;  /* 0x1008b6d4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3dcc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b6d64 */
    _objc_release(0x8e7b0000);  /* 0x1008b6d6c */
    _objc_release(((0xfe1b0000 & ~ 0x8e7b0000 - 0x16e7b0000) < 0xf8c20000 ? 1 : 0));  /* 0x1008b6d74 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008b6db0;  /* 0x1008b6d8c */
L_1008b6d90:;
    return 0;  /* 0x1008b6dac */
L_1008b6db0:;
    ___stack_chk_fail(0, t_57fc, t_6058);  /* 0x1008b6db0 */
    uint64_t v8_6dfc = (0x68fbf510 & ~ 0x802a0000) << 0x0 - 0xe8d1f510 & ~ 0x4dcb0000 << 0x0 - (0x68fbf510 & ~ 0x802a0000) << 0x0 - 0xe8d1f510 ^ 0x4dcb0000;  /* 0x1008b6dfc */
    *(uint64_t *)(frame + 0x3930) = ((v8_6dfc & ~ (v8_6dfc ^ 0xc83d0000)) < 0x86790000 ? 1 : 0);  /* 0x1008b6e20 */
    /* 0x1008b6e60: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3920) = ((0xd3800f92 / 0x326d189e) & 0xf1560000 + 0xb4df0000 >> 0x0 != 0x49f70000 ? 1 : 0);  /* 0x1008b6e70 */
    uint64_t v14_6e78 = *(uint64_t *)((*(uint64_t *)(frame + 0x380c)) + ((0xd3800f92 / 0x326d189e) & 0xf1560000 + 0xb4df0000 >> 0x0 != 0x49f70000 ? 1 : 0));  /* 0x1008b6e78 */
    goto *(v14_6e78);  /* unresolved indirect jump */  /* 0x1008b6e80 */
    id r_6e90 = [0xca030000 objectForKeyedSubscript:frame + 0x2c];  /* 0x1008b6e90 */
    uint64_t t_6e98 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6e90);  /* 0x1008b6e98 */
    *(uint64_t *)(frame + 0x64) = t_6e98;  /* 0x1008b6e9c */
    uint64_t v8_6ef4 = (0x4d4f0000 & ~ 0xffffffff79a8ab21) | (0xffffffff79a8ab21 & ~ 0x4d4f0000) ^ 0x40ef0000 | ~ (0xffffffff79a8ab21 | ~ 0xda00000);  /* 0x1008b6ef4 */
    *(uint64_t *)(frame + 0x3900) = ((v8_6ef4 + 0x24590000) + (v8_6ef4 + 0x24590000) & 0x24b70000 - 0x24b70000 > 0x5b720000 ? 1 : 0);  /* 0x1008b6f28 */
    uint64_t v8_6f30 = *(uint64_t *)((*(uint64_t *)(frame + 0x37ec)) + ((v8_6ef4 + 0x24590000) + (v8_6ef4 + 0x24590000) & 0x24b70000 - 0x24b70000 > 0x5b720000 ? 1 : 0));  /* 0x1008b6f30 */
    goto *(v8_6f30);  /* unresolved indirect jump */  /* 0x1008b6f3c */
    _objc_release(frame + 0x2c);  /* 0x1008b6f44 */
    _objc_release(frame + 0x2c);  /* 0x1008b6fac */
    *(uint64_t *)(frame + 0x38f0) = 0x1;  /* 0x1008b6fb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x37dc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b6fc0 */
    *(uint64_t *)(frame + 0x38d0) = ((0x180000 & ~ 0x90010000 - 0x90310000) * 0x10670000 == 0x650d0000 ? 1 : 0);  /* 0x1008b7028 */
    *(uint64_t *)(frame + 0x38c0) = 0x1;  /* 0x1008b7078 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x37ac)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b7088 */
    *(uint64_t *)(frame + 0x1820) = frame + 0x2c;  /* 0x1008b708c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170c)) + frame + 0x2c));  /* unresolved indirect jump */  /* 0x1008b70a8 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1008b70b0 */
    _objc_release(*(uint64_t *)(frame + 0x3c));  /* 0x1008b70b8 */
    _objc_release(*(uint64_t *)(frame + 0x54));  /* 0x1008b70c0 */
    _objc_release(*(uint64_t *)(frame + 0x34));  /* 0x1008b70c8 */
    _objc_release(frame + 0x2c);  /* 0x1008b70d0 */
    _objc_release(a1);  /* 0x1008b70d8 */
    *(uint64_t *)(frame + 0x1550) = ((0x782a156ca9f21a4 & ~ 0xc69c0000) - (0xc69c0000 & ~ 0x782a156ca9f21a4) | 0x518c0000 + 0x9dc10000 > 0xfb710000 ? 1 : 0);  /* 0x1008b7158 */
    *(uint64_t *)(frame + 0x1540) = ((0x5650000 | ~ 0xb90000 + 0x73de0000) > 0xa2560000 ? 1 : 0);  /* 0x1008b7198 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x142c)) + ((0x5650000 | ~ 0xb90000 + 0x73de0000) > 0xa2560000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b71a8 */
    /* 0x1008b71f0: umull x10, w10, w11 */
    uint64_t v10_7228 = (0xb7910000 & ~ 0x11bc3d902858f137) | (0x11bc3d902858f137 & ~ 0xb7910000) ^ 0x76090000 | ~ (0x11bc3d902858f137 | ~ 0xc1980000);  /* 0x1008b7228 */
    *(uint64_t *)(frame + 0x1520) = ((v10_7228 | 0xec0000) & ~ (v10_7228 ^ 0xec0000) < 0x788b0000 ? 1 : 0);  /* 0x1008b7250 */
    *(uint64_t *)(frame + 0x1510) = 0x0;  /* 0x1008b728c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x13fc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b729c */
    uint64_t v8_72dc = (0x59aeeb9c / 0xb0278b74) + 0x95990000 & 0xc0040000 + 0x72800000 - (0x59aeeb9c / 0xb0278b74) + 0x95990000 & 0xc0040000 & 0x72800000;  /* 0x1008b72dc */
    *(uint64_t *)(frame + 0x1770) = (v8_72dc > 0xf2c40000 ? 1 : 0);  /* 0x1008b72f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x165c)) + (v8_72dc > 0xf2c40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7300 */
    uint64_t t_730c = sub_1001b04a0(*(uint64_t *)((*(uint64_t *)(frame + 0x165c)) + (v8_72dc > 0xf2c40000 ? 1 : 0)) + 0x1018dd000, 0x0, frame + 0x2c, 0x0, 0x0, 0x207b4);  /* 0x1008b730c */
    _objc_retainAutoreleasedReturnValue(t_730c);  /* 0x1008b7314 */
    goto L_1008b696c;  /* 0x1008b7318 */
L_1008b731c:;
    goto L_1008b5018;  /* 0x1008b731c */
L_1008b7320:;
    /* 0x1008b7350: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x1140) = ((0x7a4b90f8 & ~ 0x58700000 - 0x9c8721f0) < 0x5f220000 ? 1 : 0);  /* 0x1008b738c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x102c)) + ((0x7a4b90f8 & ~ 0x58700000 - 0x9c8721f0) < 0x5f220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b739c */
    /* 0x1008b73bc: umull x11, w11, w12 */
    uint64_t v12_73d0 = (*(uint64_t *)((*(uint64_t *)(frame + 0x102c)) + ((0x7a4b90f8 & ~ 0x58700000 - 0x9c8721f0) < 0x5f220000 ? 1 : 0))) & ~ (frame + 0x2c) + 0x0 - 0xf4728fc1 - 0xee4e0000;  /* 0x1008b73d0 */
    uint64_t v13_73d4 = (frame + 0x2c) + 0x0 - 0xf4728fc1 - 0xee4e0000 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x102c)) + ((0x7a4b90f8 & ~ 0x58700000 - 0x9c8721f0) < 0x5f220000 ? 1 : 0)));  /* 0x1008b73d4 */
    uint64_t v13_73dc = (frame + 0x2c) + 0x0 - 0xf4728fc1 - 0xee4e0000 & (*(uint64_t *)((*(uint64_t *)(frame + 0x102c)) + ((0x7a4b90f8 & ~ 0x58700000 - 0x9c8721f0) < 0x5f220000 ? 1 : 0)));  /* 0x1008b73dc */
    uint64_t v11_73e0 = (frame + 0x2c) + 0x0 - 0xf4728fc1 - 0xee4e0000 | (*(uint64_t *)((*(uint64_t *)(frame + 0x102c)) + ((0x7a4b90f8 & ~ 0x58700000 - 0x9c8721f0) < 0x5f220000 ? 1 : 0)));  /* 0x1008b73e0 */
    *(uint64_t *)(frame + 0x2c40) = ((v11_73e0 madd v13_73dc) == 0x85320000 ? 1 : 0);  /* 0x1008b73f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2b2c)) + ((v11_73e0 madd v13_73dc) == 0x85320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7408 */
    id r_7420 = [0 date:frame + 0x2c];  /* 0x1008b7420 */
    uint64_t t_7428 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7420);  /* 0x1008b7428 */
    /* 0x1008b7474: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2c20) = 0x0;  /* 0x1008b748c */
    *(uint64_t *)(frame + 0x2c10) = 0x1;  /* 0x1008b74f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2afc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b7500 */
    *(uint64_t *)(frame + 0x2be0) = 0x1;  /* 0x1008b756c */
    /* 0x1008b75b0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2bd0) = ((0xe8a10000 | ~ 0xdbaf34228c8ddd5e + 0xdbaf34228c8ddd5e) madd 0x83bb0000 > 0x6bfb0000 ? 1 : 0);  /* 0x1008b75cc */
    uint64_t v14_75d4 = *(uint64_t *)((*(uint64_t *)(frame + 0x2abc)) + ((0xe8a10000 | ~ 0xdbaf34228c8ddd5e + 0xdbaf34228c8ddd5e) madd 0x83bb0000 > 0x6bfb0000 ? 1 : 0));  /* 0x1008b75d4 */
    goto *(v14_75d4);  /* unresolved indirect jump */  /* 0x1008b75dc */
    [t_7428 timeIntervalSince1970:frame + 0x2c];  /* 0x1008b75e4 */
    *(uint64_t *)(frame + 0x2bc0) = 0;  /* 0x1008b75e8 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x2aac)));  /* unresolved indirect jump */  /* 0x1008b75f8 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b75fc */
    uint64_t v12_764c = (0x81500344 | ~ (0xc9d48374 | ~ 0xb5511fc6)) & 0xce3c0000 & ~ 0xb8a0000 * (0xb8a0000 & ~ (0x81500344 | ~ (0xc9d48374 | ~ 0xb5511fc6)) & 0xce3c0000);  /* 0x1008b764c */
    uint64_t v10_7658 = (0x81500344 | ~ (0xc9d48374 | ~ 0xb5511fc6)) & 0xce3c0000 | 0xb8a0000 madd (0x81500344 | ~ (0xc9d48374 | ~ 0xb5511fc6)) & 0xce3c0000 & 0xb8a0000;  /* 0x1008b7658 */
    *(uint64_t *)(frame + 0x2410) = ((v10_7658 | 0xe95e0000) > 0xbc720000 ? 1 : 0);  /* 0x1008b7678 */
    /* 0x1008b76a8: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x2400) = ((0xffffffffa09279bd ubfx 0x0) & ~ 0x5c940000 - (0x5c940000 & ~ (0xffffffffa09279bd ubfx 0x0)) < 0x3edb0000 ? 1 : 0);  /* 0x1008b76d0 */
    uint64_t v14_76dc = *(uint64_t *)((*(uint64_t *)(frame + 0x22ec)) + ((0xffffffffa09279bd ubfx 0x0) & ~ 0x5c940000 - (0x5c940000 & ~ (0xffffffffa09279bd ubfx 0x0)) < 0x3edb0000 ? 1 : 0));  /* 0x1008b76dc */
    goto *(v14_76dc);  /* unresolved indirect jump */  /* 0x1008b76e4 */
    _objc_retain(0);  /* 0x1008b76e8 */
    uint64_t v8_771c = (0x1018dd000 & ~ (0xffff5d2f & ~ 0xff4d5d2f) & ~ 0xfa2a0000 - (0xfa2a0000 & ~ (0xffff5d2f & ~ 0xff4d5d2f))) | (0xffff5d2f & ~ 0xff4d5d2f) & ~ 0xfa2a0000 - (0xfa2a0000 & ~ (0xffff5d2f & ~ 0xff4d5d2f)) & ~ 0x1018dd000;  /* 0x1008b771c */
    _objc_retain(0);  /* 0x1008b773c */
    *(uint64_t *)(frame + 0x2ee0) = ((v8_771c & ~ (frame + 0x2c)) - (frame + 0x2c) & ~ v8_771c == 0x2f180000 ? 1 : 0);  /* 0x1008b7740 */
    uint64_t v8_7748 = *(uint64_t *)((*(uint64_t *)(t_7428 + 0x2da0)) + ((v8_771c & ~ (frame + 0x2c)) - (frame + 0x2c) & ~ v8_771c == 0x2f180000 ? 1 : 0));  /* 0x1008b7748 */
    goto *(v8_7748);  /* unresolved indirect jump */  /* 0x1008b7750 */
    uint64_t t_7758 = sub_1008cec94(0, @selector(timeIntervalSince1970), frame + 0x2c, 0x0, 0x0, 0x207b4);  /* 0x1008b7758 */
    uint64_t t_7760 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7758);  /* 0x1008b7760 */
    *(uint64_t *)(frame + 0x2ec0) = 0x0;  /* 0x1008b77c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2dac)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b77e8 */
    uint64_t v10_7820 = (0x954c7acf / 0x9234073c) + 0x87dd0000 & 0xd8f80000 & ~ 0x37170000 * (0x37170000 & ~ (0x954c7acf / 0x9234073c) + 0x87dd0000 & 0xd8f80000);  /* 0x1008b7820 */
    uint64_t v9_782c = (0x954c7acf / 0x9234073c) + 0x87dd0000 & 0xd8f80000 | 0x37170000 madd (0x954c7acf / 0x9234073c) + 0x87dd0000 & 0xd8f80000 & 0x37170000;  /* 0x1008b782c */
    *(uint64_t *)(frame + 0x2eb0) = (v9_782c < 0xd4180000 ? 1 : 0);  /* 0x1008b7840 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d9c)) + (v9_782c < 0xd4180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7850 */
    *(uint64_t *)(frame + 0x2e90) = (t_7760 == 0x0 ? 1 : 0);  /* 0x1008b785c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d7c)) + (t_7760 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b786c */
    *(uint64_t *)(frame + 0x2df0) = ((0xdbfae6af & ~ (0x5820e02b & ~ 0x83dac684)) madd 0x678f0000 | 0x24a00000 == 0x838d0000 ? 1 : 0);  /* 0x1008b78d0 */
    uint64_t v14_7908 = (0x91984ac & ~ 0x992ce61) | (0x992ce61 & ~ 0x91984ac) + 0x81790000 - (0x81790000 & (0x91984ac & ~ 0x992ce61) | (0x992ce61 & ~ 0x91984ac));  /* 0x1008b7908 */
    *(uint64_t *)(frame + 0x2de0) = ((v14_7908 & 0x85f30000) | ~ (v14_7908 | ~ 0x85f30000) & 0xea4b0000 == 0xbf6d0000 ? 1 : 0);  /* 0x1008b7928 */
    uint64_t v14_7930 = *(uint64_t *)((*(uint64_t *)(frame + 0x2ccc)) + ((v14_7908 & 0x85f30000) | ~ (v14_7908 | ~ 0x85f30000) & 0xea4b0000 == 0xbf6d0000 ? 1 : 0));  /* 0x1008b7930 */
    goto *(v14_7930);  /* unresolved indirect jump */  /* 0x1008b7938 */
    uint64_t t_793c = sub_100238df0(t_7760, @selector(timeIntervalSince1970), frame + 0x2c, 0x0, 0x0, 0x207b4);  /* 0x1008b793c */
    _objc_retainAutoreleasedReturnValue(t_793c);  /* 0x1008b7944 */
    uint64_t v11_79ac = (0x9b690000 | ~ (0xbfff1a3f | ~ 0x24960000)) + 0xe6430000 - (0x9b690000 | ~ (0xbfff1a3f | ~ 0x24960000)) & 0xe6430000 | 0xe5de0000;  /* 0x1008b79ac */
    *(uint64_t *)(frame + 0x2dd0) = (v11_79ac > 0x5cc20000 ? 1 : 0);  /* 0x1008b79c0 */
    uint64_t v15_7a08 = (0x12e0000 & ~ (0x2040fbaabfa74cb1 & ~ 0xf83a0000) - (0xf83a0000 & ~ 0x2040fbaabfa74cb1)) | (0x2040fbaabfa74cb1 & ~ 0xf83a0000) - (0xf83a0000 & ~ 0x2040fbaabfa74cb1) & ~ 0x12e0000;  /* 0x1008b7a08 */
    uint64_t v15_7a18 = (v15_7a08 ^ (0x12e0000 & ~ 0xd1f90000) | (0xd1f90000 & ~ 0x12e0000)) | ~ (0x2040fbaabfa74cb1 & ~ 0xf83a0000) - (0xf83a0000 & ~ 0x2040fbaabfa74cb1) | ~ 0xd1f90000;  /* 0x1008b7a18 */
    *(uint64_t *)(frame + 0x2dc0) = ((v15_7a18 * 0x7a7d0000) < 0x905e0000 ? 1 : 0);  /* 0x1008b7a28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2cac)) + ((v15_7a18 * 0x7a7d0000) < 0x905e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7a38 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x1008b7a44 */
    id r_7a48 = [0 mutableCopy:0x12e0000 & ~ 0xd1f90000];  /* 0x1008b7a48 */
    *(uint64_t *)(frame + 0x2d80) = 0x1;  /* 0x1008b7aa8 */
    /* 0x1008b7ae4: umull x14, w14, w11 */
    uint64_t v14_7af4 = (0xdb84f96a | ~ 0x50ebda06 + 0x50ebda06) + 0x0 >> 0x0 >> 0x0 & ~ 0xfa5e0000 - (0xfa5e0000 & ~ (0xdb84f96a | ~ 0x50ebda06 + 0x50ebda06) + 0x0 >> 0x0 >> 0x0);  /* 0x1008b7af4 */
    /* 0x1008b7afc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2d70) = ((v14_7af4 >> 0x0) >> 0x0 < 0x74900000 ? 1 : 0);  /* 0x1008b7b0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2c5c)) + ((v14_7af4 >> 0x0) >> 0x0 < 0x74900000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7b1c */
    [r_7a48 count:0x12e0000 & ~ 0xd1f90000];  /* 0x1008b7b24 */
    *(uint64_t *)(frame + 0x2d60) = ((0x81460000 | ~ 0xfffffffff7da96de + 0xfffffffff7da96de) + 0x0 + 0xe5140000 > 0xeb760000 ? 1 : 0);  /* 0x1008b7b98 */
    uint64_t v10_7ba0 = *(uint64_t *)((*(uint64_t *)(frame + 0x2c4c)) + ((0x81460000 | ~ 0xfffffffff7da96de + 0xfffffffff7da96de) + 0x0 + 0xe5140000 > 0xeb760000 ? 1 : 0));  /* 0x1008b7ba0 */
    goto *(v10_7ba0);  /* unresolved indirect jump */  /* 0x1008b7ba8 */
    uint64_t v10_7bf8 = (0x9c2f69b008fd4e8 & ~ 0x49f60000) << 0x0 - 0x9c2f69b4979d4e8 & 0x7a560000 & ~ 0x84650000 - (0x84650000 & ~ (0x9c2f69b008fd4e8 & ~ 0x49f60000) << 0x0 - 0x9c2f69b4979d4e8 & 0x7a560000);  /* 0x1008b7bf8 */
    *(uint64_t *)(frame + 0x2d50) = (v10_7bf8 < 0xb3520000 ? 1 : 0);  /* 0x1008b7c0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2c3c)) + (v10_7bf8 < 0xb3520000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7c1c */
    *(uint64_t *)(frame + 0x2d30) = (0 == 0x0 ? 1 : 0);  /* 0x1008b7c28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2c1c)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7c38 */
    uint64_t v10_7c90 = (0xac4f0000 & ~ 0xffffffffd07af1e2) | (0xffffffffd07af1e2 & ~ 0xac4f0000) ^ 0xf420000 | ~ (0xffffffffd07af1e2 | ~ 0x931c0000);  /* 0x1008b7c90 */
    *(uint64_t *)(frame + 0x2c80) = ((0x183c0000 & ~ (v10_7c90 & ~ 0x30bd0000)) + (0x183c0000 | ~ (v10_7c90 & ~ 0x30bd0000)) == 0xcde10000 ? 1 : 0);  /* 0x1008b7cc8 */
    uint64_t v10_7cd0 = *(uint64_t *)((*(uint64_t *)(frame + 0x2b6c)) + ((0x183c0000 & ~ (v10_7c90 & ~ 0x30bd0000)) + (0x183c0000 | ~ (v10_7c90 & ~ 0x30bd0000)) == 0xcde10000 ? 1 : 0));  /* 0x1008b7cd0 */
    goto *(v10_7cd0);  /* unresolved indirect jump */  /* 0x1008b7cd8 */
    *(uint64_t *)(frame + 0x2e80) = ((0x82a10000 & ~ 0x54a6db0) | (0x54a6db0 & ~ 0x82a10000) != 0x138d0000 ? 1 : 0);  /* 0x1008b7d24 */
    uint64_t v8_7d2c = *(uint64_t *)((*(uint64_t *)(frame + 0x2d6c)) + ((0x82a10000 & ~ 0x54a6db0) | (0x54a6db0 & ~ 0x82a10000) != 0x138d0000 ? 1 : 0));  /* 0x1008b7d2c */
    goto *(v8_7d2c);  /* unresolved indirect jump */  /* 0x1008b7d34 */
    _objc_release(0);  /* 0x1008b7d3c */
    _objc_release(0);  /* 0x1008b7d44 */
    *(uint64_t *)(frame + 0x2e70) = 0x0;  /* 0x1008b7d4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d5c)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b7d5c */
    *(uint64_t *)(frame + 0x2e50) = ((0x36bd0000 | ~ (0x5691f164 / 0x1e20e026) + 0x87ce0000 | ~ 0xf24a0000) == 0x5f0e0000 ? 1 : 0);  /* 0x1008b7db0 */
    /* 0x1008b7de0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x2e40) = ((0x56665178 / 0xa4c232e6) + 0x27650000 >> 0x0 == 0x8d40000 ? 1 : 0);  /* 0x1008b7df0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d2c)) + ((0x56665178 / 0xa4c232e6) + 0x27650000 >> 0x0 == 0x8d40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b7e00 */
    /* 0x1008b7e34: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1350) = ((0xbe46196b / 0xa8d2b75a) + 0xe4800000 >> 0x0 + 0x56890000 > 0xa3800000 ? 1 : 0);  /* 0x1008b7e58 */
    uint64_t v9_7e60 = *(uint64_t *)((*(uint64_t *)(frame + 0x123c)) + ((0xbe46196b / 0xa8d2b75a) + 0xe4800000 >> 0x0 + 0x56890000 > 0xa3800000 ? 1 : 0));  /* 0x1008b7e60 */
    goto *(v9_7e60);  /* unresolved indirect jump */  /* 0x1008b7e68 */
    *(uint64_t *)(frame + 0x13c0) = 0;  /* 0x1008b7e7c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x12ac)));  /* unresolved indirect jump */  /* 0x1008b7e90 */
    _objc_release(r_7a48);  /* 0x1008b7e98 */
    _objc_release(0x8e7b0000);  /* 0x1008b7ea0 */
    _objc_release(t_7760);  /* 0x1008b7ea8 */
    _objc_release(0);  /* 0x1008b7eb0 */
    _objc_release(r_7a48);  /* 0x1008b7f00 */
    _objc_release(0x8e7b0000);  /* 0x1008b7f08 */
    _objc_release(t_7760);  /* 0x1008b7f10 */
    _objc_release(0);  /* 0x1008b7f18 */
    *(uint64_t *)(frame + 0x13b0) = 0x1;  /* 0x1008b7f1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x129c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b7f2c */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b7f3c */
    goto L_1008b3d8c;  /* 0x1008b7f40 */
L_1008b7f44:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b7f4c */
    *(uint64_t *)(frame + 0x2cd0) = ((0x29f70000 | ~ 0x3c100000 + 0x3c100000) + 0x0 > 0xf1770000 ? 1 : 0);  /* 0x1008b7fb8 */
    uint64_t v15_8018 = (0x35310000 & ~ 0xc6120b2900000000) | (0xc6120b2900000000 & ~ 0x35310000) ^ (0x35310000 & ~ 0xb7240000) | (0xb7240000 & ~ 0x35310000);  /* 0x1008b8018 */
    *(uint64_t *)(frame + 0x2cc0) = ((v15_8018 | ~ (0xc6120b2900000000 | ~ 0xb7240000)) < 0x8f9c0000 ? 1 : 0);  /* 0x1008b802c */
    uint64_t v15_8038 = *(uint64_t *)((*(uint64_t *)(frame + 0x2bac)) + ((v15_8018 | ~ (0xc6120b2900000000 | ~ 0xb7240000)) < 0x8f9c0000 ? 1 : 0));  /* 0x1008b8038 */
    goto *(v15_8038);  /* unresolved indirect jump */  /* 0x1008b8040 */
    /* 0x1008b80a4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3160) = 0x1;  /* 0x1008b80bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x304c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b80cc */
    uint64_t v14_8148 = (0x8250000 & ~ 0x185d8) | (0x185d8 & ~ 0x8250000) ^ 0x61f30000 | ~ (0x185d8 | ~ 0x69d60000) | ~ 0xa2990000 * (0x8250000 & ~ 0x185d8) | (0x185d8 & ~ 0x8250000) ^ 0x61f30000 | ~ (0x185d8 | ~ 0x69d60000) & ~ 0xa2990000;  /* 0x1008b8148 */
    uint64_t v12_8154 = (0x8250000 & ~ 0x185d8) | (0x185d8 & ~ 0x8250000) ^ 0x61f30000 | ~ (0x185d8 | ~ 0x69d60000) | 0xa2990000 madd (0x8250000 & ~ 0x185d8) | (0x185d8 & ~ 0x8250000) ^ 0x61f30000 | ~ (0x185d8 | ~ 0x69d60000) & 0xa2990000;  /* 0x1008b8154 */
    /* 0x1008b8160: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x3140) = ((v12_8154 >> 0x0) > 0xff7d0000 ? 1 : 0);  /* 0x1008b8178 */
    *(uint64_t *)(frame + 0x3130) = ((0x4fc3c5d25b24a67e & ~ 0x30fd0000 - 0x9f878ba4c6fe4cfc) - 0x17270000 & ~ 0xe8dc0000 > 0x5f8d0000 ? 1 : 0);  /* 0x1008b81d4 */
    uint64_t v15_81dc = *(uint64_t *)((*(uint64_t *)(frame + 0x301c)) + ((0x4fc3c5d25b24a67e & ~ 0x30fd0000 - 0x9f878ba4c6fe4cfc) - 0x17270000 & ~ 0xe8dc0000 > 0x5f8d0000 ? 1 : 0));  /* 0x1008b81dc */
    goto *(v15_81dc);  /* unresolved indirect jump */  /* 0x1008b81e4 */
    _objc_release(*(uint64_t *)(frame + 0x84));  /* 0x1008b81ec */
    _objc_release(0);  /* 0x1008b81f4 */
    uint64_t v8_825c = (0x65de0000 & ~ 0x8b3d919b) | (0x8b3d919b & ~ 0x65de0000) ^ 0x1050000 | ~ (0x8b3d919b | ~ 0x70fb0000) & 0xc9050000 * 0xe980000;  /* 0x1008b825c */
    *(uint64_t *)(frame + 0x1b50) = (v8_825c < 0xd600000 ? 1 : 0);  /* 0x1008b8270 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a3c)) + (v8_825c < 0xd600000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8280 */
    _objc_release(t_5670);  /* 0x1008b8288 */
    /* 0x1008b82a8: umull x8, w8, w9 */
    _objc_release(t_5670);  /* 0x1008b82dc */
    *(uint64_t *)(frame + 0x1b40) = 0x1;  /* 0x1008b82e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a2c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b82f0 */
    /* 0x1008b8338: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3eb0) = 0x1;  /* 0x1008b835c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d9c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b836c */
    _os_unfair_lock_unlock(0x10207b000, 0xb7240000 & ~ 0x35310000, 0x12e0000 & ~ 0xd1f90000);  /* 0x1008b8378 */
    _os_unfair_lock_unlock(0x10207b000, 0xb7240000 & ~ 0x35310000, 0x12e0000 & ~ 0xd1f90000);  /* 0x1008b83cc */
    *(uint64_t *)(frame + 0x3ea0) = 0x0;  /* 0x1008b83d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d8c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b83e0 */
    *(uint64_t *)(frame + 0x3e90) = 0x0;  /* 0x1008b83ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d7c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b840c */
    uint64_t v13_8450 = (0x44f3f2e3 | ~ 0x2c97b895 + 0x2c97b895) + 0x0 & ~ 0x44340000 * (0x44340000 & ~ (0x44f3f2e3 | ~ 0x2c97b895 + 0x2c97b895) + 0x0);  /* 0x1008b8450 */
    uint64_t v11_845c = (0x44f3f2e3 | ~ 0x2c97b895 + 0x2c97b895) + 0x0 | 0x44340000 madd (0x44f3f2e3 | ~ 0x2c97b895 + 0x2c97b895) + 0x0 & 0x44340000;  /* 0x1008b845c */
    /* 0x1008b847c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3e70) = ((v11_845c & ~ 0xb34c0000) - (0xb34c0000 & ~ v11_845c) >> 0x0 < 0x21e40000 ? 1 : 0);  /* 0x1008b8494 */
    uint64_t v11_849c = *(uint64_t *)((*(uint64_t *)(frame + 0x3d5c)) + ((v11_845c & ~ 0xb34c0000) - (0xb34c0000 & ~ v11_845c) >> 0x0 < 0x21e40000 ? 1 : 0));  /* 0x1008b849c */
    goto *(v11_849c);  /* unresolved indirect jump */  /* 0x1008b84a4 */
    /* 0x1008b84d4: umull x11, w11, w12 */
    uint64_t v12_84e8 = (0x19987735 / 0x9e5573ba) + (0x7b3a0000 & ~ (0x19987735 / 0x9e5573ba) ^ 0x7b3a0000 - 0x7b3a0000) >> 0x0 | ~ 0x2f580000 * (0x19987735 / 0x9e5573ba) + (0x7b3a0000 & ~ (0x19987735 / 0x9e5573ba) ^ 0x7b3a0000 - 0x7b3a0000) >> 0x0 & ~ 0x2f580000;  /* 0x1008b84e8 */
    uint64_t v11_84f4 = (0x19987735 / 0x9e5573ba) + (0x7b3a0000 & ~ (0x19987735 / 0x9e5573ba) ^ 0x7b3a0000 - 0x7b3a0000) >> 0x0 | 0x2f580000 madd (0x19987735 / 0x9e5573ba) + (0x7b3a0000 & ~ (0x19987735 / 0x9e5573ba) ^ 0x7b3a0000 - 0x7b3a0000) >> 0x0 & 0x2f580000;  /* 0x1008b84f4 */
    *(uint64_t *)(frame + 0x3e60) = (v11_84f4 != 0xe3390000 ? 1 : 0);  /* 0x1008b8510 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d4c)) + (v11_84f4 != 0xe3390000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8520 */
    /* 0x1008b855c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x3e40) = 0x0;  /* 0x1008b8574 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d2c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b8584 */
    /* 0x1008b85b0: umull x12, w12, w13 */
    /* 0x1008b85cc: ccmp x11, x8, #0, ne */
    *(uint64_t *)(frame + 0x3e30) = 0x0;  /* 0x1008b85d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d1c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b85e4 */
    *(uint64_t *)(frame + 0x3e20) = (a1 == 0x0 ? 1 : 0);  /* 0x1008b85e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d0c)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b85f8 */
    /* 0x1008b863c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3df0) = ((0xfea6a586 & ~ 0x8c390000) - (0x8c390000 & ~ 0xfea6a586) >> 0x0 + 0x47540000 < 0x545d0000 ? 1 : 0);  /* 0x1008b8660 */
    uint64_t v9_8668 = *(uint64_t *)((*(uint64_t *)(frame + 0x3cdc)) + ((0xfea6a586 & ~ 0x8c390000) - (0x8c390000 & ~ 0xfea6a586) >> 0x0 + 0x47540000 < 0x545d0000 ? 1 : 0));  /* 0x1008b8668 */
    goto *(v9_8668);  /* unresolved indirect jump */  /* 0x1008b8670 */
    /* 0x1008b86b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3de0) = ((0xe8f50000 | ~ 0x3b8f0bc67b2722c + 0x3b8f0bc67b2722c) + 0x0 >> 0x0 | 0x12e00000 < 0xc4b60000 ? 1 : 0);  /* 0x1008b86d4 */
    uint64_t v9_86dc = *(uint64_t *)((*(uint64_t *)(frame + 0x3ccc)) + ((0xe8f50000 | ~ 0x3b8f0bc67b2722c + 0x3b8f0bc67b2722c) + 0x0 >> 0x0 | 0x12e00000 < 0xc4b60000 ? 1 : 0));  /* 0x1008b86dc */
    goto *(v9_86dc);  /* unresolved indirect jump */  /* 0x1008b86e4 */
    uint64_t t_86f4 = sub_1001b04a0(0x1018dd000, 0x0, 0x12e0000 & ~ 0xd1f90000, 0x0, 0x0, 0x207b4);  /* 0x1008b86f4 */
    uint64_t t_86fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_86f4);  /* 0x1008b86fc */
    *(uint64_t *)(frame + 0x3dc0) = 0x1;  /* 0x1008b8780 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3cac)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b8790 */
    /* 0x1008b87cc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3c80) = 0x1;  /* 0x1008b87f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b6c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b880c */
    /* 0x1008b8824: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x3c70) = 0x1;  /* 0x1008b8844 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b5c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b8854 */
    /* 0x1008b886c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x3c70) = 0x1;  /* 0x1008b8890 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b5c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b88a0 */
    *(uint64_t *)(frame + 0x3c50) = (a1 == 0x0 ? 1 : 0);  /* 0x1008b88b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b3c)) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b88c0 */
    *(uint64_t *)(frame + 0x3c40) = 0x1;  /* 0x1008b8920 */
    uint64_t v14_8964 = ((0xd93b3288 | ~ 0xd1c60000) + 0x26500000 - (0x26500000 & ~ (0xd93b3288 | ~ 0xd1c60000)) & ~ 0x5a490000 == 0x9f590000 ? 1 : 0);  /* 0x1008b8964 */
    *(uint64_t *)(frame + 0x3c30) = v14_8964;  /* 0x1008b8968 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b1c)) + v14_8964));  /* unresolved indirect jump */  /* 0x1008b8978 */
    uint64_t t_8980 = sub_10062cba4(*(uint64_t *)(frame + 0x3c), 0x0, 0x12e0000 & ~ 0xd1f90000, 0x0, 0x0, 0x207b4);  /* 0x1008b8980 */
    uint64_t t_8988 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8980);  /* 0x1008b8988 */
    *(uint64_t *)(frame + 0x1c10) = 0x0;  /* 0x1008b8a08 */
    uint64_t v14_8a40 = (0x54210000 & ~ (0x63c70000 & ~ 0x307b9da2) | ~ 0x789e0000) | ~ (0x54210000 | ~ (0x63c70000 & ~ 0x307b9da2) | ~ 0x789e0000);  /* 0x1008b8a40 */
    *(uint64_t *)(frame + 0x1c00) = (v14_8a40 != 0x64020000 ? 1 : 0);  /* 0x1008b8a4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1aec)) + (v14_8a40 != 0x64020000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8a5c */
    /* 0x1008b8aa0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1be0) = ((0x1311d5f5709f47d0 & ~ 0x9c4e0000) | ~ (0x1311d5f5709f47d0 | ~ 0x9c4e0000) == 0x1dfc0000 ? 1 : 0);  /* 0x1008b8adc */
    uint64_t v10_8ae4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1acc)) + ((0x1311d5f5709f47d0 & ~ 0x9c4e0000) | ~ (0x1311d5f5709f47d0 | ~ 0x9c4e0000) == 0x1dfc0000 ? 1 : 0));  /* 0x1008b8ae4 */
    goto *(v10_8ae4);  /* unresolved indirect jump */  /* 0x1008b8aec */
    *(uint64_t *)(frame + 0xb4) = t_8988;  /* 0x1008b8af0 */
    uint64_t v8_8b28 = (0xb66bd2cc / 0x53e62de4) | 0xcfd80000 + (0xb66bd2cc / 0x53e62de4) | 0xcfd80000 ^ 0x79a50000 - (0xb66bd2cc / 0x53e62de4) | 0xcfd80000 & ~ 0x79a50000;  /* 0x1008b8b28 */
    *(uint64_t *)(frame + 0x1a20) = ((v8_8b28 & 0x4b40000) > 0xd5290000 ? 1 : 0);  /* 0x1008b8b4c */
    *(uint64_t *)(frame + 0x1a10) = 0x1;  /* 0x1008b8ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x18fc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b8bb4 */
    /* 0x1008b8bf8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x39e0) = ((0xf6906dfc / 0x4d8e0504) ^ 0xbe920000 >> 0x0 ^ 0xe8240000 > 0x7cd0000 ? 1 : 0);  /* 0x1008b8c1c */
    uint64_t v11_8c24 = *(uint64_t *)((*(uint64_t *)(frame + 0x38cc)) + ((0xf6906dfc / 0x4d8e0504) ^ 0xbe920000 >> 0x0 ^ 0xe8240000 > 0x7cd0000 ? 1 : 0));  /* 0x1008b8c24 */
    goto *(v11_8c24);  /* unresolved indirect jump */  /* 0x1008b8c2c */
    uint64_t v11_8c68 = (0x41c50000 & ~ 0x90c01505) | (0x90c01505 & ~ 0x41c50000) ^ (0x41c50000 & ~ 0x1aa50000) | (0x1aa50000 & ~ 0x41c50000) | ~ (0x90c01505 | ~ 0x1aa50000);  /* 0x1008b8c68 */
    *(uint64_t *)(frame + 0x39d0) = ((v11_8c68 ^ 0x76f60000) - 0x78db0000 > 0xfb3b0000 ? 1 : 0);  /* 0x1008b8c8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x38bc)) + ((v11_8c68 ^ 0x76f60000) - 0x78db0000 > 0xfb3b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8c9c */
    *(uint64_t *)(frame + 0x39b0) = 0;  /* 0x1008b8cb4 */
    uint64_t v15_8cf8 = (0x1cbc3c708 & ~ 0xc8340000 - 0x2cfbb8e10) + (0x1cbc3c708 & ~ 0xc8340000 - 0x2cfbb8e10) ^ 0xee1f0000 - (0x1cbc3c708 & ~ 0xc8340000 - 0x2cfbb8e10) & ~ 0xee1f0000;  /* 0x1008b8cf8 */
    *(uint64_t *)(frame + 0x39a0) = ((v15_8cf8 | 0xfa320000) == 0x15f30000 ? 1 : 0);  /* 0x1008b8d08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x388c)) + ((v15_8cf8 | 0xfa320000) == 0x15f30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8d18 */
    uint64_t t_8d24 = sub_1001b04a0(0x1018dd000, 0x0, 0x12e0000 & ~ 0xd1f90000, 0x0, 0x0, 0x207b4);  /* 0x1008b8d24 */
    uint64_t t_8d2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8d24);  /* 0x1008b8d2c */
    *(uint64_t *)(frame + 0x3990) = 0x1;  /* 0x1008b8d8c */
    /* 0x1008b8dc8: umull x14, w14, w12 */
    uint64_t v14_8dd8 = (0xae0bcab6 & ~ 0xab65532c) - (0xab65532c & ~ 0xae0bcab6) + 0x45070000 >> 0x0 + 0xe8fd0000 - (0xae0bcab6 & ~ 0xab65532c) - (0xab65532c & ~ 0xae0bcab6) + 0x45070000 >> 0x0 & 0xe8fd0000;  /* 0x1008b8dd8 */
    *(uint64_t *)(frame + 0x3980) = (v14_8dd8 > 0xaf720000 ? 1 : 0);  /* 0x1008b8de4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x386c)) + (v14_8dd8 > 0xaf720000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8df4 */
    uint64_t v9_8e54 = (0xd9fe0000 | ~ (0x5d38c1c | ~ 0x9654c3ab)) madd (0xd9fe0000 & ~ (0x5d38c1c | ~ 0x9654c3ab)) & ~ 0x3d640000 | ~ (0xd9fe0000 | ~ (0x5d38c1c | ~ 0x9654c3ab)) madd (0xd9fe0000 & ~ (0x5d38c1c | ~ 0x9654c3ab)) | ~ 0x3d640000;  /* 0x1008b8e54 */
    /* 0x1008b8e64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3960) = ((v9_8e54 >> 0x0) < 0x2d990000 ? 1 : 0);  /* 0x1008b8e7c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x384c)) + ((v9_8e54 >> 0x0) < 0x2d990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8e8c */
    _objc_release(t_86fc);  /* 0x1008b8e94 */
    _objc_release(t_86fc);  /* 0x1008b8ed4 */
    *(uint64_t *)(frame + 0x2b20) = 0x1;  /* 0x1008b8ed8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x29e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b8ee8 */
    *(uint64_t *)(frame + 0x2b00) = 0x0;  /* 0x1008b8f08 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x29c0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b8f1c */
    uint64_t v11_8f54 = (0x62050000 & ~ (0xd3e97abf / 0xa718280a) & ~ 0xe9ed0000 | ~ (0xd3e97abf / 0xa718280a) | ~ 0xe9ed0000) | (0xd3e97abf / 0xa718280a) & ~ 0xe9ed0000 | ~ (0xd3e97abf / 0xa718280a) | ~ 0xe9ed0000 & ~ 0x62050000;  /* 0x1008b8f54 */
    uint64_t v11_8f64 = (v11_8f54 ^ (0x62050000 & ~ 0xd0ec0000) | (0xd0ec0000 & ~ 0x62050000)) | ~ (0xd3e97abf / 0xa718280a) & ~ 0xe9ed0000 | ~ (0xd3e97abf / 0xa718280a) | ~ 0xe9ed0000 | ~ 0xd0ec0000;  /* 0x1008b8f64 */
    *(uint64_t *)(frame + 0x2af0) = ((v11_8f64 | 0xc4150000) < 0x54e10000 ? 1 : 0);  /* 0x1008b8f84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x29dc)) + ((v11_8f64 | 0xc4150000) < 0x54e10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b8f94 */
    uint64_t t_8fac = sub_1001b04a0(0x1018dd000, 0x0, 0x12e0000 & ~ 0xd1f90000, 0x0, 0x0, 0x207b4);  /* 0x1008b8fac */
    uint64_t t_8fb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8fac);  /* 0x1008b8fb4 */
    *(uint64_t *)(frame + 0x2ae0) = 0x1;  /* 0x1008b9048 */
    *(uint64_t *)(frame + 0x2ad0) = ((0x11da71c0e400000 | ~ 0xc8960000) + 0x14370000 == 0x633f0000 ? 1 : 0);  /* 0x1008b90a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x29bc)) + ((0x11da71c0e400000 | ~ 0xc8960000) + 0x14370000 == 0x633f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b90b0 */
    *(uint64_t *)(frame + 0x2ab0) = 0x1;  /* 0x1008b9104 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x299c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b9118 */
    *(uint64_t *)(frame + 0x1450) = ((0xa000000 & ~ (0xe0cb373d | ~ 0x43151d99)) + 0x3a440000 > 0xebd90000 ? 1 : 0);  /* 0x1008b9164 */
    uint64_t v8_9170 = *(uint64_t *)((*(uint64_t *)(frame + 0x133c)) + ((0xa000000 & ~ (0xe0cb373d | ~ 0x43151d99)) + 0x3a440000 > 0xebd90000 ? 1 : 0));  /* 0x1008b9170 */
    goto *(v8_9170);  /* unresolved indirect jump */  /* 0x1008b9178 */
    *(uint64_t *)(frame + 0xb4) = *(uint64_t *)(frame + 0x54);  /* 0x1008b917c */
    _objc_release(t_8988);  /* 0x1008b9184 */
    goto L_1008bc99c;  /* 0x1008b9188 */
L_1008b918c:;
    *(uint64_t *)(frame + 0x4c) = @selector(setObject:forKeyedSubscript:);  /* 0x1008b9194 */
    *(uint64_t *)(frame + 0x2a80) = ((0xb1068647 & ~ 0x115b3673) != 0xccc40000 ? 1 : 0);  /* 0x1008b91c8 */
    *(uint64_t *)(frame + 0x2a70) = 0x0;  /* 0x1008b9218 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x295c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b9228 */
    [0 setObject:t_8d2c forKeyedSubscript:t_8fb4];  /* 0x1008b9238 */
    uint64_t v8_92b0 = (0x5aa20000 & ~ (0x94ea0000 & ~ 0x50000000) | (0x50000000 & ~ 0x94ea0000) ^ 0xb46a0000 | ~ (0x50000000 | ~ 0x20800000)) | (0x94ea0000 & ~ 0x50000000) | (0x50000000 & ~ 0x94ea0000) ^ 0xb46a0000 | ~ (0x50000000 | ~ 0x20800000) & ~ 0x5aa20000;  /* 0x1008b92b0 */
    *(uint64_t *)(frame + 0x2a60) = ((v8_92b0 ^ 0x92d20000) < 0x9a730000 ? 1 : 0);  /* 0x1008b92d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x294c)) + ((v8_92b0 ^ 0x92d20000) < 0x9a730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b92e4 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008b92e8 */
    *(uint64_t *)(frame + 0x2340) = 0x0;  /* 0x1008b9300 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x222c)) + 0x8));  /* unresolved indirect jump */  /* 0x1008b9310 */
    _objc_release(t_86fc);  /* 0x1008b9318 */
    _objc_release(t_86fc);  /* 0x1008b9368 */
    *(uint64_t *)(frame + 0x1010) = 0x1;  /* 0x1008b936c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xefc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b937c */
    uint64_t t_9388 = sub_1001b04a0(0 + (*(uint64_t *)((*(uint64_t *)(frame + 0xefc)) + 0x1)), 0x0, t_8d2c, t_8fb4, 0x0, 0x207b4);  /* 0x1008b9388 */
    uint64_t t_9390 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9388);  /* 0x1008b9390 */
    /* 0x1008b93dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1cc0) = 0x0;  /* 0x1008b93f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1bac)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b9404 */
    /* 0x1008b9438: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1cb0) = ((0x1cef7774a5ad9000 | ~ 0x18940000) >> 0x0 != 0xc8cd0000 ? 1 : 0);  /* 0x1008b9450 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b9c)) + ((0x1cef7774a5ad9000 | ~ 0x18940000) >> 0x0 != 0xc8cd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b9460 */
    *(uint64_t *)(frame + 0xb4) = @selector(objectForKeyedSubscript:);  /* 0x1008b9470 */
    id r_9478 = [0x1 objectForKeyedSubscript:t_9390];  /* 0x1008b9478 */
    uint64_t t_9480 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9478);  /* 0x1008b9480 */
    uint64_t v11_94fc = ((0xe066b7b1 / 0x7dc54fca) | 0x67180000 madd (0xe066b7b1 / 0x7dc54fca) & 0x67180000 + 0xa2f50000 | 0x49010000 == 0x5b030000 ? 1 : 0);  /* 0x1008b94fc */
    *(uint64_t *)(frame + 0x1c90) = v11_94fc;  /* 0x1008b9500 */
    *(uint64_t *)(frame + 0x1c80) = ((0xe0e30000 & ~ 0xbd0390caffef9194) | (0xbd0390caffef9194 & ~ 0xe0e30000) + 0x31e90000 > 0x73750000 ? 1 : 0);  /* 0x1008b9554 */
    uint64_t v14_955c = *(uint64_t *)((*(uint64_t *)(frame + 0x1b6c)) + ((0xe0e30000 & ~ 0xbd0390caffef9194) | (0xbd0390caffef9194 & ~ 0xe0e30000) + 0x31e90000 > 0x73750000 ? 1 : 0));  /* 0x1008b955c */
    goto *(v14_955c);  /* unresolved indirect jump */  /* 0x1008b9564 */
    uint64_t t_956c = sub_10062cba4(t_9480, @selector(objectForKeyedSubscript:), t_9390, t_8fb4, 0x0, 0x207b4);  /* 0x1008b956c */
    uint64_t t_9574 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_956c);  /* 0x1008b9574 */
    *(uint64_t *)(frame + 0x1c60) = ((0x3355561feae00000 | ~ 0xba690000) & ~ (0x3355561feae00000 & ~ 0xba690000) * 0x212b0000 != 0x29090000 ? 1 : 0);  /* 0x1008b9600 */
    *(uint64_t *)(frame + 0x84) = t_9574;  /* 0x1008b9624 */
    *(uint64_t *)(frame + 0x1c50) = 0x0;  /* 0x1008b9650 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b3c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b9660 */
    uint64_t v11_96bc = (0xd6c70000 & ~ (0x46e34e91 / 0xcd8f978d)) | (0x46e34e91 / 0xcd8f978d) & ~ 0xd6c70000 ^ 0xebc50000 | ~ 0xa9ec0000 * (0xd6c70000 & ~ (0x46e34e91 / 0xcd8f978d)) | (0x46e34e91 / 0xcd8f978d) & ~ 0xd6c70000 ^ 0xebc50000 & ~ 0xa9ec0000;  /* 0x1008b96bc */
    uint64_t v9_96c8 = (0xd6c70000 & ~ (0x46e34e91 / 0xcd8f978d)) | (0x46e34e91 / 0xcd8f978d) & ~ 0xd6c70000 ^ 0xebc50000 | 0xa9ec0000 madd (0xd6c70000 & ~ (0x46e34e91 / 0xcd8f978d)) | (0x46e34e91 / 0xcd8f978d) & ~ 0xd6c70000 ^ 0xebc50000 & 0xa9ec0000;  /* 0x1008b96c8 */
    *(uint64_t *)(frame + 0x1c30) = ((v9_96c8 + 0x2d480000) > 0x11740000 ? 1 : 0);  /* 0x1008b96f0 */
    *(uint64_t *)(frame + 0x1c20) = 0x1;  /* 0x1008b9734 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b0c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b9744 */
    *(uint64_t *)(frame + 0xb4) = t_9574;  /* 0x1008b9748 */
    *(uint64_t *)(frame + 0x1a60) = 0x1;  /* 0x1008b9780 */
    /* 0x1008b97b8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1a50) = ((0x7360b576a8780000 | ~ 0xdd510000) == 0xfb800000 ? 1 : 0);  /* 0x1008b97d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x193c)) + ((0x7360b576a8780000 | ~ 0xdd510000) == 0xfb800000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b97e8 */
    *(uint64_t *)(frame + 0x1970) = 0;  /* 0x1008b97f4 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x185c)));  /* unresolved indirect jump */  /* 0x1008b9808 */
    *(uint64_t *)(frame + 0xb4) = t_9574;  /* 0x1008b980c */
    goto L_1008be5b0;  /* 0x1008b9810 */
L_1008b9814:;
    *(uint64_t *)(frame + 0xb4) = t_9574;  /* 0x1008b9814 */
    *(uint64_t *)(frame + 0x1640) = 0x0;  /* 0x1008b9868 */
    uint64_t v15_98b8 = (0x584d0000 & ~ 0x5870bcd5) | (0x5870bcd5 & ~ 0x584d0000) ^ (0x584d0000 & ~ 0x8a8e274b) | (0x8a8e274b & ~ 0x584d0000) | ~ (0x5870bcd5 | ~ 0x8a8e274b);  /* 0x1008b98b8 */
    /* 0x1008b98c4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1630) = ((v15_98b8 + 0x9a090000) >> 0x0 >> 0x0 & 0xe2840000 != 0x1cf0000 ? 1 : 0);  /* 0x1008b98d8 */
    uint64_t v15_98e4 = *(uint64_t *)((*(uint64_t *)(frame + 0x151c)) + ((v15_98b8 + 0x9a090000) >> 0x0 >> 0x0 & 0xe2840000 != 0x1cf0000 ? 1 : 0));  /* 0x1008b98e4 */
    goto *(v15_98e4);  /* unresolved indirect jump */  /* 0x1008b98ec */
    /* 0x1008b990c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2630) = 0x1;  /* 0x1008b994c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x251c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b995c */
    *(uint64_t *)(frame + 0x2610) = 0x1;  /* 0x1008b99a0 */
    /* 0x1008b99e4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2600) = 0x0;  /* 0x1008b99f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x24ec)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b9a08 */
    *(uint64_t *)(frame + 0x25f0) = (t_9574 == 0x0 ? 1 : 0);  /* 0x1008b9a18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x24dc)) + (t_9574 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b9a28 */
    *(uint64_t *)(frame + 0x6c) = *(uint64_t *)(*(uint64_t *)(t_8988 + 0x10));  /* 0x1008b9a34 */
    *(uint64_t *)(frame + 0x25c0) = ((0x20080000 | ~ 0x73a8e8a1a4a99268) & ~ 0x8f940000 | ~ 0x3c0c0000 > 0xe6e70000 ? 1 : 0);  /* 0x1008b9ab8 */
    /* 0x1008b9af0: umull x15, w14, w10 */
    *(uint64_t *)(frame + 0x25b0) = ((0xc0280000 | (0x317adc6a / 0xafe2c9aa) - 0xafe2c9aa + 0xafe2c9aa) & 0xc0280000 != 0xaff40000 ? 1 : 0);  /* 0x1008b9b10 */
    uint64_t v14_9b18 = *(uint64_t *)((*(uint64_t *)(frame + 0x249c)) + ((0xc0280000 | (0x317adc6a / 0xafe2c9aa) - 0xafe2c9aa + 0xafe2c9aa) & 0xc0280000 != 0xaff40000 ? 1 : 0));  /* 0x1008b9b18 */
    goto *(v14_9b18);  /* unresolved indirect jump */  /* 0x1008b9b20 */
    *(uint64_t *)(frame + 0x1da0) = 0x0;  /* 0x1008b9b60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c8c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008b9b74 */
    *(uint64_t *)(frame + 0xb4) = (0x584d0000 & ~ 0x8a8e274b) | (0x8a8e274b & ~ 0x584d0000);  /* 0x1008b9b78 */
    *(uint64_t *)(frame + 0x3300) = 0;  /* 0x1008b9b8c */
    uint64_t v17_9be8 = (0xa058d229 & ~ 0xdba571ba) + 0x85810000 ^ 0xe970000 & 0xe2ce0000 | (0xa058d229 & ~ 0xdba571ba) + 0x85810000 ^ 0xf1680000 & ~ 0xe2ce0000;  /* 0x1008b9be8 */
    uint64_t v16_9bf8 = (v17_9be8 ^ (0xe2ce0000 & ~ 0xafc0000) | (0xafc0000 & ~ 0xe2ce0000)) | ~ (0xa058d229 & ~ 0xdba571ba) + 0x85810000 ^ 0xe970000 | ~ 0xafc0000;  /* 0x1008b9bf8 */
    *(uint64_t *)(frame + 0x32f0) = (v16_9bf8 == 0xdcee0000 ? 1 : 0);  /* 0x1008b9c04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x31dc)) + (v16_9bf8 == 0xdcee0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b9c14 */
    uint64_t v8_9c54 = (0xa59f0000 & ~ (0xc2269e55 | ~ 0xc33ce34f) & ~ (0xc2269e55 & ~ 0xc33ce34f)) | ~ (0xc2269e55 | ~ 0xc33ce34f) & ~ (0xc2269e55 & ~ 0xc33ce34f) | ~ 0xa59f0000;  /* 0x1008b9c54 */
    /* 0x1008b9c6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2040) = ((v8_9c54 ^ 0xa58f0000) >> 0x0 > 0x9e0c0000 ? 1 : 0);  /* 0x1008b9c84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f2c)) + ((v8_9c54 ^ 0xa58f0000) >> 0x0 > 0x9e0c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b9c98 */
    *(uint64_t *)(frame + 0x2aa0) = ((0xf714ad50 / 0xeebffcf6) + 0x18b40000 ^ 0xa4880000 + 0x4ac90000 > 0x22fe0000 ? 1 : 0);  /* 0x1008b9ce4 */
    uint64_t v8_9cec = *(uint64_t *)((*(uint64_t *)(frame + 0x298c)) + ((0xf714ad50 / 0xeebffcf6) + 0x18b40000 ^ 0xa4880000 + 0x4ac90000 > 0x22fe0000 ? 1 : 0));  /* 0x1008b9cec */
    goto *(v8_9cec);  /* unresolved indirect jump */  /* 0x1008b9cf4 */
    *(uint64_t *)(frame + 0xb4) = *(uint64_t *)((*(uint64_t *)(frame + 0x31dc)) + (v16_9bf8 == 0xdcee0000 ? 1 : 0));  /* 0x1008b9cf8 */
    goto L_1008bbc98;  /* 0x1008b9cfc */
L_1008b9d00:;
    *(uint64_t *)(frame + 0x2b30) = ((0xa09eb6a7 / 0xc9010a08) | ~ 0x4b8c0000 + 0x27b70000 | 0x7aa80000 > 0x92080000 ? 1 : 0);  /* 0x1008b9d60 */
    uint64_t v8_9d68 = *(uint64_t *)((*(uint64_t *)(frame + 0x2a1c)) + ((0xa09eb6a7 / 0xc9010a08) | ~ 0x4b8c0000 + 0x27b70000 | 0x7aa80000 > 0x92080000 ? 1 : 0));  /* 0x1008b9d68 */
    goto *(v8_9d68);  /* unresolved indirect jump */  /* 0x1008b9d74 */
    _objc_release(0x6b4a0000);  /* 0x1008b9d7c */
    uint64_t v8_9db4 = (0x25d6b903eaa233dc & ~ 0x25d6b9032d3733dc) + 0xefb10000 & ~ 0xaafb0000 << 0x0 - (0x25d6b903eaa233dc & ~ 0x25d6b9032d3733dc) + 0xefb10000 ^ 0xaafb0000;  /* 0x1008b9db4 */
    _objc_release(0x6b4a0000);  /* 0x1008b9dcc */
    *(uint64_t *)(frame + 0x23c0) = (v8_9db4 == 0x8a910000 ? 1 : 0);  /* 0x1008b9dd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x22ac)) + (v8_9db4 == 0x8a910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b9de4 */
    uint64_t v11_9e44 = (0x2efbeb68 / 0xc4d8ab28) + 0x5fef0000 | 0x10190000 + 0xfdf30000 - (0x2efbeb68 / 0xc4d8ab28) + 0x5fef0000 | 0x10190000 & 0xfdf30000;  /* 0x1008b9e44 */
    *(uint64_t *)(frame + 0x23a0) = (v11_9e44 == 0x9f730000 ? 1 : 0);  /* 0x1008b9e58 */
    *(uint64_t *)(frame + 0x2390) = ((0x108b09f0c & ~ 0x1bce79f0c + 0x28e20000) < 0x7b890000 ? 1 : 0);  /* 0x1008b9e98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x227c)) + ((0x108b09f0c & ~ 0x1bce79f0c + 0x28e20000) < 0x7b890000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008b9eac */
    _objc_retain(0xaafb0000);  /* 0x1008b9eb4 */
    _objc_retain(0xaafb0000);  /* 0x1008b9f00 */
    *(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3f0c) = 0x1;  /* 0x1008b9f04 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3f10)) + 0x1));  /* unresolved indirect jump */  /* 0x1008b9f14 */
    *(uint64_t *)(frame + 0x30) = ((0x5b72aebc / 0xde6a8353) | 0xf2e10000 & ~ (0x5b72aebc / 0xde6a8353) ^ 0xf2e10000 * 0xd5d60000 != 0x66a50000 ? 1 : 0);  /* 0x1008b9f64 */
    uint64_t v12_9f6c = *(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3ef0)) + ((0x5b72aebc / 0xde6a8353) | 0xf2e10000 & ~ (0x5b72aebc / 0xde6a8353) ^ 0xf2e10000 * 0xd5d60000 != 0x66a50000 ? 1 : 0));  /* 0x1008b9f6c */
    goto *(v12_9f6c);  /* unresolved indirect jump */  /* 0x1008b9f84 */
    *(uint64_t *)(frame + 0x20) = ((0x38df490c & ~ 0x55320000) < 0x646f0000 ? 1 : 0);  /* 0x1008b9fbc */
    uint64_t v13_9fc4 = *(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3ee0)) + ((0x38df490c & ~ 0x55320000) < 0x646f0000 ? 1 : 0));  /* 0x1008b9fc4 */
    goto *(v13_9fc4);  /* unresolved indirect jump */  /* 0x1008b9fcc */
    *(uint64_t *)(frame + 0x20) = ((0x38df490c & ~ 0x55320000) < 0x646f0000 ? 1 : 0);  /* 0x1008ba004 */
    uint64_t v13_a00c = *(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3ee0)) + ((0x38df490c & ~ 0x55320000) < 0x646f0000 ? 1 : 0));  /* 0x1008ba00c */
    goto *(v13_a00c);  /* unresolved indirect jump */  /* 0x1008ba014 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1008ba020 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3ed0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ba034 */
    *(uint64_t *)(frame + 0x3fe0) = 0x0;  /* 0x1008ba0bc */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3ea0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ba0cc */
    *(uint64_t *)(frame + 0x3fd0) = 0x1;  /* 0x1008ba10c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3e90)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ba11c */
    *(uint64_t *)(frame + 0x3fb0) = ((0x1c645bc4a8f40000 | ~ 0x60130000) < 0x20c90000 ? 1 : 0);  /* 0x1008ba190 */
    /* 0x1008ba1cc: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x3fa0) = (0xf3680000 > (0x2e8f39b9 & ~ 0x168c93d0) * 0x22bf0000 | 0xc64d0000 - 0x168c93d0 + 0x168c93d0 ? 1 : 0);  /* 0x1008ba1e4 */
    uint64_t v14_a1ec = *(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3e60)) + (0xf3680000 > (0x2e8f39b9 & ~ 0x168c93d0) * 0x22bf0000 | 0xc64d0000 - 0x168c93d0 + 0x168c93d0 ? 1 : 0));  /* 0x1008ba1ec */
    goto *(v14_a1ec);  /* unresolved indirect jump */  /* 0x1008ba1f4 */
L_1008ba1f8:;
    /* 0x1008ba258: umull x8, w8, w9 */
    uint64_t v8_a26c = ((0x6a42e976 & ~ 0x15e91b02) | ~ (0x6a42e976 | ~ 0x15e91b02) - 0x3a7d0000 + 0x15a7d0000 >> 0x0 >> 0x0 < 0x96d40000 ? 1 : 0);  /* 0x1008ba26c */
    *(uint64_t *)(frame + 0x3f80) = v8_a26c;  /* 0x1008ba270 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3e40)) + v8_a26c));  /* unresolved indirect jump */  /* 0x1008ba288 */
    uint64_t t_a28c = sub_10171a570(0, 0xe2ce0000 & ~ 0xafc0000, 0xafc0000 & ~ 0xe2ce0000, frame + 0x2c, 0x0, 0x207b4);  /* 0x1008ba28c */
    goto L_1008ba1f8;  /* 0x1008ba290 */
L_1008ba294:;
    uint64_t v9_a2d8 = (0xb7d175d / 0x89d3d3c7) | 0x954b0000 + 0x44cf0000 ^ 0x5f60000 + (0xb7d175d / 0x89d3d3c7) | 0x954b0000 + 0x44cf0000 & 0x5f60000;  /* 0x1008ba2d8 */
    *(uint64_t *)(frame + 0x2a30) = (v9_a2d8 > 0xefa0000 ? 1 : 0);  /* 0x1008ba2ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x291c)) + (v9_a2d8 > 0xefa0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ba300 */
    *(uint64_t *)(frame + 0x3a50) = 0x1;  /* 0x1008ba34c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3910)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ba35c */
    *(uint64_t *)(frame + 0x3a30) = 0x0;  /* 0x1008ba3dc */
    *(uint64_t *)(frame + 0x3a20) = 0x0;  /* 0x1008ba3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x38e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008ba3f4 */
    [0x93c0000 isKindOfClass:0xafc0000 & ~ 0xe2ce0000];  /* 0x1008ba3fc */
    uint64_t v9_a444 = (0xfed0000 & ~ 0xdde75590) | (0xdde75590 & ~ 0xfed0000) ^ (0xfed0000 & ~ 0x8f2dda37) | (0x8f2dda37 & ~ 0xfed0000) * 0xd27a0000;  /* 0x1008ba444 */
    *(uint64_t *)(frame + 0x3a10) = ((0xdce20000 & ~ (v9_a444 & 0xe6220000)) | (v9_a444 & 0xe6220000) & ~ 0xdce20000 > 0xfe240000 ? 1 : 0);  /* 0x1008ba478 */
    *(uint64_t *)(frame + 0x3a00) = ((0xee8689cc & ~ 0x7cb36ecc) - (0x7cb36ecc & ~ 0xee8689cc) + 0xe9440000 | 0x554d0000 - 0xb7860000 > 0x53600000 ? 1 : 0);  /* 0x1008ba4c4 */
    uint64_t v14_a4cc = *(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x38c0)) + ((0xee8689cc & ~ 0x7cb36ecc) - (0x7cb36ecc & ~ 0xee8689cc) + 0xe9440000 | 0x554d0000 - 0xb7860000 > 0x53600000 ? 1 : 0));  /* 0x1008ba4cc */
    goto *(v14_a4cc);  /* unresolved indirect jump */  /* 0x1008ba4d4 */
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x1008ba4d8 */
    *(uint64_t *)(frame + 0x39f0) = 0;  /* 0x1008ba4dc */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x38b0)) + 0));  /* unresolved indirect jump */  /* 0x1008ba4ec */
    /* 0x1008ba558: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x38a0) = 0x0;  /* 0x1008ba570 */
    *(uint64_t *)(frame + 0x3890) = 0x0;  /* 0x1008ba5b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3750)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ba5c4 */
    *(uint64_t *)(frame + 0x3870) = 0x0;  /* 0x1008ba5d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3730)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ba5e4 */
    uint64_t v10_a608 = (0x2ca8731 & ~ (*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3730)) + 0x0))) << 0x0 - (0x2ca8731 ^ (*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3730)) + 0x0)));  /* 0x1008ba608 */
    /* 0x1008ba614: umull x10, w10, w11 */
    uint64_t v10_a624 = (v10_a608 >> 0x0) & ~ (*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3730)) | ~ (v10_a608 >> 0x0) | ~ (*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x3730));  /* 0x1008ba624 */
    *(uint64_t *)(frame + 0x28e0) = (v10_a624 > 0x114a0000 ? 1 : 0);  /* 0x1008ba638 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x27a0)) + (v10_a624 > 0x114a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ba648 */
    uint64_t v13_a6c4 = (0x41fe0000 & ~ 0x15a3ae3ff) | (0x15a3ae3ff & ~ 0x41fe0000) ^ 0xe3ed0000 | ~ (0x15a3ae3ff | ~ 0xa2130000) & ~ 0x3c170000 * (0x3c170000 & ~ (0x41fe0000 & ~ 0x15a3ae3ff) | (0x15a3ae3ff & ~ 0x41fe0000) ^ 0xe3ed0000 | ~ (0x15a3ae3ff | ~ 0xa2130000));  /* 0x1008ba6c4 */
    uint64_t v11_a6d0 = (0x41fe0000 & ~ 0x15a3ae3ff) | (0x15a3ae3ff & ~ 0x41fe0000) ^ 0xe3ed0000 | ~ (0x15a3ae3ff | ~ 0xa2130000) | 0x3c170000 madd (0x41fe0000 & ~ 0x15a3ae3ff) | (0x15a3ae3ff & ~ 0x41fe0000) ^ 0xe3ed0000 | ~ (0x15a3ae3ff | ~ 0xa2130000) & 0x3c170000;  /* 0x1008ba6d0 */
    *(uint64_t *)(frame + 0x28c0) = (v11_a6d0 > 0xc710000 ? 1 : 0);  /* 0x1008ba6e4 */
    uint64_t v16_a738 = 0x27d00000 & ~ (0xecdf1f60 / 0x1fcf0b96) | 0x80f10000 madd (0xecdf1f60 / 0x1fcf0b96) & 0x80f10000 ^ 0x27d00000 - 0x27d00000;  /* 0x1008ba738 */
    uint64_t v15_a748 = ((0xecdf1f60 / 0x1fcf0b96) | 0x80f10000 madd (0xecdf1f60 / 0x1fcf0b96) & 0x80f10000 + 0xc4f70000 + v16_a738 < 0xa0bc0000 ? 1 : 0);  /* 0x1008ba748 */
    *(uint64_t *)(frame + 0x28b0) = v15_a748;  /* 0x1008ba74c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9db4 == 0x8a910000 ? 1 : 0) + 0x2770)) + v15_a748));  /* unresolved indirect jump */  /* 0x1008ba75c */
    /* indirect call through 0x101a25000 */  /* 0x1008ba770 */
    _objc_release(t_8fb4);  /* 0x1008ba778 */
    goto L_1008ba868;  /* 0x1008ba77c */
L_1008ba780:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008ba780 */
    /* 0x1008ba7bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1260) = ((0x5b93edb4 & ~ 0xd13a8e40) & ~ (0xd13a8e40 & ~ 0x5b93edb4) + 0xf2a90000 >> 0x0 - 0xa19d0000 < 0x90430000 ? 1 : 0);  /* 0x1008ba7e0 */
    uint64_t v8_a7ec = *(uint64_t *)((*(uint64_t *)(frame + 0x114c)) + ((0x5b93edb4 & ~ 0xd13a8e40) & ~ (0xd13a8e40 & ~ 0x5b93edb4) + 0xf2a90000 >> 0x0 - 0xa19d0000 < 0x90430000 ? 1 : 0));  /* 0x1008ba7ec */
    goto *(v8_a7ec);  /* unresolved indirect jump */  /* 0x1008ba7f4 */
    _objc_release(t_8fb4);  /* 0x1008ba7fc */
    /* 0x1008ba828: umull x8, w8, w9 */
    _objc_release(t_8fb4);  /* 0x1008ba850 */
    *(uint64_t *)(frame + 0x1250) = ((0x24f032a6 / 0xdb586256) | 0x2030000 >> 0x0 | 0x64130000 != 0x21a30000 ? 1 : 0);  /* 0x1008ba854 */
    uint64_t v8_a85c = *(uint64_t *)((*(uint64_t *)(frame + 0x113c)) + ((0x24f032a6 / 0xdb586256) | 0x2030000 >> 0x0 | 0x64130000 != 0x21a30000 ? 1 : 0));  /* 0x1008ba85c */
    goto *(v8_a85c);  /* unresolved indirect jump */  /* 0x1008ba864 */
L_1008ba868:;
    uint64_t v8_a8c0 = (0xc41abada & ~ 0xcdc88c7 - 0xc41abada + 0xc8c6321d) * 0x69860000 & ~ 0x58340000 - (0x58340000 & ~ (0xc41abada & ~ 0xcdc88c7 - 0xc41abada + 0xc8c6321d) * 0x69860000);  /* 0x1008ba8c0 */
    *(uint64_t *)(frame + 0x1090) = (v8_a8c0 == 0x3e3a0000 ? 1 : 0);  /* 0x1008ba8d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf7c)) + (v8_a8c0 == 0x3e3a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ba8ec */
    *(uint64_t *)(frame + 0x2fc0) = 0x1;  /* 0x1008ba930 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x51fe0000 + 0x2e80)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ba940 */
    *(uint64_t *)(frame + 0x2fb0) = 0x0;  /* 0x1008ba990 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x51fe0000 + 0x2e70)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ba9a0 */
    /* indirect call through *(uint64_t *)(0 + 0x0) */  /* 0x1008ba9b0 */
    *(uint64_t *)(frame + 0x2f90) = ((0xb0390000 & ~ 0xfefbec95) | (0xfefbec95 & ~ 0xb0390000) ^ 0x21dc0000 * 0xd7630000 != 0x49d10000 ? 1 : 0);  /* 0x1008baa28 */
    uint64_t v8_aa30 = *(uint64_t *)((*(uint64_t *)(0x51fe0000 + 0x2e50)) + ((0xb0390000 & ~ 0xfefbec95) | (0xfefbec95 & ~ 0xb0390000) ^ 0x21dc0000 * 0xd7630000 != 0x49d10000 ? 1 : 0));  /* 0x1008baa30 */
    goto *(v8_aa30);  /* unresolved indirect jump */  /* 0x1008baa38 */
    _objc_release(t_8fb4);  /* 0x1008baa40 */
    _objc_release(t_8fb4);  /* 0x1008baa88 */
    *(uint64_t *)(frame + 0x2f80) = 0x1;  /* 0x1008baa8c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x51fe0000 + 0x2e40)) + 0x1));  /* unresolved indirect jump */  /* 0x1008baa9c */
    *(uint64_t *)(frame + 0x2f60) = ((0x8a656185 / 0xfd42fcbc) + 0x40000000 + (0x8a656185 / 0xfd42fcbc) & 0x637c0000 - 0x637c0000 < 0x34350000 ? 1 : 0);  /* 0x1008baaec */
    *(uint64_t *)(frame + 0x2f50) = 0x1;  /* 0x1008bab24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x51fe0000 + 0x2e10)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bab34 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008bab3c */
    uint64_t v10_ab94 = 0x3eb90000 & ~ (0x8767ad85 | ~ 0x4d3b05b1 + 0xdd7e05b1) | 0x86e00000 madd (0x8767ad85 | ~ 0x4d3b05b1 + 0xdd7e05b1) & 0x86e00000;  /* 0x1008bab94 */
    uint64_t v8_ab98 = (0x8767ad85 | ~ 0x4d3b05b1 + 0xdd7e05b1) | 0x86e00000 madd (0x8767ad85 | ~ 0x4d3b05b1 + 0xdd7e05b1) & 0x86e00000 & ~ 0x3eb90000;  /* 0x1008bab98 */
    *(uint64_t *)(frame + 0x3050) = ((v8_ab98 - v10_ab94) < 0xbf0a0000 ? 1 : 0);  /* 0x1008babb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f3c)) + ((v8_ab98 - v10_ab94) < 0xbf0a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008babc0 */
    _objc_release(t_8fb4);  /* 0x1008babc8 */
    _objc_release(t_8fb4);  /* 0x1008bac2c */
    *(uint64_t *)(frame + 0x3040) = 0x0;  /* 0x1008bac30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f2c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bac40 */
    /* 0x1008bac68: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x3020) = 0x1;  /* 0x1008bac88 */
    *(uint64_t *)(frame + 0x3010) = 0x0;  /* 0x1008bacc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2efc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bacd0 */
    /* 0x1008bad30: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x12c0) = 0x0;  /* 0x1008bad4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11ac)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bad5c */
    uint64_t t_ad60 = sub_1008742f8(0, 0x0, t_8fb4, 0x0, 0x0, 0x207b4);  /* 0x1008bad60 */
    *(uint64_t *)(frame + 0x11f0) = 0x0;  /* 0x1008badb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x10dc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008badc0 */
    *(uint64_t *)(frame + 0x11e0) = ((0xe4660000 & ~ (0xc735be24 | ~ 0xaceb38e0) & ~ 0x84213820) madd 0xa4eb0000 > 0xb67d0000 ? 1 : 0);  /* 0x1008bae14 */
    uint64_t v8_ae1c = *(uint64_t *)((*(uint64_t *)(frame + 0x10cc)) + ((0xe4660000 & ~ (0xc735be24 | ~ 0xaceb38e0) & ~ 0x84213820) madd 0xa4eb0000 > 0xb67d0000 ? 1 : 0));  /* 0x1008bae1c */
    goto *(v8_ae1c);  /* unresolved indirect jump */  /* 0x1008bae24 */
    *(uint64_t *)(frame + 0x11c0) = 0x1;  /* 0x1008bae74 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x10ac)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bae88 */
L_1008bae8c:;
    uint64_t v9_aec8 = (0xde27c7ab & ~ 0x90f74175) << 0x0 - 0x4ed086de + 0x8e5a0000 - (0xde27c7ab & ~ 0x90f74175) << 0x0 - 0x4ed086de & 0x8e5a0000;  /* 0x1008baec8 */
    *(uint64_t *)(frame + 0x2830) = ((v9_aec8 ^ 0x9ced0000) & 0x73270000 + (v9_aec8 ^ 0x9ced0000) | 0x73270000 != 0xf88c0000 ? 1 : 0);  /* 0x1008baefc */
    *(uint64_t *)(frame + 0x2820) = 0x0;  /* 0x1008baf48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x270c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008baf58 */
    *(uint64_t *)(frame + 0x2800) = 0x0;  /* 0x1008baf68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26ec)) + 0x8));  /* unresolved indirect jump */  /* 0x1008baf78 */
    *(uint64_t *)(frame + 0x27f0) = ((0xa02003aa & ~ (0xa6617baa & ~ 0xe8b603ff)) | ~ 0x207c0000 | 0x0 < 0x21850000 ? 1 : 0);  /* 0x1008bafc4 */
    uint64_t v9_afcc = *(uint64_t *)((*(uint64_t *)(frame + 0x26dc)) + ((0xa02003aa & ~ (0xa6617baa & ~ 0xe8b603ff)) | ~ 0x207c0000 | 0x0 < 0x21850000 ? 1 : 0));  /* 0x1008bafcc */
    goto *(v9_afcc);  /* unresolved indirect jump */  /* 0x1008bafd4 */
    uint64_t t_afe8 = sub_1001b04a0(0x468b0000, 0x0, t_8fb4, 0x0, 0x0, 0x207b4);  /* 0x1008bafe8 */
    _objc_retainAutoreleasedReturnValue(t_afe8);  /* 0x1008baff0 */
    uint64_t v12_b040 = (0x885035e & ~ 0x1f8dc34c) | (0x1f8dc34c & ~ 0x885035e) + 0xf4f50000 | ~ 0x50f50000 * (0x885035e & ~ 0x1f8dc34c) | (0x1f8dc34c & ~ 0x885035e) + 0xf4f50000 & ~ 0x50f50000;  /* 0x1008bb040 */
    uint64_t v10_b04c = (0x885035e & ~ 0x1f8dc34c) | (0x1f8dc34c & ~ 0x885035e) + 0xf4f50000 | 0x50f50000 madd (0x885035e & ~ 0x1f8dc34c) | (0x1f8dc34c & ~ 0x885035e) + 0xf4f50000 & 0x50f50000;  /* 0x1008bb04c */
    *(uint64_t *)(frame + 0x27e0) = ((v10_b04c ^ 0xb19b0000) < 0xa2750000 ? 1 : 0);  /* 0x1008bb06c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26cc)) + ((v10_b04c ^ 0xb19b0000) < 0xa2750000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bb084 */
    *(uint64_t *)(frame + 0x27d0) = 0x0;  /* 0x1008bb0b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26bc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bb0c8 */
    *(uint64_t *)(frame + 0x27d0) = 0x0;  /* 0x1008bb0fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26bc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bb10c */
    *(uint64_t *)(t_9390 + 0x10) = 0;  /* 0x1008bb110 */
    uint64_t t_b124 = sub_1001b04a0(0x468b0000, 0x0, t_8fb4, 0x0, 0x0, 0x207b4);  /* 0x1008bb124 */
    uint64_t t_b12c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b124);  /* 0x1008bb12c */
    *(uint64_t *)(frame + 0x2790) = 0x0;  /* 0x1008bb194 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x267c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bb1a4 */
    *(uint64_t *)(frame + 0x2780) = 0x0;  /* 0x1008bb20c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x266c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bb21c */
    *(uint64_t *)(frame + 0xb4) = t_b12c;  /* 0x1008bb220 */
    *(uint64_t *)(frame + 0x21b0) = 0x0;  /* 0x1008bb274 */
    *(uint64_t *)(frame + 0x21a0) = ((0x44c47197 / 0x280e5713) * 0xcc8a0000 & ~ (0x356b0000 ^ (0x44c47197 / 0x280e5713) * 0xcc8a0000) < 0x9230000 ? 1 : 0);  /* 0x1008bb2b0 */
    uint64_t v13_b2bc = *(uint64_t *)((*(uint64_t *)(frame + 0x208c)) + ((0x44c47197 / 0x280e5713) * 0xcc8a0000 & ~ (0x356b0000 ^ (0x44c47197 / 0x280e5713) * 0xcc8a0000) < 0x9230000 ? 1 : 0));  /* 0x1008bb2bc */
    goto *(v13_b2bc);  /* unresolved indirect jump */  /* 0x1008bb2c4 */
L_1008bb2c8:;
    /* 0x1008bb304: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2070) = ((0xfffffffface407be & ~ 0xffffffffc7ca07be) >> 0x0 == 0x4c2b0000 ? 1 : 0);  /* 0x1008bb31c */
    uint64_t v8_b328 = *(uint64_t *)((*(uint64_t *)(frame + 0x1f5c)) + ((0xfffffffface407be & ~ 0xffffffffc7ca07be) >> 0x0 == 0x4c2b0000 ? 1 : 0));  /* 0x1008bb328 */
    goto *(v8_b328);  /* unresolved indirect jump */  /* 0x1008bb330 */
    *(uint64_t *)(frame + 0xb4) = t_b12c;  /* 0x1008bb334 */
    *(uint64_t *)(frame + 0x21f0) = ((0x153d5d40 | ~ 0xbac80000) - 0xc8610000 + 0x18fb80000 & ~ 0x1890000 < 0x4be90000 ? 1 : 0);  /* 0x1008bb3a4 */
    /* 0x1008bb3cc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x21e0) = 0x1;  /* 0x1008bb3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x20cc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bb3f8 */
    *(uint64_t *)(frame + 0xb4) = t_b12c;  /* 0x1008bb400 */
    *(uint64_t *)(frame + 0x31d0) = 0x1;  /* 0x1008bb464 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x30bc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bb474 */
    _objc_release(frame + 0x2c);  /* 0x1008bb47c */
    uint64_t v8_b4b0 = (0 - 0x63afaced) + (0 + 0x85d331a5) & ~ (frame + 0x2c) - (frame + 0x2c) & ~ (0 - 0x63afaced) + (0 + 0x85d331a5) ^ 0x36f0000;  /* 0x1008bb4b0 */
    _objc_release(frame + 0x2c);  /* 0x1008bb4d4 */
    *(uint64_t *)(frame + 0x3d60) = ((v8_b4b0 * 0xea370000) < 0x9af80000 ? 1 : 0);  /* 0x1008bb4d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_b12c + 0x3c20)) + ((v8_b4b0 * 0xea370000) < 0x9af80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bb4e8 */
    uint64_t v8_b528 = (0x677f0000 & ~ 0xa345bee2) | (0xa345bee2 & ~ 0x677f0000) ^ (0x677f0000 & ~ 0x8f8776a9) | (0x8f8776a9 & ~ 0x677f0000) | ~ (0xa345bee2 | ~ 0x8f8776a9);  /* 0x1008bb528 */
    uint64_t v8_b564 = ((v8_b528 & 0x1c40000) | 0xde320000 | ~ 0x67000000 & ~ (v8_b528 & 0x1c40000) | 0xde320000 & ~ 0x67000000 < 0x19d70000 ? 1 : 0);  /* 0x1008bb564 */
    *(uint64_t *)(frame + 0x3d40) = v8_b564;  /* 0x1008bb568 */
    /* 0x1008bb5ac: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x3d30) = 0x1;  /* 0x1008bb5c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3c1c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bb5d0 */
L_1008bb5d4:;
    _objc_sync_exit(frame + 0x2c, 0x0, t_8fb4);  /* 0x1008bb5dc */
    *(uint64_t *)(frame + 0x1020) = 0x0;  /* 0x1008bb630 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bb640 */
    /* 0x1008bb668: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1060) = 0x1;  /* 0x1008bb680 */
    /* 0x1008bb6b8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1050) = ((0x13060804 & ~ 0xfe40000) | ~ (0x13060804 | ~ 0xfe40000) == 0xea300000 ? 1 : 0);  /* 0x1008bb6d8 */
    uint64_t v14_b6e0 = *(uint64_t *)((*(uint64_t *)(frame + 0xf3c)) + ((0x13060804 & ~ 0xfe40000) | ~ (0x13060804 | ~ 0xfe40000) == 0xea300000 ? 1 : 0));  /* 0x1008bb6e0 */
    goto *(v14_b6e0);  /* unresolved indirect jump */  /* 0x1008bb6e8 */
    uint64_t v10_b710 = (0xbf4cb8de | ~ 0xe01f74c6 + 0xe01f74c6) + 0x0 + 0x101a26000 - (0xbf4cb8de | ~ 0xe01f74c6 + 0xe01f74c6) + 0x0 & 0x101a26000;  /* 0x1008bb710 */
    *(uint64_t *)(frame + 0x11b0) = ((v10_b710 + (v10_b710 ^ 0xfe40000)) - (v10_b710 & ~ 0xfe40000) ^ 0xb46f0000 > 0x127c0000 ? 1 : 0);  /* 0x1008bb744 */
    uint64_t v10_b74c = *(uint64_t *)((*(uint64_t *)(frame + 0x109c)) + ((v10_b710 + (v10_b710 ^ 0xfe40000)) - (v10_b710 & ~ 0xfe40000) ^ 0xb46f0000 > 0x127c0000 ? 1 : 0));  /* 0x1008bb74c */
    goto *(v10_b74c);  /* unresolved indirect jump */  /* 0x1008bb754 */
    *(uint64_t *)(frame + 0x1190) = ((0x2928bbe9a64e0000 & ~ 0xc9a40000) + 0x32fc0000 > 0xfd260000 ? 1 : 0);  /* 0x1008bb7d8 */
    /* 0x1008bb808: umull x16, w15, w12 */
    *(uint64_t *)(frame + 0x1180) = 0x1;  /* 0x1008bb840 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x106c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bb850 */
    uint64_t t_b864 = sub_1001b04a0(0x1018dd000, 0x0, t_8fb4, 0x0, 0x0, 0x207b4);  /* 0x1008bb864 */
    uint64_t t_b86c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b864);  /* 0x1008bb86c */
    *(uint64_t *)(frame + 0x1170) = 0x0;  /* 0x1008bb8f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x105c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bb900 */
    uint64_t v13_b928 = (0xb0ff5571 / 0xcf4c5bc0) + (0xb0ff5571 / 0xcf4c5bc0) ^ 0x70fd0000 - (0xb0ff5571 / 0xcf4c5bc0) & ~ 0x70fd0000 & ~ 0xd2b90000;  /* 0x1008bb928 */
    uint64_t v14_b92c = (0xb0ff5571 / 0xcf4c5bc0) + (0xb0ff5571 / 0xcf4c5bc0) ^ 0x70fd0000 - (0xb0ff5571 / 0xcf4c5bc0) & ~ 0x70fd0000 | ~ 0xd2b90000;  /* 0x1008bb92c */
    uint64_t v14_b938 = (0xb0ff5571 / 0xcf4c5bc0) + (0xb0ff5571 / 0xcf4c5bc0) ^ 0x70fd0000 - (0xb0ff5571 / 0xcf4c5bc0) & ~ 0x70fd0000 & 0xd2b90000;  /* 0x1008bb938 */
    uint64_t v12_b93c = (0xb0ff5571 / 0xcf4c5bc0) + (0xb0ff5571 / 0xcf4c5bc0) ^ 0x70fd0000 - (0xb0ff5571 / 0xcf4c5bc0) & ~ 0x70fd0000 | 0xd2b90000;  /* 0x1008bb93c */
    *(uint64_t *)(frame + 0x1160) = ((v12_b93c madd v14_b938) + 0x31670000 - 0x13ac0000 - 0x31670000 < 0x98de0000 ? 1 : 0);  /* 0x1008bb964 */
    uint64_t v12_b96c = *(uint64_t *)((*(uint64_t *)(frame + 0x104c)) + ((v12_b93c madd v14_b938) + 0x31670000 - 0x13ac0000 - 0x31670000 < 0x98de0000 ? 1 : 0));  /* 0x1008bb96c */
    goto *(v12_b96c);  /* unresolved indirect jump */  /* 0x1008bb974 */
    _objc_release(t_b86c);  /* 0x1008bb97c */
    _objc_release(t_b86c);  /* 0x1008bb984 */
    *(uint64_t *)(frame + 0x31c0) = 0x0;  /* 0x1008bb98c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x30ac)) + 0x8));  /* unresolved indirect jump */  /* 0x1008bb99c */
    uint64_t v12_ba14 = (0xc68dbe92 / 0x7c02c022) | 0x11bf0000 madd (0xc68dbe92 / 0x7c02c022) & 0x11bf0000 * 0xb5f40000 + (0xc68dbe92 / 0x7c02c022) | 0x11bf0000 madd (0xc68dbe92 / 0x7c02c022) & 0x11bf0000 * 0xb5f40000 ^ 0x81760000;  /* 0x1008bba14 */
    uint64_t v12_ba18 = v12_ba14 - (0xc68dbe92 / 0x7c02c022) | 0x11bf0000 madd (0xc68dbe92 / 0x7c02c022) & 0x11bf0000 * 0xb5f40000 & ~ 0x81760000;  /* 0x1008bba18 */
    *(uint64_t *)(frame + 0x31a0) = (v12_ba18 < 0x98b10000 ? 1 : 0);  /* 0x1008bba2c */
    uint64_t v16_ba68 = (0xcfdc0000 & ~ 0xffffffffdca3a5e2) | (0xffffffffdca3a5e2 & ~ 0xcfdc0000) | ~ 0xfbca0000 * (0xcfdc0000 & ~ 0xffffffffdca3a5e2) | (0xffffffffdca3a5e2 & ~ 0xcfdc0000) & ~ 0xfbca0000;  /* 0x1008bba68 */
    uint64_t v15_ba74 = (0xcfdc0000 & ~ 0xffffffffdca3a5e2) | (0xffffffffdca3a5e2 & ~ 0xcfdc0000) | 0xfbca0000 madd (0xcfdc0000 & ~ 0xffffffffdca3a5e2) | (0xffffffffdca3a5e2 & ~ 0xcfdc0000) & 0xfbca0000;  /* 0x1008bba74 */
    *(uint64_t *)(frame + 0x3190) = ((v15_ba74 - 0x6bc40000) - 0x10b90000 + 0x6bc40000 != 0x214f0000 ? 1 : 0);  /* 0x1008bba8c */
    uint64_t v15_ba94 = *(uint64_t *)((*(uint64_t *)(frame + 0x307c)) + ((v15_ba74 - 0x6bc40000) - 0x10b90000 + 0x6bc40000 != 0x214f0000 ? 1 : 0));  /* 0x1008bba94 */
    goto *(v15_ba94);  /* unresolved indirect jump */  /* 0x1008bba9c */
    _objc_release(t_b86c);  /* 0x1008bbaa4 */
    uint64_t v8_bafc = (0x275554d9ee3f994 | 0) madd (0x275554d9ee3f994 & 0) + (frame + 0x2c) - (frame + 0x2c) & ~ (0x275554d9ee3f994 | 0) madd (0x275554d9ee3f994 & 0) ^ (frame + 0x2c);  /* 0x1008bbafc */
    _objc_release(t_b86c);  /* 0x1008bbb20 */
    *(uint64_t *)(frame + 0x1580) = ((v8_bafc & ~ (frame + 0x2c)) - (frame + 0x2c) & ~ v8_bafc < 0x46d60000 ? 1 : 0);  /* 0x1008bbb24 */
    uint64_t v8_bb30 = *(uint64_t *)((*(uint64_t *)(frame + 0x146c)) + ((v8_bafc & ~ (frame + 0x2c)) - (frame + 0x2c) & ~ v8_bafc < 0x46d60000 ? 1 : 0));  /* 0x1008bbb30 */
    goto *(v8_bb30);  /* unresolved indirect jump */  /* 0x1008bbb38 */
    uint64_t v13_bb68 = (0x2800024 & ~ 0xe28e40a8) | (0xe28e40a8 & ~ 0x2800024) ^ (0x2800024 & ~ 0xf3713ef2) | (0xf3713ef2 & ~ 0x2800024) ^ 0x46d60000;  /* 0x1008bbb68 */
    uint64_t v12_bb7c = (0x2800024 & ~ 0xe28e40a8) | (0xe28e40a8 & ~ 0x2800024) ^ (0x2800024 & ~ 0xf3713ef2) | (0xf3713ef2 & ~ 0x2800024) + 0x8eee0000;  /* 0x1008bbb7c */
    *(uint64_t *)(frame + 0x12b0) = ((v12_bb7c + (0x46d60000 & ~ v13_bb68 - 0x46d60000)) | (0x275554d9ee3f994 & 0) > 0x86ad0000 ? 1 : 0);  /* 0x1008bbb9c */
    uint64_t v13_bba4 = *(uint64_t *)((*(uint64_t *)(frame + 0x119c)) + ((v12_bb7c + (0x46d60000 & ~ v13_bb68 - 0x46d60000)) | (0x275554d9ee3f994 & 0) > 0x86ad0000 ? 1 : 0));  /* 0x1008bbba4 */
    goto *(v13_bba4);  /* unresolved indirect jump */  /* 0x1008bbbac */
    uint64_t v10_bc08 = (0xa99f146f | ~ 0x495163c) * 0xd0590000 & 0x361c0000 | ~ 0xff400000 * (0xa99f146f | ~ 0x495163c) * 0xd0590000 & 0x361c0000 & ~ 0xff400000;  /* 0x1008bbc08 */
    uint64_t v8_bc14 = (0xa99f146f | ~ 0x495163c) * 0xd0590000 & 0x361c0000 | 0xff400000 madd (0xa99f146f | ~ 0x495163c) * 0xd0590000 & 0x361c0000 & 0xff400000;  /* 0x1008bbc14 */
    *(uint64_t *)(frame + 0x15c0) = (v8_bc14 != 0xfefa0000 ? 1 : 0);  /* 0x1008bbc28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x14ac)) + (v8_bc14 != 0xfefa0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bbc3c */
    _objc_release(t_9390);  /* 0x1008bbc44 */
    _objc_release(t_9390);  /* 0x1008bbc7c */
    *(uint64_t *)(frame + 0x15b0) = 0x1;  /* 0x1008bbc80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x149c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bbc94 */
L_1008bbc98:;
    *(uint64_t *)(frame + 0x1590) = ((0x5e0e0000 & ~ 0x55432c0b) | (0x55432c0b & ~ 0x5e0e0000) > 0x8c8c0000 ? 1 : 0);  /* 0x1008bbd08 */
    uint64_t v8_bd14 = *(uint64_t *)((*(uint64_t *)(frame + 0x147c)) + ((0x5e0e0000 & ~ 0x55432c0b) | (0x55432c0b & ~ 0x5e0e0000) > 0x8c8c0000 ? 1 : 0));  /* 0x1008bbd14 */
    goto *(v8_bd14);  /* unresolved indirect jump */  /* 0x1008bbd1c */
    /* 0x1008bbd4c: umull x10, w10, w11 */
    uint64_t v10_bd5c = (0xebec7b0d & ~ 0x7e7b8868) ^ 0xda2b0000 >> 0x0 - (*(uint64_t *)(frame + 0x147c)) + (v8_bd14 + (*(uint64_t *)(frame + 0x147c)));  /* 0x1008bbd5c */
    *(uint64_t *)(frame + 0x2fe0) = (v10_bd5c > 0x48fd0000 ? 1 : 0);  /* 0x1008bbd74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x2ea0)) + (v10_bd5c > 0x48fd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bbd84 */
    uint64_t v12_bdb4 = (0x9effdfbf ^ (*(uint64_t *)(0x3b820000 + 0x2ea0))) + (0x9effdfbf & (*(uint64_t *)(0x3b820000 + 0x2ea0))) & (*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x2ea0)) + (v10_bd5c > 0x48fd0000 ? 1 : 0)));  /* 0x1008bbdb4 */
    uint64_t v9_bdb8 = (0x9effdfbf ^ (*(uint64_t *)(0x3b820000 + 0x2ea0))) + (0x9effdfbf & (*(uint64_t *)(0x3b820000 + 0x2ea0))) ^ (*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x2ea0)) + (v10_bd5c > 0x48fd0000 ? 1 : 0)));  /* 0x1008bbdb8 */
    *(uint64_t *)(frame + 0x1130) = ((v9_bdb8 + v12_bdb4) > 0x56660000 ? 1 : 0);  /* 0x1008bbdd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0xff0)) + ((v9_bdb8 + v12_bdb4) > 0x56660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bbde4 */
    *(uint64_t *)(frame + 0x1340) = ((0xdd31be16dab40da & ~ v8_bd14) * 0x7f1f0000 | 0x803d0000 > 0x39a80000 ? 1 : 0);  /* 0x1008bbe48 */
    uint64_t v9_be50 = *(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x1200)) + ((0xdd31be16dab40da & ~ v8_bd14) * 0x7f1f0000 | 0x803d0000 > 0x39a80000 ? 1 : 0));  /* 0x1008bbe50 */
    goto *(v9_be50);  /* unresolved indirect jump */  /* 0x1008bbe58 */
    *(uint64_t *)(frame + 0x1320) = 0x1;  /* 0x1008bbea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x11e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bbeb4 */
    uint64_t v13_bf24 = (0x30920000 & ~ 0xa0130000) | (0xa0130000 & ~ 0x30920000) ^ 0x9ed0000 | ~ 0x835e0000 * (0x30920000 & ~ 0xa0130000) | (0xa0130000 & ~ 0x30920000) ^ 0x9ed0000 & ~ 0x835e0000;  /* 0x1008bbf24 */
    uint64_t v11_bf30 = (0x30920000 & ~ 0xa0130000) | (0xa0130000 & ~ 0x30920000) ^ 0x9ed0000 | 0x835e0000 madd (0x30920000 & ~ 0xa0130000) | (0xa0130000 & ~ 0x30920000) ^ 0x9ed0000 & 0x835e0000;  /* 0x1008bbf30 */
    *(uint64_t *)(frame + 0x2c50) = (v11_bf30 != 0x5ecc0000 ? 1 : 0);  /* 0x1008bbf44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x2b10)) + (v11_bf30 != 0x5ecc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bbf54 */
    uint64_t t_bf58 = sub_100238df0(0, 0x0, t_8fb4, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bbf58 */
    uint64_t t_bf60 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bf58);  /* 0x1008bbf60 */
    /* 0x1008bbfb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d20) = ((0xe2f16596 / 0xebe5e414) + 0x3c950000 - 0xe34b0000 - 0x3c950000 & 0xd8e90000 >> 0x0 > 0x3d60000 ? 1 : 0);  /* 0x1008bbfcc */
    uint64_t v8_bfd4 = *(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x1be0)) + ((0xe2f16596 / 0xebe5e414) + 0x3c950000 - 0xe34b0000 - 0x3c950000 & 0xd8e90000 >> 0x0 > 0x3d60000 ? 1 : 0));  /* 0x1008bbfd4 */
    goto *(v8_bfd4);  /* unresolved indirect jump */  /* 0x1008bbfe0 */
    /* 0x1008bc00c: umull x9, w8, w9 */
    /* 0x1008bc024: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x1d10) = 0x0;  /* 0x1008bc038 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x1bd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bc048 */
    *(uint64_t *)(frame + 0x1cf0) = ((0x191b028d5 | ~ 0x8fd00000) & ~ (0x191b028d5 & ~ 0x8fd00000) == 0x6c740000 ? 1 : 0);  /* 0x1008bc0a0 */
    /* 0x1008bc0d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1ce0) = 0x1;  /* 0x1008bc100 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x1ba0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bc110 */
    goto L_1008bdac0;  /* 0x1008bc114 */
L_1008bc118:;
    uint64_t t_c11c = sub_100ad5ca4(0, 0x0, t_8fb4, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bc11c */
    uint64_t t_c124 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c11c);  /* 0x1008bc124 */
    uint64_t v12_c178 = (0x3c29bc85 & ~ 0x161af7c6) << 0x0 - 0x2a334b43 & 0x239c0000 & ~ 0xde350000 * (0xde350000 & ~ (0x3c29bc85 & ~ 0x161af7c6) << 0x0 - 0x2a334b43 & 0x239c0000);  /* 0x1008bc178 */
    uint64_t v10_c184 = (0x3c29bc85 & ~ 0x161af7c6) << 0x0 - 0x2a334b43 & 0x239c0000 | 0xde350000 madd (0x3c29bc85 & ~ 0x161af7c6) << 0x0 - 0x2a334b43 & 0x239c0000 & 0xde350000;  /* 0x1008bc184 */
    *(uint64_t *)(frame + 0x3720) = ((v10_c184 + (v10_c184 ^ 0x9d8c0000)) - (v10_c184 & ~ 0x9d8c0000) != 0x6fe40000 ? 1 : 0);  /* 0x1008bc1b0 */
    *(uint64_t *)(frame + 0x3710) = ((0x20e7305cff3f0000 & ~ 0x20e7305c672d0000) > 0x20a90000 ? 1 : 0);  /* 0x1008bc1fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x35d0)) + ((0x20e7305cff3f0000 & ~ 0x20e7305c672d0000) > 0x20a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bc20c */
    /* 0x1008bc278: umull x9, w9, w10 */
    uint64_t v9_c28c = ((0x74ba8569f93d1000 | ~ 0x97b30000) & 0xa8b80000 | (0x74ba8569f93d1000 | ~ 0x97b30000) & ~ 0xa8b80000 >> 0x0 > 0x368e0000 ? 1 : 0);  /* 0x1008bc28c */
    *(uint64_t *)(frame + 0x36e0) = v9_c28c;  /* 0x1008bc290 */
    *(uint64_t *)(frame + 0x36d0) = ((0x1060080e | ~ 0x36db0000) * 0x67f10000 != 0xcccc0000 ? 1 : 0);  /* 0x1008bc2d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x3590)) + ((0x1060080e | ~ 0x36db0000) * 0x67f10000 != 0xcccc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bc2e0 */
    id r_c2e8 = [t_c124 length:t_8fb4];  /* 0x1008bc2e8 */
    *(uint64_t *)(frame + 0x36b0) = ((0x51b20000 | ~ 0x36f3f6fa + 0x36f3f6fa) + 0x0 | 0x2a560000 == 0x657f0000 ? 1 : 0);  /* 0x1008bc34c */
    uint64_t v8_c358 = *(uint64_t *)((*(uint64_t *)(0x3b820000 + 0x3570)) + ((0x51b20000 | ~ 0x36f3f6fa + 0x36f3f6fa) + 0x0 | 0x2a560000 == 0x657f0000 ? 1 : 0));  /* 0x1008bc358 */
    goto *(v8_c358);  /* unresolved indirect jump */  /* 0x1008bc360 */
    uint64_t t_c36c = sub_1008d8078(t_8988, r_c2e8, t_8fb4, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bc36c */
    uint64_t v8_c3d0 = (0xadee7220 & ~ 0x99d62c2) | (0x99d62c2 & ~ 0xadee7220) ^ 0x85900000 & 0xb5990000 & ~ 0x3b060000 - (0x3b060000 & ~ (0xadee7220 & ~ 0x99d62c2) | (0x99d62c2 & ~ 0xadee7220) ^ 0x85900000 & 0xb5990000);  /* 0x1008bc3d0 */
    *(uint64_t *)(frame + 0x1880) = (v8_c3d0 > 0xcc780000 ? 1 : 0);  /* 0x1008bc3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x176c)) + (v8_c3d0 > 0xcc780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bc3f8 */
    _objc_release(t_8988);  /* 0x1008bc400 */
    uint64_t v8_c438 = (0x727a0000 & ~ 0xe4a902a7) | (0xe4a902a7 & ~ 0x727a0000) ^ (0x727a0000 & ~ 0xdba56722) | (0xdba56722 & ~ 0x727a0000) | ~ (0xe4a902a7 | ~ 0xdba56722);  /* 0x1008bc438 */
    uint64_t v8_c460 = (0xdd950000 & ~ (v8_c438 + 0x94440000)) | (v8_c438 + 0x94440000) & ~ 0xdd950000 ^ (0xdd950000 & ~ 0x3a7a0000) | (0x3a7a0000 & ~ 0xdd950000);  /* 0x1008bc460 */
    _objc_release(t_8988);  /* 0x1008bc484 */
    *(uint64_t *)(frame + 0x1870) = ((v8_c460 * 0xea5f0000) < 0xe1d00000 ? 1 : 0);  /* 0x1008bc488 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x175c)) + ((v8_c460 * 0xea5f0000) < 0xe1d00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bc498 */
    *(uint64_t *)(frame + 0x1850) = 0x1;  /* 0x1008bc4fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x173c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bc510 */
    _objc_release(t_c124);  /* 0x1008bc518 */
    /* 0x1008bc51c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_8988 + 0x20) = 0x0;  /* 0x1008bc520 */
    *(uint64_t *)(t_8988 + 0x28) = 0x0;  /* 0x1008bc520 */
    *(uint64_t *)(t_8988) = 0x0;  /* 0x1008bc524 */
    *(uint64_t *)(t_8988 + 0x8) = 0x0;  /* 0x1008bc524 */
    uint64_t v8_c580 = (0x9c6d0000 & ~ 0x8e119dc9ffff8f26) | (0x8e119dc9ffff8f26 & ~ 0x9c6d0000) ^ (0x9c6d0000 & ~ 0xa9370000) | (0xa9370000 & ~ 0x9c6d0000);  /* 0x1008bc580 */
    _objc_release(t_c124);  /* 0x1008bc5a0 */
    /* 0x1008bc5a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_8988 + 0x20) = 0x0;  /* 0x1008bc5a8 */
    *(uint64_t *)(t_8988 + 0x28) = 0x0;  /* 0x1008bc5a8 */
    *(uint64_t *)(t_8988) = 0x0;  /* 0x1008bc5ac */
    *(uint64_t *)(t_8988 + 0x8) = 0x0;  /* 0x1008bc5ac */
    *(uint64_t *)(frame + 0x2910) = ((v8_c580 | ~ (0x8e119dc9ffff8f26 | ~ 0xa9370000)) > 0xaf680000 ? 1 : 0);  /* 0x1008bc5b0 */
    uint64_t v8_c5bc = *(uint64_t *)((*(uint64_t *)(frame + 0x27fc)) + ((v8_c580 | ~ (0x8e119dc9ffff8f26 | ~ 0xa9370000)) > 0xaf680000 ? 1 : 0));  /* 0x1008bc5bc */
    goto *(v8_c5bc);  /* unresolved indirect jump */  /* 0x1008bc5c4 */
    *(uint64_t *)(frame + 0x28f0) = 0x1;  /* 0x1008bc624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x27dc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bc638 */
    uint64_t v11_c698 = (0x2dce07a4 / 0xdc5a80de) | 0x658a0000 madd (0x2dce07a4 / 0xdc5a80de) & 0x658a0000 & ~ 0xac7c0000 << 0x0 - (0x2dce07a4 / 0xdc5a80de) | 0x658a0000 madd (0x2dce07a4 / 0xdc5a80de) & 0x658a0000 ^ 0xac7c0000;  /* 0x1008bc698 */
    *(uint64_t *)(frame + 0x1900) = ((v11_c698 - 0x90fc0000) + 0x128060000 < 0x25950000 ? 1 : 0);  /* 0x1008bc6c8 */
    *(uint64_t *)(frame + 0x18f0) = ((0x5b1e0000 & ~ 0x1df5b842f - 0x5b1e0000 + 0x18445842f) != 0x6ed30000 ? 1 : 0);  /* 0x1008bc710 */
    uint64_t v15_c718 = *(uint64_t *)((*(uint64_t *)(frame + 0x17dc)) + ((0x5b1e0000 & ~ 0x1df5b842f - 0x5b1e0000 + 0x18445842f) != 0x6ed30000 ? 1 : 0));  /* 0x1008bc718 */
    goto *(v15_c718);  /* unresolved indirect jump */  /* 0x1008bc720 */
    uint64_t t_c72c = sub_1001b04a0(0 + 0x0, 0x0, t_8fb4, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bc72c */
    uint64_t t_c734 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c72c);  /* 0x1008bc734 */
    uint64_t v10_c7ac = (0xf9770000 & ~ (0x6f7063e0 & ~ 0x8994b7b5) | 0x831b0000 madd (0x6f7063e0 & ~ 0x8994b7b5) & 0x831b0000 + 0x35f70000) | (0x6f7063e0 & ~ 0x8994b7b5) | 0x831b0000 madd (0x6f7063e0 & ~ 0x8994b7b5) & 0x831b0000 + 0x35f70000 & ~ 0xf9770000;  /* 0x1008bc7ac */
    *(uint64_t *)(frame + 0x18e0) = (v10_c7ac == 0x3d6f0000 ? 1 : 0);  /* 0x1008bc7c0 */
    /* 0x1008bc7f8: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x18d0) = 0x1;  /* 0x1008bc808 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x17bc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bc818 */
    id r_c828 = objc_msgSend(0xa9370000, t_b12c);  /* 0x1008bc828 */
    uint64_t t_c830 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c828);  /* 0x1008bc830 */
    *(uint64_t *)(frame + 0x18a0) = ((0x9178163e2eaf0000 & ~ 0x45330000) - (0x45330000 & ~ 0x9178163e2eaf0000) != 0xfea80000 ? 1 : 0);  /* 0x1008bc88c */
    *(uint64_t *)(frame + 0x1890) = ((0x58710368 / 0xe408f417) + 0xf1500000 | 0x50a0000 - 0xf93a0000 == 0x1f170000 ? 1 : 0);  /* 0x1008bc8d0 */
    uint64_t v14_c8d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x177c)) + ((0x58710368 / 0xe408f417) + 0xf1500000 | 0x50a0000 - 0xf93a0000 == 0x1f170000 ? 1 : 0));  /* 0x1008bc8d8 */
    goto *(v14_c8d8);  /* unresolved indirect jump */  /* 0x1008bc8e0 */
    *(uint64_t *)(frame + 0xb4) = t_c830;  /* 0x1008bc8e4 */
    *(uint64_t *)(frame + 0x1800) = ((0xd7e8098f & ~ 0x834c0f95) | ~ (0xd7e8098f | ~ 0x834c0f95) == 0xa7550000 ? 1 : 0);  /* 0x1008bc934 */
    uint64_t v15_c978 = (0x125addc04 & ~ 0x11ff6dc04) - 0x875b0000 + 0xa4440000 | 0x26d0000 & ~ (0x125addc04 & ~ 0x11ff6dc04) - 0x875b0000 + 0xa4440000 ^ 0x26d0000;  /* 0x1008bc978 */
    *(uint64_t *)(frame + 0x17f0) = (v15_c978 < 0xfd330000 ? 1 : 0);  /* 0x1008bc984 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x16dc)) + (v15_c978 < 0xfd330000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bc998 */
L_1008bc99c:;
    *(uint64_t *)(frame + 0x17a0) = ((0xe3bf0000 & ~ (0xc0200000 & ~ 0x639f0000)) == 0x3f390000 ? 1 : 0);  /* 0x1008bca00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x168c)) + ((0xe3bf0000 & ~ (0xc0200000 & ~ 0x639f0000)) == 0x3f390000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bca14 */
    uint64_t t_ca24 = sub_1001b04a0(0xd020000, 0x0, t_c734, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bca24 */
    _objc_retainAutoreleasedReturnValue(t_ca24);  /* 0x1008bca2c */
    goto L_1008b696c;  /* 0x1008bca30 */
L_1008bca34:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008bca34 */
    *(uint64_t *)(frame + 0x30b0) = 0x0;  /* 0x1008bca44 */
    /* 0x1008bca88: umull x14, w14, w12 */
    uint64_t v14_ca94 = ((0xa644b425 / 0x6894bda) * 0xf40f0000 + 0xdad0000 - (0xa644b425 / 0x6894bda) * 0xf40f0000 & 0xdad0000 >> 0x0 != 0xcde00000 ? 1 : 0);  /* 0x1008bca94 */
    *(uint64_t *)(frame + 0x30a0) = v14_ca94;  /* 0x1008bca98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f8c)) + v14_ca94));  /* unresolved indirect jump */  /* 0x1008bcaa8 */
    _objc_release(t_c734);  /* 0x1008bcab0 */
    _objc_release(t_c734);  /* 0x1008bcaf0 */
    *(uint64_t *)(frame + 0x1790) = 0x0;  /* 0x1008bcaf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x167c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bcb08 */
    uint64_t v11_cb70 = (0xb7550000 | ~ (0x148d2bc7 / 0x87cbe838) & 0x480a0000 | (0x148d2bc7 / 0x87cbe838) & ~ 0x7d1e0000) | 0xba7d0000 & ~ (0xb7550000 | ~ (0x148d2bc7 / 0x87cbe838) & 0x480a0000 | (0x148d2bc7 / 0x87cbe838) & ~ 0x7d1e0000) ^ 0xba7d0000;  /* 0x1008bcb70 */
    *(uint64_t *)(frame + 0x2860) = (v11_cb70 > 0xd17d0000 ? 1 : 0);  /* 0x1008bcb84 */
    /* 0x1008bcbac: eon w15, w15, w16 */
    /* 0x1008bcbbc: umull x16, w15, w13 */
    uint64_t v15_cbd8 = (0x7f080000 & ~ (0xdebf0a9f & ~ (0x701456f6 & ~ 0xde930000)) - 0xdebf0a9f + 0xdebf0a9f) | (0xdebf0a9f & ~ (0x701456f6 & ~ 0xde930000)) - 0xdebf0a9f + 0xdebf0a9f >> 0x0 & ~ 0x7f080000;  /* 0x1008bcbd8 */
    *(uint64_t *)(frame + 0x2850) = (v15_cbd8 < 0x53100000 ? 1 : 0);  /* 0x1008bcbe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2710)) + (v15_cbd8 < 0x53100000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bcbf4 */
    uint64_t t_cc04 = sub_1001b04a0(0xe5ba0000, 0x0, t_c734, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bcc04 */
    _objc_retainAutoreleasedReturnValue(t_cc04);  /* 0x1008bcc0c */
    goto L_1008bae8c;  /* 0x1008bcc10 */
L_1008bcc14:;
    /* 0x1008bcc40: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d70) = ((0xb5135b5c / 0x6d62490f) >> 0x0 | 0x3feb0000 == 0xb8310000 ? 1 : 0);  /* 0x1008bcc64 */
    uint64_t v14_ccac = (0xe62b7f32 & ~ 0x4ee70000) - (0x4ee70000 & ~ 0xe62b7f32) + 0x92290000 - (0x92290000 & (0xe62b7f32 & ~ 0x4ee70000) - (0x4ee70000 & ~ 0xe62b7f32));  /* 0x1008bccac */
    *(uint64_t *)(frame + 0x1d60) = ((v14_ccac ^ 0x813b0000) > 0xf3b30000 ? 1 : 0);  /* 0x1008bccbc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1c20)) + ((v14_ccac ^ 0x813b0000) > 0xf3b30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bcccc */
    uint64_t t_ccd0 = sub_10087f97c(*(uint64_t *)(frame + 0x54), 0x0, t_c734, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bccd0 */
    /* 0x1008bcd2c: eon w10, w10, w12 */
    uint64_t v10_cd30 = (0x20180222 & ~ 0xd1fe0000) - (0xd1fe0000 & ~ 0x20180222) | ~ 0x64fc0000 + (0x20180222 & ~ 0xd1fe0000) - (0xd1fe0000 & ~ 0x20180222) | ~ 0x64fc0000;  /* 0x1008bcd30 */
    uint64_t v10_cd44 = ((v10_cd30 - (0x20180222 & ~ 0xd1fe0000) - (0xd1fe0000 & ~ 0x20180222) | ~ 0x64fc0000 & ~ 0xa4590000) < 0xf2770000 ? 1 : 0);  /* 0x1008bcd44 */
    *(uint64_t *)(frame + 0x1d50) = v10_cd44;  /* 0x1008bcd48 */
    /* 0x1008bcd80: umull x14, w14, w12 */
    uint64_t v14_cd90 = (0x6d310bcc & ~ 0x14de5b44) + 0x4bfc0000 - (0x4bfc0000 & (0x6d310bcc & ~ 0x14de5b44)) >> 0x0 + (0x6d310bcc & ~ 0x14de5b44) + 0x4bfc0000 - (0x4bfc0000 & (0x6d310bcc & ~ 0x14de5b44)) >> 0x0 ^ 0x6aa70000;  /* 0x1008bcd90 */
    uint64_t v14_cd9c = ((v14_cd90 - (0x6d310bcc & ~ 0x14de5b44) + 0x4bfc0000 - (0x4bfc0000 & (0x6d310bcc & ~ 0x14de5b44)) >> 0x0 & ~ 0x6aa70000) < 0xc1900000 ? 1 : 0);  /* 0x1008bcd9c */
    *(uint64_t *)(frame + 0x1d40) = v14_cd9c;  /* 0x1008bcda0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1c00)) + v14_cd9c));  /* unresolved indirect jump */  /* 0x1008bcdb0 */
    *(uint64_t *)(frame + 0x1bb0) = 0;  /* 0x1008bcdcc */
    /* 0x1008bcdf4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1ba0) = ((0xbdcbfcf8 & ~ 0x662ffcf8 + 0xd07f0000) < 0xd7a00000 ? 1 : 0);  /* 0x1008bce10 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1a60)) + ((0xbdcbfcf8 & ~ 0x662ffcf8 + 0xd07f0000) < 0xd7a00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bce20 */
    id r_ce2c = [0xd020000 isEqualToString:t_c830];  /* 0x1008bce2c */
    uint64_t v10_ce80 = (0x3303da31 & ~ 0x66d70b43) | 0x8a4b0000 + 0x698a0000 | ~ 0x4ecf0000 * (0x3303da31 & ~ 0x66d70b43) | 0x8a4b0000 + 0x698a0000 & ~ 0x4ecf0000;  /* 0x1008bce80 */
    uint64_t v8_ce8c = (0x3303da31 & ~ 0x66d70b43) | 0x8a4b0000 + 0x698a0000 | 0x4ecf0000 madd (0x3303da31 & ~ 0x66d70b43) | 0x8a4b0000 + 0x698a0000 & 0x4ecf0000;  /* 0x1008bce8c */
    *(uint64_t *)(frame + 0x1b90) = (v8_ce8c == 0x644e0000 ? 1 : 0);  /* 0x1008bcea0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1a50)) + (v8_ce8c == 0x644e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bceb0 */
    *(uint64_t *)(frame + 0xb4) = r_ce2c;  /* 0x1008bceb4 */
    /* 0x1008bcef4: umull x8, w8, w9 */
    uint64_t v8_cf10 = (0x2e5cec9b & ~ 0xcf051d9d - 0x2e5cec9b + 0xe159f106) | 0x69690000 >> 0x0 & 0x0 | (0x2e5cec9b & ~ 0xcf051d9d - 0x2e5cec9b + 0xe159f106) | 0x69690000 >> 0x0 & ~ 0xa9470000;  /* 0x1008bcf10 */
    *(uint64_t *)(frame + 0x19e0) = (v8_cf10 == 0xdaec0000 ? 1 : 0);  /* 0x1008bcf24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x18cc)) + (v8_cf10 == 0xdaec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bcf38 */
    /* 0x1008bcf98: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2990) = 0x0;  /* 0x1008bcfb0 */
    uint64_t v17_d004 = 0xa20b0000 & ~ (0x9b4d4921 & ~ 0x48fcd65e) ^ 0x61870000 | 0xb2aa0000 madd (0x9b4d4921 & ~ 0x48fcd65e) ^ 0x61870000 & 0xb2aa0000;  /* 0x1008bd004 */
    uint64_t v16_d00c = (0x9b4d4921 & ~ 0x48fcd65e) ^ 0x61870000 | 0xb2aa0000 madd (0x9b4d4921 & ~ 0x48fcd65e) ^ 0x61870000 & 0xb2aa0000 & ~ 0xa20b0000;  /* 0x1008bd00c */
    *(uint64_t *)(frame + 0x2980) = ((v17_d004 & ~ v16_d00c) < 0x3a4b0000 ? 1 : 0);  /* 0x1008bd01c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd020000 + 0x2840)) + ((v17_d004 & ~ v16_d00c) < 0x3a4b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bd02c */
    uint64_t t_d040 = sub_1001b04a0(0x1018dd000, 0x0, t_c830, *(uint64_t *)(a0 + 0x30), 0x0, 0x207b4);  /* 0x1008bd040 */
    uint64_t t_d048 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d040);  /* 0x1008bd048 */
    *(uint64_t *)(frame + 0x2970) = 0;  /* 0x1008bd060 */
    *(uint64_t *)(frame + 0x2960) = ((0xf4ec003000000 | ~ 0x1b210000) | 0xf8f00000 > 0xb7160000 ? 1 : 0);  /* 0x1008bd0b8 */
    uint64_t v14_d0c0 = *(uint64_t *)((*(uint64_t *)(0xd020000 + 0x2820)) + ((0xf4ec003000000 | ~ 0x1b210000) | 0xf8f00000 > 0xb7160000 ? 1 : 0));  /* 0x1008bd0c0 */
    goto *(v14_d0c0);  /* unresolved indirect jump */  /* 0x1008bd0c8 */
    /* 0x1008bd100: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2940) = 0x1;  /* 0x1008bd130 */
    *(uint64_t *)(frame + 0x2930) = 0x1;  /* 0x1008bd17c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd020000 + 0x27f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bd18c */
    [t_d048 setObject:*(uint64_t *)(frame + 0x3c) forKeyedSubscript:t_d048];  /* 0x1008bd19c */
    *(uint64_t *)(frame + 0x2920) = 0x0;  /* 0x1008bd208 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x280c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bd21c */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008bd220 */
    /* 0x1008bd25c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2280) = 0x1;  /* 0x1008bd280 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x216c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bd294 */
    uint64_t v9_d2b8 = (0xc47b2e25 ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x216c)) + 0x1)) + 0xc47b2e25) - (0xc47b2e25 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x216c)) + 0x1)));  /* 0x1008bd2b8 */
    /* 0x1008bd2d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3950) = ((v9_d2b8 * 0xe91f0000) >> 0x0 < 0xb3a00000 ? 1 : 0);  /* 0x1008bd2e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ab50000 + 0x3810)) + ((v9_d2b8 * 0xe91f0000) >> 0x0 < 0xb3a00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bd2f8 */
    uint64_t t_d300 = sub_10062cba4(t_9390, @selector(setObject:forKeyedSubscript:), *(uint64_t *)(frame + 0x3c), t_d048, 0x0, 0x207b4);  /* 0x1008bd300 */
    uint64_t t_d308 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d300);  /* 0x1008bd308 */
    /* 0x1008bd35c: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x1700) = 0x1;  /* 0x1008bd37c */
    *(uint64_t *)(frame + 0x16f0) = ((0xb873d8d8f600000 | ~ 0xeee50000) > 0x620f0000 ? 1 : 0);  /* 0x1008bd3e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ab50000 + 0x15b0)) + ((0xb873d8d8f600000 | ~ 0xeee50000) > 0x620f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bd3f0 */
    uint64_t t_d3f8 = sub_1008fb168(t_d308, @selector(setObject:forKeyedSubscript:), *(uint64_t *)(frame + 0x3c), t_d048, 0x0, 0x207b4);  /* 0x1008bd3f8 */
    *(uint64_t *)(frame + 0x16d0) = ((0x41303383 & ~ 0x9c56981f) | ~ 0xdd76bb9f madd 0x9c520000 > 0x27050000 ? 1 : 0);  /* 0x1008bd454 */
    uint64_t v8_d45c = *(uint64_t *)((*(uint64_t *)(0x5ab50000 + 0x1590)) + ((0x41303383 & ~ 0x9c56981f) | ~ 0xdd76bb9f madd 0x9c520000 > 0x27050000 ? 1 : 0));  /* 0x1008bd45c */
    goto *(v8_d45c);  /* unresolved indirect jump */  /* 0x1008bd468 */
    _objc_release(t_d308);  /* 0x1008bd470 */
    _objc_release(t_9390);  /* 0x1008bd478 */
    _objc_release(t_d048);  /* 0x1008bd480 */
    /* 0x1008bd4a4: umull x8, w8, w9 */
    _objc_release(t_d308);  /* 0x1008bd4d0 */
    _objc_release(t_9390);  /* 0x1008bd4d8 */
    _objc_release(t_d048);  /* 0x1008bd4e0 */
    *(uint64_t *)(frame + 0x16c0) = ((0xfffffffff85f71a2 & ~ 0x47cd0000) << 0x0 - 0xffffffffbf9271a2 < 0xb5510000 ? 1 : 0);  /* 0x1008bd4e4 */
    uint64_t v8_d4ec = *(uint64_t *)((*(uint64_t *)(frame + 0x15ac)) + ((0xfffffffff85f71a2 & ~ 0x47cd0000) << 0x0 - 0xffffffffbf9271a2 < 0xb5510000 ? 1 : 0));  /* 0x1008bd4ec */
    goto *(v8_d4ec);  /* unresolved indirect jump */  /* 0x1008bd4f4 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1008bd4fc */
    _objc_release(*(uint64_t *)(frame + 0x3c));  /* 0x1008bd504 */
    _objc_release(*(uint64_t *)(frame + 0x54));  /* 0x1008bd50c */
    _objc_release(0);  /* 0x1008bd514 */
    _objc_release(*(uint64_t *)(frame + 0x2c));  /* 0x1008bd51c */
    _objc_release(a1);  /* 0x1008bd524 */
    *(uint64_t *)(frame + 0x1690) = 0x0;  /* 0x1008bd570 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x157c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bd588 */
    /* 0x1008bd5c0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1680) = ((0xe0c84729058c9a0 & ~ 0x5c520000) - (0x5c520000 & ~ 0xe0c84729058c9a0) | 0xf5880000 > 0x537b0000 ? 1 : 0);  /* 0x1008bd5f0 */
    uint64_t v10_d5f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x156c)) + ((0xe0c84729058c9a0 & ~ 0x5c520000) - (0x5c520000 & ~ 0xe0c84729058c9a0) | 0xf5880000 > 0x537b0000 ? 1 : 0));  /* 0x1008bd5f8 */
    goto *(v10_d5f8);  /* unresolved indirect jump */  /* 0x1008bd600 */
    uint64_t t_d608 = sub_1008bfbdc(0, 0, *(uint64_t *)(frame + 0x54), *(uint64_t *)(frame + 0x74), 0x0, 0x207b4);  /* 0x1008bd608 */
    /* 0x1008bd654: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x13f0) = ((0x2fad82ba & ~ 0x7b3023ec - 0x2fad82ba + 0x549da156) >> 0x0 + 0x40bb0000 ^ 0x4aeb0000 < 0xef280000 ? 1 : 0);  /* 0x1008bd684 */
    uint64_t v14_d6c8 = (0x72fa0000 & ~ 0xbcd8d16) | (0xbcd8d16 & ~ 0x72fa0000) ^ (0x72fa0000 & ~ 0x892add7d) | (0x892add7d & ~ 0x72fa0000) + 0xb0150000;  /* 0x1008bd6c8 */
    *(uint64_t *)(frame + 0x13e0) = ((v14_d6c8 | 0x29ed0000) != 0xd1460000 ? 1 : 0);  /* 0x1008bd6d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x12cc)) + ((v14_d6c8 | 0x29ed0000) != 0xd1460000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bd6e8 */
    *(uint64_t *)(frame + 0x13d0) = t_d608;  /* 0x1008bd6ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x12bc)) + t_d608));  /* unresolved indirect jump */  /* 0x1008bd6fc */
    uint64_t v9_d738 = (0x6d240000 & ~ (0xd133340 & ~ 0x5bd46934) | (0x5bd46934 & ~ 0xd133340)) | (0xd133340 & ~ 0x5bd46934) | (0x5bd46934 & ~ 0xd133340) & ~ 0x6d240000;  /* 0x1008bd738 */
    uint64_t v9_d768 = (0xdd280000 & ~ (v9_d738 ^ 0x19a50000) | ~ (0xd133340 & ~ 0x5bd46934) | (0x5bd46934 & ~ 0xd133340) | ~ 0x74810000) | (v9_d738 ^ 0x19a50000) | ~ (0xd133340 & ~ 0x5bd46934) | (0x5bd46934 & ~ 0xd133340) | ~ 0x74810000 & ~ 0xdd280000;  /* 0x1008bd768 */
    *(uint64_t *)(frame + 0x1220) = ((0xf2980000 & ~ v9_d768) | (v9_d768 & ~ 0xf2980000) ^ 0x84da0000 | ~ (v9_d768 | ~ 0x76420000) != 0x41ba0000 ? 1 : 0);  /* 0x1008bd7b0 */
    uint64_t v9_d7b8 = *(uint64_t *)((*(uint64_t *)(frame + 0x110c)) + ((0xf2980000 & ~ v9_d768) | (v9_d768 & ~ 0xf2980000) ^ 0x84da0000 | ~ (v9_d768 | ~ 0x76420000) != 0x41ba0000 ? 1 : 0));  /* 0x1008bd7b8 */
    goto *(v9_d7b8);  /* unresolved indirect jump */  /* 0x1008bd7c0 */
    *(uint64_t *)(frame + 0x1210) = 0x1;  /* 0x1008bd820 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x10fc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bd830 */
    *(uint64_t *)(frame + 0xb4) = *(uint64_t *)(frame + 0x5c);  /* 0x1008bd834 */
    uint64_t v8_d8ac = ((0x6a5fd367 / 0xbd3f7dfe) + 0x17bf80000 | 0xe8b40000 madd (0x6a5fd367 / 0xbd3f7dfe) + 0x17bf80000 & 0xe8b40000 != 0xc2d0000 ? 1 : 0);  /* 0x1008bd8ac */
    *(uint64_t *)(frame + 0x1600) = v8_d8ac;  /* 0x1008bd8b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x14ec)) + v8_d8ac));  /* unresolved indirect jump */  /* 0x1008bd8c4 */
    _objc_release(t_d308);  /* 0x1008bd8cc */
    _objc_release(t_d308);  /* 0x1008bd91c */
    *(uint64_t *)(frame + 0x15f0) = ((0xfe4dfe97 & ~ 0xc6097c17) - 0x78490000 + 0xc45f0000 & 0x312d0000 | 0x99c00000 == 0xaf770000 ? 1 : 0);  /* 0x1008bd920 */
    uint64_t v8_d92c = *(uint64_t *)((*(uint64_t *)(frame + 0x14dc)) + ((0xfe4dfe97 & ~ 0xc6097c17) - 0x78490000 + 0xc45f0000 & 0x312d0000 | 0x99c00000 == 0xaf770000 ? 1 : 0));  /* 0x1008bd92c */
    goto *(v8_d92c);  /* unresolved indirect jump */  /* 0x1008bd934 */
    uint64_t t_d948 = sub_1001b04a0(v8_d92c + 0x1018dd000, 0x0, *(uint64_t *)(frame + 0x54), *(uint64_t *)(frame + 0x74), 0x0, 0x207b4);  /* 0x1008bd948 */
    uint64_t t_d950 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d948);  /* 0x1008bd950 */
    [t_d950 setObject:*(uint64_t *)(frame + 0x3c) forKeyedSubscript:t_d950];  /* 0x1008bd964 */
    *(uint64_t *)(frame + 0x29d0) = 0x1;  /* 0x1008bd9c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c160000 + 0x2890)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bd9d4 */
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008bd9d8 */
    _objc_release(t_d950);  /* 0x1008bd9e0 */
    *(uint64_t *)(frame + 0x22c0) = ((0x5436ea13 | ~ 0x5294463f) madd 0x164e0000 + 0x3f290000 - 0x4da20000 - 0x3f290000 < 0xd01b0000 ? 1 : 0);  /* 0x1008bda50 */
    /* 0x1008bda90: eon w14, w14, w9 */
    uint64_t v14_da9c = (0xa08a307 | ~ 0x5f9a0f01) + 0x54d60000 | ~ 0xe7360000 & ~ 0x47cd0000 << 0x0 - (0xa08a307 | ~ 0x5f9a0f01) + 0x54d60000 | ~ 0xe7360000;  /* 0x1008bda9c */
    *(uint64_t *)(frame + 0x22b0) = (v14_da9c > 0x682f0000 ? 1 : 0);  /* 0x1008bdaa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x219c)) + (v14_da9c > 0x682f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bdabc */
L_1008bdac0:;
    *(uint64_t *)(frame + 0xb4) = 0;  /* 0x1008bdac0 */
    goto L_1008b3c70;  /* 0x1008bdac4 */
L_1008bdac8:;
    /* 0x1008bdafc: umull x9, w9, w10 */
    uint64_t v9_db10 = ((0x789efdec / 0x9e1c3eda) & 0x48670000 + (0xe7360000 | ~ (0x789efdec / 0x9e1c3eda) & 0x48670000) + 0x0 >> 0x0 > 0xee640000 ? 1 : 0);  /* 0x1008bdb10 */
    *(uint64_t *)(frame + 0x1310) = v9_db10;  /* 0x1008bdb18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x312d0000 + 0x11d0)) + v9_db10));  /* unresolved indirect jump */  /* 0x1008bdb28 */
    uint64_t t_db38 = sub_1001b04a0(0x4c160000, 0x0, *(uint64_t *)(frame + 0x3c), t_d950, 0x0, 0x207b4);  /* 0x1008bdb38 */
    uint64_t t_db40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_db38);  /* 0x1008bdb40 */
    *(uint64_t *)(frame + 0x12f0) = 0;  /* 0x1008bdb60 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x312d0000 + 0x11b0)));  /* unresolved indirect jump */  /* 0x1008bdb70 */
    *(uint64_t *)(frame + 0xb4) = t_db40;  /* 0x1008bdb74 */
    *(uint64_t *)(frame + 0x3210) = 0x1;  /* 0x1008bdbf0 */
    uint64_t v15_dc3c = ((0x84920000 & ~ 0x28d38d73fdb462d6) & ~ (0x28d38d73fdb462d6 & ~ 0x84920000) - 0x57720000 - 0x4d320000 + 0x57720000 < 0x102e0000 ? 1 : 0);  /* 0x1008bdc3c */
    *(uint64_t *)(frame + 0x3200) = v15_dc3c;  /* 0x1008bdc40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x30ec)) + v15_dc3c));  /* unresolved indirect jump */  /* 0x1008bdc50 */
L_1008bdc54:;
    /* 0x1008bdc84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1420) = ((0x97e1bf8f / 0x29c9aefe) + 0x49bb0000 >> 0x0 - 0xa99e0000 - 0xe2af0000 + 0xa99e0000 < 0xe4e30000 ? 1 : 0);  /* 0x1008bdcb8 */
    uint64_t v8_dcc4 = *(uint64_t *)((*(uint64_t *)(frame + 0x130c)) + ((0x97e1bf8f / 0x29c9aefe) + 0x49bb0000 >> 0x0 - 0xa99e0000 - 0xe2af0000 + 0xa99e0000 < 0xe4e30000 ? 1 : 0));  /* 0x1008bdcc4 */
    goto *(v8_dcc4);  /* unresolved indirect jump */  /* 0x1008bdccc */
    _objc_release(t_db40);  /* 0x1008bdcd4 */
    /* 0x1008bdd00: umull x8, w8, w9 */
    _objc_release(t_db40);  /* 0x1008bdd1c */
    *(uint64_t *)(frame + 0x2270) = ((0x6deb1400 ubfx 0x0) < 0xca3f0000 ? 1 : 0);  /* 0x1008bdd20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x215c)) + ((0x6deb1400 ubfx 0x0) < 0xca3f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bdd34 */
    *(uint64_t *)(frame + 0x10c0) = 0x0;  /* 0x1008bdd88 */
    *(uint64_t *)(frame + 0x10b0) = 0x1;  /* 0x1008bddfc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf9c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bde0c */
    *(uint64_t *)(frame + 0xb4) = frame + 0x2c;  /* 0x1008bde10 */
    /* 0x1008bde4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3cc0) = ((0x7ff0000 & ~ 0x6c7ff01c2000000) | (0x6c7ff01c2000000 & ~ 0x7ff0000) ^ 0x425e0000 < 0x606a0000 ? 1 : 0);  /* 0x1008bde90 */
    uint64_t v8_de9c = *(uint64_t *)((*(uint64_t *)(frame + 0x3bac)) + ((0x7ff0000 & ~ 0x6c7ff01c2000000) | (0x6c7ff01c2000000 & ~ 0x7ff0000) ^ 0x425e0000 < 0x606a0000 ? 1 : 0));  /* 0x1008bde9c */
    goto *(v8_de9c);  /* unresolved indirect jump */  /* 0x1008bdea4 */
    _objc_release(frame + 0x2c);  /* 0x1008bdeac */
    _objc_release(frame + 0x2c);  /* 0x1008bdef0 */
    *(uint64_t *)(frame + 0x3cb0) = 0x0;  /* 0x1008bdef4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b9c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bdf04 */
    _objc_release(t_d308);  /* 0x1008bdf0c */
    /* 0x1008bdf38: umull x8, w8, w9 */
    _objc_release(t_d308);  /* 0x1008bdf64 */
    *(uint64_t *)(frame + 0x19d0) = ((0x758b73ae2620000 & ~ 0x32850000) << 0x0 - 0x758b73ad0e70000 != 0x7d4d0000 ? 1 : 0);  /* 0x1008bdf68 */
    uint64_t v8_df74 = *(uint64_t *)((*(uint64_t *)(frame + 0x18bc)) + ((0x758b73ae2620000 & ~ 0x32850000) << 0x0 - 0x758b73ad0e70000 != 0x7d4d0000 ? 1 : 0));  /* 0x1008bdf74 */
    goto *(v8_df74);  /* unresolved indirect jump */  /* 0x1008bdf7c */
    /* 0x1008bdfa4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x19b0) = 0x0;  /* 0x1008bdfec */
    uint64_t v15_e03c = (0x37bcd7ff & ~ (0x1798d3d6 & ~ 0x3334d5b9)) & 0xa53c0000 + 0x1c7d0000 | ~ 0x8fd50000 * (0x37bcd7ff & ~ (0x1798d3d6 & ~ 0x3334d5b9)) & 0xa53c0000 + 0x1c7d0000 & ~ 0x8fd50000;  /* 0x1008be03c */
    uint64_t v14_e048 = (0x37bcd7ff & ~ (0x1798d3d6 & ~ 0x3334d5b9)) & 0xa53c0000 + 0x1c7d0000 | 0x8fd50000 madd (0x37bcd7ff & ~ (0x1798d3d6 & ~ 0x3334d5b9)) & 0xa53c0000 + 0x1c7d0000 & 0x8fd50000;  /* 0x1008be048 */
    *(uint64_t *)(frame + 0x19a0) = (v14_e048 == 0x7fee0000 ? 1 : 0);  /* 0x1008be054 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x188c)) + (v14_e048 == 0x7fee0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be068 */
    _objc_release(t_9574);  /* 0x1008be070 */
    *(uint64_t *)(frame + 0x1970) = 0;  /* 0x1008be07c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x185c)));  /* unresolved indirect jump */  /* 0x1008be090 */
    _objc_release(t_db40);  /* 0x1008be098 */
    uint64_t v9_e0c4 = 0x8aa00000 & (0x2153d2868 & ~ ((0x758b73ae2620000 & ~ 0x32850000) << 0x0 - 0x758b73ad0e70000 != 0x7d4d0000 ? 1 : 0) ^ 0x2153d2868);  /* 0x1008be0c4 */
    uint64_t v8_e0c8 = (0x2153d2868 & ~ ((0x758b73ae2620000 & ~ 0x32850000) << 0x0 - 0x758b73ad0e70000 != 0x7d4d0000 ? 1 : 0) ^ 0x2153d2868) + 0x8aa00000;  /* 0x1008be0c8 */
    _objc_release(t_db40);  /* 0x1008be0e4 */
    *(uint64_t *)(frame + 0x2a50) = ((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0);  /* 0x1008be0e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x293c)) + ((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be0f8 */
    uint64_t v14_e128 = (0x33de7b92 & ~ 0x385a6ff1 - 0x3f628ff5) + 0xa53c0000 - (0x33de7b92 & ~ 0x385a6ff1 - 0x3f628ff5) & 0xa53c0000 | ~ 0x101a26000;  /* 0x1008be128 */
    uint64_t v13_e12c = (0x33de7b92 & ~ 0x385a6ff1 - 0x3f628ff5) + 0xa53c0000 - (0x33de7b92 & ~ 0x385a6ff1 - 0x3f628ff5) & 0xa53c0000 & ~ 0x101a26000;  /* 0x1008be12c */
    uint64_t v13_e150 = (0x1c7d0000 & (v14_e128 & ~ v13_e12c)) | (v14_e128 & ~ v13_e12c) & ~ 0x1c7d0000 ^ (0x1c7d0000 & ~ 0x25560000) | (0x25560000 & ~ 0x1c7d0000);  /* 0x1008be150 */
    *(uint64_t *)(frame + 0x3db0) = (v13_e150 > 0xc5650000 ? 1 : 0);  /* 0x1008be168 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0) + 0x3c70)) + (v13_e150 > 0xc5650000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be178 */
    *(uint64_t *)(frame + 0x3d90) = ((0x566c6d6a & ~ 0x28d1bb11 - 0xd52a43e5) ^ 0x12000000 | 0xc4ef0000 ^ 0x896b0000 > 0xa9250000 ? 1 : 0);  /* 0x1008be1d0 */
    *(uint64_t *)(frame + 0x3d80) = 0;  /* 0x1008be1d4 */
    goto *(*(uint64_t *)(*(uint64_t *)(((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0) + 0x3c40)));  /* unresolved indirect jump */  /* 0x1008be1e4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x293c)) + ((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0))) */  /* 0x1008be1f8 */
    /* 0x1008be244: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3d70) = ((0x6e20000 | ~ (0x4eea0a61 | ~ 0x591d0000)) >> 0x0 | 0x6d600000 > 0x28c70000 ? 1 : 0);  /* 0x1008be268 */
    uint64_t v8_e274 = *(uint64_t *)((*(uint64_t *)(((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0) + 0x3c30)) + ((0x6e20000 | ~ (0x4eea0a61 | ~ 0x591d0000)) >> 0x0 | 0x6d600000 > 0x28c70000 ? 1 : 0));  /* 0x1008be274 */
    goto *(v8_e274);  /* unresolved indirect jump */  /* 0x1008be27c */
    _objc_release(0x195e0000);  /* 0x1008be284 */
    _objc_release(0x195e0000);  /* 0x1008be2cc */
    *(uint64_t *)(frame + 0x1d90) = 0x1;  /* 0x1008be2d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_e0c8 - v9_e0c4) == 0x25560000 ? 1 : 0) + 0x1c50)) + 0x1));  /* unresolved indirect jump */  /* 0x1008be2e0 */
    *(uint64_t *)(frame + 0x3b30) = ((0x82fd822e | ~ 0xd6b2612f) + 0x30150000 | 0x39be0000 + 0x5e810000 > 0x62dc0000 ? 1 : 0);  /* 0x1008be34c */
    uint64_t v14_e380 = (0xcc7f0000 | ~ (0xb6bd9238 / 0x6bfaed74) + 0xb97f0000) & ~ (0xcc7f0000 & ~ (0xb6bd9238 / 0x6bfaed74) + 0xb97f0000) | ~ 0x30a70000;  /* 0x1008be380 */
    *(uint64_t *)(frame + 0x3b20) = (v14_e380 != 0xbb580000 ? 1 : 0);  /* 0x1008be38c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3a0c)) + (v14_e380 != 0xbb580000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be39c */
    uint64_t t_e3a8 = sub_10071d7f0(0x195e0000, 0x0, frame + 0x2c, 0x0, 0x0, 0x207b4);  /* 0x1008be3a8 */
    goto L_1008bb5d4;  /* 0x1008be3ac */
L_1008be3b0:;
    *(uint64_t *)(frame + 0xb4) = t_e3a8;  /* 0x1008be3b0 */
    /* 0x1008be3d4: eon w10, w10, w11 */
    uint64_t v10_e414 = ((0xab1d484d | ~ 0x3d230000) & 0xce810000 - (0xab1d484d | ~ 0x3d230000) & ~ 0xce810000 - 0xb4930000 != 0xe0d50000 ? 1 : 0);  /* 0x1008be414 */
    *(uint64_t *)(frame + 0x3d00) = v10_e414;  /* 0x1008be418 */
    uint64_t v14_e454 = (0x79359713 / 0x4c25a40f) - 0x68cd0000 & ~ 0x392e0000 - (0x392e0000 & ~ (0x79359713 / 0x4c25a40f) - 0x68cd0000) | 0xf4b90000;  /* 0x1008be454 */
    *(uint64_t *)(frame + 0x3cf0) = (v14_e454 > 0xae0b0000 ? 1 : 0);  /* 0x1008be460 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3bdc)) + (v14_e454 > 0xae0b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be470 */
    *(uint64_t *)(frame + 0x1bd0) = 0x1;  /* 0x1008be4b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1abc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008be4c8 */
    uint64_t v10_e528 = (0x16290000 | ~ (0x961ca56a | ~ 0x38ec6c6)) madd (0x16290000 & ~ (0x961ca56a | ~ 0x38ec6c6)) & ~ (0x16290000 | ~ (0x961ca56a | ~ 0x38ec6c6)) madd (0x16290000 & ~ (0x961ca56a | ~ 0x38ec6c6)) ^ 0x7570000;  /* 0x1008be528 */
    /* 0x1008be534: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3740) = ((v10_e528 >> 0x0) < 0x83270000 ? 1 : 0);  /* 0x1008be54c */
    uint64_t v15_e588 = (0xcd333ca3 / 0x3d804f0) + 0xdce50000 & ~ 0x4a4e0000 << 0x0 - (0xcd333ca3 / 0x3d804f0) + 0xdce50000 ^ 0x4a4e0000 & 0x360c0000;  /* 0x1008be588 */
    uint64_t v14_e58c = (0xcd333ca3 / 0x3d804f0) + 0xdce50000 & ~ 0x4a4e0000 << 0x0 - (0xcd333ca3 / 0x3d804f0) + 0xdce50000 ^ 0x4a4e0000 | 0x360c0000;  /* 0x1008be58c */
    *(uint64_t *)(frame + 0x3730) = ((v14_e58c & ~ v15_e588) < 0x36540000 ? 1 : 0);  /* 0x1008be59c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x361c)) + ((v14_e58c & ~ v15_e588) < 0x36540000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be5ac */
L_1008be5b0:;
    _objc_release(t_9390);  /* 0x1008be5b4 */
    uint64_t v10_e604 = (0x74110000 & ~ 0x884aa120) | (0x884aa120 & ~ 0x74110000) & ~ 0xcaf80000 * (0xcaf80000 & ~ (0x74110000 & ~ 0x884aa120) | (0x884aa120 & ~ 0x74110000));  /* 0x1008be604 */
    uint64_t v8_e610 = (0x74110000 & ~ 0x884aa120) | (0x884aa120 & ~ 0x74110000) | 0xcaf80000 madd (0x74110000 & ~ 0x884aa120) | (0x884aa120 & ~ 0x74110000) & 0xcaf80000;  /* 0x1008be610 */
    *(uint64_t *)(frame + 0x14f0) = (v8_e610 > 0x98700000 ? 1 : 0);  /* 0x1008be624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x13dc)) + (v8_e610 > 0x98700000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be638 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1008be640 */
    uint64_t v8_e688 = (0xd8535a5d / 0xeeef1283) * 0x434b0000 | 0x84780000 madd (0xd8535a5d / 0xeeef1283) * 0x434b0000 & 0x84780000 * 0x7a5c0000;  /* 0x1008be688 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1008be6a0 */
    *(uint64_t *)(frame + 0x14e0) = (v8_e688 > 0x5c460000 ? 1 : 0);  /* 0x1008be6a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x13cc)) + (v8_e688 > 0x5c460000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be6b8 */
    *(uint64_t *)(frame + 0x2310) = 0x1;  /* 0x1008be738 */
    *(uint64_t *)(frame + 0x2300) = 0x1;  /* 0x1008be74c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x21ec)) + 0x1));  /* unresolved indirect jump */  /* 0x1008be760 */
    /* 0x1008be780: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ed0) = 0x0;  /* 0x1008be7b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3dbc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008be7c0 */
    _objc_release((v8_e688 > 0x5c460000 ? 1 : 0));  /* 0x1008be7c8 */
    /* 0x1008be7f0: umull x8, w8, w9 */
    _objc_release((v8_e688 > 0x5c460000 ? 1 : 0));  /* 0x1008be814 */
    *(uint64_t *)(frame + 0x2060) = ((0xfd31ef6e | (frame + 0x2c) | 0x84780000) > 0x2c2a0000 ? 1 : 0);  /* 0x1008be818 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4c)) + ((0xfd31ef6e | (frame + 0x2c) | 0x84780000) > 0x2c2a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be82c */
    _objc_release(frame + 0x2c);  /* 0x1008be834 */
    uint64_t v9_e870 = 0x84780000 & ~ (0x722622d810050000 | (v8_e688 > 0x5c460000 ? 1 : 0)) madd (0x722622d810050000 & (v8_e688 > 0x5c460000 ? 1 : 0));  /* 0x1008be870 */
    uint64_t v10_e874 = (0x722622d810050000 | (v8_e688 > 0x5c460000 ? 1 : 0)) madd (0x722622d810050000 & (v8_e688 > 0x5c460000 ? 1 : 0)) & ~ 0x84780000;  /* 0x1008be874 */
    uint64_t v10_e87c = (0x722622d810050000 | (v8_e688 > 0x5c460000 ? 1 : 0)) madd (0x722622d810050000 & (v8_e688 > 0x5c460000 ? 1 : 0)) & 0x84780000;  /* 0x1008be87c */
    uint64_t v8_e880 = (0x722622d810050000 | (v8_e688 > 0x5c460000 ? 1 : 0)) madd (0x722622d810050000 & (v8_e688 > 0x5c460000 ? 1 : 0)) | 0x84780000;  /* 0x1008be880 */
    _objc_release(frame + 0x2c);  /* 0x1008be89c */
    *(uint64_t *)(frame + 0x1840) = ((v8_e880 madd v10_e87c) < 0xbdcf0000 ? 1 : 0);  /* 0x1008be8a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x172c)) + ((v8_e880 madd v10_e87c) < 0xbdcf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008be8b0 */
    _objc_release(frame + 0x2c);  /* 0x1008be8b8 */
    uint64_t v8_e8f8 = (0x84780000 & ~ 0x10c93a06310000) | (0x10c93a06310000 & ~ 0x84780000) ^ (0x84780000 & ~ (v8_e688 > 0x5c460000 ? 1 : 0)) | (v8_e688 > 0x5c460000 ? 1 : 0) & ~ 0x84780000;  /* 0x1008be8f8 */
    _objc_release(frame + 0x2c);  /* 0x1008be924 */
    *(uint64_t *)(frame + 0x2330) = ((v8_e8f8 | ~ (0x10c93a06310000 | ~ (v8_e688 > 0x5c460000 ? 1 : 0))) + 0x918b0000 < 0xcb8c0000 ? 1 : 0);  /* 0x1008be928 */
    uint64_t v8_e934 = *(uint64_t *)((*(uint64_t *)(frame + 0x221c)) + ((v8_e8f8 | ~ (0x10c93a06310000 | ~ (v8_e688 > 0x5c460000 ? 1 : 0))) + 0x918b0000 < 0xcb8c0000 ? 1 : 0));  /* 0x1008be934 */
    goto *(v8_e934);  /* unresolved indirect jump */  /* 0x1008be93c */
    /* 0x1008be968: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1760) = 0x0;  /* 0x1008be98c */
    uint64_t v9_e990 = *(uint64_t *)(((v8_e8f8 | ~ (0x10c93a06310000 | ~ (v8_e688 > 0x5c460000 ? 1 : 0))) + 0x918b0000 < 0xcb8c0000 ? 1 : 0) + 0x1620);  /* 0x1008be990 */
    goto *(*(uint64_t *)(v9_e990 + 0x0));  /* unresolved indirect jump */  /* 0x1008be99c */
    uint64_t t_e9b8 = sub_1001b04a0(0x1018dd000, 0x0, frame + 0x2c, 0x0, 0x0, 0x207b4);  /* 0x1008be9b8 */
    uint64_t t_e9c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e9b8);  /* 0x1008be9c0 */
    id r_e9d4 = objc_msgSend(0x84780000, t_e3a8);  /* 0x1008be9d4 */
    uint64_t t_e9dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e9d4);  /* 0x1008be9dc */
    uint64_t v11_ea64 = (0xe2fb0000 & ~ 0x94d84878) | (0x94d84878 & ~ 0xe2fb0000) ^ 0x8ec10000 | ~ (0x94d84878 | ~ 0x6c3a0000) | 0x61060000 & ~ (0xe2fb0000 & ~ 0x94d84878) | (0x94d84878 & ~ 0xe2fb0000) ^ 0x8ec10000 | ~ (0x94d84878 | ~ 0x6c3a0000) ^ 0x61060000;  /* 0x1008bea64 */
    *(uint64_t *)(frame + 0x1720) = ((v11_ea64 * 0x851f0000) < 0x85fd0000 ? 1 : 0);  /* 0x1008bea84 */
    *(uint64_t *)(frame + 0x1710) = 0x0;  /* 0x1008beac8 */
    uint64_t v16_eacc = *(uint64_t *)(((v8_e8f8 | ~ (0x10c93a06310000 | ~ (v8_e688 > 0x5c460000 ? 1 : 0))) + 0x918b0000 < 0xcb8c0000 ? 1 : 0) + 0x15d0);  /* 0x1008beacc */
    goto *(*(uint64_t *)(v16_eacc + 0x0));  /* unresolved indirect jump */  /* 0x1008bead8 */
    *(uint64_t *)(frame + 0xb4) = t_e9dc;  /* 0x1008beadc */
    *(uint64_t *)(frame + 0x1ac0) = ((0x53c70000 | ~ 0x4ea7550c + 0x4ea7550c) - 0x74070000 + 0xbf100000 < 0xa5cc0000 ? 1 : 0);  /* 0x1008beb34 */
    /* 0x1008beb88: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1ab0) = 0x0;  /* 0x1008beb98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x199c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bebac */
    uint64_t v9_ebe8 = (0xd8e49d7c & ~ 0xa59204ed) << 0x0 - 0x7d769991 & ~ 0xdad30000 - (0xdad30000 & ~ (0xd8e49d7c & ~ 0xa59204ed) << 0x0 - 0x7d769991);  /* 0x1008bebe8 */
    *(uint64_t *)(frame + 0xfb0) = ((v9_ebe8 & ~ 0xcea70000) | ~ (v9_ebe8 | ~ 0xcea70000) & 0xe8a0000 == 0xafaa0000 ? 1 : 0);  /* 0x1008bec1c */
    uint64_t v13_ec60 = (0x15d00000 & ~ (0x91bfe640 & ~ 0x4f7b53a - 0x1270839ba) * 0xa2f70000) | (0x91bfe640 & ~ 0x4f7b53a - 0x1270839ba) * 0xa2f70000 & ~ 0x15d00000;  /* 0x1008bec60 */
    *(uint64_t *)(frame + 0xfa0) = (v13_ec60 != 0x42b30000 ? 1 : 0);  /* 0x1008bec6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe8c)) + (v13_ec60 != 0x42b30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bec7c */
    *(uint64_t *)(frame + 0x1920) = 0x0;  /* 0x1008becc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008becd8 */
    id r_ece4 = [t_e9dc class:t_e9c0];  /* 0x1008bece4 */
    uint64_t v10_ed28 = (0x127949a9 / 0x3162ae4d) + 0x77f10000 | 0x7cc50000 & ~ (0x127949a9 / 0x3162ae4d) + 0x77f10000 ^ 0x7cc50000 & ~ 0x12690000;  /* 0x1008bed28 */
    uint64_t v8_ed30 = (0x127949a9 / 0x3162ae4d) + 0x77f10000 | 0x7cc50000 & ~ (0x127949a9 / 0x3162ae4d) + 0x77f10000 ^ 0x7cc50000 + (0x127949a9 / 0x3162ae4d) + 0x77f10000 | 0x7cc50000 & ~ (0x127949a9 / 0x3162ae4d) + 0x77f10000 ^ 0x7cc50000 ^ 0x12690000;  /* 0x1008bed30 */
    *(uint64_t *)(frame + 0x3a60) = ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0);  /* 0x1008bed48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x394c)) + ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bed58 */
    uint64_t v11_ed88 = (0xdffdffe7 | (*(uint64_t *)(frame + 0x394c))) madd (0xdffdffe7 & (*(uint64_t *)(frame + 0x394c))) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x394c)) + ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0)));  /* 0x1008bed88 */
    uint64_t v12_ed8c = (0xdffdffe7 | (*(uint64_t *)(frame + 0x394c))) madd (0xdffdffe7 & (*(uint64_t *)(frame + 0x394c))) | ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x394c)) + ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0)));  /* 0x1008bed8c */
    uint64_t v12_ed98 = (0xdffdffe7 | (*(uint64_t *)(frame + 0x394c))) madd (0xdffdffe7 & (*(uint64_t *)(frame + 0x394c))) & (*(uint64_t *)((*(uint64_t *)(frame + 0x394c)) + ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0)));  /* 0x1008bed98 */
    uint64_t v10_ed9c = (0xdffdffe7 | (*(uint64_t *)(frame + 0x394c))) madd (0xdffdffe7 & (*(uint64_t *)(frame + 0x394c))) | (*(uint64_t *)((*(uint64_t *)(frame + 0x394c)) + ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0)));  /* 0x1008bed9c */
    *(uint64_t *)(frame + 0x2c70) = ((v10_ed9c madd v12_ed98) | 0xc8df0000 > 0x70cb0000 ? 1 : 0);  /* 0x1008bedd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2b5c)) + ((v10_ed9c madd v12_ed98) | 0xc8df0000 > 0x70cb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bede0 */
    uint64_t v9_ee18 = (*(uint64_t *)((*(uint64_t *)(frame + 0x394c)) + ((v8_ed30 - v10_ed28) > 0xd2030000 ? 1 : 0))) + 0x7e20000 + 0x5f644000ec3e6200;  /* 0x1008bee18 */
    *(uint64_t *)(frame + 0x2a20) = ((v9_ee18 | 0xc1800000) < 0x96c00000 ? 1 : 0);  /* 0x1008bee38 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_e688 > 0x5c460000 ? 1 : 0) + 0x28e0)) + ((v9_ee18 | 0xc1800000) < 0x96c00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bee48 */
    *(uint64_t *)(frame + 0x2a00) = 0x1;  /* 0x1008beeb8 */
    *(uint64_t *)(frame + 0x29f0) = 0x1;  /* 0x1008beefc */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_e688 > 0x5c460000 ? 1 : 0) + 0x28b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bef0c */
    /* 0x1008bef10: fcvtzs x2, d0 */
    id r_ef20 = [t_e9c0 numberWithLongLong:r_ece4];  /* 0x1008bef20 */
    uint64_t t_ef28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ef20);  /* 0x1008bef28 */
    *(uint64_t *)(frame + 0x3c) = t_ef28;  /* 0x1008bef2c */
    *(uint64_t *)(frame + 0x2b60) = ((0xa2d90000 & ~ 0xbb4f0000) - (0xbb4f0000 & ~ 0xa2d90000) < 0x37b00000 ? 1 : 0);  /* 0x1008bef98 */
    /* 0x1008befd0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x2b50) = ((0xc5a82b08 / 0x4cbdbba6) | 0xd4260000 - 0x2fd70000 - 0x38600000 + 0x2fd70000 >> 0x0 < 0x73500000 ? 1 : 0);  /* 0x1008befe0 */
    uint64_t v15_efe8 = *(uint64_t *)((*(uint64_t *)(frame + 0x2a3c)) + ((0xc5a82b08 / 0x4cbdbba6) | 0xd4260000 - 0x2fd70000 - 0x38600000 + 0x2fd70000 >> 0x0 < 0x73500000 ? 1 : 0));  /* 0x1008befe8 */
    goto *(v15_efe8);  /* unresolved indirect jump */  /* 0x1008beff0 */
    *(uint64_t *)(frame + 0xb4) = t_ef28;  /* 0x1008beff4 */
    *(uint64_t *)(frame + 0x23d0) = 0x0;  /* 0x1008bf050 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x22bc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bf064 */
    *(uint64_t *)(frame + 0x3600) = 0x1;  /* 0x1008bf0b8 */
    *(uint64_t *)(frame + 0x35f0) = 0x1;  /* 0x1008bf120 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x34dc)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bf130 */
    _objc_release(t_e9c0);  /* 0x1008bf138 */
    /* 0x1008bf164: umull x8, w8, w9 */
    _objc_release(t_e9c0);  /* 0x1008bf180 */
    *(uint64_t *)(frame + 0x29c0) = ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0);  /* 0x1008bf184 */
    uint64_t v8_f18c = *(uint64_t *)((*(uint64_t *)(0x4c4f0000 + 0x2880)) + ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bf18c */
    goto *(v8_f18c);  /* unresolved indirect jump */  /* 0x1008bf194 */
    /* 0x1008bf1a0: svc #0x80 */
    /* 0x1008bf1a8: svc #0x80 */
    goto L_1008bf1c4;  /* 0x1008bf1b0 */
L_1008bf1b4:;
    /* 0x1008bf1c0: svc #0x80 */
L_1008bf1c4:;
    uint64_t v9_f1f0 = (0x10b455009 | ~ (frame + 0x2c)) - 0x4c4f0000 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) * ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) & ~ (0x10b455009 | ~ (frame + 0x2c)) - 0x4c4f0000;  /* 0x1008bf1f0 */
    uint64_t v8_f1fc = (0x10b455009 | ~ (frame + 0x2c)) - 0x4c4f0000 | ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) madd (0x10b455009 | ~ (frame + 0x2c)) - 0x4c4f0000 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0);  /* 0x1008bf1fc */
    /* 0x1008bf218: svc #0x80 */
    /* 0x1008bf220: svc #0x80 */
    goto L_1008bf23c;  /* 0x1008bf228 */
L_1008bf22c:;
    /* 0x1008bf238: svc #0x80 */
L_1008bf23c:;
    *(uint64_t *)(frame + 0x3620) = (v8_f1fc != 0xe9380000 ? 1 : 0);  /* 0x1008bf23c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x350c)) + (v8_f1fc != 0xe9380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bf24c */
    _objc_release(*(uint64_t *)(frame + 0x2c));  /* 0x1008bf254 */
    /* 0x1008bf280: umull x8, w8, w9 */
    uint64_t v8_f290 = ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) & ~ 0xffffffffcacb5447 | (0xffffffffcacb5447 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bf290 */
    _objc_release(*(uint64_t *)(frame + 0x2c));  /* 0x1008bf2a8 */
    *(uint64_t *)(frame + 0x1440) = (v8_f290 != 0xdd0e0000 ? 1 : 0);  /* 0x1008bf2ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x132c)) + (v8_f290 != 0xdd0e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bf2c0 */
    *(uint64_t *)(frame + 0x2bb0) = 0x0;  /* 0x1008bf320 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2a9c)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bf330 */
    /* 0x1008bf33c: fmul d0, d0, d1 */
    *(uint64_t *)(frame + 0x2b90) = ((0x179f6f1d76a0000 & ~ 0xa3cc0000) << 0x0 - 0x179f6f174a60000 < 0x8da00000 ? 1 : 0);  /* 0x1008bf3a0 */
    uint64_t v10_f3a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x2a7c)) + ((0x179f6f1d76a0000 & ~ 0xa3cc0000) << 0x0 - 0x179f6f174a60000 < 0x8da00000 ? 1 : 0));  /* 0x1008bf3a8 */
    goto *(v10_f3a8);  /* unresolved indirect jump */  /* 0x1008bf3b0 */
    *(uint64_t *)(frame + 0x2b80) = 0x1;  /* 0x1008bf400 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2a6c)) + 0x1));  /* unresolved indirect jump */  /* 0x1008bf410 */
    _objc_release(t_e9c0);  /* 0x1008bf418 */
    uint64_t v8_f444 = (v8_f290 != 0xdd0e0000 ? 1 : 0) - 0x6f3a1164 - ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) + (v8_f290 != 0xdd0e0000 ? 1 : 0);  /* 0x1008bf444 */
    _objc_release(t_e9c0);  /* 0x1008bf468 */
    *(uint64_t *)(frame + 0x36a0) = ((v8_f444 | 0xa48e0000) == 0x3aec0000 ? 1 : 0);  /* 0x1008bf46c */
    uint64_t v8_f474 = *(uint64_t *)((*(uint64_t *)((v8_f1fc != 0xe9380000 ? 1 : 0) + 0x3560)) + ((v8_f444 | 0xa48e0000) == 0x3aec0000 ? 1 : 0));  /* 0x1008bf474 */
    goto *(v8_f474);  /* unresolved indirect jump */  /* 0x1008bf47c */
    uint64_t v10_f4cc = (0xf7490000 & ~ 0x8bd366c4) | (0x8bd366c4 & ~ 0xf7490000) ^ (0xf7490000 & ~ 0xf7d828d1) | (0xf7d828d1 & ~ 0xf7490000) - 0x644d0000;  /* 0x1008bf4cc */
    *(uint64_t *)(frame + 0x3680) = ((v10_f4cc + 0xfc3c0000) < 0x63bc0000 ? 1 : 0);  /* 0x1008bf4ec */
    /* 0x1008bf52c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3670) = ((0xdc000000 & ~ (0xdde32577 & ~ 0xfe1c0000)) >> 0x0 + 0x824a0000 == 0xc6b20000 ? 1 : 0);  /* 0x1008bf540 */
    uint64_t v14_f548 = *(uint64_t *)((*(uint64_t *)(frame + 0x355c)) + ((0xdc000000 & ~ (0xdde32577 & ~ 0xfe1c0000)) >> 0x0 + 0x824a0000 == 0xc6b20000 ? 1 : 0));  /* 0x1008bf548 */
    goto *(v14_f548);  /* unresolved indirect jump */  /* 0x1008bf550 */
    _objc_release(a1);  /* 0x1008bf558 */
    _objc_release(a1);  /* 0x1008bf5a0 */
    *(uint64_t *)(frame + 0x1410) = 0x0;  /* 0x1008bf5a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x12fc)) + 0x0));  /* unresolved indirect jump */  /* 0x1008bf5b4 */
    _objc_release(t_e9c0);  /* 0x1008bf5bc */
    uint64_t v8_f5e4 = ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) & ~ 0xc5c53630 | (0xc5c53630 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bf5e4 */
    uint64_t v11_f5e8 = ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) & ~ 0x619e3cf4 | (0x619e3cf4 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bf5e8 */
    uint64_t v8_f608 = (v8_f5e4 ^ v11_f5e8) | ~ (0xc5c53630 | ~ 0x619e3cf4) + 0x7cdf0000 & ~ (0x0 ^ (v8_f5e4 ^ v11_f5e8) | ~ (0xc5c53630 | ~ 0x619e3cf4) + 0x7cdf0000);  /* 0x1008bf608 */
    _objc_release(t_e9c0);  /* 0x1008bf630 */
    *(uint64_t *)(frame + 0x1080) = ((v8_f608 | ~ (frame + 0x2c)) & ~ (v8_f608 & ~ (frame + 0x2c)) != 0x3d340000 ? 1 : 0);  /* 0x1008bf634 */
    uint64_t v8_f63c = *(uint64_t *)((*(uint64_t *)(frame + 0xf6c)) + ((v8_f608 | ~ (frame + 0x2c)) & ~ (v8_f608 & ~ (frame + 0x2c)) != 0x3d340000 ? 1 : 0));  /* 0x1008bf63c */
    goto *(v8_f63c);  /* unresolved indirect jump */  /* 0x1008bf644 */
    uint64_t v11_f69c = ((v8_f63c & ~ 0xc5c736b6) | (0xc5c736b6 & ~ v8_f63c) ^ (v8_f63c & ~ 0x3d340000) | (0x3d340000 & ~ v8_f63c) | 0x40cf0000 > 0xc9700000 ? 1 : 0);  /* 0x1008bf69c */
    *(uint64_t *)(frame + 0x3110) = v11_f69c;  /* 0x1008bf6a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2ffc)) + v11_f69c));  /* unresolved indirect jump */  /* 0x1008bf6b0 */
    _objc_release(t_d308);  /* 0x1008bf6b8 */
    uint64_t v21_f6f4 = ((0x2d58b2d862c76f1c | ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) * 0x66180000 == 0xaa3c0000 ? 1 : 0);  /* 0x1008bf6f4 */
    _objc_release(t_d308);  /* 0x1008bf6fc */
    *(uint64_t *)(frame + 0x1b80) = v21_f6f4;  /* 0x1008bf700 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a6c)) + v21_f6f4));  /* unresolved indirect jump */  /* 0x1008bf710 */
    _objc_release(frame + 0x2c);  /* 0x1008bf718 */
    uint64_t v8_f734 = ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) - 0x70cf3142 - 0x39984f30 + ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0);  /* 0x1008bf734 */
    _objc_release(frame + 0x2c);  /* 0x1008bf770 */
    *(uint64_t *)(frame + 0x3b50) = ((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0);  /* 0x1008bf774 */
    uint64_t v8_f77c = *(uint64_t *)((*(uint64_t *)(t_c36c + 0x3a10)) + ((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0));  /* 0x1008bf77c */
    goto *(v8_f77c);  /* unresolved indirect jump */  /* 0x1008bf784 */
    _objc_release(t_e9c0);  /* 0x1008bf78c */
    /* 0x1008bf7c4: umull x8, w8, w9 */
    uint64_t v8_f7c8 = (v21_f6f4 - 0x2bba566d) + ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) + v21_f6f4 + 0xbe950000 >> 0x0;  /* 0x1008bf7c8 */
    _objc_release(t_e9c0);  /* 0x1008bf7e0 */
    *(uint64_t *)(frame + 0x10e0) = (v8_f7c8 < 0x9b6e0000 ? 1 : 0);  /* 0x1008bf7e4 */
    uint64_t v8_f7ec = *(uint64_t *)((*(uint64_t *)(((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0) + 0xfa0)) + (v8_f7c8 < 0x9b6e0000 ? 1 : 0));  /* 0x1008bf7ec */
    goto *(v8_f7ec);  /* unresolved indirect jump */  /* 0x1008bf7f4 */
    _objc_release(0);  /* 0x1008bf7fc */
    _objc_release(0);  /* 0x1008bf804 */
    *(uint64_t *)(frame + 0x1470) = 0;  /* 0x1008bf808 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x135c)));  /* unresolved indirect jump */  /* 0x1008bf81c */
    uint64_t v10_f850 = (0x29159789 / 0x38478638) | ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x135c))) + 0x56e20000 & ~ (*(uint64_t *)(frame + 0x2ffc));  /* 0x1008bf850 */
    uint64_t v11_f854 = (0x29159789 / 0x38478638) | ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x135c))) + 0x56e20000 | ~ (*(uint64_t *)(frame + 0x2ffc));  /* 0x1008bf854 */
    uint64_t v11_f860 = (0x29159789 / 0x38478638) | ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x135c))) + 0x56e20000 & (*(uint64_t *)(frame + 0x2ffc));  /* 0x1008bf860 */
    uint64_t v9_f864 = (0x29159789 / 0x38478638) | ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x135c))) + 0x56e20000 | (*(uint64_t *)(frame + 0x2ffc));  /* 0x1008bf864 */
    *(uint64_t *)(frame + 0x2880) = ((v9_f864 madd v11_f860) != 0xf9340000 ? 1 : 0);  /* 0x1008bf880 */
    uint64_t v9_f888 = *(uint64_t *)((*(uint64_t *)((v8_f7c8 < 0x9b6e0000 ? 1 : 0) + 0x2740)) + ((v9_f864 madd v11_f860) != 0xf9340000 ? 1 : 0));  /* 0x1008bf888 */
    goto *(v9_f888);  /* unresolved indirect jump */  /* 0x1008bf890 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1008bf898 */
    uint64_t v8_f8b4 = ((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0) + 0x82e444e8 - ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0);  /* 0x1008bf8b4 */
    uint64_t v8_f8c4 = (v8_f8b4 - ((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0)) + 0x1d00000;  /* 0x1008bf8c4 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1008bf8e8 */
    *(uint64_t *)(frame + 0x2030) = ((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0);  /* 0x1008bf8ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f1c)) + ((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bf900 */
    uint64_t v10_f928 = (0x88d50000 | ~ (0xd8b4ee62 & ~ 0x3e52d418)) | (*(uint64_t *)((*(uint64_t *)(frame + 0x1f1c)) + ((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0)));  /* 0x1008bf928 */
    uint64_t v9_f930 = (0x88d50000 | ~ (0xd8b4ee62 & ~ 0x3e52d418)) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x1f1c)) + ((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0)));  /* 0x1008bf930 */
    *(uint64_t *)(frame + 0x3760) = ((0xe19d0000 | ~ (v9_f930 | ~ v10_f928)) != 0x31780000 ? 1 : 0);  /* 0x1008bf958 */
    uint64_t v9_f960 = *(uint64_t *)((*(uint64_t *)(((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0) + 0x3620)) + ((0xe19d0000 | ~ (v9_f930 | ~ v10_f928)) != 0x31780000 ? 1 : 0));  /* 0x1008bf960 */
    goto *(v9_f960);  /* unresolved indirect jump */  /* 0x1008bf968 */
    _objc_release(t_e9c0);  /* 0x1008bf970 */
    uint64_t v9_f9ac = (0x10f1e20d0a040000 | ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) * (0x10f1e20d0a040000 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bf9ac */
    uint64_t v8_f9b8 = (0x10f1e20d0a040000 | ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) madd (0x10f1e20d0a040000 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bf9b8 */
    _objc_release(t_e9c0);  /* 0x1008bf9d0 */
    *(uint64_t *)(frame + 0xfd0) = (v8_f9b8 == 0xd8500000 ? 1 : 0);  /* 0x1008bf9d4 */
    uint64_t v8_f9dc = *(uint64_t *)((*(uint64_t *)(((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0) + 0xe90)) + (v8_f9b8 == 0xd8500000 ? 1 : 0));  /* 0x1008bf9dc */
    goto *(v8_f9dc);  /* unresolved indirect jump */  /* 0x1008bf9e4 */
    uint64_t v11_fa04 = (0xc1f01841 | (0x10f1e20d0a040000 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0))) & ~ (0xc1f01841 ^ (0x10f1e20d0a040000 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)));  /* 0x1008bfa04 */
    *(uint64_t *)(frame + 0x12e0) = ((v11_fa04 ^ 0x982c0000) + 0xd8500000 - v8_f9dc - 0xd8500000 < 0xd230000 ? 1 : 0);  /* 0x1008bfa30 */
    uint64_t v11_fa38 = *(uint64_t *)((*(uint64_t *)(((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0) + 0x11a0)) + ((v11_fa04 ^ 0x982c0000) + 0xd8500000 - v8_f9dc - 0xd8500000 < 0xd230000 ? 1 : 0));  /* 0x1008bfa38 */
    goto *(v11_fa38);  /* unresolved indirect jump */  /* 0x1008bfa40 */
    _objc_release(frame + 0x2c);  /* 0x1008bfa48 */
    uint64_t v9_fa68 = (0x9c9d05c1bb59ec60 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) * ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0) & ~ 0x9c9d05c1bb59ec60;  /* 0x1008bfa68 */
    uint64_t v8_fa74 = (0x9c9d05c1bb59ec60 | ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) madd (0x9c9d05c1bb59ec60 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bfa74 */
    _objc_release(frame + 0x2c);  /* 0x1008bfaa4 */
    *(uint64_t *)(frame + 0x1960) = ((v8_fa74 + 0x45ab0000) & 0xbeb30000 == 0xf42a0000 ? 1 : 0);  /* 0x1008bfaa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184c)) + ((v8_fa74 + 0x45ab0000) & 0xbeb30000 == 0xf42a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008bfabc */
    _objc_release(((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0));  /* 0x1008bfac4 */
    uint64_t v9_fae8 = (0x8801852 | ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) * (0x8801852 & ~ ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bfae8 */
    uint64_t v8_faf4 = (0x8801852 | ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) madd (0x8801852 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0));  /* 0x1008bfaf4 */
    _objc_release(((v8_f734 & 0x214b0000) + v21_f6f4 - (frame + 0x2c) - v21_f6f4 + 0xbc8f0000 > 0x52ea0000 ? 1 : 0));  /* 0x1008bfb24 */
    *(uint64_t *)(frame + 0xf70) = ((v8_faf4 * 0xed120000) | 0x8a180000 == 0x4940000 ? 1 : 0);  /* 0x1008bfb28 */
    uint64_t v8_fb30 = *(uint64_t *)((*(uint64_t *)(((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0) + 0xe30)) + ((v8_faf4 * 0xed120000) | 0x8a180000 == 0x4940000 ? 1 : 0));  /* 0x1008bfb30 */
    goto *(v8_fb30);  /* unresolved indirect jump */  /* 0x1008bfb38 */
    uint64_t v12_fb78 = (0x8801852 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) & ~ 0x61705bab97aa8d48 | (0x61705bab97aa8d48 & ~ (0x8801852 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)));  /* 0x1008bfb78 */
    uint64_t v13_fb7c = (0x8801852 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)) & ~ v8_fb30 | (v8_fb30 & ~ (0x8801852 & ((0x8a29406 / 0xa36d91d1) ^ 0xbb860000 >> 0x0 == 0x4940000 ? 1 : 0)));  /* 0x1008bfb7c */
    uint64_t v12_fbac = (0x4940000 & ~ (v12_fb78 ^ v13_fb7c) | 0xb3270000) | (v12_fb78 ^ v13_fb7c) | 0xb3270000 & ~ 0x4940000 ^ (0x4940000 & ~ v11_fa38) | (v11_fa38 & ~ 0x4940000);  /* 0x1008bfbac */
    *(uint64_t *)(frame + 0x3a80) = ((v12_fbac | ~ (v12_fb78 ^ v13_fb7c) | 0xb3270000 | ~ v11_fa38) < 0xace0000 ? 1 : 0);  /* 0x1008bfbc8 */
    uint64_t v12_fbd0 = *(uint64_t *)((*(uint64_t *)(((v8_f8c4 | 0xff880000) != 0x3d050000 ? 1 : 0) + 0x3940)) + ((v12_fbac | ~ (v12_fb78 ^ v13_fb7c) | 0xb3270000 | ~ v11_fa38) < 0xace0000 ? 1 : 0));  /* 0x1008bfbd0 */
    goto *(v12_fbd0);  /* unresolved indirect jump */  /* 0x1008bfbd8 */
}
