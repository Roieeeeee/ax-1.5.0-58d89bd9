/* helpers around 0x100cb0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100cb9a54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cb9a54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100cb9a94:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100cb9a94 */
    }
    return (uint64_t)a0;  /* 0x100cb9aa8 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cb9aac */
}

uint64_t sub_100cb9ab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cb9ab0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100cb9af0:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100cb9af0 */
    }
    return (uint64_t)a0;  /* 0x100cb9b04 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cb9b08 */
}

uint64_t sub_100cb9b0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cb9b0c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100ca53b4(a0, 0x2, a2, a3, a4, a5);  /* 0x100cb9b38 */
    /* ldr s0, [x20 + 0xa0] (untracked base) */
    /* 0x100cb9b40: scvtf s0, s0 */
    /* ldr s1, [x20 + 0x98] (untracked base) */
    /* 0x100cb9b48: scvtf s1, s1 */
    /* 0x100cb9b54: fmul s1, s1, s2 */
    /* 0x100cb9b58: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100cb9bb4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100cb9bb4 */
        }
        { /* branch to 0x100ca5ff8 outside this function */ }  /* 0x100cb9bb8 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cb9be0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cb9be0 */
    }
    { /* branch to 0x100ca9088 outside this function */ }  /* 0x100cb9be4 */
}

uint64_t sub_100cb9be8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cb9be8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cb9cec: fmov w9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == (*(uint32_t *)(a0 + 0xc)))) goto L_100cb9fb8;  /* 0x100cb9d20 */
L_100cb9d24:;
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (((*(uint64_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100cb9d38 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cb9d40 */
    return 0;  /* 0x100cb9d40 */
L_100cb9d44:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100cb9d58 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cb9d60 */
    return 0;  /* 0x100cb9d60 */
L_100cb9d64:;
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
    t3 = (t2 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) | (t2 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)));  /* 0x100cb9ddc */
    t4 = (t3 | t3) | (t3 | t3) | (t3 | t3) | (t3 | t3) >> (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9dec */
    t5 = (t3 | t3) | (t3 | t3) | (t3 | t3) | (t3 | t3) ^ (t3 | t3) | (t3 | t3) | (t3 | t3) | (t3 | t3);  /* 0x100cb9df4 */
    t6 = (t5 + (t3 | t3) | (t3 | t3) | (t3 | t3) | (t3 | t3)) - (t4 & ~ (t3 | t3) | (t3 | t3) | (t3 | t3) | (t3 | t3));  /* 0x100cb9dfc */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0)));  /* 0x100cb9e0c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100cb9e14 */
    return 0;  /* 0x100cb9e14 */
L_100cb9e18:;
    t8 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) > (t6 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) : t6 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)));  /* 0x100cb9e1c */
    t9 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x98)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)) + t8) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9e24 */
    t10 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) > (t9 / t8) ? *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8) : t9 / t8);  /* 0x100cb9e30 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (((*(uint32_t *)(a0)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0)));  /* 0x100cb9e48 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100cb9e50 */
    return 0;  /* 0x100cb9e50 */
L_100cb9e54:;
    /* 0x100cb9e64: ccmp w11, w10, #0, eq */
    /* 0x100cb9e68: ccmp w8, #0, #4, hi */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((t10 == (t10 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? 1 : 0)));  /* 0x100cb9e78 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100cb9e80 */
    return 0;  /* 0x100cb9e80 */
L_100cb9e84:;
    t13 = sub_101761524(a0, a1, a2, a3, a4, a5);  /* 0x100cb9e84 */
L_100cb9e88:;
    t14 = ((*(uint32_t *)(t13)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0);  /* 0x100cb9ea0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (t14)));  /* runtime-computed target */  /* 0x100cb9eb4 */
    return 0;  /* 0x100cb9eb4 */
L_100cb9eb8:;
    goto L_100cb9f64;  /* 0x100cb9eb8 */
L_100cb9ebc:;
    t15 = (t10 > (*(uint32_t *)(a0 + 0xc) + 0x101d7a000) ? t10 : *(uint32_t *)(a0 + 0xc) + 0x101d7a000) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9ebc */
    t16 = ((t10 > (*(uint32_t *)(a0 + 0xc) + 0x101d7a000) ? t10 : *(uint32_t *)(a0 + 0xc) + 0x101d7a000) & ~ t15) | ((t10 > (*(uint32_t *)(a0 + 0xc) + 0x101d7a000) ? t10 : *(uint32_t *)(a0 + 0xc) + 0x101d7a000) & ~ t15);  /* 0x100cb9ecc */
    t17 = (t16 | t16) | (t16 | t16) | (t16 | t16) | (t16 | t16) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9edc */
    t18 = (t16 | t16) | (t16 | t16) | (t16 | t16) | (t16 | t16) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9ee0 */
    /* 0x100cb9ef8: ccmp w11, w10, #0, eq */
    /* 0x100cb9efc: ccmp w8, #0, #4, hi */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + (((t18 + t17) == (t18 + t17) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) ? 1 : 0)));  /* 0x100cb9f0c */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100cb9f14 */
    return 0;  /* 0x100cb9f14 */
L_100cb9f18:;
    t20 = (t18 + t17) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) >> (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9f20 */
    t21 = ((t18 + t17) & 0x22cf0000) | ((t18 + t17) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) & ~ 0x22cf0000);  /* 0x100cb9f40 */
    t22 = (0x22cf0000 & ~ (t18 + t17) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) | (t20 & ~ 0x22cf0000) ^ t21;  /* 0x100cb9f44 */
    t23 = (t22 | ~ (t18 + t17) | ~ (t18 + t17) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) | (t22 | ~ (t18 + t17) | ~ (t18 + t17) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)));  /* 0x100cb9f50 */
    t24 = (t23 | t23) | (t23 | t23) | (t23 | t23) | (t23 | t23) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8));  /* 0x100cb9f60 */
L_100cb9f64:;
    t25 = (t8 > ((((t19 - 0xf1af0000) + t24) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) + 0xf1af0000) / t24) ? t8 : (((t19 - 0xf1af0000) + t24) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) + 0xf1af0000) / t24);  /* 0x100cb9f84 */
    /* 0x100cb9f98: ccmp w11, w10, #0, eq */
    /* 0x100cb9f9c: ccmp w8, #0, #4, hi */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint32_t *)(a0 + 0xc) + 0x101d7a000) + ((t24 == (t24 - (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8))) ? 1 : 0)));  /* 0x100cb9fac */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100cb9fb4 */
    return 0;  /* 0x100cb9fb4 */
L_100cb9fb8:;
    return (uint64_t)t25 | t24;  /* 0x100cb9fc8 */
}

uint64_t sub_100cb9fcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cb9fcc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a84)) == 0x0)) goto L_100cba048;  /* 0x100cba044 */
    goto L_100cba174;  /* 0x100cba044 */
    *(uint8_t *)(0x101d5cc2c) = 0x73;  /* 0x100cba06c */
    *(uint8_t *)(0x101d5cc2c + 0x1) = 0xbbbbbb74;  /* 0x100cba084 */
    *(uint8_t *)(0x101d5cc2c + 0x2) = 0x62;  /* 0x100cba09c */
    *(uint8_t *)(0x101d5cc2c + 0x3) = 0x5f;  /* 0x100cba0a0 */
    *(uint8_t *)(0x101d5cc2c + 0x4) = 0x74;  /* 0x100cba0b0 */
    *(uint8_t *)(0x101d5cc2c + 0x5) = 0x72;  /* 0x100cba0c0 */
    *(uint8_t *)(0x101d5cc2c + 0x6) = 0x75;  /* 0x100cba0dc */
    *(uint8_t *)(0x101d5cc2c + 0x7) = 0xde;  /* 0x100cba0f4 */
    *(uint8_t *)(0x101d5cc2c + 0x8) = 0x74;  /* 0x100cba118 */
    *(uint8_t *)(0x101d5cc2c + 0x9) = 0x79;  /* 0x100cba128 */
    *(uint8_t *)(0x101d5cc2c + 0xa) = 0x70;  /* 0x100cba148 */
    *(uint8_t *)(0x101d5cc2c + 0xb) = 0x75;  /* 0x100cba160 */
    *(uint8_t *)(0x101d5cc2c + 0xc) = 0xff;  /* 0x100cba170 */
    *(uint64_t *)(0x102080a84) = 0x1;  /* 0x100cba178 */
    /* 0x100cba184: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a6a0, 0x0));  /* table 101d7a6a0, 64 entries */  /* 0x100cba1a0 */
    return 0;  /* 0x100cba1a0 */
L_100cba1a4:;
    *(uint64_t *)(0x102080ea8 + 0x18) = 0x100cbb5c0;  /* 0x100cba1bc */
    *(uint64_t *)(0x102080ea8 + 0x20) = 0x100cbda18;  /* 0x100cba1cc */
    *(uint64_t *)(0x102080ea8 + 0x28) = 0x100cbda84;  /* 0x100cba1dc */
    *(uint64_t *)(0x102080ea8 + 0x30) = 0x100cbdadc;  /* 0x100cba1ec */
    *(uint64_t *)(0x102080ea8 + 0x38) = 0;  /* 0x100cba1ec */
    *(uint64_t *)(0x102080ea8 + 0x40) = 0x100cbdbc0;  /* 0x100cba1fc */
    return (uint64_t)0x102080ea8;  /* 0x100cba20c */
    t1 = sub_101761df4(0x102080ea8, a1, a2, a3, a4, a5);  /* 0x100cba210 */
    goto L_100cba1a4;  /* 0x100cba214 */
L_100cba048:;  /* target 0x100cba048 was not a block leader */
    /* control continues at the address above */
L_100cba174:;  /* target 0x100cba174 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cba218(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cba218 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a88)) == 0x0)) {
        goto L_100cbb20c;  /* 0x100cba3a0 */
        *(uint8_t *)(0x101d5cd10) = 0x5b;  /* 0x100cba3cc */
        *(uint8_t *)(0x101d5cd10 + 0x1) = 0x66;  /* 0x100cba3ec */
        *(uint8_t *)(0x101d5cd10 + 0x2) = 0x6f;  /* 0x100cba408 */
        *(uint8_t *)(0x101d5cd10 + 0x3) = 0x6e;  /* 0x100cba418 */
        *(uint8_t *)(0x101d5cd10 + 0x4) = 0x74;  /* 0x100cba438 */
        *(uint8_t *)(0x101d5cd10 + 0x5) = 0x61;  /* 0x100cba450 */
        *(uint8_t *)(0x101d5cd10 + 0x6) = 0x20;  /* 0x100cba460 */
        *(uint8_t *)(0x101d5cd10 + 0x7) = 0x54;  /* 0x100cba46c */
        *(uint8_t *)(0x101d5cd10 + 0x8) = 0xffffff65;  /* 0x100cba478 */
        *(uint8_t *)(0x101d5cd10 + 0x9) = 0x78;  /* 0x100cba48c */
        *(uint8_t *)(0x101d5cd10 + 0xa) = 0x74;  /* 0x100cba49c */
        *(uint8_t *)(0x101d5cd10 + 0xb) = 0x75;  /* 0x100cba4b8 */
        *(uint8_t *)(0x101d5cd10 + 0xc) = 0x72;  /* 0x100cba4c8 */
        *(uint8_t *)(0x101d5cd10 + 0xd) = 0x75;  /* 0x100cba4e0 */
        *(uint8_t *)(0x101d5cd10 + 0xe) = 0xdf;  /* 0x100cba500 */
        *(uint8_t *)(0x101d5cd10 + 0xf) = 0x23;  /* 0x100cba50c */
        *(uint8_t *)(0x101d5cd10 + 0x10) = 0x2f;  /* 0x100cba524 */
        *(uint8_t *)(0x101d5cd10 + 0x11) = 0x30;  /* 0x100cba534 */
        *(uint8_t *)(0x101d5cd10 + 0x12) = 0x33;  /* 0x100cba544 */
        *(uint8_t *)(0x101d5cd10 + 0x13) = 0x64;  /* 0x100cba554 */
        *(uint8_t *)(0x101d5cd10 + 0x14) = 0x7a;  /* 0x100cba568 */
        *(uint8_t *)(0x101d5cd10 + 0x15) = 0x20;  /* 0x100cba58c */
        *(uint8_t *)(0x101d5cd10 + 0x16) = 0x63;  /* 0x100cba59c */
        *(uint8_t *)(0x101d5cd10 + 0x17) = 0x72;  /* 0x100cba5ac */
        *(uint8_t *)(0x101d5cd10 + 0x18) = 0x96;  /* 0x100cba5c4 */
        *(uint8_t *)(0x101d5cd10 + 0x19) = 0x61;  /* 0x100cba5d4 */
        *(uint8_t *)(0x101d5cd10 + 0x1a) = 0x74;  /* 0x100cba5f8 */
        *(uint8_t *)(0x101d5cd10 + 0x1b) = 0x67;  /* 0x100cba60c */
        /* 0x100cba61c: bfxil w4, w16, #0, #2 */
        *(uint8_t *)(0x101d5cd10 + 0x1c) = 0xdc;  /* 0x100cba624 */
        *(uint8_t *)(0x101d5cd10 + 0x1d) = 0x25;  /* 0x100cba634 */
        *(uint8_t *)(0x101d5cd10 + 0x1e) = 0x64;  /* 0x100cba640 */
        *(uint8_t *)(0x101d5cd10 + 0x1f) = 0x78;  /* 0x100cba650 */
        *(uint8_t *)(0x101d5cd10 + 0x20) = 0x25;  /* 0x100cba660 */
        *(uint8_t *)(0x101d5cd10 + 0x21) = 0x74;  /* 0x100cba674 */
        *(uint8_t *)(0x101d5cd10 + 0x22) = 0xa;  /* 0x100cba690 */
        *(uint8_t *)(0x101d5cd10 + 0x23) = 0x0;  /* 0x100cba6a0 */
        *(uint8_t *)(0x101d5cd90) = 0xffffff5b;  /* 0x100cba6bc */
        *(uint8_t *)(0x101d5cd90 + 0x1) = 0x66;  /* 0x100cba6cc */
        *(uint8_t *)(0x101d5cd90 + 0x2) = 0x6f;  /* 0x100cba6dc */
        *(uint8_t *)(0x101d5cd90 + 0x3) = 0x91;  /* 0x100cba6fc */
        *(uint8_t *)(0x101d5cd90 + 0x4) = 0x75;  /* 0x100cba710 */
        *(uint8_t *)(0x101d5cd90 + 0x5) = 0x5d;  /* 0x100cba720 */
        *(uint8_t *)(0x101d5cd90 + 0x6) = 0x33333320;  /* 0x100cba72c */
        *(uint8_t *)(0x101d5cd90 + 0x7) = 0x54;  /* 0x100cba73c */
        *(uint8_t *)(0x101d5cd90 + 0x8) = 0x65;  /* 0x100cba75c */
        *(uint8_t *)(0x101d5cd90 + 0x9) = 0x78;  /* 0x100cba76c */
        *(uint8_t *)(0x101d5cd90 + 0xa) = 0x74;  /* 0x100cba788 */
        *(uint8_t *)(0x101d5cd90 + 0xb) = 0xffffff75;  /* 0x100cba794 */
        *(uint8_t *)(0x101d5cd90 + 0xc) = 0x7b;  /* 0x100cba7a8 */
        *(uint8_t *)(0x101d5cd90 + 0xd) = 0x9a;  /* 0x100cba7c0 */
        *(uint8_t *)(0x101d5cd90 + 0xe) = 0x20;  /* 0x100cba7d8 */
        *(uint8_t *)(0x101d5cd90 + 0xf) = 0x23;  /* 0x100cba7f4 */
        *(uint8_t *)(0x101d5cd90 + 0x10) = 0x75;  /* 0x100cba808 */
        *(uint8_t *)(0x101d5cd90 + 0x11) = 0x30;  /* 0x100cba814 */
        *(uint8_t *)(0x101d5cd90 + 0x12) = 0x33;  /* 0x100cba82c */
        *(uint8_t *)(0x101d5cd90 + 0x13) = 0x64;  /* 0x100cba848 */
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
        *(uint8_t *)(0x101d5cd90 + 0x20) = 0x72;  /* 0x100cba934 */
        *(uint8_t *)(0x101d5cd90 + 0x21) = 0xffffffffffffffff;  /* 0x100cba948 */
        *(uint8_t *)(0x101d5cd90 + 0x22) = 0x67;  /* 0x100cba964 */
        *(uint8_t *)(0x101d5cd90 + 0x23) = 0x69;  /* 0x100cba970 */
        *(uint8_t *)(0x101d5cd90 + 0x24) = 0x7f;  /* 0x100cba988 */
        *(uint8_t *)(0x101d5cd90 + 0x25) = 0x6e;  /* 0x100cba994 */
        *(uint8_t *)(0x101d5cd90 + 0x26) = 0x7b;  /* 0x100cba9ac */
        *(uint8_t *)(0x101d5cd90 + 0x27) = 0x2c;  /* 0x100cba9c8 */
        *(uint8_t *)(0x101d5cd90 + 0x28) = 0x2e;  /* 0x100cba9dc */
        *(uint8_t *)(0x101d5cd90 + 0x29) = 0x8b;  /* 0x100cba9f8 */
        *(uint8_t *)(0x101d5cd90 + 0x2a) = 0xcf;  /* 0x100cbaa18 */
        *(uint8_t *)(0x101d5cd90 + 0x2b) = 0x78;  /* 0x100cbaa24 */
        *(uint8_t *)(0x101d5cd90 + 0x2c) = 0x96;  /* 0x100cbaa40 */
        *(uint8_t *)(0x101d5cd90 + 0x2d) = 0x64;  /* 0x100cbaa50 */
        *(uint8_t *)(0x101d5cd90 + 0x2e) = 0x3d;  /* 0x100cbaa6c */
        *(uint8_t *)(0x101d5cd90 + 0x2f) = 0x30;  /* 0x100cbaa78 */
        *(uint8_t *)(0x101d5cd90 + 0x30) = 0x78;  /* 0x100cbaa84 */
        *(uint8_t *)(0x101d5cd90 + 0x31) = 0x25;  /* 0x100cbaa94 */
        *(uint8_t *)(0x101d5cd90 + 0x32) = 0x6c;  /* 0x100cbaaa0 */
        /* 0x100cbaab0: bfxil w1, w11, #0, #1 */
        *(uint8_t *)(0x101d5cd90 + 0x33) = 0x6d;  /* 0x100cbaab8 */
        *(uint8_t *)(0x101d5cd90 + 0x34) = 0x58;  /* 0x100cbaac8 */
        *(uint8_t *)(0x101d5cd90 + 0x35) = 0x2c;  /* 0x100cbaad4 */
        *(uint8_t *)(0x101d5cd90 + 0x36) = 0x20;  /* 0x100cbaae0 */
        *(uint8_t *)(0x101d5cd90 + 0x37) = 0xa5;  /* 0x100cbab00 */
        *(uint8_t *)(0x101d5cd90 + 0x38) = 0x61;  /* 0x100cbab14 */
        *(uint8_t *)(0x101d5cd90 + 0x39) = 0x63;  /* 0x100cbab20 */
        *(uint8_t *)(0x101d5cd90 + 0x3a) = 0x6b;  /* 0x100cbab30 */
        *(uint8_t *)(0x101d5cd90 + 0x3b) = 0x65;  /* 0x100cbab40 */
        *(uint8_t *)(0x101d5cd90 + 0x3c) = 0xcccccc6e;  /* 0x100cbab4c */
        *(uint8_t *)(0x101d5cd90 + 0x3d) = 0x9b;  /* 0x100cbab68 */
        *(uint8_t *)(0x101d5cd90 + 0x3e) = 0x5f;  /* 0x100cbab78 */
        *(uint8_t *)(0x101d5cd90 + 0x3f) = 0xffffff64;  /* 0x100cbab84 */
        *(uint8_t *)(0x101d5cd90 + 0x40) = 0x61;  /* 0x100cbaba0 */
        *(uint8_t *)(0x101d5cd90 + 0x41) = 0x75;  /* 0x100cbabb4 */
        *(uint8_t *)(0x101d5cd90 + 0x42) = 0x61;  /* 0x100cbabd0 */
        *(uint8_t *)(0x101d5cd90 + 0x43) = 0x3d;  /* 0x100cbabe0 */
        *(uint8_t *)(0x101d5cd90 + 0x44) = 0xffffff30;  /* 0x100cbabec */
        *(uint8_t *)(0x101d5cd90 + 0x45) = 0x78;  /* 0x100cbac08 */
        *(uint8_t *)(0x101d5cd90 + 0x46) = 0xcccccc25;  /* 0x100cbac28 */
        *(uint8_t *)(0x101d5cd90 + 0x47) = 0x6c;  /* 0x100cbac34 */
        *(uint8_t *)(0x101d5cd90 + 0x48) = 0x6c;  /* 0x100cbac4c */
        *(uint8_t *)(0x101d5cd90 + 0x49) = 0x58;  /* 0x100cbac5c */
        *(uint8_t *)(0x101d5cd90 + 0x4a) = 0xa;  /* 0x100cbac68 */
        *(uint8_t *)(0x101d5cd90 + 0x4b) = 0xfb;  /* 0x100cbac88 */
        *(uint8_t *)(0x101d5cc90) = 0x5f;  /* 0x100cbaca4 */
        *(uint8_t *)(0x101d5cc90 + 0x1) = 0x66;  /* 0x100cbacb4 */
        *(uint8_t *)(0x101d5cc90 + 0x2) = 0x6f;  /* 0x100cbacd4 */
        *(uint8_t *)(0x101d5cc90 + 0x3) = 0xffffff6e;  /* 0x100cbace0 */
        *(uint8_t *)(0x101d5cc90 + 0x4) = 0x74;  /* 0x100cbacf0 */
        *(uint8_t *)(0x101d5cc90 + 0x5) = 0x5d;  /* 0x100cbacfc */
        *(uint8_t *)(0x101d5cc90 + 0x6) = 0x20;  /* 0x100cbad08 */
        *(uint8_t *)(0x101d5cc90 + 0x7) = 0x5c;  /* 0x100cbad1c */
        *(uint8_t *)(0x101d5cc90 + 0x8) = 0x7d;  /* 0x100cbad30 */
        *(uint8_t *)(0x101d5cc90 + 0x9) = 0x78;  /* 0x100cbad50 */
        *(uint8_t *)(0x101d5cc90 + 0xa) = 0x74;  /* 0x100cbad64 */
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
        *(uint8_t *)(0x101d5cc90 + 0x18) = 0x73;  /* 0x100cbae48 */
        *(uint8_t *)(0x101d5cc90 + 0x19) = 0x74;  /* 0x100cbae5c */
        *(uint8_t *)(0x101d5cc90 + 0x1a) = 0x72;  /* 0x100cbae80 */
        *(uint8_t *)(0x101d5cc90 + 0x1b) = 0x13;  /* 0x100cbae98 */
        *(uint8_t *)(0x101d5cc90 + 0x1c) = 0x7b;  /* 0x100cbaeac */
        *(uint8_t *)(0x101d5cc90 + 0x1d) = 0xeeeeee20;  /* 0x100cbaeb8 */
        *(uint8_t *)(0x101d5cc90 + 0x1e) = 0x25;  /* 0x100cbaed8 */
        *(uint8_t *)(0x101d5cc90 + 0x1f) = 0x64;  /* 0x100cbaee8 */
        *(uint8_t *)(0x101d5cc90 + 0x20) = 0x78;  /* 0x100cbaefc */
        *(uint8_t *)(0x101d5cc90 + 0x21) = 0x25;  /* 0x100cbaf08 */
        *(uint8_t *)(0x101d5cc90 + 0x22) = 0x64;  /* 0x100cbaf18 */
        *(uint8_t *)(0x101d5cc90 + 0x23) = 0x7d;  /* 0x100cbaf2c */
        *(uint8_t *)(0x101d5cc90 + 0x24) = 0xdf;  /* 0x100cbaf4c */
        *(uint8_t *)(0x101d5cc90 + 0x25) = 0x74;  /* 0x100cbaf58 */
        *(uint8_t *)(0x101d5cc90 + 0x26) = 0x65;  /* 0x100cbaf68 */
        *(uint8_t *)(0x101d5cc90 + 0x27) = 0x78;  /* 0x100cbaf88 */
        *(uint8_t *)(0x101d5cc90 + 0x28) = 0x69;  /* 0x100cbaf9c */
        *(uint8_t *)(0x101d5cc90 + 0x29) = 0x64;  /* 0x100cbafac */
        *(uint8_t *)(0x101d5cc90 + 0x2a) = 0x3f;  /* 0x100cbafc0 */
        *(uint8_t *)(0x101d5cc90 + 0x2b) = 0x30;  /* 0x100cbafdc */
        *(uint8_t *)(0x101d5cc90 + 0x2c) = 0xffffff78;  /* 0x100cbaff8 */
        *(uint8_t *)(0x101d5cc90 + 0x2d) = 0x25;  /* 0x100cbb010 */
        *(uint8_t *)(0x101d5cc90 + 0x2e) = 0x6d;  /* 0x100cbb024 */
        *(uint8_t *)(0x101d5cc90 + 0x2f) = 0x7c;  /* 0x100cbb038 */
        *(uint8_t *)(0x101d5cc90 + 0x30) = 0x58;  /* 0x100cbb054 */
        *(uint8_t *)(0x101d5cc90 + 0x31) = 0xd3;  /* 0x100cbb070 */
        *(uint8_t *)(0x101d5cc90 + 0x32) = 0x20;  /* 0x100cbb088 */
        *(uint8_t *)(0x101d5cc90 + 0x33) = 0xffffff62;  /* 0x100cbb094 */
        *(uint8_t *)(0x101d5cc90 + 0x34) = 0xffffff61;  /* 0x100cbb0b0 */
        *(uint8_t *)(0x101d5cc90 + 0x35) = 0x6f;  /* 0x100cbb0c4 */
        *(uint8_t *)(0x101d5cc90 + 0x36) = 0x94;  /* 0x100cbb0e4 */
        *(uint8_t *)(0x101d5cc90 + 0x37) = 0x79;  /* 0x100cbb0fc */
        *(uint8_t *)(0x101d5cc90 + 0x38) = 0x91;  /* 0x100cbb11c */
        *(uint8_t *)(0x101d5cc90 + 0x39) = 0x76;  /* 0x100cbb134 */
        *(uint8_t *)(0x101d5cc90 + 0x3a) = 0x5f;  /* 0x100cbb148 */
        *(uint8_t *)(0x101d5cc90 + 0x3b) = 0x64;  /* 0x100cbb15c */
        *(uint8_t *)(0x101d5cc90 + 0x3c) = 0x9e;  /* 0x100cbb178 */
        *(uint8_t *)(0x101d5cc90 + 0x3d) = 0x74;  /* 0x100cbb184 */
        *(uint8_t *)(0x101d5cc90 + 0x3e) = 0x61;  /* 0x100cbb190 */
        *(uint8_t *)(0x101d5cc90 + 0x3f) = 0xc2;  /* 0x100cbb1b0 */
        *(uint8_t *)(0x101d5cc90 + 0x40) = 0x25;  /* 0x100cbb1cc */
        *(uint8_t *)(0x101d5cc90 + 0x41) = 0x70;  /* 0x100cbb1d8 */
        *(uint8_t *)(0x101d5cc90 + 0x42) = 0xa;  /* 0x100cbb1fc */
        *(uint8_t *)(0x101d5cc90 + 0x43) = 0x0;  /* 0x100cbb208 */
        *(uint64_t *)(0x102080a88) = 0x1;  /* 0x100cbb210 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x40)) == 0x0)) goto L_100cbb59c;  /* 0x100cbb234 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x52 + 0xc)) == 0x10)) goto L_100cbb578;  /* 0x100cbb268 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xe9 + 0x4)) < 0x3)) goto L_100cbb348;  /* 0x100cbb288 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xe9 + 0x4)) < 0x4)) goto L_100cbb3e4;  /* 0x100cbb2a4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xe9 + 0x4)) == 0x4)) goto L_100cbb2c4;  /* 0x100cbb2c0 */
        goto L_100cbb534;  /* 0x100cbb2c0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x1020f86a0)) == 0x0)) goto L_100cbb534;  /* 0x100cbb2e0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100)) goto L_100cbb534;  /* 0x100cbb300 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_100d7ccb8(0x101d5cc90, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb324 */
        /* decoy store removed: slot never read */
        if ((0x4b == (*(int32_t *)(a0 + 0x40) + 0x43))) goto L_100cbb59c;  /* 0x100cbb344 */
        goto L_100cbb554;  /* 0x100cbb344 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d7a720, ((ax_dispatch(0x101d7a7d0, (0x4b == (*(int32_t *)(a0 + 0x40) + 0x43) ? 1 : 0))) == 0x2 ? 1 : 0));  /* 0x100cbb358 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cbb360 */
        return 0;  /* 0x100cbb360 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x1020f86a0)) == 0x0)) goto L_100cbb534;  /* 0x100cbb380 */
        t3 = (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) ^ 0xfffffeff) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) ? 1 : 0);  /* 0x100cbb390 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7a740, t3));  /* table 101d7a740, 64 entries */  /* 0x100cbb3a4 */
        return 0;  /* 0x100cbb3a4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t4 = sub_100d7ccb8(0x101d5cd10, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb3c0 */
        /* decoy store removed: slot never read */
        if ((0x53 == (*(int32_t *)(a0 + 0x40) + 0x43))) goto L_100cbb59c;  /* 0x100cbb3e0 */
        goto L_100cbb554;  /* 0x100cbb3e0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x1020f86a0)) == 0x0)) goto L_100cbb46c;  /* 0x100cbb400 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x100)) goto L_100cbb46c;  /* 0x100cbb420 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_100d7ccb8(0x101d5cd90, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb440 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(0xe9 + 0x40)) == 0x0)) goto L_100cbb534;  /* 0x100cbb468 */
        goto L_100cbb494;  /* 0x100cbb468 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(0xe9 + 0x40)) == 0x0)) goto L_100cbb534;  /* 0x100cbb490 */
        t6 = ((*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x4)) + (*(uint16_t *)(*(uint64_t *)(0xe9 + 0x48))) > (*(uint32_t *)(0xe9 + 0x1c)) ? 1 : 0);  /* 0x100cbb4a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7a7b0, t6));  /* table 101d7a7b0, 64 entries */  /* 0x100cbb4bc */
        return 0;  /* 0x100cbb4bc */
        t7 = ((*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x6)) + (*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x2)) > (*(uint32_t *)(0xe9 + 0x20)) ? 1 : 0);  /* 0x100cbb4d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7a7c0, t7));  /* table 101d7a7c0, 64 entries */  /* 0x100cbb4e8 */
        return 0;  /* 0x100cbb4e8 */
        /* decoy store removed: slot never read */
        t8 = ax_dispatch(0x101d7a7a0, (((*(uint64_t *)(0xe9 + 0x48)) + 0x8) == (*(uint64_t *)(0xe9 + 0x48)) + (*(int32_t *)(0xe9 + 0x40)) ? 1 : 0));  /* 0x100cbb500 */
        ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100cbb508 */
        return 0;  /* 0x100cbb508 */
        t9 = ((*(uint16_t *)(((*(uint64_t *)(0xe9 + 0x48)) + 0x8) + 0x4)) + (*(uint16_t *)((*(uint64_t *)(0xe9 + 0x48)) + 0x8)) > (*(uint32_t *)(0xe9 + 0x1c)) ? 1 : 0);  /* 0x100cbb51c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7a7b0, t9));  /* table 101d7a7b0, 64 entries */  /* 0x100cbb530 */
        return 0;  /* 0x100cbb530 */
        /* decoy store removed: slot never read */
        if ((0x5b == (*(int32_t *)(a0 + 0x40) + 0x43))) goto L_100cbb59c;  /* 0x100cbb550 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x52 + 0xc)) == 0x10)) goto L_100cbb578;  /* 0x100cbb574 */
        goto L_100cbb26c;  /* 0x100cbb574 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xe9 + 0x40)) == 0x0)) goto L_100cbb26c;  /* 0x100cbb594 */
        t10 = sub_101761eac(t5, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb598 */
        return (uint64_t)t10;  /* 0x100cbb5b8 */
        t11 = sub_1017624a8(t10, 0x5b, 0x1a, 0xe5, 0x21, 0x4b);  /* 0x100cbb5bc */
    }
    /* control continues at the address above */
