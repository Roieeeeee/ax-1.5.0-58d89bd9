/* helpers around 0x101600000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101600930(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101600930 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x10203a268, 0x0));  /* table 10203a268, 64 entries */  /* 0x101600a38 */
    return 0;  /* 0x101600a38 */
L_101600a3c:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_101600a58:;
        uint64_t t_a60 = sub_101600930(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x101600a60 */
        uint64_t t_a6c = sub_101600930(a0, *(uint64_t *)(a1 + 0x8), a2, a3, a4, a5);  /* 0x101600a6c */
        __ZdlPvm(a1, 0x28, a2);  /* 0x101600a78 */
    }
    /* 0x101600ac8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_101600b04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a2a8, 0x1));  /* table 10203a2a8, 64 entries */  /* 0x101600b38 */
    return 0;  /* 0x101600b38 */
L_101600b3c:;
    return (uint64_t)0;  /* 0x101600b48 */
L_101600b4c:;
    /* 0x101600b60: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a278, 0x0));  /* table 10203a278, 64 entries */  /* 0x101600bbc */
    return 0;  /* 0x101600bbc */
}

uint64_t sub_101600bc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101600bc0 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xea0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccdb5) = 0x10201ad10;  /* 0x101601384 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a2b8, 0x1));  /* table 10203a2b8, 64 entries */  /* 0x1016013f4 */
    return 0;  /* 0x1016013f4 */
L_1016013f8:;
    /* 0x101601428: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a338, 0x0));  /* table 10203a338, 64 entries */  /* 0x101601484 */
    return 0;  /* 0x101601484 */
L_101601488:;
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x101601498 */
    /* 0x10160149c: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = q0; (untracked base) */  /* 0x1016014a0 */
    /* [x27 + 0x8] = q0; (untracked base) */  /* 0x1016014a0 */
    /* [x27 + 0x20] = q0; (untracked base) */  /* 0x1016014a8 */
    /* [x27 + 0x28] = q0; (untracked base) */  /* 0x1016014a8 */
    /* [x27 + 0x40] = q0; (untracked base) */  /* 0x1016014b8 */
    /* [x27 + 0x48] = q0; (untracked base) */  /* 0x1016014b8 */
    /* [x27 + 0x60] = q0; (untracked base) */  /* 0x1016014c4 */
    /* [x27 + 0x68] = q0; (untracked base) */  /* 0x1016014c4 */
    /* [x27 + 0x80] = q0; (untracked base) */  /* 0x1016014e0 */
    /* [x27 + 0x88] = q0; (untracked base) */  /* 0x1016014e0 */
    /* [x27 + 0xa0] = q0; (untracked base) */  /* 0x1016014e4 */
    /* [x27 + 0xa8] = q0; (untracked base) */  /* 0x1016014e4 */
    /* [x27 + 0xc0] = q0; (untracked base) */  /* 0x1016014e8 */
    /* [x27 + 0xc8] = q0; (untracked base) */  /* 0x1016014e8 */
    /* [x27 + 0xe0] = q0; (untracked base) */  /* 0x1016014ec */
    /* [x27 + 0xe8] = q0; (untracked base) */  /* 0x1016014ec */
    /* [x27 + 0x100] = q0; (untracked base) */  /* 0x1016014f0 */
    /* [x27 + 0x108] = q0; (untracked base) */  /* 0x1016014f0 */
    /* [x27 + 0x120] = q0; (untracked base) */  /* 0x1016014f4 */
    /* [x27 + 0x128] = q0; (untracked base) */  /* 0x1016014f4 */
    /* [x27 + 0x140] = q0; (untracked base) */  /* 0x1016014f8 */
    /* [x27 + 0x148] = q0; (untracked base) */  /* 0x1016014f8 */
    /* [x27 + 0x160] = q0; (untracked base) */  /* 0x1016014fc */
    /* [x27 + 0x170] = 0; (untracked base) */  /* 0x101601500 */
    /* decoy store removed: slot never read */
    if ((((((0x4522ae32 / 0xa9a3d29d) + 0xa2429957) ^ 0x8f386a25) - 0x22a14d2a) < 0x1b8012a1)) goto L_10160155c;  /* 0x101601518 */
L_10160151c:;
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x10160151c */
    /* 0x101601520: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = q0; (untracked base) */  /* 0x101601524 */
    /* [x27 + 0x8] = q0; (untracked base) */  /* 0x101601524 */
    /* [x27 + 0x20] = q0; (untracked base) */  /* 0x101601528 */
    /* [x27 + 0x28] = q0; (untracked base) */  /* 0x101601528 */
    /* [x27 + 0x40] = q0; (untracked base) */  /* 0x10160152c */
    /* [x27 + 0x48] = q0; (untracked base) */  /* 0x10160152c */
    /* [x27 + 0x60] = q0; (untracked base) */  /* 0x101601530 */
    /* [x27 + 0x68] = q0; (untracked base) */  /* 0x101601530 */
    /* [x27 + 0x80] = q0; (untracked base) */  /* 0x101601534 */
    /* [x27 + 0x88] = q0; (untracked base) */  /* 0x101601534 */
    /* [x27 + 0xa0] = q0; (untracked base) */  /* 0x101601538 */
    /* [x27 + 0xa8] = q0; (untracked base) */  /* 0x101601538 */
    /* [x27 + 0xc0] = q0; (untracked base) */  /* 0x10160153c */
    /* [x27 + 0xc8] = q0; (untracked base) */  /* 0x10160153c */
    /* [x27 + 0xe0] = q0; (untracked base) */  /* 0x101601540 */
    /* [x27 + 0xe8] = q0; (untracked base) */  /* 0x101601540 */
    /* [x27 + 0x100] = q0; (untracked base) */  /* 0x101601544 */
    /* [x27 + 0x108] = q0; (untracked base) */  /* 0x101601544 */
    /* [x27 + 0x120] = q0; (untracked base) */  /* 0x101601548 */
    /* [x27 + 0x128] = q0; (untracked base) */  /* 0x101601548 */
    /* [x27 + 0x140] = q0; (untracked base) */  /* 0x10160154c */
    /* [x27 + 0x148] = q0; (untracked base) */  /* 0x10160154c */
    /* [x27 + 0x160] = q0; (untracked base) */  /* 0x101601550 */
    /* [x27 + 0x170] = 0; (untracked base) */  /* 0x101601554 */
    goto L_101601488;  /* 0x101601558 */
L_10160155c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a358, 0x0));  /* table 10203a358, 64 entries */  /* 0x1016015d0 */
    return 0;  /* 0x1016015d0 */
L_1016015d4:;
    t1 = ((w22 & ~ 0x4af516b8) | (0x4af516b8 & ~ w22) ^ (w22 & ~ 0x9bea1c06) | (0x9bea1c06 & ~ w22) & w26) + ((w22 & ~ 0x4af516b8) | (0x4af516b8 & ~ w22) ^ (w22 & ~ 0x9bea1c06) | (0x9bea1c06 & ~ w22) | w26);  /* 0x101601624 */
    /* 0x101601658: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x23 + 0x18) = q0;  /* 0x10160165c */
    *(uint64_t *)((x23 + 0x18) + 0x8) = q0;  /* 0x10160165c */
    *(uint64_t *)((x23 + 0x18) + 0x1f) = 0;  /* 0x101601660 */
    *(uint64_t *)((x23 + 0x18) + 0x24) = q0;  /* 0x101601664 */
    *(uint64_t *)((x23 + 0x18) + 0x34) = q0;  /* 0x101601668 */
    /* decoy store removed: slot never read */
    if ((((0x59c7e66d & ~ t1) | (t1 & ~ 0x59c7e66d) ^ 0x9ebeabd6) != 0x97486019)) goto L_10160169c;  /* 0x10160167c */
L_101601680:;
    *(uint64_t *)((x23 + 0x18) + 0x1f) = 0;  /* 0x101601684 */
    /* 0x101601688: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x23 + 0x18) = q0;  /* 0x10160168c */
    *(uint64_t *)((x23 + 0x18) + 0x8) = q0;  /* 0x10160168c */
    *(uint64_t *)((x23 + 0x18) + 0x24) = q0;  /* 0x101601690 */
    *(uint64_t *)((x23 + 0x18) + 0x34) = q0;  /* 0x101601694 */
    goto L_1016015d4;  /* 0x101601698 */
L_10160169c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a378, 0x0));  /* table 10203a378, 64 entries */  /* 0x1016016b8 */
    return 0;  /* 0x1016016b8 */
L_1016016bc:;
    _bzero(x23 + 0x180, 0x86c);  /* 0x1016016c4 */
    /* 0x1016016c8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xccccccfd)) = q0;  /* 0x1016016d0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xccccccfd)) + 0x8) = q0;  /* 0x1016016d0 */
    t2 = sub_1015f4cbc(a0 + 0x28, 0x86c, x23, 0x1, a4, a5);  /* 0x1016016e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a388, 0x0));  /* table 10203a388, 64 entries */  /* 0x101601798 */
    return 0;  /* 0x101601798 */
L_10160179c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a398, 0x0));  /* table 10203a398, 64 entries */  /* 0x10160181c */
    return 0;  /* 0x10160181c */
L_101601820:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x2)) goto L_101601f6c;  /* 0x101601840 */
L_101601844:;
    /* 0x101601860: umull x8, w8, w9 */
    /* 0x101601884: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1016018a8:;
    /* decoy store removed: slot never read */
    if (((((0x3bcd5842 / 0x59762685) & 0xdd1b82b) * 0xda9a74fc + 0xbcbb5395) != 0xf20ff1c3)) goto L_1016018f8;  /* 0x1016018f4 */
    goto L_1016018a8;  /* 0x1016018f4 */
L_1016018f8:;
    _CFAbsoluteTimeGetCurrent(t2, 0x86c, x23);  /* 0x1016018f8 */
    /* 0x1016018fc: fmov d8, d0 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        goto L_101601be8;  /* 0x10160191c */
    }
    /* ldrb w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a3e8, x0));  /* table 10203a3e8, 64 entries */  /* 0x101601938 */
    return 0;  /* 0x101601938 */
L_10160193c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a3f8, 0x0));  /* table 10203a3f8, 64 entries */  /* 0x1016019bc */
    return 0;  /* 0x1016019bc */
L_1016019c0:;
    _memcpy(0xe3c20362, x23 + 0x18, 0x168);  /* 0x1016019d0 */
    *(uint8_t *)(0xe3c2034a) = 0x1;  /* 0x1016019d8 */
    t3 = (uint64_t)_memcpy(0xe3c204e2, x23 + 0x198, 0x588);  /* 0x1016019ec */
    _memcpy(0xe3c20a6a, x23 + 0x720, 0x2cc);  /* 0x1016019fc */
L_101601a00:;
    _memcpy(0xe3c20362, x23 + 0x18, 0x168);  /* 0x101601a60 */
    *(uint8_t *)(0xe3c2034a) = 0x1;  /* 0x101601a68 */
    t4 = (uint64_t)_memcpy(0xe3c204e2, x23 + 0x198, 0x588);  /* 0x101601a7c */
    _memcpy(0xe3c20a6a, x23 + 0x720, 0x2cc);  /* 0x101601a8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a408, 0x1));  /* table 10203a408, 64 entries */  /* 0x101601aa8 */
    return 0;  /* 0x101601aa8 */
L_101601aac:;
    /* ldrb w8, [x23 + 0x1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a418, x0));  /* table 10203a418, 64 entries */  /* 0x101601ac4 */
    return 0;  /* 0x101601ac4 */
L_101601ac8:;
    /* ldp x1, [x23 + 0x180] (untracked base) */
    t5 = sub_10157c058((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180, x0, 0x2cc, (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x101601ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a428, 0x0));  /* table 10203a428, 64 entries */  /* 0x101601b54 */
    return 0;  /* 0x101601b54 */
L_101601b58:;
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x1) = 0x1;  /* 0x101601b5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f20c01601ba0);  /* runtime-computed target */  /* 0x101601b74 */
    return 0;  /* 0x101601b74 */
L_101601b78:;
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x1) = 0x1;  /* 0x101601b7c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x1) = 0x1;  /* 0x101601b84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f20c01601ba0);  /* runtime-computed target */  /* 0x101601b9c */
    return 0;  /* 0x101601b9c */
L_101601ba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a448, *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d))));  /* table 10203a448, 64 entries */  /* 0x101601bb8 */
    return 0;  /* 0x101601bb8 */
L_101601bbc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a458, *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x1)));  /* table 10203a458, 64 entries */  /* 0x101601be4 */
    return 0;  /* 0x101601be4 */
L_101601be8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a468, 0x1));  /* table 10203a468, 64 entries */  /* 0x101601c50 */
    return 0;  /* 0x101601c50 */
L_101601c54:;
    __ZNSt3__16chrono12steady_clock3nowEv(t5, x0, 0x2cc);  /* 0x101601c54 */
L_101601c58:;
    /* 0x101601c8c: umull x8, w8, w9 */
    t6 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(0, x0, 0x2cc);  /* 0x101601ce8 */
    /* 0x101601cec: scvtf d0, x0 */
    /* 0x101601cf0: fdiv d0, d0, d10 */
    /* 0x101601cf4: fsub d0, d0, d9 */
    /* 0x101601d00: fcmp d0, d8 */
    /* 0x101601d08: ccmp w8, #0, #0, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a478, 0x0));  /* table 10203a478, 64 entries */  /* 0x101601d20 */
    return 0;  /* 0x101601d20 */
L_101601d24:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a488, 0x0));  /* table 10203a488, 64 entries */  /* 0x101601d4c */
    return 0;  /* 0x101601d4c */
L_101601d50:;
    /* 0x101601d6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a498, 0x1));  /* table 10203a498, 64 entries */  /* 0x101601dd8 */
    return 0;  /* 0x101601dd8 */
L_101601ddc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf5)) = 0x2;  /* 0x101601e0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a4a8, 0x1));  /* table 10203a4a8, 64 entries */  /* 0x101601e20 */
    return 0;  /* 0x101601e20 */
L_101601e24:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf5)) = 0x2;  /* 0x101601e28 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf5)) = 0x2;  /* 0x101601e5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a4a8, 0x1));  /* table 10203a4a8, 64 entries */  /* 0x101601e70 */
    return 0;  /* 0x101601e70 */
L_101601e74:;
    t7 = sub_101603e84(*(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf5), x0, 0x2cc, (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x101601e74 */
    /* 0x101601ea8: umull x8, w8, w9 */
    t8 = (((0x3caf2ae4 & ~ (0x13acff72 / 0xbce632b3)) | ((0x13acff72 / 0xbce632b3) & ~ 0x3caf2ae4) >> 0x3c) != 0x468a621e ? 1 : 0);  /* 0x101601ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a4b8, t8));  /* table 10203a4b8, 64 entries */  /* 0x101601ed0 */
    return 0;  /* 0x101601ed0 */
    __ZNSt3__16chrono12steady_clock3nowEv(t7, x0, 0x2cc);  /* 0x101601ed4 */
    /* 0x101601f18: umull x8, w8, w9 */
    t9 = ((((((0x9a642f09 / 0xa1510806) | 0x507d4ca2) & ~ ((0x9a642f09 / 0xa1510806) ^ 0x507d4ca2) - 0xbb332e58) >> 0x7) >> 0x2f) > 0x7d5d87a ? 1 : 0);  /* 0x101601f2c */
    t10 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(0, x0, 0x2cc);  /* 0x101601f30 */
    /* 0x101601f38: scvtf d0, x0 */
    /* 0x101601f3c: fdiv d0, d0, d10 */
    /* 0x101601f40: fsub d0, d0, d9 */
    /* 0x101601f44: fcmp d0, d8 */
    t11 = ((((((0x9a642f09 / 0xa1510806) | 0x507d4ca2) & ~ ((0x9a642f09 / 0xa1510806) ^ 0x507d4ca2) - 0xbb332e58) >> 0x7) >> 0x2f) < 0 ? 1 : 0);  /* 0x101601f48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a4c8, t9));  /* table 10203a4c8, 64 entries */  /* 0x101601f68 */
    return 0;  /* 0x101601f68 */
L_101601f6c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf1) = t11;  /* 0x101601f6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd0d) = *(uint32_t *)(((uint64_t)ax_frame) + 0xccccccf1);  /* 0x101601f70 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_101602094;  /* 0x101601f90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a4e8, 0x1));  /* table 10203a4e8, 64 entries */  /* 0x10160200c */
    return 0;  /* 0x10160200c */
L_101602010:;
    /* 0x101602038: umull x8, w8, w9 */
    /* ldr x8, [x23 + 0x190] (untracked base) */
    __ZdlPvm(t9, x0 - t9, 0x2cc);  /* 0x101602060 */
    /* decoy store removed: slot never read */
    if (((((0x4eb7540a / 0xba04dcd8) + 0x2ec1dbfc) >> 0x3e) < 0xf5dd45d4)) goto L_101602094;  /* 0x101602078 */
    /* ldr x8, [x23 + 0x190] (untracked base) */
    __ZdlPvm(t9, x0 - t9, 0x2cc);  /* 0x10160208c */
    goto L_101602010;  /* 0x101602090 */
L_101602094:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a508, t11));  /* table 10203a508, 64 entries */  /* 0x1016020b4 */
    return 0;  /* 0x1016020b4 */
L_1016020b8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd0d) = (*(uint32_t *)(((uint64_t)ax_frame) + 0xcccccd0d)) + 0x1;  /* 0x1016020b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf1) = *(uint32_t *)(((uint64_t)ax_frame) + 0xccccccf1);  /* 0x1016020bc */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(a0 + 0x20)))) goto L_1016013f8;  /* 0x1016020ec */
L_1016020f0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd0d) = *(uint32_t *)(((uint64_t)ax_frame) + 0xccccccf1);  /* 0x1016020f0 */
    t12 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(0, x0 - t9, 0x2cc);  /* 0x1016020f4 */
    __ZNSt3__15mutex4lockEv(0x102013360, x0 - t9, 0x2cc);  /* 0x101602104 */
    *(uint8_t *)(0x1020f6000 + 0xb69) = 0;  /* 0x10160210c */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(0xc7794dbb + 0x20)))) goto L_101602144;  /* 0x101602140 */
    goto L_101603890;  /* 0x101602140 */
    /* 0x101602144: scvtf d0, x23 */
    /* 0x101602148: fdiv d0, d0, d10 */
    /* 0x101602158: fsub d8, d0, d9 */
    /* decoy store removed: slot never read */
    /* 0x10160219c: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a588, 0x0));  /* table 10203a588, 64 entries */  /* 0x1016021c4 */
    return 0;  /* 0x1016021c4 */
    t13 = (uint64_t)_CFAbsoluteTimeGetCurrent(0, x0 - t9, 0x2cc);  /* 0x1016021c8 */
    /* 0x101602218: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a598, 0x0));  /* table 10203a598, 64 entries */  /* 0x10160225c */
    return 0;  /* 0x10160225c */
    goto L_1016033e4;  /* 0x101602264 */
L_101602268:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) == 0x0)) goto L_101602500;  /* 0x10160228c */
    goto L_1016024d4;  /* 0x10160228c */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xcccccdb5) == 0x0)) goto L_10160241c;  /* 0x1016022b0 */
    goto L_101602304;  /* 0x1016022b0 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xcccccdb5) == 0x0)) goto L_10160241c;  /* 0x1016022d8 */
    goto L_101602304;  /* 0x1016022d8 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xcccccdb5) == 0x0)) goto L_10160241c;  /* 0x101602300 */
    /* 0x101602328: umull x8, w8, w9 */
    /* 0x101602344: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    if ((0x4ecfa8ad < ((((0x721fac29 / 0x8ee47) >> 0x3e) * 0x56d4f6b2) - 0x0 + 0x0))) goto L_101602378;  /* 0x101602374 */
    goto L_1016023a4;  /* 0x101602374 */
    __ZdlPvm(((uint64_t)ax_frame) + 0xcccccdb5, ((*(uint64_t *)(t12 + 0x190)) + 0x74be293a870d511f) - (uint64_t)(((uint64_t)ax_frame) + 0xcccccdb5) - 0x74be293a870d511f, 0x2cc);  /* 0x1016023a0 */
    /* 0x1016023cc: umull x8, w8, w9 */
    __ZdlPvm(((uint64_t)ax_frame) + 0xcccccdb5, (*(uint64_t *)(t12 + 0x190)) - (uint64_t)(((uint64_t)ax_frame) + 0xcccccdb5), 0x2cc);  /* 0x101602404 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x10203a538, ((((/* ubfx */ 0) & ~ 0xf96cf3b5) << 0x1) - ((/* ubfx */ 0) ^ 0xf96cf3b5) > 0xcb6d64dd ? 1 : 0));  /* 0x101602410 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x101602418 */
    return 0;  /* 0x101602418 */
    /* decoy store removed: slot never read */
    /* 0x101602480: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a558, 0x1));  /* table 10203a558, 64 entries */  /* 0x1016024ac */
    return 0;  /* 0x1016024ac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) == 0x0)) goto L_101602500;  /* 0x1016024d0 */
L_1016024d4:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x188) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180);  /* 0x1016024d8 */
    t15 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x190)) - 0x46f94f190a0d5fa4) - (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180));  /* 0x1016024f4 */
    __ZdlPvm(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180), t15 + 0x46f94f190a0d5fa4, 0x60001436);  /* 0x1016024fc */
L_101602500:;
    /* decoy store removed: slot never read */
L_101602570:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a8f8, 0x0));  /* table 10203a8f8, 64 entries */  /* 0x1016025d0 */
    return 0;  /* 0x1016025d0 */
