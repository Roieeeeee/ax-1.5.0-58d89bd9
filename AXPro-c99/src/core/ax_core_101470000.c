/* helpers around 0x101470000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101470368(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101470368 */
{
    uint64_t v8_584 = 0;  /* reconstructed temporary */
    uint64_t v10_574 = 0;  /* reconstructed temporary */
    uint64_t v11_578 = 0;  /* reconstructed temporary */
    uint64_t v11_580 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* 0x10147038c: fmov s8, s1 */
    /* 0x101470390: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce5f8, 0x1));  /* table 101fce5f8, 64 entries */  /* 0x10147046c */
    return 0;  /* 0x10147046c */
L_101470470:;
    /* 0x1014704a8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce608, 0x0));  /* table 101fce608, 64 entries */  /* 0x1014704dc */
    return 0;  /* 0x1014704dc */
L_1014704e0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) {
    L_1014704fc:;
        /* 0x101470500: fmov s0, s9 */
        /* 0x101470508: fmov s1, s8 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101470530:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101470530 */
        }
        { /* branch to 0x100c55844 outside this function */ }  /* 0x101470534 */
    }
    v10_574 = 0x6f503ac9 & ~ (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) + 0x66880c72) - (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) & 0x66880c72);  /* 0x101470574 */
    v11_578 = (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) + 0x66880c72) - (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) & 0x66880c72) & ~ 0x6f503ac9;  /* 0x101470578 */
    v11_580 = (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) + 0x66880c72) - (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) & 0x66880c72) & 0x6f503ac9;  /* 0x101470580 */
    v8_584 = (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) + 0x66880c72) - (((0x57ec9489 / 0xe888cc62) & 0xd5399bfe) & 0x66880c72) | 0x6f503ac9;  /* 0x101470584 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + ((((v8_584 * v11_580 + (v11_578 * v10_574)) - 0x77a) == 0x7cb ? 1 : 0))));  /* runtime-computed target */  /* 0x1014705ac */
    return 0;  /* 0x1014705ac */
L_1014705b0:;
    /* 0x1014705b8: fcvt d0, s0 */
    /* 0x1014705bc: fcvt d1, s1 */
    /* 0x1014705c0: fcvt d2, s9 */
    /* 0x1014705c4: fcvt d3, s8 */
    ax_msg(*(uint64_t *)(a0 + 0x8), "addCircleAt:radius:color:filled:thickness:", 5, a2, *(uint32_t *)(a1), a4, a5, a6);  /* 0x1014705d4 */
L_1014705d8:;
    /* 0x10147061c: fcvt d0, s0 */
    /* 0x101470620: fcvt d1, s1 */
    /* 0x101470624: fcvt d2, s9 */
    /* 0x101470628: fcvt d3, s8 */
    ax_msg(*(uint64_t *)(a0 + 0x8), "addCircleAt:radius:color:filled:thickness:", 5, a2, *(uint32_t *)(a1), a4, a5, a6);  /* 0x101470638 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x10147064c */
    return 0;  /* 0x10147064c */
L_101470650:;
    return (uint64_t)0;  /* 0x101470668 */
}

uint64_t sub_10147066c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10147066c */
{
    uint64_t v12_a48 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* 0x101470694: fmov s8, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce648, 0x1));  /* table 101fce648, 64 entries */  /* 0x101470778 */
    return 0;  /* 0x101470778 */
L_10147077c:;
L_101470780:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086fab01470798);  /* runtime-computed target */  /* 0x101470794 */
    return 0;  /* 0x101470794 */
L_101470798:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5238)) == 0x0)) {
        goto L_10147082c;  /* 0x1014707b0 */
    }
    /* 0x1014707f0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce678, 0x0));  /* table 101fce678, 64 entries */  /* 0x101470828 */
    return 0;  /* 0x101470828 */
L_10147082c:;
    *(uint64_t *)(0x1020f5238) = 0x1;  /* 0x101470830 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3f4ccbbd) = s0;  /* 0x101470854 */
    /* decoy store removed: slot never read */
    /* 0x101470860: fmov s0, s8 */
    uint64_t t_870 = sub_101470a54(a0, ((uint64_t)ax_frame) + 0x3f4ccbbd, 0xe623235a, 0x0, a4, a5);  /* 0x101470870 */
    /* 0x101470874: fmov s1, #1.00000000 */
    /* 0x101470880: fmov s0, s8 */
    uint64_t t_890 = sub_101470368(a0, ((uint64_t)ax_frame) + 0x3f4ccbbd, 0xff4646ff, 0x0, a4, a5);  /* 0x101470890 */
    _snprintf((uint64_t)(((uint64_t)ax_frame) + 0x3f4ccbbd) - 0x10, 0x10, 0x101fb2293);  /* 0x1014708a8 */
    /* 0x1014708b8: fmul s8, s8, s0 */
    uint64_t t_8bc = sub_100dd6b60(0, 0x10, 0x101fb2293, 0x0, a4, a5);  /* 0x1014708bc */
    /* 0x1014708c4: fmov s1, w8 */
    /* 0x1014708c8: movi d2, #0000000000000000 */
    /* 0x1014708cc: fmov s0, s8 */
    uint64_t t_8dc = sub_100ce3520(t_8bc, (uint64_t)(((uint64_t)ax_frame) + 0x3f4ccbbd) - 0x10, 0x3f4ccccd, 0x3f4ccccd, a4, a5);  /* 0x1014708dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_8e4 = sub_100dd6b60(t_8dc, (uint64_t)(((uint64_t)ax_frame) + 0x3f4ccbbd) - 0x10, 0x3f4ccccd, 0x3f4ccccd, a4, a5);  /* 0x1014708e4 */
    /* 0x1014708f8: movi v1.2s, #0xbf, lsl #24 */
    /* 0x1014708fc: fmul v1.2s, v2.2s, v1.2s */
    /* 0x101470900: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x10147090c: fmov s0, s8 */
    uint64_t t_91c = sub_101470e78(a0, t_8e4, ((uint64_t)ax_frame) + 0x3f4ccbbd, 0x3f4ccccd, (uint64_t)(((uint64_t)ax_frame) + 0x3f4ccbbd) - 0x10, a5);  /* 0x10147091c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101470938:;
        return (uint64_t)t_91c;  /* 0x101470954 */
    }
    ___stack_chk_fail(t_91c, t_8e4, ((uint64_t)ax_frame) + 0x3f4ccbbd);  /* 0x101470958 */
L_10147095c:;
    *(uint8_t *)(0x101fb2293) = 0x3f4ccc94;  /* 0x101470964 */
    *(uint8_t *)(0x101fb2293 + 0x1) = 0x3f4ccccd;  /* 0x101470980 */
    *(uint8_t *)(0x101fb2293 + 0x2) = 0x3f4ccc44;  /* 0x1014709a0 */
L_1014709a4:;
    /* 0x1014709d8: umull x12, w12, w13 */
    *(uint8_t *)(0x101fb2293) = 0x3f4ccccd;  /* 0x101470a08 */
    *(uint8_t *)(0x101fb2293 + 0x1) = 0x3f4ccccf;  /* 0x101470a20 */
    *(uint8_t *)(0x101fb2293 + 0x2) = 0x3f4ccccd;  /* 0x101470a3c */
    /* decoy store removed: slot never read */
    v12_a48 = ax_dispatch(0x101fce688, ((0x73864c1eff2857a6 >> 0x3f4ccccd) - (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) < 0x8a6acccd ? 1 : 0));  /* 0x101470a48 */
    ax_indirect_jump(v12_a48);  /* runtime-computed target */  /* 0x101470a50 */
    return 0;  /* 0x101470a50 */
}

uint64_t sub_101470a54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101470a54 */
{
    uint64_t v9_e6c = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* 0x101470a80: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce698, 0x1));  /* table 101fce698, 64 entries */  /* 0x101470b78 */
    return 0;  /* 0x101470b78 */
L_101470b7c:;
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) {
    L_101470b98:;
        /* 0x101470bc4: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce6c8, 0x0));  /* table 101fce6c8, 64 entries */  /* 0x101470c1c */
        return 0;  /* 0x101470c1c */
    L_101470c20:;
        /* 0x101470c28: fmov s0, s8 */
        uint64_t t_c34 = sub_100c559a0(x23, a1, a2, a3, a4, a5);  /* 0x101470c34 */
    L_101470c38:;
        /* 0x101470c78: umull x8, w8, w9 */
        /* 0x101470c98: fmov s0, s8 */
        uint64_t t_ca4 = sub_100c559a0(x23, a1, a2, a3, a4, a5);  /* 0x101470ca4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce6d8, 0x0));  /* table 101fce6d8, 64 entries */  /* 0x101470cb8 */
        return 0;  /* 0x101470cb8 */
    }
    /* 0x101470d04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce6e8, 0x0));  /* table 101fce6e8, 64 entries */  /* 0x101470d30 */
    return 0;  /* 0x101470d30 */
L_101470d34:;
    /* 0x101470d3c: fcvt d0, s0 */
    /* 0x101470d40: fcvt d1, s1 */
    /* 0x101470d44: fcvt d2, s8 */
    /* 0x101470d4c: movi d3, #0000000000000000 */
    ax_msg(*(uint64_t *)(0xa313e4fe + 0x8), "addCircleAt:radius:color:filled:thickness:", 5, a2, *(uint32_t *)(a1), a4, a5, a6);  /* 0x101470d58 */
L_101470d5c:;
    /* 0x101470da0: umull x8, w8, w9 */
    /* 0x101470dc0: fcvt d0, s0 */
    /* 0x101470dc4: fcvt d1, s1 */
    /* 0x101470dc8: fcvt d2, s8 */
    /* 0x101470dd0: movi d3, #0000000000000000 */
    ax_msg(*(uint64_t *)(0xa313e4fe + 0x8), "addCircleAt:radius:color:filled:thickness:", 5, a2, *(uint32_t *)(a1), a4, a5, a6);  /* 0x101470ddc */
    /* decoy store removed: slot never read */
    if (((0x196c8d0efe1240f >> (*(uint32_t *)(a1))) < 0x406a0000)) goto L_101470df4;  /* 0x101470df0 */
    goto L_101470d5c;  /* 0x101470df0 */
L_101470df4:;
    return (uint64_t)0;  /* 0x101470e10 */
L_101470e14:;
    /* 0x101470e48: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    v9_e6c = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101fce6f8, ((0x196c8d0efe1240f >> (*(uint32_t *)(a1))) < 0x406a0000 ? 1 : 0))) + 0x20)) + (((0x7f5cb4de >> (*(uint32_t *)(a1))) == 0x10c90000 ? 1 : 0)));  /* 0x101470e6c */
    ax_indirect_jump(v9_e6c);  /* runtime-computed target */  /* 0x101470e74 */
    return 0;  /* 0x101470e74 */
}

uint64_t sub_101470e78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101470e78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* 0x101470eac: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) {
    L_101470f94:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce718, 0x0));  /* table 101fce718, 64 entries */  /* 0x101471020 */
        return 0;  /* 0x101471020 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce738, 0x1));  /* table 101fce738, 64 entries */  /* 0x1014710b0 */
    return 0;  /* 0x1014710b0 */
L_1014710b4:;
    /* 0x1014710d0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce748, 0x0));  /* table 101fce748, 64 entries */  /* 0x101471108 */
    return 0;  /* 0x101471108 */
L_10147110c:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) {
    L_101471128:;
        /* 0x10147116c: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce768, 0x1));  /* table 101fce768, 64 entries */  /* 0x10147119c */
        return 0;  /* 0x10147119c */
    L_1014711a0:;
        ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, a4);  /* 0x1014711ac */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x1014711b4 */
    L_1014711b8:;
        /* 0x1014711fc: umull x8, w8, w9 */
        t1 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, a4);  /* 0x101471220 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101471228 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce778, 0x0));  /* table 101fce778, 64 entries */  /* 0x101471248 */
        return 0;  /* 0x101471248 */
    L_10147124c:;
        /* 0x10147124c: fcvt d0, s0 */
        /* 0x101471250: fcvt d1, s1 */
        /* 0x101471254: fcvt d2, s8 */
        ax_msg(*(uint64_t *)(a0 + 0x8), "addText:position:fontSize:color:", 4, t2, a3, a4, a5);  /* 0x101471268 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce788, 0x1));  /* table 101fce788, 64 entries */  /* 0x1014712d4 */
        return 0;  /* 0x1014712d4 */
        _objc_release(t2);  /* 0x1014712e0 */
        __Unwind_Resume(0, ax_selector("addText:position:fontSize:color:"), t2);  /* 0x1014712e8 */
    }
    return (uint64_t)0;  /* 0x10147130c */
L_101471310:;
    _objc_release(t2);  /* 0x101471314 */
L_101471318:;
    /* 0x101471348: umull x8, w8, w9 */
    _objc_release(t2);  /* 0x101471370 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000) == 0x2da80000 ? 1 : 0)));  /* 0x10147137c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x101471384 */
    return 0;  /* 0x101471384 */
L_101471388:;
    /* 0x101471388: movi d1, #0000000000000000 */
    /* 0x101471394: fmov s0, s8 */
    t4 = sub_100c562a0(0xed9a4164, t2, a2, (((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000) == 0x2da80000 ? 1 : 0), a4, *(uint32_t *)(a2));  /* 0x1014713ac */
L_1014713b0:;
    t5 = (((0x90dcde2c / 0x158f5173) + 0x0) - ((0x90dcde2c / 0x158f5173) & 0x0) | ~ a0) * (((0x90dcde2c / 0x158f5173) + 0x0) - ((0x90dcde2c / 0x158f5173) & 0x0) & ~ a0);  /* 0x1014713dc */
    t6 = (((0x90dcde2c / 0x158f5173) + 0x0) - ((0x90dcde2c / 0x158f5173) & 0x0) | a0) * (((0x90dcde2c / 0x158f5173) + 0x0) - ((0x90dcde2c / 0x158f5173) & 0x0) & a0) + t5;  /* 0x1014713e8 */
    /* 0x101471408: movi d1, #0000000000000000 */
    /* 0x101471414: fmov s0, s8 */
    t7 = sub_100c562a0(0xed9a4164, t2, a2, (((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000) == 0x2da80000 ? 1 : 0), a4, *(uint32_t *)(a2));  /* 0x10147142c */
    /* decoy store removed: slot never read */
    switch (((0x10193c000 & ~ t6) | (t6 & ~ 0x10193c000) != 0x6b9a0000 ? 1 : 0)) {  /* table 0x1019281d6 */  /* 0x101471440 */
    }
}

uint64_t sub_101471444(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101471444 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* 0x101471470: fmov s8, s0 */
    /* decoy store removed: slot never read */
    t1 = (((0xfffffffff7f38e3b * 0xffffffffb0020000 - (0xfffffffffe9e77e6 * 0x46900622 - 0xfd67c604)) - 0x98fcc852) > 0xab05b744 ? 1 : 0);  /* 0x1014714f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce7a8, t1));  /* table 101fce7a8, 64 entries */  /* 0x1014715b8 */
    return 0;  /* 0x1014715b8 */
L_1014715bc:;
    /* 0x101471620: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce7d8, 0x1));  /* table 101fce7d8, 64 entries */  /* 0x101471648 */
    return 0;  /* 0x101471648 */
L_10147164c:;
    /* ldr x1, [x22 + 0x58] (untracked base) */
    /* ldr w2, [x22 + 0x50] (untracked base) */
    /* 0x101471660: fmov s0, s8 */
    t2 = sub_100c4f790(x22, x0, x0, a1, a2, a5);  /* 0x101471664 */
    /* [x22 + 0x50] = 0; (untracked base) */  /* 0x101471668 */
L_10147166c:;
    /* ldr x1, [x22 + 0x58] (untracked base) */
    /* ldr w2, [x22 + 0x50] (untracked base) */
    /* 0x1014716dc: fmov s0, s8 */
    t3 = sub_100c4f790(x22, x0, x0, a1, a2, a5);  /* 0x1014716e0 */
    /* [x22 + 0x50] = 0; (untracked base) */  /* 0x1014716e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce7e8, 0x1));  /* table 101fce7e8, 64 entries */  /* 0x1014716f8 */
    return 0;  /* 0x1014716f8 */
L_1014716fc:;
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_101471718;  /* 0x101471714 */
    goto L_1014715bc;  /* 0x101471714 */
L_101471718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce7f8, 0x1));  /* table 101fce7f8, 64 entries */  /* 0x10147178c */
    return 0;  /* 0x10147178c */
L_101471790:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce808, 0x0));  /* table 101fce808, 64 entries */  /* 0x1014717f8 */
    return 0;  /* 0x1014717f8 */
L_1014717fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce818, *(uint8_t *)(0x8ba09646 + 0x24)));  /* table 101fce818, 64 entries */  /* 0x10147180c */
    return 0;  /* 0x10147180c */
L_101471810:;
    /* 0x101471818: fcvt d0, s0 */
    /* 0x10147181c: fcvt d1, s1 */
    /* 0x101471824: fcvt d2, s2 */
    /* 0x101471828: fcvt d3, s3 */
    /* 0x101471830: fcvt d4, s4 */
    /* 0x101471834: fcvt d5, s8 */
    ax_msg(*(uint64_t *)(0x8ba09646 + 0x8), "addArcAt:radius:startAngle:endAngle:color:thickness:", 6, a1, a1, a2, a5, a6, a7);  /* 0x101471844 */
    *(uint8_t *)(0x8ba09646 + 0x24) = 0;  /* 0x101471848 */
L_10147184c:;
    t4 = ((0xf1c9381 / 0x7aa42111) | 0xe3200000) * ((0xf1c9381 / 0x7aa42111) & 0xe3200000) + ((0xf1c9381 / 0x7aa42111) | ~ 0xe3200000) * ((0xf1c9381 / 0x7aa42111) & ~ 0xe3200000);  /* 0x101471890 */
    /* decoy store removed: slot never read */
L_1014718d4:;
    /* 0x10147190c: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if (((0x54543a4d18410000 >> (*(uint32_t *)(0x8ba09646 + 0x20))) < 0x9ef90000)) goto L_101471930;  /* 0x10147192c */
    goto L_1014718d4;  /* 0x10147192c */
L_101471930:;
    return (uint64_t)0x80400000;  /* 0x101471950 */
L_101471954:;
    /* 0x101471970: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101fce7b8, (((0xffffffffe98d54cc >> (*(uint32_t *)(0x8ba09646 + 0x20))) * 0x1480000 + 0x25a0000) < 0x6f610000 ? 1 : 0));  /* 0x1014719a8 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x1014719b0 */
    return 0;  /* 0x1014719b0 */
}

uint64_t sub_10147212c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10147212c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x420];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd) + 0xe067bd5f) | ~ 0x38838b8c) * ((((0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd) + 0xe067bd5f) & ~ 0x38838b8c);  /* 0x1014721ac */
    t2 = ((((0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd) + 0xe067bd5f) | 0x38838b8c) * ((((0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd) + 0xe067bd5f) & 0x38838b8c) + t1;  /* 0x1014721b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 != 0xd2838c13)) goto L_101472a5c;  /* 0x101472398 */
    goto L_101472a4c;  /* 0x101472398 */
L_10147239c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcea28, 0x1));  /* table 101fcea28, 64 entries */  /* 0x101472418 */
    return 0;  /* 0x101472418 */
L_10147241c:;
    return (uint64_t)a0;  /* 0x101472438 */
L_10147243c:;
    /* decoy store removed: slot never read */
L_101472464:;
    /* 0x101472488: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce988, 0x1));  /* table 101fce988, 64 entries */  /* 0x1014724d8 */
    return 0;  /* 0x1014724d8 */
L_1014724dc:;
    t3 = objc_msgSend(a1, x19);  /* 0x1014724e4 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_10147239c;  /* 0x101472500 */
L_101472504:;
    t4 = (0x4cff4f2 / 0x76d2a71a) + ((0x4cff4f2 / 0x76d2a71a) ^ 0x50537d35) - ((0x4cff4f2 / 0x76d2a71a) & ~ 0x50537d35) * 0xeb79e433;  /* 0x101472538 */
    /* decoy store removed: slot never read */
L_101472550:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce9b8, 0x0));  /* table 101fce9b8, 64 entries */  /* 0x1014725a4 */
    return 0;  /* 0x1014725a4 */
L_1014725a8:;
    t5 = objc_msgSend(a1, *(uint64_t *)(((uint64_t)ax_frame) + 0x278));  /* 0x1014725b0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1014725b8 */
    /* decoy store removed: slot never read */
