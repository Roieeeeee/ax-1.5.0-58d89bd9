/* helpers around 0x1016f0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1016f0d2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f0d2c */
{
    uint64_t r_ecc = 0;  /* reconstructed temporary */
    uint64_t r_ea4 = 0;  /* reconstructed temporary */
    uint64_t r_ee4 = 0;  /* reconstructed temporary */
    uint64_t r_e8c = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    uint64_t t_d68 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016f0d68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t_d68 == 0x0)) {
    L_1016f0e18:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102079e40, 0x1));  /* table 102079e40, 64 entries */  /* 0x1016f0e80 */
        return 0;  /* 0x1016f0e80 */
    L_1016f0e84:;
        r_e8c = ax_msg(t_d68, "hudActiveGeometryTransitionIDs", 1, a2);  /* 0x1016f0e8c */
        uint64_t t_e94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e8c);  /* 0x1016f0e94 */
        r_ea4 = ax_msg(t_e94, "containsIndex:", 1, *(uint64_t *)(a0 + 0x28));  /* 0x1016f0ea4 */
        _objc_release(t_e94);  /* 0x1016f0eac */
    L_1016f0eb0:;
        r_ecc = objc_msgSend(t_d68, t_e94);  /* 0x1016f0ecc */
        uint64_t t_ed4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ecc);  /* 0x1016f0ed4 */
        r_ee4 = ax_msg(t_ed4, "containsIndex:", 1, *(uint64_t *)(a0 + 0x28));  /* 0x1016f0ee4 */
        _objc_release(t_ed4);  /* 0x1016f0ef0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102079e50, 0x1));  /* table 102079e50, 64 entries */  /* 0x1016f0f04 */
        return 0;  /* 0x1016f0f04 */
    L_1016f0f08:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102079e60, r_ee4));  /* table 102079e60, 64 entries */  /* 0x1016f0f18 */
        return 0;  /* 0x1016f0f18 */
    L_1016f0f1c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102079e70, 0x0));  /* table 102079e70, 64 entries */  /* 0x1016f0f84 */
        return 0;  /* 0x1016f0f84 */
    L_1016f0f88:;
        _objc_release(t_d68);  /* 0x1016f0f8c */
    L_1016f0f90:;
        _objc_release(t_d68);  /* 0x1016f0ff4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102079ea0, 0x1));  /* table 102079ea0, 64 entries */  /* 0x1016f1008 */
        return 0;  /* 0x1016f1008 */
    L_1016f100c:;
        return (uint64_t)0;  /* 0x1016f1028 */
    L_1016f102c:;
        t1 = objc_msgSend(t_d68, t_e94);  /* 0x1016f1034 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016f103c */
        t3 = ax_msg(t2, "removeIndex:", 1, *(uint64_t *)(0x1 + 0x28));  /* 0x1016f104c */
        _objc_release(t2);  /* 0x1016f1054 */
        ax_msg(t_d68, "hudReconcileInteractionGeometry", 1, *(uint64_t *)(0x1 + 0x28));  /* 0x1016f1060 */
    L_1016f1064:;
        t4 = objc_msgSend(t_d68, t_e94);  /* 0x1016f10ac */
        t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1016f10b4 */
        t6 = ax_msg(t5, "removeIndex:", 1, *(uint64_t *)(0x1 + 0x28));  /* 0x1016f10c4 */
        _objc_release(t5);  /* 0x1016f10cc */
        ax_msg(t_d68, "hudReconcileInteractionGeometry", 1, *(uint64_t *)(0x1 + 0x28));  /* 0x1016f10d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (0x1)));  /* runtime-computed target */  /* 0x1016f10ec */
        return 0;  /* 0x1016f10ec */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (0x0)));  /* runtime-computed target */  /* 0x1016f1164 */
    return 0;  /* 0x1016f1164 */
}

uint64_t sub_1016f2a1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f2a1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* 0x1016f2a68: ldaddal w8, w8, [x19] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x1)) {
        goto L_1016f2e28;  /* 0x1016f2b70 */
        /* 0x1016f2b74: fmov d8, d3 */
        /* 0x1016f2b78: fmov d9, d2 */
        /* 0x1016f2b7c: fmov d10, d1 */
        /* 0x1016f2b80: fmov d11, d0 */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x10207a1a0, (((0xf3b2b317 / 0xbc26a48a) & ~ ((0xf3b2b317 / 0xbc26a48a) ^ 0xb7259834) + 0xb8e9f363) < 0x7a2fe2f ? 1 : 0));  /* 0x1016f2be0 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1016f2be8 */
        return 0;  /* 0x1016f2be8 */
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
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10207a1b0, 0x0));  /* table 10207a1b0, 64 entries */  /* 0x1016f2c88 */
        return 0;  /* 0x1016f2c88 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10207a1c0, 0));  /* table 10207a1c0, 64 entries */  /* 0x1016f2ca4 */
        return 0;  /* 0x1016f2ca4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10207a1d0, 0x1));  /* table 10207a1d0, 64 entries */  /* 0x1016f2d14 */
        return 0;  /* 0x1016f2d14 */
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
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10207a1e0, 0x1));  /* table 10207a1e0, 64 entries */  /* 0x1016f2d94 */
        return 0;  /* 0x1016f2d94 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10207a1f0, 0));  /* table 10207a1f0, 64 entries */  /* 0x1016f2db0 */
        return 0;  /* 0x1016f2db0 */
        /* decoy store removed: slot never read */
        if (((((0x6e7cf5d4 / 0xed9f1544) & 0xafc1141a) + 0xf7711666) < 0xac8eff8b)) {
            goto L_1016f3160;  /* 0x1016f2e24 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10207a250, 0x1));  /* table 10207a250, 64 entries */  /* 0x1016f2eb0 */
            return 0;  /* 0x1016f2eb0 */
            *(uint8_t *)(0x1020f8000 + 0x664) = 0x0;  /* 0x1016f2eb4 */
            /* 0x1016f2ebc: ldaddl w10, w10, [x19] */
            *(uint8_t *)(0x1020f8000 + 0x664) = 0x0;  /* 0x1016f2f20 */
            /* 0x1016f2f28: ldaddl w11, w11, [x19] */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10207a260, 0x1));  /* table 10207a260, 64 entries */  /* 0x1016f2f3c */
            return 0;  /* 0x1016f2f3c */
            return (uint64_t)0x0;  /* 0x1016f2f68 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10207a220, 0x0));  /* table 10207a220, 64 entries */  /* 0x1016f2f84 */
            return 0;  /* 0x1016f2f84 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10207a230, 0x0));  /* table 10207a230, 64 entries */  /* 0x1016f2fd4 */
            return 0;  /* 0x1016f2fd4 */
            /* 0x1016f2fd8: fmov d0, d11 */
            /* 0x1016f2fdc: fmov d1, d10 */
            /* 0x1016f2fe0: fmov d2, d9 */
            /* 0x1016f2fe4: fmov d3, d8 */
            _CGRectGetMinX(0x0, a1, a2);  /* 0x1016f2fe8 */
            /* 0x1016f2fec: fmov d12, #16.00000000 */
            /* 0x1016f2ff0: fmul d0, d0, d12 */
            /* 0x1016f2ff4: fcvtms w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x668) = ax_dispatch(0x10207a230, 0x0);  /* 0x1016f2ff8 */
            /* 0x1016f2ffc: fmov d0, d11 */
            /* 0x1016f3000: fmov d1, d10 */
            /* 0x1016f3004: fmov d2, d9 */
            /* 0x1016f3008: fmov d3, d8 */
            _CGRectGetMinY(0, a1, a2);  /* 0x1016f300c */
            /* 0x1016f3010: fmul d0, d0, d12 */
            /* 0x1016f3014: fcvtms w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x66c) = ax_dispatch(0x10207a230, 0x0);  /* 0x1016f3018 */
            /* 0x1016f301c: fmov d0, d11 */
            /* 0x1016f3020: fmov d1, d10 */
            /* 0x1016f3024: fmov d2, d9 */
            /* 0x1016f3028: fmov d3, d8 */
            _CGRectGetMaxX(0, a1, a2);  /* 0x1016f302c */
            /* 0x1016f3030: fmul d0, d0, d12 */
            /* 0x1016f3034: fcvtps w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x670) = ax_dispatch(0x10207a230, 0x0);  /* 0x1016f3038 */
            /* 0x1016f303c: fmov d0, d11 */
            /* 0x1016f3040: fmov d1, d10 */
            /* 0x1016f3044: fmov d2, d9 */
            /* 0x1016f3048: fmov d3, d8 */
            _CGRectGetMaxY(0, a1, a2);  /* 0x1016f304c */
            /* 0x1016f3050: fmul d0, d0, d12 */
            /* 0x1016f3054: fcvtps w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x674) = ax_dispatch(0x10207a230, 0x0);  /* 0x1016f3058 */
            /* 0x1016f30b0: fmov d0, d11 */
            /* 0x1016f30b4: fmov d1, d10 */
            /* 0x1016f30b8: fmov d2, d9 */
            /* 0x1016f30bc: fmov d3, d8 */
            _CGRectGetMinX(0, a1, a2);  /* 0x1016f30c0 */
            /* 0x1016f30c4: fmov d12, #16.00000000 */
            /* 0x1016f30c8: fmul d0, d0, d12 */
            /* 0x1016f30cc: fcvtms w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x668) = 0x8dd0453a;  /* 0x1016f30d0 */
            /* 0x1016f30d4: fmov d0, d11 */
            /* 0x1016f30d8: fmov d1, d10 */
            /* 0x1016f30dc: fmov d2, d9 */
            /* 0x1016f30e0: fmov d3, d8 */
            _CGRectGetMinY(0, a1, a2);  /* 0x1016f30e4 */
            /* 0x1016f30e8: fmul d0, d0, d12 */
            /* 0x1016f30ec: fcvtms w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x66c) = 0x8dd0453a;  /* 0x1016f30f0 */
            /* 0x1016f30f4: fmov d0, d11 */
            /* 0x1016f30f8: fmov d1, d10 */
            /* 0x1016f30fc: fmov d2, d9 */
            /* 0x1016f3100: fmov d3, d8 */
            _CGRectGetMaxX(0, a1, a2);  /* 0x1016f3104 */
            /* 0x1016f3108: fmul d0, d0, d12 */
            /* 0x1016f310c: fcvtps w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x670) = 0x8dd0453a;  /* 0x1016f3110 */
            /* 0x1016f3114: fmov d0, d11 */
            /* 0x1016f3118: fmov d1, d10 */
            /* 0x1016f311c: fmov d2, d9 */
            /* 0x1016f3120: fmov d3, d8 */
            _CGRectGetMaxY(0, a1, a2);  /* 0x1016f3124 */
            /* 0x1016f3128: fmul d0, d0, d12 */
            /* 0x1016f312c: fcvtps w8, d0 */
            *(uint64_t *)(0x1020f8000 + 0x674) = 0x8dd0453a;  /* 0x1016f3130 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10207a240, 0x0));  /* table 10207a240, 64 entries */  /* 0x1016f3148 */
            return 0;  /* 0x1016f3148 */
            /* 0x1016f314c: fmov d0, d11 */
            /* 0x1016f3150: fmov d1, d10 */
            /* 0x1016f3154: fmov d2, d9 */
            /* 0x1016f3158: fmov d3, d8 */
            _CGRectIsEmpty(0x1, a1, a2);  /* 0x1016f315c */
            t2 = (((0x355cb00 / 0x36d87bfa) & 0x2e4d2060) | 0x1020f8000) * (((0x355cb00 / 0x36d87bfa) & 0x2e4d2060) & 0x1020f8000) + (((0x355cb00 / 0x36d87bfa) & 0x2e4d2060) & ~ 0x1020f8000) * (0x1020f8000 & ~ ((0x355cb00 / 0x36d87bfa) & 0x2e4d2060));  /* 0x1016f3194 */
            t3 = (((0x1020f8000 & ~ t2) | (t2 & ~ 0x1020f8000) ^ 0x173af1f85) | ~ (t2 | ~ 0x71a09f85) > 0x7ffbc7cc ? 1 : 0);  /* 0x1016f31cc */
            /* 0x1016f31d0: fmov d0, d11 */
            /* 0x1016f31d4: fmov d1, d10 */
            /* 0x1016f31d8: fmov d2, d9 */
            /* 0x1016f31dc: fmov d3, d8 */
            _CGRectIsEmpty(0, a1, a2);  /* 0x1016f31e0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10207a210, t3));  /* table 10207a210, 64 entries */  /* 0x1016f31f4 */
            return 0;  /* 0x1016f31f4 */
        }
        /* control continues at the address above */
    L_1016f2e28:;  /* target 0x1016f2e28 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1016f3160:;  /* target 0x1016f3160 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1016f31f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f31f8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084f22016f3314);  /* runtime-computed target */  /* 0x1016f3278 */
    return 0;  /* 0x1016f3278 */
    t1 = ax_msg(0x400800000000023d, "begin", 1, a2);  /* 0x1016f3288 */
    t2 = ax_msg(0x400800000000023d, "setDisableActions:", 1, 0x1);  /* 0x1016f329c */
    t3 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f32b4 */
    t4 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f32c4 */
    t5 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f32d0 */
    t6 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f32dc */
    t7 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f32e8 */
    t8 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f32f8 */
    t9 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f3304 */
    ax_msg(0x400800000000023d, "commit", 1, 0x1);  /* 0x1016f3310 */
    /* 0x1016f3354: umull x8, w8, w9 */
    t10 = ax_msg(0x400800000000023d, "begin", 1, 0x1);  /* 0x1016f3384 */
    t11 = ax_msg(0x400800000000023d, "setDisableActions:", 1, *(uint32_t *)(a0 + 0x48));  /* 0x1016f3398 */
    t12 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f33b0 */
    t13 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f33c0 */
    t14 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f33cc */
    t15 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016f33d8 */
    t16 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f33e4 */
    t17 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f33f4 */
    t18 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f3400 */
    ax_msg(0x400800000000023d, "commit", 1, *(uint32_t *)(a0 + 0x48));  /* 0x1016f340c */
    /* decoy store removed: slot never read */
    if ((((0xea4daff1 >> (*(uint32_t *)(a0 + 0x48))) | 0x5c240000) < 0x9d060000)) goto L_1016f3424;  /* 0x1016f3420 */
    goto L_1016f3314;  /* 0x1016f3420 */
    return (uint64_t)0;  /* 0x1016f3440 */
L_1016f3314:;  /* target 0x1016f3314 was not a block leader */
    /* control continues at the address above */
L_1016f3424:;  /* target 0x1016f3424 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1016f4700(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f4700 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x1016f4778: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a460, 0x0));  /* table 10207a460, 64 entries */  /* 0x1016f47e4 */
    return 0;  /* 0x1016f47e4 */
L_1016f47e8:;
    t1 = ax_msg(0x400800000000023d, "begin", 1, a2);  /* 0x1016f47f4 */
    t2 = ax_msg(0x400800000000023d, "setDisableActions:", 1, 0x1);  /* 0x1016f4808 */
    t3 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f4824 */
    t4 = ax_msg(*(uint64_t *)(a0 + 0x20), "bounds", 1, 0x1);  /* 0x1016f4834 */
    t5 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4840 */
    t6 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4854 */
    t7 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4868 */
    t8 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4874 */
    ax_msg(0x400800000000023d, "commit", 1, 0x1);  /* 0x1016f4880 */
L_1016f4884:;
    t9 = ((0xc0a798eb & ~ (0x631dfb4f / 0x5e4c42b9)) | ((0x631dfb4f / 0x5e4c42b9) & ~ 0xc0a798eb) ^ 0xd0a541e6) | ~ ((0x631dfb4f / 0x5e4c42b9) | ~ 0x1002d90d);  /* 0x1016f48bc */
    t10 = (((0x5cf12ba7 & ~ t9) | (t9 & ~ 0x5cf12ba7) ^ 0x1b7b41db) + 0xfd3bf718) - (((0x5cf12ba7 & ~ t9) | (t9 & ~ 0x5cf12ba7) ^ 0x1b7b41db) & 0xfd3bf718);  /* 0x1016f48e4 */
    t11 = ax_msg(0x400800000000023d, "begin", 1, 0x1);  /* 0x1016f4904 */
    t12 = ax_msg(0x400800000000023d, "setDisableActions:", 1, *(uint32_t *)(a0 + 0x68));  /* 0x1016f4918 */
    t13 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x20);  /* 0x1016f4934 */
    t14 = ax_msg(*(uint64_t *)(a0 + 0x20), "bounds", 1, *(uint32_t *)(a0 + 0x68));  /* 0x1016f4944 */
    t15 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4950 */
    t16 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4964 */
    t17 = objc_msgSend(*(uint64_t *)(a0 + 0x28), x20);  /* 0x1016f4978 */
    t18 = objc_msgSend(*(uint64_t *)(a0 + 0x30), x20);  /* 0x1016f4984 */
    ax_msg(0x400800000000023d, "commit", 1, *(uint32_t *)(a0 + 0x68));  /* 0x1016f4990 */
    /* decoy store removed: slot never read */
    if ((t10 > 0x278b0000)) goto L_1016f49a8;  /* 0x1016f49a4 */
    goto L_1016f4884;  /* 0x1016f49a4 */
L_1016f49a8:;
    return (uint64_t)0;  /* 0x1016f49c4 */
}

uint64_t sub_1016f5450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f5450 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a5e0, 0x1));  /* table 10207a5e0, 64 entries */  /* 0x1016f5704 */
    return 0;  /* 0x1016f5704 */
L_1016f5708:;
    t1 = objc_msgSend(0x10193e000, x26);  /* 0x1016f571c */
    goto L_1016f5c34;  /* 0x1016f5720 */
L_1016f5724:;
L_1016f5728:;
    t2 = ((((0x90f330ef / 0x9c70d35a) & 0x2a9d4898) & ~ 0x24edac18) << 0x1) - (((0x90f330ef / 0x9c70d35a) & 0x2a9d4898) ^ 0x24edac18);  /* 0x1016f575c */
    /* decoy store removed: slot never read */
    if (((t2 + 0xdbe2652d) - (0xdbe2652d & t2) != 0x2ef6ddc6)) {
    }
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x10207a690, (((0x5a0f0177f076f67d & ~ w12) - (w12 & ~ 0x5a0f0177f076f67d) * 0x400fe0c1) != 0xdea913bf ? 1 : 0));  /* 0x1016f5804 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1016f580c */
    return 0;  /* 0x1016f580c */
L_1016f5810:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == x13)) goto L_1016f5914;  /* 0x1016f582c */
L_1016f5830:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a6b0, 0x1));  /* table 10207a6b0, 64 entries */  /* 0x1016f588c */
    return 0;  /* 0x1016f588c */
L_1016f5890:;
    _objc_enumerationMutation(0x10193e000, x26, x21);  /* 0x1016f58f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a6c0, 0x1));  /* table 10207a6c0, 64 entries */  /* 0x1016f5904 */
    return 0;  /* 0x1016f5904 */
L_1016f5908:;
    _objc_enumerationMutation(0x10193e000, x26, x21);  /* 0x1016f590c */
    goto L_1016f5890;  /* 0x1016f5910 */
L_1016f5914:;
    /* 0x1016f5930: umull x8, w8, w9 */
    t4 = ((((0xb8033752 / 0x298e456c) >> 0x3d) & 0x413b4e7e) & ~ (((0xb8033752 / 0x298e456c) >> 0x3d) & ~ 0x413b4e7e) & 0xf7cac623) + ((((0xb8033752 / 0x298e456c) >> 0x3d) & 0x413b4e7e) & ~ (((0xb8033752 / 0x298e456c) >> 0x3d) & ~ 0x413b4e7e) | 0xf7cac623);  /* 0x1016f5964 */
    /* decoy store removed: slot never read */
    if ((t4 > 0x267e5fc9)) {
    L_1016f598c:;
        /* ldr x8, [x21 + 0x8] (untracked base) */
        t5 = sub_1016f5450(*(uint64_t *)((x0) + (0x0)), x26, x21, x22, 0x10, a5);  /* 0x1016f5994 */
        _objc_retainAutoreleasedReturnValue(t5);  /* 0x1016f599c */
    }
    /* ldr x8, [x21 + 0x8] (untracked base) */
    t6 = sub_1016f5450(*(uint64_t *)((x0) + (0x0)), x26, x21, x22, 0x10, a5);  /* 0x1016f5a0c */
    _objc_retainAutoreleasedReturnValue(t6);  /* 0x1016f5a14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a6e0, 0x0));  /* table 10207a6e0, 64 entries */  /* 0x1016f5a28 */
    return 0;  /* 0x1016f5a28 */
L_1016f5a2c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_1016f5cfc;  /* 0x1016f5a48 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a700, 0x1));  /* table 10207a700, 64 entries */  /* 0x1016f5ae0 */
    return 0;  /* 0x1016f5ae0 */
L_1016f5ae4:;
    /* 0x1016f5b0c: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a710, 0x0));  /* table 10207a710, 64 entries */  /* 0x1016f5b48 */
    return 0;  /* 0x1016f5b48 */
L_1016f5b4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a720, 0x0));  /* table 10207a720, 64 entries */  /* 0x1016f5b74 */
    return 0;  /* 0x1016f5b74 */
L_1016f5b78:;
    goto L_1016f5728;  /* 0x1016f5b78 */
L_1016f5b7c:;
    /* 0x1016f5c04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a730, 0x0));  /* table 10207a730, 64 entries */  /* 0x1016f5c30 */
    return 0;  /* 0x1016f5c30 */
L_1016f5c34:;
    t7 = objc_msgSend(0x10193e000, 0);  /* 0x1016f5cb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a740, 0x0));  /* table 10207a740, 64 entries */  /* 0x1016f5ccc */
    return 0;  /* 0x1016f5ccc */
L_1016f5cd0:;
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_1016f5da8;  /* 0x1016f5cf8 */
    goto L_1016f5724;  /* 0x1016f5cf8 */
L_1016f5cfc:;
    _objc_release(0x10193e000);  /* 0x1016f5d00 */
    goto L_1016f6128;  /* 0x1016f5d04 */
L_1016f5d08:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1016f5da8;  /* 0x1016f5d28 */
L_1016f5d2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a660, 0x0));  /* table 10207a660, 64 entries */  /* 0x1016f5da4 */
    return 0;  /* 0x1016f5da4 */
L_1016f5da8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a760, 0x0));  /* table 10207a760, 60 entries */  /* 0x1016f5e30 */
    return 0;  /* 0x1016f5e30 */
L_1016f5e34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a600, 0));  /* table 10207a600, 64 entries */  /* 0x1016f5e44 */
    return 0;  /* 0x1016f5e44 */
L_1016f5e48:;
    /* 0x1016f5e78: umull x9, w8, w9 */
    /* 0x1016f5e90: bfxil w9, w8, #0x1e, #2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a630, 0x0));  /* table 10207a630, 64 entries */  /* 0x1016f5eb4 */
    return 0;  /* 0x1016f5eb4 */
L_1016f5eb8:;
    /* 0x1016f5eb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe9a333f8 + 0x20) = q0;  /* 0x1016f5ebc */
    *(uint64_t *)(0xe9a333f8 + 0x28) = q0;  /* 0x1016f5ebc */
    *(uint64_t *)(0xe9a333f8) = q0;  /* 0x1016f5ec0 */
    *(uint64_t *)(0xe9a333f8 + 0x8) = q0;  /* 0x1016f5ec0 */
    ax_msg(a0, "subviews", 1, x21);  /* 0x1016f5ed0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016f5ed8 */
    ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, 0xe9a333f8, 0x9a0cec62, 0x10);  /* 0x1016f5ef0 */