L_100cbb20c:;  /* target 0x100cbb20c was not a block leader */
    /* control continues at the address above */
L_100cbb26c:;  /* target 0x100cbb26c was not a block leader */
    /* control continues at the address above */
L_100cbb2c4:;  /* target 0x100cbb2c4 was not a block leader */
    /* control continues at the address above */
L_100cbb348:;  /* target 0x100cbb348 was not a block leader */
    /* control continues at the address above */
L_100cbb3e4:;  /* target 0x100cbb3e4 was not a block leader */
    /* control continues at the address above */
L_100cbb46c:;  /* target 0x100cbb46c was not a block leader */
    /* control continues at the address above */
L_100cbb494:;  /* target 0x100cbb494 was not a block leader */
    /* control continues at the address above */
L_100cbb534:;  /* target 0x100cbb534 was not a block leader */
    /* control continues at the address above */
L_100cbb554:;  /* target 0x100cbb554 was not a block leader */
    /* control continues at the address above */
L_100cbb578:;  /* target 0x100cbb578 was not a block leader */
    /* control continues at the address above */
L_100cbb59c:;  /* target 0x100cbb59c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cbb5c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cbb5c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a8c)) == 0x0)) goto L_100cbba20;  /* 0x100cbba1c */
    goto L_100cbcc28;  /* 0x100cbba1c */
    *(uint8_t *)(0x101d5cfbb) = 0x6d;  /* 0x100cbba44 */
    *(uint8_t *)(0x101d5cfbb + 0x1) = 0x61;  /* 0x100cbba54 */
    *(uint8_t *)(0x101d5cfbb + 0x2) = 0x78;  /* 0x100cbba64 */
    *(uint8_t *)(0x101d5cfbb + 0x3) = 0x70;  /* 0x100cbba74 */
    *(uint8_t *)(0x101d5cfbb + 0x4) = 0x0;  /* 0x100cbba90 */
    *(uint8_t *)(0x101d5cfb1) = 0xbc;  /* 0x100cbbac0 */
    *(uint8_t *)(0x101d5cfb1 + 0x1) = 0x46;  /* 0x100cbbad0 */
    *(uint8_t *)(0x101d5cfb1 + 0x2) = 0xb9;  /* 0x100cbbaf0 */
    *(uint8_t *)(0x101d5cfb1 + 0x3) = 0x20;  /* 0x100cbbb00 */
    *(uint8_t *)(0x101d5cfb1 + 0x4) = 0x0;  /* 0x100cbbb10 */
    *(uint8_t *)(0x101d5cf93) = 0x97;  /* 0x100cbbb3c */
    *(uint8_t *)(0x101d5cf93 + 0x1) = 0x6d;  /* 0x100cbbb54 */
    *(uint8_t *)(0x101d5cf93 + 0x2) = 0x66666674;  /* 0x100cbbb74 */
    *(uint8_t *)(0x101d5cf93 + 0x3) = 0xfffffffffffffffd;  /* 0x100cbbb88 */
    *(uint8_t *)(0x101d5cf93 + 0x4) = 0x0;  /* 0x100cbbb98 */
    *(uint8_t *)(0x101d5cf89) = 0x68;  /* 0x100cbbbc4 */
    *(uint8_t *)(0x101d5cf89 + 0x1) = 0xffffff68;  /* 0x100cbbbd0 */
    *(uint8_t *)(0x101d5cf89 + 0x2) = 0x9a;  /* 0x100cbbbe8 */
    *(uint8_t *)(0x101d5cf89 + 0x3) = 0x9e;  /* 0x100cbbc08 */
    *(uint8_t *)(0x101d5cf89 + 0x4) = 0x0;  /* 0x100cbbc1c */
    *(uint8_t *)(0x101d5cf7f) = 0x67;  /* 0x100cbbc30 */
    *(uint8_t *)(0x101d5cf7f + 0x1) = 0x6c;  /* 0x100cbbc40 */
    *(uint8_t *)(0x101d5cf7f + 0x2) = 0x7f;  /* 0x100cbbc54 */
    *(uint8_t *)(0x101d5cf7f + 0x3) = 0x87;  /* 0x100cbbc78 */
    *(uint8_t *)(0x101d5cf7f + 0x4) = 0x0;  /* 0x100cbbc88 */
    *(uint8_t *)(0x101d5cf75) = 0x97;  /* 0x100cbbcb4 */
    /* 0x100cbbcc0: bfxil w13, w11, #0, #1 */
    *(uint8_t *)(0x101d5cf75 + 0x1) = 0x9b;  /* 0x100cbbcc4 */
    *(uint8_t *)(0x101d5cf75 + 0x2) = 0x61;  /* 0x100cbbce0 */
    *(uint8_t *)(0x101d5cf75 + 0x3) = 0x7f;  /* 0x100cbbcf4 */
    *(uint8_t *)(0x101d5cf75 + 0x4) = 0xff;  /* 0x100cbbd10 */
    *(uint8_t *)(0x101d5cf9d) = 0x6b;  /* 0x100cbbd38 */
    *(uint8_t *)(0x101d5cf9d + 0x1) = 0x77;  /* 0x100cbbd4c */
    *(uint8_t *)(0x101d5cf9d + 0x2) = 0x72;  /* 0x100cbbd64 */
    *(uint8_t *)(0x101d5cf9d + 0x3) = 0x6e;  /* 0x100cbbd80 */
    *(uint8_t *)(0x101d5cf9d + 0x4) = 0x0;  /* 0x100cbbd8c */
    *(uint8_t *)(0x101d5cf61) = 0xffffff63;  /* 0x100cbbda8 */
    *(uint8_t *)(0x101d5cf61 + 0x1) = 0x6d;  /* 0x100cbbdb4 */
    *(uint8_t *)(0x101d5cf61 + 0x2) = 0x33333361;  /* 0x100cbbdc0 */
    *(uint8_t *)(0x101d5cf61 + 0x3) = 0x70;  /* 0x100cbbde4 */
    *(uint8_t *)(0x101d5cf61 + 0x4) = 0x0;  /* 0x100cbbdf4 */
    *(uint8_t *)(0x101d5cf6b) = 0x6c;  /* 0x100cbbe1c */
    *(uint8_t *)(0x101d5cf6b + 0x1) = 0x90;  /* 0x100cbbe34 */
    *(uint8_t *)(0x101d5cf6b + 0x2) = 0x9c;  /* 0x100cbbe4c */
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
    *(uint8_t *)(0x101d5cf00 + 0x3) = 0x74;  /* 0x100cbbf40 */
    *(uint8_t *)(0x101d5cf00 + 0x4) = 0xed;  /* 0x100cbbf5c */
    *(uint8_t *)(0x101d5cf00 + 0x5) = 0x5f;  /* 0x100cbbf68 */
    *(uint8_t *)(0x101d5cf00 + 0x6) = 0xb6;  /* 0x100cbbf84 */
    *(uint8_t *)(0x101d5cf00 + 0x7) = 0x9999996e;  /* 0x100cbbf90 */
    *(uint8_t *)(0x101d5cf00 + 0x8) = 0x6d;  /* 0x100cbbfa4 */
    *(uint8_t *)(0x101d5cf00 + 0x9) = 0x73;  /* 0x100cbbfbc */
    *(uint8_t *)(0x101d5cf00 + 0xa) = 0x6f;  /* 0x100cbbfd0 */
    *(uint8_t *)(0x101d5cf00 + 0xb) = 0x6f;  /* 0x100cbbfe8 */
    *(uint8_t *)(0x101d5cf00 + 0xc) = 0x6e;  /* 0x100cbbffc */
    *(uint8_t *)(0x101d5cf00 + 0xd) = 0x74;  /* 0x100cbc00c */
    *(uint8_t *)(0x101d5cf00 + 0xe) = 0x2d;  /* 0x100cbc020 */
    *(uint8_t *)(0x101d5cf00 + 0xf) = 0x29;  /* 0x100cbc02c */
    *(uint8_t *)(0x101d5cf00 + 0x10) = 0x3a;  /* 0x100cbc050 */
    *(uint8_t *)(0x101d5cf00 + 0x11) = 0x20;  /* 0x100cbc05c */
    *(uint8_t *)(0x101d5cf00 + 0x12) = 0x66;  /* 0x100cbc06c */
    *(uint8_t *)(0x101d5cf00 + 0x13) = 0x73;  /* 0x100cbc084 */
    *(uint8_t *)(0x101d5cf00 + 0x14) = 0x69;  /* 0x100cbc098 */
    *(uint8_t *)(0x101d5cf00 + 0x15) = 0x6c;  /* 0x100cbc0a8 */
    *(uint8_t *)(0x101d5cf00 + 0x16) = 0x67;  /* 0x100cbc0bc */
    *(uint8_t *)(0x101d5cf00 + 0x17) = 0x87;  /* 0x100cbc0dc */
    *(uint8_t *)(0x101d5cf00 + 0x18) = 0x20;  /* 0x100cbc0f8 */
    *(uint8_t *)(0x101d5cf00 + 0x19) = 0x74;  /* 0x100cbc114 */
    *(uint8_t *)(0x101d5cf00 + 0x1a) = 0x6f;  /* 0x100cbc130 */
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
    *(uint8_t *)(0x101d5cf00 + 0x2d) = 0x8b;  /* 0x100cbc264 */
    *(uint8_t *)(0x101d5cf00 + 0x2e) = 0xffffff20;  /* 0x100cbc270 */
    *(uint8_t *)(0x101d5cf00 + 0x2f) = 0x69;  /* 0x100cbc280 */
    *(uint8_t *)(0x101d5cf00 + 0x30) = 0x73;  /* 0x100cbc28c */
    *(uint8_t *)(0x101d5cf00 + 0x31) = 0xdf;  /* 0x100cbc2a4 */
    *(uint8_t *)(0x101d5cf00 + 0x32) = 0x63;  /* 0x100cbc2b0 */
    *(uint8_t *)(0x101d5cf00 + 0x33) = 0xffffff6f;  /* 0x100cbc2bc */
    *(uint8_t *)(0x101d5cf00 + 0x34) = 0x72;  /* 0x100cbc2cc */
    *(uint8_t *)(0x101d5cf00 + 0x35) = 0x2;  /* 0x100cbc2e8 */
    *(uint8_t *)(0x101d5cf00 + 0x36) = 0x7d;  /* 0x100cbc300 */
    *(uint8_t *)(0x101d5cf00 + 0x37) = 0x63;  /* 0x100cbc308 */
    *(uint8_t *)(0x101d5cf00 + 0x38) = 0x74;  /* 0x100cbc324 */
    *(uint8_t *)(0x101d5cf00 + 0x39) = 0xaaaaaa20;  /* 0x100cbc330 */
    *(uint8_t *)(0x101d5cf00 + 0x3a) = 0x61;  /* 0x100cbc34c */
    *(uint8_t *)(0x101d5cf00 + 0x3b) = 0x6e;  /* 0x100cbc358 */
    *(uint8_t *)(0x101d5cf00 + 0x3c) = 0x9b;  /* 0x100cbc374 */
    *(uint8_t *)(0x101d5cf00 + 0x3d) = 0xfffffffffffffff1;  /* 0x100cbc388 */
    *(uint8_t *)(0x101d5cf00 + 0x3e) = 0x9c;  /* 0x100cbc3a4 */
    *(uint8_t *)(0x101d5cf00 + 0x3f) = 0x6f;  /* 0x100cbc3b0 */
    *(uint8_t *)(0x101d5cf00 + 0x40) = 0x92;  /* 0x100cbc3c8 */
    *(uint8_t *)(0x101d5cf00 + 0x41) = 0x70;  /* 0x100cbc3d4 */
    *(uint8_t *)(0x101d5cf00 + 0x42) = 0x6c;  /* 0x100cbc3e0 */
    *(uint8_t *)(0x101d5cf00 + 0x43) = 0x9a;  /* 0x100cbc400 */
    *(uint8_t *)(0x101d5cf00 + 0x44) = 0x76;  /* 0x100cbc418 */
    *(uint8_t *)(0x101d5cf00 + 0x45) = 0x65;  /* 0x100cbc428 */
    *(uint8_t *)(0x101d5cf00 + 0x46) = 0x3f;  /* 0x100cbc438 */
    *(uint8_t *)(0x101d5cf00 + 0x47) = 0x20;  /* 0x100cbc444 */
    *(uint8_t *)(0x101d5cf00 + 0x48) = 0x43;  /* 0x100cbc460 */
    *(uint8_t *)(0x101d5cf00 + 0x49) = 0x68;  /* 0x100cbc474 */
    *(uint8_t *)(0x101d5cf00 + 0x4a) = 0x88888865;  /* 0x100cbc480 */
    *(uint8_t *)(0x101d5cf00 + 0x4b) = 0x63;  /* 0x100cbc490 */
    *(uint8_t *)(0x101d5cf00 + 0x4c) = 0x6b;  /* 0x100cbc49c */
    *(uint8_t *)(0x101d5cf00 + 0x4d) = 0x20;  /* 0x100cbc4ac */
    *(uint8_t *)(0x101d5cf00 + 0x4e) = 0xffffff46;  /* 0x100cbc4b8 */
    *(uint8_t *)(0x101d5cf00 + 0x4f) = 0x6f;  /* 0x100cbc4c4 */
    *(uint8_t *)(0x101d5cf00 + 0x50) = 0x6e;  /* 0x100cbc4d0 */
    *(uint8_t *)(0x101d5cf00 + 0x51) = 0x74;  /* 0x100cbc4e0 */
    *(uint8_t *)(0x101d5cf00 + 0x52) = 0x44;  /* 0x100cbc4f0 */
    *(uint8_t *)(0x101d5cf00 + 0x53) = 0x61;  /* 0x100cbc504 */
    *(uint8_t *)(0x101d5cf00 + 0x54) = 0xfb;  /* 0x100cbc51c */
    *(uint8_t *)(0x101d5cf00 + 0x55) = 0xffffff61;  /* 0x100cbc528 */
    *(uint8_t *)(0x101d5cf00 + 0x56) = 0x7f;  /* 0x100cbc53c */
    *(uint8_t *)(0x101d5cf00 + 0x57) = 0x69;  /* 0x100cbc548 */
    *(uint8_t *)(0x101d5cf00 + 0x58) = 0x7a;  /* 0x100cbc558 */
    *(uint8_t *)(0x101d5cf00 + 0x59) = 0x7d;  /* 0x100cbc570 */
    *(uint8_t *)(0x101d5cf00 + 0x5a) = 0xd3;  /* 0x100cbc588 */
    *(uint8_t *)(0x101d5cf00 + 0x5b) = 0x0;  /* 0x100cbc5a8 */
    *(uint8_t *)(0x101d5ce40) = 0x8c;  /* 0x100cbc5d0 */
    *(uint8_t *)(0x101d5ce40 + 0x1) = 0x74;  /* 0x100cbc5e4 */
    *(uint8_t *)(0x101d5ce40 + 0x2) = 0x62;  /* 0x100cbc5f4 */
    *(uint8_t *)(0x101d5ce40 + 0x3) = 0x64;  /* 0x100cbc610 */
    *(uint8_t *)(0x101d5ce40 + 0x4) = 0x74;  /* 0x100cbc624 */
    *(uint8_t *)(0x101d5ce40 + 0x5) = 0x5f;  /* 0x100cbc630 */
    *(uint8_t *)(0x101d5ce40 + 0x6) = 0x77;  /* 0x100cbc644 */
    *(uint8_t *)(0x101d5ce40 + 0x7) = 0x65;  /* 0x100cbc650 */
    *(uint8_t *)(0x101d5ce40 + 0x8) = 0x74;  /* 0x100cbc668 */
    *(uint8_t *)(0x101d5ce40 + 0x9) = 0x6e;  /* 0x100cbc680 */
    *(uint8_t *)(0x101d5ce40 + 0xa) = 0x6f;  /* 0x100cbc68c */
    /* 0x100cbc698: bfxil w8, w9, #0, #4 */
    *(uint8_t *)(0x101d5ce40 + 0xb) = 0x61;  /* 0x100cbc69c */
    *(uint8_t *)(0x101d5ce40 + 0xc) = 0x74;  /* 0x100cbc6b8 */
    *(uint8_t *)(0x101d5ce40 + 0xd) = 0xffffff4f;  /* 0x100cbc6c4 */
    *(uint8_t *)(0x101d5ce40 + 0xe) = 0x66;  /* 0x100cbc6d0 */
    *(uint8_t *)(0x101d5ce40 + 0xf) = 0xffffff66;  /* 0x100cbc6dc */
    *(uint8_t *)(0x101d5ce40 + 0x10) = 0x73;  /* 0x100cbc6e8 */
    *(uint8_t *)(0x101d5ce40 + 0x11) = 0x7f;  /* 0x100cbc6f8 */
    *(uint8_t *)(0x101d5ce40 + 0x12) = 0x74;  /* 0x100cbc704 */
    /* 0x100cbc714: bfxil w9, w8, #0, #2 */
    *(uint8_t *)(0x101d5ce40 + 0x13) = 0xb8;  /* 0x100cbc71c */
    *(uint8_t *)(0x101d5ce40 + 0x14) = 0x6f;  /* 0x100cbc728 */
    *(uint8_t *)(0x101d5ce40 + 0x15) = 0x72;  /* 0x100cbc734 */
    *(uint8_t *)(0x101d5ce40 + 0x16) = 0x49;  /* 0x100cbc744 */
    *(uint8_t *)(0x101d5ce40 + 0x17) = 0x6e;  /* 0x100cbc754 */
    *(uint8_t *)(0x101d5ce40 + 0x18) = 0x64;  /* 0x100cbc764 */
    *(uint8_t *)(0x101d5ce40 + 0x19) = 0x75;  /* 0x100cbc778 */
    *(uint8_t *)(0x101d5ce40 + 0x1a) = 0x78;  /* 0x100cbc798 */
    *(uint8_t *)(0x101d5ce40 + 0x1b) = 0xd7;  /* 0x100cbc7b4 */
    *(uint8_t *)(0x101d5ce40 + 0x1c) = 0xd6;  /* 0x100cbc7d0 */
    *(uint8_t *)(0x101d5ce40 + 0x1d) = 0x3a;  /* 0x100cbc7e0 */
    *(uint8_t *)(0x101d5ce40 + 0x1e) = 0xe3;  /* 0x100cbc7fc */
    *(uint8_t *)(0x101d5ce40 + 0x1f) = 0xffffffffffffffef;  /* 0x100cbc810 */
    *(uint8_t *)(0x101d5ce40 + 0x20) = 0x6f;  /* 0x100cbc834 */
    *(uint8_t *)(0x101d5ce40 + 0x21) = 0x6e;  /* 0x100cbc850 */
    *(uint8_t *)(0x101d5ce40 + 0x22) = 0x7d;  /* 0x100cbc864 */
    *(uint8_t *)(0x101d5ce40 + 0x23) = 0xbb;  /* 0x100cbc880 */
    *(uint8_t *)(0x101d5ce40 + 0x24) = 0xbc;  /* 0x100cbc89c */
    *(uint8_t *)(0x101d5ce40 + 0x25) = 0x74;  /* 0x100cbc8ac */
    *(uint8_t *)(0x101d5ce40 + 0x26) = 0x61;  /* 0x100cbc8c8 */
    *(uint8_t *)(0x101d5ce40 + 0x27) = 0x20;  /* 0x100cbc8d8 */
    *(uint8_t *)(0x101d5ce40 + 0x28) = 0x7b;  /* 0x100cbc8ec */
    *(uint8_t *)(0x101d5ce40 + 0x29) = 0x73;  /* 0x100cbc8fc */
    *(uint8_t *)(0x101d5ce40 + 0x2a) = 0x20;  /* 0x100cbc918 */
    *(uint8_t *)(0x101d5ce40 + 0x2b) = 0xffffff69;  /* 0x100cbc924 */
    *(uint8_t *)(0x101d5ce40 + 0x2c) = 0x6e;  /* 0x100cbc938 */
    *(uint8_t *)(0x101d5ce40 + 0x2d) = 0x67;  /* 0x100cbc950 */
    *(uint8_t *)(0x101d5ce40 + 0x2e) = 0xae;  /* 0x100cbc970 */
    *(uint8_t *)(0x101d5ce40 + 0x2f) = 0x72;  /* 0x100cbc97c */
    *(uint8_t *)(0x101d5ce40 + 0x30) = 0x33333372;  /* 0x100cbc988 */
    *(uint8_t *)(0x101d5ce40 + 0x31) = 0x65;  /* 0x100cbc9a0 */
    *(uint8_t *)(0x101d5ce40 + 0x32) = 0x63;  /* 0x100cbc9b0 */
    *(uint8_t *)(0x101d5ce40 + 0x33) = 0x74;  /* 0x100cbc9cc */
    *(uint8_t *)(0x101d5ce40 + 0x34) = 0xcccccc2c;  /* 0x100cbc9d8 */
    *(uint8_t *)(0x101d5ce40 + 0x35) = 0x20;  /* 0x100cbc9e4 */
    *(uint8_t *)(0x101d5ce40 + 0x36) = 0x6f;  /* 0x100cbc9f4 */
    *(uint8_t *)(0x101d5ce40 + 0x37) = 0x72;  /* 0x100cbca04 */
    *(uint8_t *)(0x101d5ce40 + 0x38) = 0x20;  /* 0x100cbca14 */
    *(uint8_t *)(0x101d5ce40 + 0x39) = 0xb9;  /* 0x100cbca30 */
    *(uint8_t *)(0x101d5ce40 + 0x3a) = 0x6f;  /* 0x100cbca3c */
    *(uint8_t *)(0x101d5ce40 + 0x3b) = 0x6f;  /* 0x100cbca50 */
    *(uint8_t *)(0x101d5ce40 + 0x3c) = 0xfffffffffffffffd;  /* 0x100cbca64 */
    *(uint8_t *)(0x101d5ce40 + 0x3d) = 0x4e;  /* 0x100cbca78 */
    *(uint8_t *)(0x101d5ce40 + 0x3e) = 0x6f;  /* 0x100cbca90 */
    *(uint8_t *)(0x101d5ce40 + 0x3f) = 0x20;  /* 0x100cbca9c */
    *(uint8_t *)(0x101d5ce40 + 0x40) = 0x9c;  /* 0x100cbcab4 */
    *(uint8_t *)(0x101d5ce40 + 0x41) = 0x61;  /* 0x100cbcad0 */
    *(uint8_t *)(0x101d5ce40 + 0x42) = 0x6e;  /* 0x100cbcaec */
    *(uint8_t *)(0x101d5ce40 + 0x43) = 0x6e;  /* 0x100cbcb10 */
    *(uint8_t *)(0x101d5ce40 + 0x44) = 0x90;  /* 0x100cbcb28 */
    *(uint8_t *)(0x101d5ce40 + 0x45) = 0x74;  /* 0x100cbcb44 */
    *(uint8_t *)(0x101d5ce40 + 0x46) = 0x20;  /* 0x100cbcb50 */
    *(uint8_t *)(0x101d5ce40 + 0x47) = 0x62;  /* 0x100cbcb70 */
    *(uint8_t *)(0x101d5ce40 + 0x48) = 0x65;  /* 0x100cbcb7c */
    *(uint8_t *)(0x101d5ce40 + 0x49) = 0x57;  /* 0x100cbcb94 */
    *(uint8_t *)(0x101d5ce40 + 0x4a) = 0x66;  /* 0x100cbcbb0 */
    *(uint8_t *)(0x101d5ce40 + 0x4b) = 0x90;  /* 0x100cbcbd0 */
    *(uint8_t *)(0x101d5ce40 + 0x4c) = 0x82;  /* 0x100cbcbe8 */
    *(uint8_t *)(0x101d5ce40 + 0x4d) = 0x6e;  /* 0x100cbcbf4 */
    *(uint8_t *)(0x101d5ce40 + 0x4e) = 0x64;  /* 0x100cbcc04 */
    *(uint8_t *)(0x101d5ce40 + 0x4f) = 0x2e;  /* 0x100cbcc10 */
    *(uint8_t *)(0x101d5ce40 + 0x50) = 0x2;  /* 0x100cbcc24 */
    *(uint64_t *)(0x102080a8c) = 0x1;  /* 0x100cbcc2c */
    t1 = sub_100d7dc8c(0xa8, 0x15, 0xfd, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbcc64 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1a + 0x88)) == 0x0)) goto L_100cbcc88;  /* 0x100cbcc84 */
    goto L_100cbd718;  /* 0x100cbcc84 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d)) < 0x4f)) goto L_100cbcd88;  /* 0x100cbccb0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d)) < 0x74)) goto L_100cbce20;  /* 0x100cbcccc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d)) == 0x74)) goto L_100cbccec;  /* 0x100cbcce8 */
    goto L_100cbd178;  /* 0x100cbcce8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x1)) < 0x74)) goto L_100cbcf18;  /* 0x100cbcd0c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x1)) < 0x79)) goto L_100cbd11c;  /* 0x100cbcd28 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x79)) goto L_100cbcd48;  /* 0x100cbcd44 */
    goto L_100cbd178;  /* 0x100cbcd44 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x70)) goto L_100cbcd68;  /* 0x100cbcd64 */
    goto L_100cbd178;  /* 0x100cbcd64 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x31)) goto L_100cbcf74;  /* 0x100cbcd84 */
    goto L_100cbd178;  /* 0x100cbcd84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a840, 0x0));  /* table 101d7a840, 64 entries */  /* 0x100cbcda0 */
    return 0;  /* 0x100cbcda0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a900, ((*(uint8_t *)(0x9d + 0x3)) == 0x31 ? 1 : 0))) == 0x31)) goto L_100cbcdc0;  /* 0x100cbcdbc */
    goto L_100cbd178;  /* 0x100cbcdbc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x0)) goto L_100cbcde0;  /* 0x100cbcddc */
    goto L_100cbd178;  /* 0x100cbcddc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x0)) goto L_100cbce00;  /* 0x100cbcdfc */
    goto L_100cbd178;  /* 0x100cbcdfc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x0)) goto L_100cbcf74;  /* 0x100cbce1c */
    goto L_100cbd178;  /* 0x100cbce1c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a890, ((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0))) == 0x4f)) goto L_100cbce3c;  /* 0x100cbce38 */
    goto L_100cbd178;  /* 0x100cbce38 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x54)) goto L_100cbce5c;  /* 0x100cbce58 */
    goto L_100cbd178;  /* 0x100cbce58 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x54)) goto L_100cbce7c;  /* 0x100cbce78 */
    goto L_100cbd178;  /* 0x100cbce78 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x4f)) goto L_100cbcf74;  /* 0x100cbce98 */
    goto L_100cbd178;  /* 0x100cbce98 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a930, ((*(uint8_t *)(0x9d + 0x3)) == 0x4f ? 1 : 0))) == 0x0)) goto L_100cbceb8;  /* 0x100cbceb4 */
    goto L_100cbd178;  /* 0x100cbceb4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x1)) == 0x1)) goto L_100cbced8;  /* 0x100cbced4 */
    goto L_100cbd178;  /* 0x100cbced4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x0)) goto L_100cbcef8;  /* 0x100cbcef4 */
    goto L_100cbd178;  /* 0x100cbcef4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x0)) goto L_100cbcf74;  /* 0x100cbcf14 */
    goto L_100cbd178;  /* 0x100cbcf14 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a960, ((*(uint8_t *)(0x9d + 0x3)) == 0x0 ? 1 : 0))) == 0x72)) goto L_100cbcf34;  /* 0x100cbcf30 */
    goto L_100cbd178;  /* 0x100cbcf30 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x75)) goto L_100cbcf54;  /* 0x100cbcf50 */
    goto L_100cbd178;  /* 0x100cbcf50 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x65)) goto L_100cbcf74;  /* 0x100cbcf70 */
    goto L_100cbd178;  /* 0x100cbcf70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a9f0, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) >> 0x1f));  /* table 101d7a9f0, 64 entries */  /* 0x100cbcf90 */
    return 0;  /* 0x100cbcf90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1 + 0x40) = 0;  /* 0x100cbcfa0 */
    *(uint64_t *)(t1 + -0x38) = 0x9d;  /* 0x100cbcfa4 */
    *(uint64_t *)(t1 + -0x30) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbcfa8 */
    *(uint64_t *)(t1 + 0x8) = 0;  /* 0x100cbcfac */
    t2 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf61, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbcfc4 */
    /* decoy store removed: slot never read */
    t3 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf6b, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbcfdc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1 + -0x28) = t3;  /* 0x100cbcfe4 */
    t4 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf75, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbcff8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1 + -0x24) = t4;  /* 0x100cbd000 */
    t5 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf7f, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd014 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1 + -0x20) = t5;  /* 0x100cbd01c */
    t6 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf89, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd030 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1 + -0x1c) = t6;  /* 0x100cbd038 */
    t7 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf93, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd04c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1 + -0x18) = t7;  /* 0x100cbd054 */
    t8 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cf9d, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd068 */
    *(uint64_t *)(t1 + -0x14) = t8;  /* 0x100cbd06c */
    /* decoy store removed: slot never read */
    t9 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cfa7, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd084 */
    *(uint64_t *)(t1 + -0x10) = t9;  /* 0x100cbd08c */
    /* 0x100cbd098: ccmp w8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aa20, (/* cinc */ 0) - (t7 != 0x0 ? 0 : /* csinc */ 0) & 0x1));  /* table 101d7aa20, 64 entries */  /* 0x100cbd0d8 */
    return 0;  /* 0x100cbd0d8 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_100cbd1e0;  /* 0x100cbd0f8 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100cbd52c;  /* 0x100cbd118 */
    goto L_100cbd59c;  /* 0x100cbd118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a8d0, 0x0));  /* table 101d7a8d0, 64 entries */  /* 0x100cbd134 */
    return 0;  /* 0x100cbd134 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x2)) == 0x63)) goto L_100cbd158;  /* 0x100cbd154 */
    goto L_100cbd178;  /* 0x100cbd154 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x9d + 0x3)) == 0x66)) goto L_100cbd2c8;  /* 0x100cbd174 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_100cbd198;  /* 0x100cbd190 */
    t10 = sub_100d7dea4(t9, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t1, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd194 */
    t11 = sub_100d8ab40(0x101d5ce40, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t1, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd1a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aa10, t11));  /* table 101d7aa10, 64 entries */  /* 0x100cbd1bc */
    return 0;  /* 0x100cbd1bc */