L_1016025d4:;
    __Unwind_Resume(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180), t15 + 0x46f94f190a0d5fa4, 0x60001436);  /* 0x1016025d8 */
    /* decoy store removed: slot never read */
    switch (0x3bd18dc8) {  /* table 0x80081c2801606a28 */  /* 0x1016025ec */
    }
    /* 0x1016025f0: movi d0, #0000000000000000 */
    /* 0x101602624: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x80081c28016066e0 */  /* 0x101602650 */
    }
    /* decoy store removed: slot never read */
    switch ((*(uint32_t *)(((uint64_t)ax_frame) + 0xccccccf1)) & 0x1) {  /* table 0x80081c2801606348 */  /* 0x101602674 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a7b8, 0x0));  /* table 10203a7b8, 64 entries */  /* 0x1016026e8 */
    return 0;  /* 0x1016026e8 */
    t16 = ((0x297dde18 / 0x5da1aa7) | 0x63bc3d39) * ((0x297dde18 / 0x5da1aa7) & 0x63bc3d39) + ((0x297dde18 / 0x5da1aa7) & ~ 0x63bc3d39) * (0x63bc3d39 & ~ (0x297dde18 / 0x5da1aa7));  /* 0x101602714 */
    /* 0x101602738: umull x10, w10, w11 */
    t17 = (((t16 | 0xd08baf95) * (t16 & 0xd08baf95) + (t16 & ~ 0xd08baf95) * (0xd08baf95 & ~ t16) >> 0x3b) == 0xf70a895c ? 1 : 0);  /* 0x10160274c */
    /* ldr x10, [x26 + 0xb50] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a7c8, t17));  /* table 10203a7c8, 64 entries */  /* 0x101602768 */
    return 0;  /* 0x101602768 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint64_t *)(((uint64_t)ax_frame) + 0xccccce1d)))) goto L_10160278c;  /* 0x101602788 */
    goto L_101603984;  /* 0x101602788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a7e8, 0x0));  /* table 10203a7e8, 64 entries */  /* 0x1016027f8 */
    return 0;  /* 0x1016027f8 */
    t18 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) + 0xb00)) - 0xdeb86f50) + 0x1) + 0xdeb86f50;  /* 0x101602810 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) + 0xb00) = t18;  /* 0x101602814 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) + 0xb00) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) + 0xb00)) + 0x1;  /* 0x101602858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a7f8, 0x1));  /* table 10203a7f8, 64 entries */  /* 0x10160286c */
    return 0;  /* 0x10160286c */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x10203a808, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) + 0xb00)) > 0x0 ? 1 : 0));  /* 0x101602884 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x10160288c */
    return 0;  /* 0x10160288c */
    /* decoy store removed: slot never read */
    if (((((0xd05a0a54 / 0x23f0ced1) + 0x7ac04aed) & 0xaa0834a6) < 0x8b94bf80)) goto L_101603b64;  /* 0x1016028fc */
    goto L_101603b38;  /* 0x1016028fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1acb6132 + 0x560)) + (0x87936c42)));  /* runtime-computed target */  /* 0x101602924 */
    return 0;  /* 0x101602924 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x10203a648, (((((0xbadb0819 / 0xb264f734) | 0x2d1715b) + 0x96d88115) | ~ 0x6de3f8dc) == 0x792762e7 ? 1 : 0));  /* 0x10160298c */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1016029a0 */
    return 0;  /* 0x1016029a0 */
    *(uint64_t *)(0x1020f6ab8 + 0x18) = *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccddd);  /* 0x1016029a8 */
    *(uint64_t *)(0x1020f6ab8) = *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccded);  /* 0x1016029b0 */
    t21 = ((0xa2647ee8 / 0x763bdfba) | 0xabea8ba2) * ((0xa2647ee8 / 0x763bdfba) & 0xabea8ba2) + ((0xa2647ee8 / 0x763bdfba) & ~ 0xabea8ba2) * (0xabea8ba2 & ~ (0xa2647ee8 / 0x763bdfba));  /* 0x1016029dc */
    t22 = ((t21 | 0x535f626f) | 0x4357b6d) * ((t21 | 0x535f626f) & 0x4357b6d) + ((t21 | 0x535f626f) & ~ 0x4357b6d) * (0x4357b6d & ~ (t21 | 0x535f626f));  /* 0x101602a00 */
    *(uint64_t *)(0x1020f6ab8 + 0x18) = *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccddd);  /* 0x101602a18 */
    *(uint64_t *)(0x1020f6ab8) = *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccded);  /* 0x101602a20 */
    /* decoy store removed: slot never read */
    if ((t22 != 0xd36f5951)) goto L_101602a38;  /* 0x101602a34 */
    goto L_1016029b4;  /* 0x101602a34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a668, ((uint64_t)ax_frame) + 0xcccccdb5));  /* table 10203a668, 64 entries */  /* 0x101602a48 */
    return 0;  /* 0x101602a48 */
    /* 0x101602a70: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a6c8, 0x1));  /* table 10203a6c8, 64 entries */  /* 0x101602aa4 */
    return 0;  /* 0x101602aa4 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x101602aa8 */
    /* 0x101602ae0: umull x10, w9, w10 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x101602b0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a6d8, 0x0));  /* table 10203a6d8, 64 entries */  /* 0x101602b24 */
    return 0;  /* 0x101602b24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a618, 0x0));  /* table 10203a618, 64 entries */  /* 0x101602b9c */
    return 0;  /* 0x101602b9c */
    goto L_1016033e4;  /* 0x101602ba0 */
L_101602ba4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a2d8, 0x0));  /* table 10203a2d8, 64 entries */  /* 0x101602c00 */
    return 0;  /* 0x101602c00 */
L_101602c04:;
    /* 0x101602c5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) = q0;  /* 0x101602c60 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x8) = q0;  /* 0x101602c60 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x1f) = 0;  /* 0x101602c64 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x24) = q0;  /* 0x101602c68 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x34) = q0;  /* 0x101602c6c */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x10203a2e8, (((0x85846c95be491368 | ~ (uint64_t)(((uint64_t)ax_frame) + 0xcccccdb5) + 0x34777b) ^ 0x6d35ce65) < 0xeb8f6a16 ? 1 : 0));  /* 0x101602c78 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x101602c80 */
    return 0;  /* 0x101602c80 */
L_101602c84:;
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x1f) = 0;  /* 0x101602c88 */
    /* 0x101602c8c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) = q0;  /* 0x101602c90 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x8) = q0;  /* 0x101602c90 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x24) = q0;  /* 0x101602c94 */
    *(uint64_t *)((ax_dispatch(0x10203a618, 0x0) + 0xf96cf3b5) + 0x34) = q0;  /* 0x101602c98 */
    goto L_101602c04;  /* 0x101602c9c */
L_101602ca0:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x10203a618, 0x0)) + 0x48) == 0x180)) goto L_101602cc4;  /* 0x101602cc0 */
    goto L_101602ba4;  /* 0x101602cc0 */
L_101602cc4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a308, 0x1));  /* table 10203a308, 64 entries */  /* 0x101602d54 */
    return 0;  /* 0x101602d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a878, 0x0));  /* table 10203a878, 64 entries */  /* 0x101602dc4 */
    return 0;  /* 0x101602dc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f20c01602de0);  /* runtime-computed target */  /* 0x101602ddc */
    return 0;  /* 0x101602ddc */
    /* 0x101602de0: fsub d0, d0, d1 */
    /* 0x101602de4: fmov d1, #1.00000000 */
    /* 0x101602de8: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a898, 0x0));  /* table 10203a898, 64 entries */  /* 0x101602e04 */
    return 0;  /* 0x101602e04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a768, 0x0));  /* table 10203a768, 64 entries */  /* 0x101602e8c */
    return 0;  /* 0x101602e8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a5b8, sp + (*(uint32_t *)(0x330dfc67 + 0xae0))));  /* table 10203a5b8, 64 entries */  /* 0x101602eb0 */
    return 0;  /* 0x101602eb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x330dfc67 + 0xae0))) + 0x5c0)) + (0x1)));  /* runtime-computed target */  /* 0x101602f28 */
    return 0;  /* 0x101602f28 */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x330dfc67 + 0xae0)), *(uint32_t *)(0x330dfc67 + 0xae0) + 0x9ecd2a26, *(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602f40 */
    *(uint8_t *)(*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) = *(uint32_t *)(0x330dfc67 + 0xae0);  /* 0x101602f48 */
    t24 = (uint64_t)_memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x330dfc67 + 0xae0)), *(uint32_t *)(0x330dfc67 + 0xae0) + 0x9ecd2a26, *(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602f5c */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x330dfc67 + 0xae0)), *(uint32_t *)(0x330dfc67 + 0xae0) + 0x9ecd2a26, *(uint32_t *)(0x330dfc67 + 0xae0));  /* 0x101602f6c */
    /* 0x101602f74: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)))) = *(uint32_t *)(0x559fae67 + 0x60);  /* 0x101602f7c */
    /* 0x101602fc0: umull x8, w8, w9 */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)), *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101602fec */
    *(uint8_t *)(*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) = *(uint32_t *)(0x559fae67 + 0x60);  /* 0x101602ff4 */
    t25 = (uint64_t)_memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)), *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603008 */
    _memcpy((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)), *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603018 */
    /* 0x101603024: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + (*(uint32_t *)(0x559fae67 + 0x60)))) = *(uint32_t *)(0x559fae67 + 0x60);  /* 0x10160302c */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x5b0)) + (((0x1d9bd8f860da0000 >> (*(uint32_t *)(0x559fae67 + 0x60))) < 0xce840000 ? 1 : 0)));  /* 0x101603038 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x101603040 */
    return 0;  /* 0x101603040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x580)) + (0x1)));  /* runtime-computed target */  /* 0x10160309c */
    return 0;  /* 0x10160309c */
    /* 0x101603110: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0xb2a5c6500000000 >> (*(uint32_t *)(0x559fae67 + 0x60))) != 0x9a310000)) goto L_101603140;  /* 0x101603138 */
    *(uint64_t *)(0xc1020000 + 0xb00) = 0;  /* 0x10160313c */
    /* 0x101603160: umull x10, w10, w11 */
    t27 = ((((0xdc2329b5 >> (*(uint32_t *)(0x559fae67 + 0x60))) >> (*(uint32_t *)(0x559fae67 + 0x60)) | ~ 0x10e0000) | ~ 0x36200000) == 0x8a130000 ? 1 : 0);  /* 0x101603180 */
    *(uint64_t *)(0xc1020000 + 0xb00) = 0;  /* 0x101603184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a6b8, t27));  /* table 10203a6b8, 64 entries */  /* 0x101603198 */
    return 0;  /* 0x101603198 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a708, 0x0));  /* table 10203a708, 64 entries */  /* 0x101603240 */
    return 0;  /* 0x101603240 */
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603248 */
    /* 0x101603254: fadd d0, d0, d1 */
    /* 0x101603288: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x430)) + (((0x79dffddd >> 0xcccccccd) < 0xceb8cccd ? 1 : 0)));  /* 0x1016032a8 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x1016032b0 */
    return 0;  /* 0x1016032b0 */
    /* 0x101603308: umull x10, w10, w11 */
    t29 = (0xb57bcccd | ~ ((0xf8785484 / 0xb73dd167) + 0x6e84cccd)) & (((0xf8785484 / 0xb73dd167) + 0x6e84cccd) | 0x4a84cccd) >> 0xcccccccd;  /* 0x10160330c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a748, 0x1));  /* table 10203a748, 64 entries */  /* 0x101603360 */
    return 0;  /* 0x101603360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a758, 0x1));  /* table 10203a758, 64 entries */  /* 0x101603380 */
    return 0;  /* 0x101603380 */
    /* 0x1016033a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch ((((0xb824e7f8 >> 0xcccccccd) | 0xf60bcccd) > 0x8d0bcccd ? 1 : 0)) {  /* table 0x49a48826a3dffe86 */  /* 0x1016033e0 */
    }
L_1016033e4:;
    t30 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1cecdfccd, *(uint32_t *)(0x559fae67 + 0x60) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x1016033f0 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x1f0)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccd1d)) + 0x180)) == 0xcccccccd ? 1 : 0)));  /* 0x10160340c */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x101603414 */
    return 0;  /* 0x101603414 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x559fae67 + 0x60))) + 0x260)) + (0x1)));  /* runtime-computed target */  /* 0x101603488 */
    return 0;  /* 0x101603488 */
    /* 0x1016034bc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((((0x26412d57 / 0x273b0391) * 0xacd8cccd) >> 0xcccccccd) | 0xa0a5cccd) > 0xb6b7cccd)) goto L_1016034f8;  /* 0x1016034f4 */
    /* 0x101603538: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x199999e7a)) + (((0x1ee446705 >> 0xcccccccd) != 0x7d12cccd ? 1 : 0))));  /* runtime-computed target */  /* 0x101603564 */
    return 0;  /* 0x101603564 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x199999e6a)) + (*(uint8_t *)(0x9ecd2a26 + 0x1))));  /* runtime-computed target */  /* 0x10160357c */
    return 0;  /* 0x10160357c */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x199999eca)) + ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x199999e6a)) + (*(uint8_t *)(0x9ecd2a26 + 0x1)))) & 0xcccccccd));  /* 0x101603594 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x1016035a4 */
    return 0;  /* 0x1016035a4 */
    /* 0x1016035a8: fsub d1, d0, d1 */
    /* 0x1016035ac: fmov d2, #1.00000000 */
    /* 0x1016035b0: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    switch (((0x1ee446705 >> 0xcccccccd) < 0x7d12cccd ? 1 : 0)) {  /* table 0x80081723016045e4 */  /* 0x1016035cc */
    }
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x1016035d4 */
    t33 = sub_10154915c(*(uint32_t *)(0x9ecd2a26 + 0x10) + 0x1020f6000, *(uint32_t *)(0x9ecd2a26 + 0x10) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60), (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x1016035e4 */
    *(uint8_t *)(0x1020f6000) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x1016035ec */
    *(uint64_t *)(0x1020f6000 + 0xf) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x1016035f4 */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0xa08) = *(uint64_t *)(((0x1d9bd8f860da0000 >> (*(uint32_t *)(0x559fae67 + 0x60))) < 0xce840000 ? 1 : 0) + 0x28);  /* 0x1016035fc */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0x9f0) = *(uint64_t *)(((0x1d9bd8f860da0000 >> (*(uint32_t *)(0x559fae67 + 0x60))) < 0xce840000 ? 1 : 0) + 0x38);  /* 0x101603604 */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x101603658 */
    t34 = sub_10154915c(*(uint32_t *)(0x9ecd2a26 + 0x10) + 0x1020f6000, *(uint32_t *)(0x9ecd2a26 + 0x10) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60), (0x2cc & ~ x0) - (x0 & ~ 0x2cc) >> 0x4, a4, a5);  /* 0x101603668 */
    *(uint8_t *)(0x1020f6000) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x101603670 */
    *(uint64_t *)(0x1020f6000 + 0xf) = *(uint32_t *)(0x9ecd2a26 + 0x10);  /* 0x101603678 */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0xa08) = *(uint64_t *)(((0x1d9bd8f860da0000 >> (*(uint32_t *)(0x559fae67 + 0x60))) < 0xce840000 ? 1 : 0) + 0x28);  /* 0x101603684 */
    *(uint64_t *)((*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) + 0x9f0) = *(uint64_t *)(((0x1d9bd8f860da0000 >> (*(uint32_t *)(0x559fae67 + 0x60))) < 0xce840000 ? 1 : 0) + 0x38);  /* 0x10160368c */
    /* decoy store removed: slot never read */
    switch ((((0x15b6affce & (uint64_t)(((uint64_t)ax_frame) + 0x19999999a)) | 0xc8350000) != 0xcec90000 ? 1 : 0)) {  /* table 0x0 */  /* 0x1016036a0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2c0)));  /* runtime-computed target */  /* 0x1016036d0 */
    return 0;  /* 0x1016036d0 */
    t35 = ((0x11eec219 / 0xa06c0e02) | 0xf2780000) * ((0x11eec219 / 0xa06c0e02) & 0xf2780000) + ((0x11eec219 / 0xa06c0e02) | ~ 0xf2780000) * ((0x11eec219 / 0xa06c0e02) & ~ 0xf2780000);  /* 0x101603700 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + ((((t35 & ~ (0xb7a10000 ^ t35)) | ~ 0xa8d30000) != 0x8c730000 ? 1 : 0)));  /* 0x101603730 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x101603738 */
    return 0;  /* 0x101603738 */
    /* 0x10160373c: fmov d1, #0.50000000 */
    /* 0x101603740: fmul d1, d8, d1 */
    /* 0x101603748: fminnm d1, d1, d2 */
    /* 0x101603750: fmaxnm d1, d1, d2 */
    /* 0x101603754: fadd d1, d1, d0 */
    /* 0x10160375c: fcmp d2, d1 */
    /* 0x101603760: fcsel d1, d1, d2, mi */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8);  /* 0x101603764 */
    *(uint16_t *)((0x11eec219 / 0xa06c0e02) & 0xf2780000) = *(uint16_t *)(t34);  /* 0x10160376c */
    *(uint8_t *)(((0x11eec219 / 0xa06c0e02) & 0xf2780000) + 0x2) = *(uint8_t *)(t34 + 0x2);  /* 0x101603774 */
    /* 0x1016037a0: umull x14, w14, w15 */
    t37 = (0xfffffffff3d6ca1e >> (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8))) - 0xb7a10000;  /* 0x1016037a8 */
    /* 0x1016037c4: fmov d1, #0.50000000 */
    /* 0x1016037c8: fmul d1, d8, d1 */
    /* 0x1016037d0: fminnm d1, d1, d2 */
    /* 0x1016037d8: fmaxnm d1, d1, d2 */
    /* 0x1016037dc: fadd d1, d1, d0 */
    /* 0x1016037e4: fcmp d2, d1 */
    /* 0x1016037e8: fcsel d1, d1, d2, mi */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9ecd2a26 + 0x10))) + 0x2b0)) + 0xaf8);  /* 0x1016037ec */
    *(uint16_t *)((0x11eec219 / 0xa06c0e02) & 0xf2780000) = *(uint16_t *)(t34);  /* 0x1016037f4 */
    *(uint8_t *)(((0x11eec219 / 0xa06c0e02) & 0xf2780000) + 0x2) = *(uint8_t *)(t34 + 0x2);  /* 0x1016037fc */
    /* decoy store removed: slot never read */
    switch (((t37 & ~ 0xf2780000) == 0x27c50000 ? 1 : 0)) {  /* table 0x0 */  /* 0x101603814 */
    }
    /* 0x101603820: fadd d1, d0, d1 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x101603824 */
    /* 0x101603874: fadd d1, d0, d1 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x101603878 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x390)) + (0x1)));  /* runtime-computed target */  /* 0x10160388c */
    return 0;  /* 0x10160388c */
    t38 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1cecdfccd, *(uint32_t *)(0x9ecd2a26 + 0x10) + 0x9ecd2a26, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603898 */
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x220)) + (((*(uint64_t *)(0x9ecd2a26 + 0x180)) == 0xcccccccd ? 1 : 0)));  /* 0x1016038b0 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x1016038b8 */
    return 0;  /* 0x1016038b8 */
L_1016038bc:;
    *(uint64_t *)(0x9ecd2a26 + 0x188) = *(uint64_t *)(0x9ecd2a26 + 0x180);  /* 0x1016038bc */
    t40 = ((*(uint64_t *)(0x9ecd2a26 + 0x190)) & ~ (*(uint64_t *)(0x9ecd2a26 + 0x180)) << 0xcccccccd) - (*(uint64_t *)(0x9ecd2a26 + 0x190)) ^ (*(uint64_t *)(0x9ecd2a26 + 0x180));  /* 0x1016038d0 */
    __ZdlPvm(*(uint64_t *)(0x9ecd2a26 + 0x180), t40, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x1016038d4 */
L_1016038d8:;
    _objc_autoreleasePoolPop(*(uint64_t *)(((uint64_t)ax_frame) + 0xcccccce5), t40, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x1016038dc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1016038f8:;
        return (uint64_t)0;  /* 0x10160391c */
    }
    ___stack_chk_fail(0, t40, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603920 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x101603924 */
    t41 = (0x907b5486 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) | ~ (0x907b5486 | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x101603948 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0xcccccccd;  /* 0x10160396c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x420)) + (((t41 * 0xc7a2cccd) != 0x4472cccd ? 1 : 0))));  /* runtime-computed target */  /* 0x101603980 */
    return 0;  /* 0x101603980 */
    _CFAbsoluteTimeGetCurrent(0, t40, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603984 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x2d0)) + ((0 == (*(uint64_t *)(((0x1d9bd8f860da0000 >> (*(uint32_t *)(0x559fae67 + 0x60))) < 0xce840000 ? 1 : 0) + 0x68)) ? 1 : 0)));  /* 0x1016039a0 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x1016039ac */
    return 0;  /* 0x1016039ac */
L_1016039b0:;
    _bzero(0x1cedc2ccd, 0xcccccccd);  /* 0x1016039bc */
    /* 0x1016039c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f6000 + 0xa00) = 0xcccccccd;  /* 0x1016039c4 */
    *(uint64_t *)(0x1020f6000 + 0x9f0) = 0xcccccccd;  /* 0x1016039c8 */
L_1016039cc:;
    /* 0x101603a24: fdiv d9, d8, d10 */
    _bzero((((0x15b6affce & (uint64_t)(((uint64_t)ax_frame) + 0x19999999a)) | 0xc8350000) != 0xcec90000 ? 1 : 0) + 0xcccccccd, 0xcccccccd);  /* 0x101603a34 */
    /* decoy store removed: slot never read */
    /* 0x101603a44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((0x15b6affce & (uint64_t)(((uint64_t)ax_frame) + 0x19999999a)) | 0xc8350000) != 0xcec90000 ? 1 : 0) + 0xa00) = 0xcccccccd;  /* 0x101603a48 */
    *(uint64_t *)((((0x15b6affce & (uint64_t)(((uint64_t)ax_frame) + 0x19999999a)) | 0xc8350000) != 0xcec90000 ? 1 : 0) + 0x9f0) = 0xcccccccd;  /* 0x101603a4c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xccccccfd) = 0x11fe8cccd;  /* 0x101603a58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x19999a2ca)) + (0x0)));  /* runtime-computed target */  /* 0x101603a70 */
    return 0;  /* 0x101603a70 */
    goto L_1016033e4;  /* 0x101603a74 */
L_101603a78:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x19999999a) + 0xb00) = 0;  /* 0x101603a78 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x19999999a) + 0xb00) = 0;  /* 0x101603acc */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0)) + (((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x19999a2ca)) + (0x0))) + 0x2804000) | ~ 0xcccccccd) < 0x78f2cccd ? 1 : 0)));  /* 0x101603ad8 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x101603ae0 */
    return 0;  /* 0x101603ae0 */
    _CFAbsoluteTimeGetCurrent(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603ae4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + (0x0)));  /* runtime-computed target */  /* 0x101603b34 */
    return 0;  /* 0x101603b34 */
    *(uint64_t *)(0x1cedc2ccd + 0x50) = 0;  /* 0x101603b40 */
    /* 0x101603b44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1cedc2ccd) = 0xcccccccd;  /* 0x101603b48 */
    *(uint64_t *)(0x1cedc2ccd + 0x8) = 0xcccccccd;  /* 0x101603b48 */
    *(uint64_t *)(0x1cedc2ccd + 0x20) = 0xcccccccd;  /* 0x101603b4c */
    *(uint64_t *)(0x1cedc2ccd + 0x28) = 0xcccccccd;  /* 0x101603b4c */
    *(uint64_t *)(0x1cedc2ccd + 0x3f) = 0xcccccccd;  /* 0x101603b50 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x19999999a) + 0xb00) = 0;  /* 0x101603b54 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603b58 */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x101603b60 */
    /* 0x101603b8c: umull x12, w12, w13 */
    t44 = (0xeedff53e >> 0xcccccccd) - (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + (0x0))) - (*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0));  /* 0x101603b98 */
    t45 = (t44 + ((*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + (0x0))) + t43)) - (*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3b0));  /* 0x101603ba4 */
    *(uint64_t *)(0x1cedc2ccd + 0x50) = 0;  /* 0x101603bc4 */
    /* 0x101603bc8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1cedc2ccd + 0x3f) = 0xcccccccd;  /* 0x101603bcc */
    *(uint64_t *)(0x1cedc2ccd + 0x20) = 0xcccccccd;  /* 0x101603bd0 */
    *(uint64_t *)(0x1cedc2ccd + 0x28) = 0xcccccccd;  /* 0x101603bd0 */
    *(uint64_t *)(0x1cedc2ccd) = 0xcccccccd;  /* 0x101603bd4 */
    *(uint64_t *)(0x1cedc2ccd + 0x8) = 0xcccccccd;  /* 0x101603bd4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x19999999a) + 0xb00) = 0;  /* 0x101603bd8 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603bdc */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x101603be4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x2f0)) + (((t45 - t43) < 0xecadcccd ? 1 : 0))));  /* runtime-computed target */  /* 0x101603bf8 */
    return 0;  /* 0x101603bf8 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x50) = 0;  /* 0x101603bfc */
    /* 0x101603c00: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) = 0xcccccccd;  /* 0x101603c04 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x8) = 0xcccccccd;  /* 0x101603c04 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x20) = 0xcccccccd;  /* 0x101603c08 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x28) = 0xcccccccd;  /* 0x101603c08 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x3f) = 0xcccccccd;  /* 0x101603c0c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x19999999a) + 0xb00) = 0;  /* 0x101603c10 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603c14 */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = 0;  /* 0x101603c18 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x101603c1c */
    *(uint64_t *)(t43 + 0xaf0) = 0;  /* 0x101603c20 */
    t46 = ((0x4bf24f034dd2c880 & ~ (*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + (0x0)))) + 0x4aaccccd) & 0xac90cccd;  /* 0x101603c70 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x50) = 0;  /* 0x101603c84 */
    /* 0x101603c88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x3f) = 0xcccccccd;  /* 0x101603c8c */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x20) = 0xcccccccd;  /* 0x101603c90 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x28) = 0xcccccccd;  /* 0x101603c90 */
    *(uint64_t *)(*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) = 0xcccccccd;  /* 0x101603c94 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x3a0)) + 0x8) = 0xcccccccd;  /* 0x101603c94 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x19999999a) + 0xb00) = 0;  /* 0x101603c98 */
    *(uint64_t *)(0x531c0000 + 0xb08) = 0;  /* 0x101603c9c */
    *(uint64_t *)((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) + 0xae0) = 0;  /* 0x101603ca0 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x101603ca4 */
    *(uint64_t *)(t43 + 0xaf0) = 0;  /* 0x101603ca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x9ecd2a26)) + 0x250)) + ((t46 == 0x312cccd ? 1 : 0))));  /* runtime-computed target */  /* 0x101603cbc */
    return 0;  /* 0x101603cbc */