L_1016f5ef4:;
    /* 0x1016f5f3c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe9a333f8) = q0;  /* 0x1016f5f40 */
    *(uint64_t *)(0xe9a333f8 + 0x8) = q0;  /* 0x1016f5f40 */
    *(uint64_t *)(0xe9a333f8 + 0x20) = q0;  /* 0x1016f5f44 */
    *(uint64_t *)(0xe9a333f8 + 0x28) = q0;  /* 0x1016f5f44 */
    t8 = ax_msg(a0, "subviews", 1, 0xe9a333f8);  /* 0x1016f5f54 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1016f5f5c */
    t10 = objc_msgSend(t9, 0x5059b5cd);  /* 0x1016f5f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a640, 0x1));  /* table 10207a640, 64 entries */  /* 0x1016f5f90 */
    return 0;  /* 0x1016f5f90 */
L_1016f5f94:;
    /* 0x1016f5fc4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a610, 0x1));  /* table 10207a610, 64 entries */  /* 0x1016f5fec */
    return 0;  /* 0x1016f5fec */
L_1016f5ff0:;
    _objc_retain(a0);  /* 0x1016f5ff4 */
L_1016f5ff8:;
    /* 0x1016f6014: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x1016f6040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a620, 0x0));  /* table 10207a620, 64 entries */  /* 0x1016f6058 */
    return 0;  /* 0x1016f6058 */
L_1016f605c:;
    t11 = (uint64_t)_objc_retain(a0);  /* 0x1016f6070 */
    t12 = objc_msgSend(*(uint64_t *)(t9 + 0x810), *(uint64_t *)(0x1 + 0x670));  /* 0x1016f607c */
    t13 = objc_msgSend(a0, *(uint64_t *)(0x5d8946a5 + 0x700));  /* 0x1016f608c */
L_1016f6090:;
    t14 = (uint64_t)_objc_retain(a0);  /* 0x1016f60f4 */
    t15 = objc_msgSend(*(uint64_t *)(t9 + 0x810), *(uint64_t *)(0x1 + 0x670));  /* 0x1016f6100 */
    t16 = objc_msgSend(a0, *(uint64_t *)(0x5d8946a5 + 0x700));  /* 0x1016f6110 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a5f0, 0x0));  /* table 10207a5f0, 64 entries */  /* 0x1016f6124 */
    return 0;  /* 0x1016f6124 */
L_1016f6128:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a780, 0x0));  /* table 10207a780, 56 entries */  /* 0x1016f61a8 */
    return 0;  /* 0x1016f61a8 */
L_1016f61ac:;
    _objc_release(a0);  /* 0x1016f61b0 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1016f61b8 */
L_1016f61bc:;
    t17 = (((0xbe34d82e / 0x92232b0) * 0x43d0c868 + 0xa1176210) & ~ 0x8bff9fba) * (0x8bff9fba & ~ ((0xbe34d82e / 0x92232b0) * 0x43d0c868 + 0xa1176210));  /* 0x1016f61ec */
    t18 = (((0xbe34d82e / 0x92232b0) * 0x43d0c868 + 0xa1176210) | 0x8bff9fba) * (((0xbe34d82e / 0x92232b0) * 0x43d0c868 + 0xa1176210) & 0x8bff9fba) + t17;  /* 0x1016f61f8 */
    _objc_release(a0);  /* 0x1016f6210 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1016f6218 */
    /* decoy store removed: slot never read */
    if ((t18 < 0x12fd85d5)) goto L_1016f61bc;  /* 0x1016f622c */
L_1016f6230:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1016f6248:;
        return (uint64_t)0x0;  /* 0x1016f6268 */
    }
    ___stack_chk_fail(0x0, *(uint64_t *)(0x5d8946a5 + 0x700), t15);  /* 0x1016f626c */
L_1016f6270:;
    /* 0x1016f629c: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10207a670, 0x1));  /* table 10207a670, 64 entries */  /* 0x1016f62e0 */
    return 0;  /* 0x1016f62e0 */
L_1016f62e4:;
    _objc_release(t9);  /* 0x1016f62e8 */
L_1016f62ec:;
    t19 = ((t18 < 0x12fd85d5 ? 1 : 0) & ~ 0xffffffff91d35396) | (0xffffffff91d35396 & ~ (t18 < 0x12fd85d5 ? 1 : 0)) + 0x5d8946a5;  /* 0x1016f6334 */
    _objc_release(t9);  /* 0x1016f635c */
    /* decoy store removed: slot never read */
    if ((((t19 - 0x8f857f4c) - 0x5d8946a5) < 0xee494fee)) goto L_1016f6128;  /* 0x1016f6374 */
    goto L_1016f62e4;  /* 0x1016f6374 */
}

uint64_t sub_1016f7334(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7334 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(0x58);  /* 0x1016f7354 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f736c:;
    L_1016f7370:;
        /* decoy store removed: slot never read */
        goto L_1016f7430;  /* 0x1016f7374 */
    }
    t2 = (uint64_t)___memset_chk(t1, 0x0, 0x58);  /* 0x1016f7388 */
    t3 = (uint64_t)_malloc(0x20);  /* 0x1016f7390 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t3) = a0;  /* 0x1016f73a0 */
    *(uint64_t *)(t3 + 0x8) = a1;  /* 0x1016f73ac */
    *(uint64_t *)(t3 + 0x10) = 0;  /* 0x1016f73b4 */
    *(uint64_t *)(t3 + 0x18) = a1;  /* 0x1016f73c0 */
    *(uint64_t *)(t1) = t3;  /* 0x1016f73cc */
    t4 = sub_1016f7440(t1, 0x0, 0x58, -1, a4, a5);  /* 0x1016f73d4 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f73e4:;
    L_1016f73e8:;
        goto L_1016f7420;  /* 0x1016f73e8 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f73fc:;
    L_1016f7400:;
        *(uint64_t *)(t1 + 0x8) = (*(uint32_t *)(t1 + 0x8)) | 0x4;  /* 0x1016f740c */
    }
    /* decoy store removed: slot never read */
    goto L_1016f7430;  /* 0x1016f741c */
L_1016f7420:;
    t5 = sub_1016f7534(t1, 0x0, 0x58, -1, a4, a5);  /* 0x1016f7424 */
    /* decoy store removed: slot never read */
L_1016f7430:;
    return (uint64_t)0;  /* 0x1016f743c */
    /* decoy store removed: slot never read */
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
    return (uint64_t)0x0;  /* 0x1016f7530 */
}

uint64_t sub_1016f7534(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7534 */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7568:;
    L_1016f756c:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f7580:;
        L_1016f7584:;
            _free(*(uint64_t *)(*(uint64_t *)(a0)));  /* 0x1016f758c */
        }
    }
    _free(*(uint64_t *)(a0));  /* 0x1016f759c */
    return (uint64_t)0;  /* 0x1016f75a8 */
}

uint64_t sub_1016f75ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f75ac */
{
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f75f8:;
    L_1016f75fc:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        _printf(0x10191e40b, a1, a2);  /* 0x1016f7624 */
        /* decoy store removed: slot never read */
        goto L_1016f766c;  /* 0x1016f7630 */
    }
    ___memcpy_chk(a3, (*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) + a1, a2);  /* 0x1016f765c */
    /* decoy store removed: slot never read */
L_1016f766c:;
    return (uint64_t)a2;  /* 0x1016f7678 */
}

uint64_t sub_1016f767c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f767c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x1f) = (/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x1016f76c0 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x1e) = (/* flags not traced: hi */ 0 ? 1 : 0) & 0x1;  /* 0x1016f76e4 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x1e) >> 0) & 1) == 0) goto L_1016f7738;  /* 0x1016f76ec */
L_1016f76f0:;
L_1016f76f4:;
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x1f) >> 0) & 1) != 0) goto L_1016f7738;  /* 0x1016f76f8 */
L_1016f76fc:;
L_1016f7700:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _printf(0x10191e442, a1, a2);  /* 0x1016f7728 */
    /* decoy store removed: slot never read */
    goto L_1016f77ec;  /* 0x1016f7734 */
L_1016f7738:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f774c:;
    L_1016f7750:;
        t1 = sub_1016f7af8(a0, a1, a2, a3, a4, a5);  /* 0x1016f7754 */
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f776c:;
        L_1016f7770:;
            /* decoy store removed: slot never read */
            goto L_1016f77ec;  /* 0x1016f7778 */
        }
    }
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x1e) >> 0) & 1) == 0) {
    L_1016f7788:;
    L_1016f778c:;
        t2 = sub_1016f78b8(a0, 0x0, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x1016f77ac */
    }
    ___memcpy_chk((*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) + a1, a3, a2);  /* 0x1016f77dc */
    /* decoy store removed: slot never read */
L_1016f77ec:;
    return (uint64_t)a2;  /* 0x1016f77f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a3) = *(uint64_t *)((*(uint64_t *)(a2)) + 0x18);  /* 0x1016f7820 */
    return (uint64_t)0x0;  /* 0x1016f782c */
L_1016f7830:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    return (uint64_t)(*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10));  /* 0x1016f785c */
L_1016f7860:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x10);  /* 0x1016f7884 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x10)) = t3 + a3;  /* 0x1016f788c */
    t4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x18);  /* 0x1016f78a0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x0))) + (*(uint32_t *)((*(uint64_t *)(0x0)) + 0x10)))) + 0x18)) = /* subs */ 0;  /* 0x1016f78a8 */
    return (uint64_t)0x0;  /* 0x1016f78b4 */
}

uint64_t sub_1016f78b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f78b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(((*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1) + a2);  /* 0x1016f7900 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ___memset_chk(t1, 0x0, ((*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1) + a2);  /* 0x1016f791c */
    ___memcpy_chk(t1 + a1, (*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)), *(uint64_t *)((*(uint64_t *)(a0)) + 0x18));  /* 0x1016f794c */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7964:;
    L_1016f7968:;
        _free(*(uint64_t *)(*(uint64_t *)(a0)));  /* 0x1016f7970 */
    }
    *(uint64_t *)(*(uint64_t *)(a0)) = t1;  /* 0x1016f7980 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x8) = ((*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1) + a2;  /* 0x1016f798c */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x10) = 0;  /* 0x1016f7998 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a0)) + 0x18)) + a1) + a2;  /* 0x1016f79a4 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) | 0x1;  /* 0x1016f79b4 */
    return (uint64_t)0x0;  /* 0x1016f79c0 */
}

uint64_t sub_1016f79c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f79c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(0x58);  /* 0x1016f79dc */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f79f4:;
    L_1016f79f8:;
        /* decoy store removed: slot never read */
        goto L_1016f7a98;  /* 0x1016f79fc */
    }
    ___memset_chk(t1, 0x0, 0x58);  /* 0x1016f7a10 */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_malloc(0x20);  /* 0x1016f7a24 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t2) = *(uint64_t *)(*(uint64_t *)(a0));  /* 0x1016f7a38 */
    *(uint64_t *)(t2 + 0x8) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x8);  /* 0x1016f7a48 */
    *(uint64_t *)(t2 + 0x10) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1016f7a58 */
    *(uint64_t *)(t2 + 0x18) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x18);  /* 0x1016f7a68 */
    *(uint64_t *)(t1 + 0x8) = (*(uint32_t *)(a0 + 0x8)) & 0xfffffffe;  /* 0x1016f7a7c */
    *(uint64_t *)(t1) = t2;  /* 0x1016f7a88 */
    /* decoy store removed: slot never read */
L_1016f7a98:;
    return (uint64_t)t1;  /* 0x1016f7aa4 */
}

uint64_t sub_1016f7aa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7aa8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    t1 = sub_1016f79c4(a0, a1, a2, a3, a4, a5);  /* 0x1016f7ac0 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7ad8:;
    L_1016f7adc:;
        t2 = sub_1016f7af8(t1, a1, a2, a3, a4, a5);  /* 0x1016f7ae0 */
    }
    return (uint64_t)t1;  /* 0x1016f7af4 */
}

uint64_t sub_1016f7af8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7af8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7b2c:;
    L_1016f7b30:;
        t1 = (uint64_t)_malloc(*(uint64_t *)((*(uint64_t *)(a0)) + 0x18));  /* 0x1016f7b38 */
        /* decoy store removed: slot never read */
        ___memcpy_chk(t1, (*(uint64_t *)(*(uint64_t *)(a0))) + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)), *(uint64_t *)((*(uint64_t *)(a0)) + 0x18));  /* 0x1016f7b64 */
        *(uint64_t *)(*(uint64_t *)(a0)) = t1;  /* 0x1016f7b70 */
        *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) | 0x1;  /* 0x1016f7b80 */
    }
    return (uint64_t)0x0;  /* 0x1016f7b94 */
}

uint64_t sub_1016f7b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7b98 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f7bb8:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7c38;  /* 0x1016f7bcc */
L_1016f7bd0:;
L_1016f7bd4:;
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016f7bf4 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f7c10 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x0) >> 0) & 1) == 0) {
    L_1016f7c1c:;
    L_1016f7c20:;
        goto L_1016f7c38;  /* 0x1016f7c20 */
    }
L_1016f7c28:;
    /* decoy store removed: slot never read */
    goto L_1016f7bb8;  /* 0x1016f7c34 */
L_1016f7c38:;
    return (uint64_t)a1;  /* 0x1016f7c40 */
}

uint64_t sub_1016f7c44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7c44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x1016f7c68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016f7ca0: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016f7ca4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f7b98(a0, ((uint64_t)ax_frame) + 0x10, a2, a3, a4, a5);  /* 0x1016f7ce8 */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, a2);  /* 0x1016f7d00 */
    return (uint64_t)0;  /* 0x1016f7d10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7d70:;
    L_1016f7d74:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7de0;  /* 0x1016f7d9c */
L_1016f7da0:;
L_1016f7da4:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f7de0;  /* 0x1016f7db4 */
L_1016f7db8:;
L_1016f7dbc:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x8;  /* 0x1016f7dcc */
    *(uint8_t *)(a3) = 0x1;  /* 0x1016f7dd8 */
L_1016f7de0:;
    return (uint64_t)0;  /* 0x1016f7de4 */
}

uint64_t sub_1016f7de8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7de8 */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1016f7e14 */
    return (uint64_t)0;  /* 0x1016f7e20 */
}

uint64_t sub_1016f7e24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7e24 */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x1016f7e44 */
    return (uint64_t)0;  /* 0x1016f7e50 */
}

uint64_t sub_1016f7e54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7e54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f7c44(a0, a1, a2, a3, a4, a5);  /* 0x1016f7e7c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7e94:;
    L_1016f7e98:;
        /* decoy store removed: slot never read */
        goto L_1016f7ec4;  /* 0x1016f7eb8 */
    }
    /* decoy store removed: slot never read */
L_1016f7ec4:;
    return (uint64_t)0;  /* 0x1016f7ed0 */
}

uint64_t sub_1016f7ed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f7ed4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f7f18:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8004;  /* 0x1016f7f28 */
L_1016f7f2c:;
L_1016f7f30:;
    t1 = sub_1016f7c44(a0, a1, 0x0, a3, a4, a5);  /* 0x1016f7f3c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7f54:;
    L_1016f7f58:;
        /* decoy store removed: slot never read */
        goto L_1016f800c;  /* 0x1016f7f60 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f7fb0:;
    L_1016f7fb4:;
        /* decoy store removed: slot never read */
    }
    ___memcpy_chk(a3 + (/* subs */ 0), (*(uint64_t *)(t1 + 0x10)) + (/* subs */ 0), 0 /* unrenderable argument */);  /* 0x1016f7fec */
    /* decoy store removed: slot never read */
    goto L_1016f7f18;  /* 0x1016f8000 */
L_1016f8004:;
    /* decoy store removed: slot never read */
L_1016f800c:;
    return (uint64_t)0;  /* 0x1016f8018 */
}

uint64_t sub_1016f801c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f801c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016f803c */
L_1016f8044:;
    /* decoy store removed: slot never read */
    t1 = sub_1016f7ed4(a0, a1 + 0, 0x1, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x1016f8064 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8074:;
    L_1016f8078:;
        /* decoy store removed: slot never read */
        goto L_1016f80cc;  /* 0x1016f8080 */
    }
L_1016f8088:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8044;  /* 0x1016f8094 */
L_1016f8098:;
L_1016f809c:;
    t2 = (uint64_t)_malloc(0x1);  /* 0x1016f80a0 */
    *(uint64_t *)(a2) = t2;  /* 0x1016f80a8 */
    t3 = sub_1016f7ed4(a0, a1, 0x1, *(uint64_t *)(a2), a4, a5);  /* 0x1016f80c0 */
    /* decoy store removed: slot never read */
L_1016f80cc:;
    return (uint64_t)t3;  /* 0x1016f80d8 */
}

uint64_t sub_1016f80dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f80dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_lseek(*(uint32_t *)(a0 + 0x10), a1, 0x0);  /* 0x1016f810c */
    t2 = (uint64_t)_read(*(uint32_t *)(a0 + 0x10), a3, a2);  /* 0x1016f8120 */
    return (uint64_t)(/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x1016f813c */
}

uint64_t sub_1016f8140(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f8140 */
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
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x10) >> 0) & 1) != 0) goto L_1016f84a0;  /* 0x1016f815c */
L_1016f8160:;
L_1016f8164:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8490;  /* 0x1016f8174 */
L_1016f8178:;
L_1016f817c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f848c;  /* 0x1016f81b0 */
L_1016f81b4:;
L_1016f81b8:;
    t1 = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14))), *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14)))) + 0x18) + 0x48), 0x18, ((uint64_t)ax_frame) + 0x6c, a4, a5);  /* 0x1016f81cc */
    /* decoy store removed: slot never read */
L_1016f81d8:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f835c;  /* 0x1016f81e8 */
L_1016f81ec:;
L_1016f81f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f827c;  /* 0x1016f8210 */
L_1016f8214:;
L_1016f8218:;
L_1016f821c:;
    t2 = (*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14)))) + 0x18) + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x7c));  /* 0x1016f822c */
    t3 = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14))), t2 + 0, 0x10, ((uint64_t)ax_frame) + 0x3c, a4, a5);  /* 0x1016f8240 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8254:;
    L_1016f8258:;
        goto L_1016f8278;  /* 0x1016f8258 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f8278:;
    goto L_1016f82e4;  /* 0x1016f8278 */
L_1016f827c:;
L_1016f8280:;
    t4 = (*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14)))) + 0x18) + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x7c));  /* 0x1016f8290 */
    t5 = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14))), t4 + 0x0, 0xc, ((uint64_t)ax_frame) + 0x30, a4, a5);  /* 0x1016f82a8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f82bc:;
    L_1016f82c0:;
        goto L_1016f82e0;  /* 0x1016f82c0 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f82e0:;
L_1016f82e4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f82f4:;
    L_1016f82f8:;
        goto L_1016f834c;  /* 0x1016f82f8 */
    }
    t6 = sub_1016f84c8(a0, (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x30)), 0xc, ((uint64_t)ax_frame) + 0x30, a4, a5);  /* 0x1016f8310 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8328:;
    L_1016f832c:;
        *(uint64_t *)(t6 + 0x34) = *(uint32_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x1016f8334 */
        *(uint64_t *)(t6 + 0x30) = *(uint32_t *)(((uint64_t)ax_frame) + 0x34);  /* 0x1016f8340 */
    }
L_1016f834c:;
    /* decoy store removed: slot never read */
    goto L_1016f81d8;  /* 0x1016f8358 */
L_1016f835c:;
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x70);  /* 0x1016f8364 */
    t7 = sub_1016f85d0(a0, (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x30)), 0xc, ((uint64_t)ax_frame) + 0x30, a4, a5);  /* 0x1016f836c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = (uint64_t)_malloc((/* flags not traced: ne */ 0 ? 0xc : 0x10) * (*(uint32_t *)(a0 + 0x20)));  /* 0x1016f83a0 */
    *(uint64_t *)(a0 + 0x18) = t8;  /* 0x1016f83a8 */
    t9 = (*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14)))) + 0x18) + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x6c));  /* 0x1016f83bc */
    t10 = sub_1016f80dc(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14))), t9, (/* flags not traced: ne */ 0 ? 0xc : 0x10) * (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)(a0 + 0x18), a4, a5);  /* 0x1016f83cc */
    t11 = (*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14)))) + 0x18) + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x74));  /* 0x1016f83e0 */
    /* decoy store removed: slot never read */
    t12 = (*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x14)))) + 0x18) + 0x48)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x74));  /* 0x1016f8404 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(((uint64_t)ax_frame) + 0x78);  /* 0x1016f841c */
    t13 = (uint64_t)_mmap(0x0, (*(uint32_t *)(a0 + 0x30)) + (t12 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140)))), 0x1);  /* 0x1016f8444 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f845c:;
    L_1016f8460:;
        *(uint64_t *)(a0 + 0x28) = t13 + (t12 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))));  /* 0x1016f8470 */
        goto L_1016f8488;  /* 0x1016f8474 */
    }
    _perror(0x10191e551, (*(uint32_t *)(a0 + 0x30)) + (t12 & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140)))), 0x1);  /* 0x1016f8480 */
L_1016f8488:;
L_1016f848c:;
L_1016f8490:;
    *(uint8_t *)(a0 + 0x10) = 0x1;  /* 0x1016f8498 */
L_1016f84a0:;
    return (uint64_t)(/* flags not traced: eq */ 0 ? 1 : 0);  /* 0x1016f84c4 */
}

uint64_t sub_1016f84c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f84c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f84fc:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8594;  /* 0x1016f8510 */
L_1016f8514:;
L_1016f8518:;
    t1 = sub_1016f8628((*(uint64_t *)(a0 + 0x68)) + 0, a1, a2, a3, a4, a5);  /* 0x1016f8528 */
    /* decoy store removed: slot never read */
    t2 = sub_1016fb178(t1, a1, ((uint64_t)ax_frame) + 0x30, a3, a4, a5);  /* 0x1016f853c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f854c:;
    L_1016f8550:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8578:;
    L_1016f857c:;
        goto L_1016f8594;  /* 0x1016f857c */
    }
L_1016f8584:;
    /* decoy store removed: slot never read */
    goto L_1016f84fc;  /* 0x1016f8590 */
L_1016f8594:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f85b8:;
    L_1016f85bc:;
        ___stack_chk_fail(t2, a1, ((uint64_t)ax_frame) + 0x30);  /* 0x1016f85bc */
    }
    return (uint64_t)(*(uint64_t *)(a0 + 0x68)) + 0;  /* 0x1016f85cc */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f85ec:;
    L_1016f85f0:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x8f) = 0x1;  /* 0x1016f85fc */
        goto L_1016f8618;  /* 0x1016f8600 */
    }
    *(uint8_t *)(((uint64_t)ax_frame) + 0x8f) = 0x0;  /* 0x1016f8610 */
L_1016f8618:;
    return (uint64_t)(*(uint8_t *)(((uint64_t)ax_frame) + 0x8f)) & 0x1;  /* 0x1016f8624 */
}

uint64_t sub_1016f8628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f8628 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    t1 = sub_1016f8fe4(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x1016f8644 */
    return (uint64_t)t1;  /* 0x1016f8650 */
}

uint64_t sub_1016f8654(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f8654 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f8140(a0, a1, a2, a3, a4, a5);  /* 0x1016f8674 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8684:;
    L_1016f8688:;
        /* decoy store removed: slot never read */
        goto L_1016f8880;  /* 0x1016f8690 */
    }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f86c4:;
    L_1016f86c8:;
        /* decoy store removed: slot never read */
        goto L_1016f8880;  /* 0x1016f86d0 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8720:;
    L_1016f8724:;
        /* decoy store removed: slot never read */
        goto L_1016f8880;  /* 0x1016f872c */
    }
    /* decoy store removed: slot never read */
