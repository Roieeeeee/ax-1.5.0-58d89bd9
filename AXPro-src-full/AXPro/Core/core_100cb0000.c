// C / non-method helpers around 0x100cb0000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100cb9a54..0x100cb9ab0 (23 insns) ----
uint64_t sub_100cb9a54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9a94;
    uint64_t t_9aac;
L_100cb9a54:;
    *(uint64_t *)(frame + 0x4) = 0x101d7a5f0;  /* 0x100cb9a74 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100cb9a84 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100cb9a98;  /* 0x100cb9a90 */
    goto L_100cb9a94;  /* 0x100cb9a90 */
    uint64_t t_9a94 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100cb9a94 */
    return a0;  /* 0x100cb9aa8 */
    uint64_t t_9aac = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cb9aac */
}

// ---- 0x100cb9ab0..0x100cb9b0c (23 insns) ----
uint64_t sub_100cb9ab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9af0;
    uint64_t t_9b08;
L_100cb9ab0:;
    *(uint64_t *)(frame + 0x4) = 0x101d7a600;  /* 0x100cb9ad0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100cb9ae0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100cb9af4;  /* 0x100cb9aec */
    goto L_100cb9af0;  /* 0x100cb9aec */
    uint64_t t_9af0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100cb9af0 */
    return a0;  /* 0x100cb9b04 */
    uint64_t t_9b08 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cb9b08 */
}

// ---- 0x100cb9b0c..0x100cb9be8 (55 insns) ----
uint64_t sub_100cb9b0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_9b38;
L_100cb9b0c:;
    *(uint64_t *)(frame + 0x24) = 0x101d7a610;  /* 0x100cb9b2c */
    uint64_t t_9b38 = sub_100ca53b4(a0, 0x2, a2, a3, a4, a5);  /* 0x100cb9b38 */
    /* ldr s0, [x20 + 0xa0] (untracked base) */
    /* 0x100cb9b40: scvtf s0, s0 */
    /* ldr s1, [x20 + 0x98] (untracked base) */
    /* 0x100cb9b48: scvtf s1, s1 */
    /* 0x100cb9b54: fmul s1, s1, s2 */
    /* 0x100cb9b58: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x20) = (gt ? 1 : 0);  /* 0x100cb9b70 */
    *(uint64_t *)(frame + 0x14) = 0x140238ccd;  /* 0x100cb9b74 */
    *(uint64_t *)(frame + 0x10) = 0x3e4ccccd;  /* 0x100cb9b7c */
    *(uint64_t *)(frame + 0x4) = 0x140238ccd;  /* 0x100cb9b80 */
    *(uint64_t *)(frame + 0x0) = 0x3e4ccccd;  /* 0x100cb9b84 */
    if ((gt ) goto L_100cb9bbc;  /* 0x100cb9b8c */
    goto L_100cb9b90;  /* 0x100cb9b8c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cb9bb8;  /* 0x100cb9bb0 */
L_100cb9bb4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cb9bb4 */
L_100cb9bb8:;
    goto L_100ca5ff8;  /* 0x100cb9bb8 */
L_100cb9bbc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cb9be4;  /* 0x100cb9bdc */
L_100cb9be0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cb9be0 */
L_100cb9be4:;
    goto L_100ca9088;  /* 0x100cb9be4 */
}

// ---- 0x100cb9be8..0x100cb9fcc (249 insns) ----
uint64_t sub_100cb9be8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_9e84;
    uint64_t v10_9e24;
    uint64_t v10_9e48;
    uint64_t v10_9e78;
    uint64_t v10_9ebc;
    uint64_t v10_9edc;
    uint64_t v10_9f0c;
    uint64_t v10_9fac;
    uint64_t v11_9d38;
    uint64_t v11_9d58;
    uint64_t v11_9ddc;
    uint64_t v11_9dfc;
    uint64_t v11_9ea0;
    uint64_t v12_9e0c;
    uint64_t v12_9f20;
    uint64_t v12_9f44;
    uint64_t v13_9dec;
    uint64_t v13_9f40;
    uint64_t v14_9df4;
    uint64_t v8_9e30;
    uint64_t v8_9ecc;
    uint64_t v8_9ee0;
    uint64_t v8_9f50;
    uint64_t v8_9f60;
    uint64_t v9_9e1c;
    uint64_t v9_9f84;