L_101603cc0:;
    _objc_autoreleasePoolPush(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603ce4 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603ce8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) = 0;  /* 0x101603d00 */
    /* 0x101603d04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x18) = 0xcccccccd;  /* 0x101603d08 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x28) = 0xcccccccd;  /* 0x101603d0c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x38) = 0xcccccccd;  /* 0x101603d10 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x48) = 0xcccccccd;  /* 0x101603d14 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x58) = 0xcccccccd;  /* 0x101603d18 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x68) = 0xcccccccd;  /* 0x101603d1c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x78) = 0xcccccccd;  /* 0x101603d20 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x88) = 0xcccccccd;  /* 0x101603d24 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x98) = 0xcccccccd;  /* 0x101603d28 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xa8) = 0xcccccccd;  /* 0x101603d2c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xb8) = 0xcccccccd;  /* 0x101603d30 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xc8) = 0xcccccccd;  /* 0x101603d34 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xd8) = 0xcccccccd;  /* 0x101603d38 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xe8) = 0xcccccccd;  /* 0x101603d3c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xf8) = 0xcccccccd;  /* 0x101603d40 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x178) = 0;  /* 0x101603d44 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x8) = 0xcccccccd;  /* 0x101603d48 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x100) = 0xcccccccd;  /* 0x101603d4c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x108) = 0xcccccccd;  /* 0x101603d4c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x120) = 0xcccccccd;  /* 0x101603d50 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x128) = 0xcccccccd;  /* 0x101603d50 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x140) = 0xcccccccd;  /* 0x101603d54 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x148) = 0xcccccccd;  /* 0x101603d54 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x160) = 0xcccccccd;  /* 0x101603d58 */
L_101603d5c:;
    t47 = ((*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) & ~ 0x14e49d3a31a22202) | (0x14e49d3a31a22202 & ~ (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000));  /* 0x101603da0 */
    t48 = (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000) & ~ (*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) | (*(uint32_t *)(0x9ecd2a26 + 0x10) - 0x1020f6000) & ~ (*(uint32_t *)(0x330dfc67 + 0xae0) + 0x1020f6000);  /* 0x101603da4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xccccccf5) = (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) - 0xcccccccd) - 0xcccccccd;  /* 0x101603de0 */
    t49 = (uint64_t)_objc_autoreleasePoolPush(0, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603de8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xcccccce5) = t49;  /* 0x101603dec */
    t50 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t49, 0xcccccccd, *(uint32_t *)(0x559fae67 + 0x60));  /* 0x101603df0 */
    /* 0x101603df4: scvtf d8, x0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) = 0;  /* 0x101603e0c */
    /* 0x101603e10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x8) = 0xcccccccd;  /* 0x101603e18 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x18) = 0xcccccccd;  /* 0x101603e1c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x28) = 0xcccccccd;  /* 0x101603e20 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x38) = 0xcccccccd;  /* 0x101603e24 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x48) = 0xcccccccd;  /* 0x101603e28 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x58) = 0xcccccccd;  /* 0x101603e2c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x68) = 0xcccccccd;  /* 0x101603e30 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x78) = 0xcccccccd;  /* 0x101603e34 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x88) = 0xcccccccd;  /* 0x101603e38 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x98) = 0xcccccccd;  /* 0x101603e3c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xa8) = 0xcccccccd;  /* 0x101603e40 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xb8) = 0xcccccccd;  /* 0x101603e44 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xc8) = 0xcccccccd;  /* 0x101603e48 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xd8) = 0xcccccccd;  /* 0x101603e4c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xe8) = 0xcccccccd;  /* 0x101603e50 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0xf8) = 0xcccccccd;  /* 0x101603e54 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x178) = 0;  /* 0x101603e58 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x100) = 0xcccccccd;  /* 0x101603e5c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x108) = 0xcccccccd;  /* 0x101603e5c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x120) = 0xcccccccd;  /* 0x101603e60 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x128) = 0xcccccccd;  /* 0x101603e60 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x140) = 0xcccccccd;  /* 0x101603e64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x148) = 0xcccccccd;  /* 0x101603e64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xcccccccd) + 0x160) = 0xcccccccd;  /* 0x101603e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x19999a32a)) + (((t47 ^ t48) < 0x70a5cccd ? 1 : 0))));  /* runtime-computed target */  /* 0x101603e80 */
    return 0;  /* 0x101603e80 */
L_101602144:;  /* target 0x101602144 was not a block leader */
    /* control continues at the address above */
L_101602304:;  /* target 0x101602304 was not a block leader */
    /* control continues at the address above */
L_101602378:;  /* target 0x101602378 was not a block leader */
    /* control continues at the address above */
L_1016023a4:;  /* target 0x1016023a4 was not a block leader */
    /* control continues at the address above */
L_10160241c:;  /* target 0x10160241c was not a block leader */
    /* control continues at the address above */
L_10160278c:;  /* target 0x10160278c was not a block leader */
    /* control continues at the address above */
L_1016029b4:;  /* target 0x1016029b4 was not a block leader */
    /* control continues at the address above */
L_101602a38:;  /* target 0x101602a38 was not a block leader */
    /* control continues at the address above */
L_101603140:;  /* target 0x101603140 was not a block leader */
    /* control continues at the address above */
L_1016034f8:;  /* target 0x1016034f8 was not a block leader */
    /* control continues at the address above */
L_101603890:;  /* target 0x101603890 was not a block leader */
    /* control continues at the address above */
L_101603984:;  /* target 0x101603984 was not a block leader */
    /* control continues at the address above */
L_101603b38:;  /* target 0x101603b38 was not a block leader */
    /* control continues at the address above */
L_101603b64:;  /* target 0x101603b64 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101603e84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101603e84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x19 > 0x0)) {
        goto L_1016040c4;  /* 0x101603f20 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a918, 0x1));  /* table 10203a918, 64 entries */  /* 0x101603fcc */
    return 0;  /* 0x101603fcc */
L_101603fd0:;
    /* 0x101603fe8: ccmp w9, w8, #4, le */
    t1 = ((/* csinv */ 0) == 0x1 ? 0x7fffffffffffffff : (x19 | 0xf4240) * (x19 & 0xf4240) + (x19 | ~ 0xf4240) * (x19 & ~ 0xf4240));  /* 0x10160400c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = t1;  /* 0x101604010 */
    __ZNSt3__111this_thread9sleep_forERKNS_6chrono8durationIxNS_5ratioILl1ELl1000000000EEEEE(((uint64_t)ax_frame) + 0x6c, a1, a2);  /* 0x101604018 */
L_10160401c:;
    /* 0x101604064: umull x8, w8, w9 */
    /* 0x101604094: ccmp w9, w8, #4, lt */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = ((/* csinv */ 0) != 0x0 ? x19 * 0xf4240 : 0x7fffffffffffffff);  /* 0x1016040a4 */
    __ZNSt3__111this_thread9sleep_forERKNS_6chrono8durationIxNS_5ratioILl1ELl1000000000EEEEE(((uint64_t)ax_frame) + 0x6c, a1, a2);  /* 0x1016040ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a928, 0x0));  /* table 10203a928, 64 entries */  /* 0x1016040c0 */
    return 0;  /* 0x1016040c0 */
L_1016040c4:;
    /* decoy store removed: slot never read */
L_10160415c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a948, 0x1));  /* table 10203a948, 64 entries */  /* 0x1016041bc */
    return 0;  /* 0x1016041bc */
L_1016041c0:;
    return (uint64_t)0x22025085;  /* 0x1016041d4 */
}

uint64_t sub_1016041d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016041d8 */
{
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a958, 0x1));  /* table 10203a958, 64 entries */  /* 0x1016042b0 */
    return 0;  /* 0x1016042b0 */
L_1016042b4:;
    return (uint64_t)a0;  /* 0x1016042c0 */
L_1016042c4:;
    /* 0x1016042cc: ldaddal x11, x10, [x10] */
L_1016042d0:;
    /* 0x101604330: ldaddal x12, x10, [x10] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a968, 0x1));  /* table 10203a968, 64 entries */  /* 0x101604344 */
    return 0;  /* 0x101604344 */
L_101604348:;
    /* decoy store removed: slot never read */
    if (((a0 + 0x8) == 0x0)) {
        goto L_101604394;  /* 0x101604360 */
    }
    /* 0x101604370: autda x16, x17 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0)) + 0x10) */  /* 0x101604388 */
    __ZNSt3__119__shared_weak_count14__release_weakEv(a0, a1, a2);  /* 0x101604390 */
L_101604394:;
    /* decoy store removed: slot never read */
L_1016043fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)));  /* runtime-computed target */  /* 0x10160440c */
    return 0;  /* 0x10160440c */
}

uint64_t sub_101604410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101604410 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a9a8, 0x1));  /* table 10203a9a8, 64 entries */  /* 0x101604518 */
    return 0;  /* 0x101604518 */
L_10160451c:;
    *(uint64_t *)(a0) = a1;  /* 0x10160451c */
L_101604520:;
    t1 = (((0xcca62ea6 / 0xc5ac7dd4) ^ 0x4c0bd9b2) | 0x44e16604) * (((0xcca62ea6 / 0xc5ac7dd4) ^ 0x4c0bd9b2) & 0x44e16604) + (((0xcca62ea6 / 0xc5ac7dd4) ^ 0x4c0bd9b2) & ~ 0x44e16604) * (0x44e16604 & ((0xcca62ea6 / 0xc5ac7dd4) ^ 0x33f4264d));  /* 0x101604560 */
    *(uint64_t *)(a0) = a1;  /* 0x101604584 */
    /* decoy store removed: slot never read */
    if (((t1 * 0x7f650442) > 0x2542587e)) goto L_10160459c;  /* 0x101604598 */
    goto L_101604520;  /* 0x101604598 */
L_10160459c:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_1016045b8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x80081723016045f4);  /* runtime-computed target */  /* 0x1016045e0 */
        return 0;  /* 0x1016045e0 */
    L_1016045e4:;
        t2 = sub_101604754(x19, a1, a2, a3, a4, a5);  /* 0x1016045e8 */
        __ZdlPvm(t2, 0x28, a2);  /* 0x1016045f0 */
    L_1016045f4:;
        t3 = sub_101604754(x19, 0x28, a2, a3, a4, a5);  /* 0x101604640 */
        __ZdlPvm(t3, 0x28, a2);  /* 0x101604648 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203a9e8, 0x1));  /* table 10203a9e8, 64 entries */  /* 0x10160465c */
        return 0;  /* 0x10160465c */
    }
    /* decoy store removed: slot never read */
L_1016046f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aa08, 0x0));  /* table 10203aa08, 64 entries */  /* 0x101604738 */
    return 0;  /* 0x101604738 */
L_10160473c:;
    return (uint64_t)0;  /* 0x101604750 */
}

uint64_t sub_101604754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101604754 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((x20 == 0x0)) goto L_10160495c;  /* 0x10160486c */
L_101604870:;
    /* decoy store removed: slot never read */
    if ((((((0x3d958ee1 / 0x53490793) & 0xa72ccbc5) - 0x9eb7d988) * 0xff785e51) != 0x82232258)) {
    L_1016048c4:;
        __ZdlPvm(x20, 0x28, a2);  /* 0x1016048cc */
    }
    /* 0x101604900: umull x8, w8, w9 */
    __ZdlPvm(x20, 0x28, a2);  /* 0x101604924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aa38, 0x1));  /* table 10203aa38, 64 entries */  /* 0x101604938 */
    return 0;  /* 0x101604938 */
L_10160493c:;
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_10160495c;  /* 0x101604958 */
    goto L_101604870;  /* 0x101604958 */
L_10160495c:;
    t1 = ((0x13a0f9ee | ~ ((0x223e7bec / 0x705a4653) | ~ 0x803b750)) + 0xb1ad2815) - ((0x13a0f9ee | ~ ((0x223e7bec / 0x705a4653) | ~ 0x803b750)) & 0xb1ad2815);  /* 0x1016049b4 */
    /* decoy store removed: slot never read */
    if ((t1 > 0xe6f9cc89)) {
        goto L_101604bf4;  /* 0x1016049d8 */
    L_1016049dc:;
        return (uint64_t)a0;  /* 0x1016049f8 */
    L_1016049fc:;
        __ZdlPvm(x24, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101604a08 */
    L_101604a0c:;
        __ZdlPvm(x24, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101604a50 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((w24 - 0x98d0c6f1) == 0xd9012c93 ? 1 : 0))));  /* runtime-computed target */  /* 0x101604a64 */
        return 0;  /* 0x101604a64 */
    L_101604a68:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((w24 - 0x98d0c6f1) == 0xd9012c93 ? 1 : 0) + 0x10)) + ((x24 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101604a80 */
        return 0;  /* 0x101604a80 */
    L_101604a84:;
        /* 0x101604ac0: umull x9, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((w24 - 0x98d0c6f1) == 0xd9012c93 ? 1 : 0))) + (0x0)));  /* runtime-computed target */  /* 0x101604b0c */
        return 0;  /* 0x101604b0c */
    L_101604b10:;
        /* 0x101604b5c: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
    L_101604b9c:;
        /* 0x101604bc4: eon w14, w14, w9 */
        t2 = ((0x1ae23f37 / 0x31a49229) | ~ 0x36d25ad) | ~ ((0x1ae23f37 / 0x31a49229) | 0x36d25ad) + ((0x1ae23f37 / 0x31a49229) | ~ 0x36d25ad) | ~ ((0x1ae23f37 / 0x31a49229) | 0x36d25ad);  /* 0x101604bc8 */
        t3 = (t2 - (((0x1ae23f37 / 0x31a49229) | ~ 0x36d25ad) | ~ ((0x1ae23f37 / 0x31a49229) | 0x36d25ad) & ~ 0x1206b)) + 0x7fbf2deb;  /* 0x101604bd0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + ((t3 > 0x4891a383 ? 1 : 0))));  /* runtime-computed target */  /* 0x101604bec */
        return 0;  /* 0x101604bec */
    }
    *(uint64_t *)(a0) = 0;  /* 0x101604bf0 */
L_101604bf4:;
    *(uint64_t *)(a0) = 0;  /* 0x101604c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((w24 - 0x98d0c6f1) == 0xd9012c93 ? 1 : 0) + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x101604c50 */
    return 0;  /* 0x101604c50 */
}

uint64_t sub_101604c54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101604c54 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* 0x101604cb0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aac8, 0x0));  /* table 10203aac8, 64 entries */  /* 0x101604e28 */
    return 0;  /* 0x101604e28 */
L_101604e2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aad8, 0x0));  /* table 10203aad8, 64 entries */  /* 0x101604e80 */
    return 0;  /* 0x101604e80 */
L_101604e84:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_10160524c;  /* 0x101604e9c */
L_101604ea0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aaf8, 0x1));  /* table 10203aaf8, 64 entries */  /* 0x101604f14 */
    return 0;  /* 0x101604f14 */
L_101604f18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ab08, 0x0));  /* table 10203ab08, 64 entries */  /* 0x101604f74 */
    return 0;  /* 0x101604f74 */
L_101604f78:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_101605090;  /* 0x101604f98 */
L_101604f9c:;
    /* decoy store removed: slot never read */
    if (((((0x4ef435af / 0xcdb33007) | 0xe675b31) * 0x33ce4d30) < 0xb6e5953a)) goto L_101605080;  /* 0x101604fe8 */
L_101604fec:;
    /* 0x101605008: umull x8, w8, w9 */
    __ZdlPvm(x20, 0x28, a2);  /* 0x101605048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ab38, 0x0));  /* table 10203ab38, 64 entries */  /* 0x10160505c */
    return 0;  /* 0x10160505c */
L_101605060:;
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) goto L_101605090;  /* 0x10160507c */
    goto L_101604f9c;  /* 0x10160507c */
L_101605080:;
    __ZdlPvm(x23, 0x28, a2);  /* 0x101605088 */
    goto L_101604fec;  /* 0x10160508c */
L_101605090:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160509c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_1016051ac;  /* 0x1016050bc */
L_1016050c0:;
    /* 0x1016050e8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((((0x527b472e / 0xfe6fae16) ^ 0x58abf0a8) >> 0x3e) | 0x45b50f46) > 0x411bfa28)) {
    L_101605120:;
        *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x101605124 */
    }
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x101605174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ab98, 0x0));  /* table 10203ab98, 64 entries */  /* 0x101605188 */
    return 0;  /* 0x101605188 */
L_10160518c:;
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(a0 + 0x8)))) goto L_1016051ac;  /* 0x1016051a8 */
    goto L_1016050c0;  /* 0x1016051a8 */
L_1016051ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ab68, 0x1));  /* table 10203ab68, 64 entries */  /* 0x10160522c */
    return 0;  /* 0x10160522c */
L_101605230:;
    return (uint64_t)0;  /* 0x101605248 */
L_10160524c:;
    /* decoy store removed: slot never read */
L_1016052d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (0x0)));  /* runtime-computed target */  /* 0x101605318 */
    return 0;  /* 0x101605318 */
L_10160531c:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160531c */
L_101605320:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160536c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ab78, 0x0));  /* table 10203ab78, 64 entries */  /* 0x101605380 */
    return 0;  /* 0x101605380 */
}

uint64_t sub_101605384(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101605384 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x10203abd8, 0x1));  /* table 10203abd8, 64 entries */  /* 0x101605958 */
    return 0;  /* 0x101605958 */
    /* 0x10160595c: fmov d0, x23 */
    /* 0x101605960: cnt v0.8b, v0.8b */
    /* 0x101605964: uaddlv h0, v0.8b */
    /* 0x101605968: fmov w9, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203af48, 0x0));  /* table 10203af48, 64 entries */  /* 0x101605984 */
    return 0;  /* 0x101605984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203af78, 0x1));  /* table 10203af78, 64 entries */  /* 0x1016059fc */
    return 0;  /* 0x1016059fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203af88, 0x0));  /* table 10203af88, 64 entries */  /* 0x101605a68 */
    return 0;  /* 0x101605a68 */
    /* decoy store removed: slot never read */
    if ((0x1b7f < x23)) goto L_101605be0;  /* 0x101605a84 */
    /* 0x101605aac: umull x9, w9, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203afa8, 0x0));  /* table 10203afa8, 64 entries */  /* 0x101605aec */
    return 0;  /* 0x101605aec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203afb8, 0x1));  /* table 10203afb8, 64 entries */  /* 0x101605b64 */
    return 0;  /* 0x101605b64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203af58, 0x0));  /* table 10203af58, 64 entries */  /* 0x101605bc0 */
    return 0;  /* 0x101605bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081c2801605be0);  /* runtime-computed target */  /* 0x101605bdc */
    return 0;  /* 0x101605bdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203afc8, 0x1));  /* table 10203afc8, 62 entries */  /* 0x101605c4c */
    return 0;  /* 0x101605c4c */
    /* 0x101605c84: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203afd8, 0x0));  /* table 10203afd8, 60 entries */  /* 0x101605cb4 */
    return 0;  /* 0x101605cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aec8, 0x1));  /* table 10203aec8, 64 entries */  /* 0x101605d3c */
    return 0;  /* 0x101605d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aed8, 0x1));  /* table 10203aed8, 64 entries */  /* 0x101605da0 */
    return 0;  /* 0x101605da0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x25))) == 0x0)) goto L_101605f78;  /* 0x101605dbc */
    /* 0x101605e00: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203afe8, 0x0));  /* table 10203afe8, 58 entries */  /* 0x101605e40 */
    return 0;  /* 0x101605e40 */
    /* [x20 + 0x0] = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (x25))); (untracked base) */  /* 0x101605e48 */
    /* 0x101605e7c: umull x11, w11, w12 */
    /* [x20 + 0x0] = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (x25))); (untracked base) */  /* 0x101605e98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aff8, 0x0));  /* table 10203aff8, 56 entries */  /* 0x101605eac */
    return 0;  /* 0x101605eac */
    /* decoy store removed: slot never read */
    if ((((((0xad0cd6e / 0x79e0bc67) + 0xdee41f01) ^ 0x4a08d) | ~ 0xa106e4ed) < 0x86e214f1)) goto L_101605f14;  /* 0x101605f10 */
    goto L_101605f18;  /* 0x101605f10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b018, 0x1));  /* table 10203b018, 52 entries */  /* 0x101605f74 */
    return 0;  /* 0x101605f74 */
    /* 0x101605fbc: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aef8, 0x0));  /* table 10203aef8, 64 entries */  /* 0x101605fec */
    return 0;  /* 0x101605fec */
    /* [x20 + 0x0] = *(uint64_t *)(a0 + 0x10); (untracked base) */  /* 0x101605ff8 */
    *(uint64_t *)(((0xb46bcaec) + (x25))) = a0;  /* 0x101606000 */
    /* [x20 + 0x0] = *(uint64_t *)(a0 + 0x10); (untracked base) */  /* 0x101606054 */
    *(uint64_t *)(((0xb46bcaec) + (x25))) = a0;  /* 0x10160605c */
    /* ldr x10, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203af08, 0x1));  /* table 10203af08, 64 entries */  /* 0x101606078 */
    return 0;  /* 0x101606078 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_101606104;  /* 0x101606094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203af28, 0x0));  /* table 10203af28, 64 entries */  /* 0x101606100 */
    return 0;  /* 0x101606100 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + 0x1;  /* 0x10160610c */