L_1016f873c:;
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8878;  /* 0x1016f874c */
L_1016f8750:;
L_1016f8754:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016f85d0(a0, a1, a2, a3, a4, a5);  /* 0x1016f8764 */
    if (((t2 >> 0) & 1) == 0) {
    L_1016f876c:;
    L_1016f8770:;
    L_1016f8774:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    L_1016f87b8:;
        goto L_1016f8800;  /* 0x1016f87b8 */
    }
L_1016f87c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f87fc:;
L_1016f8800:;
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8818:;
    L_1016f881c:;
        /* decoy store removed: slot never read */
        goto L_1016f8880;  /* 0x1016f8824 */
    }
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016f882c */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1016f8850 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x0) >> 0) & 1) == 0) {
    L_1016f885c:;
    L_1016f8860:;
        goto L_1016f8878;  /* 0x1016f8860 */
    }
L_1016f8868:;
    /* decoy store removed: slot never read */
    goto L_1016f873c;  /* 0x1016f8874 */
L_1016f8878:;
    /* decoy store removed: slot never read */
L_1016f8880:;
    return (uint64_t)0;  /* 0x1016f888c */
}

uint64_t sub_1016f8890(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f8890 */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x7);  /* 0x1016f88bc */
    return (uint64_t)0;  /* 0x1016f88c8 */
}

uint64_t sub_1016f88cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f88cc */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x7, a2);  /* 0x1016f88ec */
    return (uint64_t)0;  /* 0x1016f88f8 */
}

uint64_t sub_1016f88fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f88fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fce78(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f8930 */
    return (uint64_t)t1;  /* 0x1016f893c */
}

uint64_t sub_1016f8940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f8940 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fcf18(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f8968 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8980:;
    L_1016f8984:;
        _printf(0x10191e58e, a1, a2);  /* 0x1016f898c */
        /* decoy store removed: slot never read */
        goto L_1016f8ecc;  /* 0x1016f8998 */
    }
    t2 = sub_1016f88fc(a0, 0x0, 0x8, ((uint64_t)ax_frame) + 0x180, a4, a5);  /* 0x1016f89ac */
L_1016f89b4:;
    t3 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x180), 0x0, 0x8, ((uint64_t)ax_frame) + 0x180, a4, a5);  /* 0x1016f89b8 */
    /* decoy store removed: slot never read */
L_1016f89c4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = t3;  /* 0x1016f89c8 */
L_1016f89d0:;
    t4 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x184), 0x0, 0x8, ((uint64_t)ax_frame) + 0x180, a4, a5);  /* 0x1016f89d4 */
    /* decoy store removed: slot never read */
L_1016f89e0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x184) = t4;  /* 0x1016f89e4 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8a00:;
    L_1016f8a04:;
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d98;  /* 0x1016f8a18 */
    L_1016f8a1c:;
    }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8a50:;
    L_1016f8a54:;
        if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f8a64:;
        }
        /* decoy store removed: slot never read */
        _printf(0x10191e5ed, 0x0, 0x8);  /* 0x1016f8a80 */
        /* decoy store removed: slot never read */
        goto L_1016f8ecc;  /* 0x1016f8a8c */
        }
    *(uint64_t *)(a0 + 0x10) = t4;  /* 0x1016f8a98 */
    /* decoy store removed: slot never read */
    t5 = (uint64_t)_malloc(0x8 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8ab4 */
    *(uint64_t *)(a0 + 0x8) = t5;  /* 0x1016f8ac0 */
    ___memset_chk(*(uint64_t *)(a0 + 0x8), 0x0, 0x8 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8ae0 */
    /* decoy store removed: slot never read */
L_1016f8aec:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d94;  /* 0x1016f8afc */
L_1016f8b00:;
L_1016f8b04:;
    /* 0x1016f8b04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x150) = q0;  /* 0x1016f8b08 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1 >> 0) & 1) == 0) {
    L_1016f8b18:;
    L_1016f8b1c:;
        t6 = sub_1016f88fc(a0, 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8b34 */
    L_1016f8b3c:;
        t7 = sub_1016f8ee0(q0, 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8b40 */
        /* decoy store removed: slot never read */
    L_1016f8b4c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x150) = t7;  /* 0x1016f8b50 */
    L_1016f8b58:;
        t8 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x154), 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8b5c */
        /* decoy store removed: slot never read */
    L_1016f8b68:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x154) = t8;  /* 0x1016f8b6c */
    L_1016f8b74:;
        t9 = sub_1016f8f00(*(uint64_t *)(((uint64_t)ax_frame) + 0x158), 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8b78 */
        /* decoy store removed: slot never read */
    L_1016f8b84:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x158) = t9;  /* 0x1016f8b88 */
    L_1016f8b90:;
        t10 = sub_1016f8f00(q0, 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8b94 */
        /* decoy store removed: slot never read */
    L_1016f8ba0:;
        /* decoy store removed: slot never read */
    L_1016f8bac:;
        t11 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x168), 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8bb0 */
        /* decoy store removed: slot never read */
    L_1016f8bbc:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x168) = t11;  /* 0x1016f8bc0 */
    L_1016f8bc8:;
        t12 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x16c), 0x8, 0x20, ((uint64_t)ax_frame) + 0x150, a4, a5);  /* 0x1016f8bcc */
        /* decoy store removed: slot never read */
    L_1016f8bd8:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x16c) = t12;  /* 0x1016f8bdc */
        goto L_1016f8cdc;  /* 0x1016f8be0 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0;  /* 0x1016f8be8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = sub_1016f88fc(a0, 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8c08 */
L_1016f8c10:;
    t14 = sub_1016f8ee0(0, 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8c14 */
    /* decoy store removed: slot never read */
L_1016f8c20:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = t14;  /* 0x1016f8c24 */
L_1016f8c2c:;
    t15 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x13c), 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8c30 */
    /* decoy store removed: slot never read */
L_1016f8c3c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x13c) = t15;  /* 0x1016f8c40 */
L_1016f8c48:;
    t16 = sub_1016f8ee0(0, 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8c4c */
    /* decoy store removed: slot never read */
L_1016f8c58:;
    /* decoy store removed: slot never read */
L_1016f8c64:;
    t17 = sub_1016f8ee0(*(uint32_t *)(((uint64_t)ax_frame) + 0x144), 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8c68 */
    /* decoy store removed: slot never read */
L_1016f8c74:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x144) = t17;  /* 0x1016f8c78 */
L_1016f8c80:;
    t18 = sub_1016f8ee0(0, 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8c84 */
    /* decoy store removed: slot never read */
L_1016f8c90:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = t14;  /* 0x1016f8ca0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x150) = t14;  /* 0x1016f8ccc */
    /* decoy store removed: slot never read */
L_1016f8cdc:;
    t19 = sub_1016fd1dc(*(uint64_t *)(a0), 0x8, 0x14, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8ce4 */
    /* decoy store removed: slot never read */
    t20 = sub_1016fcf94(t19, t9, 0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8d08 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8d80;  /* 0x1016f8d1c */
L_1016f8d20:;
L_1016f8d24:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t21 = sub_1016fc35c(t19, fp - t14, 0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0x138, a4, a5);  /* 0x1016f8d3c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (0))) = t21;  /* 0x1016f8d4c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f8d6c:;
    L_1016f8d70:;
        /* decoy store removed: slot never read */
        goto L_1016f8ecc;  /* 0x1016f8d78 */
    }
L_1016f8d80:;
L_1016f8d84:;
    /* decoy store removed: slot never read */
    goto L_1016f8aec;  /* 0x1016f8d90 */
L_1016f8d94:;
    goto L_1016f8ec4;  /* 0x1016f8d94 */
L_1016f8d98:;
    *(uint64_t *)(a0 + 0x10) = t17;  /* 0x1016f8da0 */
    /* decoy store removed: slot never read */
    t22 = (uint64_t)_malloc(t17 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8dbc */
    *(uint64_t *)(a0 + 0x8) = t22;  /* 0x1016f8dc8 */
    t23 = (uint64_t)___memset_chk(*(uint64_t *)(a0 + 0x8), t17, t17 * (*(uint32_t *)(a0 + 0x10)));  /* 0x1016f8de8 */
    t24 = sub_1016fd1dc(*(uint64_t *)(a0), t17, t17 * (*(uint32_t *)(a0 + 0x10)), t17, a4, a5);  /* 0x1016f8df4 */
    /* decoy store removed: slot never read */
    t25 = sub_1016fce78(t24, t17, t17, sp + t17, a4, a5);  /* 0x1016f8e0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xbc);  /* 0x1016f8e14 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc0);  /* 0x1016f8e1c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc4) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc4);  /* 0x1016f8e24 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc8);  /* 0x1016f8e2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xcc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xcc);  /* 0x1016f8e34 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xd0);  /* 0x1016f8e3c */
    /* 0x1016f8e40: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t26 = sub_1016fc35c(t24, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc0)), t17, sp + t17, a4, a5);  /* 0x1016f8e88 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8eb0;  /* 0x1016f8e9c */
L_1016f8ea0:;
L_1016f8ea4:;
    /* decoy store removed: slot never read */
    goto L_1016f8ecc;  /* 0x1016f8eac */
L_1016f8eb0:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = t26;  /* 0x1016f8ebc */
L_1016f8ec4:;
    /* decoy store removed: slot never read */
L_1016f8ecc:;
    return (uint64_t)0;  /* 0x1016f8edc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    return (uint64_t)0;  /* 0x1016f8efc */
L_1016f8f00:;
    /* decoy store removed: slot never read */
    return (uint64_t)0;  /* 0x1016f8f14 */
L_1016f8f18:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f8f30:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fd0;  /* 0x1016f8f44 */
L_1016f8f48:;
L_1016f8f4c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fbc;  /* 0x1016f8f6c */
L_1016f8f70:;
L_1016f8f74:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fb8;  /* 0x1016f8f88 */
L_1016f8f8c:;
L_1016f8f90:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f8fb8;  /* 0x1016f8fa4 */
L_1016f8fa8:;
L_1016f8fac:;
    /* decoy store removed: slot never read */
    goto L_1016f8fd8;  /* 0x1016f8fb4 */
L_1016f8fb8:;
L_1016f8fbc:;
L_1016f8fc0:;
    /* decoy store removed: slot never read */
    goto L_1016f8f30;  /* 0x1016f8fcc */
L_1016f8fd0:;
    /* decoy store removed: slot never read */
L_1016f8fd8:;
    return (uint64_t)0;  /* 0x1016f8fe0 */
L_1016f8fe4:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9018;  /* 0x1016f8ffc */
L_1016f9000:;
L_1016f9004:;
    /* decoy store removed: slot never read */
    goto L_1016f9020;  /* 0x1016f9014 */
L_1016f9018:;
    /* decoy store removed: slot never read */
L_1016f9020:;
    return (uint64_t)0;  /* 0x1016f9028 */
}

uint64_t sub_1016f902c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f902c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f90d8;  /* 0x1016f9050 */
L_1016f9054:;
L_1016f9058:;
    /* decoy store removed: slot never read */
L_1016f9060:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f90c8;  /* 0x1016f9074 */
L_1016f9078:;
L_1016f907c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9098:;
    L_1016f909c:;
        t1 = sub_1016fc4f0(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (0)), a1, a2, a3, a4, a5);  /* 0x1016f90ac */
    }
L_1016f90b8:;
    /* decoy store removed: slot never read */
    goto L_1016f9060;  /* 0x1016f90c4 */
L_1016f90c8:;
    _free(*(uint64_t *)(a0 + 0x8));  /* 0x1016f90d0 */
L_1016f90d8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f90ec:;
    L_1016f90f0:;
        t2 = sub_1016fd264(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f90f8 */
    }
    _free(a0);  /* 0x1016f9104 */
    return (uint64_t)0;  /* 0x1016f9110 */
}

uint64_t sub_1016f9114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9114 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(0x18);  /* 0x1016f912c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9144:;
    L_1016f9148:;
        /* decoy store removed: slot never read */
        goto L_1016f91b0;  /* 0x1016f914c */
    }
    ___memset_chk(t1, 0x0, 0x18);  /* 0x1016f9160 */
    *(uint64_t *)(t1) = a0;  /* 0x1016f916c */
    t2 = sub_1016f8940(t1, 0x0, 0x18, -1, a4, a5);  /* 0x1016f9174 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9184:;
    L_1016f9188:;
        goto L_1016f9198;  /* 0x1016f9188 */
    }
    /* decoy store removed: slot never read */
    goto L_1016f91b0;  /* 0x1016f9194 */
L_1016f9198:;
    *(uint64_t *)(t1) = 0;  /* 0x1016f919c */
    t3 = sub_1016f902c(t1, 0x0, 0x18, -1, a4, a5);  /* 0x1016f91a4 */
    /* decoy store removed: slot never read */
L_1016f91b0:;
    return (uint64_t)0;  /* 0x1016f91bc */
}

uint64_t sub_1016f91c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f91c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f91f4:;
    L_1016f91f8:;
        /* decoy store removed: slot never read */
        t1 = sub_1016f9270(a0, a1, sp, 0x0, a4, a5);  /* 0x1016f920c */
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f921c:;
        L_1016f9220:;
            t2 = sub_1016f936c(a0, 0, a2, a3, a4, a5);  /* 0x1016f9230 */
            /* decoy store removed: slot never read */
            goto L_1016f9260;  /* 0x1016f9238 */
        }
    }
    t3 = sub_1016fce78(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016f9254 */
    /* decoy store removed: slot never read */
L_1016f9260:;
    return (uint64_t)t3;  /* 0x1016f926c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f928c:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9354;  /* 0x1016f92a0 */
L_1016f92a4:;
L_1016f92a8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x68)) + (0))) + 0x28)) + (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x68)) + (0))) + 0x30));  /* 0x1016f92d8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9340;  /* 0x1016f92f0 */
L_1016f92f4:;
L_1016f92f8:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9340;  /* 0x1016f9308 */
L_1016f930c:;
L_1016f9310:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(a2) = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x68)) + (0))) + 0x18)) + (/* subs */ 0);  /* 0x1016f9334 */
    /* decoy store removed: slot never read */
    goto L_1016f9360;  /* 0x1016f933c */
L_1016f9340:;
L_1016f9344:;
    /* decoy store removed: slot never read */
    goto L_1016f928c;  /* 0x1016f9350 */
L_1016f9354:;
    /* decoy store removed: slot never read */
L_1016f9360:;
    return (uint64_t)-1;  /* 0x1016f9368 */
}

uint64_t sub_1016f936c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f936c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f93a0:;
    L_1016f93a4:;
        t1 = sub_1016f7ed4(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x1016f93b8 */
        /* decoy store removed: slot never read */
        goto L_1016f9460;  /* 0x1016f93c0 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x1016f93c8 */
    t2 = sub_1016f97c0(a0, a1, ((uint64_t)ax_frame) + 0x10, ((uint64_t)ax_frame) + 0x18, a4, a5);  /* 0x1016f93d8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f93f0:;
    L_1016f93f4:;
        /* decoy store removed: slot never read */
        goto L_1016f9460;  /* 0x1016f93fc */
    }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9434:;
    L_1016f9438:;
        /* decoy store removed: slot never read */
        goto L_1016f9460;  /* 0x1016f9440 */
    }
    t3 = sub_1016f91c0(a0, 0, a2, a3, a4, a5);  /* 0x1016f9454 */
    /* decoy store removed: slot never read */
L_1016f9460:;
    return (uint64_t)t3;  /* 0x1016f946c */
}

uint64_t sub_1016f9470(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9470 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f94a0:;
    L_1016f94a4:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016f94a8 */
        t1 = sub_1016f9270(a0, a1, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x1016f94b8 */
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f94c8:;
        L_1016f94cc:;
            t2 = sub_1016f9514(a0, 0, a2, 0x0, a4, a5);  /* 0x1016f94d8 */
            /* decoy store removed: slot never read */
            goto L_1016f9504;  /* 0x1016f94e0 */
        }
    }
    t3 = sub_1016fd004(*(uint64_t *)(a0), a1, a2, 0x0, a4, a5);  /* 0x1016f94f8 */
    /* decoy store removed: slot never read */
L_1016f9504:;
    return (uint64_t)t3;  /* 0x1016f9510 */
}

uint64_t sub_1016f9514(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9514 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9544:;
    L_1016f9548:;
        t1 = sub_1016f801c(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x1016f9558 */
        /* decoy store removed: slot never read */
        goto L_1016f95ec;  /* 0x1016f9560 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4) = 0;  /* 0x1016f9568 */
    t2 = sub_1016f97c0(a0, a1, ((uint64_t)ax_frame) + 0x4, ((uint64_t)ax_frame) + 0xc, a4, a5);  /* 0x1016f9578 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9590:;
    L_1016f9594:;
        /* decoy store removed: slot never read */
        goto L_1016f95ec;  /* 0x1016f959c */
    }
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f95c4:;
    L_1016f95c8:;
        /* decoy store removed: slot never read */
        goto L_1016f95ec;  /* 0x1016f95d0 */
    }
    t3 = sub_1016f9470(a0, 0, a2, ((uint64_t)ax_frame) + 0xc, a4, a5);  /* 0x1016f95e0 */
    /* decoy store removed: slot never read */
L_1016f95ec:;
    return (uint64_t)t3;  /* 0x1016f95f8 */
}

uint64_t sub_1016f95fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f95fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xb) = 0;  /* 0x1016f9634 */
L_1016f963c:;
    t1 = sub_1016f91c0(a0, a1, 0x1, ((uint64_t)ax_frame) + 0xb, a4, a5);  /* 0x1016f964c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9664:;
    L_1016f9668:;
        /* decoy store removed: slot never read */
        goto L_1016f96f4;  /* 0x1016f9670 */
    }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: le */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9698:;
    L_1016f969c:;
        /* decoy store removed: slot never read */
        goto L_1016f96f4;  /* 0x1016f96a4 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f96d0:;
    /* decoy store removed: slot never read */
L_1016f96e0:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f963c;  /* 0x1016f96ec */
L_1016f96f0:;
L_1016f96f4:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9704:;
    L_1016f9708:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f9718:;
        L_1016f971c:;
            *(uint64_t *)(a3) = a1 + 0x1;  /* 0x1016f9724 */
        }
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f973c:;
        L_1016f9740:;
            *(uint64_t *)(a4) = 0 | (((*(uint8_t *)(((uint64_t)ax_frame) + 0xb)) & 0x7f) << 0);  /* 0x1016f9748 */
        }
    }
    return (uint64_t)-1;  /* 0x1016f9760 */
    /* decoy store removed: slot never read */
    return (uint64_t)*(uint64_t *)(-1);  /* 0x1016f9778 */
L_1016f977c:;
    /* decoy store removed: slot never read */
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(-1)) + 0x18);  /* 0x1016f9790 */
L_1016f9794:;
    /* decoy store removed: slot never read */
    return (uint64_t)(/* flags not traced: ne */ 0 ? 0x1c : 0x20);  /* 0x1016f97bc */
L_1016f97c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f97dc:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98c8;  /* 0x1016f97f0 */
L_1016f97f4:;
L_1016f97f8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((/* flags not traced: ne */ 0 ? 0x1c : 0x20) + 0x68)) + (0))) + 0x18)) + (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((/* flags not traced: ne */ 0 ? 0x1c : 0x20) + 0x68)) + (0))) + 0x20));  /* 0x1016f9828 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98b4;  /* 0x1016f9840 */
L_1016f9844:;
L_1016f9848:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f98b4;  /* 0x1016f9858 */
L_1016f985c:;
L_1016f9860:;
    /* decoy store removed: slot never read */
    t3 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((/* flags not traced: ne */ 0 ? 0x1c : 0x20) + 0x68)) + (0))) + 0x28)) + (/* subs */ 0);  /* 0x1016f987c */
    *(uint64_t *)(0x1) = t3;  /* 0x1016f9884 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9898:;
    L_1016f989c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0xb) = *(uint64_t *)((*(uint64_t *)((/* flags not traced: ne */ 0 ? 0x1c : 0x20) + 0x68)) + (0));  /* 0x1016f98a4 */
    }
    /* decoy store removed: slot never read */
    goto L_1016f98d4;  /* 0x1016f98b0 */
L_1016f98b4:;
L_1016f98b8:;
    /* decoy store removed: slot never read */
    goto L_1016f97dc;  /* 0x1016f98c4 */
L_1016f98c8:;
    /* decoy store removed: slot never read */
L_1016f98d4:;
    return (uint64_t)-1;  /* 0x1016f98dc */
}

uint64_t sub_1016f98e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f98e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f991c:;
    L_1016f9920:;
        if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f9934:;
        }
        /* decoy store removed: slot never read */
        _printf(0x10191e64c, a1, a2);  /* 0x1016f9958 */
        /* decoy store removed: slot never read */
        goto L_1016f9b2c;  /* 0x1016f9968 */
        }
    t1 = sub_1016f9794(a0, a1, a2, a3, a4, a5);  /* 0x1016f9970 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f9980:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9b24;  /* 0x1016f9994 */
L_1016f9998:;
L_1016f999c:;
    t2 = sub_1016f91c0(a0, t1, 0x8, ((uint64_t)ax_frame) + 0x3c, a4, a5);  /* 0x1016f99ac */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f99bc:;
    L_1016f99c0:;
        goto L_1016f9b14;  /* 0x1016f99c0 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3c);  /* 0x1016f99c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x1016f99d0 */
    t3 = sub_1016fc674(*(uint32_t *)(((uint64_t)ax_frame) + 0x3c), t1, 0x8, ((uint64_t)ax_frame) + 0x3c, a4, a5);  /* 0x1016f99d8 */
    t4 = (uint64_t)_strcmp(t3, 0x10191e67a);  /* 0x1016f99e4 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f99f4:;
    L_1016f99f8:;
        /* decoy store removed: slot never read */
        _printf(0x10191e685, 0x10191e67a, 0x8);  /* 0x1016f9a14 */
        goto L_1016f9afc;  /* 0x1016f9a1c */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016f91c0(a0, t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x40), 0 /* unrenderable argument */, a4, a5);  /* 0x1016f9a5c */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9a6c:;
    L_1016f9a70:;
        /* decoy store removed: slot never read */
        goto L_1016f9ac0;  /* 0x1016f9a78 */
    }
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f9a9c */
    if (((0 >> 0) & 1) == 0) {
    L_1016f9aa8:;
    L_1016f9aac:;
        /* decoy store removed: slot never read */
        goto L_1016f9ac0;  /* 0x1016f9ab4 */
    }
    /* decoy store removed: slot never read */
L_1016f9ac0:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9af8;  /* 0x1016f9ad8 */
L_1016f9adc:;
L_1016f9ae0:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9b24;  /* 0x1016f9aec */
L_1016f9af0:;
L_1016f9af4:;
    goto L_1016f9b14;  /* 0x1016f9af4 */
L_1016f9af8:;
L_1016f9afc:;
    /* decoy store removed: slot never read */
L_1016f9b14:;
    /* decoy store removed: slot never read */
    goto L_1016f9980;  /* 0x1016f9b20 */
L_1016f9b24:;
    /* decoy store removed: slot never read */
L_1016f9b2c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9b58;  /* 0x1016f9b4c */
L_1016f9b50:;
L_1016f9b54:;
    ___stack_chk_fail(a1, *(uint64_t *)(((uint64_t)ax_frame) + 0x3c), t1);  /* 0x1016f9b54 */
L_1016f9b58:;
    return (uint64_t)0;  /* 0x1016f9b64 */
}

uint64_t sub_1016f9b68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9b68 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f9b88:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9bf4;  /* 0x1016f9b9c */
L_1016f9ba0:;
L_1016f9ba4:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016f9ba8 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f9bc8 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x0) >> 0) & 1) == 0) {
    L_1016f9bd4:;
    L_1016f9bd8:;
        /* decoy store removed: slot never read */
        goto L_1016f9bfc;  /* 0x1016f9bdc */
    }