L_100cbd1c0:;
    return (uint64_t)0x0;  /* 0x100cbd1dc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0x2;  /* 0x100cbd1e4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100cbd1e8 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100cbd1ec */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100cbd1f0 */
    t12 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), 0x101d5cfb1, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd204 */
    /* decoy store removed: slot never read */
    if ((t12 == 0x0)) goto L_100cbd52c;  /* 0x100cbd224 */
    /* 0x100cbd22c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t1 + 0x80) = q0;  /* 0x100cbd230 */
    *(uint64_t *)(t1 + 0x88) = q0;  /* 0x100cbd230 */
    *(uint64_t *)(t1 + 0x40) = t12 + 0x9d;  /* 0x100cbd238 */
    *(uint64_t *)(t1 + 0x48) = 0x2000000000000000;  /* 0x100cbd238 */
    *(uint64_t *)(t1) = *(uint32_t *)(t1);  /* 0x100cbd244 */
    t13 = ((t12 + 0x9d) < (*(uint32_t *)(t1 + 0x8)) + (*(uint32_t *)(t1)) ? 0 : ((*(uint32_t *)(t1 + 0x8)) > (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aa60, (/* csinc */ 0) & (t13 ^ (*(uint32_t *)(t1)))));  /* table 101d7aa60, 64 entries */  /* 0x100cbd284 */
    return 0;  /* 0x100cbd284 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1 + 0x8)) + (*(uint32_t *)(t1)) < (t12 + 0x9d))) goto L_100cbd36c;  /* 0x100cbd2a0 */
    /* decoy store removed: slot never read */
    if (((t12 + 0x9d) < 0)) goto L_100cbd2c4;  /* 0x100cbd2c0 */
    goto L_100cbd390;  /* 0x100cbd2c0 */
    t14 = sub_1017641c8(t12, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t1, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd2c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9d + 0x4)) < (*(uint32_t *)(t1)))) goto L_100cbd308;  /* 0x100cbd2e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9d + 0x4)) == (*(uint32_t *)(t1)))) goto L_100cbd324;  /* 0x100cbd304 */
    goto L_100cbd178;  /* 0x100cbd304 */
    t15 = ((ax_dispatch(0x101d7a9c0, ((*(uint32_t *)(0x9d + 0x4)) == (*(uint32_t *)(t1)) ? 1 : 0))) == (*(uint32_t *)(t1)) ? 1 : 0);  /* 0x100cbd30c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a9d0, t15));  /* table 101d7a9d0, 64 entries */  /* 0x100cbd320 */
    return 0;  /* 0x100cbd320 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101d7a9e0, ((*(uint32_t *)(0x9d + 0x8)) > (ax_dispatch(0x101d7aa80, ((t12 + 0x9d) < 0 ? 1 : 0))) ? 1 : 0));  /* 0x100cbd33c */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100cbd344 */
    return 0;  /* 0x100cbd344 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101d7a9f0, (*(uint32_t *)((ax_dispatch(0x101d7aa80, ((t12 + 0x9d) < 0 ? 1 : 0)) + 0x9d) + 0xc)) >> (*(uint32_t *)(t1)));  /* 0x100cbd360 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100cbd368 */
    return 0;  /* 0x100cbd368 */
    /* decoy store removed: slot never read */
    if ((t17 < (*(uint8_t *)((*(uint64_t *)(t1)) + (0x101d7a9f0))))) goto L_100cbd2c4;  /* 0x100cbd38c */
    *(uint64_t *)(t1 + 0x8) = *(uint8_t *)((*(uint64_t *)(t1)) + (0x101d7a9f0));  /* 0x100cbd390 */
    t18 = sub_100ce5d08(t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t1, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd398 */
    t19 = sub_100ce5d08(t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t1, 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd3a0 */
    t20 = sub_100ce5ffc(t19, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t1), 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd3a8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = t20;  /* 0x100cbd3ac */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbd3ac */
    t21 = sub_100ce5d08(t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t1), 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd3b4 */
    t22 = sub_100ce5d08(t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t1), 0x101d5cde0, 0x64, 0x7a);  /* 0x100cbd3bc */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x60) = t22;  /* 0x100cbd3c4 */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x68) = ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0);  /* 0x100cbd3c4 */
    t23 = sub_100ce6324((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(t1), *(uint32_t *)(t1), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd3d8 */
    t24 = sub_100ce6324((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(t1), *(uint32_t *)(t1), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd3ec */
    t25 = sub_100ce6324((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(t1), *(uint32_t *)(t1), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd400 */
    t26 = sub_100ce6324((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(t1), *(uint32_t *)(t1), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd414 */
    t27 = sub_100ce67f8(*(uint64_t *)(t1), t1, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd424 */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x70) = t27;  /* 0x100cbd42c */
    *(uint64_t *)(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0) + 0x78) = t1;  /* 0x100cbd42c */
    /* 0x100cbd43c: ccmp w21, #0, #4, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) == (*(uint32_t *)(t1)))) goto L_100cbd52c;  /* 0x100cbd454 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101d7aaa0, ((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) == (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd470 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100cbd478 */
    return 0;  /* 0x100cbd478 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101d7aab0, ((*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) == (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd490 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100cbd498 */
    return 0;  /* 0x100cbd498 */
    /* 0x100cbd4a0: ccmp w8, w9, #0, ge */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101d7aac0, ((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) > (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd4b0 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100cbd4b8 */
    return 0;  /* 0x100cbd4b8 */
    *(uint64_t *)(t1 + 0x8) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100cbd4c0 */
    t31 = sub_100ce5d08(t1, t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd4c8 */
    *(uint64_t *)(t1 + 0x80) = t31;  /* 0x100cbd4d0 */
    *(uint64_t *)(t1 + 0x88) = t1;  /* 0x100cbd4d0 */
    /* 0x100cbd4e0: ccmp w10, #0, #8, ge */
    t32 = (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) < (*(uint32_t *)(t1)) ? 1 : 0) != (*(uint32_t *)(t1)) ? 0 : (*(uint64_t *)(t1)) + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)));  /* 0x100cbd4f8 */
    t33 = (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) < (*(uint32_t *)(t1)) ? 1 : 0) != (*(uint32_t *)(t1)) ? 0 : (/* subs */ 0) << (*(uint32_t *)(t1)));  /* 0x100cbd4fc */
    *(uint64_t *)(t1 + 0x90) = t32;  /* 0x100cbd500 */
    *(uint64_t *)(t1 + 0x98) = t33;  /* 0x100cbd500 */
    /* 0x100cbd508: ccmp w8, w21, #8, ge */
    t34 = ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10)) >= (*(uint32_t *)(t1)) ? 1 : 0) ^ (*(uint32_t *)(t1));  /* 0x100cbd510 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aad0, t34));  /* table 101d7aad0, 64 entries */  /* 0x100cbd524 */
    return 0;  /* 0x100cbd524 */
    t35 = sub_101763d10(t31, t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd528 */
    t36 = sub_100d7dea4(((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd530 */
    t37 = sub_100d8ab40(*(uint32_t *)(t1) + 0x101d5c000, t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd53c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ab90, t37));  /* table 101d7ab90, 64 entries */  /* 0x100cbd558 */
    return 0;  /* 0x100cbd558 */
    t38 = sub_101764c54(*(uint32_t *)(t1), t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd55c */
    /* 0x100cbd564: ccmp w9, w21, #8, ge */
    t39 = ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10)) >= (*(uint32_t *)(t1)) ? 1 : 0) ^ (*(uint32_t *)(t1));  /* 0x100cbd56c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aad0, t39));  /* table 101d7aad0, 64 entries */  /* 0x100cbd584 */
    return 0;  /* 0x100cbd584 */
    *(uint64_t *)(t1 + 0x8) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100cbd588 */
    t40 = sub_100ce5d08(t1, t1, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd590 */
    *(uint64_t *)(t1 + 0x50) = t40;  /* 0x100cbd598 */
    *(uint64_t *)(t1 + 0x58) = t1;  /* 0x100cbd598 */
    t41 = sub_100ce5ac0(0x9d, ((*(int32_t *)(0x1a + 0x64)) != 0x0 ? 1 : 0), *(uint32_t *)(t1) + 0x101d5c000, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd5ac */
    /* decoy store removed: slot never read */
    if ((t41 == (*(uint32_t *)(t1)))) goto L_100cbd64c;  /* 0x100cbd5c8 */
    t42 = (0x781c0000 & ~ (*(uint8_t *)((t41 + 0x9d) + 0x4))) | ((*(uint8_t *)((t41 + 0x9d) + 0x4)) << (*(uint32_t *)(t1)) & ~ 0x781c0000);  /* 0x100cbd5f4 */
    t43 = t42 ^ (0x781c0000 & ~ (*(uint8_t *)((t41 + 0x9d) + 0x5))) | ((*(uint8_t *)((t41 + 0x9d) + 0x5)) & ~ 0x781c0000);  /* 0x100cbd5fc */
    *(uint64_t *)(t1 + 0x14) = t43;  /* 0x100cbd604 */
    *(uint64_t *)(t1 + 0x34) = *(uint32_t *)(t1);  /* 0x100cbd60c */
    /* 0x100cbd628: bfi w8, w9, #8, #8 */
    *(uint64_t *)(t1 + 0x38) = 0;  /* 0x100cbd62c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t2 + 0x9d) + 0x3)) == (*(uint32_t *)(t1)))) goto L_100cbd52c;  /* 0x100cbd648 */
    goto L_100cbd69c;  /* 0x100cbd648 */
    *(uint64_t *)(t1 + 0x14) = *(uint32_t *)(t1);  /* 0x100cbd654 */
    *(uint64_t *)(t1 + 0x34) = *(uint32_t *)(t1);  /* 0x100cbd65c */
    /* 0x100cbd678: bfi w8, w9, #8, #8 */
    *(uint64_t *)(t1 + 0x38) = 0;  /* 0x100cbd67c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t2 + 0x9d) + 0x3)) == (*(uint32_t *)(t1)))) goto L_100cbd52c;  /* 0x100cbd698 */
    t44 = (*(uint8_t *)((t2 + 0x9d) + 0x2)) << (*(uint32_t *)(t1)) + (*(uint8_t *)((t2 + 0x9d) + 0x3)) - (*(uint32_t *)(t1));  /* 0x100cbd6b8 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101d7ab00, ((*(uint16_t *)((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d)) < (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd6e8 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100cbd6f8 */
    return 0;  /* 0x100cbd6f8 */
    /* decoy store removed: slot never read */
    t46 = ax_dispatch(0x101d7ab20, ((*(uint16_t *)((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d)) == (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd70c */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100cbd714 */
    return 0;  /* 0x100cbd714 */
    t47 = sub_101762d74(0x1a, t2, t1, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd718 */
    t48 = sub_101765894(t47, t2, t1, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd71c */
    t49 = sub_101764738(t48, t2, t1, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd720 */
    t50 = sub_101763454(t49, t2, t1, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd724 */
    *(uint64_t *)(t1 + 0x3c) = *(uint16_t *)((*(int32_t *)(t1 + 0x1c) + 0x9d) + 0x32);  /* 0x100cbd738 */
    *(uint64_t *)(t50 + 0x88) = t1;  /* 0x100cbd73c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(t50 + 0x78)) + 0x20)) < (*(uint32_t *)(t1)))) goto L_100cbd8a8;  /* 0x100cbd760 */
    /* 0x100cbd778: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t51 = ax_dispatch(0x101d7abb0, ((*(uint32_t *)((*(uint64_t *)(t50 + 0x78)) + 0x20)) != (*(uint32_t *)(t1)) ? 0 : *(uint8_t *)(t50 + 0x35)));  /* 0x100cbd788 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100cbd790 */
    return 0;  /* 0x100cbd790 */
    /* 0x100cbd794: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(t50 + 0x78)) + 0x20)) < (*(uint32_t *)(t1)))) goto L_100cbd7b4;  /* 0x100cbd7b0 */
    goto L_100cbd820;  /* 0x100cbd7b0 */
    t52 = (*(uint8_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x1c)) + 0x13)) & ~ (*(uint8_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x1c)) + 0x12));  /* 0x100cbd7c4 */
    /* 0x100cbd7d0: ucvtf s2, w9 */
    /* 0x100cbd7d4: fmov s3, #1.00000000 */
    /* 0x100cbd7d8: fdiv s2, s3, s2 */
    *(uint64_t *)(t1 + 0xa0) = *(uint32_t *)(t50 + 0x3c);  /* 0x100cbd7dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7abd0, *(uint8_t *)(t50 + 0x35)));  /* table 101d7abd0, 64 entries */  /* 0x100cbd7f4 */
    return 0;  /* 0x100cbd7f4 */
    *(uint64_t *)((*(uint32_t *)(t50 + 0x3c)) + 0x3c) = *(uint32_t *)(t50 + 0x3c);  /* 0x100cbd7f8 */
    /* 0x100cbd7fc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100cbd814: fmov s1, s0 */
    if (((*(uint32_t *)((*(uint64_t *)(t50 + 0x78)) + 0x20)) < (*(uint32_t *)(t1)))) goto L_100cbd7b4;  /* 0x100cbd81c */
    t53 = (*(uint8_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x24)) + 0x6)) << (*(uint32_t *)(t50 + 0x3c)) | (*(uint8_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x24)) + 0x7));  /* 0x100cbd844 */
    t54 = (*(uint16_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x24)) + 0x4)) >> (*(uint32_t *)(t50 + 0x3c)) - t53;  /* 0x100cbd848 */
    /* 0x100cbd84c: scvtf s2, w9 */
    /* 0x100cbd850: fmov s3, #1.00000000 */
    /* 0x100cbd854: fdiv s2, s3, s2 */
    *(uint64_t *)(t1 + 0xa0) = *(uint32_t *)(t50 + 0x3c);  /* 0x100cbd858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7abd0, ax_dispatch(0x101d7abd0, *(uint8_t *)(t50 + 0x35))));  /* table 101d7abd0, 64 entries */  /* 0x100cbd870 */
    return 0;  /* 0x100cbd870 */
    /* 0x100cbd874: fcmp s1, #0.0 */
    /* 0x100cbd87c: fcmp s0, #0.0 */
    t55 = ((*(uint32_t *)((*(uint64_t *)(t50 + 0x78)) + 0x20)) == (*(uint32_t *)(t1)) ? 0 : ((*(uint32_t *)((*(uint64_t *)(t50 + 0x78)) + 0x20)) != (*(uint32_t *)(t1)) ? 1 : 0));  /* 0x100cbd880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7abe0, t55));  /* table 101d7abe0, 64 entries */  /* 0x100cbd894 */
    return 0;  /* 0x100cbd894 */
    /* 0x100cbd898: fdiv s0, s1, s0 */
    /* 0x100cbd89c: fmul s0, s0, s2 */
    *(uint64_t *)(t1 + 0xa0) = *(uint32_t *)(t50 + 0x3c);  /* 0x100cbd8a0 */
    goto L_100cbd1c0;  /* 0x100cbd8a4 */
L_100cbd8a8:;
    t56 = sub_101763918(*(uint32_t *)(t50 + 0x3c), t2, t1, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x64, 0x7a);  /* 0x100cbd8a8 */
    t57 = ((*(uint16_t *)(((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d) + 0x2)) >> (*(uint32_t *)(t50 + 0x3c)) < (*(uint32_t *)(t50 + 0x3c)) ? 1 : 0);  /* 0x100cbd8bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ab30, t57));  /* table 101d7ab30, 64 entries */  /* 0x100cbd8d0 */
    return 0;  /* 0x100cbd8d0 */
    t58 = ((*(uint16_t *)(((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d) + 0x2)) >> (*(uint32_t *)(t50 + 0x3c)) == (*(uint32_t *)(t50 + 0x3c)) ? 1 : 0);  /* 0x100cbd8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ab40, t58));  /* table 101d7ab40, 64 entries */  /* 0x100cbd8ec */
    return 0;  /* 0x100cbd8ec */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7ab40, t58)) == (*(uint32_t *)(t50 + 0x3c)))) goto L_100cbd90c;  /* 0x100cbd908 */
    goto L_100cbd9b8;  /* 0x100cbd908 */
    t59 = (*(uint8_t *)(((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d) + 0x4)) << (*(uint32_t *)(t50 + 0x3c)) | (*(uint8_t *)(((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d) + 0x5));  /* 0x100cbd918 */
    t60 = (t59 | (*(uint8_t *)(((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d) + 0x6))) & ~ (*(uint8_t *)(((t2 + (*(uint32_t *)(t1))) + 0 + 0x9d) + 0x7));  /* 0x100cbd92c */
    *(uint64_t *)(t1 + 0x38) = t60 + t2;  /* 0x100cbd938 */
    t61 = ((*(uint16_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x24)) + 0x4)) >> (*(uint32_t *)(t50 + 0x3c)) == (*(uint32_t *)(t50 + 0x3c)) ? 1 : 0);  /* 0x100cbd944 */
    /* decoy store removed: slot never read */
    t62 = (*(uint16_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int32_t *)(t1 + 0x24)) + 0x4)) >> (*(uint32_t *)(t50 + 0x3c)) - (*(uint32_t *)(t50 + 0x3c));  /* 0x100cbd954 */
    ax_indirect_jump(ax_dispatch(0x101d7ab60, t61));  /* table 101d7ab60, 64 entries */  /* 0x100cbd960 */
    return 0;  /* 0x100cbd960 */
    /* decoy store removed: slot never read */
    if (((t60 + t2) == (*(uint32_t *)(t50 + 0x3c)))) goto L_100cbd980;  /* 0x100cbd97c */
    goto L_100cbd728;  /* 0x100cbd97c */
    /* decoy store removed: slot never read */
    if ((t1 == (*(uint32_t *)(t50 + 0x3c)))) goto L_100cbd534;  /* 0x100cbd998 */
    goto L_100cbd52c;  /* 0x100cbd998 */
    /* decoy store removed: slot never read */
    if ((0x101d7ab60 == (*(uint32_t *)(t50 + 0x3c)))) {
        /* decoy store removed: slot never read */
        if ((t62 == (*(uint32_t *)(t50 + 0x3c)))) {
            t63 = ((*(uint16_t *)(0x101d7ab80 + (*(uint32_t *)(t50 + 0x3c) + 0x101d7abc0) + (*(uint32_t *)(t50 + 0x3c)) + 0x9d)) < (*(uint32_t *)(t50 + 0x3c)) ? 1 : 0);  /* 0x100cbda00 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d7ab00, t63));  /* table 101d7ab00, 64 entries */  /* 0x100cbda14 */
            return 0;  /* 0x100cbda14 */
        L_100cbba20:;  /* target 0x100cbba20 was not a block leader */
            /* control continues at the address above */
        L_100cbcc28:;  /* target 0x100cbcc28 was not a block leader */
            /* control continues at the address above */
        L_100cbcc88:;  /* target 0x100cbcc88 was not a block leader */
            /* control continues at the address above */
        L_100cbccec:;  /* target 0x100cbccec was not a block leader */
            /* control continues at the address above */
        L_100cbcd48:;  /* target 0x100cbcd48 was not a block leader */
            /* control continues at the address above */
        L_100cbcd68:;  /* target 0x100cbcd68 was not a block leader */
            /* control continues at the address above */
        L_100cbcd88:;  /* target 0x100cbcd88 was not a block leader */
            /* control continues at the address above */
        L_100cbcdc0:;  /* target 0x100cbcdc0 was not a block leader */
            /* control continues at the address above */
        L_100cbcde0:;  /* target 0x100cbcde0 was not a block leader */
            /* control continues at the address above */
        L_100cbce00:;  /* target 0x100cbce00 was not a block leader */
            /* control continues at the address above */
        L_100cbce20:;  /* target 0x100cbce20 was not a block leader */
            /* control continues at the address above */
        L_100cbce3c:;  /* target 0x100cbce3c was not a block leader */
            /* control continues at the address above */
        L_100cbce5c:;  /* target 0x100cbce5c was not a block leader */
            /* control continues at the address above */
        L_100cbce7c:;  /* target 0x100cbce7c was not a block leader */
            /* control continues at the address above */
        L_100cbceb8:;  /* target 0x100cbceb8 was not a block leader */
            /* control continues at the address above */
        L_100cbced8:;  /* target 0x100cbced8 was not a block leader */
            /* control continues at the address above */
        L_100cbcef8:;  /* target 0x100cbcef8 was not a block leader */
            /* control continues at the address above */
        L_100cbcf18:;  /* target 0x100cbcf18 was not a block leader */
            /* control continues at the address above */
        L_100cbcf34:;  /* target 0x100cbcf34 was not a block leader */
            /* control continues at the address above */
        L_100cbcf54:;  /* target 0x100cbcf54 was not a block leader */
            /* control continues at the address above */
        L_100cbcf74:;  /* target 0x100cbcf74 was not a block leader */
            /* control continues at the address above */
        L_100cbd11c:;  /* target 0x100cbd11c was not a block leader */
            /* control continues at the address above */
        L_100cbd158:;  /* target 0x100cbd158 was not a block leader */
            /* control continues at the address above */
        L_100cbd178:;  /* target 0x100cbd178 was not a block leader */
            /* control continues at the address above */
        L_100cbd198:;  /* target 0x100cbd198 was not a block leader */
            /* control continues at the address above */
        L_100cbd1e0:;  /* target 0x100cbd1e0 was not a block leader */
            /* control continues at the address above */
        L_100cbd2c4:;  /* target 0x100cbd2c4 was not a block leader */
            /* control continues at the address above */
        L_100cbd2c8:;  /* target 0x100cbd2c8 was not a block leader */
            /* control continues at the address above */
        L_100cbd308:;  /* target 0x100cbd308 was not a block leader */
            /* control continues at the address above */
        L_100cbd324:;  /* target 0x100cbd324 was not a block leader */
            /* control continues at the address above */
        L_100cbd36c:;  /* target 0x100cbd36c was not a block leader */
            /* control continues at the address above */
        L_100cbd390:;  /* target 0x100cbd390 was not a block leader */
            /* control continues at the address above */
        L_100cbd52c:;  /* target 0x100cbd52c was not a block leader */
            /* control continues at the address above */
        L_100cbd534:;  /* target 0x100cbd534 was not a block leader */
            /* control continues at the address above */
        L_100cbd59c:;  /* target 0x100cbd59c was not a block leader */
            /* control continues at the address above */
        L_100cbd64c:;  /* target 0x100cbd64c was not a block leader */
            /* control continues at the address above */
        L_100cbd69c:;  /* target 0x100cbd69c was not a block leader */
            /* control continues at the address above */
        L_100cbd718:;  /* target 0x100cbd718 was not a block leader */
            /* control continues at the address above */
        L_100cbd728:;  /* target 0x100cbd728 was not a block leader */
            /* control continues at the address above */
        L_100cbd7b4:;  /* target 0x100cbd7b4 was not a block leader */
            /* control continues at the address above */
        L_100cbd820:;  /* target 0x100cbd820 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    L_100cbd90c:;  /* target 0x100cbd90c was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100cbd980:;  /* target 0x100cbd980 was not a block leader */
    /* control continues at the address above */
L_100cbd9b8:;  /* target 0x100cbd9b8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cbda18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cbda18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x88)) == 0x0)) {
    L_100cbda6c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a1 + 0x88), a1, a2, a3, a4, a5);  /* 0x100cbda6c */
    }
    *(uint64_t *)(a1 + 0x88) = 0;  /* 0x100cbda70 */
    return (uint64_t)t1;  /* 0x100cbda80 */
}