L_101606114:;
    /* 0x101606164: umull x10, w9, w10 */
    t1 = (((0x5edeacc4 / 0xf74f7c29) ^ 0x4220042) & 0x84236d4b) | (((0x5edeacc4 / 0xf74f7c29) ^ 0x5a1490b4) & ~ 0x84236d4b) - 0x0 + 0x0;  /* 0x101606170 */
    /* decoy store removed: slot never read */
    if ((0xc1bbe05 < t1)) goto L_101607280;  /* 0x101606194 */
    goto L_101607280;  /* 0x101606194 */
L_101606198:;
    return (uint64_t)x20;  /* 0x1016061b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aea8, 0x1));  /* table 10203aea8, 64 entries */  /* 0x101606230 */
    return 0;  /* 0x101606230 */
    /* 0x10160625c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aeb8, 0x1));  /* table 10203aeb8, 64 entries */  /* 0x1016062a8 */
    return 0;  /* 0x1016062a8 */
L_1016062ac:;
    /* 0x10160631c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ac68, 0x1));  /* table 10203ac68, 64 entries */  /* 0x101606344 */
    return 0;  /* 0x101606344 */
L_101606348:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ac78, 0x0));  /* table 10203ac78, 64 entries */  /* 0x1016063d8 */
    return 0;  /* 0x1016063d8 */
L_1016063dc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + ((x24 / x23) * x23 - x24))) == 0x0)) goto L_101606cdc;  /* 0x1016063f4 */
L_1016063f8:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_101606cdc;  /* 0x101606414 */
L_101606418:;
L_101606490:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203aca8, 0x1));  /* table 10203aca8, 64 entries */  /* 0x10160650c */
    return 0;  /* 0x10160650c */
L_101606510:;
    /* ldr x1, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203acb8, 0x1));  /* table 10203acb8, 64 entries */  /* 0x10160658c */
    return 0;  /* 0x10160658c */
L_101606590:;
    /* decoy store removed: slot never read */
    if ((x0 == x24)) {
    L_1016065ac:;
        /* decoy store removed: slot never read */
    L_1016065f0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x290aa);  /* runtime-computed target */  /* 0x101606628 */
        return 0;  /* 0x101606628 */
    L_10160662c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x290aa);  /* runtime-computed target */  /* 0x101606648 */
        return 0;  /* 0x101606648 */
    L_10160664c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0xe1505f72);  /* runtime-computed target */  /* 0x1016066dc */
        return 0;  /* 0x1016066dc */
    L_1016066e0:;
        /* 0x101606708: umull x17, w17, w6 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x1dc5a9085c4c1800);  /* runtime-computed target */  /* 0x101606728 */
        return 0;  /* 0x101606728 */
    L_10160672c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x1dc5a9085c4c1800);  /* runtime-computed target */  /* 0x101606754 */
        return 0;  /* 0x101606754 */
    L_101606758:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203ad58, 0x0));  /* table 10203ad58, 64 entries */  /* 0x1016067c0 */
        return 0;  /* 0x1016067c0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ad88, 0x1));  /* table 10203ad88, 64 entries */  /* 0x10160681c */
    return 0;  /* 0x10160681c */
L_101606820:;
    /* 0x101606848: umull x8, w8, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ad08, 0x1));  /* table 10203ad08, 64 entries */  /* 0x10160687c */
    return 0;  /* 0x10160687c */
L_101606880:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x102019000);  /* runtime-computed target */  /* 0x1016068dc */
    return 0;  /* 0x1016068dc */
L_1016068e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x102019000);  /* runtime-computed target */  /* 0x10160693c */
    return 0;  /* 0x10160693c */
L_101606940:;
    /* ldr x8, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ad98, 0x0));  /* table 10203ad98, 64 entries */  /* 0x1016069a0 */
    return 0;  /* 0x1016069a0 */
L_1016069a4:;
    /* decoy store removed: slot never read */
    if ((x0 == x24)) goto L_101606a74;  /* 0x1016069bc */
    goto L_101606a4c;  /* 0x1016069bc */
L_1016069c0:;
    /* 0x1016069e8: umull x8, w8, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x102019000);  /* runtime-computed target */  /* 0x101606a24 */
    return 0;  /* 0x101606a24 */
L_101606a28:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x10203ad78, (((ax_dispatch(0x10203ad98, 0x0)) / x23) * x23 - (ax_dispatch(0x10203ad98, 0x0)) == ((x24 / x23) * x23 - x24) ? 1 : 0));  /* 0x101606a38 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x101606a48 */
    return 0;  /* 0x101606a48 */
L_101606a4c:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_101606cdc;  /* 0x101606a68 */
L_101606a6c:;
    goto L_101606490;  /* 0x101606a6c */
L_101606a70:;
    goto L_1016069c0;  /* 0x101606a70 */
L_101606a74:;
    goto L_101606114;  /* 0x101606a78 */
L_101606a7c:;
    t3 = (0x11156e8f8 & ~ (ax_dispatch(0x10203adb8, (x20 == 0x0 ? 1 : 0)))) * ((ax_dispatch(0x10203adb8, (x20 == 0x0 ? 1 : 0))) & ~ 0x11156e8f8);  /* 0x101606ab8 */
    t4 = (0x11156e8f8 | (ax_dispatch(0x10203adb8, (x20 == 0x0 ? 1 : 0)))) * (0x11156e8f8 & (ax_dispatch(0x10203adb8, (x20 == 0x0 ? 1 : 0)))) + t3;  /* 0x101606ac4 */
    /* decoy store removed: slot never read */
    if ((t4 > 0x6f52c87c)) goto L_101606a7c;  /* 0x101606ae8 */
    /* decoy store removed: slot never read */
    if ((x24 < x23)) goto L_101605cb8;  /* 0x101606b08 */
    goto L_1016061bc;  /* 0x101606b08 */
L_101606b0c:;
    /* decoy store removed: slot never read */
    if ((x24 < x23)) goto L_1016062ac;  /* 0x101606b28 */
L_101606b2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ac48, 0x1));  /* table 10203ac48, 64 entries */  /* 0x101606b9c */
    return 0;  /* 0x101606b9c */
L_101606ba0:;
    /* 0x101606bbc: umull x8, w8, w10 */
    t5 = ((0xdc627a16 / 0x1140f89d) >> 0x3c) + (ax_dispatch(0x10203ac48, 0x1)) - ((0xdc627a16 / 0x1140f89d) >> 0x3c) & (ax_dispatch(0x10203ac48, 0x1));  /* 0x101606bcc */
    /* decoy store removed: slot never read */
    if (((t5 & 0xb943675c) == 0x27bd6d84)) goto L_101606ba0;  /* 0x101606c04 */
L_101606c08:;
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) goto L_101606cdc;  /* 0x101606c20 */
L_101606c24:;
    /* 0x101606c24: fmov d0, x23 */
    /* 0x101606c28: cnt v0.8b, v0.8b */
    /* 0x101606c2c: uaddlv h0, v0.8b */
    /* 0x101606c30: fmov w8, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6f4) = ax_dispatch(0x10203abf8, (x23 == 0x0 ? 1 : 0));  /* 0x101606c34 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x10203abf8, (x23 == 0x0 ? 1 : 0))) < 0x2)) goto L_101606c54;  /* 0x101606c50 */
    goto L_101606b0c;  /* 0x101606c50 */
L_101606c54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081c2801606c80);  /* runtime-computed target */  /* 0x101606c7c */
    return 0;  /* 0x101606c7c */
L_101606c80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ac28, 0x0));  /* table 10203ac28, 64 entries */  /* 0x101606cd8 */
    return 0;  /* 0x101606cd8 */
L_101606cdc:;
    /* 0x101606d28: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203adc8, 0x1));  /* table 10203adc8, 64 entries */  /* 0x101606d50 */
    return 0;  /* 0x101606d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ade8, ax_dispatch(0x10203adc8, 0x1)));  /* table 10203ade8, 64 entries */  /* 0x101606d68 */
    return 0;  /* 0x101606d68 */
    /* decoy store removed: slot never read */
    if ((x23 > 0x2)) goto L_101606d90;  /* 0x101606d8c */
    goto L_101606e8c;  /* 0x101606d8c */
    /* 0x101606df0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae08, 0x1));  /* table 10203ae08, 64 entries */  /* 0x101606e18 */
    return 0;  /* 0x101606e18 */
    /* 0x101606e50: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae18, 0x0));  /* table 10203ae18, 64 entries */  /* 0x101606e88 */
    return 0;  /* 0x101606e88 */
    t6 = (x23 != (x23 - 0x1) ? 1 : 0) + (x23 != (x23 - 0x1) ? 1 : 0) ^ (x23 << 0x1) - (x23 != (x23 - 0x1) ? 1 : 0) & ~ (x23 << 0x1);  /* 0x101606e98 */
    /* 0x101606e9c: fdiv s0, s0, s1 */
    /* 0x101606ea0: fcvtpu x9, s0 */
    t7 = sub_10160736c(a0, (t6 > (x23 != (x23 - 0x1) ? 1 : 0) & ~ (x23 << 0x1) ? t6 : (x23 != (x23 - 0x1) ? 1 : 0) & ~ (x23 << 0x1)), 0xa7517372, 0x102019000, 0x102019000, 0x5fced691);  /* 0x101606eb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae28, 0x0));  /* table 10203ae28, 64 entries */  /* 0x101606f24 */
    return 0;  /* 0x101606f24 */
    /* 0x101606f4c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae38, 0x1));  /* table 10203ae38, 64 entries */  /* 0x101606fa8 */
    return 0;  /* 0x101606fa8 */
    /* 0x101606fac: fmov d0, x23 */
    /* 0x101606fb0: cnt v0.8b, v0.8b */
    /* 0x101606fb4: uaddlv h0, v0.8b */
    /* 0x101606fb8: fmov w8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae48, 0x0));  /* table 10203ae48, 64 entries */  /* 0x101606fd4 */
    return 0;  /* 0x101606fd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae78, 0x1));  /* table 10203ae78, 64 entries */  /* 0x101607058 */
    return 0;  /* 0x101607058 */
    /* 0x101607088: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ae58, 0x0));  /* table 10203ae58, 64 entries */  /* 0x1016070dc */
    return 0;  /* 0x1016070dc */
    t8 = (uint64_t)__ZdlPvm(0x102019000, 0x28, 0xa7517372);  /* 0x1016070ec */
    __Unwind_Resume(t7, 0x28, 0xa7517372);  /* 0x1016070f4 */
L_1016070f8:;
    t9 = (uint64_t)__Znwm(0x28, 0x28, 0xa7517372);  /* 0x1016070fc */
    *(uint64_t *)(t9) = 0;  /* 0x101607100 */
    *(uint64_t *)(t9 + 0x8) = x24;  /* 0x101607100 */
    *(uint64_t *)(t9 + 0x18) = 0;  /* 0x10160710c */
    *(uint64_t *)(t9 + 0x20) = 0;  /* 0x10160710c */
    *(uint64_t *)(t9 + 0x10) = *(uint64_t *)(*(uint64_t *)(a3));  /* 0x101607110 */
L_101607114:;
    t10 = (uint64_t)__Znwm(0x28, 0x28, 0xa7517372);  /* 0x101607178 */
    *(uint64_t *)(t10) = 0;  /* 0x10160717c */
    *(uint64_t *)(t10 + 0x8) = x24;  /* 0x10160717c */
    *(uint64_t *)(t10 + 0x18) = 0;  /* 0x101607188 */
    *(uint64_t *)(t10 + 0x20) = 0;  /* 0x101607188 */
    /* 0x101607194: ucvtf s0, x9 */
    *(uint64_t *)(t10 + 0x10) = *(uint64_t *)(*(uint64_t *)(a3));  /* 0x101607198 */
    /* 0x10160719c: ucvtf s2, x23 */
    /* 0x1016071a4: fmul s2, s1, s2 */
    /* 0x1016071a8: fcmp s2, s0 */
    /* 0x1016071ac: ccmp x23, #0, #4, pl */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203add8, 0x1));  /* table 10203add8, 64 entries */  /* 0x1016071c4 */
    return 0;  /* 0x1016071c4 */
L_1016071c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ac58, 0x1));  /* table 10203ac58, 64 entries */  /* 0x101607224 */
    return 0;  /* 0x101607224 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x10203af38, ((((0xdaeafd0 / 0x4118e087) | 0xc15c0000) - (ax_dispatch(0x10203ac58, 0x1)) | 0x5b980000) > 0xe84e0000 ? 1 : 0));  /* 0x101607274 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x10160727c */
    return 0;  /* 0x10160727c */
L_101607280:;
    /* 0x10160729c: umull x9, w9, w10 */
    t12 = (((0x1200100 >> (*(uint32_t *)(t7 + 0x20))) ^ 0x6ee20000) & ~ 0x80081c28016062ac) * (0x80081c28016062ac & ((0x1200100 >> (*(uint32_t *)(t7 + 0x20))) | 0x911d0000));  /* 0x1016072c4 */
    t13 = (((0x1200100 >> (*(uint32_t *)(t7 + 0x20))) ^ 0x6ee20000) | 0x80081c28016062ac) * (((0x1200100 >> (*(uint32_t *)(t7 + 0x20))) ^ 0x6ee20000) & 0x80081c28016062ac) + t12;  /* 0x1016072d0 */
    /* decoy store removed: slot never read */
    if ((t13 > 0x34790000)) goto L_101606198;  /* 0x1016072f4 */
    goto L_101607280;  /* 0x1016072f4 */
    t14 = (0x81808014020a0 & ~ (ax_dispatch(0x10203b038, (t13 > 0x34790000 ? 1 : 0)))) - ((ax_dispatch(0x10203b038, (t13 > 0x34790000 ? 1 : 0))) & ~ 0x81808014020a0);  /* 0x10160733c */
    /* decoy store removed: slot never read */
    if ((t14 < 0x5f690000)) goto L_1016072f8;  /* 0x101607368 */
    goto L_101605cb8;  /* 0x101607368 */
L_101605be0:;  /* target 0x101605be0 was not a block leader */
    /* control continues at the address above */
L_101605cb8:;  /* target 0x101605cb8 was not a block leader */
    /* control continues at the address above */
L_101605f14:;  /* target 0x101605f14 was not a block leader */
    /* control continues at the address above */
L_101605f18:;  /* target 0x101605f18 was not a block leader */
    /* control continues at the address above */
L_101605f78:;  /* target 0x101605f78 was not a block leader */
    /* control continues at the address above */
L_101606104:;  /* target 0x101606104 was not a block leader */
    /* control continues at the address above */
L_1016061bc:;  /* target 0x1016061bc was not a block leader */
    /* control continues at the address above */
L_101606d90:;  /* target 0x101606d90 was not a block leader */
    /* control continues at the address above */
L_101606e8c:;  /* target 0x101606e8c was not a block leader */
    /* control continues at the address above */
L_1016072f8:;  /* target 0x1016072f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10160736c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160736c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086b3401607504);  /* runtime-computed target */  /* 0x101607500 */
    return 0;  /* 0x101607500 */
    /* 0x10160752c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b058, 0x0));  /* table 10203b058, 44 entries */  /* 0x101607558 */
    return 0;  /* 0x101607558 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b068, 0x0));  /* table 10203b068, 42 entries */  /* 0x101607578 */
    return 0;  /* 0x101607578 */
    /* decoy store removed: slot never read */
    if ((a1 == (/* subs */ 0))) goto L_1016075c8;  /* 0x101607598 */
    t1 = (uint64_t)__ZNSt3__112__next_primeEm(a1, a1, a2);  /* 0x1016075a0 */
    /* decoy store removed: slot never read */
    if ((t1 > x23)) goto L_101607990;  /* 0x1016075c4 */
    goto L_1016075e8;  /* 0x1016075c4 */
    /* decoy store removed: slot never read */
    if ((t1 > x23)) goto L_101607990;  /* 0x1016075e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b098, 0x1));  /* table 10203b098, 36 entries */  /* 0x101607668 */
    return 0;  /* 0x101607668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b0a8, 0x1));  /* table 10203b0a8, 34 entries */  /* 0x1016076b8 */
    return 0;  /* 0x1016076b8 */
    /* decoy store removed: slot never read */
    if ((t1 < x23)) goto L_1016076d8;  /* 0x1016076d4 */
    goto L_101607a7c;  /* 0x1016076d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b0c8, 0x1));  /* table 10203b0c8, 30 entries */  /* 0x10160773c */
    return 0;  /* 0x10160773c */
    /* 0x101607788: ccmp x23, #2, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b0d8, 0x1));  /* table 10203b0d8, 28 entries */  /* 0x1016077a8 */
    return 0;  /* 0x1016077a8 */
    /* 0x1016077ac: ucvtf s1, x10 */
    /* 0x1016077b0: fdiv s0, s1, s0 */
    /* 0x1016077b4: fcvtpu x21, s0 */
    /* decoy store removed: slot never read */
    if ((x23 > (x23 - 0x1))) goto L_101607850;  /* 0x1016077c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b118, 0x0));  /* table 10203b118, 20 entries */  /* 0x10160784c */
    return 0;  /* 0x10160784c */
    /* 0x10160788c: umull x9, w9, w10 */
    t2 = ((0x10028e138bfc000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) & 0x58d70000) + (0x3e80000 | ~ ((0x10028e138bfc000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) & 0x58d70000));  /* 0x1016078ac */
    /* decoy store removed: slot never read */
    if ((t2 == 0xc9990000)) goto L_1016078d4;  /* 0x1016078d0 */
L_1016078d4:;
    /* 0x1016078f8: umull x10, w9, w10 */
    t3 = 0x56a0000 | ~ (0x12180000 >> (*(uint32_t *)(a0 + 0x20))) + (0x12180000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff3fdbff77);  /* 0x101607908 */
    t4 = (t3 + (0x12180000 >> (*(uint32_t *)(a0 + 0x20))) + (0x12180000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff3fdbff77)) + (*(uint32_t *)(a0 + 0x20));  /* 0x101607910 */
    t5 = (x21 - (*(uint32_t *)(a0 + 0x20))) & (*(uint32_t *)(a0 + 0x20)) - (x21 - (*(uint32_t *)(a0 + 0x20))) & (*(uint32_t *)(a0 + 0x20));  /* 0x101607944 */
    /* decoy store removed: slot never read */
    if (((t4 & 0x7c660000) < 0x2f8c0000)) goto L_10160796c;  /* 0x101607968 */
    goto L_1016078d4;  /* 0x101607968 */
L_10160796c:;
    t6 = (t1 > (x21 < (*(uint32_t *)(a0 + 0x20)) ? x21 : (*(uint32_t *)(a0 + 0x20)) << t5) ? t1 : (x21 < (*(uint32_t *)(a0 + 0x20)) ? x21 : (*(uint32_t *)(a0 + 0x20)) << t5));  /* 0x101607970 */
    /* decoy store removed: slot never read */
    if ((t6 < x23)) goto L_101607990;  /* 0x10160798c */
    goto L_101607a7c;  /* 0x10160798c */
L_101607990:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b148, 0x0));  /* table 10203b148, 14 entries */  /* 0x101607a00 */
    return 0;  /* 0x101607a00 */
L_101607a04:;
    t7 = sub_101607af4(a0, t6, a2, a3, a4, a5);  /* 0x101607a0c */
L_101607a10:;
    /* 0x101607a44: umull x8, w8, w9 */
    t8 = sub_101607af4(a0, t6, a2, a3, a4, a5);  /* 0x101607a64 */
    /* decoy store removed: slot never read */
    if (((0x1dbeaaff >> (*(uint32_t *)(a0 + 0x20))) > 0xced0000)) goto L_101607a10;  /* 0x101607a78 */
L_101607a7c:;
    return (uint64_t)t8;  /* 0x101607a94 */
L_101607a98:;
    __ZNSt3__112__next_primeEm(0x77dc0000, t6, a2);  /* 0x101607a9c */
L_101607aa0:;
    __ZNSt3__112__next_primeEm(0x77dc0000, t6, a2);  /* 0x101607adc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x1dbeaaff >> (*(uint32_t *)(a0 + 0x20))) > 0xced0000 ? 1 : 0) + 0x30)) + (0x1)));  /* runtime-computed target */  /* 0x101607af0 */
    return 0;  /* 0x101607af0 */
L_1016075c8:;  /* target 0x1016075c8 was not a block leader */
    /* control continues at the address above */
L_1016075e8:;  /* target 0x1016075e8 was not a block leader */
    /* control continues at the address above */
L_1016076d8:;  /* target 0x1016076d8 was not a block leader */
    /* control continues at the address above */
L_101607850:;  /* target 0x101607850 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101607af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101607af4 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x910];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b168, 0x1));  /* table 10203b168, 10 entries */  /* 0x101607f74 */
    return 0;  /* 0x101607f74 */
L_101607f78:;
    /* 0x101607fa8: eon w8, w8, w13 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x10203b178 */  /* 0x101607ffc */
        case 0: goto L_101607f78;
        case 1: goto L_101608000;
        case 2: goto L_10160801c;
        case 3: goto L_1016080d8;
        case 4: goto L_10160803c;
        case 5: goto L_101608168;
        case 6: goto L_1016081d8;
        case 7: goto L_1016081d8;
    }
L_101608000:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1016080d8;  /* 0x101608018 */
L_10160801c:;
    /* decoy store removed: slot never read */
    if (((a1 >> 0x3d) != 0x0)) goto L_101608168;  /* 0x101608038 */
L_10160803c:;
    /* 0x1016080a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b1c8, 0x0));  /* table 10203b1c8, 64 entries */  /* 0x1016080d4 */
    return 0;  /* 0x1016080d4 */
L_1016080d8:;
    *(uint64_t *)(a0) = 0;  /* 0x1016080dc */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_101608c20;  /* 0x1016080f8 */
L_1016080fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b468, 0x1));  /* table 10203b468, 64 entries */  /* 0x101608164 */
    return 0;  /* 0x101608164 */