L_1016f9be4:;
    /* decoy store removed: slot never read */
    goto L_1016f9b88;  /* 0x1016f9bf0 */
L_1016f9bf4:;
    /* decoy store removed: slot never read */
L_1016f9bfc:;
    return (uint64_t)0;  /* 0x1016f9c08 */
}

uint64_t sub_1016f9c0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9c0c */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016f9c2c:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9d00;  /* 0x1016f9c40 */
L_1016f9c44:;
L_1016f9c48:;
    /* decoy store removed: slot never read */
L_1016f9c50:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9cec;  /* 0x1016f9c70 */
L_1016f9c74:;
L_1016f9c78:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016f9c7c */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016f9cc0 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x0) >> 0) & 1) == 0) {
    L_1016f9ccc:;
    L_1016f9cd0:;
        /* decoy store removed: slot never read */
        goto L_1016f9d08;  /* 0x1016f9cd4 */
    }
L_1016f9cdc:;
    /* decoy store removed: slot never read */
    goto L_1016f9c50;  /* 0x1016f9ce8 */
L_1016f9cec:;
L_1016f9cf0:;
    /* decoy store removed: slot never read */
    goto L_1016f9c2c;  /* 0x1016f9cfc */
L_1016f9d00:;
    /* decoy store removed: slot never read */
L_1016f9d08:;
    return (uint64_t)0;  /* 0x1016f9d14 */
}

uint64_t sub_1016f9d18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9d18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = a1;  /* 0x1016f9d2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9d50:;
    L_1016f9d54:;
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016f9d64:;
        }
        /* decoy store removed: slot never read */
        goto L_1016f9ed8;  /* 0x1016f9d70 */
        }
    *(uint8_t *)(((uint64_t)ax_frame) + 0x17) = 0;  /* 0x1016f9d78 */
    t1 = sub_1016f91c0(a0, a1, 0x1, ((uint64_t)ax_frame) + 0x17, a4, a5);  /* 0x1016f9d88 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = a1 + 0x1;  /* 0x1016f9d94 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9da8:;
    L_1016f9dac:;
        *(uint64_t *)(a4) = 0;  /* 0x1016f9db0 */
        *(uint64_t *)(a5) = 0;  /* 0x1016f9db8 */
        goto L_1016f9eac;  /* 0x1016f9dbc */
    }
    *(uint8_t *)(((uint64_t)ax_frame) + 0x16) = 0;  /* 0x1016f9dc4 */
    t2 = sub_1016f91c0(a0, a1 + 0x1, 0x1, ((uint64_t)ax_frame) + 0x16, a4, a5);  /* 0x1016f9dd4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = (a1 + 0x1) + 0x1;  /* 0x1016f9de0 */
    *(uint64_t *)(a5) = *(uint8_t *)(((uint64_t)ax_frame) + 0x16);  /* 0x1016f9dec */
    t3 = (uint64_t)_malloc(0x10 * (*(uint32_t *)(a5)));  /* 0x1016f9e04 */
    *(uint64_t *)(a4) = t3;  /* 0x1016f9e0c */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x15) = 0;  /* 0x1016f9e10 */
L_1016f9e18:;
    if ((((/* flags not traced: ge */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9ea8;  /* 0x1016f9e28 */
L_1016f9e2c:;
L_1016f9e30:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016f9470(a0, (a1 + 0x1) + 0x1, (*(uint64_t *)(a4)) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x15)), ((uint64_t)ax_frame) + 0x16, a4, a5);  /* 0x1016f9e58 */
    t5 = (uint64_t)_strlen(*(uint64_t *)((*(uint64_t *)(a4)) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x15))));  /* 0x1016f9e64 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = ((a1 + 0x1) + 0x1) + (t5 + 0x1);  /* 0x1016f9e78 */
    t6 = sub_1016f95fc(a0, ((a1 + 0x1) + 0x1) + (t5 + 0x1), a2, ((uint64_t)ax_frame) + 0x38, (*(uint64_t *)(a4)) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x15)) + 0x8, a5);  /* 0x1016f9e90 */
L_1016f9e98:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x15) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x15)) + 0x1;  /* 0x1016f9ea0 */
    goto L_1016f9e18;  /* 0x1016f9ea4 */
L_1016f9ea8:;
L_1016f9eac:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016f9ebc:;
    L_1016f9ec0:;
        *(uint64_t *)(a3) = ((a1 + 0x1) + 0x1) + (t5 + 0x1);  /* 0x1016f9ec8 */
    }
    /* decoy store removed: slot never read */
L_1016f9ed8:;
    return (uint64_t)0;  /* 0x1016f9ee4 */
}

uint64_t sub_1016f9ee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016f9ee8 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9f74;  /* 0x1016f9f20 */
L_1016f9f24:;
L_1016f9f28:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016f9f74;  /* 0x1016f9f3c */
L_1016f9f40:;
L_1016f9f44:;
    t1 = sub_1016f8654(*(uint64_t *)(a0 + 0x70), *(uint64_t *)(a0 + 0x78), a1, a3, a4, a5);  /* 0x1016f9f5c */
    /* decoy store removed: slot never read */
L_1016f9f74:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1f4) = 0;  /* 0x1016f9f7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c4) = 0;  /* 0x1016f9f9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a4) = 0;  /* 0x1016f9fb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x17c) = 0;  /* 0x1016f9fd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fa008: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x13c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fa00c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016f98e0(a0, ((uint64_t)ax_frame) + 0x13c, a1, a3, a4, a5);  /* 0x1016fa04c */
    if (((0 >> 0) & 1) == 0) goto L_1016fa35c;  /* 0x1016fa05c */
L_1016fa060:;
L_1016fa064:;
    t3 = (uint64_t)_malloc(*(uint32_t *)(((uint64_t)ax_frame) + 0x1f0));  /* 0x1016fa074 */
    /* decoy store removed: slot never read */
    t4 = sub_1016f91c0(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x1ec), *(uint32_t *)(((uint64_t)ax_frame) + 0x1f0), t3, a4, a5);  /* 0x1016fa0a0 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fa0b0:;
    L_1016fa0b4:;
        _free(t3);  /* 0x1016fa0bc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_1016fa780;  /* 0x1016fa0d0 */
    }
    /* decoy store removed: slot never read */
L_1016fa0dc:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa34c;  /* 0x1016fa0f4 */
L_1016fa0f8:;
L_1016fa0fc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x8) >> 0) & 1) == 0) goto L_1016fa1b4;  /* 0x1016fa118 */
L_1016fa11c:;
L_1016fa120:;
L_1016fa124:;
    t5 = sub_1016f91c0(a0, (*(uint32_t *)(((uint64_t)ax_frame) + 0x1e4)) + 0x0, 0xc, ((uint64_t)ax_frame) + 0x108, a4, a5);  /* 0x1016fa148 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fa15c:;
    L_1016fa160:;
        goto L_1016fa1b0;  /* 0x1016fa160 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = *(uint32_t *)(((uint64_t)ax_frame) + 0x108);  /* 0x1016fa16c */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x10c) = *(uint8_t *)(((uint64_t)ax_frame) + 0x10c);  /* 0x1016fa174 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x10d) = *(uint8_t *)(((uint64_t)ax_frame) + 0x10d);  /* 0x1016fa17c */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x10e) = *(uint16_t *)(((uint64_t)ax_frame) + 0x10e);  /* 0x1016fa184 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = *(uint32_t *)(((uint64_t)ax_frame) + 0x110);  /* 0x1016fa18c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fa1ac:;
L_1016fa1b0:;
    goto L_1016fa244;  /* 0x1016fa1b0 */
L_1016fa1b4:;
L_1016fa1b8:;
    t6 = sub_1016f91c0(a0, (*(uint32_t *)(((uint64_t)ax_frame) + 0x1e4)) + 0, 0x10, ((uint64_t)ax_frame) + 0xf4, a4, a5);  /* 0x1016fa1d8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fa1ec:;
    L_1016fa1f0:;
        goto L_1016fa240;  /* 0x1016fa1f0 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf4) = *(uint32_t *)(((uint64_t)ax_frame) + 0xf4);  /* 0x1016fa1fc */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xf8) = *(uint8_t *)(((uint64_t)ax_frame) + 0xf8);  /* 0x1016fa204 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xf9) = *(uint8_t *)(((uint64_t)ax_frame) + 0xf9);  /* 0x1016fa20c */
    *(uint16_t *)(((uint64_t)ax_frame) + 0xfa) = *(uint16_t *)(((uint64_t)ax_frame) + 0xfa);  /* 0x1016fa214 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xfc) = *(uint64_t *)(((uint64_t)ax_frame) + 0xfc);  /* 0x1016fa21c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fa23c:;
L_1016fa240:;
L_1016fa244:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fa254:;
    L_1016fa258:;
        goto L_1016fa33c;  /* 0x1016fa258 */
    }
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fa278:;
    L_1016fa27c:;
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fa290:;
        }
        goto L_1016fa33c;  /* 0x1016fa294 */
        }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa2c8;  /* 0x1016fa2bc */
L_1016fa2c0:;
L_1016fa2c4:;
    goto L_1016fa33c;  /* 0x1016fa2c4 */
L_1016fa2c8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1 >> 0) & 1) == 0) goto L_1016fa300;  /* 0x1016fa2cc */
L_1016fa2d0:;
L_1016fa2d4:;
    t7 = (uint64_t)_strcmp(t3 + (*(uint32_t *)(((uint64_t)ax_frame) + 0xf4)), 0x10191e6a6);  /* 0x1016fa2e4 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa2fc;  /* 0x1016fa2f0 */
L_1016fa2f4:;
L_1016fa2f8:;
    goto L_1016fa33c;  /* 0x1016fa2f8 */
L_1016fa2fc:;
L_1016fa300:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0xeb) = 0;  /* 0x1016fa308 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016fa324 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0xeb) >> 0) & 1) == 0) goto L_1016fa338;  /* 0x1016fa32c */
L_1016fa330:;
L_1016fa334:;
    goto L_1016fa34c;  /* 0x1016fa334 */
L_1016fa338:;
L_1016fa33c:;
    /* decoy store removed: slot never read */
    goto L_1016fa0dc;  /* 0x1016fa348 */
L_1016fa34c:;
    _free(t3);  /* 0x1016fa354 */
    goto L_1016fa770;  /* 0x1016fa358 */
L_1016fa35c:;
    if (((0 >> 0) & 1) == 0) goto L_1016fa76c;  /* 0x1016fa368 */
L_1016fa36c:;
L_1016fa370:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdc) = *(uint32_t *)(((uint64_t)ax_frame) + 0x19c);  /* 0x1016fa37c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc4) = 0;  /* 0x1016fa3a0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc) = 0;  /* 0x1016fa3ac */
    /* decoy store removed: slot never read */
    t8 = sub_1016f9270(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x19c), ((uint64_t)ax_frame) + 0xc4, 0x0, ((uint64_t)ax_frame) + 0xeb, a5);  /* 0x1016fa3c0 */
    t9 = sub_1016f9270(a0, (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1a0)), ((uint64_t)ax_frame) + 0xbc, 0x0, ((uint64_t)ax_frame) + 0xeb, a5);  /* 0x1016fa3d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x19c);  /* 0x1016fa3e8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xac) = 0;  /* 0x1016fa3f0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x1016fa3f8 */
    t10 = sub_1016f9d18(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x19c), (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1a0)), ((uint64_t)ax_frame) + 0xb4, ((uint64_t)ax_frame) + 0xac, ((uint64_t)ax_frame) + 0xa8);  /* 0x1016fa408 */
    /* decoy store removed: slot never read */
L_1016fa414:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa718;  /* 0x1016fa424 */
L_1016fa428:;
L_1016fa42c:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x94) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint64_t *)(0x0 + 0x8));  /* 0x1016fa454 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8c) = 0;  /* 0x1016fa45c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = 0;  /* 0x1016fa464 */
    t11 = sub_1016f9d18(a0, (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint64_t *)(0x0 + 0x8)), (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1a0)), ((uint64_t)ax_frame) + 0x94, ((uint64_t)ax_frame) + 0x8c, ((uint64_t)ax_frame) + 0x88);  /* 0x1016fa474 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa558;  /* 0x1016fa484 */
L_1016fa488:;
L_1016fa48c:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x7c) = /* subs */ 0;  /* 0x1016fa4a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x74) = 0;  /* 0x1016fa4a8 */
    t12 = sub_1016f95fc(a0, 0 /* unrenderable argument */, (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1a0)), ((uint64_t)ax_frame) + 0x7c, ((uint64_t)ax_frame) + 0x74, ((uint64_t)ax_frame) + 0x88);  /* 0x1016fa4b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x7c) = (/* subs */ 0) + 0x1;  /* 0x1016fa4cc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = 0;  /* 0x1016fa4d4 */
    t13 = sub_1016f95fc(a0, (/* subs */ 0) + 0x1, (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1a0)), ((uint64_t)ax_frame) + 0x7c, ((uint64_t)ax_frame) + 0x6c, ((uint64_t)ax_frame) + 0x88);  /* 0x1016fa4e4 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x6b) = 0;  /* 0x1016fa4f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = sub_1016faab0(a0, (/* subs */ 0) + 0x1, (*(uint32_t *)(((uint64_t)ax_frame) + 0x19c)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1a0)), ((uint64_t)ax_frame) + 0x7c, ((uint64_t)ax_frame) + 0x6c, ((uint64_t)ax_frame) + 0x88);  /* 0x1016fa518 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016fa540 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x6b) >> 0) & 1) == 0) goto L_1016fa554;  /* 0x1016fa548 */
L_1016fa54c:;
L_1016fa550:;
    goto L_1016fa718;  /* 0x1016fa550 */
L_1016fa554:;
    goto L_1016fa704;  /* 0x1016fa554 */
L_1016fa558:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0x0;  /* 0x1016fa56c */
    t15 = (uint64_t)_realloc(0, 0x0, 0x0);  /* 0x1016fa584 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xac) = t15;  /* 0x1016fa588 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fa5a4:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa6b0;  /* 0x1016fa5b4 */
L_1016fa5b8:;
L_1016fa5bc:;
    t16 = (uint64_t)_strlen(*(uint64_t *)(t15 + 0));  /* 0x1016fa5c4 */
    /* decoy store removed: slot never read */
    t17 = (uint64_t)_strlen(*(uint64_t *)((0) + (0x0)));  /* 0x1016fa5dc */
    _malloc((t16 + t17) + 0x1);  /* 0x1016fa5f0 */
    *(uint64_t *)(((t15) + (0x0))) = 0;  /* 0x1016fa60c */
    /* decoy store removed: slot never read */
    ___strcpy_chk(*(uint64_t *)((t15) + (0x0)), *(uint64_t *)(t15 + 0), -1);  /* 0x1016fa63c */
    ___strcat_chk(*(uint64_t *)((t15) + (0x0)), *(uint64_t *)((0) + (0x0)), -1);  /* 0x1016fa670 */
    *(uint64_t *)((t15 + 0x0) + 0x8) = *(uint64_t *)(0x0 + 0x8);  /* 0x1016fa698 */
L_1016fa6a0:;
    /* decoy store removed: slot never read */
    goto L_1016fa5a4;  /* 0x1016fa6ac */
L_1016fa6b0:;
    /* decoy store removed: slot never read */
L_1016fa6b8:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa6f8;  /* 0x1016fa6c8 */
L_1016fa6cc:;
L_1016fa6d0:;
    _free(*(uint64_t *)((0) + (0x0)));  /* 0x1016fa6e0 */
L_1016fa6e8:;
    /* decoy store removed: slot never read */
    goto L_1016fa6b8;  /* 0x1016fa6f4 */
L_1016fa6f8:;
    _free(0);  /* 0x1016fa6fc */
L_1016fa704:;
L_1016fa708:;
    /* decoy store removed: slot never read */
    goto L_1016fa414;  /* 0x1016fa714 */
L_1016fa718:;
    /* decoy store removed: slot never read */
L_1016fa720:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa760;  /* 0x1016fa730 */
L_1016fa734:;
L_1016fa738:;
    _free(*(uint64_t *)((t15) + (0x0)));  /* 0x1016fa748 */
L_1016fa750:;
    /* decoy store removed: slot never read */
    goto L_1016fa720;  /* 0x1016fa75c */
L_1016fa760:;
    _free(t15);  /* 0x1016fa764 */
L_1016fa76c:;
L_1016fa770:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fa780:;
    /* decoy store removed: slot never read */
    t18 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x17c, 0x8, -1);  /* 0x1016fa78c */
    t19 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x1a4, 0x8, -1);  /* 0x1016fa798 */
    t20 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x1c4, 0x8, -1);  /* 0x1016fa7a4 */
    t21 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x1f4, 0x8, -1);  /* 0x1016fa7b0 */
    return (uint64_t)0;  /* 0x1016fa7c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa8c4;  /* 0x1016fa7f8 */
L_1016fa7fc:;
L_1016fa800:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x1016fa810 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18) = *(uint32_t *)(t14 + 0);  /* 0x1016fa824 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x28) = *(uint64_t *)((t14 + 0) + 0x10);  /* 0x1016fa82c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18);  /* 0x1016fa844 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x1c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x1c);  /* 0x1016fa85c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x24) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x24);  /* 0x1016fa874 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x28);  /* 0x1016fa88c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x2c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x2c);  /* 0x1016fa8a4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x20);  /* 0x1016fa8bc */
    goto L_1016fa970;  /* 0x1016fa8c0 */
L_1016fa8c4:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fa96c;  /* 0x1016fa8d8 */
L_1016fa8dc:;
L_1016fa8e0:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x30)) + 0x8)) + 0x18) = *(uint32_t *)(t14 + 0);  /* 0x1016fa8f0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x38)) + 0x8)) + 0x18) = *(uint32_t *)(t14 + 0);  /* 0x1016fa904 */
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
    *(uint8_t *)(((uint64_t)ax_frame) + 0x6b) = *(uint32_t *)(t14 + 0);  /* 0x1016fa9a8 */
L_1016fa9b0:;
    return (uint64_t)0;  /* 0x1016fa9b4 */
}

uint64_t sub_1016fa9b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fa9b8 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1016fa9f0 */
    __Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x1016faa08 */
    __Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x1016faa20 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x8);  /* 0x1016faa38 */
    return (uint64_t)0;  /* 0x1016faa44 */
}

uint64_t sub_1016faa48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016faa48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x1016faa70 */
    t2 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x1016faa80 */
    t3 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1016faa90 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x1016faaa0 */
    return (uint64_t)0;  /* 0x1016faaac */
}

uint64_t sub_1016faab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016faab0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016faad8:;
    L_1016faadc:;
        /* decoy store removed: slot never read */
        goto L_1016fab98;  /* 0x1016faae8 */
    }
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x1016faaf4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fab30: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fab34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f98e0(a0, ((uint64_t)ax_frame) + 0x8, a2, a3, a4, a5);  /* 0x1016fab68 */
    *(uint64_t *)(a0 + 0x48) = -1;  /* 0x1016fab7c */
    /* decoy store removed: slot never read */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x30, 0x8, a2);  /* 0x1016fab90 */
L_1016fab98:;
    return (uint64_t)*(uint64_t *)(a0 + 0x48);  /* 0x1016faba4 */
}

uint64_t sub_1016faba8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016faba8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad30;  /* 0x1016fabe4 */
L_1016fabe8:;
L_1016fabec:;
    /* decoy store removed: slot never read */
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
    t1 = (uint64_t)_strncmp(a3 + 0x8, 0x10191e6b1, 0x9);  /* 0x1016faca8 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad2c;  /* 0x1016facb4 */
L_1016facb8:;
L_1016facbc:;
    t2 = (uint64_t)_strncmp(a3 + 0x8, 0x10191e6bb, 0x5);  /* 0x1016facd0 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fad2c;  /* 0x1016facdc */
L_1016face0:;
L_1016face4:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fad08:;
    L_1016fad0c:;
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint64_t *)(a3 + 0x18);  /* 0x1016fad20 */
    }
L_1016fad2c:;
L_1016fad30:;
    return (uint64_t)t2;  /* 0x1016fad38 */
}

uint64_t sub_1016fad3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fad3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0;  /* 0x1016fad60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = 0;  /* 0x1016fad80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fadb4: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fadb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f98e0(a0, ((uint64_t)ax_frame) + 0x50, a2, a3, a4, a5);  /* 0x1016fadf0 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fae0c:;
    L_1016fae10:;
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fae24:;
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_1016fafdc;  /* 0x1016fae3c */
        }
    t2 = (uint64_t)_malloc(0);  /* 0x1016fae48 */
    /* decoy store removed: slot never read */
    t3 = sub_1016f91c0(a0, 0, 0, t2, a4, a5);  /* 0x1016fae6c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fafc0;  /* 0x1016fae78 */
L_1016fae7c:;
L_1016fae80:;
    /* decoy store removed: slot never read */
    t4 = sub_1016faab0(a0, 0, 0, t2, a4, a5);  /* 0x1016fae9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016faeb0:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016faecc:;
    L_1016faed0:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) == 0) goto L_1016fafbc;  /* 0x1016faeec */
L_1016faef0:;
L_1016faef4:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x27) = 0;  /* 0x1016faef4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x13) = 0x1;  /* 0x1016faf04 */
L_1016faf0c:;
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x12) = *(uint8_t *)(t2);  /* 0x1016faf1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ge */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016faf60:;
    L_1016faf64:;
        /* decoy store removed: slot never read */
        /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1016faf8c */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x13) = 0;  /* 0x1016faf90 */
    }
L_1016faf9c:;
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x13) >> 0) & 1) != 0) goto L_1016faf0c;  /* 0x1016fafa0 */
L_1016fafa4:;
L_1016fafa8:;
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x27) >> 0) & 1) == 0) {
    L_1016fafb0:;
    L_1016fafb4:;
        goto L_1016fafbc;  /* 0x1016fafb4 */
    }
    goto L_1016faeb0;  /* 0x1016fafb8 */
L_1016fafbc:;
L_1016fafc0:;
    _free(t2);  /* 0x1016fafc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fafdc:;
    /* decoy store removed: slot never read */
    t5 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x80, 0x8, ((uint64_t)ax_frame) + 0x27);  /* 0x1016fafe8 */
    t6 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xa0, 0x8, ((uint64_t)ax_frame) + 0x27);  /* 0x1016faff4 */
    return (uint64_t)0;  /* 0x1016fb008 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fb040:;
    L_1016fb044:;
        /* decoy store removed: slot never read */
        *(uint64_t *)(t2) = *(uint32_t *)(t2);  /* 0x1016fb05c */
        *(uint64_t *)(t2 + 0x4) = *(uint32_t *)(t2 + 0x4);  /* 0x1016fb06c */
        *(uint64_t *)(t2 + 0x8) = *(uint32_t *)(t2 + 0x8);  /* 0x1016fb07c */
        *(uint64_t *)(t2 + 0xc) = *(uint32_t *)(t2 + 0xc);  /* 0x1016fb08c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = *(uint32_t *)(t2 + 0x8);  /* 0x1016fb0a0 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8)) + 0x18) = *(uint32_t *)(t2 + 0xc);  /* 0x1016fb0b4 */
        *(uint8_t *)(a4) = 0x1;  /* 0x1016fb0c0 */
    }
    return (uint64_t)0;  /* 0x1016fb0cc */
}

uint64_t sub_1016fb0d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb0d0 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1016fb108 */
    __Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x1016fb120 */
    return (uint64_t)0;  /* 0x1016fb12c */
}

uint64_t sub_1016fb130(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb130 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1016fb158 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x1016fb168 */
    return (uint64_t)0;  /* 0x1016fb174 */
}

uint64_t sub_1016fb178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb178 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x1016fb19c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fb1d8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fb1dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f9b68(a0, ((uint64_t)ax_frame) + 0x10, a2, a3, a4, a5);  /* 0x1016fb220 */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, a2);  /* 0x1016fb238 */
    return (uint64_t)-1;  /* 0x1016fb248 */
}