L_101472608:;
    /* 0x101472618: eon w8, w8, w9 */
    /* 0x101472624: eon w9, w21, w9 */
    /* 0x101472634: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce9d8, 0x1));  /* table 101fce9d8, 64 entries */  /* 0x10147265c */
    return 0;  /* 0x10147265c */
L_101472660:;
    t7 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x288), *(uint64_t *)(((uint64_t)ax_frame) + 0x270));  /* 0x10147266c */
    /* 0x1014726a0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
L_1014726d0:;
    /* 0x1014726f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce9f8, 0x0));  /* table 101fce9f8, 64 entries */  /* 0x101472734 */
    return 0;  /* 0x101472734 */
L_101472738:;
    t8 = objc_msgSend(a1, *(uint64_t *)(((uint64_t)ax_frame) + 0x268));  /* 0x101472744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcea08, 0x0));  /* table 101fcea08, 64 entries */  /* 0x1014727bc */
    return 0;  /* 0x1014727bc */
L_1014727c0:;
    _objc_release(t6);  /* 0x1014727f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcea18, 0x1));  /* table 101fcea18, 64 entries */  /* 0x10147280c */
    return 0;  /* 0x10147280c */
L_101472810:;
    _objc_release(t6);  /* 0x101472814 */
    goto L_1014727c0;  /* 0x101472818 */
L_10147281c:;
    t9 = (((0x224d8b57 / 0x1542604c) & 0xd39ab8e4) | ~ ((0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4) | ~ 0xf047bf4b) * (((0x224d8b57 / 0x1542604c) & 0xd39ab8e4) | ~ ((0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4) & ~ 0xf047bf4b);  /* 0x10147285c */
    t10 = (((0x224d8b57 / 0x1542604c) & 0xd39ab8e4) | ~ ((0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4) | 0xf047bf4b) * (((0x224d8b57 / 0x1542604c) & 0xd39ab8e4) | ~ ((0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4) & 0xf047bf4b) + t9;  /* 0x101472868 */
    /* decoy store removed: slot never read */
L_1014728b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800821ae014728d0);  /* runtime-computed target */  /* 0x1014728cc */
    return 0;  /* 0x1014728cc */
L_1014728d0:;
    t11 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x280));  /* 0x1014728d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce948, 0x1));  /* table 101fce948, 64 entries */  /* 0x101472970 */
    return 0;  /* 0x101472970 */
L_101472974:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce958, 0x0));  /* table 101fce958, 64 entries */  /* 0x1014729f8 */
    return 0;  /* 0x1014729f8 */
L_1014729fc:;
    /* decoy store removed: slot never read */
    if ((t11 > (*(uint64_t *)(((uint64_t)ax_frame) + 0x260)))) goto L_10147243c;  /* 0x101472a18 */
    goto L_10147239c;  /* 0x101472a18 */
    goto L_101472a30;  /* 0x101472a1c */
L_101472a20:;
    _objc_release(t6);  /* 0x101472a28 */
    goto L_101472a34;  /* 0x101472a2c */
L_101472a30:;
L_101472a34:;
    _objc_release(a1);  /* 0x101472a38 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x288));  /* 0x101472a40 */
    __Unwind_Resume(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x280), 0x0);  /* 0x101472a48 */
L_101472a4c:;
    t12 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x288));  /* 0x101472a50 */
    _objc_retain(a1);  /* 0x101472a58 */
L_101472a5c:;
    t13 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x288));  /* 0x101472ac4 */
    _objc_retain(a1);  /* 0x101472acc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x278) = ax_selector("firstObject");  /* 0x101472ae0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x280) = ax_selector("count");  /* 0x101472ae0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x268) = ax_selector("removeObjectAtIndex:");  /* 0x101472af4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x270) = ax_selector("removeObjectForKey:");  /* 0x101472af4 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101fce918, (((t6 - (t6 & ~ (0x417b956e54735cd4 ^ t6)) + 0x417b956e54735cd4) * 0x2868cf7e) != 0x8fd5f8dd ? 1 : 0));  /* 0x101472b00 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x101472b08 */
    return 0;  /* 0x101472b08 */
L_101472b0c:;
    _objc_release(a1);  /* 0x101472b10 */
    _objc_release(0x92d7f213);  /* 0x101472b18 */
L_101472b1c:;
    _objc_release(a1);  /* 0x101472b58 */
    _objc_release(0x92d7f213);  /* 0x101472b60 */
    /* decoy store removed: slot never read */
    if (((0x2d20142 & ~ (0xffffffffffcfb20d | ~ 0)) < 0xf8aff197)) goto L_10147241c;  /* 0x101472b74 */
    goto L_101472b0c;  /* 0x101472b74 */
}

uint64_t sub_10147469c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10147469c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    *(uint64_t *)((sp - 0x1) + 0x70) = a0;  /* 0x1014746c4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1000) = 0x101fced58;  /* 0x1014746d4 */
    t1 = (((0xcd3ac6c5 / 0x44e7b29b) | 0xcdd5dd5d) + 0xd919b16e) + (0xe3439513 | ~ (((0xcd3ac6c5 / 0x44e7b29b) | 0xcdd5dd5d) + 0xd919b16e));  /* 0x101474710 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xff0) = 0x101fced68;  /* 0x101474738 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xfe0) = 0x101fced78;  /* 0x101474744 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xfd0) = 0x101fced88;  /* 0x101474750 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xfc0) = 0x101fced98;  /* 0x10147475c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xfb0) = 0x101fb7d20;  /* 0x101474768 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xfa0) = 0x101fceda8;  /* 0x10147477c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf90) = 0x101fcedb8;  /* 0x101474788 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf80) = 0x101fcedc8;  /* 0x101474794 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf70) = 0x101fcedd8;  /* 0x1014747a0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf60) = 0x101fcede8;  /* 0x1014747ac */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf50) = 0x101fcedf8;  /* 0x1014747b8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf40) = 0x101fcee08;  /* 0x1014747c4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf30) = 0x101fcee18;  /* 0x1014747d0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf20) = 0x101fcee28;  /* 0x1014747dc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf10) = 0x101fcee38;  /* 0x1014747e8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf00) = 0x101fcee48;  /* 0x1014747f4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xef0) = 0x101fb7d20;  /* 0x1014747f8 */
    *(uint64_t *)((sp - 0x1) + 0xfec) = 0x13ca;  /* 0x101474800 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xee0) = 0x101fb7d20;  /* 0x101474804 */
    *(uint64_t *)((sp - 0x1) + 0xfdc) = 0x13ca;  /* 0x101474808 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xed0) = 0x101fb7d20;  /* 0x10147480c */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0x13ca;  /* 0x101474810 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xec0) = 0x101fb7d20;  /* 0x101474814 */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = 0x13c9;  /* 0x10147481c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xeb0) = 0x101fb7d20;  /* 0x101474820 */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x13c9;  /* 0x101474824 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xea0) = 0x101fb7d20;  /* 0x101474828 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x13ca;  /* 0x101474834 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe90) = 0x101fcee58;  /* 0x101474838 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe80) = 0x101fcee68;  /* 0x10147484c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe70) = 0x101fcee78;  /* 0x101474850 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe60) = 0x101fcee88;  /* 0x101474864 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe50) = 0x101fcee98;  /* 0x101474868 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe40) = 0x101fceea8;  /* 0x10147487c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe30) = 0x101fceeb8;  /* 0x101474880 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe20) = 0x101fceec8;  /* 0x101474894 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe10) = 0x101fceed8;  /* 0x101474898 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe00) = 0x101fceee8;  /* 0x1014748a4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xdf0) = 0x101fb7d20;  /* 0x1014748a8 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x13d8;  /* 0x1014748b0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xde0) = 0x101fceef8;  /* 0x1014748c4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xdd0) = 0x101fcef08;  /* 0x1014748c8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xdc0) = 0x101fcef18;  /* 0x1014748d4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xdb0) = 0x101fb7d20;  /* 0x1014748d8 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1433;  /* 0x1014748e0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xda0) = 0x101fb7d20;  /* 0x1014748e4 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x13ca;  /* 0x1014748e8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd90) = 0x101fb7d20;  /* 0x1014748ec */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x1437;  /* 0x1014748f4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd80) = 0x101fb7d20;  /* 0x1014748f8 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x1436;  /* 0x101474900 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd70) = 0x101fcef28;  /* 0x10147490c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd60) = 0x101fcef38;  /* 0x101474918 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd50) = 0x101fcef48;  /* 0x101474924 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd40) = 0x101fcef58;  /* 0x101474930 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd30) = 0x101fcef68;  /* 0x10147493c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd20) = 0x101fcef78;  /* 0x101474948 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd10) = 0x101fcef88;  /* 0x101474954 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd00) = 0x101fb7d20;  /* 0x101474958 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x13ee;  /* 0x101474960 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xcf0) = 0x101fcef98;  /* 0x10147496c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xce0) = 0x101fb7d20;  /* 0x101474970 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x13ee;  /* 0x101474974 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xcd0) = 0x101fb7d20;  /* 0x101474978 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1436;  /* 0x10147497c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xcc0) = 0x101fb7d20;  /* 0x101474980 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0x1436;  /* 0x101474984 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xcb0) = 0x101fcefa8;  /* 0x101474990 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xca0) = 0x101fcefb8;  /* 0x10147499c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc90) = 0x101fcefc8;  /* 0x1014749a8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc80) = 0x101fcefd8;  /* 0x1014749b4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc70) = 0x101fcefe8;  /* 0x1014749c0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc60) = 0x101fb7d20;  /* 0x1014749c4 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x13f6;  /* 0x1014749cc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc50) = 0x101fb7d20;  /* 0x1014749d0 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0x1430;  /* 0x1014749d8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc40) = 0x101fceff8;  /* 0x1014749e4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc30) = 0x101fcf008;  /* 0x1014749f0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc20) = 0x101fcf018;  /* 0x1014749fc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc10) = 0x101fcf028;  /* 0x101474a08 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc00) = 0x101fcf038;  /* 0x101474a14 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xbf0) = 0x101fb7d20;  /* 0x101474a18 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x142a;  /* 0x101474a20 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xbe0) = 0x101fcf048;  /* 0x101474a2c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xbd0) = 0x101fcf058;  /* 0x101474a38 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xbc0) = 0x101fcf068;  /* 0x101474a44 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xbb0) = 0x101fcf078;  /* 0x101474a50 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xba0) = 0x101fcf088;  /* 0x101474a5c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb90) = 0x101fcf098;  /* 0x101474a68 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb80) = 0x101fcf0a8;  /* 0x101474a74 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb70) = 0x101fb7d20;  /* 0x101474a78 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x1407;  /* 0x101474a80 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb60) = 0x101fcf0b8;  /* 0x101474a8c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb50) = 0x101fcf0c8;  /* 0x101474a98 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb40) = 0x101fcf0d8;  /* 0x101474aa4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb30) = 0x101fcf0e8;  /* 0x101474ab0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb20) = 0x101fcf0f8;  /* 0x101474abc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb10) = 0x101fcf108;  /* 0x101474ac8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb00) = 0x101fcf118;  /* 0x101474ad4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xaf0) = 0x101fb7d20;  /* 0x101474ad8 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0x1411;  /* 0x101474ae0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xae0) = 0x101fcf128;  /* 0x101474aec */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xad0) = 0x101fcf138;  /* 0x101474af8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xac0) = 0x101fcf148;  /* 0x101474b04 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xab0) = 0x101fcf158;  /* 0x101474b10 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xaa0) = 0x101fcf168;  /* 0x101474b1c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa90) = 0x101fcf178;  /* 0x101474b28 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa80) = 0x101fcf188;  /* 0x101474b34 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa70) = 0x101fb7d20;  /* 0x101474b38 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x142a;  /* 0x101474b3c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa60) = 0x101fb7d20;  /* 0x101474b40 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x1427;  /* 0x101474b48 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa50) = 0x101fb7d20;  /* 0x101474b4c */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x1421;  /* 0x101474b54 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x1421;  /* 0x101474b58 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa40) = 0x101fb7d20;  /* 0x101474b64 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa30) = 0x101fcf198;  /* 0x101474b68 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa20) = 0x101fcf1a8;  /* 0x101474b74 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa10) = 0x101fb7d20;  /* 0x101474b78 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x1427;  /* 0x101474b7c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa00) = 0x101fcf1b8;  /* 0x101474b88 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x9f0) = 0x101fcf1c8;  /* 0x101474b94 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x9e0) = 0x101fb7d20;  /* 0x101474b98 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x142d;  /* 0x101474ba0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x9d0) = 0x101fcf1d8;  /* 0x101474bac */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x9c0) = 0x101fcf1e8;  /* 0x101474bb8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x9b0) = 0x101fb7d20;  /* 0x101474bbc */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x142a;  /* 0x101474bc0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x9a0) = 0x101fcf1f8;  /* 0x101474bcc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x990) = 0x101fcf208;  /* 0x101474bd8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x980) = 0x101fb7d20;  /* 0x101474bdc */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x1430;  /* 0x101474be0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x970) = 0x101fcf218;  /* 0x101474bf4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x960) = 0x101fcf228;  /* 0x101474bf8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x950) = 0x101fb7d20;  /* 0x101474bfc */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0x1433;  /* 0x101474c00 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x940) = 0x101fcf238;  /* 0x101474c0c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x930) = 0x101fcf248;  /* 0x101474c18 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x920) = 0x101fb7d20;  /* 0x101474c1c */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0x1436;  /* 0x101474c20 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x910) = 0x101fcf258;  /* 0x101474c2c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x900) = 0x101fcf268;  /* 0x101474c38 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x8f0) = 0x101fb7d20;  /* 0x101474c3c */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x143a;  /* 0x101474c44 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x8e0) = 0x101fb7d20;  /* 0x101474c48 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x1437;  /* 0x101474c54 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x8d0) = 0x101fcf278;  /* 0x101474c58 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x8c0) = 0x101fcf288;  /* 0x101474c64 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x8b0) = 0x101fb7d20;  /* 0x101474c68 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0x13ca;  /* 0x101474c6c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x8a0) = 0x101fcf298;  /* 0x101474c78 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x890) = 0x101fcf2a8;  /* 0x101474c84 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x880) = 0x101fcf2b8;  /* 0x101474c90 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x870) = 0x101fcf2c8;  /* 0x101474c9c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x860) = 0x101fcf2d8;  /* 0x101474ca8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x850) = 0x101fb7d20;  /* 0x101474cac */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x1445;  /* 0x101474cb4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x840) = 0x101fcf2e8;  /* 0x101474cc0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x830) = 0x101fcf2f8;  /* 0x101474ccc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x820) = 0x101fcf308;  /* 0x101474cd8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x810) = 0x101fb7d20;  /* 0x101474cdc */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x149f;  /* 0x101474ce4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x800) = 0x101fcf318;  /* 0x101474cf0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x7f0) = 0x101fcf328;  /* 0x101474cfc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x7e0) = 0x101fcf338;  /* 0x101474d08 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x7d0) = 0x101fcf348;  /* 0x101474d14 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x7c0) = 0x101fcf358;  /* 0x101474d20 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x7b0) = 0x101fcf368;  /* 0x101474d2c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x7a0) = 0x101fcf378;  /* 0x101474d38 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x790) = 0x101fcf388;  /* 0x101474d44 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x780) = 0x101fcf398;  /* 0x101474d50 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x770) = 0x101fcf3a8;  /* 0x101474d5c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x760) = 0x101fcf3b8;  /* 0x101474d68 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x750) = 0x101fcf3c8;  /* 0x101474d74 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x740) = 0x101fcf3d8;  /* 0x101474d80 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x730) = 0x101fcf3e8;  /* 0x101474d8c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x720) = 0x101fcf3f8;  /* 0x101474d98 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x710) = 0x101fcf408;  /* 0x101474da4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x700) = 0x101fcf418;  /* 0x101474db0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x6f0) = 0x101fcf428;  /* 0x101474dbc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x6e0) = 0x101fcf438;  /* 0x101474dc8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x6d0) = 0x101fcf448;  /* 0x101474dd4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x6c0) = 0x101fcf458;  /* 0x101474de0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x6b0) = 0x101fcf468;  /* 0x101474dec */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x6a0) = 0x101fcf478;  /* 0x101474df8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x690) = 0x101fcf488;  /* 0x101474e04 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x680) = 0x101fcf498;  /* 0x101474e10 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x670) = 0x101fcf4a8;  /* 0x101474e1c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x660) = 0x101fcf4b8;  /* 0x101474e28 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x650) = 0x101fcf4c8;  /* 0x101474e34 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x640) = 0x101fcf4d8;  /* 0x101474e40 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x630) = 0x101fcf4e8;  /* 0x101474e4c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x620) = 0x101fcf4f8;  /* 0x101474e58 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x610) = 0x101fcf508;  /* 0x101474e64 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x600) = 0x101fcf518;  /* 0x101474e70 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x5f0) = 0x101fcf528;  /* 0x101474e7c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x5e0) = 0x101fb7d20;  /* 0x101474e80 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x1480;  /* 0x101474e88 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x5d0) = 0x101fb7d20;  /* 0x101474e8c */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x149c;  /* 0x101474e94 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x5c0) = 0x101fb7d20;  /* 0x101474e98 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x149c;  /* 0x101474e9c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x5b0) = 0x101fb7d20;  /* 0x101474ea0 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x1499;  /* 0x101474ea8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x5a0) = 0x101fb7d20;  /* 0x101474eac */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x1499;  /* 0x101474eb0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x590) = 0x101fb7d20;  /* 0x101474eb4 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x1498;  /* 0x101474ebc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x580) = 0x101fb7d20;  /* 0x101474ec0 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x1498;  /* 0x101474ec4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x570) = 0x101fb7d20;  /* 0x101474ec8 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x1495;  /* 0x101474ed0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x560) = 0x101fb7d20;  /* 0x101474ed4 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x1495;  /* 0x101474ed8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x550) = 0x101fcf538;  /* 0x101474ee4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x540) = 0x101fb7d20;  /* 0x101474ee8 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x1495;  /* 0x101474ef4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x530) = 0x101fcf548;  /* 0x101474ef8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x520) = 0x101fcf558;  /* 0x101474f04 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x510) = 0x101fb7d20;  /* 0x101474f08 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x1495;  /* 0x101474f0c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x500) = 0x101fcf568;  /* 0x101474f18 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x4f0) = 0x101fcf578;  /* 0x101474f24 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x4e0) = 0x101fcf588;  /* 0x101474f30 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x4d0) = 0x101fcf598;  /* 0x101474f3c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x4c0) = 0x101fcf5a8;  /* 0x101474f48 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x4b0) = 0x101fcf5b8;  /* 0x101474f54 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x4a0) = 0x101fcf5c8;  /* 0x101474f60 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x490) = 0x101fcf5d8;  /* 0x101474f6c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x480) = 0x101fb7d20;  /* 0x101474f70 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x148e;  /* 0x101474f78 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x470) = 0x101fb7d20;  /* 0x101474f7c */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x1495;  /* 0x101474f80 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x460) = 0x101fcf5e8;  /* 0x101474f8c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x450) = 0x101fcf5f8;  /* 0x101474f98 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x440) = 0x101fb7d20;  /* 0x101474f9c */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x1492;  /* 0x101474fa4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x430) = 0x101fcf608;  /* 0x101474fb0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x420) = 0x101fcf618;  /* 0x101474fbc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x410) = 0x101fcf628;  /* 0x101474fc8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x400) = 0x101fcf638;  /* 0x101474fd4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x3f0) = 0x101fb7d20;  /* 0x101474fd8 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x1498;  /* 0x101474fdc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x3e0) = 0x101fb7d20;  /* 0x101474fe0 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x1499;  /* 0x101474fe4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x3d0) = 0x101fcf648;  /* 0x101474ff0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x3c0) = 0x101fcf658;  /* 0x101474ffc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x3b0) = 0x101fb7d20;  /* 0x101475000 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x149c;  /* 0x101475004 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x3a0) = 0x101fcf668;  /* 0x101475010 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x390) = 0x101fcf678;  /* 0x10147501c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x380) = 0x101fb7d20;  /* 0x101475020 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x149f;  /* 0x101475024 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x370) = 0x101fb7d20;  /* 0x101475028 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x13ca;  /* 0x10147502c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x360) = 0x101fb7d20;  /* 0x101475030 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x13af;  /* 0x101475038 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x350) = 0x101fb7d20;  /* 0x10147503c */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x13b2;  /* 0x101475044 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x340) = 0x101fb7d20;  /* 0x101475048 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x13b5;  /* 0x101475050 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x330) = 0x101fb7d20;  /* 0x101475054 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x13b9;  /* 0x10147505c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x320) = 0x101fb7d20;  /* 0x101475060 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x13bc;  /* 0x101475068 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x310) = 0x101fb7d20;  /* 0x10147506c */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x13bf;  /* 0x101475074 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x300) = 0x101fb7d20;  /* 0x101475078 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x13c2;  /* 0x101475080 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x2f0) = 0x101fb7d20;  /* 0x101475084 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x13cb;  /* 0x10147508c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x2e0) = 0x101fb7d20;  /* 0x101475090 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x13cf;  /* 0x101475098 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x2d0) = 0x101fb7d20;  /* 0x10147509c */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x13d2;  /* 0x1014750a4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x2c0) = 0x101fb7d20;  /* 0x1014750a8 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x13d6;  /* 0x1014750b0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x2b0) = 0x101fb7d20;  /* 0x1014750b4 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x13db;  /* 0x1014750bc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x2a0) = 0x101fb7d20;  /* 0x1014750c0 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x13e1;  /* 0x1014750c8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x290) = 0x101fb7d20;  /* 0x1014750cc */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x13e4;  /* 0x1014750d4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x280) = 0x101fb7d20;  /* 0x1014750d8 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x13e8;  /* 0x1014750e0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x270) = 0x101fb7d20;  /* 0x1014750e4 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x13ef;  /* 0x1014750ec */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x260) = 0x101fb7d20;  /* 0x1014750f0 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x13f3;  /* 0x1014750f8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x250) = 0x101fb7d20;  /* 0x1014750fc */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x13f7;  /* 0x101475104 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x240) = 0x101fb7d20;  /* 0x101475108 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x13fa;  /* 0x101475110 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x230) = 0x101fb7d20;  /* 0x101475114 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x13fe;  /* 0x10147511c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x220) = 0x101fb7d20;  /* 0x101475120 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x1401;  /* 0x101475128 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x210) = 0x101fb7d20;  /* 0x10147512c */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x1404;  /* 0x101475134 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x200) = 0x101fb7d20;  /* 0x101475138 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x1409;  /* 0x101475140 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1f0) = 0x101fb7d20;  /* 0x101475144 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x140c;  /* 0x10147514c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1e0) = 0x101fb7d20;  /* 0x101475150 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x140f;  /* 0x101475158 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1d0) = 0x101fb7d20;  /* 0x10147515c */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x1412;  /* 0x101475164 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1c0) = 0x101fb7d20;  /* 0x101475168 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x1415;  /* 0x101475170 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1b0) = 0x101fb7d20;  /* 0x101475174 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x1418;  /* 0x10147517c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x1a0) = 0x101fb7d20;  /* 0x101475180 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x1422;  /* 0x101475188 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x190) = 0x101fb7d20;  /* 0x10147518c */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x1425;  /* 0x101475194 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x180) = 0x101fb7d20;  /* 0x101475198 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x1428;  /* 0x1014751a0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x170) = 0x101fb7d20;  /* 0x1014751a4 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x142b;  /* 0x1014751ac */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x160) = 0x101fb7d20;  /* 0x1014751b0 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x142e;  /* 0x1014751b8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x150) = 0x101fb7d20;  /* 0x1014751bc */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x1431;  /* 0x1014751c4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x140) = 0x101fb7d20;  /* 0x1014751c8 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x1434;  /* 0x1014751d0 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x130) = 0x101fb7d20;  /* 0x1014751d4 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x1438;  /* 0x1014751dc */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x120) = 0x101fb7d20;  /* 0x1014751e0 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x143b;  /* 0x1014751e8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x110) = 0x101fb7d20;  /* 0x1014751ec */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x143e;  /* 0x1014751f4 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x100) = 0x101fb7d20;  /* 0x1014751f8 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x1442;  /* 0x101475200 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xf0) = 0x101fb7d20;  /* 0x101475204 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x1447;  /* 0x10147520c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xe0) = 0x101fb7d20;  /* 0x101475210 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x144b;  /* 0x101475218 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xd0) = 0x101fb7d20;  /* 0x10147521c */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x144e;  /* 0x101475224 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xc0) = 0x101fb7d20;  /* 0x101475228 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x1451;  /* 0x101475230 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xb0) = 0x101fb7d20;  /* 0x101475234 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x1454;  /* 0x10147523c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0xa0) = 0x101fb7d20;  /* 0x101475240 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x1457;  /* 0x101475248 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x90) = 0x101fb7d20;  /* 0x10147524c */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x145a;  /* 0x101475254 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x80) = 0x101fb7d20;  /* 0x101475258 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x145d;  /* 0x101475260 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x70) = 0x101fb7d20;  /* 0x101475264 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x1460;  /* 0x10147526c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x60) = 0x101fb7d20;  /* 0x101475270 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x1463;  /* 0x101475278 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x50) = 0x101fb7d20;  /* 0x10147527c */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x1466;  /* 0x101475284 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x40) = 0x101fb7d20;  /* 0x101475288 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x1469;  /* 0x101475290 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x30) = 0x101fb7d20;  /* 0x101475294 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x146c;  /* 0x10147529c */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x20) = 0x101fb7d20;  /* 0x1014752a0 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x146f;  /* 0x1014752a8 */
    *(uint64_t *)(((sp - 0x1) + 0x100) + 0x10) = 0x101fb7d20;  /* 0x1014752ac */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x147e;  /* 0x1014752b4 */
    *(uint64_t *)((sp - 0x1) + 0x100) = 0x101fb7d20;  /* 0x1014752b8 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x1482;  /* 0x1014752c0 */
    *(uint64_t *)((sp - 0x1) + 0xf0) = 0x101fb7d20;  /* 0x1014752c4 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x1485;  /* 0x1014752cc */
    *(uint64_t *)((sp - 0x1) + 0xe0) = 0x101fb7d20;  /* 0x1014752d0 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x1488;  /* 0x1014752d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0) = 0x101fb7d20;  /* 0x1014752dc */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x148b;  /* 0x1014752e4 */
    *(uint64_t *)((sp - 0x1) + 0xc0) = 0x101fb7d20;  /* 0x1014752e8 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x148f;  /* 0x1014752f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101fb7d20;  /* 0x1014752f4 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x1493;  /* 0x1014752fc */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101fb7d20;  /* 0x101475300 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x1496;  /* 0x101475308 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101fb7d20;  /* 0x101475314 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x149a;  /* 0x10147531c */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101fb7d20;  /* 0x101475320 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x149d;  /* 0x101475328 */
    if (((t1 | 0x1) > 0xd6de7a44)) {
        goto L_101475338;  /* 0x101475330 */
    }