uint64_t sub_100cbda84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cbda84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x88)) == 0x0)) {
    L_100cbdabc:;
        t1 = sub_100ce6ef0(*(uint64_t *)(a1 + 0x88), a2, a2, a3, a4, a5);  /* 0x100cbdac0 */
        return (uint64_t)(t1 != 0x0 ? 1 : 0);  /* 0x100cbdad4 */
    }
    t2 = sub_101766408((t1 != 0x0 ? 1 : 0), a2, a2, a3, a4, a5);  /* 0x100cbdad8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2 + 0x35)) == 0x0)) {
        goto L_100cbdbb4;  /* 0x100cbdb18 */
    }
    /* 0x100cbdb28: fmul s0, s0, s1 */
    t3 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a2 + 0x88)) + 0x8)) + (*(int32_t *)((*(uint64_t *)(a2 + 0x88)) + 0x24)) + 0x4);  /* 0x100cbdb38 */
    t4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a2 + 0x88)) + 0x8)) + (*(int32_t *)((*(uint64_t *)(a2 + 0x88)) + 0x24)) + 0x5);  /* 0x100cbdb3c */
    t5 = ((*(uint32_t *)(a2 + 0x14)) & ~ t3) | ((*(uint32_t *)(a2 + 0x14)) & t3) ^ ((*(uint32_t *)(a2 + 0x14)) & ~ t4) | (t4 & (*(uint32_t *)(a2 + 0x14)));  /* 0x100cbdb64 */
    t6 = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(a2 + 0x88)) + 0x8)) + (*(int32_t *)((*(uint64_t *)(a2 + 0x88)) + 0x24)) + 0x6);  /* 0x100cbdb6c */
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
L_100cbdbb4:;
    return (uint64_t)*(uint32_t *)(a2 + 0x14);  /* 0x100cbdbbc */
}

uint64_t sub_100cbdbc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cbdbc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t v8_30 = 0;  /* reconstructed temporary */
    uint64_t v8_3bc = 0;  /* reconstructed temporary */
    uint64_t v8_3d8 = 0;  /* reconstructed temporary */
    uint64_t v8_44c = 0;  /* reconstructed temporary */
    uint64_t v8_494 = 0;  /* reconstructed temporary */
    uint64_t v8_528 = 0;  /* reconstructed temporary */
    uint64_t v8_590 = 0;  /* reconstructed temporary */
    uint64_t v8_5c4 = 0;  /* reconstructed temporary */
    uint64_t v8_5f4 = 0;  /* reconstructed temporary */
    uint64_t v8_71c = 0;  /* reconstructed temporary */
    uint64_t v8_804 = 0;  /* reconstructed temporary */
    uint64_t v8_8b4 = 0;  /* reconstructed temporary */
    uint64_t v8_9f4 = 0;  /* reconstructed temporary */
    uint64_t v8_a80 = 0;  /* reconstructed temporary */
    uint64_t v8_ac8 = 0;  /* reconstructed temporary */
    uint64_t v8_af0 = 0;  /* reconstructed temporary */
    uint64_t v8_c = 0;  /* reconstructed temporary */
    uint64_t v8_ca4 = 0;  /* reconstructed temporary */
    uint64_t v8_cc0 = 0;  /* reconstructed temporary */
    uint64_t v8_ce8 = 0;  /* reconstructed temporary */
    uint64_t v8_d14 = 0;  /* reconstructed temporary */
    uint64_t v9_50 = 0;  /* reconstructed temporary */
    uint64_t v9_668 = 0;  /* reconstructed temporary */
    uint64_t v9_690 = 0;  /* reconstructed temporary */
    uint64_t v9_6a8 = 0;  /* reconstructed temporary */
    uint64_t v9_6cc = 0;  /* reconstructed temporary */
    uint64_t v9_6f0 = 0;  /* reconstructed temporary */
    uint64_t v9_8e8 = 0;  /* reconstructed temporary */
    uint64_t v9_c24 = 0;  /* reconstructed temporary */
    uint64_t v9_df4 = 0;  /* reconstructed temporary */
    uint64_t v9_e90 = 0;  /* reconstructed temporary */
    uint64_t v9_ea4 = 0;  /* reconstructed temporary */
    uint64_t v9_ee4 = 0;  /* reconstructed temporary */
    uint64_t v9_ff4 = 0;  /* reconstructed temporary */
    uint64_t v10_928 = 0;  /* reconstructed temporary */
    uint64_t v10_948 = 0;  /* reconstructed temporary */
    uint64_t v10_a14 = 0;  /* reconstructed temporary */
    uint64_t v10_dfc = 0;  /* reconstructed temporary */
    uint64_t v10_e38 = 0;  /* reconstructed temporary */
    uint64_t v10_e4c = 0;  /* reconstructed temporary */
    uint64_t v10_e5c = 0;  /* reconstructed temporary */
    uint64_t v10_e70 = 0;  /* reconstructed temporary */
    uint64_t v10_e78 = 0;  /* reconstructed temporary */
    uint64_t v10_e88 = 0;  /* reconstructed temporary */
    uint64_t v10_eec = 0;  /* reconstructed temporary */
    uint64_t v10_f28 = 0;  /* reconstructed temporary */
    uint64_t v10_f44 = 0;  /* reconstructed temporary */
    uint64_t v10_f54 = 0;  /* reconstructed temporary */
    uint64_t v10_f68 = 0;  /* reconstructed temporary */
    uint64_t v10_f70 = 0;  /* reconstructed temporary */
    uint64_t v10_f84 = 0;  /* reconstructed temporary */
    uint64_t v10_f8c = 0;  /* reconstructed temporary */
    uint64_t v10_fa0 = 0;  /* reconstructed temporary */
    uint64_t v10_fb0 = 0;  /* reconstructed temporary */
    uint64_t v10_fc0 = 0;  /* reconstructed temporary */
    uint64_t v10_fd4 = 0;  /* reconstructed temporary */
    uint64_t v10_fdc = 0;  /* reconstructed temporary */
    uint64_t v10_fec = 0;  /* reconstructed temporary */
    uint64_t v11_c38 = 0;  /* reconstructed temporary */
    uint64_t v11_c6c = 0;  /* reconstructed temporary */
    uint64_t v11_e30 = 0;  /* reconstructed temporary */
    uint64_t v11_f20 = 0;  /* reconstructed temporary */
    uint64_t v12_a30 = 0;  /* reconstructed temporary */
    uint64_t v12_bb4 = 0;  /* reconstructed temporary */
    uint64_t v13_a64 = 0;  /* reconstructed temporary */
    uint64_t v13_b90 = 0;  /* reconstructed temporary */
    uint64_t v13_be4 = 0;  /* reconstructed temporary */
    uint64_t v13_d60 = 0;  /* reconstructed temporary */
    uint64_t v14_9dc = 0;  /* reconstructed temporary */
    uint64_t v14_d88 = 0;  /* reconstructed temporary */
    uint64_t v14_db4 = 0;  /* reconstructed temporary */
    uint64_t v15_d54 = 0;  /* reconstructed temporary */
    uint64_t v22_d78 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x13c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x26 == 0x0)) goto L_100cbfaf8;  /* 0x100cbe524 */