L_101608168:;
    /* 0x1016081ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x10203b1a8 */  /* 0x1016081d4 */
        case 0: goto L_1016081d8;
        case 1: goto L_1016081d8;
    }
L_1016081d8:;
    t1 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x1016081d8 */
L_1016081dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x865d6d40);  /* runtime-computed target */  /* 0x1016081f8 */
    return 0;  /* 0x1016081f8 */
L_1016081fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x101608218 */
    return 0;  /* 0x101608218 */
L_10160821c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x13cab03e);  /* runtime-computed target */  /* 0x101608284 */
    return 0;  /* 0x101608284 */
L_101608288:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xffffffffe797fbfd);  /* runtime-computed target */  /* 0x1016082dc */
    return 0;  /* 0x1016082dc */
L_1016082e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2942047f);  /* runtime-computed target */  /* 0x10160833c */
    return 0;  /* 0x10160833c */
L_101608340:;
    t2 = ((a1 | ~ 0x105f77cf + 0xf789b375) + ((a1 | ~ 0x105f77cf + 0xf789b375) ^ a4) - ((a1 | ~ 0x105f77cf + 0xf789b375) & ~ a4) == 0xf06f9f8b ? 1 : 0);  /* 0x101608384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((a1 | ~ 0x105f77cf + 0xf789b375) ^ a4);  /* runtime-computed target */  /* 0x10160839c */
    return 0;  /* 0x10160839c */
L_1016083a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80fc083a);  /* runtime-computed target */  /* 0x1016083bc */
    return 0;  /* 0x1016083bc */
L_1016083c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x245c2696);  /* runtime-computed target */  /* 0x101608408 */
    return 0;  /* 0x101608408 */
L_10160840c:;
    /* 0x101608434: umull x17, w17, w26 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x101608470 */
    return 0;  /* 0x101608470 */
L_101608474:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xc4210092);  /* runtime-computed target */  /* 0x10160848c */
    return 0;  /* 0x10160848c */
L_101608490:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xa41f5959);  /* runtime-computed target */  /* 0x1016084a4 */
    return 0;  /* 0x1016084a4 */
L_1016084a8:;
    /* decoy store removed: slot never read */
    if (((0xdb16c170 & ~ (0x9f40868 & ~ a5)) > 0xf6acfe01)) {
    L_101608500:;
        t3 = ((((0xd8f4136b / 0x93b17cba) & 0xa9927c28) | ~ a3) & ~ (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) & a3) & ~ 0x44faa415) * (0x44faa415 & (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) | ~ a3) & ~ (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) & a3));  /* 0x10160853c */
        t4 = (0x44faa415 | ~ (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) | ~ a3) & ~ (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) & a3)) * (0x44faa415 & ~ (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) | ~ a3) & ~ (((0xd8f4136b / 0x93b17cba) & 0xa9927c28) & a3)) + t3;  /* 0x101608548 */
        *(uint64_t *)(((0xa41f5959) + (0x8078083a))) = ax_dispatch(0x10203b1a8, 0x1);  /* 0x10160855c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(x);  /* runtime-computed target */  /* 0x101608578 */
        return 0;  /* 0x101608578 */
    }
    *(uint64_t *)(((0xa41f5959) + (0x8078083a))) = ax_dispatch(0x10203b1a8, 0x1);  /* 0x10160857c */
    goto L_101608500;  /* 0x101608580 */
L_101608584:;
    *(uint64_t *)(ax_dispatch(0x10203b1a8, 0x1)) = *(uint64_t *)(0xc4210092);  /* 0x101608588 */
    *(uint64_t *)(0xc4210092) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x8078083a)));  /* 0x101608598 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (0x8078083a)))) = 0xc4210092;  /* 0x1016085a4 */
L_1016085a8:;
    *(uint64_t *)(ax_dispatch(0x10203b1a8, 0x1)) = *(uint64_t *)(0xc4210092);  /* 0x10160860c */
    *(uint64_t *)(0xc4210092) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x8078083a)));  /* 0x101608620 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (0x8078083a)))) = 0xc4210092;  /* 0x10160862c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(((a6 & ~ 0x1644e12d40) | (0x1644e12d40 & ~ a6) ^ (a6 & ~ a2) | (a2 & ~ a6) < 0x8d566baf ? 1 : 0));  /* runtime-computed target */  /* 0x101608644 */
    return 0;  /* 0x101608644 */
L_101608648:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8078083a);  /* runtime-computed target */  /* 0x101608668 */
    return 0;  /* 0x101608668 */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(0x8078083a + 0x74)) - 0x1608858) * 0x2f629f14) != 0x697e4cdc)) goto L_1016086a8;  /* 0x1016086a4 */
    goto L_10160866c;  /* 0x1016086a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(ax_dispatch(0x10203b1a8, 0x1))) < a1)) goto L_101608f98;  /* 0x1016086c4 */
    /* 0x101608700: umull x10, w10, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b2f8, 0x1));  /* table 10203b2f8, 64 entries */  /* 0x101608740 */
    return 0;  /* 0x101608740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b308, 0x1));  /* table 10203b308, 64 entries */  /* 0x101608798 */
    return 0;  /* 0x101608798 */
    t5 = (uint64_t)__ZdlPvm(0xd0d939db, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016087a8 */
    __ZdlPvm(0xd0d939db, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016087b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081d5a01608858);  /* runtime-computed target */  /* 0x1016087cc */
    return 0;  /* 0x1016087cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b1e8, 0x0));  /* table 10203b1e8, 64 entries */  /* 0x1016087e8 */
    return 0;  /* 0x1016087e8 */
    t6 = (((0x70f92fd9 / 0x3fa0de67) | 0xf64d268e) + 0x1a77d0de) - (((0x70f92fd9 / 0x3fa0de67) | 0xf64d268e) & 0x1a77d0de) & 0x266216bd;  /* 0x101608828 */
    t7 = (((0x70f92fd9 / 0x3fa0de67) | 0xf64d268e) + 0x1a77d0de) - (((0x70f92fd9 / 0x3fa0de67) | 0xf64d268e) & 0x1a77d0de) + 0x266216bd;  /* 0x10160882c */
    /* decoy store removed: slot never read */
    if (((t7 - t6) > 0x6771bac7)) goto L_1016087ac;  /* 0x101608854 */
    goto L_10160879c;  /* 0x101608854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b218, 0x0));  /* table 10203b218, 64 entries */  /* 0x1016088e8 */
    return 0;  /* 0x1016088e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b228, 0x0));  /* table 10203b228, 64 entries */  /* 0x101608950 */
    return 0;  /* 0x101608950 */
    /* 0x10160897c: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b248, 0x1));  /* table 10203b248, 64 entries */  /* 0x1016089ac */
    return 0;  /* 0x1016089ac */
L_1016089b0:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x101608a28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b258, 0x1));  /* table 10203b258, 64 entries */  /* 0x101608a3c */
    return 0;  /* 0x101608a3c */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x101608a44 */
    goto L_1016089b0;  /* 0x101608a48 */
L_101608a4c:;
    /* decoy store removed: slot never read */
    if ((0x1 == a1)) goto L_101608a6c;  /* 0x101608a68 */
    goto L_101608954;  /* 0x101608a68 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203b278, 0x1));  /* table 10203b278, 64 entries */  /* 0x101608af8 */
        return 0;  /* 0x101608af8 */
        t8 = (uint64_t)__Znwm(0x44faa415, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608b00 */
        *(uint64_t *)(a0) = t8;  /* 0x101608b04 */
        t9 = (((a6 & ~ 0x1644e12d40) | (0x1644e12d40 & ~ a6) ^ (a6 & ~ a2) | (a2 & ~ a6) < 0x8d566baf ? 1 : 0) & 0x35b1ac0816c3a7c3) | (0x35b1ac08e93c583c & ~ ((a6 & ~ 0x1644e12d40) | (0x1644e12d40 & ~ a6) ^ (a6 & ~ a2) | (a2 & ~ a6) < 0x8d566baf ? 1 : 0));  /* 0x101608b5c */
        t10 = (((a6 & ~ 0x1644e12d40) | (0x1644e12d40 & ~ a6) ^ (a6 & ~ a2) | (a2 & ~ a6) < 0x8d566baf ? 1 : 0) & ~ 0x8078083a) | (0x8078083a & ~ ((a6 & ~ 0x1644e12d40) | (0x1644e12d40 & ~ a6) ^ (a6 & ~ a2) | (a2 & ~ a6) < 0x8d566baf ? 1 : 0));  /* 0x101608b60 */
        t11 = (uint64_t)__Znwm(0x44faa415, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608b7c */
        *(uint64_t *)(a0) = t11;  /* 0x101608b84 */
        /* decoy store removed: slot never read */
        if (((t9 ^ t10) > 0xffd8f4fc)) goto L_101608afc;  /* 0x101608b98 */
        goto L_1016087d0;  /* 0x101608b98 */
    L_101608b9c:;
        __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608ba8 */
    L_101608bac:;
        __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101608c08 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203b478, 0x0));  /* table 10203b478, 64 entries */  /* 0x101608c1c */
        return 0;  /* 0x101608c1c */
    L_101608c20:;
        *(uint64_t *)(a0 + 0x8) = 0;  /* 0x101608c20 */
    }
    /* 0x101608c74: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_101608cb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b498, 0x1));  /* table 10203b498, 64 entries */  /* 0x101608d18 */
    return 0;  /* 0x101608d18 */
L_101608d1c:;
    return (uint64_t)0;  /* 0x101608d38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b338, 0x0));  /* table 10203b338, 64 entries */  /* 0x101608d54 */
    return 0;  /* 0x101608d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xb6d67b37);  /* runtime-computed target */  /* 0x101608e58 */
    return 0;  /* 0x101608e58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b2a8, 0x0));  /* table 10203b2a8, 64 entries */  /* 0x101608f04 */
    return 0;  /* 0x101608f04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b2b8, 0x1));  /* table 10203b2b8, 64 entries */  /* 0x101608f94 */
    return 0;  /* 0x101608f94 */
    /* 0x101609004: umull x11, w11, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b318, 0x0));  /* table 10203b318, 64 entries */  /* 0x10160902c */
    return 0;  /* 0x10160902c */
    /* 0x101609064: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b288, 0x1));  /* table 10203b288, 64 entries */  /* 0x10160909c */
    return 0;  /* 0x10160909c */
    /* 0x1016090a0: fmov d0, x20 */
    /* 0x1016090a4: cnt v0.8b, v0.8b */
    /* 0x1016090a8: uaddlv h0, v0.8b */
    /* 0x1016090ac: fmov w9, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b298, 0x0));  /* table 10203b298, 64 entries */  /* 0x1016090c8 */
    return 0;  /* 0x1016090c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b2c8, 0x1));  /* table 10203b2c8, 64 entries */  /* 0x10160912c */
    return 0;  /* 0x10160912c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b2d8, 0x1));  /* table 10203b2d8, 64 entries */  /* 0x101609168 */
    return 0;  /* 0x101609168 */
L_10160916c:;
    /* 0x101609188: umull x17, w17, w24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x70e81e92);  /* runtime-computed target */  /* 0x1016091c8 */
    return 0;  /* 0x1016091c8 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x10201a000))) = 0xff9af615;  /* 0x1016091d0 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x10201a000))) = 0xff9af615;  /* 0x101609214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b328, 0x1));  /* table 10203b328, 64 entries */  /* 0x101609230 */
    return 0;  /* 0x101609230 */
L_10160866c:;  /* target 0x10160866c was not a block leader */
    /* control continues at the address above */
L_1016086a8:;  /* target 0x1016086a8 was not a block leader */
    /* control continues at the address above */
L_10160879c:;  /* target 0x10160879c was not a block leader */
    /* control continues at the address above */
L_1016087ac:;  /* target 0x1016087ac was not a block leader */
    /* control continues at the address above */
L_1016087d0:;  /* target 0x1016087d0 was not a block leader */
    /* control continues at the address above */
L_101608954:;  /* target 0x101608954 was not a block leader */
    /* control continues at the address above */
L_101608a6c:;  /* target 0x101608a6c was not a block leader */
    /* control continues at the address above */
L_101608afc:;  /* target 0x101608afc was not a block leader */
    /* control continues at the address above */
L_101608f98:;  /* target 0x101608f98 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101609234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101609234 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x10203b4a8, 0x1));  /* table 10203b4a8, 64 entries */  /* 0x10160935c */
    return 0;  /* 0x10160935c */
L_101609360:;
    return (uint64_t)a0;  /* 0x101609370 */
L_101609374:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_101609390:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203b4d8, 0x0));  /* table 10203b4d8, 64 entries */  /* 0x10160942c */
        return 0;  /* 0x10160942c */
    L_101609430:;
        t1 = sub_1016095d4(x19, a1, a2, a3, a4, a5);  /* 0x101609434 */
        __ZdlPvm(t1, 0x28, a2);  /* 0x10160943c */
    L_101609440:;
        /* 0x101609478: umull x8, w8, w9 */
        t2 = sub_1016095d4(x19, 0x28, a2, a3, a4, a5);  /* 0x1016094a0 */
        __ZdlPvm(t2, 0x28, a2);  /* 0x1016094a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x1016094bc */
        return 0;  /* 0x1016094bc */
    }
    /* decoy store removed: slot never read */
L_101609534:;
    /* 0x10160954c: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x10160956c */
    return 0;  /* 0x10160956c */
L_101609570:;
    *(uint64_t *)(0) = 0x28;  /* 0x101609570 */
L_101609574:;
    t3 = 0xe76ea0ce | ~ ((0xd69fc00b & ~ (0x9fc924af / 0x1c590829)) & ~ ((0x9fc924af / 0x1c590829) & ~ 0xd69fc00b) | ~ 0x10201a000);  /* 0x10160959c */
    t4 = ((0xd69fc00b & ~ (0x9fc924af / 0x1c590829)) & ~ ((0x9fc924af / 0x1c590829) & ~ 0xd69fc00b) | ~ 0x10201a000) & ~ 0xe76ea0ce;  /* 0x1016095a0 */
    *(uint64_t *)(0) = 0x28;  /* 0x1016095bc */
    /* decoy store removed: slot never read */
    switch (((t3 & ~ t4) > 0x954bca3 ? 1 : 0)) {  /* table 0xef420aa3c421aab2 */  /* 0x1016095d0 */
    }
}

uint64_t sub_1016095d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016095d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xeb1e269c / 0x4a2f0c7e) | 0x345eedd) == 0x44836930)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b528, 0x0));  /* table 10203b528, 64 entries */  /* 0x101609770 */
    return 0;  /* 0x101609770 */
L_101609774:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_1016097bc;  /* 0x10160978c */
L_101609790:;
    __ZdlPvm(*(uint64_t *)(a0 + 0x10), 0x20, a2);  /* 0x101609798 */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_1016097bc;  /* 0x1016097b8 */
    goto L_101609790;  /* 0x1016097b8 */
L_1016097bc:;
    t1 = ((((0x7c229f30 / 0x3ebb464) - 0x262a848b) + 0x1e09abcff) | 0x1a1bc255) & ~ ((((0x7c229f30 / 0x3ebb464) - 0x262a848b) + 0x1e09abcff) ^ 0x1a1bc255);  /* 0x101609818 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1adbd5e)) {
        goto L_101609844;  /* 0x10160983c */
    }
    *(uint64_t *)(a0) = 0;  /* 0x101609840 */
L_101609844:;
    t2 = ((((0x13bf09bb / 0xde7cec5d) | 0xffffb9f7) & ~ 0x41e47dc3) << 0x1) - (((0x13bf09bb / 0xde7cec5d) | 0xffffb9f7) ^ 0x41e47dc3);  /* 0x101609874 */
    *(uint64_t *)(a0) = 0;  /* 0x10160988c */
    /* decoy store removed: slot never read */
    if ((t2 < 0x736fedc9)) goto L_101609844;  /* 0x1016098a0 */
L_1016098a4:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) {
    L_1016098c0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203b588, 0x1));  /* table 10203b588, 64 entries */  /* 0x101609930 */
        return 0;  /* 0x101609930 */
    L_101609934:;
        __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101609940 */
    L_101609944:;
        /* 0x10160996c: eon w8, w8, w9 */
        __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016099a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203b598, 0x0));  /* table 10203b598, 64 entries */  /* 0x1016099b4 */
        return 0;  /* 0x1016099b4 */
    }
    /* decoy store removed: slot never read */
L_101609a44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b5b8, 0x1));  /* table 10203b5b8, 64 entries */  /* 0x101609a8c */
    return 0;  /* 0x101609a8c */
L_101609a90:;
    return (uint64_t)a0;  /* 0x101609aac */
}

uint64_t sub_101609ab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101609ab0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_101609f54;  /* 0x101609bf4 */
L_101609bf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b5d8, 0x1));  /* table 10203b5d8, 64 entries */  /* 0x101609c88 */
    return 0;  /* 0x101609c88 */
L_101609c8c:;
    t1 = ((ax_dispatch(0x10203b5d8, 0x1) - 0xa913f2cc4c59c303) - 0x1f4f968e) + (((ax_dispatch(0x10203b5d8, 0x1) - 0xa913f2cc4c59c303) - 0x1f4f968e) ^ 0x4c200401);  /* 0x101609cbc */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x10203b668, ((t1 - (((ax_dispatch(0x10203b5d8, 0x1) - 0xa913f2cc4c59c303) - 0x1f4f968e) & ~ 0x4c200401)) < 0x7cf2569f ? 1 : 0));  /* 0x101609cdc */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x101609ce4 */
    return 0;  /* 0x101609ce4 */
L_101609ce8:;
    /* 0x101609d20: umull x15, w15, w16 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0xa5466b1d))) = 0;  /* 0x101609d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b678, 0x1));  /* table 10203b678, 64 entries */  /* 0x101609d68 */
    return 0;  /* 0x101609d68 */
L_101609d6c:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0xa5466b1d))) = 0;  /* 0x101609d70 */
    goto L_101609ce8;  /* 0x101609d74 */
L_101609d78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b688, 0x0));  /* table 10203b688, 64 entries */  /* 0x101609d94 */
    return 0;  /* 0x101609d94 */
L_101609d98:;
    /* 0x101609dc0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((w22 - 0x1) < 0x90e88f5d)) {
    L_101609df0:;
        __ZdlPvm(x20, 0x20, a2);  /* 0x101609df8 */
    }
    __ZdlPvm(x20, 0x20, a2);  /* 0x101609e50 */
    /* decoy store removed: slot never read */
    if ((((w24 + w23 + 0xfdb21c64fa580324) * 0xad484ae3) > 0x55f7ce00)) goto L_101609e68;  /* 0x101609e64 */
    goto L_101609df0;  /* 0x101609e64 */
L_101609e68:;
    /* decoy store removed: slot never read */
    if ((x25 == 0x0)) goto L_10160a0b0;  /* 0x101609e84 */
    goto L_101609d98;  /* 0x101609e84 */
L_101609e88:;
    return (uint64_t)0;  /* 0x101609ea4 */
L_101609ea8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b648, 0x1));  /* table 10203b648, 64 entries */  /* 0x101609f30 */
    return 0;  /* 0x101609f30 */
L_101609f34:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x101609f34 */
L_101609f38:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x101609f38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fcc501609f54);  /* runtime-computed target */  /* 0x101609f50 */
    return 0;  /* 0x101609f50 */
L_101609f54:;
    /* decoy store removed: slot never read */
L_101609fbc:;
    /* 0x101609ff4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (0x0)));  /* runtime-computed target */  /* 0x10160a014 */
    return 0;  /* 0x10160a014 */
L_10160a018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b5e8, 0x1));  /* table 10203b5e8, 64 entries */  /* 0x10160a078 */
    return 0;  /* 0x10160a078 */
L_10160a07c:;
    /* decoy store removed: slot never read */
    if ((x25 == 0x0)) goto L_10160a0b0;  /* 0x10160a0ac */
    goto L_101609d98;  /* 0x10160a0ac */
L_10160a0b0:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160a0dc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_101609ea8;  /* 0x10160a0fc */
    goto L_101609c8c;  /* 0x10160a0fc */
}

uint64_t sub_10160a100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160a100 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x730];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b6b8, 0x0));  /* table 10203b6b8, 64 entries */  /* 0x10160a490 */
    return 0;  /* 0x10160a490 */
L_10160a494:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b6c8, 0x1));  /* table 10203b6c8, 64 entries */  /* 0x10160a4e8 */
    return 0;  /* 0x10160a4e8 */
L_10160a4ec:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_10160b000;  /* 0x10160a508 */
L_10160a50c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b6e8, 0x0));  /* table 10203b6e8, 64 entries */  /* 0x10160a574 */
    return 0;  /* 0x10160a574 */
L_10160a578:;
    /* decoy store removed: slot never read */
    if ((x27 == (*(uint64_t *)(a1)))) goto L_10160a7ac;  /* 0x10160a594 */
L_10160a598:;
    /* decoy store removed: slot never read */
L_10160a5e0:;
    t1 = ((w21 + 0x6ffe227d) - (0x6ffe227d & w21) | w24) * ((w21 + 0x6ffe227d) - (0x6ffe227d & w21) & w24) + ((w21 + 0x6ffe227d) - (0x6ffe227d & w21) | ~ w24) * ((w21 + 0x6ffe227d) - (0x6ffe227d & w21) & ~ w24);  /* 0x10160a618 */
    /* decoy store removed: slot never read */
    if (((t1 + w25) < 0xc5ef15c7)) goto L_10160a644;  /* 0x10160a640 */
    goto L_10160a5e0;  /* 0x10160a640 */
L_10160a644:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b838, 0x0));  /* table 10203b838, 32 entries */  /* 0x10160a65c */
    return 0;  /* 0x10160a65c */
L_10160a660:;
    t2 = (a4 & ~ (((w22 - 0xcf698132) + (w22 + 0x765b29f3) + a3) - ((w22 - 0xcf698132) + (w22 + 0x765b29f3) & a3) + 0x9ce54ccc)) | ((((w22 - 0xcf698132) + (w22 + 0x765b29f3) + a3) - ((w22 - 0xcf698132) + (w22 + 0x765b29f3) & a3) + 0x9ce54ccc) & ~ a4);  /* 0x10160a6a4 */
    /* decoy store removed: slot never read */
    if (((t2 ^ (a4 & ~ a0) | (a0 & ~ a4)) > 0xfade5a9c)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b858, 0x0));  /* table 10203b858, 28 entries */  /* 0x10160a72c */
    return 0;  /* 0x10160a72c */