L_101475338:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x100) + 0xff0)));  /* runtime-computed target */  /* 0x10147534c */
    return 0;  /* 0x10147534c */
L_101475350:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0xfe0)) + (0x1)));  /* runtime-computed target */  /* 0x101475368 */
    return 0;  /* 0x101475368 */
L_10147536c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0xfd0)) + (0x0)));  /* runtime-computed target */  /* 0x1014753c8 */
    return 0;  /* 0x1014753c8 */
L_1014753cc:;
    *(uint8_t *)(0x101fb245c) = 0x25;  /* 0x1014753fc */
    *(uint8_t *)(0x101fb245c + 0x1) = 0xbf;  /* 0x101475424 */
    *(uint8_t *)(0x101fb245c + 0x2) = 0x2d;  /* 0x101475430 */
    *(uint8_t *)(0x101fb245c + 0x3) = 0x25;  /* 0x10147544c */
    *(uint8_t *)(0x101fb245c + 0x4) = 0x64;  /* 0x10147545c */
    *(uint8_t *)(0x101fb245c + 0x5) = 0x2e;  /* 0x10147546c */
    *(uint8_t *)(0x101fb245c + 0x6) = 0x6a;  /* 0x10147547c */
    *(uint8_t *)(0x101fb245c + 0x7) = 0x7a;  /* 0x101475494 */
    *(uint8_t *)(0x101fb245c + 0x8) = 0x84;  /* 0x1014754ac */
    *(uint8_t *)(0x101fb245c + 0x9) = 0x2d;  /* 0x1014754c4 */
    *(uint8_t *)(0x101fb244d) = 0x97;  /* 0x1014754f4 */
    *(uint8_t *)(0x101fb244d + 0x1) = 0x65;  /* 0x101475504 */
    *(uint8_t *)(0x101fb244d + 0x2) = 0x72;  /* 0x101475520 */
    *(uint8_t *)(0x101fb244d + 0x3) = 0x6f;  /* 0x101475530 */
    *(uint8_t *)(0x101fb244d + 0x4) = 0xe;  /* 0x10147554c */
    *(uint8_t *)(0x101fb2442) = 0x73;  /* 0x101475568 */
    *(uint8_t *)(0x101fb2442 + 0x1) = 0x6b;  /* 0x101475584 */
    *(uint8_t *)(0x101fb2442 + 0x2) = 0x69;  /* 0x101475590 */
    *(uint8_t *)(0x101fb2442 + 0x3) = 0x6c;  /* 0x1014755a0 */
    *(uint8_t *)(0x101fb2442 + 0x4) = 0x7d;  /* 0x1014755b8 */
    *(uint8_t *)(0x101fb2442 + 0x5) = 0x77777700;  /* 0x1014755c4 */
    *(uint8_t *)(0x101fb23e0) = 0x68;  /* 0x1014755d4 */
    *(uint8_t *)(0x101fb23e0 + 0x1) = 0x8b;  /* 0x1014755f4 */
    *(uint8_t *)(0x101fb23e0 + 0x2) = 0x74;  /* 0x101475610 */
    *(uint8_t *)(0x101fb23e0 + 0x3) = 0x70;  /* 0x10147562c */
    *(uint8_t *)(0x101fb23e0 + 0x4) = 0x7f;  /* 0x101475640 */
    *(uint8_t *)(0x101fb23e0 + 0x5) = 0x3a;  /* 0x101475650 */
    *(uint8_t *)(0x101fb23e0 + 0x6) = 0x2f;  /* 0x101475660 */
    *(uint8_t *)(0x101fb23e0 + 0x7) = 0xd0;  /* 0x101475680 */
    *(uint8_t *)(0x101fb23e0 + 0x8) = 0x67;  /* 0x10147568c */
    *(uint8_t *)(0x101fb23e0 + 0x9) = 0x61;  /* 0x1014756a0 */
    *(uint8_t *)(0x101fb23e0 + 0xa) = 0x6d;  /* 0x1014756b0 */
    *(uint8_t *)(0x101fb23e0 + 0xb) = 0x65;  /* 0x1014756c8 */
    *(uint8_t *)(0x101fb23e0 + 0xc) = 0x2e;  /* 0x1014756d8 */
    *(uint8_t *)(0x101fb23e0 + 0xd) = 0x67;  /* 0x1014756e8 */
    *(uint8_t *)(0x101fb23e0 + 0xe) = 0x74;  /* 0x1014756f8 */
    *(uint8_t *)(0x101fb23e0 + 0xf) = 0x69;  /* 0x101475718 */
    *(uint8_t *)(0x101fb23e0 + 0x10) = 0x92;  /* 0x101475724 */
    *(uint8_t *)(0x101fb23e0 + 0x11) = 0x67;  /* 0x101475734 */
    *(uint8_t *)(0x101fb23e0 + 0x12) = 0xd1;  /* 0x101475754 */
    *(uint8_t *)(0x101fb23e0 + 0x13) = 0x63;  /* 0x10147576c */
    *(uint8_t *)(0x101fb23e0 + 0x14) = 0x6e;  /* 0x101475778 */
    *(uint8_t *)(0x101fb23e0 + 0x15) = 0x2f;  /* 0x101475788 */
    *(uint8_t *)(0x101fb23e0 + 0x16) = 0x69;  /* 0x101475794 */
    *(uint8_t *)(0x101fb23e0 + 0x17) = 0x6d;  /* 0x1014757b0 */
    *(uint8_t *)(0x101fb23e0 + 0x18) = 0x61;  /* 0x1014757bc */
    *(uint8_t *)(0x101fb23e0 + 0x19) = 0x7f;  /* 0x1014757d4 */
    *(uint8_t *)(0x101fb23e0 + 0x1a) = 0x65;  /* 0x1014757e4 */
    *(uint8_t *)(0x101fb23e0 + 0x1b) = 0x73;  /* 0x1014757f4 */
    *(uint8_t *)(0x101fb23e0 + 0x1c) = 0x2f;  /* 0x1014757fc */
    *(uint8_t *)(0x101fb23e0 + 0x1d) = 0x79;  /* 0x101475808 */
    *(uint8_t *)(0x101fb23e0 + 0x1e) = 0xb8;  /* 0x101475824 */
    *(uint8_t *)(0x101fb23e0 + 0x1f) = 0xffffff7a;  /* 0x101475830 */
    *(uint8_t *)(0x101fb23e0 + 0x20) = 0x6a;  /* 0x10147583c */
    *(uint8_t *)(0x101fb23e0 + 0x21) = 0x2f;  /* 0x10147584c */
    /* 0x101475858: bfxil w12, w10, #0, #1 */
    *(uint8_t *)(0x101fb23e0 + 0x22) = 0x97;  /* 0x10147585c */
    *(uint8_t *)(0x101fb23e0 + 0x23) = 0x6d;  /* 0x101475870 */
    *(uint8_t *)(0x101fb23e0 + 0x24) = 0x6f;  /* 0x101475888 */
    *(uint8_t *)(0x101fb23e0 + 0x25) = 0x32;  /* 0x1014758ac */
    *(uint8_t *)(0x101fb23e0 + 0x26) = 0x30;  /* 0x1014758bc */
    *(uint8_t *)(0x101fb23e0 + 0x27) = 0x31;  /* 0x1014758dc */
    *(uint8_t *)(0x101fb23e0 + 0x28) = 0x3e;  /* 0x1014758f0 */
    *(uint8_t *)(0x101fb23e0 + 0x29) = 0x30;  /* 0x1014758fc */
    *(uint8_t *)(0x101fb23e0 + 0x2a) = 0x36;  /* 0x10147590c */
    *(uint8_t *)(0x101fb23e0 + 0x2b) = 0x2f;  /* 0x101475918 */
    *(uint8_t *)(0x101fb23e0 + 0x2c) = 0x73;  /* 0x101475940 */
    *(uint8_t *)(0x101fb23e0 + 0x2d) = 0x75;  /* 0x10147594c */
    *(uint8_t *)(0x101fb23e0 + 0x2e) = 0xaaaaaa6d;  /* 0x101475958 */
    *(uint8_t *)(0x101fb23e0 + 0x2f) = 0x7f;  /* 0x10147596c */
    *(uint8_t *)(0x101fb23e0 + 0x30) = 0x6f;  /* 0x101475978 */
    *(uint8_t *)(0x101fb23e0 + 0x31) = 0x6e;  /* 0x101475988 */
    *(uint8_t *)(0x101fb23e0 + 0x32) = 0x65;  /* 0x1014759a0 */
    *(uint8_t *)(0x101fb23e0 + 0x33) = 0x73;  /* 0x1014759b4 */
    *(uint8_t *)(0x101fb23e0 + 0x34) = 0x6f;  /* 0x1014759c0 */
    *(uint8_t *)(0x101fb23e0 + 0x35) = 0x2d;  /* 0x1014759dc */
    *(uint8_t *)(0x101fb23e0 + 0x36) = 0x38;  /* 0x1014759f8 */
    *(uint8_t *)(0x101fb23e0 + 0x37) = 0x30;  /* 0x101475a0c */
    *(uint8_t *)(0x101fb23e0 + 0x38) = 0x31;  /* 0x101475a28 */
    *(uint8_t *)(0x101fb23e0 + 0x39) = 0x31;  /* 0x101475a34 */
    *(uint8_t *)(0x101fb23e0 + 0x3a) = 0x39;  /* 0x101475a44 */
    *(uint8_t *)(0x101fb23e0 + 0x3b) = 0x2e;  /* 0x101475a50 */
    *(uint8_t *)(0x101fb23e0 + 0x3c) = 0x70;  /* 0x101475a5c */
    *(uint8_t *)(0x101fb23e0 + 0x3d) = 0x6e;  /* 0x101475a78 */
    *(uint8_t *)(0x101fb23e0 + 0x3e) = 0x67;  /* 0x101475a94 */
    *(uint8_t *)(0x101fb23e0 + 0x3f) = 0x5f;  /* 0x101475aa8 */
    *(uint8_t *)(0x101fb2360) = 0x68;  /* 0x101475ab4 */
    *(uint8_t *)(0x101fb2360 + 0x1) = 0x88;  /* 0x101475ad0 */
    *(uint8_t *)(0x101fb2360 + 0x2) = 0x74;  /* 0x101475ae4 */
    *(uint8_t *)(0x101fb2360 + 0x3) = 0xffffff70;  /* 0x101475af0 */
    *(uint8_t *)(0x101fb2360 + 0x4) = 0x73;  /* 0x101475b00 */
    *(uint8_t *)(0x101fb2360 + 0x5) = 0xffffff3a;  /* 0x101475b0c */
    *(uint8_t *)(0x101fb2360 + 0x6) = 0x7f;  /* 0x101475b20 */
    *(uint8_t *)(0x101fb2360 + 0x7) = 0x6f;  /* 0x101475b34 */
    *(uint8_t *)(0x101fb2360 + 0x8) = 0x67;  /* 0x101475b50 */
    *(uint8_t *)(0x101fb2360 + 0x9) = 0x61;  /* 0x101475b60 */
    *(uint8_t *)(0x101fb2360 + 0xa) = 0x6d;  /* 0x101475b70 */
    *(uint8_t *)(0x101fb2360 + 0xb) = 0xeeeeee65;  /* 0x101475b7c */
    *(uint8_t *)(0x101fb2360 + 0xc) = 0x2e;  /* 0x101475b90 */
    *(uint8_t *)(0x101fb2360 + 0xd) = 0x67;  /* 0x101475b9c */
    *(uint8_t *)(0x101fb2360 + 0xe) = 0xffffff74;  /* 0x101475ba8 */
    *(uint8_t *)(0x101fb2360 + 0xf) = 0x69;  /* 0x101475bc4 */
    *(uint8_t *)(0x101fb2360 + 0x10) = 0x6d;  /* 0x101475be0 */
    *(uint8_t *)(0x101fb2360 + 0x11) = 0xe6;  /* 0x101475bf8 */
    *(uint8_t *)(0x101fb2360 + 0x12) = 0x2e;  /* 0x101475c04 */
    *(uint8_t *)(0x101fb2360 + 0x13) = 0x7f;  /* 0x101475c18 */
    *(uint8_t *)(0x101fb2360 + 0x14) = 0x6e;  /* 0x101475c24 */
    *(uint8_t *)(0x101fb2360 + 0x15) = 0x2f;  /* 0x101475c44 */
    *(uint8_t *)(0x101fb2360 + 0x16) = 0x1e;  /* 0x101475c64 */
    *(uint8_t *)(0x101fb2360 + 0x17) = 0x92;  /* 0x101475c84 */
    *(uint8_t *)(0x101fb2360 + 0x18) = 0x79;  /* 0x101475c98 */
    *(uint8_t *)(0x101fb2360 + 0x19) = 0x67;  /* 0x101475ca8 */
    *(uint8_t *)(0x101fb2360 + 0x1a) = 0x65;  /* 0x101475cbc */
    *(uint8_t *)(0x101fb2360 + 0x1b) = 0x73;  /* 0x101475ccc */
    *(uint8_t *)(0x101fb2360 + 0x1c) = 0x6666662f;  /* 0x101475cd8 */
    *(uint8_t *)(0x101fb2360 + 0x1d) = 0x79;  /* 0x101475cec */
    *(uint8_t *)(0x101fb2360 + 0x1e) = 0x78;  /* 0x101475cfc */
    *(uint8_t *)(0x101fb2360 + 0x1f) = 0x7a;  /* 0x101475d18 */
    *(uint8_t *)(0x101fb2360 + 0x20) = 0xffffff6a;  /* 0x101475d24 */
    *(uint8_t *)(0x101fb2360 + 0x21) = 0x2f;  /* 0x101475d34 */
    *(uint8_t *)(0x101fb2360 + 0x22) = 0x69;  /* 0x101475d50 */
    *(uint8_t *)(0x101fb2360 + 0x23) = 0x6d;  /* 0x101475d5c */
    *(uint8_t *)(0x101fb2360 + 0x24) = 0x67;  /* 0x101475d68 */
    *(uint8_t *)(0x101fb2360 + 0x25) = 0x32;  /* 0x101475d7c */
    *(uint8_t *)(0x101fb2360 + 0x26) = 0x30;  /* 0x101475d94 */
    *(uint8_t *)(0x101fb2360 + 0x27) = 0x31;  /* 0x101475da0 */
    *(uint8_t *)(0x101fb2360 + 0x28) = 0x77;  /* 0x101475db8 */
    *(uint8_t *)(0x101fb2360 + 0x29) = 0x30;  /* 0x101475dcc */
    *(uint8_t *)(0x101fb2360 + 0x2a) = 0x36;  /* 0x101475ddc */
    *(uint8_t *)(0x101fb2360 + 0x2b) = 0x2f;  /* 0x101475dec */
    *(uint8_t *)(0x101fb2360 + 0x2c) = 0x11111168;  /* 0x101475df8 */
    *(uint8_t *)(0x101fb2360 + 0x2d) = 0x9a;  /* 0x101475e14 */
    *(uint8_t *)(0x101fb2360 + 0x2e) = 0x73;  /* 0x101475e2c */
    *(uint8_t *)(0x101fb2360 + 0x2f) = 0x6f;  /* 0x101475e50 */
    *(uint8_t *)(0x101fb2360 + 0x30) = 0x69;  /* 0x101475e60 */
    *(uint8_t *)(0x101fb2360 + 0x31) = 0x6d;  /* 0x101475e6c */
    *(uint8_t *)(0x101fb2360 + 0x32) = 0x67;  /* 0x101475e7c */
    *(uint8_t *)(0x101fb2360 + 0x33) = 0x2f;  /* 0x101475e98 */
    *(uint8_t *)(0x101fb2360 + 0x34) = 0x25;  /* 0x101475ea4 */
    *(uint8_t *)(0x101fb2360 + 0x35) = 0x64;  /* 0x101475eb0 */
    *(uint8_t *)(0x101fb2360 + 0x36) = 0x2f;  /* 0x101475ebc */
    *(uint8_t *)(0x101fb2360 + 0x37) = 0x25;  /* 0x101475ed4 */
    *(uint8_t *)(0x101fb2360 + 0x38) = 0x64;  /* 0x101475ef0 */
    *(uint8_t *)(0x101fb2360 + 0x39) = 0x9999992e;  /* 0x101475efc */
    *(uint8_t *)(0x101fb2360 + 0x3a) = 0x7f;  /* 0x101475f10 */
    *(uint8_t *)(0x101fb2360 + 0x3b) = 0x70;  /* 0x101475f20 */
    *(uint8_t *)(0x101fb2360 + 0x3c) = 0x98;  /* 0x101475f40 */
    *(uint8_t *)(0x101fb2360 + 0x3d) = 0x4f;  /* 0x101475f54 */
    *(uint8_t *)(0x101fb242e) = 0x69;  /* 0x101475f7c */
    *(uint8_t *)(0x101fb242e + 0x1) = 0x58;  /* 0x101475f88 */
    *(uint8_t *)(0x101fb242e + 0x2) = 0x48;  /* 0x101475fa4 */
    *(uint8_t *)(0x101fb242e + 0x3) = 0xffffffffffffffdd;  /* 0x101475fb8 */
    *(uint8_t *)(0x101fb242e + 0x4) = 0xbb;  /* 0x101475fd0 */
    *(uint8_t *)(0x101fb242e + 0x5) = 0x7d;  /* 0x101475fe4 */
    *(uint8_t *)(0x101fb242e + 0x6) = 0x65;  /* 0x101475ffc */
    *(uint8_t *)(0x101fb242e + 0x7) = 0x78;  /* 0x10147600c */
    *(uint8_t *)(0x101fb242e + 0x8) = 0x54;  /* 0x101476028 */
    *(uint8_t *)(0x101fb242e + 0x9) = 0xffffff75;  /* 0x101476034 */
    *(uint8_t *)(0x101fb242e + 0xa) = 0xfffffffffffffff7;  /* 0x101476048 */
    *(uint8_t *)(0x101fb242e + 0xb) = 0x65;  /* 0x101476054 */
    *(uint8_t *)(0x101fb242e + 0xc) = 0x73;  /* 0x101476060 */
    *(uint8_t *)(0x101fb242e + 0xd) = 0x0;  /* 0x10147606c */
    *(uint8_t *)(0x101fb22e0) = 0x68;  /* 0x101476078 */
    *(uint8_t *)(0x101fb22e0 + 0x1) = 0x3;  /* 0x101476094 */
    *(uint8_t *)(0x101fb22e0 + 0x2) = 0x74;  /* 0x1014760a4 */
    *(uint8_t *)(0x101fb22e0 + 0x3) = 0x70;  /* 0x1014760b0 */
    *(uint8_t *)(0x101fb22e0 + 0x4) = 0x7b;  /* 0x1014760c8 */
    *(uint8_t *)(0x101fb22e0 + 0x5) = 0x7f;  /* 0x1014760dc */
    /* 0x1014760ec: bfxil w1, w12, #0, #4 */
    *(uint8_t *)(0x101fb22e0 + 0x6) = 0xd0;  /* 0x1014760f4 */
    *(uint8_t *)(0x101fb22e0 + 0x7) = 0x2f;  /* 0x101476118 */
    *(uint8_t *)(0x101fb22e0 + 0x8) = 0x67;  /* 0x101476138 */
    *(uint8_t *)(0x101fb22e0 + 0x9) = 0x61;  /* 0x10147614c */
    /* 0x101476158: bfxil w12, w8, #0, #7 */
    *(uint8_t *)(0x101fb22e0 + 0xa) = 0xed;  /* 0x10147615c */
    *(uint8_t *)(0x101fb22e0 + 0xb) = 0x65;  /* 0x101476170 */
    *(uint8_t *)(0x101fb22e0 + 0xc) = 0x2e;  /* 0x10147617c */
    *(uint8_t *)(0x101fb22e0 + 0xd) = 0x98;  /* 0x101476198 */
    *(uint8_t *)(0x101fb22e0 + 0xe) = 0x74;  /* 0x1014761a4 */
    *(uint8_t *)(0x101fb22e0 + 0xf) = 0x69;  /* 0x1014761c4 */
    *(uint8_t *)(0x101fb22e0 + 0x10) = 0x7d;  /* 0x1014761dc */
    *(uint8_t *)(0x101fb22e0 + 0x11) = 0x9e;  /* 0x1014761f4 */
    *(uint8_t *)(0x101fb22e0 + 0x12) = 0x2e;  /* 0x101476204 */
    *(uint8_t *)(0x101fb22e0 + 0x13) = 0x9c;  /* 0x101476224 */
    *(uint8_t *)(0x101fb22e0 + 0x14) = 0x6e;  /* 0x101476230 */
    *(uint8_t *)(0x101fb22e0 + 0x15) = 0x2f;  /* 0x101476248 */
    *(uint8_t *)(0x101fb22e0 + 0x16) = 0x7f;  /* 0x10147625c */
    *(uint8_t *)(0x101fb22e0 + 0x17) = 0x6d;  /* 0x101476264 */
    *(uint8_t *)(0x101fb22e0 + 0x18) = 0x44444461;  /* 0x101476270 */
    *(uint8_t *)(0x101fb22e0 + 0x19) = 0x67;  /* 0x10147627c */
    *(uint8_t *)(0x101fb22e0 + 0x1a) = 0x65;  /* 0x101476288 */
    *(uint8_t *)(0x101fb22e0 + 0x1b) = 0x73;  /* 0x101476298 */
    *(uint8_t *)(0x101fb22e0 + 0x1c) = 0x2f;  /* 0x1014762b4 */
    *(uint8_t *)(0x101fb22e0 + 0x1d) = 0x79;  /* 0x1014762c0 */
    *(uint8_t *)(0x101fb22e0 + 0x1e) = 0x7c;  /* 0x1014762d4 */
    *(uint8_t *)(0x101fb22e0 + 0x1f) = 0x7a;  /* 0x1014762f0 */
    *(uint8_t *)(0x101fb22e0 + 0x20) = 0x9a;  /* 0x101476308 */
    *(uint8_t *)(0x101fb22e0 + 0x21) = 0x2f;  /* 0x101476318 */
    *(uint8_t *)(0x101fb22e0 + 0x22) = 0x69;  /* 0x101476328 */
    *(uint8_t *)(0x101fb22e0 + 0x23) = 0x92;  /* 0x101476348 */
    *(uint8_t *)(0x101fb22e0 + 0x24) = 0x67;  /* 0x101476360 */
    *(uint8_t *)(0x101fb22e0 + 0x25) = 0x32;  /* 0x10147637c */
    *(uint8_t *)(0x101fb22e0 + 0x26) = 0x75;  /* 0x101476390 */
    *(uint8_t *)(0x101fb22e0 + 0x27) = 0x31;  /* 0x1014763a0 */
    *(uint8_t *)(0x101fb22e0 + 0x28) = 0x36;  /* 0x1014763bc */
    *(uint8_t *)(0x101fb22e0 + 0x29) = 0x30;  /* 0x1014763c8 */
    *(uint8_t *)(0x101fb22e0 + 0x2a) = 0x36;  /* 0x1014763e0 */
    *(uint8_t *)(0x101fb22e0 + 0x2b) = 0xffffff2f;  /* 0x1014763ec */
    *(uint8_t *)(0x101fb22e0 + 0x2c) = 0x73;  /* 0x101476404 */
    *(uint8_t *)(0x101fb22e0 + 0x2d) = 0x75;  /* 0x101476414 */
    *(uint8_t *)(0x101fb22e0 + 0x2e) = 0x6d;  /* 0x101476434 */
    *(uint8_t *)(0x101fb22e0 + 0x2f) = 0xffffffffffffffef;  /* 0x101476448 */
    *(uint8_t *)(0x101fb22e0 + 0x30) = 0x6f;  /* 0x101476460 */
    *(uint8_t *)(0x101fb22e0 + 0x31) = 0x5555556e;  /* 0x10147646c */
    *(uint8_t *)(0x101fb22e0 + 0x32) = 0x65;  /* 0x101476488 */
    *(uint8_t *)(0x101fb22e0 + 0x33) = 0x72;  /* 0x1014764a0 */
    *(uint8_t *)(0x101fb22e0 + 0x34) = 0x2f;  /* 0x1014764b0 */
    *(uint8_t *)(0x101fb22e0 + 0x35) = 0x25;  /* 0x1014764bc */
    *(uint8_t *)(0x101fb22e0 + 0x36) = 0x64;  /* 0x1014764cc */
    *(uint8_t *)(0x101fb22e0 + 0x37) = 0xe1;  /* 0x1014764e8 */
    *(uint8_t *)(0x101fb22e0 + 0x38) = 0x6a;  /* 0x1014764f4 */
    *(uint8_t *)(0x101fb22e0 + 0x39) = 0x70;  /* 0x101476504 */
    *(uint8_t *)(0x101fb22e0 + 0x3a) = 0x67;  /* 0x101476514 */
    *(uint8_t *)(0x101fb22e0 + 0x3b) = 0x0;  /* 0x101476524 */