L_100cbe528:;
    t1 = sub_100ce6ef0(x26, a4, a2, a3, a4, a5);  /* 0x100cbe548 */
    /* decoy store removed: slot never read */
    if ((t1 != 0x0)) {
        goto L_100cbf0a4;  /* 0x100cbe568 */
    }
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(a1 + 0x38)) == 0x0)) {
    L_100cbe58c:;
        goto L_100cbe5e4;  /* 0x100cbe594 */
    }
    /* 0x100cbe59c: fmul s3, s0, s1 */
    /* 0x100cbe5a4: fmul s3, s3, s2 */
    /* 0x100cbe5ac: fmov s4, w8 */
    /* 0x100cbe5b0: fcmp s3, s4 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(a1 + 0x38)) > 0x0)) {
    L_100cbe5cc:;
        goto L_100cbe5e4;  /* 0x100cbe5dc */
    }
L_100cbe5e4:;
    /* ldr s3, [x26 + 0xa0] (untracked base) */
    /* 0x100cbe5f8: fmul s9, s3, s0 */
    /* 0x100cbe5fc: fmul s0, s2, s1 */
    /* 0x100cbe600: fmul s2, s9, s0 */
    /* 0x100cbe604: scvtf s1, w20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cbe60c: fmul s0, s2, s1 */
    /* 0x100cbe610: scvtf s1, w27 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cbe618: fmul s8, s2, s1 */
    /* decoy store removed: slot never read */
    /* 0x100cbe638: fmov s1, s8 */
    t2 = sub_100ce7598(x26, t1, sp + x0, sp + x0, sp + x0, sp + x0);  /* 0x100cbe63c */
    /* ldr x8, [x26 + 0x8] (untracked base) */
    /* ldpsw x9, [x26 + 0x24] (untracked base) */
    t3 = ((*(uint16_t *)((x0 + x0) + 0x22)) > t1 ? (x0 + 0xaa8) + (t1 << x0) : (x0 + 0xaa8) + ((*(uint16_t *)((x0 + x0) + 0x22)) << x0) - x0);  /* 0x100cbe67c */
    /* decoy store removed: slot never read */
    if ((a6 == x0)) {
    L_100cbe6a8:;
        /* decoy store removed: slot never read */
        if ((a5 == x0)) {
            goto L_100cbfb00;  /* 0x100cbe6c0 */
        }
        /* 0x100cbe6c8: scvtf s0, w8 */
        /* 0x100cbe6cc: fmul s0, s9, s0 */
        *(uint64_t *)(a6) = x0;  /* 0x100cbe6d0 */
        goto L_100cbf0a4;  /* 0x100cbe6d4 */
    }
    *(uint64_t *)(a5) = ((*(uint32_t *)(a5)) & x0) | a4;  /* 0x100cbe6ec */
    /* 0x100cbe6f4: scvtf s0, w8 */
    /* 0x100cbe6f8: fmul s0, s9, s0 */
    *(uint64_t *)(a5 + 0x4) = x0;  /* 0x100cbe6fc */
    /* 0x100cbe714: ccmp w9, w8, #4, ne */
    /* decoy store removed: slot never read */
    if ((a5 != x0)) {
        goto L_100cbf0a4;  /* 0x100cbe72c */
    }
    t4 = (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) & (/* csinc */ 0) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) | (/* csinc */ 0);  /* 0x100cbe768 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_100c9f8a4(a5, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, t4 - x0, x0, sp + x0, sp + x0);  /* 0x100cbe788 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t5 == x0)) goto L_100cbfb04;  /* 0x100cbe7a8 */
L_100cbe7ac:;
    /* decoy store removed: slot never read */
    t6 = sub_100ca0f48(a5, t5, t4 - x0, x0, sp + x0, sp + x0);  /* 0x100cbe7bc */
    /* decoy store removed: slot never read */
    /* 0x100cbe7e0: fmov s1, s8 */
    t7 = sub_100ce7598(x26, t1, sp + x0, sp + x0, sp + x0, sp + x0);  /* 0x100cbe7e4 */
    t8 = (t4 - x0) | ~ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) * (t4 - x0) & ~ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000);  /* 0x100cbe7f8 */
    t9 = (t4 - x0) | ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) * (t4 - x0) & ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) + t8;  /* 0x100cbe804 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5 + 0x84)) < t9)) goto L_100cbe830;  /* 0x100cbe824 */
L_100cbe828:;
    goto L_100cbe8b8;  /* 0x100cbe82c */
L_100cbe830:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5 + 0x84)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) goto L_100cbe85c;  /* 0x100cbe848 */
L_100cbe84c:;
    goto L_100cbe860;  /* 0x100cbe858 */
L_100cbe85c:;
L_100cbe860:;
    /* decoy store removed: slot never read */
    t10 = sub_100d7dc8c(((*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) > t9 ? *(uint32_t *)(((uint64_t)ax_frame) + 0xf0) : t9), t1, sp + x0, sp + x0, sp + x0, sp + x0);  /* 0x100cbe870 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a5 + 0x88)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) goto L_100cbe8ac;  /* 0x100cbe894 */
L_100cbe898:;
    t11 = (uint64_t)_memcpy(t10, *(uint64_t *)(a5 + 0x88), *(int32_t *)(a5 + 0x80));  /* 0x100cbe8a0 */
    t12 = sub_100d7dea4(*(uint64_t *)(a5 + 0x88), *(uint64_t *)(a5 + 0x88), *(int32_t *)(a5 + 0x80), sp + x0, sp + x0, sp + x0);  /* 0x100cbe8a8 */
L_100cbe8ac:;
    *(uint64_t *)(a5 + 0x84) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) > t9 ? *(uint32_t *)(((uint64_t)ax_frame) + 0xf0) : t9);  /* 0x100cbe8b4 */
L_100cbe8b8:;
    *(uint64_t *)(a5 + 0x80) = t9;  /* 0x100cbe8b8 */
    _bzero(t10, t9);  /* 0x100cbe8c8 */
    t13 = sub_100cea2ec(x26, t1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), sp + x0, sp + x0, sp + x0);  /* 0x100cbe8dc */
    /* 0x100cbe8f8: fmov s1, s8 */
    t14 = sub_100ce7598(x26, t1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0));  /* 0x100cbe904 */
    t15 = ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) != (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) ? 1 : 0);  /* 0x100cbe914 */
    t16 = ((/* subs */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) ? 1 : 0) & ~ (t15 ^ ((/* subs */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) ? 1 : 0));  /* 0x100cbe91c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7acd0, t16));  /* table 101d7acd0, 64 entries */  /* 0x100cbe930 */
    return 0;  /* 0x100cbe930 */
L_100cbe934:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cbe950: fcmp s0, s8 */
    /* 0x100cbe954: fcsel s0, s8, s0, gt */
    /* decoy store removed: slot never read */
    if ((t13 > (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) goto L_100cbe974;  /* 0x100cbe970 */
    goto L_100cbee04;  /* 0x100cbe970 */
L_100cbe974:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t13 - (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) goto L_100cbe9e0;  /* 0x100cbe9b0 */
L_100cbe9b4:;
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101d7acf0, ((t13 - (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0))) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)) ? 1 : 0));  /* 0x100cbe9d0 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100cbe9dc */
    return 0;  /* 0x100cbe9dc */
L_100cbe9e0:;
    /* decoy store removed: slot never read */
    if (((/* cinc */ 0) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) goto L_100cbee04;  /* 0x100cbe9f8 */
L_100cbe9fc:;
    /* 0x100cbea04: fdiv s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* 0x100cbea10: fmul s9, s0, s0 */
    /* decoy store removed: slot never read */
    t18 = sub_100d7dc8c(0 /* unrenderable argument */, t1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0));  /* 0x100cbea20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t18 == 0x3eb33333)) goto L_100cbee04;  /* 0x100cbea58 */
L_100cbea5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ad20, 0x3eb33333));  /* table 101d7ad20, 64 entries */  /* 0x100cbea74 */
    return 0;  /* 0x100cbea74 */
L_100cbea78:;
    t19 = sub_100d7dc8c(0 /* unrenderable argument */, t1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0));  /* 0x100cbea7c */
    /* decoy store removed: slot never read */
    if ((t19 == 0x3eb33333)) goto L_100cbfae8;  /* 0x100cbea98 */
L_100cbea9c:;
    /* decoy store removed: slot never read */
    /* 0x100cbeaa8: movi d0, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* 0x100cbead0: movi d1, #0000000000000000 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x3eb33333 + 0xc)) < 0x3eb33333)) goto L_100cbeae4;  /* 0x100cbeae0 */
    goto L_100cbec60;  /* 0x100cbeae0 */
L_100cbeae4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x3eb33333 + 0xc)) < 0x3eb33333)) goto L_100cbeb6c;  /* 0x100cbeb00 */
L_100cbeb04:;
    /* 0x100cbeb10: scvtf s0, w8 */
    /* 0x100cbeb18: scvtf s1, w8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t19 == 0x3eb33333)) goto L_100cbec9c;  /* 0x100cbeb40 */
L_100cbeb44:;
    *(uint64_t *)(t19 + 0) = 0x3eb33333;  /* 0x100cbeb48 */
    *(uint64_t *)((t19 + 0) + 0x8) = 0x3eb33333;  /* 0x100cbeb48 */
    /* decoy store removed: slot never read */
    if ((t18 == 0x3eb33333)) goto L_100cbed50;  /* 0x100cbeb68 */
    goto L_100cbecbc;  /* 0x100cbeb68 */
L_100cbeb6c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7adc0, (t18 == 0x3eb33333 ? 1 : 0))) == 0x3eb33333)) goto L_100cbeb88;  /* 0x100cbeb84 */
    goto L_100cbec9c;  /* 0x100cbeb84 */
L_100cbeb88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ad90, 0x3eb33333 >> 0x3eb33333));  /* table 101d7ad90, 64 entries */  /* 0x100cbeba8 */
    return 0;  /* 0x100cbeba8 */
L_100cbebac:;
    /* 0x100cbebbc: scvtf s0, w11 */
    /* 0x100cbebc4: scvtf s1, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t19 == 0x3eb33333)) goto L_100cbec9c;  /* 0x100cbebe4 */
    goto L_100cbec34;  /* 0x100cbebe4 */
L_100cbebe8:;
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (0x7d666666))) = 0x0;  /* 0x100cbebf4 */
    /* 0x100cbec08: scvtf s0, w11 */
    /* 0x100cbec10: scvtf s1, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t19 == 0x3eb33333)) goto L_100cbec9c;  /* 0x100cbec30 */
L_100cbec34:;
    *(uint64_t *)(t19 + 0x3eb33333) = 0x3eb33333;  /* 0x100cbec38 */
    *(uint64_t *)((t19 + 0x3eb33333) + 0x8) = 0x3eb33333;  /* 0x100cbec38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t18 - 0x3eb33333) == 0x3eb33333)) goto L_100cbed50;  /* 0x100cbec5c */
    goto L_100cbecbc;  /* 0x100cbec5c */
L_100cbec60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ad50, 0x0));  /* table 101d7ad50, 64 entries */  /* 0x100cbec7c */
    return 0;  /* 0x100cbec7c */
L_100cbec80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ad60, 0x1));  /* table 101d7ad60, 64 entries */  /* 0x100cbec98 */
    return 0;  /* 0x100cbec98 */
L_100cbec9c:;
    /* decoy store removed: slot never read */
    if ((((t18 - 0x3eb33333) - 0x3eb33333) == 0x3eb33333)) goto L_100cbed50;  /* 0x100cbecb8 */
L_100cbecbc:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x7d666666 + 0xc)) < 0x3eb33333)) goto L_100cbeae4;  /* 0x100cbece4 */
    goto L_100cbec60;  /* 0x100cbece4 */
L_100cbece8:;
    /* 0x100cbecec: scvtf s2, w8 */
    /* 0x100cbecf4: scvtf s3, w8 */
    /* 0x100cbecfc: scvtf s4, w8 */
    /* 0x100cbed04: scvtf s5, w8 */
    /* 0x100cbed14: fmov s6, s9 */
    t20 = sub_100ceb62c(t19, ((uint64_t)ax_frame) + 0x3eb33333, 0x3eb33333, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0));  /* 0x100cbed18 */
    /* 0x100cbed24: scvtf s0, w8 */
    /* 0x100cbed2c: scvtf s1, w8 */
    /* decoy store removed: slot never read */
    if (((((t18 - 0x3eb33333) - 0x3eb33333) - 0x3eb33333) == 0x3eb33333)) goto L_100cbed50;  /* 0x100cbed4c */
    goto L_100cbecbc;  /* 0x100cbed4c */
L_100cbed50:;
    *(uint64_t *)((((((t18 - 0x3eb33333) - 0x3eb33333) - 0x3eb33333) - 0x3eb33333) + (0xbc199999))) = 0x3eb33333;  /* 0x100cbed60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7add0, (*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) & 0x3eb33333));  /* table 101d7add0, 64 entries */  /* 0x100cbed88 */
    return 0;  /* 0x100cbed88 */
L_100cbed8c:;
    /* 0x100cbed90: scvtf s2, w8 */
    /* 0x100cbed98: scvtf s3, w8 */
    /* 0x100cbeda0: scvtf s4, w8 */
    /* 0x100cbeda8: scvtf s5, w8 */
    /* 0x100cbedb0: scvtf s6, w8 */
    /* 0x100cbedb8: scvtf s7, w8 */
    /* decoy store removed: slot never read */
    t21 = sub_100ceb860(t19, ((uint64_t)ax_frame) + 0x3eb33333, 0x3eb33333, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0));  /* 0x100cbedcc */
    /* 0x100cbedd8: scvtf s0, w8 */
    /* 0x100cbede0: scvtf s1, w8 */
    /* decoy store removed: slot never read */
    if ((((((t18 - 0x3eb33333) - 0x3eb33333) - 0x3eb33333) - 0x3eb33333) == 0x3eb33333)) goto L_100cbed50;  /* 0x100cbee00 */
    goto L_100cbecbc;  /* 0x100cbee00 */
L_100cbee04:;
    t22 = sub_100d7dea4(*(uint64_t *)(((uint64_t)ax_frame) + 0xd80), ((uint64_t)ax_frame) + 0x3eb33333, 0x3eb33333, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0));  /* 0x100cbee08 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x70)) > 0x3eb33333)) goto L_100cbeed0;  /* 0x100cbee24 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) > 0x3eb33333)) goto L_100cbef14;  /* 0x100cbee44 */
    /* 0x100cbee50: scvtf s0, w9 */
    /* 0x100cbee58: fadd s1, s1, s1 */
    /* 0x100cbee5c: fdiv s0, s0, s1 */
    /* 0x100cbee64: scvtf s1, w8 */
    /* 0x100cbee68: fadd s2, s2, s2 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101d7b460, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x20)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0xd0)) ? 1 : 0));  /* 0x100cbee88 */
    /* 0x100cbee8c: fdiv s1, s1, s2 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100cbee98 */
    return 0;  /* 0x100cbee98 */
    /* 0x100cbeea8: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101d7b470, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x20)) != (*(uint32_t *)(((uint64_t)ax_frame) + 0xd0)) ? 1 : 0));  /* 0x100cbeeb8 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100cbeec4 */
    return 0;  /* 0x100cbeec4 */
    /* 0x100cbeec8: fmov s2, #1.00000000 */
    goto L_100cbef98;  /* 0x100cbeecc */
L_100cbeed0:;
    /* decoy store removed: slot never read */
    t25 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x64)) > (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x28))) + 0x3c)) ? 1 : 0);  /* 0x100cbeedc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b1d0, t25));  /* table 101d7b1d0, 64 entries */  /* 0x100cbeef4 */
    return 0;  /* 0x100cbeef4 */
    t26 = ((/* csinc */ 0) > (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x28))) + 0x3c)) ? 1 : 0);  /* 0x100cbeefc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b310, t26));  /* table 101d7b310, 64 entries */  /* 0x100cbef10 */
    return 0;  /* 0x100cbef10 */
    /* decoy store removed: slot never read */
    t27 = ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) > (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x28))) + 0x3c)) ? 1 : 0);  /* 0x100cbef20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b320, t27));  /* table 101d7b320, 64 entries */  /* 0x100cbef34 */
    return 0;  /* 0x100cbef34 */
    t28 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x28))) + 0x3c)) - (*(uint32_t *)(a1 + 0x70));  /* 0x100cbef3c */
    /* 0x100cbef40: scvtf s0, w9 */
    /* 0x100cbef48: fadd s1, s1, s1 */
    /* 0x100cbef4c: fdiv s0, s0, s1 */
    /* 0x100cbef54: scvtf s1, w8 */
    /* 0x100cbef58: fadd s2, s2, s2 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101d7b460, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3eb3338b)) + 0x20)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0xd0)) ? 1 : 0));  /* 0x100cbef78 */
    /* 0x100cbef7c: fdiv s1, s1, s2 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100cbef88 */
    return 0;  /* 0x100cbef88 */
    t30 = sub_10176b4cc(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8), ((uint64_t)ax_frame) + 0x3eb33333, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xf0), *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbef8c */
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
    *(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0))) + 0x8) = x0;  /* 0x100cbf05c */
    t31 = (0x40d60000 & ~ (*(uint32_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0))))) | ((*(uint32_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) & ~ 0x40d60000);  /* 0x100cbf074 */
    *(uint64_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0))) = (t31 ^ (0x40d60000 | x0)) | ((*(uint32_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)))) & x0);  /* 0x100cbf088 */
    *(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0))) + 0x28) = t5;  /* 0x100cbf090 */
    t32 = sub_100ce15b0(t30, ((uint64_t)ax_frame) + 0x3eb33333, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbf09c */
L_100cbf0a4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100cbfafc;  /* 0x100cbf0c0 */
L_100cbf0c4:;
    return (uint64_t)(t1 != x0 ? 1 : 0);  /* 0x100cbf0f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100cbf124:;
    _bzero(sp + x0, *(uint32_t *)(a1 + 0x70));  /* 0x100cbf12c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x70)) < x0)) goto L_100cbf21c;  /* 0x100cbf148 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x70)) < x0)) goto L_100cbf2d0;  /* 0x100cbf164 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x70)) == x0)) goto L_100cbf198;  /* 0x100cbf194 */
    goto L_100cbf36c;  /* 0x100cbf194 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b230, ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) - (*(uint32_t *)(a1 + 0x70)) >> x0));  /* table 101d7b230, 64 entries */  /* 0x100cbf1b8 */
    return 0;  /* 0x100cbf1b8 */
    /* 0x100cbf1c4: bfxil x11, x10, #0, #3 */
    /* 0x100cbf1e4: bfxil x12, x11, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)((0xbc199999) + (x0));  /* 0x100cbf1e8 */
    /* 0x100cbf1ec: umull x9, w8, w15 */
    *(uint8_t *)(((0xbc199999) + (x0))) = (*(uint8_t *)((0xbc199999) + (x0))) >> x0;  /* 0x100cbf1f4 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (/* subs */ 0))) goto L_100cbf46c;  /* 0x100cbf218 */
    goto L_100cbf1bc;  /* 0x100cbf218 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x70)) < x0)) goto L_100cbf34c;  /* 0x100cbf234 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b250, ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) - (*(uint32_t *)(a1 + 0x70)) >> x0));  /* table 101d7b250, 64 entries */  /* 0x100cbf264 */
    return 0;  /* 0x100cbf264 */
    /* 0x100cbf270: bfxil x11, x10, #0, #3 */
    *(uint8_t *)(((sp + x0) + (((x0 + x0) ^ x0) & (x0 + x0)))) = *(uint8_t *)((0xbc199999) + (x0));  /* 0x100cbf29c */
    /* 0x100cbf2a0: umull x9, w8, w14 */
    *(uint8_t *)(((0xbc199999) + (x0))) = (*(uint8_t *)((0xbc199999) + (x0))) >> x0;  /* 0x100cbf2a8 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (/* subs */ 0))) goto L_100cbf46c;  /* 0x100cbf2cc */
    goto L_100cbf268;  /* 0x100cbf2cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b240, ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) - (*(uint32_t *)(a1 + 0x70)) >> x0));  /* table 101d7b240, 64 entries */  /* 0x100cbf2f4 */
    return 0;  /* 0x100cbf2f4 */
    /* 0x100cbf304: bfxil x12, x10, #0, #3 */
    *(uint8_t *)((sp + x0) | ((x0 & x0) ^ x0)) = *(uint8_t *)((0xbc199999) + (x0));  /* 0x100cbf31c */
    *(uint8_t *)(((0xbc199999) + (x0))) = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)((0xbc199999) + (x0))) >> x0;  /* 0x100cbf324 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (/* subs */ 0))) goto L_100cbf46c;  /* 0x100cbf348 */
    goto L_100cbf2f8;  /* 0x100cbf348 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x70)) == x0)) goto L_100cbf3ec;  /* 0x100cbf368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b270, ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) - (*(uint32_t *)(a1 + 0x70)) >> x0));  /* table 101d7b270, 64 entries */  /* 0x100cbf38c */
    return 0;  /* 0x100cbf38c */
    /* 0x100cbf398: bfxil x11, x10, #0, #3 */
    *(uint8_t *)((sp + x0) | (((*(uint32_t *)(a1 + 0x70)) + x0) & x0)) = *(uint8_t *)((0xbc199999) + (x0));  /* 0x100cbf3bc */
    *(uint8_t *)(((0xbc199999) + (x0))) = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)((0xbc199999) + (x0))) / (*(uint32_t *)(a1 + 0x70));  /* 0x100cbf3c4 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (/* subs */ 0))) goto L_100cbf46c;  /* 0x100cbf3e8 */
    goto L_100cbf390;  /* 0x100cbf3e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b260, ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) - (*(uint32_t *)(a1 + 0x70)) >> x0));  /* table 101d7b260, 64 entries */  /* 0x100cbf40c */
    return 0;  /* 0x100cbf40c */
    /* 0x100cbf418: bfxil x11, x10, #0, #3 */
    t33 = (*(uint8_t *)((0xbc199999) + (x0))) & ~ (*(uint8_t *)(sp + x0)) - (*(uint8_t *)(sp + x0)) & ~ (*(uint8_t *)((0xbc199999) + (x0)));  /* 0x100cbf428 */
    /* 0x100cbf438: bfxil x12, x11, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)((0xbc199999) + (x0));  /* 0x100cbf43c */
    *(uint8_t *)(((0xbc199999) + (x0))) = (t33 + x0) >> x0;  /* 0x100cbf444 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (/* subs */ 0))) goto L_100cbf46c;  /* 0x100cbf468 */
    goto L_100cbf410;  /* 0x100cbf468 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) < ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))) goto L_100cbf4b4;  /* 0x100cbf484 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)))) goto L_100cbeef8;  /* 0x100cbf4a4 */
    goto L_100cbf124;  /* 0x100cbf4b0 */
