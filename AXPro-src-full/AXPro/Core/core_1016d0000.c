// C / non-method helpers around 0x1016d0000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016d77e4..0x1016d7e1c (398 insns) ----
uint64_t sub_1016d77e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t r_7b30;
    uint64_t r_7c2c;
    uint64_t r_7d1c;
    uint64_t t_7b38;
    uint64_t v10_7a08;
    uint64_t v11_7858;
    uint64_t v8_7bf4;
    uint64_t v8_7c64;
    uint64_t v8_7c98;
    uint64_t v9_785c;
    uint64_t v9_7888;
    uint64_t v9_7c8c;
L_1016d77e4:;
    *(uint64_t *)(frame + 0x124) = 0x102075c98;  /* 0x1016d7818 */
    uint64_t v11_7858 = 0x24d0ef1f & ~ (0x60dd0204 & ~ 0x3c0dbb60) | (0x3c0dbb60 & ~ 0x60dd0204) ^ (0x60dd0204 & ~ 0x6a92b604) | (0x6a92b604 & ~ 0x60dd0204);  /* 0x1016d7858 */
    uint64_t v9_785c = (0x60dd0204 & ~ 0x3c0dbb60) | (0x3c0dbb60 & ~ 0x60dd0204) ^ (0x60dd0204 & ~ 0x6a92b604) | (0x6a92b604 & ~ 0x60dd0204) & ~ 0x24d0ef1f;  /* 0x1016d785c */
    uint64_t v9_7888 = (v11_7858 | v9_785c) ^ 0x25e8ffc3 + (v11_7858 | v9_785c) & 0x25e8ffc3 + (v11_7858 | v9_785c) ^ 0x25e8ffc3 + (v11_7858 | v9_785c) & 0x25e8ffc3 & 0x92370ccf - 0x92370ccf;  /* 0x1016d7888 */
    *(uint64_t *)(frame + 0x120) = (v9_7888 == 0xf280c94 ? 1 : 0);  /* 0x1016d789c */
    *(uint64_t *)(frame + 0x114) = 0x102075ca8;  /* 0x1016d78b4 */
    *(uint64_t *)(frame + 0x104) = 0x102075cb8;  /* 0x1016d78b8 */
    *(uint64_t *)(frame + 0xf4) = 0x102075cc8;  /* 0x1016d78cc */
    *(uint64_t *)(frame + 0xe4) = 0x102075cd8;  /* 0x1016d78d0 */
    *(uint64_t *)(frame + 0xd4) = 0x102051e30;  /* 0x1016d78dc */
    *(uint64_t *)(frame + 0xd0) = 0x24b9;  /* 0x1016d78e4 */
    *(uint64_t *)(frame + 0xc4) = 0x102075ce8;  /* 0x1016d78f0 */
    *(uint64_t *)(frame + 0xb4) = 0x102075cf8;  /* 0x1016d78fc */
    *(uint64_t *)(frame + 0xa4) = 0x102075d08;  /* 0x1016d7908 */
    *(uint64_t *)(frame + 0x94) = 0x102075d18;  /* 0x1016d7914 */
    *(uint64_t *)(frame + 0x84) = 0x102075d28;  /* 0x1016d7920 */
    *(uint64_t *)(frame + 0x74) = 0x102075d38;  /* 0x1016d792c */
    *(uint64_t *)(frame + 0x64) = 0x102075d48;  /* 0x1016d7938 */
    *(uint64_t *)(frame + 0x54) = 0x102075d58;  /* 0x1016d7944 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x1016d7948 */
    *(uint64_t *)(frame + 0x40) = 0x24b4;  /* 0x1016d7950 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x1016d7954 */
    *(uint64_t *)(frame + 0x30) = 0x24b7;  /* 0x1016d795c */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016d7960 */
    *(uint64_t *)(frame + 0x20) = 0x24ba;  /* 0x1016d7968 */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016d797c */
    *(uint64_t *)(frame + 0x10) = 0x24bd;  /* 0x1016d7984 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016d7988 */
    *(uint64_t *)(frame + 0x0) = 0x24c2;  /* 0x1016d7990 */
    if ((v9_7888 == 0xf280c94 ) goto L_1016d7db0;  /* 0x1016d7998 */
    goto L_1016d7dbc;  /* 0x1016d7998 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x1016d79bc */
    goto *(0x8008f345016d79d0);  /* unresolved indirect jump */  /* 0x1016d79cc */
    uint64_t v10_7a08 = (0x6ea77a33 & ~ 0x4080e50c) | (0x4080e50c & ~ 0x6ea77a33) ^ (0x6ea77a33 & ~ 0x5c661622) | (0x5c661622 & ~ 0x6ea77a33) + 0xf9fd8954;  /* 0x1016d7a08 */
    *(uint64_t *)(frame + 0xe0) = ((v10_7a08 & 0xef11b925) == 0x4e6526b3 ? 1 : 0);  /* 0x1016d7a40 */
    if (((v10_7a08 & 0xef11b925) == 0x4e6526b3 ) goto L_1016d79d0;  /* 0x1016d7a54 */
    goto L_1016d7b6c;  /* 0x1016d7a54 */
    *(uint64_t *)(frame + 0x70) = ((0x141fca8fc | ~ 0x81c9a911) != 0xafb32b3 ? 1 : 0);  /* 0x1016d7abc */
    /* 0x1016d7adc: umull x9, w8, w9 */
    /* 0x1016d7af4: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1016d7b14 */
    goto L_1016d7ac0;  /* dispatch[0] */  /* 0x1016d7b24 */
    id r_7b30 = objc_msgSend(a0, x22);  /* 0x1016d7b30 */
    uint64_t t_7b38 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7b30);  /* 0x1016d7b38 */
    _objc_release(a0);  /* 0x1016d7b44 */
    *(uint64_t *)(frame + 0x50) = (t_7b38 == 0x0 ? 1 : 0);  /* 0x1016d7b54 */
    if ((t_7b38 == 0x0 ) goto L_1016d7d74;  /* 0x1016d7b68 */
    goto L_1016d7b6c;  /* 0x1016d7b68 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1016d7ba8 */
    goto L_1016d7c24;  /* dispatch[1] */  /* 0x1016d7bb8 */
L_1016d7bbc:;
    uint64_t v8_7bf4 = (0x8a745a8 & ~ 0xac32c039 - 0xad3ccb39) * 0x5814f040 | ~ 0x2cdfd3b1 & ~ (0x8a745a8 & ~ 0xac32c039 - 0xad3ccb39) * 0x5814f040 & ~ 0x2cdfd3b1;  /* 0x1016d7bf4 */
    *(uint64_t *)(frame + 0xb0) = (v8_7bf4 > 0x37f80486 ? 1 : 0);  /* 0x1016d7c10 */
    if ((v8_7bf4 > 0x37f80486 ) goto L_1016d7c28;  /* 0x1016d7c20 */
    goto L_1016d7c24;  /* 0x1016d7c20 */
    goto L_1016d7bbc;  /* 0x1016d7c24 */
L_1016d7c28:;
    id r_7c2c = objc_msgSend([sfepfCnpF4 class], 0xfada5f0b);  /* 0x1016d7c2c */
    uint64_t v8_7c64 = (0x85385462 & ~ 0x946b1b07) << 0x1 - 0x11534f65 ^ 0xf178a4c0 + (0x85385462 & ~ 0x946b1b07) << 0x1 - 0x11534f65 & 0xf178a4c0;  /* 0x1016d7c64 */
    uint64_t v9_7c8c = (v8_7c64 + 0x75da19ea) - (v8_7c64 & 0x75da19ea) & ~ 0xb3e531f7 * (0xb3e531f7 & ~ (v8_7c64 + 0x75da19ea) - (v8_7c64 & 0x75da19ea));  /* 0x1016d7c8c */
    uint64_t v8_7c98 = (v8_7c64 + 0x75da19ea) - (v8_7c64 & 0x75da19ea) | 0xb3e531f7 madd (v8_7c64 + 0x75da19ea) - (v8_7c64 & 0x75da19ea) & 0xb3e531f7;  /* 0x1016d7c98 */
    *(uint64_t *)(frame + 0xa0) = (v8_7c98 == 0xfa48312d ? 1 : 0);  /* 0x1016d7cac */
    /* 0x1016d7ce0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1016d7d00 */
    goto L_1016d7d14;  /* dispatch[1] */  /* 0x1016d7d10 */
    id r_7d1c = objc_msgSend(t_7b38, 0x6bb7f412);  /* 0x1016d7d1c */
    *(uint64_t *)(frame + 0x80) = r_7d1c;  /* 0x1016d7d20 */
    goto *(dispatch_102075d28[r_7d1c]);  /* table 102075d28, 64 entries; first: 0x1016d7a58, 0x1016d7d74, 0x1016d7ac0, 0x1016d7ac0, 0x1016d7ac0, 0x1016d7b28 ... */  /* 0x1016d7d34 */
    _objc_release(t_7b38);  /* 0x1016d7d40 */
    _objc_release(a0);  /* 0x1016d7d48 */
    __Unwind_Resume(r_7d1c, 0x6bb7f412, r_7c2c);  /* 0x1016d7d50 */
    *(uint64_t *)(frame + 0x100) = (a0 == 0x0 ? 1 : 0);  /* 0x1016d7d60 */
    if ((a0 == 0x0 ) goto L_1016d7d74;  /* 0x1016d7d70 */
    goto L_1016d799c;  /* 0x1016d7d70 */
    _objc_release(a0);  /* 0x1016d7d78 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1016d7dac;  /* 0x1016d7da4 */
L_1016d7da8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1016d7da8 */
L_1016d7dac:;
    goto L_1018dad84;  /* 0x1016d7dac */
L_1016d7db0:;
    _objc_retain(a0);  /* 0x1016d7db4 */
    _objc_retain(0);  /* 0x1016d7db8 */
    _objc_retain(a0);  /* 0x1016d7e00 */
    _objc_retain(0);  /* 0x1016d7e04 */
    *(uint64_t *)(frame + 0x110) = ((0xe05beff5 | ~ 0xc9d17940 + 0x135896d52) + 0x1 ^ 0x1bb18a30 | ~ r_7d1c < 0x657d6a0c ? 1 : 0);  /* 0x1016d7e08 */
    if (((0xe05beff5 | ~ 0xc9d17940 + 0x135896d52) + 0x1 ^ 0x1bb18a30 | ~ r_7d1c < 0x657d6a0c ) goto L_1016d7d54;  /* 0x1016d7e18 */
    goto L_1016d7db0;  /* 0x1016d7e18 */
}

// ---- 0x1016df90c..0x1016dfcec (248 insns) ----
uint64_t sub_1016df90c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_fa58;
    uint64_t t_fad0;
    uint64_t v10_fc1c;
    uint64_t v10_fc7c;
    uint64_t v11_fc10;
    uint64_t v12_fc54;
L_1016df90c:;
    /* 0x1016df934: fmov d8, d1 */
    /* 0x1016df938: fmov d9, d0 */
    *(uint64_t *)(frame + 0xa4) = 0x102076aa8;  /* 0x1016df948 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1016df990 */
    *(uint64_t *)(frame + 0x94) = 0x102076ab8;  /* 0x1016df9a8 */
    *(uint64_t *)(frame + 0x84) = 0x102076ac8;  /* 0x1016df9ac */
    *(uint64_t *)(frame + 0x74) = 0x102076ad8;  /* 0x1016df9c0 */
    *(uint64_t *)(frame + 0x64) = 0x102076ae8;  /* 0x1016df9c4 */
    *(uint64_t *)(frame + 0x54) = 0x102051e30;  /* 0x1016df9d0 */
    *(uint64_t *)(frame + 0x50) = 0x26b9;  /* 0x1016df9d8 */
    *(uint64_t *)(frame + 0x44) = 0x102076af8;  /* 0x1016df9e4 */
    *(uint64_t *)(frame + 0x34) = 0x102076b08;  /* 0x1016df9f0 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016df9f4 */
    *(uint64_t *)(frame + 0x20) = 0x26b3;  /* 0x1016df9fc */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016dfa10 */
    *(uint64_t *)(frame + 0x10) = 0x26b7;  /* 0x1016dfa18 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016dfa1c */
    *(uint64_t *)(frame + 0x0) = 0x26ba;  /* 0x1016dfa24 */
    goto L_1016dfa64;  /* dispatch[0] */  /* 0x1016dfa2c */
    return a0;  /* 0x1016dfa50 */
    uint64_t t_fa58 = sub_1016ea1c0(a0, a1, a2, a3, a4, a5);  /* 0x1016dfa58 */
    _objc_retainAutoreleasedReturnValue(t_fa58);  /* 0x1016dfa60 */
    uint64_t t_fad0 = sub_1016ea1c0(a0, a1, a2, a3, a4, a5);  /* 0x1016dfad0 */
    _objc_retainAutoreleasedReturnValue(t_fad0);  /* 0x1016dfad8 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1016dfadc */
    goto L_1016dfa54;  /* dispatch[1] */  /* 0x1016dfaec */
    [0 bounds:a2];  /* 0x1016dfafc */
    /* 0x1016dfb08: fmov x8, d9 */
    /* 0x1016dfb14: ccmp x8, x9, #0, ne */
    *(uint64_t *)(frame + 0x80) = (0 < 0x0 ? 1 : 0);  /* 0x1016dfb1c */
    if ((0 < 0x0 ) goto L_1016dfb30;  /* 0x1016dfb2c */
    goto L_1016dfbc4;  /* 0x1016dfb2c */
    *(uint64_t *)(frame + 0x180) = ((0xfffffffea48a9100 | ~ 0x8f18d75f) != 0xc0e865e8 ? 1 : 0);  /* 0x1016dfb9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((0xfffffffea48a9100 | ~ 0x8f18d75f) != 0xc0e865e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016dfbac */
    _objc_release(0);  /* 0x1016dfbb8 */
    __Unwind_Resume(0, @selector(bounds), a2);  /* 0x1016dfbc0 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x1016dfbd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x8));  /* unresolved indirect jump */  /* 0x1016dfbe8 */
    uint64_t v11_fc10 = (0x218f3d43 | ~ 0xd00fc7a1 + 0xd00fc7a1) + 0x1 & ~ 0x24b029a8 * (0x24b029a8 & ~ (0x218f3d43 | ~ 0xd00fc7a1 + 0xd00fc7a1) + 0x1);  /* 0x1016dfc10 */
    uint64_t v10_fc1c = (0x218f3d43 | ~ 0xd00fc7a1 + 0xd00fc7a1) + 0x1 | 0x24b029a8 madd (0x218f3d43 | ~ 0xd00fc7a1 + 0xd00fc7a1) + 0x1 & 0x24b029a8;  /* 0x1016dfc1c */
    /* 0x1016dfc40: fmov x11, d8 */
    /* 0x1016dfc48: fcmp d9, #0.0 */
    /* 0x1016dfc50: fcmp d8, #0.0 */
    uint64_t v12_fc54 = ((v10_fc1c ^ 0xc778f85b) - (*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x8)) < 0x60acd67 ? 0 : ((v10_fc1c ^ 0xc778f85b) - (*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x8)) >= 0x60acd67 ? 1 : 0));  /* 0x1016dfc54 */
    /* 0x1016dfc64: fcmp d9, d2 */
    /* 0x1016dfc6c: fcmp d8, d3 */
    *(uint64_t *)(frame + 0x170) = ((v10_fc1c ^ 0xc778f85b) - (*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x8)) > 0x60acd67 ? 1 : 0);  /* 0x1016dfc74 */
    uint64_t v10_fc7c = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((v10_fc1c ^ 0xc778f85b) - (*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x8)) > 0x60acd67 ? 1 : 0));  /* 0x1016dfc7c */
    goto *(v10_fc7c);  /* unresolved indirect jump */  /* 0x1016dfc84 */
    _objc_release(0);  /* 0x1016dfc8c */
    _objc_release(0);  /* 0x1016dfcd4 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1016dfcd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + 0x1));  /* unresolved indirect jump */  /* 0x1016dfce8 */
}