L_101476528:;
    *(uint8_t *)(0x101fb245c) = 0x67;  /* 0x101476558 */
    *(uint8_t *)(0x101fb245c + 0x1) = 0x40;  /* 0x10147657c */
    *(uint8_t *)(0x101fb245c + 0x2) = 0x2d;  /* 0x101476588 */
    *(uint8_t *)(0x101fb245c + 0x3) = 0x2d;  /* 0x1014765a0 */
    *(uint8_t *)(0x101fb245c + 0x4) = 0x75;  /* 0x1014765b4 */
    *(uint8_t *)(0x101fb245c + 0x5) = 0x2e;  /* 0x1014765c4 */
    *(uint8_t *)(0x101fb245c + 0x6) = 0x6a;  /* 0x1014765d4 */
    *(uint8_t *)(0x101fb245c + 0x7) = 0x70;  /* 0x1014765e4 */
    *(uint8_t *)(0x101fb245c + 0x8) = 0xffffffffffffffe7;  /* 0x1014765f8 */
    *(uint8_t *)(0x101fb245c + 0x9) = 0x0;  /* 0x101476628 */
    *(uint8_t *)(0x101fb244d) = 0x68;  /* 0x101476648 */
    *(uint8_t *)(0x101fb244d + 0x1) = 0x65;  /* 0x101476664 */
    *(uint8_t *)(0x101fb244d + 0x2) = 0x72;  /* 0x101476688 */
    *(uint8_t *)(0x101fb244d + 0x3) = 0x6f;  /* 0x101476698 */
    *(uint8_t *)(0x101fb244d + 0x4) = 0xe;  /* 0x1014766ac */
    *(uint8_t *)(0x101fb2442) = 0x73;  /* 0x1014766c8 */
    *(uint8_t *)(0x101fb2442 + 0x1) = 0x94;  /* 0x1014766ec */
    *(uint8_t *)(0x101fb2442 + 0x2) = 0x69;  /* 0x101476710 */
    *(uint8_t *)(0x101fb2442 + 0x3) = 0x7c;  /* 0x101476724 */
    *(uint8_t *)(0x101fb2442 + 0x4) = 0x6c;  /* 0x101476744 */
    *(uint8_t *)(0x101fb2442 + 0x5) = 0x77777700;  /* 0x101476758 */
    *(uint8_t *)(0x101fb23e0) = 0x68;  /* 0x101476768 */
    *(uint8_t *)(0x101fb23e0 + 0x1) = 0x8b;  /* 0x101476788 */
    *(uint8_t *)(0x101fb23e0 + 0x2) = 0x74;  /* 0x1014767a4 */
    *(uint8_t *)(0x101fb23e0 + 0x3) = 0x7a;  /* 0x1014767bc */
    /* 0x1014767c0: umull x17, w11, w17 */
    *(uint8_t *)(0x101fb23e0 + 0x4) = 0x73;  /* 0x1014767d4 */
    *(uint8_t *)(0x101fb23e0 + 0x5) = 0x3a;  /* 0x1014767e8 */
    *(uint8_t *)(0x101fb23e0 + 0x6) = 0x2f;  /* 0x101476800 */
    *(uint8_t *)(0x101fb23e0 + 0x7) = 0x2f;  /* 0x10147681c */
    *(uint8_t *)(0x101fb23e0 + 0x8) = 0x67;  /* 0x10147683c */
    *(uint8_t *)(0x101fb23e0 + 0x9) = 0x61;  /* 0x101476850 */
    *(uint8_t *)(0x101fb23e0 + 0xa) = 0x6d;  /* 0x10147685c */
    *(uint8_t *)(0x101fb23e0 + 0xb) = 0x65;  /* 0x101476874 */
    *(uint8_t *)(0x101fb23e0 + 0xc) = 0xd1;  /* 0x101476894 */
    *(uint8_t *)(0x101fb23e0 + 0xd) = 0x67;  /* 0x1014768a4 */
    *(uint8_t *)(0x101fb23e0 + 0xe) = 0x74;  /* 0x1014768c0 */
    *(uint8_t *)(0x101fb23e0 + 0xf) = 0x69;  /* 0x1014768d0 */
    *(uint8_t *)(0x101fb23e0 + 0x10) = 0x92;  /* 0x1014768dc */
    *(uint8_t *)(0x101fb23e0 + 0x11) = 0x67;  /* 0x1014768f8 */
    *(uint8_t *)(0x101fb23e0 + 0x12) = 0x2e;  /* 0x101476918 */
    *(uint8_t *)(0x101fb23e0 + 0x13) = 0x63;  /* 0x101476938 */
    *(uint8_t *)(0x101fb23e0 + 0x14) = 0x6f;  /* 0x10147694c */
    *(uint8_t *)(0x101fb23e0 + 0x15) = 0x2f;  /* 0x10147695c */
    *(uint8_t *)(0x101fb23e0 + 0x16) = 0x69;  /* 0x10147696c */
    *(uint8_t *)(0x101fb23e0 + 0x17) = 0x3333336d;  /* 0x101476978 */
    *(uint8_t *)(0x101fb23e0 + 0x18) = 0x9e;  /* 0x101476998 */
    *(uint8_t *)(0x101fb23e0 + 0x19) = 0x67;  /* 0x1014769c0 */
    *(uint8_t *)(0x101fb23e0 + 0x1a) = 0x65;  /* 0x1014769d4 */
    *(uint8_t *)(0x101fb23e0 + 0x1b) = 0x73;  /* 0x1014769e0 */
    *(uint8_t *)(0x101fb23e0 + 0x1c) = 0x2f;  /* 0x1014769e8 */
    *(uint8_t *)(0x101fb23e0 + 0x1d) = 0x79;  /* 0x101476a08 */
    *(uint8_t *)(0x101fb23e0 + 0x1e) = 0x78;  /* 0x101476a14 */
    *(uint8_t *)(0x101fb23e0 + 0x1f) = 0x83;  /* 0x101476a2c */
    *(uint8_t *)(0x101fb23e0 + 0x20) = 0x6a;  /* 0x101476a3c */
    *(uint8_t *)(0x101fb23e0 + 0x21) = 0x2f;  /* 0x101476a58 */
    *(uint8_t *)(0x101fb23e0 + 0x22) = 0x69;  /* 0x101476a64 */
    *(uint8_t *)(0x101fb23e0 + 0x23) = 0x6d;  /* 0x101476a70 */
    *(uint8_t *)(0x101fb23e0 + 0x24) = 0x67;  /* 0x101476a80 */
    *(uint8_t *)(0x101fb23e0 + 0x25) = 0x32;  /* 0x101476a9c */
    *(uint8_t *)(0x101fb23e0 + 0x26) = 0x78;  /* 0x101476ab0 */
    *(uint8_t *)(0x101fb23e0 + 0x27) = 0x37;  /* 0x101476ac4 */
    *(uint8_t *)(0x101fb23e0 + 0x28) = 0x36;  /* 0x101476ad4 */
    *(uint8_t *)(0x101fb23e0 + 0x29) = 0x30;  /* 0x101476ae0 */
    *(uint8_t *)(0x101fb23e0 + 0x2a) = 0xc9;  /* 0x101476af8 */
    *(uint8_t *)(0x101fb23e0 + 0x2b) = 0xffffffe0;  /* 0x101476b14 */
    *(uint8_t *)(0x101fb23e0 + 0x2c) = 0x73;  /* 0x101476b28 */
    *(uint8_t *)(0x101fb23e0 + 0x2d) = 0x75;  /* 0x101476b34 */
    *(uint8_t *)(0x101fb23e0 + 0x2e) = 0xaaaaaa6d;  /* 0x101476b40 */
    *(uint8_t *)(0x101fb23e0 + 0x2f) = 0x6d;  /* 0x101476b50 */
    *(uint8_t *)(0x101fb23e0 + 0x30) = 0x6f;  /* 0x101476b60 */
    *(uint8_t *)(0x101fb23e0 + 0x31) = 0x6e;  /* 0x101476b6c */
    *(uint8_t *)(0x101fb23e0 + 0x32) = 0x65;  /* 0x101476b78 */
    *(uint8_t *)(0x101fb23e0 + 0x33) = 0x72;  /* 0x101476b84 */
    *(uint8_t *)(0x101fb23e0 + 0x34) = 0x7f;  /* 0x101476b98 */
    *(uint8_t *)(0x101fb23e0 + 0x35) = 0x2f;  /* 0x101476ba4 */
    *(uint8_t *)(0x101fb23e0 + 0x36) = 0x38;  /* 0x101476bc0 */
    *(uint8_t *)(0x101fb23e0 + 0x37) = 0x30;  /* 0x101476bd0 */
    *(uint8_t *)(0x101fb23e0 + 0x38) = 0x31;  /* 0x101476be0 */
    *(uint8_t *)(0x101fb23e0 + 0x39) = 0xffffff31;  /* 0x101476c00 */
    *(uint8_t *)(0x101fb23e0 + 0x3a) = 0x39;  /* 0x101476c1c */
    *(uint8_t *)(0x101fb23e0 + 0x3b) = 0x2e;  /* 0x101476c28 */
    *(uint8_t *)(0x101fb23e0 + 0x3c) = 0x70;  /* 0x101476c38 */
    *(uint8_t *)(0x101fb23e0 + 0x3d) = 0x6e;  /* 0x101476c44 */
    *(uint8_t *)(0x101fb23e0 + 0x3e) = 0x67;  /* 0x101476c60 */
    *(uint8_t *)(0x101fb23e0 + 0x3f) = 0x0;  /* 0x101476c70 */
    /* 0x101476c7c: bfxil w8, w9, #0, #7 */
    *(uint8_t *)(0x101fb2360) = 0x17;  /* 0x101476c80 */
    *(uint8_t *)(0x101fb2360 + 0x1) = 0x74;  /* 0x101476c8c */
    *(uint8_t *)(0x101fb2360 + 0x2) = 0x74;  /* 0x101476c98 */
    *(uint8_t *)(0x101fb2360 + 0x3) = 0xffffff70;  /* 0x101476ca4 */
    *(uint8_t *)(0x101fb2360 + 0x4) = 0x73;  /* 0x101476cb8 */
    *(uint8_t *)(0x101fb2360 + 0x5) = 0xc1;  /* 0x101476cd0 */
    *(uint8_t *)(0x101fb2360 + 0x6) = 0x5555552f;  /* 0x101476cdc */
    *(uint8_t *)(0x101fb2360 + 0x7) = 0x2f;  /* 0x101476cec */
    *(uint8_t *)(0x101fb2360 + 0x8) = 0x67;  /* 0x101476cf8 */
    *(uint8_t *)(0x101fb2360 + 0x9) = 0x9e;  /* 0x101476d1c */
    *(uint8_t *)(0x101fb2360 + 0xa) = 0x6d;  /* 0x101476d28 */
    *(uint8_t *)(0x101fb2360 + 0xb) = 0x8b;  /* 0x101476d40 */
    *(uint8_t *)(0x101fb2360 + 0xc) = 0x2e;  /* 0x101476d50 */
    *(uint8_t *)(0x101fb2360 + 0xd) = 0x98;  /* 0x101476d68 */
    *(uint8_t *)(0x101fb2360 + 0xe) = 0x8b;  /* 0x101476d84 */
    *(uint8_t *)(0x101fb2360 + 0xf) = 0x69;  /* 0x101476d94 */
    *(uint8_t *)(0x101fb2360 + 0x10) = 0x92;  /* 0x101476db4 */
    *(uint8_t *)(0x101fb2360 + 0x11) = 0x67;  /* 0x101476dc8 */
    *(uint8_t *)(0x101fb2360 + 0x12) = 0x2e;  /* 0x101476dd8 */
    /* 0x101476de8: bfxil w8, w13, #0, #1 */
    *(uint8_t *)(0x101fb2360 + 0x13) = 0x9c;  /* 0x101476df0 */
    *(uint8_t *)(0x101fb2360 + 0x14) = 0x6e;  /* 0x101476e04 */
    *(uint8_t *)(0x101fb2360 + 0x15) = 0x2f;  /* 0x101476e14 */
    *(uint8_t *)(0x101fb2360 + 0x16) = 0x69;  /* 0x101476e2c */
    *(uint8_t *)(0x101fb2360 + 0x17) = 0x6d;  /* 0x101476e48 */
    *(uint8_t *)(0x101fb2360 + 0x18) = 0x61;  /* 0x101476e54 */
    *(uint8_t *)(0x101fb2360 + 0x19) = 0x67;  /* 0x101476e64 */
    *(uint8_t *)(0x101fb2360 + 0x1a) = 0x65;  /* 0x101476e78 */
    *(uint8_t *)(0x101fb2360 + 0x1b) = 0x73;  /* 0x101476e94 */
    *(uint8_t *)(0x101fb2360 + 0x1c) = 0x6666662f;  /* 0x101476ea0 */
    *(uint8_t *)(0x101fb2360 + 0x1d) = 0x79;  /* 0x101476eac */
    *(uint8_t *)(0x101fb2360 + 0x1e) = 0xffffff78;  /* 0x101476ecc */
    *(uint8_t *)(0x101fb2360 + 0x1f) = 0x7a;  /* 0x101476ee0 */
    /* 0x101476ef0: bfxil w8, w13, #0, #7 */
    *(uint8_t *)(0x101fb2360 + 0x20) = 0x40;  /* 0x101476ef8 */
    *(uint8_t *)(0x101fb2360 + 0x21) = 0x2f;  /* 0x101476f0c */
    *(uint8_t *)(0x101fb2360 + 0x22) = 0x69;  /* 0x101476f18 */
    *(uint8_t *)(0x101fb2360 + 0x23) = 0x6d;  /* 0x101476f2c */
    *(uint8_t *)(0x101fb2360 + 0x24) = 0x67;  /* 0x101476f38 */
    *(uint8_t *)(0x101fb2360 + 0x25) = 0xcd;  /* 0x101476f58 */
    *(uint8_t *)(0x101fb2360 + 0x26) = 0x30;  /* 0x101476f68 */
    *(uint8_t *)(0x101fb2360 + 0x27) = 0xce;  /* 0x101476f80 */
    *(uint8_t *)(0x101fb2360 + 0x28) = 0x36;  /* 0x101476f90 */
    *(uint8_t *)(0x101fb2360 + 0x29) = 0x30;  /* 0x101476f9c */
    *(uint8_t *)(0x101fb2360 + 0x2a) = 0x36;  /* 0x101476fa8 */
    *(uint8_t *)(0x101fb2360 + 0x2b) = 0x2f;  /* 0x101476fb8 */
    *(uint8_t *)(0x101fb2360 + 0x2c) = 0x79;  /* 0x101476fd0 */
    *(uint8_t *)(0x101fb2360 + 0x2d) = 0x65;  /* 0x101476fe4 */
    *(uint8_t *)(0x101fb2360 + 0x2e) = 0x72;  /* 0x101477000 */
    *(uint8_t *)(0x101fb2360 + 0x2f) = 0xffffff6f;  /* 0x10147700c */
    *(uint8_t *)(0x101fb2360 + 0x30) = 0xe8;  /* 0x10147702c */
    *(uint8_t *)(0x101fb2360 + 0x31) = 0x6d;  /* 0x101477038 */
    *(uint8_t *)(0x101fb2360 + 0x32) = 0x67;  /* 0x101477048 */
    *(uint8_t *)(0x101fb2360 + 0x33) = 0x2f;  /* 0x101477064 */
    *(uint8_t *)(0x101fb2360 + 0x34) = 0x25;  /* 0x101477084 */
    *(uint8_t *)(0x101fb2360 + 0x35) = 0x64;  /* 0x101477090 */
    *(uint8_t *)(0x101fb2360 + 0x36) = 0x2f;  /* 0x10147709c */
    *(uint8_t *)(0x101fb2360 + 0x37) = 0x25;  /* 0x1014770ac */
    *(uint8_t *)(0x101fb2360 + 0x38) = 0x64;  /* 0x1014770b8 */
    *(uint8_t *)(0x101fb2360 + 0x39) = 0x9999992e;  /* 0x1014770c4 */
    *(uint8_t *)(0x101fb2360 + 0x3a) = 0x6a;  /* 0x1014770e0 */
    *(uint8_t *)(0x101fb2360 + 0x3b) = 0x70;  /* 0x1014770f0 */
    *(uint8_t *)(0x101fb2360 + 0x3c) = 0x67;  /* 0x1014770fc */
    *(uint8_t *)(0x101fb2360 + 0x3d) = 0x0;  /* 0x101477110 */
    *(uint8_t *)(0x101fb242e) = 0x41;  /* 0x101477130 */
    *(uint8_t *)(0x101fb242e + 0x1) = 0x7d;  /* 0x101477144 */
    *(uint8_t *)(0x101fb242e + 0x2) = 0x48;  /* 0x101477150 */
    *(uint8_t *)(0x101fb242e + 0x3) = 0x55;  /* 0x101477174 */
    *(uint8_t *)(0x101fb242e + 0x4) = 0x44;  /* 0x101477184 */
    *(uint8_t *)(0x101fb242e + 0x5) = 0x54;  /* 0x101477190 */
    *(uint8_t *)(0x101fb242e + 0x6) = 0x65;  /* 0x10147719c */
    *(uint8_t *)(0x101fb242e + 0x7) = 0x78;  /* 0x1014771c0 */
    *(uint8_t *)(0x101fb242e + 0x8) = 0x74;  /* 0x1014771cc */
    *(uint8_t *)(0x101fb242e + 0x9) = 0x7f;  /* 0x1014771e0 */
    *(uint8_t *)(0x101fb242e + 0xa) = 0xb5;  /* 0x1014771f8 */
    *(uint8_t *)(0x101fb242e + 0xb) = 0x65;  /* 0x101477204 */
    *(uint8_t *)(0x101fb242e + 0xc) = 0x73;  /* 0x101477214 */
    *(uint8_t *)(0x101fb242e + 0xd) = 0x74;  /* 0x101477228 */
    *(uint8_t *)(0x101fb22e0) = 0x68;  /* 0x101477240 */
    *(uint8_t *)(0x101fb22e0 + 0x1) = 0x77777774;  /* 0x10147724c */
    *(uint8_t *)(0x101fb22e0 + 0x2) = 0x74;  /* 0x10147725c */
    *(uint8_t *)(0x101fb22e0 + 0x3) = 0x70;  /* 0x101477268 */
    *(uint8_t *)(0x101fb22e0 + 0x4) = 0x73;  /* 0x101477288 */
    *(uint8_t *)(0x101fb22e0 + 0x5) = 0x3a;  /* 0x101477294 */
    *(uint8_t *)(0x101fb22e0 + 0x6) = 0x2f;  /* 0x1014772a8 */
    *(uint8_t *)(0x101fb22e0 + 0x7) = 0x2f;  /* 0x1014772c4 */
    *(uint8_t *)(0x101fb22e0 + 0x8) = 0x67;  /* 0x1014772dc */
    *(uint8_t *)(0x101fb22e0 + 0x9) = 0xffffff61;  /* 0x1014772f8 */
    *(uint8_t *)(0x101fb22e0 + 0xa) = 0x6d;  /* 0x101477304 */
    *(uint8_t *)(0x101fb22e0 + 0xb) = 0x65;  /* 0x101477320 */
    /* 0x101477330: bfxil w8, w9, #0, #7 */
    *(uint8_t *)(0x101fb22e0 + 0xc) = 0x80;  /* 0x101477338 */
    *(uint8_t *)(0x101fb22e0 + 0xd) = 0xa6;  /* 0x101477350 */
    *(uint8_t *)(0x101fb22e0 + 0xe) = 0x8b;  /* 0x101477370 */
    *(uint8_t *)(0x101fb22e0 + 0xf) = 0x69;  /* 0x101477384 */
    *(uint8_t *)(0x101fb22e0 + 0x10) = 0x7d;  /* 0x10147739c */
    *(uint8_t *)(0x101fb22e0 + 0x11) = 0xffffffffffffffff;  /* 0x1014773b0 */
    *(uint8_t *)(0x101fb22e0 + 0x12) = 0x6e;  /* 0x1014773c8 */
    *(uint8_t *)(0x101fb22e0 + 0x13) = 0x9c;  /* 0x1014773e4 */
    *(uint8_t *)(0x101fb22e0 + 0x14) = 0x6e;  /* 0x1014773f0 */
    *(uint8_t *)(0x101fb22e0 + 0x15) = 0xd0;  /* 0x101477408 */
    *(uint8_t *)(0x101fb22e0 + 0x16) = 0x69;  /* 0x101477418 */
    *(uint8_t *)(0x101fb22e0 + 0x17) = 0x6d;  /* 0x101477420 */
    *(uint8_t *)(0x101fb22e0 + 0x18) = 0x25;  /* 0x101477438 */
    *(uint8_t *)(0x101fb22e0 + 0x19) = 0x67;  /* 0x101477444 */
    *(uint8_t *)(0x101fb22e0 + 0x1a) = 0x65;  /* 0x101477450 */
    *(uint8_t *)(0x101fb22e0 + 0x1b) = 0x73;  /* 0x101477460 */
    *(uint8_t *)(0x101fb22e0 + 0x1c) = 0x2f;  /* 0x101477470 */
    *(uint8_t *)(0x101fb22e0 + 0x1d) = 0x79;  /* 0x10147748c */
    *(uint8_t *)(0x101fb22e0 + 0x1e) = 0x78;  /* 0x1014774a0 */
    *(uint8_t *)(0x101fb22e0 + 0x1f) = 0x7a;  /* 0x1014774bc */
    *(uint8_t *)(0x101fb22e0 + 0x20) = 0x6a;  /* 0x1014774c8 */
    *(uint8_t *)(0x101fb22e0 + 0x21) = 0xd0;  /* 0x1014774e4 */
    *(uint8_t *)(0x101fb22e0 + 0x22) = 0x69;  /* 0x1014774f4 */
    *(uint8_t *)(0x101fb22e0 + 0x23) = 0x7d;  /* 0x101477508 */
    *(uint8_t *)(0x101fb22e0 + 0x24) = 0x67;  /* 0x101477518 */
    *(uint8_t *)(0x101fb22e0 + 0x25) = 0xffffff32;  /* 0x101477538 */
    *(uint8_t *)(0x101fb22e0 + 0x26) = 0x55555530;  /* 0x101477544 */
    *(uint8_t *)(0x101fb22e0 + 0x27) = 0x31;  /* 0x101477554 */
    *(uint8_t *)(0x101fb22e0 + 0x28) = 0x36;  /* 0x101477564 */
    *(uint8_t *)(0x101fb22e0 + 0x29) = 0x30;  /* 0x101477570 */
    *(uint8_t *)(0x101fb22e0 + 0x2a) = 0x36;  /* 0x101477588 */
    *(uint8_t *)(0x101fb22e0 + 0x2b) = 0xffffff2f;  /* 0x101477594 */
    *(uint8_t *)(0x101fb22e0 + 0x2c) = 0x73;  /* 0x1014775a0 */
    *(uint8_t *)(0x101fb22e0 + 0x2d) = 0x75;  /* 0x1014775b8 */
    *(uint8_t *)(0x101fb22e0 + 0x2e) = 0x92;  /* 0x1014775d8 */
    *(uint8_t *)(0x101fb22e0 + 0x2f) = 0xffffff6d;  /* 0x1014775e4 */
    *(uint8_t *)(0x101fb22e0 + 0x30) = 0x90;  /* 0x101477604 */
    *(uint8_t *)(0x101fb22e0 + 0x31) = 0x3b;  /* 0x10147761c */
    *(uint8_t *)(0x101fb22e0 + 0x32) = 0x65;  /* 0x101477634 */
    *(uint8_t *)(0x101fb22e0 + 0x33) = 0x72;  /* 0x10147764c */
    *(uint8_t *)(0x101fb22e0 + 0x34) = 0x2f;  /* 0x10147766c */
    *(uint8_t *)(0x101fb22e0 + 0x35) = 0x25;  /* 0x101477684 */
    *(uint8_t *)(0x101fb22e0 + 0x36) = 0x64;  /* 0x1014776a0 */
    *(uint8_t *)(0x101fb22e0 + 0x37) = 0xffffffffffffffef;  /* 0x1014776b4 */
    *(uint8_t *)(0x101fb22e0 + 0x38) = 0x6a;  /* 0x1014776d4 */
    *(uint8_t *)(0x101fb22e0 + 0x39) = 0x70;  /* 0x1014776f0 */
    *(uint8_t *)(0x101fb22e0 + 0x3a) = 0x67;  /* 0x1014776fc */
    *(uint8_t *)(0x101fb22e0 + 0x3b) = 0x0;  /* 0x101477710 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0xfc0)) + (((((((0x7a70aebb / 0x6d4b64f0) ^ 0x3b33be82) - 0x0 + 0x0) >> 0x1f) * 0x2b8272dd) == 0xc93eac83 ? 1 : 0)));  /* 0x10147771c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x101477724 */
    return 0;  /* 0x101477724 */