L_100cbf4b4:;
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101d7b2e0, ((*(uint8_t *)(((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000 + 0xbc199999) + (0x101d7b300))) == x0 ? 1 : 0));  /* 0x100cbf4cc */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100cbf4d4 */
    return 0;  /* 0x100cbf4d4 */
    /* 0x100cbf4dc: bfxil x10, x9, #0, #3 */
    *(uint8_t *)((((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000 + 0xbc199999) + (0x101d7b300))) = ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) - (*(uint8_t *)(sp + x0)) / (*(uint32_t *)(a1 + 0x70));  /* 0x100cbf4ec */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) > (x0 + 0x101d7b300))) goto L_100cbf510;  /* 0x100cbf50c */
    goto L_100cbf488;  /* 0x100cbf50c */
    t35 = ((*(uint8_t *)(((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000 + 0xbc199999) + (x0 + 0x101d7b300))) == x0 ? 1 : 0);  /* 0x100cbf518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b2e0, t35));  /* table 101d7b2e0, 64 entries */  /* 0x100cbf52c */
    return 0;  /* 0x100cbf52c */
    t36 = sub_10176a9ec(0, *(uint32_t *)(a1 + 0x70), *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbf530 */
    /* decoy store removed: slot never read */
L_100cbf570:;
    _bzero(sp + x0, 0 /* unrenderable argument */);  /* 0x100cbf578 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) < x0)) goto L_100cbf65c;  /* 0x100cbf594 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) < x0)) goto L_100cbf730;  /* 0x100cbf5b0 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) == x0)) goto L_100cbf5dc;  /* 0x100cbf5d8 */
    goto L_100cbf7f8;  /* 0x100cbf5d8 */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101d7b380, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0);  /* 0x100cbf5f4 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100cbf5fc */
    return 0;  /* 0x100cbf5fc */
    /* 0x100cbf60c: bfxil x12, x10, #0, #3 */
    t38 = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))));  /* 0x100cbf618 */
    /* 0x100cbf624: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)));  /* 0x100cbf628 */
    /* 0x100cbf62c: umull x11, w8, w14 */
    *(uint8_t *)(((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) = (*(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) >> x0;  /* 0x100cbf634 */
    /* decoy store removed: slot never read */
    t39 = ax_dispatch(0x101d7b400, ((x0 + x0) == (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) ? 1 : 0));  /* 0x100cbf64c */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100cbf658 */
    return 0;  /* 0x100cbf658 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) < x0)) goto L_100cbf7d8;  /* 0x100cbf674 */
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101d7b3a0, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0);  /* 0x100cbf690 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100cbf6a4 */
    return 0;  /* 0x100cbf6a4 */
    t41 = (x0 | ~ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)) * (x0 & ~ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000));  /* 0x100cbf6b4 */
    t42 = (x0 | ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)) * (x0 & ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)) + t41;  /* 0x100cbf6c0 */
    t43 = ((*(uint8_t *)((0x32aa0000) + (t42))) - (*(uint8_t *)((sp + x0) + ((x0 | x0) & (x0 ^ x0)))) & x0) + ((*(uint8_t *)((0x32aa0000) + (t42))) - (*(uint8_t *)((sp + x0) + ((x0 | x0) & (x0 ^ x0)))) | x0);  /* 0x100cbf6e4 */
    /* 0x100cbf6f0: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)((0x32aa0000) + (t42));  /* 0x100cbf6f4 */
    /* 0x100cbf6f8: umull x11, w8, w14 */
    *(uint8_t *)(((0x32aa0000) + (t42))) = (*(uint8_t *)((0x32aa0000) + (t42))) >> x0;  /* 0x100cbf700 */
    t44 = ((x0 & x0) + (x0 | x0) == (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) ? 1 : 0);  /* 0x100cbf714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b3e0, t44));  /* table 101d7b3e0, 64 entries */  /* 0x100cbf72c */
    return 0;  /* 0x100cbf72c */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101d7b390, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0);  /* 0x100cbf748 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100cbf754 */
    return 0;  /* 0x100cbf754 */
    /* 0x100cbf768: bfxil x13, x10, #0, #3 */
    t46 = (*(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) ^ (*(uint8_t *)(sp + x0));  /* 0x100cbf770 */
    /* 0x100cbf794: bfi x15, x14, #2, #1 */
    t47 = (*(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) & ~ (*(uint8_t *)(sp + x0));  /* 0x100cbf798 */
    *(uint8_t *)(((sp + x0) + ((0xaafa4d5551ff0000 & ~ (x0 & x0)) | ((x0 & x0) & ~ 0xaafa4d5551ff0000) ^ 0xaafa4d5551ff0000))) = *(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)));  /* 0x100cbf7a4 */
    *(uint8_t *)(((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) = ((t46 + x0) + t47) >> x0;  /* 0x100cbf7b0 */
    /* decoy store removed: slot never read */
    t48 = ax_dispatch(0x101d7b3f0, ((x0 + x0) == (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) ? 1 : 0));  /* 0x100cbf7c8 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100cbf7d4 */
    return 0;  /* 0x100cbf7d4 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) == x0)) goto L_100cbf884;  /* 0x100cbf7f4 */
    /* decoy store removed: slot never read */
    t49 = ax_dispatch(0x101d7b3c0, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0);  /* 0x100cbf810 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100cbf818 */
    return 0;  /* 0x100cbf818 */
    /* 0x100cbf828: bfxil x12, x10, #0, #3 */
    t50 = ((*(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) + 0x423d0000) - (*(uint8_t *)(sp + x0));  /* 0x100cbf834 */
    /* 0x100cbf850: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)));  /* 0x100cbf854 */
    *(uint8_t *)(((0x32aa0000) + (x0 * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) = ((t50 - 0x423d0000) & x0) + ((t50 - 0x423d0000) | x0) / (/* csinc */ 0);  /* 0x100cbf85c */
    /* decoy store removed: slot never read */
    t51 = ax_dispatch(0x101d7b410, ((x0 + x0) == (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) ? 1 : 0));  /* 0x100cbf874 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100cbf880 */
    return 0;  /* 0x100cbf880 */
    /* decoy store removed: slot never read */
    t52 = ax_dispatch(0x101d7b3b0, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0);  /* 0x100cbf89c */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100cbf8a4 */
    return 0;  /* 0x100cbf8a4 */
    t53 = (x0 & ~ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)) * (((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) & ~ x0);  /* 0x100cbf8b0 */
    t54 = (x0 | ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)) * (x0 & ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)) + t53;  /* 0x100cbf8bc */
    /* 0x100cbf8c8: bfxil x12, x10, #0, #3 */
    /* 0x100cbf8e0: bfxil x13, x12, #0, #3 */
    *(uint8_t *)(sp + x0) = *(uint8_t *)((0x32aa0000) + (t54));  /* 0x100cbf8e4 */
    *(uint8_t *)(((0x32aa0000) + (t54))) = (x0 - (*(uint8_t *)(sp + x0))) + (*(uint8_t *)((0x32aa0000) + (t54))) >> x0;  /* 0x100cbf8ec */
    t55 = ((x0 & x0) + (x0 | x0) == (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) ? 1 : 0);  /* 0x100cbf900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b3d0, t55));  /* table 101d7b3d0, 64 entries */  /* 0x100cbf918 */
    return 0;  /* 0x100cbf918 */
    t56 = ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ? 1 : 0);  /* 0x100cbf920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b420, t56));  /* table 101d7b420, 64 entries */  /* 0x100cbf934 */
    return 0;  /* 0x100cbf934 */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1148)) + (((x0 + x0) == ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0)));  /* 0x100cbf94c */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100cbf954 */
    return 0;  /* 0x100cbf954 */
    goto L_100cbf570;  /* 0x100cbf95c */
L_100cbf960:;
    t58 = *(uint8_t *)((x0 + 0x32aa0000) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1148)) * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)));  /* 0x100cbf968 */
    /* decoy store removed: slot never read */
    if ((t58 == x0)) goto L_100cbf988;  /* 0x100cbf984 */
    goto L_100cbf9ec;  /* 0x100cbf984 */
    /* 0x100cbf98c: bfxil x11, x9, #0, #3 */
    *(uint8_t *)(((x0 + 0x32aa0000) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1148)) * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)))) = (t57 & ~ (*(uint8_t *)(sp + x0))) - ((*(uint8_t *)(sp + x0)) & ~ t57) / (/* csinc */ 0);  /* 0x100cbf9a4 */
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1158)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) == ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1148)) + x0) ? 1 : 0)));  /* 0x100cbf9bc */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100cbf9c4 */
    return 0;  /* 0x100cbf9c4 */
    t60 = *(uint8_t *)((x0 + 0x32aa0000) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x1148)) + x0) * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000)));  /* 0x100cbf9cc */
    /* decoy store removed: slot never read */
    if ((t60 == x0)) goto L_100cbf988;  /* 0x100cbf9e8 */
    t61 = sub_10176af08(0, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbf9ec */
L_100cbf9f0:;
    /* decoy store removed: slot never read */
    if ((t61 == x0)) goto L_100cbee04;  /* 0x100cbfa14 */
L_100cbfa18:;
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x1000)))) goto L_100cbfa40;  /* 0x100cbfa3c */
    goto L_100cbfa18;  /* 0x100cbfa3c */
L_100cbfa40:;
    /* 0x100cbfa6c: smull x9, w9, w10 */
    /* 0x100cbfa78: smaddl x0, w8, w10, x9 */
    t62 = sub_100d7dc8c(t61, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfa7c */
    /* decoy store removed: slot never read */
    if ((t62 == x0)) goto L_100cc0d34;  /* 0x100cbfa98 */
L_100cbfa9c:;
    /* 0x100cbfaa8: fneg s0, s8 */
    /* 0x100cbfab4: dup v0.2d, v1.d[0] */
    t63 = (((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0) + 0;  /* 0x100cbfabc */
    /* decoy store removed: slot never read */
    t64 = ax_dispatch(0x101d7ae10, ((*(uint32_t *)((x0 + x0) + (xzr))) > ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0));  /* 0x100cbfad8 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x100cbfae4 */
    return 0;  /* 0x100cbfae4 */
L_100cbfae8:;
    t65 = sub_100d7dea4((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfaec */
    goto L_100cbfb08;  /* 0x100cbfaf4 */
L_100cbfaf8:;
    t66 = sub_10176c1bc(x0 + x0, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfaf8 */
L_100cbfafc:;
    ___stack_chk_fail(t66, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100cbfafc */
L_100cbfb00:;
    t67 = sub_101766aa8(0, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfb00 */
L_100cbfb04:;
    t68 = sub_10176b8d0(t67, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfb04 */
L_100cbfb08:;
    t69 = sub_100d7dea4(t68, 0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfb08 */
    goto L_100cbee04;  /* 0x100cbfb0c */
L_100cbfb10:;
    /* decoy store removed: slot never read */
    /* 0x100cbfb14: scvtf s8, w8 */
    /* 0x100cbfb18: fadd s14, s8, s10 */
    _bzero(0x423d0000, *(uint64_t *)(((uint64_t)ax_frame) + 0xfe8));  /* 0x100cbfb24 */
    _bzero(*(uint64_t *)(((uint64_t)ax_frame) + 0x1050), (*(uint64_t *)(((uint64_t)ax_frame) + 0xfe0)) + ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000));  /* 0x100cbfb34 */
    /* 0x100cbfb38: fmov s16, s8 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))) goto L_100cbfbfc;  /* 0x100cbfb60 */
    /* 0x100cbfb68: fcmp s0, s16 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) > ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))) goto L_100cbfbd8;  /* 0x100cbfb80 */
    *(uint64_t *)((sp + ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))) = *(uint64_t *)(x0 + x0);  /* 0x100cbfb88 */
    /* 0x100cbfb90: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))) goto L_100cc09b0;  /* 0x100cbfba8 */
    *(uint64_t *)((x0 + x0) + 0x14) = 0;  /* 0x100cbfbac */
    *(uint64_t *)(x0 + x0) = *(uint64_t *)(((uint64_t)ax_frame) + 0xff8);  /* 0x100cbfbb0 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint32_t *)((x0 + x0) + 0x14)))) goto L_100cbfbfc;  /* 0x100cbfbd4 */
    goto L_100cbfb64;  /* 0x100cbfbd4 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint32_t *)((x0 + x0) + 0x14)))) goto L_100cbfbfc;  /* 0x100cbfbf8 */
    goto L_100cbfb64;  /* 0x100cbfbf8 */
    /* 0x100cbfc04: fcmp s0, s14 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) > (*(uint32_t *)((x0 + x0) + 0x14)))) goto L_100cbfe38;  /* 0x100cbfc24 */
    /* 0x100cbfc34: ccmp w8, #0, #0, ne */
    /* 0x100cbfc40: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t70 = ax_dispatch(0x101d7af10, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x101c)) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x4)) ? 1 : 0));  /* 0x100cbfc50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x100cbfc64 */
    return 0;  /* 0x100cbfc64 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0xc)))) goto L_100cbfc8c;  /* 0x100cbfc80 */
    goto L_100cbfd0c;  /* 0x100cbfc88 */
L_100cbfc8c:;
    /* decoy store removed: slot never read */
    t71 = ax_dispatch(0x101d7af30, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1058)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0xc)) ? 1 : 0));  /* 0x100cbfca0 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100cbfca8 */
    return 0;  /* 0x100cbfca8 */
    goto L_100cbfcf8;  /* 0x100cbfcb0 */
L_100cbfcb4:;
    /* 0x100cbfcb4: fmov s8, s16 */
    t72 = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0xc), (*(uint64_t *)(((uint64_t)ax_frame) + 0xfe0)) + ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000), *(uint64_t *)(((uint64_t)ax_frame) + 0x80), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cbfcbc */
    /* decoy store removed: slot never read */
    if ((t72 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0xc)))) goto L_100cc09bc;  /* 0x100cbfcd8 */
    /* 0x100cbfcf0: fmov s16, s8 */