L_10160a730:;
    /* decoy store removed: slot never read */
    if ((x27 < (*(uint64_t *)(a0 + 0x8)))) {
    L_10160a74c:;
        /* decoy store removed: slot never read */
        if (((((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d) ^ 0x412d5418) > 0xdf1dd66f)) goto L_10160a884;  /* 0x10160a7a8 */
        goto L_10160a884;  /* 0x10160a7a8 */
    L_10160a7ac:;
        /* decoy store removed: slot never read */
        ax_indirect_jump((x27 / (*(uint64_t *)(a0 + 0x8))) * (*(uint64_t *)(a0 + 0x8)) - x27);  /* runtime-computed target */  /* 0x10160a7cc */
        return 0;  /* 0x10160a7cc */
    L_10160a7d0:;
        /* decoy store removed: slot never read */
        if (((((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d) ^ 0x412d5418) > 0xdf1dd66f)) goto L_10160a884;  /* 0x10160a828 */
        goto L_10160a884;  /* 0x10160a828 */
    }
    /* decoy store removed: slot never read */
    if (((((a2 - 0xeacc2c4e) + (a2 + 0x4a4c46eb) + 0xafda511d) ^ 0x412d5418) > 0xdf1dd66f)) goto L_10160a884;  /* 0x10160a880 */
L_10160a884:;
    /* decoy store removed: slot never read */
    if (((((w16 + 0xffffffff4ef2fdc9) & a5) * 0x526007a4) != 0x1e3d5bc7)) goto L_10160a8e0;  /* 0x10160a8dc */
    goto L_10160a884;  /* 0x10160a8dc */
L_10160a8e0:;
    t3 = ((((x27 / (*(uint64_t *)(a0 + 0x8))) * (*(uint64_t *)(a0 + 0x8)) - x27) & x26) == (ax_dispatch(0x10203b6e8, 0x0)) ? 1 : 0);  /* 0x10160a8e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(((x27 / (*(uint64_t *)(a0 + 0x8))) * (*(uint64_t *)(a0 + 0x8)) - x27) & x26);  /* runtime-computed target */  /* 0x10160a8fc */
    return 0;  /* 0x10160a8fc */
L_10160a900:;
    /* decoy store removed: slot never read */
    if (((0x38c2c1b3 & ~ (a6 ^ 0x38c2c1b3)) > 0x20137737)) goto L_10160a958;  /* 0x10160a954 */
    t4 = (((w20 + 0x5fec914a) - 0xaeeb5ea7) - w20) + ((((w20 + 0x5fec914a) - 0xaeeb5ea7) - w20) ^ w19) - ((((w20 + 0x5fec914a) - 0xaeeb5ea7) - w20) & ~ w19);  /* 0x10160a980 */
    /* 0x10160a998: eon w17, w17, w7 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x10203b8c8, ((t4 & w23) | (t4 & ~ w23) + (a7 - (a7 & ~ (t4 & w23) | (t4 & ~ w23))) < 0x49d2e5cd ? 1 : 0));  /* 0x10160a9c4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10160a9cc */
    return 0;  /* 0x10160a9cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x42903541);  /* runtime-computed target */  /* 0x10160a9f0 */
    return 0;  /* 0x10160a9f0 */
L_10160a9f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008562c0160aa1c);  /* runtime-computed target */  /* 0x10160aa18 */
    return 0;  /* 0x10160aa18 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x10203b8f8 */  /* 0x10160aa68 */
        case 0: goto L_10160aa6c;
        case 1: goto L_10160b000;
        case 2: goto L_10160b080;
        case 3: goto L_10160b080;
        case 4: goto L_10160b080;
        case 5: goto L_10160b0c4;
        case 6: goto L_10160b2d4;
        case 7: goto L_10160b2d4;
    }
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x10203b8f8 */  /* 0x10160aab8 */
        case 0: goto L_10160aa6c;
        case 1: goto L_10160b000;
        case 2: goto L_10160b080;
        case 3: goto L_10160b080;
        case 4: goto L_10160b080;
        case 5: goto L_10160b0c4;
        case 6: goto L_10160b2d4;
        case 7: goto L_10160b2d4;
    }
L_10160aabc:;
    /* 0x10160aabc: fmov d0, x10 */
    /* 0x10160aac0: cnt v0.8b, v0.8b */
    /* 0x10160aac4: uaddlv h0, v0.8b */
    /* 0x10160aac8: fmov w11, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b708, 0x0));  /* table 10203b708, 64 entries */  /* 0x10160aae4 */
    return 0;  /* 0x10160aae4 */
L_10160aae8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b738, 0x1));  /* table 10203b738, 64 entries */  /* 0x10160ab70 */
    return 0;  /* 0x10160ab70 */
L_10160ab74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b748, 0x0));  /* table 10203b748, 62 entries */  /* 0x10160abcc */
    return 0;  /* 0x10160abcc */
L_10160abd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b758, 0x1));  /* table 10203b758, 60 entries */  /* 0x10160abec */
    return 0;  /* 0x10160abec */
L_10160abf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b768, 0x0));  /* table 10203b768, 58 entries */  /* 0x10160ac54 */
    return 0;  /* 0x10160ac54 */
L_10160ac58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b718, 0x0));  /* table 10203b718, 64 entries */  /* 0x10160acd0 */
    return 0;  /* 0x10160acd0 */
L_10160acd4:;
    t6 = (((0x8008f3a9 / (*(uint32_t *)(a0 + 0x248))) + 0x8e4c2b07) & ~ 0x23a111b9) - (0x23a111b9 & ~ ((0x8008f3a9 / (*(uint32_t *)(a0 + 0x248))) + 0x8e4c2b07));  /* 0x10160acf4 */
    /* decoy store removed: slot never read */
    if ((t6 == 0xaf3c3e29)) goto L_10160acd4;  /* 0x10160ad1c */
L_10160ad20:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x5ee05874)) == 0x0)) goto L_10160b000;  /* 0x10160ad3c */
L_10160ad40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b7e8, 0x1));  /* table 10203b7e8, 42 entries */  /* 0x10160ae30 */
    return 0;  /* 0x10160ae30 */
L_10160ae34:;
    /* 0x10160ae68: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b7f8, 0x1));  /* table 10203b7f8, 40 entries */  /* 0x10160ae94 */
    return 0;  /* 0x10160ae94 */
L_10160ae98:;
    t7 = (((*(uint32_t *)(0xf1b7bd96 + 0x244)) / (*(uint32_t *)(0xdb711ba6 + 0x248)) + 0x8e4c2b07) & ~ 0xf833525b) - (0xf833525b & ~ ((*(uint32_t *)(0xf1b7bd96 + 0x244)) / (*(uint32_t *)(0xdb711ba6 + 0x248)) + 0x8e4c2b07));  /* 0x10160aeb8 */
    /* decoy store removed: slot never read */
    if ((t7 == 0xaf3c3e29)) goto L_10160acd4;  /* 0x10160aee0 */
    goto L_10160ad20;  /* 0x10160aee0 */
L_10160aee4:;
    t8 = ((0xeab30f2c / 0xa26f7494) | 0xf911bb64) * ((0xeab30f2c / 0xa26f7494) & 0xf911bb64) + ((0xeab30f2c / 0xa26f7494) & ~ 0xf911bb64) * (0xf911bb64 & ~ (0xeab30f2c / 0xa26f7494));  /* 0x10160af0c */
    t9 = (t8 | (*(uint64_t *)(0xf911bb64))) * (t8 & (*(uint64_t *)(0xf911bb64))) + (t8 | ~ (*(uint64_t *)(0xf911bb64))) * (t8 & ~ (*(uint64_t *)(0xf911bb64)));  /* 0x10160af28 */
    /* decoy store removed: slot never read */
    if (((t9 + 0x4b850ed8) < 0x84d1cd9a)) goto L_10160b204;  /* 0x10160af60 */
    goto L_10160aee4;  /* 0x10160af60 */
L_10160af64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b7a8, 0x0));  /* table 10203b7a8, 50 entries */  /* 0x10160af80 */
    return 0;  /* 0x10160af80 */
L_10160af84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b7b8, 0x0));  /* table 10203b7b8, 48 entries */  /* 0x10160affc */
    return 0;  /* 0x10160affc */
L_10160b000:;
    /* decoy store removed: slot never read */
L_10160b080:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x10203b918 */  /* 0x10160b0c0 */
        case 0: goto L_10160b080;
        case 1: goto L_10160b0c4;
        case 2: goto L_10160b2d4;
        case 3: goto L_10160b2d4;
    }
L_10160b0c4:;
    return (uint64_t)0x0;  /* 0x10160b0e4 */
L_10160b0e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b6f8, 0x0));  /* table 10203b6f8, 64 entries */  /* 0x10160b140 */
    return 0;  /* 0x10160b140 */
L_10160b144:;
    /* 0x10160b160: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b798, 0x0));  /* table 10203b798, 52 entries */  /* 0x10160b1a0 */
    return 0;  /* 0x10160b1a0 */
L_10160b1a4:;
    t10 = (ax_dispatch(0x10203b798, 0x0)) - (ax_dispatch(0x10203b798, 0x0)) & ~ (0xae66526d ^ (ax_dispatch(0x10203b798, 0x0))) + 0xae66526d;  /* 0x10160b1c4 */
    t11 = ((t10 + 0x10203b6f8) | (*(uint64_t *)((*(uint64_t *)(0x0)) + (ax_dispatch(0x10203b6f8, 0x0)))) < 0xf7b47940 ? 1 : 0);  /* 0x10160b1e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b728, t11));  /* table 10203b728, 64 entries */  /* 0x10160b200 */
    return 0;  /* 0x10160b200 */
L_10160b204:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008562c0160b144);  /* runtime-computed target */  /* 0x10160b220 */
    return 0;  /* 0x10160b220 */
L_10160a958:;  /* target 0x10160a958 was not a block leader */
    /* control continues at the address above */
L_10160aa6c:;  /* target 0x10160aa6c was not a block leader */
    /* control continues at the address above */
L_10160b2d4:;  /* target 0x10160b2d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10160b224(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160b224 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x10203b928 */  /* 0x10160b2d0 */
        case 0: goto L_10160b2d4;
        case 1: goto L_10160b2d4;
    }
L_10160b2d4:;
    t1 = (uint64_t)___cxa_allocate_exception(0x8, a1, a2);  /* 0x10160b2d8 */
    /* 0x10160b2f0: pacda x9, x8 */
    *(uint64_t *)(t1) = 0x101934fb8;  /* 0x10160b2f4 */
    ___cxa_throw(t1, 0x101934f90, 0x10160b314);  /* 0x10160b310 */
}

uint64_t sub_10160b314(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160b314 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b948, 0x0));  /* table 10203b948, 64 entries */  /* 0x10160b39c */
    return 0;  /* 0x10160b39c */
L_10160b3a0:;
    __ZNSt9exceptionD2Ev(a0, a1, a2);  /* 0x10160b3a0 */
L_10160b3a4:;
    /* 0x10160b3d8: umull x9, w8, w9 */
    __ZNSt9exceptionD2Ev(0, a1, a2);  /* 0x10160b3f8 */
    /* decoy store removed: slot never read */
    if ((0x87989209 < ((((0xa131e4b7 / 0x68e0828f) & 0x11219662) * 0x18c2700e) - 0x0 + 0x0))) goto L_10160b3a0;  /* 0x10160b40c */
L_10160b410:;
    return (uint64_t)0;  /* 0x10160b41c */
}

uint64_t sub_10160b420(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160b420 */
{
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b968, 0x1));  /* table 10203b968, 64 entries */  /* 0x10160b4ec */
    return 0;  /* 0x10160b4ec */
L_10160b4f0:;
    return (uint64_t)a0;  /* 0x10160b504 */
L_10160b508:;
    __ZNSt9exceptionD2Ev(a0, a1, a2);  /* 0x10160b50c */
    __ZdlPvm(0, 0x8, a2);  /* 0x10160b514 */
L_10160b518:;
    __ZNSt9exceptionD2Ev(a0, 0x8, a2);  /* 0x10160b56c */
    __ZdlPvm(0, 0x8, a2);  /* 0x10160b574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x0)));  /* runtime-computed target */  /* 0x10160b588 */
    return 0;  /* 0x10160b588 */
}

uint64_t sub_10160b58c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160b58c */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb10];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b988, 0x0));  /* table 10203b988, 64 entries */  /* 0x10160bb80 */
    return 0;  /* 0x10160bb80 */
L_10160bb84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b998, 0x0));  /* table 10203b998, 64 entries */  /* 0x10160bbf4 */
    return 0;  /* 0x10160bbf4 */
L_10160bbf8:;
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_10160d4f8;  /* 0x10160bc10 */
L_10160bc14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203b9b8, 0x0));  /* table 10203b9b8, 64 entries */  /* 0x10160bc6c */
    return 0;  /* 0x10160bc6c */
L_10160bc70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bc8a0160bc88);  /* runtime-computed target */  /* 0x10160bc84 */
    return 0;  /* 0x10160bc84 */
L_10160bc88:;
    /* 0x10160bc88: fmov d0, x24 */
    /* 0x10160bc8c: cnt v0.8b, v0.8b */
    /* 0x10160bc90: uaddlv h0, v0.8b */
    /* 0x10160bc94: fmov w3, s0 */
    /* decoy store removed: slot never read */
    if ((a3 < 0x2)) {
    L_10160bcb4:;
        t1 = (((0x2be697ce / 0xb4429862) & 0x13987175) | 0xaf86bc28) * (((0x2be697ce / 0xb4429862) & 0x13987175) & 0xaf86bc28) + (((0x2be697ce / 0xb4429862) & 0x13987175) | ~ 0xaf86bc28) * (((0x2be697ce / 0xb4429862) & 0x13987175) & ~ 0xaf86bc28);  /* 0x10160bd04 */
        /* decoy store removed: slot never read */
        if (((t1 | 0xae6fef1a) != 0xd9180f07)) {
        }
        /* 0x10160bd68: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203b9f8, 0x1));  /* table 10203b9f8, 64 entries */  /* 0x10160bdac */
        return 0;  /* 0x10160bdac */
    L_10160bdb0:;
        /* decoy store removed: slot never read */
        if ((x25 < x24)) goto L_10160d72c;  /* 0x10160bdcc */
    L_10160bdd0:;
        /* 0x10160be38: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203ba18, 0x0));  /* table 10203ba18, 64 entries */  /* 0x10160be60 */
        return 0;  /* 0x10160be60 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + ((x24 - 0x1) & ~ (x25 ^ (x24 - 0x1))))) == 0x0)) goto L_10160d4f8;  /* 0x10160be94 */
    goto L_10160d270;  /* 0x10160be94 */
L_10160be98:;
    /* decoy store removed: slot never read */
    /* ldr x15, [x21 + 0x1c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10160bf24 */
    return 0;  /* 0x10160bf24 */
L_10160bf28:;
    t2 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + ((x24 - 0x1) & ~ (x25 ^ (x24 - 0x1))))) + 0x470)) & ~ 0x8008c3d8) | (0x8008c3d8 & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + ((x24 - 0x1) & ~ (x25 ^ (x24 - 0x1))))) + 0x470)));  /* 0x10160bf40 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x190] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((t2 | 0x79bfab59) & 0x79bfff59) < 0xa5563f28 ? 1 : 0))));  /* runtime-computed target */  /* 0x10160bf7c */
    return 0;  /* 0x10160bf7c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x2b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x25 < x24 ? 1 : 0))));  /* runtime-computed target */  /* 0x10160bf9c */
    return 0;  /* 0x10160bf9c */
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x2a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10160c034 */
    return 0;  /* 0x10160c034 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x290] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10160c0a0 */
    return 0;  /* 0x10160c0a0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x210] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x24 == (x24 - 0x1) ? 1 : 0))));  /* runtime-computed target */  /* 0x10160c0cc */
    return 0;  /* 0x10160c0cc */
L_10160c0d0:;
    /* 0x10160c114: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    /* ldr x16, [x21 + 0x1f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10160c158 */
    return 0;  /* 0x10160c158 */
L_10160c15c:;
    /* decoy store removed: slot never read */
    /* ldr x16, [x21 + 0x1e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10160c1c8 */
    return 0;  /* 0x10160c1c8 */
L_10160c1cc:;
    /* decoy store removed: slot never read */
    /* ldr x13, [x21 + 0x1d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)((*(uint64_t *)((x0) + (0x0))) + 0x8)) < x24 ? 1 : 0))));  /* runtime-computed target */  /* 0x10160c1e4 */
    return 0;  /* 0x10160c1e4 */
L_10160c1e8:;
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x190] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10160c248 */
    return 0;  /* 0x10160c248 */
    /* [x20 + 0x0] = *(uint64_t *)(*(uint64_t *)((x0) + (0x1))); (untracked base) */  /* 0x10160c250 */
    goto L_10160d5a0;  /* 0x10160c254 */
L_10160c258:;
    t3 = (0xaffefa9b | (*(uint64_t *)((x0) + (0x0)))) * (0xaffefa9b & (*(uint64_t *)((x0) + (0x0)))) + (0xaffefa9b | ~ (*(uint64_t *)((x0) + (0x0)))) * (0xaffefa9b & ~ (*(uint64_t *)((x0) + (0x0))));  /* 0x10160c2a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10160c2c8 */
    return 0;  /* 0x10160c2c8 */
L_10160c2cc:;
    /* 0x10160c2e8: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    if ((((0x0 & ~ x0) - (x0 & ~ 0x0) ^ 0x4cecaa3a) < 0x2286e7f9)) {
    }
    /* ldr x15, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ba88, 0x0));  /* table 10203ba88, 64 entries */  /* 0x10160c37c */
    return 0;  /* 0x10160c37c */
L_10160c380:;
    /* decoy store removed: slot never read */
    if ((x0 == x25)) {
    L_10160c39c:;
        /* decoy store removed: slot never read */
        if ((a3 < 0x2)) {
        L_10160c3b8:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10203bad8, 0x1));  /* table 10203bad8, 64 entries */  /* 0x10160c434 */
            return 0;  /* 0x10160c434 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203bb58, 0x1));  /* table 10203bb58, 64 entries */  /* 0x10160c4a0 */
        return 0;  /* 0x10160c4a0 */
        }
    /* 0x10160c4dc: umull x16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bab8, 0x0));  /* table 10203bab8, 64 entries */  /* 0x10160c504 */
    return 0;  /* 0x10160c504 */
L_10160c508:;
    t4 = ((w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26) & ~ 0x493d8abe) * (0x493d8abe & ~ (w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26));  /* 0x10160c54c */
    t5 = ((w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26) | 0x493d8abe) * ((w26 & ~ 0x3000c840) | (0x3000c840 & ~ w26) ^ (w26 & ~ x0) | (x0 & ~ w26) & 0x493d8abe) + t4;  /* 0x10160c558 */
    /* decoy store removed: slot never read */
    if ((t5 == 0xd657b9e1)) goto L_10160c508;  /* 0x10160c580 */
    goto L_10160c78c;  /* 0x10160c580 */
L_10160c584:;
    /* 0x10160c598: eon w15, w15, w16 */
    t6 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) & ~ (*(uint64_t *)(*(uint64_t *)((x0) + (0x1))));  /* 0x10160c5c0 */
    t7 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) | ~ (*(uint64_t *)(*(uint64_t *)((x0) + (0x1))));  /* 0x10160c5c4 */
    t8 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) & (*(uint64_t *)(*(uint64_t *)((x0) + (0x1))));  /* 0x10160c5d0 */
    t9 = (w22 & ~ 0x5e71f3e5) | (0x5e71f3e5 & ~ w22) ^ (w22 & ~ a7) | (a7 & ~ w22) | ~ (0x64b1df2d | ~ a7) | (*(uint64_t *)(*(uint64_t *)((x0) + (0x1))));  /* 0x10160c5d4 */
    /* 0x10160c5e4: umull x15, w15, w16 */
    /* ldr x15, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((t9 * t8 + (t7 * t6)) >> 0x3f) > 0x35ee7f02)) goto L_10160c584;  /* 0x10160c610 */
L_10160c614:;
    /* decoy store removed: slot never read */
    if ((x0 == x25)) goto L_10160c968;  /* 0x10160c62c */
    goto L_10160c868;  /* 0x10160c62c */
L_10160c630:;
    t10 = (((w22 & ~ a7 - 0x6c2ebeb3) - 0xba196ffb) + ((w22 & ~ a7) + 0x9d1e26dc) ^ 0x3f0e2d30) ^ (x0 & ~ w26) + (((w22 & ~ a7 - 0x6c2ebeb3) - 0xba196ffb) + ((w22 & ~ a7) + 0x9d1e26dc) ^ 0x3f0e2d30) & (x0 & ~ w26);  /* 0x10160c66c */
    /* decoy store removed: slot never read */
    if ((t10 > 0xaeb840ad)) goto L_10160c630;  /* 0x10160c690 */
L_10160c694:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x10203bb78, (x0 == x25 ? 1 : 0))) < x24)) goto L_10160c78c;  /* 0x10160c6b0 */
L_10160c6b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(w22 & ~ a7);  /* runtime-computed target */  /* 0x10160c720 */
    return 0;  /* 0x10160c720 */
L_10160c724:;
    /* 0x10160c74c: umull x16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bb18, 0x1));  /* table 10203bb18, 64 entries */  /* 0x10160c788 */
    return 0;  /* 0x10160c788 */
L_10160c78c:;
    /* decoy store removed: slot never read */
    if ((((0x69cc71f4 / 0x9988abe0) + 0x2f1d4d11) < 0x51626bb6)) {
    }
    /* 0x10160c814: umull x15, w15, w17 */
    t11 = (((((((a6 + 0x26e31e90) - 0x7b0f3a8d) - a6) + a4) - ((((a6 + 0x26e31e90) - 0x7b0f3a8d) - a6) & a4) | ~ 0x47f133c8) >> 0x3e) > 0x22272326 ? 1 : 0);  /* 0x10160c828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bb38, t11));  /* table 10203bb38, 64 entries */  /* 0x10160c83c */
    return 0;  /* 0x10160c83c */
L_10160c840:;
    t12 = (((ax_dispatch(0x10203bb78, (x0 == x25 ? 1 : 0))) / x24) * x24 - (ax_dispatch(0x10203bb78, (x0 == x25 ? 1 : 0))) == (x24 - 0x1) & ~ (x25 ^ (x24 - 0x1)) ? 1 : 0);  /* 0x10160c848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bb48, t12));  /* table 10203bb48, 64 entries */  /* 0x10160c864 */
    return 0;  /* 0x10160c864 */
L_10160c868:;
    t13 = ((w27 & ~ 0x3a06c825) | (0x3a06c825 & ~ w27) & ~ 0x51bd4500) * (0x51bd4500 & ~ (w27 & ~ 0x3a06c825) | (0x3a06c825 & ~ w27));  /* 0x10160c8a0 */
    t14 = ((w27 & ~ 0x3a06c825) | (0x3a06c825 & ~ w27) | 0x51bd4500) * ((w27 & ~ 0x3a06c825) | (0x3a06c825 & ~ w27) & 0x51bd4500) + t13;  /* 0x10160c8ac */
    /* decoy store removed: slot never read */
    if ((t14 != 0x5eaf5444)) goto L_10160c8d4;  /* 0x10160c8d0 */
    /* 0x10160c8f8: umull x16, w15, w16 */
    t15 = ((((w30 + ((((w28 + 0xd8acdfdc) - 0xcf369e37) - w28) - 0x0 + 0x0)) - (*(uint64_t *)((x0) + (0x1))) - w30) & 0x457d4108) > 0xd7597662 ? 1 : 0);  /* 0x10160c92c */
    /* ldr x15, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bb98, t15));  /* table 10203bb98, 64 entries */  /* 0x10160c944 */
    return 0;  /* 0x10160c944 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_10160d4f8;  /* 0x10160c964 */
    goto L_10160c2cc;  /* 0x10160c964 */