L_101477728:;
    t3 = (0xb11385f8 & ~ ((0x33800bff / 0x2a560213) - 0xd3c16b0b)) | (((0x33800bff / 0x2a560213) - 0xd3c16b0b) & ~ 0xb11385f8) ^ 0xea9d5972;  /* 0x101477778 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0xfa0)) + (((t3 | ~ (((0x33800bff / 0x2a560213) - 0xd3c16b0b) | ~ 0x5b8edc8a)) != 0x7f1998c ? 1 : 0)));  /* 0x1014777a4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1014777b8 */
    return 0;  /* 0x1014777b8 */
L_1014777bc:;
    /* 0x1014777f0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x1;  /* 0x101477814 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x9a0)) + (0x1)));  /* runtime-computed target */  /* 0x10147782c */
    return 0;  /* 0x10147782c */
    _objc_release(0xa3);  /* 0x101477834 */
    _objc_release(0x59);  /* 0x10147783c */
    _objc_release(0xa3);  /* 0x1014778a8 */
    _objc_release(0x59);  /* 0x1014778b0 */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x0;  /* 0x1014778b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x990)) + (0x0)));  /* runtime-computed target */  /* 0x1014778c4 */
    return 0;  /* 0x1014778c4 */
L_1014778c8:;
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x1;  /* 0x10147792c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x940)) + (0x1)));  /* runtime-computed target */  /* 0x101477944 */
    return 0;  /* 0x101477944 */
    _objc_release(0x59);  /* 0x10147794c */
    _objc_release(0x59);  /* 0x1014779a0 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x1;  /* 0x1014779a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x930)) + (0x1)));  /* runtime-computed target */  /* 0x1014779b4 */
    return 0;  /* 0x1014779b4 */
L_1014779b8:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x1014779bc */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x0;  /* 0x101477a0c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x101477a24 */
    return 0;  /* 0x101477a24 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0;  /* 0x101477a28 */
    goto L_10147b1dc;  /* 0x101477a2c */
L_101477a30:;
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x0;  /* 0x101477a94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x7f0)) + (0x0)));  /* runtime-computed target */  /* 0x101477aa4 */
    return 0;  /* 0x101477aa4 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x0;  /* 0x101477af0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x7e0)) + (0x0)));  /* runtime-computed target */  /* 0x101477b00 */
    return 0;  /* 0x101477b00 */
    t5 = ax_msg((sp - 0x1) + 0x100, "FckFwZ2ZVW", 1, 0x64);  /* 0x101477b10 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101477b18 */
    *(uint64_t *)((sp - 0x1) + 0x60) = t6;  /* 0x101477b1c */
    goto L_10147a62c;  /* 0x101477b20 */
L_101477b24:;
    *(uint64_t *)((sp - 0x1) + 0x70) = t6;  /* 0x101477b24 */
    goto L_10147b1ec;  /* 0x101477b28 */
L_101477b2c:;
    *(uint64_t *)((sp - 0x1) + 0x70) = t6;  /* 0x101477b2c */
    goto L_10147aa3c;  /* 0x101477b30 */
L_101477b34:;
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x1;  /* 0x101477bb0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x870)) + (0x1)));  /* runtime-computed target */  /* 0x101477bc0 */
    return 0;  /* 0x101477bc0 */
    *(uint64_t *)((sp - 0x1) + 0x70) = t6;  /* 0x101477bc4 */
L_101477bc8:;
    goto L_10147a844;  /* 0x101477bcc */
L_101477bd0:;
    return (uint64_t)t6;  /* 0x101477bf0 */
    goto L_10147a734;  /* 0x101477bf8 */
L_101477bfc:;
    t7 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x870)) + (0x1)) - 0x1378d7b68) - 0xfaea14c1) ^ (*(uint64_t *)(((sp - 0x1) + 0x100) + 0x870));  /* 0x101477c1c */
    t8 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x100) + 0x870)) + (0x1)) - 0x1378d7b68) - 0xfaea14c1) & ~ (*(uint64_t *)(((sp - 0x1) + 0x100) + 0x870));  /* 0x101477c20 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x54c) = ((((t8 << 0x1) - t7) * 0x72bb1be2) > 0x172e7bd4 ? 1 : 0);  /* 0x101477c4c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4caa + 0x450)) + (((((t8 << 0x1) - t7) * 0x72bb1be2) > 0x172e7bd4 ? 1 : 0))));  /* runtime-computed target */  /* 0x101477c5c */
    return 0;  /* 0x101477c5c */
    t9 = ax_msg(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x68), "removeObject:", 1, 0xb6580f6e669781a4);  /* 0x101477c70 */
    _objc_release(0xa3);  /* 0x101477c78 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x68));  /* 0x101477c80 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x60));  /* 0x101477c88 */
    t10 = (uint64_t)_objc_sync_exit((sp - 0x1) + 0x100, ax_selector("removeObject:"), 0xb6580f6e669781a4);  /* 0x101477c90 */
    _objc_release((sp - 0x1) + 0x100);  /* 0x101477c98 */
    _objc_release(0xb4f0f0c6);  /* 0x101477ca0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x52c) = 0x0;  /* 0x101477d28 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x430)) + (0x0)));  /* runtime-computed target */  /* 0x101477d3c */
    return 0;  /* 0x101477d3c */
    _objc_release((sp - 0x1) + 0x100);  /* 0x101477d44 */
    _objc_release(0x8a55d3de);  /* 0x101477d4c */
    _objc_autoreleasePoolPop(0x74, ax_selector("removeObject:"), 0xb6580f6e669781a4);  /* 0x101477d54 */
    /* 0x101477d80: umull x8, w8, w9 */
    _objc_release((sp - 0x1) + 0x100);  /* 0x101477da4 */
    _objc_release(0x8a55d3de);  /* 0x101477dac */
    _objc_autoreleasePoolPop(0x74, ax_selector("removeObject:"), 0xb6580f6e669781a4);  /* 0x101477db4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x51c) = (((((((0x53b8b0d9 / 0xd014c1b9) - 0x33679adb) - 0x950875a) + 0x33679adb) >> 0x3e) | ~ 0x6b775401) != 0xeae056c ? 1 : 0);  /* 0x101477db8 */
    t11 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x420)) + ((((((((0x53b8b0d9 / 0xd014c1b9) - 0x33679adb) - 0x950875a) + 0x33679adb) >> 0x3e) | ~ 0x6b775401) != 0xeae056c ? 1 : 0)));  /* 0x101477dc0 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x101477dc8 */
    return 0;  /* 0x101477dc8 */
