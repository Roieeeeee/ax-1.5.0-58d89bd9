/* helpers around 0x100d50000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d50124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50124 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101d9f420;  /* 0x100d501c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d50474;  /* 0x100d50228 */
L_100d5022c:;
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + ((0x1 << (x0 - 0x1)) | ~ x0)) == 0x1)) goto L_100d50474;  /* 0x100d5025c */
L_100d50260:;
    /* ldr x8, [x20 + 0x1f98] (untracked base) */
    /* ldrsw x9, [x20 + 0x1f90] (untracked base) */
    /* 0x100d5026c: smaddl x8, w9, w10, x8 */
    /* 0x100d50274: fcvtzs s0, s0 */
    /* 0x100d50278: scvtf s1, s0 */
    /* ldr s0, [x20 + 0xca4] (untracked base) */
    /* 0x100d50284: fsub s0, s2, s0 */
    /* 0x100d50288: fcvtzs s0, s0 */
    /* 0x100d5028c: scvtf s8, s0 */
    /* 0x100d50290: fcvtzs s0, s4 */
    /* 0x100d50294: scvtf s9, s0 */
    /* ldr s0, [x20 + 0xd14] (untracked base) */
    /* 0x100d5029c: fsub s2, s8, s1 */
    /* 0x100d502a0: fcmp s2, s0 */
    /* 0x100d502a4: fcsel s2, s2, s0, mi */
    /* 0x100d502a8: fcmp s0, #0.0 */
    /* 0x100d502ac: movi d0, #0000000000000000 */
    /* 0x100d502b0: fcsel s0, s2, s0, gt */
    /* 0x100d502b4: fsub s2, s9, s0 */
    /* 0x100d502b8: fcmp s3, s2 */
    /* 0x100d502bc: fcsel s3, s3, s2, ge */
    *(uint64_t *)(x0 + -0x8) = x0;  /* 0x100d502c0 */
    /* 0x100d502c4: fcmp s1, s8 */
    /* decoy store removed: slot never read */
    if (((x0 + ((0x1 << (x0 - 0x1)) | ~ x0)) < 0x1)) {
        goto L_100d50474;  /* 0x100d502dc */
    }
    /* 0x100d502e0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((x0 + ((0x1 << (x0 - 0x1)) | ~ x0)) > 0x1)) {
    L_100d502fc:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d50308: fmov s0, #1.00000000 */
        uint64_t t_310 = sub_100d89ffc(x0, a1, a2, a3, a4, a5);  /* 0x100d50310 */
        /* ldr s0, [x20 + 0xd10] (untracked base) */
        uint64_t t_328 = sub_100c53b8c(((uint64_t)ax_frame) + 0x84, fp - x0, fp - x0, t_310, a4, a5);  /* 0x100d50328 */
        goto L_100d50474;  /* 0x100d5032c */
    }
    /* 0x100d50330: fmov s3, #0.50000000 */
    /* 0x100d50334: fadd s3, s0, s3 */
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    /* 0x100d5033c: fadd s10, s3, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_350 = sub_100c51844(x0, fp - x0, x0, x0, a4, a5);  /* 0x100d50350 */
    /* 0x100d50354: fcmp s10, s8 */
    /* decoy store removed: slot never read */
    if (((x0 + ((0x1 << (x0 - 0x1)) | ~ x0)) < 0)) {
        goto L_100d50444;  /* 0x100d5036c */
    }
    /* ldp w8, [x22 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db2ee8)) {
    L_100d50394:;
        goto L_100d50428;  /* 0x100d50398 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d503bc:;
        goto L_100d503d0;  /* 0x100d503c8 */
    }
L_100d503d0:;
    uint64_t t_3dc = sub_100d7dc8c(0 /* unrenderable argument */, fp - x0, x0, x0, a4, a5);  /* 0x100d503dc */
    /* ldr x1, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d50404:;
        /* ldrsw x8, [x220] (untracked base) */
        uint64_t t_410 = (uint64_t)_memcpy(t_3dc, x0, x0 << x0);  /* 0x100d50410 */
        /* ldr x0, [x22 + 0x8] (untracked base) */
        uint64_t t_418 = sub_100d7dea4(x0, x0, x0 << x0, x0, a4, a5);  /* 0x100d50418 */
    }
    /* [x22 + 0x4] = (x0 > (x0 + x0) ? x0 : x0 + x0); (untracked base) */  /* 0x100d50420 */
    /* ldr w8, [x220] (untracked base) */
L_100d50428:;
    *(uint64_t *)(t_3dc + x0) = x0;  /* 0x100d5042c */
    *(uint64_t *)((t_3dc + x0) + 0x8) = x0;  /* 0x100d5042c */
    /* ldr w8, [x220] (untracked base) */
    /* [x22 + 0x0] = x0 + x0; (untracked base) */  /* 0x100d50440 */
L_100d50444:;
    /* 0x100d50448: fmov s0, #1.00000000 */
    uint64_t t_450 = sub_100d89ffc(x0, x0, x0 << x0, x0, a4, a5);  /* 0x100d50450 */
    /* ldr s0, [x20 + 0xd10] (untracked base) */
    uint64_t t_46c = sub_100c4f790(t_3dc, *(uint64_t *)(t_3dc + 0x58), *(uint32_t *)(t_3dc + 0x50), t_450, x0, a5);  /* 0x100d5046c */
    *(uint64_t *)(t_3dc + 0x50) = 0;  /* 0x100d50470 */
L_100d50474:;
    return (uint64_t)t_46c;  /* 0x100d50490 */
}

uint64_t sub_100d50494(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50494 */
{
    uint64_t v8_644 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* ldr s1, [x20 + 0x264] (untracked base) */
    /* 0x100d504dc: fcmp s0, s1 */
    /* 0x100d504e0: fcsel s8, s0, s1, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0 + 0x4)))) {
    L_100d50570:;
        /* ldr s1, [x20 + 0x11c] (untracked base) */
        /* ldr x8, [x21 + 0x2298] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d50590 */
        return 0;  /* 0x100d50590 */
    L_100d50594:;
        /* 0x100d50598: fcmp s2, s1 */
        /* 0x100d5059c: fcsel s1, s2, s1, ge */
        goto L_100d505cc;  /* 0x100d505a0 */
    }
    /* ldr s1, [x20 + 0x26c] (untracked base) */
    /* 0x100d505a8: fcmp s0, s1 */
    /* 0x100d505ac: fcsel s9, s0, s1, mi */
    /* 0x100d505b0: fcmp s9, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + ((x0 > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d505c8 */
    return 0;  /* 0x100d505c8 */
L_100d505cc:;
    /* ldr s2, [x21 + 0xca0] (untracked base) */
    /* 0x100d505d0: fsub s1, s1, s2 */
    /* ldr s3, [x21 + 0x1150] (untracked base) */
    /* 0x100d505d8: fmov s4, #-0.50000000 */
    /* 0x100d505dc: fmadd s1, s3, s4, s1 */
    /* 0x100d505e0: fcvtzs s1, s1 */
    /* 0x100d505e4: scvtf s1, s1 */
    /* ldr s3, [x21 + 0xd14] (untracked base) */
    /* 0x100d505ec: fadd s2, s2, s3 */
    /* 0x100d505f0: fadd s2, s0, s2 */
    /* 0x100d505f4: fcmp s2, s1 */
    /* 0x100d505f8: fcsel s0, s1, s0, mi */
    /* ldr s1, [x20 + 0x26c] (untracked base) */
    /* 0x100d50600: fcmp s0, s1 */
    /* 0x100d50604: fcsel s9, s0, s1, mi */
    /* 0x100d50608: fcmp s9, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + ((x0 > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d50620 */
    return 0;  /* 0x100d50620 */
L_100d50624:;
    /* 0x100d50628: fcvtzs s0, s0 */
    /* 0x100d5062c: scvtf s10, s0 */
    /* decoy store removed: slot never read */
    v8_644 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + (((*(int16_t *)(a0 + 0x24)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0)));  /* 0x100d50644 */
    ax_indirect_jump(v8_644);  /* runtime-computed target */  /* 0x100d5064c */
    return 0;  /* 0x100d5064c */
L_100d50650:;
    uint64_t t_650 = sub_100cfed44(*(int16_t *)(a0 + 0x24), a1, a2, a3, a4, a5);  /* 0x100d50650 */
L_100d50654:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d50660: fmov s0, #1.00000000 */
    uint64_t t_668 = sub_100d89ffc(*(uint32_t *)(a0 + 0x1c), a1, a2, a3, a4, a5);  /* 0x100d50668 */
    /* ldr s0, [x21 + 0xd10] (untracked base) */
    uint64_t t_680 = sub_100c53b8c(x20, fp - x0, fp - x0, t_668, a4, a5);  /* 0x100d50680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + (((*(int16_t *)(a0 + 0x24)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d506a0 */
    return 0;  /* 0x100d506a0 */
L_100d506a4:;
    uint64_t t_6a4 = sub_100cfee48(t_680, fp - x0, fp - x0, t_668, a4, a5);  /* 0x100d506a4 */
L_100d506a8:;
    return (uint64_t)t_6a4;  /* 0x100d506c0 */
}

uint64_t sub_100d506c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d506c4 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d506ec */
    /* 0x100d506f0: movi d0, #0000000000000000 */
    uint64_t t_6f4 = sub_100defd00(a0, a1, a2, a3, a4, a5);  /* 0x100d506f4 */
    /* ldr w8, [x20 + 0x1a0] (untracked base) */
    /* [x20 + 0x1a0] = x0 + 0x1; (untracked base) */  /* 0x100d50700 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d5071c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5071c */
    }
    { /* branch to 0x100de096c outside this function */ }  /* 0x100d50720 */
}

uint64_t sub_100d50724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50724 */
{
    uint64_t v9_aa8 = 0;  /* reconstructed temporary */
    uint64_t v9_ae0 = 0;  /* reconstructed temporary */
    uint64_t v9_b24 = 0;  /* reconstructed temporary */
    uint64_t v9_b54 = 0;  /* reconstructed temporary */
    uint64_t v10_ad4 = 0;  /* reconstructed temporary */
    uint64_t v11_ad8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x100d50760: movi d0, #0000000000000000 */
    uint64_t t_764 = sub_100defd80(a0, a1, a2, a3, a4, a5);  /* 0x100d50764 */
    /* ldr w8, [x20 + 0x1a0] (untracked base) */
    /* [x20 + 0x1a0] = x0 - 0x1; (untracked base) */  /* 0x100d50770 */
    /* ldr w8, [x20 + 0x1a4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == (0x1 << (x0 - 0x1)))) goto L_100d509c8;  /* 0x100d50848 */
    /* ldr x9, [x21 + 0x1f98] (untracked base) */
    /* ldrsw x10, [x21 + 0x1f90] (untracked base) */
    /* ldrsw x8, [x20 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100d50a7c;  /* 0x100d50870 */
    /* 0x100d50878: smaddl x9, w10, w11, x9 */
    /* ldr x10, [x20 + 0x110] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 - 0x28)) == (*(uint32_t *)((x0 + x0) + -0x4)))) goto L_100d508ac;  /* 0x100d508a8 */
    goto L_100d50a80;  /* 0x100d508a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 - 0x28) + 0x4)) == 0x20000)) goto L_100d50950;  /* 0x100d508c8 */
    /* ldrb w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2fb8, x0));  /* table 101db2fb8, 64 entries */  /* 0x100d508e4 */
    return 0;  /* 0x100d508e4 */
    /* ldr w8, [x21 + 0x2058] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d50908;  /* 0x100d50904 */
    goto L_100d50950;  /* 0x100d50904 */
    /* ldr x8, [x21 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x20)) goto L_100d50928;  /* 0x100d50924 */
    goto L_100d50950;  /* 0x100d50924 */
    uint64_t t_928 = sub_100df6cc4(t_764, a1, a2, a3, a4, a5);  /* 0x100d50928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2fe8, t_928));  /* table 101db2fe8, 64 entries */  /* 0x100d5093c */
    return 0;  /* 0x100d5093c */
    uint64_t t_94c = sub_100df6d50(x21 + 0x2090, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d5094c */
    /* 0x100d50958: fmov s1, w8 */
    /* 0x100d5095c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((x0 != x20)) goto L_100d50978;  /* 0x100d50974 */
    goto L_100d50a10;  /* 0x100d50974 */
    /* ldr s0, [x20 + 0x11c] (untracked base) */
    /* ldr s1, [x20 + 0x264] (untracked base) */
    /* 0x100d50980: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((x0 < x20)) goto L_100d50a10;  /* 0x100d50998 */
    uint64_t t_9a0 = sub_100d50494(x0 - 0x28, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d509a0 */
    /* ldr w8, [x21 + 0x1f90] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < x0)) {
        goto L_100d50a30;  /* 0x100d509c0 */
    }
    uint64_t t_9c4 = sub_1018049c0(t_9a0, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d509c4 */
    /* ldr w8, [x20 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < x0)) {
    L_100d509e8:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d50a08:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d50a08 */
        }
        { /* branch to 0x100de2c30 outside this function */ }  /* 0x100d50a0c */
    L_100d50a10:;
        /* ldr w8, [x21 + 0x1f90] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + ((x0 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d50a2c */
        return 0;  /* 0x100d50a2c */
    L_100d50a30:;
        /* [x21 + 0x1f90] = x0 - x0; (untracked base) */  /* 0x100d50a38 */
        /* 0x100d50a40: dup v0.2s, w8 */
        *(uint64_t *)(x20 + x0) = *(uint32_t *)(x20 + x0);  /* 0x100d50a54 */
        /* ldr w8, [x20 + 0x108] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + ((x0 < (*(uint32_t *)(x20 + x0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d50a74 */
        return 0;  /* 0x100d50a74 */
    }
    uint64_t t_a78 = sub_101804eec(t_9c4, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d50a78 */
    uint64_t t_a7c = sub_101804c90(t_a78, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d50a7c */
    uint64_t t_a80 = sub_101804434(t_a7c, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d50a80 */
    /* decoy store removed: slot never read */
    v9_aa8 = *(uint64_t *)((*(uint32_t *)(x20 + x0) + 0x101db3000) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1460)) + 0xd1)));  /* 0x100d50aa8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(v9_aa8);  /* runtime-computed target */  /* 0x100d50ac8 */
    return 0;  /* 0x100d50ac8 */
L_100d50acc:;
    v10_ad4 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) & (*(uint32_t *)(x20 + x0));  /* 0x100d50ad4 */
    v11_ad8 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) ^ (*(uint32_t *)(x20 + x0));  /* 0x100d50ad8 */
    v9_ae0 = ((*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) + v11_ad8) - v10_ad4;  /* 0x100d50ae0 */
    *(uint64_t *)(((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) = v9_ae0;  /* 0x100d50ae4 */
    *(uint8_t *)(((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe2c)) = t_a80;  /* 0x100d50ae8 */
    *(uint8_t *)(((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe2d)) = /* csinc */ 0;  /* 0x100d50af4 */
L_100d50af8:;
    return (uint64_t)t_a80;  /* 0x100d50afc */
L_100d50b00:;
    /* decoy store removed: slot never read */
    v9_b24 = *(uint64_t *)((*(uint32_t *)(x20 + x0) + 0x101db3000) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1460)) + 0xd1)));  /* 0x100d50b24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(v9_b24);  /* runtime-computed target */  /* 0x100d50b44 */
    return 0;  /* 0x100d50b44 */
L_100d50b48:;
    v9_b54 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08)) + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08)) ^ (*(uint32_t *)(x20 + x0));  /* 0x100d50b54 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08) = v9_b54 - (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08)) & (*(uint32_t *)(x20 + x0));  /* 0x100d50b5c */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e38) = t_a80;  /* 0x100d50b60 */
L_100d50b64:;
    return (uint64_t)t_a80;  /* 0x100d50b68 */
L_100d508ac:;  /* target 0x100d508ac was not a block leader */
    /* control continues at the address above */
L_100d50908:;  /* target 0x100d50908 was not a block leader */
    /* control continues at the address above */
L_100d50928:;  /* target 0x100d50928 was not a block leader */
    /* control continues at the address above */
L_100d50950:;  /* target 0x100d50950 was not a block leader */
    /* control continues at the address above */
L_100d50978:;  /* target 0x100d50978 was not a block leader */
    /* control continues at the address above */
L_100d509c8:;  /* target 0x100d509c8 was not a block leader */
    /* control continues at the address above */
L_100d50a7c:;  /* target 0x100d50a7c was not a block leader */
    /* control continues at the address above */
L_100d50a80:;  /* target 0x100d50a80 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d50b6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50b6c */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d50ba4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3058, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db3058, 64 entries */  /* 0x100d50bcc */
    return 0;  /* 0x100d50bcc */
L_100d50bd0:;
    uint64_t t_bdc = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d50bdc */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d50c08:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d50c08 */
    }
    { /* branch to 0x100d4dc5c outside this function */ }  /* 0x100d50c0c */
L_100d50c10:;
    return (uint64_t)0x0;  /* 0x100d50c20 */
}

uint64_t sub_100d50c24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50c24 */
{
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813dc)) == 0x0)) {
        goto L_100d50d98;  /* 0x100d50cf4 */
        *(uint8_t *)(0x101d950a6) = 0x23;  /* 0x100d50d20 */
        *(uint8_t *)(0x101d950a6 + 0x1) = 0x43;  /* 0x100d50d3c */
        *(uint8_t *)(0x101d950a6 + 0x2) = 0x5d;  /* 0x100d50d50 */
        *(uint8_t *)(0x101d950a6 + 0x3) = 0x4f;  /* 0x100d50d60 */
        *(uint8_t *)(0x101d950a6 + 0x4) = 0xffffff53;  /* 0x100d50d6c */
        *(uint8_t *)(0x101d950a6 + 0x5) = 0x6d;  /* 0x100d50d84 */
        *(uint8_t *)(0x101d950a6 + 0x6) = 0x0;  /* 0x100d50d94 */
        *(uint64_t *)(0x1020813dc) = 0x1;  /* 0x100d50d9c */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d50dc4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db3078, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db3078, 64 entries */  /* 0x100d50ddc */
        return 0;  /* 0x100d50ddc */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) {
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db3098, *(uint8_t *)(a1)));  /* table 101db3098, 64 entries */  /* 0x100d50e20 */
            return 0;  /* 0x100d50e20 */
            uint64_t t_e34 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d50e34 */
            uint64_t t_e48 = sub_100d4dc5c(t_e34, 0x1000001e | a2, a0, 0x0, a4, a5);  /* 0x100d50e48 */
            /* decoy store removed: slot never read */
            if ((a1 == 0x0)) {
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50e8c */
                /* decoy store removed: slot never read */
                /* 0x100d50ea0: fsub s2, s2, s3 */
                /* 0x100d50ea4: fsub s0, s2, s0 */
                /* 0x100d50ea8: fcmp s1, s0 */
                /* 0x100d50eac: fcsel s8, s1, s0, ge */
                /* 0x100d50eb8: fadd s9, s0, s1 */
                uint64_t t_ecc = sub_100de10e0(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90) + 0x101d95000, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), t_e34, 0x0, a4, a5);  /* 0x100d50ecc */
                *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d50ed0 */
                *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d50ed0 */
                uint64_t t_ed8 = sub_100d13030(t_ecc, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t_e34, 0x0, a4, a5);  /* 0x100d50ed8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101db30b8, t_ed8));  /* table 101db30b8, 64 entries */  /* 0x100d50eec */
                return 0;  /* 0x100d50eec */
                *(uint8_t *)(a1) = 0;  /* 0x100d50ef0 */
                *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e40) + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e70);  /* 0x100d50ef8 */
                *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e40) + 0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e70);  /* 0x100d50ef8 */
                *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e40) + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e80);  /* 0x100d50f00 */
                *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50f08 */
                *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e40) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50f08 */
                return (uint64_t)t_e48;  /* 0x100d50f30 */
            }
            /* control continues at the address above */
        L_100d50d98:;  /* target 0x100d50d98 was not a block leader */
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100d50f34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50f34 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_f5c = sub_100d1bc48(a0, *(uint8_t *)(a1), a2, a3, a4, a5);  /* 0x100d50f5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db30c8, t_f5c));  /* table 101db30c8, 64 entries */  /* 0x100d50f84 */
    return 0;  /* 0x100d50f84 */
L_100d50f88:;
    *(uint8_t *)(a1) = (*(uint8_t *)(a1)) ^ 0x1;  /* 0x100d50f90 */
L_100d50f94:;
    return (uint64_t)t_f5c;  /* 0x100d50fa0 */
}

uint64_t sub_100d50fa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d50fa4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(x24 + 0x2628)) == 0x0)) goto L_100d5131c;  /* 0x100d5120c */
L_100d51210:;
    /* ldr w8, [x24 + 0x1fc0] (untracked base) */
    /* ldr w9, [x24 + 0x2668] (untracked base) */
    /* ldr s0, [x24 + 0x2670] (untracked base) */
    /* 0x100d5122c: fadd s0, s0, s1 */
    /* 0x100d51230: fcvt d0, s0 */
    /* ldr d1, [x24 + 0x13a0] (untracked base) */
    /* 0x100d51238: fcmp d1, d0 */
    /* ldr w9, [x24 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d51284:;
        /* ldr w9, [x24 + 0x1fc8] (untracked base) */
        goto L_100d51298;  /* 0x100d51290 */
    }
L_100d51298:;
    t1 = sub_100dec9d0(x0, x0, a2, a3, a4, a5);  /* 0x100d512a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db30f8, t1));  /* table 101db30f8, 64 entries */  /* 0x100d512b8 */
    return 0;  /* 0x100d512b8 */
L_100d512bc:;
    t2 = sub_100dec9d0(x0, x0, a2, a3, a4, a5);  /* 0x100d512c4 */
    goto L_100d512d0;  /* 0x100d512c8 */
L_100d512cc:;
L_100d512d0:;
    t3 = ((*(uint8_t *)((x24 + 0x2628) - x0)) | ((/* cinc */ 0) - (x0 > x0 ? 0 : (x0 != x0 ? 1 : 0)) & x0) | x0) + (((*(uint8_t *)((x24 + 0x2628) - x0)) | ((/* cinc */ 0) - (x0 > x0 ? 0 : (x0 != x0 ? 1 : 0)) & x0) | x0) ^ x0);  /* 0x100d512d8 */
    t4 = t3 - (((*(uint8_t *)((x24 + 0x2628) - x0)) | ((/* cinc */ 0) - (x0 > x0 ? 0 : (x0 != x0 ? 1 : 0)) & x0) | x0) & ~ x0);  /* 0x100d512dc */
    t5 = sub_100dec9d0(x0, x0, a2, a3, a4, a5);  /* 0x100d512e8 */
    /* decoy store removed: slot never read */
    if (((t4 | (a0 != x0 ? 0 : t5)) == x0)) goto L_100d5131c;  /* 0x100d51310 */
L_100d51314:;
    *(uint8_t *)(x24 + 0x2628) = 0;  /* 0x100d51314 */
    *(uint8_t *)((x24 + 0x2628) + 0x4c) = 0;  /* 0x100d51318 */
L_100d5131c:;
    /* decoy store removed: slot never read */
    t6 = (uint64_t)_strlen(x24 + 0x2628);  /* 0x100d51324 */
    /* ldrsw x8, [x24 + 0xbb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d51570;  /* 0x100d51350 */
L_100d51354:;
L_100d51364:;
    /* ldrh w8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    t7 = sub_100d82f1c(fp - x0, (fp - x0) + x0, a2, a3, a4, a5);  /* 0x100d51374 */
    /* decoy store removed: slot never read */
    if ((x0 < x0)) goto L_100d51484;  /* 0x100d51398 */
L_100d5139c:;
    /* decoy store removed: slot never read */
    if ((t6 == x0)) {
    L_100d513bc:;
        /* decoy store removed: slot never read */
        if (((t6 + t7) > x0)) goto L_100d51484;  /* 0x100d513dc */
        goto L_100d51460;  /* 0x100d513dc */
    }
    /* decoy store removed: slot never read */
    if ((x0 < x0)) {
    L_100d51400:;
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d51484;  /* 0x100d5141c */
        goto L_100d51440;  /* 0x100d5141c */
    }
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d51484;  /* 0x100d5143c */
L_100d51440:;
    /* decoy store removed: slot never read */
    if ((t7 > x0)) goto L_100d51484;  /* 0x100d5145c */
L_100d51460:;
    t8 = sub_100d82a98(fp - x0, x0, a2, a3, a4, a5);  /* 0x100d51464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db31c8, *(uint8_t *)((x24 + 0x2628) + 0x4c)));  /* table 101db31c8, 64 entries */  /* 0x100d5147c */
    return 0;  /* 0x100d5147c */
L_100d51480:;
    goto L_100d51504;  /* 0x100d51480 */
L_100d51484:;
    /* decoy store removed: slot never read */
    if (((x26 + x0) == (x26 + x0))) goto L_100d51570;  /* 0x100d514a0 */
L_100d514a4:;
    goto L_100d51364;  /* 0x100d514a8 */
L_100d514ac:;
    /* decoy store removed: slot never read */
    if ((t7 == (*(int8_t *)((x24 + 0x2628) + -0x6)))) {
        goto L_100d514f8;  /* 0x100d514c8 */
    }
    t9 = (uint64_t)_memcmp(fp - x0, x24 + 0x2628, t7);  /* 0x100d514d8 */
    /* decoy store removed: slot never read */
    if ((t9 == x0)) goto L_100d51548;  /* 0x100d514f4 */
L_100d514f8:;
    *(uint8_t *)(x24 + 0x2628) = 0;  /* 0x100d514fc */
    *(uint8_t *)((x24 + 0x2628) + 0x4c) = 0;  /* 0x100d51500 */
L_100d51504:;
    _memcpy((x24 + 0x2628) + x0, fp - x0, t7 + x0);  /* 0x100d5151c */
    /* decoy store removed: slot never read */
    if ((((x26 + x0) + x0) == (x26 + x0))) goto L_100d51570;  /* 0x100d51544 */
    goto L_100d514a4;  /* 0x100d51544 */
L_100d51548:;
    /* decoy store removed: slot never read */
    if (((((x26 + x0) + x0) + x0) == (x26 + x0))) goto L_100d51570;  /* 0x100d5156c */
    goto L_100d514a4;  /* 0x100d5156c */
L_100d51570:;
    /* ldr w8, [x24 + 0xbb4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3128, x0 >> x0));  /* table 101db3128, 64 entries */  /* 0x100d51588 */
    return 0;  /* 0x100d51588 */
L_100d5158c:;
    /* [x24 + 0xbb0] = 0; (untracked base) */  /* 0x100d5158c */
    /* decoy store removed: slot never read */
    if ((a0 == x0)) goto L_100d51664;  /* 0x100d515ac */
    goto L_100d51640;  /* 0x100d515ac */
L_100d515b0:;
    t10 = sub_100d7dc8c(x0, fp - x0, t7 + x0, a3, a4, a5);  /* 0x100d515b4 */
    /* ldr x1, [x24 + 0xbb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d515e0:;
        /* ldrsw x8, [x24 + 0xbb0] (untracked base) */
        t11 = (uint64_t)_memcpy(t10, x0, x0 << x0);  /* 0x100d515ec */
        /* ldr x0, [x24 + 0xbb8] (untracked base) */
        t12 = sub_100d7dea4(x0, x0, x0 << x0, a3, a4, a5);  /* 0x100d515f4 */
        /* [x24 + 0xbb0] = 0; (untracked base) */  /* 0x100d515fc */
        /* decoy store removed: slot never read */
        if ((a0 == x0)) goto L_100d51664;  /* 0x100d51618 */
        goto L_100d51640;  /* 0x100d51618 */
    }
    /* [x24 + 0xbb0] = 0; (untracked base) */  /* 0x100d51620 */
    /* decoy store removed: slot never read */
    if ((a0 == x0)) goto L_100d51664;  /* 0x100d5163c */
L_100d51640:;
    t13 = sub_100dec9d8(x0, x0, x0, a3, a4, a5);  /* 0x100d5164c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3208, t13));  /* table 101db3208, 64 entries */  /* 0x100d51660 */
    return 0;  /* 0x100d51660 */
L_100d51664:;
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5186c;  /* 0x100d51680 */
    goto L_100d516b4;  /* 0x100d51680 */
L_100d51684:;
    t14 = sub_100d82fcc(x24 + 0x2628, (x24 + 0x2628) + x0, x0, a3, a4, a5);  /* 0x100d5168c */
    *(uint8_t *)(t14) = 0;  /* 0x100d51694 */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5186c;  /* 0x100d516b0 */
L_100d516b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3228, x0 & x0));  /* table 101db3228, 64 entries */  /* 0x100d516d4 */
    return 0;  /* 0x100d516d4 */
L_100d516d8:;
    /* ldr w8, [x24 + 0x266c] (untracked base) */
    /* ldr w9, [x24 + 0x13a8] (untracked base) */
    /* [x24 + 0x2610] = a0; (untracked base) */  /* 0x100d516e0 */
    /* [x24 + 0x2614] = /* subs */ 0; (untracked base) */  /* 0x100d516e4 */
    *(uint64_t *)((x24 + 0x2628) + -0x8) = (x0 == x0 ? 1 : 0);  /* 0x100d516f4 */
    *(uint64_t *)((x24 + 0x2628) + -0x7) = 0;  /* 0x100d516f8 */
    /* decoy store removed: slot never read */
    if ((a0 == x0)) goto L_100d5186c;  /* 0x100d51714 */
    goto L_100d5176c;  /* 0x100d51714 */
L_100d51718:;
    /* ldr w8, [x24 + 0x1fc0] (untracked base) */
    /* [x24 + 0x2668] = x0; (untracked base) */  /* 0x100d5171c */
    /* ldr w8, [x24 + 0x13a8] (untracked base) */
    /* [x24 + 0x266c] = x0; (untracked base) */  /* 0x100d51724 */
    /* ldr d0, [x24 + 0x13a0] (untracked base) */
    /* 0x100d5172c: fcvt s0, d0 */
    /* [x24 + 0x2670] = x0; (untracked base) */  /* 0x100d51730 */
    /* [x24 + 0x2610] = a0; (untracked base) */  /* 0x100d51734 */
    /* [x24 + 0x2614] = /* subs */ 0; (untracked base) */  /* 0x100d51738 */
    *(uint64_t *)((x24 + 0x2628) + -0x8) = (x0 == x0 ? 1 : 0);  /* 0x100d51748 */
    *(uint64_t *)((x24 + 0x2628) + -0x7) = 0;  /* 0x100d5174c */
    /* decoy store removed: slot never read */
    if ((a0 == x0)) goto L_100d5186c;  /* 0x100d51768 */
L_100d5176c:;
    t15 = sub_100d82c24(x24 + 0x2628, (x24 + 0x2628) + (/* subs */ 0), x0, a3, a4, a5);  /* 0x100d51778 */
    /* decoy store removed: slot never read */
    if ((((x24 + t15) + x0) < (x24 + 0x2628) + (/* subs */ 0))) goto L_100d517ac;  /* 0x100d517a8 */
    goto L_100d517fc;  /* 0x100d517a8 */
L_100d517ac:;
    t16 = (uint64_t)_memcmp(x24 + 0x2628, (x24 + t15) + x0, t15);  /* 0x100d517b8 */
    /* decoy store removed: slot never read */
    if ((t16 == x0)) {
        goto L_100d517fc;  /* 0x100d517d4 */
    }
    /* decoy store removed: slot never read */
    if (((((x24 + t15) + x0) + t15) < (x24 + 0x2628) + (/* subs */ 0))) goto L_100d517ac;  /* 0x100d517f8 */
L_100d517fc:;
    /* decoy store removed: slot never read */
    if ((((t15 - (/* subs */ 0)) + t15) == x0)) goto L_100d5181c;  /* 0x100d51818 */
    goto L_100d51840;  /* 0x100d51818 */
L_100d5181c:;
    /* ldr w8, [x24 + 0x2614] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 / t15) > x0)) goto L_100d5184c;  /* 0x100d5183c */
L_100d51840:;
    goto L_100d51854;  /* 0x100d51848 */
L_100d5184c:;
L_100d51854:;
    *(uint64_t *)((x24 + 0x2628) + -0x7) = x0;  /* 0x100d51854 */
    *(uint64_t *)((x24 + 0x2628) + -0x6) = t15;  /* 0x100d51858 */
    *(uint8_t *)((x24 + 0x2628) + 0x4c) = (*(uint8_t *)((x24 + 0x2628) + 0x4c)) | ((x0 / t15) > x0 ? 1 : 0);  /* 0x100d51868 */
L_100d5186c:;
    return (uint64_t)x24 + x0;  /* 0x100d5188c */
}

uint64_t sub_100d51890(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d51890 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d519e0;  /* 0x100d51920 */
L_100d51924:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x10)) == 0x0)) goto L_100d519e0;  /* 0x100d51944 */
L_100d51948:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db32a8, *(uint8_t *)(a0 + 0x11)));  /* table 101db32a8, 64 entries */  /* 0x100d5195c */
    return 0;  /* 0x100d5195c */
L_100d51960:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0)) | 0xfffffffd) == 0x1)) {
    L_100d51988:;
        t1 = sub_100d519f4(a0, a1, a2, a3, a4, a5);  /* 0x100d51988 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x1)) goto L_100d519e0;  /* 0x100d519ac */
        goto L_100d519d8;  /* 0x100d519ac */
    }
    t2 = sub_100d51c4c(t1, a1, a2, a3, a4, a5);  /* 0x100d519b0 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100d519e0;  /* 0x100d519d4 */
L_100d519d8:;
    t3 = sub_100df68a8(t2, a1, a2, a3, a4, a5);  /* 0x100d519d8 */
L_100d519e0:;
    return (uint64_t)t2;  /* 0x100d519f0 */
}

uint64_t sub_100d519f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d519f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0x0)) {
    L_100d51aa8:;
        return (uint64_t)-1;  /* 0x100d51ac8 */
    }
L_100d51af4:;
    /* indirect call through a2 */  /* 0x100d51afc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) + (((*(int8_t *)(-1 + 0x12)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51b28 */
    return 0;  /* 0x100d51b28 */
L_100d51b2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + ((0x0 < (*(int8_t *)(-1 + 0x12)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51b44 */
    return 0;  /* 0x100d51b44 */
L_100d51b48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + ((0x1 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51b68 */
    return 0;  /* 0x100d51b68 */
L_100d51b6c:;
    t1 = (((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0))) - 0x61) < 0x1a ? (*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0))) & 0x5f : *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)));  /* 0x100d51b7c */
    t2 = (t1 == (((*(uint8_t *)(a3)) - 0x61) < 0x1a ? ((*(uint8_t *)(a3)) ^ 0xa0) & (*(uint8_t *)(a3)) : *(uint8_t *)(a3)) ? 1 : 0);  /* 0x100d51b9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + (t2)));  /* runtime-computed target */  /* 0x100d51bb0 */
    return 0;  /* 0x100d51bb0 */
L_100d51bb4:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + ((((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x1) == (*(uint64_t *)(-1 + 0x8)) + (*(int8_t *)(-1 + 0x12)) ? 1 : 0)));  /* 0x100d51bd8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d51be0 */
    return 0;  /* 0x100d51be0 */
L_100d51be4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) + ((0x0 | ((-1 & a4) == 0x1 ? 1 : 0)) & 0x1)));  /* runtime-computed target */  /* 0x100d51c0c */
    return 0;  /* 0x100d51c0c */
L_100d51c10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + ((0x0 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51c40 */
    return 0;  /* 0x100d51c40 */
L_100d51c44:;
    goto L_100d51af4;  /* 0x100d51c48 */
}

uint64_t sub_100d51c4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d51c4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0x0)) {
    L_100d51cf0:;
        return (uint64_t)-1;  /* 0x100d51d0c */
    }
L_100d51d2c:;
    /* indirect call through a2 */  /* 0x100d51d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (((*(int32_t *)(-1 + 0x4)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51d64 */
    return 0;  /* 0x100d51d64 */
L_100d51d68:;
    t1 = (((*(uint8_t *)(*(uint64_t *)(-1 + 0x8))) - 0x61) < 0x1a ? (*(uint8_t *)(*(uint64_t *)(-1 + 0x8))) & 0x5f : *(uint8_t *)(*(uint64_t *)(-1 + 0x8)));  /* 0x100d51d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) + ((t1 == (/* csinc */ 0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51db0 */
    return 0;  /* 0x100d51db0 */
L_100d51db4:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) + ((((*(uint64_t *)(-1 + 0x8)) + 0x1) == (*(uint64_t *)(-1 + 0x8)) + (*(int32_t *)(-1 + 0x4)) ? 1 : 0)));  /* 0x100d51dd0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d51ddc */
    return 0;  /* 0x100d51ddc */
L_100d51de0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((*(int32_t *)(-1 + 0x4)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51df8 */
    return 0;  /* 0x100d51df8 */
L_100d51dfc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(int32_t *)(-1 + 0x4)) == (*(int32_t *)(-1 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51e1c */
    return 0;  /* 0x100d51e1c */
L_100d51e20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + ((0x1 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d51e3c */
    return 0;  /* 0x100d51e3c */
L_100d51e40:;
    goto L_100d51d2c;  /* 0x100d51e40 */
}

uint64_t sub_100d51e44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d51e44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813e0)) == 0x0)) {
        goto L_100d526f4;  /* 0x100d51ea0 */
        *(uint8_t *)(0x101d95180) = 0xec;  /* 0x100d51ec8 */
        *(uint8_t *)(0x101d95180 + 0x1) = 0x69;  /* 0x100d51ed8 */
        *(uint8_t *)(0x101d95180 + 0x2) = 0x6e;  /* 0x100d51ee8 */
        *(uint8_t *)(0x101d95180 + 0x3) = 0x67;  /* 0x100d51ef8 */
        *(uint8_t *)(0x101d95180 + 0x4) = 0x6c;  /* 0x100d51f08 */
        *(uint8_t *)(0x101d95180 + 0x5) = 0x65;  /* 0x100d51f18 */
        *(uint8_t *)(0x101d95180 + 0x6) = 0x43;  /* 0x100d51f30 */
        *(uint8_t *)(0x101d95180 + 0x7) = 0x68;  /* 0x100d51f4c */
        *(uint8_t *)(0x101d95180 + 0x8) = 0x61;  /* 0x100d51f5c */
        *(uint8_t *)(0x101d95180 + 0x9) = 0x72;  /* 0x100d51f6c */
        /* 0x100d51f7c: bfxil w17, w12, #0, #5 */
        *(uint8_t *)(0x101d95180 + 0xa) = 0xa0;  /* 0x100d51f84 */
        *(uint8_t *)(0x101d95180 + 0xb) = 0x6f;  /* 0x100d51f90 */
        *(uint8_t *)(0x101d95180 + 0xc) = 0x64;  /* 0x100d51fa0 */
        *(uint8_t *)(0x101d95180 + 0xd) = 0x65;  /* 0x100d51fb8 */
        *(uint8_t *)(0x101d95180 + 0xe) = 0x20;  /* 0x100d51fd4 */
        *(uint8_t *)(0x101d95180 + 0xf) = 0x3d;  /* 0x100d51fe4 */
        *(uint8_t *)(0x101d95180 + 0x10) = 0xdf;  /* 0x100d51ffc */
        *(uint8_t *)(0x101d95180 + 0x11) = 0x25;  /* 0x100d52018 */
        *(uint8_t *)(0x101d95180 + 0x12) = 0x64;  /* 0x100d52024 */
        *(uint8_t *)(0x101d95180 + 0x13) = 0x3c;  /* 0x100d5203c */
        *(uint8_t *)(0x101d95180 + 0x14) = 0x61;  /* 0x100d52050 */
        *(uint8_t *)(0x101d95180 + 0x15) = 0x53;  /* 0x100d52060 */
        *(uint8_t *)(0x101d95180 + 0x16) = 0x96;  /* 0x100d52080 */
        *(uint8_t *)(0x101d95180 + 0x17) = 0x7a;  /* 0x100d5208c */
        *(uint8_t *)(0x101d95180 + 0x18) = 0xffffffffffffffe5;  /* 0x100d520a0 */
        *(uint8_t *)(0x101d95180 + 0x19) = 0x40;  /* 0x100d520bc */
        *(uint8_t *)(0x101d95180 + 0x1a) = 0xffffff3d;  /* 0x100d520c8 */
        *(uint8_t *)(0x101d95180 + 0x1b) = 0x28;  /* 0x100d520e0 */
        *(uint8_t *)(0x101d95180 + 0x1c) = 0xda;  /* 0x100d520ec */
        *(uint8_t *)(0x101d95180 + 0x1d) = 0xffffff64;  /* 0x100d520f8 */
        *(uint8_t *)(0x101d95180 + 0x1e) = 0xffffff2c;  /* 0x100d52104 */
        *(uint8_t *)(0x101d95180 + 0x1f) = 0x20;  /* 0x100d52120 */
        *(uint8_t *)(0x101d95180 + 0x20) = 0x4c;  /* 0x100d52130 */
        *(uint8_t *)(0x101d95180 + 0x21) = 0xffffff6f;  /* 0x100d5213c */
        *(uint8_t *)(0x101d95180 + 0x22) = 0x63;  /* 0x100d5215c */
        *(uint8_t *)(0x101d95180 + 0x23) = 0x6b;  /* 0x100d52180 */
        *(uint8_t *)(0x101d95180 + 0x24) = 0xec;  /* 0x100d52198 */
        *(uint8_t *)(0x101d95180 + 0x25) = 0xfe;  /* 0x100d521b4 */
        *(uint8_t *)(0x101d95180 + 0x26) = 0x23;  /* 0x100d521cc */
        *(uint8_t *)(0x101d95180 + 0x27) = 0x37;  /* 0x100d521e4 */
        *(uint8_t *)(0x101d95180 + 0x28) = 0x75;  /* 0x100d521fc */
        *(uint8_t *)(0x101d95180 + 0x29) = 0x0;  /* 0x100d52208 */
        *(uint8_t *)(0x101d95120) = 0x4c;  /* 0x100d52228 */
        *(uint8_t *)(0x101d95120 + 0x1) = 0x61;  /* 0x100d52238 */
        *(uint8_t *)(0x101d95120 + 0x2) = 0x7f;  /* 0x100d5224c */
        *(uint8_t *)(0x101d95120 + 0x3) = 0x7c;  /* 0x100d52264 */
        *(uint8_t *)(0x101d95120 + 0x4) = 0x52;  /* 0x100d52278 */
        *(uint8_t *)(0x101d95120 + 0x5) = 0x65;  /* 0x100d52294 */
        *(uint8_t *)(0x101d95120 + 0x6) = 0xffffff71;  /* 0x100d522a0 */
        *(uint8_t *)(0x101d95120 + 0x7) = 0x75;  /* 0x100d522b0 */
        *(uint8_t *)(0x101d95120 + 0x8) = 0x65;  /* 0x100d522d0 */
        *(uint8_t *)(0x101d95120 + 0x9) = 0xffffff73;  /* 0x100d522dc */
        *(uint8_t *)(0x101d95120 + 0xa) = 0x74;  /* 0x100d522ec */
        *(uint8_t *)(0x101d95120 + 0xb) = 0x20;  /* 0x100d52308 */
        *(uint8_t *)(0x101d95120 + 0xc) = 0x3d;  /* 0x100d52324 */
        *(uint8_t *)(0x101d95120 + 0xd) = 0xdf;  /* 0x100d52340 */
        *(uint8_t *)(0x101d95120 + 0xe) = 0x74;  /* 0x100d52360 */
        *(uint8_t *)(0x101d95120 + 0xf) = 0x96;  /* 0x100d52380 */
        *(uint8_t *)(0x101d95120 + 0x10) = 0x6d;  /* 0x100d52390 */
        *(uint8_t *)(0x101d95120 + 0x11) = 0x7f;  /* 0x100d523a4 */
        *(uint8_t *)(0x101d95120 + 0x12) = 0xc5;  /* 0x100d523c0 */
        *(uint8_t *)(0x101d95120 + 0x13) = 0xdf;  /* 0x100d523e0 */
        *(uint8_t *)(0x101d95120 + 0x14) = 0x25;  /* 0x100d523f0 */
        *(uint8_t *)(0x101d95120 + 0x15) = 0x2e;  /* 0x100d52400 */
        *(uint8_t *)(0x101d95120 + 0x16) = 0x32;  /* 0x100d5240c */
        *(uint8_t *)(0x101d95120 + 0x17) = 0x66;  /* 0x100d52428 */
        *(uint8_t *)(0x101d95120 + 0x18) = 0x33;  /* 0x100d52444 */
        *(uint8_t *)(0x101d95120 + 0x19) = 0x20;  /* 0x100d52460 */
        *(uint8_t *)(0x101d95120 + 0x1a) = 0x66;  /* 0x100d5247c */
        *(uint8_t *)(0x101d95120 + 0x1b) = 0x72;  /* 0x100d52498 */
        *(uint8_t *)(0x101d95120 + 0x1c) = 0x61;  /* 0x100d524b0 */
        *(uint8_t *)(0x101d95120 + 0x1d) = 0x6d;  /* 0x100d524d0 */
        *(uint8_t *)(0x101d95120 + 0x1e) = 0x7d;  /* 0x100d524e8 */
        *(uint8_t *)(0x101d95120 + 0x1f) = 0x18;  /* 0x100d52500 */
        *(uint8_t *)(0x101d95120 + 0x20) = 0xdf;  /* 0x100d52518 */
        *(uint8_t *)(0x101d95120 + 0x21) = 0x25;  /* 0x100d52524 */
        *(uint8_t *)(0x101d95120 + 0x22) = 0x64;  /* 0x100d52534 */
        *(uint8_t *)(0x101d95120 + 0x23) = 0x0;  /* 0x100d52540 */
        *(uint8_t *)(0x101d950d0) = 0x53;  /* 0x100d5255c */
        *(uint8_t *)(0x101d950d0 + 0x1) = 0x65;  /* 0x100d5256c */
        /* 0x100d5257c: bfxil w16, w15, #0, #4 */
        *(uint8_t *)(0x101d950d0 + 0x2) = 0x6d;  /* 0x100d52588 */
        *(uint8_t *)(0x101d950d0 + 0x3) = 0x72;  /* 0x100d5259c */
        *(uint8_t *)(0x101d950d0 + 0x4) = 0x63;  /* 0x100d525a8 */
        *(uint8_t *)(0x101d950d0 + 0x5) = 0x97;  /* 0x100d525c4 */
        *(uint8_t *)(0x101d950d0 + 0x6) = 0xffffffffffffffe7;  /* 0x100d525d8 */
        *(uint8_t *)(0x101d950d0 + 0x7) = 0x75;  /* 0x100d525f8 */
        *(uint8_t *)(0x101d950d0 + 0x8) = 0x76;  /* 0x100d5260c */
        *(uint8_t *)(0x101d950d0 + 0x9) = 0x6f;  /* 0x100d52624 */
        *(uint8_t *)(0x101d950d0 + 0xa) = 0xed;  /* 0x100d5263c */
        *(uint8_t *)(0x101d950d0 + 0xb) = 0xffffff72;  /* 0x100d5265c */
        *(uint8_t *)(0x101d950d0 + 0xc) = 0x20;  /* 0x100d5266c */
        *(uint8_t *)(0x101d950d0 + 0xd) = 0x3d;  /* 0x100d52688 */
        *(uint8_t *)(0x101d950d0 + 0xe) = 0xdf;  /* 0x100d52694 */
        *(uint8_t *)(0x101d950d0 + 0xf) = 0x22;  /* 0x100d526a0 */
        *(uint8_t *)(0x101d950d0 + 0x10) = 0xda;  /* 0x100d526c0 */
        *(uint8_t *)(0x101d950d0 + 0x11) = 0x7f;  /* 0x100d526d4 */
        *(uint8_t *)(0x101d950d0 + 0x12) = 0x22;  /* 0x100d526e4 */
        *(uint8_t *)(0x101d950d0 + 0x13) = 0x0;  /* 0x100d526f0 */
        *(uint64_t *)(0x1020813e0) = 0x1;  /* 0x100d526f8 */
        /* decoy store removed: slot never read */
        t1 = sub_100d108dc(0x101d950d0, 0xc8, 0x93, 0x92, 0xb1, 0xa);  /* 0x100d5270c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_100d108dc(0x101d95180, 0xc8, 0x93, 0x92, 0xb1, 0xa);  /* 0x100d5272c */
        /* 0x100d52734: fcvt d0, s0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_100d108dc(*(uint32_t *)(a0 + 0x60) + 0x101d95000, 0xc8, 0x93, 0x92, 0xb1, 0xa);  /* 0x100d5274c */
        return (uint64_t)t3;  /* 0x100d5275c */
    }
    /* control continues at the address above */
L_100d526f4:;  /* target 0x100d526f4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d52760(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d52760 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813e4)) == 0x0)) {
        goto L_100d52c70;  /* 0x100d528bc */
        *(uint8_t *)(0x101d951e0) = 0x5b;  /* 0x100d528dc */
        *(uint8_t *)(0x101d951e0 + 0x1) = 0x73;  /* 0x100d528ec */
        *(uint8_t *)(0x101d951e0 + 0x2) = 0x65;  /* 0x100d528fc */
        *(uint8_t *)(0x101d951e0 + 0x3) = 0x7e;  /* 0x100d52914 */
        *(uint8_t *)(0x101d951e0 + 0x4) = 0x65;  /* 0x100d52924 */
        *(uint8_t *)(0x101d951e0 + 0x5) = 0x9c;  /* 0x100d52944 */
        *(uint8_t *)(0x101d951e0 + 0x6) = 0x83;  /* 0x100d5295c */
        *(uint8_t *)(0x101d951e0 + 0x7) = 0x55555569;  /* 0x100d52968 */
        *(uint8_t *)(0x101d951e0 + 0x8) = 0x90;  /* 0x100d52974 */
        *(uint8_t *)(0x101d951e0 + 0x9) = 0x6e;  /* 0x100d52984 */
        *(uint8_t *)(0x101d951e0 + 0xa) = 0x5d;  /* 0x100d529a8 */
        *(uint8_t *)(0x101d951e0 + 0xb) = 0x20;  /* 0x100d529b8 */
        *(uint8_t *)(0x101d951e0 + 0xc) = 0x42;  /* 0x100d529c8 */
        *(uint8_t *)(0x101d951e0 + 0xd) = 0xffffff65;  /* 0x100d529d4 */
        *(uint8_t *)(0x101d951e0 + 0xe) = 0x67;  /* 0x100d529e4 */
        *(uint8_t *)(0x101d951e0 + 0xf) = 0x69;  /* 0x100d52a00 */
        *(uint8_t *)(0x101d951e0 + 0x10) = 0x91;  /* 0x100d52a20 */
        *(uint8_t *)(0x101d951e0 + 0x11) = 0x42;  /* 0x100d52a30 */
        *(uint8_t *)(0x101d951e0 + 0x12) = 0x6f;  /* 0x100d52a40 */
        *(uint8_t *)(0x101d951e0 + 0x13) = 0x78;  /* 0x100d52a4c */
        *(uint8_t *)(0x101d951e0 + 0x14) = 0x55;  /* 0x100d52a68 */
        *(uint8_t *)(0x101d951e0 + 0x15) = 0x65;  /* 0x100d52a78 */
        *(uint8_t *)(0x101d951e0 + 0x16) = 0x7e;  /* 0x100d52a90 */
        *(uint8_t *)(0x101d951e0 + 0x17) = 0x65;  /* 0x100d52aa0 */
        *(uint8_t *)(0x101d951e0 + 0x18) = 0x63;  /* 0x100d52ab0 */
        *(uint8_t *)(0x101d951e0 + 0x19) = 0x74;  /* 0x100d52ac0 */
        *(uint8_t *)(0x101d951e0 + 0x1a) = 0x28;  /* 0x100d52ad0 */
        *(uint8_t *)(0x101d951e0 + 0x1b) = 0x29;  /* 0x100d52ae0 */
        *(uint8_t *)(0x101d951e0 + 0x1c) = 0x20;  /* 0x100d52afc */
        *(uint8_t *)(0x101d951e0 + 0x1d) = 0x30;  /* 0x100d52b18 */
        *(uint8_t *)(0x101d951e0 + 0x1e) = 0x5f;  /* 0x100d52b2c */
        *(uint8_t *)(0x101d951e0 + 0x1f) = 0x25;  /* 0x100d52b48 */
        *(uint8_t *)(0x101d951e0 + 0x20) = 0x30;  /* 0x100d52b54 */
        /* 0x100d52b60: bfxil w13, w12, #0, #5 */
        *(uint8_t *)(0x101d951e0 + 0x21) = 0xd8;  /* 0x100d52b64 */
        *(uint8_t *)(0x101d951e0 + 0x22) = 0x58;  /* 0x100d52b70 */
        *(uint8_t *)(0x101d951e0 + 0x23) = 0x3a;  /* 0x100d52b80 */
        *(uint8_t *)(0x101d951e0 + 0x24) = 0xdf;  /* 0x100d52ba0 */
        *(uint8_t *)(0x101d951e0 + 0x25) = 0x43;  /* 0x100d52bb4 */
        *(uint8_t *)(0x101d951e0 + 0x26) = 0x77;  /* 0x100d52bcc */
        *(uint8_t *)(0x101d951e0 + 0x27) = 0x74;  /* 0x100d52be8 */
        *(uint8_t *)(0x101d951e0 + 0x28) = 0x69;  /* 0x100d52bf8 */
        *(uint8_t *)(0x101d951e0 + 0x29) = 0xffffff76;  /* 0x100d52c04 */
        *(uint8_t *)(0x101d951e0 + 0x2a) = 0x61;  /* 0x100d52c20 */
        *(uint8_t *)(0x101d951e0 + 0x2b) = 0x74;  /* 0x100d52c2c */
        *(uint8_t *)(0x101d951e0 + 0x2c) = 0x67;  /* 0x100d52c40 */
        *(uint8_t *)(0x101d951e0 + 0x2d) = 0xa;  /* 0x100d52c60 */
        *(uint8_t *)(0x101d951e0 + 0x2e) = 0xffffff00;  /* 0x100d52c6c */
        *(uint64_t *)(0x1020813e4) = 0x1;  /* 0x100d52c74 */
        t1 = sub_100da40a8(a2, a1, a2, a3, a4, a5);  /* 0x100d52c88 */
        /* ldr w8, [x27 + 0x2350] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == a2)) {
            goto L_100d52f54;  /* 0x100d52cac */
            *(uint8_t *)((x27 + 0x2) + 0x380) = 0;  /* 0x100d52cbc */
            *(uint8_t *)((x27 + 0x2) + 0x358) = 0;  /* 0x100d52cc0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db33e8, *(uint8_t *)((x27 + 0x2) + 0x355)));  /* table 101db33e8, 64 entries */  /* 0x100d52cd8 */
            return 0;  /* 0x100d52cd8 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db3448, *(uint8_t *)((x27 + 0x2) + 0x355)));  /* table 101db3448, 64 entries */  /* 0x100d52cec */
            return 0;  /* 0x100d52cec */
            /* 0x100d52cf0: fmov s0, #-1.00000000 */
            t2 = sub_100ded608(0x0, a1, a2, a3, a4, a5);  /* 0x100d52cf8 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db33f8, t2));  /* table 101db33f8, 64 entries */  /* 0x100d52d0c */
            return 0;  /* 0x100d52d0c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db3408, (*(uint8_t *)((x27 + 0x2350) + 0x5)) & 0x1));  /* table 101db3408, 64 entries */  /* 0x100d52d2c */
            return 0;  /* 0x100d52d2c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db3458, *(uint8_t *)((x27 + 0x2350) + 0x4)));  /* table 101db3458, 64 entries */  /* 0x100d52d44 */
            return 0;  /* 0x100d52d44 */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)((x27 + 0x2350) + (-8808))) == 0x0)) {
                goto L_100d52e1c;  /* 0x100d52d68 */
                t3 = sub_100d52f9c(x27 + 0x2350, a1, a2, a3, a4, a5);  /* 0x100d52d70 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101db3478, *(uint8_t *)((x27 + 0x2350) + 0x4)));  /* table 101db3478, 64 entries */  /* 0x100d52d8c */
                return 0;  /* 0x100d52d8c */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x40)) {
                    /* decoy store removed: slot never read */
                    t4 = sub_100d7ccb8(0x101d951e0, a1, a2, a3, a4, a5);  /* 0x100d52dc4 */
                    *(uint16_t *)((x27 + 0x2350) + 0x4) = 0x1;  /* 0x100d52dcc */
                    t5 = sub_100d9d7c8(*(uint32_t *)(x27 + 0x2350), a1, a2, a3, a4, a5);  /* 0x100d52ddc */
                    t6 = sub_100da3d68(t5, a1, a2, a3, a4, a5);  /* 0x100d52de0 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101db3428, *(uint8_t *)((x27 + 0x2350) + 0x6)));  /* table 101db3428, 64 entries */  /* 0x100d52df8 */
                    return 0;  /* 0x100d52df8 */
                    /* decoy store removed: slot never read */
                    if (((*(uint16_t *)((x27 + 0x2350) + 0x9)) == 0x3000)) goto L_100d52f78;  /* 0x100d52e18 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101db3478, *(uint8_t *)((x27 + 0x2350) + 0x4)));  /* table 101db3478, 64 entries */  /* 0x100d52e34 */
                    return 0;  /* 0x100d52e34 */
                    /* 0x100d52e48: fadd v0.2s, v1.2s, v0.2s */
                    /* 0x100d52e54: fadd v2.2s, v1.2s, v2.2s */
                    t7 = ((a3 | (*(uint32_t *)((x27 + 0x2350) + (*(uint32_t *)((x27 + 0x2) + 0x364))))) == (*(uint32_t *)((x27 + 0x2350) + (*(uint32_t *)((x27 + 0x2) + 0x364)))) ? 1 : 0);  /* 0x100d52e70 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101db3488, t7));  /* table 101db3488, 64 entries */  /* 0x100d52e84 */
                    return 0;  /* 0x100d52e84 */
                    /* 0x100d52e8c: fcmgt v5.2s, v3.2s, v1.2s */
                    /* 0x100d52e90: fcmgt v6.2s, v1.2s, v4.2s */
                    /* 0x100d52e94: bit v1.8b, v4.8b, v6.8b */
                    /* 0x100d52e98: bit v1.8b, v3.8b, v5.8b */
                L_100d52ea0:;
                    /* 0x100d52ea4: fcmgt v3.4s, v2.4s, v0.4s */
                    /* 0x100d52ea8: xtn v3.4h, v3.4s */
                    /* 0x100d52eac: fcmge v4.4s, v0.4s, v2.4s */
                    /* 0x100d52eb0: xtn v4.4h, v4.4s */
                    /* 0x100d52eb8: sshll v3.4s, v3.4h, #0 */
                    /* 0x100d52ec0: bit v2.16b, v0.16b, v3.16b */
                    *(uint64_t *)(((x27 + 0x2) + (*(uint32_t *)(a0)))) = *(uint32_t *)(a0);  /* 0x100d52ec4 */
                    /* 0x100d52ecc: fcmgt v3.4s, v1.4s, v0.4s */
                    /* 0x100d52ed0: xtn v3.4h, v3.4s */
                    /* 0x100d52ed4: fcmge v4.4s, v0.4s, v1.4s */
                    /* 0x100d52ed8: xtn v4.4h, v4.4s */
                    /* 0x100d52ee0: sshll v3.4s, v3.4h, #0 */
                    /* 0x100d52ee4: bif v0.16b, v1.16b, v3.16b */
                    *(uint64_t *)(((x27 + 0x2) + (*(uint32_t *)(a0)))) = *(uint32_t *)(a0);  /* 0x100d52ee8 */
                    /* decoy store removed: slot never read */
                    if ((a3 == (*(uint32_t *)(a0)))) goto L_100d52f54;  /* 0x100d52f08 */
                    /* 0x100d52f0c: fcmeq v0.4s, v2.4s, v0.4s */
                    /* 0x100d52f14: xtn v0.4h, v0.4s */
                    /* 0x100d52f18: umov w9, v0.h[0] */
                    /* 0x100d52f1c: umov w10, v0.h[2] */
                    /* decoy store removed: slot never read */
                    t8 = ax_dispatch(0x101db34a8, ((ax_dispatch(0x101db3498, (a3 == (*(uint32_t *)(a0)) ? 1 : 0))) | 0x101db3498) & (*(uint32_t *)(a0)));  /* 0x100d52f34 */
                    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d52f3c */
                    return 0;  /* 0x100d52f3c */
                    *(uint8_t *)((x27 + 0x2) + 0x380) = *(uint32_t *)(a0);  /* 0x100d52f40 */
                    *(uint64_t *)((x27 + 0x2350) + 0x34) = *(uint32_t *)((x27 + 0x2) + (*(uint32_t *)(a0)));  /* 0x100d52f48 */
                    t9 = sub_100d534f8((x27 + 0x2350) + (*(uint32_t *)((x27 + 0x2) + (*(uint32_t *)(a0)))), (x27 + 0x2) + (*(uint32_t *)(a0)), a2, a3, a4, a5);  /* 0x100d52f50 */
                    return (uint64_t)*(uint32_t *)(a0);  /* 0x100d52f74 */
                    *(uint8_t *)((x27 + 0x2350) + 0x8) = *(uint32_t *)((x27 + 0x2) + (*(uint32_t *)(a0)));  /* 0x100d52f80 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x228)) + (*(uint8_t *)((x27 + 0x2350) + 0x4))));  /* runtime-computed target */  /* 0x100d52f98 */
                    return 0;  /* 0x100d52f98 */
                }
                /* control continues at the address above */
            L_100d52c70:;  /* target 0x100d52c70 was not a block leader */
                /* control continues at the address above */
                }
            /* control continues at the address above */
                }
        /* control continues at the address above */
                }
    /* control continues at the address above */
L_100d52e1c:;  /* target 0x100d52e1c was not a block leader */
    /* control continues at the address above */
L_100d52f54:;  /* target 0x100d52f54 was not a block leader */
    /* control continues at the address above */
L_100d52f78:;  /* target 0x100d52f78 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d52f9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d52f9c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813e8)) == 0x0)) {
        *(uint64_t *)(0x1020813e8) = 0x1;  /* 0x100d53038 */
        *(uint16_t *)(a0 + 0x4) = 0;  /* 0x100d53040 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == (*(uint32_t *)(a0)))) {
            goto L_100d534e4;  /* 0x100d53064 */
            *(uint8_t *)(0x101d95250) = 0x5b;  /* 0x100d53084 */
            *(uint8_t *)(0x101d95250 + 0x1) = 0x8c;  /* 0x100d530a4 */
            *(uint8_t *)(0x101d95250 + 0x2) = 0x7f;  /* 0x100d530bc */
            *(uint8_t *)(0x101d95250 + 0x3) = 0x6c;  /* 0x100d530e0 */
            *(uint8_t *)(0x101d95250 + 0x4) = 0x65;  /* 0x100d530f0 */
            *(uint8_t *)(0x101d95250 + 0x5) = 0x63;  /* 0x100d53100 */
            *(uint8_t *)(0x101d95250 + 0x6) = 0x8b;  /* 0x100d53120 */
            *(uint8_t *)(0x101d95250 + 0x7) = 0x69;  /* 0x100d53130 */
            *(uint8_t *)(0x101d95250 + 0x8) = 0xa8;  /* 0x100d53148 */
            *(uint8_t *)(0x101d95250 + 0x9) = 0x6e;  /* 0x100d53164 */
            *(uint8_t *)(0x101d95250 + 0xa) = 0x5d;  /* 0x100d53180 */
            *(uint8_t *)(0x101d95250 + 0xb) = 0x20;  /* 0x100d53190 */
            *(uint8_t *)(0x101d95250 + 0xc) = 0x42;  /* 0x100d531a0 */
            *(uint8_t *)(0x101d95250 + 0xd) = 0x65;  /* 0x100d531ac */
            *(uint8_t *)(0x101d95250 + 0xe) = 0xdddddd67;  /* 0x100d531b8 */
            *(uint8_t *)(0x101d95250 + 0xf) = 0x69;  /* 0x100d531d8 */
            *(uint8_t *)(0x101d95250 + 0x10) = 0x6e;  /* 0x100d531f0 */
            *(uint8_t *)(0x101d95250 + 0x11) = 0x42;  /* 0x100d53200 */
            *(uint8_t *)(0x101d95250 + 0x12) = 0x6f;  /* 0x100d5320c */
            *(uint8_t *)(0x101d95250 + 0x13) = 0x78;  /* 0x100d53230 */
            *(uint8_t *)(0x101d95250 + 0x14) = 0x53;  /* 0x100d53240 */
            /* 0x100d53250: bfxil w16, w15, #0, #1 */
            *(uint8_t *)(0x101d95250 + 0x15) = 0x65;  /* 0x100d5325c */
            *(uint8_t *)(0x101d95250 + 0x16) = 0x7c;  /* 0x100d53274 */
            *(uint8_t *)(0x101d95250 + 0x17) = 0x65;  /* 0x100d53284 */
            *(uint8_t *)(0x101d95250 + 0x18) = 0x63;  /* 0x100d532a0 */
            *(uint8_t *)(0x101d95250 + 0x19) = 0xffffff74;  /* 0x100d532ac */
            *(uint8_t *)(0x101d95250 + 0x1a) = 0xffffff6c;  /* 0x100d532c8 */
            *(uint8_t *)(0x101d95250 + 0x1b) = 0x29;  /* 0x100d532d4 */
            *(uint8_t *)(0x101d95250 + 0x1c) = 0x20;  /* 0x100d532ec */
            *(uint8_t *)(0x101d95250 + 0x1d) = 0xffffff30;  /* 0x100d532f8 */
            *(uint8_t *)(0x101d95250 + 0x1e) = 0x58;  /* 0x100d53304 */
            *(uint8_t *)(0x101d95250 + 0x1f) = 0x25;  /* 0x100d53314 */
            *(uint8_t *)(0x101d95250 + 0x20) = 0x30;  /* 0x100d53324 */
            *(uint8_t *)(0x101d95250 + 0x21) = 0x38;  /* 0x100d53348 */
            *(uint8_t *)(0x101d95250 + 0x22) = 0x58;  /* 0x100d53358 */
            *(uint8_t *)(0x101d95250 + 0x23) = 0x3a;  /* 0x100d53364 */
            *(uint8_t *)(0x101d95250 + 0x24) = 0xdf;  /* 0x100d53380 */
            *(uint8_t *)(0x101d95250 + 0x25) = 0xbb;  /* 0x100d53398 */
            *(uint8_t *)(0x101d95250 + 0x26) = 0x9a;  /* 0x100d533b8 */
            *(uint8_t *)(0x101d95250 + 0x27) = 0x61;  /* 0x100d533c4 */
            *(uint8_t *)(0x101d95250 + 0x28) = 0x63;  /* 0x100d533d4 */
            *(uint8_t *)(0x101d95250 + 0x29) = 0x74;  /* 0x100d533e0 */
            *(uint8_t *)(0x101d95250 + 0x2a) = 0x69;  /* 0x100d53400 */
            *(uint8_t *)(0x101d95250 + 0x2b) = 0x76;  /* 0x100d53418 */
            *(uint8_t *)(0x101d95250 + 0x2c) = 0x61;  /* 0x100d53424 */
            *(uint8_t *)(0x101d95250 + 0x2d) = 0xffffff74;  /* 0x100d53430 */
            *(uint8_t *)(0x101d95250 + 0x2e) = 0x65;  /* 0x100d5344c */
            *(uint8_t *)(0x101d95250 + 0x2f) = 0xffffff0a;  /* 0x100d53458 */
            *(uint8_t *)(0x101d95250 + 0x30) = 0xff;  /* 0x100d53478 */
            *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) = 0x1;  /* 0x100d53480 */
            *(uint16_t *)(a0 + 0x4) = 0;  /* 0x100d53488 */
            /* decoy store removed: slot never read */
            t1 = ax_dispatch(0x101db34c8, ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x14d4)) == (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100d534a4 */
            ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d534ac */
            return 0;  /* 0x100d534ac */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) == 0x40)) {
                /* decoy store removed: slot never read */
                t2 = sub_100d7ccb8(0x101d95250, 0x9b, a2, a3, a4, a5);  /* 0x100d534dc */
                t3 = sub_100d9e5a0(t2, 0x9b, a2, a3, a4, a5);  /* 0x100d534e0 */
                *(uint64_t *)(a0) = 0;  /* 0x100d534e4 */
                return (uint64_t)t3;  /* 0x100d534f4 */
                /* decoy store removed: slot never read */
                /* 0x100d53510: fcmp s1, s0 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40)) {
                L_100d53584:;
                    /* 0x100d5358c: fcmp s1, s0 */
                    /* decoy store removed: slot never read */
                    t4 = *(uint64_t *)((*(uint32_t *)(0x9b) + 0x101db3000) + (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0)));  /* 0x100d5359c */
                    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d535a4 */
                    return 0;  /* 0x100d535a4 */
                L_100d535a8:;
                    /* 0x100d535b0: fcmp s1, s0 */
                    /* decoy store removed: slot never read */
                    t5 = *(uint64_t *)((*(uint32_t *)(0x9b) + 0x101db3000) + (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0)));  /* 0x100d535c0 */
                    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d535c8 */
                    return 0;  /* 0x100d535c8 */
                L_100d535cc:;
                    /* 0x100d535d4: fcmp s1, s0 */
                    /* decoy store removed: slot never read */
                    t6 = *(uint64_t *)((*(uint32_t *)(0x9b) + 0x101db3000) + (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0)));  /* 0x100d535e4 */
                    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d535ec */
                    return 0;  /* 0x100d535ec */
                L_100d535f0:;
                    *(uint64_t *)(t3 + 0xc) = *(uint32_t *)(0x9b + 0xc);  /* 0x100d535f0 */
                L_100d535f4:;
                    return (uint64_t)t3;  /* 0x100d535f8 */
                }
                *(uint64_t *)(t3) = *(uint32_t *)(0x9b + 0xc);  /* 0x100d535fc */
                /* 0x100d53608: fcmp s1, s0 */
                /* decoy store removed: slot never read */
                t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0)));  /* 0x100d53618 */
                ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d53620 */
                return 0;  /* 0x100d53620 */
            L_100d53624:;
                *(uint64_t *)(t3 + 0x4) = *(uint32_t *)(0x9b + 0x4);  /* 0x100d53624 */
                /* 0x100d53630: fcmp s1, s0 */
                /* decoy store removed: slot never read */
                t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0)));  /* 0x100d53640 */
                ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d53648 */
                return 0;  /* 0x100d53648 */
            L_100d5364c:;
                *(uint64_t *)(t3 + 0x8) = *(uint32_t *)(0x9b + 0x8);  /* 0x100d5364c */
                /* 0x100d53658: fcmp s1, s0 */
                /* decoy store removed: slot never read */
                t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) + (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0)));  /* 0x100d53668 */
                ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100d53670 */
                return 0;  /* 0x100d53670 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100d534e4:;  /* target 0x100d534e4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d53674(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d53674 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3528, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x354)));  /* table 101db3528, 64 entries */  /* 0x100d537ac */
    return 0;  /* 0x100d537ac */
L_100d537b0:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x380) = 0;  /* 0x100d537b8 */
    /* 0x100d537cc: fcmgt v3.2s, v1.2s, v0.2s */
    /* 0x100d537d0: fcmgt v4.2s, v0.2s, v2.2s */
    /* 0x100d537d4: bit v0.8b, v2.8b, v4.8b */
    /* 0x100d537d8: bit v0.8b, v1.8b, v3.8b */
    /* ldr d1, [x27 + 0x128] (untracked base) */
    /* 0x100d537e0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x364) = x0;  /* 0x100d537e4 */
    /* decoy store removed: slot never read */
    /* 0x100d53800: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100d53804: xtn v2.4h, v2.4s */
    /* 0x100d53808: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100d5380c: xtn v3.4h, v3.4s */
    /* 0x100d53814: sshll v2.4s, v2.4h, #0 */
    /* 0x100d53818: bif v0.16b, v1.16b, v2.16b */
    /* decoy store removed: slot never read */
    t1 = sub_100d89ffc(0x3e99999a, a1, a2, a3, a4, a5);  /* 0x100d53830 */
    /* 0x100d53840: movi d0, #0000000000000000 */
    t2 = sub_100c54004(x22, ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t1, 0x3e99999a, a5);  /* 0x100d5384c */
    /* 0x100d53854: fmov s0, #1.00000000 */
    t3 = sub_100d89ffc(0x3e99999a, ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t1, 0x3e99999a, a5);  /* 0x100d5385c */
    /* 0x100d5386c: movi d0, #0000000000000000 */
    /* 0x100d53870: fmov s1, #1.00000000 */
    t4 = sub_100c53ed0(x22, ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t3, 0x3e99999a, a5);  /* 0x100d5387c */
    /* decoy store removed: slot never read */
    if (((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) == 0x3e99999a)) {
        goto L_100d53adc;  /* 0x100d538ac */
    }
    /* decoy store removed: slot never read */
    /* 0x100d538c8: fadd s4, s2, s0 */
    /* 0x100d538cc: fadd s0, s2, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d538d8: fsub s1, s1, s2 */
    /* 0x100d538dc: fsub s2, s3, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d538e8: fcmp s3, s4 */
    /* decoy store removed: slot never read */
    if (((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) < 0x3e99999a)) {
    L_100d53904:;
        /* 0x100d5390c: fcmp s4, s0 */
        /* 0x100d53914: fcmp s4, s2 */
        /* 0x100d53918: fccmp s3, s1, #0, mi */
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101db3558, ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) < 0 ? 1 : 0) & ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) >= 0x3e99999a ? 1 : 0));  /* 0x100d5392c */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d53934 */
        return 0;  /* 0x100d53934 */
    }
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101db3568, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0));  /* 0x100d53950 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d53958 */
    return 0;  /* 0x100d53958 */
L_100d5395c:;
    t7 = fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53960 */
    t8 = t7 + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53964 */
    t9 = t7 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53968 */
    t10 = x22 + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53970 */
    t11 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53974 */
    t12 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53978 */
    /* decoy store removed: slot never read */
    t13 = ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53980 */
    t14 = fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))));  /* 0x100d53984 */
    /* 0x100d53994: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101db3578, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) > (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0));  /* 0x100d539a4 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100d539b0 */
    return 0;  /* 0x100d539b0 */
L_100d539b4:;
    t16 = sub_101805384(t4, ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t3, 0x3e99999a, a5);  /* 0x100d539b4 */
L_100d539b8:;
    t17 = sub_1018057cc(t16, ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t3, 0x3e99999a, a5);  /* 0x100d539b8 */
L_100d539bc:;
    t18 = sub_100df0db4(*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2), ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t3, 0x3e99999a, a5);  /* 0x100d539c0 */
    /* 0x100d539c8: fsub s0, s0, s8 */
    *(uint64_t *)(((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))))) = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d539cc */
    /* decoy store removed: slot never read */
    t19 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))) & (*(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))))));  /* 0x100d539d8 */
    t20 = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d539e0 */
    ax_indirect_jump(ax_dispatch(0x101db35f8, t19));  /* table 101db35f8, 64 entries */  /* 0x100d539e4 */
    return 0;  /* 0x100d539e4 */
L_100d539e8:;
    /* ldr s4, [x22 + 0x1150] (untracked base) */
    /* 0x100d539ec: fmov s5, #5.00000000 */
    /* 0x100d539f0: fmul s5, s4, s5 */
    /* 0x100d539f4: fabs s6, s1 */
    /* 0x100d539f8: fsub s6, s6, s4 */
    /* 0x100d539fc: fsub s5, s5, s4 */
    /* 0x100d53a00: fdiv s5, s6, s5 */
    /* 0x100d53a04: fmov s6, #1.00000000 */
    /* 0x100d53a08: fcmp s5, s6 */
    /* 0x100d53a0c: fcsel s7, s6, s5, gt */
    /* 0x100d53a10: fcmp s5, #0.0 */
    /* 0x100d53a14: fcsel s5, s2, s7, mi */
    /* 0x100d53a18: fmov s7, #3.00000000 */
    /* 0x100d53a1c: fmadd s5, s5, s7, s6 */
    /* 0x100d53a24: fmov s6, w8 */
    /* 0x100d53a28: fmul s4, s4, s6 */
    /* 0x100d53a2c: fmul s4, s4, s5 */
    /* 0x100d53a30: fcmp s1, #0.0 */
    /* 0x100d53a34: fmov s1, #-1.00000000 */
    /* 0x100d53a38: fcsel s1, s1, s3, mi */
    /* 0x100d53a3c: fmul s1, s1, s4 */
    /* ldr s3, [x22 + 0x20] (untracked base) */
    /* 0x100d53a44: fmul s1, s3, s1 */
    /* 0x100d53a4c: fadd s1, s3, s1 */
    *(uint64_t *)(((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))))) = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53a50 */
    /* 0x100d53a54: fcvtzs s3, s1 */
    /* 0x100d53a58: scvtf s3, s3 */
    /* 0x100d53a5c: fcmp s1, s3 */
    /* 0x100d53a60: fccmp s1, s2, #0, ne */
    /* 0x100d53a64: fcvtzs w8, s1 */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101db35d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0));  /* 0x100d53a7c */
    t22 = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53a80 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100d53a84 */
    return 0;  /* 0x100d53a84 */
L_100d53a88:;
    /* 0x100d53a88: scvtf s8, w8 */
    /* 0x100d53a8c: fadd s0, s0, s8 */
    t23 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))) & (*(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))))));  /* 0x100d53a90 */
    /* decoy store removed: slot never read */
    t24 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))) & (*(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))))));  /* 0x100d53aa0 */
    t25 = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53aa8 */
    ax_indirect_jump(ax_dispatch(0x101db35e8, t24));  /* table 101db35e8, 64 entries */  /* 0x100d53aac */
    return 0;  /* 0x100d53aac */
L_100d53ab0:;
    t26 = sub_100df0da4(*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2), ((uint64_t)ax_frame) + 0x0, (fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + x0))) | 0x3e99999a, t3, 0x3e99999a, a5);  /* 0x100d53ab4 */
    /* 0x100d53abc: fsub s0, s0, s8 */
    *(uint64_t *)(((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))))) = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53ac0 */
    /* decoy store removed: slot never read */
    t27 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))) & (*(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))))));  /* 0x100d53acc */
    t28 = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53ad4 */
    ax_indirect_jump(ax_dispatch(0x101db35f8, t27));  /* table 101db35f8, 64 entries */  /* 0x100d53ad8 */
    return 0;  /* 0x100d53ad8 */
L_100d53adc:;
    return (uint64_t)t26;  /* 0x100d53afc */
L_100d53b00:;
    /* 0x100d53b00: fcmp s1, #0.0 */
    /* 0x100d53b08: fcmp s0, #0.0 */
    t29 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) >= 0 ? 0 : ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) < 0 ? 1 : 0));  /* 0x100d53b0c */
    /* decoy store removed: slot never read */
    t30 = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b1c */
    ax_indirect_jump(ax_dispatch(0x101db35a8, t29));  /* table 101db35a8, 64 entries */  /* 0x100d53b20 */
    return 0;  /* 0x100d53b20 */
L_100d53b24:;
    /* 0x100d53b24: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101db35b8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) > (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0));  /* 0x100d53b34 */
    /* 0x100d53b38: movi d2, #0000000000000000 */
    /* 0x100d53b3c: movi d3, #0000000000000000 */
    t32 = *(uint32_t *)((t13) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b40 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d53b44 */
    return 0;  /* 0x100d53b44 */
L_100d53b48:;
    /* 0x100d53b50: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e999a32)) + (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) < (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0)));  /* 0x100d53b60 */
    /* 0x100d53b64: fmov s3, #1.00000000 */
    t34 = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b68 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100d53b6c */
    return 0;  /* 0x100d53b6c */
L_100d53b70:;
    t35 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))))));  /* 0x100d53b70 */
    /* decoy store removed: slot never read */
    t36 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968)))))));  /* 0x100d53b7c */
    t37 = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999d2)) + (t36)));  /* runtime-computed target */  /* 0x100d53b88 */
    return 0;  /* 0x100d53b88 */
L_100d53b8c:;
    t38 = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b8c */
    t39 = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b90 */
    t40 = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9999aa)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-7968))))));  /* 0x100d53b94 */
    /* 0x100d53ba0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101db3578, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) > (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0));  /* 0x100d53bb0 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100d53bbc */
    return 0;  /* 0x100d53bbc */
L_100d53bc0:;
    /* 0x100d53bc4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) < 0)) goto L_100d53be4;  /* 0x100d53be0 */
    goto L_100d53b70;  /* 0x100d53be0 */
L_100d53be4:;
    /* 0x100d53be4: fsub s1, s0, s1 */
    /* 0x100d53bec: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101db3598, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x378)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x3e9997d2)) ? 1 : 0));  /* 0x100d53bfc */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100d53c04 */
    return 0;  /* 0x100d53c04 */
}

uint64_t sub_100d53c08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d53c08 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813ec)) == 0x0)) goto L_100d53f34;  /* 0x100d53f30 */
    goto L_100d541e0;  /* 0x100d53f30 */
    *(uint8_t *)(0x101d952c0) = 0x42;  /* 0x100d53f50 */
    *(uint8_t *)(0x101d952c0 + 0x1) = 0x67;  /* 0x100d53f64 */
    *(uint8_t *)(0x101d952c0 + 0x2) = 0x67;  /* 0x100d53f80 */
    *(uint8_t *)(0x101d952c0 + 0x3) = 0x69;  /* 0x100d53fa4 */
    *(uint8_t *)(0x101d952c0 + 0x4) = 0x7f;  /* 0x100d53fbc */
    *(uint8_t *)(0x101d952c0 + 0x5) = 0x4d;  /* 0x100d53fcc */
    *(uint8_t *)(0x101d952c0 + 0x6) = 0x75;  /* 0x100d53fe8 */
    *(uint8_t *)(0x101d952c0 + 0x7) = 0x93;  /* 0x100d54008 */
    *(uint8_t *)(0x101d952c0 + 0x8) = 0x8b;  /* 0x100d54028 */
    *(uint8_t *)(0x101d952c0 + 0x9) = 0x69;  /* 0x100d54044 */
    *(uint8_t *)(0x101d952c0 + 0xa) = 0x53;  /* 0x100d54068 */
    *(uint8_t *)(0x101d952c0 + 0xb) = 0xa4;  /* 0x100d54080 */
    *(uint8_t *)(0x101d952c0 + 0xc) = 0x6c;  /* 0x100d54094 */
    *(uint8_t *)(0x101d952c0 + 0xd) = 0x65;  /* 0x100d540b0 */
    *(uint8_t *)(0x101d952c0 + 0xe) = 0x63;  /* 0x100d540cc */
    *(uint8_t *)(0x101d952c0 + 0xf) = 0x74;  /* 0x100d540dc */
    *(uint8_t *)(0x101d952c0 + 0x10) = 0xffffffffffffffc7;  /* 0x100d540f0 */
    *(uint8_t *)(0x101d9528d) = 0x89;  /* 0x100d54118 */
    *(uint8_t *)(0x101d9528d + 0x1) = 0xffffff23;  /* 0x100d54124 */
    *(uint8_t *)(0x101d9528d + 0x2) = 0x42;  /* 0x100d54134 */
    *(uint8_t *)(0x101d9528d + 0x3) = 0x6f;  /* 0x100d5414c */
    *(uint8_t *)(0x101d9528d + 0x4) = 0x78;  /* 0x100d5415c */
    *(uint8_t *)(0x101d9528d + 0x5) = 0x5f;  /* 0x100d54174 */
    *(uint8_t *)(0x101d9528d + 0x6) = 0x65;  /* 0x100d54190 */
    *(uint8_t *)(0x101d9528d + 0x7) = 0x6c;  /* 0x100d541a0 */
    *(uint8_t *)(0x101d9528d + 0x8) = 0x65;  /* 0x100d541ac */
    *(uint8_t *)(0x101d9528d + 0x9) = 0x63;  /* 0x100d541b8 */
    *(uint8_t *)(0x101d9528d + 0xa) = 0x74;  /* 0x100d541c4 */
    *(uint8_t *)(0x101d9528d + 0xb) = 0xe3;  /* 0x100d541dc */
    *(uint64_t *)(0x1020813ec) = 0x1;  /* 0x100d541e4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1;  /* 0x100d54218 */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c8)) ? 1 : 0);  /* 0x100d54224 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3618, t1));  /* table 101db3618, 64 entries */  /* 0x100d5423c */
    return 0;  /* 0x100d5423c */
    t2 = sub_100d69df4(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x100d54244 */
    t3 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3cc)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) ? 1 : 0);  /* 0x100d54250 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3628, t3));  /* table 101db3628, 64 entries */  /* 0x100d54264 */
    return 0;  /* 0x100d54264 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3cc)) == 0x0)) goto L_100d5468c;  /* 0x100d54280 */
    goto L_100d54690;  /* 0x100d54290 */
L_100d54294:;
    /* 0x100d54298: ccmp w8, w27, #8, ge */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) < 0x1)) goto L_100d547d0;  /* 0x100d542b4 */
    /* 0x100d542c0: umaddl x8, w8, w10, x9 */
    t4 = ((a0 == 0x1800 ? (a0 + (a0 ^ 0x800)) - (a0 & 0xfffff7ff) : a0) == 0x1 ? (a0 == 0x1800 ? (a0 + (a0 ^ 0x800)) - (a0 & 0xfffff7ff) : a0) : (a0 == 0x1800 ? (a0 + (a0 ^ 0x800)) - (a0 & 0xfffff7ff) : a0) & 0xffffff3f);  /* 0x100d542ec */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x298)) == 0x0)) goto L_100d54364;  /* 0x100d54318 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101db36a8, ((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x298)) + 0x74)) == 0x1 ? 1 : 0));  /* 0x100d54330 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d54338 */
    return 0;  /* 0x100d54338 */
    t6 = sub_100cfd980(*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x298), a1, a2, a3, a4, a5);  /* 0x100d5433c */
    /* ldrsw x8, [x24 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100d54360;  /* 0x100d5435c */
    goto L_100d54384;  /* 0x100d5435c */
    t7 = sub_1018065c0(t6, a1, a2, a3, a4, a5);  /* 0x100d54360 */
    /* ldrsw x8, [x24 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100d54360;  /* 0x100d54380 */
    /* ldr x9, [x24 + 0x110] (untracked base) */
    t8 = sub_100d69ea8(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, a1, a2, a3, a4, a5);  /* 0x100d54394 */
    /* 0x100d54398: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x28) = q0;  /* 0x100d5439c */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x58) = 0;  /* 0x100d543a0 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x48) = q0;  /* 0x100d543a4 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x38) = q0;  /* 0x100d543a8 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x30) = *(uint32_t *)((x0 + x0) + -0x4);  /* 0x100d543ac */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x38) = (t4 == 0x80 ? t4 : t4 & 0xffffffbf);  /* 0x100d543ac */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x5a) = ((*(uint32_t *)((x0 + x0) + -0x4)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x40)) ? 1 : 0);  /* 0x100d543bc */
    /* ldr x8, [x24 + 0x130] (untracked base) */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40) = x0;  /* 0x100d543c4 */
    /* ldr x8, [x24 + 0x118] (untracked base) */
    /* [x24 + 0x130] = x0; (untracked base) */  /* 0x100d543cc */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x38) = x0;  /* 0x100d543d0 */
    t9 = sub_100dcfa20(*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x30), a1, a2, a3, a4, a5);  /* 0x100d543d8 */
    t10 = (((t4 == 0x80 ? t4 : t4 & 0xffffffbf) | 0x800) == ((t4 == 0x80 ? t4 : t4 & 0xffffffbf) ^ 0xfffff7ff) ? 1 : 0);  /* 0x100d543e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db36c8, t10));  /* table 101db36c8, 64 entries */  /* 0x100d543fc */
    return 0;  /* 0x100d543fc */
    /* ldrh w8, [x24 + 0x174] (untracked base) */
    /* [x24 + 0x174] = x0 | 0x1; (untracked base) */  /* 0x100d54408 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == 0x0)) goto L_100d5442c;  /* 0x100d54428 */
    goto L_100d54458;  /* 0x100d54428 */
    goto L_100d5449c;  /* 0x100d54434 */
L_100d54438:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == 0x0)) goto L_100d5442c;  /* 0x100d54454 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db36e8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x180)));  /* table 101db36e8, 64 entries */  /* 0x100d5446c */
    return 0;  /* 0x100d5446c */
    goto L_100d5449c;  /* 0x100d54474 */
L_100d54478:;
    t11 = ((*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) ? 1 : 0);  /* 0x100d54480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3658, t11));  /* table 101db3658, 64 entries */  /* 0x100d54494 */
    return 0;  /* 0x100d54494 */
L_100d5449c:;
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x54) = ((t4 == 0x80 ? t4 : t4 & 0xffffffbf) == 0x4 ? 0x0 : 0x0);  /* 0x100d544b0 */
    t12 = sub_100d54c18(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d8, *(uint32_t *)((x0 + x0) + -0x4), a2, a3, a4, a5);  /* 0x100d544bc */
    *(uint64_t *)(t12 + 0x8) = *(uint32_t *)((x0 + x0) + -0x4);  /* 0x100d544cc */
    *(uint64_t *)(t12 + 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0xc58);  /* 0x100d544cc */
    *(uint64_t *)(t12 + 0x10) = a1;  /* 0x100d544d0 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x28) = t12;  /* 0x100d544d8 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101db36f8, (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x4)) >> 0x1f);  /* 0x100d544ec */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d544f4 */
    return 0;  /* 0x100d544f4 */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) = 0;  /* 0x100d544f8 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x10) = *(uint32_t *)(t12 + 0x18);  /* 0x100d54500 */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x20) = ((*(uint8_t *)(t12 + 0x15)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0);  /* 0x100d54510 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x24) = a2;  /* 0x100d54518 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101db3718, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0));  /* 0x100d54534 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d5453c */
    return 0;  /* 0x100d5453c */
    t15 = sub_100d7dc8c(*(uint32_t *)(t12 + 0x18), *(uint32_t *)((x0 + x0) + -0x4), a2, a3, a4, a5);  /* 0x100d54544 */
    t16 = ((*(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0);  /* 0x100d54554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3708, t16));  /* table 101db3708, 64 entries */  /* 0x100d54568 */
    return 0;  /* 0x100d54568 */
    t17 = (*(int32_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60)) + (*(int32_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60));  /* 0x100d54570 */
    t18 = (uint64_t)_memcpy(t15, *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8), t17 << (*(uint32_t *)(t12 + 0x18)));  /* 0x100d5457c */
    t19 = sub_100d7dea4(*(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8), *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8), t17 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d54584 */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) = 0;  /* 0x100d54588 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8) = t15;  /* 0x100d54588 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x10) = *(uint32_t *)(t12 + 0x18);  /* 0x100d54590 */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x20) = ((*(uint8_t *)(t12 + 0x15)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0);  /* 0x100d545a0 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x24) = a2;  /* 0x100d545a8 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101db3718, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0));  /* 0x100d545c4 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d545cc */
    return 0;  /* 0x100d545cc */
    t21 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x178)) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x30)) ? 1 : 0);  /* 0x100d545d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3728, t21));  /* table 101db3728, 64 entries */  /* 0x100d545ec */
    return 0;  /* 0x100d545ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3738, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x181)));  /* table 101db3738, 64 entries */  /* 0x100d54604 */
    return 0;  /* 0x100d54604 */
    t22 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x170)) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x30)) ? 1 : 0);  /* 0x100d54610 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3768, t22));  /* table 101db3768, 64 entries */  /* 0x100d54624 */
    return 0;  /* 0x100d54624 */
    /* decoy store removed: slot never read */
    if (((t4 == 0x80 ? t4 : t4 & 0xffffffbf) == (*(uint32_t *)(t12 + 0x18)))) goto L_100d548ac;  /* 0x100d54648 */
    goto L_100d54854;  /* 0x100d54648 */
    t23 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x54)) ^ (*(uint32_t *)(t12 + 0x18));  /* 0x100d54650 */
    t24 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x54)) | (*(uint32_t *)(t12 + 0x18));  /* 0x100d54654 */
    t25 = ((t24 & t23) | (t4 == 0x80 ? t4 : t4 & 0xffffffbf) & (*(uint32_t *)(t12 + 0x18)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0);  /* 0x100d54668 */
    /* decoy store removed: slot never read */
    if (((t4 == 0x80 ? t4 : t4 & 0xffffffbf) == (*(uint32_t *)(t12 + 0x18)))) goto L_100d548ac;  /* 0x100d54688 */
    goto L_100d54854;  /* 0x100d54688 */
L_100d54690:;
    t26 = ((*(uint32_t *)(t12 + 0x18)) > ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(t12 + 0x18)) ? *(uint32_t *)(t12 + 0x18) : ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(t12 + 0x18)));  /* 0x100d54694 */
    /* 0x100d5469c: smull x0, w23, w8 */
    t27 = sub_100d7dc8c(t19, *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8), t17 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d546a0 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101db3648, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0)) == (*(uint32_t *)(t12 + 0x18)) ? 1 : 0));  /* 0x100d546bc */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100d546c4 */
    return 0;  /* 0x100d546c4 */
    t29 = (*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8)) + (*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8));  /* 0x100d546cc */
    t30 = (uint64_t)_memcpy(t27, *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0), t29 << (*(uint32_t *)(t12 + 0x18)));  /* 0x100d546d8 */
    t31 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0), *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0), t29 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d546e0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3cc) = t26;  /* 0x100d546e8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8)) > t25)) goto L_100d5475c;  /* 0x100d5470c */
L_100d54718:;
    t32 = (*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8)) * (*(uint32_t *)(t12 + 0x18)) + (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0));  /* 0x100d5471c */
    *(uint64_t *)(t32) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60);  /* 0x100d54724 */
    *(uint64_t *)(t32 + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60);  /* 0x100d54724 */
    *(uint64_t *)(t32 + 0x40) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54730 */
    *(uint64_t *)(t32 + 0x48) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54730 */
    *(uint64_t *)(t32 + 0x20) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54734 */
    *(uint64_t *)(t32 + 0x28) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54734 */
    t33 = (*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8)) + (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54738 */
    /* decoy store removed: slot never read */
    if ((t33 == ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(t12 + 0x18)))) goto L_100d5475c;  /* 0x100d54754 */
    goto L_100d54718;  /* 0x100d54758 */
L_100d5475c:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c8) = ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(t12 + 0x18));  /* 0x100d5475c */
    t34 = ((*(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8)) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3678, t34));  /* table 101db3678, 64 entries */  /* 0x100d5477c */
    return 0;  /* 0x100d5477c */
    t35 = sub_100d7dea4(*(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x8), *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0), t29 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d54780 */
    /* 0x100d54790: ccmp w9, w8, #8, ge */
    t36 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c0)) < (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3688, t36));  /* table 101db3688, 64 entries */  /* 0x100d547a8 */
    return 0;  /* 0x100d547a8 */
    /* 0x100d547b4: ccmp w27, w8, #8, ge */
    t37 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3c0)) < (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d547b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3688, t37));  /* table 101db3688, 64 entries */  /* 0x100d547cc */
    return 0;  /* 0x100d547cc */
    t38 = sub_10180683c(t35, *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0), t29 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d547d0 */
    t39 = ((*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x54)) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d547dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3748, t39));  /* table 101db3748, 64 entries */  /* 0x100d547f0 */
    return 0;  /* 0x100d547f0 */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x5b) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d547f8 */
    /* 0x100d547fc: fmov x10, d0 */
    t40 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) & (0x101db3748 == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3758, t40));  /* table 101db3758, 64 entries */  /* 0x100d5481c */
    return 0;  /* 0x100d5481c */
    t41 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x54)) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54820 */
    t42 = (t4 == 0x80 ? t4 : t4 & 0xffffffbf) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54824 */
    t43 = ((t41 | t42) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54830 */
    t44 = ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54834 */
    t45 = ((t4 == 0x80 ? t4 : t4 & 0xffffffbf) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d5483c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3778, t45));  /* table 101db3778, 64 entries */  /* 0x100d54850 */
    return 0;  /* 0x100d54850 */
    t46 = sub_100de3000(*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40) + 0x101d95000, *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3d0), t29 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d5485c */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x50) = t46;  /* 0x100d54868 */
    t47 = sub_100d54d04(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, x24, t29 << (*(uint32_t *)(t12 + 0x18)), a3, a4, a5);  /* 0x100d54874 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d5487c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d5487c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54880 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54880 */
    t48 = sub_100d52760((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, x24, t46, (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54894 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3788, t48));  /* table 101db3788, 64 entries */  /* 0x100d548a8 */
    return 0;  /* 0x100d548a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3798, *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x5a)));  /* table 101db3798, 64 entries */  /* 0x100d548c4 */
    return 0;  /* 0x100d548c4 */
    t49 = (((*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x358)) | t43) != (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d548d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3798, *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x5a)));  /* table 101db3798, 64 entries */  /* 0x100d548f0 */
    return 0;  /* 0x100d548f0 */
    t50 = (t4 == 0x80 ? t4 : t4 & 0xffffffbf) | (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d548f8 */
    t51 = (((t4 == 0x80 ? t4 : t4 & 0xffffffbf) + t50) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db37a8, t51));  /* table 101db37a8, 64 entries */  /* 0x100d54918 */
    return 0;  /* 0x100d54918 */
    /* decoy store removed: slot never read */
    t52 = ax_dispatch(0x101db37b8, (a1 == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0));  /* 0x100d54934 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100d5493c */
    return 0;  /* 0x100d5493c */
    t53 = ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54944 */
    t54 = (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x354)) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54948 */
    /* decoy store removed: slot never read */
    t55 = (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x354)) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54954 */
    ax_indirect_jump(ax_dispatch(0x101db37c8, t55));  /* table 101db37c8, 64 entries */  /* 0x100d54960 */
    return 0;  /* 0x100d54960 */
    t56 = sub_100dee640(*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), *(uint32_t *)(t44), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db37f8, t56));  /* table 101db37f8, 64 entries */  /* 0x100d54984 */
    return 0;  /* 0x100d54984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3808, *(uint8_t *)(t53)));  /* table 101db3808, 64 entries */  /* 0x100d549a0 */
    return 0;  /* 0x100d549a0 */
    t57 = sub_100d52f9c(t44, *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), *(uint32_t *)(t44), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d549a8 */
    t58 = ((t4 == 0x80 ? t4 : t4 & 0xffffffbf) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d549b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3818, t58));  /* table 101db3818, 64 entries */  /* 0x100d549c8 */
    return 0;  /* 0x100d549c8 */
    t59 = sub_100dd1028(*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), *(uint32_t *)(t44), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d549d4 */
    t60 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) & (t59 ^ (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)));  /* 0x100d549e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3828, t60 | t59));  /* table 101db3828, 64 entries */  /* 0x100d549f8 */
    return 0;  /* 0x100d549f8 */
    t61 = sub_100d54e08(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, t59, *(uint32_t *)(t44), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54a04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3838, t59));  /* table 101db3838, 64 entries */  /* 0x100d54a18 */
    return 0;  /* 0x100d54a18 */
    *(uint64_t *)(t27 + 0x10) = 0;  /* 0x100d54a1c */
    t62 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) - (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a20 */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x58) = t62;  /* 0x100d54a24 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x48) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54a2c */
    t63 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x7f4)) ^ (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a34 */
    t64 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x7f4)) | (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a38 */
    /* decoy store removed: slot never read */
    if ((t64 == t63)) goto L_100d54b34;  /* 0x100d54a54 */
    goto L_100d54b24;  /* 0x100d54a54 */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x58) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54a5c */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x48) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54a64 */
    t65 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x7f4)) ^ (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a6c */
    t66 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x7f4)) | (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a70 */
    /* decoy store removed: slot never read */
    if ((t66 == t65)) goto L_100d54b34;  /* 0x100d54a8c */
    goto L_100d54b24;  /* 0x100d54a8c */
    t67 = (ax_dispatch(0x101db3848, (t66 == t65 ? 1 : 0))) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a90 */
    /* decoy store removed: slot never read */
    t68 = (ax_dispatch(0x101db3848, (t66 == t65 ? 1 : 0))) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54a9c */
    ax_indirect_jump(ax_dispatch(0x101db37d8, t68));  /* table 101db37d8, 64 entries */  /* 0x100d54aa8 */
    return 0;  /* 0x100d54aa8 */
    t69 = ((t4 == 0x80 ? t4 : t4 & 0xffffffbf) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54ab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3818, t69));  /* table 101db3818, 64 entries */  /* 0x100d54ac8 */
    return 0;  /* 0x100d54ac8 */
    t70 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ^ (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54acc */
    t71 = ((*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) & t70) | (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3828, t71));  /* table 101db3828, 64 entries */  /* 0x100d54ae8 */
    return 0;  /* 0x100d54ae8 */
    t72 = (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) - (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54aec */
    *(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x58) = t72;  /* 0x100d54af0 */
    *(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x48) = *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40);  /* 0x100d54af8 */
    t73 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x7f4)) ^ (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54b00 */
    t74 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x7f4)) | (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54b04 */
    /* decoy store removed: slot never read */
    if ((t74 == t73)) goto L_100d54b34;  /* 0x100d54b20 */
    t75 = sub_100d54fd4(*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40) + 0x101d95000, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, *(uint32_t *)(t44), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54b30 */
    return (uint64_t)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60;  /* 0x100d54b54 */
    /* 0x100d54b5c: fmov x10, d0 */
    t76 = ((ax_dispatch(0x101db37d8, t68)) == (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40)) ? 1 : 0);  /* 0x100d54b64 */
    /* decoy store removed: slot never read */
    t77 = ax_dispatch(0x101db3758, (*(uint8_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x5b)) & t76);  /* 0x100d54b74 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100d54b7c */
    return 0;  /* 0x100d54b7c */
    t78 = sub_101805da0(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, *(uint32_t *)(t44), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54b80 */
    t79 = ((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54b88 */
    /* decoy store removed: slot never read */
    t80 = (ax_dispatch(0x101db3848, (t74 == t73 ? 1 : 0))) & (*(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54b94 */
    ax_indirect_jump(ax_dispatch(0x101db37e8, t80));  /* table 101db37e8, 64 entries */  /* 0x100d54ba0 */
    return 0;  /* 0x100d54ba0 */
    t81 = sub_1001850e0(t78, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54ba4 */
    t82 = sub_100d54bbc(((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40), (t4 == 0x80 ? t4 : t4 & 0xffffffbf), a4, a5);  /* 0x100d54bb0 */
    __Unwind_Resume(t81, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60, *(uint32_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1) - 0x60) + 0x40));  /* 0x100d54bb8 */
L_100d53f34:;  /* target 0x100d53f34 was not a block leader */
    /* control continues at the address above */
L_100d541e0:;  /* target 0x100d541e0 was not a block leader */
    /* control continues at the address above */
L_100d54360:;  /* target 0x100d54360 was not a block leader */
    /* control continues at the address above */
L_100d54364:;  /* target 0x100d54364 was not a block leader */
    /* control continues at the address above */
L_100d54384:;  /* target 0x100d54384 was not a block leader */
    /* control continues at the address above */
L_100d5442c:;  /* target 0x100d5442c was not a block leader */
    /* control continues at the address above */
L_100d54458:;  /* target 0x100d54458 was not a block leader */
    /* control continues at the address above */
L_100d5468c:;  /* target 0x100d5468c was not a block leader */
    /* control continues at the address above */
L_100d547d0:;  /* target 0x100d547d0 was not a block leader */
    /* control continues at the address above */
L_100d54854:;  /* target 0x100d54854 was not a block leader */
    /* control continues at the address above */
L_100d548ac:;  /* target 0x100d548ac was not a block leader */
    /* control continues at the address above */
L_100d54b24:;  /* target 0x100d54b24 was not a block leader */
    /* control continues at the address above */
L_100d54b34:;  /* target 0x100d54b34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d54bbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d54bbc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d54bfc:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d54bfc */
    }
    return (uint64_t)a0;  /* 0x100d54c10 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d54c14 */
}

uint64_t sub_100d54c18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d54c18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = sub_100d83a34(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d54c48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == -1)) goto L_100d54cd4;  /* 0x100d54c90 */
    /* 0x100d54c9c: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) <= 0x0)) {
    L_100d54cb8:;
        /* 0x100d54cc0: umaddl x0, w8, w10, x9 */
        return (uint64_t)t1;  /* 0x100d54cd0 */
        *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x20);  /* 0x100d54cd8 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d54cf8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d54cf8 */
        }
        { /* branch to 0x100d6ce28 outside this function */ }  /* 0x100d54cfc */
    }
    t2 = sub_101806bc4(a0, a1, -1, a3, a4, a5);  /* 0x100d54d00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x34)) == 0x1000)) {
    L_100d54d64:;
        /* 0x100d54d6c: fcmp s2, s0 */
        /* 0x100d54d70: fcsel s2, s2, s0, ge */
        /* 0x100d54d78: fcmp s3, s1 */
        /* 0x100d54d7c: fcsel s3, s3, s1, ge */
        goto L_100d54e00;  /* 0x100d54d80 */
    }
    t3 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x134) + 0x1020f8000)) + 0x2298)) == (*(uint32_t *)(a1 + 0x134)) ? 1 : 0);  /* 0x100d54d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3898, t3));  /* table 101db3898, 64 entries */  /* 0x100d54dac */
    return 0;  /* 0x100d54dac */
L_100d54db0:;
    goto L_100d54dd4;  /* 0x100d54dc0 */
L_100d54dc4:;
L_100d54dd4:;
    /* 0x100d54de8: fadd s1, s1, s4 */
    /* 0x100d54dec: fadd s4, s0, s5 */
    /* 0x100d54df0: fcmp s1, s2 */
    /* 0x100d54df4: fcsel s0, s1, s2, mi */
    /* 0x100d54df8: fcmp s4, s3 */
    /* 0x100d54dfc: fcsel s1, s4, s3, mi */
L_100d54e00:;
    return (uint64_t)t2;  /* 0x100d54e04 */
L_100d54cd4:;  /* target 0x100d54cd4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d54e08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d54e08 */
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
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db38a8, (*(uint32_t *)(a0 + 0x4)) >> 0x1f));  /* table 101db38a8, 64 entries */  /* 0x100d54eac */
    return 0;  /* 0x100d54eac */
L_100d54eb0:;
    *(uint64_t *)(a0) = 0;  /* 0x100d54eb0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0)) {
    L_100d54ed0:;
        goto L_100d54f94;  /* 0x100d54ed8 */
    L_100d54edc:;
        t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d54ee0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
        L_100d54f08:;
            /* 0x100d54f24: smaddl x2, w8, w10, x9 */
            t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d54f2c */
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d54f34 */
        }
        *(uint64_t *)(a0) = 0;  /* 0x100d54f38 */
        *(uint64_t *)(a0 + 0x8) = t1;  /* 0x100d54f38 */
    }
    t4 = sub_100d7dc8c(0xc0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d54f40 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d54f68:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100d54f78 */
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d54f80 */
    }
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100d54f8c */
L_100d54f94:;
    /* 0x100d54f98: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(*(int32_t *)(a0)) = 0x1;  /* 0x100d54fa0 */
    *(uint8_t *)((*(int32_t *)(a0)) + 0x4) = a1;  /* 0x100d54fa4 */
    *(uint8_t *)((*(int32_t *)(a0)) + 0x5) = 0;  /* 0x100d54fa8 */
    *(uint64_t *)((*(int32_t *)(a0)) + 0x8) = -1;  /* 0x100d54fb0 */
    *(uint64_t *)((*(int32_t *)(a0)) + 0x10) = -1;  /* 0x100d54fb0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d54fbc */
    return (uint64_t)t6;  /* 0x100d54fd0 */
}

uint64_t sub_100d54fd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d54fd4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813f0)) == 0x0)) {
        *(uint64_t *)(0x1020813f0) = 0x1;  /* 0x100d550c8 */
        /* 0x100d550e0: smaddl x23, w9, w11, x22 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a1)) == 0x0)) goto L_100d55ccc;  /* 0x100d550f4 */
        goto L_100d55b7c;  /* 0x100d550f4 */
        *(uint8_t *)(0x101d953b0) = 0x94;  /* 0x100d5511c */
        *(uint8_t *)(0x101d953b0 + 0x1) = 0x73;  /* 0x100d5512c */
        *(uint8_t *)(0x101d953b0 + 0x2) = 0xaa;  /* 0x100d55144 */
        *(uint8_t *)(0x101d953b0 + 0x3) = 0x6666666c;  /* 0x100d55150 */
        *(uint8_t *)(0x101d953b0 + 0x4) = 0x65;  /* 0x100d55160 */
        /* 0x100d5516c: bfxil w10, w11, #0, #1 */
        *(uint8_t *)(0x101d953b0 + 0x5) = 0x62;  /* 0x100d55170 */
        *(uint8_t *)(0x101d953b0 + 0x6) = 0x74;  /* 0x100d55180 */
        *(uint8_t *)(0x101d953b0 + 0x7) = 0x69;  /* 0x100d5518c */
        /* 0x100d5519c: bfxil w11, w10, #0, #2 */
        *(uint8_t *)(0x101d953b0 + 0x8) = 0x90;  /* 0x100d551a4 */
        *(uint8_t *)(0x101d953b0 + 0x9) = 0x6e;  /* 0x100d551c0 */
        *(uint8_t *)(0x101d953b0 + 0xa) = 0x5d;  /* 0x100d551dc */
        *(uint8_t *)(0x101d953b0 + 0xb) = 0x20;  /* 0x100d551f8 */
        *(uint8_t *)(0x101d953b0 + 0xc) = 0x35;  /* 0x100d55210 */
        *(uint8_t *)(0x101d953b0 + 0xd) = 0x73;  /* 0x100d5522c */
        *(uint8_t *)(0x101d953b0 + 0xe) = 0xc5;  /* 0x100d5524c */
        *(uint8_t *)(0x101d953b0 + 0xf) = 0xef;  /* 0x100d55268 */
        *(uint8_t *)(0x101d953b0 + 0x10) = 0x52;  /* 0x100d55284 */
        *(uint8_t *)(0x101d953b0 + 0x11) = 0x65;  /* 0x100d55294 */
        *(uint8_t *)(0x101d953b0 + 0x12) = 0x71;  /* 0x100d552a4 */
        *(uint8_t *)(0x101d953b0 + 0x13) = 0x75;  /* 0x100d552b4 */
        *(uint8_t *)(0x101d953b0 + 0x14) = 0xfffffffffffffff7;  /* 0x100d552c8 */
        *(uint8_t *)(0x101d953b0 + 0x15) = 0x73;  /* 0x100d552d8 */
        *(uint8_t *)(0x101d953b0 + 0x16) = 0x74;  /* 0x100d552f4 */
        *(uint8_t *)(0x101d953b0 + 0x17) = 0x3a;  /* 0x100d55300 */
        *(uint8_t *)(0x101d953b0 + 0x18) = 0x20;  /* 0x100d55310 */
        *(uint8_t *)(0x101d953b0 + 0x19) = 0x53;  /* 0x100d55328 */
        *(uint8_t *)(0x101d953b0 + 0x1a) = 0x65;  /* 0x100d55338 */
        *(uint8_t *)(0x101d953b0 + 0x1b) = 0x74;  /* 0x100d55354 */
        *(uint8_t *)(0x101d953b0 + 0x1c) = 0xad;  /* 0x100d55374 */
        *(uint8_t *)(0x101d953b0 + 0x1d) = 0x61;  /* 0x100d55380 */
        /* 0x100d5538c: bfxil w6, w22, #0, #1 */
        *(uint8_t *)(0x101d953b0 + 0x1e) = 0x6f;  /* 0x100d55390 */
        *(uint8_t *)(0x101d953b0 + 0x1f) = 0x98;  /* 0x100d553b0 */
        *(uint8_t *)(0x101d953b0 + 0x20) = 0x7f;  /* 0x100d553c0 */
        *(uint8_t *)(0x101d953b0 + 0x21) = 0x20;  /* 0x100d553d0 */
        *(uint8_t *)(0x101d953b0 + 0x22) = 0x25;  /* 0x100d553e0 */
        *(uint8_t *)(0x101d953b0 + 0x23) = 0xffffff6c;  /* 0x100d553ec */
        *(uint8_t *)(0x101d953b0 + 0x24) = 0x6c;  /* 0x100d553fc */
        *(uint8_t *)(0x101d953b0 + 0x25) = 0x77;  /* 0x100d55410 */
        *(uint8_t *)(0x101d953b0 + 0x26) = 0x2e;  /* 0x100d55420 */
        *(uint8_t *)(0x101d953b0 + 0x27) = 0x2f;  /* 0x100d55438 */
        *(uint8_t *)(0x101d953b0 + 0x28) = 0x25;  /* 0x100d55448 */
        *(uint8_t *)(0x101d953b0 + 0x29) = 0x6c;  /* 0x100d55460 */
        *(uint8_t *)(0x101d953b0 + 0x2a) = 0x6c;  /* 0x100d55480 */
        *(uint8_t *)(0x101d953b0 + 0x2b) = 0x65;  /* 0x100d55494 */
        *(uint8_t *)(0x101d953b0 + 0x2c) = 0x20;  /* 0x100d554a4 */
        *(uint8_t *)(0x101d953b0 + 0x2d) = 0x28;  /* 0x100d554b4 */
        *(uint8_t *)(0x101d953b0 + 0x2e) = 0x3d;  /* 0x100d554c8 */
        *(uint8_t *)(0x101d953b0 + 0x2f) = 0x78;  /* 0x100d554d8 */
        /* 0x100d554e8: bfxil w23, w25, #0, #7 */
        *(uint8_t *)(0x101d953b0 + 0x30) = 0x12;  /* 0x100d554f4 */
        *(uint8_t *)(0x101d953b0 + 0x31) = 0x6c;  /* 0x100d55510 */
        *(uint8_t *)(0x101d953b0 + 0x32) = 0x6c;  /* 0x100d5552c */
        *(uint8_t *)(0x101d953b0 + 0x33) = 0x58;  /* 0x100d55540 */
        *(uint8_t *)(0x101d953b0 + 0x34) = 0x2e;  /* 0x100d5554c */
        *(uint8_t *)(0x101d953b0 + 0x35) = 0x2e;  /* 0x100d55558 */
        *(uint8_t *)(0x101d953b0 + 0x36) = 0xcf;  /* 0x100d55578 */
        *(uint8_t *)(0x101d953b0 + 0x37) = 0x78;  /* 0x100d55584 */
        *(uint8_t *)(0x101d953b0 + 0x38) = 0xaa;  /* 0x100d555a4 */
        *(uint8_t *)(0x101d953b0 + 0x39) = 0x6c;  /* 0x100d555b4 */
        *(uint8_t *)(0x101d953b0 + 0x3a) = 0x6c;  /* 0x100d555c0 */
        *(uint8_t *)(0x101d953b0 + 0x3b) = 0x58;  /* 0x100d555d0 */
        *(uint8_t *)(0x101d953b0 + 0x3c) = 0xffffff29;  /* 0x100d555dc */
        *(uint8_t *)(0x101d953b0 + 0x3d) = 0x18;  /* 0x100d555f8 */
        *(uint8_t *)(0x101d953b0 + 0x3e) = 0x3d;  /* 0x100d55608 */
        *(uint8_t *)(0x101d953b0 + 0x3f) = 0x35;  /* 0x100d5561c */
        *(uint8_t *)(0x101d953b0 + 0x40) = 0x25;  /* 0x100d5562c */
        *(uint8_t *)(0x101d953b0 + 0x41) = 0x64;  /* 0x100d5563c */
        *(uint8_t *)(0x101d953b0 + 0x42) = 0xdf;  /* 0x100d5565c */
        *(uint8_t *)(0x101d953b0 + 0x43) = 0x28;  /* 0x100d5566c */
        *(uint8_t *)(0x101d953b0 + 0x44) = 0x64;  /* 0x100d55688 */
        *(uint8_t *)(0x101d953b0 + 0x45) = 0x69;  /* 0x100d55694 */
        *(uint8_t *)(0x101d953b0 + 0x46) = 0x99999972;  /* 0x100d556a0 */
        *(uint8_t *)(0x101d953b0 + 0x47) = 0x20;  /* 0x100d556b8 */
        *(uint8_t *)(0x101d953b0 + 0x48) = 0xffffff25;  /* 0x100d556c4 */
        *(uint8_t *)(0x101d953b0 + 0x49) = 0x76;  /* 0x100d556dc */
        *(uint8_t *)(0x101d953b0 + 0x4a) = 0x29;  /* 0x100d556fc */
        *(uint8_t *)(0x101d953b0 + 0x4b) = 0xffffffffffffffdf;  /* 0x100d55710 */
        *(uint8_t *)(0x101d953b0 + 0x4c) = 0x99999900;  /* 0x100d5571c */
        *(uint8_t *)(0x101d95355) = 0xffffff43;  /* 0x100d55730 */
        *(uint8_t *)(0x101d95355 + 0x1) = 0x6c;  /* 0x100d5574c */
        *(uint8_t *)(0x101d95355 + 0x2) = 0x65;  /* 0x100d55758 */
        *(uint8_t *)(0x101d95355 + 0x3) = 0xa2;  /* 0x100d55770 */
        /* 0x100d55780: bfxil w3, w5, #0, #7 */
        *(uint8_t *)(0x101d95355 + 0x4) = 0xdddddd5d;  /* 0x100d55788 */
        *(uint8_t *)(0x101d95355 + 0x5) = 0xff;  /* 0x100d557a8 */
        *(uint8_t *)(0x101d95345) = 0x53;  /* 0x100d557c0 */
        *(uint8_t *)(0x101d95345 + 0x1) = 0x65;  /* 0x100d557d0 */
        *(uint8_t *)(0x101d95345 + 0x2) = 0xffffff6c;  /* 0x100d557dc */
        *(uint8_t *)(0x101d95345 + 0x3) = 0x65;  /* 0x100d557e8 */
        *(uint8_t *)(0x101d95345 + 0x4) = 0x63;  /* 0x100d557f8 */
        *(uint8_t *)(0x101d95345 + 0x5) = 0xffffff74;  /* 0x100d55804 */
        *(uint8_t *)(0x101d95345 + 0x6) = 0xffffff41;  /* 0x100d55810 */
        *(uint8_t *)(0x101d95345 + 0x7) = 0x6c;  /* 0x100d55820 */
        *(uint8_t *)(0x101d95345 + 0x8) = 0x6d;  /* 0x100d55838 */
        *(uint8_t *)(0x101d95345 + 0x9) = 0x0;  /* 0x100d55844 */
        *(uint8_t *)(0x101d95310) = 0x5b;  /* 0x100d55860 */
        *(uint8_t *)(0x101d95310 + 0x1) = 0x73;  /* 0x100d5586c */
        *(uint8_t *)(0x101d95310 + 0x2) = 0x65;  /* 0x100d55878 */
        *(uint8_t *)(0x101d95310 + 0x3) = 0x6c;  /* 0x100d55884 */
        *(uint8_t *)(0x101d95310 + 0x4) = 0x65;  /* 0x100d55898 */
        *(uint8_t *)(0x101d95310 + 0x5) = 0x7f;  /* 0x100d558ac */
        *(uint8_t *)(0x101d95310 + 0x6) = 0x74;  /* 0x100d558b8 */
        *(uint8_t *)(0x101d95310 + 0x7) = 0x69;  /* 0x100d558c8 */
        *(uint8_t *)(0x101d95310 + 0x8) = 0x6f;  /* 0x100d558e4 */
        *(uint8_t *)(0x101d95310 + 0x9) = 0x91;  /* 0x100d55900 */
        *(uint8_t *)(0x101d95310 + 0xa) = 0x5d;  /* 0x100d5590c */
        *(uint8_t *)(0x101d95310 + 0xb) = 0x20;  /* 0x100d5591c */
        *(uint8_t *)(0x101d95310 + 0xc) = 0x25;  /* 0x100d5592c */
        *(uint8_t *)(0x101d95310 + 0xd) = 0x8c;  /* 0x100d55948 */
        *(uint8_t *)(0x101d95310 + 0xe) = 0x3a;  /* 0x100d55958 */
        *(uint8_t *)(0x101d95310 + 0xf) = 0x20;  /* 0x100d5596c */
        *(uint8_t *)(0x101d95310 + 0x10) = 0x52;  /* 0x100d5597c */
        *(uint8_t *)(0x101d95310 + 0x11) = 0xffffff65;  /* 0x100d55988 */
        *(uint8_t *)(0x101d95310 + 0x12) = 0x71;  /* 0x100d55994 */
        *(uint8_t *)(0x101d95310 + 0x13) = 0x9a;  /* 0x100d559ac */
        *(uint8_t *)(0x101d95310 + 0x14) = 0x88888865;  /* 0x100d559b8 */
        *(uint8_t *)(0x101d95310 + 0x15) = 0x73;  /* 0x100d559d4 */
        *(uint8_t *)(0x101d95310 + 0x16) = 0x8b;  /* 0x100d559f4 */
        *(uint8_t *)(0x101d95310 + 0x17) = 0x3a;  /* 0x100d55a04 */
        *(uint8_t *)(0x101d95310 + 0x18) = 0x20;  /* 0x100d55a10 */
        *(uint8_t *)(0x101d95310 + 0x19) = 0x53;  /* 0x100d55a20 */
        *(uint8_t *)(0x101d95310 + 0x1a) = 0x65;  /* 0x100d55a34 */
        *(uint8_t *)(0x101d95310 + 0x1b) = 0x74;  /* 0x100d55a48 */
        *(uint8_t *)(0x101d95310 + 0x1c) = 0x11111141;  /* 0x100d55a54 */
        *(uint8_t *)(0x101d95310 + 0x1d) = 0x6c;  /* 0x100d55a60 */
        *(uint8_t *)(0x101d95310 + 0x1e) = 0x6c;  /* 0x100d55a70 */
        *(uint8_t *)(0x101d95310 + 0x1f) = 0x20;  /* 0x100d55a7c */
        *(uint8_t *)(0x101d95310 + 0x20) = 0x3f;  /* 0x100d55a90 */
        *(uint8_t *)(0x101d95310 + 0x21) = 0xcccccc64;  /* 0x100d55a9c */
        *(uint8_t *)(0x101d95310 + 0x22) = 0x20;  /* 0x100d55ab4 */
        *(uint8_t *)(0x101d95310 + 0x23) = 0xffffffffffffffb9;  /* 0x100d55ac8 */
        *(uint8_t *)(0x101d95310 + 0x24) = 0xffffff3d;  /* 0x100d55ad4 */
        *(uint8_t *)(0x101d95310 + 0x25) = 0x20;  /* 0x100d55af4 */
        *(uint8_t *)(0x101d95310 + 0x26) = 0x25;  /* 0x100d55b10 */
        *(uint8_t *)(0x101d95310 + 0x27) = 0x73;  /* 0x100d55b1c */
        *(uint8_t *)(0x101d95310 + 0x28) = 0x29;  /* 0x100d55b28 */
        *(uint8_t *)(0x101d95310 + 0x29) = 0xa;  /* 0x100d55b38 */
        *(uint8_t *)(0x101d95310 + 0x2a) = 0x0;  /* 0x100d55b44 */
        *(uint64_t *)(*(int32_t *)(a1)) = 0x1;  /* 0x100d55b4c */
        /* 0x100d55b64: smaddl x23, w9, w11, x22 */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db38f8, ((*(int32_t *)(a1)) == 0x0 ? 1 : 0)))) + (((*(int32_t *)(a1)) == 0x0 ? 1 : 0)));  /* 0x100d55b70 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d55b78 */
        return 0;  /* 0x100d55b78 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x0)) == 0x1)) goto L_100d55ba8;  /* 0x100d55ba4 */
        goto L_100d55c28;  /* 0x100d55ba4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x98 + 0x27f4)) == 0x40)) goto L_100d55cac;  /* 0x100d55bc4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_100d7ccb8(0x101d95310, a1, 0x101d952e0, 0x101d95310, 0x56, 0xa8);  /* 0x100d55be4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x0)) == 0x2)) goto L_100d55c44;  /* 0x100d55c04 */
        goto L_100d55cac;  /* 0x100d55c04 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x0)) == 0x1)) goto L_100d55ba8;  /* 0x100d55c24 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x0)) == 0x2)) goto L_100d55c44;  /* 0x100d55c40 */
        goto L_100d55cac;  /* 0x100d55c40 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x98 + 0x27f4)) == 0x40)) goto L_100d55cac;  /* 0x100d55c60 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_100d7ccb8(0x101d953b0, a1, 0x101d952e0, 0x101d95310, 0x56, 0xa8);  /* 0x100d55c88 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db3948, 0x0));  /* table 101db3948, 64 entries */  /* 0x100d55ca8 */
        return 0;  /* 0x100d55ca8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db3948, 0x0));  /* table 101db3948, 64 entries */  /* 0x100d55cc8 */
        return 0;  /* 0x100d55cc8 */
        return (uint64_t)t3;  /* 0x100d55ce8 */
    }
    /* control continues at the address above */
L_100d55b7c:;  /* target 0x100d55b7c was not a block leader */
    /* control continues at the address above */
L_100d55ba8:;  /* target 0x100d55ba8 was not a block leader */
    /* control continues at the address above */
L_100d55c28:;  /* target 0x100d55c28 was not a block leader */
    /* control continues at the address above */
L_100d55c44:;  /* target 0x100d55c44 was not a block leader */
    /* control continues at the address above */
L_100d55cac:;  /* target 0x100d55cac was not a block leader */
    /* control continues at the address above */
L_100d55ccc:;  /* target 0x100d55ccc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d55cec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d55cec */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x410];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813f4)) == 0x0)) goto L_100d5602c;  /* 0x100d56028 */
    goto L_100d56ba0;  /* 0x100d56028 */
    *(uint8_t *)(0x101d95530) = 0xa4;  /* 0x100d56044 */
    *(uint8_t *)(0x101d95530 + 0x1) = 0x73;  /* 0x100d56050 */
    *(uint8_t *)(0x101d95530 + 0x2) = 0x65;  /* 0x100d5605c */
    *(uint8_t *)(0x101d95530 + 0x3) = 0x93;  /* 0x100d5607c */
    *(uint8_t *)(0x101d95530 + 0x4) = 0xffffff65;  /* 0x100d56088 */
    *(uint8_t *)(0x101d95530 + 0x5) = 0x7d;  /* 0x100d560a4 */
    *(uint8_t *)(0x101d95530 + 0x6) = 0x7d;  /* 0x100d560bc */
    *(uint8_t *)(0x101d95530 + 0x7) = 0x5a;  /* 0x100d560d4 */
    *(uint8_t *)(0x101d95530 + 0x8) = 0xffffff6f;  /* 0x100d560e0 */
    *(uint8_t *)(0x101d95530 + 0x9) = 0x6e;  /* 0x100d560f0 */
    *(uint8_t *)(0x101d95530 + 0xa) = 0x5d;  /* 0x100d560fc */
    *(uint8_t *)(0x101d95530 + 0xb) = 0x77777720;  /* 0x100d56108 */
    *(uint8_t *)(0x101d95530 + 0xc) = 0xaa;  /* 0x100d56120 */
    *(uint8_t *)(0x101d95530 + 0xd) = 0x7e;  /* 0x100d56138 */
    *(uint8_t *)(0x101d95530 + 0xe) = 0x64;  /* 0x100d56148 */
    *(uint8_t *)(0x101d95530 + 0xf) = 0x4d;  /* 0x100d56158 */
    *(uint8_t *)(0x101d95530 + 0x10) = 0x8a;  /* 0x100d56178 */
    *(uint8_t *)(0x101d95530 + 0x11) = 0x93;  /* 0x100d56198 */
    *(uint8_t *)(0x101d95530 + 0x12) = 0x74;  /* 0x100d561a8 */
    *(uint8_t *)(0x101d95530 + 0x13) = 0x69;  /* 0x100d561b8 */
    *(uint8_t *)(0x101d95530 + 0x14) = 0xffffffffffffffff;  /* 0x100d561cc */
    *(uint8_t *)(0x101d95530 + 0x15) = 0x65;  /* 0x100d561ec */
    *(uint8_t *)(0x101d95530 + 0x16) = 0x6e;  /* 0x100d56200 */
    *(uint8_t *)(0x101d95530 + 0x17) = 0x65;  /* 0x100d56224 */
    *(uint8_t *)(0x101d95530 + 0x18) = 0x63;  /* 0x100d56234 */
    *(uint8_t *)(0x101d95530 + 0x19) = 0x74;  /* 0x100d56250 */
    *(uint8_t *)(0x101d95530 + 0x1a) = 0xffffff3a;  /* 0x100d5625c */
    *(uint8_t *)(0x101d95530 + 0x1b) = 0x20;  /* 0x100d5626c */
    *(uint8_t *)(0x101d95530 + 0x1c) = 0xb1;  /* 0x100d56284 */
    *(uint8_t *)(0x101d95530 + 0x1d) = 0x65;  /* 0x100d56294 */
    *(uint8_t *)(0x101d95530 + 0x1e) = 0xffffff73;  /* 0x100d562a0 */
    *(uint8_t *)(0x101d95530 + 0x1f) = 0x65;  /* 0x100d562ac */
    *(uint8_t *)(0x101d95530 + 0x20) = 0x7c;  /* 0x100d562c4 */
    *(uint8_t *)(0x101d95530 + 0x21) = 0x20;  /* 0x100d562d4 */
    *(uint8_t *)(0x101d95530 + 0x22) = 0x4e;  /* 0x100d562e4 */
    *(uint8_t *)(0x101d95530 + 0x23) = 0x61;  /* 0x100d562f4 */
    *(uint8_t *)(0x101d95530 + 0x24) = 0x76;  /* 0x100d56304 */
    *(uint8_t *)(0x101d95530 + 0x25) = 0xb6;  /* 0x100d56324 */
    *(uint8_t *)(0x101d95530 + 0x26) = 0xffffff64;  /* 0x100d56330 */
    *(uint8_t *)(0x101d95530 + 0x27) = 0x49;  /* 0x100d56348 */
    *(uint8_t *)(0x101d95530 + 0x28) = 0x74;  /* 0x100d56358 */
    *(uint8_t *)(0x101d95530 + 0x29) = 0x65;  /* 0x100d56364 */
    *(uint8_t *)(0x101d95530 + 0x2a) = 0x92;  /* 0x100d56380 */
    *(uint8_t *)(0x101d95530 + 0x2b) = 0x2e;  /* 0x100d56390 */
    *(uint8_t *)(0x101d95530 + 0x2c) = 0x4b;  /* 0x100d563a4 */
    *(uint8_t *)(0x101d95530 + 0x2d) = 0x0;  /* 0x100d563b4 */
    *(uint8_t *)(0x101d954c0) = 0x5b;  /* 0x100d563d4 */
    *(uint8_t *)(0x101d954c0 + 0x1) = 0x73;  /* 0x100d563e4 */
    *(uint8_t *)(0x101d954c0 + 0x2) = 0x65;  /* 0x100d563f4 */
    *(uint8_t *)(0x101d954c0 + 0x3) = 0x6e;  /* 0x100d5640c */
    *(uint8_t *)(0x101d954c0 + 0x4) = 0xeeeeee65;  /* 0x100d56418 */
    *(uint8_t *)(0x101d954c0 + 0x5) = 0x63;  /* 0x100d56428 */
    *(uint8_t *)(0x101d954c0 + 0x6) = 0x74;  /* 0x100d56444 */
    *(uint8_t *)(0x101d954c0 + 0x7) = 0x69;  /* 0x100d56454 */
    *(uint8_t *)(0x101d954c0 + 0x8) = 0x6f;  /* 0x100d56468 */
    *(uint8_t *)(0x101d954c0 + 0x9) = 0x6e;  /* 0x100d5647c */
    *(uint8_t *)(0x101d954c0 + 0xa) = 0x5d;  /* 0x100d56494 */
    *(uint8_t *)(0x101d954c0 + 0xb) = 0x20;  /* 0x100d564a4 */
    *(uint8_t *)(0x101d954c0 + 0xc) = 0x77;  /* 0x100d564bc */
    *(uint8_t *)(0x101d954c0 + 0xd) = 0x6e;  /* 0x100d564d8 */
    *(uint8_t *)(0x101d954c0 + 0xe) = 0x64;  /* 0x100d564e8 */
    *(uint8_t *)(0x101d954c0 + 0xf) = 0x4d;  /* 0x100d564f4 */
    *(uint8_t *)(0x101d954c0 + 0x10) = 0x75;  /* 0x100d56504 */
    *(uint8_t *)(0x101d954c0 + 0x11) = 0x6c;  /* 0x100d56510 */
    *(uint8_t *)(0x101d954c0 + 0x12) = 0x74;  /* 0x100d5651c */
    *(uint8_t *)(0x101d954c0 + 0x13) = 0x69;  /* 0x100d56528 */
    *(uint8_t *)(0x101d954c0 + 0x14) = 0x53;  /* 0x100d56544 */
    *(uint8_t *)(0x101d954c0 + 0x15) = 0x65;  /* 0x100d56550 */
    *(uint8_t *)(0x101d954c0 + 0x16) = 0xffffff6c;  /* 0x100d5655c */
    *(uint8_t *)(0x101d954c0 + 0x17) = 0x65;  /* 0x100d5656c */
    *(uint8_t *)(0x101d954c0 + 0x18) = 0x63;  /* 0x100d5657c */
    *(uint8_t *)(0x101d954c0 + 0x19) = 0x7e;  /* 0x100d56590 */
    *(uint8_t *)(0x101d954c0 + 0x1a) = 0xa5;  /* 0x100d565a8 */
    *(uint8_t *)(0x101d954c0 + 0x1b) = 0x20;  /* 0x100d565b8 */
    *(uint8_t *)(0x101d954c0 + 0x1c) = 0xad;  /* 0x100d565d8 */
    *(uint8_t *)(0x101d954c0 + 0x1d) = 0x65;  /* 0x100d565e4 */
    *(uint8_t *)(0x101d954c0 + 0x1e) = 0x73;  /* 0x100d565f4 */
    *(uint8_t *)(0x101d954c0 + 0x1f) = 0xa2;  /* 0x100d56614 */
    *(uint8_t *)(0x101d954c0 + 0x20) = 0x75;  /* 0x100d56628 */
    *(uint8_t *)(0x101d954c0 + 0x21) = 0xdf;  /* 0x100d56648 */
    *(uint8_t *)(0x101d954c0 + 0x22) = 0x52;  /* 0x100d56658 */
    *(uint8_t *)(0x101d954c0 + 0x23) = 0x61;  /* 0x100d56670 */
    *(uint8_t *)(0x101d954c0 + 0x24) = 0x6e;  /* 0x100d56680 */
    *(uint8_t *)(0x101d954c0 + 0x25) = 0xe6;  /* 0x100d56698 */
    *(uint8_t *)(0x101d954c0 + 0x26) = 0x65;  /* 0x100d566b0 */
    *(uint8_t *)(0x101d954c0 + 0x27) = 0x53;  /* 0x100d566bc */
    *(uint8_t *)(0x101d954c0 + 0x28) = 0x7b;  /* 0x100d566d4 */
    *(uint8_t *)(0x101d954c0 + 0x29) = 0x63;  /* 0x100d566e4 */
    *(uint8_t *)(0x101d954c0 + 0x2a) = 0xb6;  /* 0x100d56700 */
    *(uint8_t *)(0x101d954c0 + 0x2b) = 0x85;  /* 0x100d5671c */
    *(uint8_t *)(0x101d954c0 + 0x2c) = 0xffffff65;  /* 0x100d56728 */
    *(uint8_t *)(0x101d954c0 + 0x2d) = 0x6d;  /* 0x100d56738 */
    *(uint8_t *)(0x101d954c0 + 0x2e) = 0x2e;  /* 0x100d5674c */
    *(uint8_t *)(0x101d954c0 + 0x2f) = 0xa;  /* 0x100d5675c */
    *(uint8_t *)(0x101d954c0 + 0x30) = 0xff;  /* 0x100d5677c */
    *(uint8_t *)(0x101d95465) = 0x45;  /* 0x100d5679c */
    *(uint8_t *)(0x101d95465 + 0x1) = 0xffffff6e;  /* 0x100d567a8 */
    *(uint8_t *)(0x101d95465 + 0x2) = 0xffffff64;  /* 0x100d567b4 */
    *(uint8_t *)(0x101d95465 + 0x3) = 0x4d;  /* 0x100d567c0 */
    *(uint8_t *)(0x101d95465 + 0x4) = 0x75;  /* 0x100d567d4 */
    *(uint8_t *)(0x101d95465 + 0x5) = 0xbbbbbb6c;  /* 0x100d567e0 */
    *(uint8_t *)(0x101d95465 + 0x6) = 0x74;  /* 0x100d567fc */
    *(uint8_t *)(0x101d95465 + 0x7) = 0x1e;  /* 0x100d56814 */
    *(uint8_t *)(0x101d95465 + 0x8) = 0x53;  /* 0x100d56820 */
    *(uint8_t *)(0x101d95465 + 0x9) = 0x65;  /* 0x100d56830 */
    *(uint8_t *)(0x101d95465 + 0xa) = 0x6d;  /* 0x100d56844 */
    *(uint8_t *)(0x101d95465 + 0xb) = 0x7f;  /* 0x100d5685c */
    /* 0x100d56868: bfxil w2, w5, #0, #3 */
    *(uint8_t *)(0x101d95465 + 0xc) = 0x64;  /* 0x100d5686c */
    *(uint8_t *)(0x101d95465 + 0xd) = 0x74;  /* 0x100d56890 */
    *(uint8_t *)(0x101d95465 + 0xe) = 0xaa;  /* 0x100d568ac */
    *(uint8_t *)(0x101d95430) = 0x45;  /* 0x100d568cc */
    *(uint8_t *)(0x101d95430 + 0x1) = 0x6e;  /* 0x100d568e0 */
    *(uint8_t *)(0x101d95430 + 0x2) = 0x6f;  /* 0x100d568f4 */
    *(uint8_t *)(0x101d95430 + 0x3) = 0x4d;  /* 0x100d56900 */
    *(uint8_t *)(0x101d95430 + 0x4) = 0x75;  /* 0x100d56910 */
    *(uint8_t *)(0x101d95430 + 0x5) = 0x6c;  /* 0x100d56920 */
    *(uint8_t *)(0x101d95430 + 0x6) = 0x74;  /* 0x100d56930 */
    *(uint8_t *)(0x101d95430 + 0x7) = 0x69;  /* 0x100d5693c */
    *(uint8_t *)(0x101d95430 + 0x8) = 0x5f;  /* 0x100d56950 */
    *(uint8_t *)(0x101d95430 + 0x9) = 0x75;  /* 0x100d56964 */
    *(uint8_t *)(0x101d95430 + 0xa) = 0x7c;  /* 0x100d56978 */
    *(uint8_t *)(0x101d95430 + 0xb) = 0x65;  /* 0x100d56984 */
    *(uint8_t *)(0x101d95430 + 0xc) = 0x73;  /* 0x100d56998 */
    *(uint8_t *)(0x101d95430 + 0xd) = 0x74;  /* 0x100d569b8 */
    *(uint8_t *)(0x101d95430 + 0xe) = 0x28;  /* 0x100d569c4 */
    *(uint8_t *)(0x101d95430 + 0xf) = 0x6f;  /* 0x100d569d8 */
    *(uint8_t *)(0x101d95430 + 0x10) = 0xde;  /* 0x100d569f0 */
    *(uint8_t *)(0x101d95430 + 0x11) = 0x66;  /* 0x100d56a08 */
    *(uint8_t *)(0x101d95430 + 0x12) = 0x7f;  /* 0x100d56a18 */
    *(uint8_t *)(0x101d95430 + 0x13) = 0x63;  /* 0x100d56a38 */
    *(uint8_t *)(0x101d95430 + 0x14) = 0x77;  /* 0x100d56a50 */
    *(uint8_t *)(0x101d95430 + 0x15) = 0x73;  /* 0x100d56a64 */
    *(uint8_t *)(0x101d95430 + 0x16) = 0x7f;  /* 0x100d56a7c */
    *(uint8_t *)(0x101d95430 + 0x17) = 0x63;  /* 0x100d56a94 */
    *(uint8_t *)(0x101d95430 + 0x18) = 0x6f;  /* 0x100d56aac */
    *(uint8_t *)(0x101d95430 + 0x19) = 0x70;  /* 0x100d56abc */
    *(uint8_t *)(0x101d95430 + 0x1a) = 0x9a;  /* 0x100d56ad8 */
    *(uint8_t *)(0x101d95430 + 0x1b) = 0x20;  /* 0x100d56ae8 */
    *(uint8_t *)(0x101d95430 + 0x1c) = 0x6d;  /* 0x100d56af8 */
    /* 0x100d56b08: bfxil w13, w11, #0, #4 */
    *(uint8_t *)(0x101d95430 + 0x1d) = 0x90;  /* 0x100d56b10 */
    *(uint8_t *)(0x101d95430 + 0x1e) = 0x73;  /* 0x100d56b1c */
    *(uint8_t *)(0x101d95430 + 0x1f) = 0x6d;  /* 0x100d56b2c */
    *(uint8_t *)(0x101d95430 + 0x20) = 0x61;  /* 0x100d56b44 */
    *(uint8_t *)(0x101d95430 + 0x21) = 0x74;  /* 0x100d56b5c */
    *(uint8_t *)(0x101d95430 + 0x22) = 0x63;  /* 0x100d56b74 */
    *(uint8_t *)(0x101d95430 + 0x23) = 0x68;  /* 0x100d56b80 */
    *(uint8_t *)(0x101d95430 + 0x24) = 0x21;  /* 0x100d56b90 */
    *(uint8_t *)(0x101d95430 + 0x25) = 0x0;  /* 0x100d56b9c */
    *(uint64_t *)(0x1020813f4) = 0x1;  /* 0x100d56ba4 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101db3968, ((*(uint32_t *)(0x5f + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1dfc)) ? 1 : 0));  /* 0x100d56bf0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d56bf8 */
    return 0;  /* 0x100d56bf8 */
    t2 = sub_100d8ab40(0x101d95430, 0x101d95430, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d56c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3978, t2));  /* table 101db3978, 64 entries */  /* 0x100d56c18 */
    return 0;  /* 0x100d56c18 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101db3988, ((*(uint32_t *)(0x5f + 0x30)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) - 0x5bc)) ? 1 : 0));  /* 0x100d56c38 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d56c40 */
    return 0;  /* 0x100d56c40 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) == 0x0)) goto L_100d574b0;  /* 0x100d56c60 */
    /* ldr x9, [x270] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) - 0xf58)))) goto L_100d56c8c;  /* 0x100d56c88 */
    goto L_100d574b0;  /* 0x100d56c88 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8)) > 0x0)) goto L_100d56cac;  /* 0x100d56ca8 */
    goto L_100d574b4;  /* 0x100d56ca8 */
    t4 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x10)) < (*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8)) ? 1 : 0);  /* 0x100d56cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db39c8, t4));  /* table 101db39c8, 64 entries */  /* 0x100d56cc8 */
    return 0;  /* 0x100d56cc8 */
    /* 0x100d56cd4: smaddl x9, w9, w11, x10 */
    t5 = (((*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8)) - 0x60) == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) ? 1 : 0);  /* 0x100d56ce0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db39d8, t5));  /* table 101db39d8, 64 entries */  /* 0x100d56cf4 */
    return 0;  /* 0x100d56cf4 */
    t6 = sub_100d54d04(0x5f, 0x101d95456, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d56d00 */
    /* 0x100d56d04: fmov s11, s0 */
    /* 0x100d56d08: fmov s9, s1 */
    /* 0x100d56d0c: fmov s8, s2 */
    /* 0x100d56d10: fmov s10, s3 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x57254dd0) = s0;  /* 0x100d56d14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db39e8, *(uint8_t *)(0x5f + 0x5a)));  /* table 101db39e8, 64 entries */  /* 0x100d56d30 */
    return 0;  /* 0x100d56d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db39f8, *(uint8_t *)(0x5f + 0x21)));  /* table 101db39f8, 64 entries */  /* 0x100d56d48 */
    return 0;  /* 0x100d56d48 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x5f + 0x5d)) == 0x0)) goto L_100d56d6c;  /* 0x100d56d68 */
    goto L_100d56dec;  /* 0x100d56d68 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x5f + 0x10)) == 0x1)) goto L_100d56dec;  /* 0x100d56d88 */
    t7 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x43c)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x43c)) | 0x40);  /* 0x100d56d98 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x1)) goto L_100d56e0c;  /* 0x100d56db4 */
    t8 = sub_100d7ccb8(0x101d954c0, 0x101d95456, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d56dc0 */
    /* [x27 + 0x18] = -1; (untracked base) */  /* 0x100d56dc8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x5f + 0x5c)) == 0x0)) goto L_100d56e34;  /* 0x100d56de8 */
    goto L_100d56ec0;  /* 0x100d56de8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x5f + 0x5c)) == 0x0)) goto L_100d56e34;  /* 0x100d56e08 */
    goto L_100d56ec0;  /* 0x100d56e08 */
    /* [x27 + 0x18] = -1; (untracked base) */  /* 0x100d56e10 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x5f + 0x5c)) == 0x0)) goto L_100d56e34;  /* 0x100d56e30 */
    goto L_100d56ec0;  /* 0x100d56e30 */
    /* ldr x8, [x27 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d56ec0;  /* 0x100d56e50 */
    t9 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x43c)) | 0x40) == ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x43c)) ^ 0xffffffbf) ? 1 : 0);  /* 0x100d56e64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3a58, t9));  /* table 101db3a58, 64 entries */  /* 0x100d56e78 */
    return 0;  /* 0x100d56e78 */
    t10 = sub_100d7ccb8(0x101d95530, 0x101d95456, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d56e84 */
    /* [x27 + 0x20] = -1; (untracked base) */  /* 0x100d56e8c */
    /* [x27 + 0x15] = 0xff; (untracked base) */  /* 0x100d56e94 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f) == 0x1)) goto L_100d56fa8;  /* 0x100d56ebc */
    goto L_100d56ee8;  /* 0x100d56ebc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f) == 0x1)) goto L_100d56fa8;  /* 0x100d56ee4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x5f + 0x50)) == 0x0)) goto L_100d56fa8;  /* 0x100d56f04 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101db3a88, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) == (*(uint32_t *)(0x5f + 0x50)) ? 1 : 0));  /* 0x100d56f20 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d56f28 */
    return 0;  /* 0x100d56f28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3a98, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + (0x2354))));  /* table 101db3a98, 64 entries */  /* 0x100d56f44 */
    return 0;  /* 0x100d56f44 */
    t12 = sub_100d53674(((uint64_t)ax_frame) + 0x57254dd0, *(uint32_t *)(0x5f + 0x34), 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d56f4c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x5f + 0x59)) == 0x0)) goto L_100d56fc8;  /* 0x100d56f6c */
    goto L_100d5704c;  /* 0x100d56f6c */
    /* [x27 + 0x20] = -1; (untracked base) */  /* 0x100d56f74 */
    /* [x27 + 0x15] = 0xff; (untracked base) */  /* 0x100d56f7c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f) == 0x1)) goto L_100d56fa8;  /* 0x100d56fa4 */
    goto L_100d56ee8;  /* 0x100d56fa4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x5f + 0x59)) == 0x0)) goto L_100d56fc8;  /* 0x100d56fc4 */
    goto L_100d5704c;  /* 0x100d56fc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3ab8, (*(uint32_t *)(0x5f + 0x4)) >> 0x1f));  /* table 101db3ab8, 64 entries */  /* 0x100d56fe0 */
    return 0;  /* 0x100d56fe0 */
    t13 = sub_100d7dc8c(0x0, *(uint32_t *)(0x5f + 0x34), 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d56fe8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x5f + 0x8)) == 0x0)) goto L_100d57040;  /* 0x100d5700c */
    /* 0x100d5702c: smaddl x2, w8, w10, x9 */
    t14 = (uint64_t)_memcpy(t13, *(uint64_t *)(0x5f + 0x8), 0x6d);  /* 0x100d57034 */
    t15 = sub_100d7dea4(*(uint64_t *)(0x5f + 0x8), *(uint64_t *)(0x5f + 0x8), 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d5703c */
    *(uint64_t *)(0x5f + 0x4) = 0;  /* 0x100d57044 */
    *(uint64_t *)(0x5f) = 0;  /* 0x100d57048 */
    t16 = sub_100dd5ebc(0x0, *(uint64_t *)(0x5f + 0x8), 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d57050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3ad8, t16));  /* table 101db3ad8, 64 entries */  /* 0x100d57064 */
    return 0;  /* 0x100d57064 */
    /* 0x100d57078: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x5f + 0x8)) < 0x0)) goto L_100d57314;  /* 0x100d57090 */
    /* 0x100d570a0: fcmp s1, s2 */
    /* 0x100d570ac: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3af8, ((*(uint64_t *)(0x5f + 0x8)) >= 0 ? 0 : ((*(uint64_t *)(0x5f + 0x8)) >= 0x0 ? 1 : 0))));  /* table 101db3af8, 64 entries */  /* 0x100d570c4 */
    return 0;  /* 0x100d570c4 */
    /* 0x100d570cc: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x5f + 0x8)) < 0)) goto L_100d570e8;  /* 0x100d570e4 */
    goto L_100d57314;  /* 0x100d570e4 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101db3b18, ((*(uint32_t *)(0x5f + 0x34)) + ((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22) == 0xd628d22 ? 1 : 0));  /* 0x100d57108 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d57110 */
    return 0;  /* 0x100d57110 */
    /* 0x100d57114: fcmp s0, s11 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101db3b28, ((*(uint32_t *)(0x5f + 0x34)) + ((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22) < 0xd628d22 ? 1 : 0));  /* 0x100d57124 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100d5712c */
    return 0;  /* 0x100d5712c */
    /* 0x100d57130: fcmp s1, s9 */
    /* 0x100d57138: fcmp s1, s10 */
    /* 0x100d5713c: fccmp s0, s8, #0, mi */
    t19 = ((*(uint32_t *)(0x5f + 0x34)) + ((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22) < 0 ? 1 : 0) & ((*(uint32_t *)(0x5f + 0x34)) + ((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22) >= 0xd628d22 ? 1 : 0);  /* 0x100d57144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3b38, t19));  /* table 101db3b38, 64 entries */  /* 0x100d57158 */
    return 0;  /* 0x100d57158 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) - 0xd628d22)) == 0xd628d22)) goto L_100d57180;  /* 0x100d5717c */
    goto L_100d57314;  /* 0x100d5717c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) - 0xd628d22)) == 0xd628d22)) goto L_100d571a4;  /* 0x100d571a0 */
    goto L_100d57314;  /* 0x100d571a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22)) goto L_100d57298;  /* 0x100d571bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3b78, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + -0x64)));  /* table 101db3b78, 64 entries */  /* 0x100d571d4 */
    return 0;  /* 0x100d571d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3b88, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + -0x63)));  /* table 101db3b88, 64 entries */  /* 0x100d571ec */
    return 0;  /* 0x100d571ec */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + (0xd628d22))) == 0xd628d22)) goto L_100d57214;  /* 0x100d57210 */
    goto L_100d57298;  /* 0x100d57210 */
    t20 = sub_100d574c8(*(uint32_t *)(0x5f + 0x50), 0xd628d22, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d5721c */
    t21 = sub_100da30f4(0x101d95456, 0xd628d22, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d57228 */
    t22 = sub_100d9e5ac(*(uint32_t *)(0x5f + 0x50), 0xd628d22, 0x6d, 0x1a, 0x9, 0xc5);  /* 0x100d57230 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101db3ba8, (((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22) == ((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22) ? 1 : 0));  /* 0x100d57250 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100d57258 */
    return 0;  /* 0x100d57258 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10) = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + -8920);  /* 0x100d57264 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10) + 0x8) = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + -8920);  /* 0x100d57264 */
    t24 = sub_100df6970(0xd628d22, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d57274 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22)) goto L_100d57314;  /* 0x100d57294 */
    goto L_100d572b4;  /* 0x100d57294 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101db3bb8, ((ax_dispatch(0x101db3bb8, ((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ? 1 : 0))) == 0xd628d22 ? 1 : 0));  /* 0x100d572a8 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100d572b0 */
    return 0;  /* 0x100d572b0 */
    t26 = sub_100ded1c0(0xd628d22, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d572b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3bc8, t26));  /* table 101db3bc8, 64 entries */  /* 0x100d572cc */
    return 0;  /* 0x100d572cc */
    /* 0x100d572d0: fmov s0, #-1.00000000 */
    t27 = sub_100ded608(0xd628d22, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d572d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3bd8, t27));  /* table 101db3bd8, 64 entries */  /* 0x100d572ec */
    return 0;  /* 0x100d572ec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + (0xd628d22))) == 0xd628d22)) goto L_100d57480;  /* 0x100d57310 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22) == (*(uint32_t *)(0x5f + 0x34)))) goto L_100d57370;  /* 0x100d57334 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22) == (*(uint32_t *)(0x5f + 0x34)))) goto L_100d574bc;  /* 0x100d57354 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0xd628d22;  /* 0x100d57364 */
    t28 = sub_100df4ec4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0xd628d22, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d5736c */
    /* 0x100d57378: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100d5737c: bif v0.8b, v1.8b, v2.8b */
    *(uint64_t *)(0x101d95456 + 0x130) = 0x57255220;  /* 0x100d57380 */
    t29 = sub_100dd128c(t28, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d57384 */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101db3c18, (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x43c)) | 0x57255220) == 0x57255220 ? 1 : 0));  /* 0x100d573a4 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100d573ac */
    return 0;  /* 0x100d573ac */
    t31 = sub_100d54fd4(0x158fea220, 0x5f, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d573bc */
    *(uint64_t *)(0x5f + 0x30) = 0;  /* 0x100d573c0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8) = /* subs */ 0;  /* 0x100d573cc */
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101db3c28, (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x43c)) | 0x57255220) > 0x57255220 ? 1 : 0));  /* 0x100d573dc */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d573e4 */
    return 0;  /* 0x100d573e4 */
    t33 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8)) & 0x57255220) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8)) | 0x57255220);  /* 0x100d573f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x10)) > t33)) goto L_100d57414;  /* 0x100d57410 */
    goto L_100d574c0;  /* 0x100d57410 */
    /* 0x100d5741c: umaddl x8, w8, w10, x9 */
    goto L_100d57450;  /* 0x100d57420 */
L_100d57424:;
    *(uint64_t *)(0x5f + 0x30) = 0;  /* 0x100d57424 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x8) = /* subs */ 0;  /* 0x100d57430 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x23b8) + 0x10)) > t33)) goto L_100d573e8;  /* 0x100d57448 */
L_100d57450:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8) = 0x57255220;  /* 0x100d57450 */
    return (uint64_t)0x5f;  /* 0x100d5747c */
    t34 = sub_100d54e08(0x5f, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d57488 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x5f + 0x34)) ^ 0x57255220) == (*(uint32_t *)(0x5f + 0x34)))) goto L_100d57370;  /* 0x100d574ac */
    goto L_100d57338;  /* 0x100d574ac */
    t35 = sub_101809418(t34, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d574b0 */
    t36 = sub_101807a1c(t35, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d574b4 */
    t37 = sub_1018090b4(t36, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d574b8 */
    t38 = sub_10180864c(t37, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d574bc */
    t39 = sub_101808d10(t38, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d574c0 */
    t40 = sub_101806fc0(t39, 0x57255220, *(uint32_t *)(0x5f + 0x30), (uint64_t)(((uint64_t)ax_frame) + 0x57254dd0) - 0x10, 0x9, 0xc5);  /* 0x100d574c4 */
    *(uint64_t *)((*(uint64_t *)(0x15934d220)) + 0x2350) = t40;  /* 0x100d574d8 */
    *(uint8_t *)(((*(uint64_t *)(0x15934d220)) + 0x57255220) + 0x355) = 0x57255220;  /* 0x100d574e0 */
    *(uint8_t *)(((*(uint64_t *)(0x15934d220)) + 0x57255220) + 0x356) = 0x1;  /* 0x100d574ec */
    *(uint8_t *)(((*(uint64_t *)(0x15934d220)) + 0x57255220) + 0x357) = 0x1;  /* 0x100d574f0 */
    *(uint16_t *)(((*(uint64_t *)(0x15934d220)) + (0x57255220))) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0x100);  /* 0x100d574fc */
    /* 0x100d5750c: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(((*(uint64_t *)(0x15934d220)) + (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)))) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d57514 */
    *(uint64_t *)(((*(uint64_t *)(0x15934d220)) + (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)))) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d5751c */
    *(uint64_t *)(((*(uint64_t *)(0x15934d220)) + (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)))) = 0;  /* 0x100d57524 */
    return (uint64_t)t40;  /* 0x100d57528 */
L_100d5752c:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101db3000;  /* 0x100d57538 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e18) = t40;  /* 0x100d57548 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e10) = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1dfc);  /* 0x100d57550 */
    t41 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x23b8)) == (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) ? 1 : 0);  /* 0x100d5755c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x34) = t41;  /* 0x100d57564 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101db3000;  /* 0x100d5757c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101d9f000;  /* 0x100d57580 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x14) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d57588 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101d9f000;  /* 0x100d5758c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d57590 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101db3000) + (t41)));  /* runtime-computed target */  /* 0x100d57598 */
    return 0;  /* 0x100d57598 */
L_100d5759c:;
    t42 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e0c)) | (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0));  /* 0x100d5759c */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e0c) = t42;  /* 0x100d575a0 */
    t43 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x23b8)) + 0x10);  /* 0x100d575a4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x24) = (t43 == t40 ? 1 : 0);  /* 0x100d575b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) + ((t43 == t40 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d575c0 */
    return 0;  /* 0x100d575c0 */
L_100d575c4:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x23b8)) + 0x5d) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d575c8 */
    goto L_100d575d8;  /* 0x100d575cc */
L_100d575d0:;
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) + 0x1e0c) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) | (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0));  /* 0x100d575d4 */
L_100d575d8:;
    return (uint64_t)t40;  /* 0x100d575dc */
L_100d5602c:;  /* target 0x100d5602c was not a block leader */
    /* control continues at the address above */
L_100d56ba0:;  /* target 0x100d56ba0 was not a block leader */
    /* control continues at the address above */
L_100d56c8c:;  /* target 0x100d56c8c was not a block leader */
    /* control continues at the address above */
L_100d56cac:;  /* target 0x100d56cac was not a block leader */
    /* control continues at the address above */
L_100d56d6c:;  /* target 0x100d56d6c was not a block leader */
    /* control continues at the address above */
L_100d56dec:;  /* target 0x100d56dec was not a block leader */
    /* control continues at the address above */
L_100d56e0c:;  /* target 0x100d56e0c was not a block leader */
    /* control continues at the address above */
L_100d56e34:;  /* target 0x100d56e34 was not a block leader */
    /* control continues at the address above */
L_100d56ec0:;  /* target 0x100d56ec0 was not a block leader */
    /* control continues at the address above */
L_100d56ee8:;  /* target 0x100d56ee8 was not a block leader */
    /* control continues at the address above */
L_100d56fa8:;  /* target 0x100d56fa8 was not a block leader */
    /* control continues at the address above */
L_100d56fc8:;  /* target 0x100d56fc8 was not a block leader */
    /* control continues at the address above */
L_100d57040:;  /* target 0x100d57040 was not a block leader */
    /* control continues at the address above */
L_100d5704c:;  /* target 0x100d5704c was not a block leader */
    /* control continues at the address above */
L_100d570e8:;  /* target 0x100d570e8 was not a block leader */
    /* control continues at the address above */
L_100d57180:;  /* target 0x100d57180 was not a block leader */
    /* control continues at the address above */
L_100d571a4:;  /* target 0x100d571a4 was not a block leader */
    /* control continues at the address above */
L_100d57214:;  /* target 0x100d57214 was not a block leader */
    /* control continues at the address above */
L_100d57298:;  /* target 0x100d57298 was not a block leader */
    /* control continues at the address above */
L_100d572b4:;  /* target 0x100d572b4 was not a block leader */
    /* control continues at the address above */
L_100d57314:;  /* target 0x100d57314 was not a block leader */
    /* control continues at the address above */
L_100d57338:;  /* target 0x100d57338 was not a block leader */
    /* control continues at the address above */
L_100d57370:;  /* target 0x100d57370 was not a block leader */
    /* control continues at the address above */
L_100d573e8:;  /* target 0x100d573e8 was not a block leader */
    /* control continues at the address above */
L_100d57414:;  /* target 0x100d57414 was not a block leader */
    /* control continues at the address above */
L_100d57480:;  /* target 0x100d57480 was not a block leader */
    /* control continues at the address above */
L_100d574b0:;  /* target 0x100d574b0 was not a block leader */
    /* control continues at the address above */
L_100d574b4:;  /* target 0x100d574b4 was not a block leader */
    /* control continues at the address above */
L_100d574bc:;  /* target 0x100d574bc was not a block leader */
    /* control continues at the address above */
L_100d574c0:;  /* target 0x100d574c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d575e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d575e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* 0x100d57624: ccmp x8, #1, #8, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3c68, (a3 < a4 ? 1 : 0) ^ 0x1));  /* table 101db3c68, 64 entries */  /* 0x100d576d8 */
    return 0;  /* 0x100d576d8 */
L_100d576dc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x34)) == 0x4)) {
        goto L_100d5776c;  /* 0x100d576f8 */
    }
    /* 0x100d57704: smaddl x10, w8, w11, x10 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x18)) == 0x2)) {
        goto L_100d5776c;  /* 0x100d57724 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x8)) == (*(uint64_t *)(a0 + 0x48)))) {
        goto L_100d5776c;  /* 0x100d57748 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + -0x14)) == a1)) goto L_100d578a4;  /* 0x100d57768 */
L_100d5776c:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
    L_100d57798:;
        goto L_100d57860;  /* 0x100d5779c */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) {
    L_100d577c0:;
        goto L_100d577d4;  /* 0x100d577cc */
    }
L_100d577d4:;
    t1 = ((0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1) & 0xffffffffffffffe7) * ((0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1) & 0x18);  /* 0x100d577ec */
    /* 0x100d577f8: smaddl x0, w8, w10, x9 */
    t2 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d577fc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d57824:;
        /* 0x100d57834: smull x9, w9, w10 */
        /* 0x100d57840: smaddl x2, w8, w10, x9 */
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d57848 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d57850 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d57858 */
L_100d57860:;
    /* 0x100d57864: smaddl x8, w8, w9, x22 */
    *(uint64_t *)(*(uint32_t *)(a0)) = 0x2;  /* 0x100d5786c */
    *(uint8_t *)((*(uint32_t *)(a0)) + 0x4) = a1;  /* 0x100d57870 */
    *(uint8_t *)((*(uint32_t *)(a0)) + 0x5) = a2;  /* 0x100d57874 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d57884 */
L_100d57888:;
    return (uint64_t)t4;  /* 0x100d578a0 */
L_100d578a4:;
    *(uint64_t *)(((*(int32_t *)(a0)) & 0x18) + -0x8) = a3;  /* 0x100d578a4 */
    goto L_100d57888;  /* 0x100d578a8 */
}

uint64_t sub_100d578ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d578ac */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813f8)) == 0x0)) goto L_100d57988;  /* 0x100d57984 */
    goto L_100d58694;  /* 0x100d57984 */
    *(uint8_t *)(0x101d956c0) = 0x4c;  /* 0x100d579a4 */
    *(uint8_t *)(0x101d956c0 + 0x1) = 0x61;  /* 0x100d579cc */
    *(uint8_t *)(0x101d956c0 + 0x2) = 0x73;  /* 0x100d579e8 */
    *(uint8_t *)(0x101d956c0 + 0x3) = 0x74;  /* 0x100d579f8 */
    *(uint8_t *)(0x101d956c0 + 0x4) = 0x53;  /* 0x100d57a08 */
    *(uint8_t *)(0x101d956c0 + 0x5) = 0x65;  /* 0x100d57a18 */
    *(uint8_t *)(0x101d956c0 + 0x6) = 0x93;  /* 0x100d57a38 */
    *(uint8_t *)(0x101d956c0 + 0x7) = 0x65;  /* 0x100d57a48 */
    *(uint8_t *)(0x101d956c0 + 0x8) = 0x63;  /* 0x100d57a60 */
    *(uint8_t *)(0x101d956c0 + 0x9) = 0x7c;  /* 0x100d57a78 */
    *(uint8_t *)(0x101d956c0 + 0xa) = 0xffffffffffffffeb;  /* 0x100d57a8c */
    *(uint8_t *)(0x101d956c0 + 0xb) = 0xdddddd6f;  /* 0x100d57aac */
    *(uint8_t *)(0x101d956c0 + 0xc) = 0x6e;  /* 0x100d57ac8 */
    *(uint8_t *)(0x101d956c0 + 0xd) = 0xfffffffffffffff3;  /* 0x100d57adc */
    *(uint8_t *)(0x101d956c0 + 0xe) = 0x7b;  /* 0x100d57af4 */
    *(uint8_t *)(0x101d956c0 + 0xf) = 0xffffff7a;  /* 0x100d57b00 */
    *(uint8_t *)(0x101d956c0 + 0x10) = 0x65;  /* 0x100d57b10 */
    *(uint8_t *)(0x101d956c0 + 0x11) = 0x20;  /* 0x100d57b1c */
    *(uint8_t *)(0x101d956c0 + 0x12) = 0x7f;  /* 0x100d57b34 */
    *(uint8_t *)(0x101d956c0 + 0x13) = 0x31;  /* 0x100d57b4c */
    *(uint8_t *)(0x101d956c0 + 0x14) = 0x25;  /* 0x100d57b58 */
    *(uint8_t *)(0x101d956c0 + 0x15) = 0x64;  /* 0x100d57b64 */
    *(uint8_t *)(0x101d956c0 + 0x16) = 0x0;  /* 0x100d57b70 */
    *(uint8_t *)(0x101d95600) = 0x7a;  /* 0x100d57b94 */
    *(uint8_t *)(0x101d95600 + 0x1) = 0x61;  /* 0x100d57ba4 */
    *(uint8_t *)(0x101d95600 + 0x2) = 0x6e;  /* 0x100d57bbc */
    *(uint8_t *)(0x101d95600 + 0x3) = 0x98;  /* 0x100d57bdc */
    *(uint8_t *)(0x101d95600 + 0x4) = 0x65;  /* 0x100d57bec */
    *(uint8_t *)(0x101d95600 + 0x5) = 0xffffff53;  /* 0x100d57bf8 */
    *(uint8_t *)(0x101d95600 + 0x6) = 0x72;  /* 0x100d57c14 */
    *(uint8_t *)(0x101d95600 + 0x7) = 0x63;  /* 0x100d57c24 */
    *(uint8_t *)(0x101d95600 + 0x8) = 0x49;  /* 0x100d57c40 */
    *(uint8_t *)(0x101d95600 + 0x9) = 0x74;  /* 0x100d57c60 */
    *(uint8_t *)(0x101d95600 + 0xa) = 0x82;  /* 0x100d57c78 */
    *(uint8_t *)(0x101d95600 + 0xb) = 0x6f;  /* 0x100d57c8c */
    *(uint8_t *)(0x101d95600 + 0xc) = 0x20;  /* 0x100d57ca8 */
    *(uint8_t *)(0x101d95600 + 0xd) = 0x7f;  /* 0x100d57cc0 */
    *(uint8_t *)(0x101d95600 + 0xe) = 0x20;  /* 0x100d57ce0 */
    *(uint8_t *)(0x101d95600 + 0xf) = 0x25;  /* 0x100d57cfc */
    *(uint8_t *)(0x101d95600 + 0x10) = 0x6c;  /* 0x100d57d20 */
    *(uint8_t *)(0x101d95600 + 0x11) = 0x6c;  /* 0x100d57d2c */
    *(uint8_t *)(0x101d95600 + 0x12) = 0xffffff64;  /* 0x100d57d4c */
    *(uint8_t *)(0x101d95600 + 0x13) = 0x99999920;  /* 0x100d57d6c */
    *(uint8_t *)(0x101d95600 + 0x14) = 0x28;  /* 0x100d57d8c */
    *(uint8_t *)(0x101d95600 + 0x15) = 0x30;  /* 0x100d57db0 */
    *(uint8_t *)(0x101d95600 + 0x16) = 0x78;  /* 0x100d57dbc */
    *(uint8_t *)(0x101d95600 + 0x17) = 0x25;  /* 0x100d57dcc */
    *(uint8_t *)(0x101d95600 + 0x18) = 0x6c;  /* 0x100d57dd8 */
    *(uint8_t *)(0x101d95600 + 0x19) = 0x7c;  /* 0x100d57dec */
    *(uint8_t *)(0x101d95600 + 0x1a) = 0x58;  /* 0x100d57df8 */
    *(uint8_t *)(0x101d95600 + 0x1b) = 0x29;  /* 0x100d57e08 */
    *(uint8_t *)(0x101d95600 + 0x1c) = 0x2c;  /* 0x100d57e14 */
    *(uint8_t *)(0x101d95600 + 0x1d) = 0x20;  /* 0x100d57e24 */
    *(uint8_t *)(0x101d95600 + 0x1e) = 0xffffff52;  /* 0x100d57e30 */
    *(uint8_t *)(0x101d95600 + 0x1f) = 0x61;  /* 0x100d57e48 */
    *(uint8_t *)(0x101d95600 + 0x20) = 0x11;  /* 0x100d57e64 */
    *(uint8_t *)(0x101d95600 + 0x21) = 0x67;  /* 0x100d57e70 */
    *(uint8_t *)(0x101d95600 + 0x22) = 0x67;  /* 0x100d57e84 */
    *(uint8_t *)(0x101d95600 + 0x23) = 0x53;  /* 0x100d57e9c */
    *(uint8_t *)(0x101d95600 + 0x24) = 0xffffff65;  /* 0x100d57ea8 */
    *(uint8_t *)(0x101d95600 + 0x25) = 0xffffff6c;  /* 0x100d57eb4 */
    *(uint8_t *)(0x101d95600 + 0x26) = 0x65;  /* 0x100d57ec0 */
    *(uint8_t *)(0x101d95600 + 0x27) = 0xffffff63;  /* 0x100d57ecc */
    *(uint8_t *)(0x101d95600 + 0x28) = 0x74;  /* 0x100d57edc */
    *(uint8_t *)(0x101d95600 + 0x29) = 0x65;  /* 0x100d57ee8 */
    *(uint8_t *)(0x101d95600 + 0x2a) = 0x64;  /* 0x100d57ef8 */
    *(uint8_t *)(0x101d95600 + 0x2b) = 0xc7;  /* 0x100d57f10 */
    *(uint8_t *)(0x101d95600 + 0x2c) = 0x3d;  /* 0x100d57f24 */
    *(uint8_t *)(0x101d95600 + 0x2d) = 0x3f;  /* 0x100d57f38 */
    *(uint8_t *)(0x101d95600 + 0x2e) = 0x25;  /* 0x100d57f44 */
    *(uint8_t *)(0x101d95600 + 0x2f) = 0xfffffffffffffff5;  /* 0x100d57f58 */
    *(uint8_t *)(0x101d95600 + 0x30) = 0x0;  /* 0x100d57f68 */
    *(uint8_t *)(0x101d955b1) = 0x20;  /* 0x100d57f8c */
    *(uint8_t *)(0x101d955b1 + 0x1) = 0x2a;  /* 0x100d57f98 */
    *(uint8_t *)(0x101d955b1 + 0x2) = 0x49;  /* 0x100d57fa8 */
    *(uint8_t *)(0x101d955b1 + 0x3) = 0x7f;  /* 0x100d57fc0 */
    *(uint8_t *)(0x101d955b1 + 0x4) = 0x9e;  /* 0x100d57fe0 */
    *(uint8_t *)(0x101d955b1 + 0x5) = 0x9c;  /* 0x100d58000 */
    *(uint8_t *)(0x101d955a1) = 0x6f;  /* 0x100d58024 */
    *(uint8_t *)(0x101d955a1 + 0x1) = 0x2f;  /* 0x100d5803c */
    *(uint8_t *)(0x101d955a1 + 0x2) = 0xbe;  /* 0x100d58048 */
    *(uint8_t *)(0x101d955a1 + 0x3) = 0x0;  /* 0x100d58064 */
    *(uint8_t *)(0x101d955b1 + 0x6) = 0x76;  /* 0x100d5807c */
    *(uint8_t *)(0x101d955b1 + 0x7) = 0x8a;  /* 0x100d58094 */
    *(uint8_t *)(0x101d955b1 + 0x8) = 0x8b;  /* 0x100d580ac */
    *(uint8_t *)(0x101d955b1 + 0x9) = 0x65;  /* 0x100d580cc */
    *(uint8_t *)(0x101d95670) = 0x4e;  /* 0x100d580e8 */
    *(uint8_t *)(0x101d95670 + 0x1) = 0x61;  /* 0x100d580f4 */
    *(uint8_t *)(0x101d95670 + 0x2) = 0x7e;  /* 0x100d5810c */
    *(uint8_t *)(0x101d95670 + 0x3) = 0xca;  /* 0x100d5812c */
    *(uint8_t *)(0x101d95670 + 0x4) = 0x33333364;  /* 0x100d58138 */
    *(uint8_t *)(0x101d95670 + 0x5) = 0x11111149;  /* 0x100d58144 */
    *(uint8_t *)(0x101d95670 + 0x6) = 0x74;  /* 0x100d58154 */
    *(uint8_t *)(0x101d95670 + 0x7) = 0x65;  /* 0x100d5815c */
    *(uint8_t *)(0x101d95670 + 0x8) = 0x6d;  /* 0x100d5816c */
    *(uint8_t *)(0x101d95670 + 0x9) = 0x20;  /* 0x100d58178 */
    *(uint8_t *)(0x101d95670 + 0xa) = 0xc2;  /* 0x100d58198 */
    *(uint8_t *)(0x101d95670 + 0xb) = 0x77777720;  /* 0x100d581a4 */
    *(uint8_t *)(0x101d95670 + 0xc) = 0x25;  /* 0x100d581b4 */
    *(uint8_t *)(0x101d95670 + 0xd) = 0x6c;  /* 0x100d581c4 */
    *(uint8_t *)(0x101d95670 + 0xe) = 0x4c;  /* 0x100d581e0 */
    *(uint8_t *)(0x101d95670 + 0xf) = 0x64;  /* 0x100d58200 */
    *(uint8_t *)(0x101d95670 + 0x10) = 0x20;  /* 0x100d5820c */
    *(uint8_t *)(0x101d95670 + 0x11) = 0x28;  /* 0x100d58218 */
    *(uint8_t *)(0x101d95670 + 0x12) = 0x30;  /* 0x100d58228 */
    *(uint8_t *)(0x101d95670 + 0x13) = 0x78;  /* 0x100d58238 */
    *(uint8_t *)(0x101d95670 + 0x14) = 0x25;  /* 0x100d58244 */
    *(uint8_t *)(0x101d95670 + 0x15) = 0x6c;  /* 0x100d58254 */
    *(uint8_t *)(0x101d95670 + 0x16) = 0x28;  /* 0x100d58270 */
    *(uint8_t *)(0x101d95670 + 0x17) = 0x2f;  /* 0x100d58288 */
    *(uint8_t *)(0x101d95670 + 0x18) = 0x29;  /* 0x100d58294 */
    *(uint8_t *)(0x101d95670 + 0x19) = 0x2c;  /* 0x100d582a4 */
    *(uint8_t *)(0x101d95670 + 0x1a) = 0x20;  /* 0x100d582b4 */
    *(uint8_t *)(0x101d95670 + 0x1b) = 0x4e;  /* 0x100d582c0 */
    *(uint8_t *)(0x101d95670 + 0x1c) = 0x61;  /* 0x100d582d0 */
    *(uint8_t *)(0x101d95670 + 0x1d) = 0x76;  /* 0x100d582dc */
    *(uint8_t *)(0x101d95670 + 0x1e) = 0x6b;  /* 0x100d582f4 */
    *(uint8_t *)(0x101d95670 + 0x1f) = 0x64;  /* 0x100d58300 */
    *(uint8_t *)(0x101d95670 + 0x20) = 0x53;  /* 0x100d58318 */
    *(uint8_t *)(0x101d95670 + 0x21) = 0x65;  /* 0x100d58334 */
    *(uint8_t *)(0x101d95670 + 0x22) = 0xaaaaaa6c;  /* 0x100d58340 */
    *(uint8_t *)(0x101d95670 + 0x23) = 0x65;  /* 0x100d58350 */
    *(uint8_t *)(0x101d95670 + 0x24) = 0x77777763;  /* 0x100d5835c */
    *(uint8_t *)(0x101d95670 + 0x25) = 0x74;  /* 0x100d5836c */
    *(uint8_t *)(0x101d95670 + 0x26) = 0x9a;  /* 0x100d58388 */
    *(uint8_t *)(0x101d95670 + 0x27) = 0x5b;  /* 0x100d583a4 */
    *(uint8_t *)(0x101d95670 + 0x28) = 0x20;  /* 0x100d583b4 */
    *(uint8_t *)(0x101d95670 + 0x29) = 0x3d;  /* 0x100d583c8 */
    *(uint8_t *)(0x101d95670 + 0x2a) = 0x60;  /* 0x100d583dc */
    *(uint8_t *)(0x101d95670 + 0x2b) = 0x7f;  /* 0x100d583f0 */
    *(uint8_t *)(0x101d95670 + 0x2c) = 0x64;  /* 0x100d583fc */
    *(uint8_t *)(0x101d95670 + 0x2d) = 0x29;  /* 0x100d5841c */
    *(uint8_t *)(0x101d95580) = 0x4d;  /* 0x100d58434 */
    *(uint8_t *)(0x101d95580 + 0x1) = 0x75;  /* 0x100d58440 */
    *(uint8_t *)(0x101d95580 + 0x2) = 0x6c;  /* 0x100d58454 */
    *(uint8_t *)(0x101d95580 + 0x3) = 0x76;  /* 0x100d58468 */
    *(uint8_t *)(0x101d95580 + 0x4) = 0x69;  /* 0x100d58484 */
    *(uint8_t *)(0x101d95580 + 0x5) = 0x53;  /* 0x100d58490 */
    *(uint8_t *)(0x101d95580 + 0x6) = 0x67;  /* 0x100d584a8 */
    *(uint8_t *)(0x101d95580 + 0x7) = 0x6c;  /* 0x100d584bc */
    *(uint8_t *)(0x101d95580 + 0x8) = 0x65;  /* 0x100d584cc */
    *(uint8_t *)(0x101d95580 + 0x9) = 0x6b;  /* 0x100d584e4 */
    *(uint8_t *)(0x101d95580 + 0xa) = 0x74;  /* 0x100d584f0 */
    *(uint8_t *)(0x101d95580 + 0xb) = 0x20;  /* 0x100d58500 */
    *(uint8_t *)(0x101d95580 + 0xc) = 0x77;  /* 0x100d58514 */
    *(uint8_t *)(0x101d95580 + 0xd) = 0x78;  /* 0x100d58524 */
    *(uint8_t *)(0x101d95580 + 0xe) = 0xfffffffffffffffd;  /* 0x100d58538 */
    *(uint8_t *)(0x101d95580 + 0xf) = 0x30;  /* 0x100d58548 */
    *(uint8_t *)(0x101d95580 + 0x10) = 0xc7;  /* 0x100d58568 */
    *(uint8_t *)(0x101d95580 + 0x11) = 0x58;  /* 0x100d58574 */
    *(uint8_t *)(0x101d95580 + 0x12) = 0x20;  /* 0x100d58594 */
    *(uint8_t *)(0x101d95580 + 0x13) = 0xb6;  /* 0x100d585b4 */
    *(uint8_t *)(0x101d95580 + 0x14) = 0x6e;  /* 0x100d585d0 */
    *(uint8_t *)(0x101d95580 + 0x15) = 0x20;  /* 0x100d585e0 */
    *(uint8_t *)(0x101d95580 + 0x16) = 0x27;  /* 0x100d585f0 */
    *(uint8_t *)(0x101d95580 + 0x17) = 0x22222225;  /* 0x100d585fc */
    *(uint8_t *)(0x101d95580 + 0x18) = 0x7f;  /* 0x100d58610 */
    *(uint8_t *)(0x101d95580 + 0x19) = 0x27;  /* 0x100d58620 */
    *(uint8_t *)(0x101d95580 + 0x1a) = 0x25;  /* 0x100d58630 */
    *(uint8_t *)(0x101d95580 + 0x1b) = 0xffffff73;  /* 0x100d5863c */
    *(uint8_t *)(0x101d95580 + 0x1c) = 0x55;  /* 0x100d5865c */
    *(uint8_t *)(0x101d955b1 + 0xa) = 0x2a;  /* 0x100d58680 */
    *(uint8_t *)(0x101d955b1 + 0xb) = 0x0;  /* 0x100d58690 */
    *(uint64_t *)(0x1020813f8) = 0x1;  /* 0x100d58698 */
    t1 = sub_100da2b04(0x101d95640, 0xb6, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d586a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc)) < (t1 - 0x2))) {
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0)) == 0x0)) goto L_100d58728;  /* 0x100d586e4 */
        goto L_100d58730;  /* 0x100d586ec */
    }
    t2 = sub_100d8a08c(0x1, 0xb6, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d586f4 */
    t3 = sub_100d8a37c(0x0, t2, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d58700 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) goto L_100d58728;  /* 0x100d58724 */
    goto L_100d586e8;  /* 0x100d58724 */
L_100d58730:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100d4dabc(*(uint32_t *)(a0 + 0x8), 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d58754 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc)) < (t1 - 0x2))) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db3d28, t4));  /* table 101db3d28, 64 entries */  /* 0x100d58780 */
        return 0;  /* 0x100d58780 */
        return (uint64_t)t4;  /* 0x100d587a0 */
        t5 = sub_100d8a5ac(0x1, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d587a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) + (t4)));  /* runtime-computed target */  /* 0x100d587bc */
        return 0;  /* 0x100d587bc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_100d108dc(0x101d95600, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d587d8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = sub_100d108dc(0x101d95670, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d587f4 */
        /* decoy store removed: slot never read */
        t8 = sub_100d108dc(0x101d956c0, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d58808 */
        if (((0x0 >> 62) & 1) == 0) {
        L_100d58834:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d58834 */
        }
        { /* branch to 0x100d50724 outside this function */ }  /* 0x100d58838 */
    L_100d57988:;  /* target 0x100d57988 was not a block leader */
        /* control continues at the address above */
    L_100d58694:;  /* target 0x100d58694 was not a block leader */
        /* control continues at the address above */
    L_100d586e8:;  /* target 0x100d586e8 was not a block leader */
        /* control continues at the address above */
    L_100d58728:;  /* target 0x100d58728 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100d5883c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5883c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0) = 0;  /* 0x100d58860 */
    *(uint64_t *)(a0 + 0x18) = 0x1;  /* 0x100d58868 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3d38, (*(uint32_t *)(a0 + 0x24)) >> 0x1f));  /* table 101db3d38, 64 entries */  /* 0x100d588ac */
    return 0;  /* 0x100d588ac */
L_100d588b0:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d588b4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100d588dc:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4);  /* 0x100d588e8 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, a3, a4, a5);  /* 0x100d588f0 */
    }
    *(uint64_t *)(a0 + 0x24) = 0;  /* 0x100d588f8 */
L_100d588fc:;
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d588fc */
    return (uint64_t)t3;  /* 0x100d5890c */
}

uint64_t sub_100d58910(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d58910 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = ((*(int32_t *)(a0 + 0x20)) <= 0x1 ? 0 : ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 0 : (x24 != 0x0 ? 0 : *(uint8_t *)(a0 + -0x1c))));  /* 0x100d5896c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3d58, t1));  /* table 101db3d58, 64 entries */  /* 0x100d589e4 */
    return 0;  /* 0x100d589e4 */
L_100d589e8:;
    /* 0x100d589f4: ccmp x24, x23, #2, hs */
    /* decoy store removed: slot never read */
    if (((x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24) > (*(uint64_t *)(a0 + 0x8)))) goto L_100d58a10;  /* 0x100d58a0c */
    goto L_100d58a58;  /* 0x100d58a0c */
L_100d58a10:;
    t2 = sub_101809cf0(*(uint64_t *)(a0 + 0x8), *(int32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d58a10 */
L_100d58a14:;
    _qsort(t2, *(int32_t *)(a0 + 0x20), 0x10);  /* 0x100d58a28 */
    t3 = ((x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24) == 0x0 ? *(uint64_t *)(a0 + 0x28) : (x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24));  /* 0x100d58a34 */
    /* 0x100d58a3c: ccmp x24, x23, #2, hs */
    /* decoy store removed: slot never read */
    if ((t3 > (*(uint64_t *)(a0 + 0x28)))) goto L_100d58a10;  /* 0x100d58a54 */
L_100d58a58:;
    /* decoy store removed: slot never read */
    if ((t3 == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)))) goto L_100d58aa4;  /* 0x100d58a74 */
L_100d58a78:;
    /* 0x100d58a80: ccmp x8, x23, #2, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x8)) < 0x0)) goto L_100d58a78;  /* 0x100d58aa0 */
L_100d58aa4:;
    *(uint64_t *)(a1) = t3 + (t3 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d58ab0 */
    /* decoy store removed: slot never read */
    if ((t3 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)))) {
    L_100d58ac8:;
        *(uint64_t *)(a2) = 0;  /* 0x100d58ac8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db3da8, *(uint8_t *)(a0 + 0x4)));  /* table 101db3da8, 64 entries */  /* 0x100d58ae0 */
        return 0;  /* 0x100d58ae0 */
    L_100d58ae4:;
        t4 = sub_100d836cc(a0, *(int32_t *)(a0 + 0x20), 0x10, 0x100d58b18, a4, a5);  /* 0x100d58ae8 */
        goto L_100d58af8;  /* 0x100d58aec */
    }
    *(uint64_t *)(a2) = *(uint32_t *)(t3);  /* 0x100d58af4 */
L_100d58af8:;
    return (uint64_t)(t3 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d58b14 */
    t5 = ((*(uint32_t *)((t3 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0) + 0x8)) < (*(uint32_t *)((*(int32_t *)(a0 + 0x20)) + 0x8)) ? 1 : 0);  /* 0x100d58b24 */
    return (uint64_t)/* csinc */ 0;  /* 0x100d58b2c */
}

uint64_t sub_100d58b30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d58b30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = sub_100d83a34(a0 + 0x20, a1, 0x0, a3, a4, a5);  /* 0x100d58b60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3db8, a2));  /* table 101db3db8, 64 entries */  /* 0x100d58bb0 */
    return 0;  /* 0x100d58bb0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) goto L_100d58c18;  /* 0x100d58bcc */
    goto L_100d58c08;  /* 0x100d58bd8 */
L_100d58bdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3dc8, 0x1));  /* table 101db3dc8, 64 entries */  /* 0x100d58bf4 */
    return 0;  /* 0x100d58bf4 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) + 0x1;  /* 0x100d58c00 */
L_100d58c08:;
    *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x18);  /* 0x100d58c08 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d58c14 */
    return (uint64_t)t1;  /* 0x100d58c24 */
L_100d58c18:;  /* target 0x100d58c18 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d58c28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d58c28 */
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
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x24)) == 0x1)) goto L_100d59028;  /* 0x100d58dc0 */
L_100d58dc4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100d5902c;  /* 0x100d58de4 */
L_100d58de8:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1)) == 0x0)) goto L_100d58f60;  /* 0x100d58e0c */
L_100d58e10:;
    /* 0x100d58e14: smaddl x26, w8, w9, x25 */
    /* ldr w8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x2)) goto L_100d58e38;  /* 0x100d58e34 */
    goto L_100d591dc;  /* 0x100d58e34 */
L_100d58e38:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
        goto L_100d591f8;  /* 0x100d58e50 */
    }
    t1 = sub_100d5883c(a0, a1, a2, a3, a4, a5);  /* 0x100d58e58 */
    /* ldrb w8, [x25 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3e48, x0));  /* table 101db3e48, 64 entries */  /* 0x100d58e70 */
    return 0;  /* 0x100d58e70 */
L_100d58e74:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x24)) < (*(uint32_t *)(a1 + 0x24)))) goto L_100d58f80;  /* 0x100d58e94 */
L_100d58e98:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0)) goto L_100d58ebc;  /* 0x100d58eb8 */
    goto L_100d58f14;  /* 0x100d58eb8 */
L_100d58ebc:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100d58ec8 */
    /* ldrb w2, [x25 + 0x4] (untracked base) */
    t2 = sub_100d59238(a0, a0, x0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58ee0 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) + 0x1;  /* 0x100d58ef0 */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a1 + 0x24)))) goto L_100d58ebc;  /* 0x100d58f10 */
L_100d58f14:;
    /* ldrb w8, [x25 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3e88, ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 0 : x0)));  /* table 101db3e88, 64 entries */  /* 0x100d58f34 */
    return 0;  /* 0x100d58f34 */
L_100d58f38:;
    t3 = sub_100d836cc(a0 + 0x20, a0, x0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58f3c */
    /* decoy store removed: slot never read */
    if (((x25 + 0x18) == x26)) goto L_100d58f60;  /* 0x100d58f5c */
    goto L_100d59218;  /* 0x100d58f5c */
L_100d58f60:;
    return (uint64_t)t3;  /* 0x100d58f7c */
L_100d58f80:;
    t4 = sub_100d7dc8c((*(uint32_t *)(a1 + 0x24)) << 0x4, a0, x0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58f88 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) goto L_100d58ff8;  /* 0x100d58fac */
L_100d58fb0:;
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4);  /* 0x100d58fbc */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58fc4 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(a1 + 0x24);  /* 0x100d58fd0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0)) goto L_100d58ebc;  /* 0x100d58ff4 */
    goto L_100d58f14;  /* 0x100d58ff4 */
L_100d58ff8:;
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(a1 + 0x24);  /* 0x100d59000 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0)) goto L_100d58ebc;  /* 0x100d59024 */
    goto L_100d58f14;  /* 0x100d59024 */
L_100d59028:;
    t7 = sub_10180a9c0(t6, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d59028 */
L_100d5902c:;
    t8 = sub_10180a3b8(t7, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d5902c */
L_100d59030:;
    *(uint64_t *)(a0 + 0x18) = ((*(uint32_t *)(a0 + 0x18)) - 0xc16c780a) + (w27 + 0xc16c780a);  /* 0x100d59048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d59068 */
    return 0;  /* 0x100d59068 */
L_100d5906c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d59088 */
    return 0;  /* 0x100d59088 */
L_100d5908c:;
    t9 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)))) & (*(int8_t *)((x25 + 0x18) + 0x5));  /* 0x100d59090 */
L_100d5909c:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100d590a8 */
    t10 = sub_100d59238(a0, a0, *(uint8_t *)((x25 + 0x18) + 0x4), *(uint32_t *)(a0 + 0x20), t9 + (*(uint32_t *)(a0 + 0x18)), a5);  /* 0x100d590c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + ((0x0 < (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d590e4 */
    return 0;  /* 0x100d590e4 */
L_100d590e8:;
    goto L_100d5909c;  /* 0x100d590f0 */
L_100d590f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (*(uint8_t *)((x25 + 0x18) + 0x4))));  /* runtime-computed target */  /* 0x100d59108 */
    return 0;  /* 0x100d59108 */
L_100d5910c:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100d59118 */
    t11 = sub_100d58b30(a0, a0, *(uint8_t *)((x25 + 0x18) + 0x4), *(uint32_t *)(a0 + 0x20), t9 + (*(uint32_t *)(a0 + 0x18)), a5);  /* 0x100d59128 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + ((0x1 < (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d59148 */
    return 0;  /* 0x100d59148 */
L_100d5914c:;
    goto L_100d5910c;  /* 0x100d59150 */
L_100d59154:;
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint32_t *)((x25 + 0x18) + 0x10)))) {
    L_100d59178:;
        /* 0x100d59190: smull x10, w10, w11 */
        t12 = (((*(uint32_t *)((x25 + 0x18) + 0x10)) + (*(uint32_t *)((x25 + 0x18) + 0x8)) + 0x2) < ((*(int32_t *)(a0)) >> 0x25) + ((*(int32_t *)(a0)) >> 0x3f) ? 1 : 0);  /* 0x100d591a4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db3eb8, t12));  /* table 101db3eb8, 64 entries */  /* 0x100d591b8 */
        return 0;  /* 0x100d591b8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x25 + 0x18) + 0x10)) < (*(uint32_t *)((x25 + 0x18) + 0x8)))) goto L_100d591f8;  /* 0x100d591d4 */
L_100d591d8:;
    goto L_100d5910c;  /* 0x100d591d8 */
L_100d591dc:;
    t13 = ((ax_dispatch(0x101db3ec8, ((*(uint32_t *)((x25 + 0x18) + 0x10)) < (*(uint32_t *)((x25 + 0x18) + 0x8)) ? 1 : 0))) == 0x2 ? 1 : 0);  /* 0x100d591e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3e28, t13));  /* table 101db3e28, 64 entries */  /* 0x100d591f4 */
    return 0;  /* 0x100d591f4 */
L_100d591f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + ((((x25 + 0x18) + 0x18) == x26 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d59214 */
    return 0;  /* 0x100d59214 */
L_100d59218:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x25 + 0x18) + 0x18)) < 0x2)) goto L_100d58e38;  /* 0x100d59234 */
    goto L_100d591dc;  /* 0x100d59234 */
}

uint64_t sub_100d59238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d59238 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    t1 = sub_100d835d8(*(uint64_t *)(a0 + 0x28), (*(uint64_t *)(a0 + 0x28)) + a3, a1, a3, a4, a5);  /* 0x100d59288 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == (x23 + a3))) {
    L_100d59364:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t1)) == a1)) {
        }
        /* decoy store removed: slot never read */
        if ((0x0 == a2)) goto L_100d59514;  /* 0x100d593a4 */
        goto L_100d593d4;  /* 0x100d593a4 */
        }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t1 + 0x8)) != 0x0 ? 1 : 0) == a2)) goto L_100d59514;  /* 0x100d593d0 */
L_100d593d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3f68, 0x0 & ~ (a2 ^ 0x0)));  /* table 101db3f68, 64 entries */  /* 0x100d593ec */
    return 0;  /* 0x100d593ec */
L_100d593f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db3fa8, 0x0));  /* table 101db3fa8, 64 entries */  /* 0x100d59400 */
    return 0;  /* 0x100d59400 */
L_100d59404:;
    *(uint64_t *)(t1 + 0x8) = (a2 != 0x0 ? a4 : 0);  /* 0x100d5940c */
    goto L_100d594f4;  /* 0x100d59410 */
L_100d59414:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == 0x0)) {
    L_100d59434:;
        goto L_100d594d4;  /* 0x100d59434 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == 0x0)) {
    L_100d59460:;
        goto L_100d5947c;  /* 0x100d59474 */
    }
L_100d5947c:;
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, (*(uint64_t *)(a0 + 0x28)) + a3, a1, a3, a4, a5);  /* 0x100d59488 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100d594b0:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4);  /* 0x100d594bc */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, a3, a4, a5);  /* 0x100d594c4 */
    }
    *(uint64_t *)(a0 + 0x24) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d594cc */
L_100d594d4:;
    *(uint64_t *)(t2 + (*(uint32_t *)(a0 + 0x20))) = a1;  /* 0x100d594d8 */
    *(uint64_t *)((t2 + (*(uint32_t *)(a0 + 0x20))) + 0x8) = a4;  /* 0x100d594dc */
    *(uint64_t *)(a0 + 0x20) = ((*(uint32_t *)(a0 + 0x20)) & 0x1) + ((*(uint32_t *)(a0 + 0x20)) | 0x1);  /* 0x100d594f0 */
L_100d594f4:;
    /* 0x100d594fc: cneg w8, w8, eq */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d59510 */
L_100d59514:;
    return (uint64_t)t4;  /* 0x100d5952c */
}

uint64_t sub_100d59530(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d59530 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d596f0;  /* 0x100d59610 */
L_100d59614:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1)) == 0x0)) goto L_100d596f4;  /* 0x100d59638 */
L_100d5963c:;
    /* 0x100d59644: smaddl x24, w8, w9, x23 */
    /* ldr w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d59668;  /* 0x100d59664 */
    goto L_100d59730;  /* 0x100d59664 */
L_100d59668:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0)) {
        goto L_100d597ac;  /* 0x100d59684 */
    }
L_100d5968c:;
    /* ldrb w2, [x23 + 0x4] (untracked base) */
    /* indirect call through *(uint64_t *)(a0 + 0x8) */  /* 0x100d5969c */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a1 + 0x24)))) {
        goto L_100d596d0;  /* 0x100d596c8 */
    }
    goto L_100d5968c;  /* 0x100d596cc */
L_100d596d0:;
    /* ldr w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x2)) goto L_100d5974c;  /* 0x100d596ec */
    goto L_100d597ac;  /* 0x100d596ec */
L_100d596f0:;
    t1 = sub_10180b38c(a0, 0x0, x0, a3, a4, a5);  /* 0x100d596f0 */
L_100d596f4:;
    return (uint64_t)t1;  /* 0x100d5970c */
L_100d59710:;
    /* ldr w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d59668;  /* 0x100d5972c */
L_100d59730:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + ((x0 == 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d59748 */
    return 0;  /* 0x100d59748 */
L_100d5974c:;
    /* ldr w21, [x23 + 0x8] (untracked base) */
    /* ldr w8, [x23 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) + ((x0 > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d5976c */
    return 0;  /* 0x100d5976c */
L_100d59770:;
    /* ldrb w2, [x23 + 0x4] (untracked base) */
    /* indirect call through *(uint64_t *)(a0 + 0x8) */  /* 0x100d59780 */
    /* ldr w8, [x23 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + ((x0 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d597a0 */
    return 0;  /* 0x100d597a0 */
L_100d597a4:;
    goto L_100d59770;  /* 0x100d597a8 */
L_100d597ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (((x23 + 0x18) == x24 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d597c8 */
    return 0;  /* 0x100d597c8 */
}

uint64_t sub_100d597cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d597cc */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d59820 */
    /* ldrb w9, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4048, x0));  /* table 101db4048, 64 entries */  /* 0x100d59898 */
    return 0;  /* 0x100d59898 */
L_100d5989c:;
    t1 = sub_100de3000(a0, a1, a2, a3, a4, a5);  /* 0x100d598a4 */
    /* 0x100d598ac: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d598bc */
    /* 0x100d598c0: fmov s8, s0 */
    /* 0x100d598c4: fmov s9, s1 */
    t3 = sub_100df08ac(t2, 0x0, 0x1, a3, a4, a5);  /* 0x100d598cc */
    /* 0x100d598d0: fmov s12, s0 */
    t4 = sub_100df09b4(t3, 0x0, 0x1, a3, a4, a5);  /* 0x100d598d4 */
    /* ldr s1, [x22 + 0xc90] (untracked base) */
    /* 0x100d598dc: fadd s1, s1, s1 */
    /* 0x100d598e0: fmov s2, #7.25000000 */
    /* 0x100d598e4: fmadd s3, s0, s2, s1 */
    /* 0x100d598e8: fmov s0, s10 */
    /* 0x100d598ec: fmov s1, s11 */
    /* 0x100d598f0: fmov s2, s12 */
    t5 = sub_100dc8bd4(t4, 0x0, 0x1, a3, a4, a5);  /* 0x100d598f4 */
    /* 0x100d598f8: fcvtzs s0, s0 */
    /* 0x100d598fc: scvtf s0, s0 */
    /* 0x100d59900: fcvtzs s1, s1 */
    /* 0x100d59904: scvtf s1, s1 */
    /* 0x100d59908: fcmp s9, s1 */
    /* 0x100d5990c: fcsel s1, s1, s9, ls */
    /* ldr s2, [x23 + 0x118] (untracked base) */
    /* 0x100d59914: fadd s12, s2, s0 */
    /* ldr s0, [x23 + 0x11c] (untracked base) */
    /* 0x100d5991c: fadd s13, s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d5992c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d59948:;
        /* 0x100d59948: movi d0, #0000000000000000 */
        goto L_100d59960;  /* 0x100d5994c */
    L_100d59950:;
        goto L_100d59a78;  /* 0x100d59954 */
    }
    /* ldr s0, [x22 + 0xca4] (untracked base) */
    /* 0x100d5995c: fadd s0, s8, s0 */
L_100d59960:;
    /* 0x100d59960: fadd s0, s0, s12 */
    /* 0x100d59964: movi d1, #0000000000000000 */
    /* 0x100d59968: fadd s1, s13, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d59978: movi v0.2d, #0000000000000000 */
    /* [x22 + 0x1e08] = x0; (untracked base) */  /* 0x100d5997c */
    t6 = sub_100dd9eec(sp + x0, (sp + x0) + x0, 0x1, a3, a4, a5);  /* 0x100d59988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4068, t6));  /* table 101db4068, 64 entries */  /* 0x100d599a0 */
    return 0;  /* 0x100d599a0 */
L_100d599a4:;
    /* 0x100d599a8: fsub v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* ldr s0, [x22 + 0xc90] (untracked base) */
    t7 = sub_100dc9ad0(sp + x0, (sp + x0) + x0, 0x1, a3, a4, a5);  /* 0x100d599b8 */
    t8 = sub_100dc9c3c(sp + x0, x0, sp + x0, x0, a4, a5);  /* 0x100d599cc */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100d599d0 */
    goto L_100d59a78;  /* 0x100d599d4 */
L_100d599d8:;
    /* 0x100d599dc: fmov s14, w8 */
    /* 0x100d599e0: fmov s15, w25 */
    /* 0x100d599e4: fcmp s8, #0.0 */
    t9 = sub_100df09e8(t8, x0, sp + x0, x0, a4, a5);  /* 0x100d599ec */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
        goto L_100d59a58;  /* 0x100d59a00 */
    }
    /* ldr s0, [x22 + 0xca4] (untracked base) */
    /* 0x100d59a08: fadd s10, s12, s0 */
    /* ldr s0, [x22 + 0xc90] (untracked base) */
    /* 0x100d59a10: fadd s11, s0, s14 */
    /* 0x100d59a14: fmov s0, s10 */
    /* 0x100d59a18: fmov s1, s11 */
    t10 = sub_100d9219c(a0, x0, x0, x0, a4, a5);  /* 0x100d59a28 */
    /* 0x100d59a2c: fadd s0, s8, s10 */
    /* 0x100d59a30: fadd s1, s9, s11 */
    /* ldr s2, [x23 + 0x130] (untracked base) */
    /* 0x100d59a38: fcmp s2, s0 */
    /* 0x100d59a3c: fcsel s0, s2, s0, ge */
    /* ldr s2, [x23 + 0x134] (untracked base) */
    /* 0x100d59a44: fcmp s2, s1 */
    /* 0x100d59a48: fcsel s1, s2, s1, ge */
    /* [x23 + 0x130] = x0; (untracked base) */  /* 0x100d59a4c */
    /* [x23 + 0x134] = x0; (untracked base) */  /* 0x100d59a50 */
    t11 = sub_100d18538(t10, x0, x0, x0, a4, a5);  /* 0x100d59a54 */
L_100d59a58:;
    /* 0x100d59a58: fsub s0, s12, s15 */
    /* 0x100d59a5c: fsub s1, s13, s14 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = x0;  /* 0x100d59a60 */
    t12 = sub_100dc8b3c(t1, sp + x0, x0, x0, a4, a5);  /* 0x100d59a74 */
L_100d59a78:;
    return (uint64_t)t6;  /* 0x100d59aa4 */
}

uint64_t sub_100d59aa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d59aa8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101db4088, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) == 0x1000000 ? 1 : 0));  /* 0x100d59ae4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d59aec */
    return 0;  /* 0x100d59aec */
L_100d59af0:;
    t2 = sub_100dc9724(a0, a1, a2, a3, a4, a5);  /* 0x100d59af0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d59b08:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d59b08 */
    }
    { /* branch to 0x100deeac4 outside this function */ }  /* 0x100d59b0c */
L_100d59b10:;
    t3 = sub_10180b870(t2, a1, a2, a3, a4, a5);  /* 0x100d59b10 */
}

uint64_t sub_100d59b14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d59b14 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x300];
    /* decoy store removed: slot never read */
    /* 0x100d59b54: fmov s15, s1 */
    /* 0x100d59b58: fmov s14, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813fc)) == 0x0)) goto L_100d59d44;  /* 0x100d59d40 */
    goto L_100d59fd4;  /* 0x100d59d40 */
    *(uint8_t *)(0x101d95710) = 0xd4;  /* 0x100d59d6c */
    *(uint8_t *)(0x101d95710 + 0x1) = 0x9b;  /* 0x100d59d8c */
    *(uint8_t *)(0x101d95710 + 0x2) = 0x3a;  /* 0x100d59d9c */
    *(uint8_t *)(0x101d95710 + 0x3) = 0x20;  /* 0x100d59da8 */
    *(uint8_t *)(0x101d95710 + 0x4) = 0x25;  /* 0x100d59db4 */
    *(uint8_t *)(0x101d95710 + 0x5) = 0x3b;  /* 0x100d59dc8 */
    *(uint8_t *)(0x101d95710 + 0x6) = 0x2e;  /* 0x100d59dd8 */
    *(uint8_t *)(0x101d95710 + 0x7) = 0x34;  /* 0x100d59de8 */
    *(uint8_t *)(0x101d95710 + 0x8) = 0x67;  /* 0x100d59e04 */
    *(uint8_t *)(0x101d95710 + 0x9) = 0xa;  /* 0x100d59e14 */
    *(uint8_t *)(0x101d95710 + 0xa) = 0x25;  /* 0x100d59e20 */
    *(uint8_t *)(0x101d95710 + 0xb) = 0x9b;  /* 0x100d59e40 */
    *(uint8_t *)(0x101d95710 + 0xc) = 0x7b;  /* 0x100d59e58 */
    *(uint8_t *)(0x101d95710 + 0xd) = 0xdd;  /* 0x100d59e70 */
    *(uint8_t *)(0x101d95710 + 0xe) = 0x25;  /* 0x100d59e80 */
    *(uint8_t *)(0x101d95710 + 0xf) = 0x38;  /* 0x100d59e9c */
    *(uint8_t *)(0x101d95710 + 0x10) = 0x2e;  /* 0x100d59eac */
    *(uint8_t *)(0x101d95710 + 0x11) = 0x34;  /* 0x100d59ed4 */
    *(uint8_t *)(0x101d95710 + 0x12) = 0x67;  /* 0x100d59ed8 */
    *(uint8_t *)(0x101d95710 + 0x13) = 0x0;  /* 0x100d59ef4 */
    *(uint8_t *)(0x101d956e1) = 0x25;  /* 0x100d59f0c */
    *(uint8_t *)(0x101d956e1 + 0x1) = 0x33333364;  /* 0x100d59f2c */
    *(uint8_t *)(0x101d956e1 + 0x2) = 0x3a;  /* 0x100d59f3c */
    *(uint8_t *)(0x101d956e1 + 0x3) = 0x20;  /* 0x100d59f50 */
    *(uint8_t *)(0x101d956e1 + 0x4) = 0x67;  /* 0x100d59f68 */
    *(uint8_t *)(0x101d956e1 + 0x5) = 0x26;  /* 0x100d59f78 */
    *(uint8_t *)(0x101d956e1 + 0x6) = 0x2e;  /* 0x100d59f94 */
    *(uint8_t *)(0x101d956e1 + 0x7) = 0x7c;  /* 0x100d59fc0 */
    *(uint8_t *)(0x101d956e1 + 0x8) = 0x67;  /* 0x100d59fc4 */
    *(uint8_t *)(0x101d956e1 + 0x9) = 0x14;  /* 0x100d59fd0 */
    *(uint64_t *)(0x1020813fc) = 0x1;  /* 0x100d59fd8 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d5a02c */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db40a8, x0));  /* table 101db40a8, 64 entries */  /* 0x100d5a044 */
    return 0;  /* 0x100d5a044 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x22, a1, 0x0, a3, a4, a5);  /* 0x100d5a06c */
    /* decoy store removed: slot never read */
    /* 0x100d5a074: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(a1, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a08c */
    /* 0x100d5a090: fmov s8, s0 */
    /* 0x100d5a094: fmov s9, s1 */
    t3 = sub_100df08ac(t2, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a09c */
    /* 0x100d5a0a0: fmov s2, s0 */
    /* ldr s0, [x21 + 0xc90] (untracked base) */
    /* 0x100d5a0a8: fmov s1, #2.00000000 */
    /* 0x100d5a0ac: fmadd s3, s0, s1, s9 */
    /* 0x100d5a0b0: fmov s0, s10 */
    /* 0x100d5a0b4: fmov s10, s8 */
    /* 0x100d5a0b8: fmov s1, s11 */
    t4 = sub_100dc8bd4(t3, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a0bc */
    /* 0x100d5a0c0: fmov s11, s0 */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* 0x100d5a0c8: fadd s8, s11, s0 */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* 0x100d5a0d0: fadd s12, s1, s0 */
    /* ldr x8, [x22 + 0x118] (untracked base) */
    *(uint64_t *)(a1) = x0;  /* 0x100d5a0dc */
    *(uint64_t *)(a1 + 0x8) = x0;  /* 0x100d5a0e4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a1 + 0xc) = x0;  /* 0x100d5a0ec */
    /* 0x100d5a0f0: fmov s2, w8 */
    /* ldr s0, [x21 + 0xc8c] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d5a100: fmov s9, w9 */
    /* ldr s13, [x21 + 0xc90] (untracked base) */
    /* 0x100d5a108: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813fc)) > 0x0)) {
        /* 0x100d5a128: movi d0, #0000000000000000 */
        goto L_100d5a13c;  /* 0x100d5a12c */
    }
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100d5a138: fadd s0, s10, s0 */
L_100d5a13c:;
    /* 0x100d5a140: fadd s0, s8, s0 */
    /* 0x100d5a144: movi d1, #0000000000000000 */
    /* 0x100d5a148: fadd s1, s12, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d5a14c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d5a150 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d5a150 */
    /* decoy store removed: slot never read */
    /* 0x100d5a158: fsub s0, s0, s2 */
    /* 0x100d5a15c: fsub s1, s1, s9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d5a160 */
    /* decoy store removed: slot never read */
    /* 0x100d5a168: fmov s0, s13 */
    t5 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a16c */
    t6 = sub_100dc9c3c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t1, a1, x0, a4, a5);  /* 0x100d5a184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db40c8, t6));  /* table 101db40c8, 64 entries */  /* 0x100d5a198 */
    return 0;  /* 0x100d5a198 */
L_100d5a1a0:;
    return (uint64_t)x0;  /* 0x100d5a1d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_100d1131c(a1, t1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a1f4 */
    /* 0x100d5a1fc: fmov s0, w8 */
    /* 0x100d5a200: fcmp s15, s0 */
    /* 0x100d5a204: fccmp s14, s0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db40d8, ((*(uint32_t *)(0x1020813fc)) != 0x0 ? 1 : 0) ^ x0));  /* table 101db40d8, 64 entries */  /* 0x100d5a220 */
    return 0;  /* 0x100d5a220 */
    /* 0x100d5a224: fmov s11, s15 */
    /* decoy store removed: slot never read */
    goto L_100d5a2d8;  /* 0x100d5a22c */
L_100d5a230:;
    /* decoy store removed: slot never read */
    /* 0x100d5a24c: fmov s10, w9 */
    /* 0x100d5a254: fmov s11, w9 */
    if ((a4 > x0)) goto L_100d5a264;  /* 0x100d5a260 */
    goto L_100d5a2b8;  /* 0x100d5a260 */
    /* indirect call through a1 */  /* 0x100d5a26c */
    /* 0x100d5a270: fcmp s0, s0 */
    /* 0x100d5a278: fcmp s11, s0 */
    /* 0x100d5a284: fcsel s11, s11, s0, ne */
    /* 0x100d5a288: fcmp s10, s0 */
    /* 0x100d5a294: fcsel s10, s10, s0, ne */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == a4)) goto L_100d5a2b8;  /* 0x100d5a2b4 */
    goto L_100d5a264;  /* 0x100d5a2b4 */
    /* 0x100d5a2bc: fmov s0, w8 */
    /* 0x100d5a2c0: fcmp s14, s0 */
    /* 0x100d5a2c4: fcsel s14, s10, s14, eq */
    /* decoy store removed: slot never read */
    /* 0x100d5a2cc: fcmp s15, s0 */
    /* 0x100d5a2d0: fcsel s11, s11, s15, eq */
L_100d5a2d8:;
    /* 0x100d5a2d8: fadd s0, s13, s9 */
    /* decoy store removed: slot never read */
    /* 0x100d5a2e8: fmov s0, #1.00000000 */
    t8 = sub_100d89ffc(*(uint32_t *)(a1 + 0x8), x0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a2f0 */
    /* 0x100d5a300: fmov s0, s14 */
    /* 0x100d5a304: fmov s1, s15 */
    /* 0x100d5a308: fmov s2, s10 */
    /* 0x100d5a30c: fmov s3, s9 */
    t9 = sub_100d93a34(t8, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0xc94), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a314 */
    /* decoy store removed: slot never read */
    if (((/* cinc */ 0) > a4)) goto L_100d5a6a8;  /* 0x100d5a340 */
    /* 0x100d5a34c: fadd s9, s1, s0 */
    /* 0x100d5a350: fsub s14, s8, s1 */
    /* 0x100d5a354: fsub s15, s12, s13 */
    /* 0x100d5a35c: fcvtzs w8, s0 */
    t10 = ((ax_dispatch(0x101db4108, ((/* cinc */ 0) > a4 ? 1 : 0))) < a4 ? ax_dispatch(0x101db4108, ((/* cinc */ 0) > a4 ? 1 : 0)) : a4);  /* 0x100d5a364 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d5a3b0: fmov s8, s11 */
    ax_indirect_jump(ax_dispatch(0x101db4118, *(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10)));  /* table 101db4118, 64 entries */  /* 0x100d5a3bc */
    return 0;  /* 0x100d5a3bc */
    /* 0x100d5a3c4: fcmp s0, s9 */
    /* decoy store removed: slot never read */
    if ((a0 < x0)) goto L_100d5a41c;  /* 0x100d5a3e0 */
    /* 0x100d5a3ec: fcmp s1, s2 */
    /* 0x100d5a3f4: fcmp s1, s15 */
    /* 0x100d5a3f8: fccmp s0, s14, #0, mi */
    /* decoy store removed: slot never read */
    if ((a0 < 0 ? 1 : 0) & (a0 >= x0)) {
        /* 0x100d5a420: scvtf s0, w8 */
        /* 0x100d5a424: fmov s1, #1.00000000 */
        /* 0x100d5a428: fdiv s0, s1, s0 */
        /* decoy store removed: slot never read */
        /* 0x100d5a430: fcmp s10, s8 */
        /* decoy store removed: slot never read */
        if ((a0 == x0)) goto L_100d5a604;  /* 0x100d5a448 */
        /* 0x100d5a450: fsub s0, s8, s10 */
        /* 0x100d5a454: fdiv s11, s1, s0 */
        goto L_100d5a60c;  /* 0x100d5a458 */
    }
    /* 0x100d5a460: fsub s0, s0, s9 */
    /* 0x100d5a464: fsub s1, s14, s9 */
    /* 0x100d5a468: fdiv s0, s0, s1 */
    /* 0x100d5a474: fcmp s0, s1 */
    /* 0x100d5a478: fcsel s1, s1, s0, gt */
    /* 0x100d5a47c: fcmp s0, #0.0 */
    /* 0x100d5a480: movi d0, #0000000000000000 */
    /* 0x100d5a484: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* 0x100d5a48c: ucvtf s1, w25 */
    /* 0x100d5a490: fmul s0, s0, s1 */
    /* 0x100d5a494: fcvtzs w28, s0 */
    /* 0x100d5a49c: ccmp w28, w22, #0, ge */
    /* decoy store removed: slot never read */
    if ((x0 >= 0x3f7ff972)) goto L_100d5a9bc;  /* 0x100d5a4b4 */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0xc94) */  /* 0x100d5a4dc */
    /* 0x100d5a4e0: fmov s12, s0 */
    t11 = (((((x0 - 0x146af972) + 0x3f7ff972) + 0x146af972) + a5) / a4) * a4 - ((((x0 - 0x146af972) + 0x3f7ff972) + 0x146af972) + a5);  /* 0x100d5a504 */
    /* indirect call through *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0xc94) */  /* 0x100d5a50c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f7ff972)) goto L_100d5a5a0;  /* 0x100d5a524 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f7ff972)) goto L_100d5a550;  /* 0x100d5a54c */
    goto L_100d5a41c;  /* 0x100d5a54c */
    /* 0x100d5a550: fcvt d0, s12 */
    *(uint64_t *)((fp - x0) + 0x8) = 0x3f7ff972;  /* 0x100d5a558 */
    t12 = sub_100da1a48(0x141594972, t11, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a568 */
    /* 0x100d5a574: scvtf s0, w8 */
    /* 0x100d5a578: fmov s1, #1.00000000 */
    /* 0x100d5a57c: fdiv s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d5a584: fcmp s10, s8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f7ff972)) goto L_100d5a604;  /* 0x100d5a59c */
    goto L_100d5a44c;  /* 0x100d5a59c */
    /* 0x100d5a5a0: fcvt d1, s12 */
    /* 0x100d5a5a4: fcvt d0, s0 */
    *(uint64_t *)((fp - x0) + 0x18) = 0x3f7ff972;  /* 0x100d5a5ac */
    *(uint64_t *)((fp - x0) + 0x8) = 0x3f7ff972;  /* 0x100d5a5b4 */
    t13 = sub_100da1a48(0x141594972, t11, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a5c4 */
    /* 0x100d5a5d0: scvtf s0, w8 */
    /* 0x100d5a5d4: fmov s1, #1.00000000 */
    /* 0x100d5a5d8: fdiv s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d5a5e0: fcmp s10, s8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f7ff972)) goto L_100d5a604;  /* 0x100d5a600 */
    goto L_100d5a44c;  /* 0x100d5a600 */
    /* 0x100d5a608: movi d11, #0000000000000000 */
L_100d5a60c:;
    /* indirect call through a2 */  /* 0x100d5a61c */
    /* 0x100d5a620: fmov s12, s0 */
    /* 0x100d5a624: fmul s0, s8, s10 */
    /* 0x100d5a628: fmov s8, #1.00000000 */
    /* decoy store removed: slot never read */
    /* 0x100d5a630: fmadd s1, s10, s11, s8 */
    /* 0x100d5a634: fcmp s10, #0.0 */
    /* 0x100d5a638: movi d11, #0000000000000000 */
    /* 0x100d5a63c: fcsel s2, s11, s8, mi */
    /* 0x100d5a640: fcmp s0, #0.0 */
    /* 0x100d5a644: fcsel s0, s1, s2, mi */
    /* decoy store removed: slot never read */
    /* 0x100d5a66c: fmov s0, #1.00000000 */
    t14 = sub_100d89ffc((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972), (a5 / a4) * a4 - a5, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a670 */
    /* decoy store removed: slot never read */
    /* 0x100d5a678: fmov s0, #1.00000000 */
    t15 = sub_100d89ffc((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972), (a5 / a4) * a4 - a5, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d5a680 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t10 - (a0 == x0 ? 1 : 0)) > 0x3f7ff972)) goto L_100d5a770;  /* 0x100d5a6a4 */
    /* decoy store removed: slot never read */
    if ((a6 == 0x3f7ff972)) goto L_100d5a748;  /* 0x100d5a6c4 */
    /* 0x100d5a6d4: fadd s1, s1, s2 */
    *(uint64_t *)(t15) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc90);  /* 0x100d5a6dc */
    *(uint64_t *)(t15 + 0x8) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc90);  /* 0x100d5a6dc */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3f000000;  /* 0x100d5a6e8 */
    t16 = sub_100d93270(t15, a1, a6, 0x3f000000, 0x3f000000, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d5a6fc */
    /* 0x100d5a704: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a6 > 0x3f7ff972)) goto L_100d5a720;  /* 0x100d5a71c */
    goto L_100d5a76c;  /* 0x100d5a71c */
    /* 0x100d5a72c: fadd s0, s0, s1 */
    t17 = sub_100d9219c(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), x0, x0, 0x3f000000, 0x3f000000, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d5a740 */
    goto L_100d5a1a0;  /* 0x100d5a744 */
L_100d5a748:;
    /* 0x100d5a74c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a6 > 0x3f7ff972)) goto L_100d5a720;  /* 0x100d5a768 */
    goto L_100d5a1a0;  /* 0x100d5a76c */
L_100d5a770:;
    /* 0x100d5a778: fsub s0, s12, s0 */
    /* 0x100d5a780: fmul s0, s1, s0 */
    /* 0x100d5a784: fcmp s0, s8 */
    /* 0x100d5a788: fcsel s1, s8, s0, gt */
    /* 0x100d5a78c: fsub s1, s8, s1 */
    /* 0x100d5a790: fcmp s0, #0.0 */
    /* 0x100d5a794: ucvtf s12, w25 */
    /* 0x100d5a798: fmov s0, #0.50000000 */
    /* 0x100d5a79c: fmadd s0, s11, s12, s0 */
    /* 0x100d5a7a0: fcvtzs w23, s0 */
    /* 0x100d5a7a4: fcsel s13, s8, s1, mi */
    /* 0x100d5a7ac: ccmp w23, w22, #0, ge */
    /* decoy store removed: slot never read */
    /* 0x100d5a7c8: fsub s8, s14, s9 */
    /* 0x100d5a7d0: fsub s14, s15, s0 */
    /* 0x100d5a7d8: fadd s10, s0, s11 */
    if (((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) >= 0x3f7ff972)) goto L_100d5a9b8;  /* 0x100d5a7e0 */
    /* 0x100d5a7e4: fmov s15, s13 */
    t18 = (a5 + 0x3f7ff972) & (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) + (a5 + 0x3f7ff972) | (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972);  /* 0x100d5a7f0 */
    /* indirect call through a2 */  /* 0x100d5a800 */
    /* 0x100d5a808: fsub s0, s0, s1 */
    /* 0x100d5a810: fmul s0, s1, s0 */
    /* 0x100d5a814: fmov s1, #1.00000000 */
    /* 0x100d5a818: fcmp s0, s1 */
    /* 0x100d5a81c: fcsel s2, s1, s0, gt */
    /* 0x100d5a820: fsub s2, s1, s2 */
    /* 0x100d5a824: fcmp s0, #0.0 */
    /* 0x100d5a828: fcsel s13, s1, s2, mi */
    /* 0x100d5a838: fmadd s1, s8, s11, s9 */
    /* 0x100d5a83c: fmadd s0, s14, s15, s3 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3f7ff972;  /* 0x100d5a840 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x3f7ff972;  /* 0x100d5a840 */
    /* 0x100d5a848: fcsel s2, s13, s0, eq */
    /* 0x100d5a84c: fmadd s0, s8, s10, s9 */
    /* 0x100d5a850: fmadd s2, s14, s2, s3 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3f7ff972;  /* 0x100d5a854 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x3f7ff972;  /* 0x100d5a854 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f7ff972)) goto L_100d5a8b4;  /* 0x100d5a868 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f7ff972)) goto L_100d5a900;  /* 0x100d5a884 */
    /* decoy store removed: slot never read */
    if (((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) == (t10 - (a0 == x0 ? 1 : 0)))) goto L_100d5a6a8;  /* 0x100d5a8b0 */
    goto L_100d5a980;  /* 0x100d5a8b0 */
    t19 = (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t15 : ax_dispatch(0x101db41d8, ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) == (t10 - (a0 == x0 ? 1 : 0)) ? 1 : 0)));  /* 0x100d5a8c0 */
    /* 0x100d5a8c4: fmov s0, #1.00000000 */
    t20 = sub_100c53b8c(*(uint64_t *)(x0 + 0x2c8), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t19, 0x3f000000, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d5a8d0 */
    t21 = (((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972) + ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972) == (t10 - (a0 == x0 ? 1 : 0)) ? 1 : 0);  /* 0x100d5a8e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db41d8, t21));  /* table 101db41d8, 64 entries */  /* 0x100d5a8fc */
    return 0;  /* 0x100d5a8fc */
    /* 0x100d5a900: fmov s2, #2.00000000 */
    /* 0x100d5a904: fadd s1, s1, s2 */
    /* 0x100d5a908: fcmp s0, s1 */
    t22 = (((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972) + ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972) < (t10 - (a0 == x0 ? 1 : 0)) ? 1 : 0);  /* 0x100d5a90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db41c8, t22));  /* table 101db41c8, 64 entries */  /* 0x100d5a920 */
    return 0;  /* 0x100d5a920 */
    /* 0x100d5a924: fmov s1, #-1.00000000 */
    /* 0x100d5a928: fadd s0, s0, s1 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3f7ff972;  /* 0x100d5a92c */
    /* 0x100d5a940: movi d0, #0000000000000000 */
    t23 = sub_100c54004(*(uint64_t *)(x0 + 0x2c8), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t15 : ax_dispatch(0x101db41c8, t22)), 0x3f7ff972, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d5a950 */
    t24 = (((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972) + ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972) & 0x3f7ff972) + (((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972) + ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972) | 0x3f7ff972);  /* 0x100d5a95c */
    /* decoy store removed: slot never read */
    if ((t24 == (t10 - (a0 == x0 ? 1 : 0)))) goto L_100d5a6a8;  /* 0x100d5a97c */
    /* 0x100d5a980: fmov s0, #0.50000000 */
    /* 0x100d5a984: fmadd s0, s10, s12, s0 */
    /* 0x100d5a988: fmov s11, s10 */
    /* 0x100d5a990: fadd s10, s1, s10 */
    /* 0x100d5a994: fcvtzs w23, s0 */
    /* 0x100d5a99c: ccmp w23, w22, #0, ge */
    /* decoy store removed: slot never read */
    if (((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) >= 0x3f7ff972)) goto L_100d5a9b8;  /* 0x100d5a9b4 */
    goto L_100d5a7e4;  /* 0x100d5a9b4 */
    t25 = sub_10180cc50(t23, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t15 : ax_dispatch(0x101db41c8, t22)), 0x3f7ff972, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d5a9b8 */
    t26 = sub_10180c6c0(t25, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t15 : ax_dispatch(0x101db41c8, t22)), 0x3f7ff972, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d5a9bc */
L_100d59d44:;  /* target 0x100d59d44 was not a block leader */
    /* control continues at the address above */
L_100d59fd4:;  /* target 0x100d59fd4 was not a block leader */
    /* control continues at the address above */
L_100d5a264:;  /* target 0x100d5a264 was not a block leader */
    /* control continues at the address above */
L_100d5a2b8:;  /* target 0x100d5a2b8 was not a block leader */
    /* control continues at the address above */
L_100d5a41c:;  /* target 0x100d5a41c was not a block leader */
    /* control continues at the address above */
L_100d5a44c:;  /* target 0x100d5a44c was not a block leader */
    /* control continues at the address above */
L_100d5a550:;  /* target 0x100d5a550 was not a block leader */
    /* control continues at the address above */
L_100d5a5a0:;  /* target 0x100d5a5a0 was not a block leader */
    /* control continues at the address above */
L_100d5a604:;  /* target 0x100d5a604 was not a block leader */
    /* control continues at the address above */
L_100d5a6a8:;  /* target 0x100d5a6a8 was not a block leader */
    /* control continues at the address above */
L_100d5a720:;  /* target 0x100d5a720 was not a block leader */
    /* control continues at the address above */
L_100d5a76c:;  /* target 0x100d5a76c was not a block leader */
    /* control continues at the address above */
L_100d5a7e4:;  /* target 0x100d5a7e4 was not a block leader */
    /* control continues at the address above */
L_100d5a8b4:;  /* target 0x100d5a8b4 was not a block leader */
    /* control continues at the address above */
L_100d5a900:;  /* target 0x100d5a900 was not a block leader */
    /* control continues at the address above */
L_100d5a980:;  /* target 0x100d5a980 was not a block leader */
    /* control continues at the address above */
L_100d5a9b8:;  /* target 0x100d5a9b8 was not a block leader */
    /* control continues at the address above */
L_100d5a9bc:;  /* target 0x100d5a9bc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5a9c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5a9c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081400)) == 0x0)) {
        goto L_100d5abf8;  /* 0x100d5aa24 */
        *(uint8_t *)(0x101d95742) = 0x66;  /* 0x100d5aa48 */
        *(uint8_t *)(0x101d95742 + 0x1) = 0x69;  /* 0x100d5aa54 */
        *(uint8_t *)(0x101d95742 + 0x2) = 0x6c;  /* 0x100d5aa70 */
        *(uint8_t *)(0x101d95742 + 0x3) = 0x73;  /* 0x100d5aa88 */
        *(uint8_t *)(0x101d95742 + 0x4) = 0x8b;  /* 0x100d5aa9c */
        *(uint8_t *)(0x101d95742 + 0x5) = 0x0;  /* 0x100d5aac0 */
        *(uint8_t *)(0x101d95735) = 0xda;  /* 0x100d5aaf0 */
        *(uint8_t *)(0x101d95735 + 0x1) = 0xf4;  /* 0x100d5ab08 */
        *(uint8_t *)(0x101d95735 + 0x2) = 0x3e;  /* 0x100d5ab20 */
        *(uint8_t *)(0x101d95735 + 0x3) = 0x38;  /* 0x100d5ab34 */
        *(uint8_t *)(0x101d95735 + 0x4) = 0x37;  /* 0x100d5ab4c */
        *(uint8_t *)(0x101d95735 + 0x5) = 0x73;  /* 0x100d5ab5c */
        *(uint8_t *)(0x101d95735 + 0x6) = 0x0;  /* 0x100d5ab68 */
        *(uint8_t *)(0x101d95729) = 0xfffffffffffffff7;  /* 0x100d5ab84 */
        *(uint8_t *)(0x101d95729 + 0x1) = 0x12;  /* 0x100d5aba0 */
        *(uint8_t *)(0x101d95729 + 0x2) = 0x77;  /* 0x100d5abb8 */
        *(uint8_t *)(0x101d95729 + 0x3) = 0xbbbbbb65;  /* 0x100d5abd8 */
        *(uint8_t *)(0x101d95729 + 0x4) = 0x0;  /* 0x100d5abf4 */
        *(uint64_t *)(0x102081400) = 0x1;  /* 0x100d5abfc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_100d108dc(0x101d95735, a1, a2, a3, a4, a5);  /* 0x100d5ac14 */
        return (uint64_t)t1;  /* 0x100d5ac20 */
    }
    /* control continues at the address above */
L_100d5abf8:;  /* target 0x100d5abf8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5ac24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5ac24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081404)) == 0x0)) {
        goto L_100d5ad28;  /* 0x100d5ac78 */
        *(uint8_t *)(0x101d9574f) = 0xda;  /* 0x100d5aca8 */
        *(uint8_t *)(0x101d9574f + 0x1) = 0x7f;  /* 0x100d5acbc */
        *(uint8_t *)(0x101d9574f + 0x2) = 0x3a;  /* 0x100d5accc */
        *(uint8_t *)(0x101d9574f + 0x3) = 0xdf;  /* 0x100d5acec */
        *(uint8_t *)(0x101d9574f + 0x4) = 0x25;  /* 0x100d5acfc */
        *(uint8_t *)(0x101d9574f + 0x5) = 0x64;  /* 0x100d5ad08 */
        *(uint8_t *)(0x101d9574f + 0x6) = 0x44;  /* 0x100d5ad24 */
        *(uint64_t *)(0x102081404) = 0x1;  /* 0x100d5ad2c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_100d108dc(0x101d9574f, a1, a2, a3, a4, a5);  /* 0x100d5ad3c */
        return (uint64_t)t1;  /* 0x100d5ad48 */
    }
    /* control continues at the address above */
L_100d5ad28:;  /* target 0x100d5ad28 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5ad4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5ad4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081408)) == 0x0)) {
        goto L_100d5ae54;  /* 0x100d5ada0 */
        *(uint8_t *)(0x101d9575d) = 0x25;  /* 0x100d5adbc */
        *(uint8_t *)(0x101d9575d + 0x1) = 0x73;  /* 0x100d5adcc */
        *(uint8_t *)(0x101d9575d + 0x2) = 0xc5;  /* 0x100d5adec */
        *(uint8_t *)(0x101d9575d + 0x3) = 0x20;  /* 0x100d5ae08 */
        *(uint8_t *)(0x101d9575d + 0x4) = 0x25;  /* 0x100d5ae18 */
        *(uint8_t *)(0x101d9575d + 0x5) = 0x95;  /* 0x100d5ae30 */
        *(uint8_t *)(0x101d9575d + 0x6) = 0xff;  /* 0x100d5ae50 */
        *(uint64_t *)(0x102081408) = 0x1;  /* 0x100d5ae58 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_100d108dc(0x101d9575d, a1, a2, a3, a4, a5);  /* 0x100d5ae68 */
        return (uint64_t)t1;  /* 0x100d5ae74 */
    }
    /* control continues at the address above */
L_100d5ae54:;  /* target 0x100d5ae54 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5ae78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5ae78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* 0x100d5ae90: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208140c)) == 0x0)) {
        *(uint64_t *)(0x10208140c) = 0x1;  /* 0x100d5af14 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) {
        L_100d5af3c:;
            /* decoy store removed: slot never read */
            t1 = sub_100d7e744(((uint64_t)ax_frame) + 0x10, 0x40, 0x101d9576c, a3, a4, a5);  /* 0x100d5af50 */
            /* 0x100d5af58: fcvt d0, s8 */
            /* decoy store removed: slot never read */
            goto L_100d5b164;  /* 0x100d5af6c */
        }
        *(uint8_t *)(0x101d9577d) = 0x25;  /* 0x100d5af90 */
        *(uint8_t *)(0x101d9577d + 0x1) = 0x7b;  /* 0x100d5af9c */
        *(uint8_t *)(0x101d9577d + 0x2) = 0x3a;  /* 0x100d5afc0 */
        *(uint8_t *)(0x101d9577d + 0x3) = 0x65;  /* 0x100d5afd8 */
        *(uint8_t *)(0x101d9577d + 0x4) = 0xda;  /* 0x100d5aff8 */
        *(uint8_t *)(0x101d9577d + 0x5) = 0x2e;  /* 0x100d5b01c */
        *(uint8_t *)(0x101d9577d + 0x6) = 0x33;  /* 0x100d5b034 */
        *(uint8_t *)(0x101d9577d + 0x7) = 0x66;  /* 0x100d5b044 */
        *(uint8_t *)(0x101d9577d + 0x8) = 0x30;  /* 0x100d5b068 */
        *(uint8_t *)(0x101d9576c) = 0xda;  /* 0x100d5b090 */
        *(uint8_t *)(0x101d9576c + 0x1) = 0x7f;  /* 0x100d5b0a8 */
        *(uint8_t *)(0x101d9576c + 0x2) = 0x7b;  /* 0x100d5b0c0 */
        *(uint8_t *)(0x101d9576c + 0x3) = 0x3a;  /* 0x100d5b0d0 */
        *(uint8_t *)(0x101d9576c + 0x4) = 0x20;  /* 0x100d5b0dc */
        *(uint8_t *)(0x101d9576c + 0x5) = 0xda;  /* 0x100d5b0fc */
        *(uint8_t *)(0x101d9576c + 0x6) = 0x73;  /* 0x100d5b108 */
        *(uint8_t *)(0x101d9576c + 0x7) = 0x54;  /* 0x100d5b11c */
        *(uint64_t *)(ax_dispatch(0x101db4248, (a1 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d5b124 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4248, 0x0));  /* table 101db4248, 64 entries */  /* 0x100d5b148 */
        return 0;  /* 0x100d5b148 */
        }
    /* 0x100d5b14c: fcvt d0, s8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10) - 0x40) + 0x8) = d0;  /* 0x100d5b154 */
L_100d5b164:;
    t2 = sub_100d108dc(0x101d9577d, 0x40, 0x101d9576c, a3, a4, a5);  /* 0x100d5b164 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d5b184:;
        return (uint64_t)t2;  /* 0x100d5b194 */
    }
    ___stack_chk_fail(t2, 0x40, 0x101d9576c);  /* 0x100d5b198 */
}

uint64_t sub_100d5b19c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5b19c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4258, a1));  /* table 101db4258, 64 entries */  /* 0x100d5b1e0 */
    return 0;  /* 0x100d5b1e0 */
L_100d5b1e4:;
    *(uint64_t *)(a0 + 0x12) = 0;  /* 0x100d5b1e4 */
L_100d5b1e8:;
    /* 0x100d5b1e8: fcvtzs w8, s0 */
    *(uint16_t *)(a0 + 0x8) = ax_dispatch(0x101db4258, a1);  /* 0x100d5b1ec */
    t1 = sub_100d5b218(a0, 0x1, a2, a3, a4, a5);  /* 0x100d5b1f8 */
    *(uint64_t *)(a0 + 0x12) = 0;  /* 0x100d5b1fc */
    *(uint64_t *)(a0) = *(uint32_t *)(a0 + 0x4);  /* 0x100d5b204 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d5b204 */
    return (uint64_t)t1;  /* 0x100d5b214 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4268, 0x1));  /* table 101db4268, 64 entries */  /* 0x100d5b2dc */
    return 0;  /* 0x100d5b2dc */
L_100d5b2e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4288, 0x1));  /* table 101db4288, 64 entries */  /* 0x100d5b2f8 */
    return 0;  /* 0x100d5b2f8 */
L_100d5b2fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4298, 0x0));  /* table 101db4298, 64 entries */  /* 0x100d5b314 */
    return 0;  /* 0x100d5b314 */
L_100d5b318:;
    *(uint16_t *)(t1 + 0x10) = (0 != ((*(uint16_t *)((t1 + 0x12) + (xzr))) != 0x0 ? 1 : 0) ? *(uint16_t *)(t1 + 0x8) : 0) + 0;  /* 0x100d5b318 */
    t2 = ((0 != ((*(uint16_t *)((t1 + 0x12) + (xzr))) != 0x0 ? 1 : 0) ? *(uint16_t *)(t1 + 0x8) : 0) + 0) & (*(uint16_t *)((t1 + 0x12) + (xzr)));  /* 0x100d5b31c */
    t3 = ((0 != ((*(uint16_t *)((t1 + 0x12) + (xzr))) != 0x0 ? 1 : 0) ? *(uint16_t *)(t1 + 0x8) : 0) + 0) | (*(uint16_t *)((t1 + 0x12) + (xzr)));  /* 0x100d5b320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db42b8, 0x0));  /* table 101db42b8, 64 entries */  /* 0x100d5b344 */
    return 0;  /* 0x100d5b344 */
L_100d5b348:;
    *(uint16_t *)(t1 + 0xe) = t2 + t3;  /* 0x100d5b348 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db42b8, 0x0)) == 0x3)) goto L_100d5b3e0;  /* 0x100d5b374 */
    goto L_100d5b41c;  /* 0x100d5b374 */
L_100d5b378:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, 0x0)) == 0x3 ? 1 : 0))) < 0x2)) goto L_100d5b394;  /* 0x100d5b390 */
    goto L_100d5b2e0;  /* 0x100d5b390 */
L_100d5b394:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, 0x0)) == 0x3 ? 1 : 0))) == 0x1)) {
        goto L_100d5b3f0;  /* 0x100d5b3ac */
    }
    *(uint16_t *)(t1 + 0xc) = ((t2 + t3) & 0x101db42b8) + ((t2 + t3) | 0x101db42b8);  /* 0x100d5b3b0 */
    t4 = (((t2 + t3) & 0x101db42b8) + ((t2 + t3) | 0x101db42b8) & 0x101db42b8) + (((t2 + t3) & 0x101db42b8) + ((t2 + t3) | 0x101db42b8) | 0x101db42b8);  /* 0x100d5b3bc */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, 0x0)) == 0x3 ? 1 : 0))) == 0x3)) goto L_100d5b3e0;  /* 0x100d5b3dc */
    goto L_100d5b41c;  /* 0x100d5b3dc */
L_100d5b3e0:;
    *(uint64_t *)(t1 + 0x4) = t4 & 0xffff;  /* 0x100d5b3e4 */
    return (uint64_t)t1;  /* 0x100d5b3ec */
L_100d5b3f0:;
    t5 = (ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, 0x0)) == 0x3 ? 1 : 0))) == 0x3 ? 1 : 0))) + 0x1;  /* 0x100d5b3fc */
    t6 = ((ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, ((ax_dispatch(0x101db42b8, 0x0)) == 0x3 ? 1 : 0))) == 0x3 ? 1 : 0))) == 0x3 ? 1 : 0);  /* 0x100d5b404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + (t6)));  /* runtime-computed target */  /* 0x100d5b418 */
    return 0;  /* 0x100d5b418 */
L_100d5b41c:;
    t7 = (((*(uint16_t *)((t1 + 0x12) + (xzr))) != 0x0 ? 1 : 0) != ((*(uint16_t *)((t1 + 0x12) + (t5))) != 0x0 ? 1 : 0) ? *(uint16_t *)(t1 + 0x8) : 0);  /* 0x100d5b42c */
    t8 = ((*(uint16_t *)((t1 + 0x12) + (xzr))) != 0x0 ? 1 : 0) | ((*(uint16_t *)((t1 + 0x12) + (t5))) != 0x0 ? 1 : 0);  /* 0x100d5b434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t4 & 0xffff) + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x100d5b44c */
    return 0;  /* 0x100d5b44c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d5b480: fcvtzu v0.4s, v0.4s */
    /* 0x100d5b484: xtn v0.4h, v0.4s */
    /* 0x100d5b48c: umax v0.4h, v1.4h, v0.4h */
    *(uint64_t *)(t1 + 0x12) = *(uint32_t *)(t1 + 0x12);  /* 0x100d5b490 */
    /* decoy store removed: slot never read */
L_100d5b4a8:;
    t9 = (0x0 != ((*(uint16_t *)((t1) + (*(uint32_t *)(t1 + 0x12)))) != (*(uint32_t *)(t1 + 0x12)) ? 1 : 0) ? *(uint16_t *)(t1 + 0x8) : 0);  /* 0x100d5b4b8 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(t1 + 0x12) + 0x101db4000) + (((*(uint32_t *)(t1 + 0x12)) == (*(uint32_t *)(t1 + 0x12)) ? 1 : 0)));  /* 0x100d5b4d4 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d5b4dc */
    return 0;  /* 0x100d5b4dc */
L_100d5b4e0:;
    goto L_100d5b4a8;  /* 0x100d5b4ec */
L_100d5b4f0:;
    *(uint64_t *)(t1 + 0x4) = (((*(uint16_t *)((t1) + (*(uint32_t *)(t1 + 0x12)))) + 0x0) + t9) & (*(uint32_t *)(t1 + 0x12));  /* 0x100d5b4f4 */
    t11 = ((*(uint32_t *)(t1)) > (((*(uint16_t *)((t1) + (*(uint32_t *)(t1 + 0x12)))) + 0x0) + t9) ? *(uint32_t *)(t1) : (((*(uint16_t *)((t1) + (*(uint32_t *)(t1 + 0x12)))) + 0x0) + t9) & (*(uint32_t *)(t1 + 0x12)));  /* 0x100d5b500 */
    /* 0x100d5b504: ucvtf s0, w8 */
    return (uint64_t)t1;  /* 0x100d5b50c */
}

uint64_t sub_100d5b510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5b510 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081410)) == 0x0)) {
        goto L_100d5b690;  /* 0x100d5b5a0 */
        *(uint8_t *)(0x101d95790) = 0x23;  /* 0x100d5b5c0 */
        *(uint8_t *)(0x101d95790 + 0x1) = 0xffffffffffffffef;  /* 0x100d5b5d4 */
        *(uint8_t *)(0x101d95790 + 0x2) = 0x4d;  /* 0x100d5b5f8 */
        *(uint8_t *)(0x101d95790 + 0x3) = 0x65;  /* 0x100d5b604 */
        *(uint8_t *)(0x101d95790 + 0x4) = 0x6e;  /* 0x100d5b618 */
        *(uint8_t *)(0x101d95790 + 0x5) = 0x49;  /* 0x100d5b634 */
        *(uint8_t *)(0x101d95790 + 0x6) = 0x42;  /* 0x100d5b64c */
        *(uint8_t *)(0x101d95790 + 0x7) = 0x61;  /* 0x100d5b668 */
        *(uint8_t *)(0x101d95790 + 0x8) = 0x7f;  /* 0x100d5b67c */
        *(uint8_t *)(0x101d95790 + 0x9) = 0x0;  /* 0x100d5b68c */
        *(uint64_t *)(0x102081410) = 0x1;  /* 0x100d5b694 */
        /* [x21 + 0xce] = 0x1; (untracked base) */  /* 0x100d5b6b4 */
        /* ldrb w8, [x21 + 0xd1] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db42e8, x0));  /* table 101db42e8, 64 entries */  /* 0x100d5b6cc */
        return 0;  /* 0x100d5b6cc */
        /* ldr w8, [x21 + 0x14] (untracked base) */
        /* decoy store removed: slot never read */
        if (((x0 | 0x400) == (x0 ^ 0xfffffbff))) {
            /* ldrb w8, [x21 + 0x17b] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db4308, x0));  /* table 101db4308, 64 entries */  /* 0x100d5b710 */
            return 0;  /* 0x100d5b710 */
            t1 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d5b714 */
            t2 = sub_100de096c(0x101d95790, a1, a2, a3, a4, a5);  /* 0x100d5b720 */
            /* 0x100d5b724: fmov s0, #0.50000000 */
            /* ldp s1, [x21 + 0x68] (untracked base) */
            /* ldp s4, [x21 + 0x60] (untracked base) */
            /* 0x100d5b730: fnmsub s5, s3, s0, s1 */
            /* 0x100d5b734: fcmp s5, #0.0 */
            /* 0x100d5b738: movi d6, #0000000000000000 */
            /* 0x100d5b73c: fcsel s5, s5, s6, ge */
            /* ldp s8, [x21 + 0x28] (untracked base) */
            /* 0x100d5b744: fadd s9, s1, s6 */
            /* ldr s1, [x21 + 0x38] (untracked base) */
            /* 0x100d5b74c: fadd s1, s8, s1 */
            /* 0x100d5b750: fadd s2, s9, s2 */
            /* 0x100d5b754: fmadd s6, s3, s0, s8 */
            /* 0x100d5b758: fadd s5, s9, s5 */
            /* 0x100d5b75c: fmul s0, s3, s0 */
            /* 0x100d5b760: fcmp s4, s0 */
            /* 0x100d5b764: fcsel s0, s4, s0, ge */
            /* 0x100d5b768: fsub s0, s1, s0 */
            /* 0x100d5b76c: fcmp s8, s0 */
            /* 0x100d5b770: fcsel s0, s8, s0, ge */
            /* 0x100d5b780: movi v0.4s, #0x3f, lsl #24 */
            /* 0x100d5b784: fadd v0.4s, v6.4s, v0.4s */
            /* 0x100d5b788: fcvtzs v0.4s, v0.4s */
            /* 0x100d5b78c: scvtf v0.4s, v0.4s */
            /* ldr q1, [x21 + 0x210] (untracked base) */
            /* 0x100d5b794: fcmge v2.4s, v0.4s, v1.4s */
            /* 0x100d5b798: xtn v2.4h, v2.4s */
            /* 0x100d5b79c: fcmgt v3.4s, v1.4s, v0.4s */
            /* 0x100d5b7a0: xtn v3.4h, v3.4s */
            /* 0x100d5b7a8: sshll v2.4s, v2.4h, #0 */
            /* 0x100d5b7ac: bif v0.16b, v1.16b, v2.16b */
            t3 = sub_100dbeb60(((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, x0, a3, a4, a5);  /* 0x100d5b7c0 */
            /* ldr s0, [x21 + 0x17c] (untracked base) */
            /* 0x100d5b7c8: fadd s0, s8, s0 */
            /* ldr s1, [x21 + 0x180] (untracked base) */
            /* 0x100d5b7d0: fadd s1, s9, s1 */
            /* [x21 + 0x130] = x0; (untracked base) */  /* 0x100d5b7d4 */
            /* [x21 + 0x134] = x0; (untracked base) */  /* 0x100d5b7d8 */
            /* [x21 + 0x118] = x0; (untracked base) */  /* 0x100d5b7dc */
            /* [x21 + 0x11c] = x0; (untracked base) */  /* 0x100d5b7e0 */
            /* [x21 + 0x1d4] = 0; (untracked base) */  /* 0x100d5b7e4 */
            /* [x21 + 0x158] = 0; (untracked base) */  /* 0x100d5b7e8 */
            /* [x21 + 0x170] = x0; (untracked base) */  /* 0x100d5b7f0 */
            /* [x21 + 0x17b] = x0; (untracked base) */  /* 0x100d5b7f4 */
            t4 = sub_100d18538(t3, ((uint64_t)ax_frame) + 0x0, x0, a3, a4, a5);  /* 0x100d5b7f8 */
            return (uint64_t)x0;  /* 0x100d5b814 */
            t5 = sub_10180d1dc(x0, ((uint64_t)ax_frame) + 0x0, x0, a3, a4, a5);  /* 0x100d5b818 */
        }
        /* control continues at the address above */
    L_100d5b690:;  /* target 0x100d5b690 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100d5b81c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5b81c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d5b858 */
    /* ldrb w10, [x19 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4318, x0));  /* table 101db4318, 64 entries */  /* 0x100d5b934 */
    return 0;  /* 0x100d5b934 */
L_100d5b938:;
    /* ldr w9, [x19 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffbff) == 0x1)) goto L_100d5bbac;  /* 0x100d5b95c */
L_100d5b960:;
    /* ldrb w9, [x19 + 0x17b] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4338, x0));  /* table 101db4338, 64 entries */  /* 0x100d5b974 */
    return 0;  /* 0x100d5b974 */
L_100d5b978:;
    t1 = sub_100df6cc4(a0, a1, a2, a3, a4, a5);  /* 0x100d5b980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4348, t1));  /* table 101db4348, 64 entries */  /* 0x100d5b994 */
    return 0;  /* 0x100d5b994 */
L_100d5b998:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xa8)) < 0x2)) {
        goto L_100d5bb14;  /* 0x100d5b9b4 */
    }
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101db4368, (((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x8)) + 0x14)) | 0xefffffff) == 0x1 ? 1 : 0));  /* 0x100d5b9d8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d5b9e0 */
    return 0;  /* 0x100d5b9e0 */
L_100d5b9e4:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101db4378, ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x8)) + 0x3b0)) == 0x0 ? 1 : 0));  /* 0x100d5b9fc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d5ba04 */
    return 0;  /* 0x100d5ba04 */
L_100d5ba08:;
    t4 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x8)) + 0x3b0)) + 0x14)) == 0x10000000 ? 1 : 0);  /* 0x100d5ba10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4388, t4));  /* table 101db4388, 64 entries */  /* 0x100d5ba24 */
    return 0;  /* 0x100d5ba24 */
L_100d5ba28:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101db4398, ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x8)) + 0x3b0)) == x19 ? 1 : 0));  /* 0x100d5ba38 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d5ba40 */
    return 0;  /* 0x100d5ba40 */
L_100d5ba44:;
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101db43a8, ((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x8)) + 0x1d8)) == 0x0 ? 1 : 0));  /* 0x100d5ba58 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d5ba60 */
    return 0;  /* 0x100d5ba60 */
L_100d5ba64:;
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101db43b8, (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c)) | 0xffffff7f) == 0x1 ? 1 : 0));  /* 0x100d5ba80 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d5ba88 */
    return 0;  /* 0x100d5ba88 */
L_100d5ba8c:;
    /* ldrh w8, [x19 + 0x176] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0x2) == (x0 ^ 0xfffd))) {
    L_100d5bab8:;
        t8 = sub_100da30f4(x19, 0x0, a2, a3, a4, a5);  /* 0x100d5bac0 */
        /* ldr w0, [x19 + 0x3f4] (untracked base) */
        t9 = sub_100df6970(x0, 0x1, 0x0, x19 + 0x408, a4, a5);  /* 0x100d5bad4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db43d8, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0)));  /* table 101db43d8, 64 entries */  /* 0x100d5baec */
        return 0;  /* 0x100d5baec */
    L_100d5baf0:;
        *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) = 0;  /* 0x100d5baf0 */
        *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x58) = 0x2;  /* 0x100d5baf8 */
    L_100d5bafc:;
        *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1) = 0x101;  /* 0x100d5bb00 */
        t10 = sub_100df6e10(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xa8), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb10 */
    L_100d5bb14:;
        t11 = sub_100dbebf0(t10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb14 */
        t12 = sub_100de2c30(t11, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb18 */
        /* ldr s0, [x19 + 0x118] (untracked base) */
        /* ldr s1, [x19 + 0x28] (untracked base) */
        /* 0x100d5bb24: fsub s0, s0, s1 */
        /* [x19 + 0x17c] = x0; (untracked base) */  /* 0x100d5bb28 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + -0x50)) < x0)) {
        L_100d5bb4c:;
            /* 0x100d5bb54: smaddl x8, w8, w10, x9 */
            *(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + -0x50)) + -0x1) = 0;  /* 0x100d5bb58 */
            /* ldr s0, [x19 + 0x138] (untracked base) */
            /* ldr s1, [x19 + 0x130] (untracked base) */
            /* ldr s2, [x19 + 0x98] (untracked base) */
            /* 0x100d5bb6c: fsub s1, s1, s2 */
            /* 0x100d5bb70: fcmp s0, s1 */
            /* 0x100d5bb74: fcsel s0, s0, s1, ge */
            /* [x19 + 0x138] = x0; (untracked base) */  /* 0x100d5bb78 */
            t13 = sub_100deeac4(t12, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb7c */
            /* [x19 + 0x1d4] = x0; (untracked base) */  /* 0x100d5bb84 */
            /* [x19 + 0x158] = 0; (untracked base) */  /* 0x100d5bb88 */
            /* [x19 + 0x170] = 0; (untracked base) */  /* 0x100d5bb8c */
            /* [x19 + 0x17b] = 0; (untracked base) */  /* 0x100d5bb90 */
        L_100d5bb98:;
            return (uint64_t)t13;  /* 0x100d5bba8 */
        L_100d5bbac:;
            t14 = sub_10180e5e4(t13, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbac */
        L_100d5bbb0:;
            t15 = sub_10180d73c(t14, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbb0 */
        }
        t16 = sub_10180e380(t15, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbb4 */
    }
    t17 = sub_10180dc4c(t16, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0xb0), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbb8 */
}

uint64_t sub_100d5bbbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5bbbc */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x1)) goto L_100d5bf1c;  /* 0x100d5bcd0 */
L_100d5bcd4:;
    /* 0x100d5bcdc: fmov s8, s0 */
    t1 = sub_100dcb144(a0, a1, a2, a3, a4, a5);  /* 0x100d5bce8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d5bd28;  /* 0x100d5bd04 */
L_100d5bd08:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(t1 + 0xda)) == 0x0)) goto L_100d5bd28;  /* 0x100d5bd24 */
    goto L_100d5beb4;  /* 0x100d5bd24 */
L_100d5bd28:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100d5bd44:;
        goto L_100d5bd50;  /* 0x100d5bd44 */
    }
    t2 = sub_100dc51f8(t1, a1, a2, a3, a4, a5);  /* 0x100d5bd48 */
L_100d5bd50:;
    t3 = sub_100d5bf20(t2, a1, a2, a3, a4, a5);  /* 0x100d5bd54 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x124) = s0;  /* 0x100d5bd58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d5bd6c: fmov s0, w9 */
    /* decoy store removed: slot never read */
    if ((a2 < 0x3)) {
    L_100d5bd8c:;
        /* decoy store removed: slot never read */
        if ((a2 == 0x3)) {
            goto L_100d5bdec;  /* 0x100d5bda4 */
        }
        /* 0x100d5bdbc: fsub s4, s4, s8 */
        t4 = (fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) | ((a2 & 0xfffffffe) == 0x2 ? 1 : 0);  /* 0x100d5bdc4 */
        *(uint64_t *)(t4) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)));  /* 0x100d5bdc8 */
        goto L_100d5bdf4;  /* 0x100d5bdcc */
    }
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((a2 & 0xfffffffe) == 0x2 ? 1 : 0) + 0x10)) + ((a2 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)));  /* 0x100d5bde0 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d5bde8 */
    return 0;  /* 0x100d5bde8 */
L_100d5bdec:;
L_100d5bdf4:;
    /* 0x100d5bdf4: fsub s0, s2, s0 */
    /* 0x100d5bdf8: fsub s1, s3, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)))) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)));  /* 0x100d5be04 */
    /* decoy store removed: slot never read */
    t6 = sub_100dd69ec(fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))), a3, a4, a5);  /* 0x100d5be18 */
    t7 = sub_100db6354(fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))), a3, a4, a5);  /* 0x100d5be24 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101db4468, (a2 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0));  /* 0x100d5be38 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d5be44 */
    return 0;  /* 0x100d5be44 */
L_100d5be48:;
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101db4478, (a2 < (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0));  /* 0x100d5be58 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100d5be60 */
    return 0;  /* 0x100d5be60 */
L_100d5be64:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101db4488, (a2 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0));  /* 0x100d5be74 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d5be80 */
    return 0;  /* 0x100d5be80 */
L_100d5be84:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101db4498, (a2 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0));  /* 0x100d5be94 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d5bea0 */
    return 0;  /* 0x100d5bea0 */
L_100d5bea4:;
    /* 0x100d5beac: fadd s0, s0, s8 */
    *(uint64_t *)(((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)))) = *(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)));  /* 0x100d5beb0 */
L_100d5beb4:;
    t12 = a3 & (*(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0))));  /* 0x100d5beb4 */
    t13 = a3 ^ (*(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0))));  /* 0x100d5beb8 */
    /* 0x100d5bec4: movi d0, #0000000000000000 */
    t14 = *(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)));  /* 0x100d5bec8 */
    t15 = sub_100d8bbf0(t14, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))), a3, a4, a5);  /* 0x100d5becc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x124) = 0;  /* 0x100d5bed0 */
    t16 = fp - (*(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0))));  /* 0x100d5bed4 */
    t17 = *(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)));  /* 0x100d5bed8 */
    t18 = sub_100d8d06c(t17, t16, fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))), a3, a4, a5);  /* 0x100d5bedc */
    t19 = *(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)));  /* 0x100d5bee4 */
    t20 = sub_100db63c4(a0, t19, (a3 + t13) - t12, a3, a4, a5);  /* 0x100d5beec */
    t21 = *(uint32_t *)((t2 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0))))) + ((t4 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x124) + 0x8) + (((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) ? 1 : 0)));  /* 0x100d5bef4 */
    t22 = sub_100d8d78c(t21, t19, (a3 + t13) - t12, a3, a4, a5);  /* 0x100d5bef8 */
    return (uint64_t)t20;  /* 0x100d5bf18 */
L_100d5bf1c:;
    t23 = sub_10180ec2c(t20, t19, (a3 + t13) - t12, a3, a4, a5);  /* 0x100d5bf1c */
    /* 0x100d5bf28: fadd v0.2s, v0.2s, v2.2s */
    /* 0x100d5bf2c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100d5bf30: fsub v1.2s, v1.2s, v3.2s */
    /* 0x100d5bf34: fcmle v2.2s, v1.2s, #0.0 */
    /* 0x100d5bf3c: fadd v2.2s, v0.2s, v1.2s */
    return (uint64_t)t23;  /* 0x100d5bf48 */
}

uint64_t sub_100d5bf4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5bf4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081414)) == 0x0)) goto L_100d5bfc8;  /* 0x100d5bfc4 */
    goto L_100d5c124;  /* 0x100d5bfc4 */
    *(uint8_t *)(0x101d957a8) = 0x23;  /* 0x100d5bff8 */
    *(uint8_t *)(0x101d957a8 + 0x1) = 0x37;  /* 0x100d5c010 */
    *(uint8_t *)(0x101d957a8 + 0x2) = 0x4d;  /* 0x100d5c028 */
    *(uint8_t *)(0x101d957a8 + 0x3) = 0x61;  /* 0x100d5c044 */
    *(uint8_t *)(0x101d957a8 + 0x4) = 0x69;  /* 0x100d5c054 */
    *(uint8_t *)(0x101d957a8 + 0x5) = 0x6e;  /* 0x100d5c074 */
    *(uint8_t *)(0x101d957a8 + 0x6) = 0x4d;  /* 0x100d5c090 */
    *(uint8_t *)(0x101d957a8 + 0x7) = 0xffffff65;  /* 0x100d5c09c */
    *(uint8_t *)(0x101d957a8 + 0x8) = 0x6e;  /* 0x100d5c0ac */
    *(uint8_t *)(0x101d957a8 + 0x9) = 0x75;  /* 0x100d5c0d0 */
    *(uint8_t *)(0x101d957a8 + 0xa) = 0x53;  /* 0x100d5c0e8 */
    *(uint8_t *)(0x101d957a8 + 0xb) = 0xffffff61;  /* 0x100d5c0f4 */
    *(uint8_t *)(0x101d957a8 + 0xc) = 0x72;  /* 0x100d5c104 */
    *(uint8_t *)(0x101d957a8 + 0xd) = 0x0;  /* 0x100d5c120 */
    *(uint64_t *)(0x102081414) = 0x1;  /* 0x100d5c128 */
    t1 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100d5c138 */
    /* ldr w8, [x20 + 0xd48] (untracked base) */
    /* ldr s0, [x20 + 0xd4c] (untracked base) */
    /* ldr s1, [x20 + 0xc90] (untracked base) */
    /* 0x100d5c14c: fsub s0, s0, s1 */
    /* 0x100d5c150: fcmp s0, #0.0 */
    /* 0x100d5c154: movi d1, #0000000000000000 */
    /* 0x100d5c158: fcsel s0, s0, s1, ge */
    /* [x20 + 0x1efc] = x0; (untracked base) */  /* 0x100d5c15c */
    /* [x20 + 0x1f00] = x0; (untracked base) */  /* 0x100d5c160 */
    t2 = sub_100df09cc(t1, a1, a2, a3, a4, a5);  /* 0x100d5c164 */
    t3 = sub_100d5bbbc(x0 + 0x101d95000, t1, x0, x0, a4, a5);  /* 0x100d5c17c */
    /* 0x100d5c184: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100d5c18c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db44b8, t3));  /* table 101db44b8, 64 entries */  /* 0x100d5c1a0 */
    return 0;  /* 0x100d5c1a0 */
    t4 = sub_100dc5250(t3, t1, x0, x0, a4, a5);  /* 0x100d5c1a4 */
    goto L_100d5c1c0;  /* 0x100d5c1a8 */
L_100d5c1ac:;
    /* ldr x8, [x20 + 0x1460] (untracked base) */
    *(uint64_t *)(x0 + 0x14) = (*(uint32_t *)(x0 + 0x14)) & x0;  /* 0x100d5c1b8 */
    t5 = sub_100d5b510(t4, t1, x0, x0, a4, a5);  /* 0x100d5c1bc */
L_100d5c1c0:;
    return (uint64_t)t3;  /* 0x100d5c1d0 */
L_100d5bfc8:;  /* target 0x100d5bfc8 was not a block leader */
    /* control continues at the address above */
L_100d5c124:;  /* target 0x100d5c124 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5c1d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5c1d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081418)) == 0x0)) {
        *(uint64_t *)(0x102081418) = 0x1;  /* 0x100d5c2a0 */
        /* ldr x8, [x19 + 0x1460] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db44d8, *(uint8_t *)(x0 + 0x17b)));  /* table 101db44d8, 64 entries */  /* 0x100d5c2c0 */
        return 0;  /* 0x100d5c2c0 */
        t1 = sub_100d8ab40(0x101d957f0, a1, a2, a3, a4, a5);  /* 0x100d5c2cc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db44e8, t1));  /* table 101db44e8, 64 entries */  /* 0x100d5c2e0 */
        return 0;  /* 0x100d5c2e0 */
        return (uint64_t)t1;  /* 0x100d5c2f0 */
        *(uint8_t *)(0x101d957f0) = 0x43;  /* 0x100d5c310 */
        *(uint8_t *)(0x101d957f0 + 0x1) = 0x9e;  /* 0x100d5c330 */
        *(uint8_t *)(0x101d957f0 + 0x2) = 0x6c;  /* 0x100d5c340 */
        *(uint8_t *)(0x101d957f0 + 0x3) = 0x7f;  /* 0x100d5c354 */
        *(uint8_t *)(0x101d957f0 + 0x4) = 0x96;  /* 0x100d5c374 */
        *(uint8_t *)(0x101d957f0 + 0x5) = 0x7f;  /* 0x100d5c38c */
        *(uint8_t *)(0x101d957f0 + 0x6) = 0x77;  /* 0x100d5c3a0 */
        *(uint8_t *)(0x101d957f0 + 0x7) = 0x38;  /* 0x100d5c3b4 */
        *(uint8_t *)(0x101d957f0 + 0x8) = 0x45;  /* 0x100d5c3d0 */
        *(uint8_t *)(0x101d957f0 + 0x9) = 0x6e;  /* 0x100d5c3e0 */
        *(uint8_t *)(0x101d957f0 + 0xa) = 0x64;  /* 0x100d5c3f0 */
        *(uint8_t *)(0x101d957f0 + 0xb) = 0x4d;  /* 0x100d5c40c */
        *(uint8_t *)(0x101d957f0 + 0xc) = 0x61;  /* 0x100d5c41c */
        *(uint8_t *)(0x101d957f0 + 0xd) = 0x69;  /* 0x100d5c428 */
        *(uint8_t *)(0x101d957f0 + 0xe) = 0xffffff6e;  /* 0x100d5c434 */
        *(uint8_t *)(0x101d957f0 + 0xf) = 0x6f;  /* 0x100d5c44c */
        *(uint8_t *)(0x101d957f0 + 0x10) = 0x67;  /* 0x100d5c460 */
        *(uint8_t *)(0x101d957f0 + 0x11) = 0x6e;  /* 0x100d5c47c */
        *(uint8_t *)(0x101d957f0 + 0x12) = 0x75;  /* 0x100d5c488 */
        *(uint8_t *)(0x101d957f0 + 0x13) = 0x42;  /* 0x100d5c498 */
        *(uint8_t *)(0x101d957f0 + 0x14) = 0x61;  /* 0x100d5c4a8 */
        *(uint8_t *)(0x101d957f0 + 0x15) = 0x73;  /* 0x100d5c4c0 */
        *(uint8_t *)(0x101d957f0 + 0x16) = 0x28;  /* 0x100d5c4cc */
        *(uint8_t *)(0x101d957f0 + 0x17) = 0x29;  /* 0x100d5c4dc */
        *(uint8_t *)(0x101d957f0 + 0x18) = 0xffffff20;  /* 0x100d5c4fc */
        *(uint8_t *)(0x101d957f0 + 0x19) = 0x6e;  /* 0x100d5c518 */
        *(uint8_t *)(0x101d957f0 + 0x1a) = 0x90;  /* 0x100d5c534 */
        *(uint8_t *)(0x101d957f0 + 0x1b) = 0x74;  /* 0x100d5c540 */
        *(uint8_t *)(0x101d957f0 + 0x1c) = 0x6a;  /* 0x100d5c558 */
        *(uint8_t *)(0x101d957f0 + 0x1d) = 0x66;  /* 0x100d5c574 */
        *(uint8_t *)(0x101d957f0 + 0x1e) = 0x72;  /* 0x100d5c584 */
        *(uint8_t *)(0x101d957f0 + 0x1f) = 0xf6;  /* 0x100d5c59c */
        *(uint8_t *)(0x101d957f0 + 0x20) = 0x6d;  /* 0x100d5c5b8 */
        *(uint8_t *)(0x101d957f0 + 0x21) = 0x20;  /* 0x100d5c5d4 */
        *(uint8_t *)(0x101d957f0 + 0x22) = 0x61;  /* 0x100d5c5f0 */
        *(uint8_t *)(0x101d957f0 + 0x23) = 0x20;  /* 0x100d5c60c */
        *(uint8_t *)(0x101d957f0 + 0x24) = 0x7d;  /* 0x100d5c624 */
        *(uint8_t *)(0x101d957f0 + 0x25) = 0x65;  /* 0x100d5c630 */
        *(uint8_t *)(0x101d957f0 + 0x26) = 0x91;  /* 0x100d5c650 */
        *(uint8_t *)(0x101d957f0 + 0x27) = 0x75;  /* 0x100d5c66c */
        *(uint8_t *)(0x101d957f0 + 0x28) = 0x2d;  /* 0x100d5c67c */
        *(uint8_t *)(0x101d957f0 + 0x29) = 0x62;  /* 0x100d5c6a0 */
        *(uint8_t *)(0x101d957f0 + 0x2a) = 0x61;  /* 0x100d5c6ac */
        *(uint8_t *)(0x101d957f0 + 0x2b) = 0x72;  /* 0x100d5c6bc */
        *(uint8_t *)(0x101d957f0 + 0x2c) = 0x75;  /* 0x100d5c6d0 */
        *(uint8_t *)(0x101d957f0 + 0x2d) = 0x0;  /* 0x100d5c6e0 */
        *(uint64_t *)(ax_dispatch(0x101db44e8, t1)) = 0x1;  /* 0x100d5c6e8 */
        /* ldr x8, [x19 + 0x1460] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db44d8, *(uint8_t *)(x0 + 0x17b)));  /* table 101db44d8, 64 entries */  /* 0x100d5c708 */
        return 0;  /* 0x100d5c708 */
        t2 = sub_100d5b81c(0xa2, a1, a2, a3, a4, a5);  /* 0x100d5c70c */
        /* ldr x8, [x19 + 0x1460] (untracked base) */
        *(uint64_t *)(x0 + 0x14) = (*(uint32_t *)(x0 + 0x14)) | 0x100;  /* 0x100d5c71c */
        /* ldr x0, [x19 + 0x1fb8] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d5c73c */
        return 0;  /* 0x100d5c73c */
        /* ldr w8, [x19 + 0x1fc4] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d5c75c */
        return 0;  /* 0x100d5c75c */
        /* ldrb w8, [x190] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (x0)));  /* runtime-computed target */  /* 0x100d5c778 */
        return 0;  /* 0x100d5c778 */
        /* ldr w8, [x19 + 0x14d4] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d5c798 */
        return 0;  /* 0x100d5c798 */
        t3 = sub_100db60ec(x0, 0x0, 0x0, 0x3, a4, a5);  /* 0x100d5c7a8 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d5c7c4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5c7c4 */
        }
        { /* branch to 0x100dc5250 outside this function */ }  /* 0x100d5c7c8 */
    L_100d5c7cc:;
        t4 = sub_10180f1a0(t3, 0x0, 0x0, 0x3, a4, a5);  /* 0x100d5c7cc */
    }
    /* control continues at the address above */
}

uint64_t sub_100d5c7d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5c7d0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208141c)) == 0x0)) goto L_100d5cbec;  /* 0x100d5cbe8 */
    goto L_100d5cca4;  /* 0x100d5cbe8 */
    *(uint8_t *)(0x101d95824) = 0xda;  /* 0x100d5cc14 */
    *(uint8_t *)(0x101d95824 + 0x1) = 0xe;  /* 0x100d5cc28 */
    *(uint8_t *)(0x101d95828) = 0x5f;  /* 0x100d5cc50 */
    *(uint8_t *)(0x101d95828 + 0x1) = 0x0;  /* 0x100d5cc60 */
    *(uint8_t *)(0x101d95820) = 0x3e;  /* 0x100d5cc80 */
    *(uint8_t *)(0x101d95820 + 0x1) = 0x88;  /* 0x100d5cca0 */
    *(uint64_t *)(0x10208141c) = 0x1;  /* 0x100d5cca8 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d5ccfc */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4548, x0));  /* table 101db4548, 64 entries */  /* 0x100d5cd14 */
    return 0;  /* 0x100d5cd14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x22, a0, 0x0, a3, a4, a5);  /* 0x100d5cd40 */
    t2 = sub_100da48ec(t1, 0x0, 0x0, a3, a4, a5);  /* 0x100d5cd4c */
    /* ldrb w8, [x22 + 0x17] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))))) goto L_100d5cd98;  /* 0x100d5cd94 */
    goto L_100d5cdd4;  /* 0x100d5cd94 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101db4568, ((ax_dispatch(0x101db4558, (x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ? 1 : 0))) == t1 ? 1 : 0));  /* 0x100d5cdac */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d5cdb4 */
    return 0;  /* 0x100d5cdb4 */
    /* decoy store removed: slot never read */
    if ((x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))))) goto L_100d5cd98;  /* 0x100d5cdd0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((x27 + 0x1460) + 0x11a0)) == (*(uint32_t *)((x27 + 0x1460) + 0x11a4)))) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_100d5cee0;  /* 0x100d5ce04 */
    L_100d5ce08:;
        goto L_100d5daf8;  /* 0x100d5ce0c */
    L_100d5ce10:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4578, t2));  /* table 101db4578, 64 entries */  /* 0x100d5ce20 */
        return 0;  /* 0x100d5ce20 */
        goto L_100d5dab0;  /* 0x100d5ce24 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db4578, t2)) == 0x0)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_100d5ce80;  /* 0x100d5ce5c */
    L_100d5ce60:;
        t4 = sub_100df48dc(t1, a0, (x0 == 0x10 ? 0x10020145 : 0x11020145), a3, a4, a5);  /* 0x100d5ce68 */
        goto L_100d5daf8;  /* 0x100d5ce70 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d5ce80:;
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, a0, (x0 == 0x10 ? 0x10020145 : 0x11020145), a3, a4, a5);  /* 0x100d5ce8c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x27 + 0x1460) + 0x11a8)) == 0x0)) goto L_100d5cecc;  /* 0x100d5ceb0 */
    t6 = (uint64_t)_memcpy(t5, *(uint64_t *)((x27 + 0x1460) + 0x11a8), (*(int32_t *)((x27 + 0x1460) + 0x11a0)) << 0x2);  /* 0x100d5cec0 */
    t7 = sub_100d7dea4(*(uint64_t *)((x27 + 0x1460) + 0x11a8), *(uint64_t *)((x27 + 0x1460) + 0x11a8), (*(int32_t *)((x27 + 0x1460) + 0x11a0)) << 0x2, a3, a4, a5);  /* 0x100d5cec8 */
    *(uint64_t *)((x27 + 0x1460) + 0x11a4) = (0x8 > ((ax_dispatch(0x101db4578, t2)) + 0x1) ? 0x8 : (ax_dispatch(0x101db4578, t2)) + 0x1);  /* 0x100d5ced0 */
L_100d5cee0:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((t5) + (*(int32_t *)((x27 + 0x1460) + 0x11a0)))) = t1;  /* 0x100d5cee8 */
    *(uint64_t *)((x27 + 0x1460) + 0x11a0) = (*(uint32_t *)((x27 + 0x1460) + 0x11a0)) + 0x1;  /* 0x100d5cef4 */
    /* 0x100d5cef8: fmov s0, #-1.00000000 */
    t8 = sub_100d93044((0x8 > ((ax_dispatch(0x101db4578, t2)) + 0x1) ? 0x8 : (ax_dispatch(0x101db4578, t2)) + 0x1), 0x0, 0x1, a3, a4, a5);  /* 0x100d5cf08 */
    /* 0x100d5cf0c: fmov s9, s0 */
    /* 0x100d5cf10: fmov s8, s1 */
    t9 = sub_100d5db6c(t8, 0x0, 0x1, a3, a4, a5);  /* 0x100d5cf14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db45b8, t9));  /* table 101db45b8, 64 entries */  /* 0x100d5cf2c */
    return 0;  /* 0x100d5cf2c */
    t10 = sub_100dd4a54(0x2000, 0x1, 0x1, a3, a4, a5);  /* 0x100d5cf38 */
    /* ldr w21, [x22 + 0x118] (untracked base) */
    /* ldr s14, [x22 + 0x11c] (untracked base) */
    /* 0x100d5cf44: fmov s13, w21 */
    t11 = sub_100de096c(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x1, 0x1, a3, a4, a5);  /* 0x100d5cf4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db45c8, a2));  /* table 101db45c8, 64 entries */  /* 0x100d5cf64 */
    return 0;  /* 0x100d5cf64 */
    t12 = sub_100dd5004(x0, 0x1, 0x1, a3, a4, a5);  /* 0x100d5cf6c */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5cf94;  /* 0x100d5cf90 */
    goto L_100d5d238;  /* 0x100d5cf90 */
    /* 0x100d5cf94: fmov s0, #-1.00000000 */
    /* 0x100d5cf98: fadd s0, s13, s0 */
    /* 0x100d5cfa4: fmov s2, #0.50000000 */
    /* 0x100d5cfa8: fmul s2, s1, s2 */
    /* 0x100d5cfac: fcvtzs s2, s2 */
    /* 0x100d5cfb0: scvtf s2, s2 */
    /* 0x100d5cfb4: fsub s0, s0, s2 */
    /* 0x100d5cfc0: fsub s3, s14, s3 */
    /* ldr s4, [x22 + 0x6c] (untracked base) */
    /* 0x100d5cfc8: fadd s3, s3, s4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d5cfd0 */
    /* decoy store removed: slot never read */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* 0x100d5cfd8: fadd s0, s0, s2 */
    /* [x22 + 0x118] = x0; (untracked base) */  /* 0x100d5cfdc */
    /* 0x100d5cfe0: fadd s0, s1, s1 */
    t13 = sub_100d8c2b4(x0, 0x1, 0x1, a3, a4, a5);  /* 0x100d5cfe8 */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* ldr h1, [x22 + 0x190] (untracked base) */
    /* 0x100d5cff4: ucvtf s1, s1 */
    /* 0x100d5cff8: fadd s10, s0, s1 */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d5d004: fadd s11, s0, s1 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d5d008 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d5d008 */
    t14 = sub_100d1bc48(x0 + 0x10191c000, t4, 0x8500000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d024 */
    t15 = sub_100dfc754(x0 + 0x101d95000, x0 + 0x101d95000, 0x8500000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d03c */
    /* 0x100d5d040: fmov s0, s10 */
    /* 0x100d5d044: fmov s1, s11 */
    t16 = sub_100d9219c(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), x0, x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d054 */
    t17 = sub_100d8d78c(x0, x0, x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d05c */
    /* 0x100d5d064: fmov s1, #-0.50000000 */
    /* 0x100d5d068: fmul s0, s0, s1 */
    /* 0x100d5d06c: fcvtzs s0, s0 */
    /* 0x100d5d070: scvtf s0, s0 */
    /* ldr s1, [x22 + 0x118] (untracked base) */
    /* 0x100d5d078: fadd s0, s1, s0 */
    /* [x22 + 0x118] = x0; (untracked base) */  /* 0x100d5d07c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4618, a2));  /* table 101db4618, 64 entries */  /* 0x100d5d094 */
    return 0;  /* 0x100d5d094 */
    t18 = sub_100dd5270(t17, x0, x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d098 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4638, t9));  /* table 101db4638, 64 entries */  /* 0x100d5d0b0 */
    return 0;  /* 0x100d5d0b0 */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5d470;  /* 0x100d5d0d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4748, (t9 ^ x0) | (t4 ^ t14) & (t4 | t14) | ((t4 | t14) ^ x0) ^ x0));  /* table 101db4748, 64 entries */  /* 0x100d5d118 */
    return 0;  /* 0x100d5d118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4758, t14));  /* table 101db4758, 64 entries */  /* 0x100d5d140 */
    return 0;  /* 0x100d5d140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4768, (t4 | ((t9 & x0) + x0)) & x0));  /* table 101db4768, 64 entries */  /* 0x100d5d178 */
    return 0;  /* 0x100d5d178 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t1)) goto L_100d5d1ac;  /* 0x100d5d1a8 */
    goto L_100d5d898;  /* 0x100d5d1a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xbf8)) == x0)) goto L_100d5d1dc;  /* 0x100d5d1d8 */
    goto L_100d5d898;  /* 0x100d5d1d8 */
    t19 = sub_100dc7ff8(t18, x0, x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d1e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4798, ((a2 + x0) | 0) & x0));  /* table 101db4798, 64 entries */  /* 0x100d5d210 */
    return 0;  /* 0x100d5d210 */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5cf94;  /* 0x100d5d234 */
    /* 0x100d5d240: fsub s0, s14, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d5d248 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d5d268: movi d11, #0000000000000000 */
    /* 0x100d5d26c: movi d10, #0000000000000000 */
    if ((a1 == (*(uint32_t *)((x27 + 0x1460) - x0)))) goto L_100d5d2ac;  /* 0x100d5d274 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) == (*(uint32_t *)((x27 + 0x1460) - x0)))) goto L_100d5d2ac;  /* 0x100d5d294 */
    /* 0x100d5d298: fmov s0, #-1.00000000 */
    t20 = sub_100d93044(a1, *(uint32_t *)((x27 + 0x1460) - x0), *(uint32_t *)((x27 + 0x1460) - x0), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d2a4 */
    /* 0x100d5d2a8: fmov s10, s0 */
    /* 0x100d5d2bc: fmul s0, s0, s1 */
    /* 0x100d5d2c0: fcvtzs s0, s0 */
    /* 0x100d5d2c4: scvtf s3, s0 */
    /* 0x100d5d2c8: movi d2, #0000000000000000 */
    /* 0x100d5d2d0: fmov s0, s10 */
    /* 0x100d5d2d4: fmov s1, s9 */
    t21 = sub_100d5b450(x22 + x0, *(uint32_t *)((x27 + 0x1460) - x0), *(uint32_t *)((x27 + 0x1460) - x0), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d2d8 */
    /* 0x100d5d2dc: fmov s9, s0 */
    t22 = sub_100dc8b54(t21, *(uint32_t *)((x27 + 0x1460) - x0), *(uint32_t *)((x27 + 0x1460) - x0), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d5d2e0 */
    /* 0x100d5d2e4: fsub s0, s0, s9 */
    /* 0x100d5d2e8: fcmp s0, #0.0 */
    /* 0x100d5d2ec: fcsel s15, s11, s0, ls */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* ldr h1, [x22 + 0x190] (untracked base) */
    /* 0x100d5d2f8: ucvtf s1, s1 */
    /* 0x100d5d2fc: fadd s11, s0, s1 */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d5d308: fadd s12, s0, s1 */
    *(uint64_t *)(x0) = x0;  /* 0x100d5d30c */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d5d30c */
    t23 = sub_100d1bc48(x0 + 0x10191c000, t4, 0x9500000, x0, a4, a5);  /* 0x100d5d32c */
    t24 = sub_100dfc754(x0 + 0x10191c000, x0 + 0x101d95000, 0x9500000, x0, a4, a5);  /* 0x100d5d340 */
    /* 0x100d5d344: fmov s0, s11 */
    /* 0x100d5d348: fmov s1, s12 */
    t25 = sub_100d9219c(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), x0, x0, x0, a4, a5);  /* 0x100d5d358 */
    /* 0x100d5d35c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) > (*(uint32_t *)((x27 + 0x1460) - x0)))) {
        /* 0x100d5d378: movi d0, #0000000000000000 */
        /* 0x100d5d37c: fadd s8, s14, s0 */
        goto L_100d5d3ac;  /* 0x100d5d380 */
    }
    /* ldr h0, [x22 + 0x18e] (untracked base) */
    /* 0x100d5d388: ucvtf s0, s0 */
    /* 0x100d5d38c: fadd s0, s13, s0 */
    /* 0x100d5d390: movi d1, #0000000000000000 */
    /* 0x100d5d394: fadd s8, s14, s1 */
    /* 0x100d5d398: fmov s1, s8 */
    t26 = sub_100d9219c(a1, x0, x0, x0, a4, a5);  /* 0x100d5d3a8 */
L_100d5d3ac:;
    /* ldr h0, [x22 + 0x194] (untracked base) */
    /* 0x100d5d3b4: ucvtf s0, s0 */
    /* 0x100d5d3b8: fadd s0, s15, s0 */
    /* 0x100d5d3c8: fmadd s0, s1, s2, s0 */
    /* 0x100d5d3cc: fadd s9, s0, s13 */
    /* 0x100d5d3d0: fmov s0, #1.00000000 */
    t27 = sub_100d89ffc(0x3e99999a, x0, x0, x0, a4, a5);  /* 0x100d5d3d8 */
    /* 0x100d5d3e0: fmov s2, #1.00000000 */
    /* 0x100d5d3e8: fmov s0, s9 */
    /* 0x100d5d3ec: fmov s1, s8 */
    t28 = sub_100ce39d0(x0 + 0x10191c000, t27, 0x3e99999a, x0, a4, a5);  /* 0x100d5d3f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4618, a2));  /* table 101db4618, 64 entries */  /* 0x100d5d40c */
    return 0;  /* 0x100d5d40c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x5c)) == t1)) goto L_100d5d608;  /* 0x100d5d42c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4638, t9));  /* table 101db4638, 64 entries */  /* 0x100d5d444 */
    return 0;  /* 0x100d5d444 */
    t29 = sub_100dd4bd0(t28, t27, 0x3e99999a, x0, a4, a5);  /* 0x100d5d448 */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x3e99999a)) goto L_100d5d470;  /* 0x100d5d46c */
    goto L_100d5d0d8;  /* 0x100d5d46c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb20)) < (*(uint32_t *)((x27 + 0x1460) + 0xb10)))) goto L_100d5d494;  /* 0x100d5d490 */
    goto L_100d5d550;  /* 0x100d5d490 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4668, /* ubfx */ 0));  /* table 101db4668, 64 entries */  /* 0x100d5d4a8 */
    return 0;  /* 0x100d5d4a8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x27 + 0x1460) + 0xb18)) == 0x3e99999a)) goto L_100d5d550;  /* 0x100d5d4c8 */
    /* 0x100d5d4d0: umaddl x8, w8, w10, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint32_t *)((x27 + 0x1460) + 0xb20)) + 0x8)) == 0x3e99999a)) goto L_100d5d550;  /* 0x100d5d4f0 */
    /* 0x100d5d504: ccmp x9, x22, #0, eq */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101db4698, ((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x27 + 0x1460) + 0xb20)) + 0x8)) + 0x3b0)) == x22 ? 1 : 0));  /* 0x100d5d514 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100d5d51c */
    return 0;  /* 0x100d5d51c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46b8, ((t4 ^ 0x3e99999a) | 0x3e99999a) & 0x3e99999a));  /* table 101db46b8, 64 entries */  /* 0x100d5d54c */
    return 0;  /* 0x100d5d54c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46b8, ((t4 ^ 0x3e99999a) | 0x3e99999a) & 0x3e99999a));  /* table 101db46b8, 64 entries */  /* 0x100d5d580 */
    return 0;  /* 0x100d5d580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46c8, /* csinc */ 0));  /* table 101db46c8, 64 entries */  /* 0x100d5d5a4 */
    return 0;  /* 0x100d5d5a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46d8, *(uint8_t *)(x27 + 0x1fb1)));  /* table 101db46d8, 64 entries */  /* 0x100d5d5c4 */
    return 0;  /* 0x100d5d5c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46e8, (t4 + ((0x3e99999a ^ t4) ^ 0x3e99999a)) - (t4 & 0x3e99999a) & 0x3e99999a));  /* table 101db46e8, 64 entries */  /* 0x100d5d604 */
    return 0;  /* 0x100d5d604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a));  /* table 101db4638, 64 entries */  /* 0x100d5d624 */
    return 0;  /* 0x100d5d624 */
    /* ldr s2, [x22 + 0x28] (untracked base) */
    /* 0x100d5d63c: fcmp s2, s1 */
    /* 0x100d5d644: fmov s2, #-1.00000000 */
    /* 0x100d5d648: fmov s4, #1.00000000 */
    /* 0x100d5d64c: fcsel s5, s4, s2, mi */
    /* 0x100d5d654: fadd s2, s3, s2 */
    /* 0x100d5d66c: fsub s6, s4, s6 */
    t31 = *(uint32_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)))));  /* 0x100d5d670 */
    /* 0x100d5d680: fsub s4, s4, s16 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x4) = *(uint32_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) + (t31))));  /* 0x100d5d688 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0)) {
        /* 0x100d5d6a4: fadd s1, s1, s7 */
        goto L_100d5d6b0;  /* 0x100d5d6a8 */
    }
L_100d5d6b0:;
    /* 0x100d5d6b0: fabd s7, s6, s1 */
    /* 0x100d5d6bc: fmul s7, s7, s16 */
    /* 0x100d5d6c0: fmov s16, #0.50000000 */
    /* 0x100d5d6c4: fmul s16, s0, s16 */
    /* 0x100d5d6c8: fmov s17, #2.50000000 */
    /* 0x100d5d6cc: fmul s17, s0, s17 */
    /* 0x100d5d6d0: fcmp s7, s17 */
    /* 0x100d5d6d4: fcsel s17, s17, s7, gt */
    /* 0x100d5d6d8: fcmp s7, s16 */
    /* 0x100d5d6dc: fcsel s7, s16, s17, mi */
    /* 0x100d5d6e0: fmov s16, #-0.50000000 */
    /* 0x100d5d6e4: fmadd s6, s5, s16, s6 */
    *(uint64_t *)(0x3e99999a) = 0x3e99999a;  /* 0x100d5d6ec */
    /* 0x100d5d6f0: fmadd s1, s5, s0, s1 */
    /* 0x100d5d6f4: fsub s3, s3, s7 */
    /* 0x100d5d6f8: fsub s3, s3, s4 */
    /* 0x100d5d6fc: fmov s5, #-8.00000000 */
    /* 0x100d5d700: fmul s5, s0, s5 */
    /* 0x100d5d704: fcmp s3, s5 */
    /* 0x100d5d708: fcsel s3, s3, s5, ge */
    /* 0x100d5d70c: fadd s3, s4, s3 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3e99999a;  /* 0x100d5d710 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x3e99999a;  /* 0x100d5d710 */
    /* 0x100d5d714: fadd s2, s7, s2 */
    /* 0x100d5d718: fsub s2, s2, s4 */
    /* 0x100d5d71c: fmov s3, #8.00000000 */
    /* 0x100d5d720: fmul s0, s0, s3 */
    /* 0x100d5d724: fcmp s2, s0 */
    /* 0x100d5d728: fcsel s0, s2, s0, mi */
    /* 0x100d5d72c: fadd s0, s4, s0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3e99999a;  /* 0x100d5d734 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x3e99999a;  /* 0x100d5d734 */
    t32 = sub_100d7d77c(0x3e99999a, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46b8, (t4 ^ 0x3e99999a) | ((*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a) & 0x3e99999a));  /* table 101db46b8, 64 entries */  /* 0x100d5d764 */
    return 0;  /* 0x100d5d764 */
    t33 = (t4 + ((((*(uint32_t *)((x27 + 0x1460) + 0x74)) == 0x3e99999a ? 1 : 0) ^ t4) ^ 0x3e99999a)) - (t4 & ((*(uint32_t *)((x27 + 0x1460) + 0x74)) == 0x3e99999a ? 1 : 0));  /* 0x100d5d778 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46e8, t33 & 0x3e99999a));  /* table 101db46e8, 64 entries */  /* 0x100d5d798 */
    return 0;  /* 0x100d5d798 */
    t34 = (t4 | (((*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a) + 0x3e99999a)) | (((t4 | (((*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a) + 0x3e99999a)) | t32) ^ 0x3e99999a);  /* 0x100d5d7ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db46f8, t34 & 0x3e99999a));  /* table 101db46f8, 64 entries */  /* 0x100d5d7c8 */
    return 0;  /* 0x100d5d7c8 */
    /* 0x100d5d7dc: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0x3e99999a)) goto L_100d5d848;  /* 0x100d5d7f4 */
    /* 0x100d5d800: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0x3e99999a)) goto L_100d5d848;  /* 0x100d5d818 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t1)) goto L_100d5d870;  /* 0x100d5d844 */
    goto L_100d5d898;  /* 0x100d5d844 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t1)) goto L_100d5d870;  /* 0x100d5d86c */
    goto L_100d5d898;  /* 0x100d5d86c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xbf8)) == (*(uint32_t *)((x27 + 0x1460) + 0xfbc)))) goto L_100d5db2c;  /* 0x100d5d894 */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101db4798, ((a2 + (*(uint32_t *)((x27 + 0x1460) + 0xfbc))) | 0x3e99999a) & (*(uint32_t *)((x27 + 0x1460) + 0xfbc)));  /* 0x100d5d8b4 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100d5d8bc */
    return 0;  /* 0x100d5d8bc */
    t36 = sub_100da48ec(t1, *(uint32_t *)((x27 + 0x1460) + 0xfbc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d8c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db47a8, t36));  /* table 101db47a8, 64 entries */  /* 0x100d5d8dc */
    return 0;  /* 0x100d5d8dc */
    t37 = sub_100df2aac(*(uint32_t *)((x27 + 0x1460) + 0xb20), *(uint32_t *)((x27 + 0x1460) + 0xfbc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d8e8 */
    t38 = sub_100de2c30(t37, *(uint32_t *)((x27 + 0x1460) + 0xfbc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d8ec */
    t39 = (t4 & (*(uint32_t *)((x27 + 0x1460) + 0xfbc))) | (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & ~ (*(uint32_t *)((x27 + 0x1460) + 0xfbc));  /* 0x100d5d8fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db47b8, t39));  /* table 101db47b8, 64 entries */  /* 0x100d5d910 */
    return 0;  /* 0x100d5d910 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb10)) > (*(uint32_t *)((x27 + 0x1460) + 0xb20)))) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db47d8, (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & (*(uint32_t *)((x27 + 0x1460) + 0xfbc))));  /* table 101db47d8, 64 entries */  /* 0x100d5d950 */
        return 0;  /* 0x100d5d950 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db47e8, t4));  /* table 101db47e8, 64 entries */  /* 0x100d5d968 */
        return 0;  /* 0x100d5d968 */
        t40 = sub_100df1b50((x27 + 0x1460) + 0x3e99999a, *(uint32_t *)((x27 + 0x1460) + 0xfbc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d978 */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x20) = *(uint32_t *)((x27 + 0x1460) + 0xa10);  /* 0x100d5d98c */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x28) = *(uint32_t *)((x27 + 0x1460) + 0xa10);  /* 0x100d5d98c */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x40) = *(uint32_t *)((x27 + 0x1460) + 0xa20);  /* 0x100d5d994 */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) = *(uint32_t *)((x27 + 0x1460) + 0x9e0);  /* 0x100d5d99c */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x8) = *(uint32_t *)((x27 + 0x1460) + 0x9e0);  /* 0x100d5d99c */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) - 0x10) = 0;  /* 0x100d5d9a4 */
        t41 = sub_100dd69ec(((uint64_t)ax_frame) + 0x0, *(uint32_t *)((x27 + 0x1460) + 0x9e0), (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d9b0 */
        t42 = sub_100d8bbf0(*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), *(uint32_t *)((x27 + 0x1460) + 0x9e0), (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) - 0x10, (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d9c0 */
        t43 = sub_100df48dc(t1, (x27 + 0x1460) + 0x3e99999a, (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d9d0 */
        t44 = sub_100d8d78c(*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), (x27 + 0x1460) + 0x3e99999a, (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5d9dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db47f8, t43));  /* table 101db47f8, 64 entries */  /* 0x100d5d9f0 */
        return 0;  /* 0x100d5d9f0 */
        t45 = (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) ^ (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) ^ (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))));  /* 0x100d5d9fc */
        t46 = ((*(uint32_t *)((x27 + 0x1460) + 0xfbc)) | (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & t45) & (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))));  /* 0x100d5da08 */
        /* decoy store removed: slot never read */
        t47 = ((*(uint32_t *)((x27 + 0x1460) + 0xfbc)) | (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & t45) & (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))));  /* 0x100d5da14 */
        ax_indirect_jump(ax_dispatch(0x101db4808, t47));  /* table 101db4808, 64 entries */  /* 0x100d5da20 */
        return 0;  /* 0x100d5da20 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4818, *(uint8_t *)((x27 + 0x1fb1) + 0x59)));  /* table 101db4818, 64 entries */  /* 0x100d5da3c */
        return 0;  /* 0x100d5da3c */
        t48 = sub_100da30f4(*(uint64_t *)(x27 + 0x1460), *(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5da48 */
        t49 = sub_100dc8c90(*(uint64_t *)(x27 + 0x1460), *(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5da54 */
        *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x30)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x30);  /* 0x100d5da60 */
        *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x38)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x30);  /* 0x100d5da60 */
        *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x10)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x10);  /* 0x100d5da68 */
        *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x18)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x10);  /* 0x100d5da68 */
        *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))))) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50);  /* 0x100d5da70 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((x27 + 0x1460) + 0x8)) == x22)) goto L_100d5da94;  /* 0x100d5da90 */
        goto L_100d5daf8;  /* 0x100d5da90 */
        t50 = (*(uint32_t *)((x27 + 0x1460) + 0x9e8)) | (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50));  /* 0x100d5da98 */
        *(uint64_t *)((x27 + 0x1460) + 0x9e8) = t50;  /* 0x100d5da9c */
        goto L_100d5daf8;  /* 0x100d5daa0 */
    }
    t51 = sub_100df1b50(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5daac */
L_100d5dab0:;
    *(uint64_t *)((x27 + 0x1460) + 0xa30) = 0;  /* 0x100d5dab4 */
    goto L_100d5daf8;  /* 0x100d5dab8 */
L_100d5dabc:;
    *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x30)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x30);  /* 0x100d5dac4 */
    *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x38)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x30);  /* 0x100d5dac4 */
    *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x10)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x10);  /* 0x100d5dacc */
    *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x18)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50) + 0x10);  /* 0x100d5dacc */
    *(uint64_t *)(((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))))) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50);  /* 0x100d5dad4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x27 + 0x1460) + 0x8)) == x22)) goto L_100d5da94;  /* 0x100d5daf4 */
L_100d5daf8:;
    return (uint64_t)*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50);  /* 0x100d5db28 */
    t52 = sub_100dc7ff8(*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50), *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5db30 */
    t53 = sub_100df68a8(t52, *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5db34 */
    t54 = ((a2 + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50))) | 0x3e99999a) & (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50));  /* 0x100d5db48 */
    /* decoy store removed: slot never read */
    t55 = ((a2 + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50))) | 0x3e99999a) & (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50));  /* 0x100d5db54 */
    ax_indirect_jump(ax_dispatch(0x101db4798, t55));  /* table 101db4798, 64 entries */  /* 0x100d5db64 */
    return 0;  /* 0x100d5db64 */
    t56 = sub_10180f900(t53, *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((ax_dispatch(0x101db4638, (x27 + 0x1460) + 0x3e99999a)) + 0x30)), a4, a5);  /* 0x100d5db68 */
L_100d5cbec:;  /* target 0x100d5cbec was not a block leader */
    /* control continues at the address above */
L_100d5cca4:;  /* target 0x100d5cca4 was not a block leader */
    /* control continues at the address above */
L_100d5cd98:;  /* target 0x100d5cd98 was not a block leader */
    /* control continues at the address above */
L_100d5cdd4:;  /* target 0x100d5cdd4 was not a block leader */
    /* control continues at the address above */
L_100d5cecc:;  /* target 0x100d5cecc was not a block leader */
    /* control continues at the address above */
L_100d5cf94:;  /* target 0x100d5cf94 was not a block leader */
    /* control continues at the address above */
L_100d5d0d8:;  /* target 0x100d5d0d8 was not a block leader */
    /* control continues at the address above */
L_100d5d1ac:;  /* target 0x100d5d1ac was not a block leader */
    /* control continues at the address above */
L_100d5d1dc:;  /* target 0x100d5d1dc was not a block leader */
    /* control continues at the address above */
L_100d5d238:;  /* target 0x100d5d238 was not a block leader */
    /* control continues at the address above */
L_100d5d2ac:;  /* target 0x100d5d2ac was not a block leader */
    /* control continues at the address above */
L_100d5d470:;  /* target 0x100d5d470 was not a block leader */
    /* control continues at the address above */
L_100d5d494:;  /* target 0x100d5d494 was not a block leader */
    /* control continues at the address above */
L_100d5d550:;  /* target 0x100d5d550 was not a block leader */
    /* control continues at the address above */
L_100d5d608:;  /* target 0x100d5d608 was not a block leader */
    /* control continues at the address above */
L_100d5d848:;  /* target 0x100d5d848 was not a block leader */
    /* control continues at the address above */
L_100d5d870:;  /* target 0x100d5d870 was not a block leader */
    /* control continues at the address above */
L_100d5d898:;  /* target 0x100d5d898 was not a block leader */
    /* control continues at the address above */
L_100d5da94:;  /* target 0x100d5da94 was not a block leader */
    /* control continues at the address above */
L_100d5db2c:;  /* target 0x100d5db2c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5db6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5db6c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f70)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) ? 1 : 0);  /* 0x100d5dba4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4838, t1));  /* table 101db4838, 64 entries */  /* 0x100d5dc04 */
    return 0;  /* 0x100d5dc04 */
L_100d5dc08:;
    t2 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) | 0x10000000) == ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) ^ 0xefffffff) ? 1 : 0);  /* 0x100d5dc18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4848, t2));  /* table 101db4848, 64 entries */  /* 0x100d5dc2c */
    return 0;  /* 0x100d5dc2c */
L_100d5dc30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4858, /* ubfx */ 0));  /* table 101db4858, 64 entries */  /* 0x100d5dc44 */
    return 0;  /* 0x100d5dc44 */
L_100d5dc48:;
    /* 0x100d5dc50: umaddl x8, w8, w10, x9 */
    t3 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x170)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x18)) ? 1 : 0);  /* 0x100d5dc60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4868, t3));  /* table 101db4868, 64 entries */  /* 0x100d5dc74 */
    return 0;  /* 0x100d5dc74 */
L_100d5dc78:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x8)) == 0x0)) {
    L_100d5dc98:;
        t4 = (((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x8)) + 0x14)) | 0xefffffff) == 0x1 ? 1 : 0);  /* 0x100d5dca8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4888, t4));  /* table 101db4888, 64 entries */  /* 0x100d5dcbc */
        return 0;  /* 0x100d5dcbc */
    L_100d5dcc0:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d5dcd8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5dcd8 */
        }
        { /* branch to 0x100dd5d60 outside this function */ }  /* 0x100d5dcdc */
    }
    return (uint64_t)0x0;  /* 0x100d5dcec */
L_100d5dcf0:;
    t5 = sub_10180fc98(0x0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x1, a3, a4, a5);  /* 0x100d5dcf0 */
}

uint64_t sub_100d5dcf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5dcf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* ldr w9, [x20 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfbffffff) == 0x1)) goto L_100d5dea0;  /* 0x100d5dda4 */
L_100d5dda8:;
    /* ldrh w8, [x20 + 0xda] (untracked base) */
    /* ldrh w9, [x20 + 0xdc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d5de7c;  /* 0x100d5ddcc */
    }
    /* ldr w8, [x19 + 0x2058] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d5de7c;  /* 0x100d5ddec */
    }
    t1 = sub_100df6cc4(a0, a1, a2, a3, a4, a5);  /* 0x100d5ddf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db48c8, t1));  /* table 101db48c8, 64 entries */  /* 0x100d5de04 */
    return 0;  /* 0x100d5de04 */
L_100d5de08:;
    /* ldr x8, [x19 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d5de7c;  /* 0x100d5de24 */
L_100d5de28:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x3d8)) == x20)) {
        goto L_100d5de7c;  /* 0x100d5de44 */
    }
    /* ldr w8, [x21 + 0x1d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
        goto L_100d5de7c;  /* 0x100d5de64 */
    }
    /* ldr w8, [x19 + 0x1f80] (untracked base) */
    t2 = sub_100df2aac(x0 - 0x1, 0x1, a2, a3, a4, a5);  /* 0x100d5de74 */
    t3 = sub_100dc7ff8(t2, 0x1, a2, a3, a4, a5);  /* 0x100d5de78 */
L_100d5de7c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d5de98:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5de98 */
    }
    { /* branch to 0x100df420c outside this function */ }  /* 0x100d5de9c */
L_100d5dea0:;
    t4 = sub_10181006c(t3, 0x1, a2, a3, a4, a5);  /* 0x100d5dea0 */
}

uint64_t sub_100d5dea4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5dea4 */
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
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0x101d9f420;  /* 0x100d5dff8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081420)) == 0x0)) {
        goto L_100d5e0cc;  /* 0x100d5e064 */
        *(uint8_t *)(0x101d95830) = 0x28;  /* 0x100d5e080 */
        /* 0x100d5e08c: bfxil w10, w9, #0, #4 */
        *(uint8_t *)(0x101d95830 + 0x1) = 0xf0;  /* 0x100d5e090 */
        *(uint8_t *)(0x101d9582c) = 0x29;  /* 0x100d5e0b0 */
        *(uint8_t *)(0x101d9582c + 0x1) = 0x0;  /* 0x100d5e0c8 */
        *(uint64_t *)(0x102081420) = 0x1;  /* 0x100d5e0d0 */
        /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d5e0f8 */
        /* ldrb w8, [x25 + 0xd1] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4918, x0));  /* table 101db4918, 64 entries */  /* 0x100d5e110 */
        return 0;  /* 0x100d5e110 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* ldr s12, [x25 + 0x118] (untracked base) */
        /* ldr s13, [x25 + 0x11c] (untracked base) */
        /* 0x100d5e124: fmov s0, #-1.00000000 */
        t1 = sub_100d93044(a0, x0, x0, a3, a4, a5);  /* 0x100d5e134 */
        /* 0x100d5e138: fmov s8, s0 */
        /* 0x100d5e13c: fmov s9, s1 */
        t2 = sub_100d5db6c(t1, x0, x0, a3, a4, a5);  /* 0x100d5e140 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4928, t2));  /* table 101db4928, 64 entries */  /* 0x100d5e158 */
        return 0;  /* 0x100d5e158 */
        t3 = sub_100dd4a54(x0, x0, x0, a3, a4, a5);  /* 0x100d5e164 */
        t4 = sub_100de096c(a0, x0, x0, a3, a4, a5);  /* 0x100d5e16c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4938, a4));  /* table 101db4938, 64 entries */  /* 0x100d5e180 */
        return 0;  /* 0x100d5e180 */
        t5 = sub_100dd5004(x0, x0, x0, a3, a4, a5);  /* 0x100d5e188 */
        /* ldr w8, [x25 + 0x1d4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d5e1b0;  /* 0x100d5e1ac */
        goto L_100d5e2a8;  /* 0x100d5e1ac */
        /* ldr s0, [x23 + 0xc9c] (untracked base) */
        /* 0x100d5e1b4: fmov s1, #0.50000000 */
        /* 0x100d5e1b8: fmul s1, s0, s1 */
        /* 0x100d5e1bc: fcvtzs s1, s1 */
        /* 0x100d5e1c0: scvtf s1, s1 */
        /* ldr s2, [x25 + 0x118] (untracked base) */
        /* 0x100d5e1c8: fadd s9, s2, s1 */
        /* [x25 + 0x118] = x0; (untracked base) */  /* 0x100d5e1cc */
        /* ldrh w27, [x25 + 0x190] (untracked base) */
        /* ldr s10, [x25 + 0x11c] (untracked base) */
        /* ldr s11, [x25 + 0x150] (untracked base) */
        /* 0x100d5e1dc: fadd s0, s0, s0 */
        t6 = sub_100d8c2b4(x0, x0, x0, a3, a4, a5);  /* 0x100d5e1e4 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d5e1e8 */
        /* decoy store removed: slot never read */
        t7 = sub_100d1bc48(x0 + 0x10191c000, a3, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e204 */
        t8 = sub_100d8d78c(x0, a3, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e210 */
        /* ldr w8, [x23 + 0x1e48] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d5e4dc;  /* 0x100d5e230 */
        /* 0x100d5e234: fadd s1, s10, s11 */
        /* 0x100d5e238: ucvtf s0, w27 */
        /* 0x100d5e23c: fadd s0, s9, s0 */
        t9 = sub_100d9219c(a0, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e24c */
        /* ldr s0, [x23 + 0xc9c] (untracked base) */
        /* 0x100d5e254: fmov s1, #-0.50000000 */
        /* 0x100d5e258: fmul s0, s0, s1 */
        /* 0x100d5e25c: fcvtzs s0, s0 */
        /* 0x100d5e260: scvtf s0, s0 */
        /* ldr s1, [x25 + 0x118] (untracked base) */
        /* 0x100d5e268: fadd s0, s1, s0 */
        /* [x25 + 0x118] = x0; (untracked base) */  /* 0x100d5e26c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49e8, a4));  /* table 101db49e8, 64 entries */  /* 0x100d5e280 */
        return 0;  /* 0x100d5e280 */
        /* ldr w8, [x25 + 0x1d4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d5e1b0;  /* 0x100d5e2a4 */
        /* decoy store removed: slot never read */
        /* 0x100d5e2c0: movi d10, #0000000000000000 */
        if ((a1 == x0)) goto L_100d5e320;  /* 0x100d5e2c8 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a1)) == x0)) goto L_100d5e320;  /* 0x100d5e2e8 */
        /* 0x100d5e2ec: fmov s0, #-1.00000000 */
        t10 = sub_100d93044(a1, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e2f8 */
        /* 0x100d5e2fc: fmov s11, s0 */
        /* decoy store removed: slot never read */
        if (((uint64_t)(((uint64_t)ax_frame) + 0x0) == x0)) goto L_100d5e37c;  /* 0x100d5e31c */
        goto L_100d5e344;  /* 0x100d5e31c */
        /* decoy store removed: slot never read */
        /* 0x100d5e338: fmov s11, s10 */
        if (((uint64_t)(((uint64_t)ax_frame) + 0x0) == x0)) goto L_100d5e37c;  /* 0x100d5e340 */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d5e37c;  /* 0x100d5e360 */
        /* 0x100d5e364: fmov s0, #-1.00000000 */
        t11 = sub_100d93044(((uint64_t)ax_frame) + 0x0, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e374 */
        /* 0x100d5e378: fmov s10, s0 */
        /* ldr s0, [x23 + 0x1150] (untracked base) */
        /* 0x100d5e388: fmul s0, s0, s1 */
        /* 0x100d5e38c: fcvtzs s0, s0 */
        /* 0x100d5e390: scvtf s3, s0 */
        /* 0x100d5e398: fmov s0, s11 */
        /* 0x100d5e39c: fmov s1, s8 */
        /* 0x100d5e3a0: fmov s2, s10 */
        t12 = sub_100d5b450(x25 + x0, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e3a4 */
        /* 0x100d5e3a8: fmov s8, s0 */
        t13 = sub_100dc8b54(t12, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d5e3ac */
        /* 0x100d5e3b0: fsub s0, s0, s8 */
        /* 0x100d5e3b4: fcmp s0, #0.0 */
        /* 0x100d5e3b8: movi d15, #0000000000000000 */
        /* 0x100d5e3bc: fcsel s14, s15, s0, ls */
        *(uint64_t *)(x0) = 0x3f99999a;  /* 0x100d5e3c0 */
        *(uint64_t *)(x0 + 0x8) = 0x3f99999a;  /* 0x100d5e3c0 */
        t14 = sub_100d1bc48(0x1412b599a, 0x3f99999a, 0x3f99999a, x0, a4, a5);  /* 0x100d5e3d8 */
        /* ldr w8, [x23 + 0x1e48] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x3f99999a)) goto L_100d5e474;  /* 0x100d5e3fc */
        /* ldr h0, [x25 + 0x190] (untracked base) */
        /* 0x100d5e404: ucvtf s0, s0 */
        /* 0x100d5e408: fadd s0, s12, s0 */
        /* 0x100d5e40c: fadd s8, s13, s15 */
        /* 0x100d5e410: fmov s1, s8 */
        t15 = sub_100d9219c(a0, x0, x0, x0, a4, a5);  /* 0x100d5e420 */
        /* 0x100d5e424: fcmp s11, #0.0 */
        /* decoy store removed: slot never read */
        if ((x0 > 0x3f99999a)) goto L_100d5e510;  /* 0x100d5e43c */
        /* 0x100d5e440: fcmp s10, #0.0 */
        /* decoy store removed: slot never read */
        if ((x0 > 0x3f99999a)) goto L_100d5e54c;  /* 0x100d5e458 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49d8, a3));  /* table 101db49d8, 64 entries */  /* 0x100d5e470 */
        return 0;  /* 0x100d5e470 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49e8, a4));  /* table 101db49e8, 64 entries */  /* 0x100d5e484 */
        return 0;  /* 0x100d5e484 */
        t16 = sub_100dd5270(t15, x0, x0, x0, a4, a5);  /* 0x100d5e488 */
        t17 = sub_100de2c30(t16, x0, x0, x0, a4, a5);  /* 0x100d5e48c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49f8, t2));  /* table 101db49f8, 64 entries */  /* 0x100d5e4a0 */
        return 0;  /* 0x100d5e4a0 */
        t18 = sub_100dd4bd0(t17, x0, x0, x0, a4, a5);  /* 0x100d5e4a4 */
        return (uint64_t)t14;  /* 0x100d5e4d8 */
        /* ldr s0, [x23 + 0xc9c] (untracked base) */
        /* 0x100d5e4e0: fmov s1, #-0.50000000 */
        /* 0x100d5e4e4: fmul s0, s0, s1 */
        /* 0x100d5e4e8: fcvtzs s0, s0 */
        /* 0x100d5e4ec: scvtf s0, s0 */
        /* ldr s1, [x25 + 0x118] (untracked base) */
        /* 0x100d5e4f4: fadd s0, s1, s0 */
        /* [x25 + 0x118] = x0; (untracked base) */  /* 0x100d5e4f8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49e8, a4));  /* table 101db49e8, 64 entries */  /* 0x100d5e50c */
        return 0;  /* 0x100d5e50c */
        /* ldr h0, [x25 + 0x18e] (untracked base) */
        /* 0x100d5e514: ucvtf s0, s0 */
        /* 0x100d5e518: fadd s0, s12, s0 */
        /* 0x100d5e51c: fmov s1, s8 */
        t19 = sub_100d9219c(a1, x0, x0, x0, a4, a5);  /* 0x100d5e52c */
        /* 0x100d5e530: fcmp s10, #0.0 */
        /* decoy store removed: slot never read */
        if ((x0 > 0x3f99999a)) goto L_100d5e54c;  /* 0x100d5e548 */
        goto L_100d5e45c;  /* 0x100d5e548 */
        t20 = sub_100d8a37c(x0, x23 + x0, x0, x0, a4, a5);  /* 0x100d5e554 */
        t21 = sub_100dfc754(x0 + 0x101d95000, x0 + 0x101d95000, x0, x0, a4, a5);  /* 0x100d5e568 */
        /* ldr h0, [x25 + 0x192] (untracked base) */
        /* 0x100d5e570: ucvtf s0, s0 */
        /* 0x100d5e574: fadd s0, s14, s0 */
        /* 0x100d5e578: fadd s0, s12, s0 */
        /* 0x100d5e57c: fmov s1, s8 */
        t22 = sub_100d9219c(((uint64_t)ax_frame) + 0x0, x0, x0, x0, a4, a5);  /* 0x100d5e58c */
        t23 = sub_100d8a5ac(x0, x0, x0, x0, a4, a5);  /* 0x100d5e594 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49d8, a3));  /* table 101db49d8, 64 entries */  /* 0x100d5e5ac */
        return 0;  /* 0x100d5e5ac */
        /* ldr h0, [x25 + 0x194] (untracked base) */
        /* 0x100d5e5b8: ucvtf s0, s0 */
        /* 0x100d5e5bc: fadd s0, s14, s0 */
        /* ldr s1, [x23 + 0x1150] (untracked base) */
        /* 0x100d5e5cc: fmadd s0, s1, s2, s0 */
        /* 0x100d5e5d8: fmul s1, s1, s2 */
        /* 0x100d5e5dc: fmov s2, #0.50000000 */
        /* 0x100d5e5e0: fmul s1, s1, s2 */
        /* 0x100d5e5e4: fadd s8, s12, s0 */
        /* 0x100d5e5e8: fadd s9, s13, s1 */
        /* 0x100d5e5ec: fmov s0, #1.00000000 */
        t24 = sub_100d89ffc(0x3e09374c, x0, x0, x0, a4, a5);  /* 0x100d5e5f4 */
        /* ldr s0, [x23 + 0x1150] (untracked base) */
        /* 0x100d5e608: fmul s2, s0, s1 */
        /* 0x100d5e610: fmov s0, s8 */
        /* 0x100d5e614: fmov s1, s9 */
        t25 = sub_100ce3c80(((uint64_t)ax_frame) + 0xb0, t24, x0, x0, a4, a5);  /* 0x100d5e618 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db49e8, a4));  /* table 101db49e8, 64 entries */  /* 0x100d5e62c */
        return 0;  /* 0x100d5e62c */
    }
    /* control continues at the address above */
L_100d5e0cc:;  /* target 0x100d5e0cc was not a block leader */
    /* control continues at the address above */
L_100d5e1b0:;  /* target 0x100d5e1b0 was not a block leader */
    /* control continues at the address above */
L_100d5e2a8:;  /* target 0x100d5e2a8 was not a block leader */
    /* control continues at the address above */
L_100d5e320:;  /* target 0x100d5e320 was not a block leader */
    /* control continues at the address above */
L_100d5e344:;  /* target 0x100d5e344 was not a block leader */
    /* control continues at the address above */
L_100d5e37c:;  /* target 0x100d5e37c was not a block leader */
    /* control continues at the address above */
L_100d5e45c:;  /* target 0x100d5e45c was not a block leader */
    /* control continues at the address above */
L_100d5e474:;  /* target 0x100d5e474 was not a block leader */
    /* control continues at the address above */
L_100d5e4dc:;  /* target 0x100d5e4dc was not a block leader */
    /* control continues at the address above */
L_100d5e510:;  /* target 0x100d5e510 was not a block leader */
    /* control continues at the address above */
L_100d5e54c:;  /* target 0x100d5e54c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5e630(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5e630 */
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
    if ((a2 == 0x0)) {
    L_100d5e69c:;
        t1 = sub_100d5dea4(a0, 0x0, a1, *(uint8_t *)(a2), a3, a5);  /* 0x100d5e6a4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db4a18, t1));  /* table 101db4a18, 64 entries */  /* 0x100d5e6b8 */
        return 0;  /* 0x100d5e6b8 */
    L_100d5e6bc:;
        goto L_100d5e6e4;  /* 0x100d5e6c0 */
    }
    t2 = sub_100d5dea4(0x0, 0x0, a1, 0x0, a3, a5);  /* 0x100d5e6cc */
    goto L_100d5e6e4;  /* 0x100d5e6d0 */
L_100d5e6d4:;
    *(uint8_t *)(a2) = (*(uint8_t *)(a2)) ^ 0x1;  /* 0x100d5e6dc */
L_100d5e6e4:;
    return (uint64_t)0x1;  /* 0x100d5e6f0 */
}

uint64_t sub_100d5e6f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5e6f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d8374c(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d5e720 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
        /* 0x100d5e768: ccmp w8, w0, #4, ge */
        /* decoy store removed: slot never read */
        if ((t1 <= 0x0)) goto L_100d5e7a8;  /* 0x100d5e780 */
        /* 0x100d5e78c: umaddl x0, w0, w9, x8 */
        goto L_100d5e798;  /* 0x100d5e790 */
    }
L_100d5e798:;
    return (uint64_t)0x0;  /* 0x100d5e7a4 */
    t2 = sub_1018106a0(0x0, a1, -1, a3, a4, a5);  /* 0x100d5e7a8 */
L_100d5e7a8:;  /* target 0x100d5e7a8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5e7ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5e7ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4a48, x0));  /* table 101db4a48, 64 entries */  /* 0x100d5e804 */
    return 0;  /* 0x100d5e804 */
L_100d5e808:;
    t1 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d5e818 */
    t2 = sub_100d5e8a4(x22 + 0x2308, t1, 0x0, a3, a4, a5);  /* 0x100d5e82c */
    /* ldr s0, [x20 + 0x118] (untracked base) */
    /* ldr s1, [x20 + 0x11c] (untracked base) */
    /* ldr s2, [x20 + 0x248] (untracked base) */
    /* ldr s3, [x22 + 0x1150] (untracked base) */
    /* 0x100d5e840: fadd s3, s1, s3 */
    /* ldr s4, [x22 + 0xc90] (untracked base) */
    /* 0x100d5e848: fmov s5, #2.00000000 */
    /* 0x100d5e84c: fmadd s3, s4, s5, s3 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t2 + 0x1c) = t1;  /* 0x100d5e858 */
    /* ldr s1, [x20 + 0x58] (untracked base) */
    /* 0x100d5e860: fmov s3, #0.50000000 */
    /* 0x100d5e864: fmul s1, s1, s3 */
    /* 0x100d5e868: fcvtzs s1, s1 */
    /* 0x100d5e86c: scvtf s1, s1 */
    /* 0x100d5e870: fsub s0, s0, s1 */
    /* 0x100d5e874: fadd s1, s2, s1 */
    *(uint64_t *)(t2 + 0x70) = x0;  /* 0x100d5e878 */
    *(uint64_t *)(t2 + 0x78) = x0;  /* 0x100d5e878 */
    t3 = sub_100d5e990(t2, sp + x0, a1 | x0, a3, a4, a5);  /* 0x100d5e884 */
    goto L_100d5e890;  /* 0x100d5e888 */
L_100d5e88c:;
L_100d5e890:;
    return (uint64_t)x0;  /* 0x100d5e8a0 */
}

uint64_t sub_100d5e8a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5e8a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = sub_100d83a34(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d5e8d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == -1)) {
        /* 0x100d5e928: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t1)) <= 0x0)) {
        L_100d5e944:;
            /* 0x100d5e94c: umaddl x0, w8, w10, x9 */
            return (uint64_t)t1;  /* 0x100d5e95c */
            *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x20);  /* 0x100d5e964 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100d5e984:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5e984 */
            }
            { /* branch to 0x100d6d238 outside this function */ }  /* 0x100d5e988 */
        }
        t2 = sub_101810a70(a0, a1, -1, a3, a4, a5);  /* 0x100d5e98c */
    }
    /* control continues at the address above */
}

uint64_t sub_100d5e990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5e990 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* ldrb w23, [x24 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4a78, x0));  /* table 101db4a78, 64 entries */  /* 0x100d5ead4 */
    return 0;  /* 0x100d5ead4 */
L_100d5ead8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x1c)) == 0x0)) goto L_100d5eea4;  /* 0x100d5eaf8 */
L_100d5eafc:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x100000)) goto L_100d5eb94;  /* 0x100d5eb1c */
L_100d5eb20:;
    /* ldr x8, [x25 + 0x2310] (untracked base) */
    /* ldrsw x9, [x25 + 0x2308] (untracked base) */
    /* 0x100d5eb38: smaddl x8, w9, w10, x8 */
    /* 0x100d5eb3c: ccmp x8, x19, #0, ls */
    /* decoy store removed: slot never read */
    if ((x0 > a0)) goto L_100d5eb58;  /* 0x100d5eb54 */
    goto L_100d5ebd4;  /* 0x100d5eb54 */
L_100d5eb58:;
    t1 = sub_100d69f94(x25 + 0x2308, a0, a2, a3, a4, a5);  /* 0x100d5eb5c */
    /* ldr w8, [x25 + 0x2330] (untracked base) */
    /* ldr w9, [x25 + 0x2334] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5ec00;  /* 0x100d5eb88 */
L_100d5eb8c:;
    goto L_100d5ec94;  /* 0x100d5eb90 */
L_100d5eb94:;
    t2 = sub_100de0f34(t1, a0, a2, a3, a4, a5);  /* 0x100d5eb94 */
    /* 0x100d5ebb4: smaddl x8, w8, w10, x9 */
    /* 0x100d5ebb8: ccmp x8, x19, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2310)) > a0)) goto L_100d5eb58;  /* 0x100d5ebd0 */
L_100d5ebd4:;
    /* ldr w8, [x25 + 0x2330] (untracked base) */
    /* ldr w9, [x25 + 0x2334] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d5ec00;  /* 0x100d5ebfc */
    goto L_100d5eb8c;  /* 0x100d5ebfc */
L_100d5ec00:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d5ec24:;
        goto L_100d5ec38;  /* 0x100d5ec30 */
    }
L_100d5ec38:;
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a0, a2, a3, a4, a5);  /* 0x100d5ec44 */
    /* ldr x1, [x25 + 0x2338] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d5ec6c:;
        /* ldrsw x8, [x25 + 0x2330] (untracked base) */
        t4 = (uint64_t)_memcpy(t3, x0, x0 << 0x4);  /* 0x100d5ec78 */
        /* ldr x0, [x25 + 0x2338] (untracked base) */
        t5 = sub_100d7dea4(x0, x0, x0 << 0x4, a3, a4, a5);  /* 0x100d5ec80 */
    }
    /* [x25 + 0x2334] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d5ec88 */
    /* ldr w8, [x25 + 0x2330] (untracked base) */
L_100d5ec94:;
    /* ldr w8, [x25 + 0x2330] (untracked base) */
    /* [x25 + 0x2330] = x0 + 0x1; (untracked base) */  /* 0x100d5ecac */
    /* ldr x8, [x24 + 0x118] (untracked base) */
    *(uint64_t *)(a0 + 0x94) = x0;  /* 0x100d5ecbc */
    /* ldr w9, [x25 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x2c)) == x0)) goto L_100d5ee50;  /* 0x100d5ece0 */
L_100d5ece4:;
    /* decoy store removed: slot never read */
    if (((a2 & 0x1) == ((*(uint32_t *)(a0 + 0x18)) & 0x1))) {
        goto L_100d5ed30;  /* 0x100d5ed08 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b08, ((a2 & 0x1) == 0x0 ? 1 : 0) & (*(uint8_t *)(a0 + 0x81))));  /* table 101db4b08, 64 entries */  /* 0x100d5ed2c */
    return 0;  /* 0x100d5ed2c */
L_100d5ed30:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x8)) > 0x1)) {
        goto L_100d5ed70;  /* 0x100d5ed4c */
    }
    _qsort(*(uint64_t *)(a0 + 0x10), *(int32_t *)(a0 + 0x8), 0x2c);  /* 0x100d5ed68 */
L_100d5ed70:;
    *(uint8_t *)(a0 + 0x81) = 0;  /* 0x100d5ed70 */
    *(uint64_t *)(a0 + 0x18) = ((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2);  /* 0x100d5ed88 */
    *(uint64_t *)(a0 + 0x34) = *(uint32_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1));  /* 0x100d5ed90 */
    *(uint8_t *)(a0 + 0x7f) = *(uint32_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1));  /* 0x100d5ed98 */
    /* ldr w11, [x25 + 0x13a8] (untracked base) */
    *(uint64_t *)(a0 + 0x2c) = x0;  /* 0x100d5eda0 */
    *(uint64_t *)(a0 + 0x34) = *(uint32_t *)(a0 + 0x2c);  /* 0x100d5eda0 */
    *(uint64_t *)(a0 + 0x4c) = *(uint32_t *)(a0 + 0x48);  /* 0x100d5eda8 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100d5edac */
    /* ldr s0, [x25 + 0xca0] (untracked base) */
    *(uint64_t *)(a0 + 0x88) = x0;  /* 0x100d5edb4 */
    *(uint64_t *)(a0 + 0x8c) = *(uint64_t *)(x25 + x0);  /* 0x100d5edc0 */
    *(uint64_t *)(a0 + 0x84) = x0;  /* 0x100d5edc8 */
    *(uint8_t *)(a0 + 0x7e) = *(uint32_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1));  /* 0x100d5edcc */
    /* 0x100d5edd8: fadd s0, s0, s1 */
    /* [x24 + 0x118] = *(uint32_t *)(a0 + 0x34); (untracked base) */  /* 0x100d5eddc */
    /* [x24 + 0x11c] = *(uint32_t *)(a0 + 0x40); (untracked base) */  /* 0x100d5ede0 */
    t6 = (((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2) == (*(uint32_t *)(a0 + 0x40)) ? *(uint32_t *)(a0 + 0x40) : *(uint32_t *)(a0 + 0x40));  /* 0x100d5edf0 */
    /* 0x100d5edf4: fmov s0, #1.00000000 */
    t7 = sub_100d89ffc(t6, *(int32_t *)(a0 + 0x8), 0x2c, 0x100d5eea8, a4, a5);  /* 0x100d5edf8 */
    /* ldr s0, [x25 + 0xcf8] (untracked base) */
    /* 0x100d5ee00: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2) > (*(uint32_t *)(a0 + 0x40)))) {
        goto L_100d5ee7c;  /* 0x100d5ee18 */
    }
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    /* 0x100d5ee28: fsub s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d5ee40: movi d0, #0000000000000000 */
    t8 = sub_100c54004(x0, fp - (*(uint32_t *)(a0 + 0x70)), fp - (*(uint32_t *)(a0 + 0x70)), t7, *(uint32_t *)(a0 + 0x70), a5);  /* 0x100d5ee48 */
    goto L_100d5ee7c;  /* 0x100d5ee4c */
L_100d5ee50:;
    /* 0x100d5ee5c: fadd s0, s0, s1 */
    /* [x24 + 0x118] = *(uint32_t *)(a0 + 0x34); (untracked base) */  /* 0x100d5ee60 */
    /* [x24 + 0x11c] = *(uint32_t *)(a0 + 0x88); (untracked base) */  /* 0x100d5ee64 */
    *(uint8_t *)(a0 + 0x7e) = *(uint8_t *)(a0 + 0x7e)) + (*(uint32_t *)(a0 + 0x88);  /* 0x100d5ee78 */
L_100d5ee7c:;
    return (uint64_t)(x0 + (*(uint32_t *)(a0 + 0x88))) & (*(uint32_t *)(a0 + 0x88));  /* 0x100d5eea0 */
L_100d5eea4:;
    t9 = sub_101810de0((x0 + (*(uint32_t *)(a0 + 0x88))) & (*(uint32_t *)(a0 + 0x88)), fp - (*(uint32_t *)(a0 + 0x70)), fp - (*(uint32_t *)(a0 + 0x70)), t7, *(uint32_t *)(a0 + 0x70), a5);  /* 0x100d5eea4 */
    return (uint64_t)((*(int16_t *)(t9 + 0x24)) - 0xb37b0000) - (*(int16_t *)((fp - (*(uint32_t *)(a0 + 0x70))) + 0x24)) + 0xb37b0000;  /* 0x100d5eec4 */
}

uint64_t sub_100d5eec8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5eec8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081424)) == 0x0)) goto L_100d5f040;  /* 0x100d5f014 */
    *(uint64_t *)(0x102081424) = 0x1;  /* 0x100d5f01c */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b48, x0));  /* table 101db4b48, 64 entries */  /* 0x100d5f03c */
    return 0;  /* 0x100d5f03c */
    *(uint8_t *)(0x101d95870) = 0x4d;  /* 0x100d5f05c */
    *(uint8_t *)(0x101d95870 + 0x1) = 0x69;  /* 0x100d5f068 */
    *(uint8_t *)(0x101d95870 + 0x2) = 0x73;  /* 0x100d5f078 */
    *(uint8_t *)(0x101d95870 + 0x3) = 0x6d;  /* 0x100d5f088 */
    *(uint8_t *)(0x101d95870 + 0x4) = 0x61;  /* 0x100d5f098 */
    *(uint8_t *)(0x101d95870 + 0x5) = 0x74;  /* 0x100d5f0b0 */
    *(uint8_t *)(0x101d95870 + 0x6) = 0x6b;  /* 0x100d5f0c4 */
    *(uint8_t *)(0x101d95870 + 0x7) = 0x68;  /* 0x100d5f0d4 */
    *(uint8_t *)(0x101d95870 + 0x8) = 0x65;  /* 0x100d5f0e4 */
    *(uint8_t *)(0x101d95870 + 0x9) = 0x74;  /* 0x100d5f0fc */
    *(uint8_t *)(0x101d95870 + 0xa) = 0x20;  /* 0x100d5f10c */
    *(uint8_t *)(0x101d95870 + 0xb) = 0x5f;  /* 0x100d5f120 */
    *(uint8_t *)(0x101d95870 + 0xc) = 0x65;  /* 0x100d5f13c */
    *(uint8_t *)(0x101d95870 + 0xd) = 0x67;  /* 0x100d5f160 */
    *(uint8_t *)(0x101d95870 + 0xe) = 0x69;  /* 0x100d5f170 */
    *(uint8_t *)(0x101d95870 + 0xf) = 0x6e;  /* 0x100d5f188 */
    *(uint8_t *)(0x101d95870 + 0x10) = 0x54;  /* 0x100d5f198 */
    *(uint8_t *)(0x101d95870 + 0x11) = 0x61;  /* 0x100d5f1b4 */
    *(uint8_t *)(0x101d95870 + 0x12) = 0x62;  /* 0x100d5f1d8 */
    *(uint8_t *)(0x101d95870 + 0x13) = 0xffffff42;  /* 0x100d5f1e4 */
    *(uint8_t *)(0x101d95870 + 0x14) = 0x61;  /* 0x100d5f200 */
    *(uint8_t *)(0x101d95870 + 0x15) = 0x8d;  /* 0x100d5f220 */
    *(uint8_t *)(0x101d95870 + 0x16) = 0x28;  /* 0x100d5f22c */
    *(uint8_t *)(0x101d95870 + 0x17) = 0x3f;  /* 0x100d5f240 */
    *(uint8_t *)(0x101d95870 + 0x18) = 0x2f;  /* 0x100d5f258 */
    *(uint8_t *)(0x101d95870 + 0x19) = 0x35;  /* 0x100d5f274 */
    *(uint8_t *)(0x101d95870 + 0x1a) = 0x6e;  /* 0x100d5f284 */
    *(uint8_t *)(0x101d95870 + 0x1b) = 0x64;  /* 0x100d5f290 */
    *(uint8_t *)(0x101d95870 + 0x1c) = 0x54;  /* 0x100d5f29c */
    *(uint8_t *)(0x101d95870 + 0x1d) = 0x61;  /* 0x100d5f2ac */
    *(uint8_t *)(0x101d95870 + 0x1e) = 0x6d;  /* 0x100d5f2c4 */
    *(uint8_t *)(0x101d95870 + 0x1f) = 0xbd;  /* 0x100d5f2e0 */
    *(uint8_t *)(0x101d95870 + 0x20) = 0x79;  /* 0x100d5f2f4 */
    *(uint8_t *)(0x101d95870 + 0x21) = 0x72;  /* 0x100d5f300 */
    *(uint8_t *)(0x101d95870 + 0x22) = 0x28;  /* 0x100d5f31c */
    *(uint8_t *)(0x101d95870 + 0x23) = 0x29;  /* 0x100d5f32c */
    *(uint8_t *)(0x101d95870 + 0x24) = 0x21;  /* 0x100d5f33c */
    *(uint8_t *)(0x101d95870 + 0x25) = 0x0;  /* 0x100d5f358 */
    *(uint64_t *)(ax_dispatch(0x101db4b48, x0)) = 0x1;  /* 0x100d5f360 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b48, x0));  /* table 101db4b48, 64 entries */  /* 0x100d5f380 */
    return 0;  /* 0x100d5f380 */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100d5f3d4;  /* 0x100d5f3a0 */
    /* ldrb w8, [x19 + 0x7f] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b78, x0));  /* table 101db4b78, 64 entries */  /* 0x100d5f3b8 */
    return 0;  /* 0x100d5f3b8 */
    /* ldrb w8, [x19 + 0x80] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b88, x0));  /* table 101db4b88, 64 entries */  /* 0x100d5f3d0 */
    return 0;  /* 0x100d5f3d0 */
    t1 = sub_100d8ab40(0x101d95870, a1, a2, a3, a4, a5);  /* 0x100d5f3dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b68, t1));  /* table 101db4b68, 64 entries */  /* 0x100d5f3f0 */
    return 0;  /* 0x100d5f3f0 */
    t2 = sub_1018118f8(t1, a1, a2, a3, a4, a5);  /* 0x100d5f3f4 */
    t3 = sub_100d5f5f8(x19, a1, a2, a3, a4, a5);  /* 0x100d5f3fc */
    /* ldrb w8, [x19 + 0x80] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4b88, x0));  /* table 101db4b88, 64 entries */  /* 0x100d5f414 */
    return 0;  /* 0x100d5f414 */
    /* ldr w8, [x19 + 0x30] (untracked base) */
    /* ldr w9, [x22 + 0x13a8] (untracked base) */
    /* ldr w10, [x19 + 0x28] (untracked base) */
    /* 0x100d5f434: ccmp w8, w9, #8, ne */
    /* decoy store removed: slot never read */
    if ((x0 < 0x0)) goto L_100d5f4b8;  /* 0x100d5f44c */
L_100d5f450:;
    /* ldr s0, [x19 + 0x40] (untracked base) */
    /* ldr s1, [x19 + 0x4c] (untracked base) */
    /* 0x100d5f458: fadd s0, s0, s1 */
    /* [x23 + 0x11c] = x0; (untracked base) */  /* 0x100d5f45c */
    /* ldrsb w8, [x19 + 0x7e] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100d5f480;  /* 0x100d5f47c */
    goto L_100d5f4fc;  /* 0x100d5f47c */
L_100d5f480:;
    /* ldur x8, [x19 + 0x94] (untracked base) */
    /* [x23 + 0x118] = x0; (untracked base) */  /* 0x100d5f484 */
    /* [x19 + 0x86] = x0; (untracked base) */  /* 0x100d5f48c */
    /* ldr w8, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == (x0 ^ x0))) goto L_100d5f52c;  /* 0x100d5f4b4 */
    goto L_100d5f530;  /* 0x100d5f4b4 */
L_100d5f4b8:;
    /* ldr s0, [x23 + 0x11c] (untracked base) */
    /* ldr s1, [x19 + 0x40] (untracked base) */
    /* 0x100d5f4c0: fsub s0, s0, s1 */
    /* ldr s2, [x19 + 0x48] (untracked base) */
    /* 0x100d5f4c8: fcmp s0, s2 */
    /* 0x100d5f4cc: fcsel s0, s0, s2, ge */
    /* [x19 + 0x48] = x0; (untracked base) */  /* 0x100d5f4d0 */
    /* 0x100d5f4d4: fadd s0, s1, s0 */
    /* [x23 + 0x11c] = x0; (untracked base) */  /* 0x100d5f4d8 */
    /* ldrsb w8, [x19 + 0x7e] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100d5f480;  /* 0x100d5f4f8 */
L_100d5f4fc:;
    /* [x19 + 0x86] = x0; (untracked base) */  /* 0x100d5f500 */
    /* ldr w8, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == (x0 ^ x0))) goto L_100d5f52c;  /* 0x100d5f528 */
    goto L_100d5f530;  /* 0x100d5f528 */
L_100d5f52c:;
    t4 = sub_100de2c30(t3, a1, a2, a3, a4, a5);  /* 0x100d5f52c */
L_100d5f530:;
    /* ldr w8, [x22 + 0x2330] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) < (x0 ^ x0))) goto L_100d5f5f0;  /* 0x100d5f54c */
L_100d5f550:;
    /* [x22 + 0x2330] = /* subs */ 0; (untracked base) */  /* 0x100d5f554 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == x0)) goto L_100d5f5d4;  /* 0x100d5f570 */
L_100d5f574:;
    /* ldr x8, [x22 + 0x2338] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + (/* subs */ 0)) + -0x10)) == x0)) {
        goto L_100d5f5d4;  /* 0x100d5f598 */
    }
    /* 0x100d5f5ac: ccmp w10, w8, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 + (/* subs */ 0)) + -0x8)) <= x0)) {
    L_100d5f5c8:;
        /* 0x100d5f5d0: umaddl x8, w8, w10, x9 */
    L_100d5f5d4:;
        /* [x22 + 0x2300] = *(uint32_t *)((x0 + (/* subs */ 0)) + -0x8); (untracked base) */  /* 0x100d5f5d4 */
        return (uint64_t)t4;  /* 0x100d5f5ec */
    L_100d5f5f0:;
        t5 = sub_101811650(t4, a1, a2, a3, a4, a5);  /* 0x100d5f5f0 */
    }
    t6 = sub_101811294(t5, a1, a2, a3, a4, a5);  /* 0x100d5f5f4 */
L_100d5f040:;  /* target 0x100d5f040 was not a block leader */
    /* control continues at the address above */
L_100d5f3d4:;  /* target 0x100d5f3d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d5f5f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d5f5f8 */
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
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t t190 = 0;  /* reconstructed temporary */
    uint64_t t191 = 0;  /* reconstructed temporary */
    uint64_t v1_4b4 = 0;  /* reconstructed temporary */
    uint64_t v8_1c8 = 0;  /* reconstructed temporary */
    uint64_t v8_274 = 0;  /* reconstructed temporary */
    uint64_t v8_3e4 = 0;  /* reconstructed temporary */
    uint64_t v8_528 = 0;  /* reconstructed temporary */
    uint64_t v8_590 = 0;  /* reconstructed temporary */
    uint64_t v8_59c = 0;  /* reconstructed temporary */
    uint64_t v8_680 = 0;  /* reconstructed temporary */
    uint64_t v8_6e8 = 0;  /* reconstructed temporary */
    uint64_t v8_6f4 = 0;  /* reconstructed temporary */
    uint64_t v8_770 = 0;  /* reconstructed temporary */
    uint64_t v8_89c = 0;  /* reconstructed temporary */
    uint64_t v8_9a4 = 0;  /* reconstructed temporary */
    uint64_t v8_9b0 = 0;  /* reconstructed temporary */
    uint64_t v8_9d0 = 0;  /* reconstructed temporary */
    uint64_t v8_9dc = 0;  /* reconstructed temporary */
    uint64_t v8_a1c = 0;  /* reconstructed temporary */
    uint64_t v8_a70 = 0;  /* reconstructed temporary */
    uint64_t v8_a9c = 0;  /* reconstructed temporary */
    uint64_t v8_aac = 0;  /* reconstructed temporary */
    uint64_t v8_ab8 = 0;  /* reconstructed temporary */
    uint64_t v8_ad0 = 0;  /* reconstructed temporary */
    uint64_t v8_ae4 = 0;  /* reconstructed temporary */
    uint64_t v8_af0 = 0;  /* reconstructed temporary */
    uint64_t v8_b20 = 0;  /* reconstructed temporary */
    uint64_t v8_b2c = 0;  /* reconstructed temporary */
    uint64_t v8_b40 = 0;  /* reconstructed temporary */
    uint64_t v8_b58 = 0;  /* reconstructed temporary */
    uint64_t v8_b64 = 0;  /* reconstructed temporary */
    uint64_t v8_bb4 = 0;  /* reconstructed temporary */
    uint64_t v8_d70 = 0;  /* reconstructed temporary */
    uint64_t v8_d90 = 0;  /* reconstructed temporary */
    uint64_t v8_df0 = 0;  /* reconstructed temporary */
    uint64_t v9_3a0 = 0;  /* reconstructed temporary */
    uint64_t v9_408 = 0;  /* reconstructed temporary */
    uint64_t v9_440 = 0;  /* reconstructed temporary */
    uint64_t v9_460 = 0;  /* reconstructed temporary */
    uint64_t v9_488 = 0;  /* reconstructed temporary */
    uint64_t v9_4f4 = 0;  /* reconstructed temporary */
    uint64_t v9_500 = 0;  /* reconstructed temporary */
    uint64_t v9_50c = 0;  /* reconstructed temporary */
    uint64_t v9_5b0 = 0;  /* reconstructed temporary */
    uint64_t v9_5c4 = 0;  /* reconstructed temporary */
    uint64_t v9_5dc = 0;  /* reconstructed temporary */
    uint64_t v9_5f0 = 0;  /* reconstructed temporary */
    uint64_t v9_5fc = 0;  /* reconstructed temporary */
    uint64_t v9_618 = 0;  /* reconstructed temporary */
    uint64_t v9_628 = 0;  /* reconstructed temporary */
    uint64_t v9_63c = 0;  /* reconstructed temporary */
    uint64_t v9_648 = 0;  /* reconstructed temporary */
    uint64_t v9_654 = 0;  /* reconstructed temporary */
    uint64_t v9_740 = 0;  /* reconstructed temporary */
    uint64_t v9_878 = 0;  /* reconstructed temporary */
    uint64_t v9_8c8 = 0;  /* reconstructed temporary */
    uint64_t v9_948 = 0;  /* reconstructed temporary */
    uint64_t v9_db0 = 0;  /* reconstructed temporary */
    uint64_t v9_ef4 = 0;  /* reconstructed temporary */
    uint64_t v10_540 = 0;  /* reconstructed temporary */
    uint64_t v10_5ac = 0;  /* reconstructed temporary */
    uint64_t v10_698 = 0;  /* reconstructed temporary */
    uint64_t v10_908 = 0;  /* reconstructed temporary */
    uint64_t v10_938 = 0;  /* reconstructed temporary */
    uint64_t v10_944 = 0;  /* reconstructed temporary */
    uint64_t v10_960 = 0;  /* reconstructed temporary */
    uint64_t v10_968 = 0;  /* reconstructed temporary */
    uint64_t v10_974 = 0;  /* reconstructed temporary */
    uint64_t v10_e20 = 0;  /* reconstructed temporary */
    uint64_t v10_ee8 = 0;  /* reconstructed temporary */
    uint64_t v10_f08 = 0;  /* reconstructed temporary */
    uint64_t v10_f2c = 0;  /* reconstructed temporary */
    uint64_t v11_1b0 = 0;  /* reconstructed temporary */
    uint64_t v11_804 = 0;  /* reconstructed temporary */
    uint64_t v11_810 = 0;  /* reconstructed temporary */
    uint64_t v11_bd8 = 0;  /* reconstructed temporary */
    uint64_t v11_be4 = 0;  /* reconstructed temporary */
    uint64_t v11_ea0 = 0;  /* reconstructed temporary */
    uint64_t v11_eb4 = 0;  /* reconstructed temporary */
    uint64_t v12_1a8 = 0;  /* reconstructed temporary */
    uint64_t v12_1ec = 0;  /* reconstructed temporary */
    uint64_t v12_374 = 0;  /* reconstructed temporary */
    uint64_t v12_40 = 0;  /* reconstructed temporary */
    uint64_t v12_7a0 = 0;  /* reconstructed temporary */
    uint64_t v12_7ac = 0;  /* reconstructed temporary */
    uint64_t v12_7c0 = 0;  /* reconstructed temporary */
    uint64_t v12_7cc = 0;  /* reconstructed temporary */
    uint64_t v12_7dc = 0;  /* reconstructed temporary */
    uint64_t v12_7f4 = 0;  /* reconstructed temporary */
    uint64_t v12_820 = 0;  /* reconstructed temporary */
    uint64_t v12_828 = 0;  /* reconstructed temporary */
    uint64_t v12_c34 = 0;  /* reconstructed temporary */
    uint64_t v12_e4c = 0;  /* reconstructed temporary */
    uint64_t v12_e58 = 0;  /* reconstructed temporary */
    uint64_t v12_e6c = 0;  /* reconstructed temporary */
    uint64_t v12_e78 = 0;  /* reconstructed temporary */
    uint64_t v12_ea8 = 0;  /* reconstructed temporary */
    uint64_t v13_33c = 0;  /* reconstructed temporary */
    uint64_t v13_348 = 0;  /* reconstructed temporary */
    uint64_t v13_35c = 0;  /* reconstructed temporary */
    uint64_t v13_388 = 0;  /* reconstructed temporary */
    uint64_t v13_83c = 0;  /* reconstructed temporary */
    uint64_t v13_e88 = 0;  /* reconstructed temporary */
    uint64_t v14_180 = 0;  /* reconstructed temporary */
    uint64_t v16_754 = 0;  /* reconstructed temporary */
    uint64_t v17_94c = 0;  /* reconstructed temporary */
    uint64_t v17_984 = 0;  /* reconstructed temporary */
    uint64_t v17_e7c = 0;  /* reconstructed temporary */
    uint64_t v24_b84 = 0;  /* reconstructed temporary */
    uint64_t v26_434 = 0;  /* reconstructed temporary */
    uint64_t v28_1b8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb00];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081428)) == 0x0)) goto L_100d5fdf4;  /* 0x100d5fdf0 */
    goto L_100d5ff54;  /* 0x100d5fdf0 */
    *(uint8_t *)(0x101d958aa) = 0xffffff23;  /* 0x100d5fe0c */
    *(uint8_t *)(0x101d958aa + 0x1) = 0xdc;  /* 0x100d5fe2c */
    *(uint8_t *)(0x101d958aa + 0x2) = 0x3f;  /* 0x100d5fe44 */
    *(uint8_t *)(0x101d958aa + 0x3) = 0x0;  /* 0x100d5fe60 */
    *(uint8_t *)(0x101d958b2) = 0x23;  /* 0x100d5fe80 */
    *(uint8_t *)(0x101d958b2 + 0x1) = 0x23;  /* 0x100d5fe8c */
    *(uint8_t *)(0x101d958b2 + 0x2) = 0x3c;  /* 0x100d5fe9c */
    *(uint8_t *)(0x101d958b2 + 0x3) = 0x0;  /* 0x100d5feac */
    *(uint8_t *)(0x101d958a2) = 0x23;  /* 0x100d5fed8 */
    *(uint8_t *)(0x101d958a2 + 0x1) = 0x23;  /* 0x100d5fee8 */
    *(uint8_t *)(0x101d958a2 + 0x2) = 0xffffff76;  /* 0x100d5fef4 */
    *(uint8_t *)(0x101d958a2 + 0x3) = 0xffffff00;  /* 0x100d5ff00 */
    *(uint8_t *)(0x101d9589a) = 0x4f;  /* 0x100d5ff28 */
    *(uint8_t *)(0x101d9589a + 0x1) = 0x2f;  /* 0x100d5ff34 */
    *(uint8_t *)(0x101d9589a + 0x2) = 0x41;  /* 0x100d5ff44 */
    *(uint8_t *)(0x101d9589a + 0x3) = 0x0;  /* 0x100d5ff50 */
    *(uint64_t *)(0x102081428) = 0x1;  /* 0x100d5ff58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0x4b) = 0;  /* 0x100d5ffc8 */
    /* decoy store removed: slot never read */
    /* 0x100d5ffdc: fsub s14, s1, s0 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffe0 */
    /* 0x100d5ffe4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffe8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + -0x2c)) > (*(uint32_t *)(a0 + 0x8)))) goto L_100d6001c;  /* 0x100d60018 */
    goto L_100d612a0;  /* 0x100d60018 */
    v12_40 = ((*(uint32_t *)((0 * (*(uint32_t *)(a0 + 0x8)) + (*(uint64_t *)(a0 + 0x10))) + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d60040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4c38, v12_40));  /* table 101db4c38, 64 entries */  /* 0x100d60054 */
    return 0;  /* 0x100d60054 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) - 0x10) + 0x118) = *(uint64_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x100d6005c */
    /* 0x100d60060: fmov s0, #1.00000000 */
    /* 0x100d60064: fadd s0, s15, s0 */
    /* 0x100d60070: fsub s0, s1, s0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d60074 */
    /* decoy store removed: slot never read */
    /* 0x100d6009c: fmov s10, s11 */
    if (((a0 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)))) goto L_100d600ac;  /* 0x100d600a8 */
    goto L_100d60adc;  /* 0x100d600a8 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(ax_dispatch(0x101db4c38, v12_40));  /* 0x100d600ac */
    /* 0x100d600b0: fcmp s10, s14 */
    /* 0x100d600b4: ccmp w26, #0, #0, gt */
    /* decoy store removed: slot never read */
    if (((a0 | (*(uint32_t *)(a0))) != (*(uint32_t *)(a0)))) goto L_100d60afc;  /* 0x100d600cc */
    goto L_100d609e8;  /* 0x100d600cc */
    /* 0x100d600d4: ccmp w10, w22, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) <= (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10))) goto L_100d611ac;  /* 0x100d600ec */
    /* 0x100d600f8: umaddl x13, w12, w10, x9 */
    *(uint16_t *)(0x101db4c38 + 0x26) = *(uint32_t *)(a0 + 0x8);  /* 0x100d600fc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) == (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10))) goto L_100d601e8;  /* 0x100d6013c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < (*(uint32_t *)(a0 + 0x8)))) goto L_100d6021c;  /* 0x100d60158 */
    v14_180 = ((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) != (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : ((/* ands */ 0) != (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 1 : 0));  /* 0x100d60180 */
    /* 0x100d601a0: ccmp w13, w12, #0, ne */
    v12_1a8 = ((0x8008b239 & (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10)) != (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 1 : 0) ^ (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d601a8 */
    v11_1b0 = (0x8008b239 != (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : /* cinc */ 0) << (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d601b0 */
    v28_1b8 = (v12_1a8 | (*(uint32_t *)(a0 + 0x8))) | (v14_180 & (/* csinc */ 0)) | (/* csinc */ 0) ^ (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d601b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = (*(uint32_t *)((((uint64_t)ax_frame) + 0x0) + (v11_1b0))) + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d601c0 */
    v8_1c8 = (ax_dispatch(0x101db4fd8, ((a0 | (*(uint32_t *)(a0))) != (*(uint32_t *)(a0)) ? 1 : 0))) + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d601c8 */
    /* decoy store removed: slot never read */
    if ((v8_1c8 < (*(uint32_t *)(a0 + 0x8)))) goto L_100d610ec;  /* 0x100d601e4 */
    goto L_100d612a0;  /* 0x100d601e4 */
    v12_1ec = *(uint32_t *)((((uint64_t)ax_frame) + 0x0) + ((ax_dispatch(0x101db4cd8, (v8_1c8 < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0))) << (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10)));  /* 0x100d601ec */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d601f4 */
    /* decoy store removed: slot never read */
    if (((v8_1c8 + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10)) < (*(uint32_t *)(a0 + 0x8)))) goto L_100d610ec;  /* 0x100d60218 */
    goto L_100d612a0;  /* 0x100d60218 */
    uint64_t t_21c = sub_101812470((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10, ((uint64_t)ax_frame) + 0x20, a2, a3, a4, a5);  /* 0x100d6021c */
    uint64_t t_22c = sub_100da18f8(a0, v28_1b8, ((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10, a3, a4, a5);  /* 0x100d6022c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db51a8, t_22c));  /* table 101db51a8, 64 entries */  /* 0x100d60240 */
    return 0;  /* 0x100d60240 */
    /* ldr x0, [x27 + 0x1460] (untracked base) */
    uint64_t t_24c = sub_100d9e86c(x0, ((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10, a3, a4, a5);  /* 0x100d6024c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db51b8, t_24c));  /* table 101db51b8, 64 entries */  /* 0x100d60260 */
    return 0;  /* 0x100d60260 */
    /* ldrb w8, [x27 + 0xb6a] (untracked base) */
    v8_274 = (x0 != (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? ((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10 : ((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d60274 */
    /* ldr s8, [x270] (untracked base) */
    uint64_t t_28c = sub_100dec4fc(0 /* unrenderable argument */, *(uint32_t *)(a0 + 0x1c), ((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10, a3, a4, a5);  /* 0x100d6028c */
    /* 0x100d60290: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db51c8, (x0 == (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : t_28c)));  /* table 101db51c8, 64 entries */  /* 0x100d602a8 */
    return 0;  /* 0x100d602a8 */
    /* 0x100d602b4: fsub s0, s0, s1 */
    /* 0x100d602bc: fsub s1, s0, s1 */
    /* 0x100d602c4: fsub s1, s1, s2 */
    /* 0x100d602c8: fsub s1, s1, s9 */
    /* 0x100d602cc: fmul s1, s8, s1 */
    /* 0x100d602d0: fmov s2, #-3.00000000 */
    /* 0x100d602d4: fdiv s1, s1, s2 */
    *(uint64_t *)(a0 + 0x60) = 0;  /* 0x100d602d8 */
    /* 0x100d602e0: fadd s1, s2, s1 */
    /* 0x100d602e8: fsub s0, s2, s0 */
    /* 0x100d602ec: fcmp s0, s1 */
    /* 0x100d602f0: fcsel s0, s1, s0, gt */
    /* 0x100d602f4: fcmp s0, #0.0 */
    /* 0x100d602f8: movi d1, #0000000000000000 */
    /* 0x100d602fc: fcsel s0, s0, s1, ge */
    *(uint64_t *)(a0 + 0x5c) = *(uint32_t *)(a0 + 0x50);  /* 0x100d60300 */
    uint64_t t_310 = sub_100dedc38(0 /* unrenderable argument */, *(uint32_t *)(a0 + 0x1c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60310 */
    goto L_100d61da8;  /* 0x100d60314 */
L_100d60318:;
    /* 0x100d6031c: umaddl x12, w12, w13, x10 */
    /* decoy store removed: slot never read */
    v13_33c = ax_dispatch(0x101db4fa8, ((0x8008b239 | (*(uint32_t *)(a0 + 0x50))) == (0x8008b239 ^ (*(uint32_t *)(a0 + 0x50))) ? 1 : 0));  /* 0x100d6033c */
    ax_indirect_jump(v13_33c);  /* runtime-computed target */  /* 0x100d60344 */
    return 0;  /* 0x100d60344 */
    v13_348 = (ax_dispatch(0x101db4cd8, ((v8_1c8 + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0))) + 0x101db51c8;  /* 0x100d60348 */
    /* decoy store removed: slot never read */
    v13_35c = ax_dispatch(0x101db4fb8, (v13_348 < (ax_dispatch(0x101db51c8, (x0 == (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : t_28c))) ? 1 : 0));  /* 0x100d6035c */
    ax_indirect_jump(v13_35c);  /* runtime-computed target */  /* 0x100d60364 */
    return 0;  /* 0x100d60364 */
    v12_374 = ((v28_1b8 + (v28_1b8 + 0x101db51c8)) < (ax_dispatch(0x101db51c8, (x0 == (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : t_28c))) ? v28_1b8 + (v28_1b8 + 0x101db51c8) : v28_1b8 + 0x101db51c8);  /* 0x100d60374 */
    /* decoy store removed: slot never read */
    v13_388 = ax_dispatch(0x101db4f98, (v12_374 < (ax_dispatch(0x101db51c8, (x0 == (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : t_28c))) ? 1 : 0));  /* 0x100d60388 */
    ax_indirect_jump(v13_388);  /* runtime-computed target */  /* 0x100d60390 */
    return 0;  /* 0x100d60390 */
    uint64_t t_394 = sub_101813e88(t_310, *(uint32_t *)(a0 + 0x1c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60394 */
    v9_3a0 = (((((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)(a0 + 0x50)) < (ax_dispatch(0x101db51c8, (x0 == (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) ? 0 : t_28c))) ? 1 : 0);  /* 0x100d603a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4dd8, v9_3a0));  /* table 101db4dd8, 64 entries */  /* 0x100d603b4 */
    return 0;  /* 0x100d603b4 */
    uint64_t t_3b8 = sub_101814f1c(t_394, *(uint32_t *)(a0 + 0x1c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d603b8 */
    /* decoy store removed: slot never read */
    if ((v12_374 == (*(uint32_t *)(a0 + 0x50)))) goto L_100d605a8;  /* 0x100d603d4 */
    v8_3e4 = ((*(uint32_t *)(v12_374 + 0xc)) < (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0xc)) ? 1 : 0);  /* 0x100d603e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4e68, v8_3e4));  /* table 101db4e68, 64 entries */  /* 0x100d603f8 */
    return 0;  /* 0x100d603f8 */
    v9_408 = ((*(uint32_t *)(0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d60408 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(ax_dispatch(0x101db4c38, v12_40))) == (*(uint32_t *)(a0 + 0x50)))) goto L_100d6042c;  /* 0x100d60428 */
    goto L_100d605e8;  /* 0x100d60428 */
    /* ldr w9, [x27 + 0x2174] (untracked base) */
    v26_434 = (x0 == (*(uint32_t *)(0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4)) ? *(uint32_t *)(0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) : 0);  /* 0x100d60434 */
    v9_440 = ((*(int32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x20)) == (*(uint32_t *)(a0 + 0x50)) ? 1 : 0);  /* 0x100d60440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4e88, v9_440));  /* table 101db4e88, 64 entries */  /* 0x100d60454 */
    return 0;  /* 0x100d60454 */
    v9_460 = ((*(int32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d60460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4e98, v9_460));  /* table 101db4e98, 64 entries */  /* 0x100d60474 */
    return 0;  /* 0x100d60474 */
    /* 0x100d60484: fcmp s0, #0.0 */
    v9_488 = ((*(int32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d60488 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db4ea8, v9_488));  /* table 101db4ea8, 64 entries */  /* 0x100d604a0 */
    return 0;  /* 0x100d604a0 */
    v1_4b4 = (((*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) & 0x100000) != (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c)) ? 1 : 0);  /* 0x100d604b4 */
    uint64_t t_4cc = sub_100d66228((*(uint64_t *)(a0 + 0xa8)) + (*(int32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x20)), v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d604cc */
    *(uint64_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x18) = *(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c);  /* 0x100d604ec */
    v9_4f4 = (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) | (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c));  /* 0x100d604f4 */
    v9_500 = (((*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) + v9_4f4) == (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c)) ? 1 : 0);  /* 0x100d60500 */
    /* decoy store removed: slot never read */
    v9_50c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x4e0)) + (v9_500));  /* 0x100d6050c */
    ax_indirect_jump(v9_50c);  /* runtime-computed target */  /* 0x100d60514 */
    return 0;  /* 0x100d60514 */
    v8_528 = ((*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) == (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c)) ? /* cinc */ 0 : 0);  /* 0x100d60528 */
    /* decoy store removed: slot never read */
    v10_540 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x4c0)) + ((v8_528 == 0x101db4f98 ? 1 : 0)));  /* 0x100d60540 */
    ax_indirect_jump(v10_540);  /* runtime-computed target */  /* 0x100d6054c */
    return 0;  /* 0x100d6054c */
    /* 0x100d60554: fadd s2, s0, s1 */
    /* 0x100d6055c: fadd s2, s3, s2 */
    /* 0x100d60560: fcmp s0, s8 */
    /* 0x100d60564: fcsel s3, s0, s8, mi */
    /* 0x100d60568: fadd s1, s3, s1 */
    /* 0x100d6056c: fadd s1, s4, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4);  /* 0x100d60578 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0xc) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4);  /* 0x100d60578 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (v8_528))) = (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (v8_528))) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4));  /* 0x100d60580 */
    /* 0x100d6058c: ccmp w8, w10, #4, ge */
    v8_590 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (v8_528))) <= (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4)) ? 1 : 0);  /* 0x100d60590 */
    /* decoy store removed: slot never read */
    v8_59c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x490)) + (v8_590));  /* 0x100d6059c */
    ax_indirect_jump(v8_59c);  /* runtime-computed target */  /* 0x100d605a4 */
    return 0;  /* 0x100d605a4 */
    v10_5ac = (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x490)) ^ (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4));  /* 0x100d605ac */
    v9_5b0 = (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x490)) | (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4));  /* 0x100d605b0 */
    v9_5c4 = ((*(uint32_t *)(0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d605c4 */
    /* decoy store removed: slot never read */
    v9_5dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x550)) + ((v26_434 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4)) ? 1 : 0)));  /* 0x100d605dc */
    ax_indirect_jump(v9_5dc);  /* runtime-computed target */  /* 0x100d605e4 */
    return 0;  /* 0x100d605e4 */
    v9_5f0 = ((*(int32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x20)) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4)) ? 1 : 0);  /* 0x100d605f0 */
    /* decoy store removed: slot never read */
    v9_5fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x530)) + (v9_5f0));  /* 0x100d605fc */
    ax_indirect_jump(v9_5fc);  /* runtime-computed target */  /* 0x100d60604 */
    return 0;  /* 0x100d60604 */
    /* 0x100d60614: fcmp s0, #0.0 */
    v9_618 = ((*(int32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4)) ? 1 : 0);  /* 0x100d60618 */
    /* decoy store removed: slot never read */
    v9_628 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x500)) + (v9_618));  /* 0x100d60628 */
    ax_indirect_jump(v9_628);  /* runtime-computed target */  /* 0x100d60630 */
    return 0;  /* 0x100d60630 */
    *(uint64_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x18) = *(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c);  /* 0x100d60634 */
    v9_63c = (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) | (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c));  /* 0x100d6063c */
    v9_648 = (((*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) + v9_63c) == (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c)) ? 1 : 0);  /* 0x100d60648 */
    /* decoy store removed: slot never read */
    v9_654 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x4e0)) + (v9_648));  /* 0x100d60654 */
    ax_indirect_jump(v9_654);  /* runtime-computed target */  /* 0x100d6065c */
    return 0;  /* 0x100d6065c */
    /* 0x100d60664: fcmp s0, s1 */
    /* 0x100d60668: fcsel s0, s0, s1, ge */
    *(uint64_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x18) = *(uint32_t *)(x27 + 0xce8);  /* 0x100d6066c */
    v8_680 = ((*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x4)) == (*(uint32_t *)(x27 + 0xce8)) ? /* cinc */ 0 : 0);  /* 0x100d60680 */
    /* decoy store removed: slot never read */
    v10_698 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x4c0)) + ((v8_680 == v8_528 ? 1 : 0)));  /* 0x100d60698 */
    ax_indirect_jump(v10_698);  /* runtime-computed target */  /* 0x100d606a4 */
    return 0;  /* 0x100d606a4 */
    /* 0x100d606a8: movi d1, #0000000000000000 */
    /* 0x100d606ac: fadd s2, s0, s1 */
    /* 0x100d606b4: fadd s2, s2, s3 */
    /* 0x100d606b8: fcmp s0, s8 */
    /* 0x100d606bc: fcsel s3, s0, s8, mi */
    /* 0x100d606c0: fadd s1, s3, s1 */
    /* 0x100d606c4: fadd s1, s4, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d606d0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0xc) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d606d0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (v8_680))) = (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (v8_680))) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4));  /* 0x100d606d8 */
    /* 0x100d606e4: ccmp w8, w10, #4, ge */
    v8_6e8 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (v8_680))) <= (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0);  /* 0x100d606e8 */
    /* decoy store removed: slot never read */
    v8_6f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x490)) + (v8_6e8));  /* 0x100d606f4 */
    ax_indirect_jump(v8_6f4);  /* runtime-computed target */  /* 0x100d606fc */
    return 0;  /* 0x100d606fc */
    /* 0x100d60708: umaddl x8, w10, w9, x8 */
    *(uint64_t *)(*(uint64_t *)(x27 + 0x2348)) = a0;  /* 0x100d6070c */
    *(uint64_t *)((*(uint64_t *)(x27 + 0x2348)) + 0x4) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d60710 */
    *(uint64_t *)((*(uint64_t *)(x27 + 0x2348)) + 0xc) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d60710 */
    /* 0x100d60714: fmov s1, #1.00000000 */
    /* 0x100d60718: fmaxnm s0, s0, s1 */
    *(uint64_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x14) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d6071c */
    /* decoy store removed: slot never read */
    v9_740 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x480)) + (((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) < (*(int32_t *)(a0 + 0x8)) ? 1 : 0)));  /* 0x100d60740 */
    ax_indirect_jump(v9_740);  /* runtime-computed target */  /* 0x100d60748 */
    return 0;  /* 0x100d60748 */
    v16_754 = (a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + (*(uint64_t *)(a0 + 0x10));  /* 0x100d60754 */
    /* decoy store removed: slot never read */
    v8_770 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x590)) + (((*(uint32_t *)(v16_754 + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* 0x100d60770 */
    ax_indirect_jump(v8_770);  /* runtime-computed target */  /* 0x100d60778 */
    return 0;  /* 0x100d60778 */
    uint64_t t_77c = sub_101815640(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_528) + 0x4) + 0x101d95000, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d6077c */
    uint64_t t_780 = sub_1018152b0(t_77c, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60780 */
    uint64_t t_784 = sub_1018132c4(t_780, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60784 */
    v12_7a0 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + (0 * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))))) == ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) ? 1 : 0);  /* 0x100d607a0 */
    /* decoy store removed: slot never read */
    v12_7ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x3c0)) + (v12_7a0));  /* 0x100d607ac */
    ax_indirect_jump(v12_7ac);  /* runtime-computed target */  /* 0x100d607b4 */
    return 0;  /* 0x100d607b4 */
    v12_7c0 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) == v8_770 ? 1 : 0);  /* 0x100d607c0 */
    /* decoy store removed: slot never read */
    v12_7cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x3d0)) + (v12_7c0));  /* 0x100d607cc */
    ax_indirect_jump(v12_7cc);  /* runtime-computed target */  /* 0x100d607d4 */
    return 0;  /* 0x100d607d4 */
    v12_7dc = (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4));  /* 0x100d607dc */
    /* decoy store removed: slot never read */
    v12_7f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x3c0)) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + (v12_7dc))) == ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) ? 1 : 0)));  /* 0x100d607f4 */
    ax_indirect_jump(v12_7f4);  /* runtime-computed target */  /* 0x100d607fc */
    return 0;  /* 0x100d607fc */
    v11_804 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) < v8_770 ? 1 : 0);  /* 0x100d60804 */
    /* decoy store removed: slot never read */
    v11_810 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x3b0)) + (v11_804));  /* 0x100d60810 */
    ax_indirect_jump(v11_810);  /* runtime-computed target */  /* 0x100d60818 */
    return 0;  /* 0x100d60818 */
    v12_820 = (uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4));  /* 0x100d60820 */
    v12_828 = (v12_820 < v8_770 ? v12_820 : (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)));  /* 0x100d60828 */
    /* decoy store removed: slot never read */
    v13_83c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x390)) + ((v12_828 < v8_770 ? 1 : 0)));  /* 0x100d6083c */
    ax_indirect_jump(v13_83c);  /* runtime-computed target */  /* 0x100d60844 */
    return 0;  /* 0x100d60844 */
    uint64_t t_848 = sub_1018139b4(t_784, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60848 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100d60858 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = (v9_5c4 | (v9_408 | (/* cinc */ 0))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100d60858 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100d6085c */
    /* decoy store removed: slot never read */
    v9_878 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + (((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0)));  /* 0x100d60878 */
    ax_indirect_jump(v9_878);  /* runtime-computed target */  /* 0x100d60880 */
    return 0;  /* 0x100d60880 */
    *(uint64_t *)(x27 + 0x2340) = *(uint32_t *)(a0 + 0x8);  /* 0x100d60884 */
    /* decoy store removed: slot never read */
    v8_89c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x5e0)) + (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0)));  /* 0x100d6089c */
    ax_indirect_jump(v8_89c);  /* runtime-computed target */  /* 0x100d608a4 */
    return 0;  /* 0x100d608a4 */
    /* decoy store removed: slot never read */
    v9_8c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x5c0)) + (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(x27 + 0xcec)) ? 1 : 0)));  /* 0x100d608c8 */
    ax_indirect_jump(v9_8c8);  /* runtime-computed target */  /* 0x100d608d0 */
    return 0;  /* 0x100d608d0 */
    /* 0x100d608d8: movi d1, #0000000000000000 */
    /* 0x100d608e8: fadd s0, s0, s2 */
    /* 0x100d608ec: fadd s0, s1, s0 */
    /* 0x100d608f0: fadd s2, s2, s3 */
    /* 0x100d608f4: fadd s1, s1, s2 */
    /* decoy store removed: slot never read */
    v10_908 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x460)) + (((*(uint32_t *)(x27 + 0xcec)) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) ? 1 : 0)));  /* 0x100d60908 */
    ax_indirect_jump(v10_908);  /* runtime-computed target */  /* 0x100d60914 */
    return 0;  /* 0x100d60914 */
    /* 0x100d60924: fadd s3, s3, s2 */
    /* 0x100d60928: fadd s0, s0, s3 */
    /* 0x100d6092c: fadd s2, s2, s4 */
    /* 0x100d60930: fadd s1, s1, s2 */
    v10_938 = ((*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d60938 */
    /* decoy store removed: slot never read */
    v10_944 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x460)) + (v10_938));  /* 0x100d60944 */
    v9_948 = (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4));  /* 0x100d60948 */
    v17_94c = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4);  /* 0x100d6094c */
    ax_indirect_jump(v10_944);  /* runtime-computed target */  /* 0x100d60950 */
    return 0;  /* 0x100d60950 */
    *(uint64_t *)(a0 + 0x54) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4);  /* 0x100d60954 */
    v10_960 = (*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4));  /* 0x100d60960 */
    v10_968 = (v10_960 == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d60968 */
    /* decoy store removed: slot never read */
    v10_974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x470)) + (v10_968));  /* 0x100d60974 */
    /* decoy store removed: slot never read */
    v17_984 = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4);  /* 0x100d60984 */
    ax_indirect_jump(v10_974);  /* runtime-computed target */  /* 0x100d60988 */
    return 0;  /* 0x100d60988 */
    /* 0x100d60998: fsub s2, s0, s2 */
    /* 0x100d6099c: fcmp s1, s2 */
    /* 0x100d609a0: ccmp w8, #1, #4, gt */
    v8_9a4 = (v10_960 > (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d609a4 */
    /* decoy store removed: slot never read */
    v8_9b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x440)) + (v8_9a4));  /* 0x100d609b0 */
    ax_indirect_jump(v8_9b0);  /* runtime-computed target */  /* 0x100d609b8 */
    return 0;  /* 0x100d609b8 */
    *(uint8_t *)(a0 + 0x82) = 0;  /* 0x100d609c0 */
    /* decoy store removed: slot never read */
    /* 0x100d609c8: fcmp s10, s14 */
    /* 0x100d609cc: ccmp w26, #0, #0, gt */
    v8_9d0 = (v10_960 != (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d609d0 */
    /* decoy store removed: slot never read */
    v8_9dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x330)) + (v8_9d0));  /* 0x100d609dc */
    ax_indirect_jump(v8_9dc);  /* runtime-computed target */  /* 0x100d609e4 */
    return 0;  /* 0x100d609e4 */
    /* 0x100d609f0: fadd s3, s1, s11 */
    /* 0x100d609f8: movi d2, #0000000000000000 */
    /* 0x100d609fc: fadd s4, s1, s2 */
    /* 0x100d60a00: fadd s1, s3, s4 */
    /* 0x100d60a08: fsub s2, s0, s2 */
    /* 0x100d60a0c: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    v8_a1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x310)) + ((v10_960 >= 0 ? 1 : 0)));  /* 0x100d60a1c */
    ax_indirect_jump(v8_a1c);  /* runtime-computed target */  /* 0x100d60a24 */
    return 0;  /* 0x100d60a24 */
    /* 0x100d60a2c: fadd s0, s9, s0 */
    /* 0x100d60a30: fsub s3, s2, s3 */
    /* 0x100d60a34: fsub s3, s3, s4 */
    /* 0x100d60a38: fsub s0, s0, s3 */
    /* 0x100d60a3c: fcmp s0, #0.0 */
    /* 0x100d60a40: movi d3, #0000000000000000 */
    /* 0x100d60a44: fcsel s0, s0, s3, ge */
    /* 0x100d60a48: fcmp s1, s2 */
    /* 0x100d60a5c: fmov s3, #1.00000000 */
    /* 0x100d60a60: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    v8_a70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) + (((*(uint32_t *)(a0 + 0x18)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) ? 0 : /* csinc */ 0)));  /* 0x100d60a70 */
    ax_indirect_jump(v8_a70);  /* runtime-computed target */  /* 0x100d60a78 */
    return 0;  /* 0x100d60a78 */
    /* 0x100d60a84: fsub s2, s0, s2 */
    /* 0x100d60a88: fcmp s1, s2 */
    /* 0x100d60a8c: ccmp w8, #1, #4, gt */
    /* decoy store removed: slot never read */
    v8_a9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x440)) + (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) ? 1 : 0)));  /* 0x100d60a9c */
    ax_indirect_jump(v8_a9c);  /* runtime-computed target */  /* 0x100d60aa4 */
    return 0;  /* 0x100d60aa4 */
    v8_aac = (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) & (*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))));  /* 0x100d60aac */
    /* 0x100d60ab4: ccmp w8, #0, #4, eq */
    v8_ab8 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) != (*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)))) ? 1 : 0);  /* 0x100d60ab8 */
    *(uint8_t *)(a0 + 0x82) = v8_ab8;  /* 0x100d60ac0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v8_ad0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x420)) + (v8_ab8));  /* 0x100d60ad0 */
    ax_indirect_jump(v8_ad0);  /* runtime-computed target */  /* 0x100d60ad8 */
    return 0;  /* 0x100d60ad8 */
    /* 0x100d60adc: fcmp s10, s14 */
    /* 0x100d60ae0: ccmp w26, #0, #0, gt */
    v8_ae4 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) != (*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)))) ? 1 : 0);  /* 0x100d60ae4 */
    /* decoy store removed: slot never read */
    v8_af0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x330)) + (v8_ae4));  /* 0x100d60af0 */
    ax_indirect_jump(v8_af0);  /* runtime-computed target */  /* 0x100d60af8 */
    return 0;  /* 0x100d60af8 */
    /* 0x100d60b00: fadd s3, s1, s11 */
    /* 0x100d60b08: movi d2, #0000000000000000 */
    /* 0x100d60b0c: fadd s4, s1, s2 */
    /* 0x100d60b10: fadd s1, s3, s4 */
    /* 0x100d60b18: fsub s2, s0, s2 */
    /* 0x100d60b1c: fcmp s1, s2 */
    v8_b20 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) >= 0 ? 1 : 0);  /* 0x100d60b20 */
    /* decoy store removed: slot never read */
    v8_b2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x310)) + (v8_b20));  /* 0x100d60b2c */
    ax_indirect_jump(v8_b2c);  /* runtime-computed target */  /* 0x100d60b34 */
    return 0;  /* 0x100d60b34 */
    /* 0x100d60b38: fsub s0, s1, s2 */
    /* 0x100d60b3c: fcmp s1, s2 */
    v8_b40 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) >= 0 ? 1 : 0);  /* 0x100d60b40 */
    /* 0x100d60b50: fmov s3, #1.00000000 */
    /* 0x100d60b54: fcmp s0, s3 */
    v8_b58 = ((*(uint32_t *)(a0 + 0x18)) < (*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)))) ? 0 : /* csinc */ 0);  /* 0x100d60b58 */
    /* decoy store removed: slot never read */
    v8_b64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2e0)) + (v8_b58));  /* 0x100d60b64 */
    ax_indirect_jump(v8_b64);  /* runtime-computed target */  /* 0x100d60b6c */
    return 0;  /* 0x100d60b6c */
    /* 0x100d60b7c: fcmp s1, s2 */
    v24_b84 = ((*(uint32_t *)(a0 + 0x18)) >= 0 ? (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + (*(uint32_t *)(a0 + 0x8)) : *(uint32_t *)(((uint64_t)ax_frame) + 0x5c));  /* 0x100d60b84 */
    /* 0x100d60b94: smaddl x0, w28, w9, x8 */
    /* 0x100d60b9c: fmov s1, s8 */
    uint64_t t_ba0 = sub_100d19980(t_848, v24_b84, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60ba0 */
    /* decoy store removed: slot never read */
    v8_bb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2d0)) + ((v24_b84 > (*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)))) ? 1 : 0)));  /* 0x100d60bb4 */
    ax_indirect_jump(v8_bb4);  /* runtime-computed target */  /* 0x100d60bbc */
    return 0;  /* 0x100d60bbc */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100d60bc8 */
    /* 0x100d60bcc: movi d0, #0000000000000000 */
    v11_bd8 = ((*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)))) == (*(uint32_t *)(a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)))) ? 1 : 0);  /* 0x100d60bd8 */
    /* decoy store removed: slot never read */
    v11_be4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x200)) + (v11_bd8));  /* 0x100d60be4 */
    /* 0x100d60be8: movi d1, #0000000000000000 */
    /* 0x100d60bec: movi d2, #0000000000000000 */
    ax_indirect_jump(v11_be4);  /* runtime-computed target */  /* 0x100d60bf8 */
    return 0;  /* 0x100d60bf8 */
    /* 0x100d60c04: fsub s3, s3, s4 */
    /* 0x100d60c0c: fsub s3, s3, s4 */
    /* 0x100d60c10: fcmp s3, #0.0 */
    /* 0x100d60c14: fcsel s3, s0, s3, ls */
    /* 0x100d60c18: fcmp s3, s1 */
    /* 0x100d60c1c: fcsel s1, s3, s1, mi */
    /* decoy store removed: slot never read */
    v12_c34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x1e0)) + (((*(int32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0)) > (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) ? 1 : 0)));  /* 0x100d60c34 */
    ax_indirect_jump(v12_c34);  /* runtime-computed target */  /* 0x100d60c3c */
    return 0;  /* 0x100d60c3c */
    /* decoy store removed: slot never read */
    /* 0x100d60c44: fmov s11, s10 */
    /* decoy store removed: slot never read */
    /* 0x100d60c60: fmov s1, #-2.00000000 */
    /* 0x100d60c64: fadd s9, s0, s1 */
    /* 0x100d60c6c: fmov s2, #2.00000000 */
    /* 0x100d60c70: fmadd s10, s1, s2, s0 */
    /* 0x100d60c74: fadd s15, s9, s9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(v24_b84 + 0x118);  /* 0x100d60c7c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60);  /* 0x100d60c88 */
    /* 0x100d60c90: fmov s1, #0.50000000 */
    /* 0x100d60c94: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x2c);  /* 0x100d60c98 */
    /* decoy store removed: slot never read */
    uint64_t t_ca4 = sub_100d8a37c(*(uint32_t *)(((uint64_t)ax_frame) + 0x2c), ((uint64_t)ax_frame) + 0x20, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60ca4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) = 0;  /* 0x100d60cac */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) + 0x8) = 0;  /* 0x100d60cac */
    uint64_t t_cb4 = sub_100d8a37c(*(uint32_t *)(((uint64_t)ax_frame) + 0x2c), (uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60cb4 */
    uint64_t t_cc0 = sub_100dd4a54(*(uint32_t *)(((uint64_t)ax_frame) + 0x2c), *(uint32_t *)(((uint64_t)ax_frame) + 0x2c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60cc0 */
    *(uint64_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0x74) = 0x3e800000;  /* 0x100d60cd0 */
    /* 0x100d60cdc: fsub s1, s1, s15 */
    /* 0x100d60ce0: fcmp s0, s1 */
    /* 0x100d60ce4: fcsel s12, s0, s1, ge */
    *(uint64_t *)(v24_b84 + 0x118) = *(uint32_t *)(a0 + 0x3c);  /* 0x100d60cec */
    *(uint64_t *)(v24_b84 + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60cf0 */
    /* 0x100d60d00: fmov s0, s9 */
    /* 0x100d60d04: fmov s1, s10 */
    uint64_t t_d0c = sub_100d12e00(*(uint32_t *)(a0 + 0x3c) + 0x101d95000, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d0c */
    /* 0x100d60d18: fadd s0, s9, s12 */
    *(uint64_t *)(v24_b84 + 0x118) = *(uint32_t *)(a0 + 0x3c);  /* 0x100d60d1c */
    *(uint64_t *)(v24_b84 + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60d20 */
    /* 0x100d60d30: fmov s0, s9 */
    /* 0x100d60d34: fmov s1, s10 */
    uint64_t t_d3c = sub_100d12e00(*(uint32_t *)(a0 + 0x3c) + 0x101d95000, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d3c */
    uint64_t t_d48 = sub_100dd4bd0(t_d3c, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d48 */
    uint64_t t_d50 = sub_100d8a5ac(*(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d50 */
    *(uint64_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0x74) = *(uint32_t *)(a0 + 0x3c);  /* 0x100d60d58 */
    /* decoy store removed: slot never read */
    v8_d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x410)) + (((/* csinc */ 0) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100d60d70 */
    ax_indirect_jump(v8_d70);  /* runtime-computed target */  /* 0x100d60d78 */
    return 0;  /* 0x100d60d78 */
    /* decoy store removed: slot never read */
    v8_d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x400)) + (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100d60d90 */
    ax_indirect_jump(v8_d90);  /* runtime-computed target */  /* 0x100d60d98 */
    return 0;  /* 0x100d60d98 */
    /* decoy store removed: slot never read */
    v9_db0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x3f0)) + (((*(int32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100d60db0 */
    ax_indirect_jump(v9_db0);  /* runtime-computed target */  /* 0x100d60db8 */
    return 0;  /* 0x100d60db8 */
    *(uint64_t *)(v24_b84 + 0x118) = *(uint64_t *)(v24_b84 + 0x118);  /* 0x100d60dc0 */
    /* 0x100d60dc4: fmov s0, #1.00000000 */
    /* 0x100d60dc8: fadd s0, s15, s0 */
    /* 0x100d60dd4: fsub s0, s1, s0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d60dd8 */
    /* 0x100d60ddc: fcmp s11, s14 */
    /* 0x100d60de0: ccmp w26, #0, #0, gt */
    /* decoy store removed: slot never read */
    v8_df0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x330)) + (((*(int32_t *)(a0 + 0x8)) != (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100d60df0 */
    ax_indirect_jump(v8_df0);  /* runtime-computed target */  /* 0x100d60e00 */
    return 0;  /* 0x100d60e00 */
    /* 0x100d60e10: ccmp w9, w28, #4, ge */
    /* decoy store removed: slot never read */
    v10_e20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2b0)) + (((/* csinc */ 0) <= (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) ? 1 : 0)));  /* 0x100d60e20 */
    ax_indirect_jump(v10_e20);  /* runtime-computed target */  /* 0x100d60e2c */
    return 0;  /* 0x100d60e2c */
    /* 0x100d60e48: ccmp w12, w10, #4, ge */
    v12_e4c = ((*(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)))) <= (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) ? 1 : 0);  /* 0x100d60e4c */
    /* decoy store removed: slot never read */
    v12_e58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2a0)) + (v12_e4c));  /* 0x100d60e58 */
    ax_indirect_jump(v12_e58);  /* runtime-computed target */  /* 0x100d60e60 */
    return 0;  /* 0x100d60e60 */
    /* 0x100d60e68: fcvtzs w11, s0 */
    v12_e6c = (/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)) >> (*(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)) + 0x4));  /* 0x100d60e6c */
    /* decoy store removed: slot never read */
    v12_e78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x290)) + (v12_e6c));  /* 0x100d60e78 */
    v17_e7c = *(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)) + 0x4);  /* 0x100d60e7c */
    ax_indirect_jump(v12_e78);  /* runtime-computed target */  /* 0x100d60e80 */
    return 0;  /* 0x100d60e80 */
    v13_e88 = *(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)) + 0x4);  /* 0x100d60e88 */
    /* 0x100d60e8c: ucvtf s0, w11 */
    /* 0x100d60e90: umaddl x10, w10, w13, x12 */
    /* 0x100d60e94: fmov s1, #1.00000000 */
    /* 0x100d60e98: fcmp s0, s1 */
    /* 0x100d60e9c: fcsel s0, s1, s0, ls */
    v11_ea0 = *(uint32_t *)((*(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)))) + 0x4);  /* 0x100d60ea0 */
    v12_ea8 = *(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)) + 0x4);  /* 0x100d60ea8 */
    v11_eb4 = (v11_ea0 == (*(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)) + 0x4)) ? /* cinc */ 0 : 0);  /* 0x100d60eb4 */
    /* 0x100d60ebc: fsub s1, s1, s0 */
    /* 0x100d60ec8: fsub s1, s2, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4);  /* 0x100d60ecc */
    *(uint64_t *)(((*(uint32_t *)((/* csinc */ 0) * (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + (*(uint64_t *)(x27 + 0x2348)))) + 0x14)) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4);  /* 0x100d60ed0 */
    /* decoy store removed: slot never read */
    v10_ee8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x270)) + ((((/* csinc */ 0) + v24_b84) > (/* csinc */ 0) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4)) ? 1 : 0)));  /* 0x100d60ee8 */
    ax_indirect_jump(v10_ee8);  /* runtime-computed target */  /* 0x100d60ef0 */
    return 0;  /* 0x100d60ef0 */
    v9_ef4 = (/* csinc */ 0) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4));  /* 0x100d60ef4 */
    /* decoy store removed: slot never read */
    v10_f08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x270)) + ((((/* csinc */ 0) + v24_b84) > v9_ef4 ? 1 : 0)));  /* 0x100d60f08 */
    ax_indirect_jump(v10_f08);  /* runtime-computed target */  /* 0x100d60f10 */
    return 0;  /* 0x100d60f10 */
    /* 0x100d60f1c: ccmp w10, w9, #4, ge */
    /* decoy store removed: slot never read */
    v10_f2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x2b0)) + (((/* csinc */ 0) <= (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v11_eb4) + 0x4)) ? 1 : 0)));  /* 0x100d60f2c */
    ax_indirect_jump(v10_f2c);  /* runtime-computed target */  /* 0x100d60f34 */
    return 0;  /* 0x100d60f34 */
    uint64_t t_f38 = sub_101814b48(t_d50, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60f38 */
    *(uint64_t *)(a0 + 0x64) = 0;  /* 0x100d60f3c */
L_100d60f40:;
    /* 0x100d60f44: fadd s1, s1, s2 */
    /* 0x100d60f48: fadd s1, s11, s1 */
    /* 0x100d60f50: fsub s0, s0, s2 */
    /* 0x100d60f54: fsub s0, s0, s9 */
    *(uint64_t *)(a0 + 0x68) = *(uint32_t *)(((uint64_t)ax_frame) + 0x24);  /* 0x100d60f58 */
    *(uint64_t *)(a0 + 0x70) = *(uint32_t *)(((uint64_t)ax_frame) + 0x24);  /* 0x100d60f58 */
    /* decoy store removed: slot never read */
    /* 0x100d60f74: fsub s1, s1, s2 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60f7c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60f7c */
    uint64_t t_f84 = sub_100dc9ad0(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60f84 */
    /* 0x100d60f94: fadd s1, s1, s2 */
    /* 0x100d60f98: fcmp s0, s1 */
    /* 0x100d60f9c: fcsel s0, s0, s1, ge */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d60fbc:;
        return (uint64_t)t_f84;  /* 0x100d60fe8 */
    }
    ___stack_chk_fail(t_f84, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c));  /* 0x100d60fec */
    /* 0x100d61008: smull x9, w9, w10 */
    /* 0x100d61014: smaddl x2, w8, w10, x9 */
    t1 = (uint64_t)_memcpy(v24_b84, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c));  /* 0x100d6101c */
    t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d61024 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d6102c */
    *(uint64_t *)(a0 + 0x10) = a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4));  /* 0x100d6102c */
    t3 = (/* csinc */ 0) ^ (*(uint32_t *)(a0 + 0x54)) | ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) > (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100d6103c */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x7d0)) + (((/* csinc */ 0) + t3) + (*(uint32_t *)(a0 + 0x54)) & (*(uint32_t *)(a0 + 0x54))));  /* 0x100d61058 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d61064 */
    return 0;  /* 0x100d61064 */
    t5 = sub_100d62c04(a0, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d6106c */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x740)) + (t5));  /* 0x100d61078 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d61080 */
    return 0;  /* 0x100d61080 */
    *(uint64_t *)(a0 + 0x78) = 0;  /* 0x100d61084 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710)) + (((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0)));  /* 0x100d610a4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d610ac */
    return 0;  /* 0x100d610ac */
    *(uint64_t *)(a0 + 0x78) = 0;  /* 0x100d610c0 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710)) + (((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0)));  /* 0x100d610e0 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d610e8 */
    return 0;  /* 0x100d610e8 */
    t9 = t8 * (*(uint32_t *)(a0 + 0x54)) + (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710));  /* 0x100d610f0 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x950)) + (((*(uint32_t *)(t9 + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* 0x100d6110c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d61114 */
    return 0;  /* 0x100d61114 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x940)) + (*(uint8_t *)(t9 + 0x28)));  /* 0x100d61124 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d6112c */
    return 0;  /* 0x100d6112c */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8d0)) + ((t8 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0)));  /* 0x100d61144 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d6114c */
    return 0;  /* 0x100d6114c */
    /* 0x100d61154: ccmp w10, w22, #4, ge */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8c0)) + (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) <= (*(uint32_t *)(a0 + 0x54)) ? 1 : 0)));  /* 0x100d61164 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d6116c */
    return 0;  /* 0x100d6116c */
    /* 0x100d61174: umaddl x9, w12, w10, x9 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710)) + 0x19) = *(uint32_t *)(t9 + 0x19);  /* 0x100d61180 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710)) = *(uint32_t *)(t9 + 0x19);  /* 0x100d61184 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710)) + 0x8) = *(uint32_t *)(t9 + 0x19);  /* 0x100d61184 */
    /* 0x100d61190: ccmp w9, w22, #4, ge */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8a0)) + (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) <= (*(uint32_t *)(t9 + 0x19)) ? 1 : 0)));  /* 0x100d611a0 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d611a8 */
    return 0;  /* 0x100d611a8 */
    t15 = sub_10181281c(t5, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d611ac */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x930)) + (((*(uint32_t *)(a0 + 0x28)) == (*(uint32_t *)(t9)) ? 1 : 0)));  /* 0x100d611c8 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d611d0 */
    return 0;  /* 0x100d611d0 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x910)) + (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(t9)) ? 1 : 0)));  /* 0x100d611e8 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d611f0 */
    return 0;  /* 0x100d611f0 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8f0)) + (((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(t9)) ? 1 : 0)));  /* 0x100d61208 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100d61210 */
    return 0;  /* 0x100d61210 */
    t19 = ((t8 + (*(uint32_t *)(t9 + 0x19))) < (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8a0)) ? 1 : 0);  /* 0x100d6121c */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x850)) + (t19));  /* 0x100d61228 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d61230 */
    return 0;  /* 0x100d61230 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d61234 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x910)) + (((*(uint32_t *)(a0 + 0x20)) == t20 ? 1 : 0)));  /* 0x100d6124c */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100d61254 */
    return 0;  /* 0x100d61254 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d61258 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8f0)) + (((*(uint32_t *)(a0 + 0x24)) == t20 ? 1 : 0)));  /* 0x100d61270 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100d61278 */
    return 0;  /* 0x100d61278 */
    *(uint64_t *)(a0 + 0x24) = 0;  /* 0x100d6127c */
    t23 = ((t8 + (*(uint32_t *)(t9 + 0x19))) + (*(uint32_t *)(t9 + 0x19)) < (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8a0)) ? 1 : 0);  /* 0x100d61288 */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x850)) + (t23));  /* 0x100d61294 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100d6129c */
    return 0;  /* 0x100d6129c */
    t25 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x8a0)) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0);  /* 0x100d612a4 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x960)) + (t25));  /* 0x100d612b0 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d612b8 */
    return 0;  /* 0x100d612b8 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x840)) + (((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0)));  /* 0x100d612d0 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d612d8 */
    return 0;  /* 0x100d612d8 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4);  /* 0x100d612dc */
    t28 = (/* csinc */ 0) ^ (*(uint32_t *)(t9 + 0x19)) | ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) > (*(uint32_t *)(t9 + 0x19)) ? 1 : 0);  /* 0x100d612ec */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x7d0)) + (((/* csinc */ 0) + t28) + (*(uint32_t *)(t9 + 0x19)) & (*(uint32_t *)(t9 + 0x19))));  /* 0x100d61308 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100d61310 */
    return 0;  /* 0x100d61310 */
    _qsort(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4), *(uint32_t *)(t9 + 0x19));  /* 0x100d61330 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d61338 */
    t30 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x10)) + (*(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60));  /* 0x100d61348 */
    /* 0x100d6134c: ccmp w8, #0, #4, gt */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x7b0)) + (((v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10)) > (*(uint32_t *)(t9 + 0x19)) ? 1 : 0)));  /* 0x100d6135c */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d61364 */
    return 0;  /* 0x100d61364 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100d61370 */
    /* 0x100d61378: ccmp w22, #0, #4, gt */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x790)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d61388 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d61390 */
    return 0;  /* 0x100d61390 */
    /* 0x100d61394: movi d9, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x770)) + (((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d613b0 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100d613b8 */
    return 0;  /* 0x100d613b8 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x750)) + (((*(uint32_t *)(a0 + 0x78)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d613d0 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100d613d8 */
    return 0;  /* 0x100d613d8 */
    t35 = ((*(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d613e0 */
    t36 = (/* csinc */ 0) + ((/* csinc */ 0) ^ (*(uint32_t *)(x27 + 0xca4)) | t35) + (*(uint32_t *)(x27 + 0xca4)) & (*(uint32_t *)(x27 + 0xca4));  /* 0x100d613f4 */
    /* decoy store removed: slot never read */
    t37 = (/* csinc */ 0) + ((/* csinc */ 0) ^ (*(uint32_t *)(x27 + 0xca4)) | t35) + (*(uint32_t *)(x27 + 0xca4)) & (*(uint32_t *)(x27 + 0xca4));  /* 0x100d61400 */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x7d0)) + (t37));  /* 0x100d61404 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100d6140c */
    return 0;  /* 0x100d6140c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d61414 */
    t39 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x10)) + (*(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60));  /* 0x100d61424 */
    /* 0x100d61428: ccmp w8, #0, #4, gt */
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x7b0)) + (((v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d61438 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100d61440 */
    return 0;  /* 0x100d61440 */
    /* 0x100d61444: movi d11, #0000000000000000 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100d6144c */
    /* 0x100d61454: ccmp w22, #0, #4, gt */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x790)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d61464 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100d6146c */
    return 0;  /* 0x100d6146c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x770)) + (((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d6148c */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100d61494 */
    return 0;  /* 0x100d61494 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(a0 + 0x24);  /* 0x100d61498 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d61498 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x750)) + (((*(uint32_t *)(a0 + 0x78)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d614b0 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100d614b8 */
    return 0;  /* 0x100d614b8 */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x710)) + (((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(x27 + 0xca4)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d614d8 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100d614e0 */
    return 0;  /* 0x100d614e0 */
    /* decoy store removed: slot never read */
    /* 0x100d61500: fadd s0, s0, s1 */
    /* 0x100d6150c: fsub s1, s2, s1 */
    *(uint64_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0x118) = *(uint32_t *)(a0 + 0x34);  /* 0x100d61514 */
    *(uint64_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100d61518 */
    /* 0x100d61520: fadd s0, s0, s1 */
    *(uint64_t *)(a0 + 0x34) = *(uint32_t *)(a0 + 0x34);  /* 0x100d61524 */
    *(uint64_t *)(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x27 + 0xca4) + 0x1020f8000)) + 0xd60);  /* 0x100d61530 */
    /* 0x100d61538: fmov s1, #0.50000000 */
    /* 0x100d6153c: fmul s0, s0, s1 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc) = *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc);  /* 0x100d61540 */
    t45 = sub_100d8a37c(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4), *(uint32_t *)(t9 + 0x19), *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61548 */
    *(uint64_t *)(v24_b84) = 0;  /* 0x100d6154c */
    *(uint64_t *)(v24_b84 + 0x8) = 0;  /* 0x100d6154c */
    t46 = sub_100d8a37c(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), v24_b84, *(uint32_t *)(t9 + 0x19), *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61558 */
    t47 = sub_100d19fe8(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc) + 0x101d95000, *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d6156c */
    t48 = sub_100d8a5ac(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61578 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x700)) + (t47));  /* 0x100d61584 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100d6158c */
    return 0;  /* 0x100d6158c */
    *(uint64_t *)(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) = 0;  /* 0x100d615a0 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + 0x8) = (*(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60)) + (*(uint32_t *)(a0 + 0x38));  /* 0x100d615a0 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + 0x8) = *(uint32_t *)(a0 + 0x38);  /* 0x100d615a4 */
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + (((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0)));  /* 0x100d615c0 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100d615c8 */
    return 0;  /* 0x100d615c8 */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x630)) + (((*(uint32_t *)(x27 + 0x2344)) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d615dc */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100d615e4 */
    return 0;  /* 0x100d615e4 */
    goto L_100d61690;  /* 0x100d615f4 */
L_100d615f8:;
    t52 = ((*(uint32_t *)(x27 + 0x2344)) + (/* cinc */ 0) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d615fc */
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x830)) + (t52));  /* 0x100d61608 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100d61610 */
    return 0;  /* 0x100d61610 */
    goto L_100d617b0;  /* 0x100d61624 */
L_100d61628:;
    /* decoy store removed: slot never read */
    t54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x6e0)) + (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d61644 */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x100d6164c */
    return 0;  /* 0x100d6164c */
    t55 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) + (*(uint64_t *)(a0 + 0x10))) + 0x4);  /* 0x100d61660 */
    t56 = ((t55 | (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc))) == (t55 ^ (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc))) ? 1 : 0);  /* 0x100d61670 */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x6c0)) + (t56));  /* 0x100d6167c */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100d61688 */
    return 0;  /* 0x100d61688 */
L_100d61690:;
    t58 = ((*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) > (*(uint32_t *)(a0 + 0x8)) ? *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc) : *(uint32_t *)(a0 + 0x8));  /* 0x100d61694 */
    /* 0x100d6169c: smull x0, w23, w8 */
    t59 = sub_100d7dc8c(t48, *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc), *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d616a0 */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x610)) + (((*(uint64_t *)(x27 + 0x2348)) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d616bc */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100d616c4 */
    return 0;  /* 0x100d616c4 */
    t61 = (*(int32_t *)(x27 + 0x2340)) + (*(int32_t *)(x27 + 0x2340)) << (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d616d0 */
    t62 = (uint64_t)_memcpy(t59, *(uint64_t *)(x27 + 0x2348), t61);  /* 0x100d616d8 */
    t63 = sub_100d7dea4(*(uint64_t *)(x27 + 0x2348), *(uint64_t *)(x27 + 0x2348), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d616e0 */
    *(uint64_t *)(x27 + 0x2344) = t58;  /* 0x100d616e8 */
    *(uint64_t *)(x27 + 0x2340) = *(uint32_t *)(a0 + 0x8);  /* 0x100d616ec */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x5e0)) + (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d61704 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x100d6170c */
    return 0;  /* 0x100d6170c */
    *(uint64_t *)(x27 + 0x2344) = t58;  /* 0x100d61714 */
    *(uint64_t *)(x27 + 0x2340) = *(uint32_t *)(a0 + 0x8);  /* 0x100d61718 */
    /* decoy store removed: slot never read */
    t65 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x5e0)) + (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d61730 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100d61738 */
    return 0;  /* 0x100d61738 */
    /* 0x100d61744: fmov s8, #1.00000000 */
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x5c0)) + (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d6175c */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x100d61764 */
    return 0;  /* 0x100d61764 */
    t67 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) + (*(uint64_t *)(a0 + 0x10))) + 0x8);  /* 0x100d61784 */
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x590)) + ((t67 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* 0x100d6179c */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100d617a4 */
    return 0;  /* 0x100d617a4 */
L_100d617b0:;
    t69 = ((*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) > (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc) : *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d617b4 */
    /* 0x100d617bc: smull x0, w23, w8 */
    t70 = sub_100d7dc8c(t63, *(uint64_t *)(x27 + 0x2348), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d617c0 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x810)) + (((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d617dc */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100d617e4 */
    return 0;  /* 0x100d617e4 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc);  /* 0x100d617ec */
    *(uint64_t *)(a0 + 0x10) = t69;  /* 0x100d617ec */
    t72 = ((*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) > (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d617f4 */
    t73 = (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ^ (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d617f8 */
    t74 = (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) + (t73 | t72) + (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d61804 */
    /* decoy store removed: slot never read */
    t75 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x7d0)) + (t74 & (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc))));  /* 0x100d61818 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100d61824 */
    return 0;  /* 0x100d61824 */
    t76 = sub_1018120a4(t70, *(uint64_t *)(a0 + 0x10), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61828 */
    t77 = ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) < (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0);  /* 0x100d6183c */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x170)) + (t77));  /* 0x100d61848 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x100d61850 */
    return 0;  /* 0x100d61850 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d61854 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x150)) + ((0 == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0)));  /* 0x100d6186c */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100d61878 */
    return 0;  /* 0x100d61878 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4));  /* 0x100d61880 */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4));  /* 0x100d61884 */
    *(uint8_t *)(a0 + 0x80) = 0;  /* 0x100d61888 */
    t80 = ((*(uint32_t *)(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) == (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d61890 */
    /* decoy store removed: slot never read */
    t81 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x120)) + (t80));  /* 0x100d6189c */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100d618a4 */
    return 0;  /* 0x100d618a4 */
    /* decoy store removed: slot never read */
    t82 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x60)) + (*(uint8_t *)(a0)));  /* 0x100d618b8 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100d618c0 */
    return 0;  /* 0x100d618c0 */
    t83 = (/* csinc */ 0) ^ (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) * (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) + (*(uint64_t *)(a0 + 0x10));  /* 0x100d618cc */
    *(uint64_t *)(t83 + 0x10) = *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc);  /* 0x100d618d0 */
    *(uint64_t *)(t83 + 0x20) = *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc);  /* 0x100d618d8 */
    t84 = ((*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) < (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x910)) ? 1 : 0);  /* 0x100d618e4 */
    /* decoy store removed: slot never read */
    t85 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x1a0)) + (t84));  /* 0x100d618f0 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100d618f8 */
    return 0;  /* 0x100d618f8 */
    /* 0x100d618fc: movi d4, #0000000000000000 */
    /* 0x100d61900: fadd s3, s3, s4 */
    /* 0x100d61904: fadd s1, s1, s3 */
    t86 = (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) & (*(uint32_t *)(t83 + 0x14)) + (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) | (*(uint32_t *)(t83 + 0x14));  /* 0x100d61910 */
    /* decoy store removed: slot never read */
    t87 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x180)) + ((t86 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0)));  /* 0x100d61924 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100d6192c */
    return 0;  /* 0x100d6192c */
    /* 0x100d61934: fadd s3, s3, s4 */
    /* 0x100d61938: fadd s1, s1, s3 */
    t88 = ((t86 & (*(uint32_t *)(x27 + 0xca4))) + (t86 | (*(uint32_t *)(x27 + 0xca4))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) ? 1 : 0);  /* 0x100d6194c */
    /* decoy store removed: slot never read */
    t89 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x180)) + (t88));  /* 0x100d61958 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100d61960 */
    return 0;  /* 0x100d61960 */
    t90 = (t86 & (*(uint32_t *)(x27 + 0xca4))) + (t86 | (*(uint32_t *)(x27 + 0xca4))) + (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d61968 */
    /* 0x100d61970: ccmp w16, w15, #4, ge */
    /* decoy store removed: slot never read */
    t91 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x1b0)) + ((t82 <= (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0)));  /* 0x100d61980 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x100d61988 */
    return 0;  /* 0x100d61988 */
    t92 = sub_10181471c(t91, *(uint64_t *)(a0 + 0x10), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d6198c */
    goto L_100d61ef8;  /* 0x100d61998 */
L_100d6199c:;
    /* decoy store removed: slot never read */
    t93 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0xc0)) + (((*(uint64_t *)(a0 + 0xa8)) < t82 ? 1 : 0)));  /* 0x100d619ac */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x100d619b4 */
    return 0;  /* 0x100d619b4 */
    /* 0x100d619d0: fsub s0, s0, s1 */
    /* 0x100d619d8: fsub s0, s0, s3 */
    /* 0x100d619e0: fsub s0, s0, s1 */
    /* 0x100d619e4: fsub s1, s0, s9 */
    /* 0x100d619ec: fsub s3, s0, s3 */
    /* 0x100d619f8: movi v0.2s, #0x80, lsl #24 */
    /* 0x100d619fc: fcsel s0, s0, s2, gt */
    /* 0x100d61a00: fsub s0, s3, s0 */
    /* 0x100d61a04: fadd s3, s3, s4 */
    t94 = (*(uint64_t *)(a0 + 0xa8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x150)) + 0x10));  /* 0x100d61a08 */
    t95 = (*(uint64_t *)(a0 + 0xa8)) ^ (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x150)) + 0x10));  /* 0x100d61a0c */
    /* 0x100d61a20: fmov s4, #1.00000000 */
    /* 0x100d61a24: fcsel s2, s2, s4, lt */
    /* 0x100d61a28: fadd s2, s3, s2 */
    *(uint64_t *)(a0 + 0x60) = 0;  /* 0x100d61a2c */
    /* 0x100d61a34: fcmp s3, s0 */
    t96 = ((t95 + t94) <= (t82 - (*(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60))) ? 1 : 0);  /* 0x100d61a38 */
    /* 0x100d61a3c: fsub s4, s2, s0 */
    /* 0x100d61a40: fcmp s4, s1 */
    t97 = ((t95 + t94) >= (t82 - (*(uint32_t *)((a0 + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4))) + 0xd60))) ? 0 : t96);  /* 0x100d61a44 */
    /* decoy store removed: slot never read */
    t98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0xb0)) + (t97));  /* 0x100d61a50 */
    ax_indirect_jump(t98);  /* runtime-computed target */  /* 0x100d61a58 */
    return 0;  /* 0x100d61a58 */
    /* 0x100d61a60: fsub s1, s1, s2 */
    goto L_100d61a98;  /* 0x100d61a64 */
L_100d61a68:;
    /* 0x100d61a68: fsub s2, s2, s1 */
    /* 0x100d61a6c: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x90)) + (((t95 + t94) < 0 ? 1 : 0)));  /* 0x100d61a7c */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x100d61a84 */
    return 0;  /* 0x100d61a84 */
    /* 0x100d61a88: fsub s0, s0, s1 */
    /* 0x100d61a90: fsub s1, s0, s1 */
    /* 0x100d61a94: fmov s0, s2 */
L_100d61a98:;
    /* 0x100d61a98: fcmp s1, #0.0 */
    /* 0x100d61a9c: movi d2, #0000000000000000 */
    /* 0x100d61aa0: fcsel s1, s1, s2, ge */
    *(uint64_t *)(a0 + 0x5c) = *(uint32_t *)(a0 + 0x58);  /* 0x100d61aa4 */
    *(uint64_t *)(a0 + 0x64) = *(uint32_t *)(a0 + 0x58);  /* 0x100d61aa4 */
    goto L_100d61da8;  /* 0x100d61aa8 */
L_100d61aac:;
    t100 = sub_10181423c((*(uint64_t *)(a0 + 0xa8)) + t82, *(uint64_t *)(a0 + 0x10), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61aac */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d61ab4 */
    t101 = (*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) + (v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10));  /* 0x100d61abc */
    *(uint64_t *)(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) = 0;  /* 0x100d61ac4 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + 0x8) = t101;  /* 0x100d61ac4 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + v8_680) + 0x4)) + 0x8) = v12_1ec + (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10);  /* 0x100d61ac8 */
    /* decoy store removed: slot never read */
    t102 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + (((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0)));  /* 0x100d61ae4 */
    ax_indirect_jump(t102);  /* runtime-computed target */  /* 0x100d61aec */
    return 0;  /* 0x100d61aec */
    t103 = sub_101812bc8(t100, *(uint64_t *)(a0 + 0x10), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61af0 */
    t104 = *(int32_t *)(*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640));  /* 0x100d61af4 */
    /* decoy store removed: slot never read */
    t105 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x1e0)) + ((t104 > (*(uint32_t *)(a0 + 0x58)) ? 1 : 0)));  /* 0x100d61b08 */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x100d61b10 */
    return 0;  /* 0x100d61b10 */
    /* 0x100d61b1c: fadd s4, s4, s3 */
    /* 0x100d61b20: fcmp s4, #0.0 */
    /* 0x100d61b24: movi d5, #0000000000000000 */
    /* 0x100d61b28: fcsel s4, s4, s5, ge */
    /* 0x100d61b2c: fadd s2, s2, s4 */
    *(uint64_t *)(a0 + 0x50) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b30 */
    t106 = t102 & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61b34 */
    t107 = t102 | (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61b38 */
    t108 = ((t106 + t107) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61b44 */
    /* decoy store removed: slot never read */
    t109 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x1c0)) + (t108));  /* 0x100d61b50 */
    t110 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b54 */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x100d61b58 */
    return 0;  /* 0x100d61b58 */
    /* 0x100d61b5c: fadd s1, s1, s3 */
    t111 = ((t106 + t107) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61b6c */
    /* decoy store removed: slot never read */
    t112 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x200)) + (t111));  /* 0x100d61b78 */
    t113 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b7c */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x100d61b80 */
    return 0;  /* 0x100d61b80 */
    t114 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b84 */
    t115 = t112 - (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61b88 */
    /* 0x100d61b9c: ccmp w16, w15, #4, ge */
    t116 = (((*(uint32_t *)(x27 + 0x2344)) + t104) <= (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61ba0 */
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x1b0)) + (t116));  /* 0x100d61bac */
    t118 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bb0 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x100d61bb4 */
    return 0;  /* 0x100d61bb4 */
    t119 = (*(uint32_t *)(a0 + 0xa4)) >> (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61bbc */
    /* decoy store removed: slot never read */
    t120 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x250)) + (t119));  /* 0x100d61bc8 */
    t121 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bcc */
    ax_indirect_jump(t120);  /* runtime-computed target */  /* 0x100d61bd0 */
    return 0;  /* 0x100d61bd0 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d61bd4 */
    t122 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61bd8 */
    /* decoy store removed: slot never read */
    t123 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61be4 */
    t124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x210)) + (t123));  /* 0x100d61be8 */
    t125 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bec */
    ax_indirect_jump(t124);  /* runtime-computed target */  /* 0x100d61bf0 */
    return 0;  /* 0x100d61bf0 */
    /* decoy store removed: slot never read */
    t126 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bf8 */
    t127 = sub_100d7dc8c(t126, *(uint64_t *)(a0 + 0x10), t61, *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61bfc */
    t128 = ((*(uint64_t *)(a0 + 0xa8)) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61c0c */
    /* decoy store removed: slot never read */
    t129 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x240)) + (t128));  /* 0x100d61c18 */
    t130 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c1c */
    ax_indirect_jump(t129);  /* runtime-computed target */  /* 0x100d61c20 */
    return 0;  /* 0x100d61c20 */
    t131 = (uint64_t)_memcpy(t127, *(uint64_t *)(a0 + 0xa8), *(int32_t *)(a0 + 0xa0));  /* 0x100d61c2c */
    t132 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), *(uint64_t *)(a0 + 0xa8), *(int32_t *)(a0 + 0xa0), *(uint32_t *)(t9 + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61c34 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d61c38 */
    *(uint64_t *)(a0 + 0xa8) = t127;  /* 0x100d61c38 */
    t133 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c3c */
    /* decoy store removed: slot never read */
    t134 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c48 */
    t135 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x210)) + (t134));  /* 0x100d61c4c */
    t136 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c54 */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x100d61c58 */
    return 0;  /* 0x100d61c58 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d61c5c */
    *(uint64_t *)(a0 + 0xa8) = t127;  /* 0x100d61c5c */
    t137 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c60 */
    /* decoy store removed: slot never read */
    t138 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c6c */
    t139 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x210)) + (t138));  /* 0x100d61c70 */
    t140 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c78 */
    ax_indirect_jump(t139);  /* runtime-computed target */  /* 0x100d61c7c */
    return 0;  /* 0x100d61c7c */
    t141 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61c88 */
    /* decoy store removed: slot never read */
    t142 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x150)) + (t141));  /* 0x100d61c94 */
    t143 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c9c */
    ax_indirect_jump(t142);  /* runtime-computed target */  /* 0x100d61ca0 */
    return 0;  /* 0x100d61ca0 */
    t144 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61ca4 */
    /* 0x100d61cb0: ccmp x11, #0, #4, eq */
    t145 = ((*(uint32_t *)(a0 + 0x24)) != (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61cb4 */
    /* decoy store removed: slot never read */
    t146 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x140)) + (t145));  /* 0x100d61cc0 */
    t147 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61cc4 */
    ax_indirect_jump(t146);  /* runtime-computed target */  /* 0x100d61cc8 */
    return 0;  /* 0x100d61cc8 */
    *(uint64_t *)(a0 + 0x28) = t144;  /* 0x100d61ccc */
    *(uint8_t *)(a0 + 0x80) = 0;  /* 0x100d61cd0 */
    t148 = ((*(uint32_t *)(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc))) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61cd8 */
    /* decoy store removed: slot never read */
    t149 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x120)) + (t148));  /* 0x100d61ce4 */
    t150 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61ce8 */
    ax_indirect_jump(t149);  /* runtime-computed target */  /* 0x100d61cec */
    return 0;  /* 0x100d61cec */
    t151 = ((*(int32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61cf8 */
    /* decoy store removed: slot never read */
    t152 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x110)) + (t151));  /* 0x100d61d04 */
    t153 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d08 */
    ax_indirect_jump(t152);  /* runtime-computed target */  /* 0x100d61d0c */
    return 0;  /* 0x100d61d0c */
    t154 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d10 */
    t155 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d18 */
    t156 = ((*(uint32_t *)(0 * t155 + (*(uint64_t *)(a0 + 0x10)))) == (*(uint32_t *)(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc))) ? 1 : 0);  /* 0x100d61d28 */
    /* decoy store removed: slot never read */
    t157 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0xe0)) + (t156));  /* 0x100d61d34 */
    t158 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d38 */
    ax_indirect_jump(t157);  /* runtime-computed target */  /* 0x100d61d3c */
    return 0;  /* 0x100d61d3c */
    t159 = t154 + (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61d40 */
    /* decoy store removed: slot never read */
    t160 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0xf0)) + ((t159 == (*(int32_t *)(a0 + 0x8)) ? 1 : 0)));  /* 0x100d61d54 */
    t161 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d58 */
    ax_indirect_jump(t160);  /* runtime-computed target */  /* 0x100d61d5c */
    return 0;  /* 0x100d61d5c */
    t162 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d60 */
    t163 = ((*(uint32_t *)(t159 * t162 + (*(uint64_t *)(a0 + 0x10)))) == (*(uint32_t *)(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc))) ? 1 : 0);  /* 0x100d61d70 */
    /* decoy store removed: slot never read */
    t164 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0xe0)) + (t163));  /* 0x100d61d7c */
    t165 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d80 */
    ax_indirect_jump(t164);  /* runtime-computed target */  /* 0x100d61d84 */
    return 0;  /* 0x100d61d84 */
    t166 = ((*(uint32_t *)((t159 * t162 + (*(uint64_t *)(a0 + 0x10))) + 0x4)) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61d90 */
    /* decoy store removed: slot never read */
    t167 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0xd0)) + (t166));  /* 0x100d61d9c */
    t168 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61da0 */
    ax_indirect_jump(t167);  /* runtime-computed target */  /* 0x100d61da4 */
    return 0;  /* 0x100d61da4 */
L_100d61da8:;
    /* 0x100d61db4: fsub s3, s0, s1 */
    /* 0x100d61db8: fsub s2, s2, s3 */
    /* 0x100d61dc0: dup v2.2s, v2.s[0] */
    /* 0x100d61dc4: fcmgt v4.2s, v2.2s, v3.2s */
    /* 0x100d61dc8: bit v2.8b, v3.8b, v4.8b */
    /* 0x100d61dcc: fcmge v3.2s, v2.2s, #0.0 */
    *(uint64_t *)(a0 + 0x58) = *(uint32_t *)(a0 + 0x58);  /* 0x100d61dd4 */
    /* 0x100d61ddc: fcmp s3, s2 */
    t169 = ((*(uint32_t *)((t159 * t162 + (*(uint64_t *)(a0 + 0x10))) + 0x4)) != (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61de0 */
    /* decoy store removed: slot never read */
    t170 = *(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c)))) + (t169));  /* 0x100d61dec */
    ax_indirect_jump(t170);  /* runtime-computed target */  /* 0x100d61df4 */
    return 0;  /* 0x100d61df4 */
    /* 0x100d61e04: fmov s6, w8 */
    /* 0x100d61e08: fmul s6, s4, s6 */
    /* 0x100d61e0c: fcmp s5, s6 */
    /* 0x100d61e10: fcsel s5, s5, s6, ge */
    /* 0x100d61e14: fabd s6, s2, s3 */
    /* 0x100d61e20: fdiv s6, s6, s7 */
    /* 0x100d61e24: fcmp s5, s6 */
    /* 0x100d61e28: fcsel s5, s5, s6, ge */
    *(uint64_t *)(a0 + 0x64) = 0x3e99999a;  /* 0x100d61e2c */
    /* decoy store removed: slot never read */
    t171 = *(uint64_t *)((*(uint64_t *)(a0 + 0x34)) + ((((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a) < (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0)));  /* 0x100d61e4c */
    /* 0x100d61e50: fmov s6, s2 */
    ax_indirect_jump(t171);  /* runtime-computed target */  /* 0x100d61e58 */
    return 0;  /* 0x100d61e58 */
    /* 0x100d61e60: fmov s7, #10.00000000 */
    /* 0x100d61e64: fmul s4, s4, s7 */
    /* 0x100d61e68: fcmp s6, s4 */
    /* decoy store removed: slot never read */
    /* 0x100d61e7c: fmov s6, s2 */
    if ((((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a) > (*(uint32_t *)(x27 + 0x13a8)))) goto L_100d61ee8;  /* 0x100d61e84 */
    /* 0x100d61e8c: fmul s4, s5, s4 */
    /* 0x100d61e90: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a) < 0)) {
        /* 0x100d61eac: fcmp s3, s2 */
        /* decoy store removed: slot never read */
        /* 0x100d61ec0: fmov s6, s3 */
        if ((((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a) > (*(uint32_t *)(x27 + 0x13a8)))) goto L_100d61ecc;  /* 0x100d61ec8 */
        goto L_100d61ee8;  /* 0x100d61ec8 */
        /* 0x100d61ecc: fsub s3, s3, s4 */
        /* 0x100d61ed0: fcmp s3, s2 */
        /* 0x100d61ed4: fcsel s6, s3, s2, ge */
        goto L_100d61ee8;  /* 0x100d61ed8 */
    }
    /* 0x100d61edc: fadd s3, s3, s4 */
    /* 0x100d61ee0: fcmp s3, s2 */
    /* 0x100d61ee4: fcsel s6, s3, s2, mi */
L_100d61ee8:;
    *(uint64_t *)(a0 + 0x58) = *(uint32_t *)(x27 + 0x20);  /* 0x100d61ee8 */
    goto L_100d60f40;  /* 0x100d61eec */
L_100d61ef0:;
L_100d61ef8:;
    t172 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)))) ? 1 : 0);  /* 0x100d61f04 */
    *(uint64_t *)(a0) = 0;  /* 0x100d61f0c */
    t173 = sub_100d1bc48(*(uint32_t *)(x27 + 0x20) + 0x101d95000, t172, *(uint32_t *)(x27 + 0x20), a0, a4, a5);  /* 0x100d61f14 */
    t174 = (t173 != (*(uint32_t *)(x27 + 0x20)) ? *(uint32_t *)(*(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc)) : *(uint32_t *)((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4)) + 0xc));  /* 0x100d61f1c */
    /* decoy store removed: slot never read */
    t175 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x670)) + (((t127 + (*(uint32_t *)(x27 + 0x20))) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0)));  /* 0x100d61f38 */
    ax_indirect_jump(t175);  /* runtime-computed target */  /* 0x100d61f40 */
    return 0;  /* 0x100d61f40 */
    t176 = (*(uint32_t *)((t127 + (*(uint32_t *)(x27 + 0x20))) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(a0 + 0x10)) + 0x4)) ^ (*(uint32_t *)(x27 + 0x20));  /* 0x100d61f54 */
    t177 = (*(uint32_t *)((t127 + (*(uint32_t *)(x27 + 0x20))) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(a0 + 0x10)) + 0x4)) | (*(uint32_t *)(x27 + 0x20));  /* 0x100d61f58 */
    /* decoy store removed: slot never read */
    t178 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x6c0)) + ((t177 == t176 ? 1 : 0)));  /* 0x100d61f6c */
    ax_indirect_jump(t178);  /* runtime-computed target */  /* 0x100d61f74 */
    return 0;  /* 0x100d61f74 */
    t179 = ((*(int32_t *)((t127 + (*(uint32_t *)(x27 + 0x20))) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(a0 + 0x10)) + 0x20)) == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d61f80 */
    /* decoy store removed: slot never read */
    t180 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x6b0)) + (t179));  /* 0x100d61f8c */
    ax_indirect_jump(t180);  /* runtime-computed target */  /* 0x100d61f94 */
    return 0;  /* 0x100d61f94 */
    t181 = ((*(int32_t *)((t127 + (*(uint32_t *)(x27 + 0x20))) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(a0 + 0x10)) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d61fa0 */
    /* decoy store removed: slot never read */
    t182 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x6a0)) + (t181));  /* 0x100d61fac */
    ax_indirect_jump(t182);  /* runtime-computed target */  /* 0x100d61fb4 */
    return 0;  /* 0x100d61fb4 */
    t183 = sub_100df420c(t173, t172, *(uint32_t *)(x27 + 0x20), a0, a4, a5);  /* 0x100d61fc4 */
    *(uint64_t *)((t127 + (*(uint32_t *)(x27 + 0x20))) + 0x2554) = *(uint32_t *)((t127 + (*(uint32_t *)(x27 + 0x20))) + 0x2554) + 0x135c0000;  /* 0x100d61fe0 */
    *(uint64_t *)(t69 + 0x118) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0) + 0x4);  /* 0x100d61fe8 */
    /* decoy store removed: slot never read */
    t184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (((uint64_t)(((uint64_t)ax_frame) + 0x20) - 0x10) - 0x10) + 0xd5fdf4) + 0x1c))) + 0x660)) + ((t174 == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0)));  /* 0x100d61ffc */
    ax_indirect_jump(t184);  /* runtime-computed target */  /* 0x100d62008 */
    return 0;  /* 0x100d62008 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x48) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d62028 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x38) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d6202c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x28) = *(uint32_t *)(x27 + 0x20) + 0x101d9f000;  /* 0x100d62038 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x24) = *(uint32_t *)(x27 + 0x20);  /* 0x100d62040 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d6204c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d6205c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x44) = (t172 == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d62064 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(x27 + 0x20) + 0x101db5000) + ((t172 == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d62070 */
    return 0;  /* 0x100d62070 */
L_100d62074:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x34) = ((*(int32_t *)(t183 + 0x8)) > (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d62084 */
    t185 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x38)) + (((*(int32_t *)(t183 + 0x8)) > (*(uint32_t *)(x27 + 0x20)) ? 1 : 0)));  /* 0x100d6208c */
    ax_indirect_jump(t185);  /* runtime-computed target */  /* 0x100d62094 */
    return 0;  /* 0x100d62094 */
L_100d62098:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = ((*(uint32_t *)(0 * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(t183 + 0x10)))) == t172 ? 1 : 0);  /* 0x100d620b4 */
    t186 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8)) + (((*(uint32_t *)(0 * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(t183 + 0x10)))) == t172 ? 1 : 0)));  /* 0x100d620bc */
    ax_indirect_jump(t186);  /* runtime-computed target */  /* 0x100d620c4 */
    return 0;  /* 0x100d620c4 */
L_100d620c8:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x14) = ((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) == (*(int32_t *)(t183 + 0x8)) ? 1 : 0);  /* 0x100d620d8 */
    t187 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18)) + (((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) == (*(int32_t *)(t183 + 0x8)) ? 1 : 0)));  /* 0x100d620e0 */
    ax_indirect_jump(t187);  /* runtime-computed target */  /* 0x100d620e8 */
    return 0;  /* 0x100d620e8 */
L_100d620ec:;
    t188 = *(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(t183 + 0x10)));  /* 0x100d620f4 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = (t188 == t172 ? 1 : 0);  /* 0x100d62100 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8)) + ((t188 == t172 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d62110 */
    return 0;  /* 0x100d62110 */
L_100d62114:;
    return (uint64_t)(*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(t183 + 0x10));  /* 0x100d62118 */
L_100d6211c:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x28) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d62130 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x24) = t172 >> (*(uint32_t *)(x27 + 0x20));  /* 0x100d62138 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d62148 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8) = *(uint32_t *)(x27 + 0x20) + 0x101d9f000;  /* 0x100d62154 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = *(uint32_t *)(x27 + 0x20);  /* 0x100d6215c */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(x27 + 0x20) + 0x101db5000) + (t172 >> (*(uint32_t *)(x27 + 0x20)))));  /* runtime-computed target */  /* 0x100d62164 */
    return 0;  /* 0x100d62164 */
L_100d62168:;
    t189 = *(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(t183 + 0x10)) + 0x8);  /* 0x100d6216c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x14) = (t189 > t172 ? 1 : 0);  /* 0x100d62178 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18)) + ((t189 > t172 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d62188 */
    return 0;  /* 0x100d62188 */
L_100d6218c:;
    t190 = *(uint64_t *)((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) * (*(uint32_t *)(x27 + 0x20)) + (*(uint64_t *)(t183 + 0x10)) + 0x10);  /* 0x100d6218c */
    /* 0x100d62194: umaddl x0, w1, w9, x8 */
L_100d62198:;
    return (uint64_t)*(uint32_t *)(x27 + 0x20);  /* 0x100d6219c */
L_100d621a0:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x28) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d621b4 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x24) = /* ubfx */ 0;  /* 0x100d621c0 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d621d0 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8) = *(uint32_t *)(x27 + 0x20) + 0x101d9f000;  /* 0x100d621dc */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = *(uint32_t *)(x27 + 0x20);  /* 0x100d621e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(x27 + 0x20) + 0x101db5000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d621ec */
    return 0;  /* 0x100d621ec */
L_100d621f0:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x14) = ((*(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + 0x8)) > (*(int16_t *)((*(uint32_t *)(x27 + 0x20)) + 0x86)) ? 1 : 0);  /* 0x100d62200 */
    t191 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18)) + (((*(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + 0x8)) > (*(int16_t *)((*(uint32_t *)(x27 + 0x20)) + 0x86)) ? 1 : 0)));  /* 0x100d62208 */
    ax_indirect_jump(t191);  /* runtime-computed target */  /* 0x100d62210 */
    return 0;  /* 0x100d62210 */
L_100d62214:;
    /* 0x100d6221c: umaddl x0, w9, w10, x8 */
L_100d62220:;
    return (uint64_t)*(uint32_t *)(x27 + 0x20);  /* 0x100d62224 */
L_100d5fdf4:;  /* target 0x100d5fdf4 was not a block leader */
    /* control continues at the address above */
L_100d5ff54:;  /* target 0x100d5ff54 was not a block leader */
    /* control continues at the address above */
L_100d6001c:;  /* target 0x100d6001c was not a block leader */
    /* control continues at the address above */
L_100d600ac:;  /* target 0x100d600ac was not a block leader */
    /* control continues at the address above */
L_100d601e8:;  /* target 0x100d601e8 was not a block leader */
    /* control continues at the address above */
L_100d6021c:;  /* target 0x100d6021c was not a block leader */
    /* control continues at the address above */
L_100d6042c:;  /* target 0x100d6042c was not a block leader */
    /* control continues at the address above */
L_100d605a8:;  /* target 0x100d605a8 was not a block leader */
    /* control continues at the address above */
L_100d605e8:;  /* target 0x100d605e8 was not a block leader */
    /* control continues at the address above */
L_100d609e8:;  /* target 0x100d609e8 was not a block leader */
    /* control continues at the address above */
L_100d60adc:;  /* target 0x100d60adc was not a block leader */
    /* control continues at the address above */
L_100d60afc:;  /* target 0x100d60afc was not a block leader */
    /* control continues at the address above */
L_100d610ec:;  /* target 0x100d610ec was not a block leader */
    /* control continues at the address above */
L_100d611ac:;  /* target 0x100d611ac was not a block leader */
    /* control continues at the address above */
L_100d612a0:;  /* target 0x100d612a0 was not a block leader */
    /* control continues at the address above */
L_100d61ecc:;  /* target 0x100d61ecc was not a block leader */
    /* control continues at the address above */
}