uint64_t sub_1016fb24c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb24c */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb2f4;  /* 0x1016fb28c */
L_1016fb290:;
L_1016fb294:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb2f4;  /* 0x1016fb2b8 */
L_1016fb2bc:;
L_1016fb2c0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fb2cc */
    ___memcpy_chk(*(uint64_t *)(a0 + 0x30), a1, 0x48);  /* 0x1016fb2e0 */
    *(uint8_t *)(a2) = 0x1;  /* 0x1016fb2ec */
L_1016fb2f4:;
    return (uint64_t)0;  /* 0x1016fb2fc */
}

uint64_t sub_1016fb300(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb300 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x1016fb324 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fb360: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fb364 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f9c0c(a0, ((uint64_t)ax_frame) + 0x10, a2, a3, a4, a5);  /* 0x1016fb3a8 */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, a2);  /* 0x1016fb3c0 */
    return (uint64_t)-1;  /* 0x1016fb3d0 */
}

uint64_t sub_1016fb3d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb3d4 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb480;  /* 0x1016fb418 */
L_1016fb41c:;
L_1016fb420:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb480;  /* 0x1016fb444 */
L_1016fb448:;
L_1016fb44c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fb458 */
    ___memcpy_chk(*(uint64_t *)(a0 + 0x30), a1, 0x50);  /* 0x1016fb46c */
    *(uint8_t *)(a3) = 0x1;  /* 0x1016fb478 */
L_1016fb480:;
    return (uint64_t)0;  /* 0x1016fb488 */
}

uint64_t sub_1016fb48c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb48c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* 0x1016fb4bc: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016f98e0(a0, sp, a2, a3, a4, a5);  /* 0x1016fb4f8 */
    return (uint64_t)t1;  /* 0x1016fb504 */
}

uint64_t sub_1016fb508(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fb508 */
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
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8) >> 0) & 1) == 0) goto L_1016fb8c8;  /* 0x1016fb558 */
L_1016fb55c:;
L_1016fb560:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb8c8;  /* 0x1016fb56c */
L_1016fb570:;
L_1016fb574:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) + 0x1;  /* 0x1016fb584 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fb59c:;
    L_1016fb5a0:;
        t1 = (uint64_t)_malloc((*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3);  /* 0x1016fb5b0 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t1;  /* 0x1016fb5bc */
        goto L_1016fb5f0;  /* 0x1016fb5c0 */
    }
    t2 = (uint64_t)_realloc(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3, a2);  /* 0x1016fb5dc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t2;  /* 0x1016fb5e8 */
L_1016fb5f0:;
    /* decoy store removed: slot never read */
    _memcpy(((uint64_t)ax_frame) + 0x160, a3, 0x38);  /* 0x1016fb600 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = *(uint32_t *)(((uint64_t)ax_frame) + 0x160);  /* 0x1016fb60c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x164) = *(uint32_t *)(((uint64_t)ax_frame) + 0x164);  /* 0x1016fb614 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1016fb61c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x184) = *(uint32_t *)(((uint64_t)ax_frame) + 0x184);  /* 0x1016fb624 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x178) = *(uint32_t *)(((uint64_t)ax_frame) + 0x178);  /* 0x1016fb62c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x17c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x17c);  /* 0x1016fb634 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x1016fb63c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x18c);  /* 0x1016fb644 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x188) = *(uint32_t *)(((uint64_t)ax_frame) + 0x188);  /* 0x1016fb64c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(((uint64_t)ax_frame) + 0x190);  /* 0x1016fb654 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_malloc(((*(uint32_t *)(((uint64_t)ax_frame) + 0x190)) * 0x50) + 0x48);  /* 0x1016fb68c */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) = t3;  /* 0x1016fb698 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = *(uint32_t *)(((uint64_t)ax_frame) + 0x160);  /* 0x1016fb6ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _memcpy(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0)), ((uint64_t)ax_frame) + 0x118, 0x48);  /* 0x1016fb700 */
    ___memcpy_chk((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x8, (uint64_t)(((uint64_t)ax_frame) + 0x160) + 0x8, 0x10);  /* 0x1016fb720 */
    /* decoy store removed: slot never read */
L_1016fb72c:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fb8c4;  /* 0x1016fb758 */
L_1016fb75c:;
L_1016fb760:;
    /* decoy store removed: slot never read */
    _memcpy(((uint64_t)ax_frame) + 0xd4, (a3 + 0x38) + 0x0, 0x44);  /* 0x1016fb780 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf4) = *(uint32_t *)(((uint64_t)ax_frame) + 0xf4);  /* 0x1016fb788 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = *(uint32_t *)(((uint64_t)ax_frame) + 0x100);  /* 0x1016fb790 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10c);  /* 0x1016fb798 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = *(uint32_t *)(((uint64_t)ax_frame) + 0x108);  /* 0x1016fb7a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xfc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xfc);  /* 0x1016fb7a8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = *(uint32_t *)(((uint64_t)ax_frame) + 0x110);  /* 0x1016fb7b0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x114) = *(uint32_t *)(((uint64_t)ax_frame) + 0x114);  /* 0x1016fb7b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xf8);  /* 0x1016fb7c0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = 0;  /* 0x1016fb7e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _memcpy(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0, ((uint64_t)ax_frame) + 0x80, 0x50);  /* 0x1016fb844 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ___memcpy_chk(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0, ((uint64_t)ax_frame) + 0xd4, 0x10);  /* 0x1016fb878 */
    ___memcpy_chk((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x10, (uint64_t)(((uint64_t)ax_frame) + 0xd4) + 0x10, 0x10);  /* 0x1016fb8ac */
L_1016fb8b4:;
    /* decoy store removed: slot never read */
    goto L_1016fb72c;  /* 0x1016fb8c0 */
L_1016fb8c4:;
    goto L_1016fbf70;  /* 0x1016fb8c4 */
L_1016fb8c8:;
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8) >> 0) & 1) != 0) goto L_1016fbf6c;  /* 0x1016fb8d4 */
L_1016fb8d8:;
L_1016fb8dc:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fbf6c;  /* 0x1016fb8e8 */
L_1016fb8ec:;
L_1016fb8f0:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) + 0x1;  /* 0x1016fb900 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fb918:;
    L_1016fb91c:;
        t4 = (uint64_t)_malloc((*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3);  /* 0x1016fb92c */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t4;  /* 0x1016fb938 */
        goto L_1016fb96c;  /* 0x1016fb93c */
    }
    t5 = (uint64_t)_realloc(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x60)) << 0x3, 0x10);  /* 0x1016fb958 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68) = t5;  /* 0x1016fb964 */
L_1016fb96c:;
    _malloc(*(uint32_t *)(((uint64_t)ax_frame) + 0x7c));  /* 0x1016fb974 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) = 0;  /* 0x1016fb990 */
    ___memcpy_chk(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0)), a3, *(uint32_t *)(((uint64_t)ax_frame) + 0x7c));  /* 0x1016fb9bc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0)))) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0)));  /* 0x1016fb9f8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x4)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x4);  /* 0x1016fba30 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x28)) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x28);  /* 0x1016fba68 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x30)) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x30);  /* 0x1016fbaa0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x18)) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x18);  /* 0x1016fbad8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x20)) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x20);  /* 0x1016fbb10 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x44)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x44);  /* 0x1016fbb48 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x3c)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x3c);  /* 0x1016fbb80 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x38)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x38);  /* 0x1016fbbb8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x40)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x40);  /* 0x1016fbbf0 */
    /* decoy store removed: slot never read */
L_1016fbbfc:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fbf68;  /* 0x1016fbc28 */
L_1016fbc2c:;
L_1016fbc30:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x20);  /* 0x1016fbc64 */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x20)) = t6;  /* 0x1016fbc90 */
    t7 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x34);  /* 0x1016fbcbc */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x34)) = t7;  /* 0x1016fbce8 */
    t8 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x40);  /* 0x1016fbd14 */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x40)) = t8;  /* 0x1016fbd40 */
    t9 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x3c);  /* 0x1016fbd6c */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x3c)) = t9;  /* 0x1016fbd98 */
    t10 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x30);  /* 0x1016fbdc4 */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x30)) = t10;  /* 0x1016fbdf0 */
    t11 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x44);  /* 0x1016fbe1c */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x44)) = t11;  /* 0x1016fbe48 */
    t12 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x48);  /* 0x1016fbe74 */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x48)) = t12;  /* 0x1016fbea0 */
    t13 = *(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x4c);  /* 0x1016fbecc */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x4c)) = t13;  /* 0x1016fbef8 */
    t14 = *(uint64_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x28);  /* 0x1016fbf24 */
    *(uint64_t *)(((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x68)) + (/* subs */ 0))) + 0x48) + 0x0) + 0x28)) = t14;  /* 0x1016fbf50 */
L_1016fbf58:;
    /* decoy store removed: slot never read */
    goto L_1016fbbfc;  /* 0x1016fbf64 */
L_1016fbf68:;
L_1016fbf6c:;
L_1016fbf70:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fbf8c:;
    L_1016fbf90:;
        ___stack_chk_fail(0, a3, *(uint32_t *)(((uint64_t)ax_frame) + 0x7c));  /* 0x1016fbf90 */
    }
    return (uint64_t)0;  /* 0x1016fbfa0 */
}

uint64_t sub_1016fbfa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fbfa4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_1016f977c(a0, a1, a2, a3, a4, a5);  /* 0x1016fbfbc */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fbfcc:;
    L_1016fbfd0:;
        /* decoy store removed: slot never read */
        goto L_1016fc040;  /* 0x1016fbfd8 */
    }
    /* 0x1016fbff8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fbffc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016f98e0(a0, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x1016fc034 */
    /* decoy store removed: slot never read */
L_1016fc040:;
    return (uint64_t)t2;  /* 0x1016fc04c */
}

uint64_t sub_1016fc050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fc050 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc21c;  /* 0x1016fc094 */
L_1016fc098:;
L_1016fc09c:;
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x1;  /* 0x1016fc0b8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x1016fc0d0 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)(a3 + 0x4);  /* 0x1016fc0e0 */
    *(uint64_t *)(a3 + 0x8) = *(uint64_t *)(a3 + 0x8);  /* 0x1016fc0f0 */
    *(uint64_t *)(a3 + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x1016fc100 */
    *(uint64_t *)(a3 + 0x18) = *(uint32_t *)(a3 + 0x18);  /* 0x1016fc110 */
    *(uint64_t *)(a3 + 0x1c) = *(uint32_t *)(a3 + 0x1c);  /* 0x1016fc120 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc138:;
    L_1016fc13c:;
        t1 = (uint64_t)_malloc((*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5);  /* 0x1016fc14c */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58) = t1;  /* 0x1016fc158 */
        goto L_1016fc18c;  /* 0x1016fc15c */
    }
    t2 = (uint64_t)_realloc(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5, a2);  /* 0x1016fc178 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58) = t2;  /* 0x1016fc184 */
L_1016fc18c:;
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_strdup(a3 + (*(uint32_t *)(a3 + 0x18)), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5, a2);  /* 0x1016fc1b4 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)))) = t3;  /* 0x1016fc1c0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x8)) = *(uint64_t *)(a3 + 0x8);  /* 0x1016fc1d0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x10)) = *(uint64_t *)(a3 + 0x10);  /* 0x1016fc1e0 */
    t4 = sub_1016fd1dc(*(uint64_t *)(*(uint64_t *)(a0 + 0x20)), (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) << 0x5, a2, a3, a4, a5);  /* 0x1016fc1ec */
    /* decoy store removed: slot never read */
    t5 = sub_1016fcf94(t4, *(uint64_t *)(a3 + 0x10), 0x0, a3, a4, a5);  /* 0x1016fc204 */
    t6 = sub_1016f9114(t4, *(uint64_t *)(a3 + 0x10), 0x0, a3, a4, a5);  /* 0x1016fc20c */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x58)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x20)) + 0x50)) + 0x18)) = t6;  /* 0x1016fc214 */
L_1016fc21c:;
    return (uint64_t)t6;  /* 0x1016fc224 */
}

uint64_t sub_1016fc228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fc228 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc294;  /* 0x1016fc254 */
L_1016fc258:;
L_1016fc25c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc294;  /* 0x1016fc274 */
L_1016fc278:;
L_1016fc27c:;
    /* decoy store removed: slot never read */
L_1016fc294:;
    *(uint8_t *)(a0 + 0x8) = (/* flags not traced: eq */ 0 ? 1 : 0) & 0x1;  /* 0x1016fc2a4 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc2e4:;
    L_1016fc2e8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        _printf(0x10191e6c1, a1, a2);  /* 0x1016fc324 */
        /* decoy store removed: slot never read */
        goto L_1016fc34c;  /* 0x1016fc330 */
    }
    t1 = sub_1016fb48c(a0, a1, a2, a3, a4, a5);  /* 0x1016fc338 */
    t2 = sub_1016fbfa4(a0, a1, a2, a3, a4, a5);  /* 0x1016fc340 */
    /* decoy store removed: slot never read */
L_1016fc34c:;
    return (uint64_t)0;  /* 0x1016fc358 */
}

uint64_t sub_1016fc35c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fc35c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(0x80);  /* 0x1016fc37c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc394:;
    L_1016fc398:;
        /* decoy store removed: slot never read */
        goto L_1016fc4e0;  /* 0x1016fc39c */
    }
    ___memset_chk(t1, 0x0, 0x80);  /* 0x1016fc3b0 */
    *(uint64_t *)(t1) = a0;  /* 0x1016fc3c0 */
    *(uint64_t *)(t1 + 0x28) = *(uint32_t *)(a1);  /* 0x1016fc3cc */
    *(uint64_t *)(t1 + 0x38) = *(uint32_t *)(a1 + 0x10);  /* 0x1016fc3d4 */
    t2 = sub_1016f91c0(t1, *(uint32_t *)(a1 + 0x10), *(uint32_t *)(a1 + 0x10), t1 + (*(uint32_t *)(a1 + 0x10)), a4, a5);  /* 0x1016fc3ec */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc3fc:;
    L_1016fc400:;
        goto L_1016fc4d0;  /* 0x1016fc400 */
    }
    *(uint64_t *)(t1 + 0xc) = *(uint32_t *)(t1 + 0xc);  /* 0x1016fc410 */
    *(uint64_t *)(t1 + 0x10) = *(uint32_t *)(t1 + 0x10);  /* 0x1016fc420 */
    *(uint64_t *)(t1 + 0x14) = *(uint32_t *)(t1 + 0x14);  /* 0x1016fc430 */
    *(uint64_t *)(t1 + 0x18) = *(uint32_t *)(t1 + 0x18);  /* 0x1016fc440 */
    *(uint64_t *)(t1 + 0x1c) = *(uint32_t *)(t1 + 0x1c);  /* 0x1016fc450 */
    *(uint64_t *)(t1 + 0x20) = *(uint32_t *)(t1 + 0x20);  /* 0x1016fc460 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc4a8;  /* 0x1016fc47c */
L_1016fc480:;
L_1016fc484:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc4a8;  /* 0x1016fc49c */
L_1016fc4a0:;
L_1016fc4a4:;
    goto L_1016fc4d0;  /* 0x1016fc4a4 */
L_1016fc4a8:;
    t3 = sub_1016fc228(t1, *(uint32_t *)(a1 + 0x10), *(uint32_t *)(a1 + 0x10), t1 + (*(uint32_t *)(a1 + 0x10)), a4, a5);  /* 0x1016fc4ac */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc4bc:;
    L_1016fc4c0:;
        goto L_1016fc4d0;  /* 0x1016fc4c0 */
    }
    /* decoy store removed: slot never read */
    goto L_1016fc4e0;  /* 0x1016fc4cc */
L_1016fc4d0:;
    t4 = sub_1016fc4f0(t1, *(uint32_t *)(a1 + 0x10), *(uint32_t *)(a1 + 0x10), t1 + (*(uint32_t *)(a1 + 0x10)), a4, a5);  /* 0x1016fc4d4 */
    /* decoy store removed: slot never read */
L_1016fc4e0:;
    return (uint64_t)0;  /* 0x1016fc4ec */
}

uint64_t sub_1016fc4f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fc4f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc5ac;  /* 0x1016fc514 */
L_1016fc518:;
L_1016fc51c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc5ac;  /* 0x1016fc52c */
L_1016fc530:;
L_1016fc534:;
    /* decoy store removed: slot never read */
L_1016fc53c:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc59c;  /* 0x1016fc550 */
L_1016fc554:;
L_1016fc558:;
    t1 = sub_1016f902c(*(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + 0) + 0x18), a1, a2, a3, a4, a5);  /* 0x1016fc56c */
    _free(*(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (0x0)));  /* 0x1016fc584 */
L_1016fc58c:;
    /* decoy store removed: slot never read */
    goto L_1016fc53c;  /* 0x1016fc598 */
L_1016fc59c:;
    _free(*(uint64_t *)(a0 + 0x58));  /* 0x1016fc5a4 */
L_1016fc5ac:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc638;  /* 0x1016fc5bc */
L_1016fc5c0:;
L_1016fc5c4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc638;  /* 0x1016fc5d4 */
L_1016fc5d8:;
L_1016fc5dc:;
    /* decoy store removed: slot never read */
L_1016fc5e4:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fc628;  /* 0x1016fc5f8 */
L_1016fc5fc:;
L_1016fc600:;
    _free(*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0)));  /* 0x1016fc610 */
L_1016fc618:;
    /* decoy store removed: slot never read */
    goto L_1016fc5e4;  /* 0x1016fc624 */
L_1016fc628:;
    _free(*(uint64_t *)(a0 + 0x68));  /* 0x1016fc630 */
L_1016fc638:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc64c:;
    L_1016fc650:;
        t2 = sub_1016fd264(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fc658 */
    }
    _free(a0);  /* 0x1016fc664 */
    return (uint64_t)0;  /* 0x1016fc670 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc6c;  /* 0x1016fc694 */
L_1016fc698:;
L_1016fc69c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccac;  /* 0x1016fc6b0 */
L_1016fc6b4:;
L_1016fc6b8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccdc;  /* 0x1016fc6c8 */
L_1016fc6cc:;
L_1016fc6d0:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd1c;  /* 0x1016fc6e4 */
L_1016fc6e8:;
L_1016fc6ec:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd2c;  /* 0x1016fc700 */
L_1016fc704:;
L_1016fc708:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd7c;  /* 0x1016fc71c */
L_1016fc720:;
L_1016fc724:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce2c;  /* 0x1016fc738 */
L_1016fc73c:;
L_1016fc740:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce3c;  /* 0x1016fc754 */
L_1016fc758:;
L_1016fc75c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce4c;  /* 0x1016fc770 */
L_1016fc774:;
L_1016fc778:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fc788:;
    L_1016fc78c:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fc79c:;
        L_1016fc7a0:;
            if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
            L_1016fc7b0:;
            L_1016fc7b4:;
                if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
                L_1016fc7c4:;
                L_1016fc7c8:;
                    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
                    L_1016fc7d8:;
                    L_1016fc7dc:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb4c;  /* 0x1016fc7e8 */
                    L_1016fc7ec:;
                    L_1016fc7f0:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb5c;  /* 0x1016fc7fc */
                    L_1016fc800:;
                    L_1016fc804:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb6c;  /* 0x1016fc810 */
                    L_1016fc814:;
                    L_1016fc818:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb7c;  /* 0x1016fc824 */
                    L_1016fc828:;
                    L_1016fc82c:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb8c;  /* 0x1016fc838 */
                    L_1016fc83c:;
                    L_1016fc840:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcb9c;  /* 0x1016fc84c */
                    L_1016fc850:;
                    L_1016fc854:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbac;  /* 0x1016fc860 */
                    L_1016fc864:;
                    L_1016fc868:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbbc;  /* 0x1016fc874 */
                    L_1016fc878:;
                    L_1016fc87c:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbcc;  /* 0x1016fc888 */
                    L_1016fc88c:;
                    L_1016fc890:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbdc;  /* 0x1016fc89c */
                    L_1016fc8a0:;
                    L_1016fc8a4:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbec;  /* 0x1016fc8b0 */
                    L_1016fc8b4:;
                    L_1016fc8b8:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcbfc;  /* 0x1016fc8c4 */
                    L_1016fc8c8:;
                    L_1016fc8cc:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc0c;  /* 0x1016fc8d8 */
                    L_1016fc8dc:;
                    L_1016fc8e0:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc1c;  /* 0x1016fc8ec */
                    L_1016fc8f0:;
                    L_1016fc8f4:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc2c;  /* 0x1016fc900 */
                    L_1016fc904:;
                    L_1016fc908:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc3c;  /* 0x1016fc914 */
                    L_1016fc918:;
                    L_1016fc91c:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc4c;  /* 0x1016fc928 */
                    L_1016fc92c:;
                    L_1016fc930:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc5c;  /* 0x1016fc93c */
                    L_1016fc940:;
                    L_1016fc944:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc7c;  /* 0x1016fc950 */
                    L_1016fc954:;
                    L_1016fc958:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc8c;  /* 0x1016fc964 */
                    L_1016fc968:;
                    L_1016fc96c:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcc9c;  /* 0x1016fc978 */
                    L_1016fc97c:;
                    L_1016fc980:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccbc;  /* 0x1016fc98c */
                    L_1016fc990:;
                    L_1016fc994:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcccc;  /* 0x1016fc9a0 */
                    L_1016fc9a4:;
                    L_1016fc9a8:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccec;  /* 0x1016fc9b4 */
                    L_1016fc9b8:;
                    L_1016fc9bc:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fccfc;  /* 0x1016fc9c8 */
                    L_1016fc9cc:;
                    L_1016fc9d0:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd0c;  /* 0x1016fc9dc */
                    L_1016fc9e0:;
                    L_1016fc9e4:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd3c;  /* 0x1016fc9f0 */
                    L_1016fc9f4:;
                    L_1016fc9f8:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd4c;  /* 0x1016fca04 */
                    L_1016fca08:;
                    L_1016fca0c:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd5c;  /* 0x1016fca18 */
                    L_1016fca1c:;
                    L_1016fca20:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd6c;  /* 0x1016fca2c */
                    L_1016fca30:;
                    L_1016fca34:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd8c;  /* 0x1016fca40 */
                    L_1016fca44:;
                    L_1016fca48:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcd9c;  /* 0x1016fca54 */
                    L_1016fca58:;
                    L_1016fca5c:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdac;  /* 0x1016fca68 */
                    L_1016fca6c:;
                    L_1016fca70:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdbc;  /* 0x1016fca7c */
                    L_1016fca80:;
                    L_1016fca84:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdcc;  /* 0x1016fca90 */
                    L_1016fca94:;
                    L_1016fca98:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcddc;  /* 0x1016fcaa4 */
                    L_1016fcaa8:;
                    L_1016fcaac:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdec;  /* 0x1016fcab8 */
                    L_1016fcabc:;
                    L_1016fcac0:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fcdfc;  /* 0x1016fcacc */
                    L_1016fcad0:;
                    L_1016fcad4:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce0c;  /* 0x1016fcae0 */
                    L_1016fcae4:;
                    L_1016fcae8:;
                        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fce1c;  /* 0x1016fcaf4 */
                    L_1016fcaf8:;
                        goto L_1016fce5c;  /* 0x1016fcaf8 */
                    }
                    /* decoy store removed: slot never read */
                    goto L_1016fce6c;  /* 0x1016fcb08 */
                    }
                /* decoy store removed: slot never read */
                goto L_1016fce6c;  /* 0x1016fcb18 */
                    }
            /* decoy store removed: slot never read */
            goto L_1016fce6c;  /* 0x1016fcb28 */
                    }
        /* decoy store removed: slot never read */
        goto L_1016fce6c;  /* 0x1016fcb38 */
                    }
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcb48 */
L_1016fcb4c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcb58 */
L_1016fcb5c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcb68 */
L_1016fcb6c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcb78 */
L_1016fcb7c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcb88 */
L_1016fcb8c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcb98 */
L_1016fcb9c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcba8 */
L_1016fcbac:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcbb8 */
L_1016fcbbc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcbc8 */
L_1016fcbcc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcbd8 */
L_1016fcbdc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcbe8 */
L_1016fcbec:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcbf8 */
L_1016fcbfc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc08 */
L_1016fcc0c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc18 */
L_1016fcc1c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc28 */
L_1016fcc2c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc38 */
L_1016fcc3c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc48 */
L_1016fcc4c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc58 */
L_1016fcc5c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc68 */
L_1016fcc6c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc78 */
L_1016fcc7c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc88 */
L_1016fcc8c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcc98 */
L_1016fcc9c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcca8 */
L_1016fccac:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fccb8 */
L_1016fccbc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fccc8 */
L_1016fcccc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fccd8 */
L_1016fccdc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcce8 */
L_1016fccec:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fccf8 */
L_1016fccfc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd08 */
L_1016fcd0c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd18 */
L_1016fcd1c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd28 */
L_1016fcd2c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd38 */
L_1016fcd3c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd48 */
L_1016fcd4c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd58 */
L_1016fcd5c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd68 */
L_1016fcd6c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd78 */
L_1016fcd7c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd88 */
L_1016fcd8c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcd98 */
L_1016fcd9c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcda8 */
L_1016fcdac:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcdb8 */
L_1016fcdbc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcdc8 */
L_1016fcdcc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcdd8 */
L_1016fcddc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcde8 */
L_1016fcdec:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fcdf8 */
L_1016fcdfc:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fce08 */
L_1016fce0c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fce18 */
L_1016fce1c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fce28 */
L_1016fce2c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fce38 */
L_1016fce3c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fce48 */
L_1016fce4c:;
    /* decoy store removed: slot never read */
    goto L_1016fce6c;  /* 0x1016fce58 */