L_101477dcc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = 0;  /* 0x101477dcc */
    goto L_1014777bc;  /* 0x101477dd0 */
L_101477dd4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x72c) = 0x74;  /* 0x101477dd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x630)) + (0x74)));  /* runtime-computed target */  /* 0x101477de4 */
    return 0;  /* 0x101477de4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6fc) = 0x1;  /* 0x101477e44 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x600)) + (0x1)));  /* runtime-computed target */  /* 0x101477e54 */
    return 0;  /* 0x101477e54 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6ec) = 0x0;  /* 0x101477ea0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x5f0)) + (0x0)));  /* runtime-computed target */  /* 0x101477eb0 */
    return 0;  /* 0x101477eb0 */
    t12 = ax_msg((sp - 0x1) + 0x100, "heroTextureUsage", 1, 0xb6580f6e669781a4);  /* 0x101477ec0 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x101477ec8 */
    goto L_101477f78;  /* 0x101477ed0 */
L_101477ed4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x71c) = 0x0;  /* 0x101477f24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x620)) + (0x0)));  /* runtime-computed target */  /* 0x101477f34 */
    return 0;  /* 0x101477f34 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70c) = 0x1;  /* 0x101477f3c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x610)) + 0x8));  /* runtime-computed target */  /* 0x101477f4c */
    return 0;  /* 0x101477f4c */
    t14 = ax_msg((sp - 0x1) + 0x100, "skillTextureUsage", 1, 0xb6580f6e669781a4);  /* 0x101477f60 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x101477f68 */
L_101477f78:;
    t16 = sub_10147b38c(t15, *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x20), 0xb6580f6e669781a4, 0x101fb22a0, 0x101fb22e0, 0x13);  /* 0x101477f80 */
    _objc_release(t15);  /* 0x101477f8c */
    goto L_10147808c;  /* 0x101477f90 */
L_101477f94:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = 0;  /* 0x101477f94 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x64c) = 0x74;  /* 0x101477f98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x550)) + (0x74)));  /* runtime-computed target */  /* 0x101477fac */
    return 0;  /* 0x101477fac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x62c) = 0x0;  /* 0x101477ffc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x530)) + (0x0)));  /* runtime-computed target */  /* 0x101478010 */
    return 0;  /* 0x101478010 */
    _objc_release(t15);  /* 0x101478018 */
    /* 0x101478038: umull x8, w8, w9 */
    t17 = ((((0xdf0b5089 / 0x95cb662e) >> 0x3d) + 0x487525d3) + 0x9fcd6468) - (0x9fcd6468 & (((0xdf0b5089 / 0x95cb662e) >> 0x3d) + 0x487525d3));  /* 0x101478054 */
    _objc_release(t15);  /* 0x10147806c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x61c) = (t17 > 0xc626ab8d ? 1 : 0);  /* 0x101478070 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x520)) + ((t17 > 0xc626ab8d ? 1 : 0))));  /* runtime-computed target */  /* 0x101478080 */
    return 0;  /* 0x101478080 */
    goto L_10147a738;  /* 0x101478088 */
L_10147808c:;
    ax_msg(0xa3, "removeObjectForKey:", 1, *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x20));  /* 0x1014780a0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x55c) = 0x1;  /* 0x101478108 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x460)) + (0x1)));  /* runtime-computed target */  /* 0x101478120 */
    return 0;  /* 0x101478120 */
L_101478124:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x99c) = 0x0;  /* 0x10147818c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x8a0)) + (0x0)));  /* runtime-computed target */  /* 0x10147819c */
    return 0;  /* 0x10147819c */
    _objc_loadWeakRetained((((sp - 0x1) + 0x1) + 0x100) + 0x28, ax_selector("removeObjectForKey:"), *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x20));  /* 0x1014781a4 */
    t18 = (uint64_t)_objc_loadWeakRetained((((sp - 0x1) + 0x1) + 0x100) + 0x28, ax_selector("removeObjectForKey:"), *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x20));  /* 0x1014781bc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x98c) = 0x0;  /* 0x101478210 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x890)) + (0x0)));  /* runtime-computed target */  /* 0x101478220 */
    return 0;  /* 0x101478220 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x97c) = ((/* cinc */ 0) + 0x1) & 0x1;  /* 0x101478230 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x880)) + (((/* cinc */ 0) + 0x1) & 0x1)));  /* runtime-computed target */  /* 0x101478244 */
    return 0;  /* 0x101478244 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x93c) = 0x1;  /* 0x1014782b0 */
    t19 = ((((0xd855bce2 / 0x3960e5d7) | 0xf0431207) & ~ (0x9068ec87 ^ ((0xd855bce2 / 0x3960e5d7) | 0xf0431207)) & 0xe75ec87c) < 0xfc7c1716 ? 1 : 0);  /* 0x1014782ec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x92c) = t19;  /* 0x1014782f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x830)) + (t19)));  /* runtime-computed target */  /* 0x101478300 */
    return 0;  /* 0x101478300 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x91c) = (t18 != 0x0 ? 1 : 0);  /* 0x101478310 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x820)) + ((t18 != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101478320 */
    return 0;  /* 0x101478320 */
    _CFAbsoluteTimeGetCurrent(t18, ax_selector("removeObjectForKey:"), *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x20));  /* 0x101478328 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5dc) = 0;  /* 0x10147832c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x4e0)));  /* runtime-computed target */  /* 0x101478340 */
    return 0;  /* 0x101478340 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5cc) = 0x1;  /* 0x101478348 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x4d0)) + 0x8));  /* runtime-computed target */  /* 0x101478358 */
    return 0;  /* 0x101478358 */
    /* 0x101478360: fmov d1, #5.00000000 */
    /* 0x101478364: fadd d0, d0, d1 */
    t20 = ax_msg(0x915a0681, "numberWithDouble:", 1, *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x20));  /* 0x101478374 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x10147837c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5bc) = 0x0;  /* 0x1014783f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x4c0)) + (0x0)));  /* runtime-computed target */  /* 0x101478408 */
    return 0;  /* 0x101478408 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x76c) = 0x1;  /* 0x101478494 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x670)) + (0x1)));  /* runtime-computed target */  /* 0x1014784a4 */
    return 0;  /* 0x1014784a4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x75c) = 0x1;  /* 0x10147853c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x660)) + (0x1)));  /* runtime-computed target */  /* 0x10147854c */
    return 0;  /* 0x10147854c */
    t22 = objc_msgSend(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x60), *(uint64_t *)(0xe80dd034 + 0x318));  /* 0x101478560 */
    /* 0x10147859c: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x74c) = 0x0;  /* 0x1014785b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x650)) + (0x0)));  /* runtime-computed target */  /* 0x1014785cc */
    return 0;  /* 0x1014785cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x73c) = 0x0;  /* 0x101478628 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x640)) + (0x0)));  /* runtime-computed target */  /* 0x101478638 */
    return 0;  /* 0x101478638 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x87c) = 0x0;  /* 0x1014786ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x780)) + (0x0)));  /* runtime-computed target */  /* 0x1014786bc */
    return 0;  /* 0x1014786bc */
    /* 0x1014786e8: eon w12, w9, w12 */
    t23 = (((0x679af475 / 0x23b5b8de) - 0x5f53e7a8) | ~ 0xbee6c01e) & ~ (((0x679af475 / 0x23b5b8de) - 0x5f53e7a8) & ~ 0xbee6c01e) & ~ (((0x679af475 / 0x23b5b8de) - 0x5f53e7a8) | ~ 0xbee6c01e) & ~ (((0x679af475 / 0x23b5b8de) - 0x5f53e7a8) & ~ 0xbee6c01e);  /* 0x1014786ec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x86c) = (t23 == 0xdcf2e96f ? 1 : 0);  /* 0x101478700 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x770)) + ((t23 == 0xdcf2e96f ? 1 : 0))));  /* runtime-computed target */  /* 0x101478710 */
    return 0;  /* 0x101478710 */
    t24 = ax_msg(t18, "Sc14qyptly", 1, 0x0);  /* 0x101478720 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x101478728 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x68) = t25;  /* 0x10147872c */
    goto L_101478738;  /* 0x101478730 */
L_101478734:;
    goto L_1014798f4;  /* 0x101478734 */
L_101478738:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x85c) = 0x1;  /* 0x1014787bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x760)) + (0x1)));  /* runtime-computed target */  /* 0x1014787cc */
    return 0;  /* 0x1014787cc */
    /* 0x1014787f4: eon w11, w10, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x84c) = 0x0;  /* 0x101478820 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x750)) + (0x0)));  /* runtime-computed target */  /* 0x101478830 */
    return 0;  /* 0x101478830 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x83c) = *(uint8_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x34);  /* 0x101478834 */
    t26 = *(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x740)) + (*(uint8_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x34)));  /* 0x10147883c */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x101478844 */
    return 0;  /* 0x101478844 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x80c) = 0x1;  /* 0x1014788c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x710)) + (0x1)));  /* runtime-computed target */  /* 0x1014788d4 */
    return 0;  /* 0x1014788d4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7fc) = 0x0;  /* 0x101478934 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x700)) + (0x0)));  /* runtime-computed target */  /* 0x101478944 */
    return 0;  /* 0x101478944 */
    ax_msg(t18, "EEGP2tzkDe", 1, 0x0);  /* 0x101478954 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10147895c */
    goto L_101478a58;  /* 0x101478960 */
L_101478964:;
    /* 0x1014789b4: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x82c) = 0x0;  /* 0x1014789cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x730)) + (0x0)));  /* runtime-computed target */  /* 0x1014789dc */
    return 0;  /* 0x1014789dc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x81c) = 0x1;  /* 0x101478a2c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x720)) + (0x1)));  /* runtime-computed target */  /* 0x101478a3c */
    return 0;  /* 0x101478a3c */
    ax_msg(t18, "EN27oXx1ah", 1, 0x0);  /* 0x101478a4c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101478a54 */
L_101478a58:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7ec) = 0x0;  /* 0x101478ad8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x6f0)) + (0x0)));  /* runtime-computed target */  /* 0x101478ae8 */
    return 0;  /* 0x101478ae8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7dc) = 0x1;  /* 0x101478b30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x6e0)) + (0x1)));  /* runtime-computed target */  /* 0x101478b40 */
    return 0;  /* 0x101478b40 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7cc) = 0x1;  /* 0x101478b4c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x6d0)) + (0x1)));  /* runtime-computed target */  /* 0x101478b60 */
    return 0;  /* 0x101478b60 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7bc) = 0x0;  /* 0x101478bdc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x6c0)) + (0x0)));  /* runtime-computed target */  /* 0x101478bec */
    return 0;  /* 0x101478bec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5fc) = 0x1;  /* 0x101478c04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x500)) + 0x8));  /* runtime-computed target */  /* 0x101478c14 */
    return 0;  /* 0x101478c14 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5ec) = 0x1;  /* 0x101478c5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0x4f0)) + (0x1)));  /* runtime-computed target */  /* 0x101478c6c */
    return 0;  /* 0x101478c6c */
    goto L_101477b2c;  /* 0x101478c70 */
L_101478c74:;
    /* 0x101478c90: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcdc) = 0x0;  /* 0x101478cf8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t17 > 0xc626ab8d ? 1 : 0) + 0xbe0)) + (0x0)));  /* runtime-computed target */  /* 0x101478d0c */
    return 0;  /* 0x101478d0c */
L_101478d10:;
    *(uint64_t *)(0 + 0x948) = t18 + 0x1;  /* 0x101478d60 */
    t27 = (uint64_t)_objc_sync_exit(t21, ax_selector("EN27oXx1ah"), 0x0);  /* 0x101478d68 */
    _objc_release(t21);  /* 0x101478d70 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xccc) = 0x1;  /* 0x101478d78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xbd0)) + (0x1)));  /* runtime-computed target */  /* 0x101478d8c */
    return 0;  /* 0x101478d8c */
    *(uint64_t *)(0 + 0x948) = t18 + 0x1;  /* 0x101478d94 */
    t28 = (uint64_t)_objc_sync_exit(t21, ax_selector("EN27oXx1ah"), 0x0);  /* 0x101478d9c */
    _objc_release(t21);  /* 0x101478da4 */
    goto L_101478d10;  /* 0x101478da8 */
L_101478dac:;
    t29 = objc_msgSend(0, *(uint8_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x34));  /* 0x101478dc0 */
    t30 = (uint64_t)_objc_retainAutoreleasedReturnValue(t29);  /* 0x101478dc8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcbc) = 0x0;  /* 0x101478e3c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xbc0)) + (0x0)));  /* runtime-computed target */  /* 0x101478e4c */
    return 0;  /* 0x101478e4c */
    _objc_release(((sp - 0x1) + 0x1) + 0x100);  /* 0x101478e54 */
    _objc_release(((sp - 0x1) + 0x1) + 0x100);  /* 0x101478ea0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcac) = 0x0;  /* 0x101478ea4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xbb0)) + (0x0)));  /* runtime-computed target */  /* 0x101478eb4 */
    return 0;  /* 0x101478eb4 */
    ax_msg(t30, "sleepForTimeInterval:", 1, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x48));  /* 0x101478ec0 */
    /* 0x101478f04: umull x8, w8, w9 */
    t31 = ((((0xf96e5588 / 0x8d4c8fe1) & 0x3ebe62d) + 0x2c623a2c) - (((0xf96e5588 / 0x8d4c8fe1) & 0x3ebe62d) & 0x2c623a2c) >> 0x2) >> 0x38;  /* 0x101478f08 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc9c) = (t31 < 0xb8e436f9 ? 1 : 0);  /* 0x101478f1c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xba0)) + ((t31 < 0xb8e436f9 ? 1 : 0))));  /* runtime-computed target */  /* 0x101478f2c */
    return 0;  /* 0x101478f2c */
    /* 0x101478f88: ccmp w8, #3, #4, ls */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc8c) = 0x0;  /* 0x101478f90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb90)) + (0x0)));  /* runtime-computed target */  /* 0x101478fa0 */
    return 0;  /* 0x101478fa0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc7c) = (0 == 0x3e8 ? 1 : 0);  /* 0x101478fa4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb80)) + ((0 == 0x3e8 ? 1 : 0))));  /* runtime-computed target */  /* 0x101478fc0 */
    return 0;  /* 0x101478fc0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd3c) = 0x0;  /* 0x10147900c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc40)) + (0x0)));  /* runtime-computed target */  /* 0x10147901c */
    return 0;  /* 0x10147901c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd2c) = 0x0;  /* 0x10147907c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc30)) + (0x0)));  /* runtime-computed target */  /* 0x10147908c */
    return 0;  /* 0x10147908c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50) = *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50);  /* 0x101479094 */
    t32 = objc_msgSend(ax_class("gdr2sae1a"), *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50));  /* 0x101479098 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x1014790a0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x60) = (*(uint32_t *)(((sp - 0x1) + 0x1) + 0x60)) + 0x1;  /* 0x1014790ac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd1c) = 0x1;  /* 0x10147910c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc20)) + (0x1)));  /* runtime-computed target */  /* 0x101479130 */
    return 0;  /* 0x101479130 */
    _objc_sync_enter(t33, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50), *(uint64_t *)(((sp - 0x1) + 0x1) + 0x48));  /* 0x101479138 */
    t34 = (((0x956766b5 / 0x283aa8ee) & ~ 0x7a30be18) & ~ 0x10193c000) * (0x10193c000 & ((0x956766b5 / 0x283aa8ee) & ~ 0x7a30be18));  /* 0x101479164 */
    t35 = (0x10193c000 | ~ ((0x956766b5 / 0x283aa8ee) & ~ 0x7a30be18)) * (0x10193c000 & ~ ((0x956766b5 / 0x283aa8ee) & ~ 0x7a30be18)) + t34;  /* 0x101479170 */
    _objc_sync_enter(t33, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50), *(uint64_t *)(((sp - 0x1) + 0x1) + 0x48));  /* 0x10147918c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd0c) = ((t35 + 0x39ead0a5) == 0x14c39029 ? 1 : 0);  /* 0x1014791a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc10)) + (((t35 + 0x39ead0a5) == 0x14c39029 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014791b0 */
    return 0;  /* 0x1014791b0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcfc) = 0x1;  /* 0x1014791bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc00)) + (0x1)));  /* runtime-computed target */  /* 0x1014791d0 */
    return 0;  /* 0x1014791d0 */
    t36 = (uint64_t)_objc_sync_exit(t33, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50), *(uint64_t *)(((sp - 0x1) + 0x1) + 0x48));  /* 0x1014791d8 */
    _objc_release(t33);  /* 0x1014791e0 */
L_1014791f0:;
    t37 = objc_msgSend(t30, ((sp - 0x1) + 0x1) + 0x100);  /* 0x1014791fc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc5c) = 0x0;  /* 0x101479274 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb60)) + (0x0)));  /* runtime-computed target */  /* 0x101479284 */
    return 0;  /* 0x101479284 */
    goto L_101477dcc;  /* 0x101479288 */
L_10147928c:;
    /* 0x1014792c0: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe6c) = 0x1;  /* 0x101479320 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xd70)) + (0x1)));  /* runtime-computed target */  /* 0x101479330 */
    return 0;  /* 0x101479330 */
L_101479334:;
    /* 0x101479350: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe5c) = 0x0;  /* 0x101479388 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xd60)) + (0x0)));  /* runtime-computed target */  /* 0x101479398 */
    return 0;  /* 0x101479398 */
L_10147939c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe4c) = t30;  /* 0x10147939c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xd50)) + (t30)));  /* runtime-computed target */  /* 0x1014793ac */
    return 0;  /* 0x1014793ac */
L_1014793b0:;
    t38 = objc_msgSend(*(uint64_t *)(0x7a30be18 + 0x650), 0x8a55d3de);  /* 0x1014793c4 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x1014793cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe1c) = 0x1;  /* 0x1014793e8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe0c) = 0x1;  /* 0x101479434 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xd10)) + (0x1)));  /* runtime-computed target */  /* 0x101479444 */
    return 0;  /* 0x101479444 */
L_101479448:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe3c) = 0x1;  /* 0x10147948c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe2c) = 0x1;  /* 0x1014794dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xd30)) + (0x1)));  /* runtime-computed target */  /* 0x1014794ec */
    return 0;  /* 0x1014794ec */
    t40 = objc_msgSend(t39, 0x8a55d3de);  /* 0x101479500 */
    _objc_retainAutoreleasedReturnValue(t40);  /* 0x101479508 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdec) = 0x0;  /* 0x101479518 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xcf0)) + (0x0)));  /* runtime-computed target */  /* 0x101479530 */
    return 0;  /* 0x101479530 */
    _objc_release(0);  /* 0x101479538 */
    /* 0x101479588: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdac) = 0x1;  /* 0x1014795ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xcb0)) + (0x1)));  /* runtime-computed target */  /* 0x1014795c0 */
    return 0;  /* 0x1014795c0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd9c) = 0x1;  /* 0x101479604 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xca0)) + (0x1)));  /* runtime-computed target */  /* 0x101479614 */
    return 0;  /* 0x101479614 */
    ax_msg(0x400800000000021f, "URLWithString:", 1, 0x101fb24b0);  /* 0x101479624 */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10147962c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x48) = t41;  /* 0x101479634 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd8c) = (t41 == 0x0 ? 1 : 0);  /* 0x101479640 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc90)) + ((t41 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101479650 */
    return 0;  /* 0x101479650 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd7c) = 0x1;  /* 0x1014796ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc80)) + (0x1)));  /* runtime-computed target */  /* 0x1014796fc */
    return 0;  /* 0x1014796fc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd6c) = 0x0;  /* 0x10147972c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xc70)) + (0x0)));  /* runtime-computed target */  /* 0x10147973c */
    return 0;  /* 0x10147973c */
    goto L_101479750;  /* 0x101479740 */
L_101479744:;
    goto L_101479750;  /* 0x101479744 */