L_10160c968:;
    goto L_10160d24c;  /* 0x10160c96c */
L_10160c970:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x240)) + (0x1)));  /* runtime-computed target */  /* 0x10160c9ec */
    return 0;  /* 0x10160c9ec */
    *(uint64_t *)(x0) = *(uint64_t *)(x26 + 0x10);  /* 0x10160c9f8 */
    *(uint64_t *)(((*(uint64_t *)(*(uint64_t *)((x0) + (0x1)))) + (x0))) = x26;  /* 0x10160ca00 */
    *(uint64_t *)(x0) = *(uint64_t *)(x26 + 0x10);  /* 0x10160ca48 */
    *(uint64_t *)(((*(uint64_t *)(*(uint64_t *)((x0) + (0x1)))) + (x0))) = x26;  /* 0x10160ca50 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x230)) + (((((0x74cc33d1 / 0xb0a3dca1) | 0xaf6fffdb) * 0xf0fa549) < 0xc821d955 ? 1 : 0)));  /* 0x10160ca64 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x10160ca6c */
    return 0;  /* 0x10160ca6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x220)) + (((*(uint64_t *)(x0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10160ca88 */
    return 0;  /* 0x10160ca88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x350)) + (0x1)));  /* runtime-computed target */  /* 0x10160cb24 */
    return 0;  /* 0x10160cb24 */
    /* 0x10160cb5c: umull x11, w11, w12 */
    t17 = (*(uint64_t *)((w22 & ~ a7) + 0x220)) | (*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x220)) + (((*(uint64_t *)(x0)) == 0x0 ? 1 : 0))));  /* 0x10160cb74 */
    /* 0x10160cb78: fdiv s2, s0, s1 */
    /* 0x10160cb7c: fcvtpu x13, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x340)) + (0x1)));  /* runtime-computed target */  /* 0x10160cb98 */
    return 0;  /* 0x10160cb98 */
    t18 = sub_10160d754(x26, (t17 > 0x81120808 ? t17 : 0x81120808), a2, a3, a4, ax_dispatch(0x10203bba8, (x0 == 0x0 ? 1 : 0)));  /* 0x10160cba0 */
    /* 0x10160cbf4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x330)) + (0x1)));  /* runtime-computed target */  /* 0x10160cc38 */
    return 0;  /* 0x10160cc38 */
    /* 0x10160cc60: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x320)) + (0x0)));  /* runtime-computed target */  /* 0x10160cca0 */
    return 0;  /* 0x10160cca0 */
    /* 0x10160cca4: fmov d0, x24 */
    /* 0x10160cca8: cnt v0.8b, v0.8b */
    /* 0x10160ccac: uaddlv h0, v0.8b */
    /* 0x10160ccb0: fmov w8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x310)) + (0x0)));  /* runtime-computed target */  /* 0x10160cccc */
    return 0;  /* 0x10160cccc */
    /* 0x10160cce0: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2d0)) + (0x0)));  /* runtime-computed target */  /* 0x10160cd5c */
    return 0;  /* 0x10160cd5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2c0)) + (0x1)));  /* runtime-computed target */  /* 0x10160cda8 */
    return 0;  /* 0x10160cda8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2c0)) + (0x1)));  /* runtime-computed target */  /* 0x10160cdf4 */
    return 0;  /* 0x10160cdf4 */
    t19 = ((((0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07) & ~ 0xf3a682d6) | ~ 0xd3d3822c) * ((((0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07) & ~ 0xf3a682d6) & ~ 0xd3d3822c);  /* 0x10160ce48 */
    t20 = (0xd3d3822c | ~ (((0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07) & ~ 0xf3a682d6)) * (0xd3d3822c & ~ (((0x8c675bd6 / 0xe73f5c21) + 0xf70a3d07) & ~ 0xf3a682d6)) + t19;  /* 0x10160ce54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x300)) + ((t20 < 0xa19aa1bf ? 1 : 0))));  /* runtime-computed target */  /* 0x10160ce78 */
    return 0;  /* 0x10160ce78 */
    t21 = ((0xb073390f / 0xef0464e8) | 0xae84651a) * ((0xb073390f / 0xef0464e8) & 0xae84651a) + ((0xb073390f / 0xef0464e8) & ~ 0xae84651a) * (0xae84651a & ~ (0xb073390f / 0xef0464e8));  /* 0x10160cea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2f0)) + (((t21 * 0x61c50511 + 0x4c5ab132) < 0xaadf828d ? 1 : 0))));  /* runtime-computed target */  /* 0x10160cee8 */
    return 0;  /* 0x10160cee8 */
    t22 = (uint64_t)__ZdlPvm(x0, 0x20, a2);  /* 0x10160cef8 */
    t23 = (uint64_t)__Unwind_Resume(t18, 0x20, a2);  /* 0x10160cf00 */
    t24 = (*(uint64_t *)((*(uint64_t *)((w22 & ~ a7) + 0x2f0)) + (((t21 * 0x61c50511 + 0x4c5ab132) < 0xaadf828d ? 1 : 0)))) ^ 0x1;  /* 0x10160cf0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bbd8, ((w22 & ~ a7) ^ 0xae84651a) | t24));  /* table 10203bbd8, 64 entries */  /* 0x10160cf2c */
    return 0;  /* 0x10160cf2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bc8a0160cf5c);  /* runtime-computed target */  /* 0x10160cf58 */
    return 0;  /* 0x10160cf58 */
    /* ldr x8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bd08, 0x1));  /* table 10203bd08, 64 entries */  /* 0x10160cfc0 */
    return 0;  /* 0x10160cfc0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0) + ((x24 - 0x1) & ~ (x25 ^ (x24 - 0x1))))) == 0x0)) goto L_10160c970;  /* 0x10160cfdc */
    goto L_10160c24c;  /* 0x10160cfdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bbe8, 0x0));  /* table 10203bbe8, 64 entries */  /* 0x10160d098 */
    return 0;  /* 0x10160d098 */
    /* 0x10160d0bc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bbf8, 0x0));  /* table 10203bbf8, 64 entries */  /* 0x10160d0e4 */
    return 0;  /* 0x10160d0e4 */
    /* 0x10160d108: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bbf8, 0x0));  /* table 10203bbf8, 64 entries */  /* 0x10160d130 */
    return 0;  /* 0x10160d130 */
    /* decoy store removed: slot never read */
    if ((x24 > 0x2)) goto L_10160d154;  /* 0x10160d150 */
    goto L_10160ca8c;  /* 0x10160d150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bc18, 0x1));  /* table 10203bc18, 64 entries */  /* 0x10160d1cc */
    return 0;  /* 0x10160d1cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bc28, 0x0));  /* table 10203bc28, 64 entries */  /* 0x10160d248 */
    return 0;  /* 0x10160d248 */
L_10160d24c:;
    return (uint64_t)t23;  /* 0x10160d26c */
L_10160d270:;
    /* decoy store removed: slot never read */
    if ((t23 == 0x0)) goto L_10160d4f8;  /* 0x10160d28c */
L_10160d290:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203ba58, 0x0));  /* table 10203ba58, 64 entries */  /* 0x10160d38c */
    return 0;  /* 0x10160d38c */
    t25 = (uint64_t)__Znwm(0x20, ax_dispatch(0x10203ba58, 0x0), a2);  /* 0x10160d394 */
    *(uint64_t *)(t25) = 0;  /* 0x10160d398 */
    *(uint64_t *)(t25 + 0x8) = x25;  /* 0x10160d398 */
    *(uint64_t *)(t25 + 0x10) = 0x10201ad10;  /* 0x10160d3a0 */
    *(uint64_t *)(t25 + 0x18) = *(uint32_t *)(0x4d0154f9);  /* 0x10160d3a8 */
    /* 0x10160d3f4: umull x8, w8, w9 */
    t26 = (uint64_t)__Znwm(0x20, ax_dispatch(0x10203ba58, 0x0), a2);  /* 0x10160d410 */
    *(uint64_t *)(t26) = 0;  /* 0x10160d414 */
    *(uint64_t *)(t26 + 0x8) = x25;  /* 0x10160d414 */
    *(uint64_t *)(t26 + 0x10) = 0x10201ad10;  /* 0x10160d41c */
    /* 0x10160d434: ucvtf s0, x8 */
    *(uint64_t *)(t26 + 0x18) = *(uint32_t *)(0x4d0154f9);  /* 0x10160d438 */
    /* 0x10160d43c: ucvtf s2, x24 */
    /* 0x10160d444: fmul s2, s1, s2 */
    /* 0x10160d448: fcmp s2, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x87afc600 + 0x20))) + 0x3d0)) + (0x1)));  /* runtime-computed target */  /* 0x10160d468 */
    return 0;  /* 0x10160d468 */
L_10160d46c:;
    t27 = (((0xcf1aa215 / 0x1a545e37) + 0x1efbb113) - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) | ~ 0x2a574d7e) * (((0xcf1aa215 / 0x1a545e37) + 0x1efbb113) - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) & ~ 0x2a574d7e);  /* 0x10160d498 */
    t28 = (((0xcf1aa215 / 0x1a545e37) + 0x1efbb113) - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) | 0x2a574d7e) * (((0xcf1aa215 / 0x1a545e37) + 0x1efbb113) - (0x1efbb113 & (0xcf1aa215 / 0x1a545e37)) & 0x2a574d7e) + t27;  /* 0x10160d4a4 */
    t29 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x87afc600 + 0x20))) + 0x3d0)) + (0x1))) / x24) * x24 - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x87afc600 + 0x20))) + 0x3d0)) + (0x1)));  /* 0x10160d4cc */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x1b0)) + (((t28 & ~ 0xdc32fae1) << (*(uint32_t *)(0x87afc600 + 0x20)) - (t28 ^ 0xdc32fae1) < 0x12130000 ? 1 : 0)));  /* 0x10160d4d8 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x10160d4e0 */
    return 0;  /* 0x10160d4e0 */
L_10160d4e4:;
    *(uint64_t *)(0x87afc600 + 0x18) = (*(uint64_t *)(0x87afc600 + 0x18)) + (*(uint32_t *)(0x87afc600 + 0x20));  /* 0x10160d4ec */
    goto L_10160d24c;  /* 0x10160d4f4 */
L_10160d4f8:;
    /* 0x10160d554: umull x8, w8, w9 */
    t31 = ((0x1210236d8da10000 >> (*(uint32_t *)(0x87afc600 + 0x20))) & ~ 0xcd820000) << (*(uint32_t *)(0x87afc600 + 0x20)) - ((0x1210236d8da10000 >> (*(uint32_t *)(0x87afc600 + 0x20))) ^ 0xcd820000);  /* 0x10160d570 */
    /* decoy store removed: slot never read */
    if ((t31 != 0xefea0000)) goto L_10160d3ac;  /* 0x10160d598 */
    goto L_10160d390;  /* 0x10160d598 */
L_10160d59c:;
L_10160d5a0:;
    /* 0x10160d5d8: umull x10, w10, w11 */
    t32 = (0xad90b5bb / 0xfea6786d) + ((0xad90b5bb / 0xfea6786d) & 0x5b200000 - 0x5b200000) >> (*(uint32_t *)(0x87afc600 + 0x20)) + 0xecd00000;  /* 0x10160d5e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x150)) + ((t32 < 0x94700000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10160d60c */
    return 0;  /* 0x10160d60c */
L_10160d610:;
L_10160d614:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x140)) + (0x0)));  /* runtime-computed target */  /* 0x10160d668 */
    return 0;  /* 0x10160d668 */
L_10160d66c:;
    t33 = (*(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x140)) + (0x0)) - 0xc72e1bd6) + (*(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x140)) + (0x0)) + 0xf9b68dea);  /* 0x10160d684 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((x24 == 0x0 ? 1 : 0) + 0x180)) + (((((t33 ^ 0x5c270000) * 0x3a8e0000) & 0xc1420000) < 0x5bf80000 ? 1 : 0)));  /* 0x10160d6c8 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x10160d6d0 */
    return 0;  /* 0x10160d6d0 */
L_10160d6d4:;
    t35 = (0x28dbcdf2 / 0xa34e3019) + (*(uint64_t *)(t26)) | ~ (0x28dbcdf2 / 0xa34e3019) + (*(uint32_t *)(0x87afc600 + 0x20)) | 0x2260000;  /* 0x10160d6fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(a2 + 0x5b0)) + ((t35 != 0xcd550000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10160d728 */
    return 0;  /* 0x10160d728 */
L_10160d72c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)(a2 + 0x590)) + (((*(uint64_t *)((*(uint64_t *)(t26)) + ((x25 / x24) * x24 - x25))) == (*(uint32_t *)(0x87afc600 + 0x20)) ? 1 : 0)));  /* 0x10160d748 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x10160d750 */
    return 0;  /* 0x10160d750 */
L_10160c24c:;  /* target 0x10160c24c was not a block leader */
    /* control continues at the address above */
L_10160c8d4:;  /* target 0x10160c8d4 was not a block leader */
    /* control continues at the address above */
L_10160ca8c:;  /* target 0x10160ca8c was not a block leader */
    /* control continues at the address above */
L_10160d154:;  /* target 0x10160d154 was not a block leader */
    /* control continues at the address above */
L_10160d390:;  /* target 0x10160d390 was not a block leader */
    /* control continues at the address above */
L_10160d3ac:;  /* target 0x10160d3ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10160d754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160d754 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bdf8, 0x0));  /* table 10203bdf8, 50 entries */  /* 0x10160d93c */
    return 0;  /* 0x10160d93c */
L_10160d940:;
    /* 0x10160d978: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203be08, 0x0));  /* table 10203be08, 48 entries */  /* 0x10160d9a8 */
    return 0;  /* 0x10160d9a8 */
L_10160d9ac:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) {
    L_10160d9cc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203be28, 0x1));  /* table 10203be28, 44 entries */  /* 0x10160da5c */
        return 0;  /* 0x10160da5c */
    L_10160da60:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203be38, 0x0));  /* table 10203be38, 42 entries */  /* 0x10160dad0 */
        return 0;  /* 0x10160dad0 */
    L_10160dad4:;
        /* 0x10160dad4: fmov d0, x20 */
        /* 0x10160dad8: cnt v0.8b, v0.8b */
        /* 0x10160dadc: uaddlv h0, v0.8b */
        /* 0x10160dae0: fmov w8, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203be48, 0x0));  /* table 10203be48, 40 entries */  /* 0x10160db00 */
        return 0;  /* 0x10160db00 */
    L_10160db04:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203be58, 0x0));  /* table 10203be58, 38 entries */  /* 0x10160db78 */
        return 0;  /* 0x10160db78 */
    L_10160db7c:;
        __ZNSt3__112__next_primeEm(a1, a1, a2);  /* 0x10160db80 */
    L_10160db84:;
        t1 = (uint64_t)__ZNSt3__112__next_primeEm(a1, a1, a2);  /* 0x10160dbd8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203be68, 0x1));  /* table 10203be68, 36 entries */  /* 0x10160dbf0 */
        return 0;  /* 0x10160dbf0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203be78, 0x0));  /* table 10203be78, 34 entries */  /* 0x10160dc58 */
    return 0;  /* 0x10160dc58 */
L_10160dc5c:;
    /* decoy store removed: slot never read */
    if (((t1 > t1 ? t1 : t1) < 0x7dd43c57)) goto L_10160ddac;  /* 0x10160dc7c */
    goto L_10160dd8c;  /* 0x10160dc7c */
L_10160dc80:;
    /* 0x10160dc80: ucvtf s1, x9 */
    /* 0x10160dc84: fdiv s0, s1, s0 */
    /* 0x10160dc88: fcvtpu x20, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bed8, ax_dispatch(0x10203bf08, ((t1 > t1 ? t1 : t1) < 0x7dd43c57 ? 1 : 0))));  /* table 10203bed8, 22 entries */  /* 0x10160dc9c */
    return 0;  /* 0x10160dc9c */
L_10160dca0:;
    /* 0x10160dce4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bee8, 0x0));  /* table 10203bee8, 20 entries */  /* 0x10160dd0c */
    return 0;  /* 0x10160dd0c */
L_10160dd10:;
    t2 = ((t1 > t1 ? t1 : t1) > (a1 < 0x2 ? a1 : 0x1 << (a1 + a1)) ? (t1 > t1 ? t1 : t1) : (a1 < 0x2 ? a1 : 0x1 << (a1 + a1)));  /* 0x10160dd34 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x7dd43c57)) goto L_10160ddac;  /* 0x10160dd50 */
    goto L_10160dd8c;  /* 0x10160dd50 */
L_10160dd54:;
    /* decoy store removed: slot never read */
    if ((t2 > 0x7dd43c57)) goto L_10160ddac;  /* 0x10160dd6c */
L_10160dd70:;
    /* decoy store removed: slot never read */
    if ((t2 < 0x7dd43c57)) {
    L_10160dd8c:;
        return (uint64_t)t1;  /* 0x10160dda8 */
    L_10160ddac:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_10160dddc:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x10160dddc */
        }
        { /* branch to 0x10160df94 outside this function */ }  /* 0x10160dde0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203beb8, 0x1));  /* table 10203beb8, 26 entries */  /* 0x10160de2c */
    return 0;  /* 0x10160de2c */
L_10160de30:;
    /* 0x10160de60: umull x10, w10, w11 */
    /* 0x10160de7c: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x10203be88, (0x318750a0 == (((ax_dispatch(0x10203beb8, 0x1) - 0xfffffffefdfc4149) + 0x10203beb8) - 0x0 + 0x0) ? 1 : 0));  /* 0x10160dea8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10160deb0 */
    return 0;  /* 0x10160deb0 */
L_10160deb4:;
    __ZNSt3__112__next_primeEm(a1, t2, a2);  /* 0x10160deb8 */
L_10160debc:;
    __ZNSt3__112__next_primeEm(a1, t2, a2);  /* 0x10160df08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bef8, 0x1));  /* table 10203bef8, 18 entries */  /* 0x10160df1c */
    return 0;  /* 0x10160df1c */
L_10160df20:;
    /* 0x10160df70: ccmp x23, #2, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bec8, 0x0));  /* table 10203bec8, 24 entries */  /* 0x10160df90 */
    return 0;  /* 0x10160df90 */
}

uint64_t sub_10160df94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160df94 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x8f0];
    /* decoy store removed: slot never read */
    /* 0x10160dffc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bf18, 0x0));  /* table 10203bf18, 14 entries */  /* 0x10160e3f4 */
    return 0;  /* 0x10160e3f4 */
L_10160e3f8:;
    /* 0x10160e430: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x10203bf48 */  /* 0x10160e474 */
        case 0: goto L_10160e478;
        case 1: goto L_10160e478;
        case 2: goto L_10160e4c8;
        case 3: goto L_10160e478;
        case 4: goto L_10160e4e8;
        case 5: goto L_10160e690;
        case 6: goto L_10160e714;
        case 7: goto L_10160e714;
    }
L_10160e478:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x10203bf58 */  /* 0x10160e4c4 */
        case 0: goto L_10160e4c8;
        case 1: goto L_10160e478;
        case 2: goto L_10160e4e8;
        case 3: goto L_10160e690;
        case 4: goto L_10160e714;
        case 5: goto L_10160e714;
    }
L_10160e4c8:;
    /* decoy store removed: slot never read */
    if (((a1 >> 0x3d) != 0x0)) goto L_10160e690;  /* 0x10160e4e4 */
L_10160e4e8:;
    t1 = (uint64_t)__Znwm(a1 << 0x3, a1, a2);  /* 0x10160e4ec */
    *(uint64_t *)(a0) = t1;  /* 0x10160e4f4 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_10160e60c;  /* 0x10160e510 */
    /* decoy store removed: slot never read */
    if ((((((0xf5f3f8bd / 0xbae02c8) + 0x78b8e1e1) + 0x7990a505) + 0x97d7d680) < 0x32cb5641)) goto L_10160e590;  /* 0x10160e58c */
    goto L_10160e5a0;  /* 0x10160e58c */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160e59c */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160e5f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bfb8, 0x1));  /* table 10203bfb8, 64 entries */  /* 0x10160e608 */
    return 0;  /* 0x10160e608 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (xzr))) = 0;  /* 0x10160e61c */
    /* decoy store removed: slot never read */
    if (((a1 - 0x1) == 0)) goto L_10160e668;  /* 0x10160e63c */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x1))) = 0;  /* 0x10160e644 */
    /* decoy store removed: slot never read */
    if (((a1 - 0x1) == 0x1)) goto L_10160e668;  /* 0x10160e664 */
    goto L_10160e640;  /* 0x10160e664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831220160f13c);  /* runtime-computed target */  /* 0x10160e68c */
    return 0;  /* 0x10160e68c */
L_10160e690:;
    /* 0x10160e6c0: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x10203bf78 */  /* 0x10160e710 */
        case 0: goto L_10160e714;
        case 1: goto L_10160e714;
    }
L_10160e714:;
    t2 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2, a3, a4, a5);  /* 0x10160e714 */
L_10160e718:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
    L_10160e734:;
        __ZdlPvm(t2, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160e73c */
    }
    /* 0x10160e784: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c1f8, 0x1));  /* table 10203c1f8, 64 entries */  /* 0x10160e7ac */
    return 0;  /* 0x10160e7ac */
L_10160e7b0:;
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10160e7b0 */
L_10160e7b4:;
    /* 0x10160e7f8: eon w10, w10, w8 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10160e818 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c208, 0x1));  /* table 10203c208, 64 entries */  /* 0x10160e82c */
    return 0;  /* 0x10160e82c */
    /* 0x10160e830: fmov d0, x20 */
    /* 0x10160e834: cnt v0.8b, v0.8b */
    /* 0x10160e838: uaddlv h0, v0.8b */
    /* 0x10160e83c: fmov w10, s0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x10203c208, 0x1)) < 0x2)) goto L_10160e8a0;  /* 0x10160e858 */
    /* decoy store removed: slot never read */
    if ((0x40001000 < a1)) goto L_10160e95c;  /* 0x10160e878 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831220160f0cc);  /* runtime-computed target */  /* 0x10160e89c */
    return 0;  /* 0x10160e89c */
    /* 0x10160e8cc: umull x16, w11, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c038, 0x1));  /* table 10203c038, 64 entries */  /* 0x10160e908 */
    return 0;  /* 0x10160e908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c048, 0x0));  /* table 10203c048, 64 entries */  /* 0x10160e958 */
    return 0;  /* 0x10160e958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831220160f0cc);  /* runtime-computed target */  /* 0x10160e974 */
    return 0;  /* 0x10160e974 */