L_1016fce5c:;
    /* decoy store removed: slot never read */
L_1016fce6c:;
    return (uint64_t)0x10191e67a;  /* 0x1016fce74 */
}

uint64_t sub_1016fce78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fce78 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fceac:;
    L_1016fceb0:;
        /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x1016fcec8 */
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fcee4:;
        L_1016fcee8:;
            /* decoy store removed: slot never read */
            goto L_1016fcf08;  /* 0x1016fcef0 */
        }
        /* decoy store removed: slot never read */
        goto L_1016fcf08;  /* 0x1016fcef8 */
    }
    /* decoy store removed: slot never read */
L_1016fcf08:;
    return (uint64_t)-1;  /* 0x1016fcf14 */
}

uint64_t sub_1016fcf18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fcf18 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fcf40:;
    L_1016fcf44:;
        /* indirect call through *(uint64_t *)(a0 + 0x20) */  /* 0x1016fcf54 */
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fcf64:;
        L_1016fcf68:;
            /* decoy store removed: slot never read */
            goto L_1016fcf84;  /* 0x1016fcf70 */
        }
    }
    /* decoy store removed: slot never read */
L_1016fcf84:;
    return (uint64_t)-1;  /* 0x1016fcf90 */
}

uint64_t sub_1016fcf94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fcf94 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fcfc4:;
    L_1016fcfc8:;
        /* indirect call through *(uint64_t *)(a0 + 0x30) */  /* 0x1016fcfdc */
        /* decoy store removed: slot never read */
        goto L_1016fcff4;  /* 0x1016fcfe4 */
    }
    /* decoy store removed: slot never read */
L_1016fcff4:;
    return (uint64_t)-1;  /* 0x1016fd000 */
}

uint64_t sub_1016fd004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd004 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x7) = 0x1;  /* 0x1016fd028 */
L_1016fd030:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd094;  /* 0x1016fd03c */
L_1016fd040:;
L_1016fd044:;
    t1 = sub_1016fce78(a0, a1 + 0, 0x1, ((uint64_t)ax_frame) + 0x7, a4, a5);  /* 0x1016fd05c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd074:;
    L_1016fd078:;
        /* decoy store removed: slot never read */
        goto L_1016fd0cc;  /* 0x1016fd080 */
    }
    /* decoy store removed: slot never read */
    goto L_1016fd030;  /* 0x1016fd090 */
L_1016fd094:;
    t2 = (uint64_t)_malloc(0x2);  /* 0x1016fd09c */
    *(uint64_t *)(a2) = t2;  /* 0x1016fd0a4 */
    t3 = sub_1016fce78(a0, a1, 0x2, *(uint64_t *)(a2), a4, a5);  /* 0x1016fd0c0 */
    /* decoy store removed: slot never read */
L_1016fd0cc:;
    return (uint64_t)t3;  /* 0x1016fd0d8 */
}

uint64_t sub_1016fd0dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd0dc */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd104:;
    L_1016fd108:;
        /* indirect call through *(uint64_t *)(a0 + 0x28) */  /* 0x1016fd114 */
        /* decoy store removed: slot never read */
        goto L_1016fd128;  /* 0x1016fd11c */
    }
    /* decoy store removed: slot never read */
L_1016fd128:;
    return (uint64_t)0;  /* 0x1016fd134 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x1016fd150 */
    *(uint64_t *)(0 + 0x18) = *(uint64_t *)(a1 + 0x18);  /* 0x1016fd160 */
    *(uint64_t *)(0 + 0x20) = *(uint64_t *)(a1 + 0x20);  /* 0x1016fd170 */
    *(uint64_t *)(0 + 0x28) = *(uint64_t *)(a1 + 0x28);  /* 0x1016fd180 */
    *(uint64_t *)(0 + 0x30) = *(uint64_t *)(a1 + 0x30);  /* 0x1016fd190 */
    *(uint64_t *)(0 + 0x38) = *(uint64_t *)(a1 + 0x38);  /* 0x1016fd1a0 */
    *(uint64_t *)(0 + 0x48) = *(uint64_t *)(a1 + 0x48);  /* 0x1016fd1b0 */
    *(uint64_t *)(0 + 0x40) = *(uint64_t *)(a1 + 0x40);  /* 0x1016fd1c0 */
    *(uint64_t *)(0 + 0x50) = *(uint64_t *)(a1 + 0x50);  /* 0x1016fd1d0 */
    return (uint64_t)0;  /* 0x1016fd1d8 */
}

uint64_t sub_1016fd1dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd1dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd204:;
    L_1016fd208:;
        /* indirect call through *(uint64_t *)(a0 + 0x48) */  /* 0x1016fd214 */
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fd22c:;
        L_1016fd230:;
            t1 = sub_1016fd138(a0, a0, a2, a3, a4, a5);  /* 0x1016fd238 */
            /* decoy store removed: slot never read */
            goto L_1016fd254;  /* 0x1016fd244 */
        }
    }
    /* decoy store removed: slot never read */
L_1016fd254:;
    return (uint64_t)0;  /* 0x1016fd260 */
}

uint64_t sub_1016fd264(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd264 */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd28c:;
    L_1016fd290:;
        /* indirect call through *(uint64_t *)(a0 + 0x50) */  /* 0x1016fd29c */
    }
    _free(a0);  /* 0x1016fd2a8 */
    return (uint64_t)0;  /* 0x1016fd2b4 */
}

uint64_t sub_1016fd2b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd2b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x1016fd2f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fd338: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fd33c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_101700b40(a1, a2, a6, a5, ((uint64_t)ax_frame) + 0x10, a5);  /* 0x1016fd398 */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x60, 0x8, a6);  /* 0x1016fd3b0 */
    return (uint64_t)-1;  /* 0x1016fd3c0 */
}

uint64_t sub_1016fd3c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd3c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fce78(*(uint64_t *)(a0 + 0x30), a1, *(uint64_t *)(a0 + 0x28), 0 /* unrenderable argument */, a4, a5);  /* 0x1016fd438 */
    t2 = sub_101700a3c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x38), *(uint64_t *)(a0 + 0x40), *(uint64_t *)(a0 + 0x28), a4, a5);  /* 0x1016fd450 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd460:;
    L_1016fd464:;
        *(uint64_t *)(*(uint64_t *)(a0 + 0x48)) = a1;  /* 0x1016fd470 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fd480 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_1016fd4b4;  /* 0x1016fd498 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fd4b4:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd4e0:;
    L_1016fd4e4:;
        ___stack_chk_fail(t2, *(uint64_t *)(a0 + 0x38), *(uint64_t *)(a0 + 0x40));  /* 0x1016fd4e4 */
    }
    return (uint64_t)0x1;  /* 0x1016fd4f8 */
}

uint64_t sub_1016fd4fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd4fc */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(a1 + 0x30);  /* 0x1016fd524 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a1 + 0x20);  /* 0x1016fd534 */
    *(uint64_t *)(a0 + 0x38) = *(uint64_t *)(a1 + 0x28);  /* 0x1016fd544 */
    *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a2 + 0x3c);  /* 0x1016fd554 */
    *(uint64_t *)(a0 + 0x44) = *(uint32_t *)(a2 + 0x38);  /* 0x1016fd564 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ___strncpy_chk(a0 + 0x11, a2 + 0x8, 0x10);  /* 0x1016fd588 */
    *(uint8_t *)(a0 + 0x21) = 0;  /* 0x1016fd598 */
    ___strncpy_chk(a0, a1, 0x10);  /* 0x1016fd5a4 */
    *(uint8_t *)(a0 + 0x10) = 0;  /* 0x1016fd5ac */
    return (uint64_t)0;  /* 0x1016fd5b8 */
}

uint64_t sub_1016fd5bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd5bc */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a1 + 0x28);  /* 0x1016fd5e0 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a1 + 0x18);  /* 0x1016fd5f0 */
    *(uint64_t *)(a0 + 0x38) = *(uint64_t *)(a1 + 0x20);  /* 0x1016fd600 */
    *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a1 + 0x3c);  /* 0x1016fd610 */
    *(uint64_t *)(a0 + 0x44) = *(uint32_t *)(a1 + 0x38);  /* 0x1016fd620 */
    ___strncpy_chk(a0 + 0x11, a1 + 0x8, 0x10);  /* 0x1016fd63c */
    *(uint8_t *)(a0 + 0x21) = 0;  /* 0x1016fd644 */
    *(uint8_t *)(a0) = 0;  /* 0x1016fd64c */
    return (uint64_t)0;  /* 0x1016fd658 */
}

uint64_t sub_1016fd65c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd65c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x1016fd694 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fd6dc: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fd6e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_101700b40(a1, a2, a6, a5, ((uint64_t)ax_frame) + 0x10, a5);  /* 0x1016fd73c */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x60, 0x8, a6);  /* 0x1016fd754 */
    return (uint64_t)-1;  /* 0x1016fd764 */
}

uint64_t sub_1016fd768(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd768 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_101700a3c((*(uint64_t *)(a0 + 0x28)) + a1, *(uint64_t *)(a0 + 0x30), *(uint64_t *)(a0 + 0x38), *(uint64_t *)(a0 + 0x40), a4, a5);  /* 0x1016fd7a8 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd7b8:;
    L_1016fd7bc:;
        *(uint64_t *)(*(uint64_t *)(a0 + 0x48)) = a1;  /* 0x1016fd7c8 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x1016fd7d8 */
        /* decoy store removed: slot never read */
        goto L_1016fd800;  /* 0x1016fd7e8 */
    }
    /* decoy store removed: slot never read */
L_1016fd800:;
    return (uint64_t)0x1;  /* 0x1016fd810 */
}

uint64_t sub_1016fd814(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fd814 */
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
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd8f8;  /* 0x1016fd848 */
L_1016fd84c:;
L_1016fd850:;
    /* decoy store removed: slot never read */
L_1016fd858:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd8f4;  /* 0x1016fd86c */
L_1016fd870:;
L_1016fd874:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd8a0:;
    L_1016fd8a4:;
        t1 = (uint64_t)_strcmp(*(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + 0), a1);  /* 0x1016fd8b0 */
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fd8c0:;
        L_1016fd8c4:;
            /* decoy store removed: slot never read */
            goto L_1016fd8f4;  /* 0x1016fd8d8 */
        }
    }
L_1016fd8e4:;
    /* decoy store removed: slot never read */
    goto L_1016fd858;  /* 0x1016fd8f0 */
L_1016fd8f4:;
    goto L_1016fd904;  /* 0x1016fd8f4 */
L_1016fd8f8:;
    /* decoy store removed: slot never read */
L_1016fd904:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdad8;  /* 0x1016fd910 */
L_1016fd914:;
L_1016fd918:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fd924:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fd998;  /* 0x1016fd938 */
L_1016fd93c:;
L_1016fd940:;
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_strncmp((*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0))) + 0x8, a2, 0x10);  /* 0x1016fd964 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fd974:;
    L_1016fd978:;
        /* decoy store removed: slot never read */
        goto L_1016fd998;  /* 0x1016fd980 */
    }
L_1016fd988:;
    /* decoy store removed: slot never read */
    goto L_1016fd924;  /* 0x1016fd994 */
L_1016fd998:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fdad4;  /* 0x1016fd9a4 */
L_1016fd9a8:;
L_1016fd9ac:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fda98;  /* 0x1016fd9b8 */
L_1016fd9bc:;
L_1016fd9c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016fd9cc:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fda44;  /* 0x1016fd9e0 */
L_1016fd9e4:;
L_1016fd9e8:;
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_strncmp(((*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0))) + 0x48) + 0x0, a3, 0x10);  /* 0x1016fda10 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fda20:;
    L_1016fda24:;
        /* decoy store removed: slot never read */
    }
L_1016fda34:;
    /* decoy store removed: slot never read */
    goto L_1016fd9cc;  /* 0x1016fda40 */
L_1016fda44:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fda54:;
    L_1016fda58:;
        /* decoy store removed: slot never read */
        t4 = (uint64_t)_malloc(0x70);  /* 0x1016fda60 */
        /* decoy store removed: slot never read */
        t5 = (uint64_t)___memset_chk(t4, 0x0, 0x70);  /* 0x1016fda78 */
        t6 = sub_1016fd4fc(t4 + 0x18, ((*(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0))) + 0x48) + 0x0, *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0)), -1, a4, a5);  /* 0x1016fda8c */
    }
    goto L_1016fdad0;  /* 0x1016fda94 */
L_1016fda98:;
    /* decoy store removed: slot never read */
    t7 = (uint64_t)_malloc(0x70);  /* 0x1016fdaa0 */
    /* decoy store removed: slot never read */
    t8 = (uint64_t)___memset_chk(t7, 0x0, 0x70);  /* 0x1016fdab8 */
    t9 = sub_1016fd5bc(t7 + 0x18, *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0)), 0x70, -1, a4, a5);  /* 0x1016fdac8 */
L_1016fdad0:;
L_1016fdad4:;
L_1016fdad8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdae8:;
    L_1016fdaec:;
        *(uint64_t *)(t7 + 0x60) = 0;  /* 0x1016fdaf0 */
        t10 = sub_1016fd1dc(*(uint64_t *)(a0), *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0)), 0x70, -1, a4, a5);  /* 0x1016fdafc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t11 = sub_1016fcf18(t10, *(uint64_t *)((*(uint64_t *)(a0 + 0x68)) + (0)), 0x70, -1, a4, a5);  /* 0x1016fdb1c */
        t12 = sub_1016fcf94(t10, *(uint64_t *)(t7 + 0x40), 0 /* unrenderable argument */, -1, a4, a5);  /* 0x1016fdb44 */
        *(uint64_t *)(t7) = t10;  /* 0x1016fdb50 */
        *(uint64_t *)(t7 + 0x8) = a0;  /* 0x1016fdb5c */
    }
    return (uint64_t)t7;  /* 0x1016fdb70 */
    /* decoy store removed: slot never read */
    return (uint64_t)*(uint64_t *)(t7 + 0x8);  /* 0x1016fdb88 */
L_1016fdb8c:;
    /* decoy store removed: slot never read */
    return (uint64_t)*(uint64_t *)((*(uint64_t *)(t7 + 0x8)) + 0x10);  /* 0x1016fdba0 */
L_1016fdba4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t7 + 0x8)) + 0x10)) + 0x68) = *(uint64_t *)(t7 + 0x40);  /* 0x1016fdbb8 */
    return (uint64_t)*(uint64_t *)((*(uint64_t *)(t7 + 0x8)) + 0x10);  /* 0x1016fdbc0 */
}

uint64_t sub_1016fdbc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fdbc4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdbfc:;
    L_1016fdc00:;
        /* decoy store removed: slot never read */
        goto L_1016fdc70;  /* 0x1016fdc08 */
    }
    t1 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fdc10 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdc28:;
    L_1016fdc2c:;
        ___memcpy_chk(a3, t1 + a1, a2);  /* 0x1016fdc44 */
        /* decoy store removed: slot never read */
        goto L_1016fdc70;  /* 0x1016fdc4c */
    }
    t2 = sub_1016fce78(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fdc64 */
    /* decoy store removed: slot never read */
L_1016fdc70:;
    return (uint64_t)t2;  /* 0x1016fdc7c */
}

uint64_t sub_1016fdc80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fdc80 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_1016fdb8c(a0, a1, a2, a3, a4, a5);  /* 0x1016fdc98 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdcb0:;
    L_1016fdcb4:;
        t2 = sub_1016fdb74(a0, a1, a2, a3, a4, a5);  /* 0x1016fdcb8 */
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fdcd0:;
        L_1016fdcd4:;
            /* decoy store removed: slot never read */
        }
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdcf8:;
    L_1016fdcfc:;
        t3 = sub_1016f7e54(*(uint64_t *)(t2 + 0x70), *(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x50), a3, a4, a5);  /* 0x1016fdd10 */
        /* decoy store removed: slot never read */
        goto L_1016fdda0;  /* 0x1016fdd18 */
    }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdd34:;
    L_1016fdd38:;
        t4 = sub_1016fd0dc(*(uint64_t *)(a0), *(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x50), a3, a4, a5);  /* 0x1016fdd40 */
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdd5c:;
    L_1016fdd60:;
        /* decoy store removed: slot never read */
        goto L_1016fdda0;  /* 0x1016fdd68 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdd80:;
    L_1016fdd84:;
        /* decoy store removed: slot never read */
        goto L_1016fdda0;  /* 0x1016fdd90 */
    }
L_1016fdd98:;
    /* decoy store removed: slot never read */
L_1016fdda0:;
    return (uint64_t)0;  /* 0x1016fddac */
}

uint64_t sub_1016fddb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fddb0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdde4:;
    L_1016fdde8:;
        /* decoy store removed: slot never read */
        goto L_1016fded4;  /* 0x1016fddf0 */
    }
    t1 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fddf8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fde10:;
    L_1016fde14:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = (uint64_t)_strnlen(t1 + a1, 0 /* unrenderable argument */, a2);  /* 0x1016fde40 */
        if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fde68:;
        L_1016fde6c:;
            /* decoy store removed: slot never read */
            goto L_1016fded4;  /* 0x1016fde74 */
        }
        t3 = (uint64_t)_strdup(t1 + a1, 0 /* unrenderable argument */, a2);  /* 0x1016fde7c */
        *(uint64_t *)(a2) = t3;  /* 0x1016fde84 */
        /* decoy store removed: slot never read */
        goto L_1016fded4;  /* 0x1016fde8c */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdea4:;
    L_1016fdea8:;
        t4 = sub_1016fd004(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fdeb8 */
        /* decoy store removed: slot never read */
        goto L_1016fded4;  /* 0x1016fdec0 */
    }
L_1016fdec8:;
    /* decoy store removed: slot never read */
L_1016fded4:;
    return (uint64_t)-1;  /* 0x1016fdee0 */
}

uint64_t sub_1016fdee4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fdee4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdf18:;
    L_1016fdf1c:;
        /* decoy store removed: slot never read */
        goto L_1016fdf4c;  /* 0x1016fdf24 */
    }
    t1 = sub_1016fddb0(a0, 0 /* unrenderable argument */, a2, a3, a4, a5);  /* 0x1016fdf40 */
    /* decoy store removed: slot never read */
L_1016fdf4c:;
    return (uint64_t)t1;  /* 0x1016fdf58 */
}

uint64_t sub_1016fdf5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fdf5c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdf94:;
    L_1016fdf98:;
        /* decoy store removed: slot never read */
        goto L_1016fe010;  /* 0x1016fdfa0 */
    }
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fdfd0:;
    L_1016fdfd4:;
        /* decoy store removed: slot never read */
        goto L_1016fe010;  /* 0x1016fdfdc */
    }
    /* decoy store removed: slot never read */
    t1 = sub_1016fdbc4(a0, 0 /* unrenderable argument */, a3, a2, a4, a5);  /* 0x1016fe004 */
    /* decoy store removed: slot never read */
L_1016fe010:;
    return (uint64_t)t1;  /* 0x1016fe01c */
}

uint64_t sub_1016fe020(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe020 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016fe03c */
    t1 = sub_1016fdf5c(a0, a1, ((uint64_t)ax_frame) + 0x0, 0x4, a4, a5);  /* 0x1016fe04c */
    return (uint64_t)0;  /* 0x1016fe05c */
}

uint64_t sub_1016fe060(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe060 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016fe07c */
    t1 = sub_1016fdf5c(a0, a1, ((uint64_t)ax_frame) + 0x0, 0x8, a4, a5);  /* 0x1016fe08c */
    return (uint64_t)0;  /* 0x1016fe09c */
}

uint64_t sub_1016fe0a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe0a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fe060(a0, a1, a2, a3, a4, a5);  /* 0x1016fe0c0 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe0dc:;
    L_1016fe0e0:;
        /* indirect call through *(uint64_t *)(a0 + 0x68) */  /* 0x1016fe0f4 */
        /* decoy store removed: slot never read */
        goto L_1016fe10c;  /* 0x1016fe0fc */
    }
    /* decoy store removed: slot never read */
L_1016fe10c:;
    return (uint64_t)t1;  /* 0x1016fe118 */
}

uint64_t sub_1016fe11c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe11c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe238;  /* 0x1016fe16c */
L_1016fe170:;
L_1016fe174:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe238;  /* 0x1016fe184 */
L_1016fe188:;
L_1016fe18c:;
    if (((a1 & 0x1 >> 0) & 1) == 0) {
    L_1016fe194:;
    L_1016fe198:;
        t1 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fe19c */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fe1ac:;
        L_1016fe1b0:;
            /* decoy store removed: slot never read */
            goto L_1016fe240;  /* 0x1016fe1b4 */
        }
        t2 = (uint64_t)_malloc(*(uint64_t *)(a0 + 0x50));  /* 0x1016fe1c0 */
        /* decoy store removed: slot never read */
        t3 = sub_1016fdbc4(a0, 0x0, *(uint64_t *)(a0 + 0x50), t2, a4, a5);  /* 0x1016fe1dc */
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fe1f4:;
        L_1016fe1f8:;
            _free(t2);  /* 0x1016fe1fc */
            /* decoy store removed: slot never read */
            goto L_1016fe240;  /* 0x1016fe208 */
        }
        *(uint64_t *)(a0 + 0x60) = t2;  /* 0x1016fe214 */
        goto L_1016fe234;  /* 0x1016fe218 */
    }
    _free(*(uint64_t *)(a0 + 0x60));  /* 0x1016fe224 */
    *(uint64_t *)(a0 + 0x60) = 0;  /* 0x1016fe22c */
L_1016fe234:;
L_1016fe238:;
    /* decoy store removed: slot never read */
L_1016fe240:;
    return (uint64_t)0;  /* 0x1016fe24c */
}