L_101479748:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t41;  /* 0x101479748 */
    goto L_1014778c8;  /* 0x10147974c */
L_101479750:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t41;  /* 0x101479750 */
    goto L_1014779b8;  /* 0x101479754 */
L_101479758:;
    /* 0x10147979c: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc2c) = 0x0;  /* 0x1014797b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb30)) + (0x0)));  /* runtime-computed target */  /* 0x1014797c8 */
    return 0;  /* 0x1014797c8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc1c) = 0x1;  /* 0x101479810 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb20)) + (0x1)));  /* runtime-computed target */  /* 0x101479820 */
    return 0;  /* 0x101479820 */
    t42 = ax_msg(0x4008000000000251, "imageWithData:", 1, 0);  /* 0x101479830 */
    t43 = (uint64_t)_objc_retainAutoreleasedReturnValue(t42);  /* 0x101479838 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc0c) = 0x0;  /* 0x10147987c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbfc) = 0x0;  /* 0x1014798c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb00)) + (0x0)));  /* runtime-computed target */  /* 0x1014798d0 */
    return 0;  /* 0x1014798d0 */
    t44 = ax_msg(0, "KCb83SvbdO", 1, 0);  /* 0x1014798e0 */
    t45 = (uint64_t)_objc_retainAutoreleasedReturnValue(t44);  /* 0x1014798e8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x68) = t45;  /* 0x1014798ec */
    goto L_101478738;  /* 0x1014798f0 */
L_1014798f4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t45;  /* 0x1014798f4 */
    goto L_10147aa44;  /* 0x1014798f8 */
L_1014798fc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc3c) = (t45 > 0x3e8 ? 1 : 0);  /* 0x101479908 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb40)) + ((t45 > 0x3e8 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147991c */
    return 0;  /* 0x10147991c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbdc) = 0x0;  /* 0x1014799a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xae0)) + (0x0)));  /* runtime-computed target */  /* 0x1014799b8 */
    return 0;  /* 0x1014799b8 */
    _objc_retainAutorelease(0x0, ax_selector("KCb83SvbdO"), 0);  /* 0x1014799c0 */
    _objc_retainAutorelease(0x0, ax_selector("KCb83SvbdO"), 0);  /* 0x101479a0c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbcc) = 0x1;  /* 0x101479a10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xad0)) + (0x1)));  /* runtime-computed target */  /* 0x101479a20 */
    return 0;  /* 0x101479a20 */
    t46 = objc_msgSend(0x0, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x20));  /* 0x101479a2c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbbc) = 0x1;  /* 0x101479a78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xac0)) + (0x1)));  /* runtime-computed target */  /* 0x101479a88 */
    return 0;  /* 0x101479a88 */
    /* 0x101479ac0: umull x8, w8, w9 */
    /* 0x101479adc: ccmp x0, #0, #4, ne */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbac) = (((((0x836d6b43 / 0xe0a878bc) + 0xed27dddc) ^ 0x51a3e5c7) >> 0x3d) > 0xfcdde668 ? 1 : 0);  /* 0x101479ae4 */
    t47 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xab0)) + ((((((0x836d6b43 / 0xe0a878bc) + 0xed27dddc) ^ 0x51a3e5c7) >> 0x3d) > 0xfcdde668 ? 1 : 0)));  /* 0x101479aec */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x101479af4 */
    return 0;  /* 0x101479af4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb9c) = 0x0;  /* 0x101479af8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xaa0)) + (0x0)));  /* runtime-computed target */  /* 0x101479b08 */
    return 0;  /* 0x101479b08 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb8c) = 0x1;  /* 0x101479b78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa90)) + (0x1)));  /* runtime-computed target */  /* 0x101479b88 */
    return 0;  /* 0x101479b88 */
L_101479b8c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x38) = 0;  /* 0x101479b8c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf1c) = 0x0;  /* 0x101479b9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe20)) + (0x0)));  /* runtime-computed target */  /* 0x101479bac */
    return 0;  /* 0x101479bac */
L_101479bb0:;
    t48 = ax_msg(0x4008000000000251, "imageWithData:", 1, 0x1);  /* 0x101479bc4 */
    t49 = (uint64_t)_objc_retainAutoreleasedReturnValue(t48);  /* 0x101479bcc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x38) = t49;  /* 0x101479bd0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf0c) = 0x1;  /* 0x101479c2c */
L_101479c34:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xefc) = 0x1;  /* 0x101479c34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe00)) + 0x8));  /* runtime-computed target */  /* 0x101479c48 */
    return 0;  /* 0x101479c48 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t49;  /* 0x101479c4c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9cc) = 0x0;  /* 0x101479c9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x101479cb0 */
    return 0;  /* 0x101479cb0 */
L_101479cb4:;
    *(uint64_t *)((sp - 0x1) + 0x1) = *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x8d0);  /* 0x101479cbc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8) = 0xe578ec31;  /* 0x101479cbc */
    t50 = objc_msgSend(t49, 0x8a55d3de);  /* 0x101479ccc */
    t51 = (uint64_t)_objc_retainAutoreleasedReturnValue(t50);  /* 0x101479cd4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x100c) = 0x1;  /* 0x101479d18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf10)) + (0x1)));  /* runtime-computed target */  /* 0x101479d28 */
    return 0;  /* 0x101479d28 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t51;  /* 0x101479d2c */
    goto L_101479e58;  /* 0x101479d30 */
L_101479d34:;
    t52 = ax_msg(0x0, "URLByAppendingPathComponent:", 1, t51);  /* 0x101479d44 */
    t53 = (uint64_t)_objc_retainAutoreleasedReturnValue(t52);  /* 0x101479d4c */
    _objc_release(t51);  /* 0x101479d58 */
    _objc_release(0x0);  /* 0x101479d60 */
    _objc_release(0xb4f0f0c6);  /* 0x101479d68 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x30) = t53;  /* 0x101479d6c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x38) = 0;  /* 0x101479d6c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf6c) = (t53 != 0x0 ? 1 : 0);  /* 0x101479d84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe70)) + ((t53 != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101479d94 */
    return 0;  /* 0x101479d94 */
L_101479d98:;
    _objc_retainAutorelease(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x38), ax_selector("URLByAppendingPathComponent:"), t51);  /* 0x101479d9c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x20) = ax_selector("CGImage");  /* 0x101479da8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x28) = 0x0;  /* 0x101479da8 */
    t54 = ax_msg(0, "CGImage", 1, t51);  /* 0x101479dac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xedc) = (t54 == 0x0 ? 1 : 0);  /* 0x101479db8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xde0)) + ((t54 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101479dc8 */
    return 0;  /* 0x101479dc8 */
L_101479dcc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xecc) = 0;  /* 0x101479ddc */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xdd0)));  /* runtime-computed target */  /* 0x101479df0 */
    return 0;  /* 0x101479df0 */
L_101479df4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf5c) = 0x1;  /* 0x101479e30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe60)) + (0x1)));  /* runtime-computed target */  /* 0x101479e44 */
    return 0;  /* 0x101479e44 */
    goto L_101479750;  /* 0x101479e48 */
L_101479e4c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t54;  /* 0x101479e4c */
    _objc_release(0x67c6f7e2);  /* 0x101479e54 */
L_101479e58:;
    _objc_release(0x0);  /* 0x101479e5c */
    goto L_101477bc8;  /* 0x101479e60 */
L_101479e64:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = 0;  /* 0x101479e64 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xacc) = 0x1;  /* 0x101479e7c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x9d0)) + 0x8));  /* runtime-computed target */  /* 0x101479e8c */
    return 0;  /* 0x101479e8c */
L_101479e90:;
    /* 0x101479eac: umull x9, w9, w10 */
    t55 = (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x9d0)) + 0x8)) + ((0x70cf0b95 / 0x1eabaa2a) >> 0x3c) >> 0x1;  /* 0x101479eb8 */
    /* 0x101479ec4: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x105c) = ((t55 >> 0x39) > 0x5e700834 ? 1 : 0);  /* 0x101479edc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf60)) + (((t55 >> 0x39) > 0x5e700834 ? 1 : 0))));  /* runtime-computed target */  /* 0x101479eec */
    return 0;  /* 0x101479eec */
L_101479ef0:;
    t56 = ax_msg(0x6558bea2, "firstObject", 1, t51);  /* 0x101479f00 */
    t57 = (uint64_t)_objc_retainAutoreleasedReturnValue(t56);  /* 0x101479f08 */
    /* 0x101479f34: eon w8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x104c) = 0x1;  /* 0x101479f9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf50)) + (0x1)));  /* runtime-computed target */  /* 0x101479fb0 */
    return 0;  /* 0x101479fb0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t57;  /* 0x101479fb8 */
    _objc_release(0x6558bea2);  /* 0x101479fc0 */
    goto L_10147a844;  /* 0x101479fc4 */
L_101479fc8:;
    _objc_release(0x0);  /* 0x101479fcc */
    _objc_release(0xb3f28d7a);  /* 0x101479fd4 */
    _objc_release(0xe578ec31);  /* 0x101479fdc */
    _objc_release(0x0);  /* 0x101479ff4 */
    _objc_release(0xb3f28d7a);  /* 0x101479ffc */
    _objc_release(0xe578ec31);  /* 0x10147a004 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9fc) = (t57 != 0x37d34ab3 ? 1 : 0);  /* 0x10147a008 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x900)) + ((t57 != 0x37d34ab3 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147a018 */
    return 0;  /* 0x10147a018 */
    _objc_release(0xd9581fdc);  /* 0x10147a020 */
    t58 = (t57 & ~ (0xffffffffed5f4eba & (t57 != 0x37d34ab3 ? 1 : 0)) + (0xffffffffed5f4eba | (t57 != 0x37d34ab3 ? 1 : 0))) | ((0xffffffffed5f4eba & (t57 != 0x37d34ab3 ? 1 : 0)) + (0xffffffffed5f4eba | (t57 != 0x37d34ab3 ? 1 : 0)) & ~ t57);  /* 0x10147a060 */
    _objc_release(0xd9581fdc);  /* 0x10147a078 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xabc) = (t58 > 0x2f3d0b68 ? 1 : 0);  /* 0x10147a07c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x9c0)) + ((t58 > 0x2f3d0b68 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147a08c */
    return 0;  /* 0x10147a08c */
    _objc_release(0);  /* 0x10147a094 */
    _objc_release(0x39ead0a5);  /* 0x10147a09c */
    t59 = (0x2f1aa2c8 | (t57 != 0x37d34ab3 ? 1 : 0)) * (0x2f1aa2c8 & (t57 != 0x37d34ab3 ? 1 : 0)) + (0x2f1aa2c8 | ~ (t57 != 0x37d34ab3 ? 1 : 0)) * (0x2f1aa2c8 & ~ (t57 != 0x37d34ab3 ? 1 : 0));  /* 0x10147a0cc */
    /* 0x10147a0d8: umull x8, w8, w9 */
    t60 = (t57 & ~ (t59 >> 0x3e)) | ((t59 >> 0x3e) & ~ t57) ^ (t57 & ~ (t58 > 0x2f3d0b68 ? 1 : 0)) | ((t58 > 0x2f3d0b68 ? 1 : 0) & ~ t57);  /* 0x10147a0fc */
    _objc_release(0);  /* 0x10147a11c */
    _objc_release(0x39ead0a5);  /* 0x10147a124 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa5c) = ((t60 | ~ (t59 >> 0x3e) | ~ (t58 > 0x2f3d0b68 ? 1 : 0)) == 0xfd8de6c3 ? 1 : 0);  /* 0x10147a128 */
    t61 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x960)) + (((t60 | ~ (t59 >> 0x3e) | ~ (t58 > 0x2f3d0b68 ? 1 : 0)) == 0xfd8de6c3 ? 1 : 0)));  /* 0x10147a130 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x10147a138 */
    return 0;  /* 0x10147a138 */
L_10147a13c:;
    _objc_retain(0x0);  /* 0x10147a140 */
L_10147a144:;
    /* 0x10147a164: umull x8, w8, w9 */
    t62 = (t57 & ~ 0x0) | (0x0 & ~ t57) ^ (t57 & ~ (t57 != 0x37d34ab3 ? 1 : 0)) | ((t57 != 0x37d34ab3 ? 1 : 0) & ~ t57);  /* 0x10147a188 */
    _objc_retain(0x0);  /* 0x10147a1b4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xebc) = (((t62 | ~ (0x0 | ~ (t57 != 0x37d34ab3 ? 1 : 0))) + 0x6a0f35fc) < 0x79c353aa ? 1 : 0);  /* 0x10147a1b8 */
    t63 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xdc0)) + ((((t62 | ~ (0x0 | ~ (t57 != 0x37d34ab3 ? 1 : 0))) + 0x6a0f35fc) < 0x79c353aa ? 1 : 0)));  /* 0x10147a1c0 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x10147a1cc */
    return 0;  /* 0x10147a1cc */
L_10147a1d0:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa0c) = 0x0;  /* 0x10147a244 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x910)) + (0x0)));  /* runtime-computed target */  /* 0x10147a25c */
    return 0;  /* 0x10147a25c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = 0;  /* 0x10147a260 */
    _objc_release(((sp - 0x1) + 0x1) + 0x100);  /* 0x10147a268 */
L_10147a26c:;
    /* 0x10147a2a0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb2c) = 0x0;  /* 0x10147a2c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa30)) + (0x0)));  /* runtime-computed target */  /* 0x10147a2dc */
    return 0;  /* 0x10147a2dc */
    t64 = (0x40004000 | (*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa30))) & ~ (0x40004000 ^ (*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa30)));  /* 0x10147a30c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb7c) = ((t64 + (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa30)) + (0x0)))) == 0x7cc19739 ? 1 : 0);  /* 0x10147a328 */
    t65 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa80)) + (((t64 + (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa30)) + (0x0)))) == 0x7cc19739 ? 1 : 0)));  /* 0x10147a330 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x10147a338 */
    return 0;  /* 0x10147a338 */
    t66 = objc_msgSend(0x4008000000000217, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18));  /* 0x10147a340 */
    t67 = (uint64_t)_objc_retainAutoreleasedReturnValue(t66);  /* 0x10147a348 */
    t68 = ax_msg(0x58075469, "URLByDeletingLastPathComponent", 1, t51);  /* 0x10147a35c */
    t69 = (uint64_t)_objc_retainAutoreleasedReturnValue(t68);  /* 0x10147a364 */
    t70 = ax_msg(t67, "createDirectoryAtURL:withIntermediateDirectories:attributes:error:", 4, t69, 0x1, 0x0, 0x0);  /* 0x10147a388 */
    _objc_release(t69);  /* 0x10147a390 */
    _objc_release(t67);  /* 0x10147a398 */
    ax_msg(0, "writeToURL:options:error:", 3, 0x58075469, 0x1, 0x0);  /* 0x10147a3b4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xafc) = 0x1;  /* 0x10147a450 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xa00)) + (0x1)));  /* runtime-computed target */  /* 0x10147a460 */
    return 0;  /* 0x10147a460 */
    _objc_release(0);  /* 0x10147a468 */
    t71 = ((((((0x1a2bb99 / 0x26ad3f6a) & ~ 0x6162b975) << 0x1) - ((0x1a2bb99 / 0x26ad3f6a) ^ 0x6162b975) & 0x2e14a7fa) ^ 0x6d07aed9) > 0x854fb995 ? 1 : 0);  /* 0x10147a4b4 */
    _objc_release(0);  /* 0x10147a4bc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xaec) = t71;  /* 0x10147a4c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x9f0)) + (t71)));  /* runtime-computed target */  /* 0x10147a4d0 */
    return 0;  /* 0x10147a4d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa6c) = 0x0;  /* 0x10147a54c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x970)) + (0x0)));  /* runtime-computed target */  /* 0x10147a564 */
    return 0;  /* 0x10147a564 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = 0;  /* 0x10147a568 */
    goto L_10147a26c;  /* 0x10147a56c */
L_10147a570:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8ac) = *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x970);  /* 0x10147a570 */
    t72 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7b0)) + (*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x970)));  /* 0x10147a578 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x10147a580 */
    return 0;  /* 0x10147a580 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x89c) = 0;  /* 0x10147a594 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7a0)));  /* runtime-computed target */  /* 0x10147a5a4 */
    return 0;  /* 0x10147a5a4 */
    t73 = (0xe8f4b55a & ~ (*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7a0)))) - ((*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7a0))) & ~ 0xe8f4b55a);  /* 0x10147a5cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc4c) = (((t73 + (0x690917eb & ~ (t73 ^ 0x690917eb) - 0x690917eb)) + 0x20016c95) < 0x5badf909 ? 1 : 0);  /* 0x10147a5fc */
    t74 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xb50)) + ((((t73 + (0x690917eb & ~ (t73 ^ 0x690917eb) - 0x690917eb)) + 0x20016c95) < 0x5badf909 ? 1 : 0)));  /* 0x10147a604 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x10147a60c */
    return 0;  /* 0x10147a60c */
    t75 = ax_msg(0x1e67708c, "eRdrQswBmO", 1, 0x58075469);  /* 0x10147a61c */
    t76 = (uint64_t)_objc_retainAutoreleasedReturnValue(t75);  /* 0x10147a624 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x60) = t76;  /* 0x10147a628 */
L_10147a62c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8cc) = 0x1;  /* 0x10147a638 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7d0)) + 0x8));  /* runtime-computed target */  /* 0x10147a648 */
    return 0;  /* 0x10147a648 */
    goto L_101477b24;  /* 0x10147a64c */
L_10147a650:;
    t77 = (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7d0)) + 0x8) - 0xb16c598d) + (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x7d0)) + 0x8) + 0xf42be01c);  /* 0x10147a668 */
    /* 0x10147a680: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x88c) = ((((t77 | ~ 0x6ab37860) >> 0x3d) * 0x2058cd7e) < 0xe7a4ba70 ? 1 : 0);  /* 0x10147a6a4 */
    t78 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x790)) + (((((t77 | ~ 0x6ab37860) >> 0x3d) * 0x2058cd7e) < 0xe7a4ba70 ? 1 : 0)));  /* 0x10147a6ac */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x10147a6b4 */
    return 0;  /* 0x10147a6b4 */
    t79 = ax_msg(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x60), "objectForKeyedSubscript:", 1, 0x58075469);  /* 0x10147a6c8 */
    t80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t79);  /* 0x10147a6d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x79c) = 0;  /* 0x10147a6d8 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x6a0)));  /* runtime-computed target */  /* 0x10147a6ec */
    return 0;  /* 0x10147a6ec */
    _objc_release(t80);  /* 0x10147a6f4 */
    _objc_release(t80);  /* 0x10147a6fc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x78c) = 0;  /* 0x10147a700 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x690)));  /* runtime-computed target */  /* 0x10147a710 */
    return 0;  /* 0x10147a710 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x77c) = (t80 == 0x0 ? 1 : 0);  /* 0x10147a71c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x680)) + ((t80 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147a730 */
    return 0;  /* 0x10147a730 */
L_10147a734:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = 0;  /* 0x10147a734 */
L_10147a738:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x50c) = 0x0;  /* 0x10147a7cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x410)) + (0x0)));  /* runtime-computed target */  /* 0x10147a7dc */
    return 0;  /* 0x10147a7dc */
    _objc_release(0x1e67708c);  /* 0x10147a7e4 */
    /* 0x10147a804: umull x8, w8, w9 */
    _objc_release(0x1e67708c);  /* 0x10147a82c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9bc) = 0x1;  /* 0x10147a830 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x5fa1aff0 + 0x8c0)) + (0x1)));  /* runtime-computed target */  /* 0x10147a840 */
    return 0;  /* 0x10147a840 */
L_10147a844:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf8c) = 0x0;  /* 0x10147a8bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe90)) + (0x0)));  /* runtime-computed target */  /* 0x10147a8d4 */
    return 0;  /* 0x10147a8d4 */
L_10147a8d8:;
    _objc_release(0x108b12c7);  /* 0x10147a8dc */
L_10147a8e0:;
    /* 0x10147a8fc: umull x8, w8, w9 */
    _objc_release(0x108b12c7);  /* 0x10147a928 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf7c) = 0x1;  /* 0x10147a92c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe80)) + (0x1)));  /* runtime-computed target */  /* 0x10147a93c */
    return 0;  /* 0x10147a93c */