L_100cbfcf8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1058) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfcfc */
L_100cbfd0c:;
    /* 0x100cbfd14: fsub s2, s2, s3 */
    /* 0x100cbfd18: fsub s4, s1, s0 */
    /* 0x100cbfd1c: fdiv s2, s2, s4 */
    /* 0x100cbfd20: fdiv s4, s10, s2 */
    /* 0x100cbfd24: fcmp s2, #0.0 */
    /* 0x100cbfd28: movi d5, #0000000000000000 */
    /* 0x100cbfd2c: fcsel s4, s4, s5, ne */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0xc)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd30 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0x14)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd30 */
    /* 0x100cbfd34: fsub s4, s16, s0 */
    /* 0x100cbfd38: fmadd s3, s2, s4, s3 */
    /* 0x100cbfd3c: fsub s3, s3, s9 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0x8)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd40 */
    /* 0x100cbfd4c: fmov s2, #-1.00000000 */
    /* 0x100cbfd50: fcsel s2, s2, s10, eq */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0x14)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd54 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0x1c)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd54 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0x1c)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd58 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))))) = 0;  /* 0x100cbfd5c */
    /* 0x100cbfd60: fcmp s1, s16 */
    t73 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x10)) >= 0 ? 0 : ((*(uint32_t *)(((uint64_t)ax_frame) + 0x101c)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x4)) ? 1 : 0));  /* 0x100cbfd64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7af50, t73));  /* table 101d7af50, 64 entries */  /* 0x100cbfd78 */
    return 0;  /* 0x100cbfd78 */
    /* 0x100cbfd7c: fcmp s1, s16 */
    /* decoy store removed: slot never read */
    t74 = ax_dispatch(0x101d7af60, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x10)) < (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) ? 1 : 0));  /* 0x100cbfd8c */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100cbfd94 */
    return 0;  /* 0x100cbfd94 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) + 0x1c)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfd98 */
    /* 0x100cbfd9c: fcmp s16, s16 */
    /* decoy store removed: slot never read */
    t75 = ax_dispatch(0x101d7af60, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x10)) < (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) ? 1 : 0));  /* 0x100cbfdac */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100cbfdb4 */
    return 0;  /* 0x100cbfdb4 */
    *(uint64_t *)(((t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))))) = *(uint64_t *)(((uint64_t)ax_frame) + 0xd90);  /* 0x100cbfdbc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd90) = (t72 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)))) + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)));  /* 0x100cbfdc0 */
    /* 0x100cbfdcc: fcmp s0, s14 */
    /* decoy store removed: slot never read */
    t76 = ax_dispatch(0x101d7af70, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x10)) > (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) ? 1 : 0));  /* 0x100cbfddc */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100cbfde4 */
    return 0;  /* 0x100cbfde4 */
    /* 0x100cbfdf0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t77 = ax_dispatch(0x101d7af10, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x10)) != (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) ? 1 : 0));  /* 0x100cbfe00 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100cbfe10 */
    return 0;  /* 0x100cbfe10 */
    t78 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18));  /* 0x100cbfe18 */
    /* 0x100cbfe1c: fcmp s0, s14 */
    /* decoy store removed: slot never read */
    t79 = ax_dispatch(0x101d7af70, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x10)) > (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010))) ? 1 : 0));  /* 0x100cbfe2c */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100cbfe34 */
    return 0;  /* 0x100cbfe34 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1010) = t78;  /* 0x100cbfe38 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xff8) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1010));  /* 0x100cbfe3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1000) = t72;  /* 0x100cbfe3c */
    t80 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfe48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7af80, t80));  /* table 101d7af80, 64 entries */  /* 0x100cbfe5c */
    return 0;  /* 0x100cbfe5c */
    /* 0x100cbfe64: fcmp s1, s16 */
    t81 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfe68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7af90, t81));  /* table 101d7af90, 64 entries */  /* 0x100cbfe7c */
    return 0;  /* 0x100cbfe7c */
    /* 0x100cbfe84: fcmp s9, #0.0 */
    t82 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfe88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7afa0, t82));  /* table 101d7afa0, 64 entries */  /* 0x100cbfe9c */
    return 0;  /* 0x100cbfe9c */
    /* 0x100cbfea8: fcmp s2, s14 */
    t83 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfeac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7afd0, t83));  /* table 101d7afd0, 64 entries */  /* 0x100cbfec0 */
    return 0;  /* 0x100cbfec0 */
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
    t84 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) >= (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18)) ? 1 : 0);  /* 0x100cbfef4 */
    /* 0x100cbfef8: fcmp s3, #0.0 */
    t85 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + 0x18)) ? 0 : t84);  /* 0x100cbfefc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7afe0, t85));  /* table 101d7afe0, 64 entries */  /* 0x100cbff10 */
    return 0;  /* 0x100cbff10 */
    /* 0x100cbff18: fcmp s2, s1 */
    /* 0x100cbff20: fcmp s3, s1 */
    t86 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) >= 0 ? 0 : ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) < 0 ? 1 : 0));  /* 0x100cbff24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aff0, t86));  /* table 101d7aff0, 64 entries */  /* 0x100cbff38 */
    return 0;  /* 0x100cbff38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((sp + x0) > ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000))) goto L_100cbff60;  /* 0x100cbff5c */
    goto L_100cc03b4;  /* 0x100cbff5c */
    /* 0x100cbff60: fmov s8, s14 */
    /* 0x100cbff64: ucvtf s14, w21 */
    t87 = ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) + ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000);  /* 0x100cbff68 */
    /* 0x100cbff6c: ucvtf s12, w25 */
    /* 0x100cbff70: fsub s0, s14, s10 */
    /* 0x100cbff74: fdiv s0, s0, s9 */
    /* 0x100cbff78: fadd s15, s0, s16 */
    /* 0x100cbff7c: fsub s0, s12, s10 */
    /* 0x100cbff80: fdiv s0, s0, s9 */
    /* 0x100cbff84: fadd s13, s0, s16 */
    /* 0x100cbff88: fcmp s10, s14 */
    /* 0x100cbff90: fcmp s11, s12 */
    /* decoy store removed: slot never read */
    t88 = ax_dispatch(0x101d7b0c0, ((sp + x0) <= ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 0 : ((sp + x0) < 0 ? 1 : 0)));  /* 0x100cbffa0 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100cbffa8 */
    return 0;  /* 0x100cbffa8 */
    /* 0x100cbffac: fcmp s11, s14 */
    /* 0x100cbffb4: fcmp s10, s12 */
    /* decoy store removed: slot never read */
    t89 = ax_dispatch(0x101d7b0d0, ((sp + x0) <= ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 0 : ((sp + x0) < 0 ? 1 : 0)));  /* 0x100cbffc4 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100cbffcc */
    return 0;  /* 0x100cbffcc */
    /* 0x100cbffd0: fcmp s10, s14 */
    /* 0x100cbffd8: fcmp s11, s14 */
    /* decoy store removed: slot never read */
    t90 = ax_dispatch(0x101d7b0e0, ((sp + x0) <= ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 0 : ((sp + x0) < 0 ? 1 : 0)));  /* 0x100cbffe8 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100cbfff0 */
    return 0;  /* 0x100cbfff0 */
    /* 0x100cbfff4: fcmp s11, s14 */
    /* 0x100cbfffc: fcmp s10, s14 */
    /* decoy store removed: slot never read */
    v8_c = ax_dispatch(0x101d7b0f0, ((sp + x0) <= ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 0 : ((sp + x0) < 0 ? 1 : 0)));  /* 0x100cc000c */
    ax_indirect_jump(v8_c);  /* runtime-computed target */  /* 0x100cc0014 */
    return 0;  /* 0x100cc0014 */
    /* 0x100cc0018: fcmp s10, s12 */
    /* 0x100cc0020: fcmp s11, s12 */
    /* decoy store removed: slot never read */
    v8_30 = ax_dispatch(0x101d7b100, ((sp + x0) <= ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 0 : ((sp + x0) < 0 ? 1 : 0)));  /* 0x100cc0030 */
    ax_indirect_jump(v8_30);  /* runtime-computed target */  /* 0x100cc0038 */
    return 0;  /* 0x100cc0038 */
    /* 0x100cc003c: fcmp s11, s12 */
    /* 0x100cc0044: fcmp s10, s12 */
    v9_50 = ((sp + x0) < 0 ? 1 : 0) ^ ((sp + x0) > ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0) ^ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000);  /* 0x100cc0050 */
    /* decoy store removed: slot never read */
    /* 0x100cc0068: fmov s14, s8 */
    ax_indirect_jump(ax_dispatch(0x101d7b110, (/* csinc */ 0) & v9_50));  /* table 101d7b110, 64 entries */  /* 0x100cc0070 */
    return 0;  /* 0x100cc0070 */
    /* 0x100cc0080: fmov s0, s10 */
    /* 0x100cc0084: fmov s1, s16 */
    /* 0x100cc0088: fmov s2, s11 */
    /* 0x100cc008c: fmov s3, s14 */
    /* 0x100cc0090: fmov s8, s16 */
    uint64_t t_94 = sub_100cebe50(0x423d0000, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0094 */
    /* 0x100cc0098: fmov s16, s8 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc00b8 */
    goto L_100cbff60;  /* 0x100cc00b8 */
    /* 0x100cc00c8: fmov s0, s10 */
    /* 0x100cc00cc: fmov s1, s16 */
    /* 0x100cc00d0: fmov s2, s14 */
    /* 0x100cc00d4: fmov s3, s15 */
    /* 0x100cc00d8: fmov s9, s16 */
    uint64_t t_dc = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc00dc */
    /* 0x100cc00ec: fmov s0, s14 */
    /* 0x100cc00f0: fmov s1, s15 */
    /* 0x100cc00f4: fmov s2, s12 */
    /* 0x100cc00f8: fmov s3, s13 */
    uint64_t t_fc = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc00fc */
    /* 0x100cc010c: fmov s0, s12 */
    /* 0x100cc0110: fmov s1, s13 */
    /* 0x100cc0114: fmov s2, s11 */
    /* 0x100cc0118: fmov s14, s8 */
    /* 0x100cc011c: fmov s3, s8 */
    uint64_t t_120 = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0120 */
    /* 0x100cc0124: fmov s16, s9 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc0148 */
    goto L_100cbff60;  /* 0x100cc0148 */
    /* 0x100cc0158: fmov s0, s10 */
    /* 0x100cc015c: fmov s1, s16 */
    /* 0x100cc0160: fmov s2, s12 */
    /* 0x100cc0164: fmov s3, s13 */
    /* 0x100cc0168: fmov s9, s16 */
    uint64_t t_16c = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc016c */
    /* 0x100cc017c: fmov s0, s12 */
    /* 0x100cc0180: fmov s1, s13 */
    /* 0x100cc0184: fmov s2, s14 */
    /* 0x100cc0188: fmov s3, s15 */
    uint64_t t_18c = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc018c */
    /* 0x100cc019c: fmov s0, s14 */
    /* 0x100cc01a0: fmov s1, s15 */
    /* 0x100cc01a4: fmov s2, s11 */
    /* 0x100cc01a8: fmov s14, s8 */
    /* 0x100cc01ac: fmov s3, s8 */
    uint64_t t_1b0 = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc01b0 */
    /* 0x100cc01b4: fmov s16, s9 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc01d8 */
    goto L_100cbff60;  /* 0x100cc01d8 */
    /* 0x100cc01e8: fmov s0, s10 */
    /* 0x100cc01ec: fmov s1, s16 */
    /* 0x100cc01f0: fmov s2, s14 */
    /* 0x100cc01f4: fmov s3, s15 */
    /* 0x100cc01f8: fmov s9, s16 */
    uint64_t t_1fc = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc01fc */
    /* 0x100cc020c: fmov s0, s14 */
    /* 0x100cc0210: fmov s1, s15 */
    /* 0x100cc0214: fmov s2, s11 */
    /* 0x100cc0218: fmov s14, s8 */
    /* 0x100cc021c: fmov s3, s8 */
    uint64_t t_220 = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0220 */
    /* 0x100cc0224: fmov s16, s9 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc0248 */
    goto L_100cbff60;  /* 0x100cc0248 */
    /* 0x100cc0258: fmov s0, s10 */
    /* 0x100cc025c: fmov s1, s16 */
    /* 0x100cc0260: fmov s2, s14 */
    /* 0x100cc0264: fmov s3, s15 */
    /* 0x100cc0268: fmov s9, s16 */
    uint64_t t_26c = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc026c */
    /* 0x100cc027c: fmov s0, s14 */
    /* 0x100cc0280: fmov s1, s15 */
    /* 0x100cc0284: fmov s2, s11 */
    /* 0x100cc0288: fmov s14, s8 */
    /* 0x100cc028c: fmov s3, s8 */
    uint64_t t_290 = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0290 */
    /* 0x100cc0294: fmov s16, s9 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc02b8 */
    goto L_100cbff60;  /* 0x100cc02b8 */
    /* 0x100cc02c8: fmov s0, s10 */
    /* 0x100cc02cc: fmov s1, s16 */
    /* 0x100cc02d0: fmov s2, s12 */
    /* 0x100cc02d4: fmov s3, s13 */
    /* 0x100cc02d8: fmov s9, s16 */
    uint64_t t_2dc = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc02dc */
    /* 0x100cc02ec: fmov s0, s12 */
    /* 0x100cc02f0: fmov s1, s13 */
    /* 0x100cc02f4: fmov s2, s11 */
    /* 0x100cc02f8: fmov s14, s8 */
    /* 0x100cc02fc: fmov s3, s8 */
    uint64_t t_300 = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0300 */
    /* 0x100cc0304: fmov s16, s9 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc0328 */
    goto L_100cbff60;  /* 0x100cc0328 */
    /* 0x100cc0338: fmov s0, s10 */
    /* 0x100cc033c: fmov s1, s16 */
    /* 0x100cc0340: fmov s2, s12 */
    /* 0x100cc0344: fmov s3, s13 */
    /* 0x100cc0348: fmov s8, s16 */
    uint64_t t_34c = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc034c */
    /* 0x100cc035c: fmov s0, s12 */
    /* 0x100cc0360: fmov s1, s13 */
    /* 0x100cc0364: fmov s2, s11 */
    /* 0x100cc0368: fmov s3, s14 */
    uint64_t t_36c = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc036c */
    /* 0x100cc0370: fmov s16, s8 */
    /* decoy store removed: slot never read */
    if ((t87 == (sp + x0))) goto L_100cc03b4;  /* 0x100cc0390 */
    goto L_100cbff60;  /* 0x100cc0390 */
    /* 0x100cc0398: fcmp s10, s0 */
    /* decoy store removed: slot never read */
    if ((t87 < 0)) goto L_100cc03d4;  /* 0x100cc03b0 */
    v8_3bc = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0);  /* 0x100cc03bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b130, v8_3bc));  /* table 101d7b130, 64 entries */  /* 0x100cc03d0 */
    return 0;  /* 0x100cc03d0 */
    /* 0x100cc03d4: fcmp s10, #0.0 */
    v8_3d8 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) < ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0);  /* 0x100cc03d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7afc0, v8_3d8));  /* table 101d7afc0, 64 entries */  /* 0x100cc03ec */
    return 0;  /* 0x100cc03ec */
    /* 0x100cc03f0: fcvtzs w21, s10 */
    /* 0x100cc0400: fmov s0, s10 */
    /* 0x100cc0404: fmov s1, s16 */
    /* 0x100cc0408: fmov s2, s10 */
    /* 0x100cc040c: fmov s3, s14 */
    /* 0x100cc0410: fmov s8, s16 */
    uint64_t t_414 = sub_100cebe50(0x423d0000, t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0414 */
    /* 0x100cc042c: fmov s0, s10 */
    /* 0x100cc0430: fmov s1, s8 */
    /* 0x100cc0434: fmov s2, s10 */
    /* 0x100cc0438: fmov s3, s14 */
    uint64_t t_43c = sub_100cebe50(*(uint64_t *)(((uint64_t)ax_frame) + 0x1050), t87 + ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc043c */
    /* 0x100cc0440: fmov s16, s8 */
    v8_44c = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0);  /* 0x100cc044c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b130, v8_44c));  /* table 101d7b130, 64 entries */  /* 0x100cc0460 */
    return 0;  /* 0x100cc0460 */
    /* 0x100cc0470: fmov s0, s10 */
    /* 0x100cc0474: fmov s1, s16 */
    /* 0x100cc0478: fmov s2, s10 */
    /* 0x100cc047c: fmov s3, s14 */
    /* 0x100cc0480: fmov s8, s16 */
    uint64_t t_484 = sub_100cebe50(*(uint64_t *)(((uint64_t)ax_frame) + 0x1050), (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0484 */
    /* 0x100cc0488: fmov s16, s8 */
    v8_494 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0);  /* 0x100cc0494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b130, v8_494));  /* table 101d7b130, 64 entries */  /* 0x100cc04a8 */
    return 0;  /* 0x100cc04a8 */
    /* 0x100cc04ac: fcvtzs w21, s2 */
    /* 0x100cc04b0: fcvtzs w8, s3 */
    /* decoy store removed: slot never read */
    if ((t87 == (ax_dispatch(0x101d7b130, v8_494)))) goto L_100cc0508;  /* 0x100cc04cc */
    /* 0x100cc04d0: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    if ((t87 > (ax_dispatch(0x101d7b130, v8_494)))) goto L_100cc05ac;  /* 0x100cc04e8 */
    /* 0x100cc04ec: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((t87 < (ax_dispatch(0x101d7b130, v8_494)))) goto L_100cc09c0;  /* 0x100cc0504 */
    goto L_100cc05f0;  /* 0x100cc0504 */
    v8_528 = (t87 < ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000) ? 1 : 0) ^ ((sp + x0) <= t87 ? 1 : 0) | (/* csinc */ 0) ^ ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000);  /* 0x100cc0528 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b010, v8_528));  /* table 101d7b010, 64 entries */  /* 0x100cc053c */
    return 0;  /* 0x100cc053c */
    /* 0x100cc0540: fmov s8, s16 */
    /* 0x100cc0544: fsub s0, s13, s12 */
    /* 0x100cc054c: fmul s10, s0, s1 */
    /* 0x100cc0550: ucvtf s0, w21 */
    /* 0x100cc0554: fmov s1, #1.00000000 */
    /* 0x100cc0558: fadd s4, s0, s1 */
    /* 0x100cc055c: fmov s0, s10 */
    /* 0x100cc0560: fmov s1, s2 */
    /* 0x100cc0564: fmov s2, s4 */
    uint64_t t_568 = sub_100cec2c4(t_484, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0568 */
    /* 0x100cc0570: fadd s0, s0, s1 */
    *(uint64_t *)(((0x423d0000) + (t87))) = *(uint32_t *)((0x423d0000) + (t87));  /* 0x100cc0574 */
    /* 0x100cc0580: fadd s0, s10, s0 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87));  /* 0x100cc0584 */
    v8_590 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) ? 1 : 0);  /* 0x100cc0590 */
    /* decoy store removed: slot never read */
    /* 0x100cc05a0: fmov s16, s8 */
    ax_indirect_jump(ax_dispatch(0x101d7b130, v8_590));  /* table 101d7b130, 64 entries */  /* 0x100cc05a8 */
    return 0;  /* 0x100cc05a8 */
    /* 0x100cc05ac: fsub s1, s16, s12 */
    /* 0x100cc05b0: fsub s4, s16, s13 */
    /* 0x100cc05b4: fadd s13, s14, s1 */
    /* 0x100cc05b8: fadd s12, s14, s4 */
    /* 0x100cc05bc: fneg s0, s0 */
    /* 0x100cc05c0: fcmp s0, #0.0 */
    v8_5c4 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) ? 1 : 0);  /* 0x100cc05c4 */
    /* 0x100cc05d0: fmov s1, s2 */
    /* 0x100cc05d4: fneg s9, s9 */
    /* decoy store removed: slot never read */
    /* 0x100cc05dc: fmov s10, s11 */
    /* 0x100cc05e0: fmov s2, s3 */
    /* 0x100cc05e4: fmov s3, s1 */
    ax_indirect_jump(ax_dispatch(0x101d7b030, v8_5c4));  /* table 101d7b030, 64 entries */  /* 0x100cc05ec */
    return 0;  /* 0x100cc05ec */
    /* 0x100cc05f0: fcmp s9, #0.0 */
    v8_5f4 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) < (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) ? 1 : 0);  /* 0x100cc05f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b040, v8_5f4));  /* table 101d7b040, 64 entries */  /* 0x100cc0608 */
    return 0;  /* 0x100cc0608 */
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
    *(uint64_t *)(((0x423d0000) + (0x101d7b040))) = *(uint32_t *)((0x423d0000) + (0x101d7b040));  /* 0x100cc0660 */
    /* 0x100cc0664: fcmp s4, s14 */
    v9_668 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) ? 1 : 0);  /* 0x100cc0668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b050, v9_668));  /* table 101d7b050, 64 entries */  /* 0x100cc067c */
    return 0;  /* 0x100cc067c */
    /* decoy store removed: slot never read */
    v9_690 = ax_dispatch(0x101d7b060, (t87 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040) ? 1 : 0));  /* 0x100cc0690 */
    /* 0x100cc0694: fmov s4, s14 */
    ax_indirect_jump(v9_690);  /* runtime-computed target */  /* 0x100cc069c */
    return 0;  /* 0x100cc069c */
    v9_6a8 = (t87 & ~ (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040)) - ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040) & ~ t87);  /* 0x100cc06a8 */
    /* 0x100cc06ac: fsub s0, s14, s5 */
    /* 0x100cc06b0: scvtf s2, w9 */
    /* 0x100cc06b4: fdiv s0, s0, s2 */
    /* 0x100cc06b8: fmul s0, s9, s0 */
    /* decoy store removed: slot never read */
    v9_6cc = ax_dispatch(0x101d7b070, (t87 > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040) ? 1 : 0));  /* 0x100cc06cc */
    /* 0x100cc06d0: fmov s4, s14 */
    ax_indirect_jump(v9_6cc);  /* runtime-computed target */  /* 0x100cc06d8 */
    return 0;  /* 0x100cc06d8 */
    /* 0x100cc06dc: fmul s0, s9, s0 */
    /* decoy store removed: slot never read */
    v9_6f0 = ax_dispatch(0x101d7b070, (t87 > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040) ? 1 : 0));  /* 0x100cc06f0 */
    ax_indirect_jump(v9_6f0);  /* runtime-computed target */  /* 0x100cc06f8 */
    return 0;  /* 0x100cc06f8 */
    /* 0x100cc06fc: fmov s2, #0.50000000 */
    /* 0x100cc0700: fmul s2, s0, s2 */
    /* 0x100cc070c: fadd s6, s2, s10 */
    /* 0x100cc0710: fadd s5, s6, s5 */
    *(uint64_t *)(((0x423d0000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040))) = *(uint32_t *)((0x423d0000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040));  /* 0x100cc0714 */
    /* 0x100cc0718: fadd s10, s0, s10 */
    v8_71c = (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040) + (*(uint32_t *)((0x423d0000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87)) + 0x101d7b040)));  /* 0x100cc071c */
    /* decoy store removed: slot never read */
    if ((v8_71c == t87)) goto L_100cc0770;  /* 0x100cc0738 */
    /* 0x100cc0740: fadd s6, s2, s10 */
    /* 0x100cc0744: fadd s5, s6, s5 */
    *(uint64_t *)(((0x423d0000) + (v8_71c))) = *(uint32_t *)((0x423d0000) + (v8_71c));  /* 0x100cc0748 */
    /* 0x100cc074c: fadd s10, s0, s10 */
    /* decoy store removed: slot never read */
    if (((v8_71c + (*(uint32_t *)((0x423d0000) + (v8_71c)))) == t87)) goto L_100cc0770;  /* 0x100cc076c */
    goto L_100cc073c;  /* 0x100cc076c */
    /* 0x100cc0770: fabs s0, s10 */
    /* 0x100cc077c: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if (((v8_71c + (*(uint32_t *)((0x423d0000) + (v8_71c)))) > t87)) goto L_100cc09c8;  /* 0x100cc0794 */
    /* 0x100cc07a0: fadd s0, s4, s0 */
    /* 0x100cc07a4: fcmp s13, s0 */
    /* decoy store removed: slot never read */
    if (((v8_71c + (*(uint32_t *)((0x423d0000) + (v8_71c)))) <= t87)) goto L_100cc09cc;  /* 0x100cc07bc */
    /* 0x100cc07c0: fmov s8, s16 */
    /* 0x100cc07c4: fsub s0, s13, s4 */
    /* 0x100cc07c8: fmov s2, #1.00000000 */
    /* 0x100cc07cc: fadd s2, s1, s2 */
    /* 0x100cc07d0: fmov s4, s2 */
    uint64_t t_7d4 = sub_100cec2c4(t_568, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc07d4 */
    /* 0x100cc07d8: fmadd s0, s9, s0, s10 */
    /* 0x100cc07e0: fadd s0, s1, s0 */
    *(uint64_t *)(((0x423d0000) + (t87))) = *(uint32_t *)((0x423d0000) + (t87));  /* 0x100cc07e4 */
    /* 0x100cc07e8: fsub s0, s13, s12 */
    /* 0x100cc07f4: fmadd s0, s9, s0, s1 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87));  /* 0x100cc07f8 */
    v8_804 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))) ? 1 : 0);  /* 0x100cc0804 */
    /* decoy store removed: slot never read */
    /* 0x100cc0814: fmov s16, s8 */
    ax_indirect_jump(ax_dispatch(0x101d7b130, v8_804));  /* table 101d7b130, 64 entries */  /* 0x100cc081c */
    return 0;  /* 0x100cc081c */
    /* decoy store removed: slot never read */
    /* 0x100cc0844: fmov s10, #1.00000000 */
    /* 0x100cc0848: fmov s3, #0.50000000 */
    if (((sp + x0) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff0)) + (t87))))) goto L_100cc08e0;  /* 0x100cc0850 */
    /* decoy store removed: slot never read */
    if ((t87 == (*(uint32_t *)(((uint64_t)ax_frame) + 0xfd4)))) goto L_100cc08a4;  /* 0x100cc0874 */
    /* 0x100cc087c: fadd s0, s0, s1 */
    *(uint64_t *)(t87 + 0x8) = *(uint32_t *)(t87 + 0x8);  /* 0x100cc0880 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t87)) == (*(uint32_t *)(t87 + 0x8)))) goto L_100cc08a4;  /* 0x100cc08a0 */
    goto L_100cc0878;  /* 0x100cc08a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1028) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x1028)) + (*(uint32_t *)(t87 + 0x8));  /* 0x100cc08ac */
    v8_8b4 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1028)) + (*(uint32_t *)(t87 + 0x8)) == (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) ? 1 : 0);  /* 0x100cc08b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b180, v8_8b4));  /* table 101d7b180, 64 entries */  /* 0x100cc08c8 */
    return 0;  /* 0x100cc08c8 */
    goto L_100cbfb10;  /* 0x100cc08dc */
L_100cc08e0:;
    v9_8e8 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x1028)) + (*(uint32_t *)(t87 + 0x8)) * ((*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000);  /* 0x100cc08e8 */
    /* 0x100cc08ec: movi d0, #0000000000000000 */
L_100cc08fc:;
    /* 0x100cc0900: fadd s0, s0, s1 */
    /* 0x100cc0908: fadd s1, s1, s0 */
    /* 0x100cc090c: fabs s1, s1 */
    /* 0x100cc0914: fmov s2, w10 */
    /* 0x100cc0918: fmadd s1, s1, s2, s3 */
    /* 0x100cc091c: fcvtzs w10, s1 */
    v10_928 = ((*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) < (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) ? *(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8))) : *(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8))));  /* 0x100cc0928 */
    *(uint8_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x1060)) + ((v9_8e8 - 0xfc8b0000) + ((*(uint32_t *)(t87 + 0x8)) + 0xfc8b0000)))) = v10_928;  /* 0x100cc093c */
    v10_948 = ((*(uint32_t *)(t87 + 0x8)) + (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) ? 1 : 0);  /* 0x100cc0948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b160, v10_948));  /* table 101d7b160, 64 entries */  /* 0x100cc095c */
    return 0;  /* 0x100cc095c */
    goto L_100cc08fc;  /* 0x100cc0960 */