uint64_t sub_1016fe250(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe250 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fdc80(a0, a1, a2, a3, a4, a5);  /* 0x1016fe284 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe29c:;
    L_1016fe2a0:;
        t2 = sub_1016fd65c(t1, a1, a2, a3, a4, a5);  /* 0x1016fe2c0 */
        /* decoy store removed: slot never read */
        goto L_1016fe324;  /* 0x1016fe2c8 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe2e0:;
    L_1016fe2e4:;
        t3 = sub_1016fd2b8(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016fe308 */
        /* decoy store removed: slot never read */
        goto L_1016fe324;  /* 0x1016fe310 */
    }
L_1016fe318:;
    /* decoy store removed: slot never read */
L_1016fe324:;
    return (uint64_t)-1;  /* 0x1016fe330 */
}

uint64_t sub_1016fe334(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe334 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe37c:;
    L_1016fe380:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe3a8:;
    L_1016fe3ac:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe3e0:;
    L_1016fe3e4:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe424:;
    L_1016fe428:;
        /* decoy store removed: slot never read */
    }
    /* decoy store removed: slot never read */
    t1 = sub_1016fe250(a0, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x1016fe480 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe498:;
    L_1016fe49c:;
        *(uint64_t *)(a7) = (*(uint64_t *)(a0 + 0x48)) + 0;  /* 0x1016fe4b0 */
    }
    return (uint64_t)t1;  /* 0x1016fe4c4 */
}

uint64_t sub_1016fe4c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe4c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = a3;  /* 0x1016fe4e4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = a4;  /* 0x1016fe4e8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe500:;
    L_1016fe504:;
        /* decoy store removed: slot never read */
        goto L_1016fe534;  /* 0x1016fe520 */
    }
    /* decoy store removed: slot never read */
L_1016fe534:;
    /* decoy store removed: slot never read */
    t1 = sub_1016fe334(a0, a1, *(uint64_t *)(a0 + 0x48), ((uint64_t)ax_frame) + 0x20, ((uint64_t)ax_frame) + 0x1c, 0x4);  /* 0x1016fe55c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe570:;
    L_1016fe574:;
        /* decoy store removed: slot never read */
        goto L_1016fe588;  /* 0x1016fe578 */
    }
    /* decoy store removed: slot never read */
L_1016fe588:;
    return (uint64_t)0;  /* 0x1016fe594 */
}

uint64_t sub_1016fe598(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe598 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = a3;  /* 0x1016fe5b4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = a4;  /* 0x1016fe5b8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe5d0:;
    L_1016fe5d4:;
        /* decoy store removed: slot never read */
        goto L_1016fe610;  /* 0x1016fe5f0 */
    }
    /* decoy store removed: slot never read */
L_1016fe610:;
    /* decoy store removed: slot never read */
    t1 = sub_1016fe334(a0, a1, (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), ((uint64_t)ax_frame) + 0x20, ((uint64_t)ax_frame) + 0x1c, 0x4);  /* 0x1016fe638 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe64c:;
    L_1016fe650:;
        /* decoy store removed: slot never read */
        goto L_1016fe664;  /* 0x1016fe654 */
    }
    /* decoy store removed: slot never read */
L_1016fe664:;
    return (uint64_t)0;  /* 0x1016fe670 */
}

uint64_t sub_1016fe674(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fe674 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fdb74(a0, a1, a2, a3, a4, a5);  /* 0x1016fe698 */
    /* decoy store removed: slot never read */
    t2 = sub_1016fdb8c(a0, a1, a2, a3, a4, a5);  /* 0x1016fe6a4 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe800;  /* 0x1016fe6b8 */
L_1016fe6bc:;
L_1016fe6c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = 0;  /* 0x1016fe6dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016fe714: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fe718 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016fad3c(t1, ((uint64_t)ax_frame) + 0x2c, a2, a3, a4, a5);  /* 0x1016fe754 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7d0;  /* 0x1016fe760 */
L_1016fe764:;
L_1016fe768:;
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7cc;  /* 0x1016fe780 */
L_1016fe784:;
L_1016fe788:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe7cc;  /* 0x1016fe7ac */
L_1016fe7b0:;
L_1016fe7b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1016fe7d8;  /* 0x1016fe7c8 */
L_1016fe7cc:;
L_1016fe7d0:;
    /* decoy store removed: slot never read */
L_1016fe7d8:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x5c, 0x8, a2);  /* 0x1016fe7e0 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe7f4:;
    L_1016fe7f8:;
        goto L_1016fe9dc;  /* 0x1016fe7f8 */
    }
    goto L_1016fe834;  /* 0x1016fe7fc */
L_1016fe800:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe810:;
    L_1016fe814:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
L_1016fe834:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe9d4;  /* 0x1016fe848 */
L_1016fe84c:;
L_1016fe850:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe918;  /* 0x1016fe860 */
L_1016fe864:;
L_1016fe868:;
    /* decoy store removed: slot never read */
L_1016fe874:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe894:;
    L_1016fe898:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) == 0) goto L_1016fe914;  /* 0x1016fe8c4 */
L_1016fe8c8:;
L_1016fe8cc:;
    t4 = sub_1016fe020(a0, a1, a2, a3, a4, a5);  /* 0x1016fe8d4 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe8f4:;
    L_1016fe8f8:;
        /* decoy store removed: slot never read */
        goto L_1016fe9dc;  /* 0x1016fe900 */
    }
    /* decoy store removed: slot never read */
    goto L_1016fe874;  /* 0x1016fe910 */
L_1016fe914:;
    goto L_1016fe9d0;  /* 0x1016fe914 */
L_1016fe918:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fe9cc;  /* 0x1016fe924 */
L_1016fe928:;
L_1016fe92c:;
    t5 = sub_1016fe4c8(a0, a1, 0x0, 0x910003fd, -8387585, a5);  /* 0x1016fe944 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fe95c:;
    L_1016fe960:;
        t6 = sub_1016fe4c8(a0, t5, 0xa, 0x29a003e0, 0x3be003e0, a5);  /* 0x1016fe97c */
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016fe994:;
        L_1016fe998:;
            t7 = sub_1016fe4c8(a0, t5, 0xa, 0xd10003ff, -8387585, a5);  /* 0x1016fe9b0 */
            /* decoy store removed: slot never read */
        }
        /* decoy store removed: slot never read */
        goto L_1016fe9dc;  /* 0x1016fe9c4 */
    }
L_1016fe9cc:;
L_1016fe9d0:;
L_1016fe9d4:;
    /* decoy store removed: slot never read */
L_1016fe9dc:;
    return (uint64_t)0;  /* 0x1016fe9e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fea3c;  /* 0x1016fea1c */
L_1016fea20:;
L_1016fea24:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = t5;  /* 0x1016fea34 */
    goto L_1016fea4c;  /* 0x1016fea38 */
L_1016fea3c:;
    *(uint8_t *)(0xa) = 0x1;  /* 0x1016fea44 */
L_1016fea4c:;
    return (uint64_t)0;  /* 0x1016fea50 */
L_1016fea54:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016feaac;  /* 0x1016fea7c */
L_1016fea80:;
L_1016fea84:;
    /* decoy store removed: slot never read */
L_1016feaac:;
    return (uint64_t)(/* flags not traced: lo */ 0 ? 1 : 0) & 0x1;  /* 0x1016feab8 */
}

uint64_t sub_1016feabc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016feabc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016feae4:;
    L_1016feae8:;
        t1 = sub_1016fd264(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1016feaf0 */
    }
    t2 = sub_1016fe11c(a0, 0x0, a2, a3, a4, a5);  /* 0x1016feb04 */
    _free(a0);  /* 0x1016feb0c */
    return (uint64_t)0;  /* 0x1016feb18 */
}

uint64_t sub_1016feb1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016feb1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x1) = *(uint16_t *)(a3 + 0x20);  /* 0x1016feb48 */
L_1016feb50:;
    t1 = sub_1016fe334(a0, a1, a2, *(uint64_t *)(a3 + 0x8), *(uint64_t *)(a3 + 0x10), *(uint64_t *)(a3 + 0x18));  /* 0x1016feb7c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016febd4;  /* 0x1016feb88 */
L_1016feb8c:;
L_1016feb90:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016feb94 */
    /* indirect call through *(uint64_t *)(a4 + 0x10) */  /* 0x1016feba8 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x0) >> 0) & 1) == 0) {
    L_1016febb4:;
    L_1016febb8:;
        goto L_1016febd4;  /* 0x1016febb8 */
    }
    /* decoy store removed: slot never read */
    goto L_1016feb50;  /* 0x1016febd0 */
L_1016febd4:;
    return (uint64_t)a4;  /* 0x1016febdc */
}

uint64_t sub_1016febe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016febe0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0xe) = a3;  /* 0x1016febfc */
    t1 = (uint64_t)_malloc(0x28);  /* 0x1016fec04 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1) = 0;  /* 0x1016fec10 */
    *(uint64_t *)(t1 + 0x8) = a0;  /* 0x1016fec1c */
    *(uint64_t *)(t1 + 0x10) = a1;  /* 0x1016fec28 */
    *(uint64_t *)(t1 + 0x18) = a2;  /* 0x1016fec34 */
    *(uint16_t *)(t1 + 0x20) = *(uint16_t *)(((uint64_t)ax_frame) + 0xe);  /* 0x1016fec40 */
    return (uint64_t)t1;  /* 0x1016fec50 */
}

uint64_t sub_1016fec54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fec54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x9) = 0;  /* 0x1016fec78 */
    /* decoy store removed: slot never read */
L_1016fec84:;
    t1 = sub_1016fddb0(a0, 0, ((uint64_t)ax_frame) + 0x9, a3, a4, a5);  /* 0x1016fec90 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fed24;  /* 0x1016fec9c */
L_1016feca0:;
L_1016feca4:;
    t2 = (uint64_t)_strcmp(0, *(uint64_t *)(a3 + 0x8));  /* 0x1016fecb0 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fecc0:;
    L_1016fecc4:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1016fecc8 */
        /* indirect call through *(uint64_t *)(a4 + 0x10) */  /* 0x1016fece8 */
        if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x0) >> 0) & 1) == 0) {
        L_1016fecf4:;
        L_1016fecf8:;
            goto L_1016fed24;  /* 0x1016fecf8 */
        }
    }
    t3 = (uint64_t)_strlen(*(uint64_t *)(((uint64_t)ax_frame) + 0x9));  /* 0x1016fed04 */
    /* decoy store removed: slot never read */
    _free(*(uint64_t *)(((uint64_t)ax_frame) + 0x9));  /* 0x1016fed1c */
    goto L_1016fec84;  /* 0x1016fed20 */
L_1016fed24:;
    return (uint64_t)0;  /* 0x1016fed2c */
}

uint64_t sub_1016fed30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fed30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(0x10);  /* 0x1016fed48 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t1) = 0x1;  /* 0x1016fed58 */
    t2 = (uint64_t)_strdup(a0, a1, a2);  /* 0x1016fed60 */
    *(uint64_t *)(t1 + 0x8) = t2;  /* 0x1016fed68 */
    return (uint64_t)t1;  /* 0x1016fed78 */
}

uint64_t sub_1016fed7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fed7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fedb8:;
    L_1016fedbc:;
        goto L_1016feed8;  /* 0x1016fedbc */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fedd4:;
    L_1016fedd8:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fedfc:;
    L_1016fee00:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fee28:;
    L_1016fee2c:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fee50:;
    L_1016fee54:;
        /* decoy store removed: slot never read */
    }
    /* 0x1016fee84: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016fee88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016ffe50(a0, 0x1ffd, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x1016feed0 */
L_1016feed8:;
    return (uint64_t)t1;  /* 0x1016feee0 */
}

uint64_t sub_1016feee4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016feee4 */
{
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xf) = 0;  /* 0x1016fef18 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fef30:;
    L_1016fef34:;
        /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x10) */  /* 0x1016fef50 */
        *(uint8_t *)(((uint64_t)ax_frame) + 0xf) = (*(uint64_t *)(a0 + 0x30)) & 0x1;  /* 0x1016fef58 */
        goto L_1016fef84;  /* 0x1016fef5c */
    }
    *(uint8_t *)(((uint64_t)ax_frame) + 0xf) = (/* flags not traced: eq */ 0 ? 1 : 0) & 0x1;  /* 0x1016fef7c */
L_1016fef84:;
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0xf) >> 0) & 1) == 0) {
    L_1016fef8c:;
    L_1016fef90:;
        /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x10) */  /* 0x1016fefa8 */
    }
    return (uint64_t)*(uint64_t *)(a0 + 0x20);  /* 0x1016fefb8 */
}

uint64_t sub_1016fefbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016fefbc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fdb74(a0, a1, a2, a3, a4, a5);  /* 0x1016fefe8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff000:;
    L_1016ff004:;
        /* decoy store removed: slot never read */
        goto L_1016ff048;  /* 0x1016ff010 */
    }
    t2 = sub_1016fdb8c(a0, a1, a2, a3, a4, a5);  /* 0x1016ff018 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff030:;
    L_1016ff034:;
        /* decoy store removed: slot never read */
    }
L_1016ff048:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff060:;
    L_1016ff064:;
        t3 = sub_1016fed7c(a0, a1, a2, a3, a4, a5);  /* 0x1016ff078 */
    }
    return (uint64_t)t3;  /* 0x1016ff088 */
}

uint64_t sub_1016ff08c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff08c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_malloc(0x28);  /* 0x1016ff0a8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff0c0:;
    L_1016ff0c4:;
        /* decoy store removed: slot never read */
        goto L_1016ff110;  /* 0x1016ff0c8 */
    }
    ___memset_chk(t1, 0x0, 0x28);  /* 0x1016ff0dc */
    *(uint64_t *)(t1) = 0x2;  /* 0x1016ff0e8 */
    *(uint64_t *)(t1 + 0x8) = a0;  /* 0x1016ff0f4 */
    *(uint64_t *)(t1 + 0x20) = a1;  /* 0x1016ff100 */
    /* decoy store removed: slot never read */
L_1016ff110:;
    return (uint64_t)t1;  /* 0x1016ff11c */
}

uint64_t sub_1016ff120(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff120 */
{
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff150:;
    L_1016ff154:;
        _free(*(uint64_t *)(a0 + 0x8));  /* 0x1016ff15c */
    }
    _free(a0);  /* 0x1016ff168 */
    return (uint64_t)0;  /* 0x1016ff174 */
}

uint64_t sub_1016ff178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff178 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff1ac:;
    L_1016ff1b0:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff1d0:;
    L_1016ff1d4:;
        /* decoy store removed: slot never read */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff210:;
    L_1016ff214:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016ff224:;
        L_1016ff228:;
            if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
            L_1016ff238:;
                goto L_1016ff290;  /* 0x1016ff238 */
            }
            t1 = sub_1016feb1c(a0, *(uint64_t *)(a0 + 0x48), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), a3, a4, a5);  /* 0x1016ff250 */
            goto L_1016ff290;  /* 0x1016ff254 */
            }
        t2 = sub_1016fec54(a0, *(uint64_t *)(a0 + 0x48), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), a3, a4, a5);  /* 0x1016ff26c */
        goto L_1016ff290;  /* 0x1016ff270 */
            }
    t3 = sub_1016fefbc(a0, *(uint64_t *)(a0 + 0x48), (*(uint64_t *)(a0 + 0x48)) + (*(uint64_t *)(a0 + 0x50)), a3, a4, a5);  /* 0x1016ff288 */
L_1016ff290:;
    return (uint64_t)t3;  /* 0x1016ff298 */
}

uint64_t sub_1016ff29c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff29c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016ff178(a0, -1, -1, a1, a2, a5);  /* 0x1016ff2cc */
    return (uint64_t)t1;  /* 0x1016ff2d8 */
}

uint64_t sub_1016ff2dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff2dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff334:;
    L_1016ff338:;
        /* decoy store removed: slot never read */
        goto L_1016ff52c;  /* 0x1016ff348 */
    }
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff360:;
    L_1016ff364:;
        _printf(0x10191ea7a, a1, a2);  /* 0x1016ff36c */
        /* decoy store removed: slot never read */
        goto L_1016ff52c;  /* 0x1016ff380 */
    }
L_1016ff388:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1016ff3a4:;
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff504;  /* 0x1016ff3b4 */
L_1016ff3b8:;
L_1016ff3bc:;
    t1 = sub_1016fe020(a0, 0 /* unrenderable argument */, a2, a3, a4, a5);  /* 0x1016ff3c4 */
    /* decoy store removed: slot never read */
    t2 = sub_1017022dc(t1, ((uint64_t)ax_frame) + 0x10, ((uint64_t)ax_frame) + 0x4, 0x0, a4, a5);  /* 0x1016ff3dc */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff3ec:;
    L_1016ff3f0:;
        goto L_1016ff4d0;  /* 0x1016ff3f0 */
    }
    t3 = sub_101701adc(t1, ((uint64_t)ax_frame) + 0x10, 0x0, 0x0, 0x0, a5);  /* 0x1016ff408 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff418:;
    L_1016ff41c:;
        goto L_1016ff4d0;  /* 0x1016ff41c */
    }
    t4 = sub_101701ed0(t1, ((uint64_t)ax_frame) + 0x10, ((uint64_t)ax_frame) + 0x4, 0x0, 0x0, a5);  /* 0x1016ff42c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff43c:;
    L_1016ff440:;
        goto L_1016ff4d0;  /* 0x1016ff440 */
    }
    t5 = sub_101702b50(t1, ((uint64_t)ax_frame) + 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x1016ff45c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff46c:;
    L_1016ff470:;
        goto L_1016ff4d0;  /* 0x1016ff470 */
    }
    t6 = sub_101703484(t1, 0 /* unrenderable argument */, 0x0, ((uint64_t)ax_frame) + 0x10, 0x0, 0x0);  /* 0x1016ff484 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff49c;  /* 0x1016ff490 */
L_1016ff494:;
L_1016ff498:;
    goto L_1016ff4d0;  /* 0x1016ff498 */
L_1016ff49c:;
    t7 = sub_10170309c(t1, ((uint64_t)ax_frame) + 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x1016ff4b4 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff4cc;  /* 0x1016ff4c0 */
L_1016ff4c4:;
L_1016ff4c8:;
    goto L_1016ff4d0;  /* 0x1016ff4c8 */
L_1016ff4cc:;
    goto L_1016ff4f4;  /* 0x1016ff4cc */
L_1016ff4d0:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff4f0;  /* 0x1016ff4e4 */
L_1016ff4e8:;
L_1016ff4ec:;
    goto L_1016ff518;  /* 0x1016ff4ec */
L_1016ff4f0:;
L_1016ff4f4:;
    /* decoy store removed: slot never read */
    goto L_1016ff3a4;  /* 0x1016ff500 */
L_1016ff504:;
    /* decoy store removed: slot never read */
    goto L_1016ff52c;  /* 0x1016ff514 */
L_1016ff518:;
    /* decoy store removed: slot never read */
L_1016ff52c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff558;  /* 0x1016ff54c */
L_1016ff550:;
L_1016ff554:;
    ___stack_chk_fail(t7, ((uint64_t)ax_frame) + 0x10, 0x0);  /* 0x1016ff554 */
L_1016ff558:;
    return (uint64_t)0x1;  /* 0x1016ff568 */
}

uint64_t sub_1016ff56c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff56c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fe020(a0, a2, a2, a3, a4, a5);  /* 0x1016ff590 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x1016ff59c */
    t2 = sub_101702b50(t1, 0x0, 0x0, ((uint64_t)ax_frame) + 0x18, 0x0, 0x0);  /* 0x1016ff5b4 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff668;  /* 0x1016ff5c0 */
L_1016ff5c4:;
L_1016ff5c8:;
    t3 = sub_10170309c(t1, 0x0, 0x0, ((uint64_t)ax_frame) + 0x18, 0x0, 0x0);  /* 0x1016ff5e0 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff664;  /* 0x1016ff5ec */
L_1016ff5f0:;
L_1016ff5f4:;
    t4 = sub_101703234(t1, 0x0, 0x0, ((uint64_t)ax_frame) + 0x18, 0x0, 0x0);  /* 0x1016ff60c */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff660;  /* 0x1016ff618 */
L_1016ff61c:;
L_1016ff620:;
    *(uint16_t *)(((uint64_t)ax_frame) + 0x16) = 0;  /* 0x1016ff624 */
    t5 = sub_1017022dc(t1, 0x0, 0x0, ((uint64_t)ax_frame) + 0x16, 0x0, 0x0);  /* 0x1016ff634 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff644:;
    L_1016ff648:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = *(uint16_t *)(((uint64_t)ax_frame) + 0x16);  /* 0x1016ff64c */
        goto L_1016ff65c;  /* 0x1016ff650 */
    }
    /* decoy store removed: slot never read */
    goto L_1016ff6a8;  /* 0x1016ff658 */
L_1016ff65c:;
L_1016ff660:;
L_1016ff664:;
L_1016ff668:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = 0;  /* 0x1016ff670 */
    t6 = sub_1016fe020(a0, a1, 0x0, ((uint64_t)ax_frame) + 0x16, 0x0, 0x0);  /* 0x1016ff67c */
    t7 = sub_1017015e4(t6, a1, ((uint64_t)ax_frame) + 0x8, 0x0, 0x0, 0x0);  /* 0x1016ff690 */
    /* decoy store removed: slot never read */
L_1016ff6a8:;
    return (uint64_t)*(uint16_t *)(((uint64_t)ax_frame) + 0x16) + 0x0;  /* 0x1016ff6b4 */
}

uint64_t sub_1016ff6b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ff6b8 */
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
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fe020(a0, a1, a2, a3, a4, a5);  /* 0x1016ff6f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_101702b50(t1, 0x0, ((uint64_t)ax_frame) + 0xac, 0x0, 0x0, 0x0);  /* 0x1016ff71c */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff72c:;
    L_1016ff730:;
        t3 = sub_101703234(t1, 0x0, ((uint64_t)ax_frame) + 0xac, 0x0, 0x0, 0x0);  /* 0x1016ff74c */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1016ff75c:;
        L_1016ff760:;
            t4 = sub_1017022dc(t1, 0x0, ((uint64_t)ax_frame) + 0xac, 0x0, 0x0, 0x0);  /* 0x1016ff774 */
            if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
            L_1016ff784:;
            L_1016ff788:;
                /* decoy store removed: slot never read */
                goto L_1016ffb40;  /* 0x1016ff790 */
            }
            /* decoy store removed: slot never read */
        L_1016ff7a0:;
        }
    }
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa4) = 0;  /* 0x1016ff7b8 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xa2) = 0;  /* 0x1016ff7bc */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x1016ff7c4 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x80) = 0;  /* 0x1016ff7cc */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x78) = *(uint16_t *)(((uint64_t)ax_frame) + 0xa2);  /* 0x1016ff7d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_101701328(*(uint64_t *)(((uint64_t)ax_frame) + 0x78), *(uint64_t *)(((uint64_t)ax_frame) + 0x90), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xac));  /* 0x1016ff810 */
    t6 = sub_1016fe4c8(a0, a1, 0x64, 0, 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xac));  /* 0x1016ff82c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ff844:;
    L_1016ff848:;
        /* decoy store removed: slot never read */
        goto L_1016ffb40;  /* 0x1016ff850 */
    }
    if (((0x1 >> 0) & 1) != 0) goto L_1016ffae0;  /* 0x1016ff858 */
L_1016ff85c:;
L_1016ff860:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffadc;  /* 0x1016ff88c */
L_1016ff890:;
L_1016ff894:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x1016ff8a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_101701ff0(*(uint64_t *)(((uint64_t)ax_frame) + 0xac), *(uint32_t *)(((uint64_t)ax_frame) + 0xb4), *(uint64_t *)(((uint64_t)ax_frame) + 0xac), *(uint32_t *)(((uint64_t)ax_frame) + 0xb4), *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0);  /* 0x1016ff8e8 */
    t8 = sub_1016fe4c8(a0, 0 /* unrenderable argument */, 0 /* unrenderable argument */, 0, 0, 0);  /* 0x1016ff908 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffad8;  /* 0x1016ff91c */
