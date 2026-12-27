/* helpers around 0x100cf0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100cf0048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf0048 */
{
    uint64_t v8_3f4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100cf04d8;  /* 0x100cf0198 */
L_100cf019c:;
    /* ldrb w8, [x19 + 0x237] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100cf04d8;  /* 0x100cf01b8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f780, a0 >> 0x1f));  /* table 101d8f780, 64 entries */  /* 0x100cf01d4 */
    return 0;  /* 0x100cf01d4 */
L_100cf01d8:;
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > a0)) {
        goto L_100cf04dc;  /* 0x100cf01f4 */
    }
    /* 0x100cf0204: umaddl x20, w0, w11, x10 */
    /* decoy store removed: slot never read */
    if ((x20 < (*(uint64_t *)(x19 + 0x8)))) {
        goto L_100cf04e0;  /* 0x100cf0224 */
    }
    /* ldr s8, [x19 + 0xb8] (untracked base) */
    /* 0x100cf022c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((x20 <= (*(uint64_t *)(x19 + 0x8)))) goto L_100cf04e4;  /* 0x100cf0244 */
L_100cf0248:;
    /* ldr s1, [x20 + 0x18] (untracked base) */
    /* 0x100cf024c: fcmp s8, s1 */
    /* 0x100cf0250: fcsel s1, s8, s1, ge */
    /* 0x100cf0254: fcmp s1, s0 */
    /* 0x100cf0258: fcsel s1, s1, s0, mi */
    /* 0x100cf025c: fcmp s8, s0 */
    /* 0x100cf0260: fcsel s9, s8, s1, gt */
    /* ldr s0, [x20 + 0x4] (untracked base) */
    /* 0x100cf0268: fcmp s0, s9 */
    /* decoy store removed: slot never read */
    if ((x20 == (*(uint64_t *)(x19 + 0x8)))) goto L_100cf0450;  /* 0x100cf0280 */
L_100cf0284:;
    /* ldr s0, [x20 + 0x10] (untracked base) */
    /* 0x100cf0288: fcmp s0, s9 */
    /* decoy store removed: slot never read */
    if ((x20 == (*(uint64_t *)(x19 + 0x8)))) goto L_100cf0450;  /* 0x100cf02a0 */
L_100cf02a4:;
    /* ldrsh x12, [x20 + 0x5c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf0424;  /* 0x100cf02c0 */
L_100cf02c4:;
    /* 0x100cf02c8: smaddl x0, w12, w8, x10 */
    /* 0x100cf02d0: ccmp x0, x11, #2, ge */
    /* decoy store removed: slot never read */
    if ((x0 >= x0)) goto L_100cf04e8;  /* 0x100cf02e8 */
L_100cf02ec:;
    /* ldr w8, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf0378;  /* 0x100cf0308 */
L_100cf030c:;
    /* ldrsh x8, [x19 + 0x220] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf0444;  /* 0x100cf0328 */
L_100cf032c:;
    /* 0x100cf0330: smaddl x10, w8, w12, x10 */
    /* 0x100cf0338: ccmp x10, x11, #2, ge */
    /* decoy store removed: slot never read */
    if ((x0 >= x0)) goto L_100cf04ec;  /* 0x100cf0350 */
L_100cf0354:;
    /* ldrsh w9, [x20 + 0x56] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((*(uint64_t *)(x19 + 0x18)) + 0x56)) < x0)) goto L_100cf0378;  /* 0x100cf0374 */
    goto L_100cf0444;  /* 0x100cf0374 */
L_100cf0378:;
    /* 0x100cf037c: fsub s1, s9, s0 */
    /* 0x100cf0380: fsub s1, s2, s1 */
    /* 0x100cf0384: fcmp s1, s8 */
    /* 0x100cf0388: fcsel s1, s1, s8, ge */
    /* 0x100cf038c: fadd s0, s2, s0 */
    /* 0x100cf0390: fsub s0, s0, s1 */
    /* 0x100cf0394: fcmp s1, #0.0 */
    /* 0x100cf039c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f860, /* csinc */ 0));  /* table 101d8f860, 64 entries */  /* 0x100cf03b4 */
    return 0;  /* 0x100cf03b4 */
L_100cf03b8:;
    /* [x20 + 0x10] = *(uint32_t *)(a0 + 0x10); (untracked base) */  /* 0x100cf03b8 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100cf03bc */
    /* ldr w8, [x200] (untracked base) */
    v8_3f4 = (0x12450000 & ~ (*(uint32_t *)(a0))) | ((*(uint32_t *)(a0)) & ~ 0x12450000) ^ (0x12450000 & ~ x0) | (x0 & ~ 0x12450000) | ~ ((*(uint32_t *)(a0)) | ~ x0);  /* 0x100cf03f4 */
    /* decoy store removed: slot never read */
    if (((v8_3f4 ^ (*(uint32_t *)(a0 + 0x10))) == v8_3f4)) goto L_100cf0448;  /* 0x100cf0414 */
L_100cf0418:;
    uint64_t t_41c = sub_100cfe728(x19, a1, a2, a3, a4, a5);  /* 0x100cf041c */
    goto L_100cf0448;  /* 0x100cf0420 */
L_100cf0424:;
    /* ldr w10, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    switch ((x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)) {  /* table 0x80085d2b00cf0e80 */  /* 0x100cf0440 */
    }
L_100cf0444:;
    /* [x20 + 0x10] = *(uint32_t *)(a0 + 0x10); (untracked base) */  /* 0x100cf0444 */
L_100cf0448:;
    /* [x19 + 0x23f] = *(uint32_t *)(a0 + 0x10); (untracked base) */  /* 0x100cf044c */
L_100cf0450:;
    return (uint64_t)t_41c;  /* 0x100cf0464 */
L_100cf0468:;
    /* ldrsh w1, [x20 + 0x5a] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + ((x0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf0484 */
    return 0;  /* 0x100cf0484 */
L_100cf0488:;
    uint64_t t_48c = sub_100ceef8c(*(uint32_t *)(a0 + 0x10), x0, a2, a3, a4, a5);  /* 0x100cf048c */
    /* ldr s0, [x20 + 0x10] (untracked base) */
    /* 0x100cf0498: fsub s1, s9, s0 */
    /* 0x100cf049c: fsub s1, s2, s1 */
    /* 0x100cf04a0: fcmp s1, s8 */
    /* 0x100cf04a4: fcsel s1, s1, s8, ge */
    /* 0x100cf04a8: fadd s0, s2, s0 */
    /* 0x100cf04ac: fsub s0, s0, s1 */
    /* 0x100cf04b0: fcmp s1, #0.0 */
    /* 0x100cf04b8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100cf04d0 */
    return 0;  /* 0x100cf04d0 */
L_100cf04d4:;
    uint64_t t_4d4 = sub_10178aa68(t_48c, x0, a2, a3, a4, a5);  /* 0x100cf04d4 */
L_100cf04d8:;
    uint64_t t_4d8 = sub_10178b76c(t_4d4, x0, a2, a3, a4, a5);  /* 0x100cf04d8 */
L_100cf04dc:;
    uint64_t t_4dc = sub_1017893f8(t_4d8, x0, a2, a3, a4, a5);  /* 0x100cf04dc */
L_100cf04e0:;
    uint64_t t_4e0 = sub_101789b84(t_4dc, x0, a2, a3, a4, a5);  /* 0x100cf04e0 */
L_100cf04e4:;
    uint64_t t_4e4 = sub_10178b178(t_4e0, x0, a2, a3, a4, a5);  /* 0x100cf04e4 */
L_100cf04e8:;
    uint64_t t_4e8 = sub_10178a564(t_4e4, x0, a2, a3, a4, a5);  /* 0x100cf04e8 */
L_100cf04ec:;
    uint64_t t_4ec = sub_10178a064(t_4e8, x0, a2, a3, a4, a5);  /* 0x100cf04ec */
}

uint64_t sub_100cf04f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf04f0 */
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
    uint64_t v10_ed4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xbe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x237)) == 0x0)) {
        goto L_100cf2f24;  /* 0x100cf0dc8 */
    }
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0x240) = 0x1;  /* 0x100cf0ddc */
    *(uint16_t *)(a0 + 0x202) = 0;  /* 0x100cf0de0 */
    _bzero(*(uint64_t *)(a0 + 0x50), 0 /* unrenderable argument */);  /* 0x100cf0df8 */
    _bzero(*(uint64_t *)(a0 + 0x48), 0 /* unrenderable argument */);  /* 0x100cf0e20 */
    /* decoy store removed: slot never read */
    *(uint16_t *)(a0 + 0x21c) = 0xffff;  /* 0x100cf0e38 */
    /* ldr s0, [x20 + 0xc8c] (untracked base) */
    /* 0x100cf0e44: fmov s1, #1.00000000 */
    /* 0x100cf0e48: fcmp s0, s1 */
    /* 0x100cf0e4c: fcsel s0, s1, s0, ls */
    *(uint64_t *)(a0 + 0xb8) = x0;  /* 0x100cf0e50 */
    /* decoy store removed: slot never read */
    /* 0x100cf0e70: movi d8, #0000000000000000 */
    /* 0x100cf0e74: movi d9, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x6c)) > x0)) goto L_100cf0f60;  /* 0x100cf0e7c */
L_100cf0e80:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x4)) | x0) == ((*(uint32_t *)(a0 + 0x4)) ^ x0))) {
    L_100cf0ea8:;
        /* decoy store removed: slot never read */
        v10_ed4 = ax_dispatch(0x101d8f9e0, (/* csinc */ 0) & (((*(uint32_t *)(a0 + 0x4)) == x0 ? 1 : 0) ^ ((*(uint16_t *)(a0 + 0x200)) == x0 ? 1 : 0) ^ x0));  /* 0x100cf0ed4 */
        ax_indirect_jump(v10_ed4);  /* runtime-computed target */  /* 0x100cf0edc */
        return 0;  /* 0x100cf0edc */
    }
    *(uint16_t *)(a0 + 0x21e) = x0;  /* 0x100cf0ee0 */
    /* 0x100cf0ef4: ccmn w10, #1, #0, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21c)) == x0)) goto L_100cf0f10;  /* 0x100cf0f0c */
    goto L_100cf15a0;  /* 0x100cf0f0c */
L_100cf0f10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fa00, 0x0 & x0));  /* table 101d8fa00, 64 entries */  /* 0x100cf0f28 */
    return 0;  /* 0x100cf0f28 */
L_100cf0f2c:;
    *(uint64_t *)(a0 + 0x220) = x0;  /* 0x100cf0f30 */
    /* decoy store removed: slot never read */
    /* 0x100cf0f48: movi d0, #0000000000000000 */
    /* 0x100cf0f50: movi d1, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x6c)) > x0)) goto L_100cf15dc;  /* 0x100cf0f5c */
    goto L_100cf1844;  /* 0x100cf0f5c */
L_100cf0f60:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x28)) + 0) < (*(uint32_t *)(a0 + 0x4)))) {
        goto L_100cf1504;  /* 0x100cf0f98 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)))) {
    L_100cf0fbc:;
        *(uint8_t *)(a0 + 0x240) = 0;  /* 0x100cf0fbc */
        /* 0x100cf0fc8: smaddl x20, w26, w8, x9 */
        /* 0x100cf0fd0: ccmp x20, x10, #2, ge */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >= x0)) goto L_100cf2ef4;  /* 0x100cf0fe8 */
        goto L_100cf1018;  /* 0x100cf0fe8 */
    }
    /* 0x100cf0ff4: smaddl x20, w26, w8, x9 */
    /* 0x100cf0ffc: ccmp x20, x10, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >= x0)) goto L_100cf2ef4;  /* 0x100cf1014 */
L_100cf1018:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x206)) > (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)))) {
    L_100cf1038:;
        t1 = sub_100cf2f3c(a0, x20, x0, a3, a4, a5);  /* 0x100cf1044 */
        /* [x20 + 0x54] = x0; (untracked base) */  /* 0x100cf104c */
        /* [x20 + 0x34] = 0; (untracked base) */  /* 0x100cf1050 */
        /* [x20 + 0x20] = x0; (untracked base) */  /* 0x100cf1058 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x4)) ^ x0) == (*(uint32_t *)(a0 + 0x4)))) goto L_100cf10cc;  /* 0x100cf107c */
        goto L_100cf10a4;  /* 0x100cf107c */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x4)) ^ x0) == (*(uint32_t *)(a0 + 0x4)))) goto L_100cf10cc;  /* 0x100cf10a0 */
L_100cf10a4:;
    /* ldr w9, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100cf129c;  /* 0x100cf10c8 */
L_100cf10cc:;
    /* [x20 + 0x68] = x0; (untracked base) */  /* 0x100cf10d0 */
    /* ldrb w10, [x20 + 0x67] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf1100;  /* 0x100cf10f0 */
L_100cf10f4:;
    /* [x20 + 0x67] = x0; (untracked base) */  /* 0x100cf10f4 */
    *(uint8_t *)(a0 + 0x23f) = x0;  /* 0x100cf10fc */
L_100cf1100:;
    /* ldr w10, [x200] (untracked base) */
    /* [x20 + 0x66] = x0 & ((x0 ^ x0) == x0 ? 1 : 0); (untracked base) */  /* 0x100cf1114 */
    /* ldrh w11, [x20 + 0x5e] (untracked base) */
    t2 = (/* cinc */ 0) - (x0 >= x0 ? 0 : /* ubfx */ 0) | (/* csinc */ 0) & ((/* cinc */ 0) - (x0 >= x0 ? 0 : /* ubfx */ 0) ^ (/* csinc */ 0) ^ x0);  /* 0x100cf114c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f920, t2 & x0));  /* table 101d8f920, 64 entries */  /* 0x100cf1168 */
    return 0;  /* 0x100cf1168 */
L_100cf116c:;
    *(uint8_t *)(a0 + 0x23a) = x0;  /* 0x100cf1170 */
    /* ldr s0, [x200] (untracked base) */
    /* 0x100cf1190: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((x0 | x0) < 0)) goto L_100cf11ac;  /* 0x100cf11a8 */
    goto L_100cf125c;  /* 0x100cf11a8 */
L_100cf11ac:;
    /* [x20 + 0x6f] = x0; (untracked base) */  /* 0x100cf11b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f940, x0 & ((x0 ^ x0) == x0 ? 1 : 0)));  /* table 101d8f940, 64 entries */  /* 0x100cf11c4 */
    return 0;  /* 0x100cf11c4 */
L_100cf11c8:;
    /* [x20 + 0x5a] = x0; (untracked base) */  /* 0x100cf11c8 */
    /* [x20 + 0x5c] = x0; (untracked base) */  /* 0x100cf11d0 */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf12c0;  /* 0x100cf11ec */
L_100cf11f0:;
    /* 0x100cf11f8: smaddl x8, w23, w8, x9 */
    /* 0x100cf1200: ccmp x8, x10, #2, ge */
    /* decoy store removed: slot never read */
    if ((x0 >= x0)) goto L_100cf2f18;  /* 0x100cf1218 */
L_100cf121c:;
    goto L_100cf12c4;  /* 0x100cf1220 */
L_100cf1224:;
    /* ldr s0, [x200] (untracked base) */
    /* 0x100cf1240: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((0x101d8f960 | x0) < 0)) goto L_100cf11ac;  /* 0x100cf1258 */
L_100cf125c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f940, ax_dispatch(0x101d8f960, (x0 >= x0 ? 1 : 0))));  /* table 101d8f940, 64 entries */  /* 0x100cf126c */
    return 0;  /* 0x100cf126c */
L_100cf1270:;
    /* [x20 + 0x58] = x0; (untracked base) */  /* 0x100cf1274 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) < (*(int32_t *)(a0 + 0x6c)))) goto L_100cf14e0;  /* 0x100cf1298 */
    goto L_100cf0e80;  /* 0x100cf1298 */
L_100cf129c:;
    /* ldrb w9, [x20 + 0x68] (untracked base) */
    /* ldrb w10, [x20 + 0x67] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf1100;  /* 0x100cf12bc */
    goto L_100cf10f4;  /* 0x100cf12bc */
L_100cf12c0:;
L_100cf12c4:;
    *(uint16_t *)(a0 + x0) = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0);  /* 0x100cf12c4 */
    *(uint16_t *)(a0 + 0x202) = (*(int16_t *)(a0 + 0x202)) + x0;  /* 0x100cf12d0 */
    t3 = *(uint32_t *)(((/* cinc */ 0) - (x0 >= x0 ? 0 : /* ubfx */ 0) ^ (/* csinc */ 0) ^ x0) + ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >> x0));  /* 0x100cf12e4 */
    *(uint64_t *)((((/* cinc */ 0) - (x0 >= x0 ? 0 : /* ubfx */ 0) ^ (/* csinc */ 0) ^ x0) + ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)) >> x0))) = t3 | (x0 << (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0)));  /* 0x100cf12ec */
    /* [x20 + 0x58] = *(int16_t *)(a0 + 0x202); (untracked base) */  /* 0x100cf12f0 */
    /* ldrsh w10, [x20 + 0x56] (untracked base) */
    t4 = (x0 << x0) + (x0 << x0) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (x0 >> x0))) - (x0 << x0) & ~ (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (x0 >> x0)));  /* 0x100cf1310 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x48)) + (x0 >> x0))) = t4;  /* 0x100cf1314 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x202)) > x0)) goto L_100cf2f08;  /* 0x100cf1330 */
L_100cf1334:;
    /* ldrb w8, [x20 + 0x6d] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f980, x0));  /* table 101d8f980, 64 entries */  /* 0x100cf1348 */
    return 0;  /* 0x100cf1348 */
L_100cf134c:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x78)) == x0)) {
    L_100cf136c:;
        /* ldr w8, [x200] (untracked base) */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((x0 | x0) == x0)) goto L_100cf1480;  /* 0x100cf13a4 */
        goto L_100cf13f4;  /* 0x100cf13a4 */
    }
    t5 = sub_100cf33a4(a0, x20, x0, a3, a4, a5);  /* 0x100cf13b0 */
    /* [x20 + 0x14] = x0; (untracked base) */  /* 0x100cf13b4 */
    /* ldr w8, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100cf1480;  /* 0x100cf13f0 */
L_100cf13f4:;
    /* ldr s0, [x20 + 0x20] (untracked base) */
    /* 0x100cf13f8: fcmp s0, #0.0 */
    /* 0x100cf13fc: ccmp w9, #0, #4, gt */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100cf1480;  /* 0x100cf1414 */
L_100cf1418:;
    /* [x20 + 0x14] = x0; (untracked base) */  /* 0x100cf1418 */
    /* ldrb w9, [x20 + 0x6f] (untracked base) */
    /* ldr s0, [x20 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cf144c;  /* 0x100cf1448 */
    goto L_100cf14b0;  /* 0x100cf1448 */
L_100cf144c:;
    /* 0x100cf144c: fcmp s8, s0 */
    /* 0x100cf1450: fcsel s8, s8, s0, ge */
    /* decoy store removed: slot never read */
    if ((((x0 + x0) + x0) < (*(int32_t *)(a0 + 0x6c)))) goto L_100cf14e0;  /* 0x100cf147c */
    goto L_100cf0e80;  /* 0x100cf147c */
L_100cf1480:;
    /* ldrb w9, [x20 + 0x6f] (untracked base) */
    /* ldr s0, [x20 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x6c)) == x0)) goto L_100cf144c;  /* 0x100cf14ac */
L_100cf14b0:;
    /* 0x100cf14b0: fadd s9, s9, s0 */
    /* decoy store removed: slot never read */
    if (((((x0 + x0) + x0) + x0) < (*(int32_t *)(a0 + 0x6c)))) goto L_100cf14e0;  /* 0x100cf14dc */
    goto L_100cf0e80;  /* 0x100cf14dc */
L_100cf14e0:;
    t6 = ((*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) < (ax_dispatch(0x101d8f9d0, ((((x0 + x0) + x0) + x0) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0))) ? 1 : 0);  /* 0x100cf14ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f8b0, t6));  /* table 101d8f8b0, 64 entries */  /* 0x100cf1500 */
    return 0;  /* 0x100cf1500 */
L_100cf1504:;
    t7 = sub_10178c4a0(t5, x20, x0, a3, a4, a5);  /* 0x100cf1504 */
L_100cf1508:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x180)) == 0x101d8f8b0)) goto L_100cf15a4;  /* 0x100cf1528 */
L_100cf152c:;
    *(uint8_t *)(0x101d8f8b0 + 0xd1) = 0;  /* 0x100cf152c */
    *(uint8_t *)(a0 + 0x23f) = x0;  /* 0x100cf1534 */
    *(uint64_t *)(a0 + 0x220) = x0;  /* 0x100cf153c */
    /* decoy store removed: slot never read */
    /* 0x100cf1554: movi d0, #0000000000000000 */
    /* 0x100cf155c: movi d1, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) > x0)) goto L_100cf15dc;  /* 0x100cf1564 */
    goto L_100cf1844;  /* 0x100cf1564 */
L_100cf1568:;
    *(uint8_t *)(a0 + 0x23a) = x0;  /* 0x100cf156c */
    *(uint16_t *)(a0 + 0x21e) = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + 0);  /* 0x100cf1570 */
    /* 0x100cf1584: ccmn w10, #1, #0, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21c)) == x0)) goto L_100cf0f10;  /* 0x100cf159c */
L_100cf15a0:;
    t8 = sub_10178cdfc(t7, x20, x0, a3, a4, a5);  /* 0x100cf15a0 */
L_100cf15a4:;
    *(uint8_t *)(a0 + 0x23f) = x0;  /* 0x100cf15a8 */
    *(uint64_t *)(a0 + 0x220) = x0;  /* 0x100cf15b0 */
    /* decoy store removed: slot never read */
    /* 0x100cf15c8: movi d0, #0000000000000000 */
    /* 0x100cf15d0: movi d1, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) > x0)) goto L_100cf15dc;  /* 0x100cf15d8 */
    goto L_100cf1844;  /* 0x100cf15d8 */
L_100cf15dc:;
    /* 0x100cf15ec: scvtf s2, w27 */
    /* 0x100cf1610: bics wzr, w15, w17 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) == x0)) goto L_100cf1630;  /* 0x100cf162c */
    goto L_100cf1684;  /* 0x100cf162c */
L_100cf1630:;
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0))) goto L_100cf1844;  /* 0x100cf164c */
    /* 0x100cf1668: bics wzr, w16, w0 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0))) goto L_100cf1630;  /* 0x100cf1680 */
L_100cf1684:;
    /* decoy store removed: slot never read */
    if (((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) < x0)) goto L_100cf16ac;  /* 0x100cf16a8 */
    goto L_100cf2f00;  /* 0x100cf16a8 */
L_100cf16ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)))) == x0)) goto L_100cf1770;  /* 0x100cf16cc */
L_100cf16d0:;
    t9 = ((*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)))) & x0) | (*(uint8_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x6f));  /* 0x100cf16d4 */
    /* 0x100cf16e8: ccmp w11, w17, #0, ne */
    /* 0x100cf16f0: fcsel s3, s8, s3, eq */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x6f)) == x0)) goto L_100cf17d4;  /* 0x100cf1704 */
L_100cf1708:;
    *(uint64_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x10) = *(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x14);  /* 0x100cf1708 */
    t10 = ((*(uint8_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x6f)) == (*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x14)) ? 1 : 0);  /* 0x100cf1710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8faa0, t10));  /* table 101d8faa0, 64 entries */  /* 0x100cf1724 */
    return 0;  /* 0x100cf1724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fab0, *(uint8_t *)(a0 + 0x239)));  /* table 101d8fab0, 64 entries */  /* 0x100cf173c */
    return 0;  /* 0x100cf173c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fac0, *(uint8_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x6d)));  /* table 101d8fac0, 64 entries */  /* 0x100cf1754 */
    return 0;  /* 0x100cf1754 */
    /* 0x100cf175c: fmov s5, #4.00000000 */
    /* 0x100cf1760: fmul s4, s4, s5 */
    /* 0x100cf1764: fcmp s3, s4 */
    /* 0x100cf1768: fcsel s3, s3, s4, ge */
    goto L_100cf1808;  /* 0x100cf176c */
L_100cf1770:;
    /* 0x100cf1780: fcmp s3, #0.0 */
    /* 0x100cf1784: ccmp w1, #0, #0, pl */
    t11 = (((*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)))) & x0) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0) ^ (((*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)))) & x0) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf178c */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d8fad0, t11 | (/* csinc */ 0) ^ (*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x1c)));  /* 0x100cf17a4 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100cf17ac */
    return 0;  /* 0x100cf17ac */
    /* 0x100cf17b0: fadd s0, s0, s3 */
    /* 0x100cf17b8: bics wzr, w17, w10 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101d8faf0, (((*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)))) & x0) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0));  /* 0x100cf17c8 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100cf17d0 */
    return 0;  /* 0x100cf17d0 */
L_100cf17d4:;
    /* decoy store removed: slot never read */
    if ((t13 != (*(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x1c)))) goto L_100cf17f0;  /* 0x100cf17ec */
    goto L_100cf180c;  /* 0x100cf17ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fa90, *(uint8_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x6b)));  /* table 101d8fa90, 64 entries */  /* 0x100cf1804 */
    return 0;  /* 0x100cf1804 */
L_100cf1808:;
    *(uint64_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x10) = *(uint32_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x1c);  /* 0x100cf1808 */
    /* 0x100cf1810: fadd s1, s1, s3 */
    *(uint8_t *)((x0 + x0) * x0 + (*(uint64_t *)(a0 + 0x18)) + 0x6d) = 0;  /* 0x100cf1814 */
    /* 0x100cf181c: fmov s4, #2.00000000 */
    /* 0x100cf1820: fmadd s1, s3, s4, s1 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101d8fb50, ((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0));  /* 0x100cf1838 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100cf1840 */
    return 0;  /* 0x100cf1840 */
L_100cf1844:;
    *(uint16_t *)(a0 + 0x204) = x0 + x0;  /* 0x100cf1844 */
    *(uint64_t *)(a0 + 0xd8) = *(uint32_t *)(a0 + 0xc0);  /* 0x100cf1848 */
    /* 0x100cf1860: fadd s4, s4, s5 */
    /* 0x100cf1870: scvtf s5, w11 */
    /* 0x100cf1874: fmul s4, s4, s5 */
    /* 0x100cf1878: fmov s5, #2.00000000 */
    /* 0x100cf187c: fmadd s2, s2, s5, s4 */
    /* decoy store removed: slot never read */
    /* 0x100cf1890: movi d4, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101d8fa30, *(uint8_t *)(a0 + 0x248)));  /* table 101d8fa30, 64 entries */  /* 0x100cf189c */
    return 0;  /* 0x100cf189c */
L_100cf18a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fb60, *(uint8_t *)((*(uint64_t *)(a0 + 0x188)) + 0xc9)));  /* table 101d8fb60, 64 entries */  /* 0x100cf18b8 */
    return 0;  /* 0x100cf18b8 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101d8fb70, ((ax_dispatch(0x101d8f8b0, t6)) | (*(uint32_t *)((a0 + x0) + 0xcc4)) == (*(uint32_t *)((a0 + x0) + 0xcc4)) ? 1 : 0));  /* 0x100cf18d8 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100cf18e4 */
    return 0;  /* 0x100cf18e4 */
    /* 0x100cf18ec: fcmp s3, #0.0 */
    /* 0x100cf18f4: fmov s4, #1.00000000 */
    /* 0x100cf18f8: fcsel s3, s3, s4, gt */
    /* decoy store removed: slot never read */
    t16 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x20);  /* 0x100cf1910 */
    ax_indirect_jump(ax_dispatch(0x101d8fae0, /* csinc */ 0));  /* table 101d8fae0, 64 entries */  /* 0x100cf1914 */
    return 0;  /* 0x100cf1914 */
    /* 0x100cf191c: fdiv s3, s3, s9 */
    /* 0x100cf1920: fmul s3, s3, s2 */
    *(uint64_t *)((((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x1c)) = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1924 */
    /* 0x100cf1928: fadd s0, s0, s3 */
    t17 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf192c */
    /* 0x100cf1930: bics wzr, w17, w10 */
    t18 = ((*(int16_t *)(a0 + 0x202)) & (*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x20)) ? 1 : 0);  /* 0x100cf1934 */
    /* decoy store removed: slot never read */
    t19 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1944 */
    ax_indirect_jump(ax_dispatch(0x101d8faf0, t18));  /* table 101d8faf0, 64 entries */  /* 0x100cf1948 */
    return 0;  /* 0x100cf1948 */
    *(uint64_t *)((((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x1c)) = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf194c */
    /* 0x100cf1950: fadd s0, s0, s3 */
    t20 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1954 */
    /* 0x100cf1958: bics wzr, w17, w10 */
    t21 = ((*(int16_t *)(a0 + 0x202)) & (*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x20)) ? 1 : 0);  /* 0x100cf195c */
    /* decoy store removed: slot never read */
    t22 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf196c */
    ax_indirect_jump(ax_dispatch(0x101d8faf0, t21));  /* table 101d8faf0, 64 entries */  /* 0x100cf1970 */
    return 0;  /* 0x100cf1970 */
    t23 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf197c */
    /* 0x100cf1980: smaddl x1, w17, w1, x0 */
    /* 0x100cf198c: ccmp x1, x17, #2, ge */
    t24 = (x0 >= (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14)) ? 1 : 0);  /* 0x100cf1990 */
    /* decoy store removed: slot never read */
    t25 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf19a0 */
    ax_indirect_jump(ax_dispatch(0x101d8fb00, t24));  /* table 101d8fb00, 64 entries */  /* 0x100cf19a4 */
    return 0;  /* 0x100cf19a4 */
    t26 = *(int16_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x56);  /* 0x100cf19ac */
    /* decoy store removed: slot never read */
    t27 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf19c4 */
    if (((*(int16_t *)(t23 + 0x56)) > t26)) goto L_100cf19ec;  /* 0x100cf19c8 */
    t28 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf19cc */
    /* 0x100cf19d0: bics wzr, w17, w15 */
    /* decoy store removed: slot never read */
    t29 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf19e4 */
    if (((*(int16_t *)(t23 + 0x56)) == t26)) goto L_100cf1a9c;  /* 0x100cf19e8 */
    goto L_100cf1a14;  /* 0x100cf19e8 */
    *(uint16_t *)(a0 + 0x220) = (x0 + x0) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf19ec */
    t30 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf19f0 */
    /* 0x100cf19f4: bics wzr, w10, w15 */
    /* decoy store removed: slot never read */
    t31 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1a0c */
    if (((*(int16_t *)(t23 + 0x56)) == t26)) goto L_100cf1a9c;  /* 0x100cf1a10 */
    t32 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1a1c */
    /* 0x100cf1a20: smaddl x0, w17, w2, x0 */
    /* 0x100cf1a2c: ccmp x0, x17, #2, ge */
    t33 = (x0 >= (*(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14)) ? 1 : 0);  /* 0x100cf1a30 */
    /* decoy store removed: slot never read */
    t34 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1a40 */
    ax_indirect_jump(ax_dispatch(0x101d8fb30, t33));  /* table 101d8fb30, 64 entries */  /* 0x100cf1a44 */
    return 0;  /* 0x100cf1a44 */
    t35 = *(int16_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x56);  /* 0x100cf1a4c */
    /* decoy store removed: slot never read */
    t36 = *(uint32_t *)(((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x14);  /* 0x100cf1a64 */
    if (((*(int16_t *)(t14 + 0x56)) < t35)) goto L_100cf1a9c;  /* 0x100cf1a68 */
    *(uint8_t *)((((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0) + 0x6d)) = 0;  /* 0x100cf1a6c */
    /* 0x100cf1a74: fmov s4, #2.00000000 */
    /* 0x100cf1a78: fmadd s1, s3, s4, s1 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70)) goto L_100cf1844;  /* 0x100cf1a98 */
    goto L_100cf1650;  /* 0x100cf1a98 */
    *(uint16_t *)(a0 + 0x222) = (x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf1a9c */
    *(uint8_t *)((((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70 ? 1 : 0) + 0x6d)) = 0;  /* 0x100cf1aa0 */
    /* 0x100cf1aa8: fmov s4, #2.00000000 */
    /* 0x100cf1aac: fmadd s1, s3, s4, s1 */
    t37 = ((x0 + x0) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == 0x101d8fb70 ? 1 : 0);  /* 0x100cf1abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fb50, t37));  /* table 101d8fb50, 64 entries */  /* 0x100cf1ad0 */
    return 0;  /* 0x100cf1ad0 */
L_100cf1ad4:;
    /* decoy store removed: slot never read */
    t38 = ax_dispatch(0x101d8fb70, ((ax_dispatch(0x101d8f8b0, t6)) | (*(uint32_t *)(a0 + 0xc0)) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0));  /* 0x100cf1aec */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100cf1af8 */
    return 0;  /* 0x100cf1af8 */
    /* 0x100cf1b00: fcmp s5, #0.0 */
    /* decoy store removed: slot never read */
    t39 = ax_dispatch(0x101d8fb80, ((ax_dispatch(0x101d8f8b0, t6)) | (*(uint32_t *)(a0 + 0xc0)) == (*(uint32_t *)(a0 + 0xc0)) ? 1 : 0));  /* 0x100cf1b10 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100cf1b18 */
    return 0;  /* 0x100cf1b18 */
    /* 0x100cf1b1c: fsub s3, s3, s8 */
    /* 0x100cf1b28: fsub s3, s3, s4 */
    /* 0x100cf1b2c: fmov s4, #1.00000000 */
    /* 0x100cf1b30: fcmp s3, s4 */
    /* 0x100cf1b34: fcsel s3, s4, s3, ls */
    /* 0x100cf1b38: fsub s3, s3, s2 */
    /* 0x100cf1b3c: fsub s1, s3, s1 */
    /* 0x100cf1b44: fadd s3, s3, s3 */
    /* 0x100cf1b48: scvtf s4, w11 */
    /* 0x100cf1b4c: fmadd s2, s3, s4, s2 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xc0);  /* 0x100cf1b50 */
    /* decoy store removed: slot never read */
    /* 0x100cf1b60: fmov s3, s1 */
    if (((*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) > (*(uint32_t *)(a0 + 0xcc)))) goto L_100cf1bc4;  /* 0x100cf1b68 */
    goto L_100cf1db4;  /* 0x100cf1b68 */
    /* 0x100cf1b74: fsub s3, s3, s5 */
    /* 0x100cf1b80: fsub s3, s3, s4 */
    /* 0x100cf1b84: fmov s4, #1.00000000 */
    /* 0x100cf1b88: fcmp s3, s4 */
    /* 0x100cf1b8c: fcsel s3, s4, s3, ls */
    /* 0x100cf1b90: fsub s3, s3, s2 */
    /* 0x100cf1b94: fsub s1, s3, s1 */
    /* 0x100cf1b9c: fadd s3, s3, s3 */
    /* 0x100cf1ba0: scvtf s4, w11 */
    /* 0x100cf1ba4: fmadd s2, s3, s4, s2 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xc0);  /* 0x100cf1ba8 */
    /* decoy store removed: slot never read */
    /* 0x100cf1bb8: fmov s3, s1 */
    if (((*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) > (*(uint32_t *)(a0 + 0x120)))) goto L_100cf1bc4;  /* 0x100cf1bc0 */
    goto L_100cf1db4;  /* 0x100cf1bc0 */
    t40 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x50)) + (((*(uint32_t *)(a0 + 0xc0)) | ~ 0) + 0) + 0x4)) >> (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf1be4 */
    /* decoy store removed: slot never read */
    if ((t40 == (*(uint32_t *)(a0 + 0xc0)))) goto L_100cf1c04;  /* 0x100cf1c00 */
    goto L_100cf1c58;  /* 0x100cf1c00 */
    t41 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0);  /* 0x100cf1c0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fbf0, t41));  /* table 101d8fbf0, 64 entries */  /* 0x100cf1c20 */
    return 0;  /* 0x100cf1c20 */
    t42 = (*(uint32_t *)(a0 + 0xc0)) | ~ (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf1c2c */
    t43 = (*(uint32_t *)(((*(uint64_t *)(a0 + 0x50)) + t42) + 0x4)) >> (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0));  /* 0x100cf1c38 */
    /* decoy store removed: slot never read */
    if ((t43 == (*(uint32_t *)(a0 + 0xc0)))) goto L_100cf1c04;  /* 0x100cf1c54 */
    t44 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) * (*(uint32_t *)(a0 + 0xc0)) + (*(uint64_t *)(a0 + 0x18)) < t37 ? 1 : 0);  /* 0x100cf1c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fbc0, t44));  /* table 101d8fbc0, 64 entries */  /* 0x100cf1c7c */
    return 0;  /* 0x100cf1c7c */
    t45 = *(uint32_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) * (*(uint32_t *)(a0 + 0xc0)) + (*(uint64_t *)(a0 + 0x18)));  /* 0x100cf1c80 */
    /* decoy store removed: slot never read */
    if ((t45 == (*(uint32_t *)(a0 + 0xc0)))) goto L_100cf1d48;  /* 0x100cf1c9c */
    /* 0x100cf1ca4: fdiv s4, s4, s0 */
    /* 0x100cf1ca8: fmul s4, s3, s4 */
    /* 0x100cf1cb0: fcmp s4, s5 */
    /* 0x100cf1cb4: fcsel s4, s4, s5, ge */
    /* 0x100cf1cc0: fadd s4, s4, s5 */
    /* 0x100cf1cc4: fcvtzs s4, s4 */
    /* 0x100cf1cc8: scvtf s4, s4 */
    *(uint64_t *)(((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) * (*(uint32_t *)(a0 + 0xc0)) + (*(uint64_t *)(a0 + 0x18)) + 0x10)) = 0x3c23d70a;  /* 0x100cf1ccc */
    /* 0x100cf1cd0: fsub s1, s1, s4 */
    /* 0x100cf1cd8: bics wzr, w16, w10 */
    t46 = *(int16_t *)((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) * (*(uint32_t *)(a0 + 0xc0)) + (*(uint64_t *)(a0 + 0x18)) + 0x5c);  /* 0x100cf1cdc */
    /* 0x100cf1ce0: ccmn w16, #1, #0, ne */
    /* decoy store removed: slot never read */
    if ((t45 != (*(uint32_t *)(a0 + 0xc0)))) goto L_100cf1d70;  /* 0x100cf1cf8 */
    *(uint64_t *)(((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) * (*(uint32_t *)(a0 + 0xc0)) + (*(uint64_t *)(a0 + 0x18)))) = t45 | 0x3c23d70a;  /* 0x100cf1d00 */
    /* 0x100cf1d0c: fcmp s4, s5 */
    /* 0x100cf1d10: fcsel s4, s4, s5, ge */
    /* 0x100cf1d14: fcvtzs s4, s4 */
    /* 0x100cf1d18: scvtf s4, s4 */
    *(uint64_t *)(((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) * (*(uint32_t *)(a0 + 0xc0)) + (*(uint64_t *)(a0 + 0x18)) + 0x4)) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d1c */
    /* 0x100cf1d20: fadd s2, s2, s4 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d24 */
    t47 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xb8)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0);  /* 0x100cf1d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fbf0, t47));  /* table 101d8fbf0, 64 entries */  /* 0x100cf1d44 */
    return 0;  /* 0x100cf1d44 */
    /* 0x100cf1d4c: bics wzr, w16, w10 */
    /* 0x100cf1d54: ccmn w16, #1, #0, ne */
    t48 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xb8)) != (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0);  /* 0x100cf1d58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fbe0, t48));  /* table 101d8fbe0, 64 entries */  /* 0x100cf1d6c */
    return 0;  /* 0x100cf1d6c */
    /* 0x100cf1d78: fcmp s4, s5 */
    /* 0x100cf1d7c: fcsel s4, s4, s5, ge */
    /* 0x100cf1d80: fcvtzs s4, s4 */
    /* 0x100cf1d84: scvtf s4, s4 */
    *(uint64_t *)((ax_dispatch(0x101d8fbf0, t47)) + 0x4) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d88 */
    /* 0x100cf1d8c: fadd s2, s2, s4 */
    *(uint64_t *)(a0 + 0xd0) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf1d90 */
    t49 = ((*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xc0)) + (*(uint32_t *)(a0 + 0xb8)) + (*(uint32_t *)(a0 + 0xb8)) == (*(uint64_t *)(a0 + 0x28)) + (((x0 + x0) + x0) + x0) ? 1 : 0);  /* 0x100cf1d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fbf0, t49));  /* table 101d8fbf0, 64 entries */  /* 0x100cf1db0 */
    return 0;  /* 0x100cf1db0 */
    t50 = ((ax_dispatch(0x101d8f8b0, t6)) | (*(uint32_t *)(a0 + 0xb8)) == (ax_dispatch(0x101d8f8b0, t6)) ^ (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1dc0 */
    /* 0x100cf1dc4: fmov s2, #1.00000000 */
    /* 0x100cf1dc8: fcmp s1, s2 */
    t51 = ((ax_dispatch(0x101d8f8b0, t6)) | (*(uint32_t *)(a0 + 0xb8)) < (ax_dispatch(0x101d8f8b0, t6)) ^ (*(uint32_t *)(a0 + 0xb8)) ? 0 : t50);  /* 0x100cf1dcc */
    /* 0x100cf1dd0: fcmp s0, #0.0 */
    /* 0x100cf1dd4: ccmp w8, #0, #4, gt */
    t52 = ((ax_dispatch(0x101d8f8b0, t6)) | (*(uint32_t *)(a0 + 0xb8)) <= (ax_dispatch(0x101d8f8b0, t6)) ^ (*(uint32_t *)(a0 + 0xb8)) ? 0 : t51);  /* 0x100cf1dd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fba0, t52));  /* table 101d8fba0, 64 entries */  /* 0x100cf1dec */
    return 0;  /* 0x100cf1dec */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0xb8)))) goto L_100cf1f78;  /* 0x100cf1e0c */
    /* 0x100cf1e18: ccmp w9, w8, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)(a0 + 0xb8)))) goto L_100cf2f30;  /* 0x100cf1e30 */
    /* 0x100cf1e3c: umaddl x8, w8, w10, x9 */
    goto L_100cf1f7c;  /* 0x100cf1e44 */
L_100cf1e48:;
    /* 0x100cf1e58: fmov s0, #-1.00000000 */
L_100cf1e60:;
    t53 = (*(uint32_t *)(a0 + 0xb8)) | ~ (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8));  /* 0x100cf1e68 */
    t54 = (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) ^ (*(uint32_t *)(a0 + 0xb8)) & (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8));  /* 0x100cf1e78 */
    /* 0x100cf1e88: bics wzr, w14, w16 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0xb8)))) goto L_100cf1f50;  /* 0x100cf1ea0 */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101d8fc10, ((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)) < 0x101d8fc00 ? 1 : 0));  /* 0x100cf1ebc */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100cf1ec4 */
    return 0;  /* 0x100cf1ec4 */
    /* 0x100cf1ed4: smaddl x14, w14, w12, x15 */
    /* 0x100cf1ed8: ccmp x14, x16, #2, ge */
    t56 = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) >= (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1edc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc20, t56));  /* table 101d8fc20, 64 entries */  /* 0x100cf1ef0 */
    return 0;  /* 0x100cf1ef0 */
    t57 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) == (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1efc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc30, t57));  /* table 101d8fc30, 64 entries */  /* 0x100cf1f10 */
    return 0;  /* 0x100cf1f10 */
    /* 0x100cf1f18: fadd s3, s3, s2 */
    *(uint64_t *)(((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x10)) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x10);  /* 0x100cf1f1c */
    /* 0x100cf1f24: fadd s3, s3, s2 */
    *(uint64_t *)(((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4)) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4);  /* 0x100cf1f28 */
    /* 0x100cf1f2c: fadd s1, s1, s0 */
    /* 0x100cf1f30: fcmp s1, s2 */
    /* 0x100cf1f34: ccmp x13, #1, #0, ge */
    t58 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1f38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc40, t58));  /* table 101d8fc40, 64 entries */  /* 0x100cf1f4c */
    return 0;  /* 0x100cf1f4c */
    /* 0x100cf1f50: fcmp s1, s2 */
    /* 0x100cf1f54: ccmp x13, #1, #0, ge */
    t59 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1f58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc40, t59));  /* table 101d8fc40, 64 entries */  /* 0x100cf1f6c */
    return 0;  /* 0x100cf1f6c */
    goto L_100cf1e60;  /* 0x100cf1f74 */
L_100cf1f78:;
    t60 = a0 + (*(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4));  /* 0x100cf1f78 */
L_100cf1f7c:;
    *(uint64_t *)(t60 + 0x10) = *(uint32_t *)(t60 + 0x14);  /* 0x100cf1f84 */
    *(uint64_t *)(t60 + 0x18) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4);  /* 0x100cf1f84 */
    t61 = a0 + (*(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4));  /* 0x100cf1f88 */
    *(uint64_t *)(t61) = *(uint32_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8)))) + 0x4);  /* 0x100cf1f8c */
    /* 0x100cf1f9c: fadd s1, s2, s1 */
    /* 0x100cf1fa0: fcmp s0, s1 */
    /* 0x100cf1fa4: fcsel s0, s0, s1, ge */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0xc0))) + 0x18) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf1fac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((a0 + x0) + 0x14d4) = 0;  /* 0x100cf1fbc */
    t62 = sub_100da108c(fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf1fcc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((a0 + x0) + 0x14d4) = *(uint32_t *)((a0 + x0) + 0x14d4);  /* 0x100cf1fd4 */
    /* 0x100cf1fe0: fcmp s0, #0.0 */
    t63 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf1fe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc70, t63));  /* table 101d8fc70, 64 entries */  /* 0x100cf1ff8 */
    return 0;  /* 0x100cf1ff8 */
    /* 0x100cf2004: fcmp s1, s2 */
    t64 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) < (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf2008 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc80, t64));  /* table 101d8fc80, 64 entries */  /* 0x100cf201c */
    return 0;  /* 0x100cf201c */
    /* 0x100cf2020: fadd s0, s0, s2 */
    /* 0x100cf2024: fcmp s1, s0 */
    t65 = ((*(uint32_t *)(*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0xb8))))) > (*(uint32_t *)(a0 + 0xb8)) ? 1 : 0);  /* 0x100cf2028 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fc90, t65));  /* table 101d8fc90, 64 entries */  /* 0x100cf203c */
    return 0;  /* 0x100cf203c */
    /* 0x100cf2040: fsub s0, s0, s1 */
    /* 0x100cf2048: fmul s0, s0, s1 */
    /* 0x100cf204c: fcvtzs s0, s0 */
    /* 0x100cf2050: scvtf s0, s0 */
    /* 0x100cf2054: fadd s10, s10, s0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xec)))) goto L_100cf2078;  /* 0x100cf2074 */
    goto L_100cf20a0;  /* 0x100cf2074 */
    goto L_100cf20a4;  /* 0x100cf207c */
L_100cf2080:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xf0)))) goto L_100cf2078;  /* 0x100cf209c */
    /* 0x100cf20a0: fmov s11, s8 */
L_100cf20a4:;
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + 0xc0))) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf20b0 */
    _bzero(*(uint64_t *)(a0 + 0x58), 0 /* unrenderable argument */);  /* 0x100cf20d8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x120)))) goto L_100cf20fc;  /* 0x100cf20f8 */
    goto L_100cf277c;  /* 0x100cf20f8 */
    /* 0x100cf210c: fadd s0, s11, s12 */
    /* 0x100cf2110: fsub s11, s0, s13 */
    t66 = (((*(uint64_t *)(a0 + 0x28)) + 0) < (ax_dispatch(0x101d8fcb0, ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0))) ? 1 : 0);  /* 0x100cf2120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fcd0, t66));  /* table 101d8fcd0, 64 entries */  /* 0x100cf2138 */
    return 0;  /* 0x100cf2138 */
    /* 0x100cf214c: smaddl x21, w22, w8, x9 */
    /* 0x100cf2150: ccmp x21, x10, #2, ge */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x101d8fce0, ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)))) >= (*(uint32_t *)(a0 + 0x120)) ? 1 : 0));  /* 0x100cf2160 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100cf2168 */
    return 0;  /* 0x100cf2168 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x120)))) goto L_100cf21b8;  /* 0x100cf218c */
    *(uint8_t *)((a0 + x0) + 0x6e) = *(uint8_t *)(a0 + 0x236);  /* 0x100cf2194 */
    /* decoy store removed: slot never read */
    t68 = ax_dispatch(0x101d8fd00, ((*(int16_t *)(a0 + 0x22c)) > (*(uint32_t *)(a0 + 0xf0)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x120)));  /* 0x100cf21a8 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100cf21b4 */
    return 0;  /* 0x100cf21b4 */
    *(uint8_t *)((a0 + x0) + 0x6e) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf21bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd00, (*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)(a0 + 0x120))));  /* table 101d8fd00, 64 entries */  /* 0x100cf21dc */
    return 0;  /* 0x100cf21dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x120)) == (*(int16_t *)(a0 + 0x22c)))) goto L_100cf2394;  /* 0x100cf2200 */
    *(uint64_t *)(a0 + x0) = (*(uint32_t *)(a0 + x0)) & (*(uint32_t *)(a0 + 0x120));  /* 0x100cf220c */
    t69 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (/* ubfx */ 0))) >> (*(uint32_t *)(a0 + 0x120)) == (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf2220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd20, t69));  /* table 101d8fd20, 64 entries */  /* 0x100cf2234 */
    return 0;  /* 0x100cf2234 */
    *(uint64_t *)((a0 + x0) + 0x8) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf2238 */
    t70 = sub_100cf34b8(a0, *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120))), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2244 */
    *(uint64_t *)((a0 + x0) + 0x24) = *(uint32_t *)((a0 + x0) + 0x8);  /* 0x100cf2250 */
    *(uint64_t *)((a0 + x0) + -0xc) = *(uint32_t *)((a0 + x0) + 0x8);  /* 0x100cf2254 */
    /* 0x100cf225c: fcmp s2, s0 */
    /* 0x100cf2260: fcsel s0, s2, s0, mi */
    /* 0x100cf226c: fcmp s2, s3 */
    /* 0x100cf2270: fcsel s2, s2, s3, mi */
    /* 0x100cf2274: fcmp s0, s2 */
    /* 0x100cf2278: fcsel s0, s0, s2, ge */
    *(uint64_t *)((a0 + x0) + -0x20) = *(uint32_t *)(a0 + 0xb8);  /* 0x100cf227c */
    /* 0x100cf2280: fadd s2, s11, s0 */
    /* 0x100cf2288: fadd s2, s3, s2 */
    /* 0x100cf2290: fadd s2, s5, s2 */
    /* 0x100cf2294: fmov s6, #2.00000000 */
    /* 0x100cf2298: fmadd s2, s4, s6, s2 */
    *(uint64_t *)((a0 + x0) + -0x18) = *(uint32_t *)(a0 + 0xc8);  /* 0x100cf229c */
    /* 0x100cf22a4: fadd s1, s4, s1 */
    /* 0x100cf22a8: fadd s1, s3, s1 */
    /* 0x100cf22ac: fsub s3, s2, s4 */
    /* 0x100cf22b0: fsub s3, s3, s5 */
    *(uint64_t *)((a0 + x0) + 0x14) = *(uint32_t *)((a0 + x0) + 0x14);  /* 0x100cf22b4 */
    *(uint64_t *)((a0 + x0) + 0x1c) = *(uint32_t *)((a0 + x0) + 0x14);  /* 0x100cf22b4 */
    /* 0x100cf22c0: fmul s0, s0, s1 */
    /* 0x100cf22c4: fcvtzs s0, s0 */
    /* 0x100cf22c8: scvtf s0, s0 */
    *(uint64_t *)((a0 + x0) + 0x1c) = 0x3f266666;  /* 0x100cf22cc */
    *(uint64_t *)((a0 + x0) + 0x4) = 0x3f266666;  /* 0x100cf22d0 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0x3f266666;  /* 0x100cf22d0 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0x3f266666;  /* 0x100cf22d8 */
    t71 = sub_100ceeda8(a0 + x0, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf22e4 */
    /* 0x100cf22f0: fcmp s0, s1 */
    t72 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (/* ubfx */ 0))) >> (*(uint32_t *)(a0 + 0x120)) > (*(uint32_t *)(a0 + 0x120)) ? 1 : 0);  /* 0x100cf22f4 */
    *(uint8_t *)((a0 + x0) + 0x45) = t72;  /* 0x100cf22f8 */
    *(uint8_t *)((a0 + x0) + 0x46) = *(uint32_t *)(a0 + x0);  /* 0x100cf2300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd30, t72));  /* table 101d8fd30, 64 entries */  /* 0x100cf2314 */
    return 0;  /* 0x100cf2314 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((a0 + x0) + 0x6f)) == (*(uint32_t *)(a0 + x0)))) goto L_100cf26fc;  /* 0x100cf2334 */
L_100cf2338:;
    *(uint8_t *)((a0 + x0) + 0x6b) = *(uint32_t *)(a0 + x0);  /* 0x100cf233c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd50, *(uint8_t *)((a0 + x0) + 0x66)));  /* table 101d8fd50, 64 entries */  /* 0x100cf2354 */
    return 0;  /* 0x100cf2354 */
L_100cf2358:;
    /* 0x100cf235c: fcmp s0, s1 */
    *(uint8_t *)((a0 + x0) + 0x6c) = (*(uint8_t *)(a0 + 0x24a)) & (*(uint32_t *)(a0 + x0));  /* 0x100cf2368 */
    t73 = ((*(uint8_t *)((a0 + x0) + 0x6f)) <= (*(uint32_t *)(a0 + x0)) ? 1 : 0) | (*(uint8_t *)(a0 + 0x24a)) ^ (*(uint32_t *)(a0 + x0));  /* 0x100cf2370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd60, (t73 ^ (*(uint32_t *)(a0 + x0))) & (*(uint32_t *)(a0 + x0))));  /* table 101d8fd60, 64 entries */  /* 0x100cf2390 */
    return 0;  /* 0x100cf2390 */
    *(uint64_t *)(a0 + x0) = (*(uint32_t *)(a0 + x0)) & (*(uint32_t *)(a0 + x0));  /* 0x100cf23a0 */
    t74 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + x0)))) >> (*(uint32_t *)(a0 + 0x120)) == (*(uint32_t *)(a0 + x0)) ? 1 : 0);  /* 0x100cf23b4 */
    /* decoy store removed: slot never read */
    /* 0x100cf23c8: fsub s0, s8, s0 */
    /* 0x100cf23cc: fadd s11, s11, s0 */
    ax_indirect_jump(ax_dispatch(0x101d8fd20, t74));  /* table 101d8fd20, 64 entries */  /* 0x100cf23d4 */
    return 0;  /* 0x100cf23d4 */
    *(uint64_t *)((a0 + x0) + 0x24) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23d8 */
    *(uint64_t *)((a0 + x0) + 0x14) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23dc */
    *(uint64_t *)((a0 + x0) + -0x1c) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e0 */
    *(uint64_t *)((a0 + x0) + -0x14) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e0 */
    *(uint64_t *)((a0 + x0) + -0x20) = 0;  /* 0x100cf23e4 */
    *(uint64_t *)((a0 + x0) + 0x4) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e8 */
    *(uint64_t *)((a0 + x0) + 0xc) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23e8 */
    *(uint64_t *)((a0 + x0) + 0xc) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf23f0 */
    t75 = sub_100ceeda8(a0 + x0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf23fc */
    /* 0x100cf2400: movi v0.2s, #1, lsl #24 */
    *(uint64_t *)((a0 + x0) + 0x45) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf2404 */
    *(uint64_t *)((a0 + x0) + 0x1c) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf240c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) < (*(int32_t *)(a0 + 0x6c)))) goto L_100cf2630;  /* 0x100cf2434 */
    goto L_100cf275c;  /* 0x100cf2434 */
    t76 = (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)))) | (*(uint32_t *)(a0 + 0xf0)) & (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)))) ^ (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2444 */
    t77 = *(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)))) >> (*(uint32_t *)(a0 + 0xf0))));  /* 0x100cf2450 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)))) >> (*(uint32_t *)(a0 + 0xf0))))) = t77 | ((*(int32_t *)(a0 + 0x6c)) << t76);  /* 0x100cf2458 */
    *(uint8_t *)((a0 + x0) + 0x6b) = *(int32_t *)(a0 + 0x6c);  /* 0x100cf245c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd50, *(uint8_t *)((a0 + x0) + 0x66)));  /* table 101d8fd50, 64 entries */  /* 0x100cf2474 */
    return 0;  /* 0x100cf2474 */
L_100cf2478:;
    /* 0x100cf247c: fcmp s0, s1 */
    *(uint8_t *)((a0 + x0) + 0x6c) = (*(uint32_t *)(a0 + 0xf0)) & (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2488 */
    t78 = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) <= (*(int32_t *)(a0 + 0x6c)) ? 1 : 0) | (*(uint32_t *)(a0 + 0xf0)) ^ (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2490 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd60, (t78 ^ (*(uint32_t *)(a0 + 0xf0))) & (*(uint32_t *)(a0 + 0xf0))));  /* table 101d8fd60, 64 entries */  /* 0x100cf24b0 */
    return 0;  /* 0x100cf24b0 */
L_100cf24b4:;
    /* 0x100cf24c4: fcmp s0, s1 */
    t79 = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) > (*(int32_t *)(a0 + 0x6c)) ? *(uint32_t *)(a0 + 0xf0) : *(uint32_t *)(a0 + 0xf0));  /* 0x100cf24d0 */
    *(uint64_t *)(a0 + x0) = (*(uint32_t *)(a0 + x0)) | t79;  /* 0x100cf24d8 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((a0 + x0) + 0x5e)) == (*(uint32_t *)(a0 + 0xf0)))) goto L_100cf2654;  /* 0x100cf24f8 */
L_100cf24fc:;
    /* 0x100cf2520: bfi w11, w9, #0x1a, #1 */
    t80 = (0xc3950000 & ~ ((*(uint32_t *)(a0 + x0)) | t79)) | (((*(uint32_t *)(a0 + x0)) | t79) & ~ 0xc3950000) ^ 0xc3950000;  /* 0x100cf2524 */
    *(uint64_t *)(a0 + x0) = t80 | ((*(uint32_t *)(a0 + x0)) | t79) & (*(uint32_t *)(a0 + 0xf0));  /* 0x100cf2530 */
    /* 0x100cf2538: fcmp s10, s0 */
    /* 0x100cf2548: fcmp s10, s0 */
    t81 = ((*(int16_t *)((a0 + x0) + 0x5e)) >= 0 ? 0 : ((*(int16_t *)((a0 + x0) + 0x5e)) < (*(uint32_t *)(a0 + 0xf0)) ? 0 : t62));  /* 0x100cf254c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd80, t81));  /* table 101d8fd80, 64 entries */  /* 0x100cf2560 */
    return 0;  /* 0x100cf2560 */
L_100cf2564:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((a0 + x0) + 0x2c)))) goto L_100cf26b4;  /* 0x100cf2584 */
L_100cf2588:;
    /* 0x100cf2588: fsub s0, s0, s12 */
    /* 0x100cf2590: dup v0.4s, v0.s[0] */
    /* 0x100cf2594: fadd v0.4s, v1.4s, v0.4s */
    *(uint64_t *)((a0 + x0) + 0x44) = *(uint32_t *)((a0 + x0) + 0x44);  /* 0x100cf2598 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x120)) < (*(int16_t *)(a0 + 0x22c)))) goto L_100cf25bc;  /* 0x100cf25b8 */
    goto L_100cf25e4;  /* 0x100cf25b8 */
L_100cf25bc:;
    /* 0x100cf25c0: fmov s1, #1.00000000 */
    /* 0x100cf25c4: fadd s0, s0, s1 */
    /* 0x100cf25d0: fcmp s0, s2 */
    /* 0x100cf25d4: fcsel s2, s2, s0, gt */
    /* 0x100cf25d8: fcmp s0, s1 */
    /* 0x100cf25dc: fcsel s0, s1, s2, mi */
    /* decoy store removed: slot never read */
L_100cf25e4:;
    /* 0x100cf25ec: fadd s0, s0, s1 */
    /* 0x100cf25f4: fadd s0, s0, s1 */
    /* 0x100cf25f8: fmov s1, #2.00000000 */
    /* 0x100cf25fc: fmadd s0, s2, s1, s0 */
    /* 0x100cf2600: fadd s11, s11, s0 */
    t82 = ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0);  /* 0x100cf2614 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fdc0, t82));  /* table 101d8fdc0, 64 entries */  /* 0x100cf262c */
    return 0;  /* 0x100cf262c */
L_100cf2630:;
    t83 = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) < (ax_dispatch(0x101d8fdc0, t82)) ? 1 : 0);  /* 0x100cf263c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fcd0, t83));  /* table 101d8fcd0, 64 entries */  /* 0x100cf2650 */
    return 0;  /* 0x100cf2650 */
L_100cf2654:;
    /* 0x100cf2658: fcmp s10, s0 */
    t84 = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) < (ax_dispatch(0x101d8fdc0, t82)) ? 0 : t62);  /* 0x100cf2660 */
    /* 0x100cf2668: fcmp s10, s0 */
    t85 = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xf0)) + (*(uint32_t *)(a0 + 0xc8)) >= 0 ? 0 : t84);  /* 0x100cf266c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd80, t85));  /* table 101d8fd80, 64 entries */  /* 0x100cf2680 */
    return 0;  /* 0x100cf2680 */
L_100cf2684:;
    *(uint64_t *)(a0 + x0) = (*(uint64_t *)(a0 + 0x28)) | (*(uint32_t *)((a0 + x0) + 0x2c));  /* 0x100cf2688 */
    *(uint16_t *)(a0 + 0x20a) = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(a0 + 0x120)));  /* 0x100cf268c */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((a0 + x0) + 0x2c)))) goto L_100cf26b4;  /* 0x100cf26b0 */
    goto L_100cf2588;  /* 0x100cf26b0 */
L_100cf26b4:;
    /* 0x100cf26b4: dup v0.4s, v0.s[0] */
    *(uint64_t *)((a0 + x0) + 0x44) = *(uint32_t *)((a0 + x0) + 0x38);  /* 0x100cf26b8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x24a)) == (*(uint32_t *)((a0 + x0) + 0x38)))) goto L_100cf2724;  /* 0x100cf26d8 */
L_100cf26dc:;
    /* decoy store removed: slot never read */
    t86 = ax_dispatch(0x101d8fdb0, ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0));  /* 0x100cf26f0 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100cf26f8 */
    return 0;  /* 0x100cf26f8 */
L_100cf26fc:;
    *(uint8_t *)((a0 + x0) + 0x6b) = ((*(uint8_t *)((a0 + x0) + 0x70)) != (*(uint32_t *)((a0 + x0) + 0x38)) ? 1 : 0);  /* 0x100cf2708 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fd50, *(uint8_t *)((a0 + x0) + 0x66)));  /* table 101d8fd50, 64 entries */  /* 0x100cf2720 */
    return 0;  /* 0x100cf2720 */
L_100cf2724:;
    *(uint8_t *)((a0 + x0) + 0x6f) = (*(uint8_t *)((a0 + x0) + 0x6f)) >> (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf272c */
    *(uint8_t *)((a0 + x0) + 0x70) = (*(uint8_t *)((a0 + x0) + 0x70)) >> (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf2738 */
    /* decoy store removed: slot never read */
    t87 = ax_dispatch(0x101d8fdb0, ((*(uint32_t *)(a0 + 0x120)) + (*(uint32_t *)(a0 + 0xc8)) < (*(int16_t *)(a0 + 0x22c)) ? 1 : 0));  /* 0x100cf2750 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100cf2758 */
    return 0;  /* 0x100cf2758 */
L_100cf275c:;
    t88 = (*(int32_t *)(a0 + 0x6c)) & (*(uint32_t *)(a0 + 0xf0)) ^ (*(uint32_t *)(a0 + 0xf0)) | (*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf275c */
    /* decoy store removed: slot never read */
    t89 = (*(int32_t *)(a0 + 0x6c)) & (*(uint32_t *)(a0 + 0xf0)) ^ (*(uint32_t *)(a0 + 0xf0)) | (*(uint32_t *)(a0 + 0x120)) & (*(uint32_t *)((a0 + x0) + 0x38));  /* 0x100cf2768 */
    ax_indirect_jump(ax_dispatch(0x101d8fcc0, t89));  /* table 101d8fcc0, 64 entries */  /* 0x100cf2778 */
    return 0;  /* 0x100cf2778 */
    /* 0x100cf278c: smaddl x10, w10, w11, x9 */
    /* 0x100cf2790: ccmp x10, x12, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21c)) >= (*(uint32_t *)((a0 + x0) + 0x38)))) goto L_100cf2f28;  /* 0x100cf27a8 */
L_100cf27ac:;
    *(uint8_t *)((*(int16_t *)(a0 + 0x21c)) + 0x6b) = *(uint32_t *)((a0 + x0) + 0x38);  /* 0x100cf27b0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21c)) < (*(uint64_t *)(a0 + 0x20)))) goto L_100cf27d4;  /* 0x100cf27d0 */
    goto L_100cf2f2c;  /* 0x100cf27d0 */
L_100cf27d4:;
    *(uint8_t *)((*(int16_t *)(a0 + 0x21c)) + 0x6c) = 0;  /* 0x100cf27d4 */
    /* 0x100cf27e4: smaddl x10, w10, w11, x9 */
    /* 0x100cf27ec: ccmp x10, x9, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21e)) >= (*(uint32_t *)((a0 + x0) + 0x38)))) goto L_100cf2c7c;  /* 0x100cf2804 */
L_100cf2808:;
    /* 0x100cf2814: fcmp s0, s1 */
    /* 0x100cf2818: fcsel s0, s0, s1, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe00, t62));  /* table 101d8fe00, 64 entries */  /* 0x100cf2830 */
    return 0;  /* 0x100cf2830 */
L_100cf2834:;
    /* 0x100cf2838: fcmp s10, s0 */
    /* 0x100cf283c: ccmn w10, #1, #0, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21e)) != (*(uint32_t *)((a0 + x0) + 0x38)))) goto L_100cf2934;  /* 0x100cf2854 */
L_100cf2858:;
    *(uint16_t *)(a0 + 0x20a) = t87;  /* 0x100cf2858 */
    t90 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf286c */
    t91 = (((x0 | x0) == x0 ? 1 : 0) | (((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0) | t90) & (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c));  /* 0x100cf2878 */
    /* decoy store removed: slot never read */
    t92 = (((x0 | x0) == x0 ? 1 : 0) | (((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0) | t90) & (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c));  /* 0x100cf2884 */
    ax_indirect_jump(ax_dispatch(0x101d8fe20, t92));  /* table 101d8fe20, 64 entries */  /* 0x100cf2890 */
    return 0;  /* 0x100cf2890 */
L_100cf2894:;
    *(uint8_t *)(a0 + 0x245) = ((*(uint32_t *)((a0 + x0) + 0x14d8)) != (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf28a0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x222)) == (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)))) goto L_100cf28c4;  /* 0x100cf28c0 */
    goto L_100cf29a4;  /* 0x100cf28c0 */
L_100cf28c4:;
    t93 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(int16_t *)(a0 + 0x21e)) + 0x2c)) ? 1 : 0);  /* 0x100cf28d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe40, t93));  /* table 101d8fe40, 64 entries */  /* 0x100cf28e4 */
    return 0;  /* 0x100cf28e4 */
L_100cf28e8:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x250) = *(uint32_t *)(a0 + (*(uint32_t *)((a0 + x0) + 0x38)));  /* 0x100cf28f0 */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf28fc */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf28fc */
    t94 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf2910 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe50, t94));  /* table 101d8fe50, 64 entries */  /* 0x100cf2924 */
    return 0;  /* 0x100cf2924 */
L_100cf2928:;
    goto L_100cf2a6c;  /* 0x100cf2930 */
L_100cf2934:;
    t95 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0xfc)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf2944 */
    /* decoy store removed: slot never read */
    t96 = ax_dispatch(0x101d8fe20, (((x0 | x0) == x0 ? 1 : 0) | (((*(uint16_t *)(a0 + 0x78)) == x0 ? 1 : 0) | 0) | t95) & (*(uint32_t *)(a0 + 0xfc)));  /* 0x100cf2960 */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x100cf2968 */
    return 0;  /* 0x100cf2968 */
L_100cf296c:;
    *(uint64_t *)(a0 + 0x4) = (*(uint32_t *)(a0 + 0x4)) & (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf2970 */
    *(uint8_t *)(a0 + 0x245) = ((*(uint32_t *)((a0 + x0) + 0x14d8)) != (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf2980 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x222)) == (*(uint32_t *)(a0 + 0xfc)))) goto L_100cf28c4;  /* 0x100cf29a0 */
L_100cf29a4:;
    t97 = (*(uint32_t *)(a0 + 0x4)) & (*(uint32_t *)(a0 + 0xfc)) + (*(uint32_t *)(a0 + 0x4)) & (*(uint32_t *)(a0 + 0xfc)) | (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf29ac */
    *(uint64_t *)(a0 + 0x4) = t97 + (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf29b4 */
    t98 = ((t97 + (*(uint32_t *)(a0 + 0xfc))) | (*(uint32_t *)(a0 + 0xfc)) == (t97 + (*(uint32_t *)(a0 + 0xfc))) ^ (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100cf29c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe40, t98));  /* table 101d8fe40, 64 entries */  /* 0x100cf29d8 */
    return 0;  /* 0x100cf29d8 */
L_100cf29dc:;
    *(uint64_t *)(a0 + 0x118) = *(uint32_t *)(a0 + 0xfc);  /* 0x100cf29dc */
    *(uint64_t *)(a0 + 0xf8) = *(uint32_t *)(a0 + 0xfc);  /* 0x100cf29e0 */
    /* 0x100cf29e8: fcmp s1, s0 */
    /* 0x100cf29ec: fcsel s0, s1, s0, mi */
    *(uint64_t *)(a0 + 0x128) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf29f0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x250) = *(uint32_t *)(*(uint32_t *)(a0 + 0x4));  /* 0x100cf29fc */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf2a08 */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x128);  /* 0x100cf2a08 */
    t99 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x128)) ? 1 : 0);  /* 0x100cf2a1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe50, t99));  /* table 101d8fe50, 64 entries */  /* 0x100cf2a30 */
    return 0;  /* 0x100cf2a30 */
L_100cf2a34:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x27c)))) goto L_100cf2a60;  /* 0x100cf2a54 */
L_100cf2a58:;
    /* 0x100cf2a58: movi d1, #0000000000000000 */
    goto L_100cf2a64;  /* 0x100cf2a5c */
L_100cf2a60:;
L_100cf2a64:;
    /* 0x100cf2a64: fcmp s0, s1 */
    /* 0x100cf2a68: fcsel s0, s0, s1, ge */
L_100cf2a6c:;
    /* 0x100cf2a70: fsub s0, s0, s1 */
    /* 0x100cf2a7c: fcmp s0, s2 */
    /* 0x100cf2a80: fcsel s2, s2, s0, gt */
    /* 0x100cf2a84: fcmp s0, s1 */
    /* 0x100cf2a88: fcsel s0, s1, s2, mi */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2a8c */
    t100 = sub_100cf366c(a0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2a94 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2af0;  /* 0x100cf2ab4 */
L_100cf2ab8:;
    t101 = sub_100cf3944(a0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2abc */
    *(uint64_t *)((a0 + x0) + 0x8) = 0;  /* 0x100cf2ac0 */
    *(uint8_t *)(a0 + 0x237) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2ac8 */
    *(uint8_t *)(a0 + 0x23b) = 0;  /* 0x100cf2acc */
    *(uint16_t *)(a0 + 0x20e) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe80, *(uint8_t *)(a0 + 0x23c)));  /* table 101d8fe80, 64 entries */  /* 0x100cf2aec */
    return 0;  /* 0x100cf2aec */
L_100cf2af0:;
    *(uint64_t *)((a0 + x0) + 0x8) = 0;  /* 0x100cf2af0 */
    *(uint8_t *)(a0 + 0x237) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2af8 */
    *(uint8_t *)(a0 + 0x23b) = 0;  /* 0x100cf2afc */
    *(uint16_t *)(a0 + 0x20e) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c);  /* 0x100cf2b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8fe80, *(uint8_t *)(a0 + 0x23c)));  /* table 101d8fe80, 64 entries */  /* 0x100cf2b1c */
    return 0;  /* 0x100cf2b1c */
L_100cf2b20:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x224)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2b68;  /* 0x100cf2b40 */
L_100cf2b44:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x7a)) == (*(uint16_t *)(a0 + 0x78)))) goto L_100cf2cd8;  /* 0x100cf2b64 */
L_100cf2b68:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2be8;  /* 0x100cf2b84 */
L_100cf2b88:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x20a)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2be8;  /* 0x100cf2ba4 */
L_100cf2ba8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) == (*(int16_t *)(a0 + 0x20a)))) goto L_100cf2be8;  /* 0x100cf2bc4 */
L_100cf2bc8:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x20c)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2c80;  /* 0x100cf2be4 */
L_100cf2be8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x23d)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2c08;  /* 0x100cf2c04 */
    goto L_100cf2cfc;  /* 0x100cf2c04 */
L_100cf2c08:;
    t102 = sub_100cf4008(a0, fp - (*(uint32_t *)(a0 + 0xf0)), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff30, t102));  /* table 101d8ff30, 64 entries */  /* 0x100cf2c20 */
    return 0;  /* 0x100cf2c20 */
L_100cf2c24:;
    t103 = sub_100cf42b8(a0, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c2c */
    t104 = sub_100df420c(t103, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff40, *(uint8_t *)(a0 + 0x23a)));  /* table 101d8ff40, 64 entries */  /* 0x100cf2c48 */
    return 0;  /* 0x100cf2c48 */
    /* 0x100cf2c5c: smaddl x10, w9, w10, x11 */
    /* 0x100cf2c60: ccmp x10, x12, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21e)) >= (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2c7c;  /* 0x100cf2c78 */
    goto L_100cf2808;  /* 0x100cf2c78 */
L_100cf2c7c:;
    t105 = sub_1017915bc(t104, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2c7c */
L_100cf2c80:;
    /* decoy store removed: slot never read */
    t106 = ax_dispatch(0x101d8fef0, ((*(uint32_t *)((a0 + x0) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0));  /* 0x100cf2c98 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x100cf2ca0 */
    return 0;  /* 0x100cf2ca0 */
L_100cf2ca4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff00, *(uint8_t *)(a0 + 0x246)));  /* table 101d8ff00, 64 entries */  /* 0x100cf2cb8 */
    return 0;  /* 0x100cf2cb8 */
L_100cf2cbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff10, *(uint8_t *)((a0 + x0) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))));  /* table 101d8ff10, 64 entries */  /* 0x100cf2cd4 */
    return 0;  /* 0x100cf2cd4 */
L_100cf2cd8:;
    *(uint16_t *)(a0 + 0x20e) = (ax_dispatch(0x101d8ff40, *(uint8_t *)(a0 + 0x23a))) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c));  /* 0x100cf2cd8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x23d)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2c08;  /* 0x100cf2cf8 */
L_100cf2cfc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff40, *(uint8_t *)(a0 + 0x23a)));  /* table 101d8ff40, 64 entries */  /* 0x100cf2d10 */
    return 0;  /* 0x100cf2d10 */
    t107 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) ? 1 : 0);  /* 0x100cf2d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff50, t107));  /* table 101d8ff50, 64 entries */  /* 0x100cf2d3c */
    return 0;  /* 0x100cf2d3c */
    t108 = sub_100cf4c04(a0, *(uint32_t *)(a0 + 0x4), *(uint32_t *)(a0 + 0xf0), a3, a4, a5);  /* 0x100cf2d44 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x22a)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2d68;  /* 0x100cf2d64 */
    goto L_100cf2e64;  /* 0x100cf2d64 */
    t109 = ((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x22a)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)) < 0x101d8ff60 ? 1 : 0);  /* 0x100cf2d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ff70, t109));  /* table 101d8ff70, 64 entries */  /* 0x100cf2d8c */
    return 0;  /* 0x100cf2d8c */
L_100cf2d90:;
    t110 = *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(a0 + 0x22a)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)));  /* 0x100cf2d90 */
    /* 0x100cf2da0: smaddl x8, w8, w9, x10 */
    /* 0x100cf2da4: ccmp x8, x11, #2, ge */
    /* decoy store removed: slot never read */
    if ((t110 >= (*(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x24c)))) goto L_100cf2f38;  /* 0x100cf2dbc */
L_100cf2dc0:;
    /* 0x100cf2dc8: fsub s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x80) = *(uint32_t *)(a0 + 0xf0);  /* 0x100cf2dd0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x226)) > (*(uint32_t *)(a0 + 0xf0)))) goto L_100cf2df4;  /* 0x100cf2df0 */
    goto L_100cf2e88;  /* 0x100cf2df0 */
L_100cf2df4:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x84) = *(uint32_t *)((a0 + x0) + 0xc);  /* 0x100cf2df8 */
    *(uint64_t *)((a0 + x0) + 0xc) = 0;  /* 0x100cf2dfc */
    t111 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((a0 + x0) + 0xc)) == (*(uint32_t *)((a0 + x0) + 0xc)) ? 1 : 0);  /* 0x100cf2e14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ffa0, t111));  /* table 101d8ffa0, 64 entries */  /* 0x100cf2e28 */
    return 0;  /* 0x100cf2e28 */
L_100cf2e2c:;
    t112 = sub_100c4eaf4(*(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (*(uint64_t *)(a0 + 0x188)) + (*(uint32_t *)((a0 + x0) + 0xc)), (*(uint64_t *)(a0 + 0x188)) + (*(uint32_t *)((a0 + x0) + 0xc)), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2e3c */
    goto L_100cf2ec8;  /* 0x100cf2e40 */
L_100cf2e44:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x22a)) > (*(uint32_t *)((a0 + x0) + 0xc)))) goto L_100cf2d68;  /* 0x100cf2e60 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x226)) > (*(uint32_t *)((a0 + x0) + 0xc)))) goto L_100cf2df4;  /* 0x100cf2e84 */
L_100cf2e88:;
    *(uint64_t *)((a0 + x0) + 0xc) = 0;  /* 0x100cf2e88 */
    t113 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((a0 + x0) + 0xc)) == (*(uint32_t *)((a0 + x0) + 0xc)) ? 1 : 0);  /* 0x100cf2ea0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ffa0, t113));  /* table 101d8ffa0, 64 entries */  /* 0x100cf2eb4 */
    return 0;  /* 0x100cf2eb4 */
L_100cf2eb8:;
    t114 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2ec4 */
L_100cf2ec8:;
    return (uint64_t)t114;  /* 0x100cf2ef0 */
L_100cf2ef4:;
    t115 = sub_101792718(t114, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2ef4 */
    t116 = sub_10178f8e4(t115, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2ef8 */
    t117 = sub_101791a9c(t116, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2efc */
L_100cf2f00:;
    t118 = sub_10178d770(t117, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f00 */
    t119 = sub_10178e688(t118, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f04 */
L_100cf2f08:;
    t120 = sub_101791f50(t119, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f08 */
    t121 = sub_10178eb8c(t120, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f0c */
    t122 = sub_10178f094(t121, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f10 */
L_100cf2f14:;
    t123 = sub_10178fdd8(t122, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f14 */
L_100cf2f18:;
    t124 = sub_10178c954(t123, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f18 */
    t125 = sub_10178dc84(t124, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f1c */
    t126 = sub_10178e188(t125, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f20 */
L_100cf2f24:;
    t127 = sub_10178bed8(t126, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f24 */
L_100cf2f28:;
    t128 = sub_10179073c(t127, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f28 */
L_100cf2f2c:;
    t129 = sub_101790238(t128, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f2c */
    t130 = sub_10178f520(t129, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f30 */
L_100cf2f34:;
    t131 = sub_101790bf8(t130, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f34 */
L_100cf2f38:;
    t132 = sub_1017910bc(t131, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), *(uint32_t *)((a0 + x0) + 0xc), *(uint32_t *)((a0 + x0) + 0xc), a4, a5);  /* 0x100cf2f38 */
L_100cf1650:;  /* target 0x100cf1650 was not a block leader */
    /* control continues at the address above */
L_100cf17f0:;  /* target 0x100cf17f0 was not a block leader */
    /* control continues at the address above */
L_100cf180c:;  /* target 0x100cf180c was not a block leader */
    /* control continues at the address above */
L_100cf19ec:;  /* target 0x100cf19ec was not a block leader */
    /* control continues at the address above */
L_100cf1a14:;  /* target 0x100cf1a14 was not a block leader */
    /* control continues at the address above */
L_100cf1a9c:;  /* target 0x100cf1a9c was not a block leader */
    /* control continues at the address above */
L_100cf1bc4:;  /* target 0x100cf1bc4 was not a block leader */
    /* control continues at the address above */
L_100cf1c04:;  /* target 0x100cf1c04 was not a block leader */
    /* control continues at the address above */
L_100cf1c58:;  /* target 0x100cf1c58 was not a block leader */
    /* control continues at the address above */
L_100cf1d48:;  /* target 0x100cf1d48 was not a block leader */
    /* control continues at the address above */
L_100cf1d70:;  /* target 0x100cf1d70 was not a block leader */
    /* control continues at the address above */
L_100cf1db4:;  /* target 0x100cf1db4 was not a block leader */
    /* control continues at the address above */
L_100cf1f50:;  /* target 0x100cf1f50 was not a block leader */
    /* control continues at the address above */
L_100cf2078:;  /* target 0x100cf2078 was not a block leader */
    /* control continues at the address above */
L_100cf20a0:;  /* target 0x100cf20a0 was not a block leader */
    /* control continues at the address above */
L_100cf20fc:;  /* target 0x100cf20fc was not a block leader */
    /* control continues at the address above */
L_100cf21b8:;  /* target 0x100cf21b8 was not a block leader */
    /* control continues at the address above */
L_100cf2394:;  /* target 0x100cf2394 was not a block leader */
    /* control continues at the address above */
L_100cf277c:;  /* target 0x100cf277c was not a block leader */
    /* control continues at the address above */
L_100cf2d68:;  /* target 0x100cf2d68 was not a block leader */
    /* control continues at the address above */
L_100cf2e64:;  /* target 0x100cf2e64 was not a block leader */
    /* control continues at the address above */
L_100cf2f30:;  /* target 0x100cf2f30 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cf2f3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf2f3c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
    L_100cf3044:;
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == ((/* ands */ 0) - 0x1))) {
            goto L_100cf339c;  /* 0x100cf3060 */
        }
        goto L_100cf3108;  /* 0x100cf3068 */
    }
    /* decoy store removed: slot never read */
    if (((((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff) ^ 0xffff) < 0x4)) {
    L_100cf30a0:;
        /* decoy store removed: slot never read */
        if (((((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff) ^ 0xffff) == 0x4)) {
            goto L_100cf30e0;  /* 0x100cf30b8 */
        }
        goto L_100cf3108;  /* 0x100cf30c0 */
    }
    t1 = ((ax_dispatch(0x101d8ffd0, ((((0xe000 & ~ (*(uint32_t *)(a0 + 0x4))) | 0x1fff) ^ 0xffff) == 0x4 ? 1 : 0))) == 0x2 ? 1 : 0);  /* 0x100cf30c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ffe0, t1));  /* table 101d8ffe0, 64 entries */  /* 0x100cf30dc */
    return 0;  /* 0x100cf30dc */
L_100cf30e0:;
L_100cf3108:;
    t2 = (0x20 & ~ (*(uint32_t *)(a0 + 0x4))) | ((0x9a2bff39 & ~ (a2 | 0x10)) | ((a2 | 0x10) & ~ 0x9a2bff39) ^ 0x9a2bff31) | ((a2 | 0x10) & 0x8);  /* 0x100cf3110 */
    t3 = ((0x9a2bff39 & ~ (a2 | 0x10)) | ((a2 | 0x10) & ~ 0x9a2bff39) ^ 0x9a2bff31) | ((a2 | 0x10) & 0x8) + (((0x9a2bff39 & ~ (a2 | 0x10)) | ((a2 | 0x10) & ~ 0x9a2bff39) ^ 0x9a2bff31) | ((a2 | 0x10) & 0x8) | 0xc00);  /* 0x100cf311c */
    t4 = (0xbcfd7f10 & ~ ((0x9a2bff39 & ~ (a2 | 0x10)) | ((a2 | 0x10) & ~ 0x9a2bff39) ^ 0x9a2bff31) | ((a2 | 0x10) & 0x8)) | (t2 & ~ 0xbcfd7f10);  /* 0x100cf3138 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d90000, ((t3 == 0xbff ? (t4 ^ 0xbcfd7d10) | (t2 & 0x200) : t2) == 0x30000 ? 1 : 0));  /* 0x100cf3160 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100cf3168 */
    return 0;  /* 0x100cf3168 */
L_100cf316c:;
    goto L_100cf31c4;  /* 0x100cf316c */
L_100cf3170:;
    /* 0x100cf3178: ccmp x9, x1, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) <= a1)) goto L_100cf33a0;  /* 0x100cf3190 */
L_100cf3194:;
    t6 = ((((a1 & ~ (*(uint64_t *)(a0 + 0x18))) - ((*(uint64_t *)(a0 + 0x18)) & ~ a1) >> 0x2) * 0x4f72c235) == 0x0 ? 0x10000 : 0x20000);  /* 0x100cf31bc */
L_100cf31c4:;
    t7 = (0xdda7d22c & ~ (t6 | (t3 == 0xbff ? (t4 ^ 0xbcfd7d10) | (t2 & 0x200) : t2))) | ((t6 | (t3 == 0xbff ? (t4 ^ 0xbcfd7d10) | (t2 & 0x200) : t2)) & ~ 0xdda7d22c);  /* 0x100cf31ec */
    t8 = ((*(uint32_t *)(a1)) & 0xf000000) | ~ (t6 | (t3 == 0xbff ? (t4 ^ 0xbcfd7d10) | (t2 & 0x200) : t2));  /* 0x100cf31f4 */
    t9 = ((0xdda7d22c & ~ ((*(uint32_t *)(a1)) & 0xf000000)) | (((*(uint32_t *)(a1)) & 0xf000000) & ~ 0xdda7d22c) ^ t7) | ~ t8;  /* 0x100cf31f8 */
    *(uint64_t *)(a1) = t9;  /* 0x100cf31fc */
    *(uint8_t *)(a1 + 0x72) = 0;  /* 0x100cf3200 */
    *(uint8_t *)(a1 + 0x71) = (*(uint8_t *)(a1 + 0x71)) + ((*(uint8_t *)(a1 + 0x71)) | 0x3) + 0x1;  /* 0x100cf3218 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x8)) {
    L_100cf323c:;
        t10 = ((t6 | (t3 == 0xbff ? (t4 ^ 0xbcfd7d10) | (t2 & 0x200) : t2)) | 0x8800) & ((t6 | (t3 == 0xbff ? (t4 ^ 0xbcfd7d10) | (t2 & 0x200) : t2)) ^ -34817);  /* 0x100cf3264 */
        /* 0x100cf326c: bfi w10, w11, #1, #1 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4)) == 0x8)) goto L_100cf32f8;  /* 0x100cf32ac */
    L_100cf32b0:;
        /* decoy store removed: slot never read */
        if ((t10 == 0x0)) {
            goto L_100cf3328;  /* 0x100cf32c8 */
        }
        goto L_100cf3328;  /* 0x100cf32e4 */
    }
    return (uint64_t)a0;  /* 0x100cf32f4 */
L_100cf32f8:;
    t11 = (0x2 << (((t10 == 0x8 ? /* cinc */ 0 : ((/* ands */ 0) == 0x4 ? 1 : 0)) + 0x1) << 0x1)) | (/* cinc */ 0) | (0x2 << ((t10 == 0x8 ? /* cinc */ 0 : ((/* ands */ 0) == 0x4 ? 1 : 0)) << 0x1));  /* 0x100cf3304 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((0x2 << ((t10 == 0x8 ? /* cinc */ 0 : ((/* ands */ 0) == 0x4 ? 1 : 0)) << 0x1)) == 0x0 ? 1 : 0)));  /* 0x100cf331c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100cf3324 */
    return 0;  /* 0x100cf3324 */
L_100cf3328:;
    /* 0x100cf3334: ccmp w11, #0, #4, eq */
    t13 = (((t10 == 0x8 ? 0x4 : ((/* ands */ 0) == 0x4 ? 1 : 0) << 0x1) | 0x4) | 0x2) | (((*(uint32_t *)(a0 + 0x4)) | 0x8000000) == ((*(uint32_t *)(a0 + 0x4)) ^ 0xf7ffffff) ? 1 : 0);  /* 0x100cf3340 */
    *(uint8_t *)(a1 + 0x72) = t11;  /* 0x100cf3344 */
    /* 0x100cf335c: bfi w10, w11, #2, #1 */
    /* 0x100cf3360: bfi w12, w9, #4, #1 */
    t14 = ((-31 | ~ (/* cinc */ 0)) & -23) ^ (-23 & ~ t13) & ~ ((*(uint8_t *)(a1 + 0x71)) + ((*(uint8_t *)(a1 + 0x71)) | 0x3) + 0x1);  /* 0x100cf3368 */
    t15 = ((-31 | ~ (/* cinc */ 0)) & -23) ^ (-23 & ~ t13) ^ ((*(uint8_t *)(a1 + 0x71)) + ((*(uint8_t *)(a1 + 0x71)) | 0x3) + 0x1);  /* 0x100cf336c */
    *(uint8_t *)(a1 + 0x71) = (((-31 | ~ (/* cinc */ 0)) & -23) ^ (-23 & ~ t13) + t15) - t14;  /* 0x100cf3378 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cf3398;  /* 0x100cf3390 */
L_100cf3394:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cf3394 */
L_100cf3398:;
    { /* branch to 0x100cff1d4 outside this function */ }  /* 0x100cf3398 */
L_100cf339c:;
    t16 = sub_101792c10(a0, a1, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100cf339c */
L_100cf33a0:;
    t17 = sub_1017934a8(t16, a1, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100cf33a0 */
    /* decoy store removed: slot never read */
    /* 0x100cf33b8: fcmp s0, s1 */
    /* 0x100cf33bc: fcsel s0, s0, s1, ge */
    /* 0x100cf33c4: fsub s0, s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x38)))) goto L_100cf3438;  /* 0x100cf3418 */
L_100cf341c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x38) + 0x101d90000) + (((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x38)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf3434 */
    return 0;  /* 0x100cf3434 */
L_100cf3438:;
    /* 0x100cf343c: fsub s1, s2, s1 */
    /* 0x100cf3440: fcmp s0, s1 */
    /* 0x100cf3444: fcsel s0, s0, s1, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x38) + 0x101d90000) + (((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x50)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf3460 */
    return 0;  /* 0x100cf3460 */
L_100cf3464:;
    /* 0x100cf3468: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x38) + 0x101d90000) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a1 + 0x50)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf3480 */
    return 0;  /* 0x100cf3480 */
L_100cf3484:;
    t18 = ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0) | (*(uint32_t *)(t17 + 0x4)) & ~ ((*(uint32_t *)(a1)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0) ^ (*(uint32_t *)(t17 + 0x4));  /* 0x100cf3498 */
    /* 0x100cf34a0: fcsel s0, s0, s1, ne */
L_100cf34a4:;
    /* 0x100cf34a8: fcmp s0, s1 */
    /* 0x100cf34ac: fcsel s0, s0, s1, ge */
    return (uint64_t)t17;  /* 0x100cf34b4 */
}

uint64_t sub_100cf34b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf34b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x100cf34dc: smaddl x8, w1, w8, x10 */
    /* 0x100cf34e4: ccmp x8, x11, #2, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 >= 0x0)) goto L_100cf3668;  /* 0x100cf3538 */
L_100cf353c:;
    /* 0x100cf3540: fmov s2, #2.00000000 */
    /* 0x100cf3548: fmadd s0, s1, s2, s0 */
    /* 0x100cf354c: fadd s0, s0, s3 */
    /* 0x100cf3554: fadd s3, s0, s2 */
    t1 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0xc8)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0xc8)) ? 1 : 0);  /* 0x100cf3568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90090, t1));  /* table 101d90090, 64 entries */  /* 0x100cf357c */
    return 0;  /* 0x100cf357c */
L_100cf3580:;
    /* decoy store removed: slot never read */
    /* 0x100cf35a0: fmov s0, w12 */
    if (((*(int16_t *)(0x74 + 0x56)) < (*(int16_t *)(a0 + 0x22a)))) {
        goto L_100cf365c;  /* 0x100cf35a8 */
    }
    /* 0x100cf35b4: scvtf s4, w9 */
    /* 0x100cf35b8: fmsub s0, s4, s3, s0 */
    /* 0x100cf35c0: fsub s0, s0, s3 */
    /* 0x100cf35c8: fsub s0, s0, s3 */
    /* 0x100cf35cc: fsub s0, s0, s1 */
    /* 0x100cf35d0: fsub s0, s0, s2 */
    goto L_100cf365c;  /* 0x100cf35d4 */
L_100cf35d8:;
    t2 = ((*(int16_t *)(a0 + 0x22a)) - (*(int16_t *)(0x74 + 0x56)) | (*(uint32_t *)(a0 + 0xbc)) == (*(uint32_t *)(a0 + 0xbc)) ? 1 : 0);  /* 0x100cf35e4 */
    /* decoy store removed: slot never read */
    /* 0x100cf35f8: fmov s0, w10 */
    ax_indirect_jump(ax_dispatch(0x101d900b0, t2));  /* table 101d900b0, 64 entries */  /* 0x100cf3600 */
    return 0;  /* 0x100cf3600 */
L_100cf3604:;
    t3 = (*(uint32_t *)(a0 + 0x118)) & ~ (*(uint16_t *)(0x74 + 0x58)) | (*(uint16_t *)(0x74 + 0x58)) & (*(uint32_t *)(a0 + 0x118));  /* 0x100cf3620 */
    /* 0x100cf3638: scvtf s4, w9 */
    /* 0x100cf363c: fmsub s0, s4, s3, s0 */
    /* 0x100cf3644: fsub s0, s0, s3 */
    /* 0x100cf3648: fsub s0, s0, s2 */
    /* 0x100cf364c: fmov s2, #-2.00000000 */
    /* 0x100cf3650: fmadd s0, s1, s2, s0 */
    /* 0x100cf3658: fsub s0, s0, s1 */
L_100cf365c:;
    return (uint64_t)a0;  /* 0x100cf3664 */
L_100cf3668:;
    t4 = sub_1017939f0(a0, a1, a2, a3, a4, a5);  /* 0x100cf3668 */
}

uint64_t sub_100cf366c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf366c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(a0 + 0x202)))) {
    L_100cf3754:;
        t1 = (uint64_t)_memcmp(a0, *(uint64_t *)(a0 + 0x50), 0 /* unrenderable argument */);  /* 0x100cf3764 */
        goto L_100cf3778;  /* 0x100cf3770 */
    }
L_100cf3778:;
    t2 = sub_100c590c0(*(uint64_t *)(a0 + 0x1a0), *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (/* csinc */ 0) << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + ((/* cinc */ 0) + 0x1), a3, a4, a5);  /* 0x100cf379c */
    *(uint16_t *)(a0 + 0x230) = /* csinv */ 0;  /* 0x100cf37ac */
    *(uint16_t *)(a0 + 0x232) = 0x1;  /* 0x100cf37b4 */
    *(uint16_t *)(a0 + 0x234) = /* csinc */ 0;  /* 0x100cf37c8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) {
    L_100cf37ec:;
        *(uint64_t *)(a0 + 0x130) = *(uint32_t *)(a0 + 0x120);  /* 0x100cf37f0 */
        *(uint64_t *)(a0 + 0x140) = *(uint32_t *)(a0 + 0x160);  /* 0x100cf3800 */
        *(uint64_t *)(a0 + 0x148) = *(uint32_t *)(a0 + 0x160);  /* 0x100cf3800 */
        /* 0x100cf380c: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) {
        L_100cf3828:;
            return (uint64_t)t2;  /* 0x100cf383c */
        }
        /* decoy store removed: slot never read */
        t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + (((*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18)) < x15 ? 1 : 0)));  /* 0x100cf386c */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cf3874 */
        return 0;  /* 0x100cf3874 */
    L_100cf3878:;
        /* decoy store removed: slot never read */
        t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (*(uint8_t *)((*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18)) + 0x69)));  /* 0x100cf3884 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100cf388c */
        return 0;  /* 0x100cf388c */
    L_100cf3890:;
        /* decoy store removed: slot never read */
        t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (*(uint8_t *)((*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18)) + 0x6a)));  /* 0x100cf389c */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100cf38a4 */
        return 0;  /* 0x100cf38a4 */
    L_100cf38a8:;
        *(uint16_t *)(((*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18)) + 0x64)) = ax_dispatch(0x101d900e0, ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0));  /* 0x100cf38a8 */
        *(uint16_t *)(((*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18)) + 0x62)) = ax_dispatch(0x101d900e0, ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0));  /* 0x100cf38ac */
        *(uint16_t *)(((*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18)) + 0x60)) = ax_dispatch(0x101d900e0, ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0));  /* 0x100cf38b0 */
        /* decoy store removed: slot never read */
        t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) == 0x101d900e0 ? 1 : 0)));  /* 0x100cf38c8 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100cf38d0 */
        return 0;  /* 0x100cf38d0 */
    L_100cf38d4:;
        *(uint16_t *)(t6 + 0x62) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf38d4 */
        *(uint16_t *)(t6 + 0x64) = (*(uint32_t *)(a0 + 0x13c)) + (/* csinc */ 0);  /* 0x100cf38dc */
        *(uint16_t *)(t6 + 0x60) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf38ec */
        /* decoy store removed: slot never read */
        t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) == 0x101d900e0 ? 1 : 0)));  /* 0x100cf3908 */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100cf3910 */
        return 0;  /* 0x100cf3910 */
    L_100cf3914:;
        t8 = (*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) + (*(uint32_t *)(a0 + 0x13c)) * (*(uint32_t *)(a0 + 0x13c)) + (*(uint64_t *)(a0 + 0x18));  /* 0x100cf3918 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + ((t8 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf3938 */
        return 0;  /* 0x100cf3938 */
    L_100cf393c:;
        t9 = sub_101793e88(t2, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (/* csinc */ 0) << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + ((/* cinc */ 0) + 0x1), a3, a4, a5);  /* 0x100cf393c */
        }
    t10 = sub_101794390(t9, *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x2c8), (/* csinc */ 0) << ((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) + ((/* cinc */ 0) + 0x1), a3, a4, a5);  /* 0x100cf3940 */
}

uint64_t sub_100cf3944(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf3944 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x370];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x1)) goto L_100cf3c1c;  /* 0x100cf3b10 */
L_100cf3b14:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) == 0x0)) {
    L_100cf3b38:;
        /* 0x100cf3b40: ccmp w9, w8, #8, ge */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)(a0 + 0x78)) < 0x1)) goto L_100cf3c20;  /* 0x100cf3b58 */
    L_100cf3b5c:;
        /* 0x100cf3b64: umaddl x8, w8, w10, x9 */
        goto L_100cf3b74;  /* 0x100cf3b6c */
    }
L_100cf3b74:;
    /* ldr s0, [x23 + 0x1160] (untracked base) */
    /* 0x100cf3b94: fadd s8, s1, s2 */
    /* 0x100cf3b9c: fadd s3, s8, s3 */
    /* 0x100cf3ba0: fsub s2, s3, s2 */
    /* 0x100cf3ba8: fcmp s3, s2 */
    /* 0x100cf3bac: fcsel s9, s3, s2, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0xfc)))) {
        goto L_100cf3f2c;  /* 0x100cf3bcc */
    }
    /* 0x100cf3bd4: fmov s2, #4.00000000 */
    /* 0x100cf3bd8: fmul s0, s0, s2 */
    /* 0x100cf3bdc: fcvtzs s0, s0 */
    /* 0x100cf3be0: scvtf s10, s0 */
    /* 0x100cf3be4: fadd s11, s8, s1 */
    t1 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + ((0 >> (*(uint32_t *)(a0 + 0xfc))) ^ (*(uint32_t *)(a0 + 0xfc)) & 0))) >> (*(uint32_t *)(a0 + 0xfc));  /* 0x100cf3bfc */
    /* decoy store removed: slot never read */
    if ((t1 == (*(uint32_t *)(a0 + 0xfc)))) goto L_100cf3f58;  /* 0x100cf3c18 */
    goto L_100cf3fac;  /* 0x100cf3c18 */
L_100cf3c1c:;
    t2 = sub_101795d0c(a0, a1, a2, a3, a4, a5);  /* 0x100cf3c1c */
L_100cf3c20:;
    t3 = sub_101794b30(t2, a1, a2, a3, a4, a5);  /* 0x100cf3c20 */
L_100cf3c24:;
    /* ldr w9, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x40000000)) {
        goto L_100cf3f58;  /* 0x100cf3c48 */
    }
    /* 0x100cf3c58: fcsel s12, s9, s11, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(a0 + 0xfc)))) {
    L_100cf3c70:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a0 + 0x23b)) == (*(uint32_t *)(a0 + 0xfc)))) goto L_100cf3f58;  /* 0x100cf3c8c */
    }
    /* ldrb w9, [x25 + 0x69] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d901d0, x0));  /* table 101d901d0, 64 entries */  /* 0x100cf3ca4 */
    return 0;  /* 0x100cf3ca4 */
L_100cf3ca8:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x214)) == w20)) {
        goto L_100cf3f58;  /* 0x100cf3cc4 */
    }
    t4 = sub_100cf50a8(a0, x20, *(int16_t *)(a0 + 0x78), a3, a4, a5);  /* 0x100cf3cd4 */
    /* ldr s0, [x25 + 0xc] (untracked base) */
    /* 0x100cf3ce0: fsub s1, s0, s10 */
    /* 0x100cf3ce4: fadd s0, s0, s10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_100dc9c3c(fp - x0, t4, x0, x0, a4, a5);  /* 0x100cf3d00 */
    /* decoy store removed: slot never read */
    t6 = sub_100d1131c(fp - x0, t4, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d901f0, t6));  /* table 101d901f0, 64 entries */  /* 0x100cf3d34 */
    return 0;  /* 0x100cf3d34 */
L_100cf3d38:;
    t7 = sub_100ded440(x0, t4, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90200, t7));  /* table 101d90200, 64 entries */  /* 0x100cf3d50 */
    return 0;  /* 0x100cf3d50 */
L_100cf3d54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90210, 0));  /* table 101d90210, 64 entries */  /* 0x100cf3d68 */
    return 0;  /* 0x100cf3d68 */
L_100cf3d6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90260, *(uint8_t *)(((uint64_t)ax_frame) + 0x1df)));  /* table 101d90260, 64 entries */  /* 0x100cf3d80 */
    return 0;  /* 0x100cf3d80 */
L_100cf3d84:;
    t8 = sub_100cf51b4(a0, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d8c */
    t9 = sub_100d9e5a0(t8, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3d90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90210, 0 & x0));  /* table 101d90210, 64 entries */  /* 0x100cf3dac */
    return 0;  /* 0x100cf3dac */
L_100cf3db0:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x214)) == x0)) {
    L_100cf3dd0:;
        *(uint16_t *)(a0 + 0x212) = w20;  /* 0x100cf3dd0 */
        *(uint16_t *)(a0 + 0x7a) = *(uint16_t *)(a0 + 0x78);  /* 0x100cf3dd8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90250, *(uint8_t *)(((uint64_t)ax_frame) + 0x1df)));  /* table 101d90250, 64 entries */  /* 0x100cf3df0 */
        return 0;  /* 0x100cf3df0 */
    L_100cf3df4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90280, 0 & x0));  /* table 101d90280, 64 entries */  /* 0x100cf3e04 */
        return 0;  /* 0x100cf3e04 */
    L_100cf3e08:;
        *(uint16_t *)(a0 + 0x20c) = w20;  /* 0x100cf3e08 */
        t10 = sub_100dedaf0(x0, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3e10 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0xfc)) + x0) < (*(uint32_t *)(a0 + 0x6c)))) goto L_100cf3f78;  /* 0x100cf3e34 */
        goto L_100cf3f2c;  /* 0x100cf3e34 */
    }
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21e)) == x0)) goto L_100cf3eb0;  /* 0x100cf3e54 */
L_100cf3e58:;
    /* 0x100cf3e60: smaddl x10, w9, w10, x11 */
    /* 0x100cf3e68: ccmp x10, x12, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21e)) >= x0)) goto L_100cf3f54;  /* 0x100cf3e80 */
L_100cf3e84:;
    *(uint64_t *)(a0 + 0xe0) = *(uint32_t *)(x0 + 0xc);  /* 0x100cf3e88 */
    *(uint16_t *)(a0 + 0x212) = w20;  /* 0x100cf3e8c */
    *(uint16_t *)(a0 + 0x7a) = *(uint16_t *)(a0 + 0x78);  /* 0x100cf3e94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90250, *(uint8_t *)(((uint64_t)ax_frame) + 0x1df)));  /* table 101d90250, 64 entries */  /* 0x100cf3eac */
    return 0;  /* 0x100cf3eac */
L_100cf3eb0:;
    /* 0x100cf3eb4: fmov s0, w9 */
    *(uint64_t *)(a0 + 0xe0) = *(uint32_t *)(x0 + 0xc);  /* 0x100cf3eb8 */
    *(uint16_t *)(a0 + 0x212) = w20;  /* 0x100cf3ebc */
    *(uint16_t *)(a0 + 0x7a) = *(uint16_t *)(a0 + 0x78);  /* 0x100cf3ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90250, *(uint8_t *)(((uint64_t)ax_frame) + 0x1df)));  /* table 101d90250, 64 entries */  /* 0x100cf3edc */
    return 0;  /* 0x100cf3edc */
L_100cf3ee0:;
    /* ldr s0, [x23 + 0x14c8] (untracked base) */
    /* 0x100cf3eec: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90270, /* csinc */ 0));  /* table 101d90270, 64 entries */  /* 0x100cf3f04 */
    return 0;  /* 0x100cf3f04 */
L_100cf3f08:;
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) < (*(uint32_t *)(a0 + 0x6c)))) goto L_100cf3f78;  /* 0x100cf3f28 */
L_100cf3f2c:;
    return (uint64_t)t10;  /* 0x100cf3f50 */
L_100cf3f54:;
    t11 = sub_1017953b4(t10, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf3f54 */
L_100cf3f58:;
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) + 0x3d75c28f) < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* 0x100cf3f6c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100cf3f74 */
    return 0;  /* 0x100cf3f74 */
L_100cf3f78:;
    t13 = ((((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) + 0x3d75c28f) >> 0x3d75c28f) ^ 0x3d75c28f) & ((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) + 0x3d75c28f);  /* 0x100cf3f84 */
    t14 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (t13))) >> ((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) + 0x3d75c28f);  /* 0x100cf3f8c */
    /* decoy store removed: slot never read */
    if ((t14 == 0x3d75c28f)) goto L_100cf3f58;  /* 0x100cf3fa8 */
L_100cf3fac:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101d90180, ((*(uint64_t *)(a0 + 0x28)) + ((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) + 0x3d75c28f) < 0x101d90170 ? 1 : 0));  /* 0x100cf3fc4 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100cf3fcc */
    return 0;  /* 0x100cf3fcc */
L_100cf3fd0:;
    /* 0x100cf3fe0: smaddl x25, w20, w9, x10 */
    /* 0x100cf3fe4: ccmp x25, x11, #2, ge */
    t16 = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + ((((*(uint32_t *)(a0 + 0xfc)) + x0) + 0x3d75c28f) + 0x3d75c28f))) >= 0x3d75c28f ? 1 : 0);  /* 0x100cf3fe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90190, t16));  /* table 101d90190, 64 entries */  /* 0x100cf3ffc */
    return 0;  /* 0x100cf3ffc */
L_100cf4000:;
    t17 = sub_10179586c(t11, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf4000 */
L_100cf4004:;
    t18 = sub_101794ecc(t17, x20, fp - x0, fp - x0, 0x40000, a5);  /* 0x100cf4004 */
}

uint64_t sub_100cf4008(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf4008 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080efc)) == 0x0)) {
        *(uint64_t *)(0x102080efc) = 0x1;  /* 0x100cf40a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d902b0, *(uint8_t *)(a0 + 0x23c)));  /* table 101d902b0, 64 entries */  /* 0x100cf40b8 */
        return 0;  /* 0x100cf40b8 */
        *(uint8_t *)(0x101d7e6c6) = 0x23;  /* 0x100cf40dc */
        *(uint8_t *)(0x101d7e6c6 + 0x1) = 0x23;  /* 0x100cf40ec */
        *(uint8_t *)(0x101d7e6c6 + 0x2) = 0x43;  /* 0x100cf4108 */
        *(uint8_t *)(0x101d7e6c6 + 0x3) = 0x6f;  /* 0x100cf4120 */
        *(uint8_t *)(0x101d7e6c6 + 0x4) = 0xe;  /* 0x100cf413c */
        *(uint8_t *)(0x101d7e6c6 + 0x5) = 0x7f;  /* 0x100cf4154 */
        *(uint8_t *)(0x101d7e6c6 + 0x6) = 0x65;  /* 0x100cf4170 */
        *(uint8_t *)(0x101d7e6c6 + 0x7) = 0x78;  /* 0x100cf4194 */
        *(uint8_t *)(0x101d7e6c6 + 0x8) = 0x21;  /* 0x100cf41b0 */
        *(uint8_t *)(0x101d7e6c6 + 0x9) = 0x4d;  /* 0x100cf41d4 */
        *(uint8_t *)(0x101d7e6c6 + 0xa) = 0x65;  /* 0x100cf41e0 */
        *(uint8_t *)(0x101d7e6c6 + 0xb) = 0x6e;  /* 0x100cf41f0 */
        *(uint8_t *)(0x101d7e6c6 + 0xc) = 0x8a;  /* 0x100cf4210 */
        *(uint8_t *)(0x101d7e6c6 + 0xd) = 0x0;  /* 0x100cf4220 */
        *(uint64_t *)(ax_dispatch(0x101d902b0, *(uint8_t *)(a0 + 0x23c))) = 0x1;  /* 0x100cf4228 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d902b0, *(uint8_t *)(a0 + 0x23c)));  /* table 101d902b0, 64 entries */  /* 0x100cf4240 */
        return 0;  /* 0x100cf4240 */
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)(a0 + 0x78)) == (*(uint16_t *)(a0 + 0x7a)))) {
            goto L_100cf42a8;  /* 0x100cf4268 */
            t1 = sub_100d8078c(0x101d7e6c6, 0x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100cf427c */
            t2 = sub_100df3f48(t1, 0x141, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100cf4284 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d902d0, t2));  /* table 101d902d0, 64 entries */  /* 0x100cf429c */
            return 0;  /* 0x100cf429c */
            *(uint8_t *)(a0 + 0x23c) = 0;  /* 0x100cf42a4 */
            return (uint64_t)0x0;  /* 0x100cf42b4 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100cf42a8:;  /* target 0x100cf42a8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cf42b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf42b8 */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x560];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f00)) == 0x0)) goto L_100cf4508;  /* 0x100cf44dc */
    *(uint64_t *)(0x102080f00) = 0x1;  /* 0x100cf44e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d902f0, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101d902f0, 64 entries */  /* 0x100cf4504 */
    return 0;  /* 0x100cf4504 */
    *(uint8_t *)(0x101d7e6fc) = 0x3c;  /* 0x100cf4524 */
    *(uint8_t *)(0x101d7e6fc + 0x1) = 0x55;  /* 0x100cf4534 */
    *(uint8_t *)(0x101d7e6fc + 0x2) = 0xffffff6e;  /* 0x100cf4540 */
    *(uint8_t *)(0x101d7e6fc + 0x3) = 0x1c;  /* 0x100cf455c */
    *(uint8_t *)(0x101d7e6fc + 0x4) = 0x6e;  /* 0x100cf4570 */
    *(uint8_t *)(0x101d7e6fc + 0x5) = 0x90;  /* 0x100cf4590 */
    *(uint8_t *)(0x101d7e6fc + 0x6) = 0x77;  /* 0x100cf45ac */
    *(uint8_t *)(0x101d7e6fc + 0x7) = 0x91;  /* 0x100cf45cc */
    *(uint8_t *)(0x101d7e6fc + 0x8) = 0x3e;  /* 0x100cf45e8 */
    *(uint8_t *)(0x101d7e6fc + 0x9) = 0xffffff00;  /* 0x100cf45fc */
    *(uint8_t *)(0x101d7e6e3) = 0xcd;  /* 0x100cf4620 */
    *(uint8_t *)(0x101d7e6e3 + 0x1) = 0x4d;  /* 0x100cf462c */
    *(uint8_t *)(0x101d7e6e3 + 0x2) = 0x69;  /* 0x100cf463c */
    *(uint8_t *)(0x101d7e6e3 + 0x3) = 0x73;  /* 0x100cf4648 */
    *(uint8_t *)(0x101d7e6e3 + 0x4) = 0x8c;  /* 0x100cf4668 */
    *(uint8_t *)(0x101d7e6e3 + 0x5) = 0x7d;  /* 0x100cf467c */
    *(uint8_t *)(0x101d7e6e3 + 0x6) = 0x6e;  /* 0x100cf468c */
    *(uint8_t *)(0x101d7e6e3 + 0x7) = 0x22222267;  /* 0x100cf4698 */
    *(uint8_t *)(0x101d7e6e3 + 0x8) = 0xdf;  /* 0x100cf46b8 */
    *(uint8_t *)(0x101d7e6e3 + 0x9) = 0x54;  /* 0x100cf46c8 */
    *(uint8_t *)(0x101d7e6e3 + 0xa) = 0x65;  /* 0x100cf46e4 */
    *(uint8_t *)(0x101d7e6e3 + 0xb) = 0x78;  /* 0x100cf46f4 */
    *(uint8_t *)(0x101d7e6e3 + 0xc) = 0x74;  /* 0x100cf4704 */
    *(uint8_t *)(0x101d7e6e3 + 0xd) = 0x2a;  /* 0x100cf4714 */
    *(uint8_t *)(0x101d7e6e3 + 0xe) = 0x0;  /* 0x100cf4724 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100cf472c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d902f0, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101d902f0, 64 entries */  /* 0x100cf474c */
    return 0;  /* 0x100cf474c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90300, (/* ubfx */ 0) ^ 0x1));  /* table 101d90300, 64 entries */  /* 0x100cf4774 */
    return 0;  /* 0x100cf4774 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(a0 + 0x224)))) goto L_100cf479c;  /* 0x100cf4798 */
    goto L_100cf47c8;  /* 0x100cf4798 */
    /* 0x100cf47a4: smaddl x9, w10, w9, x11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90320, 0x1));  /* table 101d90320, 64 entries */  /* 0x100cf47c4 */
    return 0;  /* 0x100cf47c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90330, a1 & 0x1));  /* table 101d90330, 64 entries */  /* 0x100cf47dc */
    return 0;  /* 0x100cf47dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90340, 0x0));  /* table 101d90340, 64 entries */  /* 0x100cf47f8 */
    return 0;  /* 0x100cf47f8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x74)) == 0x20)) {
        goto L_100cf4828;  /* 0x100cf4820 */
    }
L_100cf4828:;
    t1 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2718)) == 0x0 ? 0x101d7e6e3 : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2718));  /* 0x100cf4838 */
    t2 = sub_100d18330(t1, 0x0, 0x0, (*(uint8_t *)(0x0 + 0x66)) & 0x1, a4, a5);  /* 0x100cf4848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90360, t2));  /* table 101d90360, 64 entries */  /* 0x100cf485c */
    return 0;  /* 0x100cf485c */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x204)) == (*(uint16_t *)(a0 + 0x202)))) goto L_100cf48bc;  /* 0x100cf4880 */
    goto L_100cf48f4;  /* 0x100cf4888 */
L_100cf488c:;
    t3 = sub_100cf51b4(a0, *(int16_t *)(a0 + 0x224), 0x0, (*(uint8_t *)(0x0 + 0x66)) & 0x1, a4, a5);  /* 0x100cf4894 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x204)) == (*(uint16_t *)(a0 + 0x202)))) goto L_100cf48bc;  /* 0x100cf48b8 */
    goto L_100cf4884;  /* 0x100cf48b8 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x4)) | 0xffff1fff) == -16385)) goto L_100cf48f4;  /* 0x100cf48e8 */
    goto L_100cf48f8;  /* 0x100cf48f0 */
L_100cf48f4:;
L_100cf48f8:;
    t4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2728)) == 0x0 ? 0x101d7e6e3 : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2728));  /* 0x100cf490c */
    t5 = sub_100d18330(t4, 0x0, 0x0, 0x1, a4, a5);  /* 0x100cf491c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90390, t5));  /* table 101d90390, 64 entries */  /* 0x100cf4930 */
    return 0;  /* 0x100cf4930 */
    t6 = sub_100cfeab8(a0, 0x0, 0x0, 0x1, a4, a5);  /* 0x100cf4938 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x2)) goto L_100cf49a0;  /* 0x100cf4954 */
    t7 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2730)) == 0x0 ? 0x101d7e6e3 : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2730));  /* 0x100cf496c */
    t8 = sub_100d18330(t7, 0x0, 0x0, ((*(uint8_t *)(a0 + 0x240)) + 0x1) & 0x1, a4, a5);  /* 0x100cf4984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d903b0, t8));  /* table 101d903b0, 64 entries */  /* 0x100cf499c */
    return 0;  /* 0x100cf499c */
    /* decoy store removed: slot never read */
    if ((a1 == 0x4)) goto L_100cf4a4c;  /* 0x100cf49b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d903d0, 0x1));  /* table 101d903d0, 64 entries */  /* 0x100cf49cc */
    return 0;  /* 0x100cf49cc */
    t9 = sub_100d18d3c(t8, 0x0, 0x0, ((*(uint8_t *)(a0 + 0x240)) + 0x1) & 0x1, a4, a5);  /* 0x100cf49d0 */
    t10 = sub_100dd4a54(0x10, 0x0, 0x0, ((*(uint8_t *)(a0 + 0x240)) + 0x1) & 0x1, a4, a5);  /* 0x100cf49dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0)) goto L_100cf4a68;  /* 0x100cf49fc */
L_100cf4a00:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cf4a24:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cf4a24 */
    }
    { /* branch to 0x100dd4bd0 outside this function */ }  /* 0x100cf4a28 */
L_100cf4a2c:;
    *(uint8_t *)(a0 + 0x242) = 0x1;  /* 0x100cf4a2c */
    /* decoy store removed: slot never read */
    if ((a1 == 0x4)) goto L_100cf4a4c;  /* 0x100cf4a48 */
    goto L_100cf49bc;  /* 0x100cf4a48 */
    return (uint64_t)t10;  /* 0x100cf4a64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d903f0, 0x1));  /* table 101d903f0, 64 entries */  /* 0x100cf4a90 */
    return 0;  /* 0x100cf4a90 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x1)) goto L_100cf4ab4;  /* 0x100cf4ab0 */
    goto L_100cf4b7c;  /* 0x100cf4ab0 */
    t11 = sub_100cfc29c(a0, 0x0, 0x0, ((*(uint8_t *)(a0 + 0x240)) + 0x1) & 0x1, a4, a5);  /* 0x100cf4abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x530)) + ((t11 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4ad8 */
    return 0;  /* 0x100cf4ad8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x520)) + (((*(uint8_t *)(t11)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4af8 */
    return 0;  /* 0x100cf4af8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x500)) + (*(uint8_t *)(0x0 + 0x67))));  /* runtime-computed target */  /* 0x100cf4b1c */
    return 0;  /* 0x100cf4b1c */
    /* 0x100cf4b28: ccmp w8, #0, #0, gt */
    goto L_100cf4b60;  /* 0x100cf4b30 */
L_100cf4b34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x500)) + (*(uint8_t *)(0x0 + 0x67))));  /* runtime-computed target */  /* 0x100cf4b5c */
    return 0;  /* 0x100cf4b5c */
L_100cf4b60:;
    t12 = sub_100d18330(0x101d7e6fc, 0x0, *(uint8_t *)(0x0 + 0x67), ((*(int16_t *)(a0 + 0x202)) == 0x1 ? 1 : 0), a4, a5);  /* 0x100cf4b64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4e0)) + (t12)));  /* runtime-computed target */  /* 0x100cf4b78 */
    return 0;  /* 0x100cf4b78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4c0)) + ((0x1 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4b9c */
    return 0;  /* 0x100cf4b9c */
    *(uint8_t *)(0x0 + 0x68) = ((*(uint8_t *)(0x0 + 0x67)) + 0x1) & 0x1;  /* 0x100cf4bac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4c0)) + ((0x2 < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4bd0 */
    return 0;  /* 0x100cf4bd0 */
L_100cf4bd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d903f0, 0x1));  /* table 101d903f0, 64 entries */  /* 0x100cf4bf8 */
    return 0;  /* 0x100cf4bf8 */
    t13 = sub_1017968c0(t12, 0x0, *(uint8_t *)(0x0 + 0x67), ((*(int16_t *)(a0 + 0x202)) == 0x1 ? 1 : 0), a4, a5);  /* 0x100cf4bfc */
    t14 = sub_101796384(t13, 0x0, *(uint8_t *)(0x0 + 0x67), ((*(int16_t *)(a0 + 0x202)) == 0x1 ? 1 : 0), a4, a5);  /* 0x100cf4c00 */
L_100cf4508:;  /* target 0x100cf4508 was not a block leader */
    /* control continues at the address above */
L_100cf479c:;  /* target 0x100cf479c was not a block leader */
    /* control continues at the address above */
L_100cf47c8:;  /* target 0x100cf47c8 was not a block leader */
    /* control continues at the address above */
L_100cf4884:;  /* target 0x100cf4884 was not a block leader */
    /* control continues at the address above */
L_100cf48bc:;  /* target 0x100cf48bc was not a block leader */
    /* control continues at the address above */
L_100cf49a0:;  /* target 0x100cf49a0 was not a block leader */
    /* control continues at the address above */
L_100cf49bc:;  /* target 0x100cf49bc was not a block leader */
    /* control continues at the address above */
L_100cf4a4c:;  /* target 0x100cf4a4c was not a block leader */
    /* control continues at the address above */
L_100cf4a68:;  /* target 0x100cf4a68 was not a block leader */
    /* control continues at the address above */
L_100cf4ab4:;  /* target 0x100cf4ab4 was not a block leader */
    /* control continues at the address above */
L_100cf4b7c:;  /* target 0x100cf4b7c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cf4c04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf4c04 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x280];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90460, *(uint8_t *)(a0 + 0x23a)));  /* table 101d90460, 64 entries */  /* 0x100cf4d48 */
    return 0;  /* 0x100cf4d48 */
L_100cf4d4c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1)) goto L_100cf4e08;  /* 0x100cf4d68 */
L_100cf4d6c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x200)) == 0x1)) {
        goto L_100cf4e28;  /* 0x100cf4d84 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d904d0, ((*(int16_t *)(a0 + 0x200)) == 0x1 ? 0 : *(uint8_t *)(a0 + 0x23a))));  /* table 101d904d0, 64 entries */  /* 0x100cf4da0 */
    return 0;  /* 0x100cf4da0 */
L_100cf4da4:;
    t1 = sub_100cff7f0(a0, a1, a2, a3, a4, a5);  /* 0x100cf4da8 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d90470, ((*(uint32_t *)(a0 + 0x1e4)) < ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)) ? 1 : 0));  /* 0x100cf4dcc */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cf4dd4 */
    return 0;  /* 0x100cf4dd4 */
L_100cf4dd8:;
    *(uint64_t *)(a0 + 0x1e0) = ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200));  /* 0x100cf4dd8 */
    *(uint8_t *)(a0 + 0x1fc) = 0x1;  /* 0x100cf4de0 */
    *(uint8_t *)(a0 + 0x23a) = 0;  /* 0x100cf4de4 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1)) goto L_100cf4e08;  /* 0x100cf4e04 */
    goto L_100cf4d6c;  /* 0x100cf4e04 */
L_100cf4e08:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x200)) == 0x0)) {
    L_100cf4e28:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d904d0, ((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ? 0 : *(uint8_t *)(a0 + 0x23a))));  /* table 101d904d0, 64 entries */  /* 0x100cf4e44 */
        return 0;  /* 0x100cf4e44 */
    L_100cf4e48:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) {
        }
        *(uint64_t *)(a0 + 0x1f0) = *(uint64_t *)(a0 + 0x1e8);  /* 0x100cf4e68 */
        *(uint64_t *)(a0 + 0x1f8) = *(int16_t *)(a0 + 0x200);  /* 0x100cf4e6c */
        return (uint64_t)t1;  /* 0x100cf4e88 */
    L_100cf4e8c:;
        /* decoy store removed: slot never read */
        if (((*(int16_t *)(a0 + 0x200)) == 0x0)) {
        L_100cf4ea8:;
            goto L_100cf4fb4;  /* 0x100cf4eb4 */
            }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + ((0x0 < x14 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4ee0 */
        return 0;  /* 0x100cf4ee0 */
    L_100cf4ee4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)) + (((*(int16_t *)(0x0 + 0x5e)) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4f00 */
        return 0;  /* 0x100cf4f00 */
    L_100cf4f04:;
        /* decoy store removed: slot never read */
        t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + (((*(int16_t *)(0x0 + 0x5e)) < (*(int16_t *)(a0 + 0x200)) + (/* cinc */ 0) ? 1 : 0)));  /* 0x100cf4f14 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cf4f1c */
        return 0;  /* 0x100cf4f1c */
    L_100cf4f20:;
        /* 0x100cf4f24: smaddl x15, w14, w15, x9 */
        *(uint64_t *)(0xc) = *(uint32_t *)(0x0 + 0x34);  /* 0x100cf4f2c */
        *(uint16_t *)(0xc + 0x4) = 0x0;  /* 0x100cf4f30 */
        *(uint16_t *)(0xc + 0x6) = *(int16_t *)(0x0 + 0x5e);  /* 0x100cf4f34 */
        *(uint8_t *)(0xc + 0x8) = (*(uint8_t *)(0x0 + 0x71)) & 0x3;  /* 0x100cf4f40 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (0x0)));  /* runtime-computed target */  /* 0x100cf4f60 */
        return 0;  /* 0x100cf4f60 */
    L_100cf4f64:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (0x0)));  /* runtime-computed target */  /* 0x100cf4f80 */
        return 0;  /* 0x100cf4f80 */
    L_100cf4f84:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + ((0xe8 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cf4fa8 */
        return 0;  /* 0x100cf4fa8 */
    L_100cf4fac:;
        t4 = sub_101796da0(t1, a1, a2, a3, a4, a5);  /* 0x100cf4fac */
        }
L_100cf4fb4:;
    t5 = (0x8 > ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)) ? 0x8 : ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200)));  /* 0x100cf4fb8 */
    /* 0x100cf4fd8: smaddl x0, w8, w10, x9 */
    t6 = sub_100d7dc8c(t4, a1, a2, a3, a4, a5);  /* 0x100cf4fdc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1e8)) == 0x0)) goto L_100cf506c;  /* 0x100cf5000 */
L_100cf5004:;
    /* 0x100cf5014: smull x9, w9, w10 */
    /* 0x100cf5020: smaddl x2, w8, w10, x9 */
    t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x1e8), a2);  /* 0x100cf5028 */
    t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1e8), *(uint64_t *)(a0 + 0x1e8), a2, a3, a4, a5);  /* 0x100cf5030 */
    *(uint64_t *)(a0 + 0x1e4) = t5;  /* 0x100cf5038 */
    *(uint64_t *)(a0 + 0x1e0) = ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200));  /* 0x100cf503c */
    *(uint8_t *)(a0 + 0x1fc) = 0x1;  /* 0x100cf5044 */
    *(uint8_t *)(a0 + 0x23a) = 0;  /* 0x100cf5048 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1)) goto L_100cf4e08;  /* 0x100cf5068 */
    goto L_100cf4d6c;  /* 0x100cf5068 */
L_100cf506c:;
    *(uint64_t *)(a0 + 0x1e4) = t5;  /* 0x100cf5070 */
    *(uint64_t *)(a0 + 0x1e0) = ((*(int16_t *)(a0 + 0x200)) < 0x2 ? 0 : *(int16_t *)(a0 + 0x200));  /* 0x100cf5074 */
    *(uint8_t *)(a0 + 0x1fc) = 0x1;  /* 0x100cf507c */
    *(uint8_t *)(a0 + 0x23a) = 0;  /* 0x100cf5080 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x200)) < 0x1)) goto L_100cf4e08;  /* 0x100cf50a0 */
    goto L_100cf4d6c;  /* 0x100cf50a0 */
L_100cf50a4:;
    t9 = sub_10179724c(t8, *(uint64_t *)(a0 + 0x1e8), a2, a3, a4, a5);  /* 0x100cf50a4 */
}

uint64_t sub_100cf50a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf50a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101d90530, a1 >> 0x1f));  /* table 101d90530, 64 entries */  /* 0x100cf5118 */
    return 0;  /* 0x100cf5118 */
L_100cf511c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > a1)) {
        goto L_100cf51ac;  /* 0x100cf5138 */
    }
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100cf5158:;
        /* 0x100cf5160: ccmp w8, w2, #8, ge */
        /* decoy store removed: slot never read */
        if ((a2 < 0x1)) goto L_100cf51b0;  /* 0x100cf5178 */
    L_100cf517c:;
        /* 0x100cf5184: umaddl x8, w2, w9, x8 */
        goto L_100cf5194;  /* 0x100cf518c */
    }
L_100cf5194:;
    return (uint64_t)(a1 + (*(uint32_t *)(a0 + 0x1a8))) + 0x1;  /* 0x100cf51a8 */
L_100cf51ac:;
    t1 = sub_10179795c((a1 + (*(uint32_t *)(a0 + 0x1a8))) + 0x1, a1, a2, a3, a4, a5);  /* 0x100cf51ac */
L_100cf51b0:;
    t2 = sub_1017980c0(t1, a1, a2, a3, a4, a5);  /* 0x100cf51b0 */
}

uint64_t sub_100cf51b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf51b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* 0x100cf51cc: smaddl x8, w1, w8, x9 */
    /* decoy store removed: slot never read */
    /* 0x100cf51e0: ccmp x8, x10, #2, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 >= 0x0)) {
    L_100cf5218:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90580, *(uint8_t *)(0x74 + 0x66)));  /* table 101d90580, 64 entries */  /* 0x100cf522c */
        return 0;  /* 0x100cf522c */
    L_100cf5230:;
        *(uint8_t *)(0x74 + 0x70) = 0x1;  /* 0x100cf5234 */
        *(uint16_t *)(a0 + 0x210) = a1;  /* 0x100cf5238 */
    L_100cf523c:;
        return (uint64_t)a0;  /* 0x100cf5244 */
    }
    t1 = sub_101798458(a0, a1, a2, a3, a4, a5);  /* 0x100cf5248 */
}

uint64_t sub_100cf524c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf524c */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f04)) == 0x0)) goto L_100cf5780;  /* 0x100cf577c */
    goto L_100cf6044;  /* 0x100cf577c */
    *(uint8_t *)(0x101d7e810) = 0x7f;  /* 0x100cf57a0 */
    *(uint8_t *)(0x101d7e810 + 0x1) = 0x3333336f;  /* 0x100cf57ac */
    *(uint8_t *)(0x101d7e810 + 0x2) = 0x6f;  /* 0x100cf57c8 */
    *(uint8_t *)(0x101d7e810 + 0x3) = 0xdf;  /* 0x100cf57e8 */
    *(uint8_t *)(0x101d7e810 + 0x4) = 0x6d;  /* 0x100cf57f8 */
    *(uint8_t *)(0x101d7e810 + 0x5) = 0x9e;  /* 0x100cf5818 */
    *(uint8_t *)(0x101d7e810 + 0x6) = 0x93;  /* 0x100cf5830 */
    *(uint8_t *)(0x101d7e810 + 0x7) = 0x7f;  /* 0x100cf5844 */
    *(uint8_t *)(0x101d7e810 + 0x8) = 0x20;  /* 0x100cf5868 */
    *(uint8_t *)(0x101d7e810 + 0x9) = 0x50;  /* 0x100cf5884 */
    *(uint8_t *)(0x101d7e810 + 0xa) = 0x2222226f;  /* 0x100cf5890 */
    *(uint8_t *)(0x101d7e810 + 0xb) = 0x70;  /* 0x100cf58b4 */
    *(uint8_t *)(0x101d7e810 + 0xc) = 0x49;  /* 0x100cf58c4 */
    *(uint8_t *)(0x101d7e810 + 0xd) = 0x77;  /* 0x100cf58dc */
    *(uint8_t *)(0x101d7e810 + 0xe) = 0x65;  /* 0x100cf58ec */
    *(uint8_t *)(0x101d7e810 + 0xf) = 0x6d;  /* 0x100cf58f8 */
    *(uint8_t *)(0x101d7e810 + 0x10) = 0x5f;  /* 0x100cf590c */
    *(uint8_t *)(0x101d7e810 + 0x11) = 0x99999969;  /* 0x100cf5918 */
    *(uint8_t *)(0x101d7e810 + 0x12) = 0x64;  /* 0x100cf5928 */
    *(uint8_t *)(0x101d7e810 + 0x13) = 0x74;  /* 0x100cf5938 */
    *(uint8_t *)(0x101d7e810 + 0x14) = 0x68;  /* 0x100cf5954 */
    *(uint8_t *)(0x101d7e810 + 0x15) = 0x21;  /* 0x100cf5960 */
    *(uint8_t *)(0x101d7e810 + 0x16) = 0x0;  /* 0x100cf5970 */
    *(uint8_t *)(0x101d7e7d0) = 0x4d;  /* 0x100cf5990 */
    *(uint8_t *)(0x101d7e7d0 + 0x1) = 0x6b;  /* 0x100cf59a4 */
    *(uint8_t *)(0x101d7e7d0 + 0x2) = 0x73;  /* 0x100cf59c8 */
    *(uint8_t *)(0x101d7e7d0 + 0x3) = 0xffffff6d;  /* 0x100cf59d4 */
    *(uint8_t *)(0x101d7e7d0 + 0x4) = 0xffffff61;  /* 0x100cf59e0 */
    *(uint8_t *)(0x101d7e7d0 + 0x5) = 0x74;  /* 0x100cf59f0 */
    *(uint8_t *)(0x101d7e7d0 + 0x6) = 0x63;  /* 0x100cf5a00 */
    *(uint8_t *)(0x101d7e7d0 + 0x7) = 0x68;  /* 0x100cf5a10 */
    *(uint8_t *)(0x101d7e7d0 + 0x8) = 0x69;  /* 0x100cf5a20 */
    *(uint8_t *)(0x101d7e7d0 + 0x9) = 0x6e;  /* 0x100cf5a2c */
    *(uint8_t *)(0x101d7e7d0 + 0xa) = 0x7f;  /* 0x100cf5a40 */
    *(uint8_t *)(0x101d7e7d0 + 0xb) = 0x20;  /* 0x100cf5a50 */
    *(uint8_t *)(0x101d7e7d0 + 0xc) = 0x7f;  /* 0x100cf5a64 */
    *(uint8_t *)(0x101d7e7d0 + 0xd) = 0x75;  /* 0x100cf5a80 */
    *(uint8_t *)(0x101d7e7d0 + 0xe) = 0x73;  /* 0x100cf5a98 */
    *(uint8_t *)(0x101d7e7d0 + 0xf) = 0x68;  /* 0x100cf5abc */
    *(uint8_t *)(0x101d7e7d0 + 0x10) = 0xffffff49;  /* 0x100cf5ac8 */
    *(uint8_t *)(0x101d7e7d0 + 0x11) = 0x44;  /* 0x100cf5ad8 */
    *(uint8_t *)(0x101d7e7d0 + 0x12) = 0x2f;  /* 0x100cf5ae4 */
    *(uint8_t *)(0x101d7e7d0 + 0x13) = 0x70;  /* 0x100cf5af8 */
    *(uint8_t *)(0x101d7e7d0 + 0x14) = 0x6f;  /* 0x100cf5b08 */
    *(uint8_t *)(0x101d7e7d0 + 0x15) = 0x7a;  /* 0x100cf5b1c */
    *(uint8_t *)(0x101d7e7d0 + 0x16) = 0x49;  /* 0x100cf5b3c */
    *(uint8_t *)(0x101d7e7d0 + 0x17) = 0x44;  /* 0x100cf5b4c */
    *(uint8_t *)(0x101d7e7d0 + 0x18) = 0x21;  /* 0x100cf5b58 */
    *(uint8_t *)(0x101d7e7d0 + 0x19) = 0x0;  /* 0x100cf5b70 */
    *(uint8_t *)(0x101d7e760) = 0x45;  /* 0x100cf5b90 */
    *(uint8_t *)(0x101d7e760 + 0x1) = 0x91;  /* 0x100cf5bb0 */
    *(uint8_t *)(0x101d7e760 + 0x2) = 0x64;  /* 0x100cf5bc0 */
    *(uint8_t *)(0x101d7e760 + 0x3) = 0x54;  /* 0x100cf5bd4 */
    *(uint8_t *)(0x101d7e760 + 0x4) = 0xdddddd61;  /* 0x100cf5be0 */
    *(uint8_t *)(0x101d7e760 + 0x5) = 0x62;  /* 0x100cf5bf0 */
    *(uint8_t *)(0x101d7e760 + 0x6) = 0x93;  /* 0x100cf5c10 */
    *(uint8_t *)(0x101d7e760 + 0x7) = 0x65;  /* 0x100cf5c24 */
    *(uint8_t *)(0x101d7e760 + 0x8) = 0x3b;  /* 0x100cf5c3c */
    *(uint8_t *)(0x101d7e760 + 0x9) = 0x29;  /* 0x100cf5c44 */
    *(uint8_t *)(0x101d7e760 + 0xa) = 0x20;  /* 0x100cf5c54 */
    *(uint8_t *)(0x101d7e760 + 0xb) = 0x63;  /* 0x100cf5c60 */
    *(uint8_t *)(0x101d7e760 + 0xc) = 0x92;  /* 0x100cf5c78 */
    *(uint8_t *)(0x101d7e760 + 0xd) = 0x6c;  /* 0x100cf5c88 */
    *(uint8_t *)(0x101d7e760 + 0xe) = 0x6c;  /* 0x100cf5c98 */
    *(uint8_t *)(0x101d7e760 + 0xf) = 0x20;  /* 0x100cf5cac */
    *(uint8_t *)(0x101d7e760 + 0x10) = 0x73;  /* 0x100cf5cb8 */
    *(uint8_t *)(0x101d7e760 + 0x11) = 0x7a;  /* 0x100cf5ccc */
    *(uint8_t *)(0x101d7e760 + 0x12) = 0x6f;  /* 0x100cf5ce0 */
    *(uint8_t *)(0x101d7e760 + 0x13) = 0x75;  /* 0x100cf5cec */
    *(uint8_t *)(0x101d7e760 + 0x14) = 0x6d;  /* 0x100cf5d04 */
    *(uint8_t *)(0x101d7e760 + 0x15) = 0x64;  /* 0x100cf5d14 */
    *(uint8_t *)(0x101d7e760 + 0x16) = 0x20;  /* 0x100cf5d20 */
    *(uint8_t *)(0x101d7e760 + 0x17) = 0x96;  /* 0x100cf5d3c */
    *(uint8_t *)(0x101d7e760 + 0x18) = 0x7e;  /* 0x100cf5d50 */
    *(uint8_t *)(0x101d7e760 + 0x19) = 0x6c;  /* 0x100cf5d60 */
    *(uint8_t *)(0x101d7e760 + 0x1a) = 0x79;  /* 0x100cf5d70 */
    *(uint8_t *)(0x101d7e760 + 0x1b) = 0x20;  /* 0x100cf5d7c */
    *(uint8_t *)(0x101d7e760 + 0x1c) = 0x9d;  /* 0x100cf5d94 */
    *(uint8_t *)(0x101d7e760 + 0x1d) = 0x65;  /* 0x100cf5da4 */
    *(uint8_t *)(0x101d7e760 + 0x1e) = 0x20;  /* 0x100cf5db4 */
    *(uint8_t *)(0x101d7e760 + 0x1f) = 0x64;  /* 0x100cf5dc0 */
    *(uint8_t *)(0x101d7e760 + 0x20) = 0x6f;  /* 0x100cf5dd4 */
    *(uint8_t *)(0x101d7e760 + 0x21) = 0x6e;  /* 0x100cf5de0 */
    *(uint8_t *)(0x101d7e760 + 0x22) = 0x65;  /* 0x100cf5dec */
    *(uint8_t *)(0x101d7e760 + 0x23) = 0x20;  /* 0x100cf5e10 */
    *(uint8_t *)(0x101d7e760 + 0x24) = 0x77;  /* 0x100cf5e1c */
    *(uint8_t *)(0x101d7e760 + 0x25) = 0x68;  /* 0x100cf5e38 */
    *(uint8_t *)(0x101d7e760 + 0x26) = 0x69;  /* 0x100cf5e44 */
    *(uint8_t *)(0x101d7e760 + 0x27) = 0x6c;  /* 0x100cf5e5c */
    *(uint8_t *)(0x101d7e760 + 0x28) = 0x65;  /* 0x100cf5e74 */
    *(uint8_t *)(0x101d7e760 + 0x29) = 0x88888820;  /* 0x100cf5e80 */
    /* 0x100cf5e8c: bfxil w11, w9, #0, #3 */
    *(uint8_t *)(0x101d7e760 + 0x2a) = 0x91;  /* 0x100cf5e90 */
    *(uint8_t *)(0x101d7e760 + 0x2b) = 0xffffff6e;  /* 0x100cf5e9c */
    *(uint8_t *)(0x101d7e760 + 0x2c) = 0x20;  /* 0x100cf5eac */
    *(uint8_t *)(0x101d7e760 + 0x2d) = 0x42;  /* 0x100cf5ec4 */
    *(uint8_t *)(0x101d7e760 + 0x2e) = 0x65;  /* 0x100cf5ed4 */
    *(uint8_t *)(0x101d7e760 + 0x2f) = 0x67;  /* 0x100cf5ee0 */
    *(uint8_t *)(0x101d7e760 + 0x30) = 0x22222269;  /* 0x100cf5eec */
    *(uint8_t *)(0x101d7e760 + 0x31) = 0x6e;  /* 0x100cf5f00 */
    *(uint8_t *)(0x101d7e760 + 0x32) = 0xffffff54;  /* 0x100cf5f0c */
    *(uint8_t *)(0x101d7e760 + 0x33) = 0x69;  /* 0x100cf5f24 */
    *(uint8_t *)(0x101d7e760 + 0x34) = 0x62;  /* 0x100cf5f40 */
    *(uint8_t *)(0x101d7e760 + 0x35) = 0x6c;  /* 0x100cf5f54 */
    *(uint8_t *)(0x101d7e760 + 0x36) = 0x75;  /* 0x100cf5f6c */
    *(uint8_t *)(0x101d7e760 + 0x37) = 0x38;  /* 0x100cf5f80 */
    *(uint8_t *)(0x101d7e760 + 0x38) = 0x7f;  /* 0x100cf5f94 */
    *(uint8_t *)(0x101d7e760 + 0x39) = 0xdf;  /* 0x100cf5fb4 */
    *(uint8_t *)(0x101d7e760 + 0x3a) = 0x7b;  /* 0x100cf5fc8 */
    *(uint8_t *)(0x101d7e760 + 0x3b) = 0x9c;  /* 0x100cf5fe0 */
    *(uint8_t *)(0x101d7e760 + 0x3c) = 0x6f;  /* 0x100cf5fec */
    *(uint8_t *)(0x101d7e760 + 0x3d) = 0x70;  /* 0x100cf6010 */
    *(uint8_t *)(0x101d7e760 + 0x3e) = 0x75;  /* 0x100cf6024 */
    *(uint8_t *)(0x101d7e760 + 0x3f) = 0x21;  /* 0x100cf6034 */
    *(uint8_t *)(0x101d7e760 + 0x40) = 0xffffff00;  /* 0x100cf6040 */
    *(uint64_t *)(0x102080f04) = 0x1;  /* 0x100cf6048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d905a0, 0x0));  /* table 101d905a0, 64 entries */  /* 0x100cf607c */
    return 0;  /* 0x100cf607c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d905c0, *(uint8_t *)(0x9a + 0x237)));  /* table 101d905c0, 64 entries */  /* 0x100cf60a4 */
    return 0;  /* 0x100cf60a4 */
    t1 = sub_100cf04f0(0x9a, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf60ac */
    /* decoy store removed: slot never read */
    if ((0x34 == (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) - 0xe38)))) goto L_100cf6134;  /* 0x100cf60dc */
    goto L_100cf6728;  /* 0x100cf60dc */
    t2 = sub_100d8ab40(0x101d7e760, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf60e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d905b0, t2));  /* table 101d905b0, 64 entries */  /* 0x100cf60fc */
    return 0;  /* 0x100cf60fc */
    t3 = sub_10179e9d4(t2, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf6100 */
    /* decoy store removed: slot never read */
    if ((0x34 == (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) - 0xe38)))) goto L_100cf6134;  /* 0x100cf6130 */
    goto L_100cf6728;  /* 0x100cf6130 */
    /* ldr w9, [x270] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x34 + 0x10)) == x0)) goto L_100cf6158;  /* 0x100cf6154 */
    goto L_100cf6728;  /* 0x100cf6154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d905f0, 0x0));  /* table 101d905f0, 64 entries */  /* 0x100cf6170 */
    return 0;  /* 0x100cf6170 */
    /* decoy store removed: slot never read */
    if ((0x7a == (*(uint64_t *)(0x34 + 0x3b0)))) goto L_100cf6194;  /* 0x100cf6190 */
    goto L_100cf672c;  /* 0x100cf6190 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90610, *(uint8_t *)(0x9a + 0x238)));  /* table 101d90610, 64 entries */  /* 0x100cf61a8 */
    return 0;  /* 0x100cf61a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == 0x20)) goto L_100cf6240;  /* 0x100cf61c4 */
    goto L_100cf61ec;  /* 0x100cf61c4 */
    t4 = sub_100cf723c(0x9a, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf61cc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == 0x20)) goto L_100cf6240;  /* 0x100cf61e8 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x20a)) == 0x1)) goto L_100cf6240;  /* 0x100cf6208 */
    t5 = sub_100dc7e4c(t4, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf620c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90640, t5));  /* table 101d90640, 64 entries */  /* 0x100cf6220 */
    return 0;  /* 0x100cf6220 */
    t6 = sub_100ded1c0(0x1, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf6228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90650, t6));  /* table 101d90650, 64 entries */  /* 0x100cf623c */
    return 0;  /* 0x100cf623c */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x78)) == 0x0)) goto L_100cf62fc;  /* 0x100cf625c */
    /* 0x100cf6268: ccmp w9, w8, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x78)) < 0x1)) goto L_100cf6730;  /* 0x100cf6280 */
    /* 0x100cf628c: umaddl x8, w8, w10, x9 */
    /* ldr x8, [x27 + 0x60] (untracked base) */
    *(uint64_t *)(0x34 + 0x148) = x0;  /* 0x100cf6298 */
    /* ldr x8, [x27 + 0x68] (untracked base) */
    *(uint64_t *)(0x34 + 0x140) = x0;  /* 0x100cf62a0 */
    /* ldr x8, [x27 + 0x70] (untracked base) */
    *(uint64_t *)(0x34 + 0x130) = x0;  /* 0x100cf62a8 */
    /* 0x100cf62b4: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x78)) != 0x1)) goto L_100cf62d0;  /* 0x100cf62cc */
    goto L_100cf633c;  /* 0x100cf62cc */
    t7 = sub_10179e37c(t6, 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf62d0 */
    t8 = sub_100cf831c(*(int16_t *)(0x9a + 0x20a), 0x48, 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf62d8 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x78)) == (*(uint32_t *)(0x34 + 0x11c)))) goto L_100cf62fc;  /* 0x100cf62f8 */
    goto L_100cf6260;  /* 0x100cf62f8 */
    /* ldr x8, [x27 + 0x60] (untracked base) */
    *(uint64_t *)(0x34 + 0x148) = x0;  /* 0x100cf6304 */
    /* ldr x8, [x27 + 0x68] (untracked base) */
    *(uint64_t *)(0x34 + 0x140) = x0;  /* 0x100cf630c */
    /* ldr x8, [x27 + 0x70] (untracked base) */
    *(uint64_t *)(0x34 + 0x130) = x0;  /* 0x100cf6314 */
    /* 0x100cf6320: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x78)) != (*(uint32_t *)(0x34 + 0x11c)))) goto L_100cf62d0;  /* 0x100cf6338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90690, 0x0));  /* table 101d90690, 64 entries */  /* 0x100cf6354 */
    return 0;  /* 0x100cf6354 */
    *(uint64_t *)(0x34 + 0x134) = *(uint32_t *)(0x34 + 0x11c);  /* 0x100cf6358 */
    /* 0x100cf6368: fcmp s0, s1 */
    /* 0x100cf636c: fcsel s0, s0, s1, ge */
    *(uint64_t *)(0x9a + 0x11c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6370 */
    /* 0x100cf6378: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint32_t *)(0x34 + 0x11c) + 0x9a) + 0x4) = *(uint32_t *)(0x9a + 0xf4);  /* 0x100cf637c */
    t9 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf4)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf6390 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d906b0, t9));  /* table 101d906b0, 64 entries */  /* 0x100cf63a4 */
    return 0;  /* 0x100cf63a4 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d906c0, ((*(int16_t *)(0x9a + 0x21e)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130)) ? 1 : 0));  /* 0x100cf63c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100cf63d0 */
    return 0;  /* 0x100cf63d0 */
    /* 0x100cf63dc: smaddl x11, w10, w11, x12 */
    /* 0x100cf63e4: ccmp x11, x13, #2, ge */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101d906d0, ((*(int16_t *)(0x9a + 0x21e)) >= (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130)) ? 1 : 0));  /* 0x100cf63f4 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100cf63fc */
    return 0;  /* 0x100cf63fc */
    /* 0x100cf640c: fmov s1, #1.00000000 */
    /* 0x100cf6410: movi d2, #0000000000000000 */
    /* 0x100cf6414: fcsel s1, s2, s1, eq */
    /* 0x100cf6420: fadd s2, s2, s3 */
    /* 0x100cf6424: fadd s2, s2, s4 */
    /* 0x100cf6428: fsub s1, s2, s1 */
    /* 0x100cf642c: fcmp s0, s1 */
    /* 0x100cf6430: fcsel s0, s0, s1, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x9a + 0xbc)))) goto L_100cf6454;  /* 0x100cf6450 */
    goto L_100cf6660;  /* 0x100cf6450 */
    /* 0x100cf645c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x130) = *(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc);  /* 0x100cf6460 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)))) goto L_100cf6698;  /* 0x100cf647c */
    goto L_100cf6508;  /* 0x100cf647c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)))) goto L_100cf66c8;  /* 0x100cf6498 */
    /* 0x100cf64a8: fcmp s0, s1 */
    /* 0x100cf64ac: fcsel s0, s0, s1, ge */
    *(uint64_t *)(0x9a + 0x11c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf64b0 */
    /* 0x100cf64b8: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint32_t *)(0x34 + 0x11c) + 0x9a) + 0x4) = *(uint32_t *)(0x9a + 0xf4);  /* 0x100cf64bc */
    t12 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf4)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf64d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d906b0, t12));  /* table 101d906b0, 64 entries */  /* 0x100cf64e4 */
    return 0;  /* 0x100cf64e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)(0x9a + 0xf4)))) goto L_100cf6698;  /* 0x100cf6504 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) < (*(uint32_t *)(0x9a + 0xf4)))) goto L_100cf66c4;  /* 0x100cf6528 */
    *(uint64_t *)(0x34 + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6538 */
    t13 = (*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6540 */
    t14 = (t13 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf6548 */
    /* decoy store removed: slot never read */
    t15 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf655c */
    ax_indirect_jump(ax_dispatch(0x101d90710, t14));  /* table 101d90710, 64 entries */  /* 0x100cf6560 */
    return 0;  /* 0x100cf6560 */
    t16 = sub_100cf8620(0x9a, *(uint64_t *)(0x34 + 0x2c8), 0x36, 0xbc, 0x0, 0x61);  /* 0x100cf6568 */
L_100cf6574:;
    t17 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6584 */
    t18 = sub_100c59624(*(uint32_t *)(0x9a + 0x4), *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf6588 */
    t19 = (*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6594 */
    t20 = (((*(uint32_t *)(0x9a + 0x4)) + t19) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf65a0 */
    /* decoy store removed: slot never read */
    t21 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf65b0 */
    ax_indirect_jump(ax_dispatch(0x101d90720, t20));  /* table 101d90720, 64 entries */  /* 0x100cf65b4 */
    return 0;  /* 0x100cf65b4 */
    t22 = sub_100cf90a8(0x9a, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf65bc */
    t23 = sub_100c4c730(*(uint32_t *)(0x9a + 0x4), *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf65c8 */
    t24 = ((*(int32_t *)(0x9a + 0x6c)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf65d4 */
    /* decoy store removed: slot never read */
    /* 0x100cf65e4: movi d9, #0000000000000000 */
    /* 0x100cf65e8: movi d10, #0000000000000000 */
    /* 0x100cf65ec: movi d11, #0000000000000000 */
    t25 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf65f0 */
    ax_indirect_jump(ax_dispatch(0x101d90730, t24));  /* table 101d90730, 64 entries */  /* 0x100cf65f4 */
    return 0;  /* 0x100cf65f4 */
    t26 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf65f8 */
    /* ldr w8, [x270] (untracked base) */
    t27 = t26 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf6608 */
    t28 = t26 | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10));  /* 0x100cf660c */
    t29 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6614 */
    t30 = ((x0 + ((t29 << (t28 & t27)) | ~ x0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf6628 */
    /* decoy store removed: slot never read */
    t31 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6638 */
    ax_indirect_jump(ax_dispatch(0x101d90750, t30));  /* table 101d90750, 64 entries */  /* 0x100cf663c */
    return 0;  /* 0x100cf663c */
    t32 = ((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10)) ? 1 : 0);  /* 0x100cf6648 */
    /* decoy store removed: slot never read */
    t33 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) + -0x10);  /* 0x100cf6658 */
    ax_indirect_jump(ax_dispatch(0x101d906e0, t32));  /* table 101d906e0, 64 entries */  /* 0x100cf665c */
    return 0;  /* 0x100cf665c */
    /* 0x100cf6664: fcmp s0, s1 */
    /* 0x100cf6668: fcsel s0, s0, s1, ge */
    /* 0x100cf6674: fadd s0, s0, s1 */
    *(uint64_t *)((ax_dispatch(0x101d90750, t30)) + 0x130) = *(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc);  /* 0x100cf6678 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)))) goto L_100cf6698;  /* 0x100cf6694 */
    goto L_100cf6508;  /* 0x100cf6694 */
    t34 = sub_100c4ed58(*(uint64_t *)(0x34 + 0x2c8), *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf669c */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101d90700, ((*(int32_t *)((*(uint64_t *)(0x34 + 0x2c8)) + 0xa0)) < (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) ? 1 : 0));  /* 0x100cf66b8 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100cf66c0 */
    return 0;  /* 0x100cf66c0 */
    t36 = sub_10179e108(t34, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf66c4 */
    /* 0x100cf66cc: fcmp s0, s8 */
    /* 0x100cf66d0: fcsel s0, s0, s8, ge */
    *(uint64_t *)(0x9a + 0x10c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf66d4 */
    *(uint64_t *)(0x9a + 0xfc) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf66d8 */
    /* 0x100cf66e8: fcmp s0, s1 */
    /* 0x100cf66ec: fcsel s0, s0, s1, ge */
    *(uint64_t *)(0x9a + 0x11c) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf66f0 */
    /* 0x100cf66f8: fsub s0, s1, s0 */
    *(uint64_t *)((*(int32_t *)(0x9a + 0x6c)) + 0x4) = *(uint32_t *)(0x9a + 0xf4);  /* 0x100cf66fc */
    t37 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf4)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf4)) ? 1 : 0);  /* 0x100cf6710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d906b0, t37));  /* table 101d906b0, 64 entries */  /* 0x100cf6724 */
    return 0;  /* 0x100cf6724 */
    t38 = sub_101798960(t36, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf6728 */
    t39 = sub_1017991a4(t38, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf672c */
    t40 = sub_101799a08(t39, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf6730 */
    t41 = sub_101799da0(t40, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf6734 */
    /* ldr w9, [x27 + 0x80] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x1f0)) < x0)) goto L_100cf675c;  /* 0x100cf6758 */
    goto L_100cf67a0;  /* 0x100cf6758 */
    t42 = sub_100d8ab40(*(uint32_t *)(0x9a + 0xf4) + 0x101d7e000, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf6764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d908a0, t42));  /* table 101d908a0, 64 entries */  /* 0x100cf6778 */
    return 0;  /* 0x100cf6778 */
    /* ldr w9, [x27 + 0x80] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x1f0)) < x0)) goto L_100cf6cd4;  /* 0x100cf679c */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x78)) > (*(uint32_t *)(0x9a + 0xf4)))) goto L_100cf67c0;  /* 0x100cf67bc */
    goto L_100cf67c4;  /* 0x100cf67bc */
    t43 = sub_100de2c30(t42, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf67c0 */
    t44 = sub_100de2c30(t43, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf67cc */
    /* ldr q0, [x27 + 0x40] (untracked base) */
    *(uint64_t *)(0x34 + 0x240) = x0;  /* 0x100cf67dc */
    /* ldr q0, [x27 + 0x50] (untracked base) */
    *(uint64_t *)(0x34 + 0x250) = x0;  /* 0x100cf67e4 */
    *(uint8_t *)(0x34 + 0xd1) = *(uint8_t *)(0x9a + 0x24a);  /* 0x100cf67ec */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x118) = *(uint64_t *)(0x9a + 0xf0);  /* 0x100cf67f4 */
    /* ldr s0, [x27 + 0x7c] (untracked base) */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x1e8) = x0;  /* 0x100cf67fc */
    /* ldr w8, [x27 + 0x80] (untracked base) */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x1f0) = x0;  /* 0x100cf6804 */
    /* ldr w8, [x27 + 0x78] (untracked base) */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x160) = x0;  /* 0x100cf680c */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x1020f86a0)) + 0x2298) == 0x34)) {
        *(uint16_t *)(0x34 + 0x174) = (*(uint16_t *)(0x34 + 0x174)) | (x0 << (*(uint8_t *)(0x9a + 0x236)));  /* 0x100cf6838 */
        *(uint64_t *)(*(uint32_t *)(0x9a + 0x4)) = 0;  /* 0x100cf683c */
        t45 = sub_100dc9724(t44, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf6840 */
        *(uint16_t *)(0x34 + 0x174) = *(uint16_t *)(0x34 + 0x174);  /* 0x100cf6848 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(0x9a + 0x4)) | x0) == ((*(uint32_t *)(0x9a + 0x4)) ^ x0))) goto L_100cf6874;  /* 0x100cf6870 */
        goto L_100cf6934;  /* 0x100cf6870 */
        /* ldr s0, [x27 + 0x20] (untracked base) */
        /* 0x100cf6878: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(0x9a + 0x4)) | x0) > ((*(uint32_t *)(0x9a + 0x4)) ^ x0))) goto L_100cf6a1c;  /* 0x100cf6890 */
        /* 0x100cf689c: fadd s1, s1, s2 */
        t46 = ((*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(0x9a + 0x10)) + 0xc)) == (*(uint32_t *)(0x9a + 0x4)) ? 1 : 0);  /* 0x100cf68b0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90910, t46));  /* table 101d90910, 64 entries */  /* 0x100cf68c4 */
        return 0;  /* 0x100cf68c4 */
        goto L_100cf6c04;  /* 0x100cf68cc */
    }
    *(uint64_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x1a0) = (*(uint32_t *)((*(uint64_t *)(0x9a + 0x188)) + 0x1a0)) - (*(uint32_t *)(0x34 + 0xc0));  /* 0x100cf68dc */
    /* 0x100cf68e4: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(0x9a + 0xf0);  /* 0x100cf68ec */
    /* 0x100cf68f0: fmov s0, #-1.00000000 */
    t47 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x34 + 0x2c8), t17, 0xbc, 0x0, 0x61);  /* 0x100cf68f4 */
    t48 = sub_100dc9c3c(*(uint32_t *)(0x9a + 0x11c) + 0x9a, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6908 */
    t49 = ((*(uint32_t *)(0x9a + 0x4)) | (*(uint32_t *)(0x9a + 0xf0)) == (*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xf0)) ? 1 : 0);  /* 0x100cf691c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d908e0, t49));  /* table 101d908e0, 64 entries */  /* 0x100cf6930 */
    return 0;  /* 0x100cf6930 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == (*(uint32_t *)(0x9a + 0xf0)))) goto L_100cf6950;  /* 0x100cf694c */
    goto L_100cf6ccc;  /* 0x100cf694c */
    /* 0x100cf6958: fadd s0, s0, s1 */
    /* 0x100cf695c: fcmp s10, s0 */
    /* 0x100cf6960: fcsel s0, s10, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x130) = *(uint32_t *)(0x9a + 0xd4);  /* 0x100cf6964 */
    /* ldr s0, [x27 + 0x24] (untracked base) */
    /* 0x100cf696c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) > (*(uint32_t *)(0x9a + 0xf0)))) goto L_100cf6a4c;  /* 0x100cf6984 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x4)) == x0)) goto L_100cf6bb4;  /* 0x100cf69a0 */
    /* 0x100cf69ac: fadd s1, s8, s1 */
    /* 0x100cf69b0: fsub s0, s1, s0 */
    /* 0x100cf69b4: fcmp s2, s0 */
    /* 0x100cf69b8: fcsel s0, s2, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x13c) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x13c);  /* 0x100cf69bc */
    /* 0x100cf69c4: fcmp s0, s1 */
    /* 0x100cf69c8: fcsel s0, s0, s1, mi */
    /* 0x100cf69cc: fcmp s9, s0 */
    /* 0x100cf69d0: fcsel s0, s9, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x134) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf69d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90940, *(uint8_t *)(0x9a + 0x23f)));  /* table 101d90940, 64 entries */  /* 0x100cf69ec */
    return 0;  /* 0x100cf69ec */
    t50 = sub_100cfa468(0x9a, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf69f4 */
    *(uint8_t *)(0x9a + 0x239) = 0;  /* 0x100cf69f8 */
    /* decoy store removed: slot never read */
    t51 = ax_dispatch(0x101d90950, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) - 0xe38)) == ((*(uint64_t *)(0x1020f86a0)) + 0x2298) ? 1 : 0));  /* 0x100cf6a10 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100cf6a18 */
    return 0;  /* 0x100cf6a18 */
    /* 0x100cf6a20: fcmp s10, s0 */
    /* 0x100cf6a24: fcsel s0, s10, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x130) = *(uint32_t *)(0x9a + 0xf8);  /* 0x100cf6a28 */
    /* ldr s0, [x27 + 0x24] (untracked base) */
    /* 0x100cf6a30: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t52 = ax_dispatch(0x101d90920, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) - 0xe38)) > ((*(uint64_t *)(0x1020f86a0)) + 0x2298) ? 1 : 0));  /* 0x100cf6a40 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100cf6a48 */
    return 0;  /* 0x100cf6a48 */
    /* 0x100cf6a50: fcmp s9, s0 */
    /* 0x100cf6a54: fcsel s0, s9, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x134) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6a58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90940, *(uint8_t *)(0x9a + 0x23f)));  /* table 101d90940, 64 entries */  /* 0x100cf6a70 */
    return 0;  /* 0x100cf6a70 */
    *(uint8_t *)(0x9a + 0x239) = 0;  /* 0x100cf6a74 */
    /* decoy store removed: slot never read */
    t53 = ax_dispatch(0x101d90950, ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) - 0xe38)) == ((*(uint64_t *)(0x1020f86a0)) + 0x2298) ? 1 : 0));  /* 0x100cf6a8c */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100cf6a94 */
    return 0;  /* 0x100cf6a94 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint32_t *)(0x9a + 0x4))) == 0x9a)) goto L_100cf6ab8;  /* 0x100cf6ab4 */
    goto L_100cf6cc4;  /* 0x100cf6ab4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) < (*(uint32_t *)(0x9a + 0xfc)))) goto L_100cf6cc8;  /* 0x100cf6ad4 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc) = *(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc) + 0xdc8a0000;  /* 0x100cf6aec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) == (*(uint32_t *)(0x9a + 0xfc)))) goto L_100cf6b7c;  /* 0x100cf6b08 */
    t54 = ((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x10)) > (*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) - (*(uint32_t *)(0x9a + 0xfc)) ? 1 : 0);  /* 0x100cf6b18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90990, t54));  /* table 101d90990, 64 entries */  /* 0x100cf6b2c */
    return 0;  /* 0x100cf6b2c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x18)) == (*(uint32_t *)(0x9a + 0xfc)))) goto L_100cf6b7c;  /* 0x100cf6b4c */
    /* 0x100cf6b54: umaddl x8, w8, w10, x9 */
    t55 = ((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) - (*(uint32_t *)(0x9a + 0xfc)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x10)) ? 1 : 0);  /* 0x100cf6b64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d909b0, t55));  /* table 101d909b0, 64 entries */  /* 0x100cf6b78 */
    return 0;  /* 0x100cf6b78 */
    *(uint64_t *)(*(uint32_t *)(0x9a + 0x4)) = 0;  /* 0x100cf6b7c */
L_100cf6b80:;
L_100cf6b84:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x1d0) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6b84 */
    t56 = sub_100df6c58(*(uint32_t *)(0x9a + 0xfc), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6b88 */
    return (uint64_t)t56;  /* 0x100cf6bb0 */
    /* 0x100cf6bb4: movi d1, #0000000000000000 */
    /* 0x100cf6bbc: fadd s1, s8, s1 */
    /* 0x100cf6bc0: fsub s0, s1, s0 */
    /* 0x100cf6bc4: fcmp s2, s0 */
    /* 0x100cf6bc8: fcsel s0, s2, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x13c) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x13c);  /* 0x100cf6bcc */
    /* 0x100cf6bd4: fcmp s0, s1 */
    /* 0x100cf6bd8: fcsel s0, s0, s1, mi */
    /* 0x100cf6bdc: fcmp s9, s0 */
    /* 0x100cf6be0: fcsel s0, s9, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x134) = *(uint32_t *)(0x9a + 0xfc);  /* 0x100cf6be4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90940, *(uint8_t *)(0x9a + 0x23f)));  /* table 101d90940, 64 entries */  /* 0x100cf6bfc */
    return 0;  /* 0x100cf6bfc */
    /* 0x100cf6c00: movi d3, #0000000000000000 */
L_100cf6c04:;
    /* 0x100cf6c04: fadd s2, s2, s3 */
    /* 0x100cf6c0c: fadd s1, s1, s2 */
    /* 0x100cf6c10: fsub s0, s1, s0 */
    /* 0x100cf6c14: fcmp s3, s0 */
    /* 0x100cf6c18: fcsel s0, s3, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x138) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x138);  /* 0x100cf6c1c */
    /* 0x100cf6c24: fcmp s0, s1 */
    /* 0x100cf6c28: fcsel s0, s0, s1, mi */
    /* 0x100cf6c2c: fcmp s10, s0 */
    /* 0x100cf6c30: fcsel s0, s10, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x130) = *(uint32_t *)(0x9a + 0xf8);  /* 0x100cf6c34 */
    /* ldr s0, [x27 + 0x24] (untracked base) */
    /* 0x100cf6c3c: fcmp s0, #0.0 */
    t57 = ((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x9a + 0x4)) + 0xc)) - (*(uint32_t *)(0x9a + 0xfc)))) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2298) + 0x10)) ? 1 : 0);  /* 0x100cf6c40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90920, t57));  /* table 101d90920, 64 entries */  /* 0x100cf6c54 */
    return 0;  /* 0x100cf6c54 */
    /* 0x100cf6c68: ccmp w10, w9, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((ax_dispatch(0x101d90940, *(uint8_t *)(0x9a + 0x23f))) + 0x4)) <= x0)) goto L_100cf6cd8;  /* 0x100cf6c80 */
    /* 0x100cf6c8c: umaddl x1, w9, w11, x10 */
    *(uint64_t *)(*(uint32_t *)(0x9a + 0x4)) = *(uint32_t *)(0x9a + 0xf0);  /* 0x100cf6c90 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x28)) == x0)) goto L_100cf6b80;  /* 0x100cf6cac */
L_100cf6cb0:;
    *(uint64_t *)((*(uint32_t *)(0x9a + 0xf0)) + 0x10) = ax_dispatch(0x101d90940, *(uint8_t *)(0x9a + 0x23f));  /* 0x100cf6cb0 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0xf0)) + 0x1a0) = (ax_dispatch(0x101d90940, *(uint8_t *)(0x9a + 0x23f))) + x0;  /* 0x100cf6cb8 */
    t58 = sub_100ceec9c(*(uint32_t *)(0x9a + 0x4), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cbc */
    goto L_100cf6b84;  /* 0x100cf6cc0 */
L_100cf6cc4:;
    t59 = sub_10179bf54(t58, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cc4 */
    t60 = sub_10179ce28(t59, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cc8 */
    t61 = sub_10179b928(t60, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6ccc */
    t62 = sub_10179c674(t61, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cd0 */
    t63 = sub_10179d390(t62, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cd4 */
    t64 = sub_10179ca1c(t63, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6cd8 */
    /* 0x100cf6ce0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint32_t *)(0x9a + 0x4)) + 0x28)) > x0)) goto L_100cf6cfc;  /* 0x100cf6cf8 */
    goto L_100cf6e2c;  /* 0x100cf6cf8 */
    /* 0x100cf6d00: fsub s0, s0, s1 */
    /* 0x100cf6d04: fadd s0, s9, s0 */
    /* 0x100cf6d08: fmov s1, #1.00000000 */
    t65 = sub_100df0c60(0x34, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6d10 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf706c;  /* 0x100cf6d30 */
    goto L_100cf7048;  /* 0x100cf6d30 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf6d54;  /* 0x100cf6d50 */
    goto L_100cf6e2c;  /* 0x100cf6d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d907c0, *(uint8_t *)(0x34 + 0xc8)));  /* table 101d907c0, 64 entries */  /* 0x100cf6d68 */
    return 0;  /* 0x100cf6d68 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(0x9a + 0x7a)) == (*(uint16_t *)(0x9a + 0x78)))) goto L_100cf6d90;  /* 0x100cf6d8c */
    goto L_100cf6e2c;  /* 0x100cf6d8c */
    /* 0x100cf6d94: fmov s2, #2.00000000 */
    /* 0x100cf6d98: fmadd s9, s0, s2, s1 */
    t66 = sub_100ceef8c(*(uint32_t *)(0x9a + 0xb8) + 0x9a, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6da0 */
    /* 0x100cf6dac: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(0x9a + 0x7a)) < 0)) goto L_100cf6dc8;  /* 0x100cf6dc4 */
    goto L_100cf6cdc;  /* 0x100cf6dc4 */
    /* 0x100cf6dcc: fsub s0, s0, s1 */
    /* 0x100cf6dd0: fsub s0, s0, s9 */
    /* 0x100cf6dd4: fmov s1, #1.00000000 */
    t67 = sub_100df0c60(0x34, *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6ddc */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf706c;  /* 0x100cf6dfc */
    goto L_100cf7048;  /* 0x100cf6dfc */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x214)) == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf6e2c;  /* 0x100cf6e28 */
    goto L_100cf6d34;  /* 0x100cf6e28 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf706c;  /* 0x100cf6e48 */
    goto L_100cf7048;  /* 0x100cf6e48 */
    t68 = ((*(uint32_t *)((*(uint64_t *)(0x34 + 0x110)) + (*(int16_t *)(0x9a + 0x212)) + -0x4)) == (*(uint32_t *)(*(uint16_t *)(0x34 + 0x174))) ? 1 : 0);  /* 0x100cf6e60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90880, t68));  /* table 101d90880, 64 entries */  /* 0x100cf6e74 */
    return 0;  /* 0x100cf6e74 */
    t69 = sub_10179ac68(t67, *(int16_t *)(0x9a + 0x214), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6e78 */
    *(uint8_t *)(0x9a + 0x246) = 0;  /* 0x100cf6e7c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf6ea0;  /* 0x100cf6e9c */
    goto L_100cf7164;  /* 0x100cf6e9c */
    t70 = sub_10179de60(t69, *(int16_t *)(0x9a + 0x214), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6ea0 */
    /* decoy store removed: slot never read */
    t71 = ax_dispatch(0x101d90760, ((*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)) < 0x101d90840 ? 1 : 0));  /* 0x100cf6ec0 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100cf6ec8 */
    return 0;  /* 0x100cf6ec8 */
    t72 = (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)))) & (*(uint32_t *)(0x34 + 0x28));  /* 0x100cf6ed0 */
    t73 = (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)))) & (*(uint32_t *)(0x34 + 0x28));  /* 0x100cf6ed4 */
    /* decoy store removed: slot never read */
    if ((t73 == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf6f34;  /* 0x100cf6ef0 */
    t74 = sub_100cf33a4(0x9a, (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf6efc */
    /* 0x100cf6f00: fadd s1, s11, s0 */
    /* 0x100cf6f04: fadd s2, s10, s0 */
    /* 0x100cf6f0c: fcsel s10, s2, s10, eq */
    /* 0x100cf6f10: fcsel s11, s11, s1, eq */
    /* 0x100cf6f18: bics wzr, w8, w23 */
    /* decoy store removed: slot never read */
    if ((t72 == (*(uint32_t *)(0x34 + 0x28)))) goto L_100cf6f6c;  /* 0x100cf6f30 */
    goto L_100cf721c;  /* 0x100cf6f30 */
    /* 0x100cf6f38: fadd s1, s11, s0 */
    /* 0x100cf6f3c: fadd s2, s10, s0 */
    /* 0x100cf6f44: fcsel s10, s2, s10, eq */
    /* 0x100cf6f48: fcsel s11, s11, s1, eq */
    /* 0x100cf6f50: bics wzr, w8, w23 */
    t75 = (t72 == (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cf6f54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90780, t75));  /* table 101d90780, 64 entries */  /* 0x100cf6f68 */
    return 0;  /* 0x100cf6f68 */
    /* 0x100cf6f74: fdiv s1, s1, s2 */
    /* 0x100cf6f78: fdiv s0, s0, s1 */
    /* 0x100cf6f7c: fcmp s9, s0 */
    /* 0x100cf6f80: fcsel s9, s9, s0, ge */
    /* decoy store removed: slot never read */
    t76 = ax_dispatch(0x101d90790, ((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) == (*(int32_t *)(0x9a + 0x6c)) ? 1 : 0));  /* 0x100cf6f98 */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100cf6fa0 */
    return 0;  /* 0x100cf6fa0 */
    /* 0x100cf6fa8: fadd s0, s0, s1 */
    /* 0x100cf6fb4: scvtf s1, w9 */
    /* 0x100cf6fb8: fmul s1, s0, s1 */
    /* 0x100cf6fbc: fmov s2, #2.00000000 */
    /* 0x100cf6fc4: fmadd s1, s3, s2, s1 */
    /* 0x100cf6fc8: fadd s2, s0, s0 */
    /* 0x100cf6fcc: scvtf s3, w8 */
    /* 0x100cf6fd0: fmadd s1, s2, s3, s1 */
    /* 0x100cf6fd4: fadd s1, s11, s1 */
    /* 0x100cf6fd8: fcmp s10, s9 */
    /* 0x100cf6fdc: fcsel s2, s10, s9, ge */
    /* 0x100cf6fe0: fadd s1, s2, s1 */
    *(uint64_t *)(0x9a + 0xd4) = *(uint32_t *)(0x9a + 0xbc);  /* 0x100cf6fe4 */
    /* 0x100cf6ff8: ccmp x23, x21, #4, eq */
    t77 = ((*(uint32_t *)(0x9a + 0x4)) ^ (*(uint32_t *)(0x9a + 0xbc)) != (*(uint32_t *)(0x9a + 0x4)) ? 1 : 0) ^ (*(uint32_t *)(0x9a + 0xbc));  /* 0x100cf7000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90740, t77));  /* table 101d90740, 64 entries */  /* 0x100cf7014 */
    return 0;  /* 0x100cf7014 */
    *(uint64_t *)(0x34 + 0x98) = 0;  /* 0x100cf7018 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x9a + 0x212)) == (*(uint32_t *)(0x9a + 0xbc)))) goto L_100cf706c;  /* 0x100cf7044 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(0x9a + 0x78)) == (*(uint16_t *)(0x9a + 0x7a)))) goto L_100cf7090;  /* 0x100cf7068 */
    t78 = (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)) - (*(uint32_t *)(0x9a + 0xbc));  /* 0x100cf706c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t78)) == (*(uint32_t *)(0x9a + 0xbc)))) goto L_100cf6e7c;  /* 0x100cf708c */
    goto L_100cf7134;  /* 0x100cf708c */
    /* 0x100cf7098: smaddl x9, w8, w9, x10 */
    /* 0x100cf70a0: ccmp x9, x11, #2, ge */
    t79 = ((ax_dispatch(0x101d90830, ((*(uint32_t *)(t78)) == (*(uint32_t *)(0x9a + 0xbc)) ? 1 : 0))) >= (*(uint32_t *)(0x9a + 0xbc)) ? 1 : 0);  /* 0x100cf70a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90820, t79));  /* table 101d90820, 64 entries */  /* 0x100cf70b8 */
    return 0;  /* 0x100cf70b8 */
    t80 = (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)) - (*(uint32_t *)(((*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18))) + (*(uint32_t *)(0x9a + 0xbc))));  /* 0x100cf70c4 */
    /* 0x100cf70d4: fsub s0, s0, s1 */
    /* 0x100cf70d8: fmov s1, #4.00000000 */
    /* 0x100cf70dc: fmul s1, s2, s1 */
    /* 0x100cf70e0: fcvtzs s1, s1 */
    /* 0x100cf70e4: scvtf s1, s1 */
    /* 0x100cf70e8: fadd s0, s0, s1 */
    /* 0x100cf70f0: fsub s0, s0, s1 */
    /* 0x100cf70f8: fsub s0, s0, s1 */
    /* 0x100cf70fc: fmov s1, #-2.00000000 */
    /* 0x100cf7100: fmadd s0, s2, s1, s0 */
    /* 0x100cf7104: fcvtzs s0, s0 */
    /* 0x100cf7108: scvtf s0, s0 */
    *(uint64_t *)(0x9a + 0xdc) = *(uint32_t *)(0x9a + 0xc0);  /* 0x100cf710c */
    t81 = (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)) - (*(uint32_t *)(0x9a + 0xc0));  /* 0x100cf7110 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t81)) == (*(uint32_t *)(0x9a + 0xc0)))) goto L_100cf6e7c;  /* 0x100cf7130 */
    *(uint8_t *)(0x9a + 0x246) = ((*(uint8_t *)(0x9a + 0x245)) == (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0);  /* 0x100cf7140 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x9a + 0xc0)))) goto L_100cf6ea0;  /* 0x100cf7160 */
    t82 = ((*(uint32_t *)((*(uint64_t *)(0x34 + 0x110)) + (*(int32_t *)(0x34 + 0x108)) + -0x4)) == (*(uint32_t *)((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)))) ? 1 : 0);  /* 0x100cf7178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90850, t82));  /* table 101d90850, 64 entries */  /* 0x100cf718c */
    return 0;  /* 0x100cf718c */
    t83 = sub_100d8ab40(*(uint32_t *)(0x9a + 0xc0) + 0x101d7e000, (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf7198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90860, t83));  /* table 101d90860, 64 entries */  /* 0x100cf71ac */
    return 0;  /* 0x100cf71ac */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x34 + 0x108)) < (*(uint32_t *)(0x9a + 0xc0)))) goto L_100cf71d0;  /* 0x100cf71cc */
    goto L_100cf6e4c;  /* 0x100cf71cc */
    t84 = sub_10179b6a8(t83, (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf71d0 */
    t85 = sub_10179a29c(t84, (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf71d4 */
    t86 = sub_10179a7a8(t85, (*(uint16_t *)(0x34 + 0x174)) * (*(uint32_t *)(0x34 + 0x28)) + (*(uint64_t *)(0x9a + 0x18)), *(uint32_t *)(0x9a + 0xf0), *(uint32_t *)(0x9a + 0xf0), 0x0, 0x61);  /* 0x100cf71d8 */
    /* ldr w8, [x270] (untracked base) */
    t87 = (*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) | (*(uint32_t *)(0x9a + 0xc0)) & (*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) ^ (*(uint32_t *)(0x9a + 0xc0));  /* 0x100cf71ec */
    /* decoy store removed: slot never read */
    t88 = ax_dispatch(0x101d90750, ((x0 + (((*(uint32_t *)(0x9a + 0xc0)) << t87) | ~ x0)) == (*(uint32_t *)(0x9a + 0xc0)) ? 1 : 0));  /* 0x100cf7210 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100cf7218 */
    return 0;  /* 0x100cf7218 */
    t89 = ((*(uint16_t *)(0x34 + 0x174)) + (*(uint32_t *)(0x9a + 0xd8)) + (*(uint32_t *)(0x9a + 0xc0)) == (*(int32_t *)(0x9a + 0x6c)) ? 1 : 0);  /* 0x100cf7224 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90790, t89));  /* table 101d90790, 64 entries */  /* 0x100cf7238 */
    return 0;  /* 0x100cf7238 */
L_100cf5780:;  /* target 0x100cf5780 was not a block leader */
    /* control continues at the address above */
L_100cf6044:;  /* target 0x100cf6044 was not a block leader */
    /* control continues at the address above */
L_100cf6134:;  /* target 0x100cf6134 was not a block leader */
    /* control continues at the address above */
L_100cf6158:;  /* target 0x100cf6158 was not a block leader */
    /* control continues at the address above */
L_100cf6194:;  /* target 0x100cf6194 was not a block leader */
    /* control continues at the address above */
L_100cf61ec:;  /* target 0x100cf61ec was not a block leader */
    /* control continues at the address above */
L_100cf6240:;  /* target 0x100cf6240 was not a block leader */
    /* control continues at the address above */
L_100cf6260:;  /* target 0x100cf6260 was not a block leader */
    /* control continues at the address above */
L_100cf62d0:;  /* target 0x100cf62d0 was not a block leader */
    /* control continues at the address above */
L_100cf62fc:;  /* target 0x100cf62fc was not a block leader */
    /* control continues at the address above */
L_100cf633c:;  /* target 0x100cf633c was not a block leader */
    /* control continues at the address above */
L_100cf6454:;  /* target 0x100cf6454 was not a block leader */
    /* control continues at the address above */
L_100cf6508:;  /* target 0x100cf6508 was not a block leader */
    /* control continues at the address above */
L_100cf6660:;  /* target 0x100cf6660 was not a block leader */
    /* control continues at the address above */
L_100cf6698:;  /* target 0x100cf6698 was not a block leader */
    /* control continues at the address above */
L_100cf66c4:;  /* target 0x100cf66c4 was not a block leader */
    /* control continues at the address above */
L_100cf66c8:;  /* target 0x100cf66c8 was not a block leader */
    /* control continues at the address above */
L_100cf6728:;  /* target 0x100cf6728 was not a block leader */
    /* control continues at the address above */
L_100cf672c:;  /* target 0x100cf672c was not a block leader */
    /* control continues at the address above */
L_100cf6730:;  /* target 0x100cf6730 was not a block leader */
    /* control continues at the address above */
L_100cf675c:;  /* target 0x100cf675c was not a block leader */
    /* control continues at the address above */
L_100cf67a0:;  /* target 0x100cf67a0 was not a block leader */
    /* control continues at the address above */
L_100cf67c0:;  /* target 0x100cf67c0 was not a block leader */
    /* control continues at the address above */
L_100cf67c4:;  /* target 0x100cf67c4 was not a block leader */
    /* control continues at the address above */
L_100cf6874:;  /* target 0x100cf6874 was not a block leader */
    /* control continues at the address above */
L_100cf6934:;  /* target 0x100cf6934 was not a block leader */
    /* control continues at the address above */
L_100cf6950:;  /* target 0x100cf6950 was not a block leader */
    /* control continues at the address above */
L_100cf6a1c:;  /* target 0x100cf6a1c was not a block leader */
    /* control continues at the address above */
L_100cf6a4c:;  /* target 0x100cf6a4c was not a block leader */
    /* control continues at the address above */
L_100cf6ab8:;  /* target 0x100cf6ab8 was not a block leader */
    /* control continues at the address above */
L_100cf6b7c:;  /* target 0x100cf6b7c was not a block leader */
    /* control continues at the address above */
L_100cf6bb4:;  /* target 0x100cf6bb4 was not a block leader */
    /* control continues at the address above */
L_100cf6cc8:;  /* target 0x100cf6cc8 was not a block leader */
    /* control continues at the address above */
L_100cf6ccc:;  /* target 0x100cf6ccc was not a block leader */
    /* control continues at the address above */
L_100cf6cd4:;  /* target 0x100cf6cd4 was not a block leader */
    /* control continues at the address above */
L_100cf6cd8:;  /* target 0x100cf6cd8 was not a block leader */
    /* control continues at the address above */
L_100cf6cdc:;  /* target 0x100cf6cdc was not a block leader */
    /* control continues at the address above */
L_100cf6cfc:;  /* target 0x100cf6cfc was not a block leader */
    /* control continues at the address above */
L_100cf6d34:;  /* target 0x100cf6d34 was not a block leader */
    /* control continues at the address above */
L_100cf6d54:;  /* target 0x100cf6d54 was not a block leader */
    /* control continues at the address above */
L_100cf6d90:;  /* target 0x100cf6d90 was not a block leader */
    /* control continues at the address above */
L_100cf6dc8:;  /* target 0x100cf6dc8 was not a block leader */
    /* control continues at the address above */
L_100cf6e2c:;  /* target 0x100cf6e2c was not a block leader */
    /* control continues at the address above */
L_100cf6e4c:;  /* target 0x100cf6e4c was not a block leader */
    /* control continues at the address above */
L_100cf6e7c:;  /* target 0x100cf6e7c was not a block leader */
    /* control continues at the address above */
L_100cf6ea0:;  /* target 0x100cf6ea0 was not a block leader */
    /* control continues at the address above */
L_100cf6f34:;  /* target 0x100cf6f34 was not a block leader */
    /* control continues at the address above */
L_100cf6f6c:;  /* target 0x100cf6f6c was not a block leader */
    /* control continues at the address above */
L_100cf7048:;  /* target 0x100cf7048 was not a block leader */
    /* control continues at the address above */
L_100cf706c:;  /* target 0x100cf706c was not a block leader */
    /* control continues at the address above */
L_100cf7090:;  /* target 0x100cf7090 was not a block leader */
    /* control continues at the address above */
L_100cf7134:;  /* target 0x100cf7134 was not a block leader */
    /* control continues at the address above */
L_100cf7164:;  /* target 0x100cf7164 was not a block leader */
    /* control continues at the address above */
L_100cf71d0:;  /* target 0x100cf71d0 was not a block leader */
    /* control continues at the address above */
L_100cf721c:;  /* target 0x100cf721c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cf723c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf723c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f08)) == 0x0)) goto L_100cf75f8;  /* 0x100cf75f4 */
    goto L_100cf762c;  /* 0x100cf75f4 */
    *(uint8_t *)(0x101d7e829) = 0x7c;  /* 0x100cf7618 */
    *(uint8_t *)(0x101d7e829 + 0x1) = 0x0;  /* 0x100cf7628 */
    *(uint64_t *)(0x102080f08) = 0x1;  /* 0x100cf7630 */
    /* decoy store removed: slot never read */
    if ((x27 == (*(uint64_t *)(a0 + 0x188)))) goto L_100cf7694;  /* 0x100cf7690 */
    goto L_100cf82f8;  /* 0x100cf7690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90a00, *(uint8_t *)(a0 + 0x238)));  /* table 101d90a00, 64 entries */  /* 0x100cf76a8 */
    return 0;  /* 0x100cf76a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x74)) == 0x1)) goto L_100cf776c;  /* 0x100cf76cc */
    t1 = sub_100cfd980(a0, a1, a2, a3, a4, a5);  /* 0x100cf76d4 */
    *(uint64_t *)(a0 + 0x74) = -1;  /* 0x100cf76dc */
    /* ldrb w8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90a20, x0));  /* table 101d90a20, 64 entries */  /* 0x100cf76f8 */
    return 0;  /* 0x100cf76f8 */
    t2 = sub_100d9249c(0x0, 0x101d7e829, 0x0, a3, a4, a5);  /* 0x100cf770c */
    /* [x27 + 0x11c] = *(uint32_t *)(a0 + 0x7c); (untracked base) */  /* 0x100cf7714 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf7748;  /* 0x100cf7744 */
    goto L_100cf77c0;  /* 0x100cf7744 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf787c;  /* 0x100cf7768 */
    goto L_100cf7814;  /* 0x100cf7768 */
    /* ldrb w8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90a20, x0));  /* table 101d90a20, 64 entries */  /* 0x100cf7784 */
    return 0;  /* 0x100cf7784 */
    /* [x27 + 0x11c] = *(uint32_t *)(a0 + 0x7c); (untracked base) */  /* 0x100cf778c */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf7748;  /* 0x100cf77bc */
    /* 0x100cf77c8: ccmp w10, w9, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf8300;  /* 0x100cf77e0 */
L_100cf77e4:;
    /* 0x100cf77ec: umaddl x9, w9, w11, x10 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf787c;  /* 0x100cf7810 */
L_100cf7814:;
    t3 = ((*(uint32_t *)(a0 + 0x70)) != (*(uint32_t *)(a0 + 0x7c)) ? 0 : ((*(uint32_t *)(a0 + 0x70)) != (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0));  /* 0x100cf7828 */
    t4 = (t3 & ((*(uint32_t *)(a0 + 0x70)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0) | (/* ands */ 0)) | ((*(uint32_t *)(a0 + 0x70)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0) | (/* ands */ 0) ^ (*(uint32_t *)(a0 + 0x7c));  /* 0x100cf7834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90a60, t4));  /* table 101d90a60, 64 entries */  /* 0x100cf7848 */
    return 0;  /* 0x100cf7848 */
L_100cf784c:;
    /* 0x100cf784c: fsub s0, s8, s9 */
    /* 0x100cf7854: fadd s0, s0, s1 */
    *(uint64_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x8) = *(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x8);  /* 0x100cf7858 */
    /* 0x100cf7860: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x70)) < (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf7fc0;  /* 0x100cf7878 */
    goto L_100cf789c;  /* 0x100cf7878 */
L_100cf787c:;
    /* 0x100cf7880: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x70)) < (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf7fc0;  /* 0x100cf7898 */
L_100cf789c:;
    /* 0x100cf78a0: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x70)) > (*(uint32_t *)(a0 + 0x7c)))) goto L_100cf7fc0;  /* 0x100cf78b8 */
L_100cf78bc:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x20a)) == (*(uint32_t *)(a0 + 0x12c)))) {
    L_100cf78e0:;
        /* ldr s0, [x26 + 0xe4] (untracked base) */
        /* 0x100cf78e4: fcmp s0, s9 */
        /* 0x100cf78ec: fcmp s0, s8 */
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101d90aa0, ((*(int16_t *)(a0 + 0x20a)) >= 0 ? 0 : ((*(int16_t *)(a0 + 0x20a)) >= (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0)));  /* 0x100cf78fc */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100cf7904 */
        return 0;  /* 0x100cf7904 */
    L_100cf7908:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90ab0, (*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x14)) >> x0));  /* table 101d90ab0, 64 entries */  /* 0x100cf7920 */
        return 0;  /* 0x100cf7920 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x9c)) == x0)) goto L_100cf794c;  /* 0x100cf7948 */
    goto L_100cf7a18;  /* 0x100cf7948 */
L_100cf794c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x4)) | x0) == x0)) goto L_100cf7a18;  /* 0x100cf7974 */
L_100cf7978:;
    t6 = ((*(uint32_t *)(a0 + 0x98)) ^ x0) & (*(uint32_t *)(a0 + 0x98)) + (((*(uint32_t *)(a0 + 0x98)) ^ x0) & (*(uint32_t *)(a0 + 0x98)) ^ x0);  /* 0x100cf798c */
    /* 0x100cf7994: fmov s0, #1.00000000 */
    t7 = sub_100d89ffc(t6 - (((*(uint32_t *)(a0 + 0x98)) ^ x0) & (*(uint32_t *)(a0 + 0x98)) & x0), 0x101d7e829, 0x0, a3, a4, a5);  /* 0x100cf79a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x70)) > x0)) goto L_100cf7a48;  /* 0x100cf79e8 */
    goto L_100cf7afc;  /* 0x100cf79e8 */
L_100cf79ec:;
    *(uint64_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0x14) = ax_dispatch(0x101d90ae0, ((*(uint32_t *)(a0 + 0x70)) > x0 ? 1 : 0));  /* 0x100cf79f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x9c)) == x0)) goto L_100cf794c;  /* 0x100cf7a14 */
L_100cf7a18:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d90ae0, ((*(uint32_t *)(a0 + 0x70)) > x0 ? 1 : 0))) > x0)) goto L_100cf7a48;  /* 0x100cf7a44 */
    goto L_100cf7afc;  /* 0x100cf7a44 */
L_100cf7a48:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) + ((*(uint32_t *)(a0 + 0x4)) | x0) == x0)) goto L_100cf7afc;  /* 0x100cf7a74 */
L_100cf7a78:;
    t8 = (*(uint32_t *)((a0) + (((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0)))) | ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c));  /* 0x100cf7a98 */
    /* 0x100cf7aa0: ccmp w23, w14, #4, eq */
    /* 0x100cf7aa4: ccmp w24, #0, #0, ne */
    /* decoy store removed: slot never read */
    if ((t8 >= x0)) goto L_100cf7ac0;  /* 0x100cf7abc */
    goto L_100cf7b2c;  /* 0x100cf7abc */
L_100cf7ac0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == x0)) goto L_100cf7be0;  /* 0x100cf7ae4 */
L_100cf7ae8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x1, [x27 + 0x2c8] (untracked base) */
    goto L_100cf7bf8;  /* 0x100cf7af8 */
L_100cf7afc:;
    t9 = (*(uint32_t *)((a0) + (((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0)))) | ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c));  /* 0x100cf7b04 */
    /* 0x100cf7b0c: ccmp w23, w14, #4, eq */
    /* 0x100cf7b10: ccmp w24, #0, #0, ne */
    /* decoy store removed: slot never read */
    if ((t9 >= x0)) goto L_100cf7ac0;  /* 0x100cf7b28 */
L_100cf7b2c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d90b20, (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c)) == x0 ? 1 : 0));  /* 0x100cf7b48 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100cf7b50 */
    return 0;  /* 0x100cf7b50 */
L_100cf7b54:;
    /* 0x100cf7b60: fcmp s1, s2 */
    /* 0x100cf7b64: fcsel s1, s1, s2, mi */
    /* decoy store removed: slot never read */
    /* 0x100cf7b74: fcmp s0, s1 */
    /* 0x100cf7b78: fcsel s0, s0, s1, ge */
    /* 0x100cf7b80: fcmp s9, s1 */
    /* 0x100cf7b84: fcsel s1, s9, s1, ge */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7b88 */
    /* decoy store removed: slot never read */
    /* 0x100cf7b90: fcmp s8, s0 */
    /* 0x100cf7b94: fcsel s0, s8, s0, mi */
    /* decoy store removed: slot never read */
    /* 0x100cf7b9c: fcmp s1, s0 */
    /* 0x100cf7ba0: ccmp w13, #0, #4, mi */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101d90b30, (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) | (*(uint32_t *)(a0 + 0x9c)) != x0 ? 1 : 0));  /* 0x100cf7bb0 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100cf7bbc */
    return 0;  /* 0x100cf7bbc */
L_100cf7bc0:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d90b40, (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0));  /* 0x100cf7bd0 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100cf7bdc */
    return 0;  /* 0x100cf7bdc */
L_100cf7be0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x1, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)(a0 + 0x140);  /* 0x100cf7bf4 */
L_100cf7bf8:;
    t13 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), x0, *(uint32_t *)(a0 + 0x140), ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)), a4, a5);  /* 0x100cf7c00 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0x0) == (*(uint32_t *)(a0 + 0x140)))) goto L_100cf7c2c;  /* 0x100cf7c28 */
    goto L_100cf7b54;  /* 0x100cf7c28 */
L_100cf7c2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90b60, (/* ubfx */ 0) ^ (*(uint32_t *)(a0 + 0x140))));  /* table 101d90b60, 64 entries */  /* 0x100cf7c48 */
    return 0;  /* 0x100cf7c48 */
L_100cf7c4c:;
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100cf7c50: movi d0, #0000000000000000 */
    t14 = sub_100c54004(x0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(a0 + 0x9c), *(uint32_t *)(a0 + 0x140), a5);  /* 0x100cf7c6c */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101d90b40, (((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) == (*(uint32_t *)(a0 + 0x140)) ? 1 : 0));  /* 0x100cf7c88 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100cf7c94 */
    return 0;  /* 0x100cf7c94 */
L_100cf7c98:;
    /* 0x100cf7ca0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)) < 0)) {
    L_100cf7cbc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90b60, (/* ubfx */ 0) ^ (*(uint32_t *)(a0 + 0x13c))));  /* table 101d90b60, 64 entries */  /* 0x100cf7cd0 */
        return 0;  /* 0x100cf7cd0 */
    }
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100cf7cd8: movi d0, #0000000000000000 */
    t16 = sub_100c54004(x0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, ((*(uint32_t *)(a0 + 0xa0)) == x0 ? 0 : *(uint32_t *)(a0 + 0xa0)), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7ce8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90b60, (/* ubfx */ 0) ^ (*(uint32_t *)(a0 + 0x13c))));  /* table 101d90b60, 64 entries */  /* 0x100cf7d00 */
    return 0;  /* 0x100cf7d00 */
L_100cf7d04:;
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101d90bb0, ((*(uint32_t *)((a0) + (((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0)))) == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0));  /* 0x100cf7d18 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100cf7d20 */
    return 0;  /* 0x100cf7d20 */
L_100cf7d24:;
    /* 0x100cf7d28: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101d90bc0, ((*(uint32_t *)((a0) + (((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0)))) < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0));  /* 0x100cf7d38 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100cf7d40 */
    return 0;  /* 0x100cf7d40 */
L_100cf7d44:;
    /* 0x100cf7d48: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((a0) + (((*(uint32_t *)(a0 + 0x94)) == x0 ? x0 : x0)))) < 0)) {
    L_100cf7d64:;
        /* decoy store removed: slot never read */
        t19 = ax_dispatch(0x101d90be0, ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0));  /* 0x100cf7d78 */
        ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100cf7d88 */
        return 0;  /* 0x100cf7d88 */
    L_100cf7d8c:;
        /* 0x100cf7d90: fcmp s8, s0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) < (*(int16_t *)(a0 + 0x228)))) goto L_100cf7fc0;  /* 0x100cf7da8 */
    L_100cf7dac:;
        /* 0x100cf7db0: fcmp s8, s0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) < 0)) {
            goto L_100cf7fc0;  /* 0x100cf7dc8 */
        }
        /* ldr x0, [x27 + 0x2c8] (untracked base) */
        *(uint64_t *)(*(int16_t *)(a0 + 0x228)) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd4 */
        *(uint64_t *)((*(int16_t *)(a0 + 0x228)) + 0x8) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd4 */
        *(uint64_t *)(((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)))) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd8 */
        *(uint64_t *)(((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) + 0x8)) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7dd8 */
        /* 0x100cf7de0: fmov s0, #1.00000000 */
        t20 = sub_100c53b8c(x0, *(int16_t *)(a0 + 0x228), (*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7df0 */
        /* decoy store removed: slot never read */
        t21 = ax_dispatch(0x101d90c10, ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x226)) ? 1 : 0));  /* 0x100cf7e0c */
        ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100cf7e14 */
        return 0;  /* 0x100cf7e14 */
    L_100cf7e18:;
        /* 0x100cf7e28: ccmp x24, x9, #2, ge */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)(a0 + 0x22e)) >= (*(uint32_t *)(a0 + 0xac)))) goto L_100cf8318;  /* 0x100cf7e40 */
    L_100cf7e44:;
        /* 0x100cf7e54: smaddl x26, w1, w8, x9 */
        /* 0x100cf7e58: ccmp x26, x10, #2, ge */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) >= (*(uint32_t *)(a0 + 0xac)))) {
        L_100cf7e74:;
            t22 = sub_100cfcb70(a0, *(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4), (*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7e78 */
            /* 0x100cf7e80: fcmp s0, s4 */
            /* 0x100cf7e84: fcsel s0, s0, s4, ge */
            /* 0x100cf7e8c: fcmp s1, s4 */
            /* 0x100cf7e90: fcsel s1, s1, s4, ge */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7e94 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0x134);  /* 0x100cf7e94 */
            /* 0x100cf7e9c: fcmp s2, s4 */
            /* 0x100cf7ea0: fcsel s2, s2, s4, mi */
            /* 0x100cf7ea8: fcmp s3, s4 */
            /* 0x100cf7eac: fcsel s3, s3, s4, mi */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7eb0 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7eb0 */
            /* 0x100cf7eb8: fcmp s0, s4 */
            /* 0x100cf7ebc: fcsel s0, s0, s4, ge */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x24);  /* 0x100cf7ec0 */
            /* 0x100cf7ec8: fcmp s2, s0 */
            /* 0x100cf7ecc: fcsel s0, s2, s0, mi */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0x13c);  /* 0x100cf7ed0 */
            /* 0x100cf7ed4: fcmp s1, s3 */
            /* decoy store removed: slot never read */
            if (((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + 0x4)) < 0)) {
            L_100cf7ef0:;
                t23 = ((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) > (*(uint64_t *)(a0 + 0x38)) + (*(int16_t *)(a0 + 0x22e)) ? 1 : 0);  /* 0x100cf7ef8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101d90ba0, t23));  /* table 101d90ba0, 64 entries */  /* 0x100cf7f0c */
                return 0;  /* 0x100cf7f0c */
            }
            /* ldr x0, [x27 + 0x2c8] (untracked base) */
            /* 0x100cf7f1c: movi d0, #0000000000000000 */
            t24 = sub_100c54004(x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (*(uint32_t *)(a0 + 0x13c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7f28 */
            t25 = ((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) > (*(uint64_t *)(a0 + 0x38)) + (*(int16_t *)(a0 + 0x22e)) ? 1 : 0);  /* 0x100cf7f30 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d90ba0, t25));  /* table 101d90ba0, 64 entries */  /* 0x100cf7f44 */
            return 0;  /* 0x100cf7f44 */
        L_100cf7f48:;
            /* 0x100cf7f58: smaddl x26, w1, w8, x9 */
            /* 0x100cf7f5c: ccmp x26, x10, #2, ge */
            /* decoy store removed: slot never read */
            t26 = ax_dispatch(0x101d90b80, ((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4)) >= (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0));  /* 0x100cf7f6c */
            ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100cf7f74 */
            return 0;  /* 0x100cf7f74 */
        }
        t27 = sub_1017a0070(t24, *(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + (*(uint32_t *)(a0 + 0x13c)), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7f78 */
    }
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4))) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f88 */
    *(uint64_t *)(((*(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4)) + 0x8)) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f88 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f8c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0xac);  /* 0x100cf7f8c */
    /* 0x100cf7f90: fmov s0, #1.00000000 */
    t28 = sub_100c53b8c(x0, *(int16_t *)((*(uint64_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x13c)) + 0x4), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf7f94 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101d90be0, ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0));  /* 0x100cf7fac */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100cf7fbc */
    return 0;  /* 0x100cf7fbc */
L_100cf7fc0:;
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101d90c10, ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x226)) ? 1 : 0));  /* 0x100cf7fd0 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100cf7fd8 */
    return 0;  /* 0x100cf7fd8 */
L_100cf7fdc:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x226)) < (*(uint32_t *)(a0 + 0xac)))) goto L_100cf8304;  /* 0x100cf7ff8 */
L_100cf7ffc:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0xac)))) goto L_100cf80b0;  /* 0x100cf8018 */
L_100cf801c:;
    /* 0x100cf8028: fmov s0, #1.00000000 */
    /* 0x100cf802c: fadd s0, s1, s0 */
    /* 0x100cf8034: fcmp s0, s2 */
    /* 0x100cf8038: fcsel s0, s0, s2, ge */
    /* 0x100cf8040: fsub s3, s0, s2 */
    *(uint64_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)(a0 + 0x7c)) + 0xc) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cf8044 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101d90c40, ((*(uint32_t *)(a0 + 0x70)) + (*(uint32_t *)(a0 + 0x7c)) == (*(int16_t *)(a0 + 0x228)) ? 1 : 0));  /* 0x100cf8050 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100cf8058 */
    return 0;  /* 0x100cf8058 */
L_100cf805c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0xf4)))) goto L_100cf807c;  /* 0x100cf8078 */
    goto L_100cf8088;  /* 0x100cf8078 */
    *(uint64_t *)(a0 + 0x98) = (*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4));  /* 0x100cf8084 */
    *(uint8_t *)(a0 + 0x238) = 0;  /* 0x100cf8088 */
    return (uint64_t)t28;  /* 0x100cf80ac */
L_100cf80b0:;
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101d90c50, ((0 * (*(uint32_t *)(a0 + 0xf4)) + (*(uint64_t *)(a0 + 0x18))) < (*(int16_t *)(a0 + 0x226)) ? 1 : 0));  /* 0x100cf80d0 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100cf80d8 */
    return 0;  /* 0x100cf80d8 */
    *(uint8_t *)(((0 * (*(uint32_t *)(a0 + 0xf4)) + (*(uint64_t *)(a0 + 0x18))) + 0x6e)) = *(uint8_t *)(a0 + 0x236);  /* 0x100cf80e0 */
    t33 = ((*(uint32_t *)(a0 + 0xf4)) + (*(uint32_t *)(a0 + 0xf4)) == (*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4)) ? 1 : 0);  /* 0x100cf80ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90c60, t33));  /* table 101d90c60, 64 entries */  /* 0x100cf8100 */
    return 0;  /* 0x100cf8100 */
    t34 = ((*(uint32_t *)(a0 + 0xf4)) + (*(uint32_t *)(a0 + 0xf4)) * (*(uint32_t *)(a0 + 0xf4)) + (*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cf8114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90c50, t34));  /* table 101d90c50, 64 entries */  /* 0x100cf8128 */
    return 0;  /* 0x100cf8128 */
    t35 = sub_1017a0a38(t28, *(int16_t *)(a0 + 0x228), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf812c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x243)) == (*(uint32_t *)(a0 + 0xf4)))) goto L_100cf8150;  /* 0x100cf814c */
    goto L_100cf8308;  /* 0x100cf814c */
    *(uint8_t *)(a0 + 0x243) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cf8154 */
    /* 0x100cf815c: fcmp s0, s3 */
    /* 0x100cf8160: fcsel s0, s0, s3, mi */
    *(uint64_t *)(a0 + 0x154) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf8164 */
    *(uint64_t *)(a0 + 0x134) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf8168 */
    *(uint64_t *)(a0 + 0x15c) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf816c */
    *(uint64_t *)(a0 + 0x13c) = *(uint32_t *)(a0 + 0x12c);  /* 0x100cf8170 */
    *(uint16_t *)(a0 + 0x232) = *(uint16_t *)(a0 + 0x234);  /* 0x100cf8178 */
    /* 0x100cf817c: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x243)) > (*(uint32_t *)(a0 + 0xf4)))) goto L_100cf830c;  /* 0x100cf8194 */
    /* 0x100cf81a4: fsub s3, s1, s3 */
    /* 0x100cf81ac: fadd s1, s1, s4 */
    /* 0x100cf81b0: fsub s1, s1, s2 */
    /* [x27 + 0x11c] = *(uint32_t *)(a0 + 0x114); (untracked base) */  /* 0x100cf81b4 */
    /* 0x100cf81b8: fsub s2, s1, s3 */
    *(uint64_t *)(a0 + 0x7c) = *(uint32_t *)(a0 + 0x114);  /* 0x100cf81bc */
    *(uint64_t *)(a0 + 0x84) = *(uint32_t *)(a0 + 0x114);  /* 0x100cf81bc */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101d90c90, ((*(uint32_t *)(a0 + 0x98)) + (*(uint32_t *)(a0 + 0xf4)) > (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0));  /* 0x100cf81cc */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100cf81d4 */
    return 0;  /* 0x100cf81d4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0 + 0x20)))) goto L_100cf81f8;  /* 0x100cf81f4 */
    goto L_100cf8310;  /* 0x100cf81f4 */
    /* [x27 + 0x260] = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24); (untracked base) */  /* 0x100cf8204 */
    /* ldr x1, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf820c */
    *(uint64_t *)(x0 + 0x68) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf820c */
    *(uint64_t *)(x0 + 0x68) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8210 */
    *(uint64_t *)(x0 + 0x70) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8210 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10)) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8220 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8)) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8220 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8)) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8224 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)))) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf8224 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(int32_t *)(x0 + 0xa0)))) goto L_100cf8248;  /* 0x100cf8244 */
    goto L_100cf8314;  /* 0x100cf8244 */
    t37 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8250 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)))) goto L_100cf807c;  /* 0x100cf8270 */
    goto L_100cf8088;  /* 0x100cf8270 */
    /* decoy store removed: slot never read */
    t38 = ax_dispatch(0x101d90cc0, ((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + 0x101d90ce0) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100cf8294 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100cf829c */
    return 0;  /* 0x100cf829c */
    *(uint16_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + 0x101d90ce0) + 0x60) = *(uint16_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + 0x101d90ce0) + 0x64);  /* 0x100cf82a4 */
    *(uint64_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + 0x101d90ce0) + 0x28) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24);  /* 0x100cf82a8 */
    t39 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) == (ax_dispatch(0x101d90ce0, ((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) ? 1 : 0))) ? 1 : 0);  /* 0x100cf82b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90cd0, t39));  /* table 101d90cd0, 64 entries */  /* 0x100cf82c8 */
    return 0;  /* 0x100cf82c8 */
    t40 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x24)) + 0x101d90ce0;  /* 0x100cf82d0 */
    /* decoy store removed: slot never read */
    if ((t40 < (*(uint64_t *)(a0 + 0x20)))) goto L_100cf82a0;  /* 0x100cf82f0 */
    t41 = sub_1017a1488(t37, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf82f4 */
    t42 = sub_10179f338(t41, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf82f8 */
    t43 = sub_10179f878(t42, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf82fc */
L_100cf8300:;
    t44 = sub_10179fcc8(t43, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8300 */
L_100cf8304:;
    t45 = sub_1017a2c20(t44, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8304 */
    t46 = sub_1017a0f34(t45, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8308 */
    t47 = sub_1017a2370(t46, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf830c */
    t48 = sub_1017a198c(t47, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8310 */
    t49 = sub_1017a1e90(t48, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8314 */
L_100cf8318:;
    t50 = sub_1017a0550(t49, x0, *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x60), *(uint32_t *)(a0 + 0xa4), *(uint32_t *)(a0 + 0x13c), a5);  /* 0x100cf8318 */
L_100cf75f8:;  /* target 0x100cf75f8 was not a block leader */
    /* control continues at the address above */
L_100cf762c:;  /* target 0x100cf762c was not a block leader */
    /* control continues at the address above */
L_100cf7694:;  /* target 0x100cf7694 was not a block leader */
    /* control continues at the address above */
L_100cf7748:;  /* target 0x100cf7748 was not a block leader */
    /* control continues at the address above */
L_100cf776c:;  /* target 0x100cf776c was not a block leader */
    /* control continues at the address above */
L_100cf77c0:;  /* target 0x100cf77c0 was not a block leader */
    /* control continues at the address above */
L_100cf807c:;  /* target 0x100cf807c was not a block leader */
    /* control continues at the address above */
L_100cf8088:;  /* target 0x100cf8088 was not a block leader */
    /* control continues at the address above */
L_100cf8150:;  /* target 0x100cf8150 was not a block leader */
    /* control continues at the address above */
L_100cf81f8:;  /* target 0x100cf81f8 was not a block leader */
    /* control continues at the address above */
L_100cf8248:;  /* target 0x100cf8248 was not a block leader */
    /* control continues at the address above */
L_100cf82a0:;  /* target 0x100cf82a0 was not a block leader */
    /* control continues at the address above */
L_100cf82f8:;  /* target 0x100cf82f8 was not a block leader */
    /* control continues at the address above */
L_100cf8308:;  /* target 0x100cf8308 was not a block leader */
    /* control continues at the address above */
L_100cf830c:;  /* target 0x100cf830c was not a block leader */
    /* control continues at the address above */
L_100cf8310:;  /* target 0x100cf8310 was not a block leader */
    /* control continues at the address above */
L_100cf8314:;  /* target 0x100cf8314 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cf831c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf831c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f0c)) == 0x0)) goto L_100cf8428;  /* 0x100cf83b4 */
    *(uint64_t *)(0x102080f0c) = 0x1;  /* 0x100cf83bc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x1)) goto L_100cf855c;  /* 0x100cf83e0 */
    t1 = ((/* csinv */ 0) > 0x2 ? 1 : 0) ^ ((/* csinv */ 0) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cf8400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90d10, t1 | ((/* csinc */ 0) ^ 0x1)));  /* table 101d90d10, 64 entries */  /* 0x100cf8420 */
    return 0;  /* 0x100cf8420 */
    t2 = sub_1017a3184(a0, a1, a2, a3, a4, a5);  /* 0x100cf8424 */
    *(uint8_t *)(0x101d7e839) = 0x23;  /* 0x100cf8444 */
    *(uint8_t *)(0x101d7e839 + 0x1) = 0x7f;  /* 0x100cf8454 */
    *(uint8_t *)(0x101d7e839 + 0x2) = 0x43;  /* 0x100cf8464 */
    *(uint8_t *)(0x101d7e839 + 0x3) = 0xffffff6f;  /* 0x100cf8470 */
    *(uint8_t *)(0x101d7e839 + 0x4) = 0x91;  /* 0x100cf8490 */
    *(uint8_t *)(0x101d7e839 + 0x5) = 0x74;  /* 0x100cf849c */
    *(uint8_t *)(0x101d7e839 + 0x6) = 0x65;  /* 0x100cf84a8 */
    *(uint8_t *)(0x101d7e839 + 0x7) = 0x78;  /* 0x100cf84b8 */
    *(uint8_t *)(0x101d7e839 + 0x8) = 0x74;  /* 0x100cf84c8 */
    *(uint8_t *)(0x101d7e839 + 0x9) = 0x4d;  /* 0x100cf84d4 */
    *(uint8_t *)(0x101d7e839 + 0xa) = 0x65;  /* 0x100cf84f4 */
    *(uint8_t *)(0x101d7e839 + 0xb) = 0x6e;  /* 0x100cf8504 */
    *(uint8_t *)(0x101d7e839 + 0xc) = 0x75;  /* 0x100cf8514 */
    *(uint8_t *)(0x101d7e839 + 0xd) = 0x5;  /* 0x100cf852c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) = 0x1;  /* 0x100cf8534 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100cf855c;  /* 0x100cf8558 */
    goto L_100cf83e4;  /* 0x100cf8558 */
    t3 = ((/* csinv */ 0) > 0x2 ? 1 : 0) ^ ((/* csinv */ 0) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cf857c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90d10, t3 | ((/* csinc */ 0) ^ 0x1)));  /* table 101d90d10, 64 entries */  /* 0x100cf859c */
    return 0;  /* 0x100cf859c */
    t4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x4)) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x4)) | 0x7);  /* 0x100cf85ac */
    /* decoy store removed: slot never read */
    if ((t4 == 0x1)) {
    L_100cf85cc:;
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x23c) = 0x1;  /* 0x100cf85d0 */
        *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x224) = /* csinv */ 0;  /* 0x100cf85d4 */
        *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x7a) = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)) + 0x78);  /* 0x100cf85dc */
        t5 = sub_100d8078c(0x101d7e839, 0x0, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(/* csinv */ 0)) + 0x2298)), a3, a4, a5);  /* 0x100cf85f0 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100cf860c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100cf860c */
        }
        { /* branch to 0x100df1f40 outside this function */ }  /* 0x100cf8610 */
    }
    return (uint64_t)t5;  /* 0x100cf861c */
L_100cf83e4:;  /* target 0x100cf83e4 was not a block leader */
    /* control continues at the address above */
L_100cf8428:;  /* target 0x100cf8428 was not a block leader */
    /* control continues at the address above */
L_100cf855c:;  /* target 0x100cf855c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cf8620(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf8620 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x300];
    /* decoy store removed: slot never read */
    /* 0x100cf8668: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
        goto L_100cf9078;  /* 0x100cf8890 */
    }
    /* 0x100cf88a0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((/* flags not traced: gt */ 0 ? 1 : 0)));  /* 0x100cf88b0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cf88b8 */
    return 0;  /* 0x100cf88b8 */
L_100cf88bc:;
    /* 0x100cf88c8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((/* flags not traced: mi */ 0 ? 1 : 0)));  /* 0x100cf88d8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cf88e0 */
    return 0;  /* 0x100cf88e0 */
L_100cf88e4:;
    /* 0x100cf88ec: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + ((/* flags not traced: gt */ 0 ? 1 : 0)));  /* 0x100cf88fc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cf8904 */
    return 0;  /* 0x100cf8904 */
L_100cf8908:;
    t4 = sub_100c59624(*(uint64_t *)(a0 + 0x1a0), x20, *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260), a3, a4, a5);  /* 0x100cf8918 */
    t5 = sub_100c4eaf4(x20, a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)), a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)), *(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260), a4, a5);  /* 0x100cf892c */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(int16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) ? 1 : 0)));  /* 0x100cf8944 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100cf894c */
    return 0;  /* 0x100cf894c */
L_100cf8950:;
    /* 0x100cf8958: ccmp w9, w8, #8, ge */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(int16_t *)(a0 + 0x78)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) ? 1 : 0)));  /* 0x100cf8968 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100cf8970 */
    return 0;  /* 0x100cf8970 */
L_100cf8974:;
    /* 0x100cf897c: umaddl x8, w8, w10, x9 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x104)) ? 1 : 0)));  /* 0x100cf899c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100cf89a4 */
    return 0;  /* 0x100cf89a4 */
L_100cf89a8:;
    /* 0x100cf89ac: fadd s1, s0, s1 */
    /* 0x100cf89b0: fcmp s0, s1 */
    /* 0x100cf89b4: fcsel s0, s0, s1, ge */
    /* 0x100cf89c0: fmov s1, #1.00000000 */
    /* 0x100cf89c4: movi d2, #0000000000000000 */
    /* 0x100cf89c8: fcsel s1, s2, s1, eq */
    /* 0x100cf89cc: fadd s8, s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (*(uint8_t *)(a0 + 0x23b))));  /* runtime-computed target */  /* 0x100cf89e8 */
    return 0;  /* 0x100cf89e8 */
L_100cf89ec:;
    /* 0x100cf8a04: fadd s0, s0, s1 */
    /* 0x100cf8a08: fcmp s9, s0 */
    /* 0x100cf8a0c: fcsel s10, s9, s0, mi */
    t9 = (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) + 0x8));  /* 0x100cf8a14 */
    t10 = (((*(uint32_t *)(a0 + 0x4)) + t9) == (*(uint32_t *)((*(int16_t *)(a0 + 0x78)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x260)) + 0x8)) ? 1 : 0);  /* 0x100cf8a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (t10)));  /* runtime-computed target */  /* 0x100cf8a34 */
    return 0;  /* 0x100cf8a34 */
L_100cf8a38:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x104)) ? 1 : 0)));  /* 0x100cf8a54 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100cf8a5c */
    return 0;  /* 0x100cf8a5c */
L_100cf8a60:;
    /* 0x100cf8a68: fadd s1, s1, s2 */
    /* 0x100cf8a6c: fcmp s0, s1 */
    /* 0x100cf8a70: fcsel s0, s0, s1, ge */
    /* 0x100cf8a7c: fmov s1, #1.00000000 */
    /* 0x100cf8a80: movi d2, #0000000000000000 */
    /* 0x100cf8a84: fcsel s1, s2, s1, eq */
    /* 0x100cf8a88: fadd s8, s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (*(uint8_t *)(a0 + 0x23b))));  /* runtime-computed target */  /* 0x100cf8aa4 */
    return 0;  /* 0x100cf8aa4 */
L_100cf8aa8:;
    t12 = ((*(uint32_t *)(a0 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x10c)) == (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0);  /* 0x100cf8ab8 */
    /* decoy store removed: slot never read */
    /* 0x100cf8ac8: fmov s10, s8 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (t12)));  /* runtime-computed target */  /* 0x100cf8ad0 */
    return 0;  /* 0x100cf8ad0 */
L_100cf8ad4:;
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0)));  /* 0x100cf8ae8 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100cf8af0 */
    return 0;  /* 0x100cf8af0 */
L_100cf8af4:;
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x6c)) == (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0)));  /* 0x100cf8b08 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100cf8b10 */
    return 0;  /* 0x100cf8b10 */
L_100cf8b14:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((/* ands */ 0) == (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))) ? 1 : 0)));  /* 0x100cf8b30 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100cf8b38 */
    return 0;  /* 0x100cf8b38 */
L_100cf8b3c:;
    t16 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))) == (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))) ? 1 : 0);  /* 0x100cf8b48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (t16)));  /* runtime-computed target */  /* 0x100cf8b5c */
    return 0;  /* 0x100cf8b5c */
L_100cf8b60:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cf8b78: fmov s0, #1.00000000 */
    t17 = sub_100c53b8c(x20, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), *(uint32_t *)(a0 + 0xa4), a4, a5);  /* 0x100cf8b84 */
    /* 0x100cf8b8c: rev64 v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100cf8b9c: fmov s0, #1.00000000 */
    t18 = sub_100c53b8c(x20, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)), (fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)), *(uint32_t *)(a0 + 0xa4), a4, a5);  /* 0x100cf8ba8 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) ? 1 : 0)));  /* 0x100cf8bc0 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100cf8bc8 */
    return 0;  /* 0x100cf8bc8 */
L_100cf8bcc:;
    t20 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (/* ubfx */ 0))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) ? 1 : 0);  /* 0x100cf8be4 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x160)) + (t20));  /* 0x100cf8bf0 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100cf8bfc */
    return 0;  /* 0x100cf8bfc */
L_100cf8c00:;
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x70)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) < t19 ? 1 : 0)));  /* 0x100cf8c14 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100cf8c1c */
    return 0;  /* 0x100cf8c1c */
L_100cf8c20:;
    t23 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x48)) + (/* ubfx */ 0))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0));  /* 0x100cf8c2c */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x160)) + ((t23 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) ? 1 : 0)));  /* 0x100cf8c40 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100cf8c4c */
    return 0;  /* 0x100cf8c4c */
L_100cf8c50:;
    t25 = ((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) < (*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x160)) ? 1 : 0);  /* 0x100cf8c5c */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + (t25));  /* 0x100cf8c68 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100cf8c70 */
    return 0;  /* 0x100cf8c70 */
L_100cf8c74:;
    /* 0x100cf8c84: smaddl x11, w2, w9, x10 */
    /* 0x100cf8c88: ccmp x11, x12, #2, ge */
    t27 = ((*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)))) >= (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) ? 1 : 0);  /* 0x100cf8c8c */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x130)) + (t27));  /* 0x100cf8c98 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100cf8ca0 */
    return 0;  /* 0x100cf8ca0 */
L_100cf8ca4:;
    t29 = ((*(uint16_t *)(a0 + 0x212)) == (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)))) ? 1 : 0);  /* 0x100cf8cb0 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x120)) + (t29));  /* 0x100cf8cbc */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100cf8cc4 */
    return 0;  /* 0x100cf8cc4 */
L_100cf8cc8:;
    /* 0x100cf8ce0: fcmp s0, s1 */
    t31 = ((*(uint16_t *)(a0 + 0x212)) <= (*(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)))) ? 1 : 0);  /* 0x100cf8ce4 */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x100)) + (t31));  /* 0x100cf8cf0 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100cf8cf8 */
    return 0;  /* 0x100cf8cf8 */
L_100cf8cfc:;
    t33 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(a0 + 0x128));  /* 0x100cf8d0c */
    /* 0x100cf8d20: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x100)) + (/* csinc */ 0));  /* 0x100cf8d30 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100cf8d38 */
    return 0;  /* 0x100cf8d38 */
L_100cf8d3c:;
    t35 = *(int16_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x5c);  /* 0x100cf8d4c */
    /* 0x100cf8d50: ccmn w13, #1, #0, ne */
    t36 = ((*(uint32_t *)(*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140))) != 0x40000000 ? 1 : 0);  /* 0x100cf8d54 */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xf0)) + (t36));  /* 0x100cf8d60 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100cf8d68 */
    return 0;  /* 0x100cf8d68 */
L_100cf8d6c:;
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xe0)) + (((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) == (*(uint32_t *)(a0 + 0x128)) ? 1 : 0)));  /* 0x100cf8d8c */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100cf8d94 */
    return 0;  /* 0x100cf8d94 */
L_100cf8d98:;
    /* 0x100cf8d9c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xd0)) + (((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0x128)) > (*(uint32_t *)(a0 + 0x128)) ? 1 : 0)));  /* 0x100cf8dac */
    t40 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8db0 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100cf8db4 */
    return 0;  /* 0x100cf8db4 */
L_100cf8db8:;
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xc0)) + ((t33 == (*(int16_t *)(a0 + 0x22c)) & (*(uint32_t *)(a0 + 0x128)) ? 1 : 0)));  /* 0x100cf8dc8 */
    t42 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8dcc */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100cf8dd0 */
    return 0;  /* 0x100cf8dd0 */
L_100cf8dd4:;
    t43 = (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8de0 */
    t44 = (((*(uint32_t *)(a0 + 0x4)) + t43) == (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 0 : /* csinc */ 0);  /* 0x100cf8df0 */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0xb0)) + (t44));  /* 0x100cf8dfc */
    t46 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e00 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100cf8e04 */
    return 0;  /* 0x100cf8e04 */
L_100cf8e08:;
    t47 = (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e08 */
    t48 = (*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e0c */
    /* 0x100cf8e14: fcsel s1, s9, s10, eq */
    /* 0x100cf8e18: fcmp s1, s8 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x90)) + ((t48 > t47 ? 1 : 0)));  /* 0x100cf8e28 */
    t50 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e2c */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100cf8e30 */
    return 0;  /* 0x100cf8e30 */
L_100cf8e34:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t51 = sub_100cfef7c(a0, (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)), *(int16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0))), *(uint32_t *)(a0 + 0xa4), a4, a5);  /* 0x100cf8e40 */
    t52 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e48 */
    t53 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8e4c */
    /* 0x100cf8e50: fmov s0, #1.00000000 */
    t54 = sub_100c53b8c(x20, t52, t53, t51, a4, a5);  /* 0x100cf8e58 */
    /* decoy store removed: slot never read */
    t55 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x70)) + ((t33 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* 0x100cf8e70 */
    t56 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e74 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100cf8e78 */
    return 0;  /* 0x100cf8e78 */
L_100cf8e7c:;
    /* 0x100cf8e7c: fcmp s9, s8 */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x90)) + ((t33 > (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* 0x100cf8e8c */
    /* 0x100cf8e90: fmov s1, s9 */
    t58 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8e94 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100cf8e98 */
    return 0;  /* 0x100cf8e98 */
L_100cf8e9c:;
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x70)) + ((t33 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* 0x100cf8eac */
    t60 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8eb0 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100cf8eb4 */
    return 0;  /* 0x100cf8eb4 */
L_100cf8eb8:;
    t61 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8ebc */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x50)) + ((t33 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* 0x100cf8ed0 */
    t63 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8ed4 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x100cf8ed8 */
    return 0;  /* 0x100cf8ed8 */
L_100cf8edc:;
    t64 = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 1 : 0);  /* 0x100cf8ee0 */
    /* decoy store removed: slot never read */
    t65 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8ef0 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (t64)));  /* runtime-computed target */  /* 0x100cf8ef4 */
    return 0;  /* 0x100cf8ef4 */
L_100cf8ef8:;
    t66 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8ef8 */
    t67 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8efc */
    t68 = t66 | (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24));  /* 0x100cf8f00 */
    /* 0x100cf8f04: movi d0, #0000000000000000 */
    /* 0x100cf8f08: fmov s1, #1.00000000 */
    t69 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8f14 */
    t70 = sub_100c53ed0(x20, t67, t68, *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf8f18 */
    t71 = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 1 : 0);  /* 0x100cf8f24 */
    /* decoy store removed: slot never read */
    t72 = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24);  /* 0x100cf8f34 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (t71)));  /* runtime-computed target */  /* 0x100cf8f38 */
    return 0;  /* 0x100cf8f38 */
L_100cf8f3c:;
    /* 0x100cf8f44: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t73 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x4)) < 0 ? 1 : 0)));  /* 0x100cf8f54 */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x100cf8f5c */
    return 0;  /* 0x100cf8f5c */
L_100cf8f60:;
    /* 0x100cf8f64: fcmp s0, s1 */
    t74 = ((*(uint32_t *)(a0 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264))))) + 0x140)) + 0x24)) ? 1 : 0);  /* 0x100cf8f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (t74)));  /* runtime-computed target */  /* 0x100cf8f7c */
    return 0;  /* 0x100cf8f7c */
L_100cf8f80:;
    /* 0x100cf8f84: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t75 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x4)) < 0 ? 1 : 0)));  /* 0x100cf8f94 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100cf8f9c */
    return 0;  /* 0x100cf8f9c */
L_100cf8fa0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cf8fb8: fmov s0, #1.00000000 */
    t76 = sub_100c53b8c(x20, fp - (*(uint32_t *)(a0 + 0xac)), fp - (*(uint32_t *)(a0 + 0xac)), *(uint32_t *)(a0 + 0xa8), t69, a5);  /* 0x100cf8fc0 */
    goto L_100cf9070;  /* 0x100cf8fc4 */
L_100cf8fc8:;
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)(fp - (*(uint32_t *)(a0 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x264)))))) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) == (*(uint32_t *)(a0 + 0xac)) ? 1 : 0)));  /* 0x100cf8fd8 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100cf8fe0 */
    return 0;  /* 0x100cf8fe0 */
L_100cf8fe4:;
    /* 0x100cf8fec: rev64 v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100cf8ffc: fmov s0, #1.00000000 */
    t78 = sub_100c53b8c(x20, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d0)), *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf9008 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100cf9020: fmov s0, #1.00000000 */
    t79 = sub_100c53b8c(x20, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf902c */
    /* decoy store removed: slot never read */
    t80 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)) ? 1 : 0)));  /* 0x100cf9044 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100cf904c */
    return 0;  /* 0x100cf904c */
L_100cf9050:;
    /* decoy store removed: slot never read */
    t81 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x180)) + 0x26c) + 0x101d90000) + (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)) ? 1 : 0)));  /* 0x100cf9064 */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100cf906c */
    return 0;  /* 0x100cf906c */
L_100cf9070:;
    t82 = sub_100c4ed58(x20, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf9074 */
L_100cf9078:;
    return (uint64_t)t82;  /* 0x100cf9098 */
L_100cf909c:;
    t83 = sub_1017a3d20(t82, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf909c */
L_100cf90a0:;
    t84 = sub_1017a4254(t83, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf90a0 */
L_100cf90a4:;
    t85 = sub_1017a393c(t84, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), (fp - (*(uint32_t *)(a0 + 0xac))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x2d8)), *(uint32_t *)(a0 + 0xa4), t69, a5);  /* 0x100cf90a4 */
}

uint64_t sub_100cf90a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cf90a8 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x820];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr w9, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100cf9f60;  /* 0x100cf94ec */
    }
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0) + 0x18) = 0;  /* 0x100cf9500 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0) = 0;  /* 0x100cf9504 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0) + 0x8) = 0;  /* 0x100cf9504 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0) + 0x10) = 0;  /* 0x100cf9508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90f20, 0x0));  /* table 101d90f20, 64 entries */  /* 0x100cf9528 */
    return 0;  /* 0x100cf9528 */
L_100cf952c:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0x20) + 0x18) = 0;  /* 0x100cf9530 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0x20) = 0;  /* 0x100cf9534 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0x20) + 0x8) = 0;  /* 0x100cf9534 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x538) + 0x20) + 0x10) = 0;  /* 0x100cf9538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90f20, 0x0));  /* table 101d90f20, 64 entries */  /* 0x100cf9558 */
    return 0;  /* 0x100cf9558 */
L_100cf955c:;
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a04)) < ((/* sbfx */ 0) & 0xfffffffffffffffc) + ((/* sbfx */ 0) & 0xfffffffffffffffc) ? 1 : 0);  /* 0x100cf9580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90f30, t1));  /* table 101d90f30, 64 entries */  /* 0x100cf9594 */
    return 0;  /* 0x100cf9594 */
L_100cf9598:;
    goto L_100cf960c;  /* 0x100cf95a4 */
L_100cf95a8:;
    t2 = sub_100d7dc8c(*(uint64_t *)(0x1020f86a0), a1, a2, a3, a4, a5);  /* 0x100cf95b8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) == 0x0)) {
    L_100cf95e4:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08), *(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a00));  /* 0x100cf95ec */
        t4 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08), *(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a00), a3, a4, a5);  /* 0x100cf95f4 */
    }
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a04) = *(uint64_t *)(0x1020f86a0);  /* 0x100cf9600 */
L_100cf960c:;
    _bzero(t2, *(uint64_t *)(0x1020f86a0));  /* 0x100cf9614 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0)) {
        goto L_100cf9cbc;  /* 0x100cf9660 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (/* ubfx */ 0))) >> 0x0) == 0x1)) goto L_100cf96a0;  /* 0x100cf969c */
    goto L_100cf96e8;  /* 0x100cf969c */
L_100cf96a0:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x6c)))) goto L_100cf96c0;  /* 0x100cf96bc */
    goto L_100cf9c48;  /* 0x100cf96bc */
L_100cf96c0:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (/* ubfx */ 0))) >> 0x1) == 0x1)) goto L_100cf96a0;  /* 0x100cf96e4 */
L_100cf96e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90f80, 0x1));  /* table 101d90f80, 64 entries */  /* 0x100cf970c */
    return 0;  /* 0x100cf970c */
L_100cf9710:;
    /* ldr w16, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint16_t *)((0x74) + (0x64))))) {
        goto L_100cf9c18;  /* 0x100cf9744 */
    }
    /* ldr x16, [x22 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) > 0x0)) {
        goto L_100cf9bbc;  /* 0x100cf9770 */
    }
    /* 0x100cf977c: smaddl x2, w1, w17, x16 */
    t5 = ((*(uint32_t *)((ax_dispatch(0x101d90fa0, ((*(int32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) > 0x0 ? 1 : 0))) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100cf9788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90fb0, t5));  /* table 101d90fb0, 64 entries */  /* 0x100cf979c */
    return 0;  /* 0x100cf979c */
L_100cf97a0:;
    t6 = ((*(uint64_t *)((ax_dispatch(0x101d90fa0, ((*(int32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) > 0x0 ? 1 : 0))) + -0x18)) == 0x0 ? 1 : 0);  /* 0x100cf97a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90fc0, t6));  /* table 101d90fc0, 64 entries */  /* 0x100cf97bc */
    return 0;  /* 0x100cf97bc */
L_100cf97c0:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) == 0x1)) {
        goto L_100cf9bbc;  /* 0x100cf97d8 */
    L_100cf97dc:;
        *(uint64_t *)((x0 + (*(uint16_t *)((0x74) + (0x64))))) = (ax_dispatch(0x101d90fd0, ((*(int32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) == 0x1 ? 1 : 0))) - 0x1;  /* 0x100cf97e0 */
        t7 = (((ax_dispatch(0x101d90fd0, ((*(int32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) == 0x1 ? 1 : 0))) - 0x1) == 0x1 ? 1 : 0);  /* 0x100cf97e8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d90fd0, t7));  /* table 101d90fd0, 64 entries */  /* 0x100cf97fc */
        return 0;  /* 0x100cf97fc */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x74)) | 0xfffffeff) == 0x1)) goto L_100cf989c;  /* 0x100cf9824 */
L_100cf9828:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x22c)) < 0x1)) goto L_100cf98e4;  /* 0x100cf9840 */
L_100cf9844:;
    t8 = ((((*(int16_t *)(a0 + 0x228)) > 0x0 ? 1 : 0) & 0x1) | ~ (((*(int16_t *)(a0 + 0x228)) < 0x1 ? 1 : 0) | ~ 0x1) != 0x1 ? 0 : 0x2);  /* 0x100cf9878 */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0 + 0x6c)) << 0x1) + 0x4) > (*(uint16_t *)((0x74) + (0x64))))) goto L_100cf9930;  /* 0x100cf9898 */
    goto L_100cf9f58;  /* 0x100cf9898 */
L_100cf989c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) > 0x0)) goto L_100cf9b4c;  /* 0x100cf98b4 */
L_100cf98b8:;
    /* 0x100cf98bc: fcmp s0, s1 */
    /* 0x100cf98c0: fcsel s0, s0, s1, ge */
    /* 0x100cf98c8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) <= 0x0)) goto L_100cf9828;  /* 0x100cf98e0 */
    goto L_100cf9bbc;  /* 0x100cf98e0 */
L_100cf98e4:;
    t9 = (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & 0x1) | ~ (((*(int16_t *)(a0 + 0x228)) < (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) | ~ 0x1);  /* 0x100cf9900 */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0 + 0x6c)) << 0x1) + 0x4) > (*(uint16_t *)((0x74) + (0x64))))) goto L_100cf9930;  /* 0x100cf992c */
    goto L_100cf9f58;  /* 0x100cf992c */
L_100cf9930:;
    t10 = (fp - (*(uint32_t *)(0x74 + 0x2c))) + (t9 != (*(uint32_t *)(0x74 + 0x2c)) ? 0 : *(uint32_t *)(0x74 + 0x2c)) | (0 ^ (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9938 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t10 + 0x10)) == (*(uint32_t *)(0x74 + 0x2c)))) goto L_100cf99a4;  /* 0x100cf995c */
L_100cf9960:;
    t11 = *(uint32_t *)((*(uint64_t *)(t10 + 0x18)) + ((*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c))));  /* 0x100cf9970 */
    *(uint64_t *)(((*(uint64_t *)(t10 + 0x18)) + ((*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c))))) = t11 | (*(uint32_t *)(0x74 + 0x2c)) << (*(uint16_t *)((0x74) + (0x64)));  /* 0x100cf9978 */
    *(uint64_t *)(t10 + 0x10) = (*(uint32_t *)(t10 + 0x10)) + (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9980 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d91050, ((*(uint32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) < (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0));  /* 0x100cf9998 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100cf99a0 */
    return 0;  /* 0x100cf99a0 */
L_100cf99a4:;
    *(uint64_t *)(t10) = 0x7f7fffff;  /* 0x100cf99ac */
    t13 = *(uint32_t *)((*(uint64_t *)(t10 + 0x18)) + ((*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff));  /* 0x100cf99c0 */
    *(uint64_t *)(((*(uint64_t *)(t10 + 0x18)) + ((*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff))) = t13 | (0x7f7fffff << t12);  /* 0x100cf99c8 */
    *(uint64_t *)(t10 + 0x10) = (*(uint32_t *)(t10 + 0x10)) + 0x7f7fffff;  /* 0x100cf99d0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) < 0x7f7fffff)) goto L_100cf9f54;  /* 0x100cf99f0 */
L_100cf99f4:;
    /* 0x100cf9a00: fcmp s4, s3 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) > 0x7f7fffff)) goto L_100cf9aac;  /* 0x100cf9a18 */
L_100cf9a1c:;
    /* 0x100cf9a20: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) > 0x7f7fffff)) goto L_100cf9ad0;  /* 0x100cf9a38 */
L_100cf9a3c:;
    /* 0x100cf9a40: fcmp s2, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) < 0)) goto L_100cf9af4;  /* 0x100cf9a58 */
L_100cf9a5c:;
    /* 0x100cf9a60: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + (*(uint16_t *)((0x74) + (0x64))))) < 0)) goto L_100cf9b18;  /* 0x100cf9a78 */
L_100cf9a7c:;
    t14 = (*(uint32_t *)(t10 + 0xc)) << (t9 != (*(uint32_t *)(0x74 + 0x2c)) ? 0 : *(uint32_t *)(0x74 + 0x2c)) | (0 ^ (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9a80 */
    t15 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(t10 + 0xc)) ? 1 : 0) & ~ (0x1 ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(t10 + 0xc)) ? 1 : 0));  /* 0x100cf9a94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d910a0, t15));  /* table 101d910a0, 64 entries */  /* 0x100cf9aa8 */
    return 0;  /* 0x100cf9aa8 */
L_100cf9aac:;
    *(uint64_t *)(t10) = *(uint32_t *)(t10 + 0xc);  /* 0x100cf9aac */
    /* 0x100cf9ab4: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(t10 + 0xc)))) goto L_100cf9ad0;  /* 0x100cf9acc */
    goto L_100cf9a3c;  /* 0x100cf9acc */
L_100cf9ad0:;
    *(uint64_t *)(t10 + 0x4) = *(uint32_t *)(t10 + 0x4);  /* 0x100cf9ad0 */
    /* 0x100cf9ad8: fcmp s2, s1 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) < 0)) goto L_100cf9af4;  /* 0x100cf9af0 */
    goto L_100cf9a5c;  /* 0x100cf9af0 */
L_100cf9af4:;
    *(uint64_t *)(t10 + 0x8) = *(uint32_t *)(t10 + 0x8);  /* 0x100cf9af4 */
    /* 0x100cf9afc: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) < 0)) goto L_100cf9b18;  /* 0x100cf9b14 */
    goto L_100cf9a7c;  /* 0x100cf9b14 */
L_100cf9b18:;
    *(uint64_t *)(t10 + 0xc) = *(uint32_t *)(t10 + 0xc);  /* 0x100cf9b18 */
    t16 = (*(uint32_t *)(t10 + 0xc)) << (t9 != (*(uint32_t *)(0x74 + 0x2c)) ? 0 : *(uint32_t *)(0x74 + 0x2c)) | (0 ^ (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9b20 */
    t17 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(t10 + 0xc)) ? 1 : 0) & ~ (ax_dispatch(0x101d910a0, t15)) ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(t10 + 0xc)) ? 1 : 0);  /* 0x100cf9b34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d910a0, t17));  /* table 101d910a0, 64 entries */  /* 0x100cf9b48 */
    return 0;  /* 0x100cf9b48 */
L_100cf9b4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91000, (ax_dispatch(0x101d910a0, t17)) & (*(uint32_t *)(t10 + 0xc))));  /* table 101d91000, 64 entries */  /* 0x100cf9b64 */
    return 0;  /* 0x100cf9b64 */
L_100cf9b68:;
    /* 0x100cf9b70: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(t10 + 0xc)))) goto L_100cf9828;  /* 0x100cf9b88 */
    goto L_100cf9bbc;  /* 0x100cf9b88 */
L_100cf9b8c:;
    /* 0x100cf9b94: fcmp s0, s1 */
    /* 0x100cf9b98: fcsel s0, s0, s1, ge */
    /* 0x100cf9ba0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(t10 + 0xc)))) goto L_100cf9828;  /* 0x100cf9bb8 */
L_100cf9bbc:;
    t18 = ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & ~ (ax_dispatch(0x101d910a0, t17)) ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9bc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d910a0, t18));  /* table 101d910a0, 64 entries */  /* 0x100cf9bdc */
    return 0;  /* 0x100cf9bdc */
L_100cf9be0:;
    /* ldr w16, [x22 + 0x8] (untracked base) */
    t19 = (x0 > (*(uint16_t *)((0x74) + ((0 != (*(uint32_t *)(0x74 + 0x2c)) ? *(uint32_t *)(0x74 + 0x2c) : *(uint32_t *)(0x74 + 0x2c))))) ? 1 : 0);  /* 0x100cf9c00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d90f90, t19));  /* table 101d90f90, 64 entries */  /* 0x100cf9c14 */
    return 0;  /* 0x100cf9c14 */
L_100cf9c18:;
    t20 = sub_1017a5230(ax_dispatch(0x101d90f90, t19), ax_dispatch(0x101d91010, ((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(t10 + 0xc)) ? 1 : 0)), t10, *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9c18 */
L_100cf9c1c:;
    *(uint16_t *)(0x74 + 0x60) = *(uint32_t *)(0x74 + 0x2c);  /* 0x100cf9c20 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x74 + 0x2c) + 0x1) < (*(uint32_t *)(a0 + 0x6c)))) goto L_100cf96c0;  /* 0x100cf9c44 */
L_100cf9c48:;
    /* decoy store removed: slot never read */
    if (((t16 | (t14 | 0x0)) == (*(uint32_t *)(0x74 + 0x2c)))) goto L_100cf9cbc;  /* 0x100cf9c60 */
L_100cf9c64:;
    /* ldr w8, [x22 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101d910c0, ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4)) < (x0 - (*(uint32_t *)(0x74 + 0x2c))) ? 1 : 0));  /* 0x100cf9c84 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100cf9c8c */
    return 0;  /* 0x100cf9c8c */
L_100cf9c90:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0) = x0 - (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9c94 */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(0x74 + 0x2c)))) goto L_100cf9ebc;  /* 0x100cf9cb8 */
    goto L_100cf9dec;  /* 0x100cf9cb8 */
L_100cf9cbc:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100cfa464;  /* 0x100cf9cd0 */
L_100cf9cd4:;
    return (uint64_t)t20;  /* 0x100cf9cf0 */
L_100cf9cf4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(0x74 + 0x2c)))) goto L_100cf9d24;  /* 0x100cf9d0c */
L_100cf9d10:;
    goto L_100cf9d2c;  /* 0x100cf9d20 */
L_100cf9d24:;
L_100cf9d2c:;
    t22 = ((*(uint32_t *)(0x74 + 0x2c)) > (x0 - (*(uint32_t *)(0x74 + 0x2c))) ? *(uint32_t *)(0x74 + 0x2c) : x0 - (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9d30 */
    t23 = sub_100d7dc8c(0 /* unrenderable argument */, ax_dispatch(0x101d91010, ((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)(t10 + 0xc)) ? 1 : 0)), t10, *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9d38 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101d910e0, ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0));  /* 0x100cf9d58 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100cf9d60 */
    return 0;  /* 0x100cf9d60 */
L_100cf9d64:;
    t25 = (uint64_t)_memcpy(t23, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)));  /* 0x100cf9d74 */
    t26 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9d7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4) = t22;  /* 0x100cf9d88 */
    /* ldr w8, [x22 + 0x4] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0) = x0 - (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9d90 */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(0x74 + 0x2c)))) goto L_100cf9ebc;  /* 0x100cf9db4 */
    goto L_100cf9dec;  /* 0x100cf9db4 */
L_100cf9db8:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f4) = t22;  /* 0x100cf9dbc */
    /* ldr w8, [x22 + 0x4] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0) = x0 - (*(uint32_t *)(0x74 + 0x2c));  /* 0x100cf9dc4 */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(0x74 + 0x2c)))) goto L_100cf9ebc;  /* 0x100cf9de8 */
L_100cf9dec:;
    t27 = (0xbca30000 & ~ (*(uint32_t *)(0x74 + 0x2c)) << (*(uint16_t *)(a0 + 0x234))) | ((*(uint32_t *)(0x74 + 0x2c)) << (*(uint16_t *)(a0 + 0x234)) & ~ 0xbca30000);  /* 0x100cf9e14 */
    /* 0x100cf9e18: eon w11, w12, w11 */
    t28 = *(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + ((*(uint16_t *)(a0 + 0x234)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c))));  /* 0x100cf9e24 */
    *(uint64_t *)((((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + ((*(uint16_t *)(a0 + 0x234)) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c))))) = (t28 | t27) & ~ (t28 ^ t27);  /* 0x100cf9e34 */
    t29 = ((*(uint16_t *)(a0 + 0x234)) & (*(uint32_t *)(0x74 + 0x2c)) == (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) ^ ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0);  /* 0x100cf9e40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91110, ((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(0x74 + 0x2c)) ? 1 : 0) & ~ t29));  /* table 101d91110, 64 entries */  /* 0x100cf9e58 */
    return 0;  /* 0x100cf9e58 */
L_100cf9e5c:;
    /* ldr w8, [x22 + 0x4] (untracked base) */
    t30 = ((*(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x16c))) + (*(uint32_t *)(0x74 + 0x2c)) + 0x10)) == (*(uint32_t *)(a0 + 0x16c)) ? 1 : 0);  /* 0x100cf9ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91130, t30));  /* table 101d91130, 64 entries */  /* 0x100cf9eb8 */
    return 0;  /* 0x100cf9eb8 */
L_100cf9ebc:;
L_100cf9edc:;
    t31 = ((*(uint32_t *)(0x74 + 0x2c)) > (*(uint32_t *)(a0 + 0x16c)) | (*(uint32_t *)(a0 + 0x16c)) ? *(uint32_t *)(a0 + 0x16c) : (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(a0 + 0x16c)));  /* 0x100cf9eec */
    /* 0x100cf9f00: eon w17, w10, w17 */
    t32 = (*(uint32_t *)(a0 + 0x16c)) << (*(uint32_t *)(a0 + 0x16c)) | (*(uint32_t *)(a0 + 0x16c)) & (*(uint32_t *)(a0 + 0x16c)) ^ (*(uint32_t *)(a0 + 0x16c));  /* 0x100cf9f04 */
    t33 = t32 & (0x721d0000 & ~ ((*(uint32_t *)(a0 + 0x16c)) << t31)) | (((*(uint32_t *)(a0 + 0x16c)) << t31) & ~ 0x721d0000);  /* 0x100cf9f08 */
    t34 = *(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + ((*(uint32_t *)(a0 + 0x16c)) >> (*(uint32_t *)(a0 + 0x16c))));  /* 0x100cf9f10 */
    *(uint64_t *)((((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + ((*(uint32_t *)(a0 + 0x16c)) >> (*(uint32_t *)(a0 + 0x16c))))) = (t33 & ~ t34) | ~ (t33 | t34);  /* 0x100cf9f28 */
    t35 = ((*(uint32_t *)(a0 + 0x16c)) & (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(a0 + 0x16c)) < (x0 + (/* cinc */ 0)) ? 1 : 0);  /* 0x100cf9f38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91100, t35));  /* table 101d91100, 64 entries */  /* 0x100cf9f4c */
    return 0;  /* 0x100cf9f4c */
L_100cf9f50:;
    goto L_100cf9edc;  /* 0x100cf9f50 */
L_100cf9f54:;
    t36 = sub_1017a5c6c(ax_dispatch(0x101d91100, t35), t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9f54 */
L_100cf9f58:;
    t37 = sub_1017a5634(t36, t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9f58 */
L_100cf9f5c:;
    t38 = sub_1017a4d3c(t37, t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9f5c */
L_100cf9f60:;
    t39 = sub_1017a472c(t38, t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9f60 */
L_100cf9f64:;
    t40 = sub_1017a80f8(t39, t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cf9f64 */
L_100cf9f68:;
    *(uint64_t *)(*(uint32_t *)(a0 + 0x16c)) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f6c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x16c)) + 0x8) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f6c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x16c)) + 0x8) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f70 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x16c)) + 0x10) = *(uint32_t *)(a0 + 0x16c);  /* 0x100cf9f70 */
    *(uint64_t *)(t23) = *(uint32_t *)(*(uint32_t *)(a0 + 0x16c));  /* 0x100cf9f78 */
    *(uint64_t *)(t23 + 0x8) = *(uint32_t *)(*(uint32_t *)(a0 + 0x16c));  /* 0x100cf9f78 */
    /* ldr w14, [x22 + 0x4] (untracked base) */
    /* 0x100cf9f88: ccmp w11, #0, #4, lt */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) != x0)) goto L_100cfa29c;  /* 0x100cf9fa0 */
    goto L_100cfa014;  /* 0x100cf9fa0 */
L_100cf9fa4:;
    /* ldr x14, [x22 + 0x10] (untracked base) */
    t41 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 1 : 0);  /* 0x100cf9fb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d911b0, t41));  /* table 101d911b0, 64 entries */  /* 0x100cf9fc8 */
    return 0;  /* 0x100cf9fc8 */
L_100cf9fcc:;
    /* 0x100cf9fd8: fcmp s17, s6 */
    /* 0x100cf9fdc: fccmp s16, s4, #8, ge */
    t42 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) >= (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 1 : 0);  /* 0x100cf9fe0 */
    /* 0x100cf9fe4: fcmp s18, s7 */
    t43 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) <= (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 1 : 0);  /* 0x100cf9fe8 */
    /* 0x100cf9ff0: fcmp s19, s5 */
    t44 = ((*(uint32_t *)(x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))))) > (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c))) ? 0 : t42 & t43);  /* 0x100cf9ff4 */
    /* decoy store removed: slot never read */
    t45 = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa004 */
    ax_indirect_jump(ax_dispatch(0x101d911c0, t44));  /* table 101d911c0, 64 entries */  /* 0x100cfa008 */
    return 0;  /* 0x100cfa008 */
L_100cfa00c:;
    t46 = sub_1017a63fc(ax_dispatch(0x101d911c0, t44), t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cfa00c */
L_100cfa010:;
    t47 = sub_1017a76ec(t46, t33 | t34, (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cfa010 */
L_100cfa014:;
    /* 0x100cfa018: ccmp w25, #0, #4, eq */
    t48 = ((*(uint32_t *)(0x74 + 0x2c)) > (*(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100cfa01c */
    /* decoy store removed: slot never read */
    t49 = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa02c */
    ax_indirect_jump(ax_dispatch(0x101d911e0, t48));  /* table 101d911e0, 64 entries */  /* 0x100cfa030 */
    return 0;  /* 0x100cfa030 */
L_100cfa034:;
    t50 = (*(uint32_t *)(0x74 + 0x2c)) + (*(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8));  /* 0x100cfa034 */
    t51 = (t50 == (*(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100cfa03c */
    /* decoy store removed: slot never read */
    t52 = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa04c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x640)) + (t51)));  /* runtime-computed target */  /* 0x100cfa050 */
    return 0;  /* 0x100cfa050 */
L_100cfa054:;
    /* ldr w12, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    t53 = *(uint32_t *)((*(uint64_t *)((x0 + (*(uint32_t *)(a0 + 0x16c)) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x16c)))) + 0x8)) + 0x8);  /* 0x100cfa070 */
    if ((x0 > (*(uint16_t *)(a0 + 0x234)))) goto L_100cfa078;  /* 0x100cfa074 */
    goto L_100cfa45c;  /* 0x100cfa074 */
L_100cfa078:;
    /* ldr x12, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(t23) = *(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)));  /* 0x100cfa084 */
    *(uint64_t *)(t23 + 0x8) = *(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)));  /* 0x100cfa084 */
    t54 = ((t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))) ? 1 : 0);  /* 0x100cfa090 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x640)) + (t54)));  /* runtime-computed target */  /* 0x100cfa0a4 */
    return 0;  /* 0x100cfa0a4 */
L_100cfa0a8:;
    t55 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x10);  /* 0x100cfa0b0 */
    /* decoy store removed: slot never read */
    if ((t55 == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))))) goto L_100cfa014;  /* 0x100cfa0cc */
L_100cfa0d0:;
    t56 = ((t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) == (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234)))) ? 1 : 0);  /* 0x100cfa0d4 */
    /* 0x100cfa0e4: fcmp s4, s0 */
    /* 0x100cfa0e8: fcsel s5, s4, s0, mi */
    /* 0x100cfa0f0: fcsel s4, s5, s4, ne */
    t57 = ((t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))))) ? 1 : 0);  /* 0x100cfa0f8 */
    t58 = ((*(int16_t *)(a0 + 0x228)) <= (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))))) ? 0 : t57);  /* 0x100cfa104 */
    /* 0x100cfa108: fcmp s6, s1 */
    /* 0x100cfa114: fcsel s6, s6, s1, ne */
    /* 0x100cfa118: fcmp s7, s2 */
    /* 0x100cfa124: fcsel s7, s7, s2, ne */
    /* decoy store removed: slot never read */
    t59 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa134 */
    ax_indirect_jump(ax_dispatch(0x101d91140, t57));  /* table 101d91140, 64 entries */  /* 0x100cfa138 */
    return 0;  /* 0x100cfa138 */
L_100cfa13c:;
    t60 = ((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa144 */
    /* decoy store removed: slot never read */
    t61 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa154 */
    ax_indirect_jump(ax_dispatch(0x101d91150, t60));  /* table 101d91150, 64 entries */  /* 0x100cfa158 */
    return 0;  /* 0x100cfa158 */
L_100cfa15c:;
    t62 = (0x721d0000 > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa160 */
    /* decoy store removed: slot never read */
    t63 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa174 */
    ax_indirect_jump(ax_dispatch(0x101d91160, t62));  /* table 101d91160, 64 entries */  /* 0x100cfa178 */
    return 0;  /* 0x100cfa178 */
L_100cfa17c:;
    /* 0x100cfa17c: fcmp s5, s3 */
    /* 0x100cfa180: fcsel s5, s5, s3, ge */
    t64 = (0x721d0000 > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa188 */
    /* decoy store removed: slot never read */
    t65 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa19c */
    ax_indirect_jump(ax_dispatch(0x101d91160, t64));  /* table 101d91160, 64 entries */  /* 0x100cfa1a0 */
    return 0;  /* 0x100cfa1a0 */
L_100cfa1a4:;
    t66 = *(uint64_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x18);  /* 0x100cfa1a4 */
    t67 = (*(uint32_t *)((t66) + (xzr))) | ~ (*(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + (xzr)));  /* 0x100cfa1b0 */
    *(uint64_t *)((((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + (xzr))) = t67;  /* 0x100cfa1b8 */
    t68 = 0 & (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa1bc */
    t69 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa1c0 */
    /* decoy store removed: slot never read */
    t70 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa1dc */
    if (((t68 + t69) == 0x721d0000)) goto L_100cfa220;  /* 0x100cfa1e0 */
L_100cfa1e4:;
    t71 = *(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + (t68 + t69));  /* 0x100cfa1e8 */
    *(uint64_t *)((((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + (t68 + t69))) = (*(uint32_t *)((t66) + (t68 + t69))) | ~ t71;  /* 0x100cfa1f4 */
    t72 = (t68 + t69) & (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa1f8 */
    t73 = (t68 + t69) | (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa1fc */
    /* decoy store removed: slot never read */
    t74 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa218 */
    if (((t72 + t73) == 0x721d0000)) goto L_100cfa220;  /* 0x100cfa21c */
    goto L_100cfa1e4;  /* 0x100cfa21c */
L_100cfa220:;
    /* ldr w14, [x22 + 0x4] (untracked base) */
    t75 = (x0 > (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa228 */
    /* decoy store removed: slot never read */
    t76 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa238 */
    ax_indirect_jump(ax_dispatch(0x101d91170, t75));  /* table 101d91170, 64 entries */  /* 0x100cfa23c */
    return 0;  /* 0x100cfa23c */
L_100cfa240:;
    t77 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa240 */
    t78 = *(uint64_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x18);  /* 0x100cfa244 */
    t79 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa254 */
    /* decoy store removed: slot never read */
    t80 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa270 */
    if (((*(uint32_t *)((t78) + (/* ubfx */ 0))) == (t79 << t77))) goto L_100cfa278;  /* 0x100cfa274 */
    goto L_100cfa2cc;  /* 0x100cfa274 */
L_100cfa278:;
    t81 = t77 + (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8));  /* 0x100cfa278 */
    /* 0x100cfa280: ccmp w11, #0, #4, lt */
    /* decoy store removed: slot never read */
    t82 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa294 */
    if ((t81 != x0)) goto L_100cfa29c;  /* 0x100cfa298 */
    goto L_100cfa014;  /* 0x100cfa298 */
L_100cfa29c:;
    t83 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa2a8 */
    /* decoy store removed: slot never read */
    t84 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa2c4 */
    if (((*(uint32_t *)((t78) + (/* ubfx */ 0))) == (t83 << t81))) goto L_100cfa278;  /* 0x100cfa2c8 */
L_100cfa2cc:;
    t85 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa2cc */
    *(uint64_t *)(((t78) + (/* ubfx */ 0))) = (*(uint32_t *)((t78) + (/* ubfx */ 0))) | ~ (t85 ^ (t83 << t81)) + (t83 << t81);  /* 0x100cfa2e4 */
    /* ldrsw x14, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    t86 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa300 */
    if ((t81 < x0)) goto L_100cf9fa4;  /* 0x100cfa304 */
L_100cfa308:;
    t87 = sub_1017a604c(t83 << t81, ax_dispatch(0x101d91190, ((*(uint32_t *)((t78) + (/* ubfx */ 0))) == (t83 << t81) ? 1 : 0)), (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) << (*(uint32_t *)(0x74 + 0x2c)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cfa308 */
L_100cfa30c:;
    t88 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa30c */
    /* ldr w10, [x22 + 0x4] (untracked base) */
    /* 0x100cfa318: ccmp w8, #0, #4, gt */
    t89 = (x0 != (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa31c */
    /* decoy store removed: slot never read */
    t90 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa32c */
    ax_indirect_jump(ax_dispatch(0x101d91120, t89));  /* table 101d91120, 64 entries */  /* 0x100cfa330 */
    return 0;  /* 0x100cfa330 */
L_100cfa334:;
    t91 = (*(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2a08)) + (*(uint64_t *)(0x1020f86a0))) + (/* ubfx */ 0))) >> t88;  /* 0x100cfa33c */
    t92 = (t91 == (*(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8)) ? 1 : 0);  /* 0x100cfa344 */
    /* decoy store removed: slot never read */
    t93 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa354 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x620)) + (t92)));  /* runtime-computed target */  /* 0x100cfa358 */
    return 0;  /* 0x100cfa358 */
L_100cfa35c:;
    /* ldrsw x10, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    t94 = *(uint32_t *)((fp - (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + (t50 + (*(uint32_t *)(x0 + (*(uint16_t *)(a0 + 0x234))))) + 0x8);  /* 0x100cfa374 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x610)) + ((t88 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfa378 */
    return 0;  /* 0x100cfa378 */
L_100cfa37c:;
    /* ldr x10, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(t23) = *(uint32_t *)(x0 + t88);  /* 0x100cfa388 */
    *(uint64_t *)(t23 + 0x8) = *(uint32_t *)(x0 + t88);  /* 0x100cfa388 */
    /* ldr w10, [x22 + 0x4] (untracked base) */
    /* 0x100cfa39c: ccmp w8, #0, #4, lt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x5f0)) + (((t88 + (*(uint32_t *)(x0 + t88))) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfa3b4 */
    return 0;  /* 0x100cfa3b4 */
L_100cfa3b8:;
    /* 0x100cfa3c0: ccmp w8, #0, #4, lt */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x5f0)) + (((t88 + (*(uint32_t *)(x0 + t88))) + (*(uint32_t *)(x0 + t88)) != x0 ? 1 : 0)));  /* 0x100cfa3d0 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x100cfa3d8 */
    return 0;  /* 0x100cfa3d8 */
L_100cfa3dc:;
    t96 = (t23 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8)) + (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f0)) ? 1 : 0);  /* 0x100cfa3ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x630)) + (t96)));  /* runtime-computed target */  /* 0x100cfa400 */
    return 0;  /* 0x100cfa400 */
L_100cfa404:;
    /* ldr x8, [x22 + 0x10] (untracked base) */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100cfa464;  /* 0x100cfa41c */
L_100cfa420:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100cfa458;  /* 0x100cfa450 */
L_100cfa454:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfa454 */
L_100cfa458:;
    { /* branch to 0x1018dac64 outside this function */ }  /* 0x100cfa458 */
L_100cfa45c:;
    t97 = sub_1017a6f4c(x0 + (*(uint32_t *)(x0 + t88)), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (/* sbfiz */ 0) - (*(uint32_t *)(x0 + t88)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cfa45c */
L_100cfa460:;
    t98 = sub_1017a730c(t97, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (/* sbfiz */ 0) - (*(uint32_t *)(x0 + t88)), *(uint32_t *)(t10 + 0x10), (*(uint16_t *)((0x74) + (0x64))) >> (*(uint32_t *)(0x74 + 0x2c)) & (*(uint32_t *)(0x74 + 0x2c)) & 0x7f7fffff, t13);  /* 0x100cfa460 */
L_100cfa464:;
    ___stack_chk_fail(t98, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x22f8), (/* sbfiz */ 0) - (*(uint32_t *)(x0 + t88)));  /* 0x100cfa464 */
}

uint64_t sub_100cfa468(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfa468 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0x23f) = 0;  /* 0x100cfa494 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x10)) {
    L_100cfa5a0:;
        return (uint64_t)a0;  /* 0x100cfa5b4 */
    }
    t1 = sub_100d03ca8(a0, a1, a2, a3, a4, a5);  /* 0x100cfa5c8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100cfa8e8;  /* 0x100cfa5e4 */
L_100cfa5e8:;
    *(uint16_t *)(t1 + 0xc) = *(uint32_t *)(a0 + 0x6c);  /* 0x100cfa5f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == (*(uint32_t *)(a0)))) goto L_100cfa618;  /* 0x100cfa614 */
    goto L_100cfa938;  /* 0x100cfa614 */
L_100cfa618:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) == (*(uint32_t *)(a0 + 0x6c)))) {
        goto L_100cfa9a0;  /* 0x100cfa630 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)(t1 + 0xe)))) goto L_100cfa9a0;  /* 0x100cfa650 */
L_100cfa654:;
    *(uint64_t *)(t1 + 0x4) = 0;  /* 0x100cfa658 */
    /* decoy store removed: slot never read */
    /* 0x100cfa670: movi d0, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0)) {
        goto L_100cfa974;  /* 0x100cfa678 */
    }
L_100cfa6a4:;
    *(uint64_t *)(t1 + 0x14) = *(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)));  /* 0x100cfa6b8 */
    *(uint16_t *)((t1 + 0x14) + 0x8) = 0x0;  /* 0x100cfa6bc */
    *(uint16_t *)((t1 + 0x14) + 0xa) = *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x56);  /* 0x100cfa6c4 */
    *(uint16_t *)((t1 + 0x14) + 0xc) = *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e);  /* 0x100cfa6cc */
    t2 = (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x71)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))));  /* 0x100cfa6d8 */
    t3 = ((*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x71)) + t2) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))));  /* 0x100cfa6e0 */
    t4 = (*(uint8_t *)((t1 + 0x14) + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))));  /* 0x100cfa6e8 */
    *(uint8_t *)((t1 + 0x14) + 0xe) = (t4 & (*(uint8_t *)((t1 + 0x14) + 0xe))) & ~ t3;  /* 0x100cfa6fc */
    t5 = (-13 & ~ ((t4 & (*(uint8_t *)((t1 + 0x14) + 0xe))) & ~ t3)) | (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x67));  /* 0x100cfa708 */
    *(uint8_t *)((t1 + 0x14) + 0xe) = t5;  /* 0x100cfa710 */
    t6 = (-1 ^ (*(uint8_t *)(*(uint64_t *)(a0 + 0x18)))) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))));  /* 0x100cfa71c */
    t7 = t5 | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c))));  /* 0x100cfa720 */
    *(uint8_t *)((t1 + 0x14) + 0xe) = t6 & t7;  /* 0x100cfa72c */
    t8 = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)))) ? 1 : 0);  /* 0x100cfa738 */
    /* 0x100cfa744: fcmp s1, s2 */
    t9 = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) != (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) == 0x8 ? 0x10 : 0x1c)))) ? 1 : 0);  /* 0x100cfa748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d912c0, t9));  /* table 101d912c0, 64 entries */  /* 0x100cfa760 */
    return 0;  /* 0x100cfa760 */
L_100cfa764:;
    /* decoy store removed: slot never read */
    if ((0x0 == (*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x56)))) {
    L_100cfa784:;
        *(uint64_t *)(t1 + 0x4) = (*(uint32_t *)(t1 + 0x4)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa78c */
        /* decoy store removed: slot never read */
        t10 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) ? 1 : 0)));  /* 0x100cfa7a4 */
        ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100cfa7ac */
        return 0;  /* 0x100cfa7ac */
    L_100cfa7b0:;
        /* decoy store removed: slot never read */
        t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((/* ubfx */ 0) == (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x67)) ? 1 : 0)));  /* 0x100cfa7c4 */
        ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100cfa7cc */
        return 0;  /* 0x100cfa7cc */
    L_100cfa7d0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((0x1 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfa7fc */
        return 0;  /* 0x100cfa7fc */
    L_100cfa800:;
        /* 0x100cfa81c: bfxil w5, w3, #0, #1 */
        t12 = ((0x868afb42 & ~ (*(uint32_t *)(t1 + 0x4))) | ((*(uint32_t *)(t1 + 0x4)) & ~ 0x868afb42) ^ 0x868a0000) | (*(uint32_t *)(t1 + 0x4)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa828 */
        *(uint64_t *)(t1 + 0x4) = t12;  /* 0x100cfa82c */
        t13 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((0x1 < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)))) == (*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + 0x56)) ? 1 : 0);  /* 0x100cfa838 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d912d0, t13));  /* table 101d912d0, 64 entries */  /* 0x100cfa84c */
        return 0;  /* 0x100cfa84c */
    }
    t14 = ((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + 0x5e)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) ? 1 : 0);  /* 0x100cfa858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (t14)));  /* runtime-computed target */  /* 0x100cfa86c */
    return 0;  /* 0x100cfa86c */
L_100cfa870:;
    t15 = (*(uint32_t *)(t1 + 0x4)) + (*(uint32_t *)(t1 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) - (*(uint32_t *)(t1 + 0x4)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa880 */
    *(uint64_t *)(t1 + 0x4) = t15;  /* 0x100cfa884 */
    t16 = ((/* ubfx */ 0) == (*(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + 0x67)) ? 1 : 0);  /* 0x100cfa890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (t16)));  /* runtime-computed target */  /* 0x100cfa8a4 */
    return 0;  /* 0x100cfa8a4 */
L_100cfa8a8:;
    *(uint64_t *)(t1 + 0x4) = (*(uint32_t *)(t1 + 0x4)) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa8b0 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20) + 0x1) < (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0)));  /* 0x100cfa8cc */
    t18 = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa8d4 */
    t19 = (t1 + 0x14) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa8d8 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100cfa8e0 */
    return 0;  /* 0x100cfa8e0 */
L_100cfa8e4:;
    goto L_100cfa6a4;  /* 0x100cfa8e4 */
L_100cfa8e8:;
    t20 = sub_100d03810(*(uint32_t *)(a0), *(uint32_t *)(a0 + 0x6c), 0 /* unrenderable argument */, (*(uint32_t *)(t1 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t1 + 0x4))) | ((*(uint32_t *)(t1 + 0x4)) & ~ 0x868afb42), 0x868a0000);  /* 0x100cfa8f0 */
    t21 = sub_100d03dc0(x22 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), t20, 0 /* unrenderable argument */, (*(uint32_t *)(t1 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t1 + 0x4))) | ((*(uint32_t *)(t1 + 0x4)) & ~ 0x868afb42), 0x868a0000);  /* 0x100cfa904 */
    *(uint64_t *)(a0 + 0x64) = t21;  /* 0x100cfa908 */
    *(uint16_t *)(t20 + 0xc) = *(uint32_t *)(a0 + 0x6c);  /* 0x100cfa910 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t20)) == (*(uint32_t *)(a0)))) goto L_100cfa618;  /* 0x100cfa934 */
L_100cfa938:;
    t22 = sub_1017a8b7c(t21, t20, 0 /* unrenderable argument */, (*(uint32_t *)(t1 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t1 + 0x4))) | ((*(uint32_t *)(t1 + 0x4)) & ~ 0x868afb42), 0x868a0000);  /* 0x100cfa938 */
L_100cfa93c:;
    t23 = (*(uint32_t *)(t20 + 0x4)) + (*(uint32_t *)(a0 + 0x4)) | ~ (*(uint32_t *)(t20 + 0x4)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20));  /* 0x100cfa94c */
    *(uint64_t *)(t20 + 0x4) = t23;  /* 0x100cfa950 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d912b0, (*(uint32_t *)(a0 + 0x6c)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20))));  /* table 101d912b0, 64 entries */  /* 0x100cfa96c */
    return 0;  /* 0x100cfa96c */
L_100cfa970:;
L_100cfa974:;
    *(uint64_t *)(t20 + 0x8) = *(uint32_t *)(a0 + 0xe4);  /* 0x100cfa974 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cfa998:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfa998 */
    }
    { /* branch to 0x100dfd3d8 outside this function */ }  /* 0x100cfa99c */
L_100cfa9a0:;
    t24 = sub_1017a90fc(t22, t20, 0 /* unrenderable argument */, (*(uint32_t *)(t1 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x20)), (0x868afb42 & ~ (*(uint32_t *)(t1 + 0x4))) | ((*(uint32_t *)(t1 + 0x4)) & ~ 0x868afb42), 0x868a0000);  /* 0x100cfa9a0 */
}

uint64_t sub_100cfa9a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfa9a4 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* 0x100cfa9cc: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f10)) == 0x0)) goto L_100cfac10;  /* 0x100cfab30 */
    *(uint64_t *)(0x102080f10) = 0x1;  /* 0x100cfab38 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_100cfb3c4;  /* 0x100cfab5c */
    /* ldrb w8, [x21 + 0x237] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100cfab80;  /* 0x100cfab7c */
    goto L_100cfb6a0;  /* 0x100cfab7c */
    /* decoy store removed: slot never read */
    if (((a1 | 0xf000000) == (a1 ^ 0xf0ffffff))) goto L_100cfaba4;  /* 0x100cfaba0 */
    goto L_100cfb6a8;  /* 0x100cfaba0 */
    /* ldrsh w8, [x21 + 0x206] (untracked base) */
    /* ldr w9, [x21 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100cfb404;  /* 0x100cfabc4 */
    t1 = sub_100d8ab40(0x101d7e900, a1, a1, a3, a4, a5);  /* 0x100cfabd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91370, t1));  /* table 101d91370, 64 entries */  /* 0x100cfabe4 */
    return 0;  /* 0x100cfabe4 */
    /* ldrsh w8, [x21 + 0x206] (untracked base) */
    /* ldr w9, [x21 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100cfb3e4;  /* 0x100cfac08 */
    t2 = sub_1017ab294(t1, a1, a1, a3, a4, a5);  /* 0x100cfac0c */
    *(uint8_t *)(0x101d7e900) = 0x47;  /* 0x100cfac34 */
    *(uint8_t *)(0x101d7e900 + 0x1) = 0x61;  /* 0x100cfac50 */
    *(uint8_t *)(0x101d7e900 + 0x2) = 0x6c;  /* 0x100cfac60 */
    *(uint8_t *)(0x101d7e900 + 0x3) = 0x6c;  /* 0x100cfac7c */
    *(uint8_t *)(0x101d7e900 + 0x4) = 0x6f;  /* 0x100cfac94 */
    *(uint8_t *)(0x101d7e900 + 0x5) = 0x64;  /* 0x100cfaca4 */
    *(uint8_t *)(0x101d7e900 + 0x6) = 0x20;  /* 0x100cfacb4 */
    *(uint8_t *)(0x101d7e900 + 0x7) = 0x54;  /* 0x100cfacc0 */
    *(uint8_t *)(0x101d7e900 + 0x8) = 0x88888861;  /* 0x100cfaccc */
    *(uint8_t *)(0x101d7e900 + 0x9) = 0x62;  /* 0x100cfacdc */
    *(uint8_t *)(0x101d7e900 + 0xa) = 0x9b;  /* 0x100cfacf4 */
    *(uint8_t *)(0x101d7e900 + 0xb) = 0xffffff65;  /* 0x100cfad00 */
    *(uint8_t *)(0x101d7e900 + 0xc) = 0x53;  /* 0x100cfad10 */
    *(uint8_t *)(0x101d7e900 + 0xd) = 0x65;  /* 0x100cfad20 */
    *(uint8_t *)(0x101d7e900 + 0xe) = 0x74;  /* 0x100cfad30 */
    *(uint8_t *)(0x101d7e900 + 0xf) = 0x75;  /* 0x100cfad54 */
    *(uint8_t *)(0x101d7e900 + 0x10) = 0x70;  /* 0x100cfad64 */
    *(uint8_t *)(0x101d7e900 + 0x11) = 0x43;  /* 0x100cfad70 */
    *(uint8_t *)(0x101d7e900 + 0x12) = 0x90;  /* 0x100cfad90 */
    *(uint8_t *)(0x101d7e900 + 0x13) = 0x6c;  /* 0x100cfad9c */
    *(uint8_t *)(0x101d7e900 + 0x14) = 0x75;  /* 0x100cfada4 */
    *(uint8_t *)(0x101d7e900 + 0x15) = 0x6d;  /* 0x100cfadb4 */
    *(uint8_t *)(0x101d7e900 + 0x16) = 0x6e;  /* 0x100cfadc0 */
    *(uint8_t *)(0x101d7e900 + 0x17) = 0x6a;  /* 0x100cfadd8 */
    *(uint8_t *)(0x101d7e900 + 0x18) = 0xffffffffffffffef;  /* 0x100cfadec */
    *(uint8_t *)(0x101d7e900 + 0x19) = 0x20;  /* 0x100cfadfc */
    *(uint8_t *)(0x101d7e900 + 0x1a) = 0x74;  /* 0x100cfae20 */
    *(uint8_t *)(0x101d7e900 + 0x1b) = 0xbbbbbb6f;  /* 0x100cfae2c */
    *(uint8_t *)(0x101d7e900 + 0x1c) = 0x6f;  /* 0x100cfae48 */
    *(uint8_t *)(0x101d7e900 + 0x1d) = 0xc0;  /* 0x100cfae60 */
    *(uint8_t *)(0x101d7e900 + 0x1e) = 0x6d;  /* 0x100cfae70 */
    *(uint8_t *)(0x101d7e900 + 0x1f) = 0x61;  /* 0x100cfae88 */
    *(uint8_t *)(0x101d7e900 + 0x20) = 0x6e;  /* 0x100cfae90 */
    *(uint8_t *)(0x101d7e900 + 0x21) = 0xba;  /* 0x100cfaeb0 */
    *(uint8_t *)(0x101d7e900 + 0x22) = 0x20;  /* 0x100cfaebc */
    *(uint8_t *)(0x101d7e900 + 0x23) = 0x8b;  /* 0x100cfaedc */
    *(uint8_t *)(0x101d7e900 + 0x24) = 0x66666669;  /* 0x100cfaee8 */
    *(uint8_t *)(0x101d7e900 + 0x25) = 0x6d;  /* 0x100cfaf0c */
    *(uint8_t *)(0x101d7e900 + 0x26) = 0x6f;  /* 0x100cfaf20 */
    *(uint8_t *)(0x101d7e900 + 0x27) = 0x73;  /* 0x100cfaf3c */
    *(uint8_t *)(0x101d7e900 + 0x28) = 0x21;  /* 0x100cfaf48 */
    *(uint8_t *)(0x101d7e900 + 0x29) = 0x36;  /* 0x100cfaf60 */
    *(uint8_t *)(0x101d7e890) = 0x43;  /* 0x100cfaf8c */
    *(uint8_t *)(0x101d7e890 + 0x1) = 0x61;  /* 0x100cfaf9c */
    *(uint8_t *)(0x101d7e890 + 0x2) = 0x6c;  /* 0x100cfafc0 */
    *(uint8_t *)(0x101d7e890 + 0x3) = 0x6c;  /* 0x100cfafd0 */
    *(uint8_t *)(0x101d7e890 + 0x4) = 0x20;  /* 0x100cfafe4 */
    *(uint8_t *)(0x101d7e890 + 0x5) = 0xf2;  /* 0x100cfaffc */
    *(uint8_t *)(0x101d7e890 + 0x6) = 0x2c;  /* 0x100cfb014 */
    *(uint8_t *)(0x101d7e890 + 0x7) = 0x7f;  /* 0x100cfb02c */
    *(uint8_t *)(0x101d7e890 + 0x8) = 0x75;  /* 0x100cfb050 */
    *(uint8_t *)(0x101d7e890 + 0x9) = 0x6c;  /* 0x100cfb05c */
    *(uint8_t *)(0x101d7e890 + 0xa) = 0x64;  /* 0x100cfb068 */
    *(uint8_t *)(0x101d7e890 + 0xb) = 0x20;  /* 0x100cfb078 */
    *(uint8_t *)(0x101d7e890 + 0xc) = 0x6f;  /* 0x100cfb09c */
    *(uint8_t *)(0x101d7e890 + 0xd) = 0x7e;  /* 0x100cfb0b4 */
    *(uint8_t *)(0x101d7e890 + 0xe) = 0x7f;  /* 0x100cfb0c8 */
    *(uint8_t *)(0x101d7e890 + 0xf) = 0x79;  /* 0x100cfb0d4 */
    /* 0x100cfb0e0: bfxil w21, w22, #0, #4 */
    *(uint8_t *)(0x101d7e890 + 0x10) = 0x2f;  /* 0x100cfb0e4 */
    *(uint8_t *)(0x101d7e890 + 0x11) = 0x33333362;  /* 0x100cfb0f0 */
    *(uint8_t *)(0x101d7e890 + 0x12) = 0x65;  /* 0x100cfb104 */
    *(uint8_t *)(0x101d7e890 + 0x13) = 0x7a;  /* 0x100cfb11c */
    *(uint8_t *)(0x101d7e890 + 0x14) = 0x64;  /* 0x100cfb12c */
    *(uint8_t *)(0x101d7e890 + 0x15) = 0x6f;  /* 0x100cfb148 */
    *(uint8_t *)(0x101d7e890 + 0x16) = 0x6e;  /* 0x100cfb158 */
    *(uint8_t *)(0x101d7e890 + 0x17) = 0x65;  /* 0x100cfb168 */
    *(uint8_t *)(0x101d7e890 + 0x18) = 0x20;  /* 0x100cfb178 */
    *(uint8_t *)(0x101d7e890 + 0x19) = 0x7f;  /* 0x100cfb18c */
    *(uint8_t *)(0x101d7e890 + 0x1a) = 0x68;  /* 0x100cfb1a8 */
    *(uint8_t *)(0x101d7e890 + 0x1b) = 0xffffffffffffffef;  /* 0x100cfb1bc */
    *(uint8_t *)(0x101d7e890 + 0x1c) = 0x6c;  /* 0x100cfb1c8 */
    *(uint8_t *)(0x101d7e890 + 0x1d) = 0x65;  /* 0x100cfb1d8 */
    *(uint8_t *)(0x101d7e890 + 0x1e) = 0x20;  /* 0x100cfb1f4 */
    *(uint8_t *)(0x101d7e890 + 0x1f) = 0x69;  /* 0x100cfb200 */
    *(uint8_t *)(0x101d7e890 + 0x20) = 0x6e;  /* 0x100cfb20c */
    *(uint8_t *)(0x101d7e890 + 0x21) = 0xfd;  /* 0x100cfb224 */
    *(uint8_t *)(0x101d7e890 + 0x22) = 0x42;  /* 0x100cfb240 */
    *(uint8_t *)(0x101d7e890 + 0x23) = 0x75;  /* 0x100cfb254 */
    *(uint8_t *)(0x101d7e890 + 0x24) = 0x67;  /* 0x100cfb264 */
    *(uint8_t *)(0x101d7e890 + 0x25) = 0x69;  /* 0x100cfb278 */
    *(uint8_t *)(0x101d7e890 + 0x26) = 0x6e;  /* 0x100cfb284 */
    *(uint8_t *)(0x101d7e890 + 0x27) = 0x54;  /* 0x100cfb294 */
    *(uint8_t *)(0x101d7e890 + 0x28) = 0x61;  /* 0x100cfb2a0 */
    *(uint8_t *)(0x101d7e890 + 0x29) = 0xffffff62;  /* 0x100cfb2ac */
    *(uint8_t *)(0x101d7e890 + 0x2a) = 0x7d;  /* 0x100cfb2c4 */
    *(uint8_t *)(0x101d7e890 + 0x2b) = 0x65;  /* 0x100cfb2d0 */
    *(uint8_t *)(0x101d7e890 + 0x2c) = 0x28;  /* 0x100cfb2e0 */
    *(uint8_t *)(0x101d7e890 + 0x2d) = 0x2b;  /* 0x100cfb2f4 */
    *(uint8_t *)(0x101d7e890 + 0x2e) = 0x20;  /* 0x100cfb310 */
    *(uint8_t *)(0x101d7e890 + 0x2f) = 0x73;  /* 0x100cfb31c */
    *(uint8_t *)(0x101d7e890 + 0x30) = 0x63;  /* 0x100cfb32c */
    *(uint8_t *)(0x101d7e890 + 0x31) = 0x6f;  /* 0x100cfb344 */
    *(uint8_t *)(0x101d7e890 + 0x32) = 0x70;  /* 0x100cfb350 */
    *(uint8_t *)(0x101d7e890 + 0x33) = 0x9a;  /* 0x100cfb368 */
    *(uint8_t *)(0x101d7e890 + 0x34) = 0x21;  /* 0x100cfb388 */
    *(uint8_t *)(0x101d7e890 + 0x35) = 0x0;  /* 0x100cfb394 */
    *(uint64_t *)(ax_dispatch(0x101d91380, (x0 > x0 ? 1 : 0))) = 0x1;  /* 0x100cfb39c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91320, 0x0));  /* table 101d91320, 64 entries */  /* 0x100cfb3c0 */
    return 0;  /* 0x100cfb3c0 */
    t3 = sub_100d8ab40(0x101d7e890, 0xd0, a1, 0x4b, 0x76, 0x24);  /* 0x100cfb3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91330, t3));  /* table 101d91330, 64 entries */  /* 0x100cfb3e0 */
    return 0;  /* 0x100cfb3e0 */
    return (uint64_t)t3;  /* 0x100cfb400 */
    /* 0x100cfb410: smaddl x22, w8, w9, x10 */
    /* 0x100cfb418: ccmp x22, x11, #2, ge */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d91330, t3)) >= 0x0)) goto L_100cfb6ac;  /* 0x100cfb430 */
    *(uint16_t *)(0x69 + 0x206) = ((ax_dispatch(0x101d91330, t3)) & 0x1) + ((ax_dispatch(0x101d91330, t3)) | 0x1);  /* 0x100cfb440 */
    /* 0x100cfb44c: fcmp s8, #0.0 */
    t4 = ((ax_dispatch(0x101d91330, t3)) != 0x0 ? 0 : ((ax_dispatch(0x101d91330, t3)) > 0x0 ? 1 : 0) & (*(uint8_t *)(0x69 + 0x244)));  /* 0x100cfb45c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d913a0, t4));  /* table 101d913a0, 64 entries */  /* 0x100cfb470 */
    return 0;  /* 0x100cfb470 */
    /* 0x100cfb47c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d913b0, (/* csinc */ 0) & (((/* ands */ 0) == 0x0 ? 1 : 0) ^ ((/* ands */ 0) > 0x0 ? 1 : 0) ^ 0x1)));  /* table 101d913b0, 64 entries */  /* 0x100cfb4a4 */
    return 0;  /* 0x100cfb4a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + ((a1 == 0x40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfb4c0 */
    return 0;  /* 0x100cfb4c0 */
    *(uint16_t *)(0x69 + 0x208) = (*(uint16_t *)(0x69 + 0x208)) + 0x1;  /* 0x100cfb4f4 */
    goto L_100cfb588;  /* 0x100cfb4f8 */
L_100cfb4fc:;
    /* decoy store removed: slot never read */
    if ((((*(uint16_t *)(0x69 + 0x4)) + ((*(uint16_t *)(0x69 + 0x4)) | 0xe000) + 0x1) < 0x4)) goto L_100cfb54c;  /* 0x100cfb52c */
    /* decoy store removed: slot never read */
    if ((((*(uint16_t *)(0x69 + 0x4)) + ((*(uint16_t *)(0x69 + 0x4)) | 0xe000) + 0x1) == 0x4)) goto L_100cfb568;  /* 0x100cfb548 */
    goto L_100cfb4a8;  /* 0x100cfb548 */
    t5 = ((ax_dispatch(0x101d913d0, (((*(uint16_t *)(0x69 + 0x4)) + ((*(uint16_t *)(0x69 + 0x4)) | 0xe000) + 0x1) == 0x4 ? 1 : 0))) == 0x2 ? 1 : 0);  /* 0x100cfb550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d913e0, t5));  /* table 101d913e0, 64 entries */  /* 0x100cfb564 */
    return 0;  /* 0x100cfb564 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (((((0xd4ba975c & ~ a1) | (a1 & ~ 0xd4ba975c) ^ 0xd4ba875c) | (a1 & 0x1000) | 0x10) == 0x40000 ? 1 : 0)));  /* 0x100cfb57c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100cfb584 */
    return 0;  /* 0x100cfb584 */
L_100cfb588:;
    t7 = sub_100cf2f3c(0x69, 0x2f, ((0xd4ba975c & ~ a1) | (a1 & ~ 0xd4ba975c) ^ 0xd4ba875c) | (a1 & 0x1000) | 0x10, 0x4b, 0x76, 0x24);  /* 0x100cfb590 */
    *(uint64_t *)(0x2f + 0x34) = a2;  /* 0x100cfb594 */
    *(uint64_t *)(0x2f + 0x20) = s8;  /* 0x100cfb598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (*(uint8_t *)(0x69 + 0x239))));  /* runtime-computed target */  /* 0x100cfb5b0 */
    return 0;  /* 0x100cfb5b0 */
    *(uint16_t *)(0x2f + 0x54) = 0xffff;  /* 0x100cfb5b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfb5d4 */
    return 0;  /* 0x100cfb5d4 */
    /* 0x100cfb5e4: fcmp s1, #0.0 */
    /* 0x100cfb5e8: movi d1, #0000000000000000 */
    /* 0x100cfb5ec: fccmp s0, s1, #0, mi */
    t8 = sub_100cfb6b4(0x69, 0x2f, (a0 < 0 ? 1 : 0) | ~ (*(uint32_t *)(0x69 + 0x60)), 0x4b, 0x76, 0x24);  /* 0x100cfb600 */
    *(uint16_t *)(0x2f + 0x54) = *(uint32_t *)(0x2f + 0x1c);  /* 0x100cfb608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((a0 == (*(uint32_t *)(0x2f + 0x1c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfb624 */
    return 0;  /* 0x100cfb624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (((*(uint8_t *)(a0)) == (*(uint32_t *)(0x2f + 0x1c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfb644 */
    return 0;  /* 0x100cfb644 */
    *(uint16_t *)(0x2f + 0x54) = ((*(uint8_t *)(a0)) < (*(uint32_t *)(0x2f + 0x1c)) ? 0 : /* subs */ 0);  /* 0x100cfb654 */
    t9 = (uint64_t)_strlen(a0);  /* 0x100cfb65c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cfb698:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfb698 */
    }
    { /* branch to 0x100d85a20 outside this function */ }  /* 0x100cfb69c */
L_100cfb6a0:;
    t10 = sub_1017a9c20(*(uint32_t *)(0x2f + 0x1c) + 0x69, a0, (a0 + t9) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6a0 */
    t11 = sub_1017acebc(t10, a0, (a0 + t9) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6a4 */
    t12 = sub_1017aa694(t11, a0, (a0 + t9) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6a8 */
    t13 = sub_1017ac9cc(t12, a0, (a0 + t9) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6ac */
    t14 = sub_1017abd00(t13, a0, (a0 + t9) + (*(uint32_t *)(0x2f + 0x1c)), 0x4b, 0x76, 0x24);  /* 0x100cfb6b0 */
L_100cfab80:;  /* target 0x100cfab80 was not a block leader */
    /* control continues at the address above */
L_100cfaba4:;  /* target 0x100cfaba4 was not a block leader */
    /* control continues at the address above */
L_100cfac10:;  /* target 0x100cfac10 was not a block leader */
    /* control continues at the address above */
L_100cfb3c4:;  /* target 0x100cfb3c4 was not a block leader */
    /* control continues at the address above */
L_100cfb3e4:;  /* target 0x100cfb3e4 was not a block leader */
    /* control continues at the address above */
L_100cfb404:;  /* target 0x100cfb404 was not a block leader */
    /* control continues at the address above */
L_100cfb4a8:;  /* target 0x100cfb4a8 was not a block leader */
    /* control continues at the address above */
L_100cfb54c:;  /* target 0x100cfb54c was not a block leader */
    /* control continues at the address above */
L_100cfb568:;  /* target 0x100cfb568 was not a block leader */
    /* control continues at the address above */
L_100cfb6a8:;  /* target 0x100cfb6a8 was not a block leader */
    /* control continues at the address above */
L_100cfb6ac:;  /* target 0x100cfb6ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cfb6b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfb6b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 | 0xfffffffe) == 0x1)) goto L_100cfb7b4;  /* 0x100cfb768 */
L_100cfb76c:;
    /* 0x100cfb778: fmov s1, #-1.00000000 */
    /* 0x100cfb77c: fcsel s2, s1, s0, eq */
    /* 0x100cfb780: fcmp s0, #0.0 */
    /* 0x100cfb788: fcsel s2, s2, s1, gt */
    /* 0x100cfb790: fcsel s0, s0, s1, ne */
    *(uint64_t *)(a1 + 0x10) = *(uint32_t *)(a1 + 0x20);  /* 0x100cfb794 */
    *(uint64_t *)(a1 + 0x1c) = *(uint32_t *)(a1 + 0x20);  /* 0x100cfb798 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) > (*(uint32_t *)(a1 + 0x20)))) {
        goto L_100cfb7b4;  /* 0x100cfb7ac */
    }
    *(uint8_t *)(a1 + 0x6f) = 0;  /* 0x100cfb7b0 */
L_100cfb7b4:;
    /* decoy store removed: slot never read */
    if (((a2 ^ (*(uint32_t *)(a1 + 0x20))) == a2)) {
    L_100cfb7d4:;
        /* 0x100cfb7dc: ccmp x10, x1, #0, ls */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x18)) <= a1)) goto L_100cfb8dc;  /* 0x100cfb7f4 */
    L_100cfb7f8:;
        *(uint16_t *)(a1 + 0x56) = (a1 - (*(uint64_t *)(a0 + 0x18))) >> (*(uint32_t *)(a1 + 0x20)) * 0x4f720000;  /* 0x100cfb80c */
        /* decoy store removed: slot never read */
        if ((a2 == (*(uint32_t *)(a1 + 0x20)))) {
            goto L_100cfb8ac;  /* 0x100cfb828 */
        }
        /* decoy store removed: slot never read */
        if ((a2 == (*(uint32_t *)(a1 + 0x20)))) {
        L_100cfb848:;
            t1 = ((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) | (*(uint32_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x20)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100cfb868 */
            *(uint16_t *)(a1 + 0x5e) = t1;  /* 0x100cfb86c */
            t2 = ((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) | (*(uint32_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x20)) == (*(uint32_t *)(a1 + 0x20)) ? 0 : /* cinc */ 0);  /* 0x100cfb870 */
            *(uint8_t *)(a1 + 0x71) = (*(uint8_t *)(a1 + 0x71)) & (*(uint32_t *)(a1 + 0x20)) | t2;  /* 0x100cfb880 */
        }
        return (uint64_t)a0;  /* 0x100cfb88c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + ((a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfb8a8 */
    return 0;  /* 0x100cfb8a8 */
L_100cfb8ac:;
    t3 = (((*(uint8_t *)(a1 + 0x71)) & (*(uint32_t *)(a1 + 0x20)) | t2) ^ (*(uint32_t *)(a1 + 0x20)) == ((*(uint8_t *)(a1 + 0x71)) & (*(uint32_t *)(a1 + 0x20)) | t2) ? 1 : 0);  /* 0x100cfb8b4 */
    *(uint8_t *)(a1 + 0x68) = t3;  /* 0x100cfb8b8 */
    *(uint8_t *)(a1 + 0x67) = t3;  /* 0x100cfb8bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + ((a2 == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfb8d8 */
    return 0;  /* 0x100cfb8d8 */
L_100cfb8dc:;
    t4 = sub_1017ad828(a0, a1, a2, a3, a4, a5);  /* 0x100cfb8dc */
}

uint64_t sub_100cfb8e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfb8e0 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f14)) == 0x0)) {
        *(uint64_t *)(0x102080f14) = 0x1;  /* 0x100cfba24 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) goto L_100cfbf54;  /* 0x100cfba48 */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d914c0, ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x237)) == 0x0 ? 1 : 0));  /* 0x100cfba60 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cfba68 */
        return 0;  /* 0x100cfba68 */
        /* decoy store removed: slot never read */
        if ((a0 > 0x1ff)) goto L_100cfc198;  /* 0x100cfba84 */
        /* decoy store removed: slot never read */
        if ((a1 > 0x7f)) goto L_100cfc19c;  /* 0x100cfbaa0 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d914f0, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) == 0x1000000 ? 1 : 0));  /* 0x100cfbab8 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cfbac0 */
        return 0;  /* 0x100cfbac0 */
        t3 = (a0 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? a0 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c));  /* 0x100cfbacc */
        goto L_100cfbf7c;  /* 0x100cfbad0 */
    }
    *(uint8_t *)(0x101d7e970) = 0x43;  /* 0x100cfbaf0 */
    *(uint8_t *)(0x101d7e970 + 0x1) = 0x61;  /* 0x100cfbb00 */
    *(uint8_t *)(0x101d7e970 + 0x2) = 0x6c;  /* 0x100cfbb0c */
    *(uint8_t *)(0x101d7e970 + 0x3) = 0xffffff6c;  /* 0x100cfbb18 */
    *(uint8_t *)(0x101d7e970 + 0x4) = 0x20;  /* 0x100cfbb38 */
    *(uint8_t *)(0x101d7e970 + 0x5) = 0xffffff73;  /* 0x100cfbb58 */
    /* 0x100cfbb68: bfxil w12, w13, #0, #2 */
    *(uint8_t *)(0x101d7e970 + 0x6) = 0x69;  /* 0x100cfbb74 */
    *(uint8_t *)(0x101d7e970 + 0x7) = 0x7f;  /* 0x100cfbb8c */
    *(uint8_t *)(0x101d7e970 + 0x8) = 0x8a;  /* 0x100cfbbac */
    *(uint8_t *)(0x101d7e970 + 0x9) = 0x6c;  /* 0x100cfbbbc */
    *(uint8_t *)(0x101d7e970 + 0xa) = 0x64;  /* 0x100cfbbcc */
    *(uint8_t *)(0x101d7e970 + 0xb) = 0x20;  /* 0x100cfbbf0 */
    *(uint8_t *)(0x101d7e970 + 0xc) = 0x6f;  /* 0x100cfbc08 */
    *(uint8_t *)(0x101d7e970 + 0xd) = 0xeeeeee6e;  /* 0x100cfbc14 */
    *(uint8_t *)(0x101d7e970 + 0xe) = 0x6c;  /* 0x100cfbc20 */
    *(uint8_t *)(0x101d7e970 + 0xf) = 0x79;  /* 0x100cfbc3c */
    *(uint8_t *)(0x101d7e970 + 0x10) = 0x20;  /* 0x100cfbc58 */
    *(uint8_t *)(0x101d7e970 + 0x11) = 0x62;  /* 0x100cfbc70 */
    *(uint8_t *)(0x101d7e970 + 0x12) = 0x65;  /* 0x100cfbc8c */
    *(uint8_t *)(0x101d7e970 + 0x13) = 0x20;  /* 0x100cfbc98 */
    *(uint8_t *)(0x101d7e970 + 0x14) = 0xa5;  /* 0x100cfbcb4 */
    *(uint8_t *)(0x101d7e970 + 0x15) = 0x6f;  /* 0x100cfbcbc */
    *(uint8_t *)(0x101d7e970 + 0x16) = 0x6e;  /* 0x100cfbcd8 */
    *(uint8_t *)(0x101d7e970 + 0x17) = 0x65;  /* 0x100cfbce4 */
    *(uint8_t *)(0x101d7e970 + 0x18) = 0xdf;  /* 0x100cfbd04 */
    *(uint8_t *)(0x101d7e970 + 0x19) = 0x77;  /* 0x100cfbd1c */
    *(uint8_t *)(0x101d7e970 + 0x1a) = 0x55555568;  /* 0x100cfbd28 */
    *(uint8_t *)(0x101d7e970 + 0x1b) = 0x69;  /* 0x100cfbd44 */
    *(uint8_t *)(0x101d7e970 + 0x1c) = 0x6c;  /* 0x100cfbd5c */
    *(uint8_t *)(0x101d7e970 + 0x1d) = 0x65;  /* 0x100cfbd6c */
    *(uint8_t *)(0x101d7e970 + 0x1e) = 0x46;  /* 0x100cfbd88 */
    *(uint8_t *)(0x101d7e970 + 0x1f) = 0x69;  /* 0x100cfbd94 */
    *(uint8_t *)(0x101d7e970 + 0x20) = 0x6e;  /* 0x100cfbda4 */
    *(uint8_t *)(0x101d7e970 + 0x21) = 0x20;  /* 0x100cfbdb4 */
    *(uint8_t *)(0x101d7e970 + 0x22) = 0x42;  /* 0x100cfbdc4 */
    *(uint8_t *)(0x101d7e970 + 0x23) = 0x65;  /* 0x100cfbde0 */
    *(uint8_t *)(0x101d7e970 + 0x24) = 0x67;  /* 0x100cfbdec */
    *(uint8_t *)(0x101d7e970 + 0x25) = 0x69;  /* 0x100cfbe08 */
    *(uint8_t *)(0x101d7e970 + 0x26) = 0xffffff6e;  /* 0x100cfbe14 */
    *(uint8_t *)(0x101d7e970 + 0x27) = 0x54;  /* 0x100cfbe38 */
    *(uint8_t *)(0x101d7e970 + 0x28) = 0x69;  /* 0x100cfbe50 */
    *(uint8_t *)(0x101d7e970 + 0x29) = 0xffffff62;  /* 0x100cfbe5c */
    *(uint8_t *)(0x101d7e970 + 0x2a) = 0x6c;  /* 0x100cfbe7c */
    *(uint8_t *)(0x101d7e970 + 0x2b) = 0x65;  /* 0x100cfbe8c */
    *(uint8_t *)(0x101d7e970 + 0x2c) = 0x28;  /* 0x100cfbea4 */
    *(uint8_t *)(0x101d7e970 + 0x2d) = 0x29;  /* 0x100cfbeac */
    *(uint8_t *)(0x101d7e970 + 0x2e) = 0x20;  /* 0x100cfbeb8 */
    /* 0x100cfbec8: bfxil w17, w14, #0, #6 */
    *(uint8_t *)(0x101d7e970 + 0x2f) = 0xffffff7d;  /* 0x100cfbed0 */
    *(uint8_t *)(0x101d7e970 + 0x30) = 0x9c;  /* 0x100cfbedc */
    *(uint8_t *)(0x101d7e970 + 0x31) = 0x6f;  /* 0x100cfbee8 */
    *(uint8_t *)(0x101d7e970 + 0x32) = 0x70;  /* 0x100cfbef4 */
    *(uint8_t *)(0x101d7e970 + 0x33) = 0x75;  /* 0x100cfbf08 */
    *(uint8_t *)(0x101d7e970 + 0x34) = 0x21;  /* 0x100cfbf18 */
    *(uint8_t *)(0x101d7e970 + 0x35) = 0x0;  /* 0x100cfbf24 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) = 0x1;  /* 0x100cfbf2c */
    t4 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4))) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100cfbf3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d914a0, t4));  /* table 101d914a0, 64 entries */  /* 0x100cfbf50 */
    return 0;  /* 0x100cfbf50 */
    t5 = sub_100d8ab40(0x101d7e970, a1, 0x27, 0x94, a4, a5);  /* 0x100cfbf5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d914b0, t5));  /* table 101d914b0, 64 entries */  /* 0x100cfbf70 */
    return 0;  /* 0x100cfbf70 */
    t6 = sub_1017b12d0(t5, a1, 0x27, 0x94, a4, a5);  /* 0x100cfbf74 */
L_100cfbf7c:;
    /* 0x100cfbf84: fcmp s0, #0.0 */
    *(uint16_t *)((ax_dispatch(0x101d914b0, t5)) + 0x22a) = 0x0;  /* 0x100cfbf88 */
    t7 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4))) + 0x2298)) != 0x0 ? 0x0 : 0);  /* 0x100cfbf90 */
    *(uint16_t *)((ax_dispatch(0x101d914b0, t5)) + 0x22c) = t7;  /* 0x100cfbf94 */
    t8 = (ax_dispatch(0x101d914a0, t4)) | (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98));  /* 0x100cfbf9c */
    *(uint16_t *)((ax_dispatch(0x101d914b0, t5)) + 0x226) = (t8 == (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 0 : a1);  /* 0x100cfbfa8 */
    /* 0x100cfbfac: fcmp s1, #0.0 */
    t9 = (t8 != (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? (t8 == (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 0 : a1) : 0);  /* 0x100cfbfb0 */
    *(uint16_t *)((ax_dispatch(0x101d914b0, t5)) + 0x228) = t9;  /* 0x100cfbfb4 */
    *(uint8_t *)((ax_dispatch(0x101d914b0, t5)) + 0x243) = (t9 == (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfbfc0 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d91500, (0x0 > (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 1 : 0));  /* 0x100cfbfd4 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100cfbfdc */
    return 0;  /* 0x100cfbfdc */
    return (uint64_t)t6;  /* 0x100cfbfec */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0) < 0xd3)) goto L_100cfc018;  /* 0x100cfc014 */
    goto L_100cfc17c;  /* 0x100cfc014 */
    /* 0x100cfc020: ccmp x9, x14, #4, ge */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + (((*(int16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0)) == 0x0 ? 1 : 0)));  /* 0x100cfc030 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100cfc038 */
    return 0;  /* 0x100cfc038 */
    t12 = (*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + (*(int16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0));  /* 0x100cfc040 */
    /* 0x100cfc048: ccmp x11, x13, #2, ge */
    t13 = ((*(int16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0)) >= (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfc04c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) + (t13)));  /* runtime-computed target */  /* 0x100cfc060 */
    return 0;  /* 0x100cfc060 */
    /* 0x100cfc074: smaddl x13, w13, w17, x15 */
    /* 0x100cfc078: ccmp x13, x16, #2, ge */
    t14 = ((*(int16_t *)(t12)) >= (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 1 : 0);  /* 0x100cfc07c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (t14)));  /* runtime-computed target */  /* 0x100cfc090 */
    return 0;  /* 0x100cfc090 */
    /* 0x100cfc098: smaddl x14, w14, w17, x15 */
    t15 = ((*(int16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0)) < (*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) ? 1 : 0);  /* 0x100cfc0a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0)) + (t15)));  /* runtime-computed target */  /* 0x100cfc0b4 */
    return 0;  /* 0x100cfc0b4 */
    *(uint16_t *)((*(int16_t *)(t12)) + 0x56) = *(uint16_t *)((*(int16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0)) + 0x56);  /* 0x100cfc0c0 */
    *(uint16_t *)((*(int16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0)) + 0x56) = *(uint16_t *)((*(int16_t *)(t12)) + 0x56);  /* 0x100cfc0c4 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + ((t12 < (*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x30)) ? 1 : 0)));  /* 0x100cfc0dc */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100cfc0e4 */
    return 0;  /* 0x100cfc0e4 */
    t17 = (((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0) < (*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x30)) ? 1 : 0);  /* 0x100cfc0ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + (t17)));  /* runtime-computed target */  /* 0x100cfc100 */
    return 0;  /* 0x100cfc100 */
    *(uint16_t *)(t12) = *(uint16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0);  /* 0x100cfc10c */
    *(uint16_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + 0) = *(uint16_t *)(t12);  /* 0x100cfc110 */
    t18 = (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) + (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98));  /* 0x100cfc118 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + ((t18 < (*(uint16_t *)((ax_dispatch(0x101d914b0, t5)) + 0x22a)) ? 1 : 0)));  /* 0x100cfc12c */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100cfc134 */
    return 0;  /* 0x100cfc134 */
    t20 = ((t18 + (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98))) < (*(uint16_t *)((ax_dispatch(0x101d914b0, t5)) + 0x22a)) ? 1 : 0);  /* 0x100cfc140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (t20)));  /* runtime-computed target */  /* 0x100cfc154 */
    return 0;  /* 0x100cfc154 */
    t21 = (*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x28)) + (t18 + (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)));  /* 0x100cfc158 */
    /* decoy store removed: slot never read */
    if ((t21 < (*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x30)))) goto L_100cfc018;  /* 0x100cfc178 */
    t22 = sub_1017ae82c(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (t14)), a1, 0x27, 0x94, a4, a5);  /* 0x100cfc17c */
    t23 = sub_1017aed18(t22, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc180 */
    t24 = sub_1017af768(t23, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc184 */
    t25 = sub_1017b0174(t24, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc188 */
    t26 = sub_1017af258(t25, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc18c */
    t27 = sub_1017afc84(t26, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc190 */
    t28 = sub_1017add94(t27, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc194 */
    t29 = sub_1017b0ca8(t28, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc198 */
    t30 = sub_1017b06b0(t29, a1, 0x27, 0x94, a4, a5);  /* 0x100cfc19c */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98) + 0x1020f8000)) + 0x2298);  /* 0x100cfc1bc */
    t32 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98) + 0x101d91000) + ((t31 == (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 1 : 0)));  /* 0x100cfc1c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100cfc1e8 */
    return 0;  /* 0x100cfc1e8 */
L_100cfc1ec:;
    goto L_100cfc1f8;  /* 0x100cfc1f0 */
L_100cfc1f4:;
L_100cfc1f8:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98);  /* 0x100cfc1fc */
L_100cfc200:;
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98) + 0x1020f8000)) + 0x2298);  /* 0x100cfc220 */
    t34 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98) + 0x101d91000) + ((t33 == (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) ? 1 : 0)));  /* 0x100cfc22c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100cfc264 */
    return 0;  /* 0x100cfc264 */
L_100cfc268:;
    t35 = (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98)) >> (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98));  /* 0x100cfc268 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98) + 0x101d91000) + (t35));  /* 0x100cfc274 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100cfc27c */
    return 0;  /* 0x100cfc27c */
L_100cfc280:;
    goto L_100cfc294;  /* 0x100cfc280 */
L_100cfc284:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101d914b0, t5)) + 0x188)) + 0x98);  /* 0x100cfc28c */
L_100cfc290:;
L_100cfc294:;
L_100cfbf54:;  /* target 0x100cfbf54 was not a block leader */
    /* control continues at the address above */
L_100cfc018:;  /* target 0x100cfc018 was not a block leader */
    /* control continues at the address above */
L_100cfc17c:;  /* target 0x100cfc17c was not a block leader */
    /* control continues at the address above */
L_100cfc198:;  /* target 0x100cfc198 was not a block leader */
    /* control continues at the address above */
L_100cfc19c:;  /* target 0x100cfc19c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cfc29c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfc29c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x237)) == 0x0)) {
        goto L_100cfc340;  /* 0x100cfc314 */
    }
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x206)) > a1)) goto L_100cfc340;  /* 0x100cfc33c */
    goto L_100cfc3c0;  /* 0x100cfc33c */
L_100cfc340:;
    /* 0x100cfc348: smaddl x8, w1, w8, x9 */
    /* 0x100cfc350: ccmp x8, x10, #2, ge */
    /* decoy store removed: slot never read */
    if ((a1 >= 0x0)) goto L_100cfc3d0;  /* 0x100cfc368 */
L_100cfc36c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x74 + 0x54)) == 0x1)) goto L_100cfc3c0;  /* 0x100cfc390 */
L_100cfc394:;
    /* 0x100cfc39c: ccmp w8, w9, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0x74 + 0x54)) <= 0x0)) {
    L_100cfc3b8:;
    L_100cfc3c0:;
        return (uint64_t)(*(uint64_t *)(a0 + 0x198)) + (*(int16_t *)(0x74 + 0x54));  /* 0x100cfc3cc */
    L_100cfc3d0:;
        t1 = sub_1017b2114((*(uint64_t *)(a0 + 0x198)) + (*(int16_t *)(0x74 + 0x54)), a1, a2, a3, a4, a5);  /* 0x100cfc3d0 */
    }
    t2 = sub_1017b1d24(t1, a1, a2, a3, a4, a5);  /* 0x100cfc3d4 */
}

uint64_t sub_100cfc3d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfc3d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f18)) == 0x0)) {
        *(uint64_t *)(0x102080f18) = 0x1;  /* 0x100cfc4a0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) goto L_100cfc9ec;  /* 0x100cfc4c4 */
        t1 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0x4) == ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) ^ 0xfffffffb) ? 1 : 0);  /* 0x100cfc4d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91640, t1));  /* table 101d91640, 64 entries */  /* 0x100cfc4ec */
        return 0;  /* 0x100cfc4ec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91650, a0 >> 0x1f));  /* table 101d91650, 64 entries */  /* 0x100cfc504 */
        return 0;  /* 0x100cfc504 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91660, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >> 0x1f));  /* table 101d91660, 64 entries */  /* 0x100cfc524 */
        return 0;  /* 0x100cfc524 */
        t2 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100cfc530 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91670, t2));  /* table 101d91670, 64 entries */  /* 0x100cfc544 */
        return 0;  /* 0x100cfc544 */
        /* 0x100cfc550: umaddl x8, w0, w9, x10 */
        t3 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) < (ax_dispatch(0x101d91610, ((*(uint32_t *)(0x102080f18)) == 0x0 ? 1 : 0))) ? 1 : 0);  /* 0x100cfc558 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91680, t3));  /* table 101d91680, 64 entries */  /* 0x100cfc56c */
        return 0;  /* 0x100cfc56c */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x68) = a1;  /* 0x100cfc570 */
        goto L_100cfca0c;  /* 0x100cfc574 */
    }
    *(uint8_t *)(0x101d7e9f0) = 0x57;  /* 0x100cfc59c */
    *(uint8_t *)(0x101d7e9f0 + 0x1) = 0x61;  /* 0x100cfc5a8 */
    *(uint8_t *)(0x101d7e9f0 + 0x2) = 0x6c;  /* 0x100cfc5b8 */
    *(uint8_t *)(0x101d7e9f0 + 0x3) = 0x6c;  /* 0x100cfc5c8 */
    *(uint8_t *)(0x101d7e9f0 + 0x4) = 0xffffff20;  /* 0x100cfc5d4 */
    *(uint8_t *)(0x101d7e9f0 + 0x5) = 0x73;  /* 0x100cfc5f4 */
    *(uint8_t *)(0x101d7e9f0 + 0x6) = 0x68;  /* 0x100cfc604 */
    *(uint8_t *)(0x101d7e9f0 + 0x7) = 0x6f;  /* 0x100cfc610 */
    *(uint8_t *)(0x101d7e9f0 + 0x8) = 0x7f;  /* 0x100cfc624 */
    *(uint8_t *)(0x101d7e9f0 + 0x9) = 0x6c;  /* 0x100cfc634 */
    *(uint8_t *)(0x101d7e9f0 + 0xa) = 0x9b;  /* 0x100cfc654 */
    *(uint8_t *)(0x101d7e9f0 + 0xb) = 0x72;  /* 0x100cfc66c */
    *(uint8_t *)(0x101d7e9f0 + 0xc) = 0x6f;  /* 0x100cfc678 */
    *(uint8_t *)(0x101d7e9f0 + 0xd) = 0x8888886e;  /* 0x100cfc698 */
    *(uint8_t *)(0x101d7e9f0 + 0xe) = 0x6c;  /* 0x100cfc6a4 */
    *(uint8_t *)(0x101d7e9f0 + 0xf) = 0x79;  /* 0x100cfc6c0 */
    *(uint8_t *)(0x101d7e9f0 + 0x10) = 0xffffff20;  /* 0x100cfc6cc */
    *(uint8_t *)(0x101d7e9f0 + 0x11) = 0x62;  /* 0x100cfc6d8 */
    *(uint8_t *)(0x101d7e9f0 + 0x12) = 0x65;  /* 0x100cfc6e8 */
    *(uint8_t *)(0x101d7e9f0 + 0x13) = 0x20;  /* 0x100cfc6f8 */
    *(uint8_t *)(0x101d7e9f0 + 0x14) = 0x64;  /* 0x100cfc708 */
    *(uint8_t *)(0x101d7e9f0 + 0x15) = 0x6f;  /* 0x100cfc720 */
    *(uint8_t *)(0x101d7e9f0 + 0x16) = 0xffffff6e;  /* 0x100cfc72c */
    *(uint8_t *)(0x101d7e9f0 + 0x17) = 0x65;  /* 0x100cfc73c */
    *(uint8_t *)(0x101d7e9f0 + 0x18) = 0x22222220;  /* 0x100cfc748 */
    *(uint8_t *)(0x101d7e9f0 + 0x19) = 0x77;  /* 0x100cfc758 */
    *(uint8_t *)(0x101d7e9f0 + 0x1a) = 0x68;  /* 0x100cfc768 */
    *(uint8_t *)(0x101d7e9f0 + 0x1b) = 0xfffffffffffffffb;  /* 0x100cfc77c */
    *(uint8_t *)(0x101d7e9f0 + 0x1c) = 0x6d;  /* 0x100cfc794 */
    *(uint8_t *)(0x101d7e9f0 + 0x1d) = 0x65;  /* 0x100cfc7a0 */
    *(uint8_t *)(0x101d7e9f0 + 0x1e) = 0x20;  /* 0x100cfc7b4 */
    *(uint8_t *)(0x101d7e9f0 + 0x1f) = 0x69;  /* 0x100cfc7c0 */
    *(uint8_t *)(0x101d7e9f0 + 0x20) = 0x6e;  /* 0x100cfc7d0 */
    *(uint8_t *)(0x101d7e9f0 + 0x21) = 0xffffff20;  /* 0x100cfc7dc */
    *(uint8_t *)(0x101d7e9f0 + 0x22) = 0x42;  /* 0x100cfc7ec */
    *(uint8_t *)(0x101d7e9f0 + 0x23) = 0x65;  /* 0x100cfc810 */
    *(uint8_t *)(0x101d7e9f0 + 0x24) = 0x67;  /* 0x100cfc82c */
    *(uint8_t *)(0x101d7e9f0 + 0x25) = 0xffffff69;  /* 0x100cfc838 */
    *(uint8_t *)(0x101d7e9f0 + 0x26) = 0x7e;  /* 0x100cfc850 */
    *(uint8_t *)(0x101d7e9f0 + 0x27) = 0x54;  /* 0x100cfc874 */
    *(uint8_t *)(0x101d7e9f0 + 0x28) = 0x61;  /* 0x100cfc890 */
    *(uint8_t *)(0x101d7e9f0 + 0x29) = 0xaaaaaa62;  /* 0x100cfc89c */
    *(uint8_t *)(0x101d7e9f0 + 0x2a) = 0x6c;  /* 0x100cfc8c0 */
    *(uint8_t *)(0x101d7e9f0 + 0x2b) = 0x9a;  /* 0x100cfc8e0 */
    *(uint8_t *)(0x101d7e9f0 + 0x2c) = 0x28;  /* 0x100cfc8ec */
    *(uint8_t *)(0x101d7e9f0 + 0x2d) = 0x37;  /* 0x100cfc908 */
    *(uint8_t *)(0x101d7e9f0 + 0x2e) = 0x20;  /* 0x100cfc924 */
    *(uint8_t *)(0x101d7e9f0 + 0x2f) = 0x73;  /* 0x100cfc930 */
    *(uint8_t *)(0x101d7e9f0 + 0x30) = 0x63;  /* 0x100cfc954 */
    *(uint8_t *)(0x101d7e9f0 + 0x31) = 0x6f;  /* 0x100cfc968 */
    *(uint8_t *)(0x101d7e9f0 + 0x32) = 0x70;  /* 0x100cfc974 */
    *(uint8_t *)(0x101d7e9f0 + 0x33) = 0x6d;  /* 0x100cfc98c */
    *(uint8_t *)(0x101d7e9f0 + 0x34) = 0xde;  /* 0x100cfc9ac */
    *(uint8_t *)(0x101d7e9f0 + 0x35) = 0x0;  /* 0x100cfc9bc */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) = 0x1;  /* 0x100cfc9c4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101d91680, t3))) + 0x2298)) == 0x0)) goto L_100cfc9ec;  /* 0x100cfc9e8 */
    goto L_100cfc4c8;  /* 0x100cfc9e8 */
    t4 = sub_100d8ab40(0x101d7e9f0, a1, 0x59, 0x1, a4, a5);  /* 0x100cfc9f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91630, t4));  /* table 101d91630, 64 entries */  /* 0x100cfca08 */
    return 0;  /* 0x100cfca08 */
L_100cfca0c:;
    return (uint64_t)t4;  /* 0x100cfca14 */
    t5 = sub_1017b25dc(t4, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca18 */
    t6 = sub_1017b3258(t5, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca1c */
    t7 = sub_1017b38f0(t6, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca20 */
    t8 = sub_1017b2d7c(t7, a1, 0x59, 0x1, a4, a5);  /* 0x100cfca24 */
L_100cfc4c8:;  /* target 0x100cfc4c8 was not a block leader */
    /* control continues at the address above */
L_100cfc9ec:;  /* target 0x100cfc9ec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cfca28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfca28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) {
    L_100cfcab8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d916a0, a0 >> 0x1f));  /* table 101d916a0, 64 entries */  /* 0x100cfcacc */
        return 0;  /* 0x100cfcacc */
    L_100cfcad0:;
        /* decoy store removed: slot never read */
        if ((a0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)))) {
            goto L_100cfcb30;  /* 0x100cfcaec */
        }
        goto L_100cfcb60;  /* 0x100cfcb00 */
    }
    goto L_100cfcb60;  /* 0x100cfcb08 */
L_100cfcb0c:;
    t1 = ((*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0) + 0x74)) == (*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0) + 0x6c)) ? 1 : 0);  /* 0x100cfcb18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d916b0, t1));  /* table 101d916b0, 64 entries */  /* 0x100cfcb2c */
    return 0;  /* 0x100cfcb2c */
L_100cfcb30:;
    /* 0x100cfcb38: smaddl x8, w0, w9, x10 */
    /* 0x100cfcb40: ccmp x8, x11, #2, ge */
    t2 = ((*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0) + 0x74)) >= 0x0 ? 1 : 0);  /* 0x100cfcb44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d916c0, t2));  /* table 101d916c0, 64 entries */  /* 0x100cfcb58 */
    return 0;  /* 0x100cfcb58 */
L_100cfcb5c:;
L_100cfcb60:;
    return (uint64_t)*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0));  /* 0x100cfcb68 */
L_100cfcb6c:;
    t3 = sub_1017b4238(*(uint32_t *)((a0 == (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) ? 1 : 0)), a1, a2, a3, a4, a5);  /* 0x100cfcb6c */
}

uint64_t sub_100cfcb70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfcb70 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100cfcb94: smaddl x8, w1, w8, x10 */
    /* 0x100cfcb9c: ccmp x8, x11, #2, ge */
    /* decoy store removed: slot never read */
    if ((a1 >= 0x0)) {
    L_100cfcbb4:;
        /* 0x100cfcbbc: fcmp s0, s2 */
        /* 0x100cfcbc0: fcsel s0, s0, s2, ge */
        /* 0x100cfcbc8: fcmp s1, s2 */
        /* 0x100cfcbcc: fcsel s2, s1, s2, mi */
        return (uint64_t)a0;  /* 0x100cfcbdc */
    }
    t1 = sub_1017b4738(a0, a1, a2, a3, a4, a5);  /* 0x100cfcbe0 */
    /* decoy store removed: slot never read */
    t2 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a0 + 0x7c) + 0x1020f8000)) + 0x2298)) == (*(uint32_t *)(a0 + 0x7c)) ? 1 : 0);  /* 0x100cfcc08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x7c) + 0x101d91000) + (t2)));  /* runtime-computed target */  /* 0x100cfcc2c */
    return 0;  /* 0x100cfcc2c */
L_100cfcc30:;
    goto L_100cfcc3c;  /* 0x100cfcc34 */
L_100cfcc38:;
L_100cfcc3c:;
    return (uint64_t)*(uint32_t *)(a0 + 0x7c);  /* 0x100cfcc40 */
}

uint64_t sub_100cfcc44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfcc44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) {
    L_100cfccc8:;
        /* decoy store removed: slot never read */
        if (((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x78)) == 0x0)) {
        L_100cfcce8:;
            /* 0x100cfccf0: ccmp w10, w9, #8, ge */
            /* decoy store removed: slot never read */
            if (((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x78)) < 0x1)) goto L_100cfcd3c;  /* 0x100cfcd08 */
        L_100cfcd0c:;
            /* 0x100cfcd14: umaddl x8, w9, w10, x8 */
            goto L_100cfcd2c;  /* 0x100cfcd1c */
        }
        goto L_100cfcd30;  /* 0x100cfcd24 */
        }
L_100cfcd2c:;
L_100cfcd30:;
    return (uint64_t)*(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1c8)) - 0x18) + 0x1a8) + 0x10);  /* 0x100cfcd38 */
L_100cfcd3c:;
    t1 = sub_1017b4c34(*(uint32_t *)((((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1c8)) - 0x18) + 0x1a8) + 0x10), a1, a2, a3, a4, a5);  /* 0x100cfcd3c */
}

uint64_t sub_100cfcd40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfcd40 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f1c)) == 0x0)) goto L_100cfcfa0;  /* 0x100cfce9c */
    *(uint64_t *)(0x102080f1c) = 0x1;  /* 0x100cfcea4 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100cfd458;  /* 0x100cfcec8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) goto L_100cfd45c;  /* 0x100cfcee4 */
    /* decoy store removed: slot never read */
    if ((a0 < 0x3)) goto L_100cfd48c;  /* 0x100cfcf0c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3)) goto L_100cfcf2c;  /* 0x100cfcf28 */
    goto L_100cfd63c;  /* 0x100cfcf28 */
    /* 0x100cfcf34: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x3)) goto L_100cfd47c;  /* 0x100cfcf4c */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d917a0, (a2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0));  /* 0x100cfcf60 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cfcf68 */
    return 0;  /* 0x100cfcf68 */
    t2 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x58)) + (a2 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c))));  /* 0x100cfcf74 */
    t3 = ((t2 >> ((a2 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c))) & a2)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfcf88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d917b0, t3));  /* table 101d917b0, 64 entries */  /* 0x100cfcf9c */
    return 0;  /* 0x100cfcf9c */
    t4 = (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfb0 */
    *(uint8_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) = t4;  /* 0x100cfcfbc */
    t5 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfc8 */
    t6 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfcc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1) = t5 & t6;  /* 0x100cfcfd4 */
    t7 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcfe0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2) = t7;  /* 0x100cfcfe4 */
    t8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x3)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcff0 */
    t9 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x3)) - t8;  /* 0x100cfcff4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x3) = t9 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfcffc */
    t10 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd008 */
    t11 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x4)) - t10;  /* 0x100cfd00c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x4) = t11 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd014 */
    t12 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x5)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd020 */
    t13 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x5));  /* 0x100cfd028 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x5) = t12 & t13;  /* 0x100cfd034 */
    t14 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x6)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd040 */
    t15 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x6)) - t14;  /* 0x100cfd044 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x6) = t15 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd04c */
    t16 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd058 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x7) = t16;  /* 0x100cfd05c */
    t17 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd068 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x8) = t17;  /* 0x100cfd06c */
    t18 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x9)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd078 */
    t19 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x9));  /* 0x100cfd080 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x9) = t19 & t18;  /* 0x100cfd088 */
    t20 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xa)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd090 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xa) = t20;  /* 0x100cfd094 */
    t21 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xb)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd09c */
    t22 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xb)) - t21;  /* 0x100cfd0a0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xb) = t22 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0a8 */
    t23 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xc)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0b4 */
    t24 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xc)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0b8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xc) = t23 & t24;  /* 0x100cfd0c0 */
    t25 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0cc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xd) = t25;  /* 0x100cfd0d0 */
    t26 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0dc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xe) = t26;  /* 0x100cfd0e0 */
    t27 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xf)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0ec */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0xf) = t27;  /* 0x100cfd0f0 */
    t28 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd0f8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x10) = t28;  /* 0x100cfd0fc */
    t29 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd104 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x11) = t29;  /* 0x100cfd108 */
    t30 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x12)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd114 */
    t31 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x12)) - t30;  /* 0x100cfd118 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x12) = t31 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd120 */
    t32 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x13)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd12c */
    t33 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x13));  /* 0x100cfd134 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x13) = t32 | t33;  /* 0x100cfd140 */
    t34 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x14)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd14c */
    t35 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x14)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd150 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x14) = t35 & t34;  /* 0x100cfd158 */
    t36 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x15)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd164 */
    t37 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x15)) - t36;  /* 0x100cfd168 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x15) = t37 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd170 */
    t38 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x16)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd178 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x16) = t38;  /* 0x100cfd17c */
    t39 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x17)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd184 */
    t40 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x17)) - t39;  /* 0x100cfd188 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x17) = t40 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd190 */
    t41 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x18)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd19c */
    t42 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x18)) - t41;  /* 0x100cfd1a0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x18) = t42 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1a8 */
    t43 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x19)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1b4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x19) = t43;  /* 0x100cfd1b8 */
    /* 0x100cfd1c4: bfxil w13, w12, #0, #3 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1a) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1a);  /* 0x100cfd1c8 */
    t44 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1b));  /* 0x100cfd1d4 */
    /* 0x100cfd1d8: bfxil w13, w12, #0, #4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1b) = t44 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1e4 */
    t45 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1c)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1f0 */
    t46 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1c)) - t45;  /* 0x100cfd1f4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1c) = t46 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd1fc */
    t47 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1d)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd208 */
    t48 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1d)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd20c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1d) = (t47 | t48) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd21c */
    t49 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1e)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd224 */
    t50 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1e)) - t49;  /* 0x100cfd228 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1e) = t50 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd230 */
    t51 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1f)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd23c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x1f) = t51;  /* 0x100cfd240 */
    t52 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x20)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd24c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x20) = t52;  /* 0x100cfd250 */
    t53 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x21)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd258 */
    t54 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x21)) - t53;  /* 0x100cfd25c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x21) = t54 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd264 */
    t55 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x22)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd270 */
    t56 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x22)) - t55;  /* 0x100cfd274 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x22) = t56 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd27c */
    t57 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x23)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd284 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x23) = t57;  /* 0x100cfd288 */
    t58 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x24));  /* 0x100cfd294 */
    t59 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x24)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd298 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x24) = (t58 | t59) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2a8 */
    t60 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x25)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2b0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x25) = t60;  /* 0x100cfd2b4 */
    t61 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x26));  /* 0x100cfd2c0 */
    t62 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x26)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2c8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x26) = t61 | t62;  /* 0x100cfd2d0 */
    t63 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x27)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2dc */
    t64 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x27)) - t63;  /* 0x100cfd2e0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x27) = t64 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2e8 */
    t65 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x28)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd2f4 */
    t66 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x28));  /* 0x100cfd2fc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x28) = t66 & t65;  /* 0x100cfd304 */
    t67 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x29));  /* 0x100cfd310 */
    t68 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x29)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd318 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x29) = t67 & t68;  /* 0x100cfd320 */
    t69 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2a)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd328 */
    t70 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2a)) - t69;  /* 0x100cfd32c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2a) = t70 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd334 */
    t71 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2b));  /* 0x100cfd340 */
    t72 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2b)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd344 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2b) = (t71 | t72) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd350 */
    t73 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2c)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd35c */
    /* 0x100cfd360: bfxil w12, w13, #0, #2 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2c) = t73;  /* 0x100cfd368 */
    t74 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2d)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd374 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2d) = t74;  /* 0x100cfd378 */
    t75 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2e)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd380 */
    t76 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2e));  /* 0x100cfd388 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2e) = t75 | t76;  /* 0x100cfd394 */
    t77 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2f)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd39c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x2f) = t77;  /* 0x100cfd3a0 */
    t78 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x30)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3ac */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x30) = t78;  /* 0x100cfd3b0 */
    t79 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x31)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3b8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x31) = t79;  /* 0x100cfd3bc */
    t80 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x32));  /* 0x100cfd3c8 */
    t81 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x32)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3d0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x32) = t80 | t81;  /* 0x100cfd3d8 */
    t82 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x33)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3e4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x33) = t82;  /* 0x100cfd3e8 */
    t83 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x34)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd3f4 */
    t84 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x34));  /* 0x100cfd3fc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x34) = t83 | t84;  /* 0x100cfd408 */
    t85 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x35)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c));  /* 0x100cfd414 */
    t86 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x35));  /* 0x100cfd41c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000) + 0x35) = t85 | t86;  /* 0x100cfd428 */
    *(uint64_t *)((a1 == 0x1000000 ? 0 : a1)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c);  /* 0x100cfd430 */
    /* decoy store removed: slot never read */
    t87 = ax_dispatch(0x101d91730, (a0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0));  /* 0x100cfd44c */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100cfd454 */
    return 0;  /* 0x100cfd454 */
    t88 = sub_1017b6b5c(a0, a1, a2, a3, a4, a5);  /* 0x100cfd458 */
    t89 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c) + 0x101d7e000, a1, a2, a3, a4, a5);  /* 0x100cfd464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91750, t89));  /* table 101d91750, 64 entries */  /* 0x100cfd478 */
    return 0;  /* 0x100cfd478 */
L_100cfd47c:;
    return (uint64_t)t89;  /* 0x100cfd488 */
    /* decoy store removed: slot never read */
    t90 = ax_dispatch(0x101d91780, (t89 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0));  /* 0x100cfd49c */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100cfd4a4 */
    return 0;  /* 0x100cfd4a4 */
    /* 0x100cfd4b0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t91 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + ((t89 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x12c)) ? 1 : 0)));  /* 0x100cfd4c0 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x100cfd4c8 */
    return 0;  /* 0x100cfd4c8 */
L_100cfd4cc:;
    t92 = (a2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd4d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (t92)));  /* runtime-computed target */  /* 0x100cfd4e4 */
    return 0;  /* 0x100cfd4e4 */
L_100cfd4e8:;
    t93 = (t89 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd4ec */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x9c) = ax_dispatch(0x101d91750, t89);  /* 0x100cfd4f4 */
    goto L_100cfd47c;  /* 0x100cfd4f8 */
L_100cfd4fc:;
    t94 = *(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x74);  /* 0x100cfd4fc */
    t95 = *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x58);  /* 0x100cfd500 */
    t96 = t94 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd504 */
    t97 = t94 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd50c */
    t98 = ((*(uint32_t *)((t95) + (t96))) >> (t97 & t94) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd51c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d917b0, t98));  /* table 101d917b0, 64 entries */  /* 0x100cfd530 */
    return 0;  /* 0x100cfd530 */
    t99 = *(uint16_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x22e);  /* 0x100cfd534 */
    t100 = *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x38);  /* 0x100cfd53c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d917c0, /* ubfx */ 0));  /* table 101d917c0, 64 entries */  /* 0x100cfd554 */
    return 0;  /* 0x100cfd554 */
    t101 = *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x40);  /* 0x100cfd55c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (((t100 + t99) < t101 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfd578 */
    return 0;  /* 0x100cfd578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + ((t94 == (*(int16_t *)((t100 + t99) + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfd598 */
    return 0;  /* 0x100cfd598 */
    t102 = t99 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd59c */
    *(uint16_t *)(((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + t93) + 0x22e) = t102;  /* 0x100cfd5a0 */
    /* 0x100cfd5b0: ccmp x9, x12, #2, ge */
    t103 = (t102 >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd5b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t103)));  /* runtime-computed target */  /* 0x100cfd5c8 */
    return 0;  /* 0x100cfd5c8 */
    t104 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c));  /* 0x100cfd5d0 */
    *(uint16_t *)((t100 + t102) + 0x22e) = t104;  /* 0x100cfd5d4 */
    /* 0x100cfd5e4: ccmp x9, x12, #2, ge */
    t105 = (t104 >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd5e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t105)));  /* runtime-computed target */  /* 0x100cfd5fc */
    return 0;  /* 0x100cfd5fc */
L_100cfd600:;
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t103))) + t104)) = ax_dispatch(0x101d91750, t89);  /* 0x100cfd600 */
    *(uint16_t *)((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t103))) + t104) + 0x4)) = t94;  /* 0x100cfd604 */
    goto L_100cfd47c;  /* 0x100cfd608 */
L_100cfd60c:;
    /* 0x100cfd618: ccmp x9, x12, #2, ge */
    t106 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd61c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t106)));  /* runtime-computed target */  /* 0x100cfd630 */
    return 0;  /* 0x100cfd630 */
L_100cfd634:;
    t107 = sub_1017b598c(t89, a1, t94, a3, a4, a5);  /* 0x100cfd634 */
    t108 = sub_1017b61e0(t107, a1, t94, a3, a4, a5);  /* 0x100cfd638 */
    t109 = sub_1017b5e54(t108, a1, t94, a3, a4, a5);  /* 0x100cfd63c */
L_100cfd640:;
    t110 = sub_1017b501c(t109, a1, t94, a3, a4, a5);  /* 0x100cfd640 */
    t111 = sub_1017b549c(t110, a1, t94, a3, a4, a5);  /* 0x100cfd644 */
    t112 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c) + 0x101d91000;  /* 0x100cfd650 */
    /* decoy store removed: slot never read */
    t113 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c) + 0x1020f8000;  /* 0x100cfd65c */
    t114 = ((*(uint64_t *)((*(uint64_t *)(t113)) + 0x2298)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c)) ? 1 : 0);  /* 0x100cfd66c */
    /* decoy store removed: slot never read */
    t115 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c) + 0x101d89000;  /* 0x100cfd67c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((t112) + (t114)));  /* runtime-computed target */  /* 0x100cfd690 */
    return 0;  /* 0x100cfd690 */
L_100cfd694:;
    goto L_100cfd6a0;  /* 0x100cfd698 */
L_100cfd69c:;
L_100cfd6a0:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298))) + 0x2298)) + 0x12c);  /* 0x100cfd6a4 */
L_100cfcf2c:;  /* target 0x100cfcf2c was not a block leader */
    /* control continues at the address above */
L_100cfcfa0:;  /* target 0x100cfcfa0 was not a block leader */
    /* control continues at the address above */
L_100cfd458:;  /* target 0x100cfd458 was not a block leader */
    /* control continues at the address above */
L_100cfd45c:;  /* target 0x100cfd45c was not a block leader */
    /* control continues at the address above */
L_100cfd48c:;  /* target 0x100cfd48c was not a block leader */
    /* control continues at the address above */
L_100cfd63c:;  /* target 0x100cfd63c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cfd6a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfd6a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* 0x100cfd6c4: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* ldrb w9, [x19 + 0x237] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91830, x0));  /* table 101d91830, 64 entries */  /* 0x100cfd724 */
    return 0;  /* 0x100cfd724 */
L_100cfd728:;
    t1 = sub_100cf04f0(x19, a1, a2, a3, a4, a5);  /* 0x100cfd72c */
    /* ldrb w8, [x19 + 0x238] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91840, x0));  /* table 101d91840, 64 entries */  /* 0x100cfd744 */
    return 0;  /* 0x100cfd744 */
L_100cfd748:;
    /* ldrb w8, [x19 + 0x238] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91840, x0));  /* table 101d91840, 64 entries */  /* 0x100cfd75c */
    return 0;  /* 0x100cfd75c */
L_100cfd760:;
    t2 = sub_100cf723c(x19, a1, a2, a3, a4, a5);  /* 0x100cfd764 */
L_100cfd768:;
    /* ldr w8, [x19 + 0x94] (untracked base) */
    /* [x19 + 0x94] = ((a0 ^ 0xffff0000) & a0) | x0; (untracked base) */  /* 0x100cfd778 */
    /* ldr s0, [x21 + 0xcb0] (untracked base) */
    /* [x19 + 0x84] = x0; (untracked base) */  /* 0x100cfd780 */
    /* [x19 + 0x8c] = x0; (untracked base) */  /* 0x100cfd780 */
    t3 = sub_100cfd7d0(x19, a1, a2, a3, a4, a5);  /* 0x100cfd788 */
    /* ldr s0, [x19 + 0x88] (untracked base) */
    /* 0x100cfd790: fmov s1, #2.00000000 */
    /* ldp s3, [x19 + 0x7c] (untracked base) */
    /* 0x100cfd798: fmadd s0, s0, s1, s2 */
    /* 0x100cfd79c: fadd s1, s3, s8 */
    /* 0x100cfd7a0: fcmp s0, s1 */
    /* 0x100cfd7a4: fcsel s0, s0, s1, ge */
    /* [x19 + 0x80] = x0; (untracked base) */  /* 0x100cfd7a8 */
    /* ldr x8, [x19 + 0x188] (untracked base) */
    *(uint8_t *)(x0 + 0xd1) = x0;  /* 0x100cfd7b4 */
    return (uint64_t)t3;  /* 0x100cfd7cc */
}

uint64_t sub_100cfd7d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfd7d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91850, *(uint8_t *)(a0 + 0x238)));  /* table 101d91850, 64 entries */  /* 0x100cfd854 */
    return 0;  /* 0x100cfd854 */
L_100cfd858:;
    *(uint64_t *)(a0 + 0x70) = /* adds */ 0;  /* 0x100cfd868 */
    *(uint64_t *)(a0 + 0x78) = -1;  /* 0x100cfd868 */
    /* 0x100cfd86c: movi v0.2s, #1, lsl #24 */
    *(uint64_t *)(a0 + 0x9c) = d0;  /* 0x100cfd870 */
    *(uint16_t *)(a0 + 0x22e) = 0xffff;  /* 0x100cfd878 */
    *(uint8_t *)(a0 + 0x238) = 0x1;  /* 0x100cfd880 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
        goto L_100cfd8c8;  /* 0x100cfd89c */
    }
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x228)) > (*(uint32_t *)(a0 + 0x80)))) {
        goto L_100cfd8c8;  /* 0x100cfd8bc */
    }
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x11c) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cfd8c4 */
L_100cfd8c8:;
    *(uint64_t *)(a0 + 0x7c) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cfd8c8 */
    *(uint64_t *)(a0 + 0x84) = *(uint32_t *)(a0 + 0xf4);  /* 0x100cfd8c8 */
    *(uint64_t *)(a0 + 0x8c) = 0;  /* 0x100cfd8cc */
    /* 0x100cfd8d8: fsub s1, s1, s2 */
    *(uint64_t *)(a0 + 0x90) = *(uint32_t *)(a0 + 0xb4);  /* 0x100cfd8dc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x154) = 0;  /* 0x100cfd8e0 */
    /* 0x100cfd8f0: fadd s1, s1, s2 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x120) = *(uint32_t *)((*(uint64_t *)(a0 + 0x188)) + 0x118);  /* 0x100cfd8f4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x124) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfd8f8 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x188)) + 0x158) = 0;  /* 0x100cfd8fc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x140) = 0;  /* 0x100cfd900 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x148) = 0;  /* 0x100cfd900 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x188)) + 0x134) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfd904 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == (*(uint32_t *)(a0 + 0x88)))) goto L_100cfd96c;  /* 0x100cfd924 */
L_100cfd928:;
    /* 0x100cfd928: fmov s0, #1.00000000 */
    t1 = sub_100d89ffc(*(uint32_t *)(a0 + 0x88), a1, a2, a3, a4, a5);  /* 0x100cfd930 */
    t2 = sub_100cfcd40(*(uint32_t *)(a0 + 0x88), t1, *(uint32_t *)(a0 + 0x88), a3, a4, a5);  /* 0x100cfd944 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x70)) == (*(uint32_t *)(a0 + 0x88)))) {
        goto L_100cfd96c;  /* 0x100cfd964 */
    }
    *(uint8_t *)(a0 + 0x23b) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfd968 */
L_100cfd96c:;
    return (uint64_t)t2;  /* 0x100cfd978 */
L_100cfd97c:;
    t3 = sub_1017b7140(t2, t1, *(uint32_t *)(a0 + 0x88), a3, a4, a5);  /* 0x100cfd97c */
}

uint64_t sub_100cfd980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfd980 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* 0x100cfd9a4: smaddl x20, w8, w9, x10 */
    /* decoy store removed: slot never read */
    /* 0x100cfd9b8: ccmp x20, x11, #2, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x74)) >= 0x0)) goto L_100cfdb40;  /* 0x100cfda1c */
L_100cfda20:;
    /* ldrb w8, [x21 + 0x159] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d918b0, x0));  /* table 101d918b0, 64 entries */  /* 0x100cfda3c */
    return 0;  /* 0x100cfda3c */
L_100cfda40:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == 0x1)) goto L_100cfdab4;  /* 0x100cfda5c */
L_100cfda60:;
    /* ldr s0, [x200] (untracked base) */
    /* ldr s1, [x21 + 0x130] (untracked base) */
    /* 0x100cfda6c: fcmp s0, s1 */
    /* 0x100cfda70: fcsel s0, s0, s1, ge */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100cfda74 */
    /* ldrb w8, [x20 + 0x66] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d918d0, x0));  /* table 101d918d0, 64 entries */  /* 0x100cfda8c */
    return 0;  /* 0x100cfda8c */
L_100cfda90:;
    t1 = sub_100dd1c18(a0, a1, a2, a3, a4, a5);  /* 0x100cfda90 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x94)) == x0)) goto L_100cfdab4;  /* 0x100cfdab0 */
    goto L_100cfda60;  /* 0x100cfdab0 */
L_100cfdab4:;
    /* ldr s0, [x200] (untracked base) */
    /* ldr s1, [x21 + 0x130] (untracked base) */
    /* 0x100cfdad0: fcmp s0, s1 */
    /* 0x100cfdad4: fcsel s0, s0, s1, ge */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100cfdad8 */
    /* ldrb w8, [x20 + 0x66] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d918d0, x0));  /* table 101d918d0, 64 entries */  /* 0x100cfdaf0 */
    return 0;  /* 0x100cfdaf0 */
L_100cfdaf4:;
    /* ldr s1, [x21 + 0x134] (untracked base) */
    /* 0x100cfdb00: fadd s1, s1, s2 */
    /* 0x100cfdb04: fcmp s0, s1 */
    /* 0x100cfdb08: fcsel s0, s0, s1, ge */
    *(uint64_t *)(a0 + 0x80) = *(uint32_t *)(a0 + 0x88);  /* 0x100cfdb0c */
L_100cfdb10:;
    /* ldr s0, [x21 + 0x1e8] (untracked base) */
    /* [x20 + 0x40] = x0; (untracked base) */  /* 0x100cfdb14 */
    /* ldr s1, [x21 + 0x154] (untracked base) */
    /* 0x100cfdb20: fcmp s0, s1 */
    /* 0x100cfdb24: fcsel s0, s0, s1, ge */
    *(uint64_t *)(a0 + 0x8c) = x0;  /* 0x100cfdb28 */
    return (uint64_t)t1;  /* 0x100cfdb3c */
L_100cfdb40:;
    t2 = sub_1017b75e8(t1, a1, a2, a3, a4, a5);  /* 0x100cfdb40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101d91000) + (((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2298)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfdb8c */
    return 0;  /* 0x100cfdb8c */
L_100cfdb90:;
    goto L_100cfdb9c;  /* 0x100cfdb94 */
L_100cfdb98:;
L_100cfdb9c:;
    return (uint64_t)x0;  /* 0x100cfdba0 */
}

uint64_t sub_100cfdba4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfdba4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f20)) == 0x0)) goto L_100cfdcd4;  /* 0x100cfdca0 */
    *(uint64_t *)(0x102080f20) = 0x1;  /* 0x100cfdcac */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100cfe1f4;  /* 0x100cfdcd0 */
    goto L_100cfe0b8;  /* 0x100cfdcd0 */
    *(uint8_t *)(0x101d7eae0) = 0x54;  /* 0x100cfdd08 */
    *(uint8_t *)(0x101d7eae0 + 0x1) = 0x61;  /* 0x100cfdd18 */
    *(uint8_t *)(0x101d7eae0 + 0x2) = 0x62;  /* 0x100cfdd24 */
    *(uint8_t *)(0x101d7eae0 + 0x3) = 0x6c;  /* 0x100cfdd34 */
    *(uint8_t *)(0x101d7eae0 + 0x4) = 0x65;  /* 0x100cfdd44 */
    *(uint8_t *)(0x101d7eae0 + 0x5) = 0x53;  /* 0x100cfdd68 */
    *(uint8_t *)(0x101d7eae0 + 0x6) = 0xfffffffffffffffd;  /* 0x100cfdd7c */
    *(uint8_t *)(0x101d7eae0 + 0x7) = 0x6c;  /* 0x100cfdd98 */
    *(uint8_t *)(0x101d7eae0 + 0x8) = 0x43;  /* 0x100cfdda8 */
    *(uint8_t *)(0x101d7eae0 + 0x9) = 0x6f;  /* 0x100cfddb4 */
    *(uint8_t *)(0x101d7eae0 + 0xa) = 0x6c;  /* 0x100cfddc4 */
    *(uint8_t *)(0x101d7eae0 + 0xb) = 0x75;  /* 0x100cfddd8 */
    *(uint8_t *)(0x101d7eae0 + 0xc) = 0x7d;  /* 0x100cfddf0 */
    *(uint8_t *)(0x101d7eae0 + 0xd) = 0x6e;  /* 0x100cfde0c */
    *(uint8_t *)(0x101d7eae0 + 0xe) = 0xb6;  /* 0x100cfde18 */
    *(uint8_t *)(0x101d7eae0 + 0xf) = 0x6e;  /* 0x100cfde28 */
    *(uint8_t *)(0x101d7eae0 + 0x10) = 0x64;  /* 0x100cfde44 */
    *(uint8_t *)(0x101d7eae0 + 0x11) = 0x9a;  /* 0x100cfde64 */
    *(uint8_t *)(0x101d7eae0 + 0x12) = 0x78;  /* 0x100cfde80 */
    *(uint8_t *)(0x101d7eae0 + 0x13) = 0x7e;  /* 0x100cfde98 */
    *(uint8_t *)(0x101d7eae0 + 0x14) = 0x29;  /* 0x100cfdea8 */
    *(uint8_t *)(0x101d7eae0 + 0x15) = 0x6c;  /* 0x100cfdebc */
    *(uint8_t *)(0x101d7eae0 + 0x16) = 0x69;  /* 0x100cfdecc */
    *(uint8_t *)(0x101d7eae0 + 0x17) = 0x6e;  /* 0x100cfdee0 */
    *(uint8_t *)(0x101d7eae0 + 0x18) = 0x89;  /* 0x100cfdf00 */
    *(uint8_t *)(0x101d7eae0 + 0x19) = 0x61;  /* 0x100cfdf10 */
    *(uint8_t *)(0x101d7eae0 + 0x1a) = 0x7f;  /* 0x100cfdf24 */
    *(uint8_t *)(0x101d7eae0 + 0x1b) = 0x69;  /* 0x100cfdf30 */
    *(uint8_t *)(0x101d7eae0 + 0x1c) = 0x9b;  /* 0x100cfdf50 */
    *(uint8_t *)(0x101d7eae0 + 0x1d) = 0xdb;  /* 0x100cfdf6c */
    *(uint8_t *)(0x101d7eae0 + 0x1e) = 0x63;  /* 0x100cfdf78 */
    *(uint8_t *)(0x101d7eae0 + 0x1f) = 0x6f;  /* 0x100cfdf9c */
    *(uint8_t *)(0x101d7eae0 + 0x20) = 0x7e;  /* 0x100cfdfb4 */
    *(uint8_t *)(0x101d7eae0 + 0x21) = 0x75;  /* 0x100cfdfc4 */
    *(uint8_t *)(0x101d7eae0 + 0x22) = 0x92;  /* 0x100cfdfe4 */
    *(uint8_t *)(0x101d7eae0 + 0x23) = 0x8;  /* 0x100cfe000 */
    *(uint8_t *)(0x101d7eae0 + 0x24) = 0xffffff20;  /* 0x100cfe00c */
    *(uint8_t *)(0x101d7eae0 + 0x25) = 0x69;  /* 0x100cfe028 */
    *(uint8_t *)(0x101d7eae0 + 0x26) = 0xffffff6e;  /* 0x100cfe034 */
    *(uint8_t *)(0x101d7eae0 + 0x27) = 0x64;  /* 0x100cfe040 */
    *(uint8_t *)(0x101d7eae0 + 0x28) = 0xffffff65;  /* 0x100cfe04c */
    *(uint8_t *)(0x101d7eae0 + 0x29) = 0x7d;  /* 0x100cfe064 */
    *(uint8_t *)(0x101d7eae0 + 0x2a) = 0x74;  /* 0x100cfe07c */
    *(uint8_t *)(0x101d7eae0 + 0x2b) = 0xdddddd00;  /* 0x100cfe088 */
    *(uint64_t *)(ax_dispatch(0x101d91900, (x20 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100cfe090 */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100cfe1f4;  /* 0x100cfe0b4 */
    /* ldr w9, [x20 + 0x74] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a0)) goto L_100cfe180;  /* 0x100cfe0d4 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
        t1 = sub_100cfd980(x20, a1, a2, a3, a4, a5);  /* 0x100cfe0f8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91930, a0 >> 0x1f));  /* table 101d91930, 64 entries */  /* 0x100cfe114 */
        return 0;  /* 0x100cfe114 */
        /* ldr w8, [x20 + 0x6c] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > a0)) goto L_100cfe20c;  /* 0x100cfe134 */
        t2 = sub_100d8ab40(0x101d7eae0, a1, a2, a3, a4, a5);  /* 0x100cfe140 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91950, t2));  /* table 101d91950, 64 entries */  /* 0x100cfe158 */
        return 0;  /* 0x100cfe158 */
        /* ldr w8, [x20 + 0x6c] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > a0)) goto L_100cfe1f4;  /* 0x100cfe17c */
        goto L_100cfe248;  /* 0x100cfe17c */
        /* ldp x9, [x20 + 0x18] (untracked base) */
        /* 0x100cfe188: smaddl x8, w19, w8, x9 */
        /* 0x100cfe190: ccmp x8, x10, #2, ge */
        /* decoy store removed: slot never read */
        if ((a0 >= 0x0)) goto L_100cfe244;  /* 0x100cfe1a8 */
    L_100cfe1ac:;
        goto L_100cfe1f4;  /* 0x100cfe1b0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91930, a0 >> 0x1f));  /* table 101d91930, 64 entries */  /* 0x100cfe1cc */
    return 0;  /* 0x100cfe1cc */
    t3 = sub_100d8ab40(0x101d7eae0, a1, a2, a3, a4, a5);  /* 0x100cfe1d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91960, t3));  /* table 101d91960, 64 entries */  /* 0x100cfe1f0 */
    return 0;  /* 0x100cfe1f0 */
L_100cfe1f4:;
    return (uint64_t)0x0;  /* 0x100cfe208 */
    t4 = sub_100cfe24c(x20, a0, a2, a3, a4, a5);  /* 0x100cfe214 */
    /* ldp x9, [x20 + 0x18] (untracked base) */
    /* 0x100cfe220: smaddl x8, w19, w8, x9 */
    /* 0x100cfe228: ccmp x8, x10, #2, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + ((a0 >= 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfe240 */
    return 0;  /* 0x100cfe240 */
L_100cfe244:;
    t5 = sub_1017b8620(t4, a0, a2, a3, a4, a5);  /* 0x100cfe244 */
    t6 = sub_1017b7abc(t5, a0, a2, a3, a4, a5);  /* 0x100cfe248 */
L_100cfdcd4:;  /* target 0x100cfdcd4 was not a block leader */
    /* control continues at the address above */
L_100cfe0b8:;  /* target 0x100cfe0b8 was not a block leader */
    /* control continues at the address above */
L_100cfe180:;  /* target 0x100cfe180 was not a block leader */
    /* control continues at the address above */
L_100cfe20c:;  /* target 0x100cfe20c was not a block leader */
    /* control continues at the address above */
L_100cfe248:;  /* target 0x100cfe248 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cfe24c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfe24c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t q4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f24)) == 0x0)) {
        *(uint64_t *)(0x102080f24) = 0x1;  /* 0x100cfe33c */
        /* 0x100cfe34c: smaddl x20, w1, w9, x10 */
        /* 0x100cfe354: ccmp x20, x11, #2, ge */
        /* decoy store removed: slot never read */
        if ((a1 >= 0x0)) goto L_100cfe424;  /* 0x100cfe36c */
        *(uint64_t *)(a0 + 0x74) = a1;  /* 0x100cfe374 */
        /* ldr s0, [x20 + 0x38] (untracked base) */
        /* ldr w9, [x200] (untracked base) */
        /* decoy store removed: slot never read */
        if (((x0 | x0) == (x0 ^ x0))) goto L_100cfe428;  /* 0x100cfe3a0 */
        /* 0x100cfe3a8: fadd s1, s0, s1 */
        goto L_100cfe42c;  /* 0x100cfe3ac */
    }
    t1 = (*(uint8_t *)(*(uint32_t *)(a0 + 0x90) + 0x101d7e000)) - (*(uint8_t *)(*(uint32_t *)(a0 + 0x90) + 0x101d7e000)) & (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3c4 */
    *(uint8_t *)(*(uint32_t *)(a0 + 0x90) + 0x101d7e000) = t1 - (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3d4 */
    t2 = (*(uint8_t *)((*(uint32_t *)(a0 + 0x90) + 0x101d7e000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(a0 + 0x90) + 0x101d7e000) + 0x1)) & (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3e0 */
    *(uint8_t *)((*(uint32_t *)(a0 + 0x90) + 0x101d7e000) + 0x1) = t2 - (*(uint32_t *)(a0 + 0x90));  /* 0x100cfe3e8 */
    *(uint64_t *)(((x0 | x0) == (x0 ^ x0) ? 1 : 0)) = *(uint32_t *)(a0 + 0x90);  /* 0x100cfe3f0 */
    /* 0x100cfe400: smaddl x20, w1, w9, x10 */
    /* 0x100cfe408: ccmp x20, x11, #2, ge */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101d919b0, ((x0 | x0) == (x0 ^ x0) ? 1 : 0))) + 0x20)) + ((a1 >= (*(uint32_t *)(a0 + 0x90)) ? 1 : 0)));  /* 0x100cfe418 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cfe420 */
    return 0;  /* 0x100cfe420 */
    t4 = sub_1017b8b34(a0, a1, a2, a3, a4, a5);  /* 0x100cfe424 */
    /* 0x100cfe428: fmov s1, s0 */
L_100cfe42c:;
    /* 0x100cfe434: fadd s2, s2, s3 */
    /* ldr s3, [x21 + 0x28] (untracked base) */
    /* 0x100cfe43c: fsub s3, s1, s3 */
    /* ldr s5, [x21 + 0x15c] (untracked base) */
    /* 0x100cfe444: fsub s3, s3, s5 */
    /* [x21 + 0x118] = x0; (untracked base) */  /* 0x100cfe448 */
    /* [x21 + 0x11c] = x0; (untracked base) */  /* 0x100cfe44c */
    /* [x21 + 0x130] = x0; (untracked base) */  /* 0x100cfe450 */
    /* [x21 + 0x160] = x0; (untracked base) */  /* 0x100cfe454 */
    /* [x21 + 0x120] = x0; (untracked base) */  /* 0x100cfe458 */
    /* [x21 + 0x150] = x0; (untracked base) */  /* 0x100cfe45c */
    /* ldrsb w8, [x20 + 0x6e] (untracked base) */
    /* [x21 + 0x170] = x0; (untracked base) */  /* 0x100cfe464 */
    /* [x21 + 0x244] = x0; (untracked base) */  /* 0x100cfe468 */
    /* [x21 + 0x240] = x0; (untracked base) */  /* 0x100cfe46c */
    /* ldp s0, [x20 + 0x3c] (untracked base) */
    /* [x21 + 0x248] = x0; (untracked base) */  /* 0x100cfe474 */
    /* [x21 + 0x1e8] = x0; (untracked base) */  /* 0x100cfe478 */
    /* ldrb w8, [x20 + 0x6c] (untracked base) */
    /* [x21 + 0xd1] = x0; (untracked base) */  /* 0x100cfe480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d919c0, x0));  /* table 101d919c0, 64 entries */  /* 0x100cfe494 */
    return 0;  /* 0x100cfe494 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t4 + 0x4)) == x0)) goto L_100cfe50c;  /* 0x100cfe4b4 */
    /* ldr x1, [x21 + 0x2c8] (untracked base) */
    t5 = sub_100c59624(*(uint64_t *)(t4 + 0x1a0), x0, x0, a3, a4, a5);  /* 0x100cfe4c4 */
    /* ldrb w8, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d919e0, x0));  /* table 101d919e0, 64 entries */  /* 0x100cfe4e0 */
    return 0;  /* 0x100cfe4e0 */
    /* [x19 + 0x1e40] = 0; (untracked base) */  /* 0x100cfe4e4 */
    /* [x19 + 0x1e48] = 0; (untracked base) */  /* 0x100cfe4e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t5 + 0x4)) == x0)) goto L_100cfe50c;  /* 0x100cfe508 */
    goto L_100cfe4b8;  /* 0x100cfe508 */
    /* ldp s0, [x20 + 0x24] (untracked base) */
    /* ldp s2, [x20 + 0x2c] (untracked base) */
    /* ldur q4, [x20 + 0x24] (untracked base) */
    /* [x21 + 0x260] = x0; (untracked base) */  /* 0x100cfe518 */
    /* ldr x1, [x21 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = x0;  /* 0x100cfe520 */
    *(uint64_t *)(x0 + 0x68) = x0;  /* 0x100cfe520 */
    *(uint64_t *)(x0 + 0x68) = x0;  /* 0x100cfe524 */
    *(uint64_t *)(x0 + 0x70) = x0;  /* 0x100cfe524 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10)) = x0;  /* 0x100cfe534 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8)) = x0;  /* 0x100cfe534 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8)) = x0;  /* 0x100cfe538 */
    *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)))) = x0;  /* 0x100cfe538 */
    /* ldrh w2, [x20 + 0x60] (untracked base) */
    t6 = sub_100c59624(*(uint64_t *)(t5 + 0x1a0), x0, x0, a3, a4, a5);  /* 0x100cfe544 */
    /* ldrb w8, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d919e0, x0));  /* table 101d919e0, 64 entries */  /* 0x100cfe560 */
    return 0;  /* 0x100cfe560 */
    /* ldrb w8, [x20 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d919f0, x0));  /* table 101d919f0, 64 entries */  /* 0x100cfe578 */
    return 0;  /* 0x100cfe578 */
    t7 = sub_100d9249c(x21 + x0, x0 + 0x101d7e000, x0, a3, a4, a5);  /* 0x100cfe58c */
    /* [x19 + 0x2798] = x0; (untracked base) */  /* 0x100cfe594 */
    return (uint64_t)t7;  /* 0x100cfe5a8 */
L_100cfe424:;  /* target 0x100cfe424 was not a block leader */
    /* control continues at the address above */
L_100cfe428:;  /* target 0x100cfe428 was not a block leader */
    /* control continues at the address above */
L_100cfe4b8:;  /* target 0x100cfe4b8 was not a block leader */
    /* control continues at the address above */
L_100cfe50c:;  /* target 0x100cfe50c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100cfe5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfe5ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_100cfe64c:;
        /* ldrb w8, [x19 + 0x238] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91a10, x0));  /* table 101d91a10, 64 entries */  /* 0x100cfe660 */
        return 0;  /* 0x100cfe660 */
    L_100cfe664:;
        /* ldr w8, [x19 + 0x74] (untracked base) */
        /* ldr w10, [x19 + 0x6c] (untracked base) */
        /* decoy store removed: slot never read */
        if (((x0 + 0x1) < x0)) goto L_100cfe6f4;  /* 0x100cfe688 */
    L_100cfe68c:;
        /* 0x100cfe68c: movi d0, #0000000000000000 */
        t1 = sub_100cfd6a8(0x0, a1, a2, a3, a4, a5);  /* 0x100cfe694 */
    L_100cfe698:;
    L_100cfe69c:;
        t2 = sub_100cfe24c(x19, 0x0, a2, a3, a4, a5);  /* 0x100cfe6a0 */
        /* ldrsw x8, [x19 + 0x74] (untracked base) */
        /* ldp x10, [x19 + 0x18] (untracked base) */
        /* 0x100cfe6b4: smaddl x8, w8, w9, x10 */
        /* 0x100cfe6b8: ccmp x8, x11, #2, ge */
        /* decoy store removed: slot never read */
        if ((x0 >= 0x0)) goto L_100cfe724;  /* 0x100cfe6d0 */
    L_100cfe6d4:;
        goto L_100cfe6e0;  /* 0x100cfe6d8 */
    }
L_100cfe6e0:;
    return (uint64_t)0x0;  /* 0x100cfe6f0 */
L_100cfe6f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (0x0)));  /* runtime-computed target */  /* 0x100cfe70c */
    return 0;  /* 0x100cfe70c */
L_100cfe710:;
    t3 = sub_100cfd980(x19, 0x0, a2, a3, a4, a5);  /* 0x100cfe714 */
    /* ldr w8, [x19 + 0x74] (untracked base) */
    goto L_100cfe69c;  /* 0x100cfe720 */
L_100cfe724:;
    t4 = sub_1017b9008(t3, x0 + 0x1, a2, a3, a4, a5);  /* 0x100cfe724 */
}

uint64_t sub_100cfe728(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfe728 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int16_t *)(a0 + 0x220)) == 0x1)) goto L_100cfeab0;  /* 0x100cfe838 */
L_100cfe83c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x222)) == 0x1)) goto L_100cfeab0;  /* 0x100cfe858 */
L_100cfe85c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > 0x0)) {
        goto L_100cfeab4;  /* 0x100cfe878 */
    }
    /* 0x100cfe884: movi d0, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* 0x100cfe89c: movi d1, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x18)) < 0x101d91a70)) goto L_100cfe8a8;  /* 0x100cfe8a4 */
    goto L_100cfe978;  /* 0x100cfe8a4 */
L_100cfe8a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91ab0, *(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x66)));  /* table 101d91ab0, 64 entries */  /* 0x100cfe8bc */
    return 0;  /* 0x100cfe8bc */
L_100cfe8c0:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d91ac0, (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) | 0x8) == ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ^ 0xfffffff7) ? 1 : 0));  /* 0x100cfe8dc */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cfe8e4 */
    return 0;  /* 0x100cfe8e4 */
L_100cfe8e8:;
    /* 0x100cfe8ec: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d91ad0, (((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) | 0x8) <= ((*(uint32_t *)(*(uint64_t *)(a0 + 0x18))) ^ 0xfffffff7) ? 1 : 0));  /* 0x100cfe8fc */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cfe904 */
    return 0;  /* 0x100cfe904 */
L_100cfe908:;
    /* 0x100cfe908: fadd s1, s1, s2 */
    /* 0x100cfe910: fadd s0, s0, s2 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101d91ae0, (((*(uint32_t *)(a0 + 0x6c)) - 0x1) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0));  /* 0x100cfe924 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cfe934 */
    return 0;  /* 0x100cfe934 */
L_100cfe938:;
    t4 = (((*(uint32_t *)(a0 + 0x6c)) - 0x1) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfe93c */
    /* decoy store removed: slot never read */
    t5 = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10));  /* 0x100cfe94c */
    t6 = ((*(uint32_t *)(a0 + 0x6c)) - 0x1) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10));  /* 0x100cfe950 */
    ax_indirect_jump(ax_dispatch(0x101d91ae0, t4));  /* table 101d91ae0, 64 entries */  /* 0x100cfe958 */
    return 0;  /* 0x100cfe958 */
L_100cfe95c:;
    /* decoy store removed: slot never read */
    if ((t5 < 0x101d91a70)) goto L_100cfe8a8;  /* 0x100cfe974 */
L_100cfe978:;
    t7 = sub_1017b94d8(a0, a1, a2, a3, a4, a5);  /* 0x100cfe978 */
L_100cfe97c:;
    /* 0x100cfe97c: fcmp s1, #0.0 */
    /* 0x100cfe984: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91a80, /* csinc */ 0));  /* table 101d91a80, 64 entries */  /* 0x100cfe99c */
    return 0;  /* 0x100cfe99c */
L_100cfe9a0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)))) {
    L_100cfe9bc:;
        return (uint64_t)t7;  /* 0x100cfe9c8 */
    }
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + (((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18))) < t6 ? 1 : 0)));  /* 0x100cfe9ec */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100cfe9f4 */
    return 0;  /* 0x100cfe9f4 */
L_100cfe9f8:;
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + (*(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18))) + 0x66)));  /* 0x100cfea04 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100cfea0c */
    return 0;  /* 0x100cfea0c */
L_100cfea10:;
    t10 = ((*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18)))) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfea18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (t10)));  /* runtime-computed target */  /* 0x100cfea2c */
    return 0;  /* 0x100cfea2c */
L_100cfea30:;
    /* 0x100cfea34: fdiv s2, s2, s0 */
    /* 0x100cfea38: fmul s2, s1, s2 */
    *(uint64_t *)(((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18))) + 0x1c)) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18))) + 0x10);  /* 0x100cfea3c */
    /* 0x100cfea40: fcmp s2, #0.0 */
    t11 = ((*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18)))) <= (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) ? 1 : 0);  /* 0x100cfea44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) + (t11)));  /* runtime-computed target */  /* 0x100cfea58 */
    return 0;  /* 0x100cfea58 */
L_100cfea5c:;
    t12 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18))) + 0x10));  /* 0x100cfea5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + ((t12 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfea78 */
    return 0;  /* 0x100cfea78 */
L_100cfea7c:;
    t13 = t12 * (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + 0x10)) + (*(uint64_t *)(t7 + 0x18))) + 0x10)) + (*(uint64_t *)(t7 + 0x18));  /* 0x100cfea80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + ((t13 < (*(uint64_t *)(t7 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfeaa0 */
    return 0;  /* 0x100cfeaa0 */
L_100cfeaa4:;
    t14 = sub_1017ba0dc(t7, a1, a2, a3, a4, a5);  /* 0x100cfeaa4 */
L_100cfeaa8:;
    t15 = sub_1017b99d4(t14, a1, a2, a3, a4, a5);  /* 0x100cfeaa8 */
L_100cfeaac:;
    t16 = sub_1017ba5ac(t15, a1, a2, a3, a4, a5);  /* 0x100cfeaac */
L_100cfeab0:;
    t17 = sub_1017bb534(t16, a1, a2, a3, a4, a5);  /* 0x100cfeab0 */
L_100cfeab4:;
    t18 = sub_1017bacc0(t17, a1, a2, a3, a4, a5);  /* 0x100cfeab4 */
}

uint64_t sub_100cfeab8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfeab8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) {
    L_100cfeb40:;
        return (uint64_t)a0;  /* 0x100cfeb48 */
    }
    /* decoy store removed: slot never read */
    if ((0x0 < x12)) goto L_100cfeb78;  /* 0x100cfeb74 */
    goto L_100cfec20;  /* 0x100cfeb74 */
L_100cfeb78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (*(uint8_t *)(0x0 + 0x66))));  /* runtime-computed target */  /* 0x100cfeb8c */
    return 0;  /* 0x100cfeb8c */
L_100cfeb90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (((*(uint32_t *)(0x0)) == 0x8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfebac */
    return 0;  /* 0x100cfebac */
L_100cfebb0:;
    *(uint64_t *)(0x0 + 0x6f) = 0x102;  /* 0x100cfebb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + ((0x1 == (*(int32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfebd4 */
    return 0;  /* 0x100cfebd4 */
L_100cfebd8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + ((0x2 == (*(int32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfebf4 */
    return 0;  /* 0x100cfebf4 */
L_100cfebf8:;
    /* decoy store removed: slot never read */
    if ((0xe8 < (*(uint64_t *)(a0 + 0x20)))) goto L_100cfeb78;  /* 0x100cfec1c */
L_100cfec20:;
    t1 = sub_1017bbff4(a0, a1, a2, a3, a4, a5);  /* 0x100cfec20 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260);  /* 0x100cfec3c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec54 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec5c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec5c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec60 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec60 */
    t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfec6c */
    *(uint64_t *)(t2 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec70 */
    *(uint64_t *)(t2 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec70 */
    *(uint64_t *)(t2 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec74 */
    *(uint64_t *)(t2) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x150);  /* 0x100cfec74 */
    { /* branch to 0x100c59624 outside this function */ }  /* 0x100cfec80 */
}

uint64_t sub_100cfec84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfec84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecc8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfecd4 */
    t1 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfece0 */
    *(uint64_t *)(t1 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece4 */
    *(uint64_t *)(t1 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece4 */
    *(uint64_t *)(t1 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece8 */
    *(uint64_t *)(t1) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170);  /* 0x100cfece8 */
    /* 0x100cfecf8: smaddl x9, w10, w9, x11 */
    /* 0x100cfed00: ccmp x9, x12, #2, ge */
    t2 = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170)) ? 1 : 0);  /* 0x100cfed04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91b90, t2));  /* table 101d91b90, 64 entries */  /* 0x100cfed18 */
    return 0;  /* 0x100cfed18 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cfed38:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfed38 */
    }
    { /* branch to 0x100c59624 outside this function */ }  /* 0x100cfed3c */
L_100cfed40:;
    t3 = sub_1017bc500(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint16_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x170)) + 0x60), a3, a4, a5);  /* 0x100cfed40 */
}

uint64_t sub_100cfed44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfed44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d91ba0, (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0xffefffff) == 0x1 ? 1 : 0));  /* 0x100cfed88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cfedb0 */
    return 0;  /* 0x100cfedb0 */
L_100cfedb4:;
    return (uint64_t)a0;  /* 0x100cfedbc */
L_100cfedc0:;
    /* 0x100cfedc8: smaddl x10, w0, w10, x11 */
    /* 0x100cfedd0: ccmp x10, x12, #2, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + ((a0 >= 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfede8 */
    return 0;  /* 0x100cfede8 */
L_100cfedec:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfedfc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee04 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee04 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee08 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee08 */
    t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfee14 */
    *(uint64_t *)(t2 + -0x10) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee18 */
    *(uint64_t *)(t2 + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee18 */
    *(uint64_t *)(t2 + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee1c */
    *(uint64_t *)(t2) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfee1c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cfee3c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfee3c */
    }
    { /* branch to 0x100c59624 outside this function */ }  /* 0x100cfee40 */
L_100cfee44:;
    t3 = sub_1017bc9f0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint16_t *)(0x74 + 0x60), a3, a4, a5);  /* 0x100cfee44 */
}

uint64_t sub_100cfee48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cfee48 */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    t1 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x4)) | 0x100000);  /* 0x100cfee80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
        goto L_100cfef6c;  /* 0x100cfeec4 */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) == 0x1)) goto L_100cfef6c;  /* 0x100cfeee4 */
L_100cfeee8:;
    /* 0x100cfeef0: smaddl x10, w11, w10, x12 */
    /* 0x100cfeef8: ccmp x10, x13, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x74)) >= 0x0)) {
    L_100cfef14:;
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef24 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef2c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef2c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef30 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef30 */
        t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100cfef3c */
        *(uint64_t *)(t2 + -0x10) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef40 */
        *(uint64_t *)(t2 + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef40 */
        *(uint64_t *)(t2 + -0x8) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef44 */
        *(uint64_t *)(t2) = *(uint32_t *)(0x74 + 0x24);  /* 0x100cfef44 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100cfef64:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100cfef64 */
        }
        { /* branch to 0x100c59624 outside this function */ }  /* 0x100cfef68 */
    L_100cfef6c:;
        return (uint64_t)*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0);  /* 0x100cfef74 */
    }
    t3 = sub_1017bcee8(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint16_t *)(0x74 + 0x60), a3, a4, a5);  /* 0x100cfef78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint32_t *)(0x74 + 0x24) + 0x101d91000) + (((*(int16_t *)(t3 + 0x212)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0)));  /* 0x100cfefa0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100cfeffc */
    return 0;  /* 0x100cfeffc */
L_100cff000:;
    t5 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + (*(uint32_t *)(0x74 + 0x24)) == (*(int16_t *)(t3 + 0x22c)) ? 1 : 0);  /* 0x100cff014 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(0x74 + 0x24) + 0x101d91000) + (((*(int16_t *)(t3 + 0x20c)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0)));  /* 0x100cff020 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100cff02c */
    return 0;  /* 0x100cff02c */
L_100cff030:;
    /* 0x100cff030: fmov s0, #1.00000000 */
    { /* branch to 0x100d89ffc outside this function */ }  /* 0x100cff03c */
L_100cff040:;
    t7 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + (*(uint32_t *)(0x74 + 0x24)) == (*(int16_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x22c)) ? 1 : 0);  /* 0x100cff064 */
    t8 = ((*(uint16_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x7a)) == (*(uint16_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x78)) ? 1 : 0) | ((*(uint32_t *)(0x74 + 0x24)) == (*(uint16_t *)(0x74 + 0x60)) ? 1 : 0);  /* 0x100cff068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (t8 & (*(uint32_t *)(0x74 + 0x24)))));  /* runtime-computed target */  /* 0x100cff090 */
    return 0;  /* 0x100cff090 */
L_100cff094:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (t7)));  /* runtime-computed target */  /* 0x100cff0a4 */
    return 0;  /* 0x100cff0a4 */
L_100cff0a8:;
    t9 = (*(uint32_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x4)) + (*(uint32_t *)((*(uint32_t *)(0x74 + 0x24)) + 0x4)) | (*(uint32_t *)(0x74 + 0x24));  /* 0x100cff0b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + ((t9 == (*(uint32_t *)(0x74 + 0x24)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cff0d0 */
    return 0;  /* 0x100cff0d0 */
L_100cff0d4:;
    goto L_100cff0e0;  /* 0x100cff0d8 */
L_100cff0dc:;
L_100cff0e0:;
    return (uint64_t)*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x74 + 0x24)) + 0xa4)) + 0xa8);  /* 0x100cff0e4 */
}

uint64_t sub_100cff0e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cff0e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100cff1c4;  /* 0x100cff168 */
L_100cff16c:;
    /* ldr w8, [x19 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffff7) == 0x1)) goto L_100cff1c4;  /* 0x100cff194 */
L_100cff198:;
    /* ldrb w8, [x19 + 0x237] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91c60, x0));  /* table 101d91c60, 64 entries */  /* 0x100cff1ac */
    return 0;  /* 0x100cff1ac */
L_100cff1b0:;
    t1 = sub_100cf04f0(x19, a1, a2, a3, a4, a5);  /* 0x100cff1b4 */
L_100cff1b8:;
    t2 = sub_100cf4c04(x19, a1, a2, a3, a4, a5);  /* 0x100cff1bc */
L_100cff1c4:;
    return (uint64_t)x19 + 0x1f0;  /* 0x100cff1d0 */
}

uint64_t sub_100cff1d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cff1d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a1 + 0x5e)) == 0x1)) goto L_100cff2a4;  /* 0x100cff234 */
L_100cff238:;
    /* decoy store removed: slot never read */
    if ((((*(uint8_t *)(a1 + 0x71)) >> 0x4) >> ((*(uint8_t *)(a1 + 0x71)) & 0x3) == 0x1)) {
        goto L_100cff2a4;  /* 0x100cff260 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x71)) == 0xc)) {
    L_100cff280:;
        *(uint8_t *)(a1 + 0x71) = ((*(uint8_t *)(a1 + 0x72)) & 0x3) | ((*(uint8_t *)(a1 + 0x71)) | 0xfc) & ((*(uint8_t *)(a1 + 0x71)) ^ 0x3);  /* 0x100cff298 */
        *(uint8_t *)(a0 + 0x23a) = 0x1;  /* 0x100cff2a0 */
    L_100cff2a4:;
        return (uint64_t)a0;  /* 0x100cff2ac */
    }
    t1 = sub_1017bd388(a0, a1, a2, a3, a4, a5);  /* 0x100cff2b0 */
}

uint64_t sub_100cff2b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cff2b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x100cff2e4: bics wzr, w11, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100cff454;  /* 0x100cff350 */
L_100cff354:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x5e)) == 0x1)) goto L_100cff420;  /* 0x100cff370 */
L_100cff374:;
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) == 0)) goto L_100cff41c;  /* 0x100cff398 */
L_100cff39c:;
    /* 0x100cff3b4: bfxil w15, w14, #0, #1 */
    /* 0x100cff3b8: bfxil w13, w16, #0, #1 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d91cd0, (((*(uint8_t *)(a0 + 0x71)) & 0x2) ^ (((*(uint8_t *)(a0 + 0x72)) >> 0x0) & 0x2) == 0x0 ? 1 : 0));  /* 0x100cff3d0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cff3d8 */
    return 0;  /* 0x100cff3d8 */
L_100cff3dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91ce0, 0x0));  /* table 101d91ce0, 64 entries */  /* 0x100cff3f4 */
    return 0;  /* 0x100cff3f4 */
L_100cff3f8:;
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) == 0x1)) goto L_100cff41c;  /* 0x100cff418 */
    goto L_100cff39c;  /* 0x100cff418 */
L_100cff41c:;
    t2 = sub_1017bdfd0(a0, a1, a2, a3, a4, a5);  /* 0x100cff41c */
L_100cff420:;
    goto L_100cff440;  /* 0x100cff424 */
L_100cff428:;
L_100cff440:;
    t3 = (ax_dispatch(0x101d91cc0, ((/* ubfx */ 0) == 0x1 ? 1 : 0))) >> (((0x2 / (/* ubfx */ 0)) * (/* ubfx */ 0) - 0x2) << 0x1) & 0x3;  /* 0x100cff440 */
    return (uint64_t)t3;  /* 0x100cff44c */
L_100cff450:;
    t4 = sub_1017bdaf0(t3, a1, a2, a3, a4, a5);  /* 0x100cff450 */
L_100cff454:;
    t5 = sub_1017be718(t4, a1, a2, a3, a4, a5);  /* 0x100cff454 */
}

uint64_t sub_100cff458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cff458 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* ldr w10, [x19 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 | (x0 & 0x8000000)) == 0x0)) goto L_100cff7ec;  /* 0x100cff580 */
L_100cff584:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91d00, ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2)));  /* table 101d91d00, 64 entries */  /* 0x100cff598 */
    return 0;  /* 0x100cff598 */
L_100cff59c:;
    /* ldr w12, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100cff714;  /* 0x100cff5bc */
L_100cff5c0:;
    /* ldp x11, [x19 + 0x18] (untracked base) */
    /* 0x100cff5c8: smaddl x21, w0, w10, x11 */
    /* 0x100cff5d0: ccmp x21, x12, #2, ge */
    /* decoy store removed: slot never read */
    if ((a0 >= 0x0)) goto L_100cff7e4;  /* 0x100cff5e8 */
L_100cff5ec:;
    /* ldrb w8, [x21 + 0x71] (untracked base) */
    /* [x21 + 0x71] = (x0 & 0xfc) | (/* ands */ 0); (untracked base) */  /* 0x100cff5fc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100cff61c:;
        /* ldrsh w8, [x21 + 0x5e] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91d60, (x0 == 0x1 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2))));  /* table 101d91d60, 64 entries */  /* 0x100cff63c */
        return 0;  /* 0x100cff63c */
    }
    /* [x21 + 0x5e] = 0x1; (untracked base) */  /* 0x100cff644 */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100cff668;  /* 0x100cff664 */
    goto L_100cff6f0;  /* 0x100cff664 */
L_100cff668:;
    /* ldp x9, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d91d80, (0x0 < (ax_dispatch(0x101d91d60, (x0 == 0x1 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2)))) ? 1 : 0));  /* 0x100cff684 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100cff68c */
    return 0;  /* 0x100cff68c */
L_100cff690:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91d90, (/* cinc */ 0) - (0x0 != x21 ? 0 : ((x0 | 0x4000000) == (x0 ^ 0xfbffffff) ? 0 : a2)) & 0x1));  /* table 101d91d90, 64 entries */  /* 0x100cff6b8 */
    return 0;  /* 0x100cff6b8 */
L_100cff6bc:;
    *(uint16_t *)(0x0 + 0x5e) = 0xffff;  /* 0x100cff6c0 */
L_100cff6c4:;
    t2 = sub_100cff1d4(x19, 0x0, a2, a3, a4, a5);  /* 0x100cff6c8 */
    /* ldrsw x8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x1 < x0)) goto L_100cff668;  /* 0x100cff6ec */
L_100cff6f0:;
    /* [x19 + 0x23f] = 0x1; (untracked base) */  /* 0x100cff6f4 */
    /* [x19 + 0x23a] = 0x1; (untracked base) */  /* 0x100cff6f8 */
    return (uint64_t)t2;  /* 0x100cff710 */
L_100cff714:;
    /* ldp x10, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + ((x0 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cff738 */
    return 0;  /* 0x100cff738 */
L_100cff73c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x10)) + (((x0 - 0x1) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cff764 */
    return 0;  /* 0x100cff764 */
L_100cff768:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + (((x0 + 0x74) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cff788 */
    return 0;  /* 0x100cff788 */
L_100cff78c:;
    t3 = sub_1017bee44(t2, 0x0, a2, a3, a4, a5);  /* 0x100cff78c */
L_100cff790:;
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + ((x0 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cff7b0 */
    return 0;  /* 0x100cff7b0 */
L_100cff7b4:;
    /* ldp x11, [x19 + 0x18] (untracked base) */
    /* 0x100cff7c0: smaddl x21, w0, w10, x11 */
    /* 0x100cff7c8: ccmp x21, x12, #2, ge */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + ((x0 > 0x0 ? 1 : 0))))) + ((t3 >= 0x0 ? 1 : 0)));  /* 0x100cff7d8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100cff7e0 */
    return 0;  /* 0x100cff7e0 */
L_100cff7e4:;
    t5 = sub_1017bf828(t3, 0x0, a2, a3, a4, a5);  /* 0x100cff7e4 */
L_100cff7e8:;
    t6 = sub_1017bf328(t5, 0x0, a2, a3, a4, a5);  /* 0x100cff7e8 */
L_100cff7ec:;
    t7 = sub_1017bfd2c(t6, 0x0, a2, a3, a4, a5);  /* 0x100cff7ec */
}

uint64_t sub_100cff7f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cff7f0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x8)) goto L_100cfff88;  /* 0x100cffa10 */
L_100cffa14:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) < 0x1)) goto L_100cffb5c;  /* 0x100cffa30 */
L_100cffa34:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) < x15)) goto L_100cffa60;  /* 0x100cffa5c */
    goto L_100cffb58;  /* 0x100cffa5c */
L_100cffa60:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e)) == 0x1)) {
    L_100cffa80:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91e00, *(uint8_t *)((*(uint64_t *)(a0 + 0x18)) + 0x66)));  /* table 101d91e00, 64 entries */  /* 0x100cffa94 */
        return 0;  /* 0x100cffa94 */
    L_100cffa98:;
        *(uint16_t *)((*(uint64_t *)(a0 + 0x18)) + 0x5e) = 0xffff;  /* 0x100cffa9c */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x6c)) - 0x1) == 0x0)) goto L_100cffb68;  /* 0x100cffac0 */
        goto L_100cffb38;  /* 0x100cffac0 */
    }
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0 + 0x6c)) - 0x1) - 0x1) == 0x0)) goto L_100cffb68;  /* 0x100cffae4 */
    goto L_100cffb38;  /* 0x100cffae4 */
L_100cffae8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91e10, 0x0));  /* table 101d91e10, 64 entries */  /* 0x100cffb00 */
    return 0;  /* 0x100cffb00 */
L_100cffb04:;
    /* decoy store removed: slot never read */
    if ((((((*(uint32_t *)(a0 + 0x6c)) - 0x1) - 0x1) - 0x1) == 0x0)) goto L_100cffb68;  /* 0x100cffb34 */
L_100cffb38:;
    /* decoy store removed: slot never read */
    if ((((((*(uint64_t *)(a0 + 0x18)) + 0x74) + 0x74) + 0x74) < (*(uint64_t *)(a0 + 0x20)))) goto L_100cffa60;  /* 0x100cffb54 */
L_100cffb58:;
    t1 = sub_1017c053c(a0, ax_dispatch(0x101d91e10, 0x0), a2, a3, a4, a5);  /* 0x100cffb58 */
L_100cffb5c:;
    goto L_100cffb6c;  /* 0x100cffb64 */
L_100cffb68:;
L_100cffb6c:;
    /* 0x100cffb84: ccmp w11, #1, #4, eq */
    t2 = (0x1 == (((0x1 << (ax_dispatch(0x101d91e20, ((((*(uint32_t *)(a0 + 0x6c)) - 0x1) - 0x1) == 0x0 ? 1 : 0)))) | 0x0) + 0x1) ? 1 : 0);  /* 0x100cffb90 */
    t3 = (t2 ^ (((*(uint32_t *)(a0 + 0x4)) + ((*(uint32_t *)(a0 + 0x4)) | 0x4000000) > 0x1 ? 1 : 0) ^ 0x1)) | ~ (/* csinc */ 0);  /* 0x100cffba0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91dd0, t3 & 0x0));  /* table 101d91dd0, 64 entries */  /* 0x100cffbc0 */
    return 0;  /* 0x100cffbc0 */
L_100cffbc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91f30, 0x1));  /* table 101d91f30, 64 entries */  /* 0x100cffbdc */
    return 0;  /* 0x100cffbdc */
L_100cffbe0:;
    t4 = ((*(uint32_t *)(a0 + 0x4)) + ((*(uint32_t *)(a0 + 0x4)) | 0x8000000) == 0x1 ? 1 : 0) ^ ((*(uint32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100cffc00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91f40, t4 | ((/* csinc */ 0) ^ 0x1)));  /* table 101d91f40, 64 entries */  /* 0x100cffc20 */
    return 0;  /* 0x100cffc20 */
L_100cffc24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91f50, 0x1));  /* table 101d91f50, 64 entries */  /* 0x100cffc4c */
    return 0;  /* 0x100cffc4c */
L_100cffc50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d91f60, *(uint8_t *)(0x0 + 0x66)));  /* table 101d91f60, 64 entries */  /* 0x100cffc64 */
    return 0;  /* 0x100cffc64 */
L_100cffc68:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x200)) {
    L_100cffc88:;
        /* decoy store removed: slot never read */
        if ((0x1 == (*(uint32_t *)(a0 + 0x6c)))) goto L_100d00004;  /* 0x100cffcb0 */
    L_100cffcb4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d91f50, 0x0));  /* table 101d91f50, 64 entries */  /* 0x100cffcd4 */
        return 0;  /* 0x100cffcd4 */
    L_100cffcd8:;
        t5 = sub_1017c1c3c(t1, ax_dispatch(0x101d91e10, 0x0), a2, a3, a4, a5);  /* 0x100cffcd8 */
    L_100cffcdc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x130)) + (((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffd04 */
        return 0;  /* 0x100cffd04 */
    L_100cffd08:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x110)) + (0x0)));  /* runtime-computed target */  /* 0x100cffd30 */
        return 0;  /* 0x100cffd30 */
    L_100cffd34:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x100)) + ((0x0 < a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffd58 */
        return 0;  /* 0x100cffd58 */
    L_100cffd5c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xf0)) + (((*(int16_t *)(0x0 + 0x5e)) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffd78 */
        return 0;  /* 0x100cffd78 */
    L_100cffd7c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)));  /* runtime-computed target */  /* 0x100cffd94 */
        return 0;  /* 0x100cffd94 */
    L_100cffd98:;
        /* 0x100cffd9c: smaddl x1, w15, w17, x1 */
        /* 0x100cffda4: ccmp x1, x2, #2, ge */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xd0)) + (0x0)));  /* runtime-computed target */  /* 0x100cffdbc */
        return 0;  /* 0x100cffdbc */
    L_100cffdc0:;
        /* decoy store removed: slot never read */
        t6 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xc0)) + (((*(int16_t *)(0x0 + 0x5e)) < (*(int16_t *)((*(uint64_t *)(t5 + 0x18)) + 0x5e)) ? 1 : 0)));  /* 0x100cffdd4 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100cffddc */
        return 0;  /* 0x100cffddc */
    L_100cffde0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffdfc */
        return 0;  /* 0x100cffdfc */
    L_100cffe00:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x120)) + (0x0)));  /* runtime-computed target */  /* 0x100cffe18 */
        return 0;  /* 0x100cffe18 */
    L_100cffe1c:;
        /* 0x100cffe24: smaddl x1, w15, w17, x16 */
        /* 0x100cffe2c: ccmp x1, x2, #2, ge */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)));  /* runtime-computed target */  /* 0x100cffe44 */
        return 0;  /* 0x100cffe44 */
    L_100cffe48:;
        *(uint16_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x120)) + (0x0))) + 0x5e)) = 0x0;  /* 0x100cffe48 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x80)) + (0x1)));  /* runtime-computed target */  /* 0x100cffe5c */
        return 0;  /* 0x100cffe5c */
    L_100cffe60:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x100cffe7c */
        return 0;  /* 0x100cffe7c */
    L_100cffe80:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x130)) + (((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffeac */
        return 0;  /* 0x100cffeac */
    L_100cffeb0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffed0 */
        return 0;  /* 0x100cffed0 */
    L_100cffed4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x70)) + (((*(uint32_t *)(a0 + 0x6c)) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cffef0 */
        return 0;  /* 0x100cffef0 */
    L_100cffef4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x50)) + (0x1)));  /* runtime-computed target */  /* 0x100cfff14 */
        return 0;  /* 0x100cfff14 */
    L_100cfff18:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x20)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cfff38 */
        return 0;  /* 0x100cfff38 */
    }
    *(uint16_t *)(0x1 + 0x5e) = 0;  /* 0x100cfff3c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x1 + 0x71)) == 0xc)) {
    L_100cfff60:;
        /* 0x100cfff64: bfxil w8, w9, #0, #2 */
        *(uint8_t *)(0x1 + 0x71) = *(uint8_t *)(0x1 + 0x71);  /* 0x100cfff68 */
        goto L_100d00004;  /* 0x100cfff70 */
    L_100cfff74:;
        t7 = sub_1017c1234(t5, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff74 */
    L_100cfff78:;
        t8 = sub_1017c1744(t7, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff78 */
    L_100cfff7c:;
        t9 = sub_1017c32a8(t8, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff7c */
    L_100cfff80:;
        t10 = sub_1017c2dc8(t9, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff80 */
    L_100cfff84:;
        t11 = sub_1017c0a54(t10, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff84 */
    L_100cfff88:;
        t12 = sub_1017c3a14(t11, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff88 */
    }
    t13 = sub_1017c2118(t12, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff8c */
L_100cfff90:;
    t14 = sub_1017c28cc(t13, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xa0)) + ((0x1 == (*(uint32_t *)(a0 + 0x6c)) ? 1 : 0))), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0x90)) + (0x0)), *(int16_t *)(0x0 + 0x5e), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x18)) + 0xe0)) + (0x0)), a5);  /* 0x100cfff90 */
L_100cfff94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0x71)) + 0x50)) + (0x0)));  /* runtime-computed target */  /* 0x100cfffac */
    return 0;  /* 0x100cfffac */
L_100cfffb0:;
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0x71)) + 0x40)) + ((0x74d6624600 < (*(uint64_t *)(t14 + 0x20)) ? 1 : 0)));  /* 0x100cfffcc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100cfffd4 */
    return 0;  /* 0x100cfffd4 */
L_100cfffd8:;
    *(uint16_t *)(0x74d6624600 + 0x5e) = 0xffff;  /* 0x100cfffdc */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0x71)) + 0x20)) + ((0x101d91f81 == (*(uint8_t *)(0x1 + 0x72)) ? 1 : 0)));  /* 0x100cffff4 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d00000 */
    return 0;  /* 0x100d00000 */
L_100d00004:;
    *(uint16_t *)(t14 + 0x200) = 0x1;  /* 0x100d00004 */
    return (uint64_t)t14;  /* 0x100d00014 */
}