L_100cb9be8:;
    *(uint64_t *)(frame + 0x94) = 0x101d7a620;  /* 0x100cb9c04 */
    /* 0x100cb9c0c: movi v1.2s, #1 */
    /* 0x100cb9c14: sshr v2.2s, v0.2s, #1 */
    /* 0x100cb9c1c: sshr v2.2s, v0.2s, #2 */
    /* 0x100cb9c24: ssra v0.2s, v0.2s, #2 */
    /* 0x100cb9c2c: sshr v2.2s, v0.2s, #4 */
    /* 0x100cb9c40: dup v5.2s, w8 */
    /* 0x100cb9c44: bit v2.8b, v3.8b, v5.8b */
    /* 0x100cb9c48: bif v4.8b, v0.8b, v5.8b */
    /* 0x100cb9c58: sshr v2.2s, v0.2s, #8 */
    /* 0x100cb9c6c: dup v5.2s, w8 */
    /* 0x100cb9c70: bit v2.8b, v3.8b, v5.8b */
    /* 0x100cb9c74: bif v4.8b, v0.8b, v5.8b */
    /* 0x100cb9c84: sshr v2.2s, v0.2s, #0x10 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x2b0)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100cb9ca4 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0xc) + 0x101d7a000;  /* 0x100cb9cb0 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0xc) + 0x101d7a000;  /* 0x100cb9cbc */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0xc) + 0x101d7a000;  /* 0x100cb9cc8 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0xc) + 0x101d7a000;  /* 0x100cb9cd4 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0xc) + 0x101d6c000;  /* 0x100cb9ce0 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a0 + 0xc);  /* 0x100cb9ce8 */
    /* 0x100cb9cec: fmov w9, s0 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0xc) + 0x101d7a000;  /* 0x100cb9cf8 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0xc) + 0x101d6c000;  /* 0x100cb9cfc */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0xc);  /* 0x100cb9d04 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0xc) + 0x101d6c000;  /* 0x100cb9d08 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100cb9d0c */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0xc) + 0x101d7a000;  /* 0x100cb9d18 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == (*(uint32_t *)(a0 + 0xc)) ) goto L_100cb9fb8;  /* 0x100cb9d20 */
    goto L_100cb9d24;  /* 0x100cb9d20 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100cb9d30 */
    uint64_t v11_9d38 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((*(uint64_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100cb9d38 */
    goto *(v11_9d38);  /* unresolved indirect jump */  /* 0x100cb9d40 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100cb9d50 */
    uint64_t v11_9d58 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100cb9d58 */
    goto *(v11_9d58);  /* unresolved indirect jump */  /* 0x100cb9d60 */
    /* 0x100cb9d68: movi v2.2d, #0xffffffffffffffff */
    /* 0x100cb9d70: sshr v3.2s, v1.2s, #1 */
    /* 0x100cb9d78: sshr v3.2s, v1.2s, #2 */
    /* 0x100cb9d80: ssra v1.2s, v1.2s, #2 */
    /* 0x100cb9d88: sshr v3.2s, v1.2s, #4 */
    /* 0x100cb9d90: ssra v1.2s, v1.2s, #4 */
    /* 0x100cb9d98: sshr v3.2s, v1.2s, #8 */
    /* 0x100cb9da0: sshr v3.2s, v1.2s, #0x10 */
    /* 0x100cb9db8: scvtf s2, w10 */
    /* 0x100cb9dbc: smax v0.2s, v1.2s, v0.2s */
    /* 0x100cb9dc0: fsqrt s1, s2 */
    /* 0x100cb9dc4: fcvtzs w11, s1 */
    /* 0x100cb9dcc: fmov w9, s0 */
    uint64_t v11_9ddc = (v11_9d58 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) | (v11_9d58 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)));  /* 0x100cb9ddc */
    uint64_t v13_9dec = (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) >> (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9dec */
    uint64_t v14_9df4 = (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) ^ (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc);  /* 0x100cb9df4 */
    uint64_t v11_9dfc = (v14_9df4 + (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc)) - (v13_9dec & ~ (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc) | (v11_9ddc | v11_9ddc));  /* 0x100cb9dfc */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0);  /* 0x100cb9e04 */
    uint64_t v12_9e0c = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0));  /* 0x100cb9e0c */
    goto *(v12_9e0c);  /* unresolved indirect jump */  /* 0x100cb9e14 */
    uint64_t v9_9e1c = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) > (v11_9dfc + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) : v11_9dfc + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)));  /* 0x100cb9e1c */
    uint64_t v10_9e24 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x98)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) + v9_9e1c - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9e24 */
    uint64_t v8_9e30 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) > (v10_9e24 / v9_9e1c) ? *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8) : v10_9e24 / v9_9e1c);  /* 0x100cb9e30 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0);  /* 0x100cb9e40 */
    uint64_t v10_9e48 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((*(uint32_t *)(a0)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0));  /* 0x100cb9e48 */
    goto *(v10_9e48);  /* unresolved indirect jump */  /* 0x100cb9e50 */
    /* 0x100cb9e64: ccmp w11, w10, #0, eq */
    /* 0x100cb9e68: ccmp w8, #0, #4, hi */
    *(uint64_t *)(frame + 0x0) = (v8_9e30 == (v8_9e30 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? 1 : 0);  /* 0x100cb9e70 */
    uint64_t v10_9e78 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (v8_9e30 == (v8_9e30 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? 1 : 0));  /* 0x100cb9e78 */
    goto *(v10_9e78);  /* unresolved indirect jump */  /* 0x100cb9e80 */
    uint64_t t_9e84 = sub_101761524(a0, a1, a2, a3, a4, a5);  /* 0x100cb9e84 */
    uint64_t v11_9ea0 = ((*(uint32_t *)(t_9e84)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0);  /* 0x100cb9ea0 */
    *(uint64_t *)(frame + 0x30) = v11_9ea0;  /* 0x100cb9ea4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + v11_9ea0));  /* unresolved indirect jump */  /* 0x100cb9eb4 */
    goto L_100cb9f64;  /* 0x100cb9eb8 */
L_100cb9ebc:;
    uint64_t v10_9ebc = (v8_9e30 > (*(uint32_t *)(a0 + 0xc) + 0x101d7a000) ? v8_9e30 : *(uint32_t *)(a0 + 0xc) + 0x101d7a000) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9ebc */
    uint64_t v8_9ecc = (v8_9e30 > (*(uint32_t *)(a0 + 0xc) + 0x101d7a000) ? v8_9e30 : *(uint32_t *)(a0 + 0xc) + 0x101d7a000) & ~ v10_9ebc | (v8_9e30 > (*(uint32_t *)(a0 + 0xc) + 0x101d7a000) ? v8_9e30 : *(uint32_t *)(a0 + 0xc) + 0x101d7a000) & ~ v10_9ebc;  /* 0x100cb9ecc */
    uint64_t v10_9edc = (v8_9ecc | v8_9ecc) | (v8_9ecc | v8_9ecc) | (v8_9ecc | v8_9ecc) | (v8_9ecc | v8_9ecc) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9edc */
    uint64_t v8_9ee0 = (v8_9ecc | v8_9ecc) | (v8_9ecc | v8_9ecc) | (v8_9ecc | v8_9ecc) | (v8_9ecc | v8_9ecc) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9ee0 */
    /* 0x100cb9ef8: ccmp w11, w10, #0, eq */
    /* 0x100cb9efc: ccmp w8, #0, #4, hi */
    *(uint64_t *)(frame + 0x0) = ((v8_9ee0 + v10_9edc) == (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0);  /* 0x100cb9f04 */
    uint64_t v10_9f0c = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((v8_9ee0 + v10_9edc) == (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0));  /* 0x100cb9f0c */
    goto *(v10_9f0c);  /* unresolved indirect jump */  /* 0x100cb9f14 */
    uint64_t v12_9f20 = (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) >> (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9f20 */
    uint64_t v13_9f40 = (v8_9ee0 + v10_9edc) & 0x22cf0000 | (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) & ~ 0x22cf0000;  /* 0x100cb9f40 */
    uint64_t v12_9f44 = (0x22cf0000 & ~ (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) | (v12_9f20 & ~ 0x22cf0000) ^ v13_9f40;  /* 0x100cb9f44 */
    uint64_t v8_9f50 = (v12_9f44 | ~ (v8_9ee0 + v10_9edc) | ~ (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) | (v12_9f44 | ~ (v8_9ee0 + v10_9edc) | ~ (v8_9ee0 + v10_9edc) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)));  /* 0x100cb9f50 */
    uint64_t v8_9f60 = (v8_9f50 | v8_9f50) | (v8_9f50 | v8_9f50) | (v8_9f50 | v8_9f50) | (v8_9f50 | v8_9f50) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9f60 */
L_100cb9f64:;
    uint64_t v9_9f84 = (v9_9e1c > (v10_9f0c - 0xf1af0000) + v8_9f60 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) + 0xf1af0000 / v8_9f60 ? v9_9e1c : (v10_9f0c - 0xf1af0000) + v8_9f60 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) + 0xf1af0000 / v8_9f60);  /* 0x100cb9f84 */
    /* 0x100cb9f98: ccmp w11, w10, #0, eq */
    /* 0x100cb9f9c: ccmp w8, #0, #4, hi */
    *(uint64_t *)(frame + 0x0) = (v8_9f60 == (v8_9f60 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? 1 : 0);  /* 0x100cb9fa4 */
    uint64_t v10_9fac = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (v8_9f60 == (v8_9f60 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? 1 : 0));  /* 0x100cb9fac */
    goto *(v10_9fac);  /* unresolved indirect jump */  /* 0x100cb9fb4 */
    return v9_9f84 | v8_9f60;  /* 0x100cb9fc8 */
}

// ---- 0x100cb9fcc..0x100cba218 (147 insns) ----
uint64_t sub_100cb9fcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_a210;
L_100cb9fcc:;
    *(uint64_t *)(frame + 0x34) = 0x101d7a690;  /* 0x100cb9fe8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102080a84)) == 0x0 ? 1 : 0);  /* 0x100cba010 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100cba014 */
    *(uint64_t *)(frame + 0x20) = 0x951;  /* 0x100cba01c */
    *(uint64_t *)(frame + 0x14) = 0x101d7a6a0;  /* 0x100cba028 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cba02c */
    *(uint64_t *)(frame + 0x0) = 0x953;  /* 0x100cba034 */
    if (((*(uint32_t *)(0x102080a84)) == 0x0 ) goto L_100cba048;  /* 0x100cba044 */
    goto L_100cba174;  /* 0x100cba044 */
    *(uint8_t *)(0x101d5cc2c) = 0x73;  /* 0x100cba06c */
    *(uint8_t *)(0x101d5cc2c + 0x1) = 0xbbbbbb74;  /* 0x100cba084 */
    *(uint8_t *)(0x101d5cc2c + 0x2) = 0x62;  /* 0x100cba09c */
    *(uint8_t *)(0x101d5cc2c + 0x3) = 0x5f;  /* 0x100cba0a0 */
    *(uint8_t *)(0x101d5cc2c + 0x4) = (0x7d & ~ 0xa6) | 0x82 ^ 0xaf;  /* 0x100cba0b0 */
    *(uint8_t *)(0x101d5cc2c + 0x5) = 0x72;  /* 0x100cba0c0 */
    *(uint8_t *)(0x101d5cc2c + 0x6) = (0x6d & ~ 0x18) | 0x10;  /* 0x100cba0dc */
    *(uint8_t *)(0x101d5cc2c + 0x7) = 0xde;  /* 0x100cba0f4 */
    *(uint8_t *)(0x101d5cc2c + 0x8) = (0x15 & ~ 0x6a) | 0x6a ^ 0xb;  /* 0x100cba118 */
    *(uint8_t *)(0x101d5cc2c + 0x9) = 0x79;  /* 0x100cba128 */
    *(uint8_t *)(0x101d5cc2c + 0xa) = 0x70;  /* 0x100cba148 */
    *(uint8_t *)(0x101d5cc2c + 0xb) = 0x75;  /* 0x100cba160 */
    *(uint8_t *)(0x101d5cc2c + 0xc) = 0xe5 | (0x1a & ~ 0xe5);  /* 0x100cba170 */
    *(uint64_t *)(0x102080a84) = 0x1;  /* 0x100cba178 */
    /* 0x100cba184: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x100cba190 */
    goto L_100cba1a4;  /* dispatch[0] */  /* 0x100cba1a0 */
L_100cba1a4:;
    *(uint64_t *)(0x102080ea8 + 0x18) = 0x100cbb5c0;  /* 0x100cba1bc */
    *(uint64_t *)(0x102080ea8 + 0x20) = 0x100cbda18;  /* 0x100cba1cc */
    *(uint64_t *)(0x102080ea8 + 0x28) = 0x100cbda84;  /* 0x100cba1dc */
    *(uint64_t *)(0x102080ea8 + 0x30) = 0x100cbdadc;  /* 0x100cba1ec */
    *(uint64_t *)(0x102080ea8 + 0x38) = 0;  /* 0x100cba1ec */
    *(uint64_t *)(0x102080ea8 + 0x40) = 0x100cbdbc0;  /* 0x100cba1fc */
    return 0x102080ea8;  /* 0x100cba20c */
    uint64_t t_a210 = sub_101761df4(0x102080ea8, a1, a2, a3, a4, a5);  /* 0x100cba210 */
    goto L_100cba1a4;  /* 0x100cba214 */
}

// ---- 0x100cba218..0x100cbb5c0 (1258 insns) ----
uint64_t sub_100cba218(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_b324;
    uint64_t t_b3c0;
    uint64_t t_b440;
    uint64_t t_b598;
    uint64_t t_b5bc;
    uint64_t v11_b4a8;
    uint64_t v11_b4d4;
    uint64_t v11_b500;
    uint64_t v11_b51c;
    uint64_t v8_b358;
    uint64_t v8_b390;
L_100cba218:;
    *(uint64_t *)(frame + 0x1c0) = 0x101d7a6b0;  /* 0x100cba250 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(0x102080a88)) == 0x0 ? 1 : 0);  /* 0x100cba260 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d6cae0;  /* 0x100cba274 */
    *(uint64_t *)(frame + 0x1ac) = 0x955;  /* 0x100cba27c */
    *(uint64_t *)(frame + 0x1a0) = 0x101d7a6c0;  /* 0x100cba288 */
    *(uint64_t *)(frame + 0x190) = 0x101d6cae0;  /* 0x100cba28c */
    *(uint64_t *)(frame + 0x18c) = 0x958;  /* 0x100cba294 */
    *(uint64_t *)(frame + 0x180) = 0x101d7a6d0;  /* 0x100cba2a0 */
    *(uint64_t *)(frame + 0x170) = 0x101d7a6e0;  /* 0x100cba2ac */
    *(uint64_t *)(frame + 0x160) = 0x101d6cae0;  /* 0x100cba2b0 */
    *(uint64_t *)(frame + 0x15c) = 0x95c;  /* 0x100cba2b8 */
    *(uint64_t *)(frame + 0x150) = 0x101d7a6f0;  /* 0x100cba2c4 */
    *(uint64_t *)(frame + 0x140) = 0x101d7a700;  /* 0x100cba2d0 */
    *(uint64_t *)(frame + 0x130) = 0x101d7a710;  /* 0x100cba2dc */
    *(uint64_t *)(frame + 0x120) = 0x101d7a720;  /* 0x100cba2e8 */
    *(uint64_t *)(frame + 0x110) = 0x101d7a730;  /* 0x100cba2f4 */
    *(uint64_t *)(frame + 0x100) = 0x101d7a740;  /* 0x100cba300 */
    *(uint64_t *)(frame + 0xf0) = 0x101d6cae0;  /* 0x100cba304 */
    *(uint64_t *)(frame + 0xec) = 0x96f;  /* 0x100cba30c */
    *(uint64_t *)(frame + 0xe0) = 0x101d7a750;  /* 0x100cba318 */
    *(uint64_t *)(frame + 0xd0) = 0x101d7a760;  /* 0x100cba324 */
    *(uint64_t *)(frame + 0xc0) = 0x101d6cae0;  /* 0x100cba328 */
    *(uint64_t *)(frame + 0xbc) = 0x96f;  /* 0x100cba32c */
    *(uint64_t *)(frame + 0xb0) = 0x101d7a770;  /* 0x100cba338 */
    *(uint64_t *)(frame + 0xa0) = 0x101d7a780;  /* 0x100cba344 */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100cba348 */
    *(uint64_t *)(frame + 0x8c) = 0x969;  /* 0x100cba350 */
    *(uint64_t *)(frame + 0x80) = 0x101d7a790;  /* 0x100cba35c */
    *(uint64_t *)(frame + 0x70) = 0x101d6cae0;  /* 0x100cba360 */
    *(uint64_t *)(frame + 0x6c) = 0x96c;  /* 0x100cba368 */
    *(uint64_t *)(frame + 0x60) = 0x101d7a7a0;  /* 0x100cba374 */
    *(uint64_t *)(frame + 0x50) = 0x101d7a7b0;  /* 0x100cba380 */
    *(uint64_t *)(frame + 0x40) = 0x101d7a7c0;  /* 0x100cba38c */
    *(uint64_t *)(frame + 0x30) = 0x101d7a7d0;  /* 0x100cba398 */
    if (((*(uint32_t *)(0x102080a88)) == 0x0 ) goto L_100cba3a4;  /* 0x100cba3a0 */
    goto L_100cbb20c;  /* 0x100cba3a0 */
    *(uint8_t *)(0x101d5cd10) = (0x62 & ~ 0x39) | 0x19;  /* 0x100cba3cc */
    *(uint8_t *)(0x101d5cd10 + 0x1) = (0xc6 & ~ 0xe0) | 0x20 ^ 0x40;  /* 0x100cba3ec */
    *(uint8_t *)(0x101d5cd10 + 0x2) = (0x49 & ~ 0x26) | 0x26;  /* 0x100cba408 */
    *(uint8_t *)(0x101d5cd10 + 0x3) = 0x6e;  /* 0x100cba418 */
    *(uint8_t *)(0x101d5cd10 + 0x4) = (0x30 & ~ 0x69) | 0x49 ^ 0x2d;  /* 0x100cba438 */
    *(uint8_t *)(0x101d5cd10 + 0x5) = 0x61;  /* 0x100cba450 */
    *(uint8_t *)(0x101d5cd10 + 0x6) = 0x20;  /* 0x100cba460 */
    *(uint8_t *)(0x101d5cd10 + 0x7) = 0x54;  /* 0x100cba46c */
    *(uint8_t *)(0x101d5cd10 + 0x8) = 0xffffff65;  /* 0x100cba478 */
    *(uint8_t *)(0x101d5cd10 + 0x9) = 0x78;  /* 0x100cba48c */
    *(uint8_t *)(0x101d5cd10 + 0xa) = 0x74;  /* 0x100cba49c */
    *(uint8_t *)(0x101d5cd10 + 0xb) = (0x14 & ~ 0x61) | 0x61;  /* 0x100cba4b8 */
    *(uint8_t *)(0x101d5cd10 + 0xc) = 0x72;  /* 0x100cba4c8 */
    *(uint8_t *)(0x101d5cd10 + 0xd) = 0x75;  /* 0x100cba4e0 */
    *(uint8_t *)(0x101d5cd10 + 0xe) = 0x1a | (0xe5 & ~ 0x3a);  /* 0x100cba500 */
    *(uint8_t *)(0x101d5cd10 + 0xf) = 0x23;  /* 0x100cba50c */
    *(uint8_t *)(0x101d5cd10 + 0x10) = 0x2f;  /* 0x100cba524 */
    *(uint8_t *)(0x101d5cd10 + 0x11) = 0x30;  /* 0x100cba534 */
    *(uint8_t *)(0x101d5cd10 + 0x12) = 0x33;  /* 0x100cba544 */
    *(uint8_t *)(0x101d5cd10 + 0x13) = 0x64;  /* 0x100cba554 */
    *(uint8_t *)(0x101d5cd10 + 0x14) = 0x7a;  /* 0x100cba568 */
    *(uint8_t *)(0x101d5cd10 + 0x15) = (0x51 & ~ 0x1b) | 0xa ^ 0x6a;  /* 0x100cba58c */
    *(uint8_t *)(0x101d5cd10 + 0x16) = 0x63;  /* 0x100cba59c */
    *(uint8_t *)(0x101d5cd10 + 0x17) = 0x72;  /* 0x100cba5ac */
    *(uint8_t *)(0x101d5cd10 + 0x18) = 0x96;  /* 0x100cba5c4 */
    *(uint8_t *)(0x101d5cd10 + 0x19) = 0x61;  /* 0x100cba5d4 */
    *(uint8_t *)(0x101d5cd10 + 0x1a) = (0x98 & ~ 0x62) | 0x62 ^ 0x8e;  /* 0x100cba5f8 */
    *(uint8_t *)(0x101d5cd10 + 0x1b) = 0x67;  /* 0x100cba60c */
    /* 0x100cba61c: bfxil w4, w16, #0, #2 */
    *(uint8_t *)(0x101d5cd10 + 0x1c) = 0xfc & ~ 0x23;  /* 0x100cba624 */
    *(uint8_t *)(0x101d5cd10 + 0x1d) = 0x25;  /* 0x100cba634 */
    *(uint8_t *)(0x101d5cd10 + 0x1e) = 0x64;  /* 0x100cba640 */
    *(uint8_t *)(0x101d5cd10 + 0x1f) = 0x78;  /* 0x100cba650 */
    *(uint8_t *)(0x101d5cd10 + 0x20) = 0x25;  /* 0x100cba660 */
    *(uint8_t *)(0x101d5cd10 + 0x21) = 0x74;  /* 0x100cba674 */
    *(uint8_t *)(0x101d5cd10 + 0x22) = (0x7d | ~ 0x88) & 0x8a;  /* 0x100cba690 */
    *(uint8_t *)(0x101d5cd10 + 0x23) = 0x0;  /* 0x100cba6a0 */
    *(uint8_t *)(0x101d5cd90) = 0xffffff5b;  /* 0x100cba6bc */
    *(uint8_t *)(0x101d5cd90 + 0x1) = 0x66;  /* 0x100cba6cc */
    *(uint8_t *)(0x101d5cd90 + 0x2) = 0x6f;  /* 0x100cba6dc */
    *(uint8_t *)(0x101d5cd90 + 0x3) = 0xf3 & (0x8d | ~ 0xe3);  /* 0x100cba6fc */
    *(uint8_t *)(0x101d5cd90 + 0x4) = 0x75;  /* 0x100cba710 */
    *(uint8_t *)(0x101d5cd90 + 0x5) = 0x5d;  /* 0x100cba720 */
    *(uint8_t *)(0x101d5cd90 + 0x6) = 0x33333320;  /* 0x100cba72c */
    *(uint8_t *)(0x101d5cd90 + 0x7) = 0x54;  /* 0x100cba73c */
    *(uint8_t *)(0x101d5cd90 + 0x8) = (0xe9 & ~ 0xad) | 0x4 ^ 0x21;  /* 0x100cba75c */
    *(uint8_t *)(0x101d5cd90 + 0x9) = 0x78;  /* 0x100cba76c */
    *(uint8_t *)(0x101d5cd90 + 0xa) = (0x79 & ~ 0xa3) | 0x82 ^ 0xae;  /* 0x100cba788 */
    *(uint8_t *)(0x101d5cd90 + 0xb) = 0xffffff75;  /* 0x100cba794 */
    *(uint8_t *)(0x101d5cd90 + 0xc) = 0x7b;  /* 0x100cba7a8 */
    *(uint8_t *)(0x101d5cd90 + 0xd) = 0xff & (0x1a | ~ 0x7f);  /* 0x100cba7c0 */
    *(uint8_t *)(0x101d5cd90 + 0xe) = (0x21 & ~ 0x1) | 0x0;  /* 0x100cba7d8 */
    *(uint8_t *)(0x101d5cd90 + 0xf) = (0x3b & ~ 0x18) | 0x0;  /* 0x100cba7f4 */
    *(uint8_t *)(0x101d5cd90 + 0x10) = 0x75;  /* 0x100cba808 */
    *(uint8_t *)(0x101d5cd90 + 0x11) = 0x30;  /* 0x100cba814 */
    *(uint8_t *)(0x101d5cd90 + 0x12) = (0x20 & ~ 0x13) | 0x13;  /* 0x100cba82c */
    *(uint8_t *)(0x101d5cd90 + 0x13) = (0x94 & ~ 0xf0) | 0x60;  /* 0x100cba848 */
    *(uint8_t *)(0x101d5cd90 + 0x14) = 0x3a;  /* 0x100cba854 */
    *(uint8_t *)(0x101d5cd90 + 0x15) = 0x37;  /* 0x100cba86c */
    *(uint8_t *)(0x101d5cd90 + 0x16) = 0x77;  /* 0x100cba884 */
    *(uint8_t *)(0x101d5cd90 + 0x17) = 0x70;  /* 0x100cba894 */
    *(uint8_t *)(0x101d5cd90 + 0x18) = 0xffffff64;  /* 0x100cba8a0 */
    *(uint8_t *)(0x101d5cd90 + 0x19) = 0x61;  /* 0x100cba8b0 */
    *(uint8_t *)(0x101d5cd90 + 0x1a) = 0x74;  /* 0x100cba8bc */
    *(uint8_t *)(0x101d5cd90 + 0x1b) = 0x9e;  /* 0x100cba8d4 */
    *(uint8_t *)(0x101d5cd90 + 0x1c) = 0x30;  /* 0x100cba8e8 */
    *(uint8_t *)(0x101d5cd90 + 0x1d) = 0x25;  /* 0x100cba8f8 */
    *(uint8_t *)(0x101d5cd90 + 0x1e) = 0x66;  /* 0x100cba910 */
    /* 0x100cba91c: bfxil w1, w5, #0, #6 */
    *(uint8_t *)(0x101d5cd90 + 0x1f) = 0x1f;  /* 0x100cba920 */
    *(uint8_t *)(0x101d5cd90 + 0x20) = (0x98 & ~ 0xea) | 0x62;  /* 0x100cba934 */
    *(uint8_t *)(0x101d5cd90 + 0x21) = 0xffffffffffffffff;  /* 0x100cba948 */
    *(uint8_t *)(0x101d5cd90 + 0x22) = (0x61 & ~ 0x6) | 0x6;  /* 0x100cba964 */
    *(uint8_t *)(0x101d5cd90 + 0x23) = 0x69;  /* 0x100cba970 */
    *(uint8_t *)(0x101d5cd90 + 0x24) = 0x7f;  /* 0x100cba988 */
    *(uint8_t *)(0x101d5cd90 + 0x25) = 0x6e;  /* 0x100cba994 */
    *(uint8_t *)(0x101d5cd90 + 0x26) = 0x7b;  /* 0x100cba9ac */
    *(uint8_t *)(0x101d5cd90 + 0x27) = (0x46 & ~ 0x6a) | 0x28;  /* 0x100cba9c8 */
    *(uint8_t *)(0x101d5cd90 + 0x28) = 0x2e;  /* 0x100cba9dc */
    *(uint8_t *)(0x101d5cd90 + 0x29) = 0xab & (0x5c | ~ 0x28);  /* 0x100cba9f8 */
    *(uint8_t *)(0x101d5cd90 + 0x2a) = 0xcf;  /* 0x100cbaa18 */
    *(uint8_t *)(0x101d5cd90 + 0x2b) = 0x78;  /* 0x100cbaa24 */
    *(uint8_t *)(0x101d5cd90 + 0x2c) = 0x86 | (0x18 & ~ 0x8e);  /* 0x100cbaa40 */
    *(uint8_t *)(0x101d5cd90 + 0x2d) = 0x64;  /* 0x100cbaa50 */
    *(uint8_t *)(0x101d5cd90 + 0x2e) = (0x6a & ~ 0x30) | 0x10 ^ 0x67;  /* 0x100cbaa6c */
    *(uint8_t *)(0x101d5cd90 + 0x2f) = 0x30;  /* 0x100cbaa78 */
    *(uint8_t *)(0x101d5cd90 + 0x30) = 0x78;  /* 0x100cbaa84 */
    *(uint8_t *)(0x101d5cd90 + 0x31) = 0x25;  /* 0x100cbaa94 */
    *(uint8_t *)(0x101d5cd90 + 0x32) = 0x6c;  /* 0x100cbaaa0 */
    /* 0x100cbaab0: bfxil w1, w11, #0, #1 */
    *(uint8_t *)(0x101d5cd90 + 0x33) = (0xfe & ~ 0x95) ^ 0x7;  /* 0x100cbaab8 */
    *(uint8_t *)(0x101d5cd90 + 0x34) = 0x58;  /* 0x100cbaac8 */
    *(uint8_t *)(0x101d5cd90 + 0x35) = 0x2c;  /* 0x100cbaad4 */
    *(uint8_t *)(0x101d5cd90 + 0x36) = 0x20;  /* 0x100cbaae0 */
    *(uint8_t *)(0x101d5cd90 + 0x37) = 0xa5;  /* 0x100cbab00 */
    *(uint8_t *)(0x101d5cd90 + 0x38) = (0x49 & ~ 0x28) | 0x20;  /* 0x100cbab14 */
    *(uint8_t *)(0x101d5cd90 + 0x39) = 0x63;  /* 0x100cbab20 */
    *(uint8_t *)(0x101d5cd90 + 0x3a) = 0x6b;  /* 0x100cbab30 */
    *(uint8_t *)(0x101d5cd90 + 0x3b) = 0x65;  /* 0x100cbab40 */
    *(uint8_t *)(0x101d5cd90 + 0x3c) = 0xcccccc6e;  /* 0x100cbab4c */
    *(uint8_t *)(0x101d5cd90 + 0x3d) = 0xff & (0x92 | ~ 0xf6);  /* 0x100cbab68 */
    *(uint8_t *)(0x101d5cd90 + 0x3e) = 0x5f;  /* 0x100cbab78 */
    *(uint8_t *)(0x101d5cd90 + 0x3f) = 0xffffff64;  /* 0x100cbab84 */
    *(uint8_t *)(0x101d5cd90 + 0x40) = (0x2f & ~ 0x4e) | 0x40;  /* 0x100cbaba0 */
    *(uint8_t *)(0x101d5cd90 + 0x41) = 0x75;  /* 0x100cbabb4 */
    *(uint8_t *)(0x101d5cd90 + 0x42) = (0x41 & ~ 0x20) | 0x20;  /* 0x100cbabd0 */
    *(uint8_t *)(0x101d5cd90 + 0x43) = 0x3d;  /* 0x100cbabe0 */
    *(uint8_t *)(0x101d5cd90 + 0x44) = 0xffffff30;  /* 0x100cbabec */
    *(uint8_t *)(0x101d5cd90 + 0x45) = (0x41 & ~ 0x9d) | 0x9c ^ 0xa4;  /* 0x100cbac08 */
    *(uint8_t *)(0x101d5cd90 + 0x46) = (0xac & ~ 0x45) | 0x41 ^ 0xcccccccc;  /* 0x100cbac28 */
    *(uint8_t *)(0x101d5cd90 + 0x47) = 0x6c;  /* 0x100cbac34 */
    *(uint8_t *)(0x101d5cd90 + 0x48) = (0xc & ~ 0x60) | 0x60;  /* 0x100cbac4c */
    *(uint8_t *)(0x101d5cd90 + 0x49) = 0x58;  /* 0x100cbac5c */
    *(uint8_t *)(0x101d5cd90 + 0x4a) = 0xa;  /* 0x100cbac68 */
    *(uint8_t *)(0x101d5cd90 + 0x4b) = 0xfb;  /* 0x100cbac88 */
    *(uint8_t *)(0x101d5cc90) = 0x5f;  /* 0x100cbaca4 */
    *(uint8_t *)(0x101d5cc90 + 0x1) = 0x66;  /* 0x100cbacb4 */
    *(uint8_t *)(0x101d5cc90 + 0x2) = (0x62 & ~ 0xf7) | 0x95 ^ 0xfa;  /* 0x100cbacd4 */
    *(uint8_t *)(0x101d5cc90 + 0x3) = 0xffffff6e;  /* 0x100cbace0 */
    *(uint8_t *)(0x101d5cc90 + 0x4) = 0x74;  /* 0x100cbacf0 */
    *(uint8_t *)(0x101d5cc90 + 0x5) = 0x5d;  /* 0x100cbacfc */
    *(uint8_t *)(0x101d5cc90 + 0x6) = 0x20;  /* 0x100cbad08 */
    *(uint8_t *)(0x101d5cc90 + 0x7) = 0x5c;  /* 0x100cbad1c */
    *(uint8_t *)(0x101d5cc90 + 0x8) = 0x7d;  /* 0x100cbad30 */
    *(uint8_t *)(0x101d5cc90 + 0x9) = (0x45 & ~ 0x43) | 0x2 ^ 0x7e;  /* 0x100cbad50 */
    *(uint8_t *)(0x101d5cc90 + 0xa) = (0x6d | ~ 0xe6) & 0xf6;  /* 0x100cbad64 */
    *(uint8_t *)(0x101d5cc90 + 0xb) = 0x75;  /* 0x100cbad70 */
    *(uint8_t *)(0x101d5cc90 + 0xc) = 0x72;  /* 0x100cbad78 */
    *(uint8_t *)(0x101d5cc90 + 0xd) = 0x7d;  /* 0x100cbad8c */
    *(uint8_t *)(0x101d5cc90 + 0xe) = 0x20;  /* 0x100cbad9c */
    *(uint8_t *)(0x101d5cc90 + 0xf) = 0x23;  /* 0x100cbadac */
    *(uint8_t *)(0x101d5cc90 + 0x10) = 0x25;  /* 0x100cbadbc */
    *(uint8_t *)(0x101d5cc90 + 0x11) = 0x30;  /* 0x100cbadcc */
    *(uint8_t *)(0x101d5cc90 + 0x12) = 0x33;  /* 0x100cbadd8 */
    *(uint8_t *)(0x101d5cc90 + 0x13) = 0x64;  /* 0x100cbade8 */
    *(uint8_t *)(0x101d5cc90 + 0x14) = 0x3a;  /* 0x100cbadf4 */
    *(uint8_t *)(0x101d5cc90 + 0x15) = 0x35;  /* 0x100cbae08 */
    *(uint8_t *)(0x101d5cc90 + 0x16) = 0x64;  /* 0x100cbae18 */
    *(uint8_t *)(0x101d5cc90 + 0x17) = 0x65;  /* 0x100cbae24 */
    *(uint8_t *)(0x101d5cc90 + 0x18) = (0xc6 & ~ 0xfe) | 0x38 ^ 0x4b;  /* 0x100cbae48 */
    *(uint8_t *)(0x101d5cc90 + 0x19) = (0xb6 & ~ 0xc2) | 0x40;  /* 0x100cbae5c */
    *(uint8_t *)(0x101d5cc90 + 0x1a) = (0xaf & ~ 0xab) | 0x0 ^ 0x76;  /* 0x100cbae80 */
    *(uint8_t *)(0x101d5cc90 + 0x1b) = 0x13;  /* 0x100cbae98 */
    *(uint8_t *)(0x101d5cc90 + 0x1c) = 0x7b;  /* 0x100cbaeac */
    *(uint8_t *)(0x101d5cc90 + 0x1d) = 0xeeeeee20;  /* 0x100cbaeb8 */
    *(uint8_t *)(0x101d5cc90 + 0x1e) = (0xa4 & ~ 0x9c) | 0x18 ^ 0x1d;  /* 0x100cbaed8 */
    *(uint8_t *)(0x101d5cc90 + 0x1f) = 0x64;  /* 0x100cbaee8 */
    *(uint8_t *)(0x101d5cc90 + 0x20) = (0x1a & ~ 0x62) | 0x60;  /* 0x100cbaefc */
    *(uint8_t *)(0x101d5cc90 + 0x21) = 0x25;  /* 0x100cbaf08 */
    *(uint8_t *)(0x101d5cc90 + 0x22) = 0x64;  /* 0x100cbaf18 */
    *(uint8_t *)(0x101d5cc90 + 0x23) = 0x7d;  /* 0x100cbaf2c */
    *(uint8_t *)(0x101d5cc90 + 0x24) = 0x93 | (0x4c & ~ 0x93);  /* 0x100cbaf4c */
    *(uint8_t *)(0x101d5cc90 + 0x25) = 0x74;  /* 0x100cbaf58 */
    *(uint8_t *)(0x101d5cc90 + 0x26) = 0x65;  /* 0x100cbaf68 */
    *(uint8_t *)(0x101d5cc90 + 0x27) = (0xe6 & ~ 0x93) | 0x11 ^ 0xd;  /* 0x100cbaf88 */
    *(uint8_t *)(0x101d5cc90 + 0x28) = (0xc & ~ 0x65) | 0x61;  /* 0x100cbaf9c */
    *(uint8_t *)(0x101d5cc90 + 0x29) = 0x64;  /* 0x100cbafac */
    *(uint8_t *)(0x101d5cc90 + 0x2a) = 0x3f;  /* 0x100cbafc0 */
    *(uint8_t *)(0x101d5cc90 + 0x2b) = (0xe9 & ~ 0x5c) | 0x14 ^ 0x85;  /* 0x100cbafdc */
    *(uint8_t *)(0x101d5cc90 + 0x2c) = (0xcd & ~ 0x48) | 0x0 ^ 0xfffffffd;  /* 0x100cbaff8 */
    *(uint8_t *)(0x101d5cc90 + 0x2d) = (0x31 & ~ 0x14) | 0x4;  /* 0x100cbb010 */
    *(uint8_t *)(0x101d5cc90 + 0x2e) = 0x6d;  /* 0x100cbb024 */
    *(uint8_t *)(0x101d5cc90 + 0x2f) = 0x7c;  /* 0x100cbb038 */
    *(uint8_t *)(0x101d5cc90 + 0x30) = (0x69 & ~ 0x31) | 0x10;  /* 0x100cbb054 */
    *(uint8_t *)(0x101d5cc90 + 0x31) = 0xf7 & (0x89 | ~ 0xa5);  /* 0x100cbb070 */
    *(uint8_t *)(0x101d5cc90 + 0x32) = (0xbc & ~ 0x9c) | 0x0;  /* 0x100cbb088 */
    *(uint8_t *)(0x101d5cc90 + 0x33) = 0xffffff62;  /* 0x100cbb094 */
    *(uint8_t *)(0x101d5cc90 + 0x34) = (0xca & ~ 0x64) | 0x24 ^ 0xffffffcf;  /* 0x100cbb0b0 */
    *(uint8_t *)(0x101d5cc90 + 0x35) = 0x6f;  /* 0x100cbb0c4 */
    *(uint8_t *)(0x101d5cc90 + 0x36) = 0xff & (0x14 | ~ 0x7f);  /* 0x100cbb0e4 */
    *(uint8_t *)(0x101d5cc90 + 0x37) = 0x79;  /* 0x100cbb0fc */
    *(uint8_t *)(0x101d5cc90 + 0x38) = 0x91 | (0x2a & ~ 0xbb);  /* 0x100cbb11c */
    *(uint8_t *)(0x101d5cc90 + 0x39) = 0x76;  /* 0x100cbb134 */
    *(uint8_t *)(0x101d5cc90 + 0x3a) = 0x5f;  /* 0x100cbb148 */
    *(uint8_t *)(0x101d5cc90 + 0x3b) = (0x21 & ~ 0x45) | 0x44;  /* 0x100cbb15c */
    *(uint8_t *)(0x101d5cc90 + 0x3c) = 0x94 | (0x6a & ~ 0xf4);  /* 0x100cbb178 */
    *(uint8_t *)(0x101d5cc90 + 0x3d) = 0x74;  /* 0x100cbb184 */
    *(uint8_t *)(0x101d5cc90 + 0x3e) = 0x61;  /* 0x100cbb190 */
    *(uint8_t *)(0x101d5cc90 + 0x3f) = 0xc0 | (0x23 & ~ 0xe1);  /* 0x100cbb1b0 */
    *(uint8_t *)(0x101d5cc90 + 0x40) = (0x32 & ~ 0x64) | 0x44 ^ 0x73;  /* 0x100cbb1cc */
    *(uint8_t *)(0x101d5cc90 + 0x41) = 0x70;  /* 0x100cbb1d8 */
    *(uint8_t *)(0x101d5cc90 + 0x42) = (0x6f & ~ 0xee) | 0x80 ^ 0x8b;  /* 0x100cbb1fc */
    *(uint8_t *)(0x101d5cc90 + 0x43) = 0x0;  /* 0x100cbb208 */
    *(uint64_t *)(0x102080a88) = 0x1;  /* 0x100cbb210 */
    *(uint64_t *)(frame + 0x19c) = ((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100cbb224 */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0 ) goto L_100cbb59c;  /* 0x100cbb234 */
    goto L_100cbb238;  /* 0x100cbb234 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(0x52 + 0xc)) == 0x10 ? 1 : 0);  /* 0x100cbb258 */
    if (((*(uint32_t *)(0x52 + 0xc)) == 0x10 ) goto L_100cbb578;  /* 0x100cbb268 */
    goto L_100cbb26c;  /* 0x100cbb268 */
    *(uint64_t *)(frame + 0x14c) = ((*(uint32_t *)(0xe9 + 0x4)) < 0x3 ? 1 : 0);  /* 0x100cbb278 */
    if (((*(uint32_t *)(0xe9 + 0x4)) < 0x3 ) goto L_100cbb348;  /* 0x100cbb288 */
    goto L_100cbb28c;  /* 0x100cbb288 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(0xe9 + 0x4)) < 0x4 ? 1 : 0);  /* 0x100cbb294 */
    if (((*(uint32_t *)(0xe9 + 0x4)) < 0x4 ) goto L_100cbb3e4;  /* 0x100cbb2a4 */
    goto L_100cbb2a8;  /* 0x100cbb2a4 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(0xe9 + 0x4)) == 0x4 ? 1 : 0);  /* 0x100cbb2b0 */
    if (((*(uint32_t *)(0xe9 + 0x4)) == 0x4 ) goto L_100cbb2c4;  /* 0x100cbb2c0 */
    goto L_100cbb534;  /* 0x100cbb2c0 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint64_t *)(0x1020f86a0)) == 0x0 ? 1 : 0);  /* 0x100cbb2d0 */
    if (((*(uint64_t *)(0x1020f86a0)) == 0x0 ) goto L_100cbb534;  /* 0x100cbb2e0 */
    goto L_100cbb2e4;  /* 0x100cbb2e0 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100 ? 1 : 0);  /* 0x100cbb2f0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100 ) goto L_100cbb534;  /* 0x100cbb300 */
    goto L_100cbb304;  /* 0x100cbb300 */
    *(uint64_t *)(frame + 0x18) = dispatch_table_101d7a760[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100 ? 1 : 0)];  /* 0x100cbb310 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(0xe9 + 0x8);  /* 0x100cbb310 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0xe9 + 0x1c);  /* 0x100cbb314 */
    *(uint64_t *)(frame + 0x10) = 0x90;  /* 0x100cbb314 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xe9);  /* 0x100cbb318 */
    uint64_t t_b324 = sub_100d7ccb8(0x101d5cc90, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb324 */
    *(uint64_t *)(frame + 0x2c) = (0x4b == (*(int32_t *)(a0 + 0x40) + 0x43) ? 1 : 0);  /* 0x100cbb334 */
    if ((0x4b == (*(int32_t *)(a0 + 0x40) + 0x43) ) goto L_100cbb59c;  /* 0x100cbb344 */
    goto L_100cbb554;  /* 0x100cbb344 */
    *(uint64_t *)(frame + 0x11c) = ((dispatch_table_101d7a7d0[(0x4b == (*(int32_t *)(a0 + 0x40) + 0x43) ? 1 : 0)]) == 0x2 ? 1 : 0);  /* 0x100cbb350 */
    uint64_t v8_b358 = dispatch_table_101d7a720[((dispatch_table_101d7a7d0[(0x4b == (*(int32_t *)(a0 + 0x40) + 0x43) ? 1 : 0)]) == 0x2 ? 1 : 0)];  /* 0x100cbb358 */
    goto *(v8_b358);  /* unresolved indirect jump */  /* 0x100cbb360 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)(0x1020f86a0)) == 0x0 ? 1 : 0);  /* 0x100cbb370 */
    if (((*(uint64_t *)(0x1020f86a0)) == 0x0 ) goto L_100cbb534;  /* 0x100cbb380 */
    goto L_100cbb384;  /* 0x100cbb380 */
    uint64_t v8_b390 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) ^ 0xfffffeff == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) ? 1 : 0);  /* 0x100cbb390 */
    *(uint64_t *)(frame + 0xfc) = v8_b390;  /* 0x100cbb394 */
    goto *(dispatch_101d7a740[v8_b390]);  /* table 101d7a740, 64 entries; first: 0x100cbb3a8, 0x100cbb534, 0x100cbb2e4, 0x100cbb534, 0x100cbb304, 0x100cbb534 ... */  /* 0x100cbb3a4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0xe9 + 0x1c);  /* 0x100cbb3b0 */
    *(uint64_t *)(frame + 0x10) = 0x101d7a730;  /* 0x100cbb3b0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xe9);  /* 0x100cbb3b4 */
    uint64_t t_b3c0 = sub_100d7ccb8(0x101d5cd10, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb3c0 */
    *(uint64_t *)(frame + 0x2c) = (0x53 == (*(int32_t *)(a0 + 0x40) + 0x43) ? 1 : 0);  /* 0x100cbb3d0 */
    if ((0x53 == (*(int32_t *)(a0 + 0x40) + 0x43) ) goto L_100cbb59c;  /* 0x100cbb3e0 */
    goto L_100cbb554;  /* 0x100cbb3e0 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(0x1020f86a0)) == 0x0 ? 1 : 0);  /* 0x100cbb3f0 */
    if (((*(uint64_t *)(0x1020f86a0)) == 0x0 ) goto L_100cbb46c;  /* 0x100cbb400 */
    goto L_100cbb404;  /* 0x100cbb400 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100 ? 1 : 0);  /* 0x100cbb410 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100 ) goto L_100cbb46c;  /* 0x100cbb420 */
    goto L_100cbb424;  /* 0x100cbb420 */
    *(uint64_t *)(frame + 0x10) = dispatch_table_101d7a780[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100 ? 1 : 0)];  /* 0x100cbb430 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(0xe9 + 0x8);  /* 0x100cbb430 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xe9);  /* 0x100cbb434 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0xe9 + 0x40);  /* 0x100cbb434 */
    uint64_t t_b440 = sub_100d7ccb8(0x101d5cd90, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb440 */
    *(uint64_t *)(frame + 0x7c) = ((*(int32_t *)(0xe9 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100cbb458 */
    if (((*(int32_t *)(0xe9 + 0x40)) == 0x0 ) goto L_100cbb534;  /* 0x100cbb468 */
    goto L_100cbb494;  /* 0x100cbb468 */
    *(uint64_t *)(frame + 0x7c) = ((*(int32_t *)(0xe9 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100cbb480 */
    if (((*(int32_t *)(0xe9 + 0x40)) == 0x0 ) goto L_100cbb534;  /* 0x100cbb490 */
    goto L_100cbb494;  /* 0x100cbb490 */
    uint64_t v11_b4a8 = ((*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x4)) + (*(uint16_t *)(*(uint64_t *)(0xe9 + 0x48))) > (*(uint32_t *)(0xe9 + 0x1c)) ? 1 : 0);  /* 0x100cbb4a8 */
    *(uint64_t *)(frame + 0x4c) = v11_b4a8;  /* 0x100cbb4ac */
    goto *(dispatch_101d7a7b0[v11_b4a8]);  /* table 101d7a7b0, 64 entries; first: 0x100cbb4c0, 0x100cbb5bc, 0x100cbb4ec, 0x100cbb5bc, 0x100cbb554, 0x100cbb59c ... */  /* 0x100cbb4bc */
    uint64_t v11_b4d4 = ((*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x6)) + (*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x2)) > (*(uint32_t *)(0xe9 + 0x20)) ? 1 : 0);  /* 0x100cbb4d4 */
    *(uint64_t *)(frame + 0x3c) = v11_b4d4;  /* 0x100cbb4d8 */
    goto *(dispatch_101d7a7c0[v11_b4d4]);  /* table 101d7a7c0, 64 entries; first: 0x100cbb4ec, 0x100cbb5bc, 0x100cbb554, 0x100cbb59c, 0x100cbcc28, 0x100cbba20 ... */  /* 0x100cbb4e8 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(0xe9 + 0x48)) + 0x8 == (*(uint64_t *)(0xe9 + 0x48)) + (*(int32_t *)(0xe9 + 0x40)) ? 1 : 0);  /* 0x100cbb4f8 */
    uint64_t v11_b500 = dispatch_table_101d7a7a0[((*(uint64_t *)(0xe9 + 0x48)) + 0x8 == (*(uint64_t *)(0xe9 + 0x48)) + (*(int32_t *)(0xe9 + 0x40)) ? 1 : 0)];  /* 0x100cbb500 */
    goto *(v11_b500);  /* unresolved indirect jump */  /* 0x100cbb508 */
    uint64_t v11_b51c = ((*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x8 + 0x4)) + (*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x8)) > (*(uint32_t *)(0xe9 + 0x1c)) ? 1 : 0);  /* 0x100cbb51c */
    *(uint64_t *)(frame + 0x4c) = v11_b51c;  /* 0x100cbb520 */
    goto *(dispatch_101d7a7b0[v11_b51c]);  /* table 101d7a7b0, 64 entries; first: 0x100cbb4c0, 0x100cbb5bc, 0x100cbb4ec, 0x100cbb5bc, 0x100cbb554, 0x100cbb59c ... */  /* 0x100cbb530 */
    *(uint64_t *)(frame + 0x2c) = (0x5b == (*(int32_t *)(a0 + 0x40) + 0x43) ? 1 : 0);  /* 0x100cbb540 */
    if ((0x5b == (*(int32_t *)(a0 + 0x40) + 0x43) ) goto L_100cbb59c;  /* 0x100cbb550 */
    goto L_100cbb554;  /* 0x100cbb550 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(0x52 + 0xc)) == 0x10 ? 1 : 0);  /* 0x100cbb564 */
    if (((*(uint32_t *)(0x52 + 0xc)) == 0x10 ) goto L_100cbb578;  /* 0x100cbb574 */
    goto L_100cbb26c;  /* 0x100cbb574 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(0xe9 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100cbb584 */
    if (((*(uint32_t *)(0xe9 + 0x40)) == 0x0 ) goto L_100cbb26c;  /* 0x100cbb594 */
    goto L_100cbb598;  /* 0x100cbb594 */
    uint64_t t_b598 = sub_101761eac(t_b440, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb598 */
    return t_b598;  /* 0x100cbb5b8 */
    uint64_t t_b5bc = sub_1017624a8(t_b598, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb5bc */
}

// ---- 0x100cbb5c0..0x100cbda18 (2326 insns) ----
uint64_t sub_100cbb5c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5c0];
    uint64_t t_cc64;
    uint64_t t_cfc4;
    uint64_t t_cfdc;
    uint64_t t_cff8;
    uint64_t t_d014;
    uint64_t t_d030;
    uint64_t t_d04c;
    uint64_t t_d068;
    uint64_t t_d084;
    uint64_t t_d194;
    uint64_t t_d1a0;
    uint64_t t_d204;
    uint64_t t_d2c4;
    uint64_t t_d398;
    uint64_t t_d3a0;
    uint64_t t_d3a8;
    uint64_t t_d3b4;
    uint64_t t_d3bc;
    uint64_t t_d3d8;
    uint64_t t_d3ec;
    uint64_t t_d400;
    uint64_t t_d414;
    uint64_t t_d424;
    uint64_t t_d4c8;
    uint64_t t_d528;
    uint64_t t_d530;
    uint64_t t_d53c;
    uint64_t t_d55c;
    uint64_t t_d590;
    uint64_t t_d5ac;
    uint64_t t_d718;
    uint64_t t_d71c;
    uint64_t t_d720;
    uint64_t t_d724;
    uint64_t t_d8a8;
    uint64_t v10_d27c;
    uint64_t v10_d470;
    uint64_t v10_d490;
    uint64_t v10_d4dc;
    uint64_t v10_d4f8;
    uint64_t v10_d6b8;
    uint64_t v10_d788;
    uint64_t v10_d954;
    uint64_t v11_d268;
    uint64_t v11_d920;
    uint64_t v12_d6c4;
    uint64_t v13_d944;
    uint64_t v13_d9e8;
    uint64_t v14_d8e4;
    uint64_t v15_d8c8;
    uint64_t v8_d360;
    uint64_t v8_d51c;
    uint64_t v8_d578;
    uint64_t v8_d880;
    uint64_t v8_d974;
    uint64_t v9_d30c;
    uint64_t v9_d33c;
    uint64_t v9_d4f0;
    uint64_t v9_d4fc;
    uint64_t v9_d5f4;
    uint64_t v9_d7c4;
    uint64_t v9_d844;
    uint64_t v9_d848;
L_100cbb5c0:;
    *(uint64_t *)(frame + 0x5a0) = 0x101d7a7e0;  /* 0x100cbb5f8 */
    *(uint64_t *)(frame + 0x59c) = ((*(uint32_t *)(0x102080a8c)) == 0x0 ? 1 : 0);  /* 0x100cbb610 */
    *(uint64_t *)(frame + 0x590) = 0x101d6cae0;  /* 0x100cbb624 */
    *(uint64_t *)(frame + 0x58c) = 0x971;  /* 0x100cbb62c */
    *(uint64_t *)(frame + 0x580) = 0x101d7a7f0;  /* 0x100cbb638 */
    *(uint64_t *)(frame + 0x570) = 0x101d6cae0;  /* 0x100cbb63c */
    *(uint64_t *)(frame + 0x56c) = 0x974;  /* 0x100cbb644 */
    *(uint64_t *)(frame + 0x560) = 0x101d7a800;  /* 0x100cbb658 */
    *(uint64_t *)(frame + 0x550) = 0x101d7a810;  /* 0x100cbb65c */
    *(uint64_t *)(frame + 0x540) = 0x101d7a820;  /* 0x100cbb670 */
    *(uint64_t *)(frame + 0x530) = 0x101d7a830;  /* 0x100cbb674 */
    *(uint64_t *)(frame + 0x520) = 0x101d7a840;  /* 0x100cbb688 */
    *(uint64_t *)(frame + 0x510) = 0x101d7a850;  /* 0x100cbb68c */
    *(uint64_t *)(frame + 0x500) = 0x101d7a860;  /* 0x100cbb6a0 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d7a870;  /* 0x100cbb6a4 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d7a880;  /* 0x100cbb6b8 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d7a890;  /* 0x100cbb6bc */
    *(uint64_t *)(frame + 0x4c0) = 0x101d6cae0;  /* 0x100cbb6c0 */
    *(uint64_t *)(frame + 0x4bc) = 0x97f;  /* 0x100cbb6d0 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d7a8a0;  /* 0x100cbb6d4 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d7a8b0;  /* 0x100cbb6e8 */
    *(uint64_t *)(frame + 0x490) = 0x101d7a8c0;  /* 0x100cbb6ec */
    *(uint64_t *)(frame + 0x480) = 0x101d7a8d0;  /* 0x100cbb700 */
    *(uint64_t *)(frame + 0x470) = 0x101d7a8e0;  /* 0x100cbb704 */
    *(uint64_t *)(frame + 0x460) = 0x101d7a8f0;  /* 0x100cbb718 */
    *(uint64_t *)(frame + 0x450) = 0x101d7a900;  /* 0x100cbb71c */
    *(uint64_t *)(frame + 0x440) = 0x101d7a910;  /* 0x100cbb730 */
    *(uint64_t *)(frame + 0x430) = 0x101d7a920;  /* 0x100cbb734 */
    *(uint64_t *)(frame + 0x420) = 0x101d7a930;  /* 0x100cbb748 */
    *(uint64_t *)(frame + 0x410) = 0x101d7a940;  /* 0x100cbb74c */
    *(uint64_t *)(frame + 0x400) = 0x101d7a950;  /* 0x100cbb760 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d7a960;  /* 0x100cbb764 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d7a970;  /* 0x100cbb778 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d7a980;  /* 0x100cbb77c */
    *(uint64_t *)(frame + 0x3c0) = 0x101d6cae0;  /* 0x100cbb780 */
    *(uint64_t *)(frame + 0x3bc) = 0x997;  /* 0x100cbb790 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d7a990;  /* 0x100cbb794 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d7a9a0;  /* 0x100cbb7a0 */
    *(uint64_t *)(frame + 0x38c) = 0x992;  /* 0x100cbb7a8 */
    *(uint64_t *)(frame + 0x380) = 0x101d7a9b0;  /* 0x100cbb7b4 */
    *(uint64_t *)(frame + 0x370) = 0x101d7a9c0;  /* 0x100cbb7c0 */
    *(uint64_t *)(frame + 0x360) = 0x101d7a9d0;  /* 0x100cbb7cc */
    *(uint64_t *)(frame + 0x390) = 0x101d6cae0;  /* 0x100cbb7d8 */
    *(uint64_t *)(frame + 0x350) = 0x101d7a9e0;  /* 0x100cbb7dc */
    *(uint64_t *)(frame + 0x340) = 0x101d6cae0;  /* 0x100cbb7e0 */
    *(uint64_t *)(frame + 0x33c) = 0x997;  /* 0x100cbb7e4 */
    *(uint64_t *)(frame + 0x330) = 0x101d7a9f0;  /* 0x100cbb7f0 */
    *(uint64_t *)(frame + 0x320) = 0x101d7aa00;  /* 0x100cbb7fc */
    *(uint64_t *)(frame + 0x310) = 0x101d6cae0;  /* 0x100cbb800 */
    *(uint64_t *)(frame + 0x30c) = 0x99a;  /* 0x100cbb808 */
    *(uint64_t *)(frame + 0x300) = 0x101d7aa10;  /* 0x100cbb814 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d7aa20;  /* 0x100cbb820 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d7aa30;  /* 0x100cbb82c */
    *(uint64_t *)(frame + 0x2d0) = 0x101d7aa40;  /* 0x100cbb838 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d7aa50;  /* 0x100cbb844 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d7aa60;  /* 0x100cbb850 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d7aa70;  /* 0x100cbb85c */
    *(uint64_t *)(frame + 0x290) = 0x101d6cae0;  /* 0x100cbb860 */
    *(uint64_t *)(frame + 0x28c) = 0x9a4;  /* 0x100cbb868 */
    *(uint64_t *)(frame + 0x280) = 0x101d7aa80;  /* 0x100cbb874 */
    *(uint64_t *)(frame + 0x270) = 0x101d7aa90;  /* 0x100cbb880 */
    *(uint64_t *)(frame + 0x260) = 0x101d7aaa0;  /* 0x100cbb88c */
    *(uint64_t *)(frame + 0x250) = 0x101d7aab0;  /* 0x100cbb898 */
    *(uint64_t *)(frame + 0x240) = 0x101d7aac0;  /* 0x100cbb8a4 */
    *(uint64_t *)(frame + 0x230) = 0x101d6cae0;  /* 0x100cbb8a8 */
    *(uint64_t *)(frame + 0x22c) = 0x9ac;  /* 0x100cbb8b0 */
    *(uint64_t *)(frame + 0x220) = 0x101d7aad0;  /* 0x100cbb8bc */
    *(uint64_t *)(frame + 0x210) = 0x101d6cae0;  /* 0x100cbb8c0 */
    *(uint64_t *)(frame + 0x20c) = 0x9b0;  /* 0x100cbb8c8 */
    *(uint64_t *)(frame + 0x200) = 0x101d6cae0;  /* 0x100cbb8cc */
    *(uint64_t *)(frame + 0x1fc) = 0x9c0;  /* 0x100cbb8d4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d7aae0;  /* 0x100cbb8e0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d6cae0;  /* 0x100cbb8e4 */
    *(uint64_t *)(frame + 0x1dc) = 0x9b2;  /* 0x100cbb8ec */
    *(uint64_t *)(frame + 0x1d0) = 0x101d7aaf0;  /* 0x100cbb8f8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d6cae0;  /* 0x100cbb8fc */
    *(uint64_t *)(frame + 0x1bc) = 0x9b4;  /* 0x100cbb904 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d6cae0;  /* 0x100cbb908 */
    *(uint64_t *)(frame + 0x1ac) = 0x9b5;  /* 0x100cbb910 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d7ab00;  /* 0x100cbb91c */
    *(uint64_t *)(frame + 0x190) = 0x101d7ab10;  /* 0x100cbb928 */
    *(uint64_t *)(frame + 0x180) = 0x101d7ab20;  /* 0x100cbb934 */
    *(uint64_t *)(frame + 0x170) = 0x101d6cae0;  /* 0x100cbb938 */
    *(uint64_t *)(frame + 0x16c) = 0x9b9;  /* 0x100cbb940 */
    *(uint64_t *)(frame + 0x160) = 0x101d7ab30;  /* 0x100cbb94c */
    *(uint64_t *)(frame + 0x150) = 0x101d7ab40;  /* 0x100cbb958 */
    *(uint64_t *)(frame + 0x140) = 0x101d7ab50;  /* 0x100cbb964 */
    *(uint64_t *)(frame + 0x130) = 0x101d6cae0;  /* 0x100cbb968 */
    *(uint64_t *)(frame + 0x12c) = 0x9bd;  /* 0x100cbb970 */
    *(uint64_t *)(frame + 0x120) = 0x101d7ab60;  /* 0x100cbb97c */
    *(uint64_t *)(frame + 0x110) = 0x101d7ab70;  /* 0x100cbb988 */
    *(uint64_t *)(frame + 0x100) = 0x101d7ab80;  /* 0x100cbb994 */
    *(uint64_t *)(frame + 0xf0) = 0x101d6cae0;  /* 0x100cbb998 */
    *(uint64_t *)(frame + 0xec) = 0x9c1;  /* 0x100cbb9a0 */
    *(uint64_t *)(frame + 0xe0) = 0x101d7ab90;  /* 0x100cbb9ac */
    *(uint64_t *)(frame + 0xd0) = 0x101d7aba0;  /* 0x100cbb9b8 */
    *(uint64_t *)(frame + 0xc0) = 0x101d7abb0;  /* 0x100cbb9c4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d6cae0;  /* 0x100cbb9c8 */
    *(uint64_t *)(frame + 0xac) = 0x9c7;  /* 0x100cbb9d0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d7abc0;  /* 0x100cbb9dc */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100cbb9e0 */
    *(uint64_t *)(frame + 0x8c) = 0x9ca;  /* 0x100cbb9e8 */
    *(uint64_t *)(frame + 0x80) = 0x101d6cae0;  /* 0x100cbb9ec */
    *(uint64_t *)(frame + 0x7c) = 0x9ca;  /* 0x100cbb9f0 */
    *(uint64_t *)(frame + 0x70) = 0x101d7abd0;  /* 0x100cbb9fc */
    *(uint64_t *)(frame + 0x60) = 0x101d7abe0;  /* 0x100cbba08 */
    *(uint64_t *)(frame + 0x50) = 0x101d6cae0;  /* 0x100cbba0c */
    *(uint64_t *)(frame + 0x4c) = 0x9cd;  /* 0x100cbba14 */
    if (((*(uint32_t *)(0x102080a8c)) == 0x0 ) goto L_100cbba20;  /* 0x100cbba1c */
    goto L_100cbcc28;  /* 0x100cbba1c */
    *(uint8_t *)(0x101d5cfbb) = 0x6d;  /* 0x100cbba44 */
    *(uint8_t *)(0x101d5cfbb + 0x1) = 0x61;  /* 0x100cbba54 */
    *(uint8_t *)(0x101d5cfbb + 0x2) = 0x78;  /* 0x100cbba64 */
    *(uint8_t *)(0x101d5cfbb + 0x3) = 0x70;  /* 0x100cbba74 */
    *(uint8_t *)(0x101d5cfbb + 0x4) = (0x19 | ~ 0xe6) & 0xe6;  /* 0x100cbba90 */
    *(uint8_t *)(0x101d5cfb1) = 0x0 | (0xbd & ~ 0x1);  /* 0x100cbbac0 */
    *(uint8_t *)(0x101d5cfb1 + 0x1) = 0x46;  /* 0x100cbbad0 */
    *(uint8_t *)(0x101d5cfb1 + 0x2) = 0x28 | (0x91 & ~ 0x28);  /* 0x100cbbaf0 */
    *(uint8_t *)(0x101d5cfb1 + 0x3) = 0x20;  /* 0x100cbbb00 */
    *(uint8_t *)(0x101d5cfb1 + 0x4) = 0x0;  /* 0x100cbbb10 */
    *(uint8_t *)(0x101d5cf93) = 0xb7 & (0x5c | ~ 0x34);  /* 0x100cbbb3c */
    *(uint8_t *)(0x101d5cf93 + 0x1) = 0x6d;  /* 0x100cbbb54 */
    *(uint8_t *)(0x101d5cf93 + 0x2) = (0x6b & ~ 0x79) | 0x10 ^ 0x66666666;  /* 0x100cbbb74 */
    *(uint8_t *)(0x101d5cf93 + 0x3) = 0xfffffffffffffffd;  /* 0x100cbbb88 */
    *(uint8_t *)(0x101d5cf93 + 0x4) = 0x0;  /* 0x100cbbb98 */
    *(uint8_t *)(0x101d5cf89) = (0x5f & ~ 0x37) | 0x20;  /* 0x100cbbbc4 */
    *(uint8_t *)(0x101d5cf89 + 0x1) = 0xffffff68;  /* 0x100cbbbd0 */
    *(uint8_t *)(0x101d5cf89 + 0x2) = 0x2 | (0xbd & ~ 0x27);  /* 0x100cbbbe8 */
    *(uint8_t *)(0x101d5cf89 + 0x3) = 0x86 | (0x58 & ~ 0xc6);  /* 0x100cbbc08 */
    *(uint8_t *)(0x101d5cf89 + 0x4) = 0x0;  /* 0x100cbbc1c */
    *(uint8_t *)(0x101d5cf7f) = 0x67;  /* 0x100cbbc30 */
    *(uint8_t *)(0x101d5cf7f + 0x1) = 0x6c;  /* 0x100cbbc40 */
    *(uint8_t *)(0x101d5cf7f + 0x2) = 0x7f;  /* 0x100cbbc54 */
    *(uint8_t *)(0x101d5cf7f + 0x3) = 0x87;  /* 0x100cbbc78 */
    *(uint8_t *)(0x101d5cf7f + 0x4) = 0x0;  /* 0x100cbbc88 */
    *(uint8_t *)(0x101d5cf75) = 0xd7 & (0x2f | ~ 0x47);  /* 0x100cbbcb4 */
    /* 0x100cbbcc0: bfxil w13, w11, #0, #1 */
    *(uint8_t *)(0x101d5cf75 + 0x1) = 0x9b;  /* 0x100cbbcc4 */
    *(uint8_t *)(0x101d5cf75 + 0x2) = (0xae & ~ 0xcf) | 0x41;  /* 0x100cbbce0 */
    *(uint8_t *)(0x101d5cf75 + 0x3) = 0x7f;  /* 0x100cbbcf4 */
    *(uint8_t *)(0x101d5cf75 + 0x4) = 0xe3 | (0x1c & ~ 0xe3);  /* 0x100cbbd10 */
    *(uint8_t *)(0x101d5cf9d) = 0x6b;  /* 0x100cbbd38 */
    *(uint8_t *)(0x101d5cf9d + 0x1) = 0x77;  /* 0x100cbbd4c */
    *(uint8_t *)(0x101d5cf9d + 0x2) = 0x72;  /* 0x100cbbd64 */
    *(uint8_t *)(0x101d5cf9d + 0x3) = (0xa9 & ~ 0xc7) | 0x46;  /* 0x100cbbd80 */
    *(uint8_t *)(0x101d5cf9d + 0x4) = 0x0;  /* 0x100cbbd8c */
    *(uint8_t *)(0x101d5cf61) = 0xffffff63;  /* 0x100cbbda8 */
    *(uint8_t *)(0x101d5cf61 + 0x1) = 0x6d;  /* 0x100cbbdb4 */
    *(uint8_t *)(0x101d5cf61 + 0x2) = 0x33333361;  /* 0x100cbbdc0 */
    *(uint8_t *)(0x101d5cf61 + 0x3) = (0xd7 & ~ 0xef) | 0x28 ^ 0x48;  /* 0x100cbbde4 */
    *(uint8_t *)(0x101d5cf61 + 0x4) = 0x0;  /* 0x100cbbdf4 */
    *(uint8_t *)(0x101d5cf6b) = 0x6c;  /* 0x100cbbe1c */
    *(uint8_t *)(0x101d5cf6b + 0x1) = 0xbe & (0x51 | ~ 0x3e);  /* 0x100cbbe34 */
    *(uint8_t *)(0x101d5cf6b + 0x2) = 0x18 | (0xa7 & ~ 0x3b);  /* 0x100cbbe4c */
    *(uint8_t *)(0x101d5cf6b + 0x3) = 0x61;  /* 0x100cbbe58 */
    *(uint8_t *)(0x101d5cf6b + 0x4) = 0x5;  /* 0x100cbbe78 */
    *(uint8_t *)(0x101d5cfa7) = 0xc4;  /* 0x100cbbe98 */
    *(uint8_t *)(0x101d5cfa7 + 0x1) = 0x50;  /* 0x100cbbea8 */
    *(uint8_t *)(0x101d5cfa7 + 0x2) = 0x4f;  /* 0x100cbbeb4 */
    *(uint8_t *)(0x101d5cfa7 + 0x3) = 0x7b;  /* 0x100cbbec8 */
    *(uint8_t *)(0x101d5cfa7 + 0x4) = 0x22;  /* 0x100cbbee0 */
    *(uint8_t *)(0x101d5cf00) = 0x7b;  /* 0x100cbbf08 */
    *(uint8_t *)(0x101d5cf00 + 0x1) = 0x74;  /* 0x100cbbf14 */
    *(uint8_t *)(0x101d5cf00 + 0x2) = 0x62;  /* 0x100cbbf24 */
    *(uint8_t *)(0x101d5cf00 + 0x3) = (0xd6 & ~ 0xa2) | 0x20;  /* 0x100cbbf40 */
    *(uint8_t *)(0x101d5cf00 + 0x4) = 0xed;  /* 0x100cbbf5c */
    *(uint8_t *)(0x101d5cf00 + 0x5) = 0x5f;  /* 0x100cbbf68 */
    *(uint8_t *)(0x101d5cf00 + 0x6) = 0xb0 | (0x46 & ~ 0xf0);  /* 0x100cbbf84 */
    *(uint8_t *)(0x101d5cf00 + 0x7) = 0x9999996e;  /* 0x100cbbf90 */
    *(uint8_t *)(0x101d5cf00 + 0x8) = 0x6d;  /* 0x100cbbfa4 */
    *(uint8_t *)(0x101d5cf00 + 0x9) = 0x73;  /* 0x100cbbfbc */
    *(uint8_t *)(0x101d5cf00 + 0xa) = 0x6f;  /* 0x100cbbfd0 */
    *(uint8_t *)(0x101d5cf00 + 0xb) = (0x40 & ~ 0x2f) | 0x2f;  /* 0x100cbbfe8 */
    *(uint8_t *)(0x101d5cf00 + 0xc) = 0x6e;  /* 0x100cbbffc */
    *(uint8_t *)(0x101d5cf00 + 0xd) = 0x74;  /* 0x100cbc00c */
    *(uint8_t *)(0x101d5cf00 + 0xe) = 0x2d;  /* 0x100cbc020 */
    *(uint8_t *)(0x101d5cf00 + 0xf) = 0x29;  /* 0x100cbc02c */
    *(uint8_t *)(0x101d5cf00 + 0x10) = (0x97 & ~ 0x71) | 0x60 ^ 0xdc;  /* 0x100cbc050 */
    *(uint8_t *)(0x101d5cf00 + 0x11) = 0x20;  /* 0x100cbc05c */
    *(uint8_t *)(0x101d5cf00 + 0x12) = 0x66;  /* 0x100cbc06c */
    *(uint8_t *)(0x101d5cf00 + 0x13) = 0x73;  /* 0x100cbc084 */
    *(uint8_t *)(0x101d5cf00 + 0x14) = 0x69;  /* 0x100cbc098 */
    *(uint8_t *)(0x101d5cf00 + 0x15) = 0x6c;  /* 0x100cbc0a8 */
    *(uint8_t *)(0x101d5cf00 + 0x16) = 0x67;  /* 0x100cbc0bc */
    *(uint8_t *)(0x101d5cf00 + 0x17) = 0x87;  /* 0x100cbc0dc */
    *(uint8_t *)(0x101d5cf00 + 0x18) = (0x9c & ~ 0xbc) | 0x20;  /* 0x100cbc0f8 */
    *(uint8_t *)(0x101d5cf00 + 0x19) = (0xdb | ~ 0x50) & 0x74;  /* 0x100cbc114 */
    *(uint8_t *)(0x101d5cf00 + 0x1a) = (0xce & ~ 0xa1) | 0x21;  /* 0x100cbc130 */
    *(uint8_t *)(0x101d5cf00 + 0x1b) = 0x20;  /* 0x100cbc13c */
    *(uint8_t *)(0x101d5cf00 + 0x1c) = 0xffffff70;  /* 0x100cbc148 */
    *(uint8_t *)(0x101d5cf00 + 0x1d) = 0x61;  /* 0x100cbc158 */
    *(uint8_t *)(0x101d5cf00 + 0x1e) = 0x7a;  /* 0x100cbc16c */
    *(uint8_t *)(0x101d5cf00 + 0x1f) = 0x73;  /* 0x100cbc178 */
    *(uint8_t *)(0x101d5cf00 + 0x20) = 0x65;  /* 0x100cbc188 */
    *(uint8_t *)(0x101d5cf00 + 0x21) = 0x11111120;  /* 0x100cbc194 */
    *(uint8_t *)(0x101d5cf00 + 0x22) = 0xffffff46;  /* 0x100cbc1a0 */
    *(uint8_t *)(0x101d5cf00 + 0x23) = 0x2222226f;  /* 0x100cbc1ac */
    *(uint8_t *)(0x101d5cf00 + 0x24) = 0x6e;  /* 0x100cbc1bc */
    *(uint8_t *)(0x101d5cf00 + 0x25) = 0x74;  /* 0x100cbc1cc */
    *(uint8_t *)(0x101d5cf00 + 0x26) = 0xba;  /* 0x100cbc1e8 */
    *(uint8_t *)(0x101d5cf00 + 0x27) = 0x61;  /* 0x100cbc1f8 */
    *(uint8_t *)(0x101d5cf00 + 0x28) = 0x74;  /* 0x100cbc208 */
    *(uint8_t *)(0x101d5cf00 + 0x29) = 0x61;  /* 0x100cbc218 */
    *(uint8_t *)(0x101d5cf00 + 0x2a) = 0x3f;  /* 0x100cbc22c */
    *(uint8_t *)(0x101d5cf00 + 0x2b) = 0x20;  /* 0x100cbc23c */
    *(uint8_t *)(0x101d5cf00 + 0x2c) = 0x49;  /* 0x100cbc24c */
    *(uint8_t *)(0x101d5cf00 + 0x2d) = 0x82 | (0x29 & ~ 0xa2);  /* 0x100cbc264 */
    *(uint8_t *)(0x101d5cf00 + 0x2e) = 0xffffff20;  /* 0x100cbc270 */
    *(uint8_t *)(0x101d5cf00 + 0x2f) = 0x69;  /* 0x100cbc280 */
    *(uint8_t *)(0x101d5cf00 + 0x30) = 0x73;  /* 0x100cbc28c */
    *(uint8_t *)(0x101d5cf00 + 0x31) = 0x9f | (0x40 & ~ 0x9f);  /* 0x100cbc2a4 */
    *(uint8_t *)(0x101d5cf00 + 0x32) = 0x63;  /* 0x100cbc2b0 */
    *(uint8_t *)(0x101d5cf00 + 0x33) = 0xffffff6f;  /* 0x100cbc2bc */
    *(uint8_t *)(0x101d5cf00 + 0x34) = 0x72;  /* 0x100cbc2cc */
    *(uint8_t *)(0x101d5cf00 + 0x35) = 0x2;  /* 0x100cbc2e8 */
    *(uint8_t *)(0x101d5cf00 + 0x36) = 0x7d;  /* 0x100cbc300 */
    *(uint8_t *)(0x101d5cf00 + 0x37) = 0x63;  /* 0x100cbc308 */
    *(uint8_t *)(0x101d5cf00 + 0x38) = (0x5 & ~ 0xd5) | 0xd0 ^ 0xa4;  /* 0x100cbc324 */
    *(uint8_t *)(0x101d5cf00 + 0x39) = 0xaaaaaa20;  /* 0x100cbc330 */
    *(uint8_t *)(0x101d5cf00 + 0x3a) = (0x8b & ~ 0xea) | 0x60;  /* 0x100cbc34c */
    *(uint8_t *)(0x101d5cf00 + 0x3b) = 0x6e;  /* 0x100cbc358 */
    *(uint8_t *)(0x101d5cf00 + 0x3c) = 0x8b | (0x70 & ~ 0xeb);  /* 0x100cbc374 */
    *(uint8_t *)(0x101d5cf00 + 0x3d) = 0xfffffffffffffff1;  /* 0x100cbc388 */
    *(uint8_t *)(0x101d5cf00 + 0x3e) = 0x4 | (0xda & ~ 0x46);  /* 0x100cbc3a4 */
    *(uint8_t *)(0x101d5cf00 + 0x3f) = 0x6f;  /* 0x100cbc3b0 */
    *(uint8_t *)(0x101d5cf00 + 0x40) = 0x9b & (0x76 | ~ 0x1b);  /* 0x100cbc3c8 */
    *(uint8_t *)(0x101d5cf00 + 0x41) = 0x70;  /* 0x100cbc3d4 */
    *(uint8_t *)(0x101d5cf00 + 0x42) = 0x6c;  /* 0x100cbc3e0 */
    *(uint8_t *)(0x101d5cf00 + 0x43) = 0x10 | (0xca & ~ 0x50);  /* 0x100cbc400 */
    *(uint8_t *)(0x101d5cf00 + 0x44) = 0x76;  /* 0x100cbc418 */
    *(uint8_t *)(0x101d5cf00 + 0x45) = 0x65;  /* 0x100cbc428 */
    *(uint8_t *)(0x101d5cf00 + 0x46) = 0x3f;  /* 0x100cbc438 */
    *(uint8_t *)(0x101d5cf00 + 0x47) = 0x20;  /* 0x100cbc444 */
    *(uint8_t *)(0x101d5cf00 + 0x48) = (0xfa & ~ 0x12) | 0x0 ^ 0xab;  /* 0x100cbc460 */
    *(uint8_t *)(0x101d5cf00 + 0x49) = (0x2f | ~ 0xb8) & 0xf8;  /* 0x100cbc474 */
    *(uint8_t *)(0x101d5cf00 + 0x4a) = 0x88888865;  /* 0x100cbc480 */
    *(uint8_t *)(0x101d5cf00 + 0x4b) = 0x63;  /* 0x100cbc490 */
    *(uint8_t *)(0x101d5cf00 + 0x4c) = 0x6b;  /* 0x100cbc49c */
    *(uint8_t *)(0x101d5cf00 + 0x4d) = 0x20;  /* 0x100cbc4ac */
    *(uint8_t *)(0x101d5cf00 + 0x4e) = 0xffffff46;  /* 0x100cbc4b8 */
    *(uint8_t *)(0x101d5cf00 + 0x4f) = 0x6f;  /* 0x100cbc4c4 */
    *(uint8_t *)(0x101d5cf00 + 0x50) = 0x6e;  /* 0x100cbc4d0 */
    *(uint8_t *)(0x101d5cf00 + 0x51) = 0x74;  /* 0x100cbc4e0 */
    *(uint8_t *)(0x101d5cf00 + 0x52) = 0x44;  /* 0x100cbc4f0 */
    *(uint8_t *)(0x101d5cf00 + 0x53) = (0x63 & ~ 0x2) | 0x0;  /* 0x100cbc504 */
    *(uint8_t *)(0x101d5cf00 + 0x54) = 0xfb;  /* 0x100cbc51c */
    *(uint8_t *)(0x101d5cf00 + 0x55) = 0xffffff61;  /* 0x100cbc528 */
    *(uint8_t *)(0x101d5cf00 + 0x56) = 0x7f;  /* 0x100cbc53c */
    *(uint8_t *)(0x101d5cf00 + 0x57) = 0x69;  /* 0x100cbc548 */
    *(uint8_t *)(0x101d5cf00 + 0x58) = 0x7a;  /* 0x100cbc558 */
    *(uint8_t *)(0x101d5cf00 + 0x59) = 0x7d;  /* 0x100cbc570 */
    *(uint8_t *)(0x101d5cf00 + 0x5a) = 0xd3;  /* 0x100cbc588 */
    *(uint8_t *)(0x101d5cf00 + 0x5b) = (0x57 & ~ 0x7e) | 0x28 ^ 0x29;  /* 0x100cbc5a8 */
    *(uint8_t *)(0x101d5ce40) = 0xee & (0x91 | ~ 0xe2);  /* 0x100cbc5d0 */
    *(uint8_t *)(0x101d5ce40 + 0x1) = (0xdb & ~ 0xaf) | 0x24;  /* 0x100cbc5e4 */
    *(uint8_t *)(0x101d5ce40 + 0x2) = 0x62;  /* 0x100cbc5f4 */
    *(uint8_t *)(0x101d5ce40 + 0x3) = 0x64;  /* 0x100cbc610 */
    *(uint8_t *)(0x101d5ce40 + 0x4) = (0x62 & ~ 0x16) | 0x14;  /* 0x100cbc624 */
    *(uint8_t *)(0x101d5ce40 + 0x5) = 0x5f;  /* 0x100cbc630 */
    *(uint8_t *)(0x101d5ce40 + 0x6) = 0x77;  /* 0x100cbc644 */
    *(uint8_t *)(0x101d5ce40 + 0x7) = 0x65;  /* 0x100cbc650 */
    *(uint8_t *)(0x101d5ce40 + 0x8) = (0xca & ~ 0x62) | 0x20 ^ 0xdc;  /* 0x100cbc668 */
    *(uint8_t *)(0x101d5ce40 + 0x9) = 0x6e;  /* 0x100cbc680 */
    *(uint8_t *)(0x101d5ce40 + 0xa) = 0x6f;  /* 0x100cbc68c */
    /* 0x100cbc698: bfxil w8, w9, #0, #4 */
    *(uint8_t *)(0x101d5ce40 + 0xb) = 0x61;  /* 0x100cbc69c */
    *(uint8_t *)(0x101d5ce40 + 0xc) = (0x13 & ~ 0x67) | 0x64;  /* 0x100cbc6b8 */
    *(uint8_t *)(0x101d5ce40 + 0xd) = 0xffffff4f;  /* 0x100cbc6c4 */
    *(uint8_t *)(0x101d5ce40 + 0xe) = 0x66;  /* 0x100cbc6d0 */
    *(uint8_t *)(0x101d5ce40 + 0xf) = 0xffffff66;  /* 0x100cbc6dc */
    *(uint8_t *)(0x101d5ce40 + 0x10) = 0x73;  /* 0x100cbc6e8 */
    *(uint8_t *)(0x101d5ce40 + 0x11) = 0x7f;  /* 0x100cbc6f8 */
    *(uint8_t *)(0x101d5ce40 + 0x12) = 0x74;  /* 0x100cbc704 */
    /* 0x100cbc714: bfxil w9, w8, #0, #2 */
    *(uint8_t *)(0x101d5ce40 + 0x13) = 0xfc & ~ 0x45;  /* 0x100cbc71c */
    *(uint8_t *)(0x101d5ce40 + 0x14) = 0x6f;  /* 0x100cbc728 */
    *(uint8_t *)(0x101d5ce40 + 0x15) = 0x72;  /* 0x100cbc734 */
    *(uint8_t *)(0x101d5ce40 + 0x16) = 0x49;  /* 0x100cbc744 */
    *(uint8_t *)(0x101d5ce40 + 0x17) = 0x6e;  /* 0x100cbc754 */
    *(uint8_t *)(0x101d5ce40 + 0x18) = 0x64;  /* 0x100cbc764 */
    *(uint8_t *)(0x101d5ce40 + 0x19) = 0x75;  /* 0x100cbc778 */
    *(uint8_t *)(0x101d5ce40 + 0x1a) = (0xc & ~ 0xe) | 0x2 ^ 0x7a;  /* 0x100cbc798 */
    *(uint8_t *)(0x101d5ce40 + 0x1b) = 0x41 | (0xb6 & ~ 0x61);  /* 0x100cbc7b4 */
    *(uint8_t *)(0x101d5ce40 + 0x1c) = 0x46 | (0xb1 & ~ 0x67);  /* 0x100cbc7d0 */
    *(uint8_t *)(0x101d5ce40 + 0x1d) = 0x3a;  /* 0x100cbc7e0 */
    *(uint8_t *)(0x101d5ce40 + 0x1e) = 0xe3;  /* 0x100cbc7fc */
    *(uint8_t *)(0x101d5ce40 + 0x1f) = 0xffffffffffffffef;  /* 0x100cbc810 */
    *(uint8_t *)(0x101d5ce40 + 0x20) = (0xb & ~ 0xb) | 0x0 ^ 0x6f;  /* 0x100cbc834 */
    *(uint8_t *)(0x101d5ce40 + 0x21) = (0xb8 | ~ 0x29) & 0x6f;  /* 0x100cbc850 */
    *(uint8_t *)(0x101d5ce40 + 0x22) = 0x7d;  /* 0x100cbc864 */
    *(uint8_t *)(0x101d5ce40 + 0x23) = 0xfb & (0xb7 | ~ 0xf3);  /* 0x100cbc880 */
    *(uint8_t *)(0x101d5ce40 + 0x24) = 0xbc;  /* 0x100cbc89c */
    *(uint8_t *)(0x101d5ce40 + 0x25) = 0x74;  /* 0x100cbc8ac */
    *(uint8_t *)(0x101d5ce40 + 0x26) = (0x2c | ~ 0xb2) & 0xf3;  /* 0x100cbc8c8 */
    *(uint8_t *)(0x101d5ce40 + 0x27) = 0x20;  /* 0x100cbc8d8 */
    *(uint8_t *)(0x101d5ce40 + 0x28) = 0x7b;  /* 0x100cbc8ec */
    *(uint8_t *)(0x101d5ce40 + 0x29) = 0x73;  /* 0x100cbc8fc */
    *(uint8_t *)(0x101d5ce40 + 0x2a) = (0x6c | ~ 0xb3) & 0xb3;  /* 0x100cbc918 */
    *(uint8_t *)(0x101d5ce40 + 0x2b) = 0xffffff69;  /* 0x100cbc924 */
    *(uint8_t *)(0x101d5ce40 + 0x2c) = (0x90 & ~ 0xfe) | 0x6e;  /* 0x100cbc938 */
    *(uint8_t *)(0x101d5ce40 + 0x2d) = 0x67;  /* 0x100cbc950 */
    *(uint8_t *)(0x101d5ce40 + 0x2e) = 0xae;  /* 0x100cbc970 */
    *(uint8_t *)(0x101d5ce40 + 0x2f) = 0x72;  /* 0x100cbc97c */
    *(uint8_t *)(0x101d5ce40 + 0x30) = 0x33333372;  /* 0x100cbc988 */
    *(uint8_t *)(0x101d5ce40 + 0x31) = (0x7c & ~ 0x19) | 0x1;  /* 0x100cbc9a0 */
    *(uint8_t *)(0x101d5ce40 + 0x32) = 0x63;  /* 0x100cbc9b0 */
    *(uint8_t *)(0x101d5ce40 + 0x33) = (0xb1 & ~ 0x76) | 0x46 ^ 0xb3;  /* 0x100cbc9cc */
    *(uint8_t *)(0x101d5ce40 + 0x34) = 0xcccccc2c;  /* 0x100cbc9d8 */
    *(uint8_t *)(0x101d5ce40 + 0x35) = 0x20;  /* 0x100cbc9e4 */
    *(uint8_t *)(0x101d5ce40 + 0x36) = 0x6f;  /* 0x100cbc9f4 */
    *(uint8_t *)(0x101d5ce40 + 0x37) = 0x72;  /* 0x100cbca04 */
    *(uint8_t *)(0x101d5ce40 + 0x38) = 0x20;  /* 0x100cbca14 */
    *(uint8_t *)(0x101d5ce40 + 0x39) = 0xfd & (0xa2 | ~ 0xe4);  /* 0x100cbca30 */
    *(uint8_t *)(0x101d5ce40 + 0x3a) = 0x6f;  /* 0x100cbca3c */
    *(uint8_t *)(0x101d5ce40 + 0x3b) = 0x6f;  /* 0x100cbca50 */
    *(uint8_t *)(0x101d5ce40 + 0x3c) = 0xfffffffffffffffd;  /* 0x100cbca64 */
    *(uint8_t *)(0x101d5ce40 + 0x3d) = 0x4e;  /* 0x100cbca78 */
    *(uint8_t *)(0x101d5ce40 + 0x3e) = (0x6a & ~ 0x5) | 0x5;  /* 0x100cbca90 */
    *(uint8_t *)(0x101d5ce40 + 0x3f) = 0x20;  /* 0x100cbca9c */
    *(uint8_t *)(0x101d5ce40 + 0x40) = 0xff & (0x90 | ~ 0xf3);  /* 0x100cbcab4 */
    *(uint8_t *)(0x101d5ce40 + 0x41) = (0x67 & ~ 0x6) | 0x0;  /* 0x100cbcad0 */
    *(uint8_t *)(0x101d5ce40 + 0x42) = (0xb5 & ~ 0x63) | 0x42 ^ 0xb8;  /* 0x100cbcaec */
    *(uint8_t *)(0x101d5ce40 + 0x43) = (0x15 & ~ 0xc9) | 0xc8 ^ 0xb2;  /* 0x100cbcb10 */
    *(uint8_t *)(0x101d5ce40 + 0x44) = 0x90 & (0x6f | ~ 0x0);  /* 0x100cbcb28 */
    *(uint8_t *)(0x101d5ce40 + 0x45) = (0x50 & ~ 0x24) | 0x24;  /* 0x100cbcb44 */
    *(uint8_t *)(0x101d5ce40 + 0x46) = 0x20;  /* 0x100cbcb50 */
    *(uint8_t *)(0x101d5ce40 + 0x47) = (0x3b & ~ 0x35) | 0x4 ^ 0x6c;  /* 0x100cbcb70 */
    *(uint8_t *)(0x101d5ce40 + 0x48) = 0x65;  /* 0x100cbcb7c */
    *(uint8_t *)(0x101d5ce40 + 0x49) = 0x57;  /* 0x100cbcb94 */
    *(uint8_t *)(0x101d5ce40 + 0x4a) = (0xe2 & ~ 0x8a) | 0x8 ^ 0xe;  /* 0x100cbcbb0 */
    *(uint8_t *)(0x101d5ce40 + 0x4b) = 0xbc & (0x53 | ~ 0x3c);  /* 0x100cbcbd0 */
    *(uint8_t *)(0x101d5ce40 + 0x4c) = 0x82;  /* 0x100cbcbe8 */
    *(uint8_t *)(0x101d5ce40 + 0x4d) = 0x6e;  /* 0x100cbcbf4 */
    *(uint8_t *)(0x101d5ce40 + 0x4e) = 0x64;  /* 0x100cbcc04 */
    *(uint8_t *)(0x101d5ce40 + 0x4f) = 0x2e;  /* 0x100cbcc10 */
    *(uint8_t *)(0x101d5ce40 + 0x50) = 0x2;  /* 0x100cbcc24 */
    *(uint64_t *)(0x102080a8c) = 0x1;  /* 0x100cbcc2c */
    uint64_t t_cc64 = sub_100d7dc8c(0xa8, 0x15, 0xfd, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbcc64 */
    *(uint64_t *)(frame + 0x57c) = ((*(uint64_t *)(0x1a + 0x88)) == 0x0 ? 1 : 0);  /* 0x100cbcc74 */
    if (((*(uint64_t *)(0x1a + 0x88)) == 0x0 ) goto L_100cbcc88;  /* 0x100cbcc84 */
    goto L_100cbd718;  /* 0x100cbcc84 */
    *(uint64_t *)(frame + 0x55c) = ((*(uint8_t *)(0x9d)) < 0x4f ? 1 : 0);  /* 0x100cbcca0 */
    if (((*(uint8_t *)(0x9d)) < 0x4f ) goto L_100cbcd88;  /* 0x100cbccb0 */
    goto L_100cbccb4;  /* 0x100cbccb0 */
    *(uint64_t *)(frame + 0x54c) = ((*(uint8_t *)(0x9d)) < 0x74 ? 1 : 0);  /* 0x100cbccbc */
    if (((*(uint8_t *)(0x9d)) < 0x74 ) goto L_100cbce20;  /* 0x100cbcccc */
    goto L_100cbccd0;  /* 0x100cbcccc */
    *(uint64_t *)(frame + 0x53c) = ((*(uint8_t *)(0x9d)) == 0x74 ? 1 : 0);  /* 0x100cbccd8 */
    if (((*(uint8_t *)(0x9d)) == 0x74 ) goto L_100cbccec;  /* 0x100cbcce8 */
    goto L_100cbd178;  /* 0x100cbcce8 */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint8_t *)(0x9d + 0x1)) < 0x74 ? 1 : 0);  /* 0x100cbccfc */
    if (((*(uint8_t *)(0x9d + 0x1)) < 0x74 ) goto L_100cbcf18;  /* 0x100cbcd0c */
    goto L_100cbcd10;  /* 0x100cbcd0c */
    *(uint64_t *)(frame + 0x49c) = ((*(uint8_t *)(0x9d + 0x1)) < 0x79 ? 1 : 0);  /* 0x100cbcd18 */
    if (((*(uint8_t *)(0x9d + 0x1)) < 0x79 ) goto L_100cbd11c;  /* 0x100cbcd28 */
    goto L_100cbcd2c;  /* 0x100cbcd28 */
    *(uint64_t *)(frame + 0x48c) = ((*(uint8_t *)(0x9d + 0x1)) == 0x79 ? 1 : 0);  /* 0x100cbcd34 */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x79 ) goto L_100cbcd48;  /* 0x100cbcd44 */
    goto L_100cbd178;  /* 0x100cbcd44 */
    *(uint64_t *)(frame + 0x45c) = ((*(uint8_t *)(0x9d + 0x2)) == 0x70 ? 1 : 0);  /* 0x100cbcd54 */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x70 ) goto L_100cbcd68;  /* 0x100cbcd64 */
    goto L_100cbd178;  /* 0x100cbcd64 */
    *(uint64_t *)(frame + 0x44c) = ((*(uint8_t *)(0x9d + 0x3)) == 0x31 ? 1 : 0);  /* 0x100cbcd74 */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x31 ) goto L_100cbcf74;  /* 0x100cbcd84 */
    goto L_100cbd178;  /* 0x100cbcd84 */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x100cbcd90 */
    goto L_100cbcda4;  /* dispatch[0] */  /* 0x100cbcda0 */
    *(uint64_t *)(frame + 0x50c) = ((dispatch_table_101d7a900[((*(uint8_t *)(0x9d + 0x3)) == 0x31 ? 1 : 0)]) == 0x31 ? 1 : 0);  /* 0x100cbcdac */
    if (((dispatch_table_101d7a900[((*(uint8_t *)(0x9d + 0x3)) == 0x31 ? 1 : 0)]) == 0x31 ) goto L_100cbcdc0;  /* 0x100cbcdbc */
    goto L_100cbd178;  /* 0x100cbcdbc */
    *(uint64_t *)(frame + 0x4ec) = ((*(uint8_t *)(0x9d + 0x1)) == 0x0 ? 1 : 0);  /* 0x100cbcdcc */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x0 ) goto L_100cbcde0;  /* 0x100cbcddc */
    goto L_100cbd178;  /* 0x100cbcddc */
    *(uint64_t *)(frame + 0x4dc) = ((*(uint8_t *)(0x9d + 0x2)) == 0x0 ? 1 : 0);  /* 0x100cbcdec */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x0 ) goto L_100cbce00;  /* 0x100cbcdfc */
    goto L_100cbd178;  /* 0x100cbcdfc */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0);  /* 0x100cbce0c */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x0 ) goto L_100cbcf74;  /* 0x100cbce1c */
    goto L_100cbd178;  /* 0x100cbce1c */
    *(uint64_t *)(frame + 0x52c) = ((dispatch_table_101d7a890[((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0)]) == 0x4f ? 1 : 0);  /* 0x100cbce28 */
    if (((dispatch_table_101d7a890[((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0)]) == 0x4f ) goto L_100cbce3c;  /* 0x100cbce38 */
    goto L_100cbd178;  /* 0x100cbce38 */
    *(uint64_t *)(frame + 0x43c) = ((*(uint8_t *)(0x9d + 0x1)) == 0x54 ? 1 : 0);  /* 0x100cbce48 */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x54 ) goto L_100cbce5c;  /* 0x100cbce58 */
    goto L_100cbd178;  /* 0x100cbce58 */
    *(uint64_t *)(frame + 0x42c) = ((*(uint8_t *)(0x9d + 0x2)) == 0x54 ? 1 : 0);  /* 0x100cbce68 */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x54 ) goto L_100cbce7c;  /* 0x100cbce78 */
    goto L_100cbd178;  /* 0x100cbce78 */
    *(uint64_t *)(frame + 0x41c) = ((*(uint8_t *)(0x9d + 0x3)) == 0x4f ? 1 : 0);  /* 0x100cbce88 */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x4f ) goto L_100cbcf74;  /* 0x100cbce98 */
    goto L_100cbd178;  /* 0x100cbce98 */
    *(uint64_t *)(frame + 0x4fc) = ((dispatch_table_101d7a930[((*(uint8_t *)(0x9d + 0x3)) == 0x4f ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100cbcea4 */
    if (((dispatch_table_101d7a930[((*(uint8_t *)(0x9d + 0x3)) == 0x4f ? 1 : 0)]) == 0x0 ) goto L_100cbceb8;  /* 0x100cbceb4 */
    goto L_100cbd178;  /* 0x100cbceb4 */
    *(uint64_t *)(frame + 0x40c) = ((*(uint8_t *)(0x9d + 0x1)) == 0x1 ? 1 : 0);  /* 0x100cbcec4 */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x1 ) goto L_100cbced8;  /* 0x100cbced4 */
    goto L_100cbd178;  /* 0x100cbced4 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint8_t *)(0x9d + 0x2)) == 0x0 ? 1 : 0);  /* 0x100cbcee4 */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x0 ) goto L_100cbcef8;  /* 0x100cbcef4 */
    goto L_100cbd178;  /* 0x100cbcef4 */
    *(uint64_t *)(frame + 0x3ec) = ((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0);  /* 0x100cbcf04 */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x0 ) goto L_100cbcf74;  /* 0x100cbcf14 */
    goto L_100cbd178;  /* 0x100cbcf14 */
    *(uint64_t *)(frame + 0x46c) = ((dispatch_table_101d7a960[((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0)]) == 0x72 ? 1 : 0);  /* 0x100cbcf20 */
    if (((dispatch_table_101d7a960[((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0)]) == 0x72 ) goto L_100cbcf34;  /* 0x100cbcf30 */
    goto L_100cbd178;  /* 0x100cbcf30 */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint8_t *)(0x9d + 0x2)) == 0x75 ? 1 : 0);  /* 0x100cbcf40 */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x75 ) goto L_100cbcf54;  /* 0x100cbcf50 */
    goto L_100cbd178;  /* 0x100cbcf50 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint8_t *)(0x9d + 0x3)) == 0x65 ? 1 : 0);  /* 0x100cbcf60 */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x65 ) goto L_100cbcf74;  /* 0x100cbcf70 */
    goto L_100cbd178;  /* 0x100cbcf70 */
    *(uint64_t *)(frame + 0x32c) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) >> 0x1f;  /* 0x100cbcf80 */
    goto *(dispatch_101d7a9f0[((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) >> 0x1f]);  /* table 101d7a9f0, 64 entries; first: 0x100cbcf94, 0x100cbd178, 0x100cbd194, 0x100cbd198, 0x100cbd1c0, 0x100cbd71c ... */  /* 0x100cbcf90 */
    *(uint64_t *)(frame + 0x38) = t_cc64;  /* 0x100cbcf98 */
    *(uint64_t *)(frame + 0x40) = 0x1a;  /* 0x100cbcf98 */
    *(uint64_t *)(t_cc64 + 0x40) = 0;  /* 0x100cbcfa0 */
    *(uint64_t *)(t_cc64 + -0x38) = 0x9d;  /* 0x100cbcfa4 */
    *(uint64_t *)(t_cc64 + -0x30) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbcfa8 */
    *(uint64_t *)(t_cc64 + 0x8) = 0;  /* 0x100cbcfac */
    uint64_t t_cfc4 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf61, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbcfc4 */
    *(uint64_t *)(frame + 0x34) = t_cfc4;  /* 0x100cbcfc8 */
    uint64_t t_cfdc = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf6b, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbcfdc */
    *(uint64_t *)(frame + 0x1c) = t_cfdc;  /* 0x100cbcfe0 */
    *(uint64_t *)(t_cc64 + -0x28) = t_cfdc;  /* 0x100cbcfe4 */
    uint64_t t_cff8 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf75, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbcff8 */
    *(uint64_t *)(frame + 0x30) = t_cff8;  /* 0x100cbcffc */
    *(uint64_t *)(t_cc64 + -0x24) = t_cff8;  /* 0x100cbd000 */
    uint64_t t_d014 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf7f, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd014 */
    *(uint64_t *)(frame + 0x24) = t_d014;  /* 0x100cbd018 */
    *(uint64_t *)(t_cc64 + -0x20) = t_d014;  /* 0x100cbd01c */
    uint64_t t_d030 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf89, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd030 */
    *(uint64_t *)(frame + 0x2c) = t_d030;  /* 0x100cbd034 */
    *(uint64_t *)(t_cc64 + -0x1c) = t_d030;  /* 0x100cbd038 */
    uint64_t t_d04c = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf93, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd04c */
    *(uint64_t *)(frame + 0x28) = t_d04c;  /* 0x100cbd050 */
    *(uint64_t *)(t_cc64 + -0x18) = t_d04c;  /* 0x100cbd054 */
    uint64_t t_d068 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf9d, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd068 */
    *(uint64_t *)(t_cc64 + -0x14) = t_d068;  /* 0x100cbd06c */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbd07c */
    uint64_t t_d084 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cfa7, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd084 */
    *(uint64_t *)(t_cc64 + -0x10) = t_d084;  /* 0x100cbd08c */
    /* 0x100cbd098: ccmp w8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2ec) = (0x0 csinc 0) cinc eq - (t_d04c != 0x0 ? 0 : 0x0 csinc 0) & 0x1;  /* 0x100cbd0c4 */
    goto *(dispatch_101d7aa20[(0x0 csinc 0) cinc eq - (t_d04c != 0x0 ? 0 : 0x0 csinc 0) & 0x1]);  /* table 101d7aa20, 64 entries; first: 0x100cbd0dc, 0x100cbd52c, 0x100cbd0fc, 0x100cbd1e0, 0x100cbd59c, 0x100cbd52c ... */  /* 0x100cbd0d8 */
    *(uint64_t *)(frame + 0x2dc) = (t_d014 == 0x0 ? 1 : 0);  /* 0x100cbd0e8 */
    if ((t_d014 == 0x0 ) goto L_100cbd1e0;  /* 0x100cbd0f8 */
    goto L_100cbd0fc;  /* 0x100cbd0f8 */
    *(uint64_t *)(frame + 0x2cc) = (t_cfdc == 0x0 ? 1 : 0);  /* 0x100cbd108 */
    if ((t_cfdc == 0x0 ) goto L_100cbd52c;  /* 0x100cbd118 */
    goto L_100cbd59c;  /* 0x100cbd118 */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x100cbd124 */
    goto L_100cbd178;  /* dispatch[0] */  /* 0x100cbd134 */
    *(uint64_t *)(frame + 0x3ac) = ((*(uint8_t *)(0x9d + 0x2)) == 0x63 ? 1 : 0);  /* 0x100cbd144 */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x63 ) goto L_100cbd158;  /* 0x100cbd154 */
    goto L_100cbd178;  /* 0x100cbd154 */
    *(uint64_t *)(frame + 0x39c) = ((*(uint8_t *)(0x9d + 0x3)) == 0x66 ? 1 : 0);  /* 0x100cbd164 */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x66 ) goto L_100cbd2c8;  /* 0x100cbd174 */
    goto L_100cbd178;  /* 0x100cbd174 */
    *(uint64_t *)(frame + 0x31c) = (t_d084 == 0x0 ? 1 : 0);  /* 0x100cbd180 */
    if ((t_d084 == 0x0 ) goto L_100cbd198;  /* 0x100cbd190 */
    goto L_100cbd194;  /* 0x100cbd190 */
    uint64_t t_d194 = sub_100d7dea4(t_d084, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t_cc64, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd194 */
    uint64_t t_d1a0 = sub_100d8ab40(0x101d5ce40, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t_cc64, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd1a0 */
    *(uint64_t *)(frame + 0x2fc) = t_d1a0;  /* 0x100cbd1ac */
    goto *(dispatch_101d7aa10[t_d1a0]);  /* table 101d7aa10, 64 entries; first: 0x100cbd1c0, 0x100cbd71c, 0x100cbd0dc, 0x100cbd52c, 0x100cbd0fc, 0x100cbd1e0 ... */  /* 0x100cbd1bc */
L_100cbd1c0:;
    return 0x0;  /* 0x100cbd1dc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0x2;  /* 0x100cbd1e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x100cbd1e8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100cbd1ec */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100cbd1f0 */
    uint64_t t_d204 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cfb1, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd204 */
    *(uint64_t *)(frame + 0x2bc) = (t_d204 == 0x0 ? 1 : 0);  /* 0x100cbd214 */
    if ((t_d204 == 0x0 ) goto L_100cbd52c;  /* 0x100cbd224 */
    goto L_100cbd228;  /* 0x100cbd224 */
    /* 0x100cbd22c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_cc64 + 0x80) = q0;  /* 0x100cbd230 */
    *(uint64_t *)(t_cc64 + 0x88) = q0;  /* 0x100cbd230 */
    *(uint64_t *)(t_cc64 + 0x40) = t_d204 + 0x9d;  /* 0x100cbd238 */
    *(uint64_t *)(t_cc64 + 0x48) = 0x2000000000000000;  /* 0x100cbd238 */
    *(uint64_t *)(t_cc64) = *(uint32_t *)(t_cc64);  /* 0x100cbd244 */
    uint64_t v11_d268 = ((t_d204 + 0x9d) < (*(uint32_t *)(t_cc64 + 0x8)) + (*(uint32_t *)(t_cc64)) ? 0 : ((*(uint32_t *)(t_cc64 + 0x8)) > (*(uint32_t *)(t_cc64)) ? 1 : 0));  /* 0x100cbd268 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(t_cc64 + 0x8)) < (*(uint32_t *)(t_cc64)) ? 1 : 0) csinc 0 & (v11_d268 ^ (*(uint32_t *)(t_cc64)));  /* 0x100cbd274 */
    uint64_t v10_d27c = dispatch_table_101d7aa60[((*(uint32_t *)(t_cc64 + 0x8)) < (*(uint32_t *)(t_cc64)) ? 1 : 0) csinc 0 & (v11_d268 ^ (*(uint32_t *)(t_cc64)))];  /* 0x100cbd27c */
    goto *(v10_d27c);  /* unresolved indirect jump */  /* 0x100cbd284 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint32_t *)(t_cc64 + 0x8)) + (*(uint32_t *)(t_cc64)) < (t_d204 + 0x9d) ? 1 : 0);  /* 0x100cbd290 */
    if (((*(uint32_t *)(t_cc64 + 0x8)) + (*(uint32_t *)(t_cc64)) < (t_d204 + 0x9d) ) goto L_100cbd36c;  /* 0x100cbd2a0 */
    goto L_100cbd2a4;  /* 0x100cbd2a0 */
    *(uint64_t *)(frame + 0x27c) = ((t_d204 + 0x9d) < 0 ? 1 : 0);  /* 0x100cbd2b0 */
    if (((t_d204 + 0x9d) < 0 ) goto L_100cbd2c4;  /* 0x100cbd2c0 */
    goto L_100cbd390;  /* 0x100cbd2c0 */
    uint64_t t_d2c4 = sub_1017641c8(t_d204, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t_cc64, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd2c4 */
    *(uint64_t *)(frame + 0x37c) = ((*(uint32_t *)(0x9d + 0x4)) < (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd2d8 */
    if (((*(uint32_t *)(0x9d + 0x4)) < (*(uint32_t *)(t_cc64)) ) goto L_100cbd308;  /* 0x100cbd2e8 */
    goto L_100cbd2ec;  /* 0x100cbd2e8 */
    *(uint64_t *)(frame + 0x36c) = ((*(uint32_t *)(0x9d + 0x4)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd2f4 */
    if (((*(uint32_t *)(0x9d + 0x4)) == (*(uint32_t *)(t_cc64)) ) goto L_100cbd324;  /* 0x100cbd304 */
    goto L_100cbd178;  /* 0x100cbd304 */
    uint64_t v9_d30c = ((dispatch_table_101d7a9c0[((*(uint32_t *)(0x9d + 0x4)) == (*(uint32_t *)(t_cc64)) ? 1 : 0)]) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd30c */
    *(uint64_t *)(frame + 0x35c) = v9_d30c;  /* 0x100cbd310 */
    goto *(dispatch_101d7a9d0[v9_d30c]);  /* table 101d7a9d0, 64 entries; first: 0x100cbd178, 0x100cbd324, 0x100cbd178, 0x100cbd348, 0x100cbcf94, 0x100cbd178 ... */  /* 0x100cbd320 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)(0x9d + 0x8)) > (dispatch_table_101d7aa80[((t_d204 + 0x9d) < 0 ? 1 : 0)]) ? 1 : 0);  /* 0x100cbd334 */
    uint64_t v9_d33c = dispatch_table_101d7a9e0[((*(uint32_t *)(0x9d + 0x8)) > (dispatch_table_101d7aa80[((t_d204 + 0x9d) < 0 ? 1 : 0)]) ? 1 : 0)];  /* 0x100cbd33c */
    goto *(v9_d33c);  /* unresolved indirect jump */  /* 0x100cbd344 */
    *(uint64_t *)(frame + 0x32c) = (*(uint32_t *)((dispatch_table_101d7aa80[((t_d204 + 0x9d) < 0 ? 1 : 0)] + 0x9d) + 0xc)) >> (*(uint32_t *)(t_cc64));  /* 0x100cbd358 */
    uint64_t v8_d360 = dispatch_table_101d7a9f0[(*(uint32_t *)((dispatch_table_101d7aa80[((t_d204 + 0x9d) < 0 ? 1 : 0)] + 0x9d) + 0xc)) >> (*(uint32_t *)(t_cc64))];  /* 0x100cbd360 */
    goto *(v8_d360);  /* unresolved indirect jump */  /* 0x100cbd368 */
    *(uint64_t *)(frame + 0x27c) = (v8_d360 < (*(uint8_t *)((*(uint64_t *)(t_cc64)) + 0x101d7a9f0)) ? 1 : 0);  /* 0x100cbd37c */
    if ((v8_d360 < (*(uint8_t *)((*(uint64_t *)(t_cc64)) + 0x101d7a9f0)) ) goto L_100cbd2c4;  /* 0x100cbd38c */
    goto L_100cbd390;  /* 0x100cbd38c */
    *(uint64_t *)(t_cc64 + 0x8) = *(uint8_t *)((*(uint64_t *)(t_cc64)) + 0x101d7a9f0);  /* 0x100cbd390 */
    uint64_t t_d398 = sub_100ce5d08(t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t_cc64, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd398 */
    uint64_t t_d3a0 = sub_100ce5d08(t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t_cc64, 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd3a0 */
    uint64_t t_d3a8 = sub_100ce5ffc(t_d3a0, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t_cc64), 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd3a8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = t_d3a8;  /* 0x100cbd3ac */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbd3ac */
    uint64_t t_d3b4 = sub_100ce5d08(t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t_cc64), 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd3b4 */
    uint64_t t_d3bc = sub_100ce5d08(t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t_cc64), 0x101d5cde0, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd3bc */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x60) = t_d3bc;  /* 0x100cbd3c4 */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x68) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbd3c4 */
    uint64_t t_d3d8 = sub_100ce6324((frame + 0x0) - 0x10, *(uint32_t *)(t_cc64), *(uint32_t *)(t_cc64), (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd3d8 */
    uint64_t t_d3ec = sub_100ce6324((frame + 0x0) - 0x10, *(uint32_t *)(t_cc64), *(uint32_t *)(t_cc64), (frame + 0x0) - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd3ec */
    uint64_t t_d400 = sub_100ce6324((frame + 0x0) - 0x10, *(uint32_t *)(t_cc64), *(uint32_t *)(t_cc64), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd400 */
    uint64_t t_d414 = sub_100ce6324((frame + 0x0) - 0x10, *(uint32_t *)(t_cc64), *(uint32_t *)(t_cc64), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd414 */
    uint64_t t_d424 = sub_100ce67f8(*(uint64_t *)(t_cc64), t_cc64, *(uint64_t *)((frame + 0x0) - 0x10), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd424 */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x70) = t_d424;  /* 0x100cbd42c */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x78) = t_cc64;  /* 0x100cbd42c */
    /* 0x100cbd43c: ccmp w21, #0, #4, eq */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd444 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == (*(uint32_t *)(t_cc64)) ) goto L_100cbd52c;  /* 0x100cbd454 */
    goto L_100cbd458;  /* 0x100cbd454 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd468 */
    uint64_t v10_d470 = dispatch_table_101d7aaa0[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) == (*(uint32_t *)(t_cc64)) ? 1 : 0)];  /* 0x100cbd470 */
    goto *(v10_d470);  /* unresolved indirect jump */  /* 0x100cbd478 */
    *(uint64_t *)(frame + 0x24c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd488 */
    uint64_t v10_d490 = dispatch_table_101d7aab0[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) == (*(uint32_t *)(t_cc64)) ? 1 : 0)];  /* 0x100cbd490 */
    goto *(v10_d490);  /* unresolved indirect jump */  /* 0x100cbd498 */
    /* 0x100cbd4a0: ccmp w8, w9, #0, ge */
    *(uint64_t *)(frame + 0x23c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) > (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd4a8 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) > (*(uint32_t *)(t_cc64)) ) goto L_100cbd724;  /* 0x100cbd4b8 */
    goto L_100cbd4bc;  /* 0x100cbd4b8 */
    *(uint64_t *)(t_cc64 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100cbd4c0 */
    uint64_t t_d4c8 = sub_100ce5d08(t_cc64, t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd4c8 */
    *(uint64_t *)(t_cc64 + 0x80) = t_d4c8;  /* 0x100cbd4d0 */
    *(uint64_t *)(t_cc64 + 0x88) = t_cc64;  /* 0x100cbd4d0 */
    uint64_t v10_d4dc = (*(uint32_t *)(t_cc64 + 0xc)) subs (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) | (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100cbd4dc */
    /* 0x100cbd4e0: ccmp w10, #0, #8, ge */
    uint64_t v9_d4f0 = (*(uint32_t *)(t_cc64 + 0xc)) subs (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) << (*(uint32_t *)(t_cc64));  /* 0x100cbd4f0 */
    uint64_t v10_d4f8 = (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) < (*(uint32_t *)(t_cc64)) ? 1 : 0) != (*(uint32_t *)(t_cc64)) ? 0 : (*(uint64_t *)(t_cc64)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)));  /* 0x100cbd4f8 */
    uint64_t v9_d4fc = (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10)) < (*(uint32_t *)(t_cc64)) ? 1 : 0) != (*(uint32_t *)(t_cc64)) ? 0 : v9_d4f0);  /* 0x100cbd4fc */
    *(uint64_t *)(t_cc64 + 0x90) = v10_d4f8;  /* 0x100cbd500 */
    *(uint64_t *)(t_cc64 + 0x98) = v9_d4fc;  /* 0x100cbd500 */
    /* 0x100cbd508: ccmp w8, w21, #8, ge */
    *(uint64_t *)(frame + 0x21c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) >= (*(uint32_t *)(t_cc64)) ? 1 : 0) ^ (*(uint32_t *)(t_cc64));  /* 0x100cbd514 */
    uint64_t v8_d51c = dispatch_table_101d7aad0[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) >= (*(uint32_t *)(t_cc64)) ? 1 : 0) ^ (*(uint32_t *)(t_cc64))];  /* 0x100cbd51c */
    goto *(v8_d51c);  /* unresolved indirect jump */  /* 0x100cbd524 */
    uint64_t t_d528 = sub_101763d10(t_d4c8, t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd528 */
    uint64_t t_d530 = sub_100d7dea4(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd530 */
    uint64_t t_d53c = sub_100d8ab40(*(uint32_t *)(t_cc64) + 0x101d5c000, t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd53c */
    *(uint64_t *)(frame + 0xdc) = t_d53c;  /* 0x100cbd548 */
    goto *(dispatch_101d7ab90[t_d53c]);  /* table 101d7ab90, 64 entries; first: 0x100cbd1c0, 0x100cbd55c, 0x100cbd764, 0x100cbd8a8, 0x100cbd794, 0x100cbd7f8 ... */  /* 0x100cbd558 */
    uint64_t t_d55c = sub_101764c54(*(uint32_t *)(t_cc64), t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd55c */
    /* 0x100cbd564: ccmp w9, w21, #8, ge */
    *(uint64_t *)(frame + 0x21c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) >= (*(uint32_t *)(t_cc64)) ? 1 : 0) ^ (*(uint32_t *)(t_cc64));  /* 0x100cbd570 */
    uint64_t v8_d578 = dispatch_table_101d7aad0[((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) >= (*(uint32_t *)(t_cc64)) ? 1 : 0) ^ (*(uint32_t *)(t_cc64))];  /* 0x100cbd578 */
    goto *(v8_d578);  /* unresolved indirect jump */  /* 0x100cbd584 */
    *(uint64_t *)(t_cc64 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100cbd588 */
    uint64_t t_d590 = sub_100ce5d08(t_cc64, t_cc64, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd590 */
    *(uint64_t *)(t_cc64 + 0x50) = t_d590;  /* 0x100cbd598 */
    *(uint64_t *)(t_cc64 + 0x58) = t_cc64;  /* 0x100cbd598 */
    uint64_t t_d5ac = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t_cc64) + 0x101d5c000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd5ac */
    *(uint64_t *)(frame + 0x1ec) = (t_d5ac == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd5b8 */
    if ((t_d5ac == (*(uint32_t *)(t_cc64)) ) goto L_100cbd64c;  /* 0x100cbd5c8 */
    goto L_100cbd5cc;  /* 0x100cbd5c8 */
    uint64_t v9_d5f4 = (0x781c0000 & ~ (*(uint8_t *)((t_d5ac + 0x9d) + 0x4))) | (*(uint8_t *)((t_d5ac + 0x9d) + 0x4)) << (*(uint32_t *)(t_cc64)) & ~ 0x781c0000;  /* 0x100cbd5f4 */
    *(uint64_t *)(t_cc64 + 0x14) = v9_d5f4 ^ (0x781c0000 & ~ (*(uint8_t *)((t_d5ac + 0x9d) + 0x5))) | (*(uint8_t *)((t_d5ac + 0x9d) + 0x5)) & ~ 0x781c0000;  /* 0x100cbd604 */
    *(uint64_t *)(t_cc64 + 0x34) = *(uint32_t *)(t_cc64);  /* 0x100cbd60c */
    /* 0x100cbd628: bfi w8, w9, #8, #8 */
    *(uint64_t *)(t_cc64 + 0x38) = 0;  /* 0x100cbd62c */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint8_t *)((t_cfc4 + 0x9d) + 0x3)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd638 */
    if (((*(uint8_t *)((t_cfc4 + 0x9d) + 0x3)) == (*(uint32_t *)(t_cc64)) ) goto L_100cbd52c;  /* 0x100cbd648 */
    goto L_100cbd69c;  /* 0x100cbd648 */
    *(uint64_t *)(t_cc64 + 0x14) = *(uint32_t *)(t_cc64);  /* 0x100cbd654 */
    *(uint64_t *)(t_cc64 + 0x34) = *(uint32_t *)(t_cc64);  /* 0x100cbd65c */
    /* 0x100cbd678: bfi w8, w9, #8, #8 */
    *(uint64_t *)(t_cc64 + 0x38) = 0;  /* 0x100cbd67c */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint8_t *)((t_cfc4 + 0x9d) + 0x3)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd688 */
    if (((*(uint8_t *)((t_cfc4 + 0x9d) + 0x3)) == (*(uint32_t *)(t_cc64)) ) goto L_100cbd52c;  /* 0x100cbd698 */
    goto L_100cbd69c;  /* 0x100cbd698 */
    uint64_t v10_d6b8 = (*(uint8_t *)((t_cfc4 + 0x9d) + 0x2)) << (*(uint32_t *)(t_cc64)) + (*(uint8_t *)((t_cfc4 + 0x9d) + 0x3)) - (*(uint32_t *)(t_cc64));  /* 0x100cbd6b8 */
    uint64_t v12_d6c4 = (t_cfc4 ^ (*(uint32_t *)(t_cc64))) + (t_cfc4 & (*(uint32_t *)(t_cc64))) ^ 0 + (t_cfc4 ^ (*(uint32_t *)(t_cc64))) + (t_cfc4 & (*(uint32_t *)(t_cc64))) & 0;  /* 0x100cbd6c4 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint16_t *)(v12_d6c4 + 0x9d)) < (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd6e0 */
    if (((*(uint16_t *)(v12_d6c4 + 0x9d)) < (*(uint32_t *)(t_cc64)) ) goto L_100cbd6fc;  /* 0x100cbd6f8 */
    goto L_100cbd99c;  /* 0x100cbd6f8 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint16_t *)(v12_d6c4 + 0x9d)) == (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd704 */
    if (((*(uint16_t *)(v12_d6c4 + 0x9d)) == (*(uint32_t *)(t_cc64)) ) goto L_100cbd90c;  /* 0x100cbd714 */
    goto L_100cbd9b8;  /* 0x100cbd714 */
    uint64_t t_d718 = sub_101762d74(0x1a, t_cfc4, t_cc64, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd718 */
    uint64_t t_d71c = sub_101765894(t_d718, t_cfc4, t_cc64, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd71c */
    uint64_t t_d720 = sub_101764738(t_d71c, t_cfc4, t_cc64, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd720 */
    uint64_t t_d724 = sub_101763454(t_d720, t_cfc4, t_cc64, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd724 */
    *(uint64_t *)(t_cc64 + 0x3c) = *(uint16_t *)((*(int32_t *)(t_cc64 + 0x1c) + 0x9d) + 0x32);  /* 0x100cbd738 */
    *(uint64_t *)(t_d724 + 0x88) = t_cc64;  /* 0x100cbd73c */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) < (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd750 */
    if (((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) < (*(uint32_t *)(t_cc64)) ) goto L_100cbd8a8;  /* 0x100cbd760 */
    goto L_100cbd764;  /* 0x100cbd760 */
    /* 0x100cbd778: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) != (*(uint32_t *)(t_cc64)) ? 0 : *(uint8_t *)(t_d724 + 0x35));  /* 0x100cbd780 */
    uint64_t v10_d788 = dispatch_table_101d7abb0[((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) != (*(uint32_t *)(t_cc64)) ? 0 : *(uint8_t *)(t_d724 + 0x35))];  /* 0x100cbd788 */
    goto *(v10_d788);  /* unresolved indirect jump */  /* 0x100cbd790 */
    /* 0x100cbd794: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) < (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd7a0 */
    if (((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) < (*(uint32_t *)(t_cc64)) ) goto L_100cbd7b4;  /* 0x100cbd7b0 */
    goto L_100cbd820;  /* 0x100cbd7b0 */
    uint64_t v9_d7c4 = (*(uint8_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x1c)) + 0x13)) & ~ (*(uint8_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x1c)) + 0x12));  /* 0x100cbd7c4 */
    /* 0x100cbd7d0: ucvtf s2, w9 */
    /* 0x100cbd7d4: fmov s3, #1.00000000 */
    /* 0x100cbd7d8: fdiv s2, s3, s2 */
    *(uint64_t *)(t_cc64 + 0xa0) = *(uint32_t *)(t_d724 + 0x3c);  /* 0x100cbd7dc */
    *(uint64_t *)(frame + 0x6c) = *(uint8_t *)(t_d724 + 0x35);  /* 0x100cbd7e0 */
    goto *(dispatch_101d7abd0[*(uint8_t *)(t_d724 + 0x35)]);  /* table 101d7abd0, 64 entries; first: 0x100cbd1c0, 0x100cbd874, 0x100cbd1c0, 0x100cbd898, 0x100cbda6c, 0x100cbda70 ... */  /* 0x100cbd7f4 */
    *(uint64_t *)((*(uint32_t *)(t_d724 + 0x3c)) + 0x3c) = *(uint32_t *)(t_d724 + 0x3c);  /* 0x100cbd7f8 */
    /* 0x100cbd7fc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) < (*(uint32_t *)(t_cc64)) ? 1 : 0);  /* 0x100cbd808 */
    /* 0x100cbd814: fmov s1, s0 */
    if (((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) < (*(uint32_t *)(t_cc64)) ) goto L_100cbd7b4;  /* 0x100cbd81c */
    goto L_100cbd820;  /* 0x100cbd81c */
    uint64_t v9_d844 = (*(uint8_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x24)) + 0x6)) << (*(uint32_t *)(t_d724 + 0x3c)) | (*(uint8_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x24)) + 0x7));  /* 0x100cbd844 */
    uint64_t v9_d848 = (*(uint16_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x24)) + 0x4)) >> (*(uint32_t *)(t_d724 + 0x3c)) - v9_d844;  /* 0x100cbd848 */
    /* 0x100cbd84c: scvtf s2, w9 */
    /* 0x100cbd850: fmov s3, #1.00000000 */
    /* 0x100cbd854: fdiv s2, s3, s2 */
    *(uint64_t *)(t_cc64 + 0xa0) = *(uint32_t *)(t_d724 + 0x3c);  /* 0x100cbd858 */
    *(uint64_t *)(frame + 0x6c) = dispatch_table_101d7abd0[*(uint8_t *)(t_d724 + 0x35)];  /* 0x100cbd85c */
    goto *(dispatch_101d7abd0[dispatch_table_101d7abd0[*(uint8_t *)(t_d724 + 0x35)]]);  /* table 101d7abd0, 64 entries; first: 0x100cbd1c0, 0x100cbd874, 0x100cbd1c0, 0x100cbd898, 0x100cbda6c, 0x100cbda70 ... */  /* 0x100cbd870 */
    /* 0x100cbd874: fcmp s1, #0.0 */
    /* 0x100cbd87c: fcmp s0, #0.0 */
    uint64_t v8_d880 = ((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) == (*(uint32_t *)(t_cc64)) ? 0 : ((*(uint32_t *)((*(uint64_t *)(t_d724 + 0x78)) + 0x20)) != (*(uint32_t *)(t_cc64)) ? 1 : 0));  /* 0x100cbd880 */
    *(uint64_t *)(frame + 0x5c) = v8_d880;  /* 0x100cbd884 */
    goto *(dispatch_101d7abe0[v8_d880]);  /* table 101d7abe0, 64 entries; first: 0x100cbd1c0, 0x100cbd898, 0x100cbda6c, 0x100cbda70, 0x100cbdabc, 0x100cbdad8 ... */  /* 0x100cbd894 */
    /* 0x100cbd898: fdiv s0, s1, s0 */
    /* 0x100cbd89c: fmul s0, s0, s2 */
    *(uint64_t *)(t_cc64 + 0xa0) = *(uint32_t *)(t_d724 + 0x3c);  /* 0x100cbd8a0 */
    goto L_100cbd1c0;  /* 0x100cbd8a4 */
L_100cbd8a8:;
    uint64_t t_d8a8 = sub_101763918(*(uint32_t *)(t_d724 + 0x3c), t_cfc4, t_cc64, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x7c & ~ 0x19, 0x7a);  /* 0x100cbd8a8 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint16_t *)((v12_d6c4 + 0x9d) + 0x2)) >> (*(uint32_t *)(t_d724 + 0x3c)) < (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd8c0 */
    uint64_t v15_d8c8 = dispatch_table_101d7ab30[((*(uint16_t *)((v12_d6c4 + 0x9d) + 0x2)) >> (*(uint32_t *)(t_d724 + 0x3c)) < (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0)];  /* 0x100cbd8c8 */
    goto *(v15_d8c8);  /* unresolved indirect jump */  /* 0x100cbd8d0 */
    *(uint64_t *)(frame + 0x14c) = ((*(uint16_t *)((v12_d6c4 + 0x9d) + 0x2)) >> (*(uint32_t *)(t_d724 + 0x3c)) == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd8dc */
    uint64_t v14_d8e4 = dispatch_table_101d7ab40[((*(uint16_t *)((v12_d6c4 + 0x9d) + 0x2)) >> (*(uint32_t *)(t_d724 + 0x3c)) == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0)];  /* 0x100cbd8e4 */
    goto *(v14_d8e4);  /* unresolved indirect jump */  /* 0x100cbd8ec */
    *(uint64_t *)(frame + 0x13c) = (v14_d8e4 == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd8f8 */
    if ((v14_d8e4 == (*(uint32_t *)(t_d724 + 0x3c)) ) goto L_100cbd90c;  /* 0x100cbd908 */
    goto L_100cbd9b8;  /* 0x100cbd908 */
    uint64_t v11_d920 = (*(uint8_t *)((v12_d6c4 + 0x9d) + 0x4)) << (*(uint32_t *)(t_d724 + 0x3c)) | (*(uint8_t *)((v12_d6c4 + 0x9d) + 0x5)) | (*(uint8_t *)((v12_d6c4 + 0x9d) + 0x6));  /* 0x100cbd920 */
    *(uint64_t *)(t_cc64 + 0x38) = (v11_d920 & ~ (*(uint8_t *)((v12_d6c4 + 0x9d) + 0x7))) + t_cfc4;  /* 0x100cbd938 */
    uint64_t v13_d944 = ((*(uint16_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x24)) + 0x4)) >> (*(uint32_t *)(t_d724 + 0x3c)) == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd944 */
    *(uint64_t *)(frame + 0x11c) = v13_d944;  /* 0x100cbd948 */
    uint64_t v10_d954 = (*(uint16_t *)((*(uint64_t *)(t_cc64 + 0x8)) + (*(int32_t *)(t_cc64 + 0x24)) + 0x4)) >> (*(uint32_t *)(t_d724 + 0x3c)) - (*(uint32_t *)(t_d724 + 0x3c));  /* 0x100cbd954 */
    goto *(dispatch_101d7ab60[v13_d944]);  /* table 101d7ab60, 64 entries; first: 0x100cbd9e0, 0x100cbd964, 0x100cbd728, 0x100cbd980, 0x100cbd52c, 0x100cbd534 ... */  /* 0x100cbd960 */
    *(uint64_t *)(frame + 0x10c) = ((v11_d920 & ~ (*(uint8_t *)((v12_d6c4 + 0x9d) + 0x7))) + t_cfc4 == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd96c */
    uint64_t v8_d974 = dispatch_table_101d7ab70[((v11_d920 & ~ (*(uint8_t *)((v12_d6c4 + 0x9d) + 0x7))) + t_cfc4 == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0)];  /* 0x100cbd974 */
    goto *(v8_d974);  /* unresolved indirect jump */  /* 0x100cbd97c */
    *(uint64_t *)(frame + 0xfc) = (t_cc64 == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd988 */
    if ((t_cc64 == (*(uint32_t *)(t_d724 + 0x3c)) ) goto L_100cbd534;  /* 0x100cbd998 */
    goto L_100cbd52c;  /* 0x100cbd998 */
    *(uint64_t *)(frame + 0x18c) = (0x101d7ab60 == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd9a4 */
    if ((0x101d7ab60 == (*(uint32_t *)(t_d724 + 0x3c)) ) goto L_100cbd8ac;  /* 0x100cbd9b4 */
    goto L_100cbd9b8;  /* 0x100cbd9b4 */
    *(uint64_t *)(frame + 0x11c) = (v10_d954 == (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbd9c4 */
    if ((v10_d954 == (*(uint32_t *)(t_d724 + 0x3c)) ) goto L_100cbd964;  /* 0x100cbd9dc */
    goto L_100cbd9e0;  /* 0x100cbd9dc */
    uint64_t v13_d9e8 = (0x101d7ab80 ^ (*(uint32_t *)(t_d724 + 0x3c) + 0x101d7abc0) + (*(uint32_t *)(t_d724 + 0x3c))) + (0x101d7ab80 & (*(uint32_t *)(t_d724 + 0x3c) + 0x101d7abc0) + (*(uint32_t *)(t_d724 + 0x3c)));  /* 0x100cbd9e8 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint16_t *)(v13_d9e8 + 0x9d)) < (*(uint32_t *)(t_d724 + 0x3c)) ? 1 : 0);  /* 0x100cbda04 */
    if (((*(uint16_t *)(v13_d9e8 + 0x9d)) < (*(uint32_t *)(t_d724 + 0x3c)) ) goto L_100cbd6fc;  /* 0x100cbda14 */
    goto L_100cbd99c;  /* 0x100cbda14 */
}

// ---- 0x100cbda18..0x100cbda84 (27 insns) ----
uint64_t sub_100cbda18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_da6c;
L_100cbda18:;
    *(uint64_t *)(frame + 0x14) = 0x101d7abf0;  /* 0x100cbda38 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a1 + 0x88)) == 0x0 ? 1 : 0);  /* 0x100cbda4c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cbda58 */
    *(uint64_t *)(frame + 0x0) = 0x9cf;  /* 0x100cbda60 */
    if (((*(uint64_t *)(a1 + 0x88)) == 0x0 ) goto L_100cbda70;  /* 0x100cbda68 */
    goto L_100cbda6c;  /* 0x100cbda68 */
    uint64_t t_da6c = sub_100d7dea4(*(uint64_t *)(a1 + 0x88), a1, a2, a3, a4, a5);  /* 0x100cbda6c */
    *(uint64_t *)(a1 + 0x88) = 0;  /* 0x100cbda70 */
    return t_da6c;  /* 0x100cbda80 */
}

// ---- 0x100cbda84..0x100cbdbc0 (79 insns) ----
uint64_t sub_100cbda84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_dac0;
    uint64_t t_dad8;
    uint64_t v10_db3c;
    uint64_t v8_db6c;
    uint64_t v9_db38;
    uint64_t v9_db64;
L_100cbda84:;
    *(uint64_t *)(frame + 0x4) = 0x101d7ac00;  /* 0x100cbda9c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a1 + 0x88)) == 0x0 ? 1 : 0);  /* 0x100cbdaac */
    if (((*(uint64_t *)(a1 + 0x88)) == 0x0 ) goto L_100cbdad8;  /* 0x100cbdab8 */
    goto L_100cbdabc;  /* 0x100cbdab8 */
    uint64_t t_dac0 = sub_100ce6ef0(*(uint64_t *)(a1 + 0x88), a2, a2, a3, a4, a5);  /* 0x100cbdac0 */
    return (t_dac0 != 0x0 ? 1 : 0);  /* 0x100cbdad4 */
    uint64_t t_dad8 = sub_101766408((t_dac0 != 0x0 ? 1 : 0), a2, a2, a3, a4, a5);  /* 0x100cbdad8 */
    *(uint64_t *)(frame + 0x14) = 0x101d7ac10;  /* 0x100cbdae8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(a2 + 0x35)) == 0x0 ? 1 : 0);  /* 0x100cbdafc */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100cbdb08 */
    *(uint64_t *)(frame + 0x0) = 0x9d3;  /* 0x100cbdb10 */
    if (((*(uint8_t *)(a2 + 0x35)) == 0x0 ) goto L_100cbdb1c;  /* 0x100cbdb18 */
    goto L_100cbdbb4;  /* 0x100cbdb18 */
    /* 0x100cbdb28: fmul s0, s0, s1 */
    uint64_t v9_db38 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a2 + 0x88)) + 0x8)) + (*(int32_t *)((*(uint64_t *)(a2 + 0x88)) + 0x24)) + 0x4);  /* 0x100cbdb38 */
    uint64_t v10_db3c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a2 + 0x88)) + 0x8)) + (*(int32_t *)((*(uint64_t *)(a2 + 0x88)) + 0x24)) + 0x5);  /* 0x100cbdb3c */
    uint64_t v9_db64 = (*(uint32_t *)(a2 + 0x14)) & ~ v9_db38 | (*(uint32_t *)(a2 + 0x14)) & v9_db38 ^ (*(uint32_t *)(a2 + 0x14)) & ~ v10_db3c | (v10_db3c & (*(uint32_t *)(a2 + 0x14)));  /* 0x100cbdb64 */
    uint64_t v8_db6c = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(a2 + 0x88)) + 0x8)) + (*(int32_t *)((*(uint64_t *)(a2 + 0x88)) + 0x24)) + 0x6);  /* 0x100cbdb6c */
    /* 0x100cbdb78: scvtf s1, w9 */
    /* 0x100cbdb7c: fmul s1, s0, s1 */
    /* 0x100cbdb80: scvtf s2, w8 */
    /* 0x100cbdb84: fmul s0, s0, s2 */
    /* 0x100cbdb88: fcvtzs s2, s0 */
    /* 0x100cbdb8c: scvtf s2, s2 */
    /* 0x100cbdb90: fcmp s0, s2 */
    /* 0x100cbdb94: movi d2, #0000000000000000 */
    /* 0x100cbdb98: fccmp s0, s2, #0, ne */
    /* 0x100cbdb9c: fcvtzs w8, s0 */
    /* 0x100cbdba8: scvtf s0, w8 */
    /* 0x100cbdbac: frintp s1, s1 */
    *(uint64_t *)(a2 + 0x44) = *(uint32_t *)(a2 + 0x14);  /* 0x100cbdbb0 */
    *(uint64_t *)(a2 + 0x4c) = *(uint32_t *)(a2 + 0x14);  /* 0x100cbdbb0 */
    return *(uint32_t *)(a2 + 0x14);  /* 0x100cbdbbc */
}

// ---- 0x100cbdbc0..0x100cc1208 (3474 insns) ----
uint64_t sub_100cbdbc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x13c0];
    uint64_t t_120;
    uint64_t t_16c;
    uint64_t t_18c;
    uint64_t t_1b0;
    uint64_t t_1fc;
    uint64_t t_220;
    uint64_t t_26c;
    uint64_t t_290;
    uint64_t t_2dc;
    uint64_t t_300;
    uint64_t t_34c;
    uint64_t t_36c;
    uint64_t t_414;
    uint64_t t_43c;
    uint64_t t_484;
    uint64_t t_568;
    uint64_t t_7d4;
    uint64_t t_94;
    uint64_t t_988;
    uint64_t t_9ac;
    uint64_t t_9b0;
    uint64_t t_9b4;
    uint64_t t_9b8;
    uint64_t t_9bc;
    uint64_t t_9c0;
    uint64_t t_9c4;
    uint64_t t_9c8;
    uint64_t t_9cc;
    uint64_t t_9d0;
    uint64_t t_a78;
    uint64_t t_cb0;
    uint64_t t_d24;
    uint64_t t_d2c;
    uint64_t t_d38;
    uint64_t t_dc;
    uint64_t t_e548;
    uint64_t t_e63c;
    uint64_t t_e788;
    uint64_t t_e7bc;
    uint64_t t_e7e4;
    uint64_t t_e870;
    uint64_t t_e8a0;
    uint64_t t_e8a8;
    uint64_t t_e8dc;
    uint64_t t_e904;
    uint64_t t_ea20;
    uint64_t t_ea7c;
    uint64_t t_ed18;
    uint64_t t_edcc;
    uint64_t t_ee08;
    uint64_t t_ef8c;
    uint64_t t_f09c;
    uint64_t t_f530;
    uint64_t t_f9ec;
    uint64_t t_fa7c;
    uint64_t t_faec;
    uint64_t t_faf8;
    uint64_t t_fb00;
    uint64_t t_fb04;
    uint64_t t_fb08;
    uint64_t t_fc;
    uint64_t t_fcbc;
    uint64_t v0_ea1c;
    uint64_t v10_1050;
    uint64_t v10_11d4;
    uint64_t v10_11e8;
    uint64_t v10_928;
    uint64_t v10_948;
    uint64_t v10_dfc;
    uint64_t v10_e38;
    uint64_t v10_e54;
    uint64_t v10_e68;
    uint64_t v10_e800;
    uint64_t v10_e84;
    uint64_t v10_e98;
    uint64_t v10_eec;
    uint64_t v10_f074;
    uint64_t v10_f28;
    uint64_t v10_f470;
    uint64_t v10_f4c;
    uint64_t v10_f4f8;
    uint64_t v10_f60;
    uint64_t v10_f80;
    uint64_t v10_f920;
    uint64_t v10_f964;
    uint64_t v10_f9bc;
    uint64_t v10_f9c;
    uint64_t v10_f9c8;
    uint64_t v10_fb8;
    uint64_t v10_fcc;
    uint64_t v10_fe18;
    uint64_t v10_fe8;
    uint64_t v11_1084;
    uint64_t v11_10a4;
    uint64_t v11_10bc;
    uint64_t v11_10cc;
    uint64_t v11_10e4;
    uint64_t v11_10f8;
    uint64_t v11_1114;
    uint64_t v11_112c;
    uint64_t v11_1140;
    uint64_t v11_1148;
    uint64_t v11_115c;
    uint64_t v11_116c;
    uint64_t v11_1180;
    uint64_t v11_1188;
    uint64_t v11_1198;
    uint64_t v11_11a0;
    uint64_t v11_11b4;
    uint64_t v11_11c4;
    uint64_t v11_b70;
    uint64_t v11_bb0;
    uint64_t v11_c38;
    uint64_t v11_c6c;
    uint64_t v11_e30;
    uint64_t v11_e9d0;
    uint64_t v11_f20;
    uint64_t v11_f428;
    uint64_t v11_f604;
    uint64_t v11_f64c;
    uint64_t v11_f75c;
    uint64_t v11_f7c8;
    uint64_t v11_f820;
    uint64_t v11_f874;
    uint64_t v12_109c;
    uint64_t v12_1100;
    uint64_t v12_1120;
    uint64_t v12_a30;
    uint64_t v12_b68;
    uint64_t v12_bb4;
    uint64_t v12_e64;
    uint64_t v12_e80;
    uint64_t v12_f5c;
    uint64_t v12_f78;
    uint64_t v12_f94;
    uint64_t v12_facc;
    uint64_t v12_fc8;
    uint64_t v13_10d8;
    uint64_t v13_a44;
    uint64_t v13_a64;
    uint64_t v13_b90;
    uint64_t v13_ba0;
    uint64_t v13_be4;
    uint64_t v13_d50;
    uint64_t v13_d60;
    uint64_t v13_fe4;
    uint64_t v14_9e8;
    uint64_t v14_d88;
    uint64_t v14_db4;
    uint64_t v15_d54;
    uint64_t v17_b98;
    uint64_t v17_bc4;
    uint64_t v1_420;
    uint64_t v1_fb2c;
    uint64_t v22_d78;
    uint64_t v25_ff68;
    uint64_t v26_f4ac;
    uint64_t v8_0;
    uint64_t v8_24;
    uint64_t v8_3bc;
    uint64_t v8_3d8;
    uint64_t v8_44c;
    uint64_t v8_494;
    uint64_t v8_50c;
    uint64_t v8_524;
    uint64_t v8_590;
    uint64_t v8_5c4;
    uint64_t v8_5f4;
    uint64_t v8_71c;
    uint64_t v8_804;
    uint64_t v8_8b4;
    uint64_t v8_9f4;
    uint64_t v8_a80;
    uint64_t v8_ac8;
    uint64_t v8_af0;
    uint64_t v8_c98;
    uint64_t v8_ca8;
    uint64_t v8_cc0;
    uint64_t v8_ce8;
    uint64_t v8_d08;
    uint64_t v8_e688;
    uint64_t v8_e760;
    uint64_t v8_e7ec;
    uint64_t v8_e91c;
    uint64_t v8_eeb8;
    uint64_t v8_eedc;
    uint64_t v8_eefc;
    uint64_t v8_ef20;
    uint64_t v8_ef50;
    uint64_t v8_f100;
    uint64_t v8_f4e4;
    uint64_t v8_f55c;
    uint64_t v8_f6e4;
    uint64_t v8_f844;
    uint64_t v8_f940;
    uint64_t v8_f99c;
    uint64_t v8_fb40;
    uint64_t v8_fca0;
    uint64_t v8_fddc;
    uint64_t v8_fe2c;
    uint64_t v8_fe48;
    uint64_t v8_fe68;
    uint64_t v8_fe88;
    uint64_t v8_feac;
    uint64_t v8_fef4;
    uint64_t v8_fefc;
    uint64_t v8_ff24;
    uint64_t v8_ff44;
    uint64_t v8_ff94;
    uint64_t v8_ffb8;
    uint64_t v8_ffdc;
    uint64_t v9_1008;
    uint64_t v9_1048;
    uint64_t v9_48;
    uint64_t v9_50;
    uint64_t v9_510;
    uint64_t v9_668;
    uint64_t v9_6a8;
    uint64_t v9_8e8;
    uint64_t v9_b20;
    uint64_t v9_c24;
    uint64_t v9_df4;
    uint64_t v9_e67c;
    uint64_t v9_e764;
    uint64_t v9_e7f0;
    uint64_t v9_e7fc;
    uint64_t v9_e914;
    uint64_t v9_e9e4;
    uint64_t v9_ea0;
    uint64_t v9_ee4;
    uint64_t v9_ee88;
    uint64_t v9_ef3c;
    uint64_t v9_ef78;
    uint64_t v9_f6b4;
    uint64_t v9_f6c0;
    uint64_t v9_f714;
    uint64_t v9_f8b0;
    uint64_t v9_f8bc;
    uint64_t v9_f900;
    uint64_t v9_fb6c;
    uint64_t v9_fb94;
    uint64_t v9_fc50;
    uint64_t v9_fd64;
    uint64_t v9_fd8c;
    uint64_t v9_fdac;
    uint64_t v9_fe00;
    uint64_t v9_ff4;
L_100cbdbc0:;
    *(uint64_t *)(frame + 0xfb0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100cbdc00 */
    *(uint64_t *)(frame + 0xda0) = 0x101d7ac20;  /* 0x100cbdc10 */
    *(uint64_t *)(frame + 0xd9c) = (x26 == 0x0 ? 1 : 0);  /* 0x100cbdc20 */
    *(uint64_t *)(frame + 0xd68) = 0x101d7ac30;  /* 0x100cbdc38 */
    *(uint64_t *)(frame + 0xd58) = 0x101d7ac40;  /* 0x100cbdc3c */
    *(uint64_t *)(frame + 0xd48) = 0x101d6cae0;  /* 0x100cbdc48 */
    *(uint64_t *)(frame + 0xd44) = 0x9da;  /* 0x100cbdc50 */
    *(uint64_t *)(frame + 0xd38) = 0x101d7ac50;  /* 0x100cbdc5c */
    *(uint64_t *)(frame + 0xd28) = 0x101d6cae0;  /* 0x100cbdc60 */
    *(uint64_t *)(frame + 0xd24) = 0x9da;  /* 0x100cbdc64 */
    *(uint64_t *)(frame + 0xd18) = 0x101d7ac60;  /* 0x100cbdc70 */
    *(uint64_t *)(frame + 0xd08) = 0x101d7ac70;  /* 0x100cbdc7c */
    *(uint64_t *)(frame + 0xcf8) = 0x101d6cae0;  /* 0x100cbdc80 */
    *(uint64_t *)(frame + 0xcf4) = 0xaa8;  /* 0x100cbdc88 */
    *(uint64_t *)(frame + 0xce8) = 0x101d7ac80;  /* 0x100cbdc94 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d7ac90;  /* 0x100cbdca0 */
    *(uint64_t *)(frame + 0xcc8) = 0x101d7aca0;  /* 0x100cbdcac */
    *(uint64_t *)(frame + 0xcb8) = 0x101d6cae0;  /* 0x100cbdcb0 */
    *(uint64_t *)(frame + 0xcb4) = 0x9e8;  /* 0x100cbdcb8 */
    *(uint64_t *)(frame + 0xca8) = 0x101d7acb0;  /* 0x100cbdcc4 */
    *(uint64_t *)(frame + 0xc98) = 0x101d6cae0;  /* 0x100cbdcc8 */
    *(uint64_t *)(frame + 0xc94) = 0x9e5;  /* 0x100cbdcd0 */
    *(uint64_t *)(frame + 0xc88) = 0x101d7acc0;  /* 0x100cbdcdc */
    *(uint64_t *)(frame + 0xc78) = 0x101d6cae0;  /* 0x100cbdce0 */
    *(uint64_t *)(frame + 0xc74) = 0x9e7;  /* 0x100cbdce8 */
    *(uint64_t *)(frame + 0xc68) = 0x101d6cae0;  /* 0x100cbdcec */
    *(uint64_t *)(frame + 0xc64) = 0x9e8;  /* 0x100cbdcf8 */
    *(uint64_t *)(frame + 0xc58) = 0x101d7acd0;  /* 0x100cbdcfc */
    *(uint64_t *)(frame + 0xc48) = 0x101d7ace0;  /* 0x100cbdd08 */
    *(uint64_t *)(frame + 0xc38) = 0x101d6cae0;  /* 0x100cbdd0c */
    *(uint64_t *)(frame + 0xc34) = 0x9eb;  /* 0x100cbdd14 */
    *(uint64_t *)(frame + 0xc28) = 0x101d7acf0;  /* 0x100cbdd28 */
    *(uint64_t *)(frame + 0xc18) = 0x101d7ad00;  /* 0x100cbdd2c */
    *(uint64_t *)(frame + 0xc08) = 0x101d7ad10;  /* 0x100cbdd40 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d7ad20;  /* 0x100cbdd44 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d7ad30;  /* 0x100cbdd50 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d6cae0;  /* 0x100cbdd54 */
    *(uint64_t *)(frame + 0xbd4) = 0x9f1;  /* 0x100cbdd5c */
    *(uint64_t *)(frame + 0xbc8) = 0x101d6cae0;  /* 0x100cbdd60 */
    *(uint64_t *)(frame + 0xbc4) = 0x9f2;  /* 0x100cbdd70 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d7ad40;  /* 0x100cbdd74 */
    *(uint64_t *)(frame + 0xba8) = 0x101d7ad50;  /* 0x100cbdd88 */
    *(uint64_t *)(frame + 0xb98) = 0x101d7ad60;  /* 0x100cbdd8c */
    *(uint64_t *)(frame + 0xb88) = 0x101d7ad70;  /* 0x100cbdda0 */
    *(uint64_t *)(frame + 0xb78) = 0x101d7ad80;  /* 0x100cbdda4 */
    *(uint64_t *)(frame + 0xb68) = 0x101d7ad90;  /* 0x100cbddb0 */
    *(uint64_t *)(frame + 0xb58) = 0x101d6cae0;  /* 0x100cbddb4 */
    *(uint64_t *)(frame + 0xb54) = 0x9f9;  /* 0x100cbddbc */
    *(uint64_t *)(frame + 0xb48) = 0x101d7ada0;  /* 0x100cbddc8 */
    *(uint64_t *)(frame + 0xb38) = 0x101d6cae0;  /* 0x100cbddcc */
    *(uint64_t *)(frame + 0xb34) = 0x9ff;  /* 0x100cbddd4 */
    *(uint64_t *)(frame + 0xb28) = 0x101d7adb0;  /* 0x100cbdde0 */
    *(uint64_t *)(frame + 0xb18) = 0x101d6cae0;  /* 0x100cbdde4 */
    *(uint64_t *)(frame + 0xb14) = 0x9ff;  /* 0x100cbdde8 */
    *(uint64_t *)(frame + 0xb08) = 0x101d6cae0;  /* 0x100cbddec */
    *(uint64_t *)(frame + 0xb04) = 0x9ff;  /* 0x100cbddf0 */
    *(uint64_t *)(frame + 0xaf8) = 0x101d6cae0;  /* 0x100cbddf4 */
    *(uint64_t *)(frame + 0xaf4) = 0x9ff;  /* 0x100cbde00 */
    *(uint64_t *)(frame + 0xae8) = 0x101d7adc0;  /* 0x100cbde04 */
    *(uint64_t *)(frame + 0xad8) = 0x101d7add0;  /* 0x100cbde10 */
    *(uint64_t *)(frame + 0xac8) = 0x101d6cae0;  /* 0x100cbde14 */
    *(uint64_t *)(frame + 0xac4) = 0xa02;  /* 0x100cbde1c */
    *(uint64_t *)(frame + 0xab8) = 0x101d6cae0;  /* 0x100cbde20 */
    *(uint64_t *)(frame + 0xab4) = 0xa6f;  /* 0x100cbde30 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d7ade0;  /* 0x100cbde34 */
    *(uint64_t *)(frame + 0xa98) = 0x101d7adf0;  /* 0x100cbde48 */
    *(uint64_t *)(frame + 0xa88) = 0x101d7ae00;  /* 0x100cbde4c */
    *(uint64_t *)(frame + 0xa78) = 0x101d6cae0;  /* 0x100cbde50 */
    *(uint64_t *)(frame + 0xa74) = 0xa07;  /* 0x100cbde60 */
    *(uint64_t *)(frame + 0xa68) = 0x101d7ae10;  /* 0x100cbde64 */
    *(uint64_t *)(frame + 0xa58) = 0x101d6cae0;  /* 0x100cbde68 */
    *(uint64_t *)(frame + 0xa54) = 0xa09;  /* 0x100cbde78 */
    *(uint64_t *)(frame + 0xa48) = 0x101d7ae20;  /* 0x100cbde7c */
    *(uint64_t *)(frame + 0xa38) = 0x101d6cae0;  /* 0x100cbde80 */
    *(uint64_t *)(frame + 0xa34) = 0xa0c;  /* 0x100cbde88 */
    *(uint64_t *)(frame + 0xa28) = 0x101d6cae0;  /* 0x100cbde8c */
    *(uint64_t *)(frame + 0xa24) = 0xa0c;  /* 0x100cbde90 */
    *(uint64_t *)(frame + 0xa18) = 0x101d7ae30;  /* 0x100cbde9c */
    *(uint64_t *)(frame + 0xa08) = 0x101d7ae40;  /* 0x100cbdea8 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d7ae50;  /* 0x100cbdeb4 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d6cae0;  /* 0x100cbdeb8 */
    *(uint64_t *)(frame + 0x9e4) = 0xa10;  /* 0x100cbdec0 */
    *(uint64_t *)(frame + 0x9d8) = 0x101d6cae0;  /* 0x100cbdec4 */
    *(uint64_t *)(frame + 0x9d4) = 0xa11;  /* 0x100cbdecc */
    *(uint64_t *)(frame + 0x9c8) = 0x101d7ae60;  /* 0x100cbded8 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d7ae70;  /* 0x100cbdee4 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d6cae0;  /* 0x100cbdee8 */
    *(uint64_t *)(frame + 0x9a4) = 0xa14;  /* 0x100cbdef0 */
    *(uint64_t *)(frame + 0x998) = 0x101d7ae80;  /* 0x100cbdefc */
    *(uint64_t *)(frame + 0x988) = 0x101d6cae0;  /* 0x100cbdf00 */
    *(uint64_t *)(frame + 0x984) = 0xa16;  /* 0x100cbdf08 */
    *(uint64_t *)(frame + 0x978) = 0x101d7ae90;  /* 0x100cbdf14 */
    *(uint64_t *)(frame + 0x968) = 0x101d7aea0;  /* 0x100cbdf20 */
    *(uint64_t *)(frame + 0x958) = 0x101d6cae0;  /* 0x100cbdf24 */
    *(uint64_t *)(frame + 0x954) = 0xa19;  /* 0x100cbdf2c */
    *(uint64_t *)(frame + 0x948) = 0x101d7aeb0;  /* 0x100cbdf38 */
    *(uint64_t *)(frame + 0x938) = 0x101d6cae0;  /* 0x100cbdf3c */
    *(uint64_t *)(frame + 0x934) = 0xa1b;  /* 0x100cbdf44 */
    *(uint64_t *)(frame + 0x928) = 0x101d7aec0;  /* 0x100cbdf50 */
    *(uint64_t *)(frame + 0x918) = 0x101d7aed0;  /* 0x100cbdf5c */
    *(uint64_t *)(frame + 0x908) = 0x101d6cae0;  /* 0x100cbdf60 */
    *(uint64_t *)(frame + 0x904) = 0xa23;  /* 0x100cbdf68 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d7aee0;  /* 0x100cbdf74 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d7aef0;  /* 0x100cbdf80 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d6cae0;  /* 0x100cbdf84 */
    *(uint64_t *)(frame + 0x8d4) = 0xa22;  /* 0x100cbdf8c */
    *(uint64_t *)(frame + 0x8c8) = 0x101d7af00;  /* 0x100cbdf98 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d7af10;  /* 0x100cbdfa4 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d7af20;  /* 0x100cbdfb0 */
    *(uint64_t *)(frame + 0x898) = 0x101d6cae0;  /* 0x100cbdfb4 */
    *(uint64_t *)(frame + 0x894) = 0xa2c;  /* 0x100cbdfbc */
    *(uint64_t *)(frame + 0x888) = 0x101d7af30;  /* 0x100cbdfc8 */
    *(uint64_t *)(frame + 0x878) = 0x101d6cae0;  /* 0x100cbdfcc */
    *(uint64_t *)(frame + 0x874) = 0xa2a;  /* 0x100cbdfd4 */
    *(uint64_t *)(frame + 0x868) = 0x101d7af40;  /* 0x100cbdfe0 */
    *(uint64_t *)(frame + 0x858) = 0x101d6cae0;  /* 0x100cbdfe4 */
    *(uint64_t *)(frame + 0x854) = 0xa2a;  /* 0x100cbdfe8 */
    *(uint64_t *)(frame + 0x848) = 0x101d6cae0;  /* 0x100cbdfec */
    *(uint64_t *)(frame + 0x844) = 0xa2c;  /* 0x100cbdff8 */
    *(uint64_t *)(frame + 0x838) = 0x101d7af50;  /* 0x100cbdffc */
    *(uint64_t *)(frame + 0x828) = 0x101d6cae0;  /* 0x100cbe000 */
    *(uint64_t *)(frame + 0x824) = 0xa2e;  /* 0x100cbe010 */
    *(uint64_t *)(frame + 0x818) = 0x101d7af60;  /* 0x100cbe014 */
    *(uint64_t *)(frame + 0x808) = 0x101d6cae0;  /* 0x100cbe018 */
    *(uint64_t *)(frame + 0x804) = 0xa31;  /* 0x100cbe028 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d7af70;  /* 0x100cbe02c */
    *(uint64_t *)(frame + 0x7e8) = 0x101d7af80;  /* 0x100cbe040 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d7af90;  /* 0x100cbe044 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d7afa0;  /* 0x100cbe058 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d7afb0;  /* 0x100cbe05c */
    *(uint64_t *)(frame + 0x7a8) = 0x101d7afc0;  /* 0x100cbe068 */
    *(uint64_t *)(frame + 0x798) = 0x101d6cae0;  /* 0x100cbe06c */
    *(uint64_t *)(frame + 0x794) = 0xa62;  /* 0x100cbe074 */
    *(uint64_t *)(frame + 0x788) = 0x101d6cae0;  /* 0x100cbe078 */
    *(uint64_t *)(frame + 0x784) = 0xa62;  /* 0x100cbe07c */
    *(uint64_t *)(frame + 0x778) = 0x101d7afd0;  /* 0x100cbe088 */
    *(uint64_t *)(frame + 0x768) = 0x101d7afe0;  /* 0x100cbe094 */
    *(uint64_t *)(frame + 0x758) = 0x101d7aff0;  /* 0x100cbe0a0 */
    *(uint64_t *)(frame + 0x748) = 0x101d7b000;  /* 0x100cbe0ac */
    *(uint64_t *)(frame + 0x738) = 0x101d7b010;  /* 0x100cbe0b8 */
    *(uint64_t *)(frame + 0x728) = 0x101d6cae0;  /* 0x100cbe0bc */
    *(uint64_t *)(frame + 0x724) = 0xa62;  /* 0x100cbe0c0 */
    *(uint64_t *)(frame + 0x718) = 0x101d7b020;  /* 0x100cbe0cc */
    *(uint64_t *)(frame + 0x708) = 0x101d6cae0;  /* 0x100cbe0d0 */
    *(uint64_t *)(frame + 0x704) = 0xa44;  /* 0x100cbe0d8 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d7b030;  /* 0x100cbe0e4 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d7b040;  /* 0x100cbe0f0 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d7b050;  /* 0x100cbe0fc */
    *(uint64_t *)(frame + 0x6c8) = 0x101d7b060;  /* 0x100cbe108 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d6cae0;  /* 0x100cbe10c */
    *(uint64_t *)(frame + 0x6b4) = 0xa4b;  /* 0x100cbe114 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d7b070;  /* 0x100cbe120 */
    *(uint64_t *)(frame + 0x698) = 0x101d6cae0;  /* 0x100cbe124 */
    *(uint64_t *)(frame + 0x694) = 0xa4d;  /* 0x100cbe12c */
    *(uint64_t *)(frame + 0x688) = 0x101d7b080;  /* 0x100cbe138 */
    *(uint64_t *)(frame + 0x678) = 0x101d7b090;  /* 0x100cbe144 */
    *(uint64_t *)(frame + 0x668) = 0x101d7b0a0;  /* 0x100cbe150 */
    *(uint64_t *)(frame + 0x658) = 0x101d6cae0;  /* 0x100cbe154 */
    *(uint64_t *)(frame + 0x654) = 0xa62;  /* 0x100cbe160 */
    *(uint64_t *)(frame + 0x648) = 0x101d7b0b0;  /* 0x100cbe164 */
    *(uint64_t *)(frame + 0x638) = 0x101d7b0c0;  /* 0x100cbe170 */
    *(uint64_t *)(frame + 0x628) = 0x101d6cae0;  /* 0x100cbe174 */
    *(uint64_t *)(frame + 0x624) = 0xa61;  /* 0x100cbe17c */
    *(uint64_t *)(frame + 0x618) = 0x101d7b0d0;  /* 0x100cbe188 */
    *(uint64_t *)(frame + 0x608) = 0x101d6cae0;  /* 0x100cbe18c */
    *(uint64_t *)(frame + 0x604) = 0xa61;  /* 0x100cbe190 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d7b0e0;  /* 0x100cbe19c */
    *(uint64_t *)(frame + 0x5e8) = 0x101d6cae0;  /* 0x100cbe1a0 */
    *(uint64_t *)(frame + 0x5e4) = 0xa61;  /* 0x100cbe1a4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d7b0f0;  /* 0x100cbe1b0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d6cae0;  /* 0x100cbe1b4 */
    *(uint64_t *)(frame + 0x5c4) = 0xa61;  /* 0x100cbe1c0 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d7b100;  /* 0x100cbe1c4 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d6cae0;  /* 0x100cbe1c8 */
    *(uint64_t *)(frame + 0x5a4) = 0xa61;  /* 0x100cbe1cc */
    *(uint64_t *)(frame + 0x598) = 0x101d7b110;  /* 0x100cbe1d8 */
    *(uint64_t *)(frame + 0x588) = 0x101d6cae0;  /* 0x100cbe1dc */
    *(uint64_t *)(frame + 0x584) = 0xa61;  /* 0x100cbe1e0 */
    *(uint64_t *)(frame + 0x578) = 0x101d6cae0;  /* 0x100cbe1e4 */
    *(uint64_t *)(frame + 0x574) = 0xa61;  /* 0x100cbe1f0 */
    *(uint64_t *)(frame + 0x568) = 0x101d7b120;  /* 0x100cbe1f4 */
    *(uint64_t *)(frame + 0x558) = 0x101d7b130;  /* 0x100cbe208 */
    *(uint64_t *)(frame + 0x548) = 0x101d7b140;  /* 0x100cbe20c */
    *(uint64_t *)(frame + 0x538) = 0x101d6cae0;  /* 0x100cbe210 */
    *(uint64_t *)(frame + 0x534) = 0xa66;  /* 0x100cbe220 */
    *(uint64_t *)(frame + 0x528) = 0x101d7b150;  /* 0x100cbe224 */
    *(uint64_t *)(frame + 0x518) = 0x101d7b160;  /* 0x100cbe238 */
    *(uint64_t *)(frame + 0x508) = 0x101d7b170;  /* 0x100cbe23c */
    *(uint64_t *)(frame + 0x4f8) = 0x101d7b180;  /* 0x100cbe250 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d7b190;  /* 0x100cbe254 */
    *(uint64_t *)(frame + 0x4d8) = 0x101d7b1a0;  /* 0x100cbe268 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d7b1b0;  /* 0x100cbe26c */
    *(uint64_t *)(frame + 0x4b8) = 0x101d6cae0;  /* 0x100cbe270 */
    *(uint64_t *)(frame + 0x4b4) = 0xa6d;  /* 0x100cbe278 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d6cae0;  /* 0x100cbe27c */
    *(uint64_t *)(frame + 0x4a4) = 0xa6e;  /* 0x100cbe284 */
    *(uint64_t *)(frame + 0x498) = 0x101d6cae0;  /* 0x100cbe288 */
    *(uint64_t *)(frame + 0x494) = 0xa6f;  /* 0x100cbe28c */
    *(uint64_t *)(frame + 0x488) = 0x101d7b1c0;  /* 0x100cbe298 */
    *(uint64_t *)(frame + 0x478) = 0x101d7b1d0;  /* 0x100cbe2a4 */
    *(uint64_t *)(frame + 0x468) = 0x101d6cae0;  /* 0x100cbe2a8 */
    *(uint64_t *)(frame + 0x464) = 0xa72;  /* 0x100cbe2b0 */
    *(uint64_t *)(frame + 0x458) = 0x101d6cae0;  /* 0x100cbe2b4 */
    *(uint64_t *)(frame + 0x454) = 0xa73;  /* 0x100cbe2bc */
    *(uint64_t *)(frame + 0x448) = 0x101d7b1e0;  /* 0x100cbe2c8 */
    *(uint64_t *)(frame + 0x438) = 0x101d7b1f0;  /* 0x100cbe2d4 */
    *(uint64_t *)(frame + 0x428) = 0x101d7b200;  /* 0x100cbe2e0 */
    *(uint64_t *)(frame + 0x418) = 0x101d7b210;  /* 0x100cbe2ec */
    *(uint64_t *)(frame + 0x408) = 0x101d7b220;  /* 0x100cbe2f8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d7b230;  /* 0x100cbe304 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d7b240;  /* 0x100cbe310 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d7b250;  /* 0x100cbe31c */
    *(uint64_t *)(frame + 0x3c8) = 0x101d7b260;  /* 0x100cbe328 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d7b270;  /* 0x100cbe334 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d7b280;  /* 0x100cbe340 */
    *(uint64_t *)(frame + 0x398) = 0x101d7b290;  /* 0x100cbe34c */
    *(uint64_t *)(frame + 0x388) = 0x101d7b2a0;  /* 0x100cbe358 */
    *(uint64_t *)(frame + 0x378) = 0x101d7b2b0;  /* 0x100cbe364 */
    *(uint64_t *)(frame + 0x368) = 0x101d7b2c0;  /* 0x100cbe370 */
    *(uint64_t *)(frame + 0x358) = 0x101d7b2d0;  /* 0x100cbe37c */
    *(uint64_t *)(frame + 0x348) = 0x101d6cae0;  /* 0x100cbe380 */
    *(uint64_t *)(frame + 0x344) = 0xa84;  /* 0x100cbe388 */
    *(uint64_t *)(frame + 0x338) = 0x101d7b2e0;  /* 0x100cbe394 */
    *(uint64_t *)(frame + 0x328) = 0x101d7b2f0;  /* 0x100cbe3a0 */
    *(uint64_t *)(frame + 0x318) = 0x101d7b300;  /* 0x100cbe3ac */
    *(uint64_t *)(frame + 0x308) = 0x101d6cae0;  /* 0x100cbe3b0 */
    *(uint64_t *)(frame + 0x304) = 0xa89;  /* 0x100cbe3b8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d7b310;  /* 0x100cbe3c4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d7b320;  /* 0x100cbe3d0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d6cae0;  /* 0x100cbe3d4 */
    *(uint64_t *)(frame + 0x2d4) = 0xa8c;  /* 0x100cbe3dc */
    *(uint64_t *)(frame + 0x2c8) = 0x101d6cae0;  /* 0x100cbe3e0 */
    *(uint64_t *)(frame + 0x2c4) = 0xa8d;  /* 0x100cbe3e8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d7b330;  /* 0x100cbe3f4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d7b340;  /* 0x100cbe400 */
    *(uint64_t *)(frame + 0x298) = 0x101d7b350;  /* 0x100cbe40c */
    *(uint64_t *)(frame + 0x288) = 0x101d7b360;  /* 0x100cbe418 */
    *(uint64_t *)(frame + 0x278) = 0x101d7b370;  /* 0x100cbe424 */
    *(uint64_t *)(frame + 0x268) = 0x101d7b380;  /* 0x100cbe430 */
    *(uint64_t *)(frame + 0x258) = 0x101d7b390;  /* 0x100cbe43c */
    *(uint64_t *)(frame + 0x248) = 0x101d7b3a0;  /* 0x100cbe448 */
    *(uint64_t *)(frame + 0x238) = 0x101d7b3b0;  /* 0x100cbe454 */
    *(uint64_t *)(frame + 0x228) = 0x101d7b3c0;  /* 0x100cbe460 */
    *(uint64_t *)(frame + 0x218) = 0x101d7b3d0;  /* 0x100cbe46c */
    *(uint64_t *)(frame + 0x208) = 0x101d7b3e0;  /* 0x100cbe478 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d7b3f0;  /* 0x100cbe484 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d7b400;  /* 0x100cbe490 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d7b410;  /* 0x100cbe49c */
    *(uint64_t *)(frame + 0x1c8) = 0x101d7b420;  /* 0x100cbe4a8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d6cae0;  /* 0x100cbe4ac */
    *(uint64_t *)(frame + 0x1b4) = 0xa9e;  /* 0x100cbe4b4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d7b430;  /* 0x100cbe4c0 */
    *(uint64_t *)(frame + 0x198) = 0x101d7b440;  /* 0x100cbe4cc */
    *(uint64_t *)(frame + 0x188) = 0x101d7b450;  /* 0x100cbe4d8 */
    *(uint64_t *)(frame + 0x178) = 0x101d6cae0;  /* 0x100cbe4dc */
    *(uint64_t *)(frame + 0x174) = 0xaa3;  /* 0x100cbe4e4 */
    *(uint64_t *)(frame + 0x168) = 0x101d7b460;  /* 0x100cbe4f0 */
    *(uint64_t *)(frame + 0x158) = 0x101d7b470;  /* 0x100cbe4fc */
    *(uint64_t *)(frame + 0x148) = 0x101d6cae0;  /* 0x100cbe500 */
    *(uint64_t *)(frame + 0x144) = 0xaa7;  /* 0x100cbe508 */
    *(uint64_t *)(frame + 0x138) = 0x101d6cae0;  /* 0x100cbe50c */
    *(uint64_t *)(frame + 0x134) = 0xaa8;  /* 0x100cbe510 */
    *(uint64_t *)(frame + 0x128) = 0x101d6cae0;  /* 0x100cbe514 */
    *(uint64_t *)(frame + 0x124) = 0xaa9;  /* 0x100cbe51c */
    if ((x26 == 0x0 ) goto L_100cbfaf8;  /* 0x100cbe524 */
    goto L_100cbe528;  /* 0x100cbe524 */
    uint64_t t_e548 = sub_100ce6ef0(x26, a4, a2, a3, a4, a5);  /* 0x100cbe548 */
    *(uint64_t *)(frame + 0xd64) = (t_e548 != 0x0 ? 1 : 0);  /* 0x100cbe558 */
    if ((t_e548 != 0x0 ) goto L_100cbe56c;  /* 0x100cbe568 */
    goto L_100cbf0a4;  /* 0x100cbe568 */
    *(uint64_t *)(frame + 0xd54) = ((*(int8_t *)(a1 + 0x38)) == 0x0 ? 1 : 0);  /* 0x100cbe578 */
    if (((*(int8_t *)(a1 + 0x38)) == 0x0 ) goto L_100cbe598;  /* 0x100cbe588 */
    goto L_100cbe58c;  /* 0x100cbe588 */
    goto L_100cbe5e4;  /* 0x100cbe594 */
L_100cbe598:;
    /* 0x100cbe59c: fmul s3, s0, s1 */
    /* 0x100cbe5a4: fmul s3, s3, s2 */
    /* 0x100cbe5ac: fmov s4, w8 */
    /* 0x100cbe5b0: fcmp s3, s4 */
    *(uint64_t *)(frame + 0xd34) = ((*(int8_t *)(a1 + 0x38)) > 0x0 ? 1 : 0);  /* 0x100cbe5b8 */
    if (((*(int8_t *)(a1 + 0x38)) > 0x0 ) goto L_100cbe5e0;  /* 0x100cbe5c8 */
    goto L_100cbe5cc;  /* 0x100cbe5c8 */
    goto L_100cbe5e4;  /* 0x100cbe5dc */
L_100cbe5e0:;
L_100cbe5e4:;
    /* ldr s3, [x26 + 0xa0] (untracked base) */
    /* 0x100cbe5f8: fmul s9, s3, s0 */
    /* 0x100cbe5fc: fmul s0, s2, s1 */
    /* 0x100cbe600: fmul s2, s9, s0 */
    /* 0x100cbe604: scvtf s1, w20 */
    *(uint64_t *)(frame + 0xc0) = x0;  /* 0x100cbe608 */
    *(uint64_t *)(frame + 0xc8) = x0;  /* 0x100cbe608 */
    /* 0x100cbe60c: fmul s0, s2, s1 */
    /* 0x100cbe610: scvtf s1, w27 */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100cbe614 */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100cbe614 */
    /* 0x100cbe618: fmul s8, s2, s1 */
    *(uint64_t *)(frame + 0x104) = t_e548;  /* 0x100cbe630 */
    /* 0x100cbe638: fmov s1, s8 */
    uint64_t t_e63c = sub_100ce7598(x26, t_e548, sp + x0, sp + x0, sp + x0, sp + x0);  /* 0x100cbe63c */
    /* ldr x8, [x26 + 0x8] (untracked base) */
    /* ldpsw x9, [x26 + 0x24] (untracked base) */
    uint64_t v9_e67c = ((*(uint16_t *)((x0 + x0) + 0x22)) > t_e548 ? (x0 + 0xaa8) + (t_e548 << x0) : (x0 + 0xaa8) + (*(uint16_t *)((x0 + x0) + 0x22)) << x0 - x0);  /* 0x100cbe67c */
    uint64_t v8_e688 = (*(uint8_t *)((x0 + 0xaa8) + (*(uint16_t *)((x0 + x0) + 0x22)) << x0 - x0 csinc (x0 + 0xaa8) + (t_e548 << x0))) | (*(uint8_t *)(v9_e67c));  /* 0x100cbe688 */
    *(uint64_t *)(frame + 0xd14) = (a6 == x0 ? 1 : 0);  /* 0x100cbe694 */
    if ((a6 == x0 ) goto L_100cbe6d8;  /* 0x100cbe6a4 */
    goto L_100cbe6a8;  /* 0x100cbe6a4 */
    *(uint64_t *)(frame + 0xd04) = (a5 == x0 ? 1 : 0);  /* 0x100cbe6b0 */
    if ((a5 == x0 ) goto L_100cbe6c4;  /* 0x100cbe6c0 */
    goto L_100cbfb00;  /* 0x100cbe6c0 */
    /* 0x100cbe6c8: scvtf s0, w8 */
    /* 0x100cbe6cc: fmul s0, s9, s0 */
    *(uint64_t *)(a6) = x0;  /* 0x100cbe6d0 */
    goto L_100cbf0a4;  /* 0x100cbe6d4 */
L_100cbe6d8:;
    *(uint64_t *)(a5) = (*(uint32_t *)(a5)) & x0 | a4;  /* 0x100cbe6ec */
    /* 0x100cbe6f4: scvtf s0, w8 */
    /* 0x100cbe6f8: fmul s0, s9, s0 */
    *(uint64_t *)(a5 + 0x4) = x0;  /* 0x100cbe6fc */
    /* 0x100cbe714: ccmp w9, w8, #4, ne */
    *(uint64_t *)(frame + 0xce4) = (a5 != x0 ? 1 : 0);  /* 0x100cbe71c */
    if ((a5 != x0 ) goto L_100cbe730;  /* 0x100cbe72c */
    goto L_100cbf0a4;  /* 0x100cbe72c */
    uint64_t v8_e760 = (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 & (*(uint8_t *)(a1 + 0x39)) csinc 0;  /* 0x100cbe760 */
    uint64_t v9_e764 = (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 | (*(uint8_t *)(a1 + 0x39)) csinc 0;  /* 0x100cbe764 */
    *(uint64_t *)(frame + 0x60) = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c));  /* 0x100cbe76c */
    *(uint64_t *)(frame + 0x68) = v8_e760 + v9_e764;  /* 0x100cbe76c */
    uint64_t t_e788 = sub_100c9f8a4(a5, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (v8_e760 + v9_e764) - x0, x0, sp + x0, sp + x0);  /* 0x100cbe788 */
    *(uint64_t *)(frame + 0xcd4) = (t_e788 == x0 ? 1 : 0);  /* 0x100cbe794 */
    *(uint64_t *)(frame + 0x114) = (v8_e760 + v9_e764) - x0;  /* 0x100cbe7a0 */
    if ((t_e788 == x0 ) goto L_100cbfb04;  /* 0x100cbe7a8 */
    goto L_100cbe7ac;  /* 0x100cbe7a8 */
    *(uint64_t *)(frame + 0x7c) = t_e788;  /* 0x100cbe7b4 */
    uint64_t t_e7bc = sub_100ca0f48(a5, t_e788, (v8_e760 + v9_e764) - x0, x0, sp + x0, sp + x0);  /* 0x100cbe7bc */
    *(uint64_t *)(frame + 0x70) = t_e7bc;  /* 0x100cbe7c0 */
    /* 0x100cbe7e0: fmov s1, s8 */
    uint64_t t_e7e4 = sub_100ce7598(x26, t_e548, sp + x0, sp + x0, sp + x0, sp + x0);  /* 0x100cbe7e4 */
    uint64_t v8_e7ec = (v8_e760 + v9_e764) - x0 & ~ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbe7ec */
    uint64_t v9_e7f0 = (v8_e760 + v9_e764) - x0 | ~ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbe7f0 */
    uint64_t v9_e7fc = (v8_e760 + v9_e764) - x0 & (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbe7fc */
    uint64_t v10_e800 = (v8_e760 + v9_e764) - x0 | (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbe800 */
    *(uint64_t *)(frame + 0xcc4) = ((*(uint32_t *)(a5 + 0x84)) < (v10_e800 madd v9_e7fc) ? 1 : 0);  /* 0x100cbe814 */
    if (((*(uint32_t *)(a5 + 0x84)) < (v10_e800 madd v9_e7fc) ) goto L_100cbe830;  /* 0x100cbe824 */
    goto L_100cbe828;  /* 0x100cbe824 */
    goto L_100cbe8b8;  /* 0x100cbe82c */
L_100cbe830:;
    *(uint64_t *)(frame + 0xca4) = ((*(uint32_t *)(a5 + 0x84)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe838 */
    if (((*(uint32_t *)(a5 + 0x84)) == (*(uint32_t *)(frame + 0xf0)) ) goto L_100cbe85c;  /* 0x100cbe848 */
    goto L_100cbe84c;  /* 0x100cbe848 */
    goto L_100cbe860;  /* 0x100cbe858 */
L_100cbe85c:;
L_100cbe860:;
    *(uint64_t *)(frame + 0x118) = ((*(uint32_t *)(frame + 0xf0)) > (v10_e800 madd v9_e7fc) ? *(uint32_t *)(frame + 0xf0) : v10_e800 madd v9_e7fc);  /* 0x100cbe868 */
    uint64_t t_e870 = sub_100d7dc8c(((*(uint32_t *)(frame + 0xf0)) > (v10_e800 madd v9_e7fc) ? *(uint32_t *)(frame + 0xf0) : v10_e800 madd v9_e7fc), t_e548, sp + x0, sp + x0, sp + x0, sp + x0);  /* 0x100cbe870 */
    *(uint64_t *)(frame + 0xc84) = ((*(uint64_t *)(a5 + 0x88)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe884 */
    if (((*(uint64_t *)(a5 + 0x88)) == (*(uint32_t *)(frame + 0xf0)) ) goto L_100cbe8ac;  /* 0x100cbe894 */
    goto L_100cbe898;  /* 0x100cbe894 */
    uint64_t t_e8a0 = (uint64_t)_memcpy(t_e870, *(uint64_t *)(a5 + 0x88), *(int32_t *)(a5 + 0x80));  /* 0x100cbe8a0 */
    uint64_t t_e8a8 = sub_100d7dea4(*(uint64_t *)(a5 + 0x88), *(uint64_t *)(a5 + 0x88), *(int32_t *)(a5 + 0x80), sp + x0, sp + x0, sp + x0);  /* 0x100cbe8a8 */
    *(uint64_t *)(a5 + 0x84) = ((*(uint32_t *)(frame + 0xf0)) > (v10_e800 madd v9_e7fc) ? *(uint32_t *)(frame + 0xf0) : v10_e800 madd v9_e7fc);  /* 0x100cbe8b4 */
L_100cbe8b8:;
    *(uint64_t *)(a5 + 0x80) = v10_e800 madd v9_e7fc;  /* 0x100cbe8b8 */
    _bzero(t_e870, v10_e800 madd v9_e7fc);  /* 0x100cbe8c8 */
    uint64_t t_e8dc = sub_100cea2ec(x26, t_e548, sp + (*(uint32_t *)(frame + 0xf0)), sp + x0, sp + x0, sp + x0);  /* 0x100cbe8dc */
    /* 0x100cbe8f8: fmov s1, s8 */
    uint64_t t_e904 = sub_100ce7598(x26, t_e548, sp + (*(uint32_t *)(frame + 0xf0)), sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint32_t *)(frame + 0xf0));  /* 0x100cbe904 */
    uint64_t v9_e914 = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 != (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe914 */
    uint64_t v8_e91c = ((*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) != (*(uint32_t *)(frame + 0xf0)) ? 1 : 0) & ~ (v9_e914 ^ ((*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) != (*(uint32_t *)(frame + 0xf0)) ? 1 : 0));  /* 0x100cbe91c */
    *(uint64_t *)(frame + 0xc54) = v8_e91c;  /* 0x100cbe920 */
    goto *(dispatch_101d7acd0[v8_e91c]);  /* table 101d7acd0, 64 entries; first: 0x100cbee04, 0x100cbe934, 0x100cbee04, 0x100cbe974, 0x100cbe9b4, 0x100cbe9e0 ... */  /* 0x100cbe930 */
    *(uint64_t *)(frame + 0x90) = *(uint64_t *)(frame + 0xd80);  /* 0x100cbe938 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(frame + 0xd8c);  /* 0x100cbe940 */
    *(uint64_t *)(frame + 0x5c) = *(uint32_t *)(frame + 0xd88);  /* 0x100cbe948 */
    /* 0x100cbe950: fcmp s0, s8 */
    /* 0x100cbe954: fcsel s0, s8, s0, gt */
    *(uint64_t *)(frame + 0xc44) = (t_e8dc > (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe960 */
    if ((t_e8dc > (*(uint32_t *)(frame + 0xf0)) ) goto L_100cbe974;  /* 0x100cbe970 */
    goto L_100cbee04;  /* 0x100cbe970 */
    *(uint64_t *)(frame + 0xc24) = ((t_e8dc - (*(uint32_t *)(frame + 0xf0))) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe998 */
    *(uint64_t *)(frame + 0x68) = t_e8dc - (*(uint32_t *)(frame + 0xf0));  /* 0x100cbe9a4 */
    if (((t_e8dc - (*(uint32_t *)(frame + 0xf0))) == (*(uint32_t *)(frame + 0xf0)) ) goto L_100cbe9e0;  /* 0x100cbe9b0 */
    goto L_100cbe9b4;  /* 0x100cbe9b0 */
    *(uint64_t *)(frame + 0xc24) = ((t_e8dc - (*(uint32_t *)(frame + 0xf0))) - (*(uint32_t *)(frame + 0xf0)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe9c8 */
    uint64_t v11_e9d0 = dispatch_table_101d7acf0[((t_e8dc - (*(uint32_t *)(frame + 0xf0))) - (*(uint32_t *)(frame + 0xf0)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0)];  /* 0x100cbe9d0 */
    goto *(v11_e9d0);  /* unresolved indirect jump */  /* 0x100cbe9dc */
    uint64_t v9_e9e4 = (((*(uint64_t *)(frame + 0xd80)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0) cinc (*(uint32_t *)(frame + 0xf0)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0);  /* 0x100cbe9e4 */
    *(uint64_t *)(frame + 0xc14) = v9_e9e4;  /* 0x100cbe9e8 */
    goto *(dispatch_101d7ad00[v9_e9e4]);  /* table 101d7ad00, 64 entries; first: 0x100cbe9fc, 0x100cbee04, 0x100cbea5c, 0x100cbee04, 0x100cbea9c, 0x100cbea78 ... */  /* 0x100cbe9f8 */
    /* 0x100cbea04: fdiv s0, s1, s0 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(frame + 0xd88);  /* 0x100cbea0c */
    /* 0x100cbea10: fmul s9, s0, s0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(frame + 0xd80)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0) cinc (*(uint32_t *)(frame + 0xf0));  /* 0x100cbea18 */
    uint64_t v0_ea1c = ((*(uint64_t *)(frame + 0xd80)) == (*(uint32_t *)(frame + 0xf0)) ? 1 : 0) cinc (*(uint32_t *)(frame + 0xf0)) ubfiz 0x3eb33333;  /* 0x100cbea1c */
    uint64_t t_ea20 = sub_100d7dc8c(v0_ea1c, t_e548, sp + (*(uint32_t *)(frame + 0xf0)), sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint32_t *)(frame + 0xf0));  /* 0x100cbea20 */
    *(uint64_t *)(frame + 0x108) = 0;  /* 0x100cbea30 */
    *(uint64_t *)(frame + 0xc04) = (t_ea20 == 0x3eb33333 ? 1 : 0);  /* 0x100cbea40 */
    if ((t_ea20 == 0x3eb33333 ) goto L_100cbee04;  /* 0x100cbea58 */
    goto L_100cbea5c;  /* 0x100cbea58 */
    *(uint64_t *)(frame + 0xbf4) = 0x3eb33333;  /* 0x100cbea60 */
    goto *(dispatch_101d7ad20[0x3eb33333]);  /* table 101d7ad20, 64 entries; first: 0x100cbea9c, 0x100cbea78, 0x100cbea9c, 0x100cbfae8, 0x100cbec60, 0x100cbeae4 ... */  /* 0x100cbea74 */
    uint64_t t_ea7c = sub_100d7dc8c(0x3eb33333 sbfiz 0x3eb33333, t_e548, sp + (*(uint32_t *)(frame + 0xf0)), sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint32_t *)(frame + 0xf0));  /* 0x100cbea7c */
    *(uint64_t *)(frame + 0xbe4) = (t_ea7c == 0x3eb33333 ? 1 : 0);  /* 0x100cbea88 */
    if ((t_ea7c == 0x3eb33333 ) goto L_100cbfae8;  /* 0x100cbea98 */
    goto L_100cbea9c;  /* 0x100cbea98 */
    *(uint64_t *)(frame + 0xda8) = 0;  /* 0x100cbeaa0 */
    /* 0x100cbeaa8: movi d0, #0000000000000000 */
    *(uint64_t *)(frame + 0xbb4) = ((*(uint8_t *)(0x3eb33333 + 0xc)) < 0x3eb33333 ? 1 : 0);  /* 0x100cbeac4 */
    /* 0x100cbead0: movi d1, #0000000000000000 */
    *(uint64_t *)(frame + 0x118) = t_ea7c;  /* 0x100cbead8 */
    if (((*(uint8_t *)(0x3eb33333 + 0xc)) < 0x3eb33333 ) goto L_100cbeae4;  /* 0x100cbeae0 */
    goto L_100cbec60;  /* 0x100cbeae0 */
    *(uint64_t *)(frame + 0xb84) = ((*(uint8_t *)(0x3eb33333 + 0xc)) < 0x3eb33333 ? 1 : 0);  /* 0x100cbeaf0 */
    if (((*(uint8_t *)(0x3eb33333 + 0xc)) < 0x3eb33333 ) goto L_100cbeb6c;  /* 0x100cbeb00 */
    goto L_100cbeb04;  /* 0x100cbeb00 */
    /* 0x100cbeb10: scvtf s0, w8 */
    /* 0x100cbeb18: scvtf s1, w8 */
    *(uint64_t *)(frame + 0xda8) = 0x3eb33333;  /* 0x100cbeb2c */
    *(uint64_t *)(frame + 0xb24) = (t_ea7c == 0x3eb33333 ? 1 : 0);  /* 0x100cbeb30 */
    if ((t_ea7c == 0x3eb33333 ) goto L_100cbec9c;  /* 0x100cbeb40 */
    goto L_100cbeb44;  /* 0x100cbeb40 */
    *(uint64_t *)(t_ea7c + 0) = 0x3eb33333;  /* 0x100cbeb48 */
    *(uint64_t *)((t_ea7c + 0) + 0x8) = 0x3eb33333;  /* 0x100cbeb48 */
    *(uint64_t *)(frame + 0xae4) = (t_ea20 == 0x3eb33333 ? 1 : 0);  /* 0x100cbeb54 */
    if ((t_ea20 == 0x3eb33333 ) goto L_100cbed50;  /* 0x100cbeb68 */
    goto L_100cbecbc;  /* 0x100cbeb68 */
    *(uint64_t *)(frame + 0xb74) = ((dispatch_table_101d7adc0[(t_ea20 == 0x3eb33333 ? 1 : 0)]) == 0x3eb33333 ? 1 : 0);  /* 0x100cbeb74 */
    if (((dispatch_table_101d7adc0[(t_ea20 == 0x3eb33333 ? 1 : 0)]) == 0x3eb33333 ) goto L_100cbeb88;  /* 0x100cbeb84 */
    goto L_100cbec9c;  /* 0x100cbeb84 */
    *(uint64_t *)(frame + 0xb64) = 0x3eb33333 >> 0x3eb33333;  /* 0x100cbeb98 */
    goto *(dispatch_101d7ad90[0x3eb33333 >> 0x3eb33333]);  /* table 101d7ad90, 64 entries; first: 0x100cbebac, 0x100cbebe8, 0x100cbec34, 0x100cbec9c, 0x100cbeb44, 0x100cbec9c ... */  /* 0x100cbeba8 */
    /* 0x100cbebbc: scvtf s0, w11 */
    /* 0x100cbebc4: scvtf s1, w11 */
    *(uint64_t *)(frame + 0xda8) = 0x7d666666;  /* 0x100cbebcc */
    *(uint64_t *)(frame + 0xb44) = (t_ea7c == 0x3eb33333 ? 1 : 0);  /* 0x100cbebd0 */
    *(uint64_t *)(frame + 0x108) = 0x3eb33333;  /* 0x100cbebdc */
    if ((t_ea7c == 0x3eb33333 ) goto L_100cbec9c;  /* 0x100cbebe4 */
    goto L_100cbec34;  /* 0x100cbebe4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0) + 0x7d666666) = 0x0;  /* 0x100cbebf4 */
    /* 0x100cbec08: scvtf s0, w11 */
    /* 0x100cbec10: scvtf s1, w11 */
    *(uint64_t *)(frame + 0xda8) = 0x7d666666;  /* 0x100cbec18 */
    *(uint64_t *)(frame + 0xb44) = (t_ea7c == 0x3eb33333 ? 1 : 0);  /* 0x100cbec1c */
    *(uint64_t *)(frame + 0x108) = 0x3eb33333;  /* 0x100cbec28 */
    if ((t_ea7c == 0x3eb33333 ) goto L_100cbec9c;  /* 0x100cbec30 */
    goto L_100cbec34;  /* 0x100cbec30 */
    *(uint64_t *)(t_ea7c + 0x3eb33333) = 0x3eb33333;  /* 0x100cbec38 */
    *(uint64_t *)((t_ea7c + 0x3eb33333) + 0x8) = 0x3eb33333;  /* 0x100cbec38 */
    *(uint64_t *)(frame + 0xae4) = ((t_ea20 - 0x3eb33333) == 0x3eb33333 ? 1 : 0);  /* 0x100cbec44 */
    *(uint64_t *)(frame + 0x108) = 0x3eb33333;  /* 0x100cbec54 */
    if (((t_ea20 - 0x3eb33333) == 0x3eb33333 ) goto L_100cbed50;  /* 0x100cbec5c */
    goto L_100cbecbc;  /* 0x100cbec5c */
    *(uint64_t *)(frame + 0xba4) = 0x0;  /* 0x100cbec6c */
    goto L_100cbec80;  /* dispatch[0] */  /* 0x100cbec7c */
    *(uint64_t *)(frame + 0xb94) = 0x1;  /* 0x100cbec88 */
    goto L_100cbed8c;  /* dispatch[1] */  /* 0x100cbec98 */
    *(uint64_t *)(frame + 0xae4) = ((t_ea20 - 0x3eb33333) - 0x3eb33333 == 0x3eb33333 ? 1 : 0);  /* 0x100cbeca4 */
    if (((t_ea20 - 0x3eb33333) - 0x3eb33333 == 0x3eb33333 ) goto L_100cbed50;  /* 0x100cbecb8 */
    goto L_100cbecbc;  /* 0x100cbecb8 */
    *(uint64_t *)(frame + 0xbb4) = ((*(uint8_t *)(0x7d666666 + 0xc)) < 0x3eb33333 ? 1 : 0);  /* 0x100cbecd4 */
    if (((*(uint8_t *)(0x7d666666 + 0xc)) < 0x3eb33333 ) goto L_100cbeae4;  /* 0x100cbece4 */
    goto L_100cbec60;  /* 0x100cbece4 */
    /* 0x100cbecec: scvtf s2, w8 */
    /* 0x100cbecf4: scvtf s3, w8 */
    /* 0x100cbecfc: scvtf s4, w8 */
    /* 0x100cbed04: scvtf s5, w8 */
    /* 0x100cbed14: fmov s6, s9 */
    uint64_t t_ed18 = sub_100ceb62c(t_ea7c, frame + 0x3eb33333, 0x3eb33333, sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint32_t *)(frame + 0xf0));  /* 0x100cbed18 */
    /* 0x100cbed24: scvtf s0, w8 */
    /* 0x100cbed2c: scvtf s1, w8 */
    *(uint64_t *)(frame + 0xae4) = ((t_ea20 - 0x3eb33333) - 0x3eb33333 - 0x3eb33333 == 0x3eb33333 ? 1 : 0);  /* 0x100cbed38 */
    if (((t_ea20 - 0x3eb33333) - 0x3eb33333 - 0x3eb33333 == 0x3eb33333 ) goto L_100cbed50;  /* 0x100cbed4c */
    goto L_100cbecbc;  /* 0x100cbed4c */
    *(uint64_t *)((t_ea20 - 0x3eb33333) - 0x3eb33333 - 0x3eb33333 - 0x3eb33333 + 0xbc199999) = 0x3eb33333;  /* 0x100cbed60 */
    *(uint64_t *)(frame + 0xad4) = (*(uint64_t *)(frame + 0x98)) & 0x3eb33333;  /* 0x100cbed6c */
    goto *(dispatch_101d7add0[(*(uint64_t *)(frame + 0x98)) & 0x3eb33333]);  /* table 101d7add0, 64 entries; first: 0x100cbf9f0, 0x100cbea5c, 0x100cbfa18, 0x100cbee04, 0x100cbfa18, 0x100cbfa40 ... */  /* 0x100cbed88 */
    /* 0x100cbed90: scvtf s2, w8 */
    /* 0x100cbed98: scvtf s3, w8 */
    /* 0x100cbeda0: scvtf s4, w8 */
    /* 0x100cbeda8: scvtf s5, w8 */
    /* 0x100cbedb0: scvtf s6, w8 */
    /* 0x100cbedb8: scvtf s7, w8 */
    *(uint64_t *)(frame + 0x0) = 0x3eb33333;  /* 0x100cbedc0 */
    uint64_t t_edcc = sub_100ceb860(t_ea7c, frame + 0x3eb33333, 0x3eb33333, sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint32_t *)(frame + 0xf0));  /* 0x100cbedcc */
    /* 0x100cbedd8: scvtf s0, w8 */
    /* 0x100cbede0: scvtf s1, w8 */
    *(uint64_t *)(frame + 0xae4) = ((t_ea20 - 0x3eb33333) - 0x3eb33333 - 0x3eb33333 - 0x3eb33333 == 0x3eb33333 ? 1 : 0);  /* 0x100cbedec */
    if (((t_ea20 - 0x3eb33333) - 0x3eb33333 - 0x3eb33333 - 0x3eb33333 == 0x3eb33333 ) goto L_100cbed50;  /* 0x100cbee00 */
    goto L_100cbecbc;  /* 0x100cbee00 */
L_100cbee04:;
    uint64_t t_ee08 = sub_100d7dea4(*(uint64_t *)(frame + 0xd80), frame + 0x3eb33333, 0x3eb33333, sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint32_t *)(frame + 0xf0));  /* 0x100cbee08 */
    *(uint64_t *)(frame + 0x484) = ((*(uint32_t *)(a1 + 0x70)) > 0x3eb33333 ? 1 : 0);  /* 0x100cbee14 */
    if (((*(uint32_t *)(a1 + 0x70)) > 0x3eb33333 ) goto L_100cbeed0;  /* 0x100cbee24 */
    goto L_100cbee28;  /* 0x100cbee24 */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint8_t *)(a1 + 0x39)) csinc 0 > 0x3eb33333 ? 1 : 0);  /* 0x100cbee30 */
    if (((*(uint8_t *)(a1 + 0x39)) csinc 0 > 0x3eb33333 ) goto L_100cbef14;  /* 0x100cbee44 */
    goto L_100cbee48;  /* 0x100cbee44 */
    /* 0x100cbee50: scvtf s0, w9 */
    /* 0x100cbee58: fadd s1, s1, s1 */
    /* 0x100cbee5c: fdiv s0, s0, s1 */
    /* 0x100cbee64: scvtf s1, w8 */
    /* 0x100cbee68: fadd s2, s2, s2 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x20)) < (*(uint32_t *)(frame + 0xd0)) ? 1 : 0);  /* 0x100cbee80 */
    uint64_t v9_ee88 = dispatch_table_101d7b460[((*(uint32_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x20)) < (*(uint32_t *)(frame + 0xd0)) ? 1 : 0)];  /* 0x100cbee88 */
    /* 0x100cbee8c: fdiv s1, s1, s2 */
    goto *(v9_ee88);  /* unresolved indirect jump */  /* 0x100cbee98 */
    /* 0x100cbeea8: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x20)) != (*(uint32_t *)(frame + 0xd0)) ? 1 : 0);  /* 0x100cbeeb0 */
    uint64_t v8_eeb8 = dispatch_table_101d7b470[((*(uint32_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x20)) != (*(uint32_t *)(frame + 0xd0)) ? 1 : 0)];  /* 0x100cbeeb8 */
    goto *(v8_eeb8);  /* unresolved indirect jump */  /* 0x100cbeec4 */
    /* 0x100cbeec8: fmov s2, #1.00000000 */
    goto L_100cbef98;  /* 0x100cbeecc */
L_100cbeed0:;
    *(uint64_t *)(frame + 0xda8) = 0;  /* 0x100cbeed0 */
    uint64_t v8_eedc = ((*(uint32_t *)(frame + 0x64)) > (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x28))) + 0x3c)) ? 1 : 0);  /* 0x100cbeedc */
    *(uint64_t *)(frame + 0x474) = v8_eedc;  /* 0x100cbeee0 */
    goto *(dispatch_101d7b1d0[v8_eedc]);  /* table 101d7b1d0, 64 entries; first: 0x100cbeef8, 0x100cbf0f4, 0x100cbf14c, 0x100cbf21c, 0x100cbf168, 0x100cbf2d0 ... */  /* 0x100cbeef4 */
    uint64_t v8_eefc = ((*(uint8_t *)(a1 + 0x39)) csinc 0 > (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x28))) + 0x3c)) ? 1 : 0);  /* 0x100cbeefc */
    *(uint64_t *)(frame + 0x2f4) = v8_eefc;  /* 0x100cbef00 */
    goto *(dispatch_101d7b310[v8_eefc]);  /* table 101d7b310, 64 entries; first: 0x100cbee48, 0x100cbef14, 0x100cbef38, 0x100cbf534, 0x100cbf598, 0x100cbf65c ... */  /* 0x100cbef10 */
    *(uint64_t *)(frame + 0xda8) = 0;  /* 0x100cbef14 */
    uint64_t v8_ef20 = ((*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) > (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x28))) + 0x3c)) ? 1 : 0);  /* 0x100cbef20 */
    *(uint64_t *)(frame + 0x2e4) = v8_ef20;  /* 0x100cbef24 */
    goto *(dispatch_101d7b320[v8_ef20]);  /* table 101d7b320, 64 entries; first: 0x100cbef38, 0x100cbf534, 0x100cbf598, 0x100cbf65c, 0x100cbf5b4, 0x100cbf730 ... */  /* 0x100cbef34 */
    uint64_t v9_ef3c = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x28))) + 0x3c)) - (*(uint32_t *)(a1 + 0x70));  /* 0x100cbef3c */
    /* 0x100cbef40: scvtf s0, w9 */
    /* 0x100cbef48: fadd s1, s1, s1 */
    /* 0x100cbef4c: fdiv s0, s0, s1 */
    uint64_t v8_ef50 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x28))) + 0x3c)) - (*(uint8_t *)(a1 + 0x39)) csinc 0;  /* 0x100cbef50 */
    /* 0x100cbef54: scvtf s1, w8 */
    /* 0x100cbef58: fadd s2, s2, s2 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x20)) < (*(uint32_t *)(frame + 0xd0)) ? 1 : 0);  /* 0x100cbef70 */
    uint64_t v9_ef78 = dispatch_table_101d7b460[((*(uint32_t *)((*(uint64_t *)(frame + 0x3eb3338b)) + 0x20)) < (*(uint32_t *)(frame + 0xd0)) ? 1 : 0)];  /* 0x100cbef78 */
    /* 0x100cbef7c: fdiv s1, s1, s2 */
    goto *(v9_ef78);  /* unresolved indirect jump */  /* 0x100cbef88 */
    uint64_t t_ef8c = sub_10176b4cc(*(uint64_t *)(frame + 0xb8), frame + 0x3eb33333, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0xf0), *(uint64_t *)(frame + 0xa0));  /* 0x100cbef8c */
    /* 0x100cbef94: fdiv s2, s3, s2 */
L_100cbef98:;
    /* 0x100cbefa0: fmov s4, #0.50000000 */
    /* 0x100cbefa4: fadd s3, s3, s4 */
    /* 0x100cbefa8: fcvtzs s3, s3 */
    /* 0x100cbefac: scvtf s3, s3 */
    /* 0x100cbefb0: fadd s1, s1, s3 */
    /* 0x100cbefd4: fmul v2.2s, v3.2s, v2.s[0] */
    /* 0x100cbefd8: ld1 {v3.b}[0], [x8] */
    /* 0x100cbefe0: ld1 {v3.b}[4], [x8] */
    /* 0x100cbefe4: movi v4.2s, #0x3f, lsl #24 */
    /* 0x100cbefe8: fadd v4.2s, v2.2s, v4.2s */
    /* 0x100cbefec: fcvtzs v4.2s, v4.2s */
    /* 0x100cbf000: scvtf v0.2s, v4.2s */
    /* 0x100cbf008: shl v1.4s, v3.4s, #0x1f */
    /* 0x100cbf010: cmlt v1.4s, v1.4s, #0 */
    /* 0x100cbf018: bif v0.16b, v2.16b, v1.16b */
    /* 0x100cbf01c: fadd v0.4s, v5.4s, v0.4s */
    /* 0x100cbf038: fmul v1.4s, v1.4s, v2.s[0] */
    /* 0x100cbf03c: fmov v2.4s, #1.00000000 */
    /* 0x100cbf040: fdiv v1.4s, v2.4s, v1.4s */
    /* 0x100cbf044: fmov s2, w9 */
    /* 0x100cbf054: scvtf v2.4s, v2.4s */
    /* 0x100cbf058: fmla v0.4s, v1.4s, v2.4s */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0xf0))) + 0x8) = x0;  /* 0x100cbf05c */
    uint64_t v10_f074 = (0x40d60000 & ~ (*(uint32_t *)(sp + (*(uint32_t *)(frame + 0xf0))))) | (*(uint32_t *)(sp + (*(uint32_t *)(frame + 0xf0)))) & ~ 0x40d60000;  /* 0x100cbf074 */
    *(uint64_t *)(sp + (*(uint32_t *)(frame + 0xf0))) = (v10_f074 ^ (0x40d60000 | x0)) | (*(uint32_t *)(sp + (*(uint32_t *)(frame + 0xf0)))) & x0;  /* 0x100cbf088 */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0xf0))) + 0x28) = t_e788;  /* 0x100cbf090 */
    uint64_t t_f09c = sub_100ce15b0(t_ef8c, frame + 0x3eb33333, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbf09c */
L_100cbf0a4:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100cbfafc;  /* 0x100cbf0c0 */
L_100cbf0c4:;
    return (t_e548 != x0 ? 1 : 0);  /* 0x100cbf0f0 */
    uint64_t v8_f100 = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 - (*(uint32_t *)(a1 + 0x70));  /* 0x100cbf100 */
    *(uint64_t *)(frame + 0x10b0) = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbf108 */
    *(uint64_t *)(frame + 0x10d8) = v8_f100 >> x0;  /* 0x100cbf114 */
    *(uint64_t *)(frame + 0x10c8) = *(uint32_t *)(a1 + 0x70);  /* 0x100cbf120 */
L_100cbf124:;
    _bzero(sp + x0, *(uint32_t *)(a1 + 0x70));  /* 0x100cbf12c */
    *(uint64_t *)(frame + 0x1404) = ((*(uint32_t *)(a1 + 0x70)) < x0 ? 1 : 0);  /* 0x100cbf138 */
    if (((*(uint32_t *)(a1 + 0x70)) < x0 ) goto L_100cbf21c;  /* 0x100cbf148 */
    goto L_100cbf14c;  /* 0x100cbf148 */
    *(uint64_t *)(frame + 0x13f4) = ((*(uint32_t *)(a1 + 0x70)) < x0 ? 1 : 0);  /* 0x100cbf154 */
    if (((*(uint32_t *)(a1 + 0x70)) < x0 ) goto L_100cbf2d0;  /* 0x100cbf164 */
    goto L_100cbf168;  /* 0x100cbf164 */
    *(uint64_t *)(frame + 0x13e4) = ((*(uint32_t *)(a1 + 0x70)) == x0 ? 1 : 0);  /* 0x100cbf170 */
    if (((*(uint32_t *)(a1 + 0x70)) == x0 ) goto L_100cbf198;  /* 0x100cbf194 */
    goto L_100cbf36c;  /* 0x100cbf194 */
    *(uint64_t *)(frame + 0x13b4) = v8_f100 >> x0;  /* 0x100cbf1a8 */
    goto *(dispatch_101d7b230[v8_f100 >> x0]);  /* table 101d7b230, 64 entries; first: 0x100cbf1bc, 0x100cbf46c, 0x100cbf2f8, 0x100cbf46c, 0x100cbf268, 0x100cbf46c ... */  /* 0x100cbf1b8 */
    /* 0x100cbf1c4: bfxil x11, x10, #0, #3 */
    /* 0x100cbf1e4: bfxil x12, x11, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)(0xbc199999 + x0);  /* 0x100cbf1e8 */
    /* 0x100cbf1ec: umull x9, w8, w15 */
    *(uint8_t *)(0xbc199999 + x0) = (*(uint8_t *)(0xbc199999 + x0)) >> x0;  /* 0x100cbf1f4 */
    *(uint64_t *)(frame + 0x1334) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ? 1 : 0);  /* 0x100cbf204 */
    if (((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ) goto L_100cbf46c;  /* 0x100cbf218 */
    goto L_100cbf1bc;  /* 0x100cbf218 */
    *(uint64_t *)(frame + 0x13d4) = ((*(uint32_t *)(a1 + 0x70)) < x0 ? 1 : 0);  /* 0x100cbf224 */
    if (((*(uint32_t *)(a1 + 0x70)) < x0 ) goto L_100cbf34c;  /* 0x100cbf234 */
    goto L_100cbf238;  /* 0x100cbf234 */
    *(uint64_t *)(frame + 0x1394) = v8_f100 >> x0;  /* 0x100cbf248 */
    goto *(dispatch_101d7b250[v8_f100 >> x0]);  /* table 101d7b250, 64 entries; first: 0x100cbf268, 0x100cbf46c, 0x100cbf410, 0x100cbf46c, 0x100cbf390, 0x100cbf46c ... */  /* 0x100cbf264 */
    /* 0x100cbf270: bfxil x11, x10, #0, #3 */
    *(uint8_t *)(sp + x0 + (x0 + x0) ^ x0 & (x0 + x0)) = *(uint8_t *)(0xbc199999 + x0);  /* 0x100cbf29c */
    /* 0x100cbf2a0: umull x9, w8, w14 */
    *(uint8_t *)(0xbc199999 + x0) = (*(uint8_t *)(0xbc199999 + x0)) >> x0;  /* 0x100cbf2a8 */
    *(uint64_t *)(frame + 0x1354) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ? 1 : 0);  /* 0x100cbf2b8 */
    if (((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ) goto L_100cbf46c;  /* 0x100cbf2cc */
    goto L_100cbf268;  /* 0x100cbf2cc */
    *(uint64_t *)(frame + 0x13a4) = v8_f100 >> x0;  /* 0x100cbf2e0 */
    goto *(dispatch_101d7b240[v8_f100 >> x0]);  /* table 101d7b240, 64 entries; first: 0x100cbf2f8, 0x100cbf46c, 0x100cbf268, 0x100cbf46c, 0x100cbf410, 0x100cbf46c ... */  /* 0x100cbf2f4 */
    /* 0x100cbf304: bfxil x12, x10, #0, #3 */
    *(uint8_t *)((sp + x0) | (x0 & x0) ^ x0) = *(uint8_t *)(0xbc199999 + x0);  /* 0x100cbf31c */
    *(uint8_t *)(0xbc199999 + x0) = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)(0xbc199999 + x0)) >> x0;  /* 0x100cbf324 */
    *(uint64_t *)(frame + 0x1344) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ? 1 : 0);  /* 0x100cbf334 */
    if (((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ) goto L_100cbf46c;  /* 0x100cbf348 */
    goto L_100cbf2f8;  /* 0x100cbf348 */
    *(uint64_t *)(frame + 0x13c4) = ((*(uint32_t *)(a1 + 0x70)) == x0 ? 1 : 0);  /* 0x100cbf354 */
    if (((*(uint32_t *)(a1 + 0x70)) == x0 ) goto L_100cbf3ec;  /* 0x100cbf368 */
    goto L_100cbf36c;  /* 0x100cbf368 */
    *(uint64_t *)(frame + 0x1374) = v8_f100 >> x0;  /* 0x100cbf37c */
    goto *(dispatch_101d7b270[v8_f100 >> x0]);  /* table 101d7b270, 64 entries; first: 0x100cbf390, 0x100cbf46c, 0x100cbf410, 0x100cbf46c, 0x100cbf268, 0x100cbf46c ... */  /* 0x100cbf38c */
    /* 0x100cbf398: bfxil x11, x10, #0, #3 */
    *(uint8_t *)((sp + x0) | (*(uint32_t *)(a1 + 0x70)) ^ x0 + (*(uint32_t *)(a1 + 0x70)) & x0 & x0) = *(uint8_t *)(0xbc199999 + x0);  /* 0x100cbf3bc */
    *(uint8_t *)(0xbc199999 + x0) = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)(0xbc199999 + x0)) / (*(uint32_t *)(a1 + 0x70));  /* 0x100cbf3c4 */
    *(uint64_t *)(frame + 0x1324) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ? 1 : 0);  /* 0x100cbf3d4 */
    if (((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ) goto L_100cbf46c;  /* 0x100cbf3e8 */
    goto L_100cbf390;  /* 0x100cbf3e8 */
    *(uint64_t *)(frame + 0x1384) = v8_f100 >> x0;  /* 0x100cbf3fc */
    goto *(dispatch_101d7b260[v8_f100 >> x0]);  /* table 101d7b260, 64 entries; first: 0x100cbf410, 0x100cbf46c, 0x100cbf390, 0x100cbf46c, 0x100cbf410, 0x100cbf46c ... */  /* 0x100cbf40c */
    /* 0x100cbf418: bfxil x11, x10, #0, #3 */
    uint64_t v11_f428 = (*(uint8_t *)(0xbc199999 + x0)) & ~ (*(uint8_t *)(sp + x0)) - (*(uint8_t *)(sp + x0)) & ~ (*(uint8_t *)(0xbc199999 + x0));  /* 0x100cbf428 */
    /* 0x100cbf438: bfxil x12, x11, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)(0xbc199999 + x0);  /* 0x100cbf43c */
    *(uint8_t *)(0xbc199999 + x0) = (v11_f428 + x0) >> x0;  /* 0x100cbf444 */
    *(uint64_t *)(frame + 0x1364) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ? 1 : 0);  /* 0x100cbf454 */
    if (((x0 + x0) == (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) ) goto L_100cbf46c;  /* 0x100cbf468 */
    goto L_100cbf410;  /* 0x100cbf468 */
    uint64_t v10_f470 = ((*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) < (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbf470 */
    *(uint64_t *)(frame + 0x1314) = v10_f470;  /* 0x100cbf474 */
    goto *(dispatch_101d7b2d0[v10_f470]);  /* table 101d7b2d0, 64 entries; first: 0x100cbf488, 0x100cbf4b4, 0x100cbf530, 0x100cbf4d8, 0x100cbf488, 0x100cbf510 ... */  /* 0x100cbf484 */
    *(uint64_t *)(frame + 0x12d4) = ((x0 + x0) == (*(uint32_t *)(frame + 0x10d4)) ? 1 : 0);  /* 0x100cbf494 */
    if (((x0 + x0) == (*(uint32_t *)(frame + 0x10d4)) ) goto L_100cbeef8;  /* 0x100cbf4a4 */
    goto L_100cbf4a8;  /* 0x100cbf4a4 */
    uint64_t v26_f4ac = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 + 0xbc199999;  /* 0x100cbf4ac */
    goto L_100cbf124;  /* 0x100cbf4b0 */
L_100cbf4b4:;
    *(uint64_t *)(frame + 0x12f4) = ((*(uint8_t *)(v26_f4ac + 0x101d7b300)) == x0 ? 1 : 0);  /* 0x100cbf4c4 */
    if (((*(uint8_t *)(v26_f4ac + 0x101d7b300)) == x0 ) goto L_100cbf4d8;  /* 0x100cbf4d4 */
    goto L_100cbf530;  /* 0x100cbf4d4 */
    /* 0x100cbf4dc: bfxil x10, x9, #0, #3 */
    uint64_t v8_f4e4 = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 - (*(uint8_t *)(sp + x0));  /* 0x100cbf4e4 */
    *(uint8_t *)(v26_f4ac + 0x101d7b300) = v8_f4e4 / (*(uint32_t *)(a1 + 0x70));  /* 0x100cbf4ec */
    uint64_t v10_f4f8 = ((*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 > (x0 + 0x101d7b300) ? 1 : 0);  /* 0x100cbf4f8 */
    *(uint64_t *)(frame + 0x12e4) = v10_f4f8;  /* 0x100cbf4fc */
    goto *(dispatch_101d7b2f0[v10_f4f8]);  /* table 101d7b2f0, 64 entries; first: 0x100cbf488, 0x100cbf510, 0x100cbf4a8, 0x100cbeef8, 0x100cbee48, 0x100cbef14 ... */  /* 0x100cbf50c */
    *(uint64_t *)(frame + 0x12f4) = ((*(uint8_t *)(v26_f4ac + x0 + 0x101d7b300)) == x0 ? 1 : 0);  /* 0x100cbf51c */
    if (((*(uint8_t *)(v26_f4ac + x0 + 0x101d7b300)) == x0 ) goto L_100cbf4d8;  /* 0x100cbf52c */
    goto L_100cbf530;  /* 0x100cbf52c */
    uint64_t t_f530 = sub_10176a9ec(0, *(uint32_t *)(a1 + 0x70), *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbf530 */
    uint64_t v8_f55c = (*(uint32_t *)(frame + 0x10d4)) & ~ (*(uint8_t *)(a1 + 0x39)) csinc 0 << x0 - (*(uint32_t *)(frame + 0x10d4)) ^ (*(uint8_t *)(a1 + 0x39)) csinc 0;  /* 0x100cbf55c */
    *(uint64_t *)(frame + 0x10d8) = v8_f55c >> x0;  /* 0x100cbf568 */
L_100cbf570:;
    _bzero(sp + x0, (*(uint8_t *)(a1 + 0x39)) csinc 0);  /* 0x100cbf578 */
    *(uint64_t *)(frame + 0x1274) = ((*(uint8_t *)(a1 + 0x39)) csinc 0 < x0 ? 1 : 0);  /* 0x100cbf584 */
    if (((*(uint8_t *)(a1 + 0x39)) csinc 0 < x0 ) goto L_100cbf65c;  /* 0x100cbf594 */
    goto L_100cbf598;  /* 0x100cbf594 */
    *(uint64_t *)(frame + 0x1264) = ((*(uint8_t *)(a1 + 0x39)) csinc 0 < x0 ? 1 : 0);  /* 0x100cbf5a0 */
    if (((*(uint8_t *)(a1 + 0x39)) csinc 0 < x0 ) goto L_100cbf730;  /* 0x100cbf5b0 */
    goto L_100cbf5b4;  /* 0x100cbf5b0 */
    *(uint64_t *)(frame + 0x1254) = ((*(uint8_t *)(a1 + 0x39)) csinc 0 == x0 ? 1 : 0);  /* 0x100cbf5bc */
    if (((*(uint8_t *)(a1 + 0x39)) csinc 0 == x0 ) goto L_100cbf5dc;  /* 0x100cbf5d8 */
    goto L_100cbf7f8;  /* 0x100cbf5d8 */
    *(uint64_t *)(frame + 0x1224) = v8_f55c >> x0;  /* 0x100cbf5ec */
    goto *(dispatch_101d7b380[v8_f55c >> x0]);  /* table 101d7b380, 64 entries; first: 0x100cbf600, 0x100cbf91c, 0x100cbf758, 0x100cbf91c, 0x100cbf6a8, 0x100cbf91c ... */  /* 0x100cbf5fc */
    uint64_t v11_f604 = *(uint8_t *)(0x32aa0000 + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cbf604 */
    /* 0x100cbf60c: bfxil x12, x10, #0, #3 */
    /* 0x100cbf624: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = v11_f604;  /* 0x100cbf628 */
    /* 0x100cbf62c: umull x11, w8, w14 */
    *(uint8_t *)(0x32aa0000 + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) = v11_f604 >> x0;  /* 0x100cbf634 */
    *(uint64_t *)(frame + 0x11a4) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0);  /* 0x100cbf644 */
    uint64_t v11_f64c = dispatch_table_101d7b400[((x0 + x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0)];  /* 0x100cbf64c */
    goto *(v11_f64c);  /* unresolved indirect jump */  /* 0x100cbf658 */
    *(uint64_t *)(frame + 0x1244) = ((*(uint8_t *)(a1 + 0x39)) csinc 0 < x0 ? 1 : 0);  /* 0x100cbf664 */
    if (((*(uint8_t *)(a1 + 0x39)) csinc 0 < x0 ) goto L_100cbf7d8;  /* 0x100cbf674 */
    goto L_100cbf678;  /* 0x100cbf674 */
    *(uint64_t *)(frame + 0x1204) = v8_f55c >> x0;  /* 0x100cbf688 */
    goto *(dispatch_101d7b3a0[v8_f55c >> x0]);  /* table 101d7b3a0, 64 entries; first: 0x100cbf6a8, 0x100cbf91c, 0x100cbf8a8, 0x100cbf91c, 0x100cbf81c, 0x100cbf91c ... */  /* 0x100cbf6a4 */
    uint64_t v9_f6b4 = (x0 | ~ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) * (x0 & ~ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cbf6b4 */
    uint64_t v9_f6c0 = (x0 | (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) madd (x0 & (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cbf6c0 */
    uint64_t v8_f6e4 = (*(uint8_t *)(0x32aa0000 + v9_f6c0)) - (*(uint8_t *)((sp + x0) + (x0 | x0) & (x0 ^ x0))) & x0 + (*(uint8_t *)(0x32aa0000 + v9_f6c0)) - (*(uint8_t *)((sp + x0) + (x0 | x0) & (x0 ^ x0))) | x0;  /* 0x100cbf6e4 */
    /* 0x100cbf6f0: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)(0x32aa0000 + v9_f6c0);  /* 0x100cbf6f4 */
    /* 0x100cbf6f8: umull x11, w8, w14 */
    *(uint8_t *)(0x32aa0000 + v9_f6c0) = (*(uint8_t *)(0x32aa0000 + v9_f6c0)) >> x0;  /* 0x100cbf700 */
    uint64_t v9_f714 = ((x0 & x0) + (x0 | x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0);  /* 0x100cbf714 */
    *(uint64_t *)(frame + 0x11c4) = v9_f714;  /* 0x100cbf718 */
    goto *(dispatch_101d7b3e0[v9_f714]);  /* table 101d7b3e0, 64 entries; first: 0x100cbf6a8, 0x100cbf91c, 0x100cbf758, 0x100cbf91c, 0x100cbf600, 0x100cbf91c ... */  /* 0x100cbf72c */
    *(uint64_t *)(frame + 0x1214) = v8_f55c >> x0;  /* 0x100cbf740 */
    goto *(dispatch_101d7b390[v8_f55c >> x0]);  /* table 101d7b390, 64 entries; first: 0x100cbf758, 0x100cbf91c, 0x100cbf6a8, 0x100cbf91c, 0x100cbf8a8, 0x100cbf91c ... */  /* 0x100cbf754 */
    uint64_t v11_f75c = *(uint8_t *)(0x32aa0000 + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cbf75c */
    /* 0x100cbf768: bfxil x13, x10, #0, #3 */
    /* 0x100cbf794: bfi x15, x14, #2, #1 */
    *(uint8_t *)(sp + x0 + (0xaafa4d5551ff0000 & ~ (x0 & x0)) | (x0 & x0) & ~ 0xaafa4d5551ff0000 ^ 0xaafa4d5551ff0000) = v11_f75c;  /* 0x100cbf7a4 */
    *(uint8_t *)(0x32aa0000 + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) = (v11_f75c ^ (*(uint8_t *)(sp + x0))) + x0 + (v11_f75c & ~ (*(uint8_t *)(sp + x0))) >> x0;  /* 0x100cbf7b0 */
    *(uint64_t *)(frame + 0x11b4) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0);  /* 0x100cbf7c0 */
    uint64_t v11_f7c8 = dispatch_table_101d7b3f0[((x0 + x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0)];  /* 0x100cbf7c8 */
    goto *(v11_f7c8);  /* unresolved indirect jump */  /* 0x100cbf7d4 */
    *(uint64_t *)(frame + 0x1234) = ((*(uint8_t *)(a1 + 0x39)) csinc 0 == x0 ? 1 : 0);  /* 0x100cbf7e0 */
    if (((*(uint8_t *)(a1 + 0x39)) csinc 0 == x0 ) goto L_100cbf884;  /* 0x100cbf7f4 */
    goto L_100cbf7f8;  /* 0x100cbf7f4 */
    *(uint64_t *)(frame + 0x11e4) = v8_f55c >> x0;  /* 0x100cbf808 */
    goto *(dispatch_101d7b3c0[v8_f55c >> x0]);  /* table 101d7b3c0, 64 entries; first: 0x100cbf81c, 0x100cbf91c, 0x100cbf8a8, 0x100cbf91c, 0x100cbf6a8, 0x100cbf91c ... */  /* 0x100cbf818 */
    uint64_t v11_f820 = *(uint8_t *)(0x32aa0000 + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cbf820 */
    /* 0x100cbf828: bfxil x12, x10, #0, #3 */
    uint64_t v8_f844 = (v11_f820 + 0x423d0000) - (*(uint8_t *)(sp + x0)) - 0x423d0000 & x0 + (v11_f820 + 0x423d0000) - (*(uint8_t *)(sp + x0)) - 0x423d0000 | x0;  /* 0x100cbf844 */
    /* 0x100cbf850: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = v11_f820;  /* 0x100cbf854 */
    *(uint8_t *)(0x32aa0000 + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) = v8_f844 / (*(uint8_t *)(a1 + 0x39)) csinc 0;  /* 0x100cbf85c */
    *(uint64_t *)(frame + 0x1194) = ((x0 + x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0);  /* 0x100cbf86c */
    uint64_t v11_f874 = dispatch_table_101d7b410[((x0 + x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0)];  /* 0x100cbf874 */
    goto *(v11_f874);  /* unresolved indirect jump */  /* 0x100cbf880 */
    *(uint64_t *)(frame + 0x11f4) = v8_f55c >> x0;  /* 0x100cbf894 */
    goto *(dispatch_101d7b3b0[v8_f55c >> x0]);  /* table 101d7b3b0, 64 entries; first: 0x100cbf8a8, 0x100cbf91c, 0x100cbf81c, 0x100cbf91c, 0x100cbf8a8, 0x100cbf91c ... */  /* 0x100cbf8a4 */
    uint64_t v9_f8b0 = (x0 & ~ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 & ~ x0;  /* 0x100cbf8b0 */
    uint64_t v9_f8bc = (x0 | (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) madd (x0 & (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cbf8bc */
    /* 0x100cbf8c8: bfxil x12, x10, #0, #3 */
    /* 0x100cbf8e0: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)(0x32aa0000 + v9_f8bc);  /* 0x100cbf8e4 */
    *(uint8_t *)(0x32aa0000 + v9_f8bc) = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)(0x32aa0000 + v9_f8bc)) >> x0;  /* 0x100cbf8ec */
    uint64_t v9_f900 = ((x0 & x0) + (x0 | x0) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0);  /* 0x100cbf900 */
    *(uint64_t *)(frame + 0x11d4) = v9_f900;  /* 0x100cbf904 */
    goto *(dispatch_101d7b3d0[v9_f900]);  /* table 101d7b3d0, 64 entries; first: 0x100cbf8a8, 0x100cbf91c, 0x100cbf6a8, 0x100cbf91c, 0x100cbf758, 0x100cbf91c ... */  /* 0x100cbf918 */
    uint64_t v10_f920 = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 < (*(uint32_t *)(frame + 0x10d4)) ? 1 : 0);  /* 0x100cbf920 */
    *(uint64_t *)(frame + 0x1184) = v10_f920;  /* 0x100cbf924 */
    goto *(dispatch_101d7b420[v10_f920]);  /* table 101d7b420, 64 entries; first: 0x100cbf938, 0x100cbf960, 0x100cbf9ec, 0x100cbf988, 0x100cbf9c8, 0x100cbf938 ... */  /* 0x100cbf934 */
    uint64_t v8_f940 = ((x0 + x0) == (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbf940 */
    *(uint64_t *)(frame + 0x1144) = v8_f940;  /* 0x100cbf944 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1148)) + v8_f940));  /* unresolved indirect jump */  /* 0x100cbf954 */
    goto L_100cbf570;  /* 0x100cbf95c */
L_100cbf960:;
    uint64_t v10_f964 = (*(uint64_t *)(frame + 0x1148)) * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbf964 */
    *(uint64_t *)(frame + 0x1164) = ((*(uint8_t *)((x0 + 0x32aa0000) + v10_f964)) == x0 ? 1 : 0);  /* 0x100cbf974 */
    if (((*(uint8_t *)((x0 + 0x32aa0000) + v10_f964)) == x0 ) goto L_100cbf988;  /* 0x100cbf984 */
    goto L_100cbf9ec;  /* 0x100cbf984 */
    /* 0x100cbf98c: bfxil x11, x9, #0, #3 */
    uint64_t v8_f99c = (*(uint64_t *)((*(uint64_t *)(frame + 0x1148)) + v8_f940)) & ~ (*(uint8_t *)(sp + x0)) - (*(uint8_t *)(sp + x0)) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x1148)) + v8_f940));  /* 0x100cbf99c */
    *(uint8_t *)(x0 + 0x32aa0000 + v10_f964) = v8_f99c / (*(uint8_t *)(a1 + 0x39)) csinc 0;  /* 0x100cbf9a4 */
    *(uint64_t *)(frame + 0x1154) = ((*(uint32_t *)(frame + 0x10d4)) == (*(uint64_t *)(frame + 0x1148)) + x0 ? 1 : 0);  /* 0x100cbf9b4 */
    uint64_t v10_f9bc = *(uint64_t *)((*(uint64_t *)(frame + 0x1158)) + ((*(uint32_t *)(frame + 0x10d4)) == (*(uint64_t *)(frame + 0x1148)) + x0 ? 1 : 0));  /* 0x100cbf9bc */
    goto *(v10_f9bc);  /* unresolved indirect jump */  /* 0x100cbf9c4 */
    uint64_t v10_f9c8 = (*(uint64_t *)(frame + 0x1148)) + x0 * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbf9c8 */
    *(uint64_t *)(frame + 0x1164) = ((*(uint8_t *)((x0 + 0x32aa0000) + v10_f9c8)) == x0 ? 1 : 0);  /* 0x100cbf9d8 */
    if (((*(uint8_t *)((x0 + 0x32aa0000) + v10_f9c8)) == x0 ) goto L_100cbf988;  /* 0x100cbf9e8 */
    goto L_100cbf9ec;  /* 0x100cbf9e8 */
    uint64_t t_f9ec = sub_10176af08(0, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbf9ec */
    *(uint64_t *)(frame + 0x1a64) = (t_f9ec == x0 ? 1 : 0);  /* 0x100cbfa00 */
    if ((t_f9ec == x0 ) goto L_100cbee04;  /* 0x100cbfa14 */
    goto L_100cbfa18;  /* 0x100cbfa14 */
    *(uint64_t *)(frame + 0x1a54) = ((x0 + x0) == (*(uint64_t *)(frame + 0x1000)) ? 1 : 0);  /* 0x100cbfa2c */
    if (((x0 + x0) == (*(uint64_t *)(frame + 0x1000)) ) goto L_100cbfa40;  /* 0x100cbfa3c */
    goto L_100cbfa18;  /* 0x100cbfa3c */
    /* 0x100cbfa6c: smull x9, w9, w10 */
    /* 0x100cbfa78: smaddl x0, w8, w10, x9 */
    uint64_t t_fa7c = sub_100d7dc8c(t_f9ec, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfa7c */
    *(uint64_t *)(frame + 0x1a44) = (t_fa7c == x0 ? 1 : 0);  /* 0x100cbfa88 */
    if ((t_fa7c == x0 ) goto L_100cc0d34;  /* 0x100cbfa98 */
    goto L_100cbfa9c;  /* 0x100cbfa98 */
    /* 0x100cbfaa8: fneg s0, s8 */
    /* 0x100cbfab4: dup v0.2d, v1.d[0] */
    uint64_t v12_facc = ((*(uint32_t *)((x0 + x0) + xzr)) > (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbfacc */
    *(uint64_t *)(frame + 0x1a24) = v12_facc;  /* 0x100cbfad0 */
    goto *(dispatch_101d7ae10[v12_facc]);  /* table 101d7ae10, 64 entries; first: 0x100cc09f4, 0x100cc0a3c, 0x100cc0d44, 0x100cc09d4, 0x100cc09f4, 0x100cc0da0 ... */  /* 0x100cbfae4 */
    uint64_t t_faec = sub_100d7dea4((*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfaec */
    goto L_100cbfb08;  /* 0x100cbfaf4 */
L_100cbfaf8:;
    uint64_t t_faf8 = sub_10176c1bc(x0 + x0, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfaf8 */
L_100cbfafc:;
    ___stack_chk_fail(t_faf8, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80));  /* 0x100cbfafc */
    uint64_t t_fb00 = sub_101766aa8(0, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfb00 */
    uint64_t t_fb04 = sub_10176b8d0(t_fb00, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfb04 */
L_100cbfb08:;
    uint64_t t_fb08 = sub_100d7dea4(t_fb04, (*(uint8_t *)(a1 + 0x39)) csinc 0, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfb08 */
    goto L_100cbee04;  /* 0x100cbfb0c */
L_100cbfb10:;
    *(uint64_t *)(frame + 0x100c) = x0;  /* 0x100cbfb10 */
    /* 0x100cbfb14: scvtf s8, w8 */
    /* 0x100cbfb18: fadd s14, s8, s10 */
    _bzero(0x423d0000, *(uint64_t *)(frame + 0xfe8));  /* 0x100cbfb24 */
    uint64_t v1_fb2c = (*(uint64_t *)(frame + 0xfe0)) + (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbfb2c */
    _bzero(*(uint64_t *)(frame + 0x1050), v1_fb2c);  /* 0x100cbfb34 */
    /* 0x100cbfb38: fmov s16, s8 */
    uint64_t v8_fb40 = ((x0 + x0) == (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbfb40 */
    *(uint64_t *)(frame + 0x18e4) = v8_fb40;  /* 0x100cbfb44 */
    goto *(dispatch_101d7aec0[v8_fb40]);  /* table 101d7aec0, 64 entries; first: 0x100cbfb64, 0x100cbfbfc, 0x100cbfc28, 0x100cbfe38, 0x100cbfb84, 0x100cbfbd8 ... */  /* 0x100cbfb60 */
    /* 0x100cbfb68: fcmp s0, s16 */
    uint64_t v9_fb6c = ((x0 + x0) > (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbfb6c */
    *(uint64_t *)(frame + 0x18b4) = v9_fb6c;  /* 0x100cbfb70 */
    goto *(dispatch_101d7aee0[v9_fb6c]);  /* table 101d7aee0, 64 entries; first: 0x100cbfb84, 0x100cbfbd8, 0x100cbfbac, 0x100cc09b0, 0x100cbfb64, 0x100cbfbfc ... */  /* 0x100cbfb80 */
    *(uint64_t *)(sp + (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) = *(uint64_t *)(x0 + x0);  /* 0x100cbfb88 */
    /* 0x100cbfb90: fcmp s0, #0.0 */
    uint64_t v9_fb94 = ((x0 + x0) == (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbfb94 */
    *(uint64_t *)(frame + 0x18a4) = v9_fb94;  /* 0x100cbfb98 */
    goto *(dispatch_101d7aef0[v9_fb94]);  /* table 101d7aef0, 64 entries; first: 0x100cbfbac, 0x100cc09b0, 0x100cbfb64, 0x100cbfbfc, 0x100cbfe14, 0x100cbfc68 ... */  /* 0x100cbfba8 */
    *(uint64_t *)((x0 + x0) + 0x14) = 0;  /* 0x100cbfbac */
    *(uint64_t *)(x0 + x0) = *(uint64_t *)(frame + 0xff8);  /* 0x100cbfbb0 */
    *(uint64_t *)(frame + 0x1884) = ((x0 + x0) == (*(uint32_t *)((x0 + x0) + 0x14)) ? 1 : 0);  /* 0x100cbfbc4 */
    if (((x0 + x0) == (*(uint32_t *)((x0 + x0) + 0x14)) ) goto L_100cbfbfc;  /* 0x100cbfbd4 */
    goto L_100cbfb64;  /* 0x100cbfbd4 */
    *(uint64_t *)(frame + 0x1884) = ((x0 + x0) == (*(uint32_t *)((x0 + x0) + 0x14)) ? 1 : 0);  /* 0x100cbfbe8 */
    if (((x0 + x0) == (*(uint32_t *)((x0 + x0) + 0x14)) ) goto L_100cbfbfc;  /* 0x100cbfbf8 */
    goto L_100cbfb64;  /* 0x100cbfbf8 */
    /* 0x100cbfc04: fcmp s0, s14 */
    *(uint64_t *)(frame + 0x18d4) = ((x0 + x0) > (*(uint32_t *)((x0 + x0) + 0x14)) ? 1 : 0);  /* 0x100cbfc0c */
    if (((x0 + x0) > (*(uint32_t *)((x0 + x0) + 0x14)) ) goto L_100cbfe38;  /* 0x100cbfc24 */
    goto L_100cbfc28;  /* 0x100cbfc24 */
    /* 0x100cbfc34: ccmp w8, #0, #0, ne */
    /* 0x100cbfc40: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1874) = ((*(uint32_t *)(frame + 0x101c)) != (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x4)) ? 1 : 0);  /* 0x100cbfc48 */
    uint64_t v9_fc50 = dispatch_table_101d7af10[((*(uint32_t *)(frame + 0x101c)) != (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x4)) ? 1 : 0)];  /* 0x100cbfc50 */
    *(uint64_t *)(frame + 0x10c8) = ((*(uint32_t *)(frame + 0x101c)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x4)) ? 1 : 0);  /* 0x100cbfc5c */
    goto *(v9_fc50);  /* unresolved indirect jump */  /* 0x100cbfc64 */
    *(uint64_t *)(frame + 0x1864) = ((x0 + x0) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc)) ? 1 : 0);  /* 0x100cbfc70 */
    if (((x0 + x0) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc)) ) goto L_100cbfc8c;  /* 0x100cbfc80 */
    goto L_100cbfc84;  /* 0x100cbfc80 */
    goto L_100cbfd0c;  /* 0x100cbfc88 */
L_100cbfc8c:;
    *(uint64_t *)(frame + 0x1844) = ((*(uint64_t *)(frame + 0x1058)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc)) ? 1 : 0);  /* 0x100cbfc98 */
    uint64_t v8_fca0 = dispatch_table_101d7af30[((*(uint64_t *)(frame + 0x1058)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc)) ? 1 : 0)];  /* 0x100cbfca0 */
    goto *(v8_fca0);  /* unresolved indirect jump */  /* 0x100cbfca8 */
    goto L_100cbfcf8;  /* 0x100cbfcb0 */
L_100cbfcb4:;
    /* 0x100cbfcb4: fmov s8, s16 */
    uint64_t t_fcbc = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc), v1_fb2c, *(uint64_t *)(frame + 0x80), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cbfcbc */
    *(uint64_t *)(frame + 0x1824) = (t_fcbc == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc)) ? 1 : 0);  /* 0x100cbfcc8 */
    if ((t_fcbc == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0xc)) ) goto L_100cc09bc;  /* 0x100cbfcd8 */
    goto L_100cbfcdc;  /* 0x100cbfcd8 */
    /* 0x100cbfcf0: fmov s16, s8 */
L_100cbfcf8:;
    *(uint64_t *)(frame + 0x1058) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfcfc */
L_100cbfd0c:;
    /* 0x100cbfd14: fsub s2, s2, s3 */
    /* 0x100cbfd18: fsub s4, s1, s0 */
    /* 0x100cbfd1c: fdiv s2, s2, s4 */
    /* 0x100cbfd20: fdiv s4, s10, s2 */
    /* 0x100cbfd24: fcmp s2, #0.0 */
    /* 0x100cbfd28: movi d5, #0000000000000000 */
    /* 0x100cbfd2c: fcsel s4, s4, s5, ne */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0xc) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd30 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0x14) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd30 */
    /* 0x100cbfd34: fsub s4, s16, s0 */
    /* 0x100cbfd38: fmadd s3, s2, s4, s3 */
    /* 0x100cbfd3c: fsub s3, s3, s9 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd40 */
    /* 0x100cbfd4c: fmov s2, #-1.00000000 */
    /* 0x100cbfd50: fcsel s2, s2, s10, eq */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0x14) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd54 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0x1c) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd54 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0x1c) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd58 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) = 0;  /* 0x100cbfd5c */
    /* 0x100cbfd60: fcmp s1, s16 */
    uint64_t v9_fd64 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) >= 0 ? 0 : ((*(uint32_t *)(frame + 0x101c)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x4)) ? 1 : 0));  /* 0x100cbfd64 */
    *(uint64_t *)(frame + 0x17f4) = v9_fd64;  /* 0x100cbfd68 */
    goto *(dispatch_101d7af50[v9_fd64]);  /* table 101d7af50, 64 entries; first: 0x100cbfd7c, 0x100cbfd98, 0x100cbfdb8, 0x100cc09b4, 0x100cbfde8, 0x100cbfe38 ... */  /* 0x100cbfd78 */
    /* 0x100cbfd7c: fcmp s1, s16 */
    *(uint64_t *)(frame + 0x17d4) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) < (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0);  /* 0x100cbfd84 */
    uint64_t v9_fd8c = dispatch_table_101d7af60[((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) < (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0)];  /* 0x100cbfd8c */
    goto *(v9_fd8c);  /* unresolved indirect jump */  /* 0x100cbfd94 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) + 0x1c) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfd98 */
    /* 0x100cbfd9c: fcmp s16, s16 */
    *(uint64_t *)(frame + 0x17d4) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) < (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0);  /* 0x100cbfda4 */
    uint64_t v9_fdac = dispatch_table_101d7af60[((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) < (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0)];  /* 0x100cbfdac */
    goto *(v9_fdac);  /* unresolved indirect jump */  /* 0x100cbfdb4 */
    *(uint64_t *)((t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) = *(uint64_t *)(frame + 0xd90);  /* 0x100cbfdbc */
    *(uint64_t *)(frame + 0xd90) = (t_fcbc + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1010)));  /* 0x100cbfdc0 */
    /* 0x100cbfdcc: fcmp s0, s14 */
    *(uint64_t *)(frame + 0x17b4) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) > (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0);  /* 0x100cbfdd4 */
    uint64_t v8_fddc = dispatch_table_101d7af70[((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) > (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0)];  /* 0x100cbfddc */
    goto *(v8_fddc);  /* unresolved indirect jump */  /* 0x100cbfde4 */
    /* 0x100cbfdf0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1874) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0);  /* 0x100cbfdf8 */
    uint64_t v9_fe00 = dispatch_table_101d7af10[((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0)];  /* 0x100cbfe00 */
    goto *(v9_fe00);  /* unresolved indirect jump */  /* 0x100cbfe10 */
    uint64_t v10_fe18 = (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18));  /* 0x100cbfe18 */
    /* 0x100cbfe1c: fcmp s0, s14 */
    *(uint64_t *)(frame + 0x17b4) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) > (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0);  /* 0x100cbfe24 */
    uint64_t v8_fe2c = dispatch_table_101d7af70[((*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x10)) > (*(uint32_t *)(*(uint64_t *)(frame + 0x1010))) ? 1 : 0)];  /* 0x100cbfe2c */
    goto *(v8_fe2c);  /* unresolved indirect jump */  /* 0x100cbfe34 */
    *(uint64_t *)(frame + 0x1010) = v10_fe18;  /* 0x100cbfe38 */
    *(uint64_t *)(frame + 0xff8) = *(uint32_t *)(*(uint64_t *)(frame + 0x1010));  /* 0x100cbfe3c */
    *(uint64_t *)(frame + 0x1000) = t_fcbc;  /* 0x100cbfe3c */
    uint64_t v8_fe48 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfe48 */
    *(uint64_t *)(frame + 0x17a4) = v8_fe48;  /* 0x100cbfe4c */
    goto *(dispatch_101d7af80[v8_fe48]);  /* table 101d7af80, 64 entries; first: 0x100cbfe60, 0x100cc0820, 0x100cbfe80, 0x100cc09ac, 0x100cbfea0, 0x100cc0394 ... */  /* 0x100cbfe5c */
    /* 0x100cbfe64: fcmp s1, s16 */
    uint64_t v8_fe68 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfe68 */
    *(uint64_t *)(frame + 0x1794) = v8_fe68;  /* 0x100cbfe6c */
    goto *(dispatch_101d7af90[v8_fe68]);  /* table 101d7af90, 64 entries; first: 0x100cbfe80, 0x100cc09ac, 0x100cbfea0, 0x100cc0394, 0x100cc03b4, 0x100cc03d4 ... */  /* 0x100cbfe7c */
    /* 0x100cbfe84: fcmp s9, #0.0 */
    uint64_t v8_fe88 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfe88 */
    *(uint64_t *)(frame + 0x1784) = v8_fe88;  /* 0x100cbfe8c */
    goto *(dispatch_101d7afa0[v8_fe88]);  /* table 101d7afa0, 64 entries; first: 0x100cbfea0, 0x100cc0394, 0x100cc03b4, 0x100cc03d4, 0x100cc03f0, 0x100cc0464 ... */  /* 0x100cbfe9c */
    /* 0x100cbfea8: fcmp s2, s14 */
    uint64_t v8_feac = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) > (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfeac */
    *(uint64_t *)(frame + 0x1734) = v8_feac;  /* 0x100cbfeb0 */
    goto *(dispatch_101d7afd0[v8_feac]);  /* table 101d7afd0, 64 entries; first: 0x100cbfec4, 0x100cc09b8, 0x100cbff3c, 0x100cbff14, 0x100cbff3c, 0x100cc04ac ... */  /* 0x100cbfec0 */
    /* 0x100cbfec4: fadd s11, s9, s10 */
    /* 0x100cbfec8: fsub s3, s2, s16 */
    /* 0x100cbfecc: fmadd s3, s9, s3, s10 */
    /* 0x100cbfed0: fcmp s2, s16 */
    /* 0x100cbfed4: fcsel s12, s2, s16, gt */
    /* 0x100cbfed8: fcsel s2, s3, s10, gt */
    /* 0x100cbfedc: fsub s3, s1, s16 */
    /* 0x100cbfee0: fmadd s3, s9, s3, s10 */
    /* 0x100cbfee4: fcmp s1, s14 */
    /* 0x100cbfee8: fcsel s13, s1, s14, mi */
    /* 0x100cbfeec: fcsel s3, s3, s11, mi */
    /* 0x100cbfef0: fcmp s2, #0.0 */
    uint64_t v8_fef4 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) >= (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfef4 */
    /* 0x100cbfef8: fcmp s3, #0.0 */
    uint64_t v8_fefc = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + 0x18)) ? 0 : v8_fef4);  /* 0x100cbfefc */
    *(uint64_t *)(frame + 0x1724) = v8_fefc;  /* 0x100cbff00 */
    goto *(dispatch_101d7afe0[v8_fefc]);  /* table 101d7afe0, 64 entries; first: 0x100cbff3c, 0x100cbff14, 0x100cbff3c, 0x100cc04ac, 0x100cc04d0, 0x100cc0508 ... */  /* 0x100cbff10 */
    /* 0x100cbff18: fcmp s2, s1 */
    /* 0x100cbff20: fcmp s3, s1 */
    uint64_t v8_ff24 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) >= 0 ? 0 : ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) < 0 ? 1 : 0));  /* 0x100cbff24 */
    *(uint64_t *)(frame + 0x1714) = v8_ff24;  /* 0x100cbff28 */
    goto *(dispatch_101d7aff0[v8_ff24]);  /* table 101d7aff0, 64 entries; first: 0x100cbff3c, 0x100cc04ac, 0x100cc04d0, 0x100cc0508, 0x100cc0540, 0x100cc09d0 ... */  /* 0x100cbff38 */
    uint64_t v8_ff44 = ((sp + x0) > (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cbff44 */
    *(uint64_t *)(frame + 0x1604) = v8_ff44;  /* 0x100cbff48 */
    *(uint64_t *)(frame + 0x10c8) = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbff54 */
    goto *(dispatch_101d7b0b0[v8_ff44]);  /* table 101d7b0b0, 64 entries; first: 0x100cc03b4, 0x100cbff60, 0x100cbffac, 0x100cc00bc, 0x100cbffd0, 0x100cc014c ... */  /* 0x100cbff5c */
    /* 0x100cbff60: fmov s8, s14 */
    /* 0x100cbff64: ucvtf s14, w21 */
    uint64_t v25_ff68 = (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 + (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cbff68 */
    /* 0x100cbff6c: ucvtf s12, w25 */
    /* 0x100cbff70: fsub s0, s14, s10 */
    /* 0x100cbff74: fdiv s0, s0, s9 */
    /* 0x100cbff78: fadd s15, s0, s16 */
    /* 0x100cbff7c: fsub s0, s12, s10 */
    /* 0x100cbff80: fdiv s0, s0, s9 */
    /* 0x100cbff84: fadd s13, s0, s16 */
    /* 0x100cbff88: fcmp s10, s14 */
    /* 0x100cbff90: fcmp s11, s12 */
    uint64_t v8_ff94 = ((sp + x0) <= (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 0 : ((sp + x0) < 0 ? 1 : 0));  /* 0x100cbff94 */
    *(uint64_t *)(frame + 0x15f4) = v8_ff94;  /* 0x100cbff98 */
    goto *(dispatch_101d7b0c0[v8_ff94]);  /* table 101d7b0c0, 64 entries; first: 0x100cbffac, 0x100cc00bc, 0x100cbffd0, 0x100cc014c, 0x100cbfff4, 0x100cc01dc ... */  /* 0x100cbffa8 */
    /* 0x100cbffac: fcmp s11, s14 */
    /* 0x100cbffb4: fcmp s10, s12 */
    uint64_t v8_ffb8 = ((sp + x0) <= (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 0 : ((sp + x0) < 0 ? 1 : 0));  /* 0x100cbffb8 */
    *(uint64_t *)(frame + 0x15d4) = v8_ffb8;  /* 0x100cbffbc */
    goto *(dispatch_101d7b0d0[v8_ffb8]);  /* table 101d7b0d0, 64 entries; first: 0x100cbffd0, 0x100cc014c, 0x100cbfff4, 0x100cc01dc, 0x100cc0018, 0x100cc024c ... */  /* 0x100cbffcc */
    /* 0x100cbffd0: fcmp s10, s14 */
    /* 0x100cbffd8: fcmp s11, s14 */
    uint64_t v8_ffdc = ((sp + x0) <= (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 0 : ((sp + x0) < 0 ? 1 : 0));  /* 0x100cbffdc */
    *(uint64_t *)(frame + 0x15b4) = v8_ffdc;  /* 0x100cbffe0 */
    goto *(dispatch_101d7b0e0[v8_ffdc]);  /* table 101d7b0e0, 64 entries; first: 0x100cbfff4, 0x100cc01dc, 0x100cc0018, 0x100cc024c, 0x100cc003c, 0x100cc02bc ... */  /* 0x100cbfff0 */
    /* 0x100cbfff4: fcmp s11, s14 */
    /* 0x100cbfffc: fcmp s10, s14 */
    uint64_t v8_0 = ((sp + x0) <= (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 0 : ((sp + x0) < 0 ? 1 : 0));  /* 0x100cc0000 */
    *(uint64_t *)(frame + 0x1594) = v8_0;  /* 0x100cc0004 */
    goto *(dispatch_101d7b0f0[v8_0]);  /* table 101d7b0f0, 64 entries; first: 0x100cc0018, 0x100cc024c, 0x100cc003c, 0x100cc02bc, 0x100cc0074, 0x100cc032c ... */  /* 0x100cc0014 */
    /* 0x100cc0018: fcmp s10, s12 */
    /* 0x100cc0020: fcmp s11, s12 */
    uint64_t v8_24 = ((sp + x0) <= (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 0 : ((sp + x0) < 0 ? 1 : 0));  /* 0x100cc0024 */
    *(uint64_t *)(frame + 0x1574) = v8_24;  /* 0x100cc0028 */
    goto *(dispatch_101d7b100[v8_24]);  /* table 101d7b100, 64 entries; first: 0x100cc003c, 0x100cc02bc, 0x100cc0074, 0x100cc032c, 0x100cbff60, 0x100cc03b4 ... */  /* 0x100cc0038 */
    /* 0x100cc003c: fcmp s11, s12 */
    /* 0x100cc0044: fcmp s10, s12 */
    uint64_t v9_48 = ((sp + x0) > (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc0048 */
    uint64_t v9_50 = ((sp + x0) < 0 ? 1 : 0) ^ v9_48 ^ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cc0050 */
    *(uint64_t *)(frame + 0x1554) = ((sp + x0) < 0 ? 1 : 0) csinc 0 & v9_50;  /* 0x100cc005c */
    /* 0x100cc0068: fmov s14, s8 */
    goto *(dispatch_101d7b110[((sp + x0) < 0 ? 1 : 0) csinc 0 & v9_50]);  /* table 101d7b110, 64 entries; first: 0x100cc0074, 0x100cc032c, 0x100cbff60, 0x100cc03b4, 0x100cbfe60, 0x100cc0820 ... */  /* 0x100cc0070 */
    /* 0x100cc0080: fmov s0, s10 */
    /* 0x100cc0084: fmov s1, s16 */
    /* 0x100cc0088: fmov s2, s11 */
    /* 0x100cc008c: fmov s3, s14 */
    /* 0x100cc0090: fmov s8, s16 */
    uint64_t t_94 = sub_100cebe50(0x423d0000, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0094 */
    /* 0x100cc0098: fmov s16, s8 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc00a4 */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc00b8 */
    goto L_100cbff60;  /* 0x100cc00b8 */
    /* 0x100cc00c8: fmov s0, s10 */
    /* 0x100cc00cc: fmov s1, s16 */
    /* 0x100cc00d0: fmov s2, s14 */
    /* 0x100cc00d4: fmov s3, s15 */
    /* 0x100cc00d8: fmov s9, s16 */
    uint64_t t_dc = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc00dc */
    /* 0x100cc00ec: fmov s0, s14 */
    /* 0x100cc00f0: fmov s1, s15 */
    /* 0x100cc00f4: fmov s2, s12 */
    /* 0x100cc00f8: fmov s3, s13 */
    uint64_t t_fc = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc00fc */
    /* 0x100cc010c: fmov s0, s12 */
    /* 0x100cc0110: fmov s1, s13 */
    /* 0x100cc0114: fmov s2, s11 */
    /* 0x100cc0118: fmov s14, s8 */
    /* 0x100cc011c: fmov s3, s8 */
    uint64_t t_120 = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0120 */
    /* 0x100cc0124: fmov s16, s9 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc0134 */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc0148 */
    goto L_100cbff60;  /* 0x100cc0148 */
    /* 0x100cc0158: fmov s0, s10 */
    /* 0x100cc015c: fmov s1, s16 */
    /* 0x100cc0160: fmov s2, s12 */
    /* 0x100cc0164: fmov s3, s13 */
    /* 0x100cc0168: fmov s9, s16 */
    uint64_t t_16c = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc016c */
    /* 0x100cc017c: fmov s0, s12 */
    /* 0x100cc0180: fmov s1, s13 */
    /* 0x100cc0184: fmov s2, s14 */
    /* 0x100cc0188: fmov s3, s15 */
    uint64_t t_18c = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc018c */
    /* 0x100cc019c: fmov s0, s14 */
    /* 0x100cc01a0: fmov s1, s15 */
    /* 0x100cc01a4: fmov s2, s11 */
    /* 0x100cc01a8: fmov s14, s8 */
    /* 0x100cc01ac: fmov s3, s8 */
    uint64_t t_1b0 = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc01b0 */
    /* 0x100cc01b4: fmov s16, s9 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc01c4 */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc01d8 */
    goto L_100cbff60;  /* 0x100cc01d8 */
    /* 0x100cc01e8: fmov s0, s10 */
    /* 0x100cc01ec: fmov s1, s16 */
    /* 0x100cc01f0: fmov s2, s14 */
    /* 0x100cc01f4: fmov s3, s15 */
    /* 0x100cc01f8: fmov s9, s16 */
    uint64_t t_1fc = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc01fc */
    /* 0x100cc020c: fmov s0, s14 */
    /* 0x100cc0210: fmov s1, s15 */
    /* 0x100cc0214: fmov s2, s11 */
    /* 0x100cc0218: fmov s14, s8 */
    /* 0x100cc021c: fmov s3, s8 */
    uint64_t t_220 = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0220 */
    /* 0x100cc0224: fmov s16, s9 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc0234 */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc0248 */
    goto L_100cbff60;  /* 0x100cc0248 */
    /* 0x100cc0258: fmov s0, s10 */
    /* 0x100cc025c: fmov s1, s16 */
    /* 0x100cc0260: fmov s2, s14 */
    /* 0x100cc0264: fmov s3, s15 */
    /* 0x100cc0268: fmov s9, s16 */
    uint64_t t_26c = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc026c */
    /* 0x100cc027c: fmov s0, s14 */
    /* 0x100cc0280: fmov s1, s15 */
    /* 0x100cc0284: fmov s2, s11 */
    /* 0x100cc0288: fmov s14, s8 */
    /* 0x100cc028c: fmov s3, s8 */
    uint64_t t_290 = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0290 */
    /* 0x100cc0294: fmov s16, s9 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc02a4 */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc02b8 */
    goto L_100cbff60;  /* 0x100cc02b8 */
    /* 0x100cc02c8: fmov s0, s10 */
    /* 0x100cc02cc: fmov s1, s16 */
    /* 0x100cc02d0: fmov s2, s12 */
    /* 0x100cc02d4: fmov s3, s13 */
    /* 0x100cc02d8: fmov s9, s16 */
    uint64_t t_2dc = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc02dc */
    /* 0x100cc02ec: fmov s0, s12 */
    /* 0x100cc02f0: fmov s1, s13 */
    /* 0x100cc02f4: fmov s2, s11 */
    /* 0x100cc02f8: fmov s14, s8 */
    /* 0x100cc02fc: fmov s3, s8 */
    uint64_t t_300 = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0300 */
    /* 0x100cc0304: fmov s16, s9 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc0314 */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc0328 */
    goto L_100cbff60;  /* 0x100cc0328 */
    /* 0x100cc0338: fmov s0, s10 */
    /* 0x100cc033c: fmov s1, s16 */
    /* 0x100cc0340: fmov s2, s12 */
    /* 0x100cc0344: fmov s3, s13 */
    /* 0x100cc0348: fmov s8, s16 */
    uint64_t t_34c = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc034c */
    /* 0x100cc035c: fmov s0, s12 */
    /* 0x100cc0360: fmov s1, s13 */
    /* 0x100cc0364: fmov s2, s11 */
    /* 0x100cc0368: fmov s3, s14 */
    uint64_t t_36c = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc036c */
    /* 0x100cc0370: fmov s16, s8 */
    *(uint64_t *)(frame + 0x1524) = (v25_ff68 == (sp + x0) ? 1 : 0);  /* 0x100cc037c */
    if ((v25_ff68 == (sp + x0) ) goto L_100cc03b4;  /* 0x100cc0390 */
    goto L_100cbff60;  /* 0x100cc0390 */
    /* 0x100cc0398: fcmp s10, s0 */
    *(uint64_t *)(frame + 0x1774) = (v25_ff68 < 0 ? 1 : 0);  /* 0x100cc03a0 */
    if ((v25_ff68 < 0 ) goto L_100cc03d4;  /* 0x100cc03b0 */
    goto L_100cc03b4;  /* 0x100cc03b0 */
    uint64_t v8_3bc = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc03bc */
    *(uint64_t *)(frame + 0x1514) = v8_3bc;  /* 0x100cc03c0 */
    goto *(dispatch_101d7b130[v8_3bc]);  /* table 101d7b130, 64 entries; first: 0x100cbfe60, 0x100cc0820, 0x100cc0854, 0x100cc08e0, 0x100cc0878, 0x100cc08a4 ... */  /* 0x100cc03d0 */
    /* 0x100cc03d4: fcmp s10, #0.0 */
    uint64_t v8_3d8 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) < (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc03d8 */
    *(uint64_t *)(frame + 0x1764) = v8_3d8;  /* 0x100cc03dc */
    goto *(dispatch_101d7afc0[v8_3d8]);  /* table 101d7afc0, 64 entries; first: 0x100cc03f0, 0x100cc0464, 0x100cbfec4, 0x100cc09b8, 0x100cbff3c, 0x100cbff14 ... */  /* 0x100cc03ec */
    /* 0x100cc03f0: fcvtzs w21, s10 */
    /* 0x100cc0400: fmov s0, s10 */
    /* 0x100cc0404: fmov s1, s16 */
    /* 0x100cc0408: fmov s2, s10 */
    /* 0x100cc040c: fmov s3, s14 */
    /* 0x100cc0410: fmov s8, s16 */
    uint64_t t_414 = sub_100cebe50(0x423d0000, v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0414 */
    uint64_t v1_420 = (v25_ff68 ^ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000) + (v25_ff68 & (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000);  /* 0x100cc0420 */
    /* 0x100cc042c: fmov s0, s10 */
    /* 0x100cc0430: fmov s1, s8 */
    /* 0x100cc0434: fmov s2, s10 */
    /* 0x100cc0438: fmov s3, s14 */
    uint64_t t_43c = sub_100cebe50(*(uint64_t *)(frame + 0x1050), v1_420, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc043c */
    /* 0x100cc0440: fmov s16, s8 */
    uint64_t v8_44c = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc044c */
    *(uint64_t *)(frame + 0x1514) = v8_44c;  /* 0x100cc0450 */
    goto *(dispatch_101d7b130[v8_44c]);  /* table 101d7b130, 64 entries; first: 0x100cbfe60, 0x100cc0820, 0x100cc0854, 0x100cc08e0, 0x100cc0878, 0x100cc08a4 ... */  /* 0x100cc0460 */
    /* 0x100cc0470: fmov s0, s10 */
    /* 0x100cc0474: fmov s1, s16 */
    /* 0x100cc0478: fmov s2, s10 */
    /* 0x100cc047c: fmov s3, s14 */
    /* 0x100cc0480: fmov s8, s16 */
    uint64_t t_484 = sub_100cebe50(*(uint64_t *)(frame + 0x1050), (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0484 */
    /* 0x100cc0488: fmov s16, s8 */
    uint64_t v8_494 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc0494 */
    *(uint64_t *)(frame + 0x1514) = v8_494;  /* 0x100cc0498 */
    goto *(dispatch_101d7b130[v8_494]);  /* table 101d7b130, 64 entries; first: 0x100cbfe60, 0x100cc0820, 0x100cc0854, 0x100cc08e0, 0x100cc0878, 0x100cc08a4 ... */  /* 0x100cc04a8 */
    /* 0x100cc04ac: fcvtzs w21, s2 */
    /* 0x100cc04b0: fcvtzs w8, s3 */
    *(uint64_t *)(frame + 0x1704) = (v25_ff68 == dispatch_table_101d7b130[v8_494] ? 1 : 0);  /* 0x100cc04bc */
    if ((v25_ff68 == dispatch_table_101d7b130[v8_494] ) goto L_100cc0508;  /* 0x100cc04cc */
    goto L_100cc04d0;  /* 0x100cc04cc */
    /* 0x100cc04d0: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x16d4) = (v25_ff68 > dispatch_table_101d7b130[v8_494] ? 1 : 0);  /* 0x100cc04d8 */
    if ((v25_ff68 > dispatch_table_101d7b130[v8_494] ) goto L_100cc05ac;  /* 0x100cc04e8 */
    goto L_100cc04ec;  /* 0x100cc04e8 */
    /* 0x100cc04ec: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x16b4) = (v25_ff68 < dispatch_table_101d7b130[v8_494] ? 1 : 0);  /* 0x100cc04f4 */
    if ((v25_ff68 < dispatch_table_101d7b130[v8_494] ) goto L_100cc09c0;  /* 0x100cc0504 */
    goto L_100cc05f0;  /* 0x100cc0504 */
    uint64_t v8_50c = (v25_ff68 >= (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc050c */
    uint64_t v9_510 = (v25_ff68 < (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000 ? 1 : 0);  /* 0x100cc0510 */
    uint64_t v8_524 = (v8_50c csinc 0) ^ (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cc0524 */
    *(uint64_t *)(frame + 0x16f4) = (v9_510 ^ ((sp + x0) <= v25_ff68 ? 1 : 0)) | v8_524;  /* 0x100cc052c */
    goto *(dispatch_101d7b010[(v9_510 ^ ((sp + x0) <= v25_ff68 ? 1 : 0)) | v8_524]);  /* table 101d7b010, 64 entries; first: 0x100cc0540, 0x100cc09d0, 0x100cc04ec, 0x100cc05ac, 0x100cc05f0, 0x100cc09c0 ... */  /* 0x100cc053c */
    /* 0x100cc0540: fmov s8, s16 */
    /* 0x100cc0544: fsub s0, s13, s12 */
    /* 0x100cc054c: fmul s10, s0, s1 */
    /* 0x100cc0550: ucvtf s0, w21 */
    /* 0x100cc0554: fmov s1, #1.00000000 */
    /* 0x100cc0558: fadd s4, s0, s1 */
    /* 0x100cc055c: fmov s0, s10 */
    /* 0x100cc0560: fmov s1, s2 */
    /* 0x100cc0564: fmov s2, s4 */
    uint64_t t_568 = sub_100cec2c4(t_484, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0568 */
    /* 0x100cc0570: fadd s0, s0, s1 */
    *(uint64_t *)(0x423d0000 + v25_ff68) = *(uint32_t *)(0x423d0000 + v25_ff68);  /* 0x100cc0574 */
    /* 0x100cc0580: fadd s0, s10, s0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xff0) + v25_ff68) = *(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68);  /* 0x100cc0584 */
    uint64_t v8_590 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ? 1 : 0);  /* 0x100cc0590 */
    *(uint64_t *)(frame + 0x1514) = v8_590;  /* 0x100cc0594 */
    /* 0x100cc05a0: fmov s16, s8 */
    goto *(dispatch_101d7b130[v8_590]);  /* table 101d7b130, 64 entries; first: 0x100cbfe60, 0x100cc0820, 0x100cc0854, 0x100cc08e0, 0x100cc0878, 0x100cc08a4 ... */  /* 0x100cc05a8 */
    /* 0x100cc05ac: fsub s1, s16, s12 */
    /* 0x100cc05b0: fsub s4, s16, s13 */
    /* 0x100cc05b4: fadd s13, s14, s1 */
    /* 0x100cc05b8: fadd s12, s14, s4 */
    /* 0x100cc05bc: fneg s0, s0 */
    /* 0x100cc05c0: fcmp s0, #0.0 */
    uint64_t v8_5c4 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ? 1 : 0);  /* 0x100cc05c4 */
    /* 0x100cc05d0: fmov s1, s2 */
    /* 0x100cc05d4: fneg s9, s9 */
    *(uint64_t *)(frame + 0x16b4) = v8_5c4;  /* 0x100cc05d8 */
    /* 0x100cc05dc: fmov s10, s11 */
    /* 0x100cc05e0: fmov s2, s3 */
    /* 0x100cc05e4: fmov s3, s1 */
    goto *(dispatch_101d7b030[v8_5c4]);  /* table 101d7b030, 64 entries; first: 0x100cc05f0, 0x100cc09c0, 0x100cc060c, 0x100cc09c4, 0x100cc06dc, 0x100cc0680 ... */  /* 0x100cc05ec */
    /* 0x100cc05f0: fcmp s9, #0.0 */
    uint64_t v8_5f4 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ? 1 : 0);  /* 0x100cc05f4 */
    *(uint64_t *)(frame + 0x16a4) = v8_5f4;  /* 0x100cc05f8 */
    goto *(dispatch_101d7b040[v8_5f4]);  /* table 101d7b040, 64 entries; first: 0x100cc060c, 0x100cc09c4, 0x100cc06dc, 0x100cc0680, 0x100cc06a0, 0x100cc06dc ... */  /* 0x100cc0608 */
    /* 0x100cc060c: fcvtzs w9, s2 */
    /* 0x100cc0610: fcvtzs w21, s3 */
    /* 0x100cc0618: scvtf s6, w8 */
    /* 0x100cc061c: fsub s1, s6, s10 */
    /* 0x100cc0620: fmadd s5, s0, s1, s16 */
    /* 0x100cc0624: fcvtzs s1, s3 */
    /* 0x100cc0628: scvtf s1, s1 */
    /* 0x100cc062c: fsub s4, s1, s10 */
    /* 0x100cc0630: fmadd s4, s0, s4, s16 */
    /* 0x100cc0634: fcmp s5, s14 */
    /* 0x100cc0638: fcsel s5, s14, s5, gt */
    /* 0x100cc0640: fsub s7, s5, s12 */
    /* 0x100cc0644: fmul s10, s7, s9 */
    /* 0x100cc0648: fsub s2, s6, s2 */
    /* 0x100cc064c: fmul s2, s2, s10 */
    /* 0x100cc0650: fmov s6, #0.50000000 */
    /* 0x100cc0654: fmul s2, s2, s6 */
    /* 0x100cc065c: fadd s2, s6, s2 */
    *(uint64_t *)(0x423d0000 + 0x101d7b040) = *(uint32_t *)(0x423d0000 + 0x101d7b040);  /* 0x100cc0660 */
    /* 0x100cc0664: fcmp s4, s14 */
    uint64_t v9_668 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ? 1 : 0);  /* 0x100cc0668 */
    *(uint64_t *)(frame + 0x1694) = v9_668;  /* 0x100cc066c */
    goto *(dispatch_101d7b050[v9_668]);  /* table 101d7b050, 64 entries; first: 0x100cc06dc, 0x100cc0680, 0x100cc06a0, 0x100cc06dc, 0x100cc0770, 0x100cc06fc ... */  /* 0x100cc067c */
    *(uint64_t *)(frame + 0x1684) = (v25_ff68 == (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) ? 1 : 0);  /* 0x100cc0688 */
    /* 0x100cc0694: fmov s4, s14 */
    if ((v25_ff68 == (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) ) goto L_100cc06dc;  /* 0x100cc069c */
    goto L_100cc06a0;  /* 0x100cc069c */
    uint64_t v9_6a8 = (v25_ff68 & ~ (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040)) - (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) & ~ v25_ff68;  /* 0x100cc06a8 */
    /* 0x100cc06ac: fsub s0, s14, s5 */
    /* 0x100cc06b0: scvtf s2, w9 */
    /* 0x100cc06b4: fdiv s0, s0, s2 */
    /* 0x100cc06b8: fmul s0, s9, s0 */
    *(uint64_t *)(frame + 0x1664) = (v25_ff68 > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) ? 1 : 0);  /* 0x100cc06c4 */
    /* 0x100cc06d0: fmov s4, s14 */
    if ((v25_ff68 > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) ) goto L_100cc06fc;  /* 0x100cc06d8 */
    goto L_100cc0770;  /* 0x100cc06d8 */
    /* 0x100cc06dc: fmul s0, s9, s0 */
    *(uint64_t *)(frame + 0x1664) = (v25_ff68 > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) ? 1 : 0);  /* 0x100cc06e8 */
    if ((v25_ff68 > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) ) goto L_100cc06fc;  /* 0x100cc06f8 */
    goto L_100cc0770;  /* 0x100cc06f8 */
    /* 0x100cc06fc: fmov s2, #0.50000000 */
    /* 0x100cc0700: fmul s2, s0, s2 */
    /* 0x100cc070c: fadd s6, s2, s10 */
    /* 0x100cc0710: fadd s5, s6, s5 */
    *(uint64_t *)(0x423d0000 + *(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) = *(uint32_t *)(0x423d0000 + *(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040);  /* 0x100cc0714 */
    /* 0x100cc0718: fadd s10, s0, s10 */
    uint64_t v8_71c = (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040) + (*(uint32_t *)(0x423d0000 + *(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68) + 0x101d7b040));  /* 0x100cc071c */
    *(uint64_t *)(frame + 0x1644) = (v8_71c == v25_ff68 ? 1 : 0);  /* 0x100cc0728 */
    if ((v8_71c == v25_ff68 ) goto L_100cc0770;  /* 0x100cc0738 */
    goto L_100cc073c;  /* 0x100cc0738 */
    /* 0x100cc0740: fadd s6, s2, s10 */
    /* 0x100cc0744: fadd s5, s6, s5 */
    *(uint64_t *)(0x423d0000 + v8_71c) = *(uint32_t *)(0x423d0000 + v8_71c);  /* 0x100cc0748 */
    /* 0x100cc074c: fadd s10, s0, s10 */
    *(uint64_t *)(frame + 0x1644) = ((v8_71c + (*(uint32_t *)(0x423d0000 + v8_71c))) == v25_ff68 ? 1 : 0);  /* 0x100cc075c */
    if (((v8_71c + (*(uint32_t *)(0x423d0000 + v8_71c))) == v25_ff68 ) goto L_100cc0770;  /* 0x100cc076c */
    goto L_100cc073c;  /* 0x100cc076c */
    /* 0x100cc0770: fabs s0, s10 */
    /* 0x100cc077c: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x1634) = ((v8_71c + (*(uint32_t *)(0x423d0000 + v8_71c))) > v25_ff68 ? 1 : 0);  /* 0x100cc0784 */
    if (((v8_71c + (*(uint32_t *)(0x423d0000 + v8_71c))) > v25_ff68 ) goto L_100cc09c8;  /* 0x100cc0794 */
    goto L_100cc0798;  /* 0x100cc0794 */
    /* 0x100cc07a0: fadd s0, s4, s0 */
    /* 0x100cc07a4: fcmp s13, s0 */
    *(uint64_t *)(frame + 0x1624) = ((v8_71c + (*(uint32_t *)(0x423d0000 + v8_71c))) <= v25_ff68 ? 1 : 0);  /* 0x100cc07ac */
    if (((v8_71c + (*(uint32_t *)(0x423d0000 + v8_71c))) <= v25_ff68 ) goto L_100cc09cc;  /* 0x100cc07bc */
    goto L_100cc07c0;  /* 0x100cc07bc */
    /* 0x100cc07c0: fmov s8, s16 */
    /* 0x100cc07c4: fsub s0, s13, s4 */
    /* 0x100cc07c8: fmov s2, #1.00000000 */
    /* 0x100cc07cc: fadd s2, s1, s2 */
    /* 0x100cc07d0: fmov s4, s2 */
    uint64_t t_7d4 = sub_100cec2c4(t_568, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc07d4 */
    /* 0x100cc07d8: fmadd s0, s9, s0, s10 */
    /* 0x100cc07e0: fadd s0, s1, s0 */
    *(uint64_t *)(0x423d0000 + v25_ff68) = *(uint32_t *)(0x423d0000 + v25_ff68);  /* 0x100cc07e4 */
    /* 0x100cc07e8: fsub s0, s13, s12 */
    /* 0x100cc07f4: fmadd s0, s9, s0, s1 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xff0) + v25_ff68) = *(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68);  /* 0x100cc07f8 */
    uint64_t v8_804 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ? 1 : 0);  /* 0x100cc0804 */
    *(uint64_t *)(frame + 0x1514) = v8_804;  /* 0x100cc0808 */
    /* 0x100cc0814: fmov s16, s8 */
    goto *(dispatch_101d7b130[v8_804]);  /* table 101d7b130, 64 entries; first: 0x100cbfe60, 0x100cc0820, 0x100cc0854, 0x100cc08e0, 0x100cc0878, 0x100cc08a4 ... */  /* 0x100cc081c */
    *(uint64_t *)(frame + 0x1504) = ((sp + x0) > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ? 1 : 0);  /* 0x100cc0828 */
    /* 0x100cc0844: fmov s10, #1.00000000 */
    /* 0x100cc0848: fmov s3, #0.50000000 */
    if (((sp + x0) > (*(uint32_t *)((*(uint64_t *)(frame + 0xff0)) + v25_ff68)) ) goto L_100cc08e0;  /* 0x100cc0850 */
    goto L_100cc0854;  /* 0x100cc0850 */
    *(uint64_t *)(frame + 0x14e4) = (v25_ff68 == (*(uint32_t *)(frame + 0xfd4)) ? 1 : 0);  /* 0x100cc0860 */
    if ((v25_ff68 == (*(uint32_t *)(frame + 0xfd4)) ) goto L_100cc08a4;  /* 0x100cc0874 */
    goto L_100cc0878;  /* 0x100cc0874 */
    /* 0x100cc087c: fadd s0, s0, s1 */
    *(uint64_t *)(v25_ff68 + 0x8) = *(uint32_t *)(v25_ff68 + 0x8);  /* 0x100cc0880 */
    *(uint64_t *)(frame + 0x14c4) = ((*(uint64_t *)(v25_ff68)) == (*(uint32_t *)(v25_ff68 + 0x8)) ? 1 : 0);  /* 0x100cc0890 */
    if (((*(uint64_t *)(v25_ff68)) == (*(uint32_t *)(v25_ff68 + 0x8)) ) goto L_100cc08a4;  /* 0x100cc08a0 */
    goto L_100cc0878;  /* 0x100cc08a0 */
    *(uint64_t *)(frame + 0x1028) = (*(uint32_t *)(frame + 0x1028)) + (*(uint32_t *)(v25_ff68 + 0x8));  /* 0x100cc08ac */
    uint64_t v8_8b4 = ((*(uint32_t *)(frame + 0x1028)) + (*(uint32_t *)(v25_ff68 + 0x8)) == (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 ? 1 : 0);  /* 0x100cc08b4 */
    *(uint64_t *)(frame + 0x14b4) = v8_8b4;  /* 0x100cc08b8 */
    goto *(dispatch_101d7b180[v8_8b4]);  /* table 101d7b180, 64 entries; first: 0x100cc08cc, 0x100cc0964, 0x100cc0984, 0x100cc0d00, 0x100cc0984, 0x100cc0d00 ... */  /* 0x100cc08c8 */
    goto L_100cbfb10;  /* 0x100cc08dc */
L_100cc08e0:;
    uint64_t v9_8e8 = (*(uint32_t *)(frame + 0x1028)) + (*(uint32_t *)(v25_ff68 + 0x8)) * (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000;  /* 0x100cc08e8 */
    /* 0x100cc08ec: movi d0, #0000000000000000 */
L_100cc08fc:;
    /* 0x100cc0900: fadd s0, s0, s1 */
    /* 0x100cc0908: fadd s1, s1, s0 */
    /* 0x100cc090c: fabs s1, s1 */
    /* 0x100cc0914: fmov s2, w10 */
    /* 0x100cc0918: fmadd s1, s1, s2, s3 */
    /* 0x100cc091c: fcvtzs w10, s1 */
    uint64_t v10_928 = ((*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) < (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? *(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8)) : *(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8)));  /* 0x100cc0928 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x1060) + (v9_8e8 - 0xfc8b0000) + (*(uint32_t *)(v25_ff68 + 0x8)) + 0xfc8b0000) = v10_928;  /* 0x100cc093c */
    uint64_t v10_948 = ((*(uint32_t *)(v25_ff68 + 0x8)) + (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) == (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) ? 1 : 0);  /* 0x100cc0948 */
    *(uint64_t *)(frame + 0x14d4) = v10_948;  /* 0x100cc094c */
    goto *(dispatch_101d7b160[v10_948]);  /* table 101d7b160, 64 entries; first: 0x100cc0960, 0x100cc0854, 0x100cc0878, 0x100cc08a4, 0x100cc08cc, 0x100cc0964 ... */  /* 0x100cc095c */
    goto L_100cc08fc;  /* 0x100cc0960 */
L_100cc0964:;
    *(uint64_t *)(frame + 0x14a4) = (t_fcbc == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0);  /* 0x100cc0970 */
    if ((t_fcbc == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ) goto L_100cc0d00;  /* 0x100cc0980 */
    goto L_100cc0984;  /* 0x100cc0980 */
    uint64_t t_988 = sub_100d7dea4(t_fcbc, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0988 */
    *(uint64_t *)(frame + 0x1494) = (v25_ff68 == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0);  /* 0x100cc0994 */
    if ((v25_ff68 == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ) goto L_100cc0d00;  /* 0x100cc09a8 */
    goto L_100cc0984;  /* 0x100cc09a8 */
    uint64_t t_9ac = sub_10176a450(v25_ff68, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09ac */
    uint64_t t_9b0 = sub_10176718c(t_9ac, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09b0 */
    uint64_t t_9b4 = sub_1017676dc(t_9b0, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09b4 */
    uint64_t t_9b8 = sub_101769d34(t_9b4, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09b8 */
    uint64_t t_9bc = sub_101767d0c(t_9b8, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09bc */
    uint64_t t_9c0 = sub_101769220(t_9bc, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09c0 */
    uint64_t t_9c4 = sub_101768da0(t_9c0, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09c4 */
    uint64_t t_9c8 = sub_101768734(t_9c4, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09c8 */
    uint64_t t_9cc = sub_101768150(t_9c8, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09cc */
    uint64_t t_9d0 = sub_101769748(t_9cc, (*(uint32_t *)(a1 + 0x70)) + (*(uint32_t *)(frame + 0xd74)) subs (*(uint32_t *)(frame + 0xd7c)) + 0x1dca60000, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc09d0 */
    *(uint64_t *)(frame + 0x19d4) = ((*(uint64_t *)(frame + 0x1060)) + (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) < 0x101d7b160 ? 1 : 0);  /* 0x100cc09e0 */
    uint64_t v14_9e8 = dispatch_table_101d7ae30[((*(uint64_t *)(frame + 0x1060)) + (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) < 0x101d7b160 ? 1 : 0)];  /* 0x100cc09e8 */
    goto *(v14_9e8);  /* unresolved indirect jump */  /* 0x100cc09f0 */
    uint64_t v8_9f4 = (dispatch_table_101d7b1a0[(v25_ff68 == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0)]) + (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8)));  /* 0x100cc09f4 */
    *(uint64_t *)(frame + 0x19c4) = (v8_9f4 == t_9d0 ? 1 : 0);  /* 0x100cc0a00 */
    if ((v8_9f4 == t_9d0 ) goto L_100cc0a70;  /* 0x100cc0a10 */
    goto L_100cc0a14;  /* 0x100cc0a10 */
    *(uint64_t *)(frame + 0x1a24) = ((*(uint32_t *)(v25_ff68 + v8_9f4)) > (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0);  /* 0x100cc0a28 */
    uint64_t v12_a30 = dispatch_table_101d7ae10[((*(uint32_t *)(v25_ff68 + v8_9f4)) > (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0)];  /* 0x100cc0a30 */
    goto *(v12_a30);  /* unresolved indirect jump */  /* 0x100cc0a38 */
    uint64_t v13_a44 = (v8_f55c >> x0) + 0x101d7b1a0 + (*(uint32_t *)(v25_ff68 + v8_9f4)) - (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8)));  /* 0x100cc0a44 */
    /* 0x100cc0a54: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x1a04) = ((*(uint32_t *)(v25_ff68 + v8_9f4)) == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0);  /* 0x100cc0a5c */
    uint64_t v13_a64 = dispatch_table_101d7ae20[((*(uint32_t *)(v25_ff68 + v8_9f4)) == (*(uint32_t *)(0x423d0000 + *(uint32_t *)(v25_ff68 + 0x8))) ? 1 : 0)];  /* 0x100cc0a64 */
    goto *(v13_a64);  /* unresolved indirect jump */  /* 0x100cc0a6c */
    uint64_t t_a78 = sub_100ceba9c(v25_ff68, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0a78 */
    uint64_t v8_a80 = ((*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) > (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) ? 1 : 0);  /* 0x100cc0a80 */
    *(uint64_t *)(frame + 0x19b4) = v8_a80;  /* 0x100cc0a84 */
    goto *(dispatch_101d7ae50[v8_a80]);  /* table 101d7ae50, 64 entries; first: 0x100cc0a98, 0x100cc0b54, 0x100cc0bf0, 0x100cc0ba0, 0x100cc0c44, 0x100cc0bcc ... */  /* 0x100cc0a94 */
    *(uint64_t *)(frame + 0xd90) = 0;  /* 0x100cc0a9c */
    *(uint64_t *)(frame + 0x1924) = ((sp + x0) > (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) ? 1 : 0);  /* 0x100cc0aa8 */
    if (((sp + x0) > (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) ) goto L_100cc0c88;  /* 0x100cc0ab8 */
    goto L_100cc0abc;  /* 0x100cc0ab8 */
    uint64_t v8_ac8 = (*(uint32_t *)(frame + 0x101c)) + (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000;  /* 0x100cc0ac8 */
    /* 0x100cc0acc: scvtf s0, w8 */
    /* 0x100cc0ad4: fmov s1, #1.00000000 */
    /* 0x100cc0ad8: fadd s0, s0, s1 */
    /* 0x100cc0ae4: smaddl x8, w22, w8, x9 */
    *(uint64_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + 0x4) = *(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4);  /* 0x100cc0ae8 */
    uint64_t v8_af0 = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 > (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) ? 1 : 0);  /* 0x100cc0af0 */
    *(uint64_t *)(frame + 0x1904) = v8_af0;  /* 0x100cc0af4 */
    goto *(dispatch_101d7aeb0[v8_af0]);  /* table 101d7aeb0, 64 entries; first: 0x100cc0d00, 0x100cc0b08, 0x100cbfb64, 0x100cbfbfc, 0x100cbfc28, 0x100cbfe38 ... */  /* 0x100cc0b04 */
    *(uint64_t *)(frame + 0x1028) = 0;  /* 0x100cc0b0c */
    *(uint64_t *)(frame + 0xff8) = 0;  /* 0x100cc0b10 */
    *(uint64_t *)(frame + 0x1000) = 0;  /* 0x100cc0b10 */
    *(uint64_t *)(frame + 0x1050) = (sp + (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + (sp + x0);  /* 0x100cc0b14 */
    *(uint64_t *)(frame + 0x1058) = 0;  /* 0x100cc0b14 */
    /* 0x100cc0b1c: scvtf s9, w8 */
    uint64_t v9_b20 = (sp + (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + (sp + x0) + (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4));  /* 0x100cc0b20 */
    *(uint64_t *)(frame + 0xfe8) = (sp + x0) << (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4));  /* 0x100cc0b28 */
    *(uint64_t *)(frame + 0xff0) = v9_b20;  /* 0x100cc0b28 */
    /* 0x100cc0b2c: scvtf s0, w28 */
    *(uint64_t *)(frame + 0x10b0) = *(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4);  /* 0x100cc0b30 */
    *(uint64_t *)(frame + 0xfd8) = sp + x0;  /* 0x100cc0b38 */
    *(uint64_t *)(frame + 0xfe0) = (sp + x0) sbfiz (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4));  /* 0x100cc0b38 */
    /* 0x100cc0b3c: fmov s10, #1.00000000 */
    *(uint64_t *)(frame + 0x1010) = *(uint64_t *)(frame + 0xfc8);  /* 0x100cc0b44 */
    *(uint64_t *)(frame + 0xfd4) = *(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4);  /* 0x100cc0b4c */
    goto L_100cbfb10;  /* 0x100cc0b50 */
L_100cc0b54:;
L_100cc0b60:;
    uint64_t v12_b68 = *(uint64_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + 0x8);  /* 0x100cc0b68 */
    *(uint64_t *)(frame + 0xda8) = v12_b68;  /* 0x100cc0b6c */
    uint64_t v11_b70 = *(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + 0x10);  /* 0x100cc0b70 */
    *(uint64_t *)(frame + 0x1d70) = v11_b70;  /* 0x100cc0b74 */
    /* 0x100cc0b80: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x1984) = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 < 0 ? 1 : 0);  /* 0x100cc0b88 */
    uint64_t v13_b90 = dispatch_table_101d7ae60[((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 < 0 ? 1 : 0)];  /* 0x100cc0b90 */
    uint64_t v17_b98 = *(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + -0x10);  /* 0x100cc0b98 */
    goto *(v13_b90);  /* unresolved indirect jump */  /* 0x100cc0b9c */
    uint64_t v13_ba0 = *(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + -0x4);  /* 0x100cc0ba0 */
    *(uint64_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + 0x10) = v13_ba0;  /* 0x100cc0ba4 */
    *(uint64_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) = *(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + -0x14);  /* 0x100cc0bac */
    uint64_t v11_bb0 = (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) subs (*(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + -0x14));  /* 0x100cc0bb0 */
    uint64_t v12_bb4 = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 > (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) ? 1 : 0);  /* 0x100cc0bb4 */
    *(uint64_t *)(frame + 0x1974) = v12_bb4;  /* 0x100cc0bb8 */
    uint64_t v17_bc4 = *(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + -0x14);  /* 0x100cc0bc4 */
    goto *(dispatch_101d7ae70[v12_bb4]);  /* table 101d7ae70, 64 entries; first: 0x100cc0c44, 0x100cc0bcc, 0x100cc0c0c, 0x100cc0c64, 0x100cc0c84, 0x100cc0a98 ... */  /* 0x100cc0bc8 */
    /* 0x100cc0bd4: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x1984) = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 < 0 ? 1 : 0);  /* 0x100cc0bdc */
    uint64_t v13_be4 = dispatch_table_101d7ae60[((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 < 0 ? 1 : 0)];  /* 0x100cc0be4 */
    goto *(v13_be4);  /* unresolved indirect jump */  /* 0x100cc0bec */
    *(uint64_t *)(frame + 0x1954) = ((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) == v11_bb0 ? 1 : 0);  /* 0x100cc0bf8 */
    if (((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) == v11_bb0 ) goto L_100cc0c64;  /* 0x100cc0c08 */
    goto L_100cc0c0c;  /* 0x100cc0c08 */
    /* 0x100cc0c0c: smaddl x11, w11, w10, x25 */
    *(uint64_t *)(v11_bb0) = *(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10);  /* 0x100cc0c10 */
    *(uint64_t *)(v11_bb0 + 0x8) = *(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10);  /* 0x100cc0c10 */
    *(uint64_t *)(v11_bb0 + 0x8) = v12_b68;  /* 0x100cc0c18 */
    *(uint64_t *)(v11_bb0 + 0x10) = v11_b70;  /* 0x100cc0c20 */
    uint64_t v9_c24 = (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10));  /* 0x100cc0c24 */
    *(uint64_t *)(frame + 0x1934) = (v9_c24 == (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) ? 1 : 0);  /* 0x100cc0c30 */
    uint64_t v11_c38 = dispatch_table_101d7ae90[(v9_c24 == (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) ? 1 : 0)];  /* 0x100cc0c38 */
    goto *(v11_c38);  /* unresolved indirect jump */  /* 0x100cc0c40 */
    *(uint64_t *)(frame + 0x1954) = (v9_c24 == 0 ? 1 : 0);  /* 0x100cc0c50 */
    if ((v9_c24 == 0 ) goto L_100cc0c64;  /* 0x100cc0c60 */
    goto L_100cc0c0c;  /* 0x100cc0c60 */
    uint64_t v11_c6c = ((v9_c24 + (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10))) == (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) ? 1 : 0);  /* 0x100cc0c6c */
    *(uint64_t *)(frame + 0x1934) = v11_c6c;  /* 0x100cc0c70 */
    goto *(dispatch_101d7ae90[v11_c6c]);  /* table 101d7ae90, 64 entries; first: 0x100cc0c84, 0x100cc0a98, 0x100cc0abc, 0x100cc0c88, 0x100cc0d00, 0x100cc0b08 ... */  /* 0x100cc0c80 */
    goto L_100cc0b60;  /* 0x100cc0c84 */
L_100cc0c88:;
    uint64_t v8_c98 = (sp + x0) << (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)) & ~ 0xf9d00000;  /* 0x100cc0c98 */
    uint64_t v8_ca8 = (0xf9d00000 & ~ (sp + x0)) | v8_c98 ^ (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)) & 0xf9d00000;  /* 0x100cc0ca8 */
    uint64_t t_cb0 = sub_100d7dc8c(v8_ca8 ubfiz (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0cb0 */
    uint64_t v8_cc0 = (*(uint32_t *)(frame + 0x101c)) + (*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000;  /* 0x100cc0cc0 */
    /* 0x100cc0cc4: scvtf s0, w8 */
    /* 0x100cc0ccc: fmov s1, #1.00000000 */
    /* 0x100cc0cd0: fadd s0, s0, s1 */
    /* 0x100cc0cdc: smaddl x8, w22, w8, x9 */
    *(uint64_t *)((*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)) + 0x4) = *(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10);  /* 0x100cc0ce0 */
    uint64_t v8_ce8 = ((*(uint32_t *)(frame + 0xd70)) - 0x482c0000 - (*(uint32_t *)(frame + 0xd78)) + 0x482c0000 > (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)) ? 1 : 0);  /* 0x100cc0ce8 */
    *(uint64_t *)(frame + 0x1904) = v8_ce8;  /* 0x100cc0cec */
    goto *(dispatch_101d7aeb0[v8_ce8]);  /* table 101d7aeb0, 64 entries; first: 0x100cc0d00, 0x100cc0b08, 0x100cbfb64, 0x100cbfbfc, 0x100cbfc28, 0x100cbfe38 ... */  /* 0x100cc0cfc */
    uint64_t v8_d08 = (t_cb0 == (sp + (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10))) ? 1 : 0);  /* 0x100cc0d08 */
    *(uint64_t *)(frame + 0x1484) = v8_d08;  /* 0x100cc0d0c */
    goto *(dispatch_101d7b1b0[v8_d08]);  /* table 101d7b1b0, 64 entries; first: 0x100cc0d20, 0x100cc0d28, 0x100cbee28, 0x100cbeed0, 0x100cbeef8, 0x100cbf0f4 ... */  /* 0x100cc0d1c */
    uint64_t t_d24 = sub_100d7dea4(t_cb0, (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0d24 */
    uint64_t t_d2c = sub_100d7dea4(*(uint64_t *)(frame + 0xfc8), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0d2c */
    uint64_t t_d38 = sub_100d7dea4(*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)), sp + (*(uint32_t *)(frame + 0xf0)), t_e7bc, *(uint64_t *)(frame + 0xa0));  /* 0x100cc0d38 */
    goto L_100cbfb08;  /* 0x100cc0d40 */
L_100cc0d44:;
    /* 0x100cc0d48: smaddl x11, w22, w11, x25 */
    /* 0x100cc0d4c: fcmp s1, s2 */
    uint64_t v13_d50 = (t_cb0 > (sp + (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10))) ? 1 : 0);  /* 0x100cc0d50 */
    uint64_t v15_d54 = (t_cb0 > (sp + (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10))) ? 0x101d7ae60 : 0x101d7ae90);  /* 0x100cc0d54 */
    *(uint64_t *)((*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)) + 0x10) = v13_d50;  /* 0x100cc0d58 */
    uint64_t v13_d60 = (t_cb0 > (sp + (*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10))) ? 0x101d7ae90 : 0x101d7ae60);  /* 0x100cc0d60 */
    /* 0x100cc0d6c: movi v2.2d, #0000000000000000 */
    /* 0x100cc0d70: fmla v2.4s, v0.4s, v1.4s */
    *(uint64_t *)(*(uint32_t *)((v11_bb0 madd (*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4))) + -0x10)) = *(uint32_t *)((sp + x0) + v13_d60);  /* 0x100cc0d74 */
    uint64_t v22_d78 = (*(uint64_t *)(frame + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x1010)) + 0x18)) + (*(uint32_t *)((sp + x0) + v13_d60));  /* 0x100cc0d78 */
    uint64_t v14_d88 = ((*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) < (*(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + dispatch_table_101d7b1b0[v8_d08])) ? 1 : 0);  /* 0x100cc0d88 */
    *(uint64_t *)(frame + 0x19d4) = v14_d88;  /* 0x100cc0d8c */
    goto *(dispatch_101d7ae30[v14_d88]);  /* table 101d7ae30, 64 entries; first: 0x100cc09f4, 0x100cc0da0, 0x100cc0a14, 0x100cc0a70, 0x100cc0a98, 0x100cc0b54 ... */  /* 0x100cc0d9c */
    /* 0x100cc0db0: fcmp s1, s2 */
    uint64_t v14_db4 = ((*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) == (*(uint32_t *)((*(uint32_t *)((v8_f55c >> x0) + 0x101d7b1a0 + 0 + 0x4)) + dispatch_table_101d7b1b0[v8_d08])) ? 1 : 0);  /* 0x100cc0db4 */
    *(uint64_t *)(frame + 0x1a04) = v14_db4;  /* 0x100cc0db8 */
    goto *(dispatch_101d7ae20[v14_db4]);  /* table 101d7ae20, 64 entries; first: 0x100cc0d44, 0x100cc09d4, 0x100cc09f4, 0x100cc0da0, 0x100cc0a14, 0x100cc0a70 ... */  /* 0x100cc0dd0 */
    *(uint64_t *)(frame + 0xfb8) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d7b000;  /* 0x100cc0de0 */
    uint64_t v9_df4 = ((*(uint32_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x102080000)) == (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) ? 1 : 0);  /* 0x100cc0df4 */
    uint64_t v10_dfc = *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d7b000) + v9_df4);  /* 0x100cc0dfc */
    *(uint64_t *)(frame + 0xfb4) = v9_df4;  /* 0x100cc0e00 */
    *(uint64_t *)(frame + 0xfa8) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d6c000;  /* 0x100cc0e0c */
    *(uint64_t *)(frame + 0xfa4) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4);  /* 0x100cc0e14 */
    goto *(v10_dfc);  /* unresolved indirect jump */  /* 0x100cc0e1c */
    uint64_t v11_e30 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) | ~ (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000));  /* 0x100cc0e30 */
    uint64_t v10_e38 = (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000)) | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0e38 */
    *(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) = v11_e30 & v10_e38;  /* 0x100cc0e48 */
    uint64_t v10_e54 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x2)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0e54 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x2) = v10_e54;  /* 0x100cc0e58 */
    uint64_t v12_e64 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0e64 */
    uint64_t v10_e68 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4)) - v12_e64;  /* 0x100cc0e68 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4) = v10_e68 + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0e74 */
    uint64_t v12_e80 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0e80 */
    uint64_t v10_e84 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6)) - v12_e80;  /* 0x100cc0e84 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6) = v10_e84 - (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0e8c */
    uint64_t v10_e98 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) | ~ (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8));  /* 0x100cc0e98 */
    uint64_t v9_ea0 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8)) | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0ea0 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8) = v10_e98 & v9_ea0;  /* 0x100cc0ea8 */
    *(uint64_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x102080000) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4);  /* 0x100cc0eb0 */
    return *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000;  /* 0x100cc0ec0 */
L_100cc0ec4:;
    *(uint64_t *)(frame + 0xfb8) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d7b000;  /* 0x100cc0ed0 */
    uint64_t v9_ee4 = ((*(uint32_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x102080000)) == (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) ? 1 : 0);  /* 0x100cc0ee4 */
    uint64_t v10_eec = *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d7b000) + v9_ee4);  /* 0x100cc0eec */
    *(uint64_t *)(frame + 0xfb4) = v9_ee4;  /* 0x100cc0ef0 */
    *(uint64_t *)(frame + 0xfa8) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d6c000;  /* 0x100cc0efc */
    *(uint64_t *)(frame + 0xfa4) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4);  /* 0x100cc0f04 */
    goto *(v10_eec);  /* unresolved indirect jump */  /* 0x100cc0f0c */
    uint64_t v11_f20 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000));  /* 0x100cc0f20 */
    uint64_t v10_f28 = (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f28 */
    *(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) = (v11_f20 | v10_f28) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f40 */
    uint64_t v10_f4c = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x2)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f4c */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2) = v10_f4c;  /* 0x100cc0f50 */
    uint64_t v12_f5c = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f5c */
    uint64_t v10_f60 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4)) - v12_f5c;  /* 0x100cc0f60 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x4) = v10_f60 + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f6c */
    uint64_t v12_f78 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6));  /* 0x100cc0f78 */
    uint64_t v10_f80 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f80 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x6) = v12_f78 | v10_f80;  /* 0x100cc0f88 */
    uint64_t v12_f94 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8));  /* 0x100cc0f94 */
    uint64_t v10_f9c = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0f9c */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8) = (v12_f94 | v10_f9c) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0fac */
    uint64_t v10_fb8 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xa)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0fb8 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa) = v10_fb8;  /* 0x100cc0fbc */
    uint64_t v12_fc8 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xc)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0fc8 */
    uint64_t v10_fcc = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xc)) - v12_fc8;  /* 0x100cc0fcc */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xc) = v10_fcc + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0fd8 */
    uint64_t v13_fe4 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xe)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0fe4 */
    uint64_t v10_fe8 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xe)) - v13_fe4;  /* 0x100cc0fe8 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xe) = v10_fe8 + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc0ff0 */
    uint64_t v9_ff4 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x10);  /* 0x100cc0ff4 */
    uint64_t v9_1008 = (v9_ff4 - (v9_ff4 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1008 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x10) = v9_1008;  /* 0x100cc100c */
    *(uint64_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x102080000) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4);  /* 0x100cc1014 */
    return *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000;  /* 0x100cc1024 */
L_100cc1028:;
    *(uint64_t *)(frame + 0xfb8) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d7b000;  /* 0x100cc1034 */
    uint64_t v9_1048 = ((*(uint32_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x102080000)) == (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) ? 1 : 0);  /* 0x100cc1048 */
    uint64_t v10_1050 = *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d7b000) + v9_1048);  /* 0x100cc1050 */
    *(uint64_t *)(frame + 0xfb4) = v9_1048;  /* 0x100cc1054 */
    *(uint64_t *)(frame + 0xfa8) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d6c000;  /* 0x100cc1060 */
    *(uint64_t *)(frame + 0xfa4) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4);  /* 0x100cc1068 */
    goto *(v10_1050);  /* unresolved indirect jump */  /* 0x100cc1070 */
    uint64_t v11_1084 = (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1084 */
    *(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) = v11_1084;  /* 0x100cc1090 */
    uint64_t v12_109c = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2)) | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc109c */
    uint64_t v11_10a4 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) | ~ (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2));  /* 0x100cc10a4 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2) = v12_109c & v11_10a4;  /* 0x100cc10b0 */
    uint64_t v11_10bc = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x4)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc10bc */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x4) = v11_10bc;  /* 0x100cc10c0 */
    uint64_t v11_10cc = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x6)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc10cc */
    uint64_t v13_10d8 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8)) | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc10d8 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x6) = v11_10cc;  /* 0x100cc10dc */
    uint64_t v11_10e4 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) | ~ (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8));  /* 0x100cc10e4 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8) = v11_10e4 & v13_10d8;  /* 0x100cc10ec */
    uint64_t v11_10f8 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa));  /* 0x100cc10f8 */
    uint64_t v12_1100 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1100 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa) = v11_10f8 | v12_1100;  /* 0x100cc1108 */
    uint64_t v11_1114 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xc)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1114 */
    uint64_t v12_1120 = (*(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xe)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1120 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xc) = v11_1114;  /* 0x100cc1124 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xe) = v12_1120;  /* 0x100cc1128 */
    uint64_t v11_112c = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x10);  /* 0x100cc112c */
    uint64_t v11_1140 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ v11_112c | (v11_112c & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)));  /* 0x100cc1140 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x10) = v11_1140;  /* 0x100cc1144 */
    uint64_t v11_1148 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x12);  /* 0x100cc1148 */
    uint64_t v11_115c = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ v11_1148 | (v11_1148 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)));  /* 0x100cc115c */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x12) = v11_115c ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1168 */
    uint64_t v11_116c = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x14);  /* 0x100cc116c */
    uint64_t v11_1180 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ v11_116c | (v11_116c & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)));  /* 0x100cc1180 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x14) = v11_1180;  /* 0x100cc1184 */
    uint64_t v11_1188 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x16);  /* 0x100cc1188 */
    uint64_t v11_1198 = (v11_1188 - (v11_1188 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc1198 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x16) = v11_1198;  /* 0x100cc119c */
    uint64_t v11_11a0 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x18);  /* 0x100cc11a0 */
    uint64_t v11_11b4 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ v11_11a0 | (v11_11a0 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)));  /* 0x100cc11b4 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x18) = v11_11b4 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc11c0 */
    uint64_t v11_11c4 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1a);  /* 0x100cc11c4 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1a) = v11_11c4 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4));  /* 0x100cc11d0 */
    uint64_t v10_11d4 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1c);  /* 0x100cc11d4 */
    uint64_t v10_11e8 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)) & ~ v10_11d4 | (v10_11d4 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4)));  /* 0x100cc11e8 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1c) = v10_11e8;  /* 0x100cc11ec */
    *(uint64_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x102080000) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4);  /* 0x100cc11f4 */
    return *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + v13_d60) + 0x101d7ae90) + 0x4) + 0x101d5d000;  /* 0x100cc1204 */
}