L_1016ff920:;
L_1016ff924:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = sub_1016ff2dc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xac), *(uint32_t *)(((uint64_t)ax_frame) + 0xb4), a1, t8, 0);  /* 0x1016ff94c */
    if (((t9 >> 0) & 1) == 0) {
    L_1016ff954:;
    L_1016ff958:;
        /* decoy store removed: slot never read */
        goto L_1016ffb40;  /* 0x1016ff960 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_1016ff2dc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xac), *(uint32_t *)(((uint64_t)ax_frame) + 0xb4), t8, t6, 0);  /* 0x1016ff98c */
    if (((t10 >> 0) & 1) == 0) {
    L_1016ff994:;
    L_1016ff998:;
        /* decoy store removed: slot never read */
        goto L_1016ffb40;  /* 0x1016ff9a0 */
    }
    t11 = sub_1016ff56c(a0, t6, t8, t8, t6, 0);  /* 0x1016ff9b4 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ff9dc;  /* 0x1016ff9c8 */
L_1016ff9cc:;
L_1016ff9d0:;
    /* decoy store removed: slot never read */
    goto L_1016ffb40;  /* 0x1016ff9d8 */
L_1016ff9dc:;
    t12 = sub_1016fe020(a0, a1, t8, t8, t6, 0);  /* 0x1016ff9e8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x1016ff9f0 */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x2e) = 0;  /* 0x1016ff9f8 */
    t13 = sub_1017022dc(t12, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2e, t6, 0);  /* 0x1016ffa08 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffab4;  /* 0x1016ffa14 */
L_1016ffa18:;
L_1016ffa1c:;
    t14 = sub_101702b50(t12, 0x0, 0x0, ((uint64_t)ax_frame) + 0x30, 0x0, 0x0);  /* 0x1016ffa34 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffab0;  /* 0x1016ffa40 */
L_1016ffa44:;
L_1016ffa48:;
    t15 = sub_101703234(t12, 0x0, 0x0, ((uint64_t)ax_frame) + 0x30, 0x0, 0x0);  /* 0x1016ffa60 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffaac;  /* 0x1016ffa6c */
L_1016ffa70:;
L_1016ffa74:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _fprintf(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec0)), 0x10191eabc, 0x0);  /* 0x1016ffaa4 */
L_1016ffaac:;
L_1016ffab0:;
    goto L_1016ffac0;  /* 0x1016ffab0 */
L_1016ffab4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = *(uint16_t *)(((uint64_t)ax_frame) + 0x2e);  /* 0x1016ffab8 */
L_1016ffac0:;
    /* decoy store removed: slot never read */
    goto L_1016ffb40;  /* 0x1016ffad4 */
L_1016ffad8:;
L_1016ffadc:;
L_1016ffae0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t16 = sub_1016ff2dc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xac), *(uint32_t *)(((uint64_t)ax_frame) + 0xb4), a1, t6, 0x0);  /* 0x1016ffb08 */
    if (((t16 >> 0) & 1) == 0) goto L_1016ffb20;  /* 0x1016ffb0c */
L_1016ffb10:;
L_1016ffb14:;
    /* decoy store removed: slot never read */
    goto L_1016ffb40;  /* 0x1016ffb1c */
L_1016ffb20:;
    t17 = sub_1016ff56c(a0, t6, a1, a1, t6, 0x0);  /* 0x1016ffb30 */
    /* decoy store removed: slot never read */
L_1016ffb40:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffb70;  /* 0x1016ffb64 */
L_1016ffb68:;
L_1016ffb6c:;
    ___stack_chk_fail(t17, t6, a1);  /* 0x1016ffb6c */
L_1016ffb70:;
    return (uint64_t)t17;  /* 0x1016ffb80 */
}

uint64_t sub_1016ffb84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ffb84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fdf5c(a0, a1, ((uint64_t)ax_frame) + 0x12c, 0xc, a4, a5);  /* 0x1016ffbc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xa0) = 0;  /* 0x1016ffbd8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x94) = 0x6;  /* 0x1016ffbe8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x9c) = 0x10;  /* 0x1016ffc00 */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x88) = 0x1;  /* 0x1016ffc08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_101701328(*(uint64_t *)(((uint64_t)ax_frame) + 0x88), 0, 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x94));  /* 0x1016ffc50 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x7c) = 0x6;  /* 0x1016ffc68 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x84) = 0x10;  /* 0x1016ffc70 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x70) = 0x6;  /* 0x1016ffc74 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x78) = 0x10;  /* 0x1016ffc7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1017024d4(0x0, 0x3, *(uint64_t *)(((uint64_t)ax_frame) + 0x7c), *(uint32_t *)(((uint64_t)ax_frame) + 0x84), *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1016ffcd8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffd50;  /* 0x1016ffd08 */
L_1016ffd0c:;
L_1016ffd10:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffd50;  /* 0x1016ffd28 */
L_1016ffd2c:;
L_1016ffd30:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffe04;  /* 0x1016ffd48 */
L_1016ffd4c:;
L_1016ffd50:;
    t4 = sub_1016ff56c(a0, a1, a1 + 0x4, *(uint32_t *)(((uint64_t)ax_frame) + 0x84), *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1016ffd60 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffe00;  /* 0x1016ffd74 */
L_1016ffd78:;
L_1016ffd7c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x1016ffd7c */
    t5 = sub_1016fdb74(a0, a1, a1 + 0x4, *(uint32_t *)(((uint64_t)ax_frame) + 0x84), *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1016ffd84 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ffd9c:;
    L_1016ffda0:;
        t6 = sub_1016f936c(t5, t4, 0x8, ((uint64_t)ax_frame) + 0x50, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1016ffdb0 */
        goto L_1016ffdf4;  /* 0x1016ffdb4 */
    }
    t7 = sub_1016fdb8c(a0, t4, 0x8, ((uint64_t)ax_frame) + 0x50, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1016ffdbc */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ffdd4:;
    L_1016ffdd8:;
        t8 = sub_1016f7ed4(t7, t4, 0x8, ((uint64_t)ax_frame) + 0x50, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1016ffde8 */
    }
L_1016ffdf4:;
    /* decoy store removed: slot never read */
    goto L_1016ffe10;  /* 0x1016ffdfc */
L_1016ffe00:;
L_1016ffe04:;
    /* decoy store removed: slot never read */
L_1016ffe10:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ffe34:;
    L_1016ffe38:;
        ___stack_chk_fail(t8, t4, 0x8);  /* 0x1016ffe38 */
    }
    return (uint64_t)a1;  /* 0x1016ffe4c */
}

uint64_t sub_1016ffe50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ffe50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20f) = 0;  /* 0x1016ffe88 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017007f8;  /* 0x1016ffe9c */
L_1016ffea0:;
L_1016ffea4:;
    /* decoy store removed: slot never read */
L_1016ffeb4:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016ffee0:;
    L_1016ffee4:;
        /* decoy store removed: slot never read */
    }
    if (((0x1 >> 0) & 1) == 0) goto L_1017007f4;  /* 0x1016ffef8 */
L_1016ffefc:;
L_1016fff00:;
    t1 = sub_1016fe020(a0, *(uint64_t *)(a0 + 0x48), a2, a3, a4, a5);  /* 0x1016fff08 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1016fff20:;
    L_1016fff24:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffff8;  /* 0x1016fff30 */
    L_1016fff34:;
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0) = 0;  /* 0x1016fff3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1ef) = 0;  /* 0x1016fff44 */
    t2 = sub_101700f68(t1, *(uint64_t *)(a0 + 0x48), ((uint64_t)ax_frame) + 0x1f0, ((uint64_t)ax_frame) + 0x1ef, a4, a5);  /* 0x1016fff50 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016ffff4;  /* 0x1016fff5c */
L_1016fff60:;
L_1016fff64:;
    if (((0 >> 0) & 1) == 0) goto L_1016fffa8;  /* 0x1016fff68 */
L_1016fff6c:;
L_1016fff70:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fffa8;  /* 0x1016fff7c */
L_1016fff80:;
L_1016fff84:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1016fffa0 */
    goto L_1016ffff0;  /* 0x1016fffa4 */
L_1016fffa8:;
    if (((0 >> 0) & 1) != 0) goto L_1016fffec;  /* 0x1016fffac */
L_1016fffb0:;
L_1016fffb4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1016fffec;  /* 0x1016fffc0 */
L_1016fffc4:;
L_1016fffc8:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1016fffe4 */
L_1016fffec:;
L_1016ffff0:;
    goto L_1017007e4;  /* 0x1016ffff0 */
L_1016ffff4:;
L_1016ffff8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700008:;
    L_10170000c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x1e0) = 0;  /* 0x101700010 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x1df) = 0;  /* 0x101700018 */
        uint64_t t_28 = sub_1017015e4(t1, *(uint64_t *)(a0 + 0x48), ((uint64_t)ax_frame) + 0x1e0, ((uint64_t)ax_frame) + 0x1d0, ((uint64_t)ax_frame) + 0x1df, a5);  /* 0x101700028 */
        if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_101700038:;
        L_10170003c:;
            if (((0 >> 0) & 1) != 0) {
            L_101700044:;
            L_101700048:;
                /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700064 */
            }
            goto L_1017007e4;  /* 0x10170006c */
        }
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700084:;
    L_101700088:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170015c;  /* 0x101700094 */
    L_101700098:;
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c8) = 0;  /* 0x1017000a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c7) = 0;  /* 0x1017000a8 */
    uint64_t t_b8 = sub_101701210(t1, *(uint64_t *)(a0 + 0x48), ((uint64_t)ax_frame) + 0x1c8, 0x0, ((uint64_t)ax_frame) + 0x1c7, a5);  /* 0x1017000b8 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700158;  /* 0x1017000c4 */
L_1017000c8:;
L_1017000cc:;
    if (((0 >> 0) & 1) != 0) goto L_101700110;  /* 0x1017000d0 */
L_1017000d4:;
L_1017000d8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700110;  /* 0x1017000e4 */
L_1017000e8:;
L_1017000ec:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700108 */
L_101700110:;
    if (((0 >> 0) & 1) == 0) goto L_101700154;  /* 0x101700114 */
L_101700118:;
L_10170011c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700154;  /* 0x101700128 */
L_10170012c:;
L_101700130:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x10170014c */
L_101700154:;
L_101700158:;
L_10170015c:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700184;  /* 0x101700168 */
L_10170016c:;
L_101700170:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700244;  /* 0x10170017c */
L_101700180:;
L_101700184:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1b8) = 0;  /* 0x101700188 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1b7) = 0;  /* 0x101700190 */
    uint64_t t_1a0 = sub_10170378c(t1, *(uint64_t *)(a0 + 0x48), ((uint64_t)ax_frame) + 0x1b7, 0x0, ((uint64_t)ax_frame) + 0x1b8, a5);  /* 0x1017001a0 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700240;  /* 0x1017001ac */
L_1017001b0:;
L_1017001b4:;
    if (((0 >> 0) & 1) != 0) goto L_1017001f8;  /* 0x1017001b8 */
L_1017001bc:;
L_1017001c0:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017001f8;  /* 0x1017001cc */
L_1017001d0:;
L_1017001d4:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017001f0 */
L_1017001f8:;
    if (((0 >> 0) & 1) == 0) goto L_10170023c;  /* 0x1017001fc */
L_101700200:;
L_101700204:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170023c;  /* 0x101700210 */
L_101700214:;
L_101700218:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700234 */
L_10170023c:;
L_101700240:;
L_101700244:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170026c;  /* 0x101700250 */
L_101700254:;
L_101700258:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700330;  /* 0x101700264 */
L_101700268:;
L_10170026c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a8) = 0;  /* 0x101700270 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a7) = 0;  /* 0x101700278 */
    uint64_t t_28c = sub_1017038f0(t1, *(uint64_t *)(a0 + 0x48), ((uint64_t)ax_frame) + 0x1a7, 0x0, ((uint64_t)ax_frame) + 0x1a8, 0x0);  /* 0x10170028c */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170032c;  /* 0x101700298 */
L_10170029c:;
L_1017002a0:;
    if (((0 >> 0) & 1) != 0) goto L_1017002e4;  /* 0x1017002a4 */
L_1017002a8:;
L_1017002ac:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017002e4;  /* 0x1017002b8 */
L_1017002bc:;
L_1017002c0:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017002dc */
L_1017002e4:;
    if (((0 >> 0) & 1) == 0) goto L_101700328;  /* 0x1017002e8 */
L_1017002ec:;
L_1017002f0:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700328;  /* 0x1017002fc */
L_101700300:;
L_101700304:;
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700320 */
L_101700328:;
L_10170032c:;
L_101700330:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017004b8;  /* 0x10170033c */
L_101700340:;
L_101700344:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a4) = 0;  /* 0x101700348 */
    uint64_t t_358 = sub_1017022dc(t1, ((uint64_t)ax_frame) + 0x198, ((uint64_t)ax_frame) + 0x18c, ((uint64_t)ax_frame) + 0x1a4, ((uint64_t)ax_frame) + 0x20f, 0x0);  /* 0x101700358 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017004b4;  /* 0x101700364 */
L_101700368:;
L_10170036c:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x184) = 0;  /* 0x10170037c */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x182) = 0x1;  /* 0x101700384 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x170) = 0;  /* 0x10170038c */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x160) = 0;  /* 0x101700394 */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x158) = *(uint16_t *)(((uint64_t)ax_frame) + 0x182);  /* 0x1017003a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_3d8 = sub_101701328(*(uint64_t *)(((uint64_t)ax_frame) + 0x158), *(uint64_t *)(((uint64_t)ax_frame) + 0x170), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x160), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18c));  /* 0x1017003d8 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017004b0;  /* 0x1017003e4 */
L_1017003e8:;
L_1017003ec:;
    uint64_t t_400 = sub_1016fe4c8(a0, *(uint64_t *)(a0 + 0x48), 0x8, 0, 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18c));  /* 0x101700400 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017004ac;  /* 0x101700414 */
L_101700418:;
L_10170041c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_444 = sub_1016ff2dc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18c), *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint64_t *)(a0 + 0x48), t_400, *(uint64_t *)(((uint64_t)ax_frame) + 0x18c));  /* 0x101700444 */
    if (((t_444 >> 0) & 1) != 0) goto L_1017004a8;  /* 0x101700448 */
L_10170044c:;
L_101700450:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x148) = 0;  /* 0x101700458 */
    uint64_t t_464 = sub_1016fe020(a0, t_400, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint64_t *)(a0 + 0x48), t_400, *(uint64_t *)(((uint64_t)ax_frame) + 0x18c));  /* 0x101700464 */
    uint64_t t_478 = sub_1017015e4(t_464, t_400, ((uint64_t)ax_frame) + 0x148, 0x0, 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18c));  /* 0x101700478 */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017004a0 */
L_1017004a8:;
L_1017004ac:;
L_1017004b0:;
L_1017004b4:;
L_1017004b8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170064c;  /* 0x1017004c4 */
L_1017004c8:;
L_1017004cc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = 0;  /* 0x1017004d0 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x127) = 0xff;  /* 0x1017004dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x120) = 0;  /* 0x1017004e4 */
    uint64_t t_4f4 = sub_101702b50(t1, ((uint64_t)ax_frame) + 0x13c, ((uint64_t)ax_frame) + 0x130, ((uint64_t)ax_frame) + 0x128, ((uint64_t)ax_frame) + 0x127, ((uint64_t)ax_frame) + 0x120);  /* 0x1017004f4 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700648;  /* 0x101700500 */
L_101700504:;
L_101700508:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = 0;  /* 0x101700514 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x116) = 0x1;  /* 0x10170051c */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x100) = 0;  /* 0x101700524 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xf0) = 0;  /* 0x10170052c */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0xe8) = *(uint16_t *)(((uint64_t)ax_frame) + 0x116);  /* 0x101700538 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_570 = sub_101701328(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8), *(uint64_t *)(((uint64_t)ax_frame) + 0x100), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x101700570 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700644;  /* 0x10170057c */
L_101700580:;
L_101700584:;
    uint64_t t_598 = sub_1016fe4c8(a0, *(uint64_t *)(a0 + 0x48), 0x8, 0, 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x101700598 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700640;  /* 0x1017005ac */
L_1017005b0:;
L_1017005b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_5d8 = sub_1016ff2dc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130), *(uint32_t *)(((uint64_t)ax_frame) + 0x138), *(uint64_t *)(a0 + 0x48), t_598, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x1017005d8 */
    if (((t_5d8 >> 0) & 1) != 0) goto L_10170063c;  /* 0x1017005dc */
L_1017005e0:;
L_1017005e4:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = 0;  /* 0x1017005ec */
    uint64_t t_5f8 = sub_1016fe020(a0, t_598, *(uint32_t *)(((uint64_t)ax_frame) + 0x138), *(uint64_t *)(a0 + 0x48), t_598, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x1017005f8 */
    uint64_t t_60c = sub_1017015e4(t_5f8, t_598, ((uint64_t)ax_frame) + 0xd8, 0x0, 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x10170060c */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x101700634 */
L_10170063c:;
L_101700640:;
L_101700644:;
L_101700648:;
L_10170064c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017007e0;  /* 0x101700658 */
L_10170065c:;
L_101700660:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb8) = 0;  /* 0x101700664 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xb7) = 0xff;  /* 0x101700670 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0;  /* 0x101700678 */
    uint64_t t_688 = sub_101703234(t1, ((uint64_t)ax_frame) + 0xcc, ((uint64_t)ax_frame) + 0xc0, ((uint64_t)ax_frame) + 0xb8, ((uint64_t)ax_frame) + 0xb7, ((uint64_t)ax_frame) + 0xb0);  /* 0x101700688 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017007dc;  /* 0x101700694 */
L_101700698:;
L_10170069c:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x1017006a8 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xa6) = 0x1;  /* 0x1017006b0 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x1017006b8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x80) = 0;  /* 0x1017006c0 */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x78) = *(uint16_t *)(((uint64_t)ax_frame) + 0xa6);  /* 0x1017006cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_704 = sub_101701328(*(uint64_t *)(((uint64_t)ax_frame) + 0x78), *(uint64_t *)(((uint64_t)ax_frame) + 0x90), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x101700704 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017007d8;  /* 0x101700710 */
L_101700714:;
L_101700718:;
    uint64_t t_72c = sub_1016fe4c8(a0, *(uint64_t *)(a0 + 0x48), 0x8, 0, 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x10170072c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017007d4;  /* 0x101700740 */
L_101700744:;
L_101700748:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_76c = sub_1016ff2dc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint32_t *)(((uint64_t)ax_frame) + 0xc8), *(uint64_t *)(a0 + 0x48), t_72c, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x10170076c */
    if (((t_76c >> 0) & 1) != 0) goto L_1017007d0;  /* 0x101700770 */
L_101700774:;
L_101700778:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0;  /* 0x101700780 */
    uint64_t t_78c = sub_1016fe020(a0, t_72c, *(uint32_t *)(((uint64_t)ax_frame) + 0xc8), *(uint64_t *)(a0 + 0x48), t_72c, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x10170078c */
    uint64_t t_7a0 = sub_1017015e4(t_78c, t_72c, ((uint64_t)ax_frame) + 0x68, 0x0, 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1017007a0 */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017007c8 */
L_1017007d0:;
L_1017007d4:;
L_1017007d8:;
L_1017007dc:;
L_1017007e0:;
L_1017007e4:;
    /* decoy store removed: slot never read */
    goto L_1016ffeb4;  /* 0x1017007f0 */
L_1017007f4:;
L_1017007f8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017009c4;  /* 0x101700804 */
L_101700808:;
L_10170080c:;
    uint64_t t_820 = (uint64_t)_strncmp(a0 + 0x18, 0x10191eaf2, 0x11);  /* 0x101700820 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170091c;  /* 0x10170082c */
L_101700830:;
L_101700834:;
    /* decoy store removed: slot never read */
L_101700844:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700884;  /* 0x10170086c */
L_101700870:;
L_101700874:;
    /* decoy store removed: slot never read */
L_101700884:;
    if ((((*(uint8_t *)(((uint64_t)ax_frame) + 0x20f)) ^ 0x1 >> 0) & 1) == 0) goto L_101700918;  /* 0x101700888 */
L_10170088c:;
L_101700890:;
    uint64_t t_89c = sub_1016fe020(a0, (*(uint64_t *)(a0 + 0x48)) + 0x10, 0x11, 0x0, ((uint64_t)ax_frame) + 0x20f, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x10170089c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x1017008a4 */
    uint64_t t_8ac = sub_1016fdb74(a0, (*(uint64_t *)(a0 + 0x48)) + 0x10, 0x11, 0x0, ((uint64_t)ax_frame) + 0x20f, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1017008ac */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700904;  /* 0x1017008c0 */
L_1017008c4:;
L_1017008c8:;
    uint64_t t_8dc = sub_1016f9270(t_8ac, t_89c, ((uint64_t)ax_frame) + 0x50, 0x0, ((uint64_t)ax_frame) + 0x20f, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1017008dc */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017008fc */
L_101700904:;
L_101700908:;
    /* decoy store removed: slot never read */
    goto L_101700844;  /* 0x101700914 */
L_101700918:;
    goto L_1017009c0;  /* 0x101700918 */
L_10170091c:;
    /* decoy store removed: slot never read */
L_10170092c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170096c;  /* 0x101700954 */
L_101700958:;
L_10170095c:;
    /* decoy store removed: slot never read */
L_10170096c:;
    if ((((*(uint8_t *)(((uint64_t)ax_frame) + 0x20f)) ^ 0x1 >> 0) & 1) == 0) goto L_1017009bc;  /* 0x101700970 */
L_101700974:;
L_101700978:;
    uint64_t t_980 = sub_1016fe0a0(a0, *(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x48), 0, ((uint64_t)ax_frame) + 0x20f, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x101700980 */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(a2 + 0x10) */  /* 0x1017009a4 */
L_1017009ac:;
    /* decoy store removed: slot never read */
    goto L_10170092c;  /* 0x1017009b8 */
L_1017009bc:;
L_1017009c0:;
L_1017009c4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017009e8;  /* 0x1017009dc */
L_1017009e0:;
L_1017009e4:;
    ___stack_chk_fail(a2, 0xc, *(uint64_t *)(a0 + 0x48));  /* 0x1017009e4 */
L_1017009e8:;
    return (uint64_t)0;  /* 0x1017009f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    return (uint64_t)(0 << (/* subs */ 0)) >> (/* subs */ 0);  /* 0x101700a38 */
L_101700a3c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700a80;  /* 0x101700a70 */
L_101700a74:;
L_101700a78:;
    /* decoy store removed: slot never read */
    goto L_101700b34;  /* 0x101700a7c */
L_101700a80:;
    /* decoy store removed: slot never read */
L_101700a88:;
    if ((((/* flags not traced: hs */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700b2c;  /* 0x101700a98 */
L_101700a9c:;
L_101700aa0:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700ad4;  /* 0x101700ab4 */
L_101700ab8:;
L_101700abc:;
    /* decoy store removed: slot never read */
L_101700ad4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700b18;  /* 0x101700b04 */
L_101700b08:;
L_101700b0c:;
    /* decoy store removed: slot never read */
    goto L_101700b34;  /* 0x101700b14 */
L_101700b18:;
L_101700b1c:;
    /* decoy store removed: slot never read */
    goto L_101700a88;  /* 0x101700b28 */
L_101700b2c:;
    /* decoy store removed: slot never read */
L_101700b34:;
    return (uint64_t)0;  /* 0x101700b3c */
}