L_100cc0964:;
    /* decoy store removed: slot never read */
    if ((t72 == (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))))) goto L_100cc0d00;  /* 0x100cc0980 */
    uint64_t t_988 = sub_100d7dea4(t72, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0988 */
    /* decoy store removed: slot never read */
    if ((t87 == (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))))) goto L_100cc0d00;  /* 0x100cc09a8 */
    goto L_100cc0984;  /* 0x100cc09a8 */
    uint64_t t_9ac = sub_10176a450(t87, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09ac */
    uint64_t t_9b0 = sub_10176718c(t_9ac, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09b0 */
    uint64_t t_9b4 = sub_1017676dc(t_9b0, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09b4 */
    uint64_t t_9b8 = sub_101769d34(t_9b4, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09b8 */
    uint64_t t_9bc = sub_101767d0c(t_9b8, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09bc */
    uint64_t t_9c0 = sub_101769220(t_9bc, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09c0 */
    uint64_t t_9c4 = sub_101768da0(t_9c0, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09c4 */
    uint64_t t_9c8 = sub_101768734(t_9c4, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09c8 */
    uint64_t t_9cc = sub_101768150(t_9c8, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09cc */
    uint64_t t_9d0 = sub_101769748(t_9cc, (*(uint32_t *)(a1 + 0x70)) + (/* subs */ 0) + 0x1dca60000, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc09d0 */
L_100cc09d4:;
    v14_9dc = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1060)) + (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) < 0x101d7b160 ? 1 : 0);  /* 0x100cc09dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ae30, v14_9dc));  /* table 101d7ae30, 64 entries */  /* 0x100cc09f0 */
    return 0;  /* 0x100cc09f0 */
L_100cc09f4:;
    v8_9f4 = (ax_dispatch(0x101d7b1a0, (t87 == (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) ? 1 : 0))) + (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8))));  /* 0x100cc09f4 */
    /* decoy store removed: slot never read */
    if ((v8_9f4 == t_9d0)) goto L_100cc0a70;  /* 0x100cc0a10 */
L_100cc0a14:;
    v10_a14 = (((*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) & ~ (/* csinc */ 0) << x0) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x10d4)) ^ (/* csinc */ 0) >> x0) + 0x101d7b1a0;  /* 0x100cc0a14 */
    /* decoy store removed: slot never read */
    v12_a30 = ax_dispatch(0x101d7ae10, ((*(uint32_t *)((t87) + (v8_9f4))) > (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) ? 1 : 0));  /* 0x100cc0a30 */
    ax_indirect_jump(v12_a30);  /* runtime-computed target */  /* 0x100cc0a38 */
    return 0;  /* 0x100cc0a38 */
L_100cc0a3c:;
    /* 0x100cc0a54: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    v13_a64 = ax_dispatch(0x101d7ae20, ((*(uint32_t *)((t87) + (v8_9f4))) == (*(uint32_t *)((0x423d0000) + (*(uint32_t *)(t87 + 0x8)))) ? 1 : 0));  /* 0x100cc0a64 */
    ax_indirect_jump(v13_a64);  /* runtime-computed target */  /* 0x100cc0a6c */
    return 0;  /* 0x100cc0a6c */
L_100cc0a70:;
    uint64_t t_a78 = sub_100ceba9c(t87, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0a78 */
    v8_a80 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) > (*(uint32_t *)((v10_a14 + 0) + 0x4)) ? 1 : 0);  /* 0x100cc0a80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ae50, v8_a80));  /* table 101d7ae50, 64 entries */  /* 0x100cc0a94 */
    return 0;  /* 0x100cc0a94 */
L_100cc0a98:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd90) = 0;  /* 0x100cc0a9c */
    /* decoy store removed: slot never read */
    if (((sp + x0) > (*(uint32_t *)((v10_a14 + 0) + 0x4)))) goto L_100cc0c88;  /* 0x100cc0ab8 */
    v8_ac8 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x101c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000);  /* 0x100cc0ac8 */
    /* 0x100cc0acc: scvtf s0, w8 */
    /* 0x100cc0ad4: fmov s1, #1.00000000 */
    /* 0x100cc0ad8: fadd s0, s0, s1 */
    /* 0x100cc0ae4: smaddl x8, w22, w8, x9 */
    *(uint64_t *)((*(uint32_t *)((v10_a14 + 0) + 0x4)) + 0x4) = *(uint32_t *)((v10_a14 + 0) + 0x4);  /* 0x100cc0ae8 */
    v8_af0 = ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) > (*(uint32_t *)((v10_a14 + 0) + 0x4)) ? 1 : 0);  /* 0x100cc0af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aeb0, v8_af0));  /* table 101d7aeb0, 64 entries */  /* 0x100cc0b04 */
    return 0;  /* 0x100cc0b04 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1028) = 0;  /* 0x100cc0b0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xff8) = 0;  /* 0x100cc0b10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1000) = 0;  /* 0x100cc0b10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1050) = (sp + (*(uint32_t *)((v10_a14 + 0) + 0x4))) + (sp + x0);  /* 0x100cc0b14 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1058) = 0;  /* 0x100cc0b14 */
    /* 0x100cc0b1c: scvtf s9, w8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xfe8) = (sp + x0) << (*(uint32_t *)((v10_a14 + 0) + 0x4));  /* 0x100cc0b28 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xff0) = (sp + (*(uint32_t *)((v10_a14 + 0) + 0x4))) + (sp + x0) + (*(uint32_t *)((v10_a14 + 0) + 0x4));  /* 0x100cc0b28 */
    /* 0x100cc0b2c: scvtf s0, w28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xfe0) = /* sbfiz */ 0;  /* 0x100cc0b38 */
    /* 0x100cc0b3c: fmov s10, #1.00000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1010) = *(uint64_t *)(((uint64_t)ax_frame) + 0xfc8);  /* 0x100cc0b44 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xfd4) = *(uint32_t *)((v10_a14 + 0) + 0x4);  /* 0x100cc0b4c */
    goto L_100cbfb10;  /* 0x100cc0b50 */
L_100cc0b54:;
L_100cc0b60:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cc0b80: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    v13_b90 = ax_dispatch(0x101d7ae60, ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) < 0 ? 1 : 0));  /* 0x100cc0b90 */
    ax_indirect_jump(v13_b90);  /* runtime-computed target */  /* 0x100cc0b9c */
    return 0;  /* 0x100cc0b9c */
L_100cc0ba0:;
    *(uint64_t *)(((*(uint32_t *)((v10_a14 + 0) + 0x4)) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + 0x10) = *(uint32_t *)(((*(uint32_t *)((v10_a14 + 0) + 0x4)) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x4);  /* 0x100cc0ba4 */
    *(uint64_t *)((*(uint32_t *)((v10_a14 + 0) + 0x4)) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) = *(uint32_t *)(((*(uint32_t *)((v10_a14 + 0) + 0x4)) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x14);  /* 0x100cc0bac */
    v12_bb4 = ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) > (*(uint32_t *)((v10_a14 + 0) + 0x4)) ? 1 : 0);  /* 0x100cc0bb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ae70, v12_bb4));  /* table 101d7ae70, 64 entries */  /* 0x100cc0bc8 */
    return 0;  /* 0x100cc0bc8 */
    /* 0x100cc0bd4: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    v13_be4 = ax_dispatch(0x101d7ae60, ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) < 0 ? 1 : 0));  /* 0x100cc0be4 */
    ax_indirect_jump(v13_be4);  /* runtime-computed target */  /* 0x100cc0bec */
    return 0;  /* 0x100cc0bec */
L_100cc0bf0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((v10_a14 + 0) + 0x4)) == (/* subs */ 0))) goto L_100cc0c64;  /* 0x100cc0c08 */
    /* 0x100cc0c0c: smaddl x11, w11, w10, x25 */
    *(uint64_t *)(/* subs */ 0) = *(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10);  /* 0x100cc0c10 */
    *(uint64_t *)((/* subs */ 0) + 0x8) = *(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10);  /* 0x100cc0c10 */
    *(uint64_t *)((/* subs */ 0) + 0x8) = *(uint64_t *)(((*(uint32_t *)((v10_a14 + 0) + 0x4)) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + 0x8);  /* 0x100cc0c18 */
    *(uint64_t *)((/* subs */ 0) + 0x10) = *(uint32_t *)(((*(uint32_t *)((v10_a14 + 0) + 0x4)) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + 0x10);  /* 0x100cc0c20 */
    v9_c24 = (*(uint32_t *)((v10_a14 + 0) + 0x4)) + (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10));  /* 0x100cc0c24 */
    /* decoy store removed: slot never read */
    v11_c38 = ax_dispatch(0x101d7ae90, (v9_c24 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) ? 1 : 0));  /* 0x100cc0c38 */
    ax_indirect_jump(v11_c38);  /* runtime-computed target */  /* 0x100cc0c40 */
    return 0;  /* 0x100cc0c40 */
    /* decoy store removed: slot never read */
    if ((v9_c24 == 0)) goto L_100cc0c64;  /* 0x100cc0c60 */
    goto L_100cc0c0c;  /* 0x100cc0c60 */
    v11_c6c = ((v9_c24 + (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) ? 1 : 0);  /* 0x100cc0c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ae90, v11_c6c));  /* table 101d7ae90, 64 entries */  /* 0x100cc0c80 */
    return 0;  /* 0x100cc0c80 */
    goto L_100cc0b60;  /* 0x100cc0c84 */
L_100cc0c88:;
    v8_ca4 = (0xf9d00000 & ~ (sp + x0)) | ((sp + x0) << (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10)) & ~ 0xf9d00000);  /* 0x100cc0ca4 */
    uint64_t t_cb0 = sub_100d7dc8c(0 /* unrenderable argument */, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0cb0 */
    v8_cc0 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x101c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000);  /* 0x100cc0cc0 */
    /* 0x100cc0cc4: scvtf s0, w8 */
    /* 0x100cc0ccc: fmov s1, #1.00000000 */
    /* 0x100cc0cd0: fadd s0, s0, s1 */
    /* 0x100cc0cdc: smaddl x8, w22, w8, x9 */
    *(uint64_t *)((*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10)) + 0x4) = *(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10);  /* 0x100cc0ce0 */
    v8_ce8 = ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xd70)) - 0x482c0000) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xd78)) + 0x482c0000) > (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10)) ? 1 : 0);  /* 0x100cc0ce8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7aeb0, v8_ce8));  /* table 101d7aeb0, 64 entries */  /* 0x100cc0cfc */
    return 0;  /* 0x100cc0cfc */
    /* decoy store removed: slot never read */
    v8_d14 = ax_dispatch(0x101d7b1b0, (t_cb0 == (sp + (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10))) ? 1 : 0));  /* 0x100cc0d14 */
    ax_indirect_jump(v8_d14);  /* runtime-computed target */  /* 0x100cc0d1c */
    return 0;  /* 0x100cc0d1c */
    uint64_t t_d24 = sub_100d7dea4(t_cb0, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0d24 */
    uint64_t t_d2c = sub_100d7dea4(*(uint64_t *)(((uint64_t)ax_frame) + 0xfc8), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0d2c */
L_100cc0d34:;
    uint64_t t_d38 = sub_100d7dea4(*(uint32_t *)((v10_a14 + 0) + 0x4), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf0)), t6, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100cc0d38 */
    goto L_100cbfb08;  /* 0x100cc0d40 */
L_100cc0d44:;
    /* 0x100cc0d48: smaddl x11, w22, w11, x25 */
    /* 0x100cc0d4c: fcmp s1, s2 */
    v15_d54 = (t_cb0 > (sp + (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10))) ? 0x101d7ae60 : 0x101d7ae90);  /* 0x100cc0d54 */
    *(uint64_t *)((*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10)) + 0x10) = (t_cb0 > (sp + (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10))) ? 1 : 0);  /* 0x100cc0d58 */
    v13_d60 = (t_cb0 > (sp + (*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10))) ? 0x101d7ae90 : 0x101d7ae60);  /* 0x100cc0d60 */
    /* 0x100cc0d6c: movi v2.2d, #0000000000000000 */
    /* 0x100cc0d70: fmla v2.4s, v0.4s, v1.4s */
    *(uint64_t *)(*(uint32_t *)(((/* subs */ 0) * (*(uint32_t *)((v10_a14 + 0) + 0x4)) + t87) + -0x10)) = *(uint32_t *)((sp + x0) + (v13_d60));  /* 0x100cc0d74 */
    v22_d78 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1010)) + 0x18)) + (*(uint32_t *)((sp + x0) + (v13_d60)));  /* 0x100cc0d78 */
    v14_d88 = ((*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) < (*(uint32_t *)((*(uint32_t *)((v10_a14 + 0) + 0x4)) + (v8_d14))) ? 1 : 0);  /* 0x100cc0d88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ae30, v14_d88));  /* table 101d7ae30, 64 entries */  /* 0x100cc0d9c */
    return 0;  /* 0x100cc0d9c */
L_100cc0da0:;
    /* 0x100cc0db0: fcmp s1, s2 */
    v14_db4 = ((*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) == (*(uint32_t *)((*(uint32_t *)((v10_a14 + 0) + 0x4)) + (v8_d14))) ? 1 : 0);  /* 0x100cc0db4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ae20, v14_db4));  /* table 101d7ae20, 64 entries */  /* 0x100cc0dd0 */
    return 0;  /* 0x100cc0dd0 */
    /* decoy store removed: slot never read */
    v9_df4 = ((*(uint32_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x102080000)) == (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) ? 1 : 0);  /* 0x100cc0df4 */
    v10_dfc = *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d7b000) + (v9_df4));  /* 0x100cc0dfc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(v10_dfc);  /* runtime-computed target */  /* 0x100cc0e1c */
    return 0;  /* 0x100cc0e1c */
    v11_e30 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) | ~ (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000));  /* 0x100cc0e30 */
    v10_e38 = (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000)) | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0e38 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000)) = v11_e30 & v10_e38;  /* 0x100cc0e48 */
    v10_e4c = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x2);  /* 0x100cc0e4c */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x2)) = v10_e4c ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0e58 */
    v10_e5c = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4);  /* 0x100cc0e5c */
    v10_e70 = (v10_e5c - (v10_e5c & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0e70 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4)) = v10_e70;  /* 0x100cc0e74 */
    v10_e78 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6);  /* 0x100cc0e78 */
    v10_e88 = (v10_e78 - (v10_e78 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) - (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0e88 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6)) = v10_e88;  /* 0x100cc0e8c */
    v9_e90 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8);  /* 0x100cc0e90 */
    v9_ea4 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) | ~ v9_e90) & (v9_e90 | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc0ea4 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8)) = v9_ea4;  /* 0x100cc0ea8 */
    *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x102080000)) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4);  /* 0x100cc0eb0 */
    return (uint64_t)*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000;  /* 0x100cc0ec0 */
L_100cc0ec4:;
    /* decoy store removed: slot never read */
    v9_ee4 = ((*(uint32_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x102080000)) == (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) ? 1 : 0);  /* 0x100cc0ee4 */
    v10_eec = *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d7b000) + (v9_ee4));  /* 0x100cc0eec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(v10_eec);  /* runtime-computed target */  /* 0x100cc0f0c */
    return 0;  /* 0x100cc0f0c */
    v11_f20 = (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000));  /* 0x100cc0f20 */
    v10_f28 = (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000)) & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0f28 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000)) = (v11_f20 | v10_f28) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0f40 */
    v10_f44 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x2);  /* 0x100cc0f44 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2)) = v10_f44 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0f50 */
    v10_f54 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x4);  /* 0x100cc0f54 */
    v10_f68 = (v10_f54 - (v10_f54 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0f68 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x4)) = v10_f68;  /* 0x100cc0f6c */
    v10_f70 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x6);  /* 0x100cc0f70 */
    v10_f84 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ v10_f70) | (v10_f70 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc0f84 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x6)) = v10_f84;  /* 0x100cc0f88 */
    v10_f8c = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x8);  /* 0x100cc0f8c */
    v10_fa0 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ v10_f8c) | (v10_f8c & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc0fa0 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8)) = v10_fa0 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0fac */
    v10_fb0 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xa);  /* 0x100cc0fb0 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa)) = v10_fb0 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0fbc */
    v10_fc0 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xc);  /* 0x100cc0fc0 */
    v10_fd4 = (v10_fc0 - (v10_fc0 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0fd4 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xc)) = v10_fd4;  /* 0x100cc0fd8 */
    v10_fdc = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0xe);  /* 0x100cc0fdc */
    v10_fec = (v10_fdc - (v10_fdc & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc0fec */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xe)) = v10_fec;  /* 0x100cc0ff0 */
    v9_ff4 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5c000) + 0x10);  /* 0x100cc0ff4 */
    t91 = (v9_ff4 - (v9_ff4 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc1008 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x10)) = t91;  /* 0x100cc100c */
    *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x102080000)) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4);  /* 0x100cc1014 */
    return (uint64_t)*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000;  /* 0x100cc1024 */
L_100cc1028:;
    /* decoy store removed: slot never read */
    t92 = ((*(uint32_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x102080000)) == (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) ? 1 : 0);  /* 0x100cc1048 */
    t93 = *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d7b000) + (t92));  /* 0x100cc1050 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x100cc1070 */
    return 0;  /* 0x100cc1070 */
    t94 = (*(uint16_t *)(*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000)) ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc1084 */
    *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000)) = t94;  /* 0x100cc1090 */
    t95 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2);  /* 0x100cc1094 */
    t96 = (t95 | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4))) & ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) | ~ t95);  /* 0x100cc10a8 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x2)) = t96;  /* 0x100cc10b0 */
    t97 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x4);  /* 0x100cc10b4 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x4)) = t97 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc10c0 */
    t98 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x6);  /* 0x100cc10c4 */
    t99 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8);  /* 0x100cc10d0 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x6)) = t98 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc10dc */
    t100 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) | ~ t99) & (t99 | (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc10e8 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x8)) = t100;  /* 0x100cc10ec */
    t101 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa);  /* 0x100cc10f4 */
    t102 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ t101) | (t101 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc1104 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xa)) = t102;  /* 0x100cc1108 */
    t103 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xc);  /* 0x100cc110c */
    t104 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xe);  /* 0x100cc1118 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xc)) = t103 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc1124 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0xe)) = t104 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc1128 */
    t105 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x10);  /* 0x100cc112c */
    t106 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ t105) | (t105 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc1140 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x10)) = t106;  /* 0x100cc1144 */
    t107 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x12);  /* 0x100cc1148 */
    t108 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ t107) | (t107 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc115c */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x12)) = t108 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc1168 */
    t109 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x14);  /* 0x100cc116c */
    t110 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ t109) | (t109 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc1180 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x14)) = t110;  /* 0x100cc1184 */
    t111 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x16);  /* 0x100cc1188 */
    t112 = (t111 - (t111 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)))) + (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc1198 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x16)) = t112;  /* 0x100cc119c */
    t113 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x18);  /* 0x100cc11a0 */
    t114 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ t113) | (t113 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc11b4 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x18)) = t114 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc11c0 */
    t115 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1a);  /* 0x100cc11c4 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1a)) = t115 ^ (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4));  /* 0x100cc11d0 */
    t116 = *(uint16_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1c);  /* 0x100cc11d4 */
    t117 = ((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)) & ~ t116) | (t116 & (*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4)));  /* 0x100cc11e8 */
    *(uint16_t *)(((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000) + 0x1c)) = t117;  /* 0x100cc11ec */
    *(uint64_t *)((*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x102080000)) = *(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4);  /* 0x100cc11f4 */
    return (uint64_t)*(uint32_t *)((sp + x0) + (*(uint32_t *)((sp + x0) + (v13_d60)) + 0x101d7ae90) + 0x4) + 0x101d5d000;  /* 0x100cc1204 */
L_100cbeef8:;  /* target 0x100cbeef8 was not a block leader */
    /* control continues at the address above */
L_100cbef14:;  /* target 0x100cbef14 was not a block leader */
    /* control continues at the address above */
L_100cbf198:;  /* target 0x100cbf198 was not a block leader */
    /* control continues at the address above */
L_100cbf1bc:;  /* target 0x100cbf1bc was not a block leader */
    /* control continues at the address above */
L_100cbf21c:;  /* target 0x100cbf21c was not a block leader */
    /* control continues at the address above */
L_100cbf268:;  /* target 0x100cbf268 was not a block leader */
    /* control continues at the address above */
L_100cbf2d0:;  /* target 0x100cbf2d0 was not a block leader */
    /* control continues at the address above */
L_100cbf2f8:;  /* target 0x100cbf2f8 was not a block leader */
    /* control continues at the address above */
L_100cbf34c:;  /* target 0x100cbf34c was not a block leader */
    /* control continues at the address above */
L_100cbf36c:;  /* target 0x100cbf36c was not a block leader */
    /* control continues at the address above */
L_100cbf390:;  /* target 0x100cbf390 was not a block leader */
    /* control continues at the address above */
L_100cbf3ec:;  /* target 0x100cbf3ec was not a block leader */
    /* control continues at the address above */
L_100cbf410:;  /* target 0x100cbf410 was not a block leader */
    /* control continues at the address above */
L_100cbf46c:;  /* target 0x100cbf46c was not a block leader */
    /* control continues at the address above */
L_100cbf488:;  /* target 0x100cbf488 was not a block leader */
    /* control continues at the address above */
L_100cbf510:;  /* target 0x100cbf510 was not a block leader */
    /* control continues at the address above */
L_100cbf5dc:;  /* target 0x100cbf5dc was not a block leader */
    /* control continues at the address above */
L_100cbf65c:;  /* target 0x100cbf65c was not a block leader */
    /* control continues at the address above */
L_100cbf730:;  /* target 0x100cbf730 was not a block leader */
    /* control continues at the address above */
L_100cbf7d8:;  /* target 0x100cbf7d8 was not a block leader */
    /* control continues at the address above */
L_100cbf7f8:;  /* target 0x100cbf7f8 was not a block leader */
    /* control continues at the address above */
L_100cbf884:;  /* target 0x100cbf884 was not a block leader */
    /* control continues at the address above */
L_100cbf988:;  /* target 0x100cbf988 was not a block leader */
    /* control continues at the address above */
L_100cbf9ec:;  /* target 0x100cbf9ec was not a block leader */
    /* control continues at the address above */
L_100cbfb64:;  /* target 0x100cbfb64 was not a block leader */
    /* control continues at the address above */
L_100cbfbd8:;  /* target 0x100cbfbd8 was not a block leader */
    /* control continues at the address above */
L_100cbfbfc:;  /* target 0x100cbfbfc was not a block leader */
    /* control continues at the address above */
L_100cbfe38:;  /* target 0x100cbfe38 was not a block leader */
    /* control continues at the address above */
L_100cbff60:;  /* target 0x100cbff60 was not a block leader */
    /* control continues at the address above */
L_100cc03b4:;  /* target 0x100cc03b4 was not a block leader */
    /* control continues at the address above */
L_100cc03d4:;  /* target 0x100cc03d4 was not a block leader */
    /* control continues at the address above */
L_100cc0508:;  /* target 0x100cc0508 was not a block leader */
    /* control continues at the address above */
L_100cc05ac:;  /* target 0x100cc05ac was not a block leader */
    /* control continues at the address above */
L_100cc05f0:;  /* target 0x100cc05f0 was not a block leader */
    /* control continues at the address above */
L_100cc073c:;  /* target 0x100cc073c was not a block leader */
    /* control continues at the address above */
L_100cc0770:;  /* target 0x100cc0770 was not a block leader */
    /* control continues at the address above */
L_100cc0878:;  /* target 0x100cc0878 was not a block leader */
    /* control continues at the address above */
L_100cc08a4:;  /* target 0x100cc08a4 was not a block leader */
    /* control continues at the address above */
L_100cc0984:;  /* target 0x100cc0984 was not a block leader */
    /* control continues at the address above */
L_100cc09b0:;  /* target 0x100cc09b0 was not a block leader */
    /* control continues at the address above */
L_100cc09bc:;  /* target 0x100cc09bc was not a block leader */
    /* control continues at the address above */
L_100cc09c0:;  /* target 0x100cc09c0 was not a block leader */
    /* control continues at the address above */
L_100cc09c8:;  /* target 0x100cc09c8 was not a block leader */
    /* control continues at the address above */
L_100cc09cc:;  /* target 0x100cc09cc was not a block leader */
    /* control continues at the address above */
L_100cc0c0c:;  /* target 0x100cc0c0c was not a block leader */
    /* control continues at the address above */
L_100cc0c64:;  /* target 0x100cc0c64 was not a block leader */
    /* control continues at the address above */
L_100cc0d00:;  /* target 0x100cc0d00 was not a block leader */
    /* control continues at the address above */
}