L_10160e978:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x10203c208, 0x1)) < 0x2)) goto L_10160eb20;  /* 0x10160e994 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x10203c0e8, (((a2 - 0x5ce89383e06ad70) + (ax_dispatch(0x10203c048, 0x0)) | 0x74dbf7eb) != 0x300e5493 ? 1 : 0));  /* 0x10160e9ec */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10160e9f4 */
    return 0;  /* 0x10160e9f4 */
    /* decoy store removed: slot never read */
    if ((((0xeb906e64414a407f | ~ a3) | 0xf846ee21) != 0xf7342ab6)) goto L_10160ea5c;  /* 0x10160ea58 */
    goto L_10160e9f8;  /* 0x10160ea58 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a4 + 0x8)) < a1)) goto L_10160ebe8;  /* 0x10160ea74 */
    /* decoy store removed: slot never read */
    if (((0x16a77f67b | ~ ((*(uint64_t *)(a0 + 0x8)) << 0x3) + 0xab17878) < 0x92bc4fe4)) goto L_10160eacc;  /* 0x10160eac8 */
    /* 0x10160eae8: umull x17, w17, w5 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c128, 0x1));  /* table 10203c128, 64 entries */  /* 0x10160eb1c */
    return 0;  /* 0x10160eb1c */
    /* 0x10160eb44: umull x17, w17, w5 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c0c8, 0x0));  /* table 10203c0c8, 64 entries */  /* 0x10160eb78 */
    return 0;  /* 0x10160eb78 */
L_10160eb7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c0d8, 0x1));  /* table 10203c0d8, 64 entries */  /* 0x10160ebe0 */
    return 0;  /* 0x10160ebe0 */
    goto L_10160eb7c;  /* 0x10160ebe4 */
L_10160ebe8:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x10203c138, (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) == 0x92480485 ? 1 : 0));  /* 0x10160ebf8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10160ec04 */
    return 0;  /* 0x10160ec04 */
    t5 = *(uint64_t *)((*(uint64_t *)(a0)) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)));  /* 0x10160ec0c */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_10160ecf8;  /* 0x10160ec28 */
    /* 0x10160ec60: umull x6, w17, w6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c178, 0x0));  /* table 10203c178, 64 entries */  /* 0x10160ec90 */
    return 0;  /* 0x10160ec90 */
    *(uint64_t *)(0x211e771b) = *(uint64_t *)(a4);  /* 0x10160ec98 */
    t6 = *(uint64_t *)((*(uint64_t *)(a0)) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)));  /* 0x10160eca0 */
    *(uint64_t *)(a4) = *(uint64_t *)(t6);  /* 0x10160eca8 */
    t7 = *(uint64_t *)((*(uint64_t *)(a0)) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)));  /* 0x10160ecb0 */
    *(uint64_t *)(t7) = a4;  /* 0x10160ecb4 */
L_10160ecb8:;
    *(uint64_t *)(0x211e771b) = *(uint64_t *)(a4);  /* 0x10160ecbc */
    t8 = *(uint64_t *)((*(uint64_t *)(a0)) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)));  /* 0x10160ecc4 */
    *(uint64_t *)(a4) = *(uint64_t *)(t8);  /* 0x10160eccc */
    t9 = *(uint64_t *)((*(uint64_t *)(a0)) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)));  /* 0x10160ecd4 */
    *(uint64_t *)(t9) = a4;  /* 0x10160ecd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831220160ed58);  /* runtime-computed target */  /* 0x10160ecf4 */
    return 0;  /* 0x10160ecf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831220160ed0c);  /* runtime-computed target */  /* 0x10160ed08 */
    return 0;  /* 0x10160ed08 */
    *(uint64_t *)(((0x800831220160ed58) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)))) = 0x211e771b;  /* 0x10160ed0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xd6b543f7);  /* runtime-computed target */  /* 0x10160ed2c */
    return 0;  /* 0x10160ed2c */
    *(uint64_t *)(((0x800831220160ed58) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)))) = 0x211e771b;  /* 0x10160ed30 */
    *(uint64_t *)(((0x800831220160ed58) + (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)))) = 0x211e771b;  /* 0x10160ed34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xd6b543f7);  /* runtime-computed target */  /* 0x10160ed54 */
    return 0;  /* 0x10160ed54 */
L_10160ed58:;
    /* 0x10160ed88: umull x9, w9, w17 */
    t10 = ((((0x5b226aa4 / 0x38dd906d) + 0x204e1911) & ~ (0x800831220160f0cc ^ ((0x5b226aa4 / 0x38dd906d) + 0x204e1911)) >> 0x3c) == 0x7e70bec1 ? 1 : 0);  /* 0x10160ed9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c198, t10));  /* table 10203c198, 64 entries */  /* 0x10160edb0 */
    return 0;  /* 0x10160edb0 */
L_10160edb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c1a8, 0x1));  /* table 10203c1a8, 64 entries */  /* 0x10160ee1c */
    return 0;  /* 0x10160ee1c */
L_10160ee20:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a4)) == 0x0)) goto L_10160f25c;  /* 0x10160ee3c */
    goto L_10160e978;  /* 0x10160ee3c */
L_10160ee40:;
    *(uint64_t *)(a0) = 0;  /* 0x10160ee40 */
L_10160ee44:;
    /* 0x10160ee60: eon w9, w9, w8 */
    /* 0x10160ee84: umull x9, w9, w10 */
    *(uint64_t *)(a0) = 0;  /* 0x10160eea0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c1d8, 0x0));  /* table 10203c1d8, 64 entries */  /* 0x10160eeb4 */
    return 0;  /* 0x10160eeb4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a4)) == 0x0)) goto L_10160f25c;  /* 0x10160eed0 */
    t11 = (((0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e) | ~ ((0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e) | ~ 0xf2ef352b) * (((0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e) | ~ ((0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e) & ~ 0xf2ef352b);  /* 0x10160ef68 */
    t12 = (0xf2ef352b | ~ ((0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e) | ~ ((0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e)) * (0xf2ef352b & ~ ((0x23080f5c / 0xf4cb613b) & ~ 0x53a9fb2e) | ~ ((0x23080f5c / 0xf4cb613b) | ~ 0x53a9fb2e)) + t11;  /* 0x10160ef74 */
    /* 0x10160ef84: umull x17, w17, w6 */
    /* decoy store removed: slot never read */
    if ((((t12 >> 0x1) >> 0x3b) > 0x65a5ebd)) goto L_10160f39c;  /* 0x10160efac */
    goto L_10160f39c;  /* 0x10160efac */
L_10160efb0:;
    return (uint64_t)0x6f68f636;  /* 0x10160efcc */
L_10160efd0:;
    t13 = (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) & ~ 0x93ce815e1321af37) | (0x93ce815e1321af37 & ~ ((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f));  /* 0x10160f00c */
    t14 = (((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) & ~ 0x10203c1d8) | (0x10203c1d8 & ~ ((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f));  /* 0x10160f010 */
    /* decoy store removed: slot never read */
    if (((t13 ^ t14) != 0xc0078875)) goto L_10160f03c;  /* 0x10160f038 */
    goto L_10160efd0;  /* 0x10160f038 */
L_10160f03c:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_10160f058;  /* 0x10160f054 */
    goto L_10160e3f8;  /* 0x10160f054 */
L_10160f058:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c1c8, 0x1));  /* table 10203c1c8, 64 entries */  /* 0x10160f0c0 */
    return 0;  /* 0x10160f0c0 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x29020508))) = ((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) & ~ 0x10203c1d8;  /* 0x10160f0c8 */
    t15 = 0x5802af95 & ~ (0x371e8ef1 | ~ (0x10203c1d8 & ~ ((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f)));  /* 0x10160f0fc */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x29020508))) = ((*(uint64_t *)(a4 + 0x8)) | 0xd3fd349f) & ~ ((*(uint64_t *)(a4 + 0x8)) ^ 0xd3fd349f) & ~ 0x10203c1d8;  /* 0x10160f11c */
    /* decoy store removed: slot never read */
    if (((t15 + 0x7df26017) < 0xf3ef579e)) goto L_10160eeb8;  /* 0x10160f138 */
    goto L_10160f0c4;  /* 0x10160f138 */
    t16 = ((((0xbf2eac3 / 0xd5d8f5b7) * 0x8584e580) ^ 0xd93bc29f) & 0x10203c1c8) | ((((0xbf2eac3 / 0xd5d8f5b7) * 0x8584e580) ^ 0x26c43d60) & ~ 0x10203c1c8);  /* 0x10160f184 */
    t17 = ((t16 ^ 0x12b01c4c0) | ~ ((((0xbf2eac3 / 0xd5d8f5b7) * 0x8584e580) ^ 0xd93bc29f) | ~ 0x29020508) < 0x7aec9501 ? 1 : 0);  /* 0x10160f1a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203bfd8, t17));  /* table 10203bfd8, 64 entries */  /* 0x10160f1c0 */
    return 0;  /* 0x10160f1c0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_10160f25c;  /* 0x10160f1dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c008, 0x1));  /* table 10203c008, 64 entries */  /* 0x10160f258 */
    return 0;  /* 0x10160f258 */
L_10160f25c:;
    /* 0x10160f2ac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_10160f2e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c228, 0x1));  /* table 10203c228, 64 entries */  /* 0x10160f320 */
    return 0;  /* 0x10160f320 */
    /* 0x10160f360: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c018, 0x1));  /* table 10203c018, 64 entries */  /* 0x10160f398 */
    return 0;  /* 0x10160f398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c0a8, 0x1));  /* table 10203c0a8, 64 entries */  /* 0x10160f3f4 */
    return 0;  /* 0x10160f3f4 */
L_10160e590:;  /* target 0x10160e590 was not a block leader */
    /* control continues at the address above */
L_10160e5a0:;  /* target 0x10160e5a0 was not a block leader */
    /* control continues at the address above */
L_10160e60c:;  /* target 0x10160e60c was not a block leader */
    /* control continues at the address above */
L_10160e640:;  /* target 0x10160e640 was not a block leader */
    /* control continues at the address above */
L_10160e668:;  /* target 0x10160e668 was not a block leader */
    /* control continues at the address above */
L_10160e8a0:;  /* target 0x10160e8a0 was not a block leader */
    /* control continues at the address above */
L_10160e95c:;  /* target 0x10160e95c was not a block leader */
    /* control continues at the address above */
L_10160e9f8:;  /* target 0x10160e9f8 was not a block leader */
    /* control continues at the address above */
L_10160ea5c:;  /* target 0x10160ea5c was not a block leader */
    /* control continues at the address above */
L_10160eacc:;  /* target 0x10160eacc was not a block leader */
    /* control continues at the address above */
L_10160eb20:;  /* target 0x10160eb20 was not a block leader */
    /* control continues at the address above */
L_10160ecf8:;  /* target 0x10160ecf8 was not a block leader */
    /* control continues at the address above */
L_10160eeb8:;  /* target 0x10160eeb8 was not a block leader */
    /* control continues at the address above */
L_10160f0c4:;  /* target 0x10160f0c4 was not a block leader */
    /* control continues at the address above */
L_10160f39c:;  /* target 0x10160f39c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10160f3f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160f3f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x10203c238, 0x1));  /* table 10203c238, 64 entries */  /* 0x10160f4e4 */
    return 0;  /* 0x10160f4e4 */
L_10160f4e8:;
    t1 = sub_10160fc38(x19, a1, a2, a3, a4, a5);  /* 0x10160f4ec */
    __ZdlPvm(t1, 0x40, a2);  /* 0x10160f4f4 */
L_10160f4f8:;
    /* decoy store removed: slot never read */
L_10160f52c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c278, 0x1));  /* table 10203c278, 64 entries */  /* 0x10160f57c */
    return 0;  /* 0x10160f57c */
L_10160f580:;
    return (uint64_t)0;  /* 0x10160f58c */
L_10160f590:;
    *(uint64_t *)(0) = 0x40;  /* 0x10160f590 */
L_10160f594:;
    *(uint64_t *)(0) = 0x40;  /* 0x10160f5e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c248, 0x0));  /* table 10203c248, 64 entries */  /* 0x10160f5fc */
    return 0;  /* 0x10160f5fc */
L_10160f600:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_10160f4f8;  /* 0x10160f618 */
    goto L_10160f4e8;  /* 0x10160f618 */
}

uint64_t sub_10160f61c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160f61c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x10203c288, 0x1));  /* table 10203c288, 64 entries */  /* 0x10160f7c0 */
    return 0;  /* 0x10160f7c0 */
L_10160f7c4:;
    /* 0x10160f804: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c328, 0x0));  /* table 10203c328, 64 entries */  /* 0x10160f82c */
    return 0;  /* 0x10160f82c */
L_10160f830:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160f830 */
L_10160f834:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x10160f870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c338, 0x0));  /* table 10203c338, 64 entries */  /* 0x10160f884 */
    return 0;  /* 0x10160f884 */
L_10160f888:;
    /* 0x10160f8b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x10203c2c8, ((w24 & ~ 0x3ff) | (0x3ff & ~ w24) ^ (w24 & ~ w22) | (w22 & ~ w24) | ~ (0x3ff | ~ w22) != 0xd9ff9fdf ? 1 : 0));  /* 0x10160f8f8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10160f900 */
    return 0;  /* 0x10160f900 */
L_10160f904:;
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160f90c */
L_10160f910:;
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160f944 */
    /* decoy store removed: slot never read */
    if (((w23 + 0x28040018) != 0x35364f77)) goto L_10160f95c;  /* 0x10160f958 */
    goto L_10160f910;  /* 0x10160f958 */
L_10160f95c:;
    /* decoy store removed: slot never read */
    if ((x25 == 0x0)) goto L_10160f97c;  /* 0x10160f978 */
    goto L_10160f888;  /* 0x10160f978 */
L_10160f97c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c2f8, 0x1));  /* table 10203c2f8, 64 entries */  /* 0x10160f9fc */
    return 0;  /* 0x10160f9fc */
L_10160fa00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c298, 0x0));  /* table 10203c298, 64 entries */  /* 0x10160fa60 */
    return 0;  /* 0x10160fa60 */
L_10160fa64:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_10160fab8;  /* 0x10160fa7c */
L_10160fa80:;
    /* decoy store removed: slot never read */
    if ((x25 == 0x0)) goto L_10160f97c;  /* 0x10160fab4 */
    goto L_10160f888;  /* 0x10160fab4 */
L_10160fab8:;
    /* 0x10160fafc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10160fb38:;
    /* 0x10160fb44: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c368, 0x1));  /* table 10203c368, 64 entries */  /* 0x10160fb68 */
    return 0;  /* 0x10160fb68 */
L_10160fb6c:;
    return (uint64_t)0;  /* 0x10160fb88 */
L_10160fb8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c318, 0x0));  /* table 10203c318, 64 entries */  /* 0x10160fba8 */
    return 0;  /* 0x10160fba8 */
L_10160fbac:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x10160fbb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0)));  /* runtime-computed target */  /* 0x10160fbd0 */
    return 0;  /* 0x10160fbd0 */
L_10160fbd4:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160fbd4 */
L_10160fbd8:;
    t2 = ((0x9e844996 / 0x714104) & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0))) << 0x1) - (0x9e844996 / 0x714104) ^ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0)));  /* 0x10160fbf8 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10160fc1c */
    /* decoy store removed: slot never read */
    if ((((t2 | 0x98e6ccf4) - 0x1) != 0x32e16df2)) goto L_10160fb8c;  /* 0x10160fc34 */
    goto L_10160fbd4;  /* 0x10160fc34 */
}

uint64_t sub_10160fc38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160fc38 */
{
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_10160fdf0;  /* 0x10160fd08 */
L_10160fd0c:;
    /* decoy store removed: slot never read */
    if ((((((0xd3cbf5bb / 0xeea5ffed) | 0x452d4c6b) + 0x10cb211d) | 0xa660b8bf) < 0xe769045)) {
    L_10160fd60:;
        __ZdlPvm(x20, 0x28, a2);  /* 0x10160fda8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203c398, 0x1));  /* table 10203c398, 64 entries */  /* 0x10160fdbc */
        return 0;  /* 0x10160fdbc */
    }
    __ZdlPvm(x20, 0x28, a2);  /* 0x10160fdc8 */
    goto L_10160fd60;  /* 0x10160fdcc */
L_10160fdd0:;
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_10160fdf0;  /* 0x10160fdec */
    goto L_10160fd0c;  /* 0x10160fdec */
L_10160fdf0:;
    *(uint64_t *)(a0) = 0;  /* 0x10160fdf4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) {
    L_10160fe14:;
        __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x10160fe1c */
    }
    /* decoy store removed: slot never read */
L_10160fe94:;
    /* 0x10160fea0: umull x14, w14, w11 */
    /* 0x10160feb4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((((0x775da8f3 / 0xbfed59a6) >> 0x3e) + 0x63a1a046) >> 0x3a) != 0xa4b2b08f)) goto L_10160fed8;  /* 0x10160fed4 */
    goto L_10160fe94;  /* 0x10160fed4 */
L_10160fed8:;
    return (uint64_t)a0;  /* 0x10160fef4 */
}

uint64_t sub_10160fef8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10160fef8 */
{
    uint64_t v8_870 = 0;  /* reconstructed temporary */
    uint64_t v17_2b8 = 0;  /* reconstructed temporary */
    uint64_t v17_5f4 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c3e8, 0x0));  /* table 10203c3e8, 64 entries */  /* 0x101610110 */
    return 0;  /* 0x101610110 */
L_101610114:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c3f8, 0x0));  /* table 10203c3f8, 64 entries */  /* 0x101610190 */
    return 0;  /* 0x101610190 */
L_101610194:;
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) goto L_101610770;  /* 0x1016101b0 */
L_1016101b4:;
    /* 0x101610248: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c418, 0x1));  /* table 10203c418, 64 entries */  /* 0x101610280 */
    return 0;  /* 0x101610280 */
L_101610284:;
    v17_2b8 = (0x7cc9a06d & ~ (0xdf917b19 / 0xef1bb974) + (0x433422ca & ~ ((0xdf917b19 / 0xef1bb974) ^ 0x433422ca) - 0x433422ca)) | ((0xdf917b19 / 0xef1bb974) + (0x433422ca & ~ ((0xdf917b19 / 0xef1bb974) ^ 0x433422ca) - 0x433422ca) & ~ 0x7cc9a06d);  /* 0x1016102b8 */
    /* decoy store removed: slot never read */
    if ((((v17_2b8 ^ 0xb2919c6d) * 0xca806c70) == 0xd472f417)) goto L_101610768;  /* 0x1016102f4 */
L_1016102f8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1)) < 0x3081806d)) {
    L_101610314:;
        /* 0x101610330: umull x17, w17, w1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203c478, 0x0));  /* table 10203c478, 64 entries */  /* 0x101610368 */
        return 0;  /* 0x101610368 */
    L_10161036c:;
        /* 0x101610394: umull x17, w17, w1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203c488, 0x1));  /* table 10203c488, 64 entries */  /* 0x1016103c8 */
        return 0;  /* 0x1016103c8 */
    L_1016103cc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x3081806d);  /* runtime-computed target */  /* 0x1016103e8 */
        return 0;  /* 0x1016103e8 */
    L_1016103ec:;
        /* 0x10161041c: umull x17, w17, w1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203c4a8, 0x0));  /* table 10203c4a8, 64 entries */  /* 0x101610454 */
        return 0;  /* 0x101610454 */
    }
    /* 0x1016104a0: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x220a0c6);  /* runtime-computed target */  /* 0x1016104ec */
    return 0;  /* 0x1016104ec */
L_1016104f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x101610544 */
    return 0;  /* 0x101610544 */
L_101610548:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10161059c */
    return 0;  /* 0x10161059c */
L_1016105a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c468, 0x0));  /* table 10203c468, 64 entries */  /* 0x1016105bc */
    return 0;  /* 0x1016105bc */
L_1016105c0:;
    v17_5f4 = ((((((0xedeb8e57 / 0x402341f6) + 0x249bc7f3) - 0x71d5d945) - 0x249bc7f3) | 0xd3012a7) + 0xa777fe2a) - ((((((0xedeb8e57 / 0x402341f6) + 0x249bc7f3) - 0x71d5d945) - 0x249bc7f3) | 0xd3012a7) & 0xa777fe2a);  /* 0x1016105f4 */
    /* decoy store removed: slot never read */
    if ((v17_5f4 < 0xcd690649)) goto L_101610624;  /* 0x10161061c */
L_101610620:;
    goto L_1016105c0;  /* 0x101610620 */
L_101610624:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c4c8, 0x0));  /* table 10203c4c8, 64 entries */  /* 0x10161063c */
    return 0;  /* 0x10161063c */
L_101610640:;
    /* 0x101610684: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
L_1016106a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c4e8, 0x0));  /* table 10203c4e8, 64 entries */  /* 0x10161070c */
    return 0;  /* 0x10161070c */
L_101610710:;
    /* 0x101610730: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c418, 0x1));  /* table 10203c418, 64 entries */  /* 0x101610764 */
    return 0;  /* 0x101610764 */
L_101610768:;
    goto L_101610284;  /* 0x101610768 */
L_10161076c:;
L_101610770:;
    /* 0x1016107a0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203c4f8, 0x1));  /* table 10203c4f8, 64 entries */  /* 0x101610810 */
    return 0;  /* 0x101610810 */
L_101610814:;
    uint64_t t_818 = (uint64_t)__Znwm(0x28, ax_dispatch(0x10203c418, 0x1), 0x433422ca);  /* 0x101610818 */
    *(uint64_t *)(t_818 + 0x20) = *(uint64_t *)(a2);  /* 0x101610824 */
    uint64_t t_834 = sub_1015fed88(a0, 0x53846311, 0x53846319, t_818, 0x249bc7f3, *(uint64_t *)(a1));  /* 0x101610834 */
L_101610838:;
    v8_870 = (0x31c12343 & ~ ((0xa58e7934 / 0x71df101d) + 0x5f75c385)) | (((0xa58e7934 / 0x71df101d) + 0x5f75c385) & ~ 0x31c12343) ^ 0x94b3a2c0;  /* 0x101610870 */
    uint64_t t_888 = (uint64_t)__Znwm(0x28, 0x53846311, 0x53846319);  /* 0x101610888 */
    *(uint64_t *)(t_888 + 0x20) = *(uint64_t *)(a2);  /* 0x101610894 */
    uint64_t t_8a8 = sub_1015fed88(a0, 0x53846311, 0x53846319, t_888, 0x249bc7f3, *(uint64_t *)(a1));  /* 0x1016108a8 */
    /* decoy store removed: slot never read */
    if ((v8_870 > 0xc8264b5e)) goto L_1016108c4;  /* 0x1016108c0 */
    goto L_101610838;  /* 0x1016108c0 */
L_1016108c4:;
    return (uint64_t)t_888;  /* 0x1016108e4 */
}