L_10147a940:;
    t81 = (uint64_t)__Unwind_Resume(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x70), ax_selector("objectForKeyedSubscript:"), 0x58075469);  /* 0x10147a944 */
    _objc_release(0x240bc037);  /* 0x10147a94c */
    _objc_release(0x240bc037);  /* 0x10147a990 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb1c) = (((((sp - 0x1) + 0x1) + 0x100) | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40) == 0x41b78af4 ? 1 : 0);  /* 0x10147a994 */
    t82 = *(uint64_t *)((*(uint64_t *)(0x5fa1aff0 + 0xa20)) + ((((((sp - 0x1) + 0x1) + 0x100) | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40) == 0x41b78af4 ? 1 : 0)));  /* 0x10147a99c */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x10147a9a4 */
    return 0;  /* 0x10147a9a4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xacc) = 0x1;  /* 0x10147a9bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x5fa1aff0 + 0x9d0)) + 0x8));  /* runtime-computed target */  /* 0x10147a9cc */
    return 0;  /* 0x10147a9cc */
    _objc_release(0);  /* 0x10147a9d4 */
    t83 = ((((((sp - 0x1) + 0x1) + 0x100) | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40) == 0x41b78af4 ? 1 : 0) + 0xbaebdcdc) - 0x4a5526fd;  /* 0x10147a9fc */
    t84 = t83 - (((((sp - 0x1) + 0x1) + 0x100) | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40) == 0x41b78af4 ? 1 : 0) + 0x6558bea2;  /* 0x10147aa04 */
    _objc_release(0);  /* 0x10147aa24 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x4fc) = ((t84 + (0x5fa1aff0 | ~ t84)) != 0x7d25956c ? 1 : 0);  /* 0x10147aa28 */
    t85 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x400)) + (((t84 + (0x5fa1aff0 | ~ t84)) != 0x7d25956c ? 1 : 0)));  /* 0x10147aa30 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x10147aa38 */
    return 0;  /* 0x10147aa38 */
L_10147aa3c:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x68));  /* 0x10147aa40 */
L_10147aa44:;
    /* 0x10147aa88: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x4cc) = 0x1;  /* 0x10147aaa0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x3d0)) + (0x1)));  /* runtime-computed target */  /* 0x10147aab8 */
    return 0;  /* 0x10147aab8 */
L_10147aabc:;
    t86 = objc_msgSend(0x4008000000000217, 0x97d3f5d9);  /* 0x10147aad0 */
    t87 = (uint64_t)_objc_retainAutoreleasedReturnValue(t86);  /* 0x10147aad8 */
    t88 = ax_msg(t87, "URLsForDirectory:inDomains:", 2, 0xd, 0x1);  /* 0x10147aaf0 */
    t89 = (uint64_t)_objc_retainAutoreleasedReturnValue(t88);  /* 0x10147aaf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf70)) + (0x0)));  /* runtime-computed target */  /* 0x10147ab64 */
    return 0;  /* 0x10147ab64 */
    goto L_10147af1c;  /* 0x10147ab6c */
L_10147ab70:;
    t90 = (0xbdbdf7ef | (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf70)) + (0x0)))) & ~ (0xbdbdf7ef ^ (*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf70)) + (0x0))));  /* 0x10147ab98 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf2c) = (((t90 ^ 0x2c6b51b6) | ~ 0x41db1fb9) < 0x3b4929bb ? 1 : 0);  /* 0x10147abbc */
    t91 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xe30)) + ((((t90 ^ 0x2c6b51b6) | ~ 0x41db1fb9) < 0x3b4929bb ? 1 : 0)));  /* 0x10147abc4 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x10147abcc */
    return 0;  /* 0x10147abcc */
L_10147abd0:;
    /* decoy store removed: slot never read */
    t92 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf80)) + (((((((sp - 0x1) + 0x1) + 0x100) | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40) == 0x41b78af4 ? 1 : 0) < 0x1 ? 1 : 0)));  /* 0x10147abe8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x40) = t89;  /* 0x10147abec */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x10147abf4 */
    return 0;  /* 0x10147abf4 */
L_10147abf8:;
    t93 = ax_msg(0x97d3f5d9, "URLByAppendingPathComponent:isDirectory:", 2, 0x101fb24d0, 0x1);  /* 0x10147ac10 */
    t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x10147ac18 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x102c) = 0x1;  /* 0x10147ac64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf30)) + (0x1)));  /* runtime-computed target */  /* 0x10147ac78 */
    return 0;  /* 0x10147ac78 */
L_10147ac7c:;
    /* 0x10147acb0: umull x9, w9, w10 */
    t95 = ((((0x77ff78c9 & ~ (0x9e89a672 / 0x1ad8ebd)) | ((0x9e89a672 / 0x1ad8ebd) & ~ 0x77ff78c9) + 0xd8feeb1a) >> 0x3d) > 0x4be177cb ? 1 : 0);  /* 0x10147acc4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x101c) = t95;  /* 0x10147ace8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf20)) + (t95)));  /* runtime-computed target */  /* 0x10147acf8 */
    return 0;  /* 0x10147acf8 */
    t96 = ax_msg(((sp - 0x1) + 0x1) + 0x100, "atg3rh21d:", 1, 0x0);  /* 0x10147ad0c */
    t97 = (uint64_t)_objc_retainAutoreleasedReturnValue(t96);  /* 0x10147ad14 */
    _objc_retain(((sp - 0x1) + 0x1) + 0x100);  /* 0x10147ad20 */
    _objc_sync_enter(0, ax_selector("atg3rh21d:"), 0x0);  /* 0x10147ad24 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8fc) = *(uint8_t *)(t94 + 0x34);  /* 0x10147ad2c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x800)) + (*(uint8_t *)(t94 + 0x34))));  /* runtime-computed target */  /* 0x10147ad3c */
    return 0;  /* 0x10147ad3c */
L_10147ad40:;
    _objc_release(t89);  /* 0x10147ad44 */
    _objc_release(0x10193e000);  /* 0x10147ad4c */
L_10147ad50:;
    t98 = (((0x61d96f79 & ~ (((sp - 0x1) + 0x1) + 0x100)) << 0x1) - (0x61d96f79 ^ (((sp - 0x1) + 0x1) + 0x100)) != 0x44cca7b5 ? 1 : 0);  /* 0x10147ad8c */
    _objc_release(t89);  /* 0x10147ad94 */
    _objc_release(0x10193e000);  /* 0x10147ad9c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x103c) = t98;  /* 0x10147ada0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t94 + 0xf40)) + (t98)));  /* runtime-computed target */  /* 0x10147adb0 */
    return 0;  /* 0x10147adb0 */
    /* 0x10147add0: umull x10, w10, w11 */
    t99 = (0xffffffffbb33584b & ~ (*(uint64_t *)((*(uint64_t *)(t94 + 0xf40)) + (t98)))) - ((*(uint64_t *)((*(uint64_t *)(t94 + 0xf40)) + (t98))) & ~ 0xffffffffbb33584b);  /* 0x10147adec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7ac) = (t99 > 0xbd9c1769 ? 1 : 0);  /* 0x10147ae04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t98 + 0x6b0)) + ((t99 > 0xbd9c1769 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147ae14 */
    return 0;  /* 0x10147ae14 */
L_10147ae18:;
    t100 = ((((0x10194088 | ~ (*(uint64_t *)((*(uint64_t *)(t94 + 0xf40)) + (t98)))) + 0xa4cfc119) & 0x52ef6d13) < 0xc5e5489a ? 1 : 0);  /* 0x10147ae5c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf4c) = t100;  /* 0x10147ae64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t98 + 0xe50)) + (t100)));  /* runtime-computed target */  /* 0x10147ae74 */
    return 0;  /* 0x10147ae74 */
L_10147ae78:;
    t101 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(t98 + 0x6b0)) + 0x638), *(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0xf78));  /* 0x10147ae80 */
    t102 = (uint64_t)_objc_retainAutoreleasedReturnValue(t101);  /* 0x10147ae88 */
    /* 0x10147aebc: umull x11, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf3c) = 0x0;  /* 0x10147af08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t98 + 0xe40)) + (0x0)));  /* runtime-computed target */  /* 0x10147af18 */
    return 0;  /* 0x10147af18 */
L_10147af1c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t102;  /* 0x10147af1c */
    goto L_10147a844;  /* 0x10147af20 */
L_10147af24:;
    t103 = *(uint64_t *)((((((sp - 0x1) + 0x1) + 0x100) | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40) == 0x41b78af4 ? 1 : 0) + 0x318);  /* 0x10147af28 */
    t104 = objc_msgSend(0, t103);  /* 0x10147af34 */
    t105 = (0x8c031318 & ~ (((0x7c0f4e1c / 0x4c235f26) & ~ 0xc0787795) << 0x1) - ((0x7c0f4e1c / 0x4c235f26) ^ 0xc0787795)) | ((((0x7c0f4e1c / 0x4c235f26) & ~ 0xc0787795) << 0x1) - ((0x7c0f4e1c / 0x4c235f26) ^ 0xc0787795) & ~ 0x8c031318);  /* 0x10147af88 */
    t106 = (t105 ^ 0xfe893439) | ~ ((((0x7c0f4e1c / 0x4c235f26) & ~ 0xc0787795) << 0x1) - ((0x7c0f4e1c / 0x4c235f26) ^ 0xc0787795) | ~ 0x728a2721);  /* 0x10147afa4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x59c) = (((t106 - 0xc1ecb171) + 0x15a653953) < 0x8ee19c17 ? 1 : 0);  /* 0x10147afd4 */
    t107 = *(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x4a0)) + ((((t106 - 0xc1ecb171) + 0x15a653953) < 0x8ee19c17 ? 1 : 0)));  /* 0x10147afdc */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x10147afe4 */
    return 0;  /* 0x10147afe4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70) = t104;  /* 0x10147afe8 */
    _objc_release(t102);  /* 0x10147aff0 */
    goto L_10147a738;  /* 0x10147aff4 */
L_10147aff8:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x100) = 0x1;  /* 0x10147affc */
    _objc_autoreleasePoolPush(0, t103, t102);  /* 0x10147b000 */
L_10147b004:;
    t108 = (((0x3a0e9634 / 0x16fb9a7a) + (t97 | ~ (0x3a0e9634 / 0x16fb9a7a)) + 0x1) + t102) - (((0x3a0e9634 / 0x16fb9a7a) + (t97 | ~ (0x3a0e9634 / 0x16fb9a7a)) + 0x1) & t102);  /* 0x10147b02c */
    /* 0x10147b038: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x100) = 0x1;  /* 0x10147b054 */
    _objc_autoreleasePoolPush(0, t103, t102);  /* 0x10147b058 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf90)) + (((t108 >> 0x3e) < 0x79a91172 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147b074 */
    return 0;  /* 0x10147b074 */
    t109 = (0xfdcffdbb & (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf90)) + (((t108 >> 0x3e) < 0x79a91172 ? 1 : 0))))) + (0xfdcffdbb | (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf90)) + (((t108 >> 0x3e) < 0x79a91172 ? 1 : 0)))));  /* 0x10147b094 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8bc) = ((t109 * 0x978195f6 + 0xac8f2a11) > 0x479bec0f ? 1 : 0);  /* 0x10147b0c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x7c0)) + (((t109 * 0x978195f6 + 0xac8f2a11) > 0x479bec0f ? 1 : 0))));  /* runtime-computed target */  /* 0x10147b0d0 */
    return 0;  /* 0x10147b0d0 */
    _objc_release(t102);  /* 0x10147b0d8 */
    t110 = ((((*(uint32_t *)(t94 + 0x30)) + 0xedb7f5eb) & 0xbca6d7d7) | ~ 0x1fe604fa) * ((((*(uint32_t *)(t94 + 0x30)) + 0xedb7f5eb) & 0xbca6d7d7) & ~ 0x1fe604fa);  /* 0x10147b10c */
    t111 = ((((*(uint32_t *)(t94 + 0x30)) + 0xedb7f5eb) & 0xbca6d7d7) | 0x1fe604fa) * ((((*(uint32_t *)(t94 + 0x30)) + 0xedb7f5eb) & 0xbca6d7d7) & 0x1fe604fa) + t110;  /* 0x10147b118 */
    _objc_release(t102);  /* 0x10147b130 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x58c) = (t111 > 0x80924312 ? 1 : 0);  /* 0x10147b134 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x490)) + ((t111 > 0x80924312 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147b144 */
    return 0;  /* 0x10147b144 */
    /* 0x10147b164: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5ac) = 0x0;  /* 0x10147b184 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x7c0)) + 0x4b0)) + (0x0)));  /* runtime-computed target */  /* 0x10147b194 */
    return 0;  /* 0x10147b194 */
    t112 = (uint64_t)_objc_sync_exit(((sp - 0x1) + 0x1) + 0x100, t103, t102);  /* 0x10147b19c */
    _objc_release(((sp - 0x1) + 0x1) + 0x100);  /* 0x10147b1a4 */
    _objc_release(t97);  /* 0x10147b1ac */
    t113 = (uint64_t)_objc_sync_exit(((sp - 0x1) + 0x1) + 0x100, t103, t102);  /* 0x10147b1b4 */
    _objc_release(((sp - 0x1) + 0x1) + 0x100);  /* 0x10147b1bc */
    _objc_release(t97);  /* 0x10147b1c4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x48c) = 0;  /* 0x10147b1c8 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(t102 + 0x390)));  /* runtime-computed target */  /* 0x10147b1d8 */
    return 0;  /* 0x10147b1d8 */
L_10147b1dc:;
    _objc_release(((sp - 0x1) + 0x1) + 0x100);  /* 0x10147b1e0 */
    goto L_10147a844;  /* 0x10147b1e8 */
L_10147b1ec:;
    /* 0x10147b218: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x49c) = 0x1;  /* 0x10147b240 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((sp - 0x1) + 0x1) + 0x100) + 0x3a0)) + (0x1)));  /* runtime-computed target */  /* 0x10147b254 */
    return 0;  /* 0x10147b254 */
L_10147b258:;
    /* 0x10147b280: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xffc) = 0x1;  /* 0x10147b2a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf00)) + (0x1)));  /* runtime-computed target */  /* 0x10147b2b4 */
    return 0;  /* 0x10147b2b4 */
    t114 = ((*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf00)) + (0x1))) & ~ 0x1660acce1) | (0x1660acce1 & ~ (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf00)) + (0x1))));  /* 0x10147b2f4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x95c) = (t114 != 0xbb8298fd ? 1 : 0);  /* 0x10147b308 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x860)) + ((t114 != 0xbb8298fd ? 1 : 0))));  /* runtime-computed target */  /* 0x10147b318 */
    return 0;  /* 0x10147b318 */
    _objc_release((t111 > 0x80924312 ? 1 : 0));  /* 0x10147b320 */
    /* 0x10147b340: umull x8, w8, w9 */
    _objc_release((t111 > 0x80924312 ? 1 : 0));  /* 0x10147b374 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x4bc) = ((0xa8cbdac5 & ~ (((sp - 0x1) + 0x1) + 0x100)) | ~ (0xa8cbdac5 | ~ (((sp - 0x1) + 0x1) + 0x100)) == 0x6f561014 ? 1 : 0);  /* 0x10147b378 */
    t115 = *(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x3c0)) + (((0xa8cbdac5 & ~ (((sp - 0x1) + 0x1) + 0x100)) | ~ (0xa8cbdac5 | ~ (((sp - 0x1) + 0x1) + 0x100)) == 0x6f561014 ? 1 : 0)));  /* 0x10147b380 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x10147b388 */
    return 0;  /* 0x10147b388 */
}

uint64_t sub_10147b38c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10147b38c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf688, 0x0));  /* table 101fcf688, 64 entries */  /* 0x10147b52c */
    return 0;  /* 0x10147b52c */
L_10147b530:;
    t1 = (uint64_t)_objc_retain(a0);  /* 0x10147b534 */
    _objc_retain(a1);  /* 0x10147b53c */
L_10147b540:;
    t2 = (uint64_t)_objc_retain(a0);  /* 0x10147b544 */
    _objc_retain(a1);  /* 0x10147b54c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800839d10147b568);  /* runtime-computed target */  /* 0x10147b564 */
    return 0;  /* 0x10147b564 */
L_10147b568:;
    t3 = ax_msg(a0, "lastObject", 1, a2);  /* 0x10147b574 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10147b57c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf6a8, 0x0));  /* table 101fcf6a8, 64 entries */  /* 0x10147b5e4 */
    return 0;  /* 0x10147b5e4 */
L_10147b5e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf6f8, 0x1));  /* table 101fcf6f8, 64 entries */  /* 0x10147b660 */
    return 0;  /* 0x10147b660 */
L_10147b664:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf6e8, *(uint32_t *)(((uint64_t)ax_frame) + 0x0)));  /* table 101fcf6e8, 64 entries */  /* 0x10147b678 */
    return 0;  /* 0x10147b678 */
L_10147b67c:;
    ax_msg(a0, "addObject:", 1, a1);  /* 0x10147b68c */
L_10147b690:;
    /* 0x10147b6c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x30f5ed61 / 0x54f4ea27) >> 0x3c) | 0x1014c230) & 0xfffffff8) > 0x47100370)) {
        goto L_10147b710;  /* 0x10147b6fc */
    }
    _objc_release(a1);  /* 0x10147b704 */
    _objc_release(a0);  /* 0x10147b70c */
L_10147b710:;
    _objc_release(a1);  /* 0x10147b768 */
    _objc_release(a0);  /* 0x10147b770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf748, 0x1));  /* table 101fcf748, 64 entries */  /* 0x10147b784 */
    return 0;  /* 0x10147b784 */
L_10147b788:;
    return (uint64_t)0;  /* 0x10147b7a4 */
    goto L_10147b8d8;  /* 0x10147b7ac */
L_10147b7b0:;
    ax_msg(a0, "removeObject:", 1, a1);  /* 0x10147b7c0 */
    /* 0x10147b824: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x30)) + (0x1)));  /* runtime-computed target */  /* 0x10147b864 */
    return 0;  /* 0x10147b864 */
L_10147b868:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x10147b8c8 */
    return 0;  /* 0x10147b8c8 */
    _objc_release(0xd8670226);  /* 0x10147b8d4 */
L_10147b8d8:;
    _objc_release(a1);  /* 0x10147b8dc */
    _objc_release(a0);  /* 0x10147b8e4 */
    __Unwind_Resume(0, ax_selector("removeObject:"), a1);  /* 0x10147b8ec */
L_10147b8f0:;
    /* 0x10147b914: eon w10, w10, w8 */
    t5 = ((0x2623de2e / 0xe021c7b5) & ~ 0xd5eab25) + ((0x2623de2e / 0xe021c7b5) & ~ 0xd5eab25) - (((0x2623de2e / 0xe021c7b5) & ~ 0xd5eab25) & ~ 0x609add94);  /* 0x10147b91c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x40)) + (((t5 & 0xbd61b237) > 0x900662f3 ? 1 : 0))));  /* runtime-computed target */  /* 0x10147b94c */
    return 0;  /* 0x10147b94c */
L_10147b950:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x90)) + (0x1)));  /* runtime-computed target */  /* 0x10147b9b0 */
    return 0;  /* 0x10147b9b0 */
L_10147b9b4:;
    t6 = ax_msg(0xd8670226, "isEqual:", 1, a1);  /* 0x10147b9c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x484ac45a + 0x80)));  /* runtime-computed target */  /* 0x10147ba04 */
    return 0;  /* 0x10147ba04 */
L_10147ba08:;
    _objc_release(0xd8670226);  /* 0x10147ba0c */
L_10147ba10:;
    _objc_release(0xd8670226);  /* 0x10147ba6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x70)) + (0x1)));  /* runtime-computed target */  /* 0x10147ba80 */
    return 0;  /* 0x10147ba80 */
}

uint64_t sub_10147ba84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10147ba84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x10147baf8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf758, 0x1));  /* table 101fcf758, 64 entries */  /* 0x10147bb3c */
    return 0;  /* 0x10147bb3c */
L_10147bb40:;
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x10147bb44 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x10147bb50 */
L_10147bb54:;
    /* 0x10147bb90: umull x8, w8, w9 */
    t2 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x10147bbb8 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x10147bbc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf768, 0x1));  /* table 101fcf768, 64 entries */  /* 0x10147bbd8 */
    return 0;  /* 0x10147bbd8 */
L_10147bbdc:;
    return (uint64_t)0;  /* 0x10147bbf0 */
}

uint64_t sub_10147bbf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10147bbf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* 0x10147bc60: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcf778, 0x1));  /* table 101fcf778, 64 entries */  /* 0x10147bca4 */
    return 0;  /* 0x10147bca4 */
L_10147bca8:;
    return (uint64_t)a0;  /* 0x10147bcb4 */
L_10147bcb8:;
    t1 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x10147bcbc */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x10147bcc4 */
L_10147bcc8:;
    t2 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x10147bd08 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x10147bd10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (0x1)));  /* runtime-computed target */  /* 0x10147bd24 */
    return 0;  /* 0x10147bd